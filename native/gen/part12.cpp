#include "game.hpp"
// function 9297
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8641 = c.fn->held_()[0]; const Value sh4_8636 = c.fn->held_()[1]; const Value out10_8639 = c.fn->held_()[2]; const double s2_8637 = num(c.fn->held_()[3]);  Value l_8788 = c[0]; Value n3_8789 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8788})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8790 = element(t420, 0.0); Value b_8791 = element(t420, 1.0); Value d_8792 = element(t420, 2.0); Value e_8793 = element(t420, 3.0); double k_8794 = Jmax(6.0, Jround(((num(b_8791) - num(a2_8790)) / 0.05))); Value T6_8795 = Value(array()); Value U2_8796 = Value(array());
{ double i_8798 = 0.0;
for (; (i_8798 <= k_8794); (i_8798 = (i_8798 + 1.0))) {
{
Value x_8799 = ({ const Value t422[] = {a2_8790, b_8791, Value((0.03 + ((0.94 * i_8798) / k_8794)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8800 = ({ const Value t423[] = {listed({l_8788}), x_8799, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8800; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8800, 1.0); less(t424, add(low9_8641, Value(0.12)), 1); })); }))) {
{
double v_8801 = ({ Value t427 = element(g_8800, 0.0); double t428 = ({ Value t426 = element(g_8800, 1.0); (num(t426) - ((num(e_8793) - num(d_8792)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8636, NM(51), SITE(216))) ? Value(0.0) : add(low9_8641, Value(0.1))))); });
(void)({ const Value t429 = T6_8795; ({ const Value t430[] = {listed({x_8799, element(g_8800, 1.0), Value((num(element(g_8800, 1.0)) - v_8801))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8796; ({ const Value t432[] = {listed({x_8799, Value(v_8801)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8795, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8797 = ({ const Value t433 = U2_8796; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8804 = lengthOf(U2_8796, SITE(221));
for (; truthy(({ const double t436 = num(i_8804); i_8804 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8797; ({ const Value t438[] = {listed({element(element(U2_8796, i_8804), 0.0), ({ Value t442 = element(element(U2_8796, i_8804), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8795, i_8804), 2.0); (num(t439) * (truthy(double(i32(num(i_8804)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8789) * 40.0); add(Value(t440), i_8804); }), 4.0, s2_8637))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8639, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8797}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8805 = t445.now();
{
double from4_8806 = (truthy(o_8805) ? std::floor((num(lengthOf(T6_8795, SITE(225))) * 0.3)) : 0.0); Value to2_8807 = (truthy(o_8805) ? lengthOf(T6_8795, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8795, SITE(227))) * 0.7)))); Value q2_8808 = ({ const Value t446 = T6_8795; ({ const Value t447[] = {Value(from4_8806), to2_8807}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8809 = ({ const Value t448 = q2_8808; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8811 = lengthOf(q2_8808, SITE(230));
for (; truthy(({ const double t451 = num(i_8811); i_8811 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8809; ({ const Value t453[] = {listed({element(element(q2_8808, i_8811), 0.0), Value(({ Value t457 = element(element(q2_8808, i_8811), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8808, i_8811), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8811; !truthy(t455) ? t455 : Value(({ Value t454 = i_8811; less(t454, Value((num(lengthOf(q2_8808, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8811)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8639, NM(66), SITE(233)), o_8805); ({ const Value t459[] = {l2_8809}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8812 = 0.0;
for (; (i_8812 < (k_8794 * 1.5)); (i_8812 = (i_8812 + 1.0))) {
{
Value x_8813 = ({ const Value t461[] = {a2_8790, b_8791, f20(Value(({ double t462 = (num(n3_8789) * 60.0); (t462 + i_8812); })), 5.0, s2_8637)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8814 = ({ const Value t463[] = {d_8792, e_8793, f20(Value(({ double t464 = (num(n3_8789) * 60.0); (t464 + i_8812); })), 6.0, s2_8637)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8815 = (0.012 + (0.01 * num(f20(Value(i_8812), 7.0, s2_8637))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8788, x_8813, y_8814}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8814, low9_8641, 1)); }))) {
{
Value v_8816 = listed({listed({Value((num(x_8813) - q2_8815)), Value((num(y_8814) - (q2_8815 * 0.6)))}), listed({add(x_8813, Value((q2_8815 * 0.2))), add(y_8814, Value((q2_8815 * 0.9)))}), listed({add(x_8813, Value(q2_8815)), Value((num(y_8814) - (q2_8815 * 0.3)))})});
if (truthy(double(i32(i_8812) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8639, NM(65), SITE(235)); ({ const Value t468[] = {v_8816}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8639, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8816}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8639, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8816}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// at19 11388
Value f92(double u_9275, double v_9276, Value a2_9258, Value b_9259, Value d_9261, Value c2_9260) { Globals& G = *now_; 
return listed({({ const Value t987[] = {({ const Value t988[] = {element(a2_9258, 0.0), element(b_9259, 0.0), Value(u_9275)}; call(G.I_443, undefined, t988, uint32_t(3)); }), ({ const Value t989[] = {element(d_9261, 0.0), element(c2_9260, 0.0), Value(u_9275)}; call(G.I_443, undefined, t989, uint32_t(3)); }), Value(v_9276)}; call(G.I_443, undefined, t987, uint32_t(3)); }), ({ const Value t990[] = {({ const Value t991[] = {element(a2_9258, 1.0), element(b_9259, 1.0), Value(u_9275)}; call(G.I_443, undefined, t991, uint32_t(3)); }), ({ const Value t992[] = {element(d_9261, 1.0), element(c2_9260, 1.0), Value(u_9275)}; call(G.I_443, undefined, t992, uint32_t(3)); }), Value(v_9276)}; call(G.I_443, undefined, t990, uint32_t(3)); })});
}
// d 16243
double f151(Value a2_9574, Value b_9575) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9575, NM(7), SITE(923)); (num(t2040) - num(get(a2_9574, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9575, NM(8), SITE(925)); (num(t2041) - num(get(a2_9574, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// function 24179
Value w318(const Call& c) { (void)c;     Value h4_10858 = c[0]; 
return ({ const Value t4549[] = {h4_10858, Value(16.0)}; call(global(NM(414), SITE(2582)), undefined, t4549, uint32_t(2)); });
}
// function 38084
Value w409(const Call& c) { (void)c;   const double x_11468 = num(c.fn->held_()[0]); const double y_11469 = num(c.fn->held_()[1]);  Value __11470 = c[0]; Value i_11471 = c[1]; 
double u_11472 = ((num(i_11471) / 12.0) * M_PI);
return listed({Value((x_11468 - (std::cos(u_11472) * 0.6))), Value((y_11469 + (std::sin(u_11472) * 0.28)))});
}
// at19 39761
Value f499(Value g_12017, double u_12018) { Globals& G = *now_; 
double j_12019 = ({ double t6902 = (num(lengthOf(g_12017, SITE(4300))) - 2.0); Jmin(t6902, double(i32((u_12018 * (num(lengthOf(g_12017, SITE(4301))) - 1.0))) | i32(0.0))); }); double v_12020 = ((u_12018 * (num(lengthOf(g_12017, SITE(4302))) - 1.0)) - j_12019);
return listed({({ const Value t6903[] = {element(element(g_12017, j_12019), 0.0), element(element(g_12017, (j_12019 + 1.0)), 0.0), Value(v_12020)}; call(G.mix3_265, undefined, t6903, uint32_t(3)); }), ({ const Value t6904[] = {element(element(g_12017, j_12019), 1.0), element(element(g_12017, (j_12019 + 1.0)), 1.0), Value(v_12020)}; call(G.mix3_265, undefined, t6904, uint32_t(3)); })});
}
// function 40918
Value w544(const Call& c) { (void)c;     Value p_12524 = c[0]; 
return element(p_12524, 4.0);
}
// r4 41552
Value f571(double n4_12719, double i_12711) { Globals& G = *now_; 
return ({ const Value t8288[] = {Value(i_12711), Value(n4_12719), Value(31.0)}; call(G.hash_268, undefined, t8288, uint32_t(3)); });
}
// ink2 44597
Value f616(Value q2_13131, double up6_13132, Value K2_13117, Value L5_13125, Value on14_13124) { if (missing(up6_13132)) up6_13132 = 0.7; 
return ({ const Value t9321 = K2_13117; ({ const Value t9322[] = {({ const Value t9323 = K2_13117; ({ const Value t9324[] = {({ const Value t9325 = L5_13125; ({ const Value t9326[] = {({ const Value t9327 = q2_13131; ({ const Value t9328[] = {Value(function(w617, "", 2, {}, 2))}; invoke(t9327, NM(16), SITE(5791), t9328, uint32_t(1)); }); })}; invoke(t9325, NM(193), SITE(5792), t9326, uint32_t(1)); }); }), ({ const Value t9329 = q2_13131; ({ const Value t9330[] = {Value(function(w618, "", 1, {Value(up6_13132)}, 2))}; invoke(t9329, NM(16), SITE(5793), t9330, uint32_t(1)); }); }), on14_13124}; invoke(t9323, NM(556), SITE(5794), t9324, uint32_t(3)); }); })}; invoke(t9321, NM(555), SITE(5795), t9322, uint32_t(1)); }); });
}
// function 48450
Value w653(const Call& c) { Globals& G = *now_; (void)c;     Value i_13394 = c[0]; 
const Value t9862 = listOf(({ Value t9861 = G.CALM_1462; element(t9861, get(i_13394, NM(83), SITE(6132))); })); Value a2_13395 = element(t9862, 0.0); Value b_13396 = element(t9862, 1.0); Value r4_13397 = element(t9862, 2.0);
return listed({Value((num(get(i_13394, NM(7), SITE(6133))) - num(a2_13395))), add(({ Value t9864 = get(i_13394, NM(7), SITE(6134)); add(t9864, ({ const Value t9863 = get(i_13394, NM(85), SITE(6135)); truthy(t9863) ? t9863 : Value(0.0); })); }), b_13396), r4_13397});
}
// pair 48501
Value w664(const Call& c) { (void)c;   const Value F6_13375 = c.fn->held_()[0]; Box* over25_13382 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value d_13370 = c.fn->held_()[2]; Box* side8_13381 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* x_13379 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double stop2_13378 = num(c.fn->held_()[5]); const Value arcs_13376 = c.fn->held_()[6]; Box* psi_13380 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13371 = c.fn->held_()[8]; const Value turn8_13372 = c.fn->held_()[9]; const Value calm2_13377 = c.fn->held_()[10];   
(void)({ double t9913 = ({ Value t9912 = f659(0.9, 1.3, d_13370); (num(t9912) * num(get(F6_13375, NM(58), SITE(6152)))); }); f657(t9913, f659(0.4, 0.7, d_13370), 0.0, F6_13375, side8_13381, d_13370, x_13379, stop2_13378, over25_13382, arcs_13376, psi_13380, L5_13371, turn8_13372, calm2_13377); });
(void)f660(get(F6_13375, NM(359), SITE(6153)), d_13370, x_13379);
if (!truthy(over25_13382->v)) {
(void)({ double t9915 = ({ Value t9914 = f659(1.1, 1.6, d_13370); (num(t9914) * num(get(F6_13375, NM(319), SITE(6154)))); }); f657(t9915, f659(0.45, 0.8, d_13370), 1.0, F6_13375, side8_13381, d_13370, x_13379, stop2_13378, over25_13382, arcs_13376, psi_13380, L5_13371, turn8_13372, calm2_13377); });
}
(void)f660(get(F6_13375, NM(359), SITE(6155)), d_13370, x_13379);
return undefined;
}
// owns 48612
Value f780(Value c2_13944, Value what_13945, Box* owners_13457, Box* seed2_13430, Box* REG_13433, Box* journeys9_13440, Box* JOURNEYS_13434) { Globals& G = *now_; 
return ({ const Value t10857 = ({ const Value t10853 = G.MANY3_1132; ({ const Value t10854[] = {what_13945}; invoke(t10853, NM(84), SITE(6776), t10854, uint32_t(1)); }); }); truthy(t10857) ? t10857 : Value(({ Value t10856 = ({ Value t10855 = get(c2_13944, NM(632), SITE(6777)); f778(t10855, f770(what_13945), owners_13457, seed2_13430, REG_13433, journeys9_13440, JOURNEYS_13434); }); equal(t10856, get(c2_13944, NM(495), SITE(6778))); })); });
}
// list5 49173
Value f813(Value a2_14064, Value b_14065, Value kind4_14066, Box* land2_13432, Box* find2_13471, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
Value out10_14067 = Value(array());
(void)({ double t11010 = Jmax((num(a2_14064) - 3000.0), (-1000000000000.0)); Value t11011 = (truthy(get(land2_13432->v, NM(483), SITE(6929))) ? add(b_14065, element(G.PAVED_1025, 0.0)) : b_14065); f812(t11010, t11011, Value(function(w814, "", 1, {b_14065, a2_14064, kind4_14066, out10_14067}, 2)), find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); });
return ({ const Value t11012 = out10_14067; ({ const Value t11013[] = {Value(function(w815, "", 2, {}, 2))}; invoke(t11012, NM(78), SITE(6930), t11013, uint32_t(1)); }); });
}
Value w813(const Call& c) { (void)c; Box* land2_13432 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f813(c[0], c[1], c[2], land2_13432, find2_13471, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// function 55914
Value w924(const Call& c) { Globals& G = *now_; (void)c;   const double f3_15107 = num(c.fn->held_()[0]); const double n3_15106 = num(c.fn->held_()[1]); const double h4_15108 = num(c.fn->held_()[2]); const double q3_15103 = num(c.fn->held_()[3]); const Value b_15095 = c.fn->held_()[4]; const Value z1_15097 = c.fn->held_()[5]; const Value a2_15094 = c.fn->held_()[6]; const Value z0_15096 = c.fn->held_()[7]; const Value Zn_15105 = c.fn->held_()[8];  Value i_15111 = c[0]; Value j_15112 = c[1]; 
double Z7_15113 = (1.0 / (f3_15107 + (((n3_15106 - f3_15107) * num(add(j_15112, Value(0.5)))) / h4_15108))); double d_15114 = ((({ double t13135 = ((({ Value t13134 = add(i_15111, Value(0.5)); (num(t13134) / G.NX2_1785); }) * 2.0) - 1.0); (t13135 * G.APART3_1782); }) * Z7_15113) * n3_15106);
return Value(({ double t13140 = ({ Value t13138 = ({ const Value t13136[] = {Value(d_15114)}; call(G.wave_1790, undefined, t13136, uint32_t(1)); }); (num(t13138) * f921(d_15114, ({ const Value t13137[] = {Value((Z7_15113 - q3_15103)), b_15095, z1_15097}; call(G.back_1800, undefined, t13137, uint32_t(3)); }), 0.0, a2_15094, b_15095)); }); (t13140 * num((equal(z0_15096, null) ? ({ const Value t13139[] = {Value((Z7_15113 / num(Zn_15105))), Value(1.0), Value(1.35)}; call(G.ease_267, undefined, t13139, uint32_t(3)); }) : Value(1.0)))); }));
}
// lower2 58253
Value f1073(Value L5_15625, Value col_15626, Box* c2_15416) { Globals& G = *now_; 
(void)({ const Value t15042 = c2_15416->v; invoke(t15042, NM(119), SITE(9569), nullptr, uint32_t(0)); });
for (Walk t15043(L5_15625); t15043.next();) { Value l_15627 = t15043.now();
(void)({ Value t15046 = c2_15416->v; Value t15047 = listed({listed({({ const Value t15044[] = {element(element(get(l_15627, NM(124), SITE(9570)), 1.0), 0.0), element(element(get(l_15627, NM(124), SITE(9571)), 2.0), 0.0), Value(0.6)}; call(G.mix3_265, undefined, t15044, uint32_t(3)); }), ({ const Value t15045[] = {element(element(get(l_15627, NM(124), SITE(9572)), 1.0), 1.0), element(element(get(l_15627, NM(124), SITE(9573)), 2.0), 1.0), Value(0.6)}; call(G.mix3_265, undefined, t15045, uint32_t(3)); })}), element(get(l_15627, NM(124), SITE(9574)), 2.0), element(get(l_15627, NM(124), SITE(9575)), 3.0), element(get(l_15627, NM(124), SITE(9576)), 4.0)}); f1060(t15046, t15047, listed({Value((num(element(get(l_15627, NM(4), SITE(9577)), 2.0)) * 0.96)), Value((num(element(get(l_15627, NM(4), SITE(9578)), 2.0)) * 1.02)), Value((num(element(get(l_15627, NM(4), SITE(9579)), 3.0)) * 1.03)), Value((num(element(get(l_15627, NM(4), SITE(9580)), 4.0)) * 1.03))})); });
}
(void)({ const Value t15048 = col_15626; set(c2_15416->v, NM(27), t15048, SITE(9581)); t15048; });
(void)({ const Value t15049 = c2_15416->v; invoke(t15049, NM(204), SITE(9582), nullptr, uint32_t(0)); });
return undefined;
}
// function 60082
Value w1136(const Call& c) { Globals& G = *now_; (void)c;   const Value fine2_16099 = c.fn->held_()[0]; Box* A3_16113 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K2_16094 = c.fn->held_()[2]; Box* c2_16089 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value base11_16097 = c.fn->held_()[4]; const Value close3_16100 = c.fn->held_()[5];   
if (truthy(fine2_16099)) {
{
(void)({ Value t17283 = c2_16089->v; ({ const double t17282 = ({ Value t17281 = A3_16113->v; (num(t17281) * num(get(K2_16094, NM(452), SITE(10914)))); }); set(t17283, NM(30), Value(t17282), SITE(10915)); t17282; }); });
(void)({ Value t17285 = c2_16089->v; ({ const Value t17284 = get(K2_16094, NM(49), SITE(10916)); set(t17285, NM(289), t17284, SITE(10917)); t17284; }); });
(void)({ Value t17287 = c2_16089->v; ({ const double t17286 = (num(get(K2_16094, NM(1048), SITE(10918))) * 2.0); set(t17287, NM(290), Value(t17286), SITE(10919)); t17286; }); });
(void)({ const Value t17288 = c2_16089->v; ({ const Value t17289[] = {get(G.IG_1940, NM(129), SITE(10920))}; invoke(t17288, NM(291), SITE(10921), t17289, uint32_t(1)); }); });
(void)({ Value t17291 = c2_16089->v; ({ const Value t17290 = A3_16113->v; set(t17291, NM(30), t17290, SITE(10922)); t17290; }); });
(void)({ Value t17294 = c2_16089->v; ({ const Value t17293 = ({ const Value t17292[] = {base11_16097, TX(1043), Value(0.5)}; call(G.blend3_1878, undefined, t17292, uint32_t(3)); }); set(t17294, NM(27), t17293, SITE(10923)); t17293; }); });
(void)({ const Value t17295 = c2_16089->v; ({ const Value t17296[] = {get(G.IG_1940, NM(1031), SITE(10924))}; invoke(t17295, NM(204), SITE(10925), t17296, uint32_t(1)); }); });
}
}
(void)({ const Value t17297 = base11_16097; set(c2_16089->v, NM(27), t17297, SITE(10926)); t17297; });
(void)({ const Value t17298 = c2_16089->v; ({ const Value t17299[] = {get(G.IG_1940, NM(129), SITE(10927))}; invoke(t17298, NM(204), SITE(10928), t17299, uint32_t(1)); }); });
if (truthy(fine2_16099)) {
{
(void)({ Value t17302 = c2_16089->v; ({ const Value t17301 = ({ const Value t17300[] = {base11_16097, TX(1052), Value(0.5)}; call(G.blend3_1878, undefined, t17300, uint32_t(3)); }); set(t17302, NM(27), t17301, SITE(10929)); t17301; }); });
(void)({ const Value t17303 = c2_16089->v; ({ const Value t17304[] = {get(G.IG_1940, NM(1054), SITE(10930))}; invoke(t17303, NM(204), SITE(10931), t17304, uint32_t(1)); }); });
(void)({ Value t17307 = c2_16089->v; ({ const Value t17306 = ({ const Value t17305[] = {base11_16097, TX(1052), Value(0.24)}; call(G.blend3_1878, undefined, t17305, uint32_t(3)); }); set(t17307, NM(27), t17306, SITE(10932)); t17306; }); });
(void)({ const Value t17308 = c2_16089->v; ({ const Value t17309[] = {get(G.IG_1940, NM(1055), SITE(10933))}; invoke(t17308, NM(204), SITE(10934), t17309, uint32_t(1)); }); });
Value g_16141 = ({ const Value t17310 = c2_16089->v; ({ const Value t17311[] = {Value(0.0), Value(0.3), Value(0.0), Value(0.0)}; invoke(t17310, NM(301), SITE(10935), t17311, uint32_t(4)); }); });
(void)({ const Value t17312 = g_16141; ({ const Value t17313[] = {Value(0.0), TX(1053)}; invoke(t17312, NM(45), SITE(10936), t17313, uint32_t(2)); }); });
(void)({ const Value t17314 = g_16141; ({ const Value t17315[] = {Value(0.35), TX(953)}; invoke(t17314, NM(45), SITE(10937), t17315, uint32_t(2)); }); });
(void)({ const Value t17316 = g_16141; ({ const Value t17317[] = {Value(1.0), TX(1054)}; invoke(t17316, NM(45), SITE(10938), t17317, uint32_t(2)); }); });
(void)({ const Value t17318 = g_16141; set(c2_16089->v, NM(27), t17318, SITE(10939)); t17318; });
(void)({ const Value t17319 = c2_16089->v; ({ const Value t17320[] = {get(G.IG_1940, NM(129), SITE(10940))}; invoke(t17319, NM(204), SITE(10941), t17320, uint32_t(1)); }); });
}
}
if (truthy(close3_16100)) {
{
(void)({ const Value t17321 = c2_16089->v; invoke(t17321, NM(119), SITE(10942), nullptr, uint32_t(0)); });
{ double i_16142 = 0.0;
for (; (i_16142 < 46.0); (i_16142 = (i_16142 + 1.0))) {
{
double X_16143 = (0.16 - (0.5 * num(({ const Value t17323[] = {Value(i_16142), Value(3.0)}; call(G.hash_268, undefined, t17323, uint32_t(2)); })))); Value Y_16144 = ({ const Value t17324[] = {Value(0.07), Value((num(({ const Value t17325[] = {G.TOP2_1936, Value(X_16143)}; call(G.at6_1938, undefined, t17325, uint32_t(2)); })) - 0.035)), ({ const Value t17326[] = {Value(i_16142), Value(4.0)}; call(G.hash_268, undefined, t17326, uint32_t(2)); })}; call(G.mix3_265, undefined, t17324, uint32_t(3)); });
(void)({ const Value t17327 = c2_16089->v; ({ const Value t17328[] = {Value(X_16143), Y_16144}; invoke(t17327, NM(326), SITE(10943), t17328, uint32_t(2)); }); });
(void)({ const Value t17329 = c2_16089->v; ({ const Value t17330[] = {Value((X_16143 - 0.008)), Value((num(Y_16144) - 0.002))}; invoke(t17329, NM(276), SITE(10944), t17330, uint32_t(2)); }); });
}
} }
(void)({ const Value t17331 = K2_16094; ({ const Value t17332[] = {TX(1055), Value(0.008)}; invoke(t17331, NM(451), SITE(10945), t17332, uint32_t(2)); }); });
}
}
return undefined;
}
// tamed 60740
Value f1151(Value q2_16343, bool dry6_16344) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_16343)), TX(543))) {
{
Box* day17_16345 = box(Value(NAN)); Box* was_16346 = box(null);
return Value(function(w1152, "", 1, {Value(reinterpret_cast<uint64_t>(day17_16345), 0), Value(reinterpret_cast<uint64_t>(was_16346), 0), q2_16343, Value(dry6_16344)}, 2));
}
}
return (truthy(({ const Value t17901[] = {q2_16343}; call(G.colour_1968, undefined, t17901, uint32_t(1)); })) ? f1150(q2_16343, Value(dry6_16344)) : q2_16343);
}
// function 62314
Value w1206(const Call& c) { (void)c;   const Value d_16702 = c.fn->held_()[0];  const Value t18889 = listOf(c[0]); Value V5_16703 = element(t18889, 0.0); Value x_16704 = element(t18889, 1.0); Value y_16705 = element(t18889, 2.0); 
return listed({({ const Value t18890 = V5_16703; ({ const Value t18891[] = {x_16704}; invoke(t18890, NM(477), SITE(11987), t18891, uint32_t(1)); }); }), ({ const Value t18892 = V5_16703; ({ const Value t18893[] = {add(y_16705, d_16702)}; invoke(t18892, NM(560), SITE(11988), t18893, uint32_t(1)); }); })});
}
// function 63380
Value w1299(const Call& c) { (void)c;   const Value K2_17095 = c.fn->held_()[0]; const Value r4_17109 = c.fn->held_()[1]; const Value i_17096 = c.fn->held_()[2];  Value q2_17164 = c[0]; Value e_17165 = c[1]; 
return ({ const Value t19784 = ({ Value t19783 = get(K2_17095, NM(646), SITE(12581)); element(t19783, get(K2_17095, NM(647), SITE(12582))); }); ({ const Value t19785[] = {Value(Jmod(num(add(q2_17164, f1277(Value(40.0), i_17096))), 1.0)), Value(0.0), ({ const Value t19786 = get(i_17096, NM(227), SITE(12583)); !t19786.none() ? t19786 : Value(200.0); })}; invoke(t19784, NM(1105), SITE(12584), t19785, uint32_t(3)); }); });
}
// function 64412
static Sleeper g1424(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17541 = c[0]; 
Value a2_17542 = ({ const Value t21600 = S44_17541; ({ const Value t21601[] = {({ Obj* t21602 = object(5); copyInto(t21602, ({ const Value t21603 = S44_17541; ({ const Value t21604[] = {TX(53)}; invoke(t21603, NM(425), SITE(13676), t21604, uint32_t(1)); }); })); t21602->put(NM(297), Value(2.0)); t21602->put(NM(469), TX(486)); t21602->put(NM(506), Value(2.0)); t21602->put(NM(84), ({ 0.0; undefined; })); Value{t21602}; }), TX(13)}; invoke(t21600, NM(1129), SITE(13677), t21601, uint32_t(2)); }); });
(void)({ const Value t21605 = listed({TX(1471), Value((-0.06)), Value(1.42), TX(1277)}); set(a2_17542, NM(220), t21605, SITE(13678)); t21605; });
(void)(co_await Each{({ const Value t21606 = a2_17542; ({ const Value t21607[] = {get(S44_17541, NM(7), SITE(13679)), get(S44_17541, NM(493), SITE(13680))}; invoke(t21606, NM(1127), SITE(13681), t21607, uint32_t(2)); }); })});
(void)({ const Value t21608 = S44_17541; ({ const Value t21609[] = {TX(1472), Value((-12.0)), a2_17542}; invoke(t21608, NM(1113), SITE(13682), t21609, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21610 = a2_17542; ({ const Value t21611[] = {TX(1179), Value(2.5)}; invoke(t21610, NM(1131), SITE(13683), t21611, uint32_t(2)); }); })});
Value k_17543 = ({ const Value t21612 = S44_17541; ({ const Value t21613[] = {TX(1399), TX(9)}; invoke(t21612, NM(1129), SITE(13684), t21613, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21614 = k_17543; ({ const Value t21615[] = {add(get(S44_17541, NM(7), SITE(13685)), Value(1.0)), get(S44_17541, NM(493), SITE(13686))}; invoke(t21614, NM(1127), SITE(13687), t21615, uint32_t(2)); }); })});
(void)({ const double t21616 = 1.0; set(a2_17542, NM(370), Value(t21616), SITE(13688)); t21616; });
(void)(co_await Each{({ const Value t21617 = k_17543; ({ const Value t21618[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21617, NM(1131), SITE(13689), t21618, uint32_t(3)); }); })});
(void)({ const Value t21619 = S44_17541; ({ const Value t21620[] = {TX(1472), Value((-12.0)), a2_17542}; invoke(t21619, NM(1113), SITE(13690), t21620, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21621 = S44_17541; ({ const Value t21622[] = {({ const Value t21623 = k_17543; ({ const Value t21624[] = {TX(1404), Value(2.5)}; invoke(t21623, NM(1131), SITE(13691), t21624, uint32_t(2)); }); }), ({ const Value t21625 = a2_17542; ({ const Value t21626[] = {TX(1375), Value(2.5), made(SHAPE(181), {TX(1123)})}; invoke(t21625, NM(1131), SITE(13692), t21626, uint32_t(3)); }); })}; invoke(t21621, NM(292), SITE(13693), t21622, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21627 = S44_17541; ({ const Value t21628[] = {({ const Value t21629 = a2_17542; ({ const Value t21630[] = {Value((-1.0))}; invoke(t21629, NM(143), SITE(13694), t21630, uint32_t(1)); }); }), ({ const Value t21631 = k_17543; ({ const Value t21632[] = {Value(1.0)}; invoke(t21631, NM(143), SITE(13695), t21632, uint32_t(1)); }); })}; invoke(t21627, NM(292), SITE(13696), t21628, uint32_t(2)); }); })});
co_return undefined;
}
Value w1424(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1424(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64638
Value w1468(const Call& c) { (void)c;   const Value S44_17621 = c.fn->held_()[0];  Value d_17628 = c[0]; 
return ({ const Value t22096 = Value(function(w1469, "", 0, {d_17628, S44_17621}, 0)); call(t22096, undefined, nullptr, uint32_t(0)); });
}
// function 65740
static Sleeper g1609(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17951 = c[0]; 
Value w_17952 = ({ const Value t24485 = S44_17951; ({ const Value t24486[] = {TX(1118), TX(13)}; invoke(t24485, NM(1129), SITE(15634), t24486, uint32_t(2)); }); }); Value t_17953 = ({ const Value t24487 = S44_17951; ({ const Value t24488[] = {({ Obj* t24489 = object(2); copyInto(t24489, ({ const Value t24490 = S44_17951; ({ const Value t24491[] = {TX(1590)}; invoke(t24490, NM(425), SITE(15635), t24491, uint32_t(1)); }); })); t24489->put(NM(896), Value(0.0)); Value{t24489}; }), TX(9)}; invoke(t24487, NM(1129), SITE(15636), t24488, uint32_t(2)); }); });
(void)({ const double t24492 = 1.0; set(w_17952, NM(508), Value(t24492), SITE(15637)); t24492; });
(void)(co_await Each{({ const Value t24493 = S44_17951; ({ const Value t24494[] = {({ const Value t24495 = w_17952; ({ const Value t24496[] = {get(S44_17951, NM(7), SITE(15638)), get(S44_17951, NM(493), SITE(15639))}; invoke(t24495, NM(1127), SITE(15640), t24496, uint32_t(2)); }); }), ({ const Value t24497 = t_17953; ({ const Value t24498[] = {add(get(S44_17951, NM(7), SITE(15641)), Value(1.2)), get(S44_17951, NM(493), SITE(15642))}; invoke(t24497, NM(1127), SITE(15643), t24498, uint32_t(2)); }); })}; invoke(t24493, NM(292), SITE(15644), t24494, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24499 = t_17953; ({ const Value t24500[] = {add(get(S44_17951, NM(7), SITE(15645)), Value(0.5)), get(S44_17951, NM(493), SITE(15646)), made(SHAPE(281), {Value(true)})}; invoke(t24499, NM(1127), SITE(15647), t24500, uint32_t(3)); }); })});
(void)({ const Value t24501 = S44_17951; ({ const Value t24502[] = {TX(1440), Value((-10.0)), w_17952}; invoke(t24501, NM(1113), SITE(15648), t24502, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24503 = S44_17951; ({ const Value t24504[] = {({ const Value t24505 = t_17953; ({ const Value t24506[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value((-1.0))})}; invoke(t24505, NM(1131), SITE(15649), t24506, uint32_t(3)); }); }), ({ const Value t24507 = w_17952; ({ const Value t24508[] = {TX(1383), Value(1.6), made(SHAPE(272), {Value(1.0)})}; invoke(t24507, NM(1131), SITE(15650), t24508, uint32_t(3)); }); })}; invoke(t24503, NM(292), SITE(15651), t24504, uint32_t(2)); }); })});
if (truthy(({ const Value t24509 = S44_17951; ({ const Value t24510[] = {Value(0.55)}; invoke(t24509, NM(124), SITE(15652), t24510, uint32_t(1)); }); }))) {
{
(void)({ const Value t24511 = S44_17951; ({ const Value t24512[] = {TX(1438), Value((-12.0)), w_17952}; invoke(t24511, NM(1113), SITE(15653), t24512, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24513 = S44_17951; ({ const Value t24514[] = {({ const Value t24515 = w_17952; ({ const Value t24516[] = {TX(1601), Value(1.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24515, NM(1131), SITE(15654), t24516, uint32_t(3)); }); }), ({ const Value t24517 = t_17953; ({ const Value t24518[] = {TX(1382), Value(1.0)}; invoke(t24517, NM(1131), SITE(15655), t24518, uint32_t(2)); }); })}; invoke(t24513, NM(292), SITE(15656), t24514, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24519 = S44_17951; ({ const Value t24520[] = {({ const Value t24521 = w_17952; ({ const Value t24522[] = {TX(1601), Value(1.2), made(SHAPE(272), {Value(1.0)})}; invoke(t24521, NM(1131), SITE(15657), t24522, uint32_t(3)); }); }), ({ const Value t24523 = t_17953; ({ const Value t24524[] = {TX(1459), Value(1.6)}; invoke(t24523, NM(1131), SITE(15658), t24524, uint32_t(2)); }); })}; invoke(t24519, NM(292), SITE(15659), t24520, uint32_t(2)); }); })});
(void)({ const Value t24525 = S44_17951; ({ const Value t24526[] = {({ const Value t24527 = t_17953; ({ const Value t24528[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24527, NM(143), SITE(15660), t24528, uint32_t(2)); }); })}; invoke(t24525, NM(453), SITE(15661), t24526, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24529 = w_17952; ({ const Value t24530[] = {TX(1133), Value(2.0)}; invoke(t24529, NM(1131), SITE(15662), t24530, uint32_t(2)); }); })});
(void)({ const Value t24531 = S44_17951; ({ const Value t24532[] = {TX(1419), Value((-14.0)), w_17952}; invoke(t24531, NM(1113), SITE(15663), t24532, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24533 = w_17952; ({ const Value t24534[] = {TX(1209), Value(3.0)}; invoke(t24533, NM(1131), SITE(15664), t24534, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24535 = w_17952; ({ const Value t24536[] = {Value(1.0)}; invoke(t24535, NM(143), SITE(15665), t24536, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24537 = 0.0; set(w_17952, NM(508), Value(t24537), SITE(15666)); t24537; });
(void)({ const double t24538 = 1.0; set(t_17953, NM(508), Value(t24538), SITE(15667)); t24538; });
Value h4_17954 = ({ const Value t24539 = S44_17951; ({ const Value t24540[] = {({ const Value t24541 = S44_17951; ({ const Value t24542[] = {TX(1398), TX(1119), TX(1206), TX(1165)}; invoke(t24541, NM(1128), SITE(15668), t24542, uint32_t(4)); }); }), TX(9), get(S44_17951, NM(493), SITE(15669))}; invoke(t24539, NM(1129), SITE(15670), t24540, uint32_t(3)); }); }); Value d_17955 = ({ const Value t24548 = ({ const Value t24543 = S44_17951; ({ const Value t24544[] = {Value(0.5)}; invoke(t24543, NM(124), SITE(15671), t24544, uint32_t(1)); }); }); !truthy(t24548) ? t24548 : ({ const Value t24545 = S44_17951; ({ const Value t24546[] = {({ const Value t24547[] = {S44_17951}; call(G.breed_2154, undefined, t24547, uint32_t(1)); }), h4_17954}; invoke(t24545, NM(1130), SITE(15672), t24546, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24549 = S44_17951; ({ const Value t24550[] = {({ const Value t24551 = t_17953; ({ const Value t24552[] = {Value((num(element(get(S44_17951, NM(603), SITE(15673)), 1.0)) - 1.0)), get(S44_17951, NM(493), SITE(15674)), made(SHAPE(281), {Value(true)})}; invoke(t24551, NM(1127), SITE(15675), t24552, uint32_t(3)); }); }), ({ const Value t24553 = h4_17954; ({ const Value t24554[] = {Value((num(element(get(S44_17951, NM(603), SITE(15676)), 1.0)) - 2.4)), get(S44_17951, NM(493), SITE(15677))}; invoke(t24553, NM(1127), SITE(15678), t24554, uint32_t(2)); }); })}; invoke(t24549, NM(292), SITE(15679), t24550, uint32_t(2)); }); })});
if (truthy(d_17955)) {
{
(void)({ const bool t24556 = ({ const bool t24555 = true; set(d_17955, NM(735), Value(t24555), SITE(15680)); t24555; }); set(d_17955, NM(1132), Value(t24556), SITE(15681)); t24556; });
(void)({ const Value t24557[] = {S44_17951, d_17955, Value((-8.0))}; call(G.bark_2155, undefined, t24557, uint32_t(3)); });
}
}
(void)({ const Value t24558 = S44_17951; ({ const Value t24559[] = {TX(1506), Value((-8.0)), h4_17954}; invoke(t24558, NM(1113), SITE(15682), t24559, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24560 = S44_17951; ({ const Value t24561[] = {({ const Value t24562 = t_17953; ({ const Value t24563[] = {TX(1459), Value(2.0)}; invoke(t24562, NM(1131), SITE(15683), t24563, uint32_t(2)); }); }), ({ const Value t24564 = h4_17954; ({ const Value t24565[] = {TX(1209), Value(2.0)}; invoke(t24564, NM(1131), SITE(15684), t24565, uint32_t(2)); }); })}; invoke(t24560, NM(292), SITE(15685), t24561, uint32_t(2)); }); })});
(void)({ const double t24566 = 0.0; set(t_17953, NM(508), Value(t24566), SITE(15686)); t24566; });
(void)({ const double t24567 = 1.0; set(h4_17954, NM(508), Value(t24567), SITE(15687)); t24567; });
(void)({ const Value t24568 = S44_17951; ({ const Value t24569[] = {({ const Value t24570 = t_17953; ({ const Value t24571[] = {Value(1.0), made(SHAPE(281), {Value(true)})}; invoke(t24570, NM(143), SITE(15688), t24571, uint32_t(2)); }); })}; invoke(t24568, NM(453), SITE(15689), t24569, uint32_t(1)); }); });
if (truthy(d_17955)) {
(void)({ const bool t24573 = ({ const bool t24572 = false; set(d_17955, NM(735), Value(t24572), SITE(15690)); t24572; }); set(d_17955, NM(1132), Value(t24573), SITE(15691)); t24573; });
}
(void)(co_await Each{({ const Value t24574 = h4_17954; ({ const Value t24575[] = {add(get(S44_17951, NM(7), SITE(15692)), Value(0.8)), get(S44_17951, NM(493), SITE(15693))}; invoke(t24574, NM(1127), SITE(15694), t24575, uint32_t(2)); }); })});
(void)({ const double t24576 = 0.0; set(h4_17954, NM(508), Value(t24576), SITE(15695)); t24576; });
(void)({ const double t24577 = 1.0; set(w_17952, NM(508), Value(t24577), SITE(15696)); t24577; });
(void)(co_await Each{({ const Value t24578 = S44_17951; ({ const Value t24579[] = {({ const Value t24580 = w_17952; ({ const Value t24581[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t24580, NM(1131), SITE(15697), t24581, uint32_t(3)); }); }), ({ const Value t24582 = h4_17954; ({ const Value t24583[] = {TX(1569), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t24582, NM(1131), SITE(15698), t24583, uint32_t(3)); }); })}; invoke(t24578, NM(292), SITE(15699), t24579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24584 = S44_17951; ({ const Value t24585[] = {({ const Value t24586 = w_17952; ({ const Value t24587[] = {Value((-1.0))}; invoke(t24586, NM(143), SITE(15700), t24587, uint32_t(1)); }); }), ({ const Value t24588 = h4_17954; ({ const Value t24589[] = {Value(1.0)}; invoke(t24588, NM(143), SITE(15701), t24589, uint32_t(1)); }); })}; invoke(t24584, NM(292), SITE(15702), t24585, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1609(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1609(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66070
Value w1645(const Call& c) { (void)c;   const Value S44_18020 = c.fn->held_()[0];  Value m3_18025 = c[0]; Value i_18026 = c[1]; 
return ({ const Value t25244 = m3_18025; ({ const Value t25245[] = {Value(({ double t25246 = (num(get(S44_18020, NM(7), SITE(16188))) - 0.3); (t25246 + (num(i_18026) * 0.5)); })), get(m3_18025, NM(493), SITE(16189)), made(SHAPE(270), {Value(3.2)})}; invoke(t25244, NM(1127), SITE(16190), t25245, uint32_t(3)); }); });
}
// function 66190
Value w1666(const Call& c) { (void)c;     Value a2_18066 = c[0]; 
return ({ const Value t25485 = a2_18066; ({ const Value t25486[] = {TX(117), Value(3.0)}; invoke(t25485, NM(1131), SITE(16347), t25486, uint32_t(2)); }); });
}
// function 66456
static Sleeper g1691(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18141 = c[0]; 
Value a2_18142 = ({ const Value t25886 = S44_18141; ({ const Value t25887[] = {TX(1131), ({ const Value t25888 = S44_18141; ({ const Value t25889[] = {TX(13), TX(9)}; invoke(t25888, NM(1128), SITE(16578), t25889, uint32_t(2)); }); })}; invoke(t25886, NM(1129), SITE(16579), t25887, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25890 = a2_18142; ({ const Value t25891[] = {({ Value t25894 = get(G.WC_2107, NM(1073), SITE(16580)); add(t25894, Value((num(({ const Value t25892 = S44_18141; ({ const Value t25893[] = {Value((-1.0)), Value(1.0)}; invoke(t25892, NM(1128), SITE(16581), t25893, uint32_t(2)); }); })) * 2.0))); }), get(G.Z_2151, NM(621), SITE(16582)), made(SHAPE(281), {({ const Value t25895 = S44_18141; ({ const Value t25896[] = {Value(0.4)}; invoke(t25895, NM(124), SITE(16583), t25896, uint32_t(1)); }); })})}; invoke(t25890, NM(1127), SITE(16584), t25891, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25897[] = {S44_18141, a2_18142}; call(G.toilet_7492, undefined, t25897, uint32_t(2)); })});
if (truthy(({ const Value t25898 = S44_18141; ({ const Value t25899[] = {Value(0.4)}; invoke(t25898, NM(124), SITE(16585), t25899, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25900 = a2_18142; ({ const Value t25901[] = {TX(1178), Value(3.0)}; invoke(t25900, NM(1131), SITE(16586), t25901, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25902 = a2_18142; invoke(t25902, NM(143), SITE(16587), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1691(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1691(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67237
static Sleeper g1781(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18414 = c[0]; 
Value l_18415 = ({ const Value t27656[] = {S44_18414, listed({TX(1399), TX(1168)}), Value(3.0)}; call(G.group4_2147, undefined, t27656, uint32_t(3)); });
(void)(co_await Each{({ const Value t27657 = S44_18414; ({ Arr* t27658 = array(1); spread(t27658, ({ const Value t27659 = l_18415; ({ const Value t27660[] = {Value(function(w1782, "", 2, {S44_18414}, 2))}; invoke(t27659, NM(16), SITE(17708), t27660, uint32_t(1)); }); })); const Value t27658r = invoke(t27657, NM(292), SITE(17709), t27658->a, uint32_t(t27658->n)); keep(t27658); t27658r; }); })});
{ double r4_18419 = 0.0;
for (; (r4_18419 < 4.0); (r4_18419 = (r4_18419 + 1.0))) {
{
Value at19_18420 = ({ Value t27664 = get(S44_18414, NM(7), SITE(17710)); add(t27664, ({ const Value t27662 = S44_18414; ({ const Value t27663[] = {Value((-2.2)), Value(2.2)}; invoke(t27662, NM(126), SITE(17711), t27663, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t27665 = S44_18414; ({ Arr* t27666 = array(1); spread(t27666, ({ const Value t27667 = l_18415; ({ const Value t27668[] = {Value(function(w1783, "", 2, {S44_18414, at19_18420}, 2))}; invoke(t27667, NM(16), SITE(17712), t27668, uint32_t(1)); }); })); const Value t27666r = invoke(t27665, NM(292), SITE(17713), t27666->a, uint32_t(t27666->n)); keep(t27666); t27666r; }); })});
if (truthy(({ const Value t27669 = S44_18414; ({ const Value t27670[] = {Value(0.5)}; invoke(t27669, NM(124), SITE(17714), t27670, uint32_t(1)); }); }))) {
(void)({ const Value t27671 = S44_18414; ({ const Value t27672[] = {TX(1412), Value((-21.0)), element(l_18415, Jmod(r4_18419, 3.0))}; invoke(t27671, NM(1113), SITE(17715), t27672, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t27673 = S44_18414; ({ const Value t27674[] = {({ const Value t27675 = element(l_18415, Jmod(r4_18419, 3.0)); ({ const Value t27676[] = {TX(1236), Value(1.4)}; invoke(t27675, NM(1131), SITE(17716), t27676, uint32_t(2)); }); }), ({ const Value t27677 = element(l_18415, Jmod((r4_18419 + 1.0), 3.0)); ({ const Value t27678[] = {TX(1179), Value(1.4)}; invoke(t27677, NM(1131), SITE(17717), t27678, uint32_t(2)); }); })}; invoke(t27673, NM(292), SITE(17718), t27674, uint32_t(2)); }); })});
}
} }
Value m3_18416 = ({ const Value t27679 = S44_18414; ({ const Value t27680[] = {TX(1342), TX(13)}; invoke(t27679, NM(1129), SITE(17719), t27680, uint32_t(2)); }); });
(void)({ const Value t27681 = ({ 0.0; undefined; }); set(m3_18416, NM(84), t27681, SITE(17720)); t27681; });
(void)(co_await Each{({ const Value t27682 = m3_18416; ({ const Value t27683[] = {Value((num(get(S44_18414, NM(7), SITE(17721))) - 4.0)), get(S44_18414, NM(493), SITE(17722)), G.slow2_2145}; invoke(t27682, NM(1127), SITE(17723), t27683, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27684 = m3_18416; ({ const Value t27685[] = {TX(1413), Value(1.8)}; invoke(t27684, NM(1131), SITE(17724), t27685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27686 = S44_18414; ({ Arr* t27687 = array(2); t27687->push(({ const Value t27688 = m3_18416; ({ const Value t27689[] = {Value((-1.0)), G.slow2_2145}; invoke(t27688, NM(143), SITE(17725), t27689, uint32_t(2)); }); })); spread(t27687, ({ const Value t27690 = l_18415; ({ const Value t27691[] = {Value(function(w1784, "", 1, {}, 2))}; invoke(t27690, NM(16), SITE(17726), t27691, uint32_t(1)); }); })); const Value t27687r = invoke(t27686, NM(292), SITE(17727), t27687->a, uint32_t(t27687->n)); keep(t27687); t27687r; }); })});
co_return undefined;
}
Value w1781(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1781(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68828
Value w1827(const Call& c) { (void)c;     Value a2_18602 = c[0]; 
return Value(({ const double t28767 = (-1.0); set(a2_18602, NM(370), Value(t28767), SITE(18439)); t28767; }));
}
// farCrop 78828
Value f2062(Value w_20522, Value X_20523, Value n3_20524, Value Z7_20525, Value side8_20526) { Globals& G = *now_; 
Value T6_20527 = ({ Value t33201 = G.SOWN_2502; element(t33201, get(get(w_20522, NM(104), SITE(21411)), NM(80), SITE(21412))); });
if (truthy(({ const Value t33204 = ({ const Value t33203 = ({ const bool t33202 = !truthy(T6_20527); t33202 ? Value(t33202) : get(w_20522, NM(482), SITE(21413)); }); truthy(t33203) ? t33203 : Value(less(Z7_20525, Value(900.0), 1)); }); truthy(t33204) ? t33204 : Value(less(Z7_20525, Value(150.0), 0)); }))) {
return null;
}
double W9_20528 = ((num(Z7_20525) * 0.5) + 90.0); double i_20529 = std::floor((num(X_20523) / W9_20528)); double k_20530 = (i_20529 + (less(side8_20526, Value(0.0), 1) ? G.OTHER_2504 : 0.0)); double l_20531 = (i_20529 * W9_20528); double r4_20532 = (l_20531 + (W9_20528 * (0.84 + (0.14 * num(({ const Value t33205[] = {get(w_20522, NM(492), SITE(21414)), add(Value(1841.0), n3_20524), Value(k_20530)}; call(G.hash_268, undefined, t33205, uint32_t(3)); }))))));
if ((less(X_20523, Value(r4_20532), 1) || less(({ const Value t33206[] = {get(w_20522, NM(492), SITE(21415)), add(Value(1842.0), n3_20524), Value(k_20530)}; call(G.hash_268, undefined, t33206, uint32_t(3)); }), Value(0.74), 1))) {
return null;
}
double mid6_20533 = ((l_20531 + r4_20532) / 2.0);
for (Keys t33207(T6_20527); t33207.next();) { Value f3_20534 = t33207.now();
if (less(({ const Value t33208 = w_20522; ({ const Value t33209[] = {Value(mid6_20533), Value(function(w2063, "", 1, {f3_20534}, 2))}; invoke(t33208, NM(267), SITE(21416), t33209, uint32_t(2)); }); }), Value(0.8), 1)) {
return made(SHAPE(409), {element(T6_20527, f3_20534), Value(l_20531), Value(r4_20532), Value(k_20530), ({ const Value t33210[] = {get(w_20522, NM(492), SITE(21417)), add(Value(1843.0), n3_20524), Value(k_20530)}; call(G.hash_268, undefined, t33210, uint32_t(3)); })});
}
}
return null;
}
// function 84057
Value w2398(const Call& c) { (void)c;   const Value l_23358 = c.fn->held_()[0];  Value a2_23383 = c[0]; Value __23384 = c[1]; Value i_23385 = c[2]; 
return ((Jmod(num(i_23385), 5.0) == 3.0) ? Value(Jmax(num(a2_23383), num(element(l_23358, i_23385)))) : a2_23383);
}
// W9 84183
double f2413(double y_23485) { 
return (3.4 - ((2.7 * y_23485) / 30.0));
}
// climb 86091
double f2544(double z_24410, Box* PY_22056, Value world_22021, Value X3_24404, Value H02_24405, Box* PX_22055, Value X_24402, Box* yh_22052, Box* H0_22049, Box* f3_22040, Box* dz_22032, Box* carX_22050, Box* s2_22042) { 
return ({ double t42554 = ({ double t42552 = f2572(({ const Value t42550 = world_22021; ({ const Value t42551[] = {X3_24404}; invoke(t42550, NM(42), SITE(26934), t42551, uint32_t(1)); }); }), Value(z_24410), yh_22052, H0_22049, f3_22040, dz_22032); (t42552 - f2572(H02_24405, Value(z_24410), yh_22052, H0_22049, f3_22040, dz_22032)); }); std::atan2(t42554, ({ Value t42553 = f2571(X3_24404, Value(z_24410), carX_22050, s2_22042, f3_22040, dz_22032); (num(t42553) - num(f2571(X_24402, Value(z_24410), carX_22050, s2_22042, f3_22040, dz_22032))); })); });
}
// land_2 85129
bool f2663(double i_24998, Value P15_22158, Value V5_22159) { 
return ((({ Value t43485 = element(P15_22158, i_24998); (num(t43485) - num(element(V5_22159, i_24998))); }) > (-0.3)) || less(element(V5_22159, i_24998), Value(1.0), 2));
}
// function 85176
Value w2668(const Call& c) { (void)c;   Box* PX_22055 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22155 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22154 = num(c.fn->held_()[2]); const Value N__22161 = c.fn->held_()[3]; Box* PY_22056 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_22158 = c.fn->held_()[5]; const Value V5_22159 = c.fn->held_()[6]; Box* c2_22019 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_22050 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_22042 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_22040 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_22032 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_22052 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_22049 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_25022 = c[0]; Value k2_25023 = c[1]; 
Value x_25024 = ({ Value t43497 = add(X0_22155->v, Value((num(i_25022) * dX_22154))); f2571(t43497, element(N__22161, i_25022), carX_22050, s2_22042, f3_22040, dz_22032); }); double y_25025 = ({ double t43500 = ({ double t43499 = ({ Value t43498 = element(P15_22158, i_25022); (num(t43498) - num(element(V5_22159, i_25022))); }); (t43499 + (less(element(V5_22159, i_25022), Value(1.0), 1) ? 0.0 : 0.02)); }); f2572(Value(t43500), element(N__22161, i_25022), yh_22052, H0_22049, f3_22040, dz_22032); });
if (truthy(k2_25023)) { (void)({ const Value t43501 = c2_22019->v; ({ const Value t43502[] = {x_25024, Value(y_25025)}; invoke(t43501, NM(276), SITE(27468), t43502, uint32_t(2)); }); });
 } else { (void)({ const Value t43503 = c2_22019->v; ({ const Value t43504[] = {x_25024, Value(y_25025)}; invoke(t43503, NM(326), SITE(27469), t43504, uint32_t(2)); }); });
 }
return undefined;
}
// function 90062
Value w2779(const Call& c) { (void)c;     Value q2_25688 = c[0]; 
return Value((truthy(get(q2_25688, NM(1493), SITE(28473))) ? 1.0 : 0.0));
}
// function 90076
Value w2782(const Call& c) { (void)c;   const Value K2_25671 = c.fn->held_()[0]; const Value n3_25672 = c.fn->held_()[1]; const Value z_25673 = c.fn->held_()[2]; const Value i0_25674 = c.fn->held_()[3]; const Value N8_25675 = c.fn->held_()[4]; const Value x02_25676 = c.fn->held_()[5]; const Value SP_25678 = c.fn->held_()[6]; const Value Y_25679 = c.fn->held_()[7];   
return f2774(K2_25671, n3_25672, z_25673, i0_25674, N8_25675, x02_25676, SP_25678, Y_25679);
}
// r4 92303
Value f2906(Value n3_26497, Value sd_26485, Box* i_26491) { Globals& G = *now_; 
return ({ const Value t46519[] = {sd_26485, add(Value(1895.0), n3_26497), i_26491->v}; call(G.hash_268, undefined, t46519, uint32_t(3)); });
}
Value w2906(const Call& c) { (void)c; const Value sd_26485 = c.fn->held_()[0]; Box* i_26491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2906(c[0], sd_26485, i_26491)); }
// glitterFronts 96801
Value f2934(Value K2_26764, Value cells4_26765) { 
Value L5_26766 = get(K2_26764, NM(207), SITE(29707)); Value d_26767 = get(L5_26766, NM(65), SITE(29708));
(void)({ const Value t47018[] = {K2_26764, TX(2119), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2935, "", 7, {L5_26766, d_26767}, 2))}; call(cells4_26765, undefined, t47018, uint32_t(6)); });
return undefined;
}
Value w2934(const Call& c) { (void)c;  return Value(f2934(c[0], c[1])); }
// leg3 97659
Value f2966(double e_26941, Value q2_26942, double roll5_26936, Value P15_26935, Value tint4_26938) { 
double a2_26943 = (((-roll5_26936) / 0.9) + e_26941); Value f3_26944 = listed({Value((0.05 + (0.17 * std::cos(a2_26943)))), Value((0.36 + (0.17 * std::sin(a2_26943))))}); Value h4_26945 = listed({Value((-0.2)), Value(0.98)}); double d_26946 = ({ double t47475 = ({ Value t47473 = element(f3_26944, 0.0); (num(t47473) - num(element(h4_26945, 0.0))); }); Jhypot(t47475, ({ Value t47474 = element(f3_26944, 1.0); (num(t47474) - num(element(h4_26945, 1.0))); })); }); double u_26947 = (std::sqrt(Jmax(0.0, (0.1764 - ((d_26946 * d_26946) / 4.0)))) / d_26946); Value k_26948 = listed({Value(({ double t47478 = (num(({ Value t47476 = element(h4_26945, 0.0); add(t47476, element(f3_26944, 0.0)); })) / 2.0); (t47478 - (({ Value t47477 = element(f3_26944, 1.0); (num(t47477) - num(element(h4_26945, 1.0))); }) * u_26947)); })), Value(({ double t47481 = (num(({ Value t47479 = element(h4_26945, 1.0); add(t47479, element(f3_26944, 1.0)); })) / 2.0); (t47481 + (({ Value t47480 = element(f3_26944, 0.0); (num(t47480) - num(element(h4_26945, 0.0))); }) * u_26947)); }))});
(void)({ const Value t47482 = P15_26935; ({ const Value t47483[] = {listed({listed({h4_26945, k_26948, f3_26944})}), q2_26942, Value((0.13 * num(get(P15_26935, NM(302), SITE(30022)))))}; invoke(t47482, NM(210), SITE(30023), t47483, uint32_t(3)); }); });
(void)({ const Value t47484 = P15_26935; ({ const Value t47485[] = {listed({listed({listed({Value((num(element(f3_26944, 0.0)) - 0.06)), element(f3_26944, 1.0)}), listed({add(element(f3_26944, 0.0), Value(0.14)), element(f3_26944, 1.0)})})}), ({ const Value t47486[] = {TX(2163)}; call(tint4_26938, undefined, t47486, uint32_t(1)); }), Value((0.08 * num(get(P15_26935, NM(302), SITE(30024)))))}; invoke(t47484, NM(210), SITE(30025), t47485, uint32_t(3)); }); });
return undefined;
}
// P15 99560
Value f3027(Value l_27397, Value c2_27368, Value x_27387, double m3_27388, Value PY_27380, Value base11_27389, double z_27383) { 
(void)({ const Value t48539 = l_27397; ({ const Value t48540[] = {Value(function(w3028, "", 2, {c2_27368, x_27387, Value(m3_27388), PY_27380, base11_27389, Value(z_27383)}, 2))}; invoke(t48539, NM(21), SITE(30639), t48540, uint32_t(1)); }); });
return undefined;
}
// hall5 100389
Value f3058(double a2_27661, double b_27662, double h4_27663, double n3_27664, Value P15_27636, Value K2_27635, Value L5_27643, Value r4_27637, bool big4_27649, Value mat5_27638, Value q22_27647, Value i_27639) { Globals& G = *now_; 
(void)({ const Value t49023 = P15_27636; ({ const Value t49024[] = {Value(a2_27661), Value(0.15), Value(b_27662), Value(h4_27663), ({ const Value t49025 = K2_27635; ({ const Value t49026[] = {({ const Value t49027 = K2_27635; ({ const Value t49028[] = {({ const Value t49029 = L5_27643; ({ const Value t49030[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t49029, NM(193), SITE(30943), t49030, uint32_t(1)); }); }), G.WARM14_3134, Value(({ double t49035 = (0.72 * num(get(L5_27643, NM(65), SITE(30944)))); (t49035 * num(({ const Value t49031 = L5_27643; ({ const Value t49032[] = {({ const Value t49033[] = {Value((30.0 + n3_27664))}; call(r4_27637, undefined, t49033, uint32_t(1)); }), ({ const Value t49034[] = {Value((33.0 + n3_27664))}; call(r4_27637, undefined, t49034, uint32_t(1)); })}; invoke(t49031, NM(154), SITE(30945), t49032, uint32_t(2)); }); }))); }))}; invoke(t49027, NM(556), SITE(30946), t49028, uint32_t(3)); }); })}; invoke(t49025, NM(555), SITE(30947), t49026, uint32_t(1)); }); })}; invoke(t49023, NM(476), SITE(30948), t49024, uint32_t(5)); }); });
if (big4_27649) {
{
(void)({ const Value t49036 = P15_27636; ({ const Value t49037[] = {Value(a2_27661), Value(0.15), Value((b_27662 * 0.16)), Value(h4_27663), ({ const Value t49038[] = {({ const Value t49039 = q22_27647; ({ const Value t49040[] = {Value(function(w3059, "", 1, {}, 2))}; invoke(t49039, NM(16), SITE(30949), t49040, uint32_t(1)); }); })}; call(mat5_27638, undefined, t49038, uint32_t(1)); })}; invoke(t49036, NM(476), SITE(30950), t49037, uint32_t(5)); }); });
(void)({ const Value t49041 = P15_27636; ({ const Value t49042[] = {Value((a2_27661 + (b_27662 * 0.84))), Value(0.15), Value((b_27662 * 0.16)), Value(h4_27663), ({ const Value t49043[] = {({ const Value t49044 = q22_27647; ({ const Value t49045[] = {Value(function(w3060, "", 1, {}, 2))}; invoke(t49044, NM(16), SITE(30951), t49045, uint32_t(1)); }); })}; call(mat5_27638, undefined, t49043, uint32_t(1)); })}; invoke(t49041, NM(476), SITE(30952), t49042, uint32_t(5)); }); });
{ double e_27667 = 0.0;
for (; (e_27667 < 3.0); (e_27667 = (e_27667 + 1.0))) {
(void)({ const Value t49047 = P15_27636; ({ const Value t49048[] = {Value((a2_27661 + (b_27662 * (0.24 + (0.2 * e_27667))))), Value(0.2), Value((b_27662 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t49049[] = {i_27639, Value(e_27667), Value(n3_27664)}; call(G.hash_268, undefined, t49049, uint32_t(3)); }))))), ({ const Value t49050[] = {({ Value t49051 = G.CLOTHS_3138; element(t49051, Jmod(double(i32(num(add(Value(((e_27667 * 3.0) + n3_27664)), i_27639))) & i32(1023.0)), 10.0)); })}; call(mat5_27638, undefined, t49050, uint32_t(1)); }), Value(false)}; invoke(t49047, NM(476), SITE(30953), t49048, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// strip6 101228
Value f3101(Value l_27971, double a2_27972, double b_27973, Value c2_27879) { 
(void)({ const Value t49626 = c2_27879; invoke(t49626, NM(119), SITE(31292), nullptr, uint32_t(0)); });
for (Walk t49627(l_27971); t49627.next();) { const Value t49628 = listOf(t49627.now()); Value tk_27974 = element(t49628, 0.0); Value q2_27975 = element(t49628, 1.0);
{
double A3_27976 = (a2_27972 * num(tk_27974)); double B14_27977 = ((b_27973 < 0.0) ? (-b_27973) : (b_27973 * num(tk_27974)));
(void)({ const Value t49629 = q2_27975; ({ const Value t49630[] = {Value(function(w3102, "", 2, {c2_27879, Value(A3_27976)}, 2))}; invoke(t49629, NM(21), SITE(31293), t49630, uint32_t(1)); }); });
{ double i_27980 = (num(lengthOf(q2_27975, SITE(31294))) - 1.0);
for (; (i_27980 >= 0.0); (i_27980 = (i_27980 - 1.0))) {
(void)({ const Value t49632 = c2_27879; ({ const Value t49633[] = {element(element(q2_27975, i_27980), 0.0), ({ Value t49634 = element(element(q2_27975, i_27980), 1.0); add(t49634, Value((num(element(element(q2_27975, i_27980), 3.0)) * B14_27977))); })}; invoke(t49632, NM(276), SITE(31295), t49633, uint32_t(2)); }); });
} }
(void)({ const Value t49635 = c2_27879; invoke(t49635, NM(277), SITE(31296), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 103404
Value w3158(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_28469 = c.fn->held_()[0]; const double a2_28470 = num(c.fn->held_()[1]); const double w_28481 = num(c.fn->held_()[2]); const Value h4_28471 = c.fn->held_()[3]; const Value K2_28468 = c.fn->held_()[4];  Value d_28498 = c[0]; Value share9_28499 = c[1]; 
return ({ const Value t50806 = P15_28469; ({ const Value t50807[] = {listed({listed({Value((a2_28470 - ({ double t50808 = ((num(d_28498) * w_28481) * 0.3); (t50808 * num(get(P15_28469, NM(370), SITE(31975)))); }))), Value(0.0)}), listed({Value((a2_28470 - ({ double t50809 = ((num(d_28498) * w_28481) * 0.3); (t50809 * num(get(P15_28469, NM(370), SITE(31976)))); }))), Value((num(h4_28471) * 0.4))}), listed({Value((a2_28470 - ({ double t50810 = ((num(d_28498) * w_28481) * 0.05); (t50810 * num(get(P15_28469, NM(370), SITE(31977)))); }))), Value((num(h4_28471) * 0.7))}), listed({Value((a2_28470 - ({ double t50811 = ((num(d_28498) * w_28481) * 0.5); (t50811 * num(get(P15_28469, NM(370), SITE(31978)))); }))), Value((num(h4_28471) * 0.42))}), listed({Value((a2_28470 - ({ double t50812 = ((num(d_28498) * w_28481) * 0.84); (t50812 * num(get(P15_28469, NM(370), SITE(31979)))); }))), Value((num(h4_28471) * 0.3))}), listed({Value((a2_28470 - ({ double t50813 = ((num(d_28498) * w_28481) * 0.84); (t50813 * num(get(P15_28469, NM(370), SITE(31980)))); }))), Value(0.0)})}), ({ const Value t50814[] = {K2_28468, Value(((0.14 * num(get(get(K2_28468, NM(207), SITE(31981)), NM(575), SITE(31982)))) * num(share9_28499)))}; call(G.shade7_3255, undefined, t50814, uint32_t(2)); }), Value(false)}; invoke(t50806, NM(562), SITE(31983), t50807, uint32_t(3)); }); });
}
// skyline3 103512
Value w3171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28615 = c[0]; Value z_28616 = c[1]; Value i0_28617 = c[2]; Value N8_28618 = c[3]; Value x02_28619 = c[4]; Value dx_28620 = c[5]; Value SP_28621 = c[6]; Value Y_28622 = c[7]; 
const Value t51031 = K2_28615; needObject(t51031); Value c2_28623 = get(t51031, NM(186), SITE(32125)); Value L5_28624 = get(t51031, NM(207), SITE(32126)); Value css12_28625 = get(t51031, NM(555), SITE(32127)); Value mixc18_28626 = get(t51031, NM(556), SITE(32128)); Value tone3_28627 = get(t51031, NM(372), SITE(32129)); Value sd_28628 = get(get(K2_28615, NM(500), SITE(32130)), NM(492), SITE(32131)); double G22_28629 = (less(z_28616, Value(1500.0), 1) ? 46.0 : (less(z_28616, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28630 = ({ Value t51032 = get(K2_28615, NM(116), SITE(32132)); (num(t51032) / num(add(z_28616, get(K2_28615, NM(587), SITE(32133))))); }); Value q0_28631 = ({ const Value t51033 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51034[] = {Value(function(w3172, "", 1, {css12_28625, mixc18_28626, tone3_28627, z_28616, L5_28624}, 2))}; invoke(t51033, NM(16), SITE(32134), t51034, uint32_t(1)); }); }); Value ink2_28632 = ({ const Value t51035[] = {get(K2_28615, NM(49), SITE(32135)), Value((0.4 * (1.0 - num(({ const Value t51036 = K2_28615; ({ const Value t51037[] = {z_28616}; invoke(t51036, NM(589), SITE(32136), t51037, uint32_t(1)); }); })))))}; call(css12_28625, undefined, t51035, uint32_t(2)); });
(void)({ const double t51038 = 0.7; set(c2_28623, NM(290), Value(t51038), SITE(32137)); t51038; });
{ Box* i_28634 = box(Value((std::floor(((num(i0_28617) * num(dx_28620)) / G22_28629)) - 1.0)));
for (bool t51039 = false;; t51039 = true) { if (t51039) { i_28634 = box(i_28634->v); (i_28634->v = Value((num(i_28634->v) + 1.0)));
 } if (!({ Value t51040 = i_28634->v; less(t51040, Value((std::ceil(((num(add(i0_28617, N8_28618)) * num(dx_28620)) / G22_28629)) + 1.0)), 2); })) break;
{
double X_28636 = (num(i_28634->v) * G22_28629); double on14_28637 = ({ Value t51045 = ({ const Value t51041 = get(K2_28615, NM(500), SITE(32138)); ({ const Value t51042[] = {Value(X_28636), Value(function(w3174, "", 1, {}, 2))}; invoke(t51041, NM(267), SITE(32139), t51042, uint32_t(2)); }); }); (num(t51045) * (0.35 + (0.65 * num(({ const Value t51043[] = {({ const Value t51044[] = {sd_28628, add(Value(2341.0), z_28616), Value((X_28636 / 900.0))}; call(G.noise_269, undefined, t51044, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51043, uint32_t(3)); }))))); });
if (((on14_28637 < 0.12) || less(f3173(0.0, sd_28628, z_28616, i_28634), Value(0.82), 1))) {
continue;
}
double h4_28638 = (({ double t51047 = (16.0 + (40.0 * num(f3173(1.0, sd_28628, z_28616, i_28634)))); (t51047 + ({ double t51046 = (less(z_28616, Value(600.0), 1) ? 190.0 : 70.0); (t51046 * Jpow(num(f3173(2.0, sd_28628, z_28616, i_28634)), 4.0)); })); }) * on14_28637); double w_28639 = (16.0 + (18.0 * num(f3173(3.0, sd_28628, z_28616, i_28634)))); Value x_28640 = ({ const Value t51048 = K2_28615; ({ const Value t51049[] = {Value(X_28636), z_28616}; invoke(t51048, NM(592), SITE(32140), t51049, uint32_t(2)); }); }); Value y_28641 = add(element(Y_28622, ({ const Value t51050[] = {Value(Jround(((num(x_28640) - num(x02_28619)) / num(SP_28621)))), Value(0.0), Value((num(N8_28618) - 1.0))}; call(G.clamp4_264, undefined, t51050, uint32_t(3)); })), Value(2.0));
if ((((less(x_28640, get(K2_28615, NM(595), SITE(32141)), 1) || ({ Value t51051 = add(x_28640, Value((w_28639 * m3_28630))); less(t51051, get(get(K2_28615, NM(476), SITE(32142)), NM(7), SITE(32143)), 0); })) || ((h4_28638 * m3_28630) < 2.0)) || (less(({ const Value t51052 = get(K2_28615, NM(104), SITE(32144)); ({ const Value t51053[] = {Value(X_28636), z_28616}; invoke(t51052, NM(81), SITE(32145), t51053, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51054 = get(K2_28615, NM(500), SITE(32146)); ({ const Value t51055[] = {Value(X_28636)}; invoke(t51054, NM(42), SITE(32147), t51055, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51056[] = {K2_28615, glue({TX(1718), z_28616, TX(115), i_28634->v}), x_28640, y_28641, Value(m3_28630), listed({Value(((-3.0) / m3_28630)), Value((h4_28638 + (3.0 / m3_28630))), Value((w_28639 + (3.0 / m3_28630))), Value((3.0 / m3_28630))}), Value(function(w3175, "", 1, {q0_28631, y_28641, Value(h4_28638), Value(m3_28630), x_28640, Value(w_28639), ink2_28632, sd_28628, Value(reinterpret_cast<uint64_t>(i_28634), 0), z_28616, L5_28624, css12_28625}, 2)), Value(function(w3176, "", 0, {}, 2))}; call(G.kept8_2610, undefined, t51056, uint32_t(8)); });
}
} }
return undefined;
}
// function 105158
Value w3215(const Call& c) { (void)c;   const Value world_29001 = c.fn->held_()[0]; const Value K2_28988 = c.fn->held_()[1];  Value q2_29017 = c[0]; 
return Value((less(f3214(q2_29017, world_29001, K2_28988), Value(6000.0), 0) ? 1.0 : 0.0));
}
// out10 109480
bool f3270(double X_29534, Value gone2_29529, double G22_29523) { 
return (std::fabs((X_29534 - num(gone2_29529))) < (G22_29523 * 1.2));
}
// lev 109517
Value f3272(Value X_29568, Value K2_29545, Value world_29552) { 
return ({ Value t53062 = ({ Value t53057; t53057 = ({ const Value t53059 = get(({ Value t53058 = get(K2_29545, NM(646), SITE(33205)); element(t53058, get(K2_29545, NM(647), SITE(33206))); }), NM(701), SITE(33207)); if (t53059.none()) goto L53056; get(t53059, NM(702), SITE(33208)); }); L53056: t53057; }); add(t53062, Value(Jmax(0.0, (num(({ const Value t53060 = world_29552; ({ const Value t53061[] = {X_29568}; invoke(t53060, NM(42), SITE(33209), t53061, uint32_t(1)); }); })) - 5.5)))); });
}
// stop2 115077
Value f3376(Value k_30562, Value dir_30563, Value free4_30564, Value shut3_30526, Value q2_30529, Box* S44_30530, Value under13_30537) { 
return ({ const Value t55541 = shut3_30526; ({ const Value t55542[] = {made(SHAPE(545), {({ Value t55543 = element(get(q2_30529, NM(1710), SITE(34611)), k_30562); add(t55543, Value((num(dir_30563) * 1.2))); }), Value(0.0), Value(less(dir_30563, Value(0.0), 1)), Value(less(dir_30563, Value(0.0), 0)), free4_30564, made(SHAPE(181), {Value(function(w3377, "has", 1, {free4_30564, Value(reinterpret_cast<uint64_t>(S44_30530), 0), k_30562, under13_30537}, 2))})})}; invoke(t55541, NM(2), SITE(34612), t55542, uint32_t(1)); }); });
}
// soon2 115122
bool f3382(Value k_30591, Value q2_30529, Value me_30521, Box* A3_30523, bool idle5_30544, Box* tail4_30541, double u_30542) { 
double x_30592 = ({ double t55578 = ({ Value t55577 = element(get(q2_30529, NM(1710), SITE(34636)), k_30591); (num(t55577) - num(get(me_30521, NM(103), SITE(34637)))); }); (t55578 * num(get(A3_30523->v, NM(370), SITE(34638)))); });
return ((idle5_30544 && (std::fabs(x_30592) < 60.0)) || ((x_30592 > ((-8.0) - num(get(me_30521, NM(85), SITE(34639))))) && less(Value(x_30592), add(add(tail4_30541->v, Value((u_30542 * 7.0))), Value(16.0)), 0)));
}
// roofAt 115384
double f3395(Value h4_30668, Value X_30669, Value z_30670, Value sd_30671) { Globals& G = *now_; 
double rag_30672 = ({ double t55619 = (6.0 + (num(z_30670) * 0.035)); (t55619 * num(({ const Value t55616[] = {sd_30671, Value(7010.0), Value(({ double t55618 = ({ double t55617 = Jmod(num(get(h4_30668, NM(492), SITE(34673))), 97.0); (t55617 + (num(z_30670) / 60.0)); }); (t55618 + (num(X_30669) / (30.0 + (num(z_30670) * 0.12)))); }))}; call(G.noise_269, undefined, t55616, uint32_t(3)); }))); }); double d_30673 = ({ double t55624 = ((({ double t55620 = (num(X_30669) - num(get(h4_30668, NM(60), SITE(34674)))); Jmin(t55620, (num(get(h4_30668, NM(129), SITE(34675))) - num(X_30669))); }) + rag_30672) - 4.0); (t55624 - (less(z_30670, Value(40.0), 1) ? ({ double t55623 = (num(z_30670) * 0.05); (t55623 * (0.5 + (0.5 * num(({ const Value t55621[] = {sd_30671, Value(7011.0), Value(({ double t55622 = Jmod(num(get(h4_30668, NM(492), SITE(34676))), 89.0); (t55622 + (num(z_30670) / 90.0)); }))}; call(G.noise_269, undefined, t55621, uint32_t(3)); }))))); }) : 0.0)); });
if ((d_30673 <= 0.0)) {
return (-9.0);
}
double side8_30674 = (1.0 - std::exp(((-d_30673) / (equal(get(h4_30668, NM(83), SITE(34677)), TX(2295)) ? 46.0 : 62.0)))); double u_30675 = (num(z_30670) / num(get(h4_30668, NM(64), SITE(34678)))); double arch4_30676 = (equal(get(h4_30668, NM(83), SITE(34679)), TX(2295)) ? std::sqrt(Jmax(0.12, (1.0 - ((0.86 * u_30675) * u_30675)))) : (1.0 - ((0.28 * u_30675) * u_30675))); double rough_30677 = ({ double t55629 = (1.0 + ({ double t55626 = (equal(get(h4_30668, NM(83), SITE(34680)), TX(2295)) ? 0.1 : 0.055); (t55626 * num(({ const Value t55625[] = {sd_30671, Value(7012.0), add(Value((num(X_30669) / (24.0 + (num(z_30670) * 0.1)))), z_30670)}; call(G.noise_269, undefined, t55625, uint32_t(3)); }))); })); (t55629 + (0.05 * num(({ const Value t55627[] = {sd_30671, Value(7013.0), Value(({ double t55628 = (num(X_30669) / (7.0 + (num(z_30670) * 0.03))); (t55628 + (num(z_30670) * 3.0)); }))}; call(G.noise_269, undefined, t55627, uint32_t(3)); })))); });
return Jmax((-9.0), (5.0 + ((((num(get(h4_30668, NM(227), SITE(34681))) * arch4_30676) * side8_30674) - 4.0) * rough_30677)));
}
// function 116619
Value w3402(const Call& c) { (void)c;     Value v_30732 = c[0]; 
return Value((num(v_30732) * 0.7));
}
// function 118073
Value w3560(const Call& c) { (void)c;   const Value PX_31724 = c.fn->held_()[0]; const double TZ2_31732 = num(c.fn->held_()[1]); const Value PY_31725 = c.fn->held_()[2];  const Value t58215 = listOf(c[0]); Value X_31746 = element(t58215, 0.0); Value H7_31747 = element(t58215, 1.0); 
return listed({({ const Value t58216[] = {X_31746, Value(TZ2_31732)}; call(PX_31724, undefined, t58216, uint32_t(2)); }), ({ const Value t58217[] = {H7_31747, Value(TZ2_31732)}; call(PY_31725, undefined, t58217, uint32_t(2)); })});
}
// function 118261
Value w3579(const Call& c) { (void)c;   const Value q2_31877 = c.fn->held_()[0];  Value v_31888 = c[0]; Value i2_31889 = c[1]; 
return Value((num(add(v_31888, element(q2_31877, i2_31889))) / 2.0));
}
// paint4 122222
Value f3750(Value c2_33116, double al_33134, Value x_33127, double u_33128, Value base11_33131, Value css12_33118, Value rock3_33136, Value mixc18_33119, Value L5_33117, Value d_33130, Value snow2_33137, Value far8_33123, Value K2_33115) { Globals& G = *now_; 
(void)({ const Value t61149 = c2_33116; invoke(t61149, NM(35), SITE(38124), nullptr, uint32_t(0)); });
(void)({ const Value t61150 = c2_33116; const Value t61152 = get(t61150, NM(30), SITE(38125)); const double t61153 = (num(t61152) * al_33134); set(t61150, NM(30), Value(t61153), SITE(38126)); t61153; });
double R6_33150 = 24.0; double n3_33151 = 90.0;
(void)({ const Value t61154 = c2_33116; invoke(t61154, NM(119), SITE(38127), nullptr, uint32_t(0)); });
{ double i_33157 = 0.0;
for (; (i_33157 <= n3_33151); (i_33157 = (i_33157 + 1.0))) {
(void)({ const Value t61156 = c2_33116; const Value t61157 = element(t61156, (truthy(i_33157) ? TX(257) : TX(258))); ({ const Value t61158[] = {add(x_33127, Value((f3751(i_33157, n3_33151, R6_33150) * u_33128))), Value(f3748((f3749(Value(f3751(i_33157, n3_33151, R6_33150)), far8_33123) - 380.0), base11_33131, u_33128))}; call(t61157, t61156, t61158, uint32_t(2)); }); });
} }
(void)({ const Value t61159 = c2_33116; ({ const Value t61160[] = {add(x_33127, Value((R6_33150 * u_33128))), add(base11_33131, Value(40.0))}; invoke(t61159, NM(276), SITE(38128), t61160, uint32_t(2)); }); });
(void)({ const Value t61161 = c2_33116; ({ const Value t61162[] = {Value((num(x_33127) - (R6_33150 * u_33128))), add(base11_33131, Value(40.0))}; invoke(t61161, NM(276), SITE(38129), t61162, uint32_t(2)); }); });
(void)({ const Value t61163 = c2_33116; invoke(t61163, NM(277), SITE(38130), nullptr, uint32_t(0)); });
Value g_33153 = ({ const Value t61164 = c2_33116; ({ const Value t61165[] = {Value(0.0), Value(f3748(3400.0, base11_33131, u_33128)), Value(0.0), add(base11_33131, Value(6.0))}; invoke(t61164, NM(301), SITE(38131), t61165, uint32_t(4)); }); });
(void)({ const Value t61166 = g_33153; ({ const Value t61167[] = {Value(0.0), ({ const Value t61168[] = {rock3_33136}; call(css12_33118, undefined, t61168, uint32_t(1)); })}; invoke(t61166, NM(45), SITE(38132), t61167, uint32_t(2)); }); });
(void)({ const Value t61169 = g_33153; ({ const Value t61170[] = {Value(0.6), ({ const Value t61171[] = {({ const Value t61172[] = {rock3_33136, get(L5_33117, NM(579), SITE(38133)), Value(0.12)}; call(mixc18_33119, undefined, t61172, uint32_t(3)); })}; call(css12_33118, undefined, t61171, uint32_t(1)); })}; invoke(t61169, NM(45), SITE(38134), t61170, uint32_t(2)); }); });
(void)({ const Value t61173 = g_33153; ({ const Value t61174[] = {Value(1.0), ({ const Value t61175[] = {({ const Value t61176[] = {rock3_33136, get(L5_33117, NM(579), SITE(38135)), Value(0.55)}; call(mixc18_33119, undefined, t61176, uint32_t(3)); })}; call(css12_33118, undefined, t61175, uint32_t(1)); })}; invoke(t61173, NM(45), SITE(38136), t61174, uint32_t(2)); }); });
(void)({ const Value t61177 = g_33153; set(c2_33116, NM(27), t61177, SITE(38137)); t61177; });
(void)({ const Value t61178 = c2_33116; invoke(t61178, NM(204), SITE(38138), nullptr, uint32_t(0)); });
Value line10_33154 = ({ const Value t61179[] = {d_33130}; call(G.snowOn2_3948, undefined, t61179, uint32_t(1)); });
if (less(line10_33154, Value(3780.0), 0)) {
{
(void)({ const Value t61180 = c2_33116; invoke(t61180, NM(119), SITE(38139), nullptr, uint32_t(0)); });
Value l_33158 = Value(array());
{ double i_33159 = 0.0;
for (; (i_33159 <= n3_33151); (i_33159 = (i_33159 + 1.0))) {
{
double r4_33160 = f3751(i_33159, n3_33151, R6_33150);
if (({ double t61182 = f3749(Value(r4_33160), far8_33123); (t61182 > (num(line10_33154) - 260.0)); })) {
(void)({ const Value t61183 = l_33158; ({ const Value t61184[] = {Value(r4_33160)}; invoke(t61183, NM(2), SITE(38140), t61184, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33158, SITE(38141)), Value(2.0), 1)) {
{
(void)({ const Value t61185 = l_33158; ({ const Value t61186[] = {Value(function(w3752, "", 2, {c2_33116, x_33127, Value(u_33128), far8_33123, base11_33131}, 2))}; invoke(t61185, NM(21), SITE(38142), t61186, uint32_t(1)); }); });
Value a2_33161 = element(l_33158, 0.0); Value b_33162 = ({ const Value t61187 = l_33158; ({ const Value t61188[] = {Value((-1.0))}; invoke(t61187, NM(81), SITE(38143), t61188, uint32_t(1)); }); }); double k_33163 = 46.0;
{ double i_33166 = k_33163;
for (; (i_33166 >= 0.0); (i_33166 = (i_33166 - 1.0))) {
{
Value r4_33167 = ({ const Value t61190[] = {a2_33161, b_33162, Value((i_33166 / k_33163))}; call(G.mix3_265, undefined, t61190, uint32_t(3)); }); double t_33168 = (truthy(double(i32(i_33166) & i32(1.0))) ? 1.0 : 0.0); double h4_33169 = ({ double t61194 = f3749(r4_33167, far8_33123); Jmin(t61194, num(({ Value t61193 = add(line10_33154, Value(((truthy(t_33168) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61191[] = {Value(9.0), Value(i_33166)}; call(G.hash_268, undefined, t61191, uint32_t(2)); }))))))); add(t61193, Value((160.0 * num(({ const Value t61192[] = {Value(3.0), Value(8.0), Value((num(r4_33167) * 2.0))}; call(G.noise_269, undefined, t61192, uint32_t(3)); }))))); }))); });
(void)({ const Value t61195 = c2_33116; ({ const Value t61196[] = {add(x_33127, Value(({ double t61198 = (num(r4_33167) * u_33128); (t61198 * num(({ const Value t61197[] = {Value(0.9), Value(1.0), Value(t_33168)}; call(G.mix3_265, undefined, t61197, uint32_t(3)); }))); }))), Value(f3748((h4_33169 - 380.0), base11_33131, u_33128))}; invoke(t61195, NM(276), SITE(38144), t61196, uint32_t(2)); }); });
}
} }
(void)({ const Value t61199 = c2_33116; invoke(t61199, NM(277), SITE(38145), nullptr, uint32_t(0)); });
(void)({ const Value t61201 = ({ const Value t61200[] = {snow2_33137}; call(css12_33118, undefined, t61200, uint32_t(1)); }); set(c2_33116, NM(27), t61201, SITE(38146)); t61201; });
(void)({ const Value t61202 = c2_33116; invoke(t61202, NM(204), SITE(38147), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33123)) {
{
(void)({ const Value t61203[] = {({ const Value t61204[] = {K2_33115}; call(G.sunSide_1153, undefined, t61204, uint32_t(1)); }), Value(function(w3753, "", 2, {c2_33116, x_33127, Value(u_33128), base11_33131, css12_33118, mixc18_33119, rock3_33136, L5_33117, far8_33123}, 2))}; call(G.halves_1154, undefined, t61203, uint32_t(2)); });
(void)({ const Value t61205 = c2_33116; invoke(t61205, NM(119), SITE(38148), nullptr, uint32_t(0)); });
{ double i_33174 = 0.0;
for (; (i_33174 < 13.0); (i_33174 = (i_33174 + 1.0))) {
{
double q2_33175 = (((i_33174 / 12.0) * 2.0) - 1.0); double r0_33176 = (q2_33175 * 0.9); double r12_33177 = (q2_33175 * (2.4 + (1.4 * num(({ const Value t61207[] = {Value(4.0), Value(i_33174)}; call(G.hash_268, undefined, t61207, uint32_t(2)); }))))); double h0_33178 = ({ double t61209 = ((f3749(Value(r0_33176), far8_33123) - 380.0) - 250.0); (t61209 - (300.0 * num(({ const Value t61208[] = {Value(5.0), Value(i_33174)}; call(G.hash_268, undefined, t61208, uint32_t(2)); })))); });
(void)({ const Value t61210 = c2_33116; ({ const Value t61211[] = {add(x_33127, Value((r0_33176 * u_33128))), Value(f3748(Jmin(h0_33178, (f3749(Value(r0_33176), far8_33123) - 420.0)), base11_33131, u_33128))}; invoke(t61210, NM(326), SITE(38149), t61211, uint32_t(2)); }); });
(void)({ const Value t61212 = c2_33116; ({ const Value t61213[] = {add(x_33127, Value((r12_33177 * u_33128))), Value(f3748(({ double t61215 = (f3749(Value(r12_33177), far8_33123) - 520.0); Jmin(t61215, ((h0_33178 - 700.0) - (500.0 * num(({ const Value t61214[] = {Value(6.0), Value(i_33174)}; call(G.hash_268, undefined, t61214, uint32_t(2)); }))))); }), base11_33131, u_33128))}; invoke(t61212, NM(276), SITE(38150), t61213, uint32_t(2)); }); });
}
} }
(void)({ const Value t61218 = ({ const Value t61216[] = {({ const Value t61217[] = {rock3_33136, get(L5_33117, NM(13), SITE(38151)), Value(0.5)}; call(mixc18_33119, undefined, t61217, uint32_t(3)); }), Value(0.22)}; call(css12_33118, undefined, t61216, uint32_t(2)); }); set(c2_33116, NM(289), t61218, SITE(38152)); t61218; });
(void)({ const double t61219 = 0.9; set(c2_33116, NM(290), Value(t61219), SITE(38153)); t61219; });
(void)({ const Value t61220 = c2_33116; invoke(t61220, NM(291), SITE(38154), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61221 = c2_33116; invoke(t61221, NM(40), SITE(38155), nullptr, uint32_t(0)); });
return undefined;
}
// function 123398
Value w3862(const Call& c) { (void)c;   const Value K2_33983 = c.fn->held_()[0];  Value q2_34002 = c[0]; 
return ({ const Value t63151 = get(K2_33983, NM(500), SITE(39132)); ({ const Value t63152[] = {q2_34002}; invoke(t63151, NM(42), SITE(39133), t63152, uint32_t(1)); }); });
}
// cardealer 124547
Value f3965(Value K2_34756, Value i_34757, Value T6_34758) { Globals& G = *now_; 
Value P15_34759 = ({ const Value t65190[] = {K2_34756, T6_34758}; call(G.at10_4012, undefined, t65190, uint32_t(2)); }); const Value t65191 = K2_34756; needObject(t65191); Value L5_34760 = get(t65191, NM(207), SITE(40085)); Value f3_34761 = ({ const Value t65192[] = {K2_34756}; call(G.near6_3171, undefined, t65192, uint32_t(1)); }); Value s2_34762 = get(i_34757, NM(492), SITE(40086)); Value q2_34763 = ({ Value t65194 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t65194, ({ const Value t65193[] = {s2_34762, Value(3.0)}; call(G.mod2_3958, undefined, t65193, uint32_t(2)); })); });
(void)({ const Value t65195 = P15_34759; ({ const Value t65196[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t65197[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_34761, undefined, t65197, uint32_t(1)); })}; invoke(t65195, NM(476), SITE(40087), t65196, uint32_t(5)); }); });
(void)({ const Value t65198 = P15_34759; ({ const Value t65199[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t65200 = K2_34756; ({ const Value t65201[] = {({ const Value t65202 = K2_34756; ({ const Value t65203[] = {({ const Value t65204 = K2_34756; ({ const Value t65205[] = {({ const Value t65206 = L5_34760; ({ const Value t65207[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t65206, NM(193), SITE(40088), t65207, uint32_t(1)); }); }), get(L5_34760, NM(579), SITE(40089)), Value(0.3)}; invoke(t65204, NM(556), SITE(40090), t65205, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t65208[] = {K2_34756}; call(G.eve3_3904, undefined, t65208, uint32_t(1)); })))))}; invoke(t65202, NM(556), SITE(40091), t65203, uint32_t(3)); }); })}; invoke(t65200, NM(555), SITE(40092), t65201, uint32_t(1)); }); })}; invoke(t65198, NM(476), SITE(40093), t65199, uint32_t(5)); }); });
(void)({ const Value t65209 = P15_34759; ({ const Value t65210[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t65211[] = {K2_34756, q2_34763, Value(0.8)}; call(G.lit6_3906, undefined, t65211, uint32_t(3)); })}; invoke(t65209, NM(476), SITE(40094), t65210, uint32_t(5)); }); });
(void)({ const Value t65212 = P15_34759; ({ const Value t65213[] = {TX(2527), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t65214 = K2_34756; ({ const Value t65215[] = {G.WHITE25_3884, Value(0.97)}; invoke(t65214, NM(555), SITE(40095), t65215, uint32_t(2)); }); })}; invoke(t65212, NM(39), SITE(40096), t65213, uint32_t(5)); }); });
Value l_34764 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t65216(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t65216.next();) { Value a2_34765 = t65216.now();
(void)({ const Value t65217 = P15_34759; ({ const Value t65218[] = {listed({listed({listed({a2_34765, Value(0.0)}), listed({a2_34765, Value(7.0)})})}), ({ const Value t65219[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_34761, undefined, t65219, uint32_t(1)); }), Value(1.4)}; invoke(t65217, NM(210), SITE(40097), t65218, uint32_t(3)); }); });
}
{ double e_34766 = 0.0;
for (; (e_34766 < 22.0); (e_34766 = (e_34766 + 1.0))) {
{
double u_34767 = (e_34766 / 21.0); Value x_34768 = ({ const Value t65221[] = {element(element(l_34764, 0.0), 0.0), element(element(l_34764, 1.0), 0.0), Value(u_34767)}; call(G.mix3_265, undefined, t65221, uint32_t(3)); }); double y_34769 = (6.9 - (0.8 * std::fabs(std::sin(((u_34767 * M_PI) * 2.0))))); double d_34770 = (0.14 * std::sin(({ double t65222 = (num(get(K2_34756, NM(502), SITE(40098))) * 3.0); (t65222 + e_34766); })));
(void)({ const Value t65223 = P15_34759; ({ const Value t65224[] = {listed({listed({Value((num(x_34768) - 0.3)), Value(y_34769)}), listed({add(x_34768, Value(0.3)), Value(y_34769)}), listed({add(x_34768, Value(d_34770)), Value((y_34769 - 0.7))})}), ({ const Value t65225[] = {({ Value t65226 = G.BAND_3891; element(t65226, Jmod(e_34766, 6.0)); })}; call(f3_34761, undefined, t65225, uint32_t(1)); }), Value(false)}; invoke(t65223, NM(562), SITE(40099), t65224, uint32_t(3)); }); });
}
} }
(void)({ const Value t65227[] = {K2_34756, i_34757, Value((-13.0)), Value(14.0), Value((num(get(i_34757, NM(493), SITE(40100))) - 0.6)), Value((num(get(i_34757, NM(493), SITE(40101))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_4013, undefined, t65227, uint32_t(7)); });
{ double e_34771 = 0.0;
for (; (e_34771 < 4.0); (e_34771 = (e_34771 + 1.0))) {
{
(void)({ const Value t65229[] = {K2_34756, Value(({ double t65230 = (num(get(i_34757, NM(103), SITE(40102))) - 9.0); (t65230 + (e_34771 * 6.4)); })), Value((num(get(i_34757, NM(493), SITE(40103))) - 3.6)), ({ Value t65232 = listed({TX(2437), TX(2438), TX(137), TX(2440), TX(2528)}); element(t65232, ({ const Value t65231[] = {add(s2_34762, Value(e_34771)), Value(5.0)}; call(G.mod2_3958, undefined, t65231, uint32_t(2)); })); }), Value(1.0), add(s2_34762, Value((e_34771 * 3.0)))}; call(G.park3_4015, undefined, t65229, uint32_t(6)); });
}
} }
{ double e_34772 = 0.0;
for (; (e_34772 < 3.0); (e_34772 = (e_34772 + 1.0))) {
(void)({ double t65235 = (8.0 + (e_34772 * 1.4)); f3966(K2_34756, P15_34759, t65235, 3.0, q2_34763, ({ Value t65234 = listed({TX(2529), TX(2530), TX(2531)}); element(t65234, e_34772); }), undefined); });
} }
return undefined;
}
Value w3965(const Call& c) { (void)c;  return Value(f3965(c[0], c[1], c[2])); }
// X 124854
double f3992(double u_34993, double a2_34976, Value L__34984, Value w_34980) { Globals& G = *now_; 
return ((a2_34976 + 0.15) + ({ double t65966 = (num(L__34984) * u_34993); (t65966 * num(({ const Value t65965[] = {Value(0.42), Value(1.0), w_34980}; call(G.mix3_265, undefined, t65965, uint32_t(3)); }))); }));
}
// function 129119
Value w4042(const Call& c) { (void)c;   const Value kind3_35428 = c.fn->held_()[0];  Value q2_35444 = c[0]; 
return ({ const Value t66820 = element(q2_35444, kind3_35428); truthy(t66820) ? t66820 : Value(0.0); });
}
// r4 130046
Value f4208(double e_36493, double key7_36476, Box* i_36477) { Globals& G = *now_; 
return ({ const Value t68503[] = {Value(key7_36476), Value((1840.0 + e_36493)), i_36477->v}; call(G.hash_268, undefined, t68503, uint32_t(3)); });
}
// place9 130417
Value f4269(Value u_37040, Value o_37041, Value dir_37042, Value A3_37031, Value along4_37034, Value road7_37036, Value X_37024) { 
Value q2_37043 = Value(function(w4270, "q2", 1, {A3_37031, along4_37034, u_37040, road7_37036, o_37041, dir_37042}, 2));
(void)({ const Value t69413 = X_37024; set(q2_37043, NM(477), t69413, SITE(42843)); t69413; });
return q2_37043;
}
// p 130982
Value f4328(Value e_37435, double y_37436, double y02_37428, double r12_37433, double r0_37427, Value a2_37424, Value s2_37425, double o_37426) { 
double r4_37437 = ((y_37436 > y02_37428) ? r12_37433 : r0_37427);
return ({ const Value t70035[] = {add(s2_37425, Value((r4_37437 * std::cos(((num(add(e_37435, Value(0.5))) / 4.0) * M_PI))))), Value((o_37426 + (r4_37437 * std::sin(((num(add(e_37435, Value(0.5))) / 4.0) * M_PI))))), Value(y_37436)}; call(a2_37424, undefined, t70035, uint32_t(3)); });
}
// F6 131880
Value f4369(Value e_37786, Value C7_37759, Value sc_37751, Value m3_37755, Value dir_37756, Value out10_37753) { 
Value p_37787 = ({ const Value t70679 = C7_37759; ({ const Value t70680[] = {e_37786}; invoke(t70679, NM(75), SITE(43636), t70680, uint32_t(1)); }); });
if (!truthy(p_37787)) {
{
(void)(p_37787 = ({ const Value t70681 = sc_37751; ({ const Value t70682[] = {add(m3_37755, Value((num(dir_37756) * num(e_37786)))), out10_37753}; invoke(t70681, NM(178), SITE(43637), t70682, uint32_t(2)); }); }));
(void)({ const Value t70683 = C7_37759; ({ const Value t70684[] = {e_37786, p_37787}; invoke(t70683, NM(76), SITE(43638), t70684, uint32_t(2)); }); });
}
}
return p_37787;
}
// free4 132247
bool f4416(Value e_38181, Value s2_38182, Value list5_37918) { 
return !truthy(({ const Value t71330 = list5_37918; ({ const Value t71331[] = {Value(function(w4417, "", 1, {e_38181, s2_38182}, 2))}; invoke(t71330, NM(73), SITE(43946), t71331, uint32_t(1)); }); }));
}
// depth 137314
Value f4583(Value s2_39526, Value H7_39527) { Globals& G = *now_; 
const Value t73459 = s2_39526; needObject(t73459); Value w_39528 = get(t73459, NM(4), SITE(45184)); Value h4_39529 = get(t73459, NM(140), SITE(45185)); Value r4_39530 = get(t73459, NM(565), SITE(45186)); bool apex_39531 = (({ Value t73460 = get(s2_39526, NM(13), SITE(45187)); less(t73460, Value((0.3 * num(get(s2_39526, NM(433), SITE(45188))))), 0); }) && less(lengthOf(get(s2_39526, NM(124), SITE(45189)), SITE(45190)), Value(4.0), 1));
Value dome3_39532 = ({ const Value t73467 = ({ const Value t73464 = ({ const Value t73463 = ({ const Value t73461 = r4_39530; !truthy(t73461) ? t73461 : get(r4_39530, NM(15), SITE(45191)); }); !truthy(t73463) ? t73463 : Value(({ Value t73462 = get(r4_39530, NM(140), SITE(45192)); less(t73462, Value((0.62 * num(get(r4_39530, NM(4), SITE(45193))))), 0); })); }); !truthy(t73464) ? t73464 : Value(less(h4_39529, Value((1.4 * num(w_39528))), 1)); }); !truthy(t73467) ? t73467 : Value(({ Value t73466 = ({ const Value t73465[] = {Value((num(get(r4_39530, NM(4), SITE(45194))) - num(w_39528)))}; call(G.abs10_4496, undefined, t73465, uint32_t(1)); }); less(t73466, Value((0.25 * num(w_39528))), 0); })); });
bool cone6_39533 = ((((((!truthy(r4_39530) && !truthy(get(s2_39526, NM(1266), SITE(45195)))) && less(w_39528, Value(11.0), 0)) && less(h4_39529, Value((0.85 * num(w_39528))), 1)) && ({ Value t73468 = get(s2_39526, NM(13), SITE(45196)); less(t73468, Value((0.2 * num(w_39528))), 0); })) && less(lengthOf(get(s2_39526, NM(124), SITE(45197)), SITE(45198)), Value(9.0), 0)) && less(get(s2_39526, NM(204), SITE(45199)), Value(0.62), 0));
(void)({ const Value t73485 = (truthy(({ const Value t73484 = ({ const Value t73472 = ({ const Value t73470 = ({ const Value t73469 = get(s2_39526, NM(570), SITE(45200)); truthy(t73469) ? t73469 : dome3_39532; }); truthy(t73470) ? t73470 : Value(cone6_39533); }); truthy(t73472) ? t73472 : Value(((({ Value t73471 = get(H7_39527, NM(15), SITE(45201)); !equal(t73471, ({ 0.0; undefined; })); }) && less(h4_39529, get(H7_39527, NM(15), SITE(45202)), 3)) && less(w_39528, Value(200.0), 0))); }); truthy(t73484) ? t73484 : ({ const Value t73483 = ({ const Value t73481 = ({ const Value t73480 = ({ const Value t73474 = ({ const bool t73473 = !less(get(H7_39527, NM(15), SITE(45203)), h4_39529, 1); !t73473 ? Value(t73473) : get(s2_39526, NM(15), SITE(45204)); }); !truthy(t73474) ? t73474 : Value(!equal(get(s2_39526, NM(1869), SITE(45205)), TX(2611))); }); !truthy(t73480) ? t73480 : Value(({ Value t73479 = ({ const Value t73475[] = {Value(({ Value t73478 = ({ Value t73476 = get(s2_39526, NM(321), SITE(45206)); add(t73476, get(s2_39526, NM(322), SITE(45207))); }); (num(t73478) - (2.0 * num(({ const Value t73477[] = {get(s2_39526, NM(124), SITE(45208))}; call(G.middle2_4510, undefined, t73477, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73475, uint32_t(1)); }); less(t73479, Value((0.12 * num(w_39528))), 0); })); }); !truthy(t73481) ? t73481 : Value(!((equal(get(s2_39526, NM(1869), SITE(45209)), TX(500)) && less(w_39528, Value(14.0), 1)) && less(w_39528, Value((1.5 * num(h4_39529))), 1))); }); !truthy(t73483) ? t73483 : Value(({ Value t73482 = get(s2_39526, NM(13), SITE(45210)); less(t73482, Value((num(get(s2_39526, NM(433), SITE(45211))) * 1.05)), 0); })); }); })) ? TX(143) : TX(2613)); set(s2_39526, NM(83), t73485, SITE(45212)); t73485; });
if (truthy(({ const bool t73488 = equal(get(s2_39526, NM(1869), SITE(45213)), TX(500)); !t73488 ? Value(t73488) : ({ const Value t73487 = get(H7_39527, NM(1874), SITE(45214)); truthy(t73487) ? t73487 : Value((((({ Value t73486 = get(s2_39526, NM(13), SITE(45215)); less(t73486, Value((1.03 * num(get(s2_39526, NM(433), SITE(45216))))), 1); }) && less(w_39528, Value((2.6 * num(h4_39529))), 1)) && less(w_39528, Value(5.0), 1)) && !truthy(r4_39530))); }); }))) {
{
(void)({ const Value t73489 = TX(2614); set(s2_39526, NM(83), t73489, SITE(45217)); t73489; });
(void)({ const Value t73492 = ({ const Value t73491 = get(H7_39527, NM(1074), SITE(45218)); truthy(t73491) ? t73491 : ({ const Value t73490[] = {Value((0.2 * num(w_39528))), Value(1.5), Value(34.0)}; call(G.clamp4_264, undefined, t73490, uint32_t(3)); }); }); set(s2_39526, NM(1074), t73492, SITE(45219)); t73492; });
return undefined;
}
}
if (truthy(({ const bool t73503 = (!truthy(r4_39530) && equal(get(s2_39526, NM(1869), SITE(45220)), TX(500))); !t73503 ? Value(t73503) : ({ const Value t73502 = ({ const Value t73500 = ({ const Value t73494 = ({ const Value t73493 = get(H7_39527, NM(1461), SITE(45221)); !truthy(t73493) ? t73493 : Value(less(h4_39529, get(H7_39527, NM(1461), SITE(45222)), 3)); }); !truthy(t73494) ? t73494 : Value(less(w_39528, Value(24.0), 1)); }); truthy(t73500) ? t73500 : ({ const Value t73499 = ({ const Value t73497 = ({ const Value t73496 = ({ const Value t73495[] = {get(s2_39526, NM(186), SITE(45223))}; call(G.green4_4503, undefined, t73495, uint32_t(1)); }); !truthy(t73496) ? t73496 : Value(less(w_39528, Value(30.0), 1)); }); !truthy(t73497) ? t73497 : Value(less(h4_39529, Value(4.0), 1)); }); !truthy(t73499) ? t73499 : Value(({ Value t73498 = get(s2_39526, NM(13), SITE(45224)); less(t73498, Value((0.93 * num(get(s2_39526, NM(433), SITE(45225))))), 0); })); }); }); truthy(t73502) ? t73502 : Value((((less(w_39528, Value(14.0), 1) && less(get(s2_39526, NM(204), SITE(45226)), Value(0.56), 0)) && ({ Value t73501 = get(s2_39526, NM(13), SITE(45227)); less(t73501, Value((0.12 * num(w_39528))), 0); })) && less(lengthOf(get(s2_39526, NM(124), SITE(45228)), SITE(45229)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t73504 = TX(1081); set(s2_39526, NM(83), t73504, SITE(45230)); t73504; });
(void)({ const Value t73507 = ({ const Value t73506 = get(H7_39527, NM(1074), SITE(45231)); truthy(t73506) ? t73506 : ({ const Value t73505[] = {Value((((less(get(s2_39526, NM(204), SITE(45232)), Value(0.56), 0) || (less(get(s2_39526, NM(204), SITE(45233)), Value(0.64), 0) && less(lengthOf(get(s2_39526, NM(124), SITE(45234)), SITE(45235)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_39528))), Value(10.0), Value(260.0)}; call(G.clamp4_264, undefined, t73505, uint32_t(3)); }); }); set(s2_39526, NM(1074), t73507, SITE(45236)); t73507; });
return undefined;
}
}
if (equal(get(s2_39526, NM(83), SITE(45237)), TX(143))) {
(void)({ const Value t73508 = w_39528; set(s2_39526, NM(1074), t73508, SITE(45238)); t73508; });
} else {
if (equal(get(s2_39526, NM(1869), SITE(45239)), TX(2611))) {
(void)({ const Value t73510 = ({ const Value t73509 = get(H7_39527, NM(136), SITE(45240)); truthy(t73509) ? t73509 : Value(0.3); }); set(s2_39526, NM(1074), t73510, SITE(45241)); t73510; });
} else {
if (equal(get(s2_39526, NM(1869), SITE(45242)), TX(1987))) {
(void)({ const Value t73511 = w_39528; set(s2_39526, NM(1074), t73511, SITE(45243)); t73511; });
} else {
if (truthy(r4_39530)) {
{
Value rise_39534 = get(r4_39530, NM(140), SITE(45244));
if (truthy(({ const Value t73518 = ({ const Value t73512 = get(r4_39530, NM(15), SITE(45245)); !truthy(t73512) ? t73512 : Value(less(get(r4_39530, NM(4), SITE(45246)), Value(26.0), 0)); }); !truthy(t73518) ? t73518 : Value(({ Value t73517 = ({ const Value t73513[] = {Value(({ Value t73516 = ({ Value t73514 = get(r4_39530, NM(321), SITE(45247)); add(t73514, get(r4_39530, NM(322), SITE(45248))); }); (num(t73516) - (2.0 * num(({ const Value t73515[] = {get(r4_39530, NM(124), SITE(45249))}; call(G.middle2_4510, undefined, t73515, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73513, uint32_t(1)); }); less(t73517, Value((0.1 * num(get(r4_39530, NM(4), SITE(45250))))), 0); })); }))) { (void)({ const Value t73519 = TX(143); set(r4_39530, NM(83), t73519, SITE(45251)); t73519; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t73529 = ({ const bool t73523 = ((({ Value t73520 = get(r4_39530, NM(140), SITE(45252)); less(t73520, Value((0.9 * num(get(r4_39530, NM(4), SITE(45253))))), 1); }) && less(get(r4_39530, NM(4), SITE(45254)), Value(26.0), 0)) && ({ Value t73521 = get(r4_39530, NM(13), SITE(45255)); less(t73521, Value((0.9 * num(get(r4_39530, NM(433), SITE(45256))))), 0); })); !t73523 ? Value(t73523) : ({ const Value t73522[] = {r4_39530}; call(G.taper2_4509, undefined, t73522, uint32_t(1)); }); }); !truthy(t73529) ? t73529 : Value(({ Value t73528 = ({ const Value t73524[] = {Value(({ Value t73527 = ({ Value t73525 = get(r4_39530, NM(321), SITE(45257)); add(t73525, get(r4_39530, NM(322), SITE(45258))); }); (num(t73527) - (2.0 * num(({ const Value t73526[] = {get(r4_39530, NM(124), SITE(45259))}; call(G.middle2_4510, undefined, t73526, uint32_t(1)); })))); }))}; call(G.abs10_4496, undefined, t73524, uint32_t(1)); }); less(t73528, Value((0.1 * num(get(r4_39530, NM(4), SITE(45260))))), 0); })); }))) {
(void)({ const Value t73530 = TX(143); set(r4_39530, NM(83), t73530, SITE(45261)); t73530; });
}
(void)({ const Value t73533 = ((equal(get(r4_39530, NM(83), SITE(45262)), TX(143)) || (({ Value t73532 = get(r4_39530, NM(13), SITE(45263)); less(t73532, Value((0.24 * num(get(r4_39530, NM(433), SITE(45264))))), 0); }) && (less(w_39528, Value(9.0), 0) || less(h4_39529, Value((1.3 * num(w_39528))), 1)))) ? w_39528 : ({ const Value t73531[] = {Value((2.35 * num(rise_39534))), Value(Jmin(4.2, num(w_39528))), Value(Jmax(6.0, Jmin((1.15 * num(w_39528)), 30.0)))}; call(G.clamp4_264, undefined, t73531, uint32_t(3)); })); set(s2_39526, NM(1074), t73533, SITE(45265)); t73533; });
}
} else {
if (apex_39531) {
(void)({ const Value t73535 = ({ const Value t73534[] = {Value((1.35 * num(w_39528))), Value(3.0), Value(40.0)}; call(G.clamp4_264, undefined, t73534, uint32_t(3)); }); set(s2_39526, NM(1074), t73535, SITE(45266)); t73535; });
} else {
(void)({ const Value t73538 = (less(h4_39529, Value((1.35 * num(w_39528))), 1) ? ({ const Value t73536[] = {w_39528, Value(0.4), Value(55.0)}; call(G.clamp4_264, undefined, t73536, uint32_t(3)); }) : ({ const Value t73537[] = {Value((0.62 * num(w_39528))), Value(1.6), Value((less(w_39528, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_264, undefined, t73537, uint32_t(3)); })); set(s2_39526, NM(1074), t73538, SITE(45267)); t73538; });
}
}
}
}
}
if (truthy(({ const Value t73541 = ({ const Value t73540 = ({ const Value t73539 = get(H7_39527, NM(1666), SITE(45268)); !truthy(t73539) ? t73539 : Value(equal(get(s2_39526, NM(1869), SITE(45269)), TX(500))); }); !truthy(t73540) ? t73540 : Value(equal(get(s2_39526, NM(83), SITE(45270)), TX(2613))); }); !truthy(t73541) ? t73541 : Value(less(w_39528, Value(2.2), 1)); }))) {
(void)({ const double t73543 = ({ Value t73542 = get(s2_39526, NM(1074), SITE(45271)); Jmax(num(t73542), num(get(H7_39527, NM(1666), SITE(45272)))); }); set(s2_39526, NM(1074), Value(t73543), SITE(45273)); t73543; });
}
if (truthy(get(H7_39527, NM(64), SITE(45274)))) {
(void)({ const double t73545 = ({ Value t73544 = get(s2_39526, NM(1074), SITE(45275)); Jmin(num(t73544), num(get(H7_39527, NM(64), SITE(45276)))); }); set(s2_39526, NM(1074), Value(t73545), SITE(45277)); t73545; });
}
if (truthy(({ const Value t73546 = get(H7_39527, NM(1074), SITE(45278)); !truthy(t73546) ? t73546 : Value(!(equal(get(s2_39526, NM(1869), SITE(45279)), TX(2611)) && less(get(H7_39527, NM(1074), SITE(45280)), Value(5.0), 1))); }))) {
(void)({ const Value t73547 = get(H7_39527, NM(1074), SITE(45281)); set(s2_39526, NM(1074), t73547, SITE(45282)); t73547; });
}
return undefined;
}
// function 137600
Value w4614(const Call& c) { (void)c;   const Value w_39626 = c.fn->held_()[0];  Value v_39650 = c[0]; 
return Value(less(v_39650, Value((num(w_39626) * 1.1)), 1));
}
// round14 137706
Value w4640(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39687 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39688 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39656 = c.fn->held_()[2]; const Value U2_39665 = c.fn->held_()[3]; const Value card5_39654 = c.fn->held_()[4]; const Value V5_39657 = c.fn->held_()[5]; Box* at19_39681 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39663 = num(c.fn->held_()[7]); const double T6_39664 = num(c.fn->held_()[8]); Box* ex_39682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39683 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39793 = c[0]; Value q2_39794 = c[1]; Value tube8_39795 = c[2]; 
double xs_39796 = (num(({ Value t74112 = get(q2_39794, NM(321), SITE(45816)); add(t74112, get(q2_39794, NM(322), SITE(45817))); })) / 2.0); Value z_39797 = add(B14_39687->v, Value((num(D11_39688->v) / 2.0))); double N8_39798 = (less(get(q2_39794, NM(4), SITE(45819)), Value(2.5), 0) ? 8.0 : (less(get(q2_39794, NM(4), SITE(45818)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39799 = (truthy(get(q2_39794, NM(15), SITE(45821))) ? (less(get(q2_39794, NM(4), SITE(45820)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39800 = ({ const Value t74124 = ({ const Value t74122 = ({ Arr* t74113 = array(1); spread(t74113, ({ const Value t74114[] = {({ const Value t74120 = ({ Arr* t74115 = array(2); spread(t74115, ({ const Value t74116 = p_39793; ({ const Value t74117[] = {Value(function(w4641, "", 1, {}, 2))}; invoke(t74116, NM(16), SITE(45822), t74117, uint32_t(1)); }); })); spread(t74115, ({ const Value t74118 = global(NM(122), SITE(45823)); ({ const Value t74119[] = {made(SHAPE(6), {Value((nl_39799 + 1.0))}), Value(function(w4642, "", 2, {q2_39794, Value(nl_39799)}, 2))}; invoke(t74118, NM(123), SITE(45824), t74119, uint32_t(2)); }); })); Value{t74115}; }); ({ const Value t74121[] = {Value(function(w4643, "", 1, {}, 2))}; invoke(t74120, NM(16), SITE(45825), t74121, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45826)), t74114, uint32_t(1)); })); Value{t74113}; }); ({ const Value t74123[] = {Value(function(w4644, "", 2, {}, 2))}; invoke(t74122, NM(78), SITE(45827), t74123, uint32_t(1)); }); }); ({ const Value t74125[] = {Value(function(w4645, "", 3, {q2_39794}, 2))}; invoke(t74124, NM(70), SITE(45828), t74125, uint32_t(1)); }); }); Value lv_39802 = ({ const Value t74126 = ys_39800; ({ const Value t74127[] = {Value(function(w4647, "", 1, {p_39793, q2_39794}, 2))}; invoke(t74126, NM(16), SITE(45829), t74127, uint32_t(1)); }); });
Value c2_39803 = ({ const Value t74131 = get(q2_39794, NM(186), SITE(45830)); truthy(t74131) ? t74131 : ({ const Value t74128 = tone3_39656; ({ const Value t74129[] = {Value((xs_39796 - (0.1 * num(get(q2_39794, NM(4), SITE(45831)))))), ({ Value t74130 = get(q2_39794, NM(368), SITE(45832)); add(t74130, Value((0.4 * num(get(q2_39794, NM(140), SITE(45833)))))); })}; invoke(t74128, NM(1128), SITE(45834), t74129, uint32_t(2)); }); }); });

{ double k_39827 = 0.0;
for (; ({ double t74133 = (k_39827 + 1.0); less(Value(t74133), lengthOf(lv_39802, SITE(45835)), 0); }); (k_39827 = (k_39827 + 1.0))) {
{
const Value t74134 = listOf(element(lv_39802, k_39827)); Value ya_39828 = element(t74134, 0.0); Value a2_39829 = element(t74134, 1.0); const Value t74135 = listOf(element(lv_39802, (k_39827 + 1.0))); Value yb_39830 = element(t74135, 0.0); Value b_39831 = element(t74135, 1.0); double sl_39832 = ({ double t74136 = (num(a2_39829) - num(b_39831)); (t74136 / Jmax(0.05, (num(yb_39830) - num(ya_39828)))); });
{ double e_39833 = 0.0;
for (; (e_39833 < N8_39798); (e_39833 = (e_39833 + 1.0))) {
{
double t0_39834 = ((e_39833 / N8_39798) * 6.2832); double t1_39835 = (((e_39833 + 1.0) / N8_39798) * 6.2832); Value l_39837 = listed({listed({Value(t0_39834), a2_39829, ya_39828}), listed({Value(t1_39835), a2_39829, ya_39828}), listed({Value(t1_39835), b_39831, yb_39830}), listed({Value(t0_39834), a2_39829, ya_39828}), listed({Value(t1_39835), b_39831, yb_39830}), listed({Value(t0_39834), b_39831, yb_39830})});
for (Walk t74138(l_39837); t74138.next();) { const Value t74139 = listOf(t74138.now()); Value t_39839 = element(t74139, 0.0); Value w2_39840 = element(t74139, 1.0); Value y2_39841 = element(t74139, 2.0);
{
Value q3_39842 = f4648(t_39839, Jmin(num(get(card5_39654, NM(369), SITE(45836))), num(y2_39841)), w2_39840, U2_39665, xs_39796, tube8_39795, card5_39654, W9_39663, T6_39664);
(void)({ const Value t74140 = V5_39657; ({ const Value t74141[] = {({ Arr* t74142 = array(1); spread(t74142, f4649(t_39839, w2_39840, y2_39841, xs_39796, z_39797)); const Value t74142r = call(at19_39681->v, undefined, t74142->a, uint32_t(t74142->n)); keep(t74142); t74142r; }), q3_39842, c2_39803, Value(((less(element(q3_39842, 0.0), Value(0.0), 0) || less(element(q3_39842, 0.0), Value(1.0), 1)) ? G.PLAIN6_4526 : G.SKIN7_4523)), f4650(t_39839, sl_39832, ex_39682, eb_39683)}; invoke(t74140, NM(716), SITE(45837), t74141, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74143 = listOf(element(lv_39802, (num(lengthOf(lv_39802, SITE(45838))) - 1.0))); Value y_39806 = element(t74143, 0.0); Value w_39807 = element(t74143, 1.0);
if (less(w_39807, Value(0.25), 1)) {
{ double e_39843 = 0.0;
for (; (e_39843 < N8_39798); (e_39843 = (e_39843 + 1.0))) {
(void)({ Value t74147 = listed({listed({Value(xs_39796), y_39806, z_39797}), f4649(Value(((e_39843 / N8_39798) * 6.2832)), w_39807, y_39806, xs_39796, z_39797), f4649(Value((((e_39843 + 1.0) / N8_39798) * 6.2832)), w_39807, y_39806, xs_39796, z_39797)}); double t74148 = G.PLAIN6_4526; Value t74149 = ({ const Value t74146 = get(tone3_39656, NM(561), SITE(45839)); truthy(t74146) ? t74146 : ({ const Value t74145[] = {c2_39803, Value(0.85)}; call(G.dark4_4529, undefined, t74145, uint32_t(2)); }); }); f4654(t74147, t74148, t74149, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39657, at19_39681); });
} }
}
return undefined;
}
// function 137707
Value w4645(const Call& c) { (void)c;   const Value q2_39794 = c.fn->held_()[0];  Value y2_39814 = c[0]; Value i_39815 = c[1]; Value l_39816 = c[2]; 
return Value((!truthy(i_39815) || ({ double t74153 = (num(y2_39814) - num(element(l_39816, (num(i_39815) - 1.0)))); (t74153 > ((num(get(q2_39794, NM(140), SITE(45844))) * 0.012) + 0.02)); })));
}
// function 137836
Value w4670(const Call& c) { (void)c;     Value v_39959 = c[0]; 
return element(v_39959, 1.0);
}
// loose 138011
Value f4707(Value c2_40124, Value card5_40125, Value f3_40126, Value sheet10_40127, Value hint3_40128) { Globals& G = *now_; if (missing(hint3_40128)) hint3_40128 = Value(object()); 
if (truthy(get(hint3_40128, NM(294), SITE(46131)))) {
return Value(array());
}
double W9_40129 = ({ Value t74490 = get(card5_40125, NM(322), SITE(46132)); (num(t74490) - num(get(card5_40125, NM(321), SITE(46133)))); }); double H7_40130 = ({ Value t74491 = get(card5_40125, NM(369), SITE(46134)); (num(t74491) - num(get(card5_40125, NM(368), SITE(46135)))); }); double k_40131 = Jmin(Jmin((420.0 / W9_40129), (320.0 / H7_40130)), 12.0); double w_40132 = std::ceil((W9_40129 * k_40131)); double h4_40133 = std::ceil((H7_40130 * k_40131)); Value g_40134 = ({ const Value t74492[] = {Value(w_40132), Value(h4_40133)}; call(sheet10_40127, undefined, t74492, uint32_t(2)); });
(void)({ const Value t74493 = g_40134; ({ const Value t74494[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74493, NM(118), SITE(46136), t74494, uint32_t(6)); }); });
(void)({ const Value t74495 = TX(2615); set(g_40134, NM(517), t74495, SITE(46137)); t74495; });
(void)({ const Value t74496 = g_40134; ({ const Value t74497[] = {get(c2_40124, NM(1618), SITE(46138)), Value(0.0), Value(0.0), Value(w_40132), Value(h4_40133)}; invoke(t74496, NM(47), SITE(46139), t74497, uint32_t(5)); }); });
(void)({ const Value t74498 = TX(2616); set(g_40134, NM(517), t74498, SITE(46140)); t74498; });
(void)({ const double t74500 = Jmax(Jmax(4.5, (0.55 * k_40131)), ((3.0 / num(({ const Value t74499 = get(card5_40125, NM(1624), SITE(46141)); truthy(t74499) ? t74499 : Value(9.0); }))) * k_40131)); set(g_40134, NM(290), Value(t74500), SITE(46142)); t74500; });
(void)({ const Value t74501 = TX(225); set(g_40134, NM(303), t74501, SITE(46143)); t74501; });
(void)({ const Value t74503 = ({ const Value t74502 = TX(15); set(g_40134, NM(289), t74502, SITE(46144)); t74502; }); set(g_40134, NM(27), t74503, SITE(46145)); t74503; });
Value line10_40135 = get(g_40134, NM(290), SITE(46146));
for (Walk t74504(get(f3_40126, NM(117), SITE(46147))); t74504.next();) { Value s2_40147 = t74504.now();
for (Walk t74505(listed({listed({get(s2_40147, NM(124), SITE(46148)), get(s2_40147, NM(15), SITE(46149))}), listed({({ Value t74508; t74508 = ({ const Value t74509 = get(s2_40147, NM(565), SITE(46150)); if (t74509.none()) goto L74507; get(t74509, NM(124), SITE(46151)); }); L74507: t74508; }), ({ Value t74511; t74511 = ({ const Value t74512 = get(s2_40147, NM(565), SITE(46152)); if (t74512.none()) goto L74510; get(t74512, NM(15), SITE(46153)); }); L74510: t74511; })}), listed({({ Value t74514; t74514 = ({ const Value t74515 = get(s2_40147, NM(1266), SITE(46154)); if (t74515.none()) goto L74513; get(t74515, NM(124), SITE(46155)); }); L74513: t74514; }), ({ Value t74517; t74517 = ({ const Value t74518 = get(s2_40147, NM(1266), SITE(46156)); if (t74518.none()) goto L74516; get(t74518, NM(15), SITE(46157)); }); L74516: t74517; })})})); t74505.next();) { const Value t74506 = listOf(t74505.now()); Value p_40148 = element(t74506, 0.0); Value r4_40149 = element(t74506, 1.0);
if (truthy(p_40148)) {
{
(void)({ const Value t74519 = (truthy(r4_40149) ? Value(Jmax(num(line10_40135), ((0.06 * num(get(s2_40147, NM(4), SITE(46158)))) * k_40131))) : line10_40135); set(g_40134, NM(290), t74519, SITE(46159)); t74519; });
(void)({ const Value t74520 = g_40134; invoke(t74520, NM(119), SITE(46160), nullptr, uint32_t(0)); });
(void)({ const Value t74521 = p_40148; ({ const Value t74522[] = {Value(function(w4708, "", 2, {g_40134, card5_40125, Value(k_40131)}, 2))}; invoke(t74521, NM(21), SITE(46161), t74522, uint32_t(1)); }); });
(void)({ const Value t74523 = g_40134; invoke(t74523, NM(277), SITE(46162), nullptr, uint32_t(0)); });
(void)({ const Value t74524 = g_40134; invoke(t74524, NM(204), SITE(46163), nullptr, uint32_t(0)); });
(void)({ const Value t74525 = g_40134; invoke(t74525, NM(291), SITE(46164), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74526 = TX(524); set(g_40134, NM(517), t74526, SITE(46165)); t74526; });
Value d_40136 = get(({ const Value t74527 = g_40134; ({ const Value t74528[] = {Value(0.0), Value(0.0), Value(w_40132), Value(h4_40133)}; invoke(t74527, NM(242), SITE(46166), t74528, uint32_t(4)); }); }), NM(235), SITE(46167)); double q2_40137 = 4.0; double nx_40138 = std::ceil((w_40132 / q2_40137)); double ny_40139 = std::ceil((h4_40133 / q2_40137)); Value on14_40140 = ({ const Value t74529[] = {Value((nx_40138 * ny_40139))}; construct(global(NM(77), SITE(46168)), t74529, uint32_t(1)); });
{ double y_40153 = 0.0;
for (; (y_40153 < h4_40133); (y_40153 = (y_40153 + 1.0))) {
{ double x_40154 = 0.0;
for (; (x_40154 < w_40132); (x_40154 = (x_40154 + 1.0))) {
if (less(element(d_40136, ((({ double t74532 = (y_40153 * w_40132); (t74532 + x_40154); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74534 = 1.0; put(on14_40140, Value(({ double t74533 = (double(i32((y_40153 / q2_40137)) | i32(0.0)) * nx_40138); (t74533 + double(i32((x_40154 / q2_40137)) | i32(0.0))); })), Value(t74534)); t74534; });
}
} }
} }
Value tr_40141 = ({ const Value t74535[] = {Value((nx_40138 * ny_40139))}; construct(global(NM(77), SITE(46169)), t74535, uint32_t(1)); }); Value woods4_40142 = ({ const Value t74539 = ({ Value t74537; t74537 = ({ const Value t74538 = get(card5_40125, NM(1883), SITE(46170)); if (t74538.none()) goto L74536; get(t74538, NM(552), SITE(46171)); }); L74536: t74537; }); truthy(t74539) ? t74539 : Value(array()); });
(void)({ const Value t74540 = woods4_40142; ({ const Value t74541[] = {Value(function(w4709, "", 2, {card5_40125, Value(k_40131), Value(q2_40137), Value(ny_40139), Value(nx_40138), on14_40140, tr_40141}, 2))}; invoke(t74540, NM(21), SITE(46172), t74541, uint32_t(1)); }); });
Value id_40143 = ({ const Value t74542[] = {Value((nx_40138 * ny_40139))}; construct(global(NM(1403), SITE(46173)), t74542, uint32_t(1)); }); Value out10_40144 = Value(array()); Value lumps_40145 = Value(array());
double n3_40146 = 0.0;
{ double i_40166 = 0.0;
for (; ({ double t74544 = i_40166; less(Value(t74544), lengthOf(on14_40140, SITE(46174)), 0); }); (i_40166 = (i_40166 + 1.0))) {
{
if (truthy(({ const bool t74545 = !truthy(element(on14_40140, i_40166)); t74545 ? Value(t74545) : element(id_40143, i_40166); }))) {
continue;
}
Value st6_40167 = listed({Value(i_40166)}); Value l_40168 = Value(array());
(void)({ double t74547 = i_40166; ({ const double t74546 = (n3_40146 = (n3_40146 + 1.0)); put(id_40143, Value(t74547), Value(t74546)); t74546; }); });
while (truthy(lengthOf(st6_40167, SITE(46175)))) {
{
Value e_40190 = ({ const Value t74548 = st6_40167; invoke(t74548, NM(79), SITE(46176), nullptr, uint32_t(0)); }); double x_40191 = Jmod(num(e_40190), nx_40138); double y_40192 = double(i32((num(e_40190) / nx_40138)) | i32(0.0));
(void)({ const Value t74549 = l_40168; ({ const Value t74550[] = {e_40190}; invoke(t74549, NM(2), SITE(46177), t74550, uint32_t(1)); }); });
{ double dy_40193 = (-1.0);
for (; (dy_40193 < 2.0); (dy_40193 = (dy_40193 + 1.0))) {
{ double dx_40194 = (-1.0);
for (; (dx_40194 < 2.0); (dx_40194 = (dx_40194 + 1.0))) {
{
double X_40195 = (x_40191 + dx_40194); double Y2_40196 = (y_40192 + dy_40193);
if (((((X_40195 < 0.0) || (Y2_40196 < 0.0)) || (X_40195 >= nx_40138)) || (Y2_40196 >= ny_40139))) {
continue;
}
double o_40197 = ((Y2_40196 * nx_40138) + X_40195);
if (truthy(({ const Value t74555 = ({ const Value t74553 = element(on14_40140, o_40197); !truthy(t74553) ? t74553 : Value(!truthy(element(id_40143, o_40197))); }); !truthy(t74555) ? t74555 : Value(({ Value t74554 = element(tr_40141, o_40197); equal(t74554, element(tr_40141, i_40166)); })); }))) {
{
(void)({ const double t74556 = n3_40146; put(id_40143, Value(o_40197), Value(t74556)); t74556; });
(void)({ const Value t74557 = st6_40167; ({ const Value t74558[] = {Value(o_40197)}; invoke(t74557, NM(2), SITE(46178), t74558, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40169 = box(Value(nx_40138)); Box* x12_40170 = box(Value(0.0)); Box* y02_40171 = box(Value(ny_40139)); Box* y12_40172 = box(Value(0.0));
for (Walk t74559(l_40168); t74559.next();) { Value e_40198 = t74559.now();
{
double x_40199 = Jmod(num(e_40198), nx_40138); double y_40200 = double(i32((num(e_40198) / nx_40138)) | i32(0.0));
(void)(x02_40169->v = Value(Jmin(num(x02_40169->v), x_40199)));
(void)(x12_40170->v = Value(Jmax(num(x12_40170->v), (x_40199 + 1.0))));
(void)(y02_40171->v = Value(Jmin(num(y02_40171->v), y_40200)));
(void)(y12_40172->v = Value(Jmax(num(y12_40172->v), (y_40200 + 1.0))));
}
}
double low9_40175 = f4713(num(y12_40172->v), card5_40125, q2_40137, k_40131); double top3_40176 = f4713(num(y02_40171->v), card5_40125, q2_40137, k_40131); double wide4_40177 = ({ Value t74560 = f4712(x12_40170->v, card5_40125, q2_40137, k_40131); (num(t74560) - num(f4712(x02_40169->v, card5_40125, q2_40137, k_40131))); });
if (((top3_40176 < 0.45) || ((((top3_40176 - low9_40175) * wide4_40177) < 0.12) && less(lengthOf(l_40168, SITE(46179)), Value(2.0), 0)))) {
continue;
}
Box* b_40178 = box(Value(0.0));
double mid6_40179 = (truthy(element(tr_40141, i_40166)) ? (num(({ Value t74561 = element(element(woods4_40142, (num(element(tr_40141, i_40166)) - 1.0)), 0.0); add(t74561, element(element(woods4_40142, (num(element(tr_40141, i_40166)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74562 = f4712(x02_40169->v, card5_40125, q2_40137, k_40131); add(t74562, f4712(x12_40170->v, card5_40125, q2_40137, k_40131)); })) / 2.0));
if (less(Value(low9_40175), add((truthy(get(hint3_40128, NM(640), SITE(46181))) ? ({ const Value t74563 = hint3_40128; ({ const Value t74564[] = {Value(mid6_40179)}; invoke(t74563, NM(640), SITE(46180), t74564, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40178->v = Value((num(({ const Value t74565 = global(NM(14), SITE(46182)); ({ Arr* t74566 = array(2); t74566->push(Value(0.0)); spread(t74566, ({ const Value t74569 = ({ const Value t74567 = get(f3_40126, NM(117), SITE(46183)); ({ const Value t74568[] = {Value(function(w4714, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40169), 0), Value(reinterpret_cast<uint64_t>(x12_40170), 0), card5_40125, Value(q2_40137), Value(k_40131)}, 2))}; invoke(t74567, NM(70), SITE(46184), t74568, uint32_t(1)); }); }); ({ const Value t74570[] = {Value(function(w4715, "", 1, {}, 2))}; invoke(t74569, NM(16), SITE(46185), t74570, uint32_t(1)); }); })); const Value t74566r = invoke(t74565, NM(134), SITE(46186), t74566->a, uint32_t(t74566->n)); keep(t74566); t74566r; }); })) - 0.12)));
}
} else {
{
Value t_40205 = Value((-9.0));
for (Walk t74571(get(f3_40126, NM(117), SITE(46187))); t74571.next();) { Value s2_40206 = t74571.now();
{
Value y_40207 = (truthy(get(s2_40206, NM(565), SITE(46191))) ? get(get(s2_40206, NM(565), SITE(46188)), NM(369), SITE(46189)) : get(s2_40206, NM(369), SITE(46190)));
if (((((mid6_40179 > (num(get(s2_40206, NM(321), SITE(46192))) - 0.5)) && less(Value(mid6_40179), add(get(s2_40206, NM(322), SITE(46193)), Value(0.5)), 0)) && less(y_40207, t_40205, 1)) && less(Value(low9_40175), get(s2_40206, NM(368), SITE(46194)), 1))) {
{
(void)(t_40205 = y_40207);
(void)(b_40178->v = (((equal(get(s2_40206, NM(83), SITE(46197)), TX(2614)) || equal(get(s2_40206, NM(83), SITE(46198)), TX(143))) || ((low9_40175 > (num(y_40207) - 0.7)) && !equal(get(s2_40206, NM(83), SITE(46199)), TX(1081)))) ? ({ Value t74572 = get(s2_40206, NM(129), SITE(46195)); add(t74572, Value((num(get(s2_40206, NM(1074), SITE(46196))) / 2.0))); }) : Value((num(({ const Value t74573[] = {s2_40206, Value(low9_40175)}; call(G.lean2_4511, undefined, t74573, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40180 = (truthy(get(hint3_40128, NM(640), SITE(46201))) ? ({ const Value t74574 = hint3_40128; ({ const Value t74575[] = {Value(mid6_40179)}; invoke(t74574, NM(640), SITE(46200), t74575, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40181 = less(Value(low9_40175), add(soil_40180, Value(1.4)), 0); bool thick_40182 = (({ Value t74579 = lengthOf(l_40168, SITE(46202)); (num(t74579) / ({ double t74578 = ({ Value t74576 = x12_40170->v; (num(t74576) - num(x02_40169->v)); }); (t74578 * ({ Value t74577 = y12_40172->v; (num(t74577) - num(y02_40171->v)); })); })); }) > 0.42); Value plant5_40183 = ({ const Value t74580 = Value(function(w4716, "", 0, {Value(nx_40138), Value(reinterpret_cast<uint64_t>(y12_40172), 0), Value(reinterpret_cast<uint64_t>(y02_40171), 0), l_40168}, 2)); call(t74580, undefined, nullptr, uint32_t(0)); }); Value twin_40184 = ((((((((!truthy(get(hint3_40128, NM(1884), SITE(46203))) && !thick_40182) && !truthy(plant5_40183)) && (wide4_40177 > (0.42 * (top3_40176 - low9_40175)))) && (low9_40175 < 1.4)) && ((top3_40176 - low9_40175) > 9.0)) && (wide4_40177 > 5.0)) && (wide4_40177 < (6.0 * (top3_40176 - low9_40175)))) ? ({ const Value t74581[] = {Value((0.2 * wide4_40177)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74581, uint32_t(3)); }) : Value(0.0)); Value leafy_40185 = ({ const Value t74586 = ({ const Value t74585 = ({ const Value t74584 = ({ const Value t74583 = ({ const bool t74582 = thick_40182; t74582 ? Value(t74582) : plant5_40183; }); truthy(t74583) ? t74583 : element(tr_40141, i_40166); }); !truthy(t74584) ? t74584 : Value(foot8_40181); }); !truthy(t74585) ? t74585 : Value((wide4_40177 < 15.0)); }); !truthy(t74586) ? t74586 : Value(less(Value(top3_40176), add(soil_40180, Value(0.8)), 1)); }); bool turn8_40186 = (((!truthy(twin_40184) && !truthy(leafy_40185)) && ((top3_40176 - low9_40175) > 3.5)) && (wide4_40177 < (0.42 * (top3_40176 - low9_40175)))); Value row9_40187 = construct(global(NM(679), SITE(46204)), nullptr, uint32_t(0)); Value from4_40188 = lengthOf(out10_40144, SITE(46205));
for (Walk t74587(l_40168); t74587.next();) { Value e_40216 = t74587.now();
{
double y_40217 = double(i32((num(e_40216) / nx_40138)) | i32(0.0));
(void)({ const Value t74595 = ({ const Value t74594 = ({ const Value t74588 = row9_40187; ({ const Value t74589[] = {Value(y_40217)}; invoke(t74588, NM(75), SITE(46206), t74589, uint32_t(1)); }); }); truthy(t74594) ? t74594 : ({ const Value t74592 = ({ const Value t74590 = row9_40187; ({ const Value t74591[] = {Value(y_40217), Value(array())}; invoke(t74590, NM(76), SITE(46207), t74591, uint32_t(2)); }); }); ({ const Value t74593[] = {Value(y_40217)}; invoke(t74592, NM(75), SITE(46208), t74593, uint32_t(1)); }); }); }); ({ const Value t74596[] = {Value(Jmod(num(e_40216), nx_40138))}; invoke(t74595, NM(2), SITE(46209), t74596, uint32_t(1)); }); });
}
}
Value open11_40189 = Value(array());
{ double y_40218 = num(y02_40171->v);
for (; ({ double t74598 = y_40218; less(Value(t74598), y12_40172->v, 2); }); (y_40218 = (y_40218 + 1.0))) {
{
Value xs_40219 = ({ const Value t74602 = ({ const Value t74601 = ({ const Value t74599 = row9_40187; ({ const Value t74600[] = {Value(y_40218)}; invoke(t74599, NM(75), SITE(46210), t74600, uint32_t(1)); }); }); truthy(t74601) ? t74601 : Value(array()); }); ({ const Value t74603[] = {Value(function(w4717, "", 2, {}, 2))}; invoke(t74602, NM(78), SITE(46211), t74603, uint32_t(1)); }); }); Value runs5_40220 = Value(array());
for (Walk t74604(xs_40219); t74604.next();) { Value x_40224 = t74604.now();
{
Value r4_40225 = element(runs5_40220, (num(lengthOf(runs5_40220, SITE(46212))) - 1.0));
if (truthy(({ const Value t74605 = r4_40225; !truthy(t74605) ? t74605 : Value(less(x_40224, add(element(r4_40225, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74606 = add(x_40224, Value(1.0)); put(r4_40225, Value(1.0), t74606); t74606; });
} else {
(void)({ const Value t74607 = runs5_40220; ({ const Value t74608[] = {listed({x_40224, add(x_40224, Value(1.0))})}; invoke(t74607, NM(2), SITE(46213), t74608, uint32_t(1)); }); });
}
}
}
Value next3_40221 = Value(array());
for (Walk t74609(runs5_40220); t74609.next();) { Value r4_40226 = t74609.now();
{
Value i2_40227 = ({ const Value t74610 = open11_40189; ({ const Value t74611[] = {Value(function(w4718, "", 1, {r4_40226}, 2))}; invoke(t74610, NM(711), SITE(46214), t74611, uint32_t(1)); }); });
if (less(i2_40227, Value(0.0), 3)) {
(void)({ const Value t74612 = next3_40221; ({ const Value t74613[] = {element(({ const Value t74614 = open11_40189; ({ const Value t74615[] = {i2_40227, Value(1.0)}; invoke(t74614, NM(526), SITE(46215), t74615, uint32_t(2)); }); }), 0.0)}; invoke(t74612, NM(2), SITE(46216), t74613, uint32_t(1)); }); });
} else {
(void)({ const Value t74616 = next3_40221; ({ const Value t74617[] = {listed({element(r4_40226, 0.0), element(r4_40226, 1.0), Value(y_40218)})}; invoke(t74616, NM(2), SITE(46217), t74617, uint32_t(1)); }); });
}
}
}
for (Walk t74618(open11_40189); t74618.next();) { Value o_40229 = t74618.now();
(void)({ const Value t74619 = out10_40144; ({ const Value t74620[] = {listed({f4712(element(o_40229, 0.0), card5_40125, q2_40137, k_40131), Value(f4713((y_40218 + 0.2), card5_40125, q2_40137, k_40131)), f4712(element(o_40229, 1.0), card5_40125, q2_40137, k_40131), Value(f4713((num(element(o_40229, 2.0)) - 0.2), card5_40125, q2_40137, k_40131)), b_40178->v, (truthy(({ const bool t74621 = turn8_40186; t74621 ? Value(t74621) : leafy_40185; })) ? Value(mid6_40179) : null), Value(foot8_40181), leafy_40185})}; invoke(t74619, NM(2), SITE(46218), t74620, uint32_t(1)); }); });
if (truthy(twin_40184)) { (void)({ const Value t74622 = out10_40144; ({ const Value t74623[] = {listed({f4712(element(o_40229, 0.0), card5_40125, q2_40137, k_40131), Value(f4713((y_40218 + 0.2), card5_40125, q2_40137, k_40131)), f4712(element(o_40229, 1.0), card5_40125, q2_40137, k_40131), Value(f4713((num(element(o_40229, 2.0)) - 0.2), card5_40125, q2_40137, k_40131)), add(b_40178->v, twin_40184), null, Value(true)})}; invoke(t74622, NM(2), SITE(46219), t74623, uint32_t(1)); }); });
 }
}
(void)(open11_40189 = next3_40221);
}
} }
if (truthy(({ const Value t74626 = leafy_40185; !truthy(t74626) ? t74626 : ({ const Value t74624 = get(f3_40126, NM(117), SITE(46220)); ({ const Value t74625[] = {Value(function(w4719, "", 1, {Value(reinterpret_cast<uint64_t>(b_40178), 0), Value(mid6_40179), Value(low9_40175)}, 2))}; invoke(t74624, NM(73), SITE(46221), t74625, uint32_t(1)); }); }); }))) {
{
(void)(b_40178->v = Value((num(b_40178->v) - Jmax(0.0, ((0.46 * wide4_40177) - 0.12)))));
{ Value e_40231 = from4_40188;
for (; ({ Value t74628 = e_40231; less(t74628, lengthOf(out10_40144, SITE(46222)), 0); }); (e_40231 = Value((num(e_40231) + 1.0)))) {
(void)({ Value t74630 = element(out10_40144, e_40231); ({ const Value t74629 = b_40178->v; put(t74630, Value(4.0), t74629); t74629; }); });
} }
}
}
(void)({ const Value t74631 = lumps_40145; ({ const Value t74632[] = {made(SHAPE(706), {({ const Value t74633 = out10_40144; ({ const Value t74634[] = {from4_40188}; invoke(t74633, NM(74), SITE(46223), t74634, uint32_t(1)); }); }), b_40178->v, Value(foot8_40181)})}; invoke(t74631, NM(2), SITE(46224), t74632, uint32_t(1)); }); });
}
} }
(void)f4686(f3_40126, lumps_40145, ((((num(line10_40135) / 2.0) / k_40131) + ((1.5 * q2_40137) / k_40131)) + 0.1), ((2.2 * q2_40137) / k_40131));
for (Walk t74635(({ const Value t74637 = get(f3_40126, NM(308), SITE(46225)); truthy(t74637) ? t74637 : Value(array()); })); t74635.next();) { const Value t74636 = listOf(t74635.now()); Value a2_40232 = element(t74636, 0.0); Value b_40233 = element(t74636, 1.0); Value y_40234 = element(t74636, 2.0);
{
Value s2_40235 = null; Value t_40236 = Value(0.0);
for (Walk t74638(get(f3_40126, NM(117), SITE(46226))); t74638.next();) { Value e_40237 = t74638.now();
{
Value v_40238 = ({ const Value t74639[] = {a2_40232, b_40233, Value((num(get(e_40237, NM(321), SITE(46227))) - 1.0)), add(get(e_40237, NM(322), SITE(46228)), Value(1.0))}; call(G.cross4_4505, undefined, t74639, uint32_t(4)); }); Value up6_40239 = (truthy(get(e_40237, NM(565), SITE(46232))) ? get(get(e_40237, NM(565), SITE(46229)), NM(369), SITE(46230)) : get(e_40237, NM(369), SITE(46231)));
if ((((less(v_40238, t_40236, 1) && less(v_40238, Value((0.5 * (num(b_40233) - num(a2_40232)))), 1)) && less(y_40234, get(e_40237, NM(368), SITE(46233)), 1)) && less(y_40234, add(up6_40239, Value(1.0)), 0))) {
{
(void)(t_40236 = v_40238);
(void)(s2_40235 = e_40237);
}
}
}
}
if (truthy(({ const bool t74643 = (!truthy(s2_40235) || (less(y_40234, Value((num(get(s2_40235, NM(369), SITE(46234))) - 0.1)), 0) && !truthy(({ const Value t74640 = get(s2_40235, NM(565), SITE(46235)); !truthy(t74640) ? t74640 : Value(less(y_40234, Value((num(get(get(s2_40235, NM(565), SITE(46236)), NM(368), SITE(46237))) - 0.1)), 1)); })))); t74643 ? Value(t74643) : ({ const Value t74641 = out10_40144; ({ const Value t74642[] = {Value(function(w4720, "", 1, {y_40234, a2_40232, b_40233}, 2))}; invoke(t74641, NM(73), SITE(46238), t74642, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74644 = out10_40144; ({ const Value t74645[] = {listed({Value((num(a2_40232) - 0.1)), Value((num(y_40234) - 0.22)), add(b_40233, Value(0.1)), add(y_40234, Value(0.22)), Value((num(({ const Value t74646[] = {s2_40235, y_40234}; call(G.lean2_4511, undefined, t74646, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74644, NM(2), SITE(46239), t74645, uint32_t(1)); }); });
}
}
return out10_40144;
}
// sheet 138345
Value w4750(const Call& c) { (void)c;   const Value at19_40379 = c.fn->held_()[0]; const Value out10_40369 = c.fn->held_()[1]; const Value off3_40371 = c.fn->held_()[2]; const Value sg_40375 = c.fn->held_()[3]; const Value cols3_40377 = c.fn->held_()[4]; const Value sc_40367 = c.fn->held_()[5]; const Value M7_40376 = c.fn->held_()[6]; const Value lots_40381 = c.fn->held_()[7]; const Value drawn2_40373 = c.fn->held_()[8]; const Value ground8_40372 = c.fn->held_()[9];  Value x_40420 = c[0]; Value b_40421 = c[1]; 
Value q2_40422 = f4743(x_40420, b_40421, off3_40371, sg_40375, cols3_40377, sc_40367, M7_40376, out10_40369);
return listed({element(q2_40422, 0.0), Value(({ Value t74904 = element(f4745(x_40420, lots_40381, drawn2_40373, ground8_40372, off3_40371, sg_40375, M7_40376, cols3_40377, sc_40367, out10_40369), 0.0); (num(t74904) - num(get(out10_40369, NM(8), SITE(46470)))); })), element(q2_40422, 1.0)});
}
// blaze 138853
Value f4786(Value x_40661, Value base11_40662, double y_40663, Value k_40664, Value f3_40665, Value T6_40666, double lean6_40667, double glow4_40668, Value v_40669) { Globals& G = *now_; if (missing(glow4_40668)) glow4_40668 = 1.0; if (missing(v_40669)) v_40669 = Value(0.0); 
double press3_40670 = (1.0 / (1.0 + (std::fabs(num(v_40669)) / 16.0))); double w_40671 = ((0.3 + (0.62 * num(f3_40665))) * num(k_40664)); double tall2_40672 = (((0.45 + (1.25 * num(f3_40665))) * num(k_40664)) * (0.34 + (0.66 * press3_40670))); double n3_40673 = (30.0 + double(i32((num(f3_40665) * 34.0)) | i32(0.0)));
(void)({ const Value t75376 = x_40661; invoke(t75376, NM(35), SITE(46878), nullptr, uint32_t(0)); });
if (truthy(glow4_40668)) {
{
Value G22_40678 = ({ const Value t75377 = x_40661; ({ const Value t75378[] = {base11_40662, Value((y_40663 - (tall2_40672 * 0.3))), Value(0.0), base11_40662, Value((y_40663 - (tall2_40672 * 0.3))), Value(((tall2_40672 * 1.5) + w_40671))}; invoke(t75377, NM(44), SITE(46879), t75378, uint32_t(6)); }); });
(void)({ const Value t75379 = G22_40678; ({ const Value t75380[] = {Value(0.0), glue({TX(2647), Value((0.42 * num(({ const Value t75381[] = {Value((num(f3_40665) * 3.0))}; call(G.clamp13_4560, undefined, t75381, uint32_t(1)); })))), TX(22)})}; invoke(t75379, NM(45), SITE(46880), t75380, uint32_t(2)); }); });
(void)({ const Value t75382 = G22_40678; ({ const Value t75383[] = {Value(1.0), TX(2648)}; invoke(t75382, NM(45), SITE(46881), t75383, uint32_t(2)); }); });
(void)({ const Value t75384 = TX(742); set(x_40661, NM(517), t75384, SITE(46882)); t75384; });
(void)({ const Value t75385 = G22_40678; set(x_40661, NM(27), t75385, SITE(46883)); t75385; });
(void)({ const Value t75386 = x_40661; ({ const Value t75387[] = {Value((num(base11_40662) - (3.0 * num(k_40664)))), Value((y_40663 - (4.0 * num(k_40664)))), Value((6.0 * num(k_40664))), Value((5.0 * num(k_40664)))}; invoke(t75386, NM(46), SITE(46884), t75387, uint32_t(4)); }); });
(void)({ const Value t75388 = TX(524); set(x_40661, NM(517), t75388, SITE(46885)); t75388; });
}
}
Value L5_40675 = Value(array());
{ double i_40679 = 0.0;
for (; (i_40679 < n3_40673); (i_40679 = (i_40679 + 1.0))) {
{
double p_40680 = ({ double t75390 = ((num(T6_40666) * (1.25 + (0.9 * f4787(i_40679)))) * (1.0 + (std::fabs(num(v_40669)) / 40.0))); (t75390 + f4787((i_40679 + 40.0))); }); double c2_40681 = std::floor(p_40680); double u_40682 = (p_40680 - c2_40681);
(void)({ const Value t75391 = L5_40675; ({ const Value t75392[] = {listed({Value(u_40682), Value(((f4787(((i_40679 * 3.1) + (c2_40681 * 7.7))) * 2.0) - 1.0)), Value(f4787(((i_40679 * 5.3) + (c2_40681 * 3.9)))), Value(i_40679)})}; invoke(t75391, NM(2), SITE(46886), t75392, uint32_t(1)); }); });
}
} }
(void)({ const Value t75393 = L5_40675; ({ const Value t75394[] = {Value(function(w4788, "", 2, {}, 2))}; invoke(t75393, NM(78), SITE(46887), t75394, uint32_t(1)); }); });
for (Walk t75395(L5_40675); t75395.next();) { const Value t75396 = listOf(t75395.now()); Value u_40685 = element(t75396, 0.0); Value q2_40686 = element(t75396, 1.0); Value h4_40687 = element(t75396, 2.0); Value i_40688 = element(t75396, 3.0);
{
double up6_40689 = (({ double t75397 = (tall2_40672 * (0.45 + (0.75 * num(h4_40687)))); (t75397 * (1.0 - ((0.45 * num(q2_40686)) * num(q2_40686)))); }) * Jpow(num(u_40685), 0.85)); double r4_40690 = ({ double t75400 = ({ double t75399 = ({ double t75398 = ((0.115 + (0.1 * num(f3_40665))) * num(k_40664)); (t75398 * (0.55 + (0.6 * num(h4_40687)))); }); (t75399 * (1.0 - (0.72 * num(u_40685)))); }); (t75400 * Jmin(1.0, (0.45 + (num(u_40685) * 5.0)))); }); Value a2_40691 = ({ Value t75405 = add(add(base11_40662, Value(({ double t75401 = (num(q2_40686) * w_40671); (t75401 * (1.0 - (0.42 * num(u_40685)))); }))), Value((lean6_40667 * up6_40689))); add(t75405, Value(({ double t75404 = (((std::sin(({ double t75403 = ({ double t75402 = (num(T6_40666) * 7.3); (t75402 + (num(i_40688) * 1.9)); }); (t75403 - (num(u_40685) * 5.0)); })) * 0.06) * num(k_40664)) * num(u_40685)); (t75404 * num(add(Value(1.0), f3_40665))); }))); }); double b_40692 = ((y_40663 - up6_40689) - (r4_40690 * 0.4)); double t_40693 = Jmin(3.99, (num(u_40685) * 4.3)); double j_40694 = double(i32(t_40693) | i32(0.0)); double m3_40695 = (t_40693 - j_40694); Value C7_40696 = ({ const Value t75406 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t75407[] = {Value(function(w4789, "", 1, {Value(j_40694), Value(m3_40695)}, 2))}; invoke(t75406, NM(16), SITE(46888), t75407, uint32_t(1)); }); }); double al_40697 = ({ double t75409 = (less(u_40685, Value(0.72), 0) ? 0.86 : (0.86 * (1.0 - ((num(u_40685) - 0.72) / 0.28)))); (t75409 * num(({ const Value t75408[] = {Value((num(f3_40665) * 6.0))}; call(G.clamp13_4560, undefined, t75408, uint32_t(1)); }))); });
(void)({ const Value t75410 = x_40661; invoke(t75410, NM(35), SITE(46889), nullptr, uint32_t(0)); });
(void)({ const Value t75411 = x_40661; ({ const Value t75412[] = {a2_40691, Value(b_40692)}; invoke(t75411, NM(187), SITE(46890), t75412, uint32_t(2)); }); });
(void)({ const Value t75413 = x_40661; ({ const Value t75414[] = {Value(({ double t75416 = (num(({ const Value t75415[] = {Value(lean6_40667), Value((-1.0)), Value(1.0)}; call(G.clamp13_4560, undefined, t75415, uint32_t(3)); })) * 0.5); (t75416 + (std::sin(num(add(Value((num(T6_40666) * 6.1)), i_40688))) * 0.16)); }))}; invoke(t75413, NM(279), SITE(46891), t75414, uint32_t(1)); }); });
(void)({ const Value t75417 = x_40661; ({ const Value t75418[] = {Value(1.0), Value((1.25 + ((1.5 * num(u_40685)) * (0.4 + (0.6 * press3_40670)))))}; invoke(t75417, NM(188), SITE(46892), t75418, uint32_t(2)); }); });
Value G22_40698 = ({ const Value t75419 = x_40661; ({ const Value t75420[] = {Value(0.0), Value((r4_40690 * 0.18)), Value(0.0), Value(0.0), Value(0.0), Value(r4_40690)}; invoke(t75419, NM(44), SITE(46893), t75420, uint32_t(6)); }); });
(void)({ const Value t75421 = G22_40698; ({ const Value t75422[] = {Value(0.0), glue({TX(218), C7_40696, TX(1), Value(al_40697), TX(22)})}; invoke(t75421, NM(45), SITE(46894), t75422, uint32_t(2)); }); });
(void)({ const Value t75423 = G22_40698; ({ const Value t75424[] = {Value(0.5), glue({TX(218), C7_40696, TX(1), Value((al_40697 * 0.72)), TX(22)})}; invoke(t75423, NM(45), SITE(46895), t75424, uint32_t(2)); }); });
(void)({ const Value t75425 = G22_40698; ({ const Value t75426[] = {Value(1.0), glue({TX(218), element(C7_40696, 0.0), TX(1), Value(double(i32((num(element(C7_40696, 1.0)) * 0.7)) | i32(0.0))), TX(1), Value(double(i32((num(element(C7_40696, 2.0)) * 0.6)) | i32(0.0))), TX(469)})}; invoke(t75425, NM(45), SITE(46896), t75426, uint32_t(2)); }); });
(void)({ const Value t75427 = G22_40698; set(x_40661, NM(27), t75427, SITE(46897)); t75427; });
(void)({ const Value t75428 = x_40661; invoke(t75428, NM(119), SITE(46898), nullptr, uint32_t(0)); });
(void)({ const Value t75429 = x_40661; ({ const Value t75430[] = {Value(0.0), Value(((-r4_40690) * 1.25))}; invoke(t75429, NM(326), SITE(46899), t75430, uint32_t(2)); }); });
(void)({ const Value t75431 = x_40661; ({ const Value t75432[] = {Value((r4_40690 * 0.55)), Value(((-r4_40690) * 0.5)), Value(r4_40690), Value(((-r4_40690) * 0.1)), Value((r4_40690 * 0.72)), Value((r4_40690 * 0.6))}; invoke(t75431, NM(338), SITE(46900), t75432, uint32_t(6)); }); });
(void)({ const Value t75433 = x_40661; ({ const Value t75434[] = {Value((r4_40690 * 0.4)), Value(r4_40690), Value(((-r4_40690) * 0.4)), Value(r4_40690), Value(((-r4_40690) * 0.72)), Value((r4_40690 * 0.6))}; invoke(t75433, NM(338), SITE(46901), t75434, uint32_t(6)); }); });
(void)({ const Value t75435 = x_40661; ({ const Value t75436[] = {Value((-r4_40690)), Value(((-r4_40690) * 0.1)), Value(((-r4_40690) * 0.55)), Value(((-r4_40690) * 0.5)), Value(0.0), Value(((-r4_40690) * 1.25))}; invoke(t75435, NM(338), SITE(46902), t75436, uint32_t(6)); }); });
(void)({ const Value t75437 = x_40661; invoke(t75437, NM(204), SITE(46903), nullptr, uint32_t(0)); });
(void)({ const Value t75438 = x_40661; invoke(t75438, NM(40), SITE(46904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t75439 = x_40661; invoke(t75439, NM(40), SITE(46905), nullptr, uint32_t(0)); });
return undefined;
}
// quad2 140493
Value f4946(Value x_41739, Value ya_41740, Value y_41741, Value za_41742, Value col_41743, Value L5_41703, Value at19_41704, Value a2_41735, Value b_41736) { 
return ({ const Value t77310 = L5_41703; ({ const Value t77311[] = {({ const Value t77312[] = {a2_41735, ({ const Value t77313[] = {a2_41735}; call(x_41739, undefined, t77313, uint32_t(1)); }), ({ Value t77315 = get(a2_41735, NM(542), SITE(48077)); add(t77315, ({ const Value t77314[] = {get(a2_41735, NM(103), SITE(48078))}; call(ya_41740, undefined, t77314, uint32_t(1)); })); })}; call(at19_41704, undefined, t77312, uint32_t(3)); }), ({ const Value t77316[] = {b_41736, ({ const Value t77317[] = {b_41736}; call(x_41739, undefined, t77317, uint32_t(1)); }), ({ Value t77319 = get(b_41736, NM(542), SITE(48079)); add(t77319, ({ const Value t77318[] = {get(b_41736, NM(103), SITE(48080))}; call(ya_41740, undefined, t77318, uint32_t(1)); })); })}; call(at19_41704, undefined, t77316, uint32_t(3)); }), ({ const Value t77320[] = {b_41736, ({ const Value t77321[] = {b_41736}; call(za_41742, undefined, t77321, uint32_t(1)); }), ({ Value t77323 = get(b_41736, NM(542), SITE(48081)); add(t77323, ({ const Value t77322[] = {get(b_41736, NM(103), SITE(48082))}; call(y_41741, undefined, t77322, uint32_t(1)); })); })}; call(at19_41704, undefined, t77320, uint32_t(3)); }), ({ const Value t77324[] = {a2_41735, ({ const Value t77325[] = {a2_41735}; call(za_41742, undefined, t77325, uint32_t(1)); }), ({ Value t77327 = get(a2_41735, NM(542), SITE(48083)); add(t77327, ({ const Value t77326[] = {get(a2_41735, NM(103), SITE(48084))}; call(y_41741, undefined, t77326, uint32_t(1)); })); })}; call(at19_41704, undefined, t77324, uint32_t(3)); }), col_41743, Value(3.0)}; invoke(t77310, NM(1749), SITE(48085), t77311, uint32_t(6)); }); });
}
// function 143901
Value w5030(const Call& c) { (void)c;     Value v_42204 = c[0]; 
return v_42204;
}
// dim15 144055
Value f5054(Value c2_42359, double k_42360) { Globals& G = *now_; 
return ({ const Value t78079[] = {({ const Value t78081 = ({ const Value t78080[] = {c2_42359}; call(G.hex8_4751, undefined, t78080, uint32_t(1)); }); ({ const Value t78082[] = {Value(function(w5055, "", 1, {Value(k_42360)}, 2))}; invoke(t78081, NM(16), SITE(48543), t78082, uint32_t(1)); }); })}; call(G.css5_4750, undefined, t78079, uint32_t(1)); });
}
// function 144200
Value w5085(const Call& c) { (void)c;   const Value s2_42521 = c.fn->held_()[0];  const Value t79171 = listOf(c[0]); Value a2_42525 = element(t79171, 0.0); Value b_42526 = element(t79171, 1.0); Value i_42527 = c[1]; 
return listed({add(a2_42525, Value((truthy(a2_42525) ? 3.0 : 0.0))), add(b_42526, Value((less(i_42527, Value((num(lengthOf(s2_42521, SITE(49180))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// wideH 144290
double f5093(Value y_42554, double zH_42479, Value E2_42441, Value w_42454, Value len3_42456, Value Ol_42464) { Globals& G = *now_; 
Value z_42555 = add(Value(zH_42479), y_42554); Value t_42556 = f5092(z_42555, Ol_42464, len3_42456); Value s2_42557 = get(E2_42441, NM(141), SITE(49185));
Value q2_42558 = Value(0.0);
{ double i_42559 = 1.0;
for (; ({ double t79192 = i_42559; less(Value(t79192), lengthOf(s2_42557, SITE(49186)), 0); }); (i_42559 = (i_42559 + 1.0))) {
if (({ double t79193 = (num(t_42556) - 3.0); less(Value(t79193), element(element(s2_42557, i_42559), 1.0), 2); })) {
{
(void)(q2_42558 = ({ const Value t79194[] = {element(element(s2_42557, (i_42559 - 1.0)), 0.0), element(element(s2_42557, i_42559), 0.0), ({ const Value t79195[] = {Value(({ double t79198 = ({ double t79196 = (num(t_42556) - 3.0); (t79196 - num(element(element(s2_42557, (i_42559 - 1.0)), 1.0))); }); (t79198 / Jmax(0.01, ({ Value t79197 = element(element(s2_42557, i_42559), 1.0); (num(t79197) - num(element(element(s2_42557, (i_42559 - 1.0)), 1.0))); }))); }))}; call(G.clamp4_264, undefined, t79195, uint32_t(1)); })}; call(G.mix3_265, undefined, t79194, uint32_t(3)); }));
break;
}
}
} }
return ({ Value t79201 = ({ const Value t79199 = q2_42558; truthy(t79199) ? t79199 : Value((num(w_42454) / 2.0)); }); (num(t79201) * num(({ const Value t79200[] = {get(E2_42441, NM(142), SITE(49187)), Value((num(z_42555) / num(len3_42456)))}; call(G.line6_4752, undefined, t79200, uint32_t(2)); }))); });
}
Value w5093(const Call& c) { (void)c; const double zH_42479 = num(c.fn->held_()[0]); const Value E2_42441 = c.fn->held_()[1]; const Value w_42454 = c.fn->held_()[2]; const Value len3_42456 = c.fn->held_()[3]; const Value Ol_42464 = c.fn->held_()[4]; return Value(f5093(c[0], zH_42479, E2_42441, w_42454, len3_42456, Ol_42464)); }
// f3 144512
Value w5139(const Call& c) { (void)c;   const double tw_42460 = num(c.fn->held_()[0]); const double kE_42462 = num(c.fn->held_()[1]); const double S44_42450 = num(c.fn->held_()[2]); const double sideY_42459 = num(c.fn->held_()[3]); const double th2_42461 = num(c.fn->held_()[4]); const double TT_42452 = num(c.fn->held_()[5]);  Value p_42827 = c[0]; 
return ({ double t79445 = (-num(element(p_42827, 0.0))); f5107(Value(t79445), element(p_42827, 1.0), Value(1.0), tw_42460, kE_42462, S44_42450, sideY_42459, th2_42461, TT_42452); });
}
// fan2 144948
Value f5238(Value l_43419) { 
return ({ const Value t79790 = ({ const Value t79788 = l_43419; ({ const Value t79789[] = {Value(2.0)}; invoke(t79788, NM(74), SITE(49451), t79789, uint32_t(1)); }); }); ({ const Value t79791[] = {Value(function(w5239, "", 2, {l_43419}, 2))}; invoke(t79790, NM(206), SITE(49452), t79791, uint32_t(1)); }); });
}
// function 154348
Value w5368(const Call& c) { (void)c;   const Value x_44385 = c.fn->held_()[0]; const Value P15_44400 = c.fn->held_()[1];  Value p_44417 = c[0]; Value n4_44418 = c[1]; 
return ({ const Value t81746 = x_44385; const Value t81747 = element(t81746, (truthy(n4_44418) ? TX(257) : TX(258))); ({ Arr* t81748 = array(1); spread(t81748, ({ Arr* t81749 = array(1); spread(t81749, p_44417); const Value t81749r = call(P15_44400, undefined, t81749->a, uint32_t(t81749->n)); keep(t81749); t81749r; })); const Value t81748r = call(t81747, t81746, t81748->a, uint32_t(t81748->n)); keep(t81748); t81748r; }); });
}
// function 154375
Value w5371(const Call& c) { (void)c;   const Value x_44385 = c.fn->held_()[0]; const Value P15_44400 = c.fn->held_()[1];  const Value t81758 = listOf(c[0]); Value X_44424 = element(t81758, 0.0); Value Y_44425 = element(t81758, 1.0); Value n3_44426 = c[1]; 
return ({ const Value t81759 = x_44385; const Value t81760 = element(t81759, (truthy(n3_44426) ? TX(257) : TX(258))); ({ Arr* t81761 = array(1); spread(t81761, ({ const Value t81762[] = {X_44424, Value((num(Y_44425) - 0.5))}; call(P15_44400, undefined, t81762, uint32_t(2)); })); const Value t81761r = call(t81760, t81759, t81761->a, uint32_t(t81761->n)); keep(t81761); t81761r; }); });
}
// corners 164943
Value f5511(Value c2_45299, double step5_45300) { if (missing(step5_45300)) step5_45300 = 5.0; 
Value l_45301 = Value(array());
Value b_45302 = null;
{ Value s2_45303 = get(c2_45299, NM(103), SITE(52058));
for (; ({ Value t83371 = s2_45303; less(t83371, ({ Value t83370 = get(c2_45299, NM(103), SITE(52059)); add(t83370, get(c2_45299, NM(85), SITE(52060))); }), 0); }); (void)(s2_45303 = add(s2_45303, Value(step5_45300)))) {
{
Value k_45304 = get(({ const Value t83372 = c2_45299; ({ const Value t83373[] = {s2_45303}; invoke(t83372, NM(81), SITE(52061), t83373, uint32_t(1)); }); }), NM(747), SITE(52062)); double d_45305 = Jsign(num(k_45304));
if ((std::fabs(num(k_45304)) < (1.0 / 700.0))) {
continue;
}
if (truthy(({ const Value t83376 = ({ const Value t83374 = b_45302; !truthy(t83374) ? t83374 : Value(equal(get(b_45302, NM(550), SITE(52063)), Value(d_45305))); }); !truthy(t83376) ? t83376 : Value((({ Value t83375 = s2_45303; (num(t83375) - num(get(b_45302, NM(549), SITE(52064)))); }) <= 45.0)); }))) {
(void)({ Value t83378 = b_45302; ({ const Value t83377 = s2_45303; set(t83378, NM(549), t83377, SITE(52065)); t83377; }); });
} else {
(void)({ const Value t83379 = l_45301; ({ const Value t83380[] = {(b_45302 = made(SHAPE(823), {s2_45303, s2_45303, Value(d_45305), Value(0.0)}))}; invoke(t83379, NM(2), SITE(52066), t83380, uint32_t(1)); }); });
}
}
} }
return made(SHAPE(824), {lengthOf(l_45301, SITE(52067)), l_45301, get(c2_45299, NM(103), SITE(52068)), null});
}
// function 170972
Value w5566(const Call& c) { (void)c;   const Value c2_45629 = c.fn->held_()[0];  Value q2_45635 = c[0]; 
return Value(({ Value t84012 = get(q2_45635, NM(6), SITE(52713)); equal(t84012, get(c2_45629, NM(495), SITE(52714))); }));
}
// plan9 171002
Value f5575(Value s2_45659, Value c2_45660, Value k_45661, Value base11_45662, Box* ready7_45474, Box* ch2_45479, Box* cap5_45490, Box* cond2_45481, Box* ours3_45483, Box* sec7_45495, Box* par_45496, Box* money2_45492, Box* stamp3_45472, Box* needs2_45497, Value K2_45459, Box* GEAR2_45463) { Globals& G = *now_; 
Value q2_45663 = element(G.KITS_130, k_45661); Value mine7_45664 = ({ const Value t84080 = f5587(s2_45659); ({ const Value t84081[] = {Value(function(w5576, "", 1, {k_45661}, 2))}; invoke(t84080, NM(70), SITE(52776), t84081, uint32_t(1)); }); }); Value off3_45665 = (truthy(f5591(s2_45659, c2_45660, stamp3_45472)) ? (truthy(get(c2_45660, NM(2174), SITE(52780))) ? TX(3098) : (({ Value t84085 = ({ Value t84083; t84083 = ({ const Value t84084 = get(s2_45659, NM(2175), SITE(52777)); if (t84084.none()) goto L84082; get(t84084, NM(220), SITE(52778)); }); L84082: t84083; }); equal(t84085, get(c2_45660, NM(80), SITE(52779))); }) ? TX(3115) : TX(2))) : TX(3085)); Value donors_45666 = ({ const Value t84086 = get(s2_45659, NM(1508), SITE(52781)); ({ const Value t84087[] = {Value(function(w5577, "", 1, {c2_45660, q2_45663, Value(reinterpret_cast<uint64_t>(ready7_45474), 0), s2_45659}, 2))}; invoke(t84086, NM(70), SITE(52782), t84087, uint32_t(1)); }); }); Value g_45667 = get(base11_45662, NM(2171), SITE(52783));
if (truthy(lengthOf(mine7_45664, SITE(52784)))) {
(void)({ const Value t84088 = g_45667; ({ const Value t84089[] = {made(SHAPE(848), {TX(3116), TX(3117), ({ const Value t84090 = mine7_45664; ({ const Value t84091[] = {Value(function(w5578, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45479), 0), c2_45660, Value(reinterpret_cast<uint64_t>(cap5_45490), 0), q2_45663, Value(reinterpret_cast<uint64_t>(cond2_45481), 0), off3_45665}, 2))}; invoke(t84090, NM(16), SITE(52785), t84091, uint32_t(1)); }); })})}; invoke(t84088, NM(2), SITE(52786), t84089, uint32_t(1)); }); });
}
(void)({ const Value t84092 = g_45667; ({ const Value t84093[] = {made(SHAPE(848), {(truthy(lengthOf(mine7_45664, SITE(52787))) ? TX(3118) : TX(3119)), (truthy(lengthOf(mine7_45664, SITE(52788))) ? TX(2) : TX(3120)), ({ Arr* t84094 = array(2); spread(t84094, ({ const Value t84095 = listed({TX(3121), TX(3122)}); ({ const Value t84096[] = {Value(function(w5579, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45479), 0), q2_45663, c2_45660, k_45661, s2_45659, off3_45665}, 2))}; invoke(t84095, NM(16), SITE(52789), t84096, uint32_t(1)); }); })); spread(t84094, ({ const Value t84097 = donors_45666; ({ const Value t84098[] = {Value(function(w5580, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_45479), 0), Value(reinterpret_cast<uint64_t>(ours3_45483), 0), c2_45660, k_45661, q2_45663, s2_45659, off3_45665}, 2))}; invoke(t84097, NM(16), SITE(52790), t84098, uint32_t(1)); }); })); Value{t84094}; })})}; invoke(t84092, NM(2), SITE(52791), t84093, uint32_t(1)); }); });
(void)({ const Value t84099 = g_45667; ({ const Value t84100[] = {({ Value t84101 = Value(array()); f5650(k_45661, t84101, (truthy(lengthOf(mine7_45664, SITE(52792))) ? TX(3020) : TX(2)), Value(false), money2_45492); })}; invoke(t84099, NM(2), SITE(52793), t84100, uint32_t(1)); }); });
return ({ Obj* t84102 = object(6); copyInto(t84102, base11_45662); t84102->put(NM(673), Value(0.0)); t84102->put(NM(107), get(q2_45663, NM(91), SITE(52794))); t84102->put(NM(39), ({ const Value t84103 = glue({get(q2_45663, NM(39), SITE(52795)), TX(67), f5652(s2_45659, c2_45660, get(q2_45663, NM(1136), SITE(52796)), needs2_45497, par_45496, K2_45459, sec7_45495, GEAR2_45463)}); invoke(t84103, NM(328), SITE(52797), nullptr, uint32_t(0)); })); t84102->put(NM(158), listed({TX(1563), Value(toStr(get(c2_45660, NM(80), SITE(52798))))})); t84102->put(NM(1997), listed({listed({TX(3092), glue({({ const Value t84104[] = {({ const Value t84105[] = {get(c2_45660, NM(495), SITE(52799))}; call(par_45496->v, undefined, t84105, uint32_t(1)); })}; call(sec7_45495->v, undefined, t84104, uint32_t(1)); }), TX(2837)})}), listed({TX(3123), glue({({ const Value t84106[] = {({ const Value t84107[] = {get(q2_45663, NM(1136), SITE(52800))}; call(par_45496->v, undefined, t84107, uint32_t(1)); })}; call(sec7_45495->v, undefined, t84106, uint32_t(1)); }), TX(2837)})}), listed({TX(3124), Value(toStr(({ const Value t84108[] = {k_45661}; call(G.eveningsOf_5659, undefined, t84108, uint32_t(1)); })))}), listed({TX(3125), ({ const Value t84109[] = {({ const Value t84110[] = {k_45661}; call(G.partsOf2_5658, undefined, t84110, uint32_t(1)); })}; call(money2_45492->v, undefined, t84109, uint32_t(1)); })})})); Value{t84102}; });
}
// function 171003
Value w5577(const Call& c) { (void)c;   const Value c2_45660 = c.fn->held_()[0]; const Value q2_45663 = c.fn->held_()[1]; Box* ready7_45474 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value s2_45659 = c.fn->held_()[3];  Value d_45669 = c[0]; 
return ({ const Value t84119 = ({ const Value t84114 = ({ const bool t84113 = (!equal(d_45669, c2_45660) && ({ Value t84111 = get(d_45669, NM(495), SITE(52802)); equal(t84111, get(q2_45663, NM(2000), SITE(52803))); })); !t84113 ? Value(t84113) : ({ const Value t84112[] = {s2_45659, d_45669}; call(ready7_45474->v, undefined, t84112, uint32_t(2)); }); }); !truthy(t84114) ? t84114 : Value(!truthy(get(d_45669, NM(2174), SITE(52804)))); }); !truthy(t84119) ? t84119 : Value(({ Value t84118 = ({ Value t84116; t84116 = ({ const Value t84117 = get(s2_45659, NM(2175), SITE(52805)); if (t84117.none()) goto L84115; get(t84117, NM(220), SITE(52806)); }); L84115: t84116; }); !equal(t84118, get(d_45669, NM(80), SITE(52807))); })); });
}
// function 170594
Value w5601(const Call& c) { (void)c;   const Value gone2_45724 = c.fn->held_()[0];  Value k_45729 = c[0]; 
return Value(!truthy(({ const Value t84258 = gone2_45724; ({ const Value t84259[] = {k_45729}; invoke(t84258, NM(443), SITE(52990), t84259, uint32_t(1)); }); })));
}
// function 170729
Value w5624(const Call& c) { (void)c;     Value x_45786 = c[0]; 
return Value(!equal(x_45786, TX(3020)));
}
// function 176498
Value w6029(const Call& c) { (void)c;     Value p2_47243 = c[0]; 
for (Walk t89162(listed({Value(0.15), Value(0.85)})); t89162.next();) { Value a2_47244 = t89162.now();
(void)({ const Value t89163 = p2_47243; ({ const Value t89164[] = {add(a2_47244, Value(0.1)), Value(0.33), Value(0.3), Value(0.0), TX(1840), Value(0.02)}; invoke(t89163, NM(171), SITE(57540), t89164, uint32_t(6)); }); });
}
(void)({ const Value t89165 = p2_47243; ({ const Value t89166[] = {listed({listed({Value(0.25), Value(0.33)}), listed({Value(0.5), Value(0.33)}), listed({Value(0.42), Value(0.62)}), listed({Value(0.25), Value(0.33)})}), TX(4132), Value(0.025)}; invoke(t89165, NM(117), SITE(57541), t89166, uint32_t(3)); }); });
(void)({ const Value t89167 = p2_47243; ({ const Value t89168[] = {listed({listed({Value(0.5), Value(0.33)}), listed({Value(0.82), Value(0.62)}), listed({Value(0.42), Value(0.62)})}), TX(4132), Value(0.025)}; invoke(t89167, NM(117), SITE(57542), t89168, uint32_t(3)); }); });
(void)({ const Value t89169 = p2_47243; ({ const Value t89170[] = {listed({listed({Value(0.95), Value(0.33)}), listed({Value(0.82), Value(0.7)}), listed({Value(0.9), Value(0.74)})}), TX(4132), Value(0.025)}; invoke(t89169, NM(117), SITE(57543), t89170, uint32_t(3)); }); });
return undefined;
}
// function 176565
Value w6050(const Call& c) { (void)c;     Value p2_47276 = c[0]; 
(void)({ const Value t89227 = p2_47276; ({ const Value t89228[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(4127)}; invoke(t89227, NM(61), SITE(57580), t89228, uint32_t(5)); }); });
(void)({ const Value t89229 = p2_47276; ({ const Value t89230[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(4156)}; invoke(t89229, NM(61), SITE(57581), t89230, uint32_t(5)); }); });
(void)({ const Value t89231 = p2_47276; ({ const Value t89232[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(4157)}; invoke(t89231, NM(61), SITE(57582), t89232, uint32_t(5)); }); });
(void)({ const Value t89233 = p2_47276; ({ const Value t89234[] = {TX(4158), Value(0.46), Value(1.45), Value(0.12), TX(4159)}; invoke(t89233, NM(174), SITE(57583), t89234, uint32_t(5)); }); });
(void)({ const Value t89235 = p2_47276; ({ const Value t89236[] = {TX(4160), Value(0.46), Value(1.32), Value(0.055), TX(4159), TX(11), Value(500.0)}; invoke(t89235, NM(174), SITE(57584), t89236, uint32_t(7)); }); });
(void)({ const Value t89237 = p2_47276; ({ const Value t89238[] = {Value(0.83), Value(1.0), Value(0.028), TX(4161)}; invoke(t89237, NM(171), SITE(57585), t89238, uint32_t(4)); }); });
return undefined;
}
// function 176573
Value w6051(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47277 = c[0]; 
return ({ const Value t89239[] = {p2_47277}; call(G.bench_2437, undefined, t89239, uint32_t(1)); });
}
// function 176650
Value w6076(const Call& c) { Globals& G = *now_; (void)c;   const Value b_47306 = c.fn->held_()[0]; const Value a2_47305 = c.fn->held_()[1];  Value p2_47329 = c[0]; 
double L5_47330 = (num(b_47306) - num(a2_47305)); double D11_47331 = G.DEEP5_5999;
(void)({ const Value t89348 = p2_47329; ({ const Value t89349[] = {Value((-0.12)), Value(((-D11_47331) - 0.12)), Value((L5_47330 + 0.24)), Value((D11_47331 + 0.12)), TX(4184)}; invoke(t89348, NM(61), SITE(57640), t89349, uint32_t(5)); }); });
(void)({ const Value t89350 = p2_47329; ({ const Value t89351[] = {Value(0.0), Value((-D11_47331)), Value(L5_47330), Value(D11_47331), ({ const Value t89352 = p2_47329; ({ const Value t89353[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D11_47331)), listed({Value(0.0), TX(4185)}), listed({Value(0.5), TX(4186)}), listed({Value(1.0), TX(4187)})}; invoke(t89352, NM(127), SITE(57641), t89353, uint32_t(7)); }); })}; invoke(t89350, NM(61), SITE(57642), t89351, uint32_t(5)); }); });
{ double n3_47332 = 0.0;
for (; (n3_47332 < 5.0); (n3_47332 = (n3_47332 + 1.0))) {
(void)({ const Value t89355 = p2_47329; ({ const Value t89356[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_47332) - 0.15))}), listed({Value(L5_47330), Value((((-0.3) * n3_47332) - 0.15))})}), TX(4188), Value(0.01)}; invoke(t89355, NM(117), SITE(57643), t89356, uint32_t(3)); }); });
} }
(void)({ const Value t89357 = p2_47329; ({ const Value t89358[] = {Value((L5_47330 * 0.72)), Value(((-D11_47331) + 0.012)), Value(0.42), Value(0.02), TX(4189), Value(0.0)}; invoke(t89357, NM(549), SITE(57644), t89358, uint32_t(6)); }); });
(void)({ const Value t89359 = p2_47329; ({ const Value t89360[] = {listed({listed({Value((L5_47330 * 0.62)), Value(((-D11_47331) + 0.016))}), listed({Value((L5_47330 * 0.74)), Value(((-D11_47331) + 0.016))})}), TX(4190), Value(0.006)}; invoke(t89359, NM(117), SITE(57645), t89360, uint32_t(3)); }); });
{ double n3_47333 = 0.0;
for (; (n3_47333 < 5.0); (n3_47333 = (n3_47333 + 1.0))) {
(void)({ const Value t89362 = p2_47329; ({ const Value t89363[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_47333 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_47333 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_47333 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_47333 * 0.27)))})}), TX(4191), Value(0.022)}; invoke(t89362, NM(117), SITE(57646), t89363, uint32_t(3)); }); });
} }
(void)({ const Value t89364 = p2_47329; ({ const Value t89365[] = {TX(4192), Value((L5_47330 * 0.5)), Value((-0.36)), Value(0.1), TX(4193)}; invoke(t89364, NM(174), SITE(57647), t89365, uint32_t(5)); }); });
(void)({ const Value t89366 = p2_47329; ({ const Value t89367[] = {Value((L5_47330 * 0.28)), Value((-D11_47331)), Value(function(w6077, "", 1, {}, 2))}; invoke(t89366, NM(664), SITE(57648), t89367, uint32_t(3)); }); });
(void)({ const Value t89368 = p2_47329; ({ const Value t89369[] = {Value((L5_47330 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(4144)}; invoke(t89368, NM(61), SITE(57649), t89369, uint32_t(5)); }); });
(void)({ const Value t89370 = p2_47329; ({ const Value t89371[] = {Value((L5_47330 - 0.42)), Value((-0.99)), Value(function(w6078, "", 1, {}, 2))}; invoke(t89370, NM(664), SITE(57650), t89371, uint32_t(3)); }); });
return undefined;
}
// at 177462
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const Value X_47505 = c.fn->held_()[0]; const Value c2_47502 = c.fn->held_()[1]; const Value mx_47507 = c.fn->held_()[2]; const Value G22_47504 = c.fn->held_()[3]; const bool clu_47506 = truthy(c.fn->held_()[4]);  Value t_47508 = c[0]; 
if ((less(t_47508, Value(1.15), 0) || less(t_47508, Value(3.75), 1))) {
{
Value pull2_47510 = ({ const Value t89706[] = {t_47508, Value((less(t_47508, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_6028, undefined, t89706, uint32_t(2)); });
return made(SHAPE(1008), {Value(array()), null, made(SHAPE(1009), {pull2_47510}), listed({({ const Value t89707[] = {add(X_47505, Value(0.3)), t_47508, pull2_47510}; call(G.soles_6048, undefined, t89707, uint32_t(3)); })})});
}
}
Value m3_47509 = made(SHAPE(1010), {get(c2_47502, NM(425), SITE(57913)), mx_47507, Value((-1.0)), t_47508, TX(4243)});
(void)({ double t89708 = (num(mx_47507) - 0.42); double t89709 = (0.72 + (0.02 * std::sin((num(t_47508) * 3.0)))); f6105(m3_47509, Value(t89708), Value(t89709), made(SHAPE(1011), {Value(1.0)})); });
return made(SHAPE(1012), {listed({m3_47509}), listed({Value(function(w6115, "", 1, {X_47505, G22_47504, mx_47507, Value(clu_47506), t_47508}, 2))})});
}
// function 177470
Value w6116(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47512 = c[0]; 
(void)({ const Value t89716 = p2_47512; ({ const Value t89717[] = {Value(0.0), Value(0.5), Value(0.5)}; invoke(t89716, NM(239), SITE(57917), t89717, uint32_t(3)); }); });
(void)({ const Value t89718[] = {p2_47512, Value(0.16), Value(0.4)}; call(G.jack_2419, undefined, t89718, uint32_t(3)); });
(void)({ const Value t89719[] = {p2_47512, Value(0.16)}; call(G.wood3_6046, undefined, t89719, uint32_t(2)); });
return undefined;
}
// function 178376
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_47803 = truthy(c.fn->held_()[0]); const bool fresh5_47809 = truthy(c.fn->held_()[1]);  Value p2_47816 = c[0]; 
return (clu_47803 ? ({ const Value t90424[] = {p2_47816, made(SHAPE(1006), {Value(fresh5_47809)})}; call(G.clutch_2427, undefined, t90424, uint32_t(2)); }) : ({ const Value t90425[] = {p2_47816}; call(G.gears_2464, undefined, t90425, uint32_t(1)); }));
}
// hang3 178723
Value f6228(Value id_47930, Value f3_47931, Value p_47895, Value X_47890, Value B14_47894, Value k_47889, Value P15_47887) { 
Value q2_47932 = f6227(id_47930, P15_47887);
if (truthy(q2_47932)) {
(void)({ const Value t90684 = p_47895; ({ const Value t90685[] = {({ const Value t90686[] = {get(q2_47932, NM(7), SITE(58437))}; call(X_47890, undefined, t90686, uint32_t(1)); }), Value((num(B14_47894) - (num(get(q2_47932, NM(8), SITE(58438))) * num(k_47889)))), f3_47931}; invoke(t90684, NM(81), SITE(58439), t90685, uint32_t(3)); }); });
}
return undefined;
}
// function 178809
Value w6241(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_47899 = c.fn->held_()[0];  Value p2_47969 = c[0]; 
(void)({ const Value t90843 = p2_47969; ({ const Value t90844[] = {Value(0.08), Value(0.07), Value(0.06), Value((M_PI * 1.15)), add(Value((M_PI * 1.85)), G.TAU74_6119), ({ const Value t90845[] = {TX(4421)}; call(dim15_47899, undefined, t90845, uint32_t(1)); }), Value(0.02)}; invoke(t90843, NM(275), SITE(58522), t90844, uint32_t(7)); }); });
(void)({ const Value t90846 = p2_47969; ({ const Value t90847[] = {listed({listed({Value(0.03), Value(0.12)}), listed({Value(0.02), Value(0.15)})}), ({ const Value t90848[] = {TX(4421)}; call(dim15_47899, undefined, t90848, uint32_t(1)); }), Value(0.02)}; invoke(t90846, NM(117), SITE(58523), t90847, uint32_t(3)); }); });
return undefined;
}
// function 180730
Value w6369(const Call& c) { (void)c;     Value p2_48317 = c[0]; 
return f2037(p2_48317, undefined);
}
// fx 180931
Value w6413(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48447 = c.fn->held_()[0]; const bool v_48438 = truthy(c.fn->held_()[1]); const Value G22_48437 = c.fn->held_()[2]; const Value d_48435 = c.fn->held_()[3]; const double dx_48448 = num(c.fn->held_()[4]); const double dead2_48440 = num(c.fn->held_()[5]);  Value x__48453 = c[0]; Value V5_48454 = c[1]; 
if ((less(t_48447, Value(4.5), 0) || !v_48438)) {
(void)({ const Value t92347[] = {x__48453, V5_48454, G22_48437, get(d_48435, NM(495), SITE(59315)), t_48447, Value(dx_48448), (v_48438 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_48438 ? (0.7 * (1.0 - num(({ const Value t92348[] = {t_48447, Value(2.5), Value(4.5)}; call(G.S37_6193, undefined, t92348, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_6225, undefined, t92347, uint32_t(8)); });
}
if (truthy(({ const bool t92350 = !v_48438; !t92350 ? Value(t92350) : ({ const Value t92349[] = {t_48447, Value((dead2_48440 + 0.5)), Value(4.0)}; call(G.on7_6194, undefined, t92349, uint32_t(3)); }); }))) {
(void)({ const Value t92351[] = {x__48453, ({ const Value t92352 = V5_48454; ({ const Value t92353[] = {Value(((num(get(G22_48437, NM(166), SITE(59316))) - 0.3) + dx_48448))}; invoke(t92352, NM(477), SITE(59317), t92353, uint32_t(1)); }); }), Value(({ Value t92354 = get(V5_48454, NM(8), SITE(59318)); (num(t92354) - (0.05 * num(get(V5_48454, NM(152), SITE(59319))))); })), get(V5_48454, NM(152), SITE(59320)), t_48447, Value(14.0), Value(0.8)}; call(G.sparks2_6013, undefined, t92351, uint32_t(7)); });
}
return undefined;
}
// booth 181340
Value f6530(Value c2_48830, Value from4_48831, Value wild3_48832) { Globals& G = *now_; 
const Value t92996 = c2_48830; needObject(t92996); Value G22_48833 = get(t92996, NM(703), SITE(59786)); Value col_48834 = (truthy(wild3_48832) ? get(({ Value t92999 = G.WILD_374; element(t92999, ({ const Value t92997 = get(c2_48830, NM(1223), SITE(59787)); ({ const Value t92998[] = {Value(2.0)}; invoke(t92997, NM(74), SITE(59788), t92998, uint32_t(1)); }); })); }), NM(186), SITE(59789)) : get(({ const Value t93000[] = {get(G22_48833, NM(495), SITE(59790)), get(c2_48830, NM(1223), SITE(59791))}; call(G.paintOf_378, undefined, t93000, uint32_t(2)); }), NM(186), SITE(59792))); double A3_48835 = 1.52; double B14_48836 = 3.08; Value way4_48837 = f6518(G22_48833, 0.16, A3_48835, (A3_48835 + 0.06), (B14_48836 - 0.06)); Value look7_48838 = (truthy(wild3_48832) ? made(SHAPE(1110), {TX(4776), Value(0.0), TX(4777), Value(0.95)}) : made(SHAPE(1111), {TX(4778), Value(0.45), TX(4449)})); Value base11_48839 = ({ Obj* t93001 = object(4); copyInto(t93001, G.WHITE35_6244); copyInto(t93001, look7_48838); t93001->put(NM(898), Value(1.0)); t93001->put(NM(512), TX(4779)); Value{t93001}; }); double wx_48840 = (num(get(G22_48833, NM(394), SITE(59793))) - 0.8); double high4_48841 = Jmax(2.95, num(add(get(G22_48833, NM(227), SITE(59794)), Value(0.75)))); Value lx2_48842 = ({ Value t93002 = get(G22_48833, NM(166), SITE(59795)); add(t93002, Value((truthy(get(G22_48833, NM(461), SITE(59796))) ? 0.75 : 0.62))); });
Value host5_48843 = made(SHAPE(1112), {get(c2_48830, NM(425), SITE(59797)), Value((wx_48840 + 0.4)), Value((-1.0)), TX(1396), Value(1.0), Value(1.0)});
Value scene3_48844 = Value(function(w6531, "scene3", 7, {G22_48833, Value(high4_48841), Value(wx_48840), host5_48843}, 2));
return made(SHAPE(1098), {TX(557), Value(4.9), listed({Value(0.16), Value((B14_48836 - 0.02))}), listed({Value(A3_48835), Value(B14_48836)}), Value(function(w6532, "view", 1, {G22_48833, Value(B14_48836)}, 2)), listed({listed({Value(0.5), get(c2_48830, NM(425), SITE(59798)), (truthy(wild3_48832) ? TX(2236) : TX(4780))})}), listed({listed({Value(0.0), TX(4780), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(1213), Value(0.0), Value(0.5), Value((A3_48835 - 0.02))}), listed({Value((A3_48835 + 0.06)), TX(1213), Value(0.0), Value(0.5), Value((B14_48836 - 0.06))}), listed({Value((B14_48836 + 0.15)), TX(4250)})}), Value(function(w6533, "at", 1, {Value(B14_48836), way4_48837, base11_48839, Value(A3_48835), from4_48831, scene3_48844, host5_48843, G22_48833, col_48834, lx2_48842}, 0))});
}
// function 181653
Value w6596(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49101 = c.fn->held_()[0];  Value p2_49110 = c[0]; 
return ({ const Value t93511[] = {p2_49110, made(SHAPE(1129), {Value(less(t_49101, Value(2.18), 1)), Value((less(t_49101, Value(2.1), 0) ? (num(t_49101) * 9.0) : (num(t_49101) * 3.0)))})}; call(G.turbo_2428, undefined, t93511, uint32_t(2)); });
}
// function 184461
Value w6725(const Call& c) { Globals& G = *now_; (void)c;   const Value X_49654 = c.fn->held_()[0]; const Value Y_49653 = c.fn->held_()[1]; const double h4_49638 = num(c.fn->held_()[2]); const bool open11_49663 = truthy(c.fn->held_()[3]); const bool first4_49636 = truthy(c.fn->held_()[4]); const double g_49657 = num(c.fn->held_()[5]); const double land2_49661 = num(c.fn->held_()[6]); const double ly2_49662 = num(c.fn->held_()[7]); const Value t_49647 = c.fn->held_()[8]; const Value P15_49634 = c.fn->held_()[9];  Value p_49665 = c[0]; 
(void)({ const Value t94470 = p_49665; ({ const Value t94471[] = {X_49654, Y_49653, Value(function(w6726, "", 1, {Value(h4_49638), Value(open11_49663), Value(first4_49636)}, 2))}; invoke(t94470, NM(664), SITE(60751), t94471, uint32_t(3)); }); });
if (open11_49663) {
(void)({ const Value t94472 = p_49665; ({ const Value t94473[] = {((g_49657 < land2_49661) ? add(X_49654, Value((0.5 * g_49657))) : ({ Value t94475 = add(X_49654, Value((0.5 * land2_49661))); add(t94475, Value((0.22 * num(({ const Value t94474[] = {Value(((g_49657 - land2_49661) / 0.6))}; call(G.clamp55_6359, undefined, t94474, uint32_t(1)); }))))); })), Value(ly2_49662), Value(function(w6727, "", 1, {Value(h4_49638)}, 2)), Value(((g_49657 < land2_49661) ? (g_49657 * 5.0) : (land2_49661 * 5.0)))}; invoke(t94472, NM(664), SITE(60752), t94473, uint32_t(4)); }); });
}
if (!first4_49636) {
{ Box* n3_49668 = box(Value(0.0));
for (bool t94476 = false;; t94476 = true) { if (t94476) { n3_49668 = box(n3_49668->v); (n3_49668->v = Value((num(n3_49668->v) + 1.0)));
 } if (!less(n3_49668->v, Value(34.0), 0)) break;
{
double s2_49669 = ({ double t94477 = (num(t_49647) - 2.6); (t94477 - (Jmod(num(n3_49668->v), 9.0) * 0.16)); });
if ((s2_49669 < 0.0)) {
continue;
}
double yy_49670 = (3.1 - (s2_49669 * (0.55 + (Jmod(num(n3_49668->v), 5.0) * 0.1))));
if ((yy_49670 > 0.02)) {
(void)({ const Value t94478 = p_49665; ({ const Value t94479[] = {Value(({ double t94481 = ({ double t94480 = (num(get(P15_49634, NM(61), SITE(60753))) - 0.8); (t94480 + ((Jmod((num(n3_49668->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t94481 + (0.1 * std::sin(num(add(Value((s2_49669 * 3.0)), n3_49668->v))))); })), Value(yy_49670), Value(function(w6728, "", 1, {Value(reinterpret_cast<uint64_t>(n3_49668), 0)}, 2)), add(Value((s2_49669 * 4.0)), n3_49668->v)}; invoke(t94478, NM(664), SITE(60754), t94479, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 191568
Value w6798(const Call& c) { (void)c;   const Value out10_49962 = c.fn->held_()[0];  Value i_49973 = c[0]; 
return Value(!truthy(({ const Value t95166 = out10_49962; ({ const Value t95167[] = {Value(function(w6799, "", 1, {i_49973}, 2))}; invoke(t95166, NM(73), SITE(61273), t95167, uint32_t(1)); }); })));
}
// LEAST 22
Value w6932(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_197);
}
// tankOf 121
Value w6955(const Call& c) { (void)c;     Value v_50428 = c[0]; 
double max13_50429 = (less(get(v_50428, NM(2518), SITE(64070)), Value(7000.0), 1) ? 300.0 : (less(get(v_50428, NM(778), SITE(64069)), Value(25.0), 1) ? 180.0 : (less(get(v_50428, NM(2518), SITE(64068)), Value(140.0), 0) ? 6.0 : (less(get(v_50428, NM(2518), SITE(64067)), Value(420.0), 0) ? 17.0 : (less(get(v_50428, NM(2518), SITE(64066)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(1256), {({ const Value t97691 = get(v_50428, NM(775), SITE(64071)); truthy(t97691) ? t97691 : Value(max13_50429); }), Value(Jmin(num(({ const Value t97692 = get(v_50428, NM(775), SITE(64072)); truthy(t97692) ? t97692 : Value(max13_50429); })), Jround((max13_50429 * 0.25))))});
}
// function 585
Value w7002(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value i_50577 = c[0]; 
return ({ Value t98183; t98183 = ({ const Value t98184 = get(self, NM(432), SITE(64571)); if (t98184.none()) goto L98182; ({ const Value t98185[] = {element(get(i_50577, NM(186), SITE(64572)), 0.0)}; invoke(t98184, NM(84), SITE(64573), t98185, uint32_t(1)); }); }); L98182: t98183; });
}
// pos 621
double f7007(Value q2_50619, Value low9_50606, Value top3_50603, double W9_50611) { Globals& G = *now_; 
return (num(({ const Value t98248[] = {Value(({ double t98249 = (num(q2_50619) - num(low9_50606)); (t98249 / (num(top3_50603) - num(low9_50606))); }))}; call(G.clamp_34, undefined, t98248, uint32_t(1)); })) * W9_50611);
}
// suits 731
Value w7022(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50636 = c[0]; 
Value id_50637 = glue({get(G.U_21, NM(126), SITE(64724)), ({ const Value t98311 = G.U_21; ({ const Value t98312[] = {TX(5390)}; invoke(t98311, NM(91), SITE(64725), t98312, uint32_t(1)); }); }), ({ const Value t98313 = G.U_21; ({ const Value t98314[] = {TX(5299)}; invoke(t98313, NM(91), SITE(64726), t98314, uint32_t(1)); }); }), ({ const Value t98318 = ({ Value t98316; t98316 = ({ const Value t98317 = get(car3_50636, NM(2346), SITE(64727)); if (t98317.none()) goto L98315; get(t98317, NM(2289), SITE(64728)); }); L98315: t98316; }); truthy(t98318) ? t98318 : Value(0.0); })});
if ((equal(({ Value t98320; t98320 = ({ const Value t98321 = G.fit_86; if (t98321.none()) goto L98319; get(t98321, NM(1137), SITE(64729)); }); L98319: t98320; }), car3_50636) && equal(get(G.fit_86, NM(80), SITE(64730)), id_50637))) {
return get(G.fit_86, NM(207), SITE(64731));
}
Value all6_50638 = ({ const Value t98322[] = {car3_50636}; call(G.byKey_89, undefined, t98322, uint32_t(1)); }); Value air_50639 = ({ const bool t98323 = !equal(get(car3_50636, NM(2058), SITE(64732)), TX(1326)); !t98323 ? Value(t98323) : TX(5227); }); Value heat_50640 = (truthy(get(all6_50638, NM(2694), SITE(64733))) ? TX(5419) : TX(5415)); Value L5_50641 = listed({heat_50640, ({ const Value t98324 = air_50639; truthy(t98324) ? t98324 : (truthy(get(all6_50638, NM(2695), SITE(64734))) ? TX(5417) : TX(5415)); })});
if (({ Value t98325 = element(L5_50641, 0.0); equal(t98325, element(L5_50641, 1.0)); })) {
(void)({ const Value t98326 = TX(2863); put(L5_50641, Value(1.0), t98326); t98326; });
}
(void)(G.fit_86 = made(SHAPE(1262), {car3_50636, id_50637, ({ const Value t98331 = ({ const Value t98329 = ({ const Value t98327 = L5_50641; ({ const Value t98328[] = {Value(function(w7023, "", 1, {all6_50638}, 2))}; invoke(t98327, NM(16), SITE(64735), t98328, uint32_t(1)); }); }); ({ const Value t98330[] = {global(NM(332), SITE(64736))}; invoke(t98329, NM(70), SITE(64737), t98330, uint32_t(1)); }); }); ({ const Value t98332[] = {Value(function(w7024, "", 1, {}, 2))}; invoke(t98331, NM(16), SITE(64738), t98332, uint32_t(1)); }); })}));
return get(G.fit_86, NM(207), SITE(64739));
}
// Y 1458
double f7145(Value r4_51191, Value h4_51178, double foot8_51180, Value red_51181) { 
return ({ double t99513 = (num(h4_51178) - foot8_51180); (t99513 - ({ double t99512 = (num(r4_51191) / (num(red_51181) * 1.08)); (t99512 * ((num(h4_51178) - foot8_51180) - 6.0)); })); });
}
// max 3010
Value w7272(const Call& c) { (void)c;      
return Value(10000.0);
}
// back 5520
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value p_53290 = c[0]; Value S44_53291 = c[1]; Value D11_53292 = c[2]; 
(void)({ const Value t104560 = p_53290; ({ const Value t104561[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5780), TX(5883), Value(1.4)}; invoke(t104560, NM(581), SITE(68843), t104561, uint32_t(5)); }); });
(void)({ const Value t104562 = p_53290; ({ const Value t104563[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6336)}; invoke(t104562, NM(581), SITE(68844), t104563, uint32_t(3)); }); });
(void)({ const Value t104564 = p_53290; ({ const Value t104565[] = {Value(50.0), Value(3.0), Value(87.0), TX(6337)}; invoke(t104564, NM(349), SITE(68845), t104565, uint32_t(4)); }); });
(void)({ const Value t104566 = p_53290; ({ const Value t104567[] = {Value(50.0), Value(3.0), Value(85.6), TX(6338), TX(5580)}; invoke(t104566, NM(914), SITE(68846), t104567, uint32_t(5)); }); });
(void)({ const Value t104568 = p_53290; ({ const Value t104569[] = {S44_53291, Value(83.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6339), TX(6339), TX(6340)}), TX(5589)})}; invoke(t104568, NM(2733), SITE(68847), t104569, uint32_t(3)); }); });
(void)({ const Value t104570 = p_53290; ({ const Value t104571[] = {S44_53291, get(S44_53291, NM(24), SITE(68848)), get(S44_53291, NM(130), SITE(68849)), Value(84.2), Value(2.6), TX(5589)}; invoke(t104570, NM(1112), SITE(68850), t104571, uint32_t(6)); }); });
(void)({ const Value t104572 = p_53290; ({ const Value t104573[] = {S44_53291, Value(60.0), Value(13.5), TX(6339), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.72), Value(0.13), Value(0.5)}), TX(6341)})}; invoke(t104572, NM(2734), SITE(68851), t104573, uint32_t(5)); }); });
(void)({ const Value t104574 = p_53290; ({ const Value t104575[] = {add(TX(5796), get(S44_53291, NM(2735), SITE(68852))), Value(50.0), Value(32.0), Value(8.0), TX(6342)}; invoke(t104574, NM(440), SITE(68853), t104575, uint32_t(5)); }); });
(void)({ const Value t104576 = p_53290; ({ const Value t104577[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6343), TX(6344)}; invoke(t104576, NM(154), SITE(68854), t104577, uint32_t(7)); }); });
for (Walk t104578(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104580[] = {D11_53292}; call(G.two_160, undefined, t104580, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4146)}), listed({Value((-109.0)), Value(27.0), TX(5492)}), listed({Value((-61.0)), Value(27.0), TX(5491)})})); t104578.next();) { const Value t104579 = listOf(t104578.now()); Value px3_53293 = element(t104579, 0.0); Value py2_53294 = element(t104579, 1.0); Value n3_53295 = element(t104579, 2.0);
(void)({ const Value t104581 = p_53290; ({ const Value t104582[] = {px3_53293, py2_53294, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1353), {Value(4.0), n3_53295, TX(6339), TX(6337), Value(1.2), (equal(n3_53295, TX(5492)) ? TX(5589) : null), Value(8.4), Value(0.56)})}; invoke(t104581, NM(461), SITE(68855), t104582, uint32_t(6)); }); });
}
return undefined;
}
// pos 5705
Value w7487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53364 = c[0]; Value r4_53365 = c[1]; 
Value f3_53366 = ({ const Value t104875[] = {Value((num(r4_53365) / num(get(S44_53364, NM(130), SITE(69044)))))}; call(G.clamp2_136, undefined, t104875, uint32_t(1)); });
return listed({({ const Value t104876 = self; ({ const Value t104877[] = {f3_53366}; invoke(t104876, NM(477), SITE(69045), t104877, uint32_t(1)); }); }), add(Value(9.0), ({ const Value t104878 = self; ({ const Value t104879[] = {f3_53366}; invoke(t104878, NM(145), SITE(69046), t104879, uint32_t(1)); }); })), Value(0.0), Value((-1.0))});
}
// function 5865
Value w7503(const Call& c) { (void)c;     Value q2_53439 = c[0]; Value i_53440 = c[1]; 
return add(q2_53439, Value((truthy(double(i32(num(i_53440)) & i32(1.0))) ? 3.0 : 2.0)));
}
// live 5905
Value w7504(const Call& c) { Globals& G = *now_; (void)c;     Value p_53454 = c[0]; Value S44_53455 = c[1]; Value D11_53456 = c[2]; Value v_53457 = c[3]; 
Value J4_53458 = made(SHAPE(1365), {Value(0.62), Value(0.12), Value(0.9), TX(225), Value(0.06)});
(void)({ const Value t105153 = p_53454; ({ const Value t105154[] = {get(v_53457, NM(38), SITE(69213)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t105155 = v_53457; ({ const Value t105156[] = {TX(6429), TX(6437)}; invoke(t105155, NM(190), SITE(69214), t105156, uint32_t(2)); }); }), ({ Obj* t105157 = object(2); copyInto(t105157, J4_53458); t105157->put(NM(1960), Value(32.0)); Value{t105157}; })}; invoke(t105153, NM(2732), SITE(69215), t105154, uint32_t(6)); }); });
(void)({ const Value t105158 = p_53454; ({ const Value t105159[] = {get(v_53457, NM(1110), SITE(69216)), Value(14.0), Value(73.0), Value(20.0), TX(6429), ({ Obj* t105160 = object(2); copyInto(t105160, J4_53458); t105160->put(NM(1960), Value(38.0)); Value{t105160}; })}; invoke(t105158, NM(2732), SITE(69217), t105159, uint32_t(6)); }); });
(void)({ const Value t105161 = p_53454; ({ const Value t105162[] = {get(v_53457, NM(2740), SITE(69218)), Value(52.0), Value(76.0), Value(9.0), TX(6429), made(SHAPE(1343), {TX(4927), Value(700.0), Value(26.0)})}; invoke(t105161, NM(39), SITE(69219), t105162, uint32_t(6)); }); });
Value x_53459 = get(p_53454, NM(7), SITE(69220)); Value on14_53460 = get(v_53457, NM(224), SITE(69221));
if (truthy(on14_53460)) {
{
(void)({ const double t105163 = 0.3; set(x_53459, NM(30), Value(t105163), SITE(69222)); t105163; });
(void)({ const Value t105164 = p_53454; ({ const Value t105165[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(6130)}; invoke(t105164, NM(349), SITE(69223), t105165, uint32_t(4)); }); });
(void)({ const double t105166 = 1.0; set(x_53459, NM(30), Value(t105166), SITE(69224)); t105166; });
}
}
(void)({ const Value t105167 = (truthy(on14_53460) ? TX(5856) : TX(4132)); set(x_53459, NM(27), t105167, SITE(69225)); t105167; });
(void)({ const Value t105168 = x_53459; invoke(t105168, NM(119), SITE(69226), nullptr, uint32_t(0)); });
(void)({ const Value t105169 = x_53459; ({ const Value t105170[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU2_135)}; invoke(t105169, NM(324), SITE(69227), t105170, uint32_t(7)); }); });
(void)({ const Value t105171 = x_53459; invoke(t105171, NM(204), SITE(69228), nullptr, uint32_t(0)); });
(void)({ const Value t105172 = p_53454; ({ const Value t105173[] = {TX(6438), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t105172, NM(49), SITE(69229), t105173, uint32_t(6)); }); });
(void)({ const Value t105174 = x_53459; invoke(t105174, NM(35), SITE(69230), nullptr, uint32_t(0)); });
(void)({ const Value t105175 = x_53459; ({ const Value t105176[] = {Value((-2.0)), Value((-8.0))}; invoke(t105175, NM(187), SITE(69231), t105176, uint32_t(2)); }); });

double a2_53462 = (num(({ const Value t105177 = p_53454; ({ const Value t105178[] = {S44_53455, get(v_53457, NM(0), SITE(69232))}; invoke(t105177, NM(1502), SITE(69233), t105178, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t105179 = x_53459; invoke(t105179, NM(35), SITE(69234), nullptr, uint32_t(0)); });
(void)({ const Value t105180 = x_53459; ({ const Value t105181[] = {Value(1.4), Value(2.4)}; invoke(t105180, NM(187), SITE(69235), t105181, uint32_t(2)); }); });
(void)({ const Value t105182 = x_53459; ({ const Value t105183[] = {Value(a2_53462)}; invoke(t105182, NM(279), SITE(69236), t105183, uint32_t(1)); }); });
(void)f7505(TX(6439), x_53459);
(void)({ const Value t105184 = x_53459; invoke(t105184, NM(40), SITE(69237), nullptr, uint32_t(0)); });
(void)({ const Value t105185 = x_53459; ({ const Value t105186[] = {Value(a2_53462)}; invoke(t105185, NM(279), SITE(69238), t105186, uint32_t(1)); }); });
(void)f7505(TX(6440), x_53459);
(void)({ const Value t105187 = x_53459; invoke(t105187, NM(40), SITE(69239), nullptr, uint32_t(0)); });
(void)({ const Value t105188 = p_53454; ({ const Value t105189[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(6441)}; invoke(t105188, NM(349), SITE(69240), t105189, uint32_t(4)); }); });
(void)({ const Value t105190 = p_53454; ({ const Value t105191[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(6442)}; invoke(t105190, NM(349), SITE(69241), t105191, uint32_t(4)); }); });
return undefined;
}
// live 6128
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value p_53562 = c[0]; Value S44_53563 = c[1]; Value D11_53564 = c[2]; Value v_53565 = c[3]; 
Value s2_53566 = ({ const Value t105482 = Value(toStr(get(v_53565, NM(1110), SITE(69414)))); ({ const Value t105483[] = {Value(3.0), TX(10)}; invoke(t105482, NM(1194), SITE(69415), t105483, uint32_t(2)); }); });
if (truthy(get(p_53562, NM(607), SITE(69416)))) {
(void)({ const Value t105484 = p_53562; ({ const Value t105485[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6401)}; invoke(t105484, NM(120), SITE(69417), t105485, uint32_t(5)); }); });
}
(void)({ const Value t105486 = p_53562; ({ const Value t105487[] = {get(v_53565, NM(38), SITE(69418)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_53562, NM(607), SITE(69421))) ? ({ const Value t105488 = v_53565; ({ const Value t105489[] = {TX(6492), TX(6501)}; invoke(t105488, NM(190), SITE(69419), t105489, uint32_t(2)); }); }) : ({ const Value t105490 = v_53565; ({ const Value t105491[] = {TX(6502), TX(6503)}; invoke(t105490, NM(190), SITE(69420), t105491, uint32_t(2)); }); })), ({ Obj* t105492 = object(2); copyInto(t105492, G.SANS_166); t105492->put(NM(1960), Value(14.0)); Value{t105492}; })}; invoke(t105486, NM(2732), SITE(69422), t105487, uint32_t(6)); }); });
(void)({ const Value t105493 = p_53562; ({ const Value t105494[] = {(truthy(get(p_53562, NM(2335), SITE(69423))) ? TX(2) : s2_53566), Value(11.5), Value(23.5), Value(13.0), TX(6492), ({ Obj* t105495 = object(3); copyInto(t105495, G.SANS_166); t105495->put(NM(359), Value(0.42)); t105495->put(NM(1960), Value(39.0)); Value{t105495}; })}; invoke(t105493, NM(2732), SITE(69424), t105494, uint32_t(6)); }); });
(void)({ const Value t105496 = p_53562; ({ const Value t105497[] = {get(v_53565, NM(2740), SITE(69425)), Value(9.0), Value(39.0), Value(6.4), TX(6497), made(SHAPE(1301), {Value(1.0), Value(40.0)})}; invoke(t105496, NM(39), SITE(69426), t105497, uint32_t(6)); }); });
(void)({ const Value t105498 = p_53562; ({ const Value t105499[] = {Value(0.0), Value(0.0), ({ const Value t105500 = p_53562; ({ const Value t105501[] = {S44_53563, get(v_53565, NM(0), SITE(69427))}; invoke(t105500, NM(1502), SITE(69428), t105501, uint32_t(2)); }); }), TX(1389), Value(78.0), Value(3.8), TX(6504), Value(12.0)}; invoke(t105498, NM(1512), SITE(69429), t105499, uint32_t(8)); }); });
(void)({ const Value t105502 = p_53562; ({ const Value t105503[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t105504 = p_53562; ({ const Value t105505[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t105504, NM(312), SITE(69430), t105505, uint32_t(3)); }); })}; invoke(t105502, NM(349), SITE(69431), t105503, uint32_t(4)); }); });
return undefined;
}
// function 7165
Value w7633(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[15];  const Value x_54021 = c.fn->held_()[0]; const Value quiet4_54030 = c.fn->held_()[1]; const Value none2_54032 = c.fn->held_()[2]; const Value D11_54022 = c.fn->held_()[3]; const Value S44_54023 = c.fn->held_()[4]; const Value t_54018 = c.fn->held_()[5]; const Value o_54019 = c.fn->held_()[6]; const double rpm_54049 = num(c.fn->held_()[7]); const bool on14_54035 = truthy(c.fn->held_()[8]); const Value L5_54034 = c.fn->held_()[9]; const Value v_54056 = c.fn->held_()[10]; const double first4_54044 = num(c.fn->held_()[11]); const Value last4_54043 = c.fn->held_()[12]; const Value said2_54058 = c.fn->held_()[13]; const Value lit8_54057 = c.fn->held_()[14];  Value k_54080 = c[0]; Value i_54081 = c[1]; 
Value p_54082 = ({ const Value t107032[] = {x_54021, k_54080}; construct(G.Pen_147, t107032, uint32_t(2)); });
(void)({ const Value t107033 = get(self, NM(219), SITE(70667)); set(p_54082, NM(382), t107033, SITE(70668)); t107033; });
(void)({ const Value t107034 = quiet4_54030; set(p_54082, NM(2335), t107034, SITE(70669)); t107034; });
(void)({ const Value t107035 = none2_54032; set(p_54082, NM(1890), t107035, SITE(70670)); t107035; });
if (!truthy(i_54081)) {
(void)({ const Value t107036 = self; ({ const Value t107037[] = {p_54082, D11_54022, S44_54023, t_54018, o_54019, Value(rpm_54049), Value(on14_54035), Value((truthy(get(element(get(L5_54034, NM(2767), SITE(70673)), 0.0), NM(61), SITE(70674))) ? (num(get(element(get(L5_54034, NM(2767), SITE(70671)), 0.0), NM(61), SITE(70672))) / num(k_54080)) : 0.0))}; invoke(t107036, NM(1215), SITE(70675), t107037, uint32_t(8)); }); });
} else {
(void)({ const double t107038 = 0.0; set(v_54056, NM(2637), Value(t107038), SITE(70676)); t107038; });
}
(void)({ const bool t107039 = (first4_54044 < 0.5); set(p_54082, NM(607), Value(t107039), SITE(70677)); t107039; });
(void)({ const Value t107040 = (((less(last4_54043, Value(0.97), 0) && !truthy(get(D11_54022, NM(2170), SITE(70678)))) && !truthy(get(D11_54022, NM(2757), SITE(70679)))) ? Value(array()) : null); set(p_54082, NM(484), t107040, SITE(70680)); t107040; });
Value f3_54083 = element(get(L5_54034, NM(2767), SITE(70681)), i_54081);
if (truthy(said2_54058)) {
{
(void)({ const double t107042 = (truthy(get(f3_54083, NM(61), SITE(70684))) ? (({ Value t107041 = get(f3_54083, NM(302), SITE(70682)); (num(t107041) - num(get(f3_54083, NM(7), SITE(70683)))); }) / num(k_54080)) : 0.0); set(said2_54058, NM(7), Value(t107042), SITE(70685)); t107042; });
(void)({ const double t107044 = (truthy(get(f3_54083, NM(61), SITE(70688))) ? (({ Value t107043 = get(f3_54083, NM(186), SITE(70686)); (num(t107043) - num(get(f3_54083, NM(8), SITE(70687)))); }) / num(k_54080)) : 0.0); set(said2_54058, NM(8), Value(t107044), SITE(70689)); t107044; });
(void)({ const double t107045 = (truthy(get(f3_54083, NM(61), SITE(70691))) ? (num(get(f3_54083, NM(61), SITE(70690))) / num(k_54080)) : 999.0); set(said2_54058, NM(61), Value(t107045), SITE(70692)); t107045; });
}
}
(void)({ const Value t107046 = said2_54058; set(p_54082, NM(774), t107046, SITE(70693)); t107046; });
(void)({ const Value t107047 = get(D11_54022, NM(1015), SITE(70694)); ({ const Value t107048[] = {D11_54022, p_54082, S44_54023, self, v_54056}; invoke(t107047, NM(516), SITE(70695), t107048, uint32_t(5)); }); });
(void)({ const Value t107049 = null; set(p_54082, NM(774), t107049, SITE(70696)); t107049; });
(void)({ Value t107051; t107051 = ({ const Value t107052 = get(D11_54022, NM(149), SITE(70697)); if (t107052.none()) goto L107050; ({ const Value t107053[] = {D11_54022, p_54082, S44_54023, self}; invoke(t107052, NM(516), SITE(70698), t107053, uint32_t(4)); }); }); L107050: t107051; });
(void)({ const Value t107054 = get(p_54082, NM(484), SITE(70699)); put(lit8_54057, i_54081, t107054); t107054; });
(void)({ const Value t107055 = null; set(p_54082, NM(484), t107055, SITE(70700)); t107055; });
return undefined;
}
// icon 7548
Value w7680(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_54312 = c[0]; Value x_54313 = c[1]; Value y_54314 = c[2]; Value h4_54315 = c[3]; Value c2_54316 = c[4]; 
if (((num(h4_54315) * num(get(self, NM(2775), SITE(71095)))) < 6.5)) {
return undefined;
}
(void)({ Value t107454 = get(self, NM(7), SITE(71098)); ({ const Value t107453 = ({ const Value t107452 = TX(225); set(get(self, NM(7), SITE(71096)), NM(303), t107452, SITE(71097)); t107452; }); set(t107454, NM(325), t107453, SITE(71099)); t107453; }); });
(void)({ const Value t107455 = c2_54316; set(get(self, NM(7), SITE(71100)), NM(289), t107455, SITE(71101)); t107455; });
(void)({ Value t107458 = get(self, NM(7), SITE(71103)); ({ const double t107457 = ({ double t107456 = (num(h4_54315) * 0.1); Jmax(t107456, (0.7 / num(get(self, NM(2775), SITE(71102))))); }); set(t107458, NM(290), Value(t107457), SITE(71104)); t107457; }); });
(void)({ const Value t107459 = G.icons_145; const Value t107460 = element(t107459, k_54312); ({ const Value t107461[] = {self, x_54313, y_54314, h4_54315, c2_54316, Value(({ double t107462 = (num(h4_54315) * 0.1); Jmax(t107462, (0.7 / num(get(self, NM(2775), SITE(71105))))); }))}; call(t107460, t107459, t107461, uint32_t(6)); }); });
(void)({ const Value t107463 = TX(241); set(get(self, NM(7), SITE(71106)), NM(325), t107463, SITE(71107)); t107463; });
(void)({ const Value t107464 = TX(1789); set(get(self, NM(7), SITE(71108)), NM(303), t107464, SITE(71109)); t107464; });
return undefined;
}
// on 7648
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value p_54364 = c[0]; Value v_54365 = c[1]; 
(void)f8(p_54364, 0.0, 0.0, 5.0, ({ Value t107544 = get(v_54365, NM(1110), SITE(71172)); (num(t107544) / num(get(v_54365, NM(2776), SITE(71173)))); }), TX(309), TX(6726));
(void)({ const Value t107545 = p_54364; ({ const Value t107546[] = {get(v_54365, NM(1110), SITE(71174)), Value(0.0), Value(0.1), Value(2.2), TX(309)}; invoke(t107545, NM(2665), SITE(71175), t107546, uint32_t(5)); }); });
(void)({ const Value t107547 = p_54364; ({ const Value t107548[] = {get(G.U_21, NM(126), SITE(71176)), Value(0.0), Value(2.7), Value(1.05), TX(6239)}; invoke(t107547, NM(2777), SITE(71177), t107548, uint32_t(5)); }); });
return undefined;
}
// function 8050
Value w7739(const Call& c) { (void)c;   const Value dial_54523 = c.fn->held_()[0]; Box* best2_54533 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_54527 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_54534 = c[0]; Value j_54535 = c[1]; 
double d_54536 = ({ double t107855 = ({ Value t107853 = get(c3_54534, NM(7), SITE(71476)); (num(t107853) - num(element(dial_54523, 0.0))); }); Jhypot(t107855, ({ Value t107854 = get(c3_54534, NM(8), SITE(71477)); (num(t107854) - num(element(dial_54523, 1.0))); })); });
if (truthy(({ const Value t107859 = ({ const Value t107857 = ({ const Value t107856 = get(c3_54534, NM(2176), SITE(71478)); truthy(t107856) ? t107856 : Value((equal(get(c3_54534, NM(152), SITE(71479)), TX(6760)) && less(get(c3_54534, NM(4), SITE(71480)), Value(9.0), 1))); }); !truthy(t107857) ? t107857 : Value(less(Value(d_54536), best2_54533->v, 0)); }); !truthy(t107859) ? t107859 : Value(less(Value(d_54536), ({ const Value t107858 = get(c3_54534, NM(61), SITE(71481)); truthy(t107858) ? t107858 : Value((num(get(c3_54534, NM(4), SITE(71482))) / 2.0)); }), 0)); }))) {
{
(void)(best2_54533->v = Value(d_54536));
(void)(n3_54527->v = j_54535);
}
}
return undefined;
}
// mixed 8148
Value f7752(Value day17_54588, Value night11_54589, Value tone3_54579, Value glow4_54580) { Globals& G = *now_; 
Value q2_54590 = ({ const Value t108081[] = {({ const Value t108082[] = {day17_54588}; call(G.rgb_192, undefined, t108082, uint32_t(1)); })}; call(tone3_54579, undefined, t108081, uint32_t(1)); });
if ((!truthy(night11_54589) || less(glow4_54580, Value(0.02), 0))) {
return q2_54590;
}
Value n3_54591 = ({ const Value t108083[] = {night11_54589}; call(G.rgb_192, undefined, t108083, uint32_t(1)); });
return ({ const Value t108084 = q2_54590; ({ const Value t108085[] = {Value(function(w7753, "", 2, {n3_54591, glow4_54580}, 2))}; invoke(t108084, NM(16), SITE(71713), t108085, uint32_t(1)); }); });
}
// lit 8576
Value w7790(const Call& c) { (void)c;     Value t_54871 = c[0]; 
return Value((({ Value t108709 = get(t_54871, NM(449), SITE(72302)); equal(t108709, ({ 0.0; undefined; })); }) || less(get(t_54871, NM(449), SITE(72303)), Value(0.0), 1)));
}
// r1 8584
Value w7793(const Call& c) { (void)c;     Value v_54874 = c[0]; 
return Value((Jround((num(v_54874) * 10.0)) / 10.0));
}
// clamp4 9031
Value w7862(const Call& c) { (void)c;     Value x_55058 = c[0]; Value t109353 = c[1]; if (t109353.undef()) t109353 = Value(0.0); Value a2_55059 = t109353; Value t109354 = c[2]; if (t109354.undef()) t109354 = Value(1.0); Value b_55060 = t109354; 
return (less(x_55058, a2_55059, 0) ? a2_55059 : (less(x_55058, b_55060, 1) ? b_55060 : x_55058));
}
// function 9050
Value w7869(const Call& c) { (void)c;      
Value g_55084 = ({ const Value t109382[] = {Value(8192.0)}; construct(global(NM(205), SITE(72882)), t109382, uint32_t(1)); });
double q2_55085 = 1234567.0;
{ double i_55086 = 0.0;
for (; (i_55086 < 8192.0); (i_55086 = (i_55086 + 1.0))) {
{
(void)(q2_55085 = double(i32((Jimul(({ double t109384 = q2_55085; double(i32(t109384) ^ i32(double(u32(q2_55085) >> (u32(15.0) & 31)))); }), 739982445.0) + 1831565813.0)) | i32(0.0)));
(void)({ double t109387 = i_55086; ({ const double t109386 = (double(u32(({ double t109385 = q2_55085; double(i32(t109385) ^ i32(double(u32(q2_55085) >> (u32(13.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0); put(g_55084, Value(t109387), Value(t109386)); t109386; }); });
}
} }
return g_55084;
}
// draw 10533
Value w7965(const Call& c) { (void)c;     Value x_55715 = c[0]; Value w_55716 = c[1]; Value h4_55717 = c[2]; 
Value g_55718 = ({ const Value t110548 = x_55715; ({ const Value t110549[] = {Value(0.0), Value(0.0), Value(0.0), h4_55717}; invoke(t110548, NM(301), SITE(73740), t110549, uint32_t(4)); }); });
(void)({ const Value t110550 = g_55718; ({ const Value t110551[] = {Value(0.0), TX(6891)}; invoke(t110550, NM(45), SITE(73741), t110551, uint32_t(2)); }); });
(void)({ const Value t110552 = g_55718; ({ const Value t110553[] = {Value(1.0), TX(6892)}; invoke(t110552, NM(45), SITE(73742), t110553, uint32_t(2)); }); });
(void)({ const Value t110554 = g_55718; set(x_55715, NM(27), t110554, SITE(73743)); t110554; });
(void)({ const Value t110555 = x_55715; ({ const Value t110556[] = {Value(0.0), Value(0.0), w_55716, h4_55717}; invoke(t110555, NM(46), SITE(73744), t110556, uint32_t(4)); }); });
(void)({ const double t110557 = 1.6; set(x_55715, NM(290), Value(t110557), SITE(73745)); t110557; });
(void)({ const Value t110558 = TX(6893); set(x_55715, NM(289), t110558, SITE(73746)); t110558; });
(void)({ const Value t110559 = x_55715; invoke(t110559, NM(119), SITE(73747), nullptr, uint32_t(0)); });
{ double i_55719 = (-14.0);
for (; (i_55719 <= 28.0); (i_55719 = (i_55719 + 1.0))) {
{
(void)({ const Value t110561 = x_55715; ({ const Value t110562[] = {Value(({ double t110563 = (num(w_55716) * 0.5); (t110563 + (((i_55719 - 7.0) * num(w_55716)) * 0.03)); })), Value((num(h4_55717) * 0.5))}; invoke(t110561, NM(326), SITE(73748), t110562, uint32_t(2)); }); });
(void)({ const Value t110564 = x_55715; ({ const Value t110565[] = {Value(({ double t110566 = (num(w_55716) * 0.5); (t110566 + (((i_55719 - 7.0) * num(w_55716)) * 0.13)); })), h4_55717}; invoke(t110564, NM(276), SITE(73749), t110565, uint32_t(2)); }); });
}
} }
{ double i_55720 = 0.0;
for (; (i_55720 < 9.0); (i_55720 = (i_55720 + 1.0))) {
{
double y_55721 = (num(h4_55717) * (0.5 + (0.5 * Jpow((i_55720 / 8.0), 1.8))));
(void)({ const Value t110568 = x_55715; ({ const Value t110569[] = {Value(0.0), Value(y_55721)}; invoke(t110568, NM(326), SITE(73750), t110569, uint32_t(2)); }); });
(void)({ const Value t110570 = x_55715; ({ const Value t110571[] = {w_55716, Value(y_55721)}; invoke(t110570, NM(276), SITE(73751), t110571, uint32_t(2)); }); });
}
} }
(void)({ const Value t110572 = x_55715; invoke(t110572, NM(291), SITE(73752), nullptr, uint32_t(0)); });
(void)({ const Value t110573 = TX(6894); set(x_55715, NM(289), t110573, SITE(73753)); t110573; });
(void)({ const double t110574 = 2.4; set(x_55715, NM(290), Value(t110574), SITE(73754)); t110574; });
(void)({ const Value t110575 = x_55715; invoke(t110575, NM(119), SITE(73755), nullptr, uint32_t(0)); });
(void)({ const Value t110576 = x_55715; ({ const Value t110577[] = {Value(0.0), Value((num(h4_55717) * 0.5))}; invoke(t110576, NM(326), SITE(73756), t110577, uint32_t(2)); }); });
(void)({ const Value t110578 = x_55715; ({ const Value t110579[] = {w_55716, Value((num(h4_55717) * 0.5))}; invoke(t110578, NM(276), SITE(73757), t110579, uint32_t(2)); }); });
(void)({ const Value t110580 = x_55715; invoke(t110580, NM(291), SITE(73758), nullptr, uint32_t(0)); });
return undefined;
}
// nose 14083
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56626 = c[0]; 
(void)f130(P15_56626, made(SHAPE(1426), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8276, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t113978 = P15_56626; ({ const Value t113979[] = {({ const Value t113980[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t113980, uint32_t(5)); }), TX(165)}; invoke(t113978, NM(116), SITE(74752), t113979, uint32_t(2)); }); });
(void)({ const Value t113981 = P15_56626; ({ const Value t113982[] = {({ const Value t113983[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t113983, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t113981, NM(127), SITE(74753), t113982, uint32_t(4)); }); });
(void)({ const Value t113984 = P15_56626; ({ const Value t113985[] = {({ const Value t113986[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t113986, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t113984, NM(116), SITE(74754), t113985, uint32_t(2)); }); });
{ double x_56629 = 12.0;
for (; (x_56629 < 96.0); (void)(x_56629 = (x_56629 + 21.0))) {
(void)({ const Value t113988 = P15_56626; ({ const Value t113989[] = {({ const Value t113990[] = {Value(x_56629), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t113990, uint32_t(3)); }), (truthy(Jmod(x_56629, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t113988, NM(129), SITE(74755), t113989, uint32_t(2)); }); });
} }
(void)({ const Value t113991 = P15_56626; ({ const Value t113992[] = {({ const Value t113993[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t113993, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t113991, NM(116), SITE(74756), t113992, uint32_t(3)); }); });
return undefined;
}
// rgb3 14978
Value w8348(const Call& c) { (void)c;     Value s2_56826 = c[0]; 
return ({ const Value t114979 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114980[] = {Value(function(w8349, "", 1, {s2_56826}, 2))}; invoke(t114979, NM(16), SITE(75073), t114980, uint32_t(1)); }); });
}
// function 16042
Value w8426(const Call& c) { (void)c;   const Value P15_57029 = c.fn->held_()[0];   
return f132(P15_57029, 134.0, 144.0, 70.0);
}
// face 16098
Value w8433(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57036 = c[0]; 
(void)({ const Value t116308 = P15_57036; ({ const Value t116309[] = {({ const Value t116310[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116310, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116308, NM(116), SITE(75549), t116309, uint32_t(3)); }); });
return undefined;
}
// dash 16573
Value w8468(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57154 = c[0]; 
(void)({ const Value t117077 = P15_57154; ({ const Value t117078[] = {({ const Value t117079[] = {TX(7411)}; call(G.s_576, undefined, t117079, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t117077, NM(116), SITE(75808), t117078, uint32_t(2)); }); });
(void)({ const Value t117080 = P15_57154; ({ const Value t117081[] = {({ const Value t117082[] = {TX(7412)}; call(G.s_576, undefined, t117082, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t117080, NM(127), SITE(75809), t117081, uint32_t(4)); }); });
(void)({ const Value t117083 = P15_57154; ({ const Value t117084[] = {({ const Value t117085[] = {TX(7413)}; call(G.s_576, undefined, t117085, uint32_t(1)); }), TX(152)}; invoke(t117083, NM(116), SITE(75810), t117084, uint32_t(2)); }); });
(void)({ const Value t117086 = P15_57154; ({ const Value t117087[] = {({ const Value t117088[] = {TX(7413)}; call(G.s_576, undefined, t117088, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(0.7), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t117086, NM(127), SITE(75811), t117087, uint32_t(4)); }); });
(void)({ const Value t117089 = P15_57154; ({ const Value t117090[] = {({ const Value t117091[] = {TX(7414)}; call(G.s_576, undefined, t117091, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t117089, NM(117), SITE(75812), t117090, uint32_t(4)); }); });
(void)({ const Value t117092 = P15_57154; ({ const Value t117093[] = {({ const Value t117094[] = {TX(7415)}; call(G.s_576, undefined, t117094, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117092, NM(117), SITE(75813), t117093, uint32_t(4)); }); });
(void)({ const Value t117095 = P15_57154; ({ const Value t117096[] = {({ const Value t117097[] = {TX(7416)}; call(G.s_576, undefined, t117097, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117095, NM(116), SITE(75814), t117096, uint32_t(2)); }); });
(void)({ const Value t117098 = P15_57154; ({ const Value t117099[] = {({ const Value t117100[] = {TX(7417)}; call(G.s_576, undefined, t117100, uint32_t(1)); }), TX(70)}; invoke(t117098, NM(116), SITE(75815), t117099, uint32_t(2)); }); });
{ double y_57156 = (-23.4);
for (; (y_57156 > (-36.0)); (void)(y_57156 = (y_57156 - 2.1))) {
(void)({ const Value t117102 = P15_57154; ({ const Value t117103[] = {glue({TX(7418), Value(y_57156), TX(69), Value((45.0 + (((-23.0) - y_57156) * 0.24))), TX(1), Value((y_57156 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117102, NM(117), SITE(75816), t117103, uint32_t(4)); }); });
} }
(void)({ const Value t117104 = P15_57154; ({ const Value t117105[] = {({ const Value t117106[] = {TX(7419)}; call(G.s_576, undefined, t117106, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t117104, NM(116), SITE(75817), t117105, uint32_t(2)); }); });
(void)({ const Value t117107 = P15_57154; ({ const Value t117108[] = {({ const Value t117109[] = {TX(7420)}; call(G.s_576, undefined, t117109, uint32_t(1)); }), TX(70)}; invoke(t117107, NM(116), SITE(75818), t117108, uint32_t(2)); }); });
{ double q2_57157 = 0.0;
for (; (q2_57157 < 4.0); (q2_57157 = (q2_57157 + 1.0))) {
(void)({ const Value t117111 = P15_57154; ({ const Value t117112[] = {glue({TX(89), Value((69.8 - (q2_57157 * 0.7))), TX(1), Value(((-40.0) - (q2_57157 * 1.9))), TX(69), Value((76.0 - (q2_57157 * 1.5))), TX(1), Value(((-40.4) - (q2_57157 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117111, NM(117), SITE(75819), t117112, uint32_t(4)); }); });
} }
(void)({ const Value t117113 = P15_57154; ({ const Value t117114[] = {({ const Value t117115[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117115, uint32_t(3)); }), TX(70)}; invoke(t117113, NM(116), SITE(75820), t117114, uint32_t(2)); }); });
(void)({ const Value t117116 = P15_57154; ({ const Value t117117[] = {({ const Value t117118[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring_579, undefined, t117118, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t117116, NM(117), SITE(75821), t117117, uint32_t(4)); }); });
(void)({ const Value t117119 = P15_57154; ({ const Value t117120[] = {({ const Value t117121[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring_579, undefined, t117121, uint32_t(3)); }), TX(70)}; invoke(t117119, NM(116), SITE(75822), t117120, uint32_t(2)); }); });
Value H7_57155 = ({ const Value t117122[] = {TX(7421)}; call(G.m_577, undefined, t117122, uint32_t(1)); });
(void)({ const Value t117123 = P15_57154; ({ const Value t117124[] = {H7_57155, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t117123, NM(116), SITE(75823), t117124, uint32_t(2)); }); });
(void)({ const Value t117125 = P15_57154; ({ const Value t117126[] = {({ const Value t117127[] = {TX(7422)}; call(G.s_576, undefined, t117127, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t117125, NM(117), SITE(75824), t117126, uint32_t(4)); }); });
(void)({ const Value t117128 = P15_57154; ({ const Value t117129[] = {({ const Value t117130[] = {TX(7423)}; call(G.s_576, undefined, t117130, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117128, NM(128), SITE(75825), t117129, uint32_t(4)); }); });
(void)({ const Value t117131 = P15_57154; ({ const Value t117132[] = {({ const Value t117133[] = {TX(7424)}; call(G.s_576, undefined, t117133, uint32_t(1)); }), TX(70)}; invoke(t117131, NM(129), SITE(75826), t117132, uint32_t(2)); }); });
(void)({ const Value t117134 = P15_57154; ({ const Value t117135[] = {({ const Value t117136[] = {TX(7425)}; call(G.s_576, undefined, t117136, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t117134, NM(129), SITE(75827), t117135, uint32_t(2)); }); });
(void)({ const Value t117137 = P15_57154; ({ const Value t117138[] = {({ const Value t117139[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring_579, undefined, t117139, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t117137, NM(116), SITE(75828), t117138, uint32_t(2)); }); });
(void)({ const Value t117140 = P15_57154; ({ const Value t117141[] = {({ const Value t117142[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring_579, undefined, t117142, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t117140, NM(117), SITE(75829), t117141, uint32_t(4)); }); });
(void)({ const Value t117143 = P15_57154; ({ const Value t117144[] = {({ const Value t117145[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring_579, undefined, t117145, uint32_t(3)); }), TX(70)}; invoke(t117143, NM(116), SITE(75830), t117144, uint32_t(2)); }); });
(void)({ const Value t117146 = P15_57154; ({ const Value t117147[] = {({ const Value t117148[] = {TX(7426)}; call(G.s_576, undefined, t117148, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t117146, NM(116), SITE(75831), t117147, uint32_t(2)); }); });
(void)({ const Value t117149 = P15_57154; ({ const Value t117150[] = {({ const Value t117151[] = {TX(7427)}; call(G.s_576, undefined, t117151, uint32_t(1)); }), TX(70)}; invoke(t117149, NM(116), SITE(75832), t117150, uint32_t(2)); }); });
{ double y_57158 = (-27.0);
for (; (y_57158 > (-36.6)); (void)(y_57158 = (y_57158 - 2.1))) {
(void)({ const Value t117153 = P15_57154; ({ const Value t117154[] = {glue({TX(7428), Value(y_57158), TX(7429), Value((y_57158 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t117153, NM(117), SITE(75833), t117154, uint32_t(4)); }); });
} }
(void)({ const Value t117155 = P15_57154; ({ const Value t117156[] = {({ const Value t117157[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117157, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t117155, NM(116), SITE(75834), t117156, uint32_t(2)); }); });
(void)({ const Value t117158 = P15_57154; ({ const Value t117159[] = {({ const Value t117160[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box3_580, undefined, t117160, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t117158, NM(117), SITE(75835), t117159, uint32_t(4)); }); });
for (Walk t117161(listed({Value((-42.6)), Value((-33.6))})); t117161.next();) { Value x_57159 = t117161.now();
{
(void)({ const Value t117162 = P15_57154; ({ const Value t117163[] = {({ const Value t117164[] = {x_57159, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117164, uint32_t(3)); }), TX(70)}; invoke(t117162, NM(116), SITE(75836), t117163, uint32_t(2)); }); });
(void)({ const Value t117165 = P15_57154; ({ const Value t117166[] = {({ const Value t117167[] = {x_57159, Value((-47.0)), Value(3.0)}; call(G.ring_579, undefined, t117167, uint32_t(3)); }), Value(0.45), TX(152), Value(0.7)}; invoke(t117165, NM(117), SITE(75837), t117166, uint32_t(4)); }); });
}
}
(void)({ const Value t117168 = P15_57154; ({ const Value t117169[] = {({ const Value t117170[] = {TX(7430)}; call(G.s_576, undefined, t117170, uint32_t(1)); }), TX(70)}; invoke(t117168, NM(116), SITE(75838), t117169, uint32_t(2)); }); });
(void)({ const Value t117171 = P15_57154; ({ const Value t117172[] = {({ const Value t117173[] = {TX(7431)}; call(G.s_576, undefined, t117173, uint32_t(1)); }), TX(70)}; invoke(t117171, NM(116), SITE(75839), t117172, uint32_t(2)); }); });
(void)({ const Value t117174 = P15_57154; ({ const Value t117175[] = {({ const Value t117176[] = {TX(7432)}; call(G.s_576, undefined, t117176, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117174, NM(116), SITE(75840), t117175, uint32_t(2)); }); });
return undefined;
}
// function 17252
Value w8490(const Call& c) { (void)c;   const Value k_57322 = c.fn->held_()[0];  Value p_57325 = c[0]; 
if (equal(p_57325, TX(247))) {
return p_57325;
}
Value h4_57326 = ({ const Value t118592 = p_57325; ({ const Value t118593[] = {TX(253)}; invoke(t118592, NM(202), SITE(76323), t118593, uint32_t(1)); }); }); const Value t118600 = listOf(({ const Value t118598 = ({ const Value t118596 = ({ const Value t118594 = p_57325; ({ const Value t118595[] = {TX(253), TX(2)}; invoke(t118594, NM(1654), SITE(76324), t118595, uint32_t(2)); }); }); ({ const Value t118597[] = {TX(1)}; invoke(t118596, NM(20), SITE(76325), t118597, uint32_t(1)); }); }); ({ const Value t118599[] = {global(NM(305), SITE(76326))}; invoke(t118598, NM(16), SITE(76327), t118599, uint32_t(1)); }); })); Value a2_57327 = element(t118600, 0.0); Value b_57328 = element(t118600, 1.0);
return glue({Value((num(a2_57327) * num(k_57322))), TX(1), b_57328, (truthy(h4_57326) ? TX(253) : TX(2))});
}
// ventsOf 20090
Value w8614(const Call& c) { Globals& G = *now_; (void)c;     Value i_57879 = c[0]; Value d_57880 = c[1]; 
Value l_57881 = Value(array()); Value out10_57882 = Value(object());
for (Walk t121357(({ const Value t121358 = element(G.VENTS_668, i_57879); truthy(t121358) ? t121358 : Value(array()); })); t121357.next();) { Value row9_57883 = t121357.now();
{
if (truthy(({ const Value t121359 = row9_57883; ({ const Value t121360[] = {TX(8161)}; invoke(t121359, NM(201), SITE(77420), t121360, uint32_t(1)); }); }))) {
{
const Value t121365 = listOf(({ const Value t121363 = ({ const Value t121361 = row9_57883; ({ const Value t121362[] = {Value(5.0)}; invoke(t121361, NM(74), SITE(77421), t121362, uint32_t(1)); }); }); ({ const Value t121364[] = {TX(115)}; invoke(t121363, NM(20), SITE(77422), t121364, uint32_t(1)); }); })); Value k_57887 = element(t121365, 0.0); Value r4_57888 = element(t121365, 1.0); const Value t121370 = listOf(({ const Value t121368 = ({ const Value t121366 = r4_57888; ({ const Value t121367[] = {TX(114)}; invoke(t121366, NM(20), SITE(77423), t121367, uint32_t(1)); }); }); ({ const Value t121369[] = {global(NM(305), SITE(77424))}; invoke(t121368, NM(16), SITE(77425), t121369, uint32_t(1)); }); })); Value a2_57889 = element(t121370, 0.0); Value t121371 = element(t121370, 1.0); if (t121371.undef()) t121371 = a2_57889; Value b_57890 = t121371;
{ Value n3_57891 = a2_57889;
for (; less(n3_57891, b_57890, 2); (n3_57891 = Value((num(n3_57891) + 1.0)))) {
(void)({ const Value t121376 = ({ const Value t121374 = out10_57882; const Value t121375 = k_57887; Value t121373 = element(t121374, t121375); if (!truthy(t121373)) { t121373 = construct(global(NM(306), SITE(77426)), nullptr, uint32_t(0)); put(t121374, t121375, t121373); } t121373; }); ({ const Value t121377[] = {n3_57891}; invoke(t121376, NM(307), SITE(77427), t121377, uint32_t(1)); }); });
} }
continue;
}
}
Value m3_57884 = ({ const Value t121378 = row9_57883; ({ const Value t121379[] = {regex(TX(8162), "")}; invoke(t121378, NM(309), SITE(77428), t121379, uint32_t(1)); }); });
if (!truthy(m3_57884)) {
throw Thrown{({ const Value t121380[] = {add(add(add(TX(8163), i_57879), TX(2953)), row9_57883)}; call(global(NM(1611), SITE(77429)), undefined, t121380, uint32_t(1)); })};
}
Value v_57885 = ({ const Value t121384 = ({ const Value t121382 = ({ const Value t121381 = element(m3_57884, 2.0); invoke(t121381, NM(328), SITE(77430), nullptr, uint32_t(0)); }); ({ const Value t121383[] = {TX(67)}; invoke(t121382, NM(20), SITE(77431), t121383, uint32_t(1)); }); }); ({ const Value t121385[] = {global(NM(305), SITE(77432))}; invoke(t121384, NM(16), SITE(77433), t121385, uint32_t(1)); }); }); Value q2_57886 = ((equal(element(m3_57884, 1.0), TX(213)) || equal(element(m3_57884, 1.0), TX(212))) ? made(SHAPE(1449), {element(v_57885, 0.0), element(v_57885, 1.0), ({ const Value t121386 = element(v_57885, 2.0); truthy(t121386) ? t121386 : Value(0.0); }), ({ const Value t121387 = element(v_57885, 3.0); truthy(t121387) ? t121387 : Value(1.0); })}) : (equal(element(m3_57884, 1.0), TX(214)) ? made(SHAPE(1396), {element(v_57885, 0.0), element(v_57885, 1.0)}) : made(SHAPE(927), {element(v_57885, 0.0)})));
if (!truthy(({ const Value t121388 = regex(TX(8164), ""); ({ const Value t121389[] = {element(m3_57884, 3.0)}; invoke(t121388, NM(72), SITE(77434), t121389, uint32_t(1)); }); }))) {
{
(void)({ const Value t121390 = l_57881; ({ const Value t121391[] = {({ Obj* t121392 = object(3); t121392->put(NM(83), element(m3_57884, 1.0)); copyInto(t121392, q2_57886); t121392->put(NM(314), element(m3_57884, 3.0)); Value{t121392}; })}; invoke(t121390, NM(2), SITE(77435), t121391, uint32_t(1)); }); });
continue;
}
}
for (Walk t121393(({ const Value t121394 = element(m3_57884, 3.0); ({ const Value t121395[] = {TX(67)}; invoke(t121394, NM(20), SITE(77436), t121395, uint32_t(1)); }); })); t121393.next();) { Value ref_57892 = t121393.now();
{
const Value t121398 = listOf(({ const Value t121396 = ref_57892; ({ const Value t121397[] = {TX(115)}; invoke(t121396, NM(20), SITE(77437), t121397, uint32_t(1)); }); })); Value k_57893 = element(t121398, 0.0); Value r4_57894 = element(t121398, 1.0); const Value t121403 = listOf(({ const Value t121401 = ({ const Value t121399 = r4_57894; ({ const Value t121400[] = {TX(114)}; invoke(t121399, NM(20), SITE(77438), t121400, uint32_t(1)); }); }); ({ const Value t121402[] = {global(NM(305), SITE(77439))}; invoke(t121401, NM(16), SITE(77440), t121402, uint32_t(1)); }); })); Value a2_57895 = element(t121403, 0.0); Value t121404 = element(t121403, 1.0); if (t121404.undef()) t121404 = a2_57895; Value b_57896 = t121404; Value S44_57897 = ({ const Value t121405[] = {element(d_57880, k_57893)}; call(G.split_669, undefined, t121405, uint32_t(1)); });
{ Value n3_57898 = a2_57895;
for (; less(n3_57898, b_57896, 2); (n3_57898 = Value((num(n3_57898) + 1.0)))) {
{
if (!truthy(element(S44_57897, n3_57898))) {
throw Thrown{({ const Value t121407[] = {add(add(add(TX(8163), i_57879), TX(2953)), ref_57892)}; call(global(NM(1611), SITE(77441)), undefined, t121407, uint32_t(1)); })};
}
(void)({ const Value t121411 = ({ const Value t121409 = out10_57882; const Value t121410 = k_57893; Value t121408 = element(t121409, t121410); if (!truthy(t121408)) { t121408 = construct(global(NM(306), SITE(77442)), nullptr, uint32_t(0)); put(t121409, t121410, t121408); } t121408; }); ({ const Value t121412[] = {n3_57898}; invoke(t121411, NM(307), SITE(77443), t121412, uint32_t(1)); }); });
(void)({ const Value t121413 = l_57881; ({ const Value t121414[] = {({ Obj* t121415 = object(3); t121415->put(NM(83), element(m3_57884, 1.0)); copyInto(t121415, q2_57886); t121415->put(NM(314), element(S44_57897, n3_57898)); Value{t121415}; })}; invoke(t121413, NM(2), SITE(77444), t121414, uint32_t(1)); }); });
}
} }
}
}
}
}
return made(SHAPE(1450), {l_57881, out10_57882});
}
// function 23975
Value w8649(const Call& c) { (void)c;   const Value d_58010 = c.fn->held_()[0];  Value m3_58019 = c[0]; 
return Value(({ double t121658 = ({ Value t121655 = element(m3_58019, 1.0); (num(t121655) * std::cos(num(get(d_58010, NM(244), SITE(77589))))); }); (t121658 - ({ double t121657 = ({ Value t121656 = element(m3_58019, 2.0); (num(t121656) - num(element(element(get(d_58010, NM(236), SITE(77590)), 0.0), 1.0))); }); (t121657 * std::sin(num(get(d_58010, NM(244), SITE(77591))))); })); }));
}
// bonnet 27256
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58540 = c[0]; 
Value g_58541 = ({ const Value t125669[] = {TX(8863)}; call(G.half_737, undefined, t125669, uint32_t(1)); });
(void)({ const Value t125670 = P15_58540; ({ const Value t125671[] = {g_58541}; invoke(t125670, NM(116), SITE(78952), t125671, uint32_t(1)); }); });
(void)({ const Value t125672 = P15_58540; ({ const Value t125673[] = {g_58541, Value((-30.0)), Value((-8.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125672, NM(127), SITE(78953), t125673, uint32_t(4)); }); });
(void)({ const Value t125674 = P15_58540; ({ const Value t125675[] = {g_58541, Value(0.45), TX(123), Value(0.7)}; invoke(t125674, NM(117), SITE(78954), t125675, uint32_t(4)); }); });
(void)({ const Value t125676 = P15_58540; ({ const Value t125677[] = {TX(8864), Value(0.35), TX(123), Value(0.4)}; invoke(t125676, NM(128), SITE(78955), t125677, uint32_t(4)); }); });
return undefined;
}
// front 28525
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58880 = c[0]; 
Value D11_58881 = ({ const Value t127012[] = {G.F10_816}; call(G.sym_803, undefined, t127012, uint32_t(1)); });
(void)({ const Value t127013 = P15_58880; ({ const Value t127014[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127013, NM(150), SITE(79468), t127014, uint32_t(3)); }); });
(void)({ const Value t127015 = P15_58880; ({ const Value t127016[] = {TX(9064), TX(281)}; invoke(t127015, NM(129), SITE(79469), t127016, uint32_t(2)); }); });
(void)({ const Value t127017 = P15_58880; ({ const Value t127018[] = {TX(9065), TX(281)}; invoke(t127017, NM(116), SITE(79470), t127018, uint32_t(2)); }); });
(void)({ const Value t127019 = P15_58880; ({ const Value t127020[] = {D11_58881}; invoke(t127019, NM(116), SITE(79471), t127020, uint32_t(1)); }); });
(void)({ const Value t127021[] = {P15_58880, D11_58881, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127021, uint32_t(5)); });
(void)({ const Value t127022[] = {P15_58880, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127022, uint32_t(5)); });
(void)({ const Value t127023 = P15_58880; ({ const Value t127024[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127023, NM(117), SITE(79472), t127024, uint32_t(4)); }); });
(void)({ const Value t127025 = P15_58880; ({ const Value t127026[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127025, NM(117), SITE(79473), t127026, uint32_t(4)); }); });
Value N8_58882 = TX(9070);
(void)({ const Value t127027 = P15_58880; ({ const Value t127028[] = {N8_58882, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127027, NM(127), SITE(79474), t127028, uint32_t(4)); }); });
(void)({ const Value t127029 = P15_58880; ({ const Value t127030[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127029, NM(128), SITE(79475), t127030, uint32_t(4)); }); });
(void)({ const Value t127031 = P15_58880; ({ const Value t127032[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127031, NM(128), SITE(79476), t127032, uint32_t(4)); }); });
Value S44_58883 = TX(9073);
(void)({ const Value t127033 = P15_58880; ({ const Value t127034[] = {S44_58883}; invoke(t127033, NM(116), SITE(79477), t127034, uint32_t(1)); }); });
(void)({ const Value t127035 = P15_58880; ({ const Value t127036[] = {S44_58883, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127035, NM(127), SITE(79478), t127036, uint32_t(4)); }); });
(void)({ const Value t127037 = P15_58880; ({ const Value t127038[] = {TX(9074), TX(70)}; invoke(t127037, NM(116), SITE(79479), t127038, uint32_t(2)); }); });
(void)({ const Value t127039 = P15_58880; ({ const Value t127040[] = {S44_58883, Value(0.45), TX(123), Value(0.7)}; invoke(t127039, NM(117), SITE(79480), t127040, uint32_t(4)); }); });
Value G22_58884 = TX(9075);
(void)({ const Value t127041 = P15_58880; ({ const Value t127042[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127041, NM(116), SITE(79481), t127042, uint32_t(3)); }); });
(void)({ const Value t127043 = P15_58880; ({ const Value t127044[] = {G22_58884, TX(70)}; invoke(t127043, NM(116), SITE(79482), t127044, uint32_t(2)); }); });
for (Walk t127045(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127045.next();) { Value y_58888 = t127045.now();
(void)({ const Value t127046 = P15_58880; ({ const Value t127047[] = {glue({TX(9077), y_58888, TX(9078), add(y_58888, Value(0.6)), TX(9079), add(y_58888, Value(0.6)), TX(9080), y_58888}), Value(0.45), TX(119), Value(1.0)}; invoke(t127046, NM(117), SITE(79483), t127047, uint32_t(4)); }); });
}
(void)({ const Value t127048 = P15_58880; ({ const Value t127049[] = {G22_58884, Value(0.6), TX(123), Value(0.8)}; invoke(t127048, NM(117), SITE(79484), t127049, uint32_t(4)); }); });
Value L5_58885 = TX(9081);
(void)({ const Value t127050 = P15_58880; ({ const Value t127051[] = {L5_58885, TX(70)}; invoke(t127050, NM(129), SITE(79485), t127051, uint32_t(2)); }); });
(void)({ const Value t127052 = P15_58880; ({ const Value t127053[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127052, NM(129), SITE(79486), t127053, uint32_t(2)); }); });
(void)({ const Value t127054 = P15_58880; ({ const Value t127055[] = {TX(143), TX(9083), TX(149)}; invoke(t127054, NM(133), SITE(79487), t127055, uint32_t(3)); }); });
(void)({ const Value t127056 = P15_58880; ({ const Value t127057[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127056, NM(129), SITE(79488), t127057, uint32_t(3)); }); });
(void)({ const Value t127058 = P15_58880; ({ const Value t127059[] = {({ const Value t127060[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127060, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127058, NM(129), SITE(79489), t127059, uint32_t(2)); }); });
(void)({ const Value t127061 = P15_58880; ({ const Value t127062[] = {TX(7020), ({ const Value t127063[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127063, uint32_t(3)); })}; invoke(t127061, NM(133), SITE(79490), t127062, uint32_t(2)); }); });
(void)({ const Value t127064 = P15_58880; ({ const Value t127065[] = {({ const Value t127066[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127066, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127064, NM(129), SITE(79491), t127065, uint32_t(2)); }); });
(void)({ const Value t127067 = P15_58880; ({ const Value t127068[] = {TX(117), ({ const Value t127069[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127069, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127067, NM(133), SITE(79492), t127068, uint32_t(3)); }); });
(void)({ const Value t127070 = P15_58880; ({ const Value t127071[] = {({ const Value t127072[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127072, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127070, NM(129), SITE(79493), t127071, uint32_t(3)); }); });
(void)({ const Value t127073 = P15_58880; ({ const Value t127074[] = {({ const Value t127075[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127075, uint32_t(3)); }), TX(118)}; invoke(t127073, NM(129), SITE(79494), t127074, uint32_t(2)); }); });
(void)({ const Value t127076 = P15_58880; ({ const Value t127077[] = {L5_58885, Value(0.5), TX(123), Value(0.8)}; invoke(t127076, NM(128), SITE(79495), t127077, uint32_t(4)); }); });
(void)({ const Value t127078 = P15_58880; ({ const Value t127079[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127078, NM(117), SITE(79496), t127079, uint32_t(4)); }); });
Value M7_58886 = TX(9086);
(void)({ const Value t127080 = P15_58880; ({ const Value t127081[] = {M7_58886, TX(70)}; invoke(t127080, NM(116), SITE(79497), t127081, uint32_t(2)); }); });
(void)({ const Value t127082[] = {P15_58880, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127082, uint32_t(7)); });
(void)({ const Value t127083 = P15_58880; ({ const Value t127084[] = {M7_58886, Value(0.5), TX(123), Value(0.7)}; invoke(t127083, NM(117), SITE(79498), t127084, uint32_t(4)); }); });
(void)({ const Value t127085 = P15_58880; ({ const Value t127086[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127085, NM(136), SITE(79499), t127086, uint32_t(4)); }); });
Value C7_58887 = TX(9087);
(void)({ const Value t127087 = P15_58880; ({ const Value t127088[] = {C7_58887, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127087, NM(135), SITE(79500), t127088, uint32_t(4)); }); });
(void)({ const Value t127089 = P15_58880; ({ const Value t127090[] = {C7_58887, Value(0.5), TX(123), Value(0.75)}; invoke(t127089, NM(128), SITE(79501), t127090, uint32_t(4)); }); });
(void)({ const Value t127091 = P15_58880; ({ const Value t127092[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127091, NM(128), SITE(79502), t127092, uint32_t(4)); }); });
(void)({ const Value t127093 = P15_58880; ({ const Value t127094[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127093, NM(128), SITE(79503), t127094, uint32_t(4)); }); });
(void)({ const Value t127095 = P15_58880; ({ const Value t127096[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127095, NM(135), SITE(79504), t127096, uint32_t(4)); }); });
(void)({ const Value t127097 = P15_58880; ({ const Value t127098[] = {TX(9091), TX(70)}; invoke(t127097, NM(129), SITE(79505), t127098, uint32_t(2)); }); });
(void)({ const Value t127099 = P15_58880; ({ const Value t127100[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127099, NM(128), SITE(79506), t127100, uint32_t(4)); }); });
(void)({ const Value t127101 = P15_58880; ({ const Value t127102[] = {TX(9093), TX(70)}; invoke(t127101, NM(116), SITE(79507), t127102, uint32_t(2)); }); });
return undefined;
}
// function 33606
Value w9068(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60176 = c.fn->held_()[0];   
Value f3_60178 = ({ const Value t135853[] = {TX(10849)}; call(G.shut_739, undefined, t135853, uint32_t(1)); });
(void)({ const Value t135854 = P15_60176; ({ const Value t135855[] = {f3_60178}; invoke(t135854, NM(129), SITE(82910), t135855, uint32_t(1)); }); });
(void)({ const Value t135856 = P15_60176; ({ const Value t135857[] = {f3_60178, Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t135856, NM(135), SITE(82911), t135857, uint32_t(4)); }); });
return undefined;
}
// front 34708
Value w9112(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60436 = c[0]; 
(void)({ const Value t137939 = P15_60436; ({ const Value t137940[] = {Value(80.0), Value(30.0), Value(31.0)}; invoke(t137939, NM(150), SITE(83633), t137940, uint32_t(3)); }); });
if (!truthy(get(get(P15_60436, NM(171), SITE(83634)), NM(1185), SITE(83635)))) {
{
Value W9_60445 = TX(11221);
(void)({ const Value t137941 = P15_60436; ({ const Value t137942[] = {W9_60445, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t137941, NM(116), SITE(83636), t137942, uint32_t(2)); }); });
(void)({ const Value t137943 = P15_60436; ({ const Value t137944[] = {W9_60445, Value(86.0), Value(93.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t137943, NM(127), SITE(83637), t137944, uint32_t(4)); }); });
(void)({ const Value t137945 = P15_60436; ({ const Value t137946[] = {TX(11220), TX(120)}; invoke(t137945, NM(129), SITE(83638), t137946, uint32_t(2)); }); });
}
}
Value H7_60437 = ({ const Value t137947[] = {TX(11222)}; call(G.half_737, undefined, t137947, uint32_t(1)); });
(void)({ const Value t137948 = P15_60436; ({ const Value t137949[] = {H7_60437, TX(120)}; invoke(t137948, NM(116), SITE(83639), t137949, uint32_t(2)); }); });
(void)({ const Value t137950 = P15_60436; ({ const Value t137951[] = {H7_60437, Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(70), Value(0.34)}), listed({Value(0.6), TX(70), Value(0.14)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137950, NM(127), SITE(83640), t137951, uint32_t(4)); }); });
Value B14_60438 = ({ const Value t137952[] = {TX(11223)}; call(G.half_737, undefined, t137952, uint32_t(1)); });
(void)({ const Value t137953 = P15_60436; ({ const Value t137954[] = {B14_60438, TX(120)}; invoke(t137953, NM(116), SITE(83641), t137954, uint32_t(2)); }); });
(void)({ const Value t137955 = P15_60436; ({ const Value t137956[] = {B14_60438, Value(6.0), Value(105.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.14), TX(70), Value(0.08)}), listed({Value(0.3), TX(92), Value(0.1)}), listed({Value(0.46), TX(92), Value(0.02)}), listed({Value(0.6), TX(92), Value(0.2)}), listed({Value(0.64), TX(70), Value(0.1)}), listed({Value(0.8), TX(70), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.36)})})}; invoke(t137955, NM(127), SITE(83642), t137956, uint32_t(4)); }); });
(void)({ const Value t137957 = P15_60436; ({ const Value t137958[] = {B14_60438, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(70), Value(0.32)}), listed({Value(0.06), TX(70), Value(0.06)}), listed({Value(0.16), TX(92), Value(0.16)}), listed({Value(0.27), TX(70), Value(0.1)}), listed({Value(0.5), TX(92), Value(0.06)}), listed({Value(0.73), TX(70), Value(0.1)}), listed({Value(0.84), TX(92), Value(0.16)}), listed({Value(0.94), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.32)})})}; invoke(t137957, NM(131), SITE(83643), t137958, uint32_t(4)); }); });
for (Walk t137959(listed({Value(1.0), Value((-1.0))})); t137959.next();) { Value s2_60446 = t137959.now();
(void)({ const Value t137960 = P15_60436; ({ const Value t137961[] = {({ const Value t137962[] = {glue({Value((num(s2_60446) * 58.0)), TX(11224), Value((num(s2_60446) * 64.0)), TX(11225), Value((num(s2_60446) * 58.0)), TX(11226), Value((num(s2_60446) * 50.0)), TX(11227), Value((num(s2_60446) * 43.0)), TX(11227), Value((num(s2_60446) * 48.0)), TX(11161)})}; call(G.shut_739, undefined, t137962, uint32_t(1)); }), Value(26.0), Value(66.0), listed({listed({Value(0.0), TX(70), Value(0.02)}), listed({Value(0.6), TX(70), Value(0.13)}), listed({Value(1.0), TX(70), Value(0.24)})})}; invoke(t137960, NM(127), SITE(83644), t137961, uint32_t(4)); }); });
}
(void)({ const Value t137963 = P15_60436; ({ const Value t137964[] = {({ const Value t137965[] = {TX(11228)}; call(G.run2_740, undefined, t137965, uint32_t(1)); }), Value(0.45), TX(70), Value(0.45)}; invoke(t137963, NM(117), SITE(83645), t137964, uint32_t(4)); }); });
Value n3_60439 = ({ const Value t137966[] = {TX(11229)}; call(G.shut_739, undefined, t137966, uint32_t(1)); });
(void)({ const Value t137967 = P15_60436; ({ const Value t137968[] = {n3_60439, TX(281)}; invoke(t137967, NM(116), SITE(83646), t137968, uint32_t(2)); }); });
(void)({ const Value t137969 = P15_60436; ({ const Value t137970[] = {n3_60439, Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.25)}), listed({Value(0.4), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.85)})})}; invoke(t137969, NM(127), SITE(83647), t137970, uint32_t(4)); }); });
Value F6_60440 = ({ const Value t137971[] = {TX(11230)}; call(G.half_737, undefined, t137971, uint32_t(1)); }); Value g_60441 = ({ const Value t137972[] = {TX(11231)}; call(G.half_737, undefined, t137972, uint32_t(1)); });
(void)({ const Value t137973[] = {P15_60436, F6_60440, g_60441, Value(66.0), Value(96.0)}; call(G.pane2_746, undefined, t137973, uint32_t(5)); });
(void)({ const Value t137974 = P15_60436; ({ const Value t137975[] = {({ const Value t137976[] = {TX(11232)}; call(G.shut_739, undefined, t137976, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(92), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.13)})})}; invoke(t137974, NM(127), SITE(83648), t137975, uint32_t(4)); }); });
(void)({ const Value t137977 = P15_60436; ({ const Value t137978[] = {({ const Value t137979[] = {TX(11233)}; call(G.run2_740, undefined, t137979, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t137977, NM(117), SITE(83649), t137978, uint32_t(4)); }); });
(void)({ const Value t137980 = P15_60436; ({ const Value t137981[] = {({ const Value t137982[] = {TX(11234)}; call(G.run2_740, undefined, t137982, uint32_t(1)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t137980, NM(117), SITE(83650), t137981, uint32_t(4)); }); });
{ double i_60447 = 0.0;
for (; (i_60447 < 5.0); (i_60447 = (i_60447 + 1.0))) {
{
double y_60448 = (57.6 + (i_60447 * 1.75)); double a2_60449 = (66.0 + (i_60447 * 0.6)); double b_60450 = (92.0 - (i_60447 * 1.7));
(void)({ const Value t137984 = P15_60436; ({ const Value t137985[] = {glue({TX(89), Value(a2_60449), TX(1), Value(y_60448), TX(69), Value(b_60450), TX(1), Value((y_60448 - 0.5))}), Value(0.8), TX(70), Value(0.62)}; invoke(t137984, NM(128), SITE(83651), t137985, uint32_t(4)); }); });
(void)({ const Value t137986 = P15_60436; ({ const Value t137987[] = {glue({TX(89), Value(a2_60449), TX(1), Value((y_60448 + 0.55)), TX(69), Value(b_60450), TX(1), Value((y_60448 + 0.05))}), Value(0.3), TX(92), Value(0.45)}; invoke(t137986, NM(128), SITE(83652), t137987, uint32_t(4)); }); });
}
} }
Value L5_60442 = ({ const Value t137988[] = {TX(11235)}; call(G.shut_739, undefined, t137988, uint32_t(1)); });
(void)({ const Value t137989 = P15_60436; ({ const Value t137990[] = {L5_60442, TX(120)}; invoke(t137989, NM(129), SITE(83653), t137990, uint32_t(2)); }); });
(void)({ const Value t137991 = P15_60436; ({ const Value t137992[] = {L5_60442, Value(27.0), Value(55.0), listed({listed({Value(0.0), TX(70), Value(0.12)}), listed({Value(0.5), TX(70), Value(0.34)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137991, NM(135), SITE(83654), t137992, uint32_t(4)); }); });
(void)({ const Value t137993 = P15_60436; ({ const Value t137994[] = {({ const Value t137995[] = {TX(11236)}; call(G.shut_739, undefined, t137995, uint32_t(1)); }), TX(70), Value(0.16)}; invoke(t137993, NM(129), SITE(83655), t137994, uint32_t(3)); }); });
for (Walk t137996(listed({listed({Value(7.4), listed({Value(40.0), Value(44.0), Value(47.0)})}), listed({Value(6.7), listed({Value(160.0), Value(167.0), Value(171.0)})})})); t137996.next();) { const Value t137997 = listOf(t137996.now()); Value r4_60451 = element(t137997, 0.0); Value c2_60452 = element(t137997, 1.0);
(void)({ const Value t137998 = P15_60436; ({ const Value t137999[] = {({ const Value t138000[] = {Value(86.0), Value(43.0), r4_60451}; call(G.ov4_741, undefined, t138000, uint32_t(3)); }), c2_60452}; invoke(t137998, NM(129), SITE(83656), t137999, uint32_t(2)); }); });
}
(void)({ const Value t138001 = P15_60436; ({ const Value t138002[] = {TX(117), ({ const Value t138003[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138003, uint32_t(3)); }), listed({Value(208.0), Value(213.0), Value(215.0)})}; invoke(t138001, NM(133), SITE(83657), t138002, uint32_t(3)); }); });
(void)({ const Value t138004 = P15_60436; ({ const Value t138005[] = {({ const Value t138006[] = {Value(86.0), Value(43.0), Value(6.2)}; call(G.ov4_741, undefined, t138006, uint32_t(3)); }), Value(37.0), Value(49.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t138004, NM(135), SITE(83658), t138005, uint32_t(4)); }); });
(void)({ const Value t138007 = P15_60436; ({ const Value t138008[] = {TX(11237), Value(0.25), TX(129), Value(0.5)}; invoke(t138007, NM(128), SITE(83659), t138008, uint32_t(4)); }); });
(void)({ const Value t138009 = P15_60436; ({ const Value t138010[] = {TX(143), ({ const Value t138011[] = {Value(74.0), Value(33.4), Value(2.4), Value(1.7)}; call(G.ov4_741, undefined, t138011, uint32_t(4)); }), listed({Value(204.0), Value(112.0), Value(34.0)})}; invoke(t138009, NM(133), SITE(83660), t138010, uint32_t(3)); }); });
(void)({ const Value t138012 = P15_60436; ({ const Value t138013[] = {({ const Value t138014[] = {TX(11238)}; call(G.shut_739, undefined, t138014, uint32_t(1)); }), Value(45.0), Value(53.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138012, NM(135), SITE(83661), t138013, uint32_t(4)); }); });
(void)({ const Value t138015 = P15_60436; ({ const Value t138016[] = {({ const Value t138017[] = {TX(11239)}; call(G.shut_739, undefined, t138017, uint32_t(1)); }), Value(30.0), Value(47.0), listed({listed({Value(0.0), TX(92), Value(0.16)}), listed({Value(1.0), TX(92), Value(0.0)})})}; invoke(t138015, NM(135), SITE(83662), t138016, uint32_t(4)); }); });
(void)({ const Value t138018 = P15_60436; ({ const Value t138019[] = {L5_60442, Value(0.5), TX(70), Value(0.7)}; invoke(t138018, NM(128), SITE(83663), t138019, uint32_t(4)); }); });
for (Walk t138020(listed({listed({Value(62.0), Value(52.4)}), listed({Value(92.0), Value(51.0)}), listed({Value(95.4), Value(32.0)}), listed({Value(57.0), Value(28.8)}), listed({Value(76.0), Value(29.6)})})); t138020.next();) { const Value t138021 = listOf(t138020.now()); Value x_60453 = element(t138021, 0.0); Value y_60454 = element(t138021, 1.0);
(void)({ const Value t138022 = P15_60436; ({ const Value t138023[] = {({ const Value t138024[] = {x_60453, y_60454, Value(0.5)}; call(G.ov4_741, undefined, t138024, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t138022, NM(129), SITE(83664), t138023, uint32_t(3)); }); });
}
Value M7_60443 = ({ const Value t138025[] = {TX(11240)}; call(G.half_737, undefined, t138025, uint32_t(1)); });
(void)({ const Value t138026 = P15_60436; ({ const Value t138027[] = {M7_60443, listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t138026, NM(116), SITE(83665), t138027, uint32_t(2)); }); });
(void)({ const Value t138028 = P15_60436; ({ const Value t138029[] = {M7_60443, Value(9.0), Value(20.4), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(39.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t138028, NM(127), SITE(83666), t138029, uint32_t(4)); }); });
(void)({ const Value t138030 = P15_60436; ({ const Value t138031[] = {TX(11241), Value(0.5), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t138030, NM(128), SITE(83667), t138031, uint32_t(4)); }); });
(void)({ const Value t138032 = P15_60436; ({ const Value t138033[] = {({ const Value t138034[] = {Value((-1.0)), Value(8.0), Value(2.0), Value(11.0), Value(0.3)}; call(G.box4_742, undefined, t138034, uint32_t(5)); }), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t138032, NM(116), SITE(83668), t138033, uint32_t(2)); }); });
(void)({ const Value t138035 = P15_60436; ({ const Value t138036[] = {({ const Value t138037[] = {TX(11242)}; call(G.half_737, undefined, t138037, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t138035, NM(117), SITE(83669), t138036, uint32_t(4)); }); });
Value S44_60444 = ({ const Value t138038[] = {TX(11243)}; call(G.half_737, undefined, t138038, uint32_t(1)); });
(void)({ const Value t138039 = P15_60436; ({ const Value t138040[] = {S44_60444, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t138039, NM(116), SITE(83670), t138040, uint32_t(2)); }); });
(void)({ const Value t138041 = P15_60436; ({ const Value t138042[] = {S44_60444, Value(4.0), Value(9.4), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t138041, NM(127), SITE(83671), t138042, uint32_t(4)); }); });
return undefined;
}
// COLOUR 35604
Value w9204(const Call& c) { Globals& G = *now_; (void)c;     Value i_60982 = c[0]; Value v_60983 = c[1]; 
Value p_60984 = ({ const Value t139515 = ({ const Value t139514[] = {i_60982, v_60983}; call(G.paintOf_378, undefined, t139514, uint32_t(2)); }); truthy(t139515) ? t139515 : Value(object()); }); Value t_60985 = ({ const Value t139516[] = {p_60984, Value(!!truthy(({ Value t139518; t139518 = ({ const Value t139519 = element(G.ENDS_940, i_60982); if (t139519.none()) goto L139517; get(t139519, NM(212), SITE(84022)); }); L139517: t139518; })))}; call(G.second2_942, undefined, t139516, uint32_t(2)); });
return listed({({ const Value t139520[] = {(truthy(({ const Value t139521 = regex(TX(11337), ""); ({ const Value t139522[] = {({ const Value t139523 = get(p_60984, NM(186), SITE(84024)); truthy(t139523) ? t139523 : TX(2); })}; invoke(t139521, NM(72), SITE(84025), t139522, uint32_t(1)); }); })) ? get(p_60984, NM(186), SITE(84023)) : TX(11336))}; call(G.hex2_941, undefined, t139520, uint32_t(1)); }), (truthy(t_60985) ? ({ const Value t139524[] = {t_60985}; call(G.hex2_941, undefined, t139524, uint32_t(1)); }) : null)});
}
// door 36564
Value w9301(const Call& c) { (void)c;     Value D11_61381 = c[0]; Value P15_61382 = c[1]; 
const Value t140880 = D11_61381; needObject(t140880); Value O2_61383 = get(t140880, NM(2886), SITE(84704));
Value B14_61384 = ({ const Value t140881 = D11_61381; ({ const Value t140882[] = {TX(11467)}; invoke(t140881, NM(124), SITE(84705), t140882, uint32_t(1)); }); });
(void)({ const Value t140883 = O2_61383; ({ const Value t140884[] = {B14_61384, TX(120)}; invoke(t140883, NM(116), SITE(84706), t140884, uint32_t(2)); }); });
(void)({ const Value t140885 = O2_61383; ({ const Value t140886[] = {B14_61384, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.55)})})}; invoke(t140885, NM(127), SITE(84707), t140886, uint32_t(4)); }); });
(void)({ const Value t140887 = O2_61383; ({ const Value t140888[] = {B14_61384, Value(0.3), TX(70), Value(0.7)}; invoke(t140887, NM(117), SITE(84708), t140888, uint32_t(4)); }); });
(void)({ const Value t140889 = D11_61381; ({ const Value t140890[] = {made(SHAPE(1502), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1513), TX(120), Value(0.84), TX(120)})}; invoke(t140889, NM(397), SITE(84709), t140890, uint32_t(1)); }); });
(void)({ const Value t140891 = P15_61382; ({ const Value t140892[] = {({ const Value t140893 = D11_61381; ({ const Value t140894[] = {TX(11468), Value(false)}; invoke(t140893, NM(124), SITE(84710), t140894, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.5)}; invoke(t140891, NM(117), SITE(84711), t140892, uint32_t(4)); }); });
(void)({ const Value t140895 = P15_61382; ({ const Value t140896[] = {({ const Value t140897 = D11_61381; ({ const Value t140898[] = {TX(11469), Value(false)}; invoke(t140897, NM(124), SITE(84712), t140898, uint32_t(2)); }); }), Value(0.35), TX(70), Value(0.45)}; invoke(t140895, NM(117), SITE(84713), t140896, uint32_t(4)); }); });
for (Walk t140899(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t140899.next();) { const Value t140900 = listOf(t140899.now()); Value u_61386 = element(t140900, 0.0); Value v_61387 = element(t140900, 1.0);
(void)({ const Value t140901 = P15_61382; ({ const Value t140902[] = {({ const Value t140903 = D11_61381; ({ const Value t140904[] = {({ const Value t140907 = ({ const Value t140905 = D11_61381; ({ const Value t140906[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t140905, NM(15), SITE(84714), t140906, uint32_t(3)); }); }); ({ const Value t140908[] = {Value(function(w9302, "", 1, {u_61386, v_61387}, 2))}; invoke(t140907, NM(16), SITE(84715), t140908, uint32_t(1)); }); })}; invoke(t140903, NM(124), SITE(84716), t140904, uint32_t(1)); }); }), TX(152), Value(0.8)}; invoke(t140901, NM(116), SITE(84717), t140902, uint32_t(3)); }); });
}
Value C7_61385 = ({ const Value t140909 = D11_61381; ({ const Value t140910[] = {TX(11470)}; invoke(t140909, NM(124), SITE(84718), t140910, uint32_t(1)); }); });
(void)({ const Value t140911 = P15_61382; ({ const Value t140912[] = {C7_61385, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t140911, NM(116), SITE(84719), t140912, uint32_t(2)); }); });
(void)({ const Value t140913 = P15_61382; ({ const Value t140914[] = {C7_61385, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.5), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t140913, NM(127), SITE(84720), t140914, uint32_t(4)); }); });
(void)({ const Value t140915 = P15_61382; ({ const Value t140916[] = {C7_61385, Value(0.4), TX(70), Value(0.8)}; invoke(t140915, NM(117), SITE(84721), t140916, uint32_t(4)); }); });
(void)({ const Value t140917 = P15_61382; ({ const Value t140918[] = {({ const Value t140919 = D11_61381; ({ const Value t140920[] = {TX(11471), Value(false)}; invoke(t140919, NM(124), SITE(84722), t140920, uint32_t(2)); }); }), Value(0.3), TX(70), Value(0.7)}; invoke(t140917, NM(117), SITE(84723), t140918, uint32_t(4)); }); });
(void)({ const Value t140921 = P15_61382; ({ const Value t140922[] = {({ const Value t140923 = D11_61381; ({ const Value t140924[] = {TX(11472), Value(false)}; invoke(t140923, NM(124), SITE(84724), t140924, uint32_t(2)); }); }), Value(0.4), TX(70), Value(0.7)}; invoke(t140921, NM(117), SITE(84725), t140922, uint32_t(4)); }); });
return undefined;
}
// door 36589
Value w9303(const Call& c) { (void)c;     Value D11_61390 = c[0]; 
(void)({ const Value t140926 = D11_61390; ({ const Value t140927[] = {({ const Value t140928 = D11_61390; ({ const Value t140929[] = {Value(0.0), Value(60.0)}; invoke(t140928, NM(1266), SITE(84726), t140929, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.82)}), listed({Value(0.6), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140926, NM(127), SITE(84727), t140927, uint32_t(2)); }); });
Value I2_61391 = TX(11473);
(void)({ const Value t140930 = D11_61390; ({ const Value t140931[] = {I2_61391, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t140930, NM(116), SITE(84728), t140931, uint32_t(2)); }); });
(void)({ const Value t140932 = D11_61390; ({ const Value t140933[] = {I2_61391, listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t140932, NM(127), SITE(84729), t140933, uint32_t(2)); }); });
(void)({ const Value t140934 = D11_61390; ({ const Value t140935[] = {I2_61391, Value(0.5), TX(70), Value(0.8)}; invoke(t140934, NM(48), SITE(84730), t140935, uint32_t(4)); }); });
for (Walk t140936(listed({listed({Value(6.0), Value(8.0)}), listed({Value(20.0), Value(8.0)}), listed({Value(34.0), Value(8.0)}), listed({Value(48.0), Value(8.0)}), listed({Value(6.0), Value(22.0)}), listed({Value(6.0), Value(36.0)})})); t140936.next();) { const Value t140937 = listOf(t140936.now()); Value b_61392 = element(t140937, 0.0); Value h4_61393 = element(t140937, 1.0);
(void)({ const Value t140938 = D11_61390; ({ const Value t140939[] = {({ const Value t140940 = D11_61390; ({ const Value t140941[] = {b_61392, h4_61393, Value(0.6)}; invoke(t140940, NM(15), SITE(84731), t140941, uint32_t(3)); }); }), TX(152)}; invoke(t140938, NM(116), SITE(84732), t140939, uint32_t(2)); }); });
}
(void)({ const Value t140942 = D11_61390; ({ const Value t140943[] = {TX(11474), Value(2.0), listed({Value(178.0), Value(38.0), Value(30.0)}), Value(1.0), Value(3.0)}; invoke(t140942, NM(117), SITE(84733), t140943, uint32_t(5)); }); });
(void)({ const Value t140944 = D11_61390; ({ const Value t140945[] = {({ const Value t140946 = D11_61390; ({ const Value t140947[] = {Value(8.0), Value(11.0), Value(13.0), Value(14.0), Value(0.8)}; invoke(t140946, NM(476), SITE(84734), t140947, uint32_t(5)); }); }), TX(70)}; invoke(t140944, NM(116), SITE(84735), t140945, uint32_t(2)); }); });
(void)({ const Value t140948 = D11_61390; ({ const Value t140949[] = {TX(11475), Value(0.9), TX(152), Value(1.0), Value(2.0)}; invoke(t140948, NM(117), SITE(84736), t140949, uint32_t(5)); }); });
return undefined;
}
// function 38552
Value w9447(const Call& c) { (void)c;     Value r4_61873 = c[0]; 
return Value((({ Value t142384 = element(r4_61873, 1.0); (num(t142384) - num(element(r4_61873, 0.0))); }) > 0.5));
}
// function 38577
Value w9456(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_61891 = c[0]; 
return Value((({ Value t142387 = element(q2_61891, 1.0); less(t142387, get(self, NM(60), SITE(85586)), 1); }) && ({ Value t142388 = element(q2_61891, 0.0); less(t142388, get(self, NM(129), SITE(85587)), 0); })));
}
// high 38656
Value w9467(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61952 = c[0]; 
return add(({ const Value t142524 = self; ({ const Value t142525[] = {get(get(self, NM(81), SITE(85641)), NM(876), SITE(85642)), X_61952}; invoke(t142524, NM(2910), SITE(85643), t142525, uint32_t(2)); }); }), Value(0.12));
}
// fill 38691
Value f9478(Value col_62019, Value css12_61972, Value c2_61970) { 
(void)({ const Value t142663 = ({ const Value t142662[] = {col_62019}; call(css12_61972, undefined, t142662, uint32_t(1)); }); set(c2_61970, NM(27), t142663, SITE(85735)); t142663; });
(void)({ const Value t142664 = c2_61970; invoke(t142664, NM(204), SITE(85736), nullptr, uint32_t(0)); });
return undefined;
}
// function 38716
Value w9480(const Call& c) { Globals& G = *now_; (void)c;   const Value KB_61984 = c.fn->held_()[0];  Value X_62034 = c[0]; 
return ({ Value t142667 = ({ const Value t142666[] = {X_62034}; call(KB_61984, undefined, t142666, uint32_t(1)); }); add(t142667, Value(G.EDGE2_1089)); });
}
// function 38843
Value w9500(const Call& c) { (void)c;   const Value zb_62119 = c.fn->held_()[0]; const Value edge7_62135 = c.fn->held_()[1]; const Value o_62117 = c.fn->held_()[2]; const bool hedge_62140 = truthy(c.fn->held_()[3]); const Value seed2_62137 = c.fn->held_()[4]; const double st6_62146 = num(c.fn->held_()[5]); const Value q2_62122 = c.fn->held_()[6]; const Value c2_62124 = c.fn->held_()[7]; const Value PX_62129 = c.fn->held_()[8]; const Value PY_62130 = c.fn->held_()[9]; const Value high4_62136 = c.fn->held_()[10];  Value X_62166 = c[0]; Value n3_62167 = c[1]; 
return ({ double t142862 = f9494(X_62166, zb_62119, edge7_62135, o_62117); f9496(X_62166, t142862, f9495(X_62166, 0.0, o_62117, hedge_62140, seed2_62137, st6_62146, q2_62122), n3_62167, c2_62124, PX_62129, PY_62130, high4_62136); });
}
// sight 40112
Value w9561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_62407 = c[0]; 
double k_62408 = (-Jround(num(get(i_62407, NM(103), SITE(86189)))));
Value b_62409 = ({ const Value t143193 = get(self, NM(1735), SITE(86190)); ({ const Value t143194[] = {Value((k_62408 + 0.5))}; invoke(t143193, NM(75), SITE(86191), t143194, uint32_t(1)); }); });
if (({ Value t143195 = b_62409; equal(t143195, ({ 0.0; undefined; })); })) {
{
(void)(b_62409 = ({ const Value t143196 = self; ({ const Value t143197[] = {made(SHAPE(1518), {get(i_62407, NM(103), SITE(86192)), TX(616), ({ Obj* t143198 = object(2); copyInto(t143198, ({ Value t143199 = G.KIND4_1172; element(t143199, (equal(get(get(get(self, NM(4), SITE(86193)), NM(104), SITE(86194)), NM(80), SITE(86195)), TX(56)) ? TX(11601) : TX(11602))); })); t143198->put(NM(624), Value(1.0)); Value{t143198}; }), Value(330.0), Value((equal(get(get(get(self, NM(4), SITE(86196)), NM(104), SITE(86197)), NM(80), SITE(86198)), TX(56)) ? 172.0 : 136.0)), Value(620.0), Value(k_62408), TX(2)}), Value(0.85)}; invoke(t143196, NM(702), SITE(86199), t143197, uint32_t(2)); }); }));
(void)({ const Value t143200 = get(self, NM(1735), SITE(86200)); ({ const Value t143201[] = {Value((k_62408 + 0.5)), b_62409}; invoke(t143200, NM(76), SITE(86201), t143201, uint32_t(2)); }); });
}
}
return b_62409;
}
// lines 40474
Value w9585(const Call& c) { (void)c;   const Value c2_62493 = c.fn->held_()[0]; const Value X_62494 = c.fn->held_()[1]; const Value Y_62495 = c.fn->held_()[2]; const Value x_62488 = c.fn->held_()[3]; const Value m3_62490 = c.fn->held_()[4]; const Value dir_62492 = c.fn->held_()[5]; const Value y_62489 = c.fn->held_()[6];  Value l_62505 = c[0]; Value col_62506 = c[1]; Value w_62507 = c[2]; 
(void)({ const Value t143390 = c2_62493; invoke(t143390, NM(119), SITE(86365), nullptr, uint32_t(0)); });
for (Walk t143391(l_62505); t143391.next();) { Value q2_62508 = t143391.now();
(void)({ const Value t143392 = q2_62508; ({ const Value t143393[] = {Value(function(w9586, "", 2, {c2_62493, X_62494, Y_62495, x_62488, m3_62490, dir_62492, y_62489}, 2))}; invoke(t143392, NM(21), SITE(86366), t143393, uint32_t(1)); }); });
}
(void)({ const Value t143394 = col_62506; set(c2_62493, NM(289), t143394, SITE(86367)); t143394; });
(void)({ const Value t143395 = w_62507; set(c2_62493, NM(290), t143395, SITE(86368)); t143395; });
(void)({ const Value t143396 = c2_62493; invoke(t143396, NM(291), SITE(86369), nullptr, uint32_t(0)); });
return undefined;
}
// longRoof 40529
Value w9589(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62520 = c[0]; Value P15_62521 = c[1]; Value a2_62522 = c[2]; Value w_62523 = c[3]; Value eave_62524 = c[4]; Value top3_62525 = c[5]; Value hip_62526 = c[6]; Value col_62527 = c[7]; Value lines7_62528 = c[8]; 
(void)({ const Value t143413 = P15_62521; ({ const Value t143414[] = {listed({listed({Value((num(a2_62522) - 0.6)), eave_62524}), listed({add(a2_62522, hip_62526), top3_62525}), listed({Value((num(add(a2_62522, w_62523)) - num(hip_62526))), top3_62525}), listed({add(add(a2_62522, w_62523), Value(0.6)), eave_62524})}), col_62527}; invoke(t143413, NM(562), SITE(86380), t143414, uint32_t(2)); }); });
if (truthy(lines7_62528)) {
{
Value l_62529 = Value(array());
{ double e_62530 = 1.0;
for (; less(Value(e_62530), lines7_62528, 0); (e_62530 = (e_62530 + 1.0))) {
{
double u_62531 = (e_62530 / num(lines7_62528));
(void)({ const Value t143416 = l_62529; ({ const Value t143417[] = {listed({listed({Value(({ double t143418 = (num(a2_62522) - 0.6); (t143418 + (num(add(hip_62526, Value(0.6))) * u_62531)); })), ({ const Value t143419[] = {eave_62524, top3_62525, Value(u_62531)}; call(G.mix3_265, undefined, t143419, uint32_t(3)); })}), listed({Value(({ Value t143420 = add(add(a2_62522, w_62523), Value(0.6)); (num(t143420) - (num(add(hip_62526, Value(0.6))) * u_62531)); })), ({ const Value t143421[] = {eave_62524, top3_62525, Value(u_62531)}; call(G.mix3_265, undefined, t143421, uint32_t(3)); })})})}; invoke(t143416, NM(2), SITE(86381), t143417, uint32_t(1)); }); });
}
} }
(void)({ const Value t143422 = P15_62521; ({ const Value t143423[] = {l_62529, ({ const Value t143424 = K2_62520; ({ const Value t143425[] = {({ const Value t143426 = K2_62520; ({ const Value t143427[] = {get(get(K2_62520, NM(207), SITE(86382)), NM(104), SITE(86383)), G.BLACK5_1191, Value(0.4)}; invoke(t143426, NM(556), SITE(86384), t143427, uint32_t(3)); }); }), Value(0.3)}; invoke(t143424, NM(555), SITE(86385), t143425, uint32_t(2)); }); }), Value(0.6)}; invoke(t143422, NM(210), SITE(86386), t143423, uint32_t(3)); }); });
}
}
return undefined;
}
// r 40811
Value w9617(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62741 = c.fn->held_()[0]; Box* i_62777 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_62781 = c[0]; 
return ({ const Value t144233[] = {get(get(K2_62741, NM(500), SITE(86925)), NM(492), SITE(86926)), add(Value(1480.0), e_62781), i_62777->v}; call(G.hash_268, undefined, t144233, uint32_t(3)); });
}
// nevada 42125
Value w9733(const Call& c) { Globals& G = *now_; (void)c;     Value i_63402 = c[0]; 
return ({ const Value t145716 = ({ const Value t145712[] = {i_63402, listed({listed({TX(11667), G.DINER_1292})})}; call(G.second3_1301, undefined, t145712, uint32_t(2)); }); truthy(t145716) ? t145716 : (((!equal(get(i_63402, NM(256), SITE(87855)), TX(555)) && !truthy(({ const Value t145713 = G.TOWNS2_1273; ({ const Value t145714[] = {get(i_63402, NM(650), SITE(87856))}; invoke(t145713, NM(84), SITE(87857), t145714, uint32_t(1)); }); }))) && (Jmod(num(({ const Value t145715 = get(i_63402, NM(741), SITE(87858)); !t145715.none() ? t145715 : Value(0.0); })), 2.0) == 0.0)) ? TX(11668) : TX(2)); });
}
// shop 42509
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63705 = c[0]; Value i_63706 = c[1]; Value B14_63707 = c[2]; Value T6_63708 = c[3]; 
Value P15_63709 = get(T6_63708, NM(876), SITE(88356));
(void)({ const Value t146570 = B14_63707; ({ const Value t146571[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t146572[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; call(P15_63709, undefined, t146572, uint32_t(1)); })}; invoke(t146570, NM(120), SITE(88357), t146571, uint32_t(5)); }); });
(void)({ const Value t146573 = B14_63707; ({ const Value t146574[] = {Value((-9.5)), Value(3.9), Value(24.0), Value(0.56), ({ const Value t146575[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63709, undefined, t146575, uint32_t(1)); })}; invoke(t146573, NM(120), SITE(88358), t146574, uint32_t(5)); }); });
(void)({ const Value t146576 = B14_63707; ({ const Value t146577[] = {Value((-2.0)), Value(4.2), Value(14.0), Value(2.7), ({ const Value t146578 = K2_63705; ({ const Value t146579[] = {({ const Value t146580 = K2_63705; ({ const Value t146581[] = {({ const Value t146582[] = {listed({Value(150.0), Value(166.0), Value(168.0)})}; call(P15_63709, undefined, t146582, uint32_t(1)); }), G.WARM6_1327, Value((0.6 * num(get(get(K2_63705, NM(207), SITE(88359)), NM(65), SITE(88360)))))}; invoke(t146580, NM(556), SITE(88361), t146581, uint32_t(3)); }); })}; invoke(t146578, NM(555), SITE(88362), t146579, uint32_t(1)); }); })}; invoke(t146576, NM(120), SITE(88363), t146577, uint32_t(5)); }); });
if (less(get(B14_63707, NM(302), SITE(88364)), Value(5.0), 1)) {
(void)({ const Value t146583 = B14_63707; ({ const Value t146584[] = {({ Arr* t146585 = array(2); t146585->push(listed({listed({Value((-2.0)), Value(5.7)}), listed({Value(12.0), Value(5.7)})})); spread(t146585, ({ const Value t146586 = global(NM(122), SITE(88365)); ({ const Value t146587[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w9816, "", 2, {}, 2))}; invoke(t146586, NM(123), SITE(88366), t146587, uint32_t(2)); }); })); Value{t146585}; }), Value(0.8), Value(0.5)}; invoke(t146583, NM(210), SITE(88367), t146584, uint32_t(3)); }); });
}
(void)({ const Value t146588 = B14_63707; ({ const Value t146589[] = {Value((-3.0)), Value(6.9), Value(16.0), Value(0.56), ({ const Value t146590[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P15_63709, undefined, t146590, uint32_t(1)); })}; invoke(t146588, NM(120), SITE(88368), t146589, uint32_t(5)); }); });
(void)({ const Value t146591 = B14_63707; ({ const Value t146592[] = {Value((-9.3)), Value(2.9), Value(23.6), Value(1.05), ({ const Value t146593[] = {listed({Value(167.0), Value(132.0), Value(92.0)})}; call(P15_63709, undefined, t146593, uint32_t(1)); })}; invoke(t146591, NM(120), SITE(88369), t146592, uint32_t(5)); }); });
if (less(get(B14_63707, NM(302), SITE(88370)), Value(6.0), 1)) {
(void)({ const Value t146594 = B14_63707; ({ const Value t146595[] = {({ const Value t146596 = global(NM(122), SITE(88371)); ({ const Value t146597[] = {made(SHAPE(6), {Value(47.0)}), Value(function(w9817, "", 2, {}, 2))}; invoke(t146596, NM(123), SITE(88372), t146597, uint32_t(2)); }); }), Value(0.5), Value(0.3)}; invoke(t146594, NM(210), SITE(88373), t146595, uint32_t(3)); }); });
}
(void)({ const Value t146598 = T6_63708; ({ const Value t146599[] = {B14_63707}; invoke(t146598, NM(673), SITE(88374), t146599, uint32_t(1)); }); });
(void)({ const Value t146600 = B14_63707; ({ const Value t146601[] = {Value((-8.6)), Value(3.02), Value(6.3), Value(0.8), ({ const Value t146602 = K2_63705; ({ const Value t146603[] = {({ const Value t146604 = K2_63705; ({ const Value t146605[] = {({ const Value t146606[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(P15_63709, undefined, t146606, uint32_t(1)); }), listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.9 * num(get(get(K2_63705, NM(207), SITE(88375)), NM(65), SITE(88376)))))}; invoke(t146604, NM(556), SITE(88377), t146605, uint32_t(3)); }); })}; invoke(t146602, NM(555), SITE(88378), t146603, uint32_t(1)); }); })}; invoke(t146600, NM(120), SITE(88379), t146601, uint32_t(5)); }); });
(void)({ const Value t146607 = B14_63707; ({ const Value t146608[] = {TX(551), Value((-5.45)), Value(3.18), Value(0.6), ({ const Value t146609 = K2_63705; ({ const Value t146610[] = {(less(get(get(K2_63705, NM(207), SITE(88382)), NM(65), SITE(88383)), Value(0.3), 1) ? get(T6_63708, NM(1079), SITE(88380)) : ({ const Value t146611[] = {get(T6_63708, NM(1079), SITE(88381))}; call(P15_63709, undefined, t146611, uint32_t(1)); }))}; invoke(t146609, NM(555), SITE(88384), t146610, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146607, NM(39), SITE(88385), t146608, uint32_t(7)); }); });
return undefined;
}
// alpvillage 42917
Value w9840(const Call& c) { (void)c;     Value K2_63821 = c[0]; Value i_63822 = c[1]; Value T6_63823 = c[2]; 
const Value t146829 = T6_63823; needObject(t146829); Value m3_63824 = get(t146829, NM(302), SITE(88521)); Value r4_63825 = get(t146829, NM(61), SITE(88522)); Value g_63826 = ({ const Value t146830 = K2_63821; ({ const Value t146831[] = {Value(0.55), m3_63824}; invoke(t146830, NM(34), SITE(88523), t146831, uint32_t(2)); }); }); double mm_63827 = (num(m3_63824) * num(g_63826)); double n3_63828 = (8.0 + double(i32((num(({ const Value t146832[] = {Value(1.0)}; call(r4_63825, undefined, t146832, uint32_t(1)); })) * 7.0)) | i32(0.0))); Value l_63830 = Value(array());
{ double j_63832 = 0.0;
for (; (j_63832 < n3_63828); (j_63832 = (j_63832 + 1.0))) {
{
double a2_63833 = ({ double t146835 = ((j_63832 - (n3_63828 / 2.0)) * 12.5); (t146835 + (num(({ const Value t146834[] = {Value(2.0), Value(j_63832)}; call(r4_63825, undefined, t146834, uint32_t(2)); })) * 7.0)); });
if ((std::fabs((a2_63833 - 2.0)) < 10.0)) {
continue;
}
(void)({ const Value t146836 = l_63830; ({ const Value t146837[] = {listed({Value(a2_63833), Value(((num(({ const Value t146838[] = {Value(3.0), Value(j_63832)}; call(r4_63825, undefined, t146838, uint32_t(2)); })) * 8.0) - 1.0)), Value(j_63832)})}; invoke(t146836, NM(2), SITE(88524), t146837, uint32_t(1)); }); });
}
} }
(void)({ const Value t146839 = l_63830; ({ const Value t146840[] = {Value(function(w9842, "", 2, {}, 2))}; invoke(t146839, NM(78), SITE(88525), t146840, uint32_t(1)); }); });
(void)({ double t146841 = (num(get(T6_63823, NM(477), SITE(88526))) - (4.0 * mm_63827)); double t146842 = (f9841(0.0, T6_63823) - (3.0 * mm_63827)); f589(K2_63821, Value(t146841), Value(t146842), Value((mm_63827 * 1.12)), made(SHAPE(1539), {get(i_63822, NM(492), SITE(88527)), get(T6_63823, NM(559), SITE(88528)), get(T6_63823, NM(49), SITE(88529))})); });
for (Walk t146843(l_63830); t146843.next();) { const Value t146844 = listOf(t146843.now()); Value a2_63836 = element(t146844, 0.0); Value up6_63837 = element(t146844, 1.0); Value j_63838 = element(t146844, 2.0);
(void)({ Value t146850 = ({ Value t146845 = get(T6_63823, NM(477), SITE(88530)); add(t146845, Value((num(a2_63836) * mm_63827))); }); double t146851 = (({ Value t146846 = get(T6_63823, NM(8), SITE(88531)); (num(t146846) - (num(up6_63837) * mm_63827)); }) + 1.5); double t146852 = (mm_63827 * (0.92 + (0.16 * num(({ const Value t146847[] = {Value(5.0), j_63838}; call(r4_63825, undefined, t146847, uint32_t(2)); }))))); f583(K2_63821, t146850, Value(t146851), Value(t146852), made(SHAPE(1540), {Value((8.0 + (6.0 * num(({ const Value t146848[] = {Value(4.0), j_63838}; call(r4_63825, undefined, t146848, uint32_t(2)); }))))), Value((1.0 + double(i32((num(({ const Value t146849[] = {Value(6.0), j_63838}; call(r4_63825, undefined, t146849, uint32_t(2)); })) * 1.6)) | i32(0.0)))), add(Value((num(get(i_63822, NM(492), SITE(88532))) * 7.0)), j_63838), get(T6_63823, NM(559), SITE(88533)), get(T6_63823, NM(49), SITE(88534))})); });
}
return undefined;
}
// fences 43400
Value w9895(const Call& c) { (void)c;     Value K2_64161 = c[0]; Value i_64162 = c[1]; Value T6_64163 = c[2]; 
const Value t147712 = K2_64161; needObject(t147712); Value c2_64164 = get(t147712, NM(186), SITE(89140)); const Value t147713 = T6_64163; needObject(t147713); Value m3_64165 = get(t147713, NM(302), SITE(89141)); Value X_64166 = get(t147713, NM(477), SITE(89142)); Value y_64167 = get(t147713, NM(8), SITE(89143)); double W9_64168 = 210.0;
(void)({ const Value t147714 = c2_64164; invoke(t147714, NM(119), SITE(89144), nullptr, uint32_t(0)); });
{ double e_64171 = 0.0;
for (; (e_64171 <= 30.0); (e_64171 = (e_64171 + 1.0))) {
{
double u_64172 = ((e_64171 / 15.0) - 1.0);
(void)({ const Value t147716 = c2_64164; ({ const Value t147717[] = {add(X_64166, Value(((u_64172 * W9_64168) * num(m3_64165)))), Value((num(y_64167) - ((f9896(u_64172, i_64162) - 2.0) * num(m3_64165))))}; invoke(t147716, NM(276), SITE(89145), t147717, uint32_t(2)); }); });
}
} }
(void)({ const Value t147718 = c2_64164; ({ const Value t147719[] = {add(X_64166, Value((W9_64168 * num(m3_64165)))), add(y_64167, Value((12.0 * num(m3_64165))))}; invoke(t147718, NM(276), SITE(89146), t147719, uint32_t(2)); }); });
(void)({ const Value t147720 = c2_64164; ({ const Value t147721[] = {Value((num(X_64166) - (W9_64168 * num(m3_64165)))), add(y_64167, Value((12.0 * num(m3_64165))))}; invoke(t147720, NM(276), SITE(89147), t147721, uint32_t(2)); }); });
(void)({ const Value t147722 = c2_64164; invoke(t147722, NM(277), SITE(89148), nullptr, uint32_t(0)); });
(void)({ const Value t147727 = ({ const Value t147723 = K2_64161; ({ const Value t147724[] = {({ const Value t147725 = K2_64161; ({ const Value t147726[] = {get(K2_64161, NM(640), SITE(89149)), get(get(K2_64161, NM(207), SITE(89150)), NM(579), SITE(89151)), get(T6_64163, NM(641), SITE(89152))}; invoke(t147725, NM(556), SITE(89153), t147726, uint32_t(3)); }); })}; invoke(t147723, NM(555), SITE(89154), t147724, uint32_t(1)); }); }); set(c2_64164, NM(27), t147727, SITE(89155)); t147727; });
(void)({ const Value t147728 = c2_64164; invoke(t147728, NM(204), SITE(89156), nullptr, uint32_t(0)); });
(void)({ const Value t147729 = get(T6_64163, NM(49), SITE(89157)); set(c2_64164, NM(289), t147729, SITE(89158)); t147729; });
(void)({ const double t147730 = 0.7; set(c2_64164, NM(290), Value(t147730), SITE(89159)); t147730; });
(void)({ const Value t147731 = c2_64164; invoke(t147731, NM(291), SITE(89160), nullptr, uint32_t(0)); });
(void)({ const Value t147732 = get(T6_64163, NM(49), SITE(89161)); set(c2_64164, NM(289), t147732, SITE(89162)); t147732; });
(void)({ const double t147733 = Jmax(0.7, (0.3 * num(m3_64165))); set(c2_64164, NM(290), Value(t147733), SITE(89163)); t147733; });
(void)({ const Value t147734 = c2_64164; invoke(t147734, NM(119), SITE(89164), nullptr, uint32_t(0)); });
{ double j_64173 = 0.0;
for (; (j_64173 < 7.0); (j_64173 = (j_64173 + 1.0))) {
{
double a2_64174 = ((num(({ const Value t147736 = T6_64163; ({ const Value t147737[] = {Value(1.0), Value(j_64173)}; invoke(t147736, NM(61), SITE(89165), t147737, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_64175 = add(X_64166, Value((a2_64174 * num(m3_64165)))); double Y0_64176 = (num(y_64167) - (({ double t147738 = (f9896(((a2_64174 + 12.0) / W9_64168), i_64162) - 8.0); Jmin(t147738, (10.0 + (j_64173 * 5.0))); }) * num(m3_64165)));
{ double e_64177 = 0.0;
for (; (e_64177 < 7.0); (e_64177 = (e_64177 + 1.0))) {
{
(void)({ const Value t147740 = c2_64164; ({ const Value t147741[] = {add(x_64175, Value(((e_64177 * 4.0) * num(m3_64165)))), Value(Y0_64176)}; invoke(t147740, NM(326), SITE(89166), t147741, uint32_t(2)); }); });
(void)({ const Value t147742 = c2_64164; ({ const Value t147743[] = {add(x_64175, Value((((e_64177 * 4.0) - 0.8) * num(m3_64165)))), Value((Y0_64176 - (3.6 * num(m3_64165))))}; invoke(t147742, NM(276), SITE(89167), t147743, uint32_t(2)); }); });
}
} }
for (Walk t147744(listed({Value(1.2), Value(2.4), Value(3.4)})); t147744.next();) { Value b_64178 = t147744.now();
{
(void)({ const Value t147745 = c2_64164; ({ const Value t147746[] = {Value((num(x_64175) - (0.8 * num(m3_64165)))), Value((Y0_64176 - (num(b_64178) * num(m3_64165))))}; invoke(t147745, NM(326), SITE(89168), t147746, uint32_t(2)); }); });
(void)({ const Value t147747 = c2_64164; ({ const Value t147748[] = {add(x_64175, Value((24.0 * num(m3_64165)))), Value((Y0_64176 - (num(b_64178) * num(m3_64165))))}; invoke(t147747, NM(276), SITE(89169), t147748, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147755 = ({ const Value t147749 = K2_64161; ({ const Value t147750[] = {({ const Value t147751 = K2_64161; ({ const Value t147752[] = {({ const Value t147753 = get(K2_64161, NM(207), SITE(89170)); ({ const Value t147754[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147753, NM(193), SITE(89171), t147754, uint32_t(1)); }); }), get(get(K2_64161, NM(207), SITE(89172)), NM(579), SITE(89173)), get(T6_64163, NM(641), SITE(89174))}; invoke(t147751, NM(556), SITE(89175), t147752, uint32_t(3)); }); })}; invoke(t147749, NM(555), SITE(89176), t147750, uint32_t(1)); }); }); set(c2_64164, NM(289), t147755, SITE(89177)); t147755; });
(void)({ const Value t147756 = c2_64164; invoke(t147756, NM(291), SITE(89178), nullptr, uint32_t(0)); });
return undefined;
}
// top3 45295
double f9992(Value a2_64994) { 
return (52.0 + (10.0 * std::cos((num(a2_64994) / 120.0))));
}
// share 45904
Value w10043(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65352 = c[0]; Value X_65353 = c[1]; Value z_65354 = c[2]; 
return ({ const Value t151604[] = {({ const Value t151605[] = {sd_65352, Value((1670.0 + (less(z_65354, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_65353) / 420.0))}; call(G.noise_269, undefined, t151605, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_267, undefined, t151604, uint32_t(3)); });
}
// function 45961
Value w10051(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_65419 = c.fn->held_()[0];  Value _2_65420 = c[0]; Value e_65421 = c[1]; 
double a2_65422 = ({ double t151684 = (num(e_65421) / 30.0); (t151684 * G.TAU8_1155); }); double r4_65423 = ({ double t151689 = ({ double t151687 = (0.86 + ({ double t151686 = (0.14 * std::sin(((a2_65422 * 3.0) + (num(s2_65419) * 1.9)))); (t151686 * num(({ const Value t151685[] = {s2_65419, Value(41.0)}; call(G.hash_268, undefined, t151685, uint32_t(2)); }))); })); (t151687 + (0.1 * std::fabs(std::sin(num(add(Value((a2_65422 * 5.5)), s2_65419)))))); }); (t151689 + (0.05 * num(({ const Value t151688[] = {s2_65419, e_65421}; call(G.hash_268, undefined, t151688, uint32_t(2)); })))); });
return listed({Value(((std::cos(a2_65422) * 0.95) * r4_65423)), Value((1.85 + ((std::sin(a2_65422) * ((std::sin(a2_65422) < 0.0) ? 0.95 : 1.2)) * r4_65423)))});
}
// avenue 46072
Value w10057(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65493 = c[0]; Value l_65494 = c[1]; Value T6_65495 = c[2]; 
const Value t151876 = K2_65493; needObject(t151876); Value c2_65496 = get(t151876, NM(186), SITE(91875)); Value css12_65497 = get(t151876, NM(555), SITE(91876)); Value mixc18_65498 = get(t151876, NM(556), SITE(91877)); Value L5_65499 = get(t151876, NM(207), SITE(91878)); const Value t151877 = T6_65495; needObject(t151877); Value m3_65500 = get(t151877, NM(302), SITE(91879)); bool naked_65501 = less(get(K2_65493, NM(294), SITE(91880)), Value(0.5), 1);
for (Walk t151878(l_65494); t151878.next();) { Value p_65502 = t151878.now();
{
double h4_65503 = ((13.0 + (4.0 * num(get(p_65502, NM(140), SITE(91881))))) * num(m3_65500)); Value sh4_65504 = ({ Value t151880 = get(get(K2_65493, NM(580), SITE(91882)), NM(15), SITE(91883)); element(t151880, double(i32(({ double t151879 = (num(get(p_65502, NM(495), SITE(91884))) * 5.0); (t151879 + double(i32((num(get(p_65502, NM(140), SITE(91885))) * 6.0)) | i32(0.0))); })) & i32(3.0))); });
if (naked_65501) {
{
(void)({ const Value t151887 = ({ const Value t151881[] = {({ const Value t151882[] = {({ const Value t151883 = K2_65493; ({ const Value t151884[] = {get(T6_65495, NM(493), SITE(91886)), ({ const Value t151885 = L5_65499; ({ const Value t151886[] = {listed({Value(92.0), Value(82.0), Value(72.0)})}; invoke(t151885, NM(193), SITE(91887), t151886, uint32_t(1)); }); })}; invoke(t151883, NM(372), SITE(91888), t151884, uint32_t(2)); }); }), get(L5_65499, NM(104), SITE(91889)), Value((0.4 * (1.0 - num(get(L5_65499, NM(576), SITE(91890))))))}; call(mixc18_65498, undefined, t151882, uint32_t(3)); })}; call(css12_65497, undefined, t151881, uint32_t(1)); }); set(c2_65496, NM(289), t151887, SITE(91891)); t151887; });
(void)({ const Value t151888 = TX(225); set(c2_65496, NM(325), t151888, SITE(91892)); t151888; });
for (Walk t151889(listed({listed({Value(4.0), Value(9.0), Value(0.5)}), listed({Value(3.0), Value(3.0), Value(0.27)}), listed({Value(2.0), Value(2.0), Value(0.14)}), listed({Value(0.0), Value(1.0), Value(0.0)})})); t151889.next();) { const Value t151890 = listOf(t151889.now()); Value lo_65507 = element(t151890, 0.0); Value hi_65508 = element(t151890, 1.0); Value thick_65509 = element(t151890, 2.0);
{
(void)({ const Value t151891 = c2_65496; invoke(t151891, NM(119), SITE(91893), nullptr, uint32_t(0)); });
for (Walk t151892(({ Value t151894 = get(get(K2_65493, NM(580), SITE(91894)), NM(294), SITE(91895)); element(t151894, Jmod((Jmod(num(get(p_65502, NM(495), SITE(91896))), 6.0) + 6.0), 6.0)); })); t151892.next();) { const Value t151893 = listOf(t151892.now()); Value a2_65510 = element(t151893, 0.0); Value b_65511 = element(t151893, 1.0); Value e_65512 = element(t151893, 2.0); Value g_65513 = element(t151893, 3.0); Value deep4_65514 = element(t151893, 4.0);
if ((less(deep4_65514, lo_65507, 3) && less(deep4_65514, hi_65508, 2))) {
{
(void)({ const Value t151895 = c2_65496; ({ const Value t151896[] = {({ Value t151897 = get(p_65502, NM(7), SITE(91897)); add(t151897, Value((num(a2_65510) * h4_65503))); }), Value(({ Value t151898 = get(p_65502, NM(8), SITE(91898)); (num(t151898) - (num(b_65511) * h4_65503)); }))}; invoke(t151895, NM(326), SITE(91899), t151896, uint32_t(2)); }); });
(void)({ const Value t151899 = c2_65496; ({ const Value t151900[] = {({ Value t151901 = get(p_65502, NM(7), SITE(91900)); add(t151901, Value((num(e_65512) * h4_65503))); }), Value(({ Value t151902 = get(p_65502, NM(8), SITE(91901)); (num(t151902) - (num(g_65513) * h4_65503)); }))}; invoke(t151899, NM(276), SITE(91902), t151900, uint32_t(2)); }); });
}
}
}
(void)({ const double t151903 = Jmax(1.0, (num(thick_65509) * num(m3_65500))); set(c2_65496, NM(290), Value(t151903), SITE(91903)); t151903; });
(void)({ const Value t151904 = c2_65496; invoke(t151904, NM(291), SITE(91904), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t151905 = TX(241); set(c2_65496, NM(325), t151905, SITE(91905)); t151905; });
}
} else {
{
(void)({ const Value t151906 = c2_65496; invoke(t151906, NM(119), SITE(91906), nullptr, uint32_t(0)); });
(void)({ const Value t151907 = K2_65493; ({ const Value t151908[] = {c2_65496, sh4_65504, get(p_65502, NM(7), SITE(91907)), get(p_65502, NM(8), SITE(91908)), Value(h4_65503)}; invoke(t151907, NM(581), SITE(91909), t151908, uint32_t(5)); }); });
(void)({ const Value t151917 = ({ const Value t151909[] = {({ const Value t151910[] = {({ const Value t151911 = K2_65493; ({ const Value t151912[] = {get(T6_65495, NM(493), SITE(91910)), ({ const Value t151913 = L5_65499; ({ const Value t151914[] = {({ const Value t151915[] = {listed({Value(90.0), Value(107.0), Value(66.0)}), listed({Value(196.0), Value(152.0), Value(60.0)}), Value(({ Value t151916 = get(K2_65493, NM(583), SITE(91911)); (num(t151916) * (0.5 + (0.5 * num(get(p_65502, NM(140), SITE(91912)))))); }))}; call(mixc18_65498, undefined, t151915, uint32_t(3)); })}; invoke(t151913, NM(193), SITE(91913), t151914, uint32_t(1)); }); })}; invoke(t151911, NM(372), SITE(91914), t151912, uint32_t(2)); }); }), get(L5_65499, NM(104), SITE(91915)), Value((0.45 * (1.0 - num(get(L5_65499, NM(576), SITE(91916))))))}; call(mixc18_65498, undefined, t151910, uint32_t(3)); })}; call(css12_65497, undefined, t151909, uint32_t(1)); }); set(c2_65496, NM(27), t151917, SITE(91917)); t151917; });
(void)({ const Value t151918 = c2_65496; invoke(t151918, NM(204), SITE(91918), nullptr, uint32_t(0)); });
(void)({ const Value t151919 = get(T6_65495, NM(190), SITE(91919)); set(c2_65496, NM(289), t151919, SITE(91920)); t151919; });
(void)({ const double t151920 = 0.7; set(c2_65496, NM(290), Value(t151920), SITE(91921)); t151920; });
(void)({ const Value t151921 = c2_65496; invoke(t151921, NM(35), SITE(91922), nullptr, uint32_t(0)); });
(void)({ const Value t151922 = c2_65496; const Value t151924 = get(t151922, NM(30), SITE(91923)); const double t151925 = (num(t151924) * 0.45); set(t151922, NM(30), Value(t151925), SITE(91924)); t151925; });
(void)({ const Value t151926 = c2_65496; invoke(t151926, NM(291), SITE(91925), nullptr, uint32_t(0)); });
(void)({ const Value t151927 = c2_65496; invoke(t151927, NM(40), SITE(91926), nullptr, uint32_t(0)); });
(void)({ const Value t151928 = c2_65496; invoke(t151928, NM(119), SITE(91927), nullptr, uint32_t(0)); });
(void)({ const Value t151929 = K2_65493; ({ const Value t151930[] = {c2_65496, sh4_65504, Value((num(get(p_65502, NM(7), SITE(91928))) - (0.02 * h4_65503))), Value((num(get(p_65502, NM(8), SITE(91929))) - (0.26 * h4_65503))), Value((h4_65503 * 0.66))}; invoke(t151929, NM(581), SITE(91930), t151930, uint32_t(5)); }); });
(void)({ const Value t151932 = ({ const Value t151931[] = {G.WHITE3_1156, Value((0.055 * num(get(L5_65499, NM(576), SITE(91931)))))}; call(css12_65497, undefined, t151931, uint32_t(2)); }); set(c2_65496, NM(27), t151932, SITE(91932)); t151932; });
(void)({ const Value t151933 = c2_65496; invoke(t151933, NM(204), SITE(91933), nullptr, uint32_t(0)); });
}
}
double w_65505 = (0.34 * num(m3_65500));
(void)({ const Value t151936 = ({ const Value t151934 = T6_65495; ({ const Value t151935[] = {listed({Value(98.0), Value(84.0), Value(70.0)})}; invoke(t151934, NM(204), SITE(91934), t151935, uint32_t(1)); }); }); set(c2_65496, NM(27), t151936, SITE(91935)); t151936; });

(void)f10058(0.0, 4.2, w_65505, c2_65496, p_65502, m3_65500);
(void)({ const Value t151939 = ({ const Value t151937 = T6_65495; ({ const Value t151938[] = {listed({Value(222.0), Value(220.0), Value(210.0)})}; invoke(t151937, NM(204), SITE(91936), t151938, uint32_t(1)); }); }); set(c2_65496, NM(27), t151939, SITE(91937)); t151939; });
(void)f10058(0.4, 1.9, w_65505, c2_65496, p_65502, m3_65500);
}
}
return undefined;
}
// panes2 46293
Value w10093(const Call& c) { (void)c;     Value c2_65678 = c[0]; Value walls2_65679 = c[1]; Value X_65680 = c[2]; Value Y_65681 = c[3]; Value m3_65682 = c[4]; Value dim15_65683 = c[5]; Value t152260 = c[6]; if (t152260.undef()) t152260 = Value(true); Value barns_65684 = t152260; 
Value pane10_65685 = Value(array()); Value gate3_65686 = Value(array());
(void)({ const Value t152261 = walls2_65679; ({ const Value t152262[] = {Value(function(w10094, "", 2, {barns_65684, gate3_65686, pane10_65685}, 2))}; invoke(t152261, NM(21), SITE(92126), t152262, uint32_t(1)); }); });
for (Walk t152263(listed({listed({pane10_65685, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_65686, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t152263.next();) { const Value t152264 = listOf(t152263.now()); Value l_65698 = element(t152264, 0.0); Value q2_65699 = element(t152264, 1.0);
{
(void)({ const Value t152265 = c2_65678; invoke(t152265, NM(119), SITE(92127), nullptr, uint32_t(0)); });
for (Walk t152266(l_65698); t152266.next();) { const Value t152267 = listOf(t152266.now()); Value a2_65700 = element(t152267, 0.0); Value b_65701 = element(t152267, 1.0); Value w_65702 = element(t152267, 2.0); Value H7_65703 = element(t152267, 3.0);
(void)({ const Value t152268 = c2_65678; ({ const Value t152269[] = {({ const Value t152270[] = {a2_65700}; call(X_65680, undefined, t152270, uint32_t(1)); }), ({ const Value t152271[] = {add(b_65701, H7_65703)}; call(Y_65681, undefined, t152271, uint32_t(1)); }), Value((num(w_65702) * num(m3_65682))), Value((num(H7_65703) * num(m3_65682)))}; invoke(t152268, NM(120), SITE(92128), t152269, uint32_t(4)); }); });
}
(void)({ const Value t152273 = ({ const Value t152272[] = {q2_65699}; call(dim15_65683, undefined, t152272, uint32_t(1)); }); set(c2_65678, NM(27), t152273, SITE(92129)); t152273; });
(void)({ const Value t152274 = c2_65678; invoke(t152274, NM(204), SITE(92130), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// warm3 47252
Value w10146(const Call& c) { (void)c;     Value K2_65832 = c[0]; 
return Value(less(get(get(K2_65832, NM(501), SITE(92331)), NM(490), SITE(92332)), Value(11.0), 1));
}
// cyc 47254
Value w10148(const Call& c) { (void)c;     Value K2_65838 = c[0]; Value q2_65839 = c[1]; Value X_65840 = c[2]; Value dir_65841 = c[3]; Value way4_65842 = c[4]; Value i_65843 = c[5]; Value t152536 = c[6]; if (t152536.undef()) t152536 = Value(object()); Value o_65844 = t152536; 
return ({ const Value t152537 = K2_65838; ({ const Value t152538[] = {({ Obj* t152539 = object(9); t152539->put(NM(152), TX(2164)); t152539->put(NM(103), X_65840); t152539->put(NM(370), dir_65841); t152539->put(NM(296), Value(4.0)); t152539->put(NM(85), Value(1.8)); t152539->put(NM(193), ({ Value t152540 = listed({TX(11742), TX(11743), TX(11744), TX(11745)}); element(t152540, double(i32(num(i_65843)) & i32(3.0))); })); t152539->put(NM(374), Value((num(way4_65842) * 3.0))); t152539->put(NM(442), Value(less(get(get(K2_65838, NM(207), SITE(92338)), NM(630), SITE(92339)), Value(1.0), 1))); copyInto(t152539, o_65844); Value{t152539}; }), get(q2_65839, NM(493), SITE(92340)), Value(function(w10149, "", 1, {K2_65838, q2_65839}, 2))}; invoke(t152537, NM(1596), SITE(92341), t152538, uint32_t(3)); }); });
}
// whitegate 47475
Value w10171(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65982 = c[0]; Value q2_65983 = c[1]; Value T6_65984 = c[2]; 
Value P15_65985 = f477(K2_65982, T6_65984, undefined); Value w_65986 = listed({Value(228.0), Value(226.0), Value(216.0)}); Value g_65987 = listed({Value(86.0), Value(130.0), Value(100.0)});
for (Walk t152889(listed({Value((-2.6)), Value((-0.2)), Value(2.4)})); t152889.next();) { Value a2_65988 = t152889.now();
(void)({ const Value t152890 = P15_65985; ({ const Value t152891[] = {Value((num(a2_65988) - 0.2)), Value(0.0), Value(0.4), Value(((equal(a2_65988, Value(2.4)) || equal(a2_65988, Value((-2.6)))) ? 4.0 : 3.4)), w_65986}; invoke(t152890, NM(476), SITE(92552), t152891, uint32_t(5)); }); });
}
(void)({ const Value t152892 = P15_65985; ({ const Value t152893[] = {listed({listed({Value((-3.0)), Value(4.0)}), listed({Value((-0.2)), Value(5.2)}), listed({Value(2.8), Value(4.0)}), listed({Value(2.8), Value(4.5)}), listed({Value((-0.2)), Value(5.8)}), listed({Value((-3.0)), Value(4.5)})}), w_65986}; invoke(t152892, NM(562), SITE(92553), t152893, uint32_t(2)); }); });
(void)({ const Value t152894 = P15_65985; ({ const Value t152895[] = {Value((-2.4)), Value(0.2), Value(2.0), Value(2.9), g_65987}; invoke(t152894, NM(476), SITE(92554), t152895, uint32_t(5)); }); });
(void)({ const Value t152896 = P15_65985; ({ const Value t152897[] = {Value(0.0), Value(0.2), Value(2.2), Value(2.9), g_65987}; invoke(t152896, NM(476), SITE(92555), t152897, uint32_t(5)); }); });
(void)({ const Value t152898 = P15_65985; ({ const Value t152899[] = {listed({listed({listed({Value((-2.4)), Value(0.2)}), listed({Value((-0.4)), Value(3.1)})}), listed({listed({Value(2.2), Value(0.2)}), listed({Value(0.0), Value(3.1)})})}), w_65986, Value(1.2)}; invoke(t152898, NM(210), SITE(92556), t152899, uint32_t(3)); }); });
(void)({ const Value t152900 = P15_65985; ({ const Value t152901[] = {Value((-0.2)), Value(4.5), Value(0.3), listed({Value(214.0), Value(180.0), Value(80.0)})}; invoke(t152900, NM(349), SITE(92557), t152901, uint32_t(4)); }); });
if (less(get(K2_65982, NM(294), SITE(92558)), Value(0.4), 0)) {
(void)({ const Value t152902[] = {P15_65985, Value((-5.0)), Value(2.0), Value(16.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.9)}; call(G.bed_1450, undefined, t152902, uint32_t(7)); });
(void)({ const Value t152903[] = {P15_65985, Value(3.0), Value(2.0), Value(15.0), listed({listed({Value(206.0), Value(80.0), Value(110.0)}), listed({Value(226.0), Value(220.0), Value(210.0)})}), Value(0.0), Value(0.85)}; call(G.bed_1450, undefined, t152903, uint32_t(7)); });
}
return undefined;
}
// secs 49440
Value w10272(const Call& c) { Globals& G = *now_; (void)c;     Value m3_66481 = c[0]; Value a2_66482 = c[1]; Value top3_66483 = c[2]; Value fast_66484 = c[3]; 
return Value(({ double t154075 = ((2.19 * num(m3_66481)) / num(top3_66483)); double t154076 = std::sqrt(((7.52 * num(m3_66481)) / num(a2_66482))); double t154077 = Jcbrt((({ double t154072 = (52.5 * num(m3_66481)); (t154072 / G.G3_1519); }) / num(fast_66484))); Jmax(Jmax(Jmax(Jmax(0.3, t154075), t154076), t154077), std::sqrt(std::sqrt(({ double t154074 = (({ double t154073 = (840.0 * num(m3_66481)); (t154073 / G.G3_1519); }) / num(fast_66484)); (t154074 / G.SOFT2_1524); })))); }));
}
// curve3 49441
Value w10273(const Call& c) { (void)c;     Value d_66485 = c[0]; Value v_66486 = c[1]; Value a2_66487 = c[2]; Value j_66488 = c[3]; Value T6_66489 = c[4]; 
double V5_66490 = (num(v_66486) * num(T6_66489)); double A3_66491 = ((num(a2_66487) * num(T6_66489)) * num(T6_66489)); double J4_66492 = (((num(j_66488) * num(T6_66489)) * num(T6_66489)) * num(T6_66489)); double p_66493 = (((num(d_66485) - V5_66490) - (A3_66491 / 2.0)) - (J4_66492 / 6.0)); double q2_66494 = (((-V5_66490) - A3_66491) - (J4_66492 / 2.0)); double r4_66495 = ((-A3_66491) - J4_66492); double s2_66496 = (-J4_66492);
return made(SHAPE(1602), {T6_66489, Value(V5_66490), Value(A3_66491), Value(J4_66492), listed({Value(((((35.0 * p_66493) - (15.0 * q2_66494)) + (2.5 * r4_66495)) - (s2_66496 / 6.0))), Value((((((-84.0) * p_66493) + (39.0 * q2_66494)) - (7.0 * r4_66495)) + (s2_66496 / 2.0))), Value(((((70.0 * p_66493) - (34.0 * q2_66494)) + (6.5 * r4_66495)) - (s2_66496 / 2.0))), Value((((((-20.0) * p_66493) + (10.0 * q2_66494)) - (2.0 * r4_66495)) + (s2_66496 / 6.0)))})});
}
// songthaew 49781
Value w10298(const Call& c) { (void)c;      
return ({ const Value t154170 = listed({listed({Value((-2.28)), Value((-50.0)), Value(1.0)}), listed({Value((-1.82)), Value(50.0), Value(2.0)}), listed({Value((-1.3)), Value((-50.0)), Value(3.0)}), listed({Value((-0.88)), Value(50.0), Value(4.0)})}); ({ const Value t154171[] = {Value(function(w10299, "", 1, {}, 2))}; invoke(t154170, NM(16), SITE(93285), t154171, uint32_t(1)); }); });
}
// function 50616
Value w10344(const Call& c) { Globals& G = *now_; (void)c;     Value n3_66670 = c[0]; Value i_66671 = c[1]; 
(void)({ const Value t154414 = i_66671; put(G.number_1610, n3_66670, t154414); t154414; });
return undefined;
}
// function 51260
Value w10386(const Call& c) { (void)c;     Value __66814 = c[0]; Value i_66815 = c[1]; 
return add(i_66815, Value(5.0));
}
// function 51589
Value w10424(const Call& c) { (void)c;     Value q2_67003 = c[0]; 
return get(q2_67003, NM(80), SITE(94413));
}
// ridden 52461
Value w10505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67413 = c[0]; Value d_67414 = c[1]; Value dz_67415 = c[2]; Value a2_67416 = c[3]; 
double m3_67417 = (num(dz_67415) * num(get(o_67413, NM(370), SITE(95521))));
return ((std::fabs(m3_67417) < 0.02) ? Value(0.0) : add(f839(f838(o_67413, m3_67417, a2_67416, ({ Value t156408 = ({ const Value t156405 = self; ({ const Value t156406[] = {o_67413}; invoke(t156405, NM(1715), SITE(95522), t156406, uint32_t(1)); }); }); Jmin(num(t156408), num(({ const Value t156407[] = {o_67413}; call(G.slide_1707, undefined, t156407, uint32_t(1)); }))); })), d_67414, m3_67417), Value(0.06)));
}
// function 52616
Value w10522(const Call& c) { (void)c;   const Value o_67532 = c.fn->held_()[0];  Value q2_67539 = c[0]; 
return Value((((!equal(q2_67539, o_67532) && ({ Value t156642 = get(q2_67539, NM(370), SITE(95720)); equal(t156642, get(o_67532, NM(370), SITE(95721))); })) && !truthy(get(q2_67539, NM(780), SITE(95722)))) && ({ double t156645 = std::fabs(({ Value t156643 = get(q2_67539, NM(103), SITE(95723)); (num(t156643) - num(get(o_67532, NM(103), SITE(95724)))); })); (t156645 < ((num(({ Value t156644 = get(q2_67539, NM(85), SITE(95725)); add(t156644, get(o_67532, NM(85), SITE(95726))); })) / 2.0) + 3.0)); })));
}
// over 54465
Value w10671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_68399 = c[0]; 
return (truthy(({ const Value t159244 = get(self, NM(732), SITE(98416)); !truthy(t159244) ? t159244 : Value(less(out10_68399, Value(0.0), 1)); })) ? Value((num(({ const Value t159243[] = {get(self, NM(732), SITE(98415)), out10_68399}; call(G.oursAt_297, undefined, t159243, uint32_t(2)); })) / 3.7)) : out10_68399);
}
// halt 54772
Value w10700(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68536 = c[0]; 
Value r4_68537 = null;
for (Walk t159686(get(self, NM(2985), SITE(98995))); t159686.next();) { Value h4_68538 = t159686.now();
if (truthy(get(h4_68538, NM(189), SITE(98996)))) {
{
double d_68539 = ({ double t159688 = (({ double t159687 = (num(get(h4_68538, NM(103), SITE(98997))) - num(s2_68536)); (t159687 - num(get(h4_68538, NM(295), SITE(98998)))); }) - 7.5); (t159688 - (num(get(self, NM(85), SITE(98999))) / 2.0)); });
if ((((d_68539 > (-1.0)) && (!truthy(r4_68537) || less(Value(d_68539), get(r4_68537, NM(550), SITE(99000)), 0))) && !({ Value t159689 = get(self, NM(3087), SITE(99001)); equal(t159689, get(h4_68538, NM(103), SITE(99002))); }))) {
(void)(r4_68537 = made(SHAPE(1666), {Value(d_68539), Value(0.0), get(h4_68538, NM(103), SITE(99003))}));
}
}
}
}
if ((!truthy(r4_68537) || less(get(r4_68537, NM(550), SITE(99004)), Value(260.0), 1))) {
return null;
}
for (Walk t159690(get(self, NM(117), SITE(99005))); t159690.next();) { Value o_68540 = t159690.now();
if (((less(get(o_68540, NM(370), SITE(99006)), Value(0.0), 1) && !truthy(get(o_68540, NM(780), SITE(99007)))) && (std::fabs(({ Value t159691 = get(o_68540, NM(81), SITE(99008)); (num(t159691) - Jmax(0.0, num(get(self, NM(143), SITE(99009))))); })) < 0.5))) {
{
double d_68541 = (({ double t159693 = (num(get(o_68540, NM(103), SITE(99010))) - num(s2_68536)); (t159693 - (num(({ Value t159692 = get(o_68540, NM(85), SITE(99011)); add(t159692, get(self, NM(85), SITE(99012))); })) / 2.0)); }) - 2.5);
if ((((d_68541 > (-1.0)) && less(Value(d_68541), get(r4_68537, NM(550), SITE(99013)), 0)) && ({ Value t159694 = get(o_68540, NM(103), SITE(99014)); less(t159694, get(r4_68537, NM(103), SITE(99015)), 0); }))) {
(void)(r4_68537 = made(SHAPE(1666), {Value(d_68541), Value((less(get(o_68540, NM(296), SITE(99017)), Value(1.0), 0) ? 0.0 : (num(get(o_68540, NM(296), SITE(99016))) * 0.6))), get(r4_68537, NM(103), SITE(99018))}));
}
}
}
}
return r4_68537;
}
// put7 56128
Value f10768(Value x02_68955, Value x12_68956, Value o0_68957, Value o1_68958, Value f3_68959, Value more8_68960, Value a2_68950, Value b_68951, Value out10_68952) { Globals& G = *now_; 
Value p_68961 = ({ const Value t161138[] = {a2_68950, x02_68955}; call(G.max2_1823, undefined, t161138, uint32_t(2)); }); Value q2_68962 = ({ const Value t161139[] = {b_68951, x12_68956}; call(G.min2_1822, undefined, t161139, uint32_t(2)); });
if (((num(q2_68962) - num(p_68961)) > 0.5)) {
(void)({ const Value t161140 = out10_68952; ({ const Value t161141[] = {({ Obj* t161142 = object(6); t161142->put(NM(60), p_68961); t161142->put(NM(129), q2_68962); t161142->put(NM(1085), o0_68957); t161142->put(NM(1086), o1_68958); t161142->put(NM(116), f3_68959); copyInto(t161142, more8_68960); Value{t161142}; })}; invoke(t161140, NM(2), SITE(100735), t161141, uint32_t(1)); }); });
}
return undefined;
}
// lotus 56627
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value t_69495 = c[0]; 
return made(SHAPE(1704), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t162051[] = {t_69495}; call(G.sin3_1842, undefined, t162051, uint32_t(1)); }))))});
}
// macaque 60363
Value w11028(const Call& c) { Globals& G = *now_; (void)c;     Value c2_69815 = c[0]; Value x_69816 = c[1]; Value y_69817 = c[2]; Value m3_69818 = c[3]; Value o_69819 = c[4]; 
return f1121(c2_69815, x_69816, y_69817, m3_69818, o_69819, get(G.KINDS4_1934, NM(3112), SITE(101189)), 0.0);
}
// on14 63123
Value f11279(Value g_70792) { 
(void)({ const bool t165682 = true; set(g_70792, NM(1135), Value(t165682), SITE(103482)); t165682; });
(void)({ const bool t165685 = ({ const bool t165684 = ({ const bool t165683 = false; set(g_70792, NM(172), Value(t165683), SITE(103483)); t165683; }); set(g_70792, NM(1390), Value(t165684), SITE(103484)); t165684; }); set(g_70792, NM(761), Value(t165685), SITE(103485)); t165685; });
return undefined;
}
// P8 67376
Value w11358(const Call& c) { Globals& G = *now_; (void)c;     Value id_71098 = c[0]; Value r4_71099 = c[1]; Value o_71100 = c[2]; Value play_71101 = c[3]; 
return ({ const Value t166577 = G.PLAYS_2149; ({ const Value t166578[] = {({ Obj* t166579 = object(4); t166579->put(NM(80), id_71098); t166579->put(NM(61), r4_71099); copyInto(t166579, o_71100); t166579->put(NM(1103), play_71101); Value{t166579}; })}; invoke(t166577, NM(2), SITE(104173), t166578, uint32_t(1)); }); });
}
// function 67871
static Sleeper g11376(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71149 = c[0]; 
Value o_71150 = ({ const Value t166867 = S44_71149; ({ const Value t166868[] = {TX(1131), ({ const Value t166869 = S44_71149; ({ const Value t166870[] = {TX(13), TX(9)}; invoke(t166869, NM(1128), SITE(104385), t166870, uint32_t(2)); }); })}; invoke(t166867, NM(1129), SITE(104386), t166868, uint32_t(2)); }); }); Value d_71151 = ({ const Value t166871 = S44_71149; ({ const Value t166872[] = {({ const Value t166873[] = {S44_71149}; call(G.breed_2154, undefined, t166873, uint32_t(1)); }), o_71150}; invoke(t166871, NM(1130), SITE(104387), t166872, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166874 = o_71150; ({ const Value t166875[] = {Value(({ Value t166876 = get(S44_71149, NM(7), SITE(104388)); (num(t166876) - num(get(o_71150, NM(370), SITE(104389)))); })), get(S44_71149, NM(493), SITE(104390))}; invoke(t166874, NM(1127), SITE(104391), t166875, uint32_t(2)); }); })});
(void)({ const Value t166879 = ({ const Value t166877 = S44_71149; ({ const Value t166878[] = {TX(498), TX(499), TX(1209)}; invoke(t166877, NM(1128), SITE(104392), t166878, uint32_t(3)); }); }); set(o_71150, NM(361), t166879, SITE(104393)); t166879; });
(void)({ const Value t166880 = (equal(get(o_71150, NM(361), SITE(104394)), TX(498)) ? TX(498) : ({ 0.0; undefined; })); set(o_71150, NM(84), t166880, SITE(104395)); t166880; });
(void)(co_await Each{({ const Value t166881[] = {S44_71149, d_71151, ({ const Value t166882 = S44_71149; ({ const Value t166883[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t166882, NM(1128), SITE(104396), t166883, uint32_t(3)); }); })}; call(G.sniff_7499, undefined, t166881, uint32_t(3)); })});
(void)(co_await Each{({ const Value t166884[] = {S44_71149, d_71151}; call(G.pee_7500, undefined, t166884, uint32_t(2)); })});
if (truthy(({ const Value t166885 = S44_71149; ({ const Value t166886[] = {Value(0.3)}; invoke(t166885, NM(124), SITE(104397), t166886, uint32_t(1)); }); }))) {
{
(void)({ const bool t166887 = true; set(d_71151, NM(1132), Value(t166887), SITE(104398)); t166887; });
(void)(co_await Each{({ const Value t166888 = d_71151; ({ const Value t166889[] = {TX(500), Value(0.5)}; invoke(t166888, NM(1131), SITE(104399), t166889, uint32_t(2)); }); })});
(void)({ const double t166890 = (-num(get(d_71151, NM(370), SITE(104400)))); set(d_71151, NM(370), Value(t166890), SITE(104401)); t166890; });
(void)({ const Value t166891 = S44_71149; ({ const Value t166892[] = {TX(1821), get(d_71151, NM(7), SITE(104402)), get(d_71151, NM(493), SITE(104403)), made(SHAPE(1104), {Value(1.0)})}; invoke(t166891, NM(411), SITE(104404), t166892, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t166893 = S44_71149; ({ const Value t166894[] = {Value(1.2)}; invoke(t166893, NM(1069), SITE(104405), t166894, uint32_t(1)); }); })});
(void)({ const bool t166895 = false; set(d_71151, NM(1132), Value(t166895), SITE(104406)); t166895; });
}
}
(void)({ const Value t166896 = TX(500); set(o_71150, NM(361), t166896, SITE(104407)); t166896; });
(void)({ const Value t166897 = ({ 0.0; undefined; }); set(o_71150, NM(84), t166897, SITE(104408)); t166897; });
(void)(co_await Each{({ const Value t166898 = o_71150; ({ const Value t166899[] = {Value((equal(get(o_71150, NM(123), SITE(104409)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166898, NM(143), SITE(104410), t166899, uint32_t(1)); }); })});
co_return undefined;
}
Value w11376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68699
static Sleeper g11454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71373 = c[0]; 
(void)({ const Value t168556 = S44_71373; ({ const Value t168557[] = {TX(1394), get(S44_71373, NM(7), SITE(105575)), add(get(S44_71373, NM(493), SITE(105576)), Value(0.05)), made(SHAPE(279), {TX(11938)})}; invoke(t168556, NM(411), SITE(105577), t168557, uint32_t(4)); }); });
Value a2_71374 = ({ const Value t168558 = S44_71373; ({ const Value t168559[] = {TX(1131), TX(13)}; invoke(t168558, NM(1129), SITE(105578), t168559, uint32_t(2)); }); }); Value b_71375 = ({ const Value t168560 = S44_71373; ({ const Value t168561[] = {TX(1131), TX(13)}; invoke(t168560, NM(1129), SITE(105579), t168561, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168562 = S44_71373; ({ const Value t168563[] = {({ const Value t168564 = a2_71374; ({ const Value t168565[] = {Value((num(get(S44_71373, NM(7), SITE(105580))) - 0.7)), get(S44_71373, NM(493), SITE(105581))}; invoke(t168564, NM(1127), SITE(105582), t168565, uint32_t(2)); }); }), ({ const Value t168566 = b_71375; ({ const Value t168567[] = {add(get(S44_71373, NM(7), SITE(105583)), Value(0.9)), get(S44_71373, NM(493), SITE(105584))}; invoke(t168566, NM(1127), SITE(105585), t168567, uint32_t(2)); }); })}; invoke(t168562, NM(292), SITE(105586), t168563, uint32_t(2)); }); })});
(void)({ const Value t168569 = ({ const Value t168568 = TX(1668); set(b_71375, NM(723), t168568, SITE(105587)); t168568; }); set(a2_71374, NM(723), t168569, SITE(105588)); t168569; });
(void)({ const double t168570 = (-1.0); set(b_71375, NM(370), Value(t168570), SITE(105589)); t168570; });
(void)(co_await Each{({ const Value t168571 = S44_71373; ({ const Value t168572[] = {({ const Value t168573 = a2_71374; ({ const Value t168574[] = {TX(1668), ({ const Value t168575 = S44_71373; ({ const Value t168576[] = {Value(20.0), Value(45.0)}; invoke(t168575, NM(126), SITE(105590), t168576, uint32_t(2)); }); })}; invoke(t168573, NM(1131), SITE(105591), t168574, uint32_t(2)); }); }), ({ const Value t168577 = b_71375; ({ const Value t168578[] = {TX(1668), Value(20.0)}; invoke(t168577, NM(1131), SITE(105592), t168578, uint32_t(2)); }); })}; invoke(t168571, NM(292), SITE(105593), t168572, uint32_t(2)); }); })});
(void)({ const double t168579 = 0.0; set(a2_71374, NM(723), Value(t168579), SITE(105594)); t168579; });
(void)(co_await Each{({ const Value t168580 = a2_71374; ({ const Value t168581[] = {TX(1079), Value(1.4)}; invoke(t168580, NM(1131), SITE(105595), t168581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168582 = a2_71374; ({ const Value t168583[] = {TX(925), Value(3.0)}; invoke(t168582, NM(1131), SITE(105596), t168583, uint32_t(2)); }); })});
(void)({ const double t168584 = 0.0; set(b_71375, NM(723), Value(t168584), SITE(105597)); t168584; });
(void)(co_await Each{({ const Value t168585 = S44_71373; ({ const Value t168586[] = {({ const Value t168587 = a2_71374; ({ const Value t168588[] = {Value(1.0)}; invoke(t168587, NM(143), SITE(105598), t168588, uint32_t(1)); }); }), ({ const Value t168589 = b_71375; ({ const Value t168590[] = {Value(1.0)}; invoke(t168589, NM(143), SITE(105599), t168590, uint32_t(1)); }); })}; invoke(t168585, NM(292), SITE(105600), t168586, uint32_t(2)); }); })});
co_return undefined;
}
Value w11454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 69878
double f11516(Value g_71601) { 
return (30.0 - num(get(g_71601, NM(442), SITE(106191))));
}
// function 70293
Value w11587(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_71811 = c[0]; 
return Value(((!truthy(get(t_71811, NM(1625), SITE(106950))) && ({ Value t170052 = get(t_71811, NM(7), SITE(106951)); less(t170052, Value((num(element(get(self, NM(603), SITE(106952)), 0.0)) - 1.0)), 1); })) && ({ Value t170053 = get(t_71811, NM(7), SITE(106953)); less(t170053, add(element(get(self, NM(603), SITE(106954)), 1.0), Value(1.0)), 0); })));
}
// function 70442
Value w11613(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71928 = c[0]; 
return ({ const Value t170288 = self; ({ const Value t170289[] = {a2_71928}; invoke(t170288, NM(844), SITE(107148), t170289, uint32_t(1)); }); });
}
// hang 71188
Value w11718(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72580 = c[0]; Value x_72581 = c[1]; Value y_72582 = c[2]; Value m3_72583 = c[3]; Value d_72584 = c[4]; Value o_72585 = c[5]; 
double k_72586 = Jmax(num(m3_72583), 0.55);
(void)({ const Value t171417 = ({ const Value t171414 = o_72585; ({ const Value t171415[] = {({ Value t171416 = G.HUES_2219; element(t171416, double(i32((num(get(o_72585, NM(1197), SITE(107879))) * 5.0)) | i32(0.0))); })}; invoke(t171414, NM(178), SITE(107880), t171415, uint32_t(1)); }); }); set(c2_72580, NM(27), t171417, SITE(107881)); t171417; });
(void)({ const Value t171418 = c2_72580; invoke(t171418, NM(119), SITE(107882), nullptr, uint32_t(0)); });
(void)({ const Value t171419 = c2_72580; ({ const Value t171420[] = {add(x_72581, Value(((num(d_72584) * 2.0) * k_72586))), Value((num(y_72582) - (2.3 * k_72586)))}; invoke(t171419, NM(326), SITE(107883), t171420, uint32_t(2)); }); });
(void)({ const Value t171421 = c2_72580; ({ const Value t171422[] = {Value((num(x_72581) - ((num(d_72584) * 2.6) * k_72586))), Value((num(y_72582) - (3.5 * k_72586)))}; invoke(t171421, NM(276), SITE(107884), t171422, uint32_t(2)); }); });
(void)({ const Value t171423 = c2_72580; ({ const Value t171424[] = {Value((num(x_72581) - ((num(d_72584) * 1.5) * k_72586))), Value((num(y_72582) - (2.3 * k_72586)))}; invoke(t171423, NM(276), SITE(107885), t171424, uint32_t(2)); }); });
(void)({ const Value t171425 = c2_72580; invoke(t171425, NM(277), SITE(107886), nullptr, uint32_t(0)); });
(void)({ const Value t171426 = c2_72580; invoke(t171426, NM(204), SITE(107887), nullptr, uint32_t(0)); });
(void)({ const Value t171427 = get(o_72585, NM(190), SITE(107888)); set(c2_72580, NM(289), t171427, SITE(107889)); t171427; });
(void)({ const double t171428 = 0.7; set(c2_72580, NM(290), Value(t171428), SITE(107890)); t171428; });
(void)({ const Value t171429 = c2_72580; invoke(t171429, NM(119), SITE(107891), nullptr, uint32_t(0)); });
(void)({ const Value t171430 = c2_72580; ({ const Value t171431[] = {add(x_72581, Value(((num(d_72584) * 0.3) * k_72586))), Value((num(y_72582) - (2.4 * k_72586)))}; invoke(t171430, NM(326), SITE(107892), t171431, uint32_t(2)); }); });
(void)({ const Value t171432 = c2_72580; ({ const Value t171433[] = {add(x_72581, Value(((num(d_72584) * 0.5) * k_72586))), Value((num(y_72582) - (0.3 * k_72586)))}; invoke(t171432, NM(276), SITE(107893), t171433, uint32_t(2)); }); });
(void)({ const Value t171434 = c2_72580; ({ const Value t171435[] = {Value((num(x_72581) - ((num(d_72584) * 0.1) * k_72586))), Value((num(y_72582) - (0.2 * k_72586)))}; invoke(t171434, NM(276), SITE(107894), t171435, uint32_t(2)); }); });
(void)({ const Value t171436 = c2_72580; ({ const Value t171437[] = {add(x_72581, Value(((num(d_72584) * 0.1) * k_72586))), Value((num(y_72582) - (2.4 * k_72586)))}; invoke(t171436, NM(276), SITE(107895), t171437, uint32_t(2)); }); });
(void)({ const Value t171438 = c2_72580; invoke(t171438, NM(291), SITE(107896), nullptr, uint32_t(0)); });
(void)({ const double t171439 = Jmax(1.0, (0.32 * k_72586)); set(c2_72580, NM(290), Value(t171439), SITE(107897)); t171439; });
(void)({ const Value t171440 = c2_72580; invoke(t171440, NM(119), SITE(107898), nullptr, uint32_t(0)); });
(void)({ const Value t171441 = c2_72580; ({ const Value t171442[] = {Value((num(x_72581) - ((num(d_72584) * 1.2) * k_72586))), Value((num(y_72582) - (0.55 * k_72586)))}; invoke(t171441, NM(326), SITE(107899), t171442, uint32_t(2)); }); });
(void)({ const Value t171443 = c2_72580; ({ const Value t171444[] = {add(x_72581, Value(((num(d_72584) * 0.5) * k_72586))), Value((num(y_72582) - (0.75 * k_72586)))}; invoke(t171443, NM(276), SITE(107900), t171444, uint32_t(2)); }); });
(void)({ const Value t171445 = c2_72580; invoke(t171445, NM(291), SITE(107901), nullptr, uint32_t(0)); });
return undefined;
}
// great_ 74023
Value w11929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73579 = c[0]; Value kind3_73580 = c[1]; Value want_73581 = c[2]; Value in__73582 = c[3]; Value swift_73583 = c[4]; Value may_73584 = c[5]; Value t173278 = c[6]; if (t173278.undef()) t173278 = Value(false); Value kin5_73585 = t173278; 
Value T6_73586 = element(({ Value t173279 = G.PACE2_2328; element(t173279, (truthy(swift_73583) ? TX(752) : TX(5063))); }), kind3_73580); bool yes_73587 = less(want_73581, Value(((less(get(q2_73579, NM(296), SITE(108794)), Value(0.0), 1) && !truthy(get(q2_73579, NM(1298), SITE(108795)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t173284 = ({ const Value t173282 = get(self, NM(485), SITE(108796)); truthy(t173282) ? t173282 : Value((!truthy(in__73582) && !truthy(({ const Value t173281 = ({ const Value t173280 = kin5_73585; !truthy(t173280) ? t173280 : Value(less(get(q2_73579, NM(296), SITE(108797)), Value(0.0), 1)); }); !truthy(t173281) ? t173281 : Value(!yes_73587); })))); }); truthy(t173284) ? t173284 : ({ const bool t173283 = less(get(q2_73579, NM(296), SITE(108798)), Value(0.0), 0); !t173283 ? Value(t173283) : get(self, NM(3164), SITE(108799)); }); }))) {
{
(void)({ const double t173285 = (yes_73587 ? 1.0 : 0.0); set(q2_73579, NM(296), Value(t173285), SITE(108800)); t173285; });
(void)({ const double t173286 = 1.0; set(q2_73579, NM(116), Value(t173286), SITE(108801)); t173286; });
(void)({ const bool t173287 = false; set(q2_73579, NM(1298), Value(t173287), SITE(108802)); t173287; });
if (!yes_73587) {
(void)({ const double t173288 = 0.0; set(q2_73579, NM(442), Value(t173288), SITE(108803)); t173288; });
}
return Value(false);
}
}
if (less(get(q2_73579, NM(296), SITE(108804)), Value(0.0), 0)) {
(void)({ const double t173289 = 0.0; set(q2_73579, NM(296), Value(t173289), SITE(108805)); t173289; });
}
if (equal(get(q2_73579, NM(296), SITE(108806)), Value(0.0))) {
{
if (!yes_73587) {
return Value(false);
}
if (!truthy(may_73584)) {
return Value(true);
}
(void)({ const double t173290 = 0.0001; set(q2_73579, NM(296), Value(t173290), SITE(108807)); t173290; });
(void)({ const double t173291 = 1.0; set(q2_73579, NM(116), Value(t173291), SITE(108808)); t173291; });
(void)({ const bool t173292 = false; set(q2_73579, NM(1298), Value(t173292), SITE(108809)); t173292; });
}
}
if (!yes_73587) {
(void)({ const bool t173293 = true; set(q2_73579, NM(1298), Value(t173293), SITE(108810)); t173293; });
} else {
if (truthy(({ const Value t173294 = get(q2_73579, NM(1298), SITE(108811)); !truthy(t173294) ? t173294 : Value(less(get(q2_73579, NM(116), SITE(108812)), Value(0.85), 1)); }))) {
(void)({ const bool t173295 = false; set(q2_73579, NM(1298), Value(t173295), SITE(108813)); t173295; });
}
}
if (truthy(get(q2_73579, NM(1298), SITE(108814)))) {
{
(void)({ const Value t173296 = q2_73579; const Value t173298 = get(t173296, NM(116), SITE(108815)); const double t173299 = (num(t173298) - ({ Value t173300 = get(self, NM(1307), SITE(108816)); (num(t173300) / num(element(T6_73586, 1.0))); })); set(t173296, NM(116), Value(t173299), SITE(108817)); t173299; });
if (less(get(q2_73579, NM(116), SITE(108818)), Value(0.0), 2)) {
{
(void)({ const double t173301 = 0.0; set(q2_73579, NM(296), Value(t173301), SITE(108819)); t173301; });
(void)({ const double t173302 = 1.0; set(q2_73579, NM(116), Value(t173302), SITE(108820)); t173302; });
(void)({ const bool t173303 = false; set(q2_73579, NM(1298), Value(t173303), SITE(108821)); t173303; });
(void)({ const double t173304 = 0.0; set(q2_73579, NM(442), Value(t173304), SITE(108822)); t173304; });
}
}
}
} else {
{
(void)({ const double t173307 = Jmin(1.0, num(({ Value t173306 = get(q2_73579, NM(296), SITE(108823)); add(t173306, Value(({ Value t173305 = get(self, NM(1307), SITE(108824)); (num(t173305) / num(element(T6_73586, 0.0))); }))); }))); set(q2_73579, NM(296), Value(t173307), SITE(108825)); t173307; });
(void)({ const double t173310 = Jmin(1.0, num(({ Value t173309 = get(q2_73579, NM(116), SITE(108826)); add(t173309, Value(({ Value t173308 = get(self, NM(1307), SITE(108827)); (num(t173308) / num(element(T6_73586, 1.0))); }))); }))); set(q2_73579, NM(116), Value(t173310), SITE(108828)); t173310; });
}
}
return Value(false);
}
// hat 75721
Value w12025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74063 = c[0]; Value e_74064 = c[1]; Value c2_74065 = c[2]; Value P15_74066 = c[3]; Value t_74067 = c[4]; 
(void)({ const Value t175025 = c2_74065; ({ const Value t175026[] = {Value(0.0), Value(0.16)}; invoke(t175025, NM(187), SITE(110500), t175026, uint32_t(2)); }); });
(void)({ const Value t175027 = c2_74065; ({ const Value t175028[] = {Value(({ double t175029 = ((-num(t_74067)) * 7.0); (t175029 * Jsign(num(get(e_74064, NM(3209), SITE(110501))))); }))}; invoke(t175027, NM(279), SITE(110502), t175028, uint32_t(1)); }); });
(void)({ const Value t175031 = ({ const Value t175030[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74066, undefined, t175030, uint32_t(1)); }); set(c2_74065, NM(27), t175031, SITE(110503)); t175031; });
(void)({ const Value t175032 = c2_74065; invoke(t175032, NM(119), SITE(110504), nullptr, uint32_t(0)); });
(void)({ const Value t175033 = c2_74065; ({ const Value t175034[] = {Value((-0.25)), Value((-0.05))}; invoke(t175033, NM(326), SITE(110505), t175034, uint32_t(2)); }); });
(void)({ const Value t175035 = c2_74065; ({ const Value t175036[] = {Value(0.25), Value((-0.05))}; invoke(t175035, NM(276), SITE(110506), t175036, uint32_t(2)); }); });
(void)({ const Value t175037 = c2_74065; ({ const Value t175038[] = {Value(0.13), Value((-0.02))}; invoke(t175037, NM(276), SITE(110507), t175038, uint32_t(2)); }); });
(void)({ const Value t175039 = c2_74065; ({ const Value t175040[] = {Value(0.1), Value(0.15)}; invoke(t175039, NM(276), SITE(110508), t175040, uint32_t(2)); }); });
(void)({ const Value t175041 = c2_74065; ({ const Value t175042[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175041, NM(327), SITE(110509), t175042, uint32_t(4)); }); });
(void)({ const Value t175043 = c2_74065; ({ const Value t175044[] = {Value((-0.13)), Value((-0.02))}; invoke(t175043, NM(276), SITE(110510), t175044, uint32_t(2)); }); });
(void)({ const Value t175045 = c2_74065; invoke(t175045, NM(277), SITE(110511), nullptr, uint32_t(0)); });
(void)({ const Value t175046 = c2_74065; invoke(t175046, NM(204), SITE(110512), nullptr, uint32_t(0)); });
(void)({ const Value t175047 = c2_74065; invoke(t175047, NM(291), SITE(110513), nullptr, uint32_t(0)); });
return undefined;
}
// paper 75798
Value w12030(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74091 = c[0]; Value e_74092 = c[1]; Value c2_74093 = c[2]; Value P15_74094 = c[3]; Value t_74095 = c[4]; 
(void)({ const Value t175137 = ({ const Value t175136[] = {listed({Value(216.0), Value(214.0), Value(204.0)})}; call(P15_74094, undefined, t175136, uint32_t(1)); }); set(c2_74093, NM(27), t175137, SITE(110565)); t175137; });
{ double i_74096 = 0.0;
for (; (i_74096 < 3.0); (i_74096 = (i_74096 + 1.0))) {
{
double a2_74097 = ({ double t175139 = (num(t_74095) * (5.0 + i_74096)); (t175139 + (i_74096 * 2.0)); }); double x_74098 = (((-i_74096) * 1.1) + (0.4 * std::sin((a2_74097 * 0.5)))); double y_74099 = (0.5 * std::sin(((a2_74097 * 0.7) + i_74096)));
(void)({ const Value t175140 = c2_74093; invoke(t175140, NM(119), SITE(110566), nullptr, uint32_t(0)); });
(void)({ const Value t175141 = c2_74093; ({ const Value t175142[] = {Value((x_74098 - (0.24 * std::cos(a2_74097)))), Value((y_74099 - 0.15))}; invoke(t175141, NM(326), SITE(110567), t175142, uint32_t(2)); }); });
(void)({ const Value t175143 = c2_74093; ({ const Value t175144[] = {Value((x_74098 + (0.24 * std::cos(a2_74097)))), Value(((y_74099 - 0.15) + (0.2 * std::sin(a2_74097))))}; invoke(t175143, NM(276), SITE(110568), t175144, uint32_t(2)); }); });
(void)({ const Value t175145 = c2_74093; ({ const Value t175146[] = {Value((x_74098 + (0.2 * std::cos(a2_74097)))), Value((y_74099 + 0.2))}; invoke(t175145, NM(276), SITE(110569), t175146, uint32_t(2)); }); });
(void)({ const Value t175147 = c2_74093; ({ const Value t175148[] = {Value((x_74098 - (0.24 * std::cos(a2_74097)))), Value(((y_74099 + 0.16) - (0.2 * std::sin(a2_74097))))}; invoke(t175147, NM(276), SITE(110570), t175148, uint32_t(2)); }); });
(void)({ const Value t175149 = c2_74093; invoke(t175149, NM(277), SITE(110571), nullptr, uint32_t(0)); });
(void)({ const Value t175150 = c2_74093; invoke(t175150, NM(204), SITE(110572), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// things 75967
Value w12041(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74156 = c[0]; 
Value out10_74157 = Value(array()); double G22_74158 = 620.0;
if (truthy(get(get(K2_74156, NM(501), SITE(110730)), NM(720), SITE(110731)))) {
return out10_74157;
}
for (Walk t175386(get(self, NM(117), SITE(110732))); t175386.next();) { Value e_74159 = t175386.now();
if (less(get(e_74159, NM(493), SITE(110733)), Value(45.0), 3)) {
(void)({ const Value t175387 = out10_74157; ({ const Value t175388[] = {made(SHAPE(436), {get(e_74159, NM(493), SITE(110734)), Value(function(w12042, "draw", 0, {K2_74156, e_74159, self}, 2))})}; invoke(t175387, NM(2), SITE(110735), t175388, uint32_t(1)); }); });
}
}
{ double i_74160 = std::floor(((num(get(K2_74156, NM(498), SITE(110736))) - 90.0) / G22_74158));
for (; ({ double t175390 = i_74160; (t175390 <= std::ceil((num(add(get(K2_74156, NM(499), SITE(110737)), Value(90.0))) / G22_74158))); }); (i_74160 = (i_74160 + 1.0))) {
{
Value y_74161 = ({ const Value t175391 = self; ({ const Value t175392[] = {K2_74156, Value(i_74160)}; invoke(t175391, NM(1525), SITE(110738), t175392, uint32_t(2)); }); });
if (!truthy(y_74161)) {
continue;
}
Value x_74162 = ({ const Value t175393 = K2_74156; ({ const Value t175394[] = {get(y_74161, NM(477), SITE(110739)), get(y_74161, NM(493), SITE(110740))}; invoke(t175393, NM(592), SITE(110741), t175394, uint32_t(2)); }); }); double m3_74163 = ({ Value t175396 = get(K2_74156, NM(116), SITE(110742)); (num(t175396) / num(({ Value t175395 = get(y_74161, NM(493), SITE(110743)); add(t175395, get(K2_74156, NM(587), SITE(110744))); }))); });
if ((((less(x_74162, Value((num(get(get(K2_74156, NM(476), SITE(110745)), NM(7), SITE(110746))) - (14.0 * m3_74163))), 0) || less(x_74162, add(get(K2_74156, NM(595), SITE(110747)), Value((14.0 * m3_74163))), 1)) || less(({ const Value t175397 = get(K2_74156, NM(104), SITE(110748)); ({ const Value t175398[] = {get(y_74161, NM(477), SITE(110749)), get(y_74161, NM(493), SITE(110750))}; invoke(t175397, NM(599), SITE(110751), t175398, uint32_t(2)); }); }), Value(1.5), 1)) || (less(get(y_74161, NM(493), SITE(110752)), Value(52.0), 1) && (std::fabs(({ Value t175403 = ({ const Value t175399 = get(K2_74156, NM(104), SITE(110753)); ({ const Value t175400[] = {Value((num(get(y_74161, NM(477), SITE(110754))) - 8.0)), get(y_74161, NM(493), SITE(110755))}; invoke(t175399, NM(81), SITE(110756), t175400, uint32_t(2)); }); }); (num(t175403) - num(({ const Value t175401 = get(K2_74156, NM(104), SITE(110757)); ({ const Value t175402[] = {add(get(y_74161, NM(477), SITE(110758)), Value(8.0)), get(y_74161, NM(493), SITE(110759))}; invoke(t175401, NM(81), SITE(110760), t175402, uint32_t(2)); }); }))); })) > 3.0)))) {
continue;
}
(void)({ const Value t175404 = out10_74157; ({ const Value t175405[] = {made(SHAPE(436), {get(y_74161, NM(493), SITE(110761)), Value(function(w12043, "draw", 0, {K2_74156, y_74161, x_74162, Value(m3_74163), self}, 2))})}; invoke(t175404, NM(2), SITE(110762), t175405, uint32_t(1)); }); });
}
} }
return out10_74157;
}
// function 76833
Value w12114(const Call& c) { (void)c;   const double w_74636 = num(c.fn->held_()[0]);  Value q2_74637 = c[0]; 
return add(q2_74637, Value(w_74636));
}
// stand2 77768
Value w12191(const Call& c) { Globals& G = *now_; (void)c;     Value p_75475 = c[0]; Value t178083 = c[1]; if (t178083.undef()) t178083 = Value(0.36); Value h4_75476 = t178083; 
(void)({ const Value t178084 = p_75475; ({ const Value t178085[] = {listed({listed({Value((-0.135)), Value(0.0)}), listed({Value(0.135), Value(0.0)}), listed({Value(0.045), Value(0.2)}), listed({Value((-0.045)), Value(0.2)})}), TX(12076)}; invoke(t178084, NM(124), SITE(112955), t178085, uint32_t(2)); }); });
(void)({ const Value t178086 = p_75475; ({ const Value t178087[] = {listed({listed({Value((-0.075)), Value(0.03)}), listed({Value(0.075), Value(0.03)}), listed({Value(0.02), Value(0.17)}), listed({Value((-0.02)), Value(0.17)})}), TX(12077), Value(0.0)}; invoke(t178086, NM(124), SITE(112956), t178087, uint32_t(3)); }); });
(void)({ const Value t178088 = p_75475; ({ const Value t178089[] = {Value((-0.022)), Value(0.18), Value(0.044), Value(Jmax(0.02, (num(h4_75476) - 0.2))), G.STEEL4_2406}; invoke(t178088, NM(61), SITE(112957), t178089, uint32_t(5)); }); });
(void)({ const Value t178090 = p_75475; ({ const Value t178091[] = {glue({TX(12088), h4_75476, TX(12089), Value((num(h4_75476) - 0.035)), TX(12090), h4_75476, TX(12091), Value((num(h4_75476) - 0.012)), TX(12092)}), TX(1840)}; invoke(t178090, NM(550), SITE(112958), t178091, uint32_t(2)); }); });
return undefined;
}
// function 78510
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value p2_75723 = c[0]; 
return ({ const Value t178909[] = {p2_75723}; call(G.gearbox_2426, undefined, t178909, uint32_t(1)); });
}
// function 78546
Value w12284(const Call& c) { (void)c;   const Value G22_75756 = c.fn->held_()[0]; const Value j_75758 = c.fn->held_()[1]; const Value o_75759 = c.fn->held_()[2];  Value p2_75760 = c[0]; 
(void)({ const Value t178968 = p2_75760; ({ const Value t178969[] = {Value((num(get(G22_75756, NM(166), SITE(113421))) - 0.06)), add(Value((0.79 - num(get(G22_75756, NM(61), SITE(113422))))), j_75758), Value(function(w12285, "", 1, {o_75759}, 2))}; invoke(t178968, NM(664), SITE(113423), t178969, uint32_t(3)); }); });
(void)({ const Value t178970 = p2_75760; ({ const Value t178971[] = {Value(0.66), Value((1.45 - num(get(G22_75756, NM(61), SITE(113424))))), Value(function(w12286, "", 1, {o_75759}, 2))}; invoke(t178970, NM(664), SITE(113425), t178971, uint32_t(3)); }); });
return undefined;
}
// step 80748
Value w12424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_76430 = c[0]; Value s2_76431 = c[1]; Value time_76432 = c[2]; 
double dt_76433 = (num(time_76432) - num(get(self, NM(174), SITE(114135))));
if ((((dt_76433 < 0.0) || (dt_76433 > 2.0)) || (std::fabs((num(s2_76431) - num(get(self, NM(103), SITE(114136))))) > 200.0))) {
(void)({ const Value t180176 = bore2_76430; set(self, NM(60), t180176, SITE(114137)); t180176; });
}
(void)({ const Value t180177 = time_76432; set(self, NM(174), t180177, SITE(114138)); t180177; });
(void)({ const Value t180178 = s2_76431; set(self, NM(103), t180178, SITE(114139)); t180178; });
(void)({ const Value t180179 = self; const Value t180181 = get(t180179, NM(60), SITE(114140)); const Value t180182 = add(t180181, Value(({ double t180183 = (num(bore2_76430) - num(get(self, NM(60), SITE(114141)))); (t180183 * (1.0 - std::exp(((-dt_76433) / (less(bore2_76430, get(self, NM(60), SITE(114142)), 0) ? 0.26 : 0.3))))); }))); set(t180179, NM(60), t180182, SITE(114143)); t180182; });
return Value((num(get(self, NM(60), SITE(114144))) - num(bore2_76430)));
}
// function 81250
Value w12446(const Call& c) { (void)c;      
return made(SHAPE(1882), {({ const Value t180430 = ({ const Value t180429[] = {Value(1024.0)}; construct(global(NM(1403), SITE(114359)), t180429, uint32_t(1)); }); ({ const Value t180431[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180430, NM(204), SITE(114360), t180431, uint32_t(1)); }); }), ({ const Value t180432[] = {Value(1024.0)}; construct(global(NM(205), SITE(114361)), t180432, uint32_t(1)); }), ({ const Value t180433[] = {Value(1024.0)}; construct(global(NM(77), SITE(114362)), t180433, uint32_t(1)); })});
}
// scale 81556
Value w12475(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_76755 = c[0]; 
if (!equal(f3_76755, get(self, NM(116), SITE(114701)))) {
{
(void)({ const Value t180964 = f3_76755; set(self, NM(116), t180964, SITE(114702)); t180964; });
for (Walk t180965(get(self, NM(855), SITE(114703))); t180965.next();) { Value r4_76756 = t180965.now();
(void)({ const Value t180966 = get(r4_76756, NM(495), SITE(114704)); ({ const Value t180967[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t180966, NM(204), SITE(114705), t180967, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 81767
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76928 = c[0]; 
return ({ const Value t181211[] = {s2_76928, Value(0.5)}; call(G.branches_2655, undefined, t181211, uint32_t(2)); });
}
// spread 81880
Value w12515(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_76981 = c[0]; Value i_76982 = c[1]; Value k_76983 = c[2]; 
Value a2_76984 = ({ Value t181360 = ({ double t181358 = (num(i_76982) * 0.6180339887); add(Value(t181358), ({ const Value t181357[] = {seed2_76981, Value(966.0), k_76983}; call(G.hash_268, undefined, t181357, uint32_t(3)); })); }); add(t181360, Value((0.07 * (num(({ const Value t181359[] = {seed2_76981, Value(967.0), i_76982}; call(G.hash_268, undefined, t181359, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_76984) - std::floor(num(a2_76984))));
}
// p 87894
Value f12629(double u_77739, Value K2_77726, Value i_77727, double d_77729) { 
return listed({({ const Value t183477 = K2_77726; ({ const Value t183478[] = {f12627(u_77739, i_77727, d_77729), Value(f12626(u_77739))}; invoke(t183477, NM(592), SITE(116195), t183478, uint32_t(2)); }); }), ({ const Value t183479 = K2_77726; ({ const Value t183480[] = {f12628(u_77739, K2_77726, i_77727, d_77729), Value(f12626(u_77739))}; invoke(t183479, NM(593), SITE(116196), t183480, uint32_t(2)); }); })});
}
// kerbstones 89047
Value w12763(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78321 = c[0]; Value q2_78322 = c[1]; Value T6_78323 = c[2]; 
Value P15_78324 = f477(K2_78321, T6_78323, undefined);
{ double e_78325 = 0.0;
for (; (e_78325 < 12.0); (e_78325 = (e_78325 + 1.0))) {
{
const Value t184553 = listOf(({ const Value t184550 = T6_78323; ({ const Value t184551[] = {({ Value t184552 = get(q2_78322, NM(103), SITE(116864)); add(t184552, Value(((e_78325 - 5.5) * 3.2))); })}; invoke(t184550, NM(81), SITE(116865), t184551, uint32_t(1)); }); })); Value x_78326 = element(t184553, 0.0); Value y_78327 = element(t184553, 1.0); Value Q6_78328 = f477(K2_78321, ({ Obj* t184554 = object(3); copyInto(t184554, T6_78323); t184554->put(NM(7), x_78326); t184554->put(NM(8), y_78327); Value{t184554}; }), undefined); double h4_78329 = (0.75 + (0.2 * num(({ const Value t184555[] = {get(q2_78322, NM(495), SITE(116866)), Value(e_78325)}; call(G.hash_268, undefined, t184555, uint32_t(2)); }))));
(void)({ const Value t184556 = Q6_78328; ({ const Value t184557[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_78329 * 0.8))}), listed({Value((-0.1)), Value(h4_78329)}), listed({Value(0.12), Value((h4_78329 * 0.98))}), listed({Value(0.22), Value((h4_78329 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t184556, NM(562), SITE(116867), t184557, uint32_t(2)); }); });
if (less(get(K2_78321, NM(613), SITE(116868)), Value(0.3), 1)) {
(void)({ const Value t184558 = Q6_78328; ({ const Value t184559[] = {Value((-0.2)), Value((h4_78329 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t184558, NM(476), SITE(116869), t184559, uint32_t(6)); }); });
}
}
} }
(void)({ P15_78324; undefined; });
return undefined;
}
// function 91438
Value w12983(const Call& c) { Globals& G = *now_; (void)c;     Value q2_79450 = c[0]; Value i_79451 = c[1]; 
return ({ const Value t187711[] = {q2_79450, element(listed({Value(138.0), Value(124.0), Value(98.0)}), i_79451), Value(0.6)}; call(G.mix3_265, undefined, t187711, uint32_t(3)); });
}
// floors 91896
Value w13025(const Call& c) { (void)c;     Value K2_79629 = c[0]; Value P15_79630 = c[1]; Value a2_79631 = c[2]; Value b_79632 = c[3]; Value w_79633 = c[4]; Value h4_79634 = c[5]; Value t187913 = c[6]; if (t187913.undef()) t187913 = Value(3.5); Value fl_79635 = t187913; 
if ((({ Value t187914 = get(P15_79630, NM(302), SITE(118874)); (num(t187914) * num(fl_79635)); }) < 1.6)) {
(void)(fl_79635 = Value((num(fl_79635) * 2.0)));
}
const Value t187915 = K2_79629; needObject(t187915); Value c2_79636 = get(t187915, NM(186), SITE(118875)); double q2_79637 = (1.15 * num(fl_79635)); double n3_79638 = Jmax(1.0, Jround(((num(w_79633) - 1.2) / q2_79637))); double d_79639 = ((num(w_79633) - 1.2) / n3_79638); bool far8_79640 = ((d_79639 * num(get(P15_79630, NM(302), SITE(118876)))) < 3.0);
(void)({ const Value t187918 = ({ const Value t187916 = K2_79629; ({ const Value t187917[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_79640 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_79629, NM(207), SITE(118877)), NM(576), SITE(118878)))))))}; invoke(t187916, NM(555), SITE(118879), t187917, uint32_t(2)); }); }); set(c2_79636, NM(27), t187918, SITE(118880)); t187918; });
{ Value y_79641 = add(b_79632, fl_79635);
for (; ({ Value t187921 = y_79641; less(t187921, Value((num(add(b_79632, h4_79634)) - 1.0)), 0); }); (void)(y_79641 = ({ Value t187919 = y_79641; add(t187919, fl_79635); }))) {
{
Value v_79642 = ({ const Value t187922 = P15_79630; ({ const Value t187923[] = {Value(({ Value t187924 = y_79641; (num(t187924) - (num(fl_79635) * 0.16)); }))}; invoke(t187922, NM(560), SITE(118881), t187923, uint32_t(1)); }); }); double H7_79643 = ({ double t187925 = (num(fl_79635) * 0.52); (t187925 * num(get(P15_79630, NM(302), SITE(118882)))); });
(void)({ const Value t187926 = c2_79636; invoke(t187926, NM(119), SITE(118883), nullptr, uint32_t(0)); });
if (far8_79640) {
(void)({ const Value t187927 = c2_79636; ({ const Value t187928[] = {Value(({ Value t187933 = ({ const Value t187929 = P15_79630; ({ const Value t187930[] = {add(a2_79631, Value(0.6))}; invoke(t187929, NM(477), SITE(118884), t187930, uint32_t(1)); }); }); Jmin(num(t187933), num(({ const Value t187931 = P15_79630; ({ const Value t187932[] = {Value((num(add(a2_79631, w_79633)) - 0.6))}; invoke(t187931, NM(477), SITE(118885), t187932, uint32_t(1)); }); }))); })), v_79642, Value(({ double t187934 = (num(w_79633) - 1.2); (t187934 * num(get(P15_79630, NM(302), SITE(118886)))); })), Value(H7_79643)}; invoke(t187927, NM(120), SITE(118887), t187928, uint32_t(4)); }); });
} else {
{ double e_79644 = 0.0;
for (; (e_79644 < n3_79638); (e_79644 = (e_79644 + 1.0))) {
(void)({ const Value t187936 = c2_79636; ({ const Value t187937[] = {Value(({ Value t187944 = ({ const Value t187938 = P15_79630; ({ const Value t187939[] = {add(({ Value t187940 = add(a2_79631, Value(0.6)); add(t187940, Value((e_79644 * d_79639))); }), Value((d_79639 * 0.14)))}; invoke(t187938, NM(477), SITE(118888), t187939, uint32_t(1)); }); }); Jmin(num(t187944), num(({ const Value t187941 = P15_79630; ({ const Value t187942[] = {add(({ Value t187943 = add(a2_79631, Value(0.6)); add(t187943, Value((e_79644 * d_79639))); }), Value((d_79639 * 0.86)))}; invoke(t187941, NM(477), SITE(118889), t187942, uint32_t(1)); }); }))); })), v_79642, Value(((d_79639 * 0.72) * num(get(P15_79630, NM(302), SITE(118890))))), Value(H7_79643)}; invoke(t187936, NM(120), SITE(118891), t187937, uint32_t(4)); }); });
} }
}
(void)({ const Value t187945 = c2_79636; invoke(t187945, NM(204), SITE(118892), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// typeOf 92106
Value w13039(const Call& c) { (void)c;     Value K2_79693 = c[0]; Value t_79694 = c[1]; 
return get(({ const Value t188027 = get(K2_79693, NM(500), SITE(118972)); ({ const Value t188028[] = {Value((num(({ Value t188029 = get(t_79694, NM(103), SITE(118973)); add(t188029, get(t_79694, NM(101), SITE(118974))); })) / 2.0))}; invoke(t188027, NM(480), SITE(118975), t188028, uint32_t(1)); }); }), NM(199), SITE(118976));
}
// species 92433
Value w13066(const Call& c) { (void)c;     Value r4_79758 = c[0]; 
return (less(r4_79758, Value(0.4), 0) ? listed({TX(2567), Value(2.2), Value(5.0)}) : (less(r4_79758, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_79758, Value(0.8), 0) ? listed({TX(12810), Value(7.0), Value(13.0)}) : listed({TX(542), Value(0.7), Value(3.0)}))));
}
// hoodoos 93701
Value w13147(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80130 = c[0]; Value i_80131 = c[1]; Value T6_80132 = c[2]; 
Value P15_80133 = ({ const Value t188869[] = {K2_80130, T6_80132}; call(G.kit3_2978, undefined, t188869, uint32_t(2)); }); Value s2_80134 = get(i_80131, NM(492), SITE(119449)); double n3_80135 = 11.0;
(void)({ const Value t188870 = P15_80133; ({ const Value t188871[] = {listed({listed({Value((-34.0)), Value((-4.0))}), listed({Value((-24.0)), Value(2.6)}), listed({Value(0.0), Value(4.0)}), listed({Value(24.0), Value(2.4)}), listed({Value(36.0), Value((-4.0))})}), ({ const Value t188872 = K2_80130; ({ const Value t188873[] = {listed({Value(196.0), Value(128.0), Value(94.0)}), Value(0.6)}; invoke(t188872, NM(584), SITE(119450), t188873, uint32_t(2)); }); })}; invoke(t188870, NM(562), SITE(119451), t188871, uint32_t(2)); }); });
Value l_80136 = ({ const Value t188876 = ({ const Value t188874 = global(NM(122), SITE(119452)); ({ const Value t188875[] = {made(SHAPE(6), {Value(n3_80135)}), Value(function(w13148, "", 2, {s2_80134}, 2))}; invoke(t188874, NM(123), SITE(119453), t188875, uint32_t(2)); }); }); ({ const Value t188877[] = {Value(function(w13149, "", 2, {}, 2))}; invoke(t188876, NM(78), SITE(119454), t188877, uint32_t(1)); }); });
for (Walk t188878(l_80136); t188878.next();) { const Value t188879 = listOf(t188878.now()); Value a2_80141 = element(t188879, 0.0); Value h4_80142 = element(t188879, 1.0); Value w_80143 = element(t188879, 2.0); Value e_80144 = element(t188879, 3.0);
{
Value L5_80145 = Value(array()); Value R6_80146 = Value(array()); double k_80147 = 6.0;
{ double q2_80148 = 0.0;
for (; (q2_80148 <= k_80147); (q2_80148 = (q2_80148 + 1.0))) {
{
double u_80149 = (q2_80148 / k_80147); double t_80150 = (num(w_80143) * ((0.62 - (0.26 * u_80149)) + (0.16 * std::sin(num(add(Value((q2_80148 * 2.3)), e_80144))))));
(void)({ const Value t188881 = L5_80145; ({ const Value t188882[] = {listed({Value((num(a2_80141) - t_80150)), Value((num(h4_80142) * u_80149))})}; invoke(t188881, NM(2), SITE(119455), t188882, uint32_t(1)); }); });
(void)({ const Value t188883 = R6_80146; ({ const Value t188884[] = {listed({add(a2_80141, Value(t_80150)), Value((num(h4_80142) * u_80149))})}; invoke(t188883, NM(2), SITE(119456), t188884, uint32_t(1)); }); });
}
} }
(void)({ const Value t188885[] = {K2_80130, P15_80133, ({ Arr* t188886 = array(2); spread(t188886, L5_80145); spread(t188886, ({ const Value t188887 = R6_80146; invoke(t188887, NM(59), SITE(119457), nullptr, uint32_t(0)); })); Value{t188886}; }), ({ Value t188888 = listed({listed({Value(204.0), Value(118.0), Value(84.0)}), listed({Value(214.0), Value(140.0), Value(102.0)}), listed({Value(190.0), Value(104.0), Value(74.0)})}); element(t188888, Jmod(num(e_80144), 3.0)); }), Value(6.0), Value(0.3)}; call(G.beds_2990, undefined, t188885, uint32_t(6)); });
(void)({ const Value t188889 = P15_80133; ({ const Value t188890[] = {listed({listed({add(a2_80141, Value((num(w_80143) * 0.1))), Value(0.0)}), listed({add(a2_80141, Value((num(w_80143) * 0.1))), h4_80142}), listed({add(a2_80141, Value((num(w_80143) * 0.36))), h4_80142}), listed({add(a2_80141, Value((num(w_80143) * 0.62))), Value(0.0)})}), Value(0.16)}; invoke(t188889, NM(215), SITE(119458), t188890, uint32_t(2)); }); });
(void)({ const Value t188891 = P15_80133; ({ const Value t188892[] = {listed({listed({Value((num(a2_80141) - (num(w_80143) * 0.7))), h4_80142}), listed({Value((num(a2_80141) - (num(w_80143) * 0.6))), add(h4_80142, Value((num(w_80143) * 0.5)))}), listed({a2_80141, add(h4_80142, Value((num(w_80143) * 0.74)))}), listed({add(a2_80141, Value((num(w_80143) * 0.66))), add(h4_80142, Value((num(w_80143) * 0.46)))}), listed({add(a2_80141, Value((num(w_80143) * 0.74))), h4_80142})}), ({ const Value t188893 = K2_80130; ({ const Value t188894[] = {listed({Value(166.0), Value(92.0), Value(70.0)}), Value(0.2)}; invoke(t188893, NM(584), SITE(119459), t188894, uint32_t(2)); }); })}; invoke(t188891, NM(562), SITE(119460), t188892, uint32_t(2)); }); });
}
}
return undefined;
}
// runwayjets 94434
Value w13212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80554 = c[0]; Value i_80555 = c[1]; Value T6_80556 = c[2]; 
Value P15_80557 = ({ const Value t190127[] = {K2_80554, T6_80556, made(SHAPE(963), {({ const Value t190128 = K2_80554; ({ const Value t190129[] = {Value(1.1), get(T6_80556, NM(302), SITE(120242))}; invoke(t190128, NM(34), SITE(120243), t190129, uint32_t(2)); }); })})}; call(G.kit3_2978, undefined, t190127, uint32_t(3)); });
(void)({ const Value t190130 = P15_80557; ({ const Value t190131[] = {Value((-260.0)), Value((-1.5)), Value(520.0), Value(1.0), listed({Value(120.0), Value(118.0), Value(116.0)}), Value(false)}; invoke(t190130, NM(476), SITE(120244), t190131, uint32_t(6)); }); });
{ double e_80559 = (-12.0);
for (; (e_80559 < 13.0); (e_80559 = (e_80559 + 1.0))) {
(void)({ const Value t190133 = P15_80557; ({ const Value t190134[] = {Value((e_80559 * 20.0)), Value((-0.2)), Value(1.5), (truthy(double(i32(e_80559) & i32(1.0))) ? listed({Value(255.0), Value(236.0), Value(190.0)}) : listed({Value(120.0), Value(170.0), Value(255.0)})), Value(0.9), Value(0.2)}; invoke(t190133, NM(133), SITE(120245), t190134, uint32_t(6)); }); });
} }
(void)({ const Value t190135 = P15_80557; ({ const Value t190136[] = {Value((-40.0)), Value((-1.0)), Value(14.0), Value(6.0), listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t190135, NM(476), SITE(120246), t190136, uint32_t(5)); }); });
(void)({ const Value t190137 = P15_80557; ({ const Value t190138[] = {Value((-38.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.8), Value(2.0), get(i_80555, NM(492), SITE(120247))}; invoke(t190137, NM(569), SITE(120248), t190138, uint32_t(9)); }); });
{ double e_80560 = 0.0;
for (; (e_80560 < 3.0); (e_80560 = (e_80560 + 1.0))) {
(void)({ const Value t190140[] = {P15_80557, Value((20.0 + (e_80560 * 19.0))), Value((-1.0)), Value(1.0)}; call(G.fighter_2993, undefined, t190140, uint32_t(4)); });
} }
if (!truthy(({ const Value t190141[] = {K2_80554}; call(G.day6_2979, undefined, t190141, uint32_t(1)); }))) {
return undefined;
}
double t_80558 = Jmod(num(get(K2_80554, NM(502), SITE(120249))), 34.0);
{ double e_80561 = 0.0;
for (; (e_80561 < 2.0); (e_80561 = (e_80561 + 1.0))) {
{
double u_80562 = (t_80558 - (e_80561 * 2.4));
if (((u_80562 < 0.0) || (u_80562 > 15.0))) {
continue;
}
double x_80563 = ((-230.0) + ((5.4 * u_80562) * u_80562)); double up6_80564 = Jmax(0.0, (x_80563 + 20.0)); double a2_80565 = (0.32 * num(({ const Value t190143[] = {Value(up6_80564), Value(0.0), Value(160.0)}; call(G.ease_267, undefined, t190143, uint32_t(3)); }))); double y_80566 = ((-0.4) + ((up6_80564 * up6_80564) * 0.00062)); double al_80567 = ({ Value t190146 = ({ const Value t190144[] = {Value(u_80562), Value(0.0), Value(0.7)}; call(G.ease_267, undefined, t190144, uint32_t(3)); }); (num(t190146) * (1.0 - num(({ const Value t190145[] = {Value(up6_80564), Value(520.0), Value(700.0)}; call(G.ease_267, undefined, t190145, uint32_t(3)); })))); });
if ((al_80567 < 0.02)) {
continue;
}
(void)({ const Value t190147 = get(K2_80554, NM(186), SITE(120250)); const Value t190149 = get(t190147, NM(30), SITE(120251)); const double t190150 = (num(t190149) * al_80567); set(t190147, NM(30), Value(t190150), SITE(120252)); t190150; });
{ double q2_80568 = 7.0;
for (; (q2_80568 > 0.0); (q2_80568 = (q2_80568 - 1.0))) {
(void)({ Value t190159 = get(K2_80554, NM(186), SITE(120253)); Value t190160 = ({ const Value t190152 = P15_80557; ({ const Value t190153[] = {Value(((x_80563 - 8.0) - (q2_80568 * 5.0)))}; invoke(t190152, NM(477), SITE(120254), t190153, uint32_t(1)); }); }); Value t190161 = ({ const Value t190154 = P15_80557; ({ const Value t190155[] = {Value(((y_80566 + 1.4) - ((a2_80565 * q2_80568) * 4.0)))}; invoke(t190154, NM(560), SITE(120255), t190155, uint32_t(1)); }); }); double t190162 = ({ double t190156 = (0.7 + (q2_80568 * 0.28)); (t190156 * num(get(P15_80557, NM(302), SITE(120256)))); }); Value t190163 = ({ const Value t190157 = K2_80554; ({ const Value t190158[] = {get(get(K2_80554, NM(207), SITE(120257)), NM(579), SITE(120258)), listed({Value(120.0), Value(112.0), Value(104.0)}), Value(0.4)}; invoke(t190157, NM(556), SITE(120259), t190158, uint32_t(3)); }); }); double t190164 = (0.22 * (1.0 - (q2_80568 / 8.0))); f425(t190159, t190160, t190161, t190162, t190163, Value(t190164), Value(q2_80568)); });
} }
(void)({ const Value t190165[] = {P15_80557, Value(x_80563), Value(y_80566), Value(1.0), Value(a2_80565)}; call(G.fighter_2993, undefined, t190165, uint32_t(5)); });
(void)({ const Value t190166 = P15_80557; ({ const Value t190167[] = {Value((x_80563 - 9.0)), Value((y_80566 + 1.6)), Value(5.0), listed({Value(255.0), Value(170.0), Value(90.0)}), Value(0.8)}; invoke(t190166, NM(572), SITE(120260), t190167, uint32_t(5)); }); });
(void)({ const Value t190168 = P15_80557; ({ const Value t190169[] = {Value((x_80563 - (8.8 * std::cos(a2_80565)))), Value(((y_80566 + 1.5) - (8.8 * std::sin(a2_80565)))), Value(0.6), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(false)}; invoke(t190168, NM(349), SITE(120261), t190169, uint32_t(5)); }); });
(void)({ const Value t190170 = get(K2_80554, NM(186), SITE(120262)); const Value t190172 = get(t190170, NM(30), SITE(120263)); const double t190173 = (num(t190172) / al_80567); set(t190170, NM(30), Value(t190173), SITE(120264)); t190173; });
}
} }
return undefined;
}
// bale 94722
Value f13240(double a2_80747, double b_80748, double w_80749, double H7_80750, Value P15_80744) { 
(void)({ const Value t190679 = P15_80744; ({ const Value t190680[] = {Value(a2_80747), Value(b_80748), Value(w_80749), Value(H7_80750), listed({Value(186.0), Value(170.0), Value(98.0)})}; invoke(t190679, NM(476), SITE(120540), t190680, uint32_t(5)); }); });
Value l_80751 = Value(array());
{ double y_80752 = (b_80748 + 1.2);
for (; (y_80752 < (b_80748 + H7_80750)); (void)(y_80752 = (y_80752 + 1.2))) {
(void)({ const Value t190682 = l_80751; ({ const Value t190683[] = {listed({listed({Value(a2_80747), Value(y_80752)}), listed({Value((a2_80747 + w_80749)), Value(y_80752)})})}; invoke(t190682, NM(2), SITE(120541), t190683, uint32_t(1)); }); });
} }
{ double x_80753 = (a2_80747 + 2.4);
for (; (x_80753 < (a2_80747 + w_80749)); (void)(x_80753 = (x_80753 + 2.4))) {
(void)({ const Value t190685 = l_80751; ({ const Value t190686[] = {listed({listed({Value(x_80753), Value(b_80748)}), listed({Value(x_80753), Value((b_80748 + H7_80750))})})}; invoke(t190685, NM(2), SITE(120542), t190686, uint32_t(1)); }); });
} }
(void)({ const Value t190687 = P15_80744; ({ const Value t190688[] = {l_80751, listed({Value(146.0), Value(130.0), Value(72.0)}), Value(0.8)}; invoke(t190687, NM(210), SITE(120543), t190688, uint32_t(3)); }); });
return undefined;
}
// saltcamp 95011
Value w13284(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80969 = c[0]; Value q2_80970 = c[1]; Value T6_80971 = c[2]; 
Value P15_80972 = f477(K2_80969, T6_80971, undefined);
(void)({ const Value t191195[] = {P15_80972, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_3013, undefined, t191195, uint32_t(5)); });
(void)({ const Value t191196[] = {P15_80972, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_3013, undefined, t191196, uint32_t(5)); });
(void)({ const Value t191197[] = {K2_80969, q2_80970, Value(8.0), TX(757), Value(7.0), TX(12878), Value((-1.0))}; call(G.lying2_3009, undefined, t191197, uint32_t(7)); });
if (truthy(({ const Value t191198[] = {K2_80969}; call(G.out5_3001, undefined, t191198, uint32_t(1)); }))) {
{
(void)({ const Value t191199[] = {K2_80969, q2_80970, Value((-1.2)), made(SHAPE(56), {TX(1320), Value(1.0)})}; call(G.one7_3004, undefined, t191199, uint32_t(4)); });
(void)({ const Value t191200[] = {K2_80969, q2_80970, Value(3.8), made(SHAPE(298), {TX(1074), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t191200, uint32_t(5)); });
}
}
if (less(get(get(K2_80969, NM(207), SITE(120898)), NM(65), SITE(120899)), Value(0.3), 1)) {
(void)({ const Value t191201 = P15_80972; ({ const Value t191202[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM4_1157, Value(0.5)}; invoke(t191201, NM(572), SITE(120900), t191202, uint32_t(5)); }); });
}
return undefined;
}
// function 96147
Value w13416(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_81678 = c.fn->held_()[0]; const Value a2_81674 = c.fn->held_()[1]; const Value d_81676 = c.fn->held_()[2]; const Value b_81675 = c.fn->held_()[3]; const Value e_81677 = c.fn->held_()[4]; const Value K3_81682 = c.fn->held_()[5]; const Value v_81681 = c.fn->held_()[6];  Value k_81684 = c[0]; 
double u_81685 = (num(add(k_81684, Value(0.5))) / num(n3_81678));
return listed({({ const Value t192939[] = {a2_81674, d_81676, Value(u_81685)}; call(G.mix3_265, undefined, t192939, uint32_t(3)); }), ({ const Value t192940[] = {b_81675, e_81677, Value(u_81685)}; call(G.mix3_265, undefined, t192940, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t192941 = (num(get(K3_81682, NM(502), SITE(122003))) * num(v_81681)); (t192941 - (num(k_81684) * 0.85)); })))))});
}
// function 96415
Value w13437(const Call& c) { (void)c;     Value a2_81843 = c[0]; 
return listed({listed({a2_81843, Value(4.0)}), listed({a2_81843, Value(70.0)})});
}
// neonyard 96523
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81914 = c[0]; Value i_81915 = c[1]; Value T6_81916 = c[2]; 
Value P15_81917 = ({ const Value t193635[] = {K2_81914, T6_81916}; call(G.kit4_3020, undefined, t193635, uint32_t(2)); }); Value d_81918 = get(get(K2_81914, NM(207), SITE(122396)), NM(65), SITE(122397));
(void)({ const Value t193636 = P15_81917; ({ const Value t193637[] = {listed({listed({Value((-32.0)), Value((-0.5))}), listed({Value((-30.0)), Value(0.3)}), listed({Value(30.0), Value(0.3)}), listed({Value(32.0), Value((-0.5))})}), listed({Value(156.0), Value(140.0), Value(116.0)}), Value(false)}; invoke(t193636, NM(562), SITE(122398), t193637, uint32_t(3)); }); });

(void)f13445(TX(12981), (-26.0), 0.2, 6.0, listed({Value(206.0), Value(74.0), Value(58.0)}), 1.0, (-0.08), K2_81914, P15_81917, d_81918);
(void)f13445(TX(2089), (-20.6), 0.0, 5.0, listed({Value(222.0), Value(196.0), Value(120.0)}), 0.0, 0.1, K2_81914, P15_81917, d_81918);
(void)({ const Value t193638 = P15_81917; ({ const Value t193639[] = {listed({listed({listed({Value((-14.0)), Value(0.0)}), listed({Value((-14.0)), Value(13.0)})})}), listed({Value(130.0), Value(126.0), Value(122.0)}), Value(2.4)}; invoke(t193638, NM(210), SITE(122399), t193639, uint32_t(3)); }); });
(void)({ const Value t193640 = P15_81917; ({ const Value t193641[] = {listed({listed({Value((-18.6)), Value(8.0)}), listed({Value((-18.6)), Value(12.0)}), listed({Value((-14.0)), Value(15.4)}), listed({Value((-8.0)), Value(14.0)}), listed({Value((-6.6)), Value(9.6)}), listed({Value((-11.0)), Value(7.0)})}), listed({Value(70.0), Value(98.0), Value(124.0)})}; invoke(t193640, NM(562), SITE(122400), t193641, uint32_t(2)); }); });
(void)({ const Value t193642[] = {K2_81914, P15_81917, TX(12982), Value((-12.6)), Value(10.2), Value(1.9), get(G.NEON2_2822, NM(1655), SITE(122401)), ({ const Value t193643[] = {K2_81914, Value(3.0)}; call(G.flick2_2829, undefined, t193643, uint32_t(2)); })}; call(G.word2_3027, undefined, t193642, uint32_t(8)); });
Value st6_81920 = ({ const Value t193644[] = {Value(16.0), Value(function(w13446, "", 1, {}, 2))}; call(G.ring2_3029, undefined, t193644, uint32_t(2)); });
(void)({ const Value t193645 = P15_81917; ({ const Value t193646[] = {st6_81920, listed({Value(230.0), Value(196.0), Value(92.0)})}; invoke(t193645, NM(562), SITE(122402), t193646, uint32_t(2)); }); });
(void)({ const Value t193647[] = {K2_81914, P15_81917, listed({st6_81920}), get(G.NEON2_2822, NM(1107), SITE(122403)), Value(1.4)}; call(G.tube5_2827, undefined, t193647, uint32_t(5)); });
(void)f13445(TX(12127), 3.0, 0.4, 4.2, listed({Value(236.0), Value(178.0), Value(74.0)}), 1.0, MISSING, K2_81914, P15_81917, d_81918);
(void)({ const Value t193648 = P15_81917; ({ const Value t193649[] = {listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.6), Value(7.0)}), listed({Value(15.0), Value(10.0)}), listed({Value(19.0), Value(10.6)}), listed({Value(23.0), Value(9.0)}), listed({Value(24.4), Value(5.0)}), listed({Value(23.0), Value(0.0)})}), listed({Value(176.0), Value(62.0), Value(66.0)})}; invoke(t193648, NM(562), SITE(122404), t193649, uint32_t(2)); }); });
(void)({ const Value t193650 = P15_81917; ({ const Value t193651[] = {listed({listed({Value(14.0), Value(1.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(16.4), Value(8.0)}), listed({Value(20.6), Value(7.6)}), listed({Value(22.0), Value(1.0)})}), listed({Value(232.0), Value(220.0), Value(196.0)})}; invoke(t193650, NM(562), SITE(122405), t193651, uint32_t(2)); }); });
(void)({ const Value t193652[] = {K2_81914, P15_81917, TX(2084), Value(18.2), Value(3.6), Value(1.9), get(G.NEON2_2822, NM(24), SITE(122406)), ({ const Value t193653[] = {K2_81914, Value(9.0)}; call(G.flick2_2829, undefined, t193653, uint32_t(2)); })}; call(G.word2_3027, undefined, t193652, uint32_t(8)); });
(void)({ const Value t193654 = P15_81917; ({ const Value t193655[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(26.0), Value(9.0)})})}), listed({Value(140.0), Value(136.0), Value(130.0)}), Value(2.0)}; invoke(t193654, NM(210), SITE(122407), t193655, uint32_t(3)); }); });
(void)({ const Value t193656 = P15_81917; ({ const Value t193657[] = {listed({listed({Value(22.8), Value(9.0)}), listed({Value(26.0), Value(12.4)}), listed({Value(31.0), Value(9.4)}), listed({Value(29.0), Value(9.2)}), listed({Value(29.0), Value(6.8)}), listed({Value(27.6), Value(6.8)}), listed({Value(27.6), Value(9.0)})}), listed({Value(216.0), Value(160.0), Value(66.0)})}; invoke(t193656, NM(562), SITE(122408), t193657, uint32_t(2)); }); });
{ double e_81932 = 0.0;
for (; (e_81932 < 8.0); (e_81932 = (e_81932 + 1.0))) {
(void)({ const Value t193659 = P15_81917; ({ const Value t193660[] = {Value((23.8 + (e_81932 * 0.82))), Value((9.6 + (1.9 * std::sin(((e_81932 / 7.0) * M_PI))))), Value(1.8), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.4 * std::sin(({ double t193661 = (num(get(K2_81914, NM(502), SITE(122409))) * 2.6); (t193661 - e_81932); })))))}; invoke(t193659, NM(133), SITE(122410), t193660, uint32_t(5)); }); });
} }
(void)({ const Value t193662 = P15_81917; ({ const Value t193663[] = {({ Arr* t193664 = array(2); t193664->push(listed({listed({Value((-32.0)), Value(1.8)}), listed({Value(32.0), Value(1.8)})})); spread(t193664, ({ const Value t193665 = global(NM(122), SITE(122411)); ({ const Value t193666[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w13447, "", 2, {}, 2))}; invoke(t193665, NM(123), SITE(122412), t193666, uint32_t(2)); }); })); Value{t193664}; }), ({ const Value t193667 = K2_81914; ({ const Value t193668[] = {get(get(K2_81914, NM(207), SITE(122413)), NM(49), SITE(122414)), Value(0.4)}; invoke(t193667, NM(555), SITE(122415), t193668, uint32_t(2)); }); }), Value(0.8)}; invoke(t193662, NM(210), SITE(122416), t193663, uint32_t(3)); }); });
(void)({ const Value t193669[] = {K2_81914, i_81915, Value((num(get(i_81915, NM(493), SITE(122417))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(276), {Value(1.0), TX(1075)})}), listed({Value((-4.6)), made(SHAPE(1579), {Value((-1.0)), TX(1413)})}), listed({Value(9.0), made(SHAPE(272), {Value(1.0)})})})}; call(G.people4_3023, undefined, t193669, uint32_t(4)); });
return undefined;
}
// wing4 96638
Value f13456(double a2_81995, double w_81996, double f3_81997, Value P15_81990, Value st6_81992, Value log_81991, Value i_81988, Value rf_81993) { 
(void)({ const Value t193872 = P15_81990; ({ const Value t193873[] = {Value(a2_81995), Value(0.0), Value(w_81996), Value(2.6), st6_81992}; invoke(t193872, NM(476), SITE(122534), t193873, uint32_t(5)); }); });
(void)({ const Value t193874 = P15_81990; ({ const Value t193875[] = {Value(a2_81995), Value(2.6), Value(w_81996), Value((3.0 * f3_81997)), log_81991}; invoke(t193874, NM(476), SITE(122535), t193875, uint32_t(5)); }); });
if (less(get(P15_81990, NM(302), SITE(122536)), Value(5.0), 1)) {
(void)({ const Value t193876 = P15_81990; ({ const Value t193877[] = {({ const Value t193878 = global(NM(122), SITE(122537)); ({ const Value t193879[] = {made(SHAPE(6), {Value((6.0 * f3_81997))}), Value(function(w13457, "", 2, {Value(a2_81995), Value(w_81996)}, 2))}; invoke(t193878, NM(123), SITE(122538), t193879, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t193876, NM(210), SITE(122539), t193877, uint32_t(3)); }); });
}
{ double e_82000 = 0.0;
for (; (e_82000 < f3_81997); (e_82000 = (e_82000 + 1.0))) {
(void)({ const Value t193881 = P15_81990; ({ const Value t193882[] = {Value((a2_81995 + 1.3)), Value((3.3 + (e_82000 * 3.0))), Value(std::floor(((w_81996 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t193883 = add(get(i_81988, NM(492), SITE(122540)), Value(a2_81995)); add(t193883, Value(e_82000)); }), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193881, NM(569), SITE(122541), t193882, uint32_t(10)); }); });
} }
(void)({ const Value t193884 = P15_81990; ({ const Value t193885[] = {Value((a2_81995 + 1.3)), Value(0.6), Value(std::floor(((w_81996 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_81988, NM(492), SITE(122542)), Value(a2_81995)), Value(9.0)), made(SHAPE(81), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t193884, NM(569), SITE(122543), t193885, uint32_t(10)); }); });
(void)({ const Value t193886 = P15_81990; ({ const Value t193887[] = {listed({listed({Value((a2_81995 - 1.1)), Value(((2.6 + (3.0 * f3_81997)) - 0.4))}), listed({Value((a2_81995 + 1.6)), Value(((2.6 + (3.0 * f3_81997)) + 3.2))}), listed({Value(((a2_81995 + w_81996) - 1.6)), Value(((2.6 + (3.0 * f3_81997)) + 3.2))}), listed({Value(((a2_81995 + w_81996) + 1.1)), Value(((2.6 + (3.0 * f3_81997)) - 0.4))})}), ({ const Value t193888 = P15_81990; ({ const Value t193889[] = {rf_81993}; invoke(t193888, NM(565), SITE(122544), t193889, uint32_t(1)); }); })}; invoke(t193886, NM(562), SITE(122545), t193887, uint32_t(2)); }); });
for (Walk t193890(listed({Value(0.22), Value(0.78)})); t193890.next();) { Value e_82001 = t193890.now();
(void)({ const Value t193891 = P15_81990; ({ const Value t193892[] = {Value(((a2_81995 + (num(e_82001) * w_81996)) - 1.2)), Value(((2.6 + (3.0 * f3_81997)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_81991, rf_81993, Value(0.3)}; invoke(t193891, NM(568), SITE(122546), t193892, uint32_t(8)); }); });
}
return undefined;
}
// h4 97556
Value f13515(Value n4_82301, Value s2_82289, Box* i_82292) { Globals& G = *now_; 
return ({ const Value t194345[] = {({ double t194346 = (num(s2_82289) * 13.0); add(Value(t194346), i_82292->v); }), n4_82301}; call(G.hash_268, undefined, t194345, uint32_t(2)); });
}
// basin 97957
Value w13573(const Call& c) { (void)c;     Value P15_82499 = c[0]; Value col_82500 = c[1]; Value up6_82501 = c[2]; Value fill_82502 = c[3]; 
(void)({ const Value t194602 = P15_82499; ({ const Value t194603[] = {listed({listed({Value((-0.3)), add(up6_82501, Value(0.16))}), listed({Value((-0.2)), up6_82501}), listed({Value(0.2), up6_82501}), listed({Value(0.3), add(up6_82501, Value(0.16))})}), col_82500}; invoke(t194602, NM(562), SITE(122857), t194603, uint32_t(2)); }); });
if (truthy(fill_82502)) {
(void)({ const Value t194604 = P15_82499; ({ const Value t194605[] = {listed({listed({Value((-0.27)), add(up6_82501, Value(0.16))}), listed({Value((-0.1)), add(up6_82501, Value(0.32))}), listed({Value(0.12), add(up6_82501, Value(0.33))}), listed({Value(0.27), add(up6_82501, Value(0.16))})}), fill_82502}; invoke(t194604, NM(562), SITE(122858), t194605, uint32_t(2)); }); });
}
return undefined;
}
// nest 98786
Value w13708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83152 = c[0]; Value i_83153 = c[1]; Value T6_83154 = c[2]; 
if (!truthy(({ const Value t196308[] = {K2_83152, i_83153, Value((-9.0)), Value(9.0)}; call(G.wide2_3118, undefined, t196308, uint32_t(4)); }))) {
return undefined;
}
Value P15_83155 = ({ const Value t196309[] = {K2_83152, i_83153, T6_83154}; call(G.at9_3117, undefined, t196309, uint32_t(3)); });
(void)({ Value t196312 = get(i_83153, NM(103), SITE(123951)); Value t196313 = get(i_83153, NM(493), SITE(123952)); double t196314 = (10.0 + (2.0 * num(({ const Value t196310 = T6_83154; ({ const Value t196311[] = {Value(1.0)}; invoke(t196310, NM(61), SITE(123953), t196311, uint32_t(1)); }); })))); Value t196315 = get(i_83153, NM(492), SITE(123954)); f2980(K2_83152, TX(2167), t196312, t196313, Value(t196314), t196315, get(T6_83154, NM(559), SITE(123955)), undefined, undefined); });
(void)({ Value t196316 = get(T6_83154, NM(559), SITE(123956)); f2990(K2_83152, P15_83155, t196316, (-0.9), 4.4, 2.7, 2.0, get(i_83153, NM(492), SITE(123957))); });
if (less(({ const Value t196317 = T6_83154; ({ const Value t196318[] = {Value(2.0)}; invoke(t196317, NM(61), SITE(123958), t196318, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ Value t196319 = get(T6_83154, NM(559), SITE(123959)); f2990(K2_83152, P15_83155, t196319, 3.0, 4.9, 1.3, 1.1, add(get(i_83153, NM(492), SITE(123960)), Value(1.0))); });
}
if (less(({ const Value t196320 = T6_83154; ({ const Value t196321[] = {Value(3.0)}; invoke(t196320, NM(61), SITE(123961), t196321, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t196322[] = {K2_83152, ({ const Value t196323[] = {K2_83152, get(i_83153, NM(492), SITE(123962)), Value(0.0)}; call(G.day10_3080, undefined, t196323, uint32_t(3)); }), Value(function(w13709, "", 0, {K2_83152, i_83153}, 2))}; call(G.show_3082, undefined, t196322, uint32_t(3)); });
}
return undefined;
}
// bananas 100030
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83684 = c[0]; 
const Value t197999 = S44_83684; needObject(t197999); Value P15_83685 = get(t197999, NM(876), SITE(125086)); Value mat5_83686 = get(t197999, NM(559), SITE(125087));
(void)({ const Value t198000 = P15_83685; ({ const Value t198001[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_83684, NM(53), SITE(125088)), Value((num(get(S44_83684, NM(407), SITE(125089))) * 1.2))}; invoke(t198000, NM(210), SITE(125090), t198001, uint32_t(3)); }); });
(void)({ const Value t198002 = S44_83684; ({ const Value t198003[] = {Value(function(w13812, "", 0, {P15_83685, S44_83684, mat5_83686}, 2))}; invoke(t198002, NM(233), SITE(125091), t198003, uint32_t(1)); }); });
(void)({ const Value t198004[] = {S44_83684, Value(0.4)}; call(G.seller_3152, undefined, t198004, uint32_t(2)); });
(void)({ const Value t198005[] = {S44_83684, listed({Value(2.4)})}; call(G.buyers_3153, undefined, t198005, uint32_t(2)); });
return undefined;
}
// banyan 100890
Value w13933(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199193[] = {Value(5.0), ({ const Value t199194[] = {G.banyan_3196}; call(G.mid3_3204, undefined, t199194, uint32_t(1)); })}; call(G.set7_3181, undefined, t199193, uint32_t(2)); });
}
// floatvillage 103931
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85432 = c[0]; Value i_85433 = c[1]; Value T6_85434 = c[2]; 
const Value t202596 = T6_85434; needObject(t202596); Value r4_85435 = get(t202596, NM(61), SITE(127964)); Value y_85436 = ({ const Value t202597 = K2_85432; ({ const Value t202598[] = {Value(0.0), get(i_85433, NM(493), SITE(127965))}; invoke(t202597, NM(593), SITE(127966), t202598, uint32_t(2)); }); }); Value P15_85437 = ({ const Value t202599[] = {K2_85432, get(T6_85434, NM(477), SITE(127967)), y_85436, get(T6_85434, NM(302), SITE(127968)), get(T6_85434, NM(49), SITE(127969))}; call(G.pen5_3174, undefined, t202599, uint32_t(5)); }); const Value t202600 = K2_85432; needObject(t202600); Value c2_85438 = get(t202600, NM(186), SITE(127970)); Value L5_85439 = get(t202600, NM(207), SITE(127971)); double n3_85440 = (5.0 + double(i32((num(({ const Value t202601[] = {Value(1.0)}; call(r4_85435, undefined, t202601, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value l_85441 = Value(array());
(void)({ const double t202602 = 0.9; set(c2_85438, NM(290), Value(t202602), SITE(127972)); t202602; });
double a2_85442 = ((-n3_85440) * 5.4);
{ double j_85446 = 0.0;
for (; (j_85446 < n3_85440); (j_85446 = (j_85446 + 1.0))) {
{
double w_85447 = (6.0 + (3.0 * num(({ const Value t202604[] = {Value((10.0 + j_85446))}; call(r4_85435, undefined, t202604, uint32_t(1)); })))); bool school3_85448 = ({ double t202606 = j_85446; (t202606 == double(i32((num(({ const Value t202605[] = {Value(2.0)}; call(r4_85435, undefined, t202605, uint32_t(1)); })) * n3_85440)) | i32(0.0))); }); double h4_85449 = (school3_85448 ? 3.0 : (2.3 + (0.4 * num(({ const Value t202607[] = {Value((20.0 + j_85446))}; call(r4_85435, undefined, t202607, uint32_t(1)); }))))); Value wall6_85450 = ({ const Value t202608 = T6_85434; ({ const Value t202609[] = {(school3_85448 ? listed({Value(104.0), Value(150.0), Value(178.0)}) : ({ Value t202611 = listed({listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(122.0), Value(158.0), Value(148.0)}), listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(176.0), Value(118.0), Value(96.0)}), listed({Value(112.0), Value(140.0), Value(164.0)})}); element(t202611, double(i32((num(({ const Value t202610[] = {Value((30.0 + j_85446))}; call(r4_85435, undefined, t202610, uint32_t(1)); })) * 5.0)) | i32(0.0))); }))}; invoke(t202608, NM(559), SITE(127973), t202609, uint32_t(1)); }); }); double W9_85451 = (school3_85448 ? 11.0 : w_85447);
(void)({ const Value t202612[] = {K2_85432, ({ const Value t202613 = P15_85437; ({ const Value t202614[] = {Value((a2_85442 + (W9_85451 / 2.0)))}; invoke(t202613, NM(477), SITE(127974), t202614, uint32_t(1)); }); }), add(y_85436, Value(1.0)), Value(((W9_85451 + 2.0) * num(get(T6_85434, NM(302), SITE(127975))))), Value((2.4 * num(get(T6_85434, NM(302), SITE(127976))))), Value(0.24)}; call(G.mirrorOf_3231, undefined, t202612, uint32_t(6)); });
(void)({ const Value t202615 = P15_85437; ({ const Value t202616[] = {Value((a2_85442 - 1.2)), Value((-0.1)), Value((W9_85451 + 2.4)), Value(0.45), ({ const Value t202617 = T6_85434; ({ const Value t202618[] = {listed({Value(74.0), Value(108.0), Value(136.0)})}; invoke(t202617, NM(559), SITE(127977), t202618, uint32_t(1)); }); })}; invoke(t202615, NM(476), SITE(127978), t202616, uint32_t(5)); }); });
(void)({ const Value t202619 = P15_85437; ({ const Value t202620[] = {Value((a2_85442 - 1.4)), Value(0.35), Value((W9_85451 + 2.8)), Value(0.22), ({ const Value t202621 = T6_85434; ({ const Value t202622[] = {listed({Value(128.0), Value(104.0), Value(80.0)})}; invoke(t202621, NM(559), SITE(127979), t202622, uint32_t(1)); }); })}; invoke(t202619, NM(476), SITE(127980), t202620, uint32_t(5)); }); });
(void)({ const Value t202623 = P15_85437; ({ const Value t202624[] = {Value(a2_85442), Value(0.57), Value(W9_85451), Value(h4_85449), wall6_85450}; invoke(t202623, NM(476), SITE(127981), t202624, uint32_t(5)); }); });
if (less(({ const Value t202625[] = {Value((40.0 + j_85446))}; call(r4_85435, undefined, t202625, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202626 = P15_85437; ({ const Value t202627[] = {listed({listed({Value((a2_85442 - 0.7)), Value((h4_85449 + 0.4))}), listed({Value((a2_85442 + 0.4)), Value((h4_85449 + 1.9))}), listed({Value(((a2_85442 + W9_85451) - 0.4)), Value((h4_85449 + 1.9))}), listed({Value(((a2_85442 + W9_85451) + 0.7)), Value((h4_85449 + 0.4))})}), ({ const Value t202628 = T6_85434; ({ const Value t202629[] = {({ Value t202631 = G.TIN3_3220; element(t202631, double(i32((num(({ const Value t202630[] = {Value((50.0 + j_85446))}; call(r4_85435, undefined, t202630, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202628, NM(559), SITE(127982), t202629, uint32_t(1)); }); })}; invoke(t202626, NM(562), SITE(127983), t202627, uint32_t(2)); }); });
} else {
(void)({ const Value t202632 = P15_85437; ({ const Value t202633[] = {listed({listed({Value((a2_85442 - 0.7)), Value((h4_85449 + 0.5))}), listed({Value((a2_85442 + (W9_85451 / 2.0))), Value((h4_85449 + 1.9))}), listed({Value(((a2_85442 + W9_85451) + 0.7)), Value((h4_85449 + 0.5))})}), ({ const Value t202634 = T6_85434; ({ const Value t202635[] = {({ Value t202637 = G.TIN3_3220; element(t202637, double(i32((num(({ const Value t202636[] = {Value((50.0 + j_85446))}; call(r4_85435, undefined, t202636, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t202634, NM(559), SITE(127984), t202635, uint32_t(1)); }); })}; invoke(t202632, NM(562), SITE(127985), t202633, uint32_t(2)); }); });
}
(void)({ const Value t202638 = P15_85437; ({ const Value t202639[] = {Value((a2_85442 + (W9_85451 * 0.12))), Value(0.57), Value(0.85), Value(1.8), ({ const Value t202640[] = {K2_85432, ({ const Value t202641[] = {Value((60.0 + j_85446))}; call(r4_85435, undefined, t202641, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202640, uint32_t(3)); })}; invoke(t202638, NM(476), SITE(127986), t202639, uint32_t(5)); }); });
{ double e_85452 = 0.0;
for (; (e_85452 < (school3_85448 ? 4.0 : 1.0)); (e_85452 = (e_85452 + 1.0))) {
(void)({ const Value t202643 = P15_85437; ({ const Value t202644[] = {Value(({ double t202645 = a2_85442; (t202645 + (W9_85451 * (0.36 + (0.16 * e_85452)))); })), Value(1.4), Value(0.95), Value(0.85), ({ const Value t202646[] = {K2_85432, ({ const Value t202647[] = {Value(({ double t202648 = (70.0 + j_85446); (t202648 + e_85452); }))}; call(r4_85435, undefined, t202647, uint32_t(1)); }), G.KEROSENE_3219}; call(G.pane7_3173, undefined, t202646, uint32_t(3)); })}; invoke(t202643, NM(476), SITE(127987), t202644, uint32_t(5)); }); });
} }
if (school3_85448) {
{
(void)({ const Value t202649 = P15_85437; ({ const Value t202650[] = {listed({listed({listed({Value(((a2_85442 + W9_85451) + 0.8)), Value(0.5)}), listed({Value(((a2_85442 + W9_85451) + 0.8)), Value(6.4)})})}), ({ const Value t202651 = T6_85434; ({ const Value t202652[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t202651, NM(559), SITE(127988), t202652, uint32_t(1)); }); }), Value(1.1)}; invoke(t202649, NM(210), SITE(127989), t202650, uint32_t(3)); }); });
(void)({ const Value t202653 = P15_85437; ({ const Value t202654[] = {listed({listed({Value(((a2_85442 + W9_85451) + 0.8)), Value(6.4)}), listed({Value(({ double t202655 = ((a2_85442 + W9_85451) + 2.5); (t202655 + (0.15 * std::sin((num(get(K2_85432, NM(502), SITE(127990))) * 3.0)))); })), Value(6.2)}), listed({Value(((a2_85442 + W9_85451) + 2.4)), Value(5.2)}), listed({Value(((a2_85442 + W9_85451) + 0.8)), Value(5.3)})}), ({ const Value t202656 = T6_85434; ({ const Value t202657[] = {listed({Value(200.0), Value(56.0), Value(48.0)})}; invoke(t202656, NM(559), SITE(127991), t202657, uint32_t(1)); }); })}; invoke(t202653, NM(562), SITE(127992), t202654, uint32_t(2)); }); });
}
}
(void)({ const Value t202658 = l_85441; ({ const Value t202659[] = {listed({Value((a2_85442 + (W9_85451 * 0.2))), Value(2.6)})}; invoke(t202658, NM(2), SITE(127993), t202659, uint32_t(1)); }); });
if (less(({ const Value t202660[] = {Value((80.0 + j_85446))}; call(r4_85435, undefined, t202660, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t202661[] = {K2_85432, P15_85437, Value(((a2_85442 + W9_85451) + 3.4)), Value(4.6), ({ const Value t202662 = T6_85434; ({ const Value t202663[] = {listed({Value(110.0), Value(86.0), Value(66.0)})}; invoke(t202662, NM(559), SITE(127994), t202663, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t202661, uint32_t(5)); });
}
if ((less(get(T6_85434, NM(302), SITE(127995)), Value(2.0), 1) && less(({ const Value t202664[] = {Value((90.0 + j_85446))}; call(r4_85435, undefined, t202664, uint32_t(1)); }), Value(0.6), 0))) {
(void)({ const Value t202665[] = {K2_85432, P15_85437, Value((a2_85442 + (W9_85451 * 0.5))), Value(((a2_85442 + W9_85451) + 0.9)), Value(1.8), ({ Value t202666 = get(i_85433, NM(492), SITE(127996)); add(t202666, Value(j_85446)); }), get(T6_85434, NM(559), SITE(127997))}; call(G.washing_3229, undefined, t202665, uint32_t(7)); });
}
(void)(a2_85442 = ({ double t202668 = a2_85442; (t202668 + ((W9_85451 + 3.6) + (less(({ const Value t202667[] = {Value((80.0 + j_85446))}; call(r4_85435, undefined, t202667, uint32_t(1)); }), Value(0.5), 0) ? 5.4 : 0.0))); }));
}
} }
{
double b_85453 = (a2_85442 + 1.0);
(void)({ const Value t202669 = P15_85437; ({ const Value t202670[] = {({ const Value t202671 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t202672[] = {Value(function(w14098, "", 1, {Value(b_85453)}, 2))}; invoke(t202671, NM(206), SITE(127998), t202672, uint32_t(1)); }); }), ({ const Value t202673 = T6_85434; ({ const Value t202674[] = {listed({Value(150.0), Value(126.0), Value(94.0)})}; invoke(t202673, NM(559), SITE(127999), t202674, uint32_t(1)); }); }), Value(1.2)}; invoke(t202669, NM(210), SITE(128000), t202670, uint32_t(3)); }); });
{ double e_85455 = 0.0;
for (; (e_85455 < 5.0); (e_85455 = (e_85455 + 1.0))) {
(void)({ const Value t202676 = P15_85437; ({ const Value t202677[] = {Value((b_85453 + (e_85455 * 3.0))), Value(0.12), Value(0.34), ({ const Value t202678 = T6_85434; ({ const Value t202679[] = {listed({Value(76.0), Value(118.0), Value(150.0)})}; invoke(t202678, NM(559), SITE(128001), t202679, uint32_t(1)); }); })}; invoke(t202676, NM(349), SITE(128002), t202677, uint32_t(4)); }); });
} }
}
double run9_85443 = (Jmod((Jmod(({ double t202681 = (num(get(K2_85432, NM(502), SITE(128003))) * 1.3); (t202681 + (60.0 * num(({ const Value t202680[] = {Value(3.0)}; call(r4_85435, undefined, t202680, uint32_t(1)); })))); }), 130.0) + 130.0), 130.0) - 65.0); Value Q6_85444 = ({ const Value t202682[] = {K2_85432, ({ Value t202683 = get(T6_85434, NM(477), SITE(128004)); add(t202683, Value((run9_85443 * num(get(T6_85434, NM(302), SITE(128005)))))); }), add(y_85436, Value(2.0)), get(T6_85434, NM(302), SITE(128006)), get(T6_85434, NM(49), SITE(128007))}; call(G.pen5_3174, undefined, t202682, uint32_t(5)); }); Value fade_85445 = ({ const Value t202684[] = {Value(std::fabs(run9_85443)), Value(65.0), Value(58.0)}; call(G.ease_267, undefined, t202684, uint32_t(3)); });
(void)({ const Value t202685 = c2_85438; const Value t202687 = get(t202685, NM(30), SITE(128008)); const double t202688 = (num(t202687) * num(fade_85445)); set(t202685, NM(30), Value(t202688), SITE(128009)); t202688; });
(void)({ const Value t202689[] = {K2_85432, Q6_85444, Value(0.0), Value(5.0), ({ const Value t202690 = T6_85434; ({ const Value t202691[] = {listed({Value(122.0), Value(92.0), Value(68.0)})}; invoke(t202690, NM(559), SITE(128010), t202691, uint32_t(1)); }); })}; call(G.boat_3230, undefined, t202689, uint32_t(5)); });
if (less(get(T6_85434, NM(302), SITE(128011)), Value(1.5), 1)) {
{
(void)({ const Value t202692 = Q6_85444; ({ const Value t202693[] = {listed({listed({Value((-0.9)), Value(0.4)}), listed({Value((-0.8)), Value(1.2)}), listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.3)), Value(0.4)})}), ({ const Value t202694 = T6_85434; ({ const Value t202695[] = {listed({Value(168.0), Value(80.0), Value(74.0)})}; invoke(t202694, NM(559), SITE(128012), t202695, uint32_t(1)); }); })}; invoke(t202692, NM(562), SITE(128013), t202693, uint32_t(2)); }); });
(void)({ const Value t202696[] = {K2_85432, ({ const Value t202697 = Q6_85444; ({ const Value t202698[] = {Value((-0.6))}; invoke(t202697, NM(477), SITE(128014), t202698, uint32_t(1)); }); }), ({ const Value t202699 = Q6_85444; ({ const Value t202700[] = {Value(0.35)}; invoke(t202699, NM(560), SITE(128015), t202700, uint32_t(1)); }); }), get(T6_85434, NM(302), SITE(128016)), Value(1.25), Value(0.28), get(i_85433, NM(493), SITE(128017))}; call(G.cone4_3223, undefined, t202696, uint32_t(7)); });
(void)({ const Value t202701 = Q6_85444; ({ const Value t202702[] = {listed({listed({listed({Value((-0.4)), Value(1.0)}), listed({Value((1.2 + (0.3 * std::sin((num(get(K2_85432, NM(502), SITE(128018))) * 2.0))))), Value((-0.2))})})}), get(T6_85434, NM(49), SITE(128019)), Value(0.9)}; invoke(t202701, NM(210), SITE(128020), t202702, uint32_t(3)); }); });
}
}
(void)({ const double t202703 = 1.0; set(c2_85438, NM(30), Value(t202703), SITE(128021)); t202703; });
if (less(get(L5_85439, NM(65), SITE(128022)), Value(0.01), 1)) {
{
(void)({ const Value t202704[] = {K2_85432, P15_85437, l_85441, G.KEROSENE_3219, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t202704, uint32_t(6)); });
(void)({ const Value t202707 = ({ const Value t202705 = K2_85432; ({ const Value t202706[] = {G.KEROSENE_3219, Value((0.2 * num(get(L5_85439, NM(65), SITE(128023)))))}; invoke(t202705, NM(555), SITE(128024), t202706, uint32_t(2)); }); }); set(c2_85438, NM(27), t202707, SITE(128025)); t202707; });
for (Walk t202708(l_85441); t202708.next();) { const Value t202709 = listOf(t202708.now()); Value x_85456 = element(t202709, 0.0);
(void)({ const Value t202710 = c2_85438; ({ const Value t202711[] = {Value((num(({ const Value t202712 = P15_85437; ({ const Value t202713[] = {x_85456}; invoke(t202712, NM(477), SITE(128026), t202713, uint32_t(1)); }); })) - 0.6)), add(y_85436, Value(2.0)), Value(1.2), Value(8.0)}; invoke(t202710, NM(46), SITE(128027), t202711, uint32_t(4)); }); });
}
}
}
return undefined;
}
// berrystall 104773
Value w14167(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86053 = c[0]; Value q2_86054 = c[1]; Value T6_86055 = c[2]; 
Value P15_86056 = ({ const Value t204550[] = {K2_86053, get(T6_86055, NM(7), SITE(129109)), get(T6_86055, NM(8), SITE(129110)), get(T6_86055, NM(302), SITE(129111)), get(T6_86055, NM(190), SITE(129112))}; call(G.pen5_3174, undefined, t204550, uint32_t(5)); }); Value f3_86057 = get(T6_86055, NM(204), SITE(129113)); const Value t204551 = K2_86053; needObject(t204551); Value L5_86058 = get(t204551, NM(207), SITE(129114));
(void)({ const Value t204552 = T6_86055; ({ const Value t204553[] = {get(T6_86055, NM(7), SITE(129115)), get(T6_86055, NM(8), SITE(129116)), Value(2.4)}; invoke(t204552, NM(239), SITE(129117), t204553, uint32_t(3)); }); });
(void)({ const double t204554 = 0.9; set(get(K2_86053, NM(186), SITE(129118)), NM(290), Value(t204554), SITE(129119)); t204554; });
(void)({ const Value t204555 = P15_86056; ({ const Value t204556[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.5)})}), listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(2.5)})})}), ({ const Value t204557[] = {listed({Value(224.0), Value(220.0), Value(206.0)})}; call(f3_86057, undefined, t204557, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(T6_86055, NM(302), SITE(129120))))))}; invoke(t204555, NM(210), SITE(129121), t204556, uint32_t(3)); }); });
{ double e_86059 = 0.0;
for (; (e_86059 < 8.0); (e_86059 = (e_86059 + 1.0))) {
(void)({ const Value t204559 = P15_86056; ({ const Value t204560[] = {listed({listed({Value(((-2.6) + (e_86059 * 0.65))), Value(2.3)}), listed({Value(((-2.3) + (e_86059 * 0.575))), Value(3.0)}), listed({Value(((-1.72) + (e_86059 * 0.575))), Value(3.0)}), listed({Value(((-1.95) + (e_86059 * 0.65))), Value(2.3)})}), ({ const Value t204561[] = {(truthy(double(i32(e_86059) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(212.0)}) : listed({Value(206.0), Value(70.0), Value(74.0)}))}; call(f3_86057, undefined, t204561, uint32_t(1)); }), Value(false)}; invoke(t204559, NM(562), SITE(129122), t204560, uint32_t(3)); }); });
} }
(void)({ const Value t204562 = P15_86056; ({ const Value t204563[] = {listed({listed({listed({Value((-2.6)), Value(2.3)}), listed({Value(2.6), Value(2.3)}), listed({Value(2.3), Value(3.0)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-2.6)), Value(2.3)})})})}; invoke(t204562, NM(210), SITE(129123), t204563, uint32_t(1)); }); });
(void)({ const Value t204564 = K2_86053; ({ const Value t204565[] = {add(get(q2_86054, NM(103), SITE(129124)), Value(0.5)), add(get(q2_86054, NM(493), SITE(129125)), Value(0.4)), ({ Obj* t204566 = object(4); copyInto(t204566, ({ const Value t204567 = K2_86053; ({ const Value t204568[] = {get(q2_86054, NM(495), SITE(129126))}; invoke(t204567, NM(631), SITE(129127), t204568, uint32_t(1)); }); })); t204566->put(NM(370), Value((-1.0))); t204566->put(NM(297), Value(3.0)); t204566->put(NM(361), TX(500)); Value{t204566}; })}; invoke(t204564, NM(505), SITE(129128), t204565, uint32_t(3)); }); });
(void)({ const Value t204569 = P15_86056; ({ const Value t204570[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t204571[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_86057, undefined, t204571, uint32_t(1)); })}; invoke(t204569, NM(476), SITE(129129), t204570, uint32_t(5)); }); });
{ double j_86060 = 0.0;
for (; (j_86060 < 4.0); (j_86060 = (j_86060 + 1.0))) {
{
(void)({ const Value t204573 = P15_86056; ({ const Value t204574[] = {Value(((-1.9) + j_86060)), Value(0.8), Value(0.8), Value(0.16), ({ const Value t204575[] = {listed({Value(232.0), Value(226.0), Value(206.0)})}; call(f3_86057, undefined, t204575, uint32_t(1)); })}; invoke(t204573, NM(476), SITE(129130), t204574, uint32_t(5)); }); });
{ double e_86061 = 0.0;
for (; (e_86061 < 5.0); (e_86061 = (e_86061 + 1.0))) {
(void)({ const Value t204577 = P15_86056; ({ const Value t204578[] = {Value(({ double t204579 = ((-1.76) + j_86060); (t204579 + (e_86061 * 0.13)); })), Value((1.02 + (double(i32(e_86061) & i32(1.0)) * 0.06))), Value(0.09), ({ const Value t204580[] = {((j_86060 == 2.0) ? listed({Value(226.0), Value(194.0), Value(90.0)}) : ((j_86060 == 3.0) ? listed({Value(102.0), Value(120.0), Value(76.0)}) : listed({Value(204.0), Value(50.0), Value(52.0)})))}; call(f3_86057, undefined, t204580, uint32_t(1)); }), Value(false)}; invoke(t204577, NM(349), SITE(129131), t204578, uint32_t(5)); }); });
} }
}
} }
if (less(({ const Value t204581 = T6_86055; ({ const Value t204582[] = {Value(1.0)}; invoke(t204581, NM(61), SITE(129132), t204582, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t204583 = K2_86053; ({ const Value t204584[] = {Value((num(get(q2_86054, NM(103), SITE(129133))) - 3.0)), get(q2_86054, NM(493), SITE(129134)), ({ Obj* t204585 = object(3); copyInto(t204585, ({ const Value t204586 = K2_86053; ({ const Value t204587[] = {add(get(q2_86054, NM(495), SITE(129135)), Value(2.0))}; invoke(t204586, NM(631), SITE(129136), t204587, uint32_t(1)); }); })); t204585->put(NM(370), Value(1.0)); t204585->put(NM(84), TX(1074)); Value{t204585}; })}; invoke(t204583, NM(505), SITE(129137), t204584, uint32_t(3)); }); });
}
if (less(get(L5_86058, NM(65), SITE(129138)), Value(0.01), 1)) {
(void)({ const Value t204588[] = {K2_86053, P15_86056, listed({listed({Value((-0.8)), Value(2.2)}), listed({Value(1.0), Value(2.2)})}), G.WARM16_3251, Value(1.0), Value(1.8)}; call(G.lampRow_3234, undefined, t204588, uint32_t(6)); });
}
return undefined;
}
// function 104811
Value w14169(const Call& c) { (void)c;   const double u_86066 = num(c.fn->held_()[0]); const double R6_86076 = num(c.fn->held_()[1]);  Value __86079 = c[0]; Value e_86080 = c[1]; 
double g_86081 = (((num(e_86080) * M_PI) / 6.0) + (u_86066 / R6_86076));
return listed({listed({Value(((-0.5) - (std::cos(g_86081) * R6_86076))), Value((R6_86076 - (std::sin(g_86081) * R6_86076)))}), listed({Value(((-0.5) + (std::cos(g_86081) * R6_86076))), Value((R6_86076 + (std::sin(g_86081) * R6_86076)))})});
}
// capefarm 105534
Value w14214(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86344 = c[0]; Value i_86345 = c[1]; Value T6_86346 = c[2]; 
const Value t205189 = T6_86346; needObject(t205189); Value r4_86347 = get(t205189, NM(61), SITE(129493)); Value d_86348 = ({ const Value t205190[] = {T6_86346}; call(G.flip2_3293, undefined, t205190, uint32_t(1)); }); double k_86349 = double(i32((num(({ const Value t205191[] = {Value(2.0)}; call(r4_86347, undefined, t205191, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P15_86351 = ({ const Value t205192[] = {K2_86344, T6_86346, d_86348}; call(G.P02_3290, undefined, t205192, uint32_t(3)); });
for (Walk t205193(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t205193.next();) { Value a2_86355 = t205193.now();
(void)({ Value t205196 = ({ Value t205194 = get(i_86345, NM(103), SITE(129494)); add(t205194, Value((num(d_86348) * num(a2_86355)))); }); Value t205197 = add(get(i_86345, NM(493), SITE(129495)), Value(2.0)); double t205198 = (11.0 + (3.0 * num(({ const Value t205195[] = {add(a2_86355, Value(60.0))}; call(r4_86347, undefined, t205195, uint32_t(1)); })))); double t205199 = double(i32(num(add(get(i_86345, NM(492), SITE(129496)), a2_86355))) & i32(63.0)); f2980(K2_86344, TX(1980), t205196, t205197, Value(t205198), Value(t205199), get(T6_86346, NM(559), SITE(129497)), undefined, undefined); });
}
(void)({ Value t205201 = get(T6_86346, NM(559), SITE(129498)); f3226(K2_86344, P15_86351, t205201, r4_86347, (19.0 + (4.0 * num(({ const Value t205200[] = {Value(3.0)}; call(r4_86347, undefined, t205200, uint32_t(1)); })))), k_86349); });
Value Q6_86352 = ({ const Value t205202[] = {K2_86344, f14215(24.0, K2_86344, i_86345, d_86348), add(get(T6_86346, NM(8), SITE(129499)), Value(1.0)), get(T6_86346, NM(302), SITE(129500)), get(T6_86346, NM(49), SITE(129501)), d_86348}; call(G.pen5_3174, undefined, t205202, uint32_t(6)); });
(void)({ Value t205203 = get(T6_86346, NM(559), SITE(129502)); f3226(K2_86344, Q6_86352, t205203, Value(function(w14216, "", 1, {r4_86347}, 2)), 11.0, Jmod((k_86349 + 1.0), 3.0)); });
Value w_86353 = ({ const Value t205204 = T6_86346; ({ const Value t205205[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t205204, NM(559), SITE(129503), t205205, uint32_t(1)); }); });
(void)({ const Value t205206 = P15_86351; ({ const Value t205207[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_86353}; invoke(t205206, NM(476), SITE(129504), t205207, uint32_t(5)); }); });
(void)({ const Value t205208 = P15_86351; ({ const Value t205209[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_86353}; invoke(t205208, NM(476), SITE(129505), t205209, uint32_t(5)); }); });
(void)({ const Value t205210 = P15_86351; ({ const Value t205211[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_86353}; invoke(t205210, NM(747), SITE(129506), t205211, uint32_t(2)); }); });
(void)({ const Value t205212 = P15_86351; ({ const Value t205213[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t205214 = T6_86346; ({ const Value t205215[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t205214, NM(559), SITE(129507), t205215, uint32_t(1)); }); })}; invoke(t205212, NM(562), SITE(129508), t205213, uint32_t(2)); }); });
(void)({ const Value t205216 = P15_86351; ({ const Value t205217[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_86353, Value(Jmax(1.0, (0.3 * num(get(T6_86346, NM(302), SITE(129509))))))}; invoke(t205216, NM(210), SITE(129510), t205217, uint32_t(3)); }); });
if (less(get(get(K2_86344, NM(207), SITE(129511)), NM(65), SITE(129512)), Value(0.01), 1)) {
(void)({ const Value t205218[] = {K2_86344, P15_86351, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_3286, Value(1.0), Value(2.6)}; call(G.lampRow_3234, undefined, t205218, uint32_t(6)); });
}
return undefined;
}
// function 106017
Value w14262(const Call& c) { (void)c;     Value __86711 = c[0]; Value e_86712 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_86712) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_86712) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_86712), 3.0))))})});
}
// day11 106498
Value w14318(const Call& c) { (void)c;     Value e_87063 = c[0]; 
return Value(less(get(e_87063, NM(65), SITE(130847)), Value(0.6), 0));
}
// flat7 108303
Value w14461(const Call& c) { Globals& G = *now_; (void)c;     Value X_87497 = c[0]; Value z_87498 = c[1]; Value base11_87499 = c[2]; Value k_87500 = c[3]; Value sd_87501 = c[4]; 
Value n3_87502 = ({ const Value t208349[] = {sd_87501, k_87500, X_87497, Value(((num(z_87498) * 0.42) + 230.0)), Value(((num(z_87498) * 0.15) + 70.0)), Value(((num(z_87498) * 0.05) + 22.0))}; call(G.N32_3389, undefined, t208349, uint32_t(6)); }); double low9_87503 = ({ double t208350 = (num(base11_87499) - 0.9); (t208350 + ((Jmin(num(z_87498), 900.0) * 0.0012) * num(n3_87502))); });
if (less(z_87498, Value(3000.0), 0)) {
return Value(low9_87503);
}
Value on14_87504 = ({ const Value t208351[] = {({ const Value t208352[] = {sd_87501, add(k_87500, Value(160.0)), Value((num(X_87497) / 13000.0))}; call(G.noise_269, undefined, t208352, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_267, undefined, t208351, uint32_t(3)); }); Value r4_87505 = ({ const Value t208353[] = {sd_87501, add(k_87500, Value(100.0)), X_87497, Value(((num(z_87498) * 0.3) + 900.0))}; call(G.ridge5_3390, undefined, t208353, uint32_t(4)); });
return Value((low9_87503 + ({ double t208355 = (num(on14_87504) * (less(z_87498, Value(5000.0), 0) ? 60.0 : (less(z_87498, Value(9000.0), 0) ? 190.0 : (less(z_87498, Value(20000.0), 0) ? 520.0 : 980.0)))); (t208355 * ({ double t208354 = (0.25 + ((0.6 * num(r4_87505)) * num(r4_87505))); (t208354 + (0.3 * num(n3_87502))); })); })));
}
// begin 109178
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87613 = c[0]; Value i_87614 = c[1]; Value T6_87615 = c[2]; 
(void)({ const double t208489 = 0.9; set(get(K2_87613, NM(186), SITE(131407)), NM(290), Value(t208489), SITE(131408)); t208489; });
return ({ const Value t208490[] = {K2_87613, get(T6_87615, NM(477), SITE(131409)), add(get(T6_87615, NM(8), SITE(131410)), Value(1.0)), get(T6_87615, NM(302), SITE(131411)), get(T6_87615, NM(49), SITE(131412))}; call(G.pen5_3174, undefined, t208490, uint32_t(5)); });
}
// function 110825
Value w14643(const Call& c) { (void)c;   const Value K2_88572 = c.fn->held_()[0]; const Value q2_88573 = c.fn->held_()[1];  Value X_88576 = c[0]; 
return ({ const Value t211329 = get(K2_88572, NM(104), SITE(133090)); ({ const Value t211330[] = {X_88576, get(q2_88573, NM(493), SITE(133091))}; invoke(t211329, NM(81), SITE(133092), t211330, uint32_t(2)); }); });
}
// whitebirds 110976
Value w14660(const Call& c) { (void)c;     Value K2_88682 = c[0]; Value q2_88683 = c[1]; Value T6_88684 = c[2]; 
double n3_88685 = (5.0 + double(i32((num(({ const Value t211677 = T6_88684; ({ const Value t211678[] = {Value(1.0)}; invoke(t211677, NM(61), SITE(133323), t211678, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_88686 = 0.0;
for (; (j_88686 < n3_88685); (j_88686 = (j_88686 + 1.0))) {
(void)({ const Value t211680 = K2_88682; ({ const Value t211681[] = {(less(({ const Value t211682 = T6_88684; ({ const Value t211683[] = {Value((40.0 + j_88686))}; invoke(t211682, NM(61), SITE(133324), t211683, uint32_t(1)); }); }), Value(0.7), 0) ? TX(13142) : TX(1015)), ({ Value t211686 = get(q2_88683, NM(103), SITE(133325)); add(t211686, Value(((num(({ const Value t211684 = T6_88684; ({ const Value t211685[] = {Value((3.0 + j_88686))}; invoke(t211684, NM(61), SITE(133326), t211685, uint32_t(1)); }); })) - 0.5) * 24.0))); }), Value(({ Value t211689 = get(q2_88683, NM(493), SITE(133327)); (num(t211689) - (3.0 * num(({ const Value t211687 = T6_88684; ({ const Value t211688[] = {Value((14.0 + j_88686))}; invoke(t211687, NM(61), SITE(133328), t211688, uint32_t(1)); }); })))); })), made(SHAPE(1931), {Value((less(({ const Value t211690 = T6_88684; ({ const Value t211691[] = {Value((24.0 + j_88686))}; invoke(t211690, NM(61), SITE(133329), t211691, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13428)})}; invoke(t211680, NM(1152), SITE(133330), t211681, uint32_t(4)); }); });
} }
return undefined;
}
// pondfountain 111165
Value w14687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88852 = c[0]; Value q2_88853 = c[1]; Value T6_88854 = c[2]; 
Value P15_88855 = ({ const Value t212174[] = {K2_88852, T6_88854}; call(G.small6_3422, undefined, t212174, uint32_t(2)); }); const Value t212175 = K2_88852; needObject(t212175); Value c2_88856 = get(t212175, NM(186), SITE(133665)); Value css12_88857 = get(t212175, NM(555), SITE(133666)); Value L5_88858 = get(t212175, NM(207), SITE(133667)); Value time_88859 = get(t212175, NM(502), SITE(133668));
(void)({ const Value t212176 = c2_88856; invoke(t212176, NM(119), SITE(133669), nullptr, uint32_t(0)); });
(void)({ const Value t212177 = c2_88856; ({ const Value t212178[] = {get(T6_88854, NM(7), SITE(133670)), get(T6_88854, NM(8), SITE(133671)), Value((13.0 * num(get(T6_88854, NM(302), SITE(133672))))), Value((1.5 * num(get(T6_88854, NM(302), SITE(133673))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t212177, NM(324), SITE(133674), t212178, uint32_t(7)); }); });
(void)({ const Value t212182 = ({ const Value t212179[] = {({ const Value t212180 = K2_88852; ({ const Value t212181[] = {get(L5_88858, NM(579), SITE(133675)), get(L5_88858, NM(13), SITE(133676)), Value(0.3)}; invoke(t212180, NM(556), SITE(133677), t212181, uint32_t(3)); }); })}; call(css12_88857, undefined, t212179, uint32_t(1)); }); set(c2_88856, NM(27), t212182, SITE(133678)); t212182; });
(void)({ const Value t212183 = c2_88856; invoke(t212183, NM(204), SITE(133679), nullptr, uint32_t(0)); });
(void)({ const Value t212185 = ({ const Value t212184[] = {get(K2_88852, NM(49), SITE(133680)), Value(0.4)}; call(css12_88857, undefined, t212184, uint32_t(2)); }); set(c2_88856, NM(289), t212185, SITE(133681)); t212185; });
(void)({ const Value t212186 = c2_88856; invoke(t212186, NM(291), SITE(133682), nullptr, uint32_t(0)); });
double h4_88860 = (3.4 + (0.3 * std::sin((num(time_88859) * 1.3))));
(void)({ const Value t212187 = P15_88855; ({ const Value t212188[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_88860 * 1.2)), Value(0.0), Value(h4_88860)}), listed({Value(1.6), Value((h4_88860 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_88860 * 0.5)), Value(0.0), Value((h4_88860 * 0.7))}), listed({Value((-0.9)), Value((h4_88860 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t212189[] = {({ const Value t212190 = K2_88852; ({ const Value t212191[] = {get(L5_88858, NM(579), SITE(133683)), G.WHITE17_3410, Value(((0.4 * num(get(L5_88858, NM(576), SITE(133684)))) + 0.1))}; invoke(t212190, NM(556), SITE(133685), t212191, uint32_t(3)); }); }), Value(0.55)}; call(css12_88857, undefined, t212189, uint32_t(2)); }), Value(false)}; invoke(t212187, NM(747), SITE(133686), t212188, uint32_t(3)); }); });
return undefined;
}
// pool3 111657
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value sd_89028 = c[0]; Value i_89029 = c[1]; 
return (less(({ const Value t212563[] = {sd_89028, Value(1446.0), i_89029}; call(G.hash_268, undefined, t212563, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t212561 = ({ Value t212560 = add(i_89029, Value(0.4)); add(t212560, Value((0.2 * num(({ const Value t212559[] = {sd_89028, Value(1447.0), i_89029}; call(G.hash_268, undefined, t212559, uint32_t(3)); }))))); }); (num(t212561) * G.POOL2_3507); })), Value((30.0 + (22.0 * num(({ const Value t212562[] = {sd_89028, Value(1448.0), i_89029}; call(G.hash_268, undefined, t212562, uint32_t(3)); })))))}));
}
// stadiumbowl 112332
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89159 = c[0]; Value i_89160 = c[1]; Value T6_89161 = c[2]; 
Value P15_89162 = ({ const Value t212898[] = {K2_89159, i_89160, T6_89161}; call(G.PT3_3485, undefined, t212898, uint32_t(3)); }); const Value t212899 = T6_89161; needObject(t212899); Value r4_89163 = get(t212899, NM(61), SITE(134075)); Value mat5_89164 = get(T6_89161, NM(559), SITE(134076)); double W9_89165 = 64.0; Value w_89166 = ({ const Value t212900[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_89164, undefined, t212900, uint32_t(1)); }); Value gl_89167 = ({ const Value t212901 = K2_89159; ({ const Value t212902[] = {({ const Value t212903 = K2_89159; ({ const Value t212904[] = {({ const Value t212905 = get(K2_89159, NM(207), SITE(134077)); ({ const Value t212906[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t212905, NM(193), SITE(134078), t212906, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_89159, NM(207), SITE(134079)), NM(65), SITE(134080)))))}; invoke(t212903, NM(556), SITE(134081), t212904, uint32_t(3)); }); })}; invoke(t212901, NM(555), SITE(134082), t212902, uint32_t(1)); }); });
(void)({ const Value t212907 = P15_89162; ({ const Value t212908[] = {listed({listed({Value((-W9_89165)), Value(0.0)}), listed({Value(((-W9_89165) - 3.0)), Value(14.0)}), listed({Value(((-W9_89165) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_89165 - 4.0)), Value(24.0), Value((W9_89165 + 3.0)), Value(14.0)}), listed({Value(W9_89165), Value(0.0)})}), w_89166}; invoke(t212907, NM(747), SITE(134083), t212908, uint32_t(2)); }); });
(void)({ const Value t212909 = P15_89162; ({ const Value t212910[] = {listed({listed({Value(((-W9_89165) + 5.0)), Value(3.0)}), listed({Value(((-W9_89165) + 3.0)), Value(14.0)}), listed({Value(((-W9_89165) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_89165 - 8.0)), Value(20.0), Value((W9_89165 - 3.0)), Value(14.0)}), listed({Value((W9_89165 - 5.0)), Value(3.0)})}), gl_89167}; invoke(t212909, NM(747), SITE(134084), t212910, uint32_t(2)); }); });
(void)({ const Value t212911 = P15_89162; ({ const Value t212912[] = {({ const Value t212913 = global(NM(122), SITE(134085)); ({ const Value t212914[] = {made(SHAPE(6), {Value(23.0)}), Value(function(w14743, "", 2, {Value(W9_89165)}, 2))}; invoke(t212913, NM(123), SITE(134086), t212914, uint32_t(2)); }); }), w_89166, Value(Jmax(1.4, (1.0 * num(get(P15_89162, NM(302), SITE(134087))))))}; invoke(t212911, NM(210), SITE(134088), t212912, uint32_t(3)); }); });
(void)({ const Value t212915 = P15_89162; ({ const Value t212916[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t212917[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_89164, undefined, t212917, uint32_t(1)); })}; invoke(t212915, NM(476), SITE(134089), t212916, uint32_t(5)); }); });
Value on14_89168 = ({ Value t212919 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t212919, Jmod(std::floor(num(({ double t212918 = (num(get(K2_89159, NM(502), SITE(134090))) / 6.0); add(Value(t212918), get(i_89160, NM(492), SITE(134091))); }))), 3.0)); });
(void)({ const Value t212920 = P15_89162; ({ const Value t212921[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t212922 = K2_89159; ({ const Value t212923[] = {({ const Value t212924 = K2_89159; ({ const Value t212925[] = {({ const Value t212926 = get(K2_89159, NM(207), SITE(134092)); ({ const Value t212927[] = {on14_89168}; invoke(t212926, NM(193), SITE(134093), t212927, uint32_t(1)); }); }), on14_89168, get(get(K2_89159, NM(207), SITE(134094)), NM(65), SITE(134095))}; invoke(t212924, NM(556), SITE(134096), t212925, uint32_t(3)); }); })}; invoke(t212922, NM(555), SITE(134097), t212923, uint32_t(1)); }); }), Value(false)}; invoke(t212920, NM(476), SITE(134098), t212921, uint32_t(6)); }); });
(void)({ const Value t212928 = P15_89162; ({ const Value t212929[] = {({ Value t212931 = listed({TX(13454), TX(13455), TX(13456)}); element(t212931, Jmod(std::floor(num(({ double t212930 = (num(get(K2_89159, NM(502), SITE(134099))) / 6.0); add(Value(t212930), get(i_89160, NM(492), SITE(134100))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t212932 = K2_89159; ({ const Value t212933[] = {G.WHITE18_3476, Value(0.95)}; invoke(t212932, NM(555), SITE(134101), t212933, uint32_t(2)); }); })}; invoke(t212928, NM(39), SITE(134102), t212929, uint32_t(5)); }); });
(void)({ const Value t212934[] = {K2_89159, P15_89162, i_89160, Value(((-W9_89165) - 8.0)), Value((W9_89165 + 8.0)), mat5_89164}; call(G.quay2_3490, undefined, t212934, uint32_t(6)); });
(void)({ const Value t212935 = P15_89162; ({ const Value t212936[] = {Value(((-W9_89165) - 8.0)), Value(0.0), Value(((W9_89165 * 2.0) + 16.0)), Value(1.0), ({ const Value t212937[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_89164, undefined, t212937, uint32_t(1)); })}; invoke(t212935, NM(476), SITE(134103), t212936, uint32_t(5)); }); });
for (Walk t212938(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t212938.next();) { Value x_89173 = t212938.now();
(void)({ double t212941 = (9.0 + (3.0 * num(({ const Value t212939[] = {add(x_89173, Value(90.0))}; call(r4_89163, undefined, t212939, uint32_t(1)); })))); double t212942 = double(i32(num(add(get(i_89160, NM(492), SITE(134104)), x_89173))) & i32(1023.0)); f3284(K2_89159, P15_89162, x_89173, Value(t212941), Value(t212942), ({ const Value t212940[] = {G.LEAF2_3480}; call(mat5_89164, undefined, t212940, uint32_t(1)); }), TX(2240)); });
}
double n3_89169 = ((less(get(get(K2_89159, NM(268), SITE(134105)), NM(174), SITE(134106)), Value(16.0), 1) && less(get(get(K2_89159, NM(268), SITE(134107)), NM(174), SITE(134108)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_89174 = 0.0;
for (; (e_89174 < n3_89169); (e_89174 = (e_89174 + 1.0))) {
{
Value X_89175 = ({ Value t212945 = get(i_89160, NM(103), SITE(134109)); add(t212945, Value(((num(({ const Value t212944[] = {Value((20.0 + e_89174))}; call(r4_89163, undefined, t212944, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_89176 = (num(get(i_89160, NM(493), SITE(134110))) - 1.0);
(void)({ const Value t212946 = get(K2_89159, NM(186), SITE(134111)); invoke(t212946, NM(35), SITE(134112), nullptr, uint32_t(0)); });
(void)({ const Value t212947 = get(K2_89159, NM(186), SITE(134113)); ({ const Value t212948[] = {Value(0.0), Value(({ double t212956 = ({ Value t212955 = ({ const Value t212949 = P15_89162; ({ const Value t212950[] = {Value(0.0)}; invoke(t212949, NM(560), SITE(134114), t212950, uint32_t(1)); }); }); (num(t212955) - num(({ const Value t212951 = K2_89159; ({ const Value t212952[] = {({ const Value t212953 = get(K2_89159, NM(104), SITE(134115)); ({ const Value t212954[] = {X_89175, Value(z_89176)}; invoke(t212953, NM(81), SITE(134116), t212954, uint32_t(2)); }); }), Value(z_89176)}; invoke(t212951, NM(593), SITE(134117), t212952, uint32_t(2)); }); }))); }); (t212956 + Jmod(e_89174, 3.0)); }))}; invoke(t212947, NM(187), SITE(134118), t212948, uint32_t(2)); }); });
(void)({ const Value t212957[] = {K2_89159, X_89175, Value(z_89176), ({ Value t212958 = get(i_89160, NM(492), SITE(134119)); add(t212958, Value(e_89174)); }), Value((less(({ const Value t212959[] = {Value((40.0 + e_89174))}; call(r4_89163, undefined, t212959, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t212960[] = {({ Value t212962 = get(K2_89159, NM(502), SITE(134120)); add(t212962, Value((30.0 * num(({ const Value t212961[] = {Value((60.0 + e_89174))}; call(r4_89163, undefined, t212961, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_3453, undefined, t212960, uint32_t(3)); }), 0.0)}; call(G.walk2_3427, undefined, t212957, uint32_t(6)); });
(void)({ const Value t212963 = get(K2_89159, NM(186), SITE(134121)); invoke(t212963, NM(40), SITE(134122), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_89159, NM(207), SITE(134123)), NM(65), SITE(134124)), Value(0.01), 1)) {
(void)({ const Value t212964[] = {K2_89159, ({ const Value t212965 = P15_89162; ({ const Value t212966[] = {Value((-11.0))}; invoke(t212965, NM(477), SITE(134125), t212966, uint32_t(1)); }); }), ({ const Value t212967 = P15_89162; ({ const Value t212968[] = {Value(14.0)}; invoke(t212967, NM(560), SITE(134126), t212968, uint32_t(1)); }); }), Value((26.0 * num(get(P15_89162, NM(302), SITE(134127))))), on14_89168, Value((0.35 * num(get(get(K2_89159, NM(207), SITE(134128)), NM(65), SITE(134129)))))}; call(G.glow3_3175, undefined, t212964, uint32_t(6)); });
}
return undefined;
}
// edge7 112775
Value f14783(double k_89470, double e_89471, Value sd_89455, Value i_89445, double zn_89454, double zf_89453) { Globals& G = *now_; 
double g2_89472 = ((e_89471 / 48.0) * G.TAU45_3475); double q2_89473 = (k_89470 * (1.0 + (0.12 * num(({ const Value t214013[] = {sd_89455, Value((1780.0 + double(i32(num(get(i_89445, NM(492), SITE(134676)))) & i32(63.0)))), Value((((std::cos(g2_89472) * 1.6) + 5.0) + std::sin(g2_89472)))}; call(G.noise_269, undefined, t214013, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_89472) * 46.0) * q2_89473)), ({ const Value t214014[] = {Value(zn_89454), Value(zf_89453), ({ const Value t214015[] = {Value((0.5 + ((0.5 * std::sin(g2_89472)) * q2_89473))), Value((-0.03)), Value(1.05)}; call(G.clamp4_264, undefined, t214015, uint32_t(3)); })}; call(G.mix3_265, undefined, t214014, uint32_t(3)); })});
}
// storks 113443
Value w14855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89949 = c[0]; Value q2_89950 = c[1]; Value T6_89951 = c[2]; 
Value f3_89952 = get(T6_89951, NM(204), SITE(135459)); double n3_89953 = (3.0 + double(i32((num(({ const Value t215502 = T6_89951; ({ const Value t215503[] = {Value(1.0)}; invoke(t215502, NM(61), SITE(135460), t215503, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_89954 = 0.0;
for (; (e_89954 < n3_89953); (e_89954 = (e_89954 + 1.0))) {
{
Value X_89955 = ({ Value t215508 = ({ Value t215505 = get(q2_89950, NM(103), SITE(135461)); add(t215505, Value(((e_89954 - (n3_89953 / 2.0)) * 2.1))); }); add(t215508, ({ const Value t215506 = T6_89951; ({ const Value t215507[] = {Value((e_89954 + 5.0))}; invoke(t215506, NM(61), SITE(135462), t215507, uint32_t(1)); }); })); }); Value z_89956 = ({ Value t215509 = get(q2_89950, NM(493), SITE(135463)); add(t215509, Value((Jmod(e_89954, 3.0) * 1.2))); }); const Value t215511 = listOf(({ const Value t215510[] = {K2_89949, X_89955, z_89956}; call(G.foot4_3225, undefined, t215510, uint32_t(3)); })); Value x_89957 = element(t215511, 0.0); Value y_89958 = element(t215511, 1.0); Value m3_89959 = element(t215511, 2.0); double d_89960 = (less(({ const Value t215512 = T6_89951; ({ const Value t215513[] = {Value((e_89954 + 10.0))}; invoke(t215512, NM(61), SITE(135464), t215513, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_89961 = ({ const Value t215514[] = {K2_89949, x_89957, y_89958, m3_89959, get(T6_89951, NM(190), SITE(135465)), Value(d_89960)}; call(G.pen5_3174, undefined, t215514, uint32_t(6)); }); bool dip2_89962 = (std::sin(({ double t215515 = (num(get(K2_89949, NM(502), SITE(135466))) * 0.5); (t215515 + (e_89954 * 2.0)); })) > 0.0);
(void)({ const double t215516 = 0.8; set(get(K2_89949, NM(186), SITE(135467)), NM(290), Value(t215516), SITE(135468)); t215516; });
(void)({ const Value t215517 = P15_89961; ({ const Value t215518[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t215519[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_89952, undefined, t215519, uint32_t(1)); }), Value(1.1)}; invoke(t215517, NM(210), SITE(135469), t215518, uint32_t(3)); }); });
(void)({ const Value t215520 = P15_89961; ({ const Value t215521[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t215522[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_89952, undefined, t215522, uint32_t(1)); })}; invoke(t215520, NM(747), SITE(135470), t215521, uint32_t(2)); }); });
(void)({ const Value t215523 = P15_89961; ({ const Value t215524[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t215525[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_89952, undefined, t215525, uint32_t(1)); }), Value(false)}; invoke(t215523, NM(562), SITE(135471), t215524, uint32_t(3)); }); });
if (dip2_89962) {
{
(void)({ const Value t215526 = P15_89961; ({ const Value t215527[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t215528[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89952, undefined, t215528, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89959))))}; invoke(t215526, NM(210), SITE(135472), t215527, uint32_t(3)); }); });
(void)({ const Value t215529 = P15_89961; ({ const Value t215530[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t215531[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89952, undefined, t215531, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89959))))}; invoke(t215529, NM(210), SITE(135473), t215530, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t215532 = P15_89961; ({ const Value t215533[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t215534[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_89952, undefined, t215534, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_89959))))}; invoke(t215532, NM(210), SITE(135474), t215533, uint32_t(3)); }); });
(void)({ const Value t215535 = P15_89961; ({ const Value t215536[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t215537[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_89952, undefined, t215537, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_89959))))}; invoke(t215535, NM(210), SITE(135475), t215536, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// carriage 113536
Value w14864(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90021 = c[0]; Value q2_90022 = c[1]; Value T6_90023 = c[2]; 
double dir_90024 = (less(({ const Value t215744 = T6_90023; ({ const Value t215745[] = {Value(1.0)}; invoke(t215744, NM(61), SITE(135610), t215745, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t215747 = listOf(({ const Value t215746[] = {K2_90021, T6_90023, Value(1.5), Value(36.0)}; call(G.pace3_3527, undefined, t215746, uint32_t(4)); })); Value u_90025 = element(t215747, 0.0); Value a2_90026 = element(t215747, 1.0); Value f3_90027 = get(T6_90023, NM(204), SITE(135611));
(void)({ const Value t215748[] = {K2_90021, a2_90026, Value(function(w14865, "", 0, {q2_90022, Value(dir_90024), u_90025, K2_90021, T6_90023, f3_90027}, 2))}; call(G.faded2_3528, undefined, t215748, uint32_t(3)); });
return undefined;
}
// crates 115815
Value w15070(const Call& c) { Globals& G = *now_; (void)c;     Value B14_90789 = c[0]; Value w_90790 = c[1]; Value h4_90791 = c[2]; Value sd_90792 = c[3]; 
double W9_90793 = 6.1; double H7_90794 = 2.6;
{ double x_90795 = ((-num(w_90790)) / 2.0); double i_90796 = 0.0;
for (; ({ double t217201 = x_90795; (t217201 < ((num(w_90790) / 2.0) - W9_90793)); }); (void)(x_90795 = (x_90795 + (W9_90793 + 0.3))), (i_90796 = (i_90796 + 1.0))) {
{
double n3_90797 = (1.0 + std::floor(((num(({ const Value t217202[] = {sd_90792, Value(i_90796)}; call(G.hash_268, undefined, t217202, uint32_t(2)); })) * num(h4_90791)) / H7_90794)));
{ double j_90798 = 0.0;
for (; (j_90798 < n3_90797); (j_90798 = (j_90798 + 1.0))) {
{
Value q2_90799 = ({ Value t217205 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(174.0), Value(92.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(104.0), Value(130.0), Value(104.0)})}); element(t217205, double(i32((num(({ const Value t217204[] = {sd_90792, Value(i_90796), Value(j_90798)}; call(G.hash_268, undefined, t217204, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t217206 = B14_90789; ({ const Value t217207[] = {Value(x_90795), Value((j_90798 * H7_90794)), Value(W9_90793), Value((H7_90794 - 0.1)), q2_90799}; invoke(t217206, NM(476), SITE(136488), t217207, uint32_t(5)); }); });
{ double e_90800 = 1.0;
for (; (e_90800 < 5.0); (e_90800 = (e_90800 + 1.0))) {
(void)({ const Value t217209 = B14_90789; ({ const Value t217210[] = {listed({listed({Value(({ double t217211 = x_90795; (t217211 + ((e_90800 * W9_90793) / 5.0)); })), Value(((j_90798 * H7_90794) + 0.3))}), listed({Value(({ double t217212 = x_90795; (t217212 + ((e_90800 * W9_90793) / 5.0)); })), Value((((j_90798 * H7_90794) + H7_90794) - 0.4))})}), null, Value(0.0), Value(0.3)}; invoke(t217209, NM(49), SITE(136489), t217210, uint32_t(4)); }); });
} }
}
} }
}
} }
return undefined;
}
// H7 120194
double f15347(Value u_92018) { 
return (5.1 + (0.7 * num(u_92018)));
}
Value w15347(const Call& c) { (void)c;  return Value(f15347(c[0])); }
// lander 120853
Value w15390(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92196 = c[0]; Value i_92197 = c[1]; Value T6_92198 = c[2]; 
Value P15_92199 = ({ const Value t220615[] = {K2_92196, i_92197, T6_92198}; call(G.begin2_3838, undefined, t220615, uint32_t(3)); }); Value mat5_92200 = ({ const Value t220616[] = {K2_92196, T6_92198}; call(G.matOf_3855, undefined, t220616, uint32_t(2)); }); const Value t220617 = K2_92196; needObject(t220617); Value c2_92201 = get(t220617, NM(186), SITE(138452)); Value r4_92202 = get(T6_92198, NM(61), SITE(138453));
(void)({ const Value t220618 = P15_92199; ({ const Value t220619[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t220618, NM(210), SITE(138454), t220619, uint32_t(3)); }); });
for (Walk t220620(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t220620.next();) { Value x_92203 = t220620.now();
(void)({ const Value t220621 = P15_92199; ({ const Value t220622[] = {listed({listed({Value((num(x_92203) - 0.5)), Value(0.12)}), listed({add(x_92203, Value(0.5)), Value(0.12)}), listed({add(x_92203, Value(0.3)), Value(0.0)}), listed({Value((num(x_92203) - 0.3)), Value(0.0)})}), ({ const Value t220623[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_92200, undefined, t220623, uint32_t(1)); })}; invoke(t220621, NM(562), SITE(138455), t220622, uint32_t(2)); }); });
}
(void)({ const Value t220624 = P15_92199; ({ const Value t220625[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t220626[] = {G.GOLD5_3836}; call(mat5_92200, undefined, t220626, uint32_t(1)); })}; invoke(t220624, NM(562), SITE(138456), t220625, uint32_t(2)); }); });
(void)({ const Value t220627 = P15_92199; ({ const Value t220628[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t220629 = T6_92198; ({ const Value t220630[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t220629, NM(559), SITE(138457), t220630, uint32_t(1)); }); }), Value(0.8)}; invoke(t220627, NM(210), SITE(138458), t220628, uint32_t(3)); }); });
(void)({ const Value t220631 = P15_92199; ({ const Value t220632[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t220633[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_92200, undefined, t220633, uint32_t(1)); })}; invoke(t220631, NM(562), SITE(138459), t220632, uint32_t(2)); }); });
(void)({ const Value t220634 = P15_92199; ({ const Value t220635[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t220636[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_92200, undefined, t220636, uint32_t(1)); })}; invoke(t220634, NM(562), SITE(138460), t220635, uint32_t(2)); }); });
(void)({ const Value t220637 = P15_92199; ({ const Value t220638[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t220639[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92200, undefined, t220639, uint32_t(1)); })}; invoke(t220637, NM(562), SITE(138461), t220638, uint32_t(2)); }); });
(void)({ const Value t220640 = P15_92199; ({ const Value t220641[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t220642[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_92200, undefined, t220642, uint32_t(1)); })}; invoke(t220640, NM(562), SITE(138462), t220641, uint32_t(2)); }); });
(void)({ const Value t220643 = P15_92199; ({ const Value t220644[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t220643, NM(210), SITE(138463), t220644, uint32_t(1)); }); });
(void)({ const Value t220645 = P15_92199; ({ const Value t220646[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t220647[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_92200, undefined, t220647, uint32_t(1)); }), Value(true)}; invoke(t220645, NM(349), SITE(138464), t220646, uint32_t(5)); }); });
if (less(({ const Value t220648[] = {Value(1.0)}; call(r4_92202, undefined, t220648, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t220649 = G.littles11_3860; ({ const Value t220650[] = {K2_92196, made(SHAPE(2192), {Value(function(w15391, "r", 1, {r4_92202}, 2)), get(i_92197, NM(492), SITE(138465))}), made(SHAPE(2193), {({ const Value t220651 = P15_92199; ({ const Value t220652[] = {Value(9.0)}; invoke(t220651, NM(477), SITE(138466), t220652, uint32_t(1)); }); }), ({ const Value t220653 = P15_92199; ({ const Value t220654[] = {Value(0.0)}; invoke(t220653, NM(560), SITE(138467), t220654, uint32_t(1)); }); }), get(P15_92199, NM(302), SITE(138468)), get(T6_92198, NM(49), SITE(138469))})}; invoke(t220649, NM(3348), SITE(138470), t220650, uint32_t(3)); }); });
}
for (Walk t220655(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t220655.next();) { const Value t220656 = listOf(t220655.now()); Value x_92205 = element(t220656, 0.0); Value s2_92206 = element(t220656, 1.0);
(void)({ const Value t220657[] = {K2_92196, add(get(i_92197, NM(103), SITE(138471)), x_92205), ({ Value t220658 = get(i_92197, NM(493), SITE(138472)); add(t220658, Value((less(x_92205, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t220659 = object(2); t220659->put(NM(370), Value((truthy(double(i32(num(s2_92206)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t220659, ({ const Value t220660[] = {K2_92196, get(i_92197, NM(103), SITE(138473)), add(Value(Jmod(num(get(i_92197, NM(492), SITE(138474))), 7.0)), s2_92206)}; call(G.leap2_3849, undefined, t220660, uint32_t(3)); })); Value{t220659}; })}; call(G.who_3848, undefined, t220657, uint32_t(4)); });
}
(void)({ c2_92201; undefined; });
return undefined;
}
// ropeway 121058
Value w15408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92334 = c[0]; Value i_92335 = c[1]; Value T6_92336 = c[2]; 
Value P15_92337 = ({ const Value t221065[] = {K2_92334, i_92335, T6_92336}; call(G.begin2_3838, undefined, t221065, uint32_t(3)); }); Value mat5_92338 = ({ const Value t221066[] = {K2_92334, T6_92336}; call(G.matOf_3855, undefined, t221066, uint32_t(2)); }); bool red_92339 = false; Value A3_92340 = listed({Value((-88.0)), Value(22.0)}); Value B14_92341 = listed({Value(92.0), Value(50.0)});
for (Walk t221067(listed({A3_92340, B14_92341})); t221067.next();) { const Value t221068 = listOf(t221067.now()); Value x_92343 = element(t221068, 0.0); Value h4_92344 = element(t221068, 1.0);
{
(void)({ const Value t221069 = P15_92337; ({ const Value t221070[] = {f3724(P15_92337, x_92343, 4.0, 2.0, h4_92344, 6.0), null, Value(1.0)}; invoke(t221069, NM(210), SITE(138699), t221070, uint32_t(3)); }); });
(void)({ const Value t221071 = P15_92337; ({ const Value t221072[] = {Value((num(x_92343) - 5.0)), h4_92344, Value(10.0), Value(2.4), ({ const Value t221073[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; call(mat5_92338, undefined, t221073, uint32_t(1)); })}; invoke(t221071, NM(476), SITE(138700), t221072, uint32_t(5)); }); });
(void)({ const Value t221074[] = {K2_92334, P15_92337, x_92343, add(h4_92344, Value(3.0)), ({ 0.0; undefined; }), Value(3.0), x_92343}; call(G.blinker_3856, undefined, t221074, uint32_t(7)); });
}
}

(void)({ const Value t221075 = P15_92337; ({ const Value t221076[] = {listed({({ const Value t221077 = global(NM(122), SITE(138701)); ({ const Value t221078[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w15410, "", 2, {A3_92340, B14_92341}, 2))}; invoke(t221077, NM(123), SITE(138702), t221078, uint32_t(2)); }); }), listed({listed({Value((-150.0)), Value(0.0)}), listed({element(A3_92340, 0.0), add(element(A3_92340, 1.0), Value(1.0))})}), listed({listed({Value(140.0), Value(0.0)}), listed({element(B14_92341, 0.0), add(element(B14_92341, 1.0), Value(1.0))})})}), null, Value(0.9)}; invoke(t221075, NM(210), SITE(138703), t221076, uint32_t(3)); }); });
for (Walk t221079(listed({Value(0.0), Value(1.0)})); t221079.next();) { Value o_92348 = t221079.now();
{
const Value t221082 = listOf(({ const Value t221080[] = {({ Value t221081 = get(K2_92334, NM(502), SITE(138704)); add(t221081, Value((num(o_92348) * 60.0))); }), Value((1.0 / 60.0)), Value(0.46)}; call(G.turn2_3841, undefined, t221080, uint32_t(3)); })); Value d_92349 = element(t221082, 0.0); const Value t221083 = listOf(f15409(add(Value(0.5), (truthy(o_92348) ? Value((-num(d_92349))) : d_92349)), A3_92340, B14_92341)); Value x_92350 = element(t221083, 0.0); Value y_92351 = element(t221083, 1.0); Value c2_92352 = get(K2_92334, NM(186), SITE(138705));
(void)({ const Value t221084 = P15_92337; ({ const Value t221085[] = {listed({listed({listed({x_92350, y_92351}), listed({x_92350, Value((num(y_92351) - 3.4))})})}), null, Value(1.0)}; invoke(t221084, NM(210), SITE(138706), t221085, uint32_t(3)); }); });
(void)({ const Value t221086 = P15_92337; ({ const Value t221087[] = {listed({listed({Value((num(x_92350) - 4.0)), Value((num(y_92351) - 8.0))}), listed({Value((num(x_92350) - 4.4)), Value((num(y_92351) - 4.6))}), listed({Value((num(x_92350) - 3.6)), Value((num(y_92351) - 3.4)), x_92350, Value((num(y_92351) - 3.4))}), listed({add(x_92350, Value(3.6)), Value((num(y_92351) - 3.4)), add(x_92350, Value(4.4)), Value((num(y_92351) - 4.6))}), listed({add(x_92350, Value(4.0)), Value((num(y_92351) - 8.0))})}), ({ const Value t221088[] = {(red_92339 ? listed({Value(84.0), Value(128.0), Value(140.0)}) : listed({Value(196.0), Value(98.0), Value(62.0)}))}; call(mat5_92338, undefined, t221088, uint32_t(1)); })}; invoke(t221086, NM(747), SITE(138707), t221087, uint32_t(2)); }); });
(void)({ const Value t221090 = ({ const Value t221089[] = {K2_92334, Value((0.3 + (0.2 * num(o_92348))))}; call(G.pane7_3173, undefined, t221089, uint32_t(2)); }); set(c2_92352, NM(27), t221090, SITE(138708)); t221090; });
(void)({ const Value t221091 = c2_92352; ({ const Value t221092[] = {({ const Value t221093 = P15_92337; ({ const Value t221094[] = {Value((num(x_92350) - 3.4))}; invoke(t221093, NM(477), SITE(138709), t221094, uint32_t(1)); }); }), ({ const Value t221095 = P15_92337; ({ const Value t221096[] = {Value((num(y_92351) - 4.4))}; invoke(t221095, NM(560), SITE(138710), t221096, uint32_t(1)); }); }), Value((6.8 * num(get(P15_92337, NM(302), SITE(138711))))), Value((1.9 * num(get(P15_92337, NM(302), SITE(138712)))))}; invoke(t221091, NM(46), SITE(138713), t221092, uint32_t(4)); }); });
}
}
return undefined;
}
// probe 121336
Value w15435(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92538 = c[0]; Value q2_92539 = c[1]; Value T6_92540 = c[2]; 
Value P15_92541 = ({ const Value t221595[] = {K2_92538, T6_92540}; call(G.small8_3839, undefined, t221595, uint32_t(2)); }); Value f3_92542 = get(T6_92540, NM(204), SITE(139071));
(void)({ const Value t221596 = T6_92540; ({ const Value t221597[] = {get(T6_92540, NM(7), SITE(139072)), get(T6_92540, NM(8), SITE(139073)), Value(1.3)}; invoke(t221596, NM(239), SITE(139074), t221597, uint32_t(3)); }); });
(void)({ const Value t221598 = P15_92541; ({ const Value t221599[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-1.3)), Value(0.0)})}), listed({listed({Value(0.7), Value(0.8)}), listed({Value(1.3), Value(0.0)})}), listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(0.0)})})}), null, Value(1.2)}; invoke(t221598, NM(210), SITE(139075), t221599, uint32_t(3)); }); });
(void)({ const Value t221600 = P15_92541; ({ const Value t221601[] = {listed({listed({Value((-0.9)), Value(0.8)}), listed({Value((-0.7)), Value(1.5)}), listed({Value(0.7), Value(1.5)}), listed({Value(0.9), Value(0.8)})}), ({ const Value t221602[] = {G.GOLD5_3836}; call(f3_92542, undefined, t221602, uint32_t(1)); })}; invoke(t221600, NM(562), SITE(139076), t221601, uint32_t(2)); }); });
(void)f3722(K2_92538, P15_92541, 0.0, Value(1.9), Value(0.8), Value(1.0), ({ const Value t221603[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(f3_92542, undefined, t221603, uint32_t(1)); }), undefined);
(void)({ const Value t221604 = P15_92541; ({ const Value t221605[] = {listed({listed({listed({Value(0.9), Value(1.1)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.3), Value(0.2)})})}), null, Value(1.0)}; invoke(t221604, NM(210), SITE(139077), t221605, uint32_t(3)); }); });
(void)({ const Value t221606[] = {K2_92538, P15_92541, Value((-0.5)), Value(1.62), G.CYAN2_3830, Value(((Jmod(num(({ Value t221607 = get(K2_92538, NM(502), SITE(139078)); add(t221607, get(q2_92539, NM(495), SITE(139079))); })), 1.7) < 0.25) ? 1.0 : 0.15))}; call(G.c4_3857, undefined, t221606, uint32_t(6)); });
return undefined;
}
// newyear 121766
Value w15478(const Call& c) { (void)c;     Value d_92655 = c[0]; 
return Value((less(d_92655, Value(361.0), 1) || less(d_92655, Value(8.0), 0)));
}
// function 121864
Value w15495(const Call& c) { (void)c;     Value s2_92733 = c[0]; Value q3_92734 = c[1]; 
return add(s2_92733, Value((less(({ const Value t221894 = q3_92734; ({ const Value t221895[] = {Value(0.0)}; invoke(t221894, NM(513), SITE(139195), t221895, uint32_t(1)); }); }), Value(255.0), 1) ? 1.0 : 0.52)));
}
// function 122114
Value w15530(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92993 = c[0]; 
return ({ const Value t222307[] = {add(s2_92993, Value(4.0))}; call(G.thicket_3201, undefined, t222307, uint32_t(1)); });
}
// mod2 122642
Value w15550(const Call& c) { (void)c;     Value a2_93100 = c[0]; Value n3_93101 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_93100), num(n3_93101))), n3_93101)), num(n3_93101)));
}
// flats2 123180
Value w15574(const Call& c) { Globals& G = *now_; (void)c;     Value l_93243 = restArgs(c, 0); 
return ({ Arr* t222748 = array(3); t222748->push(TX(2398)); t222748->push(G.flats__7902); spread(t222748, l_93243); const Value t222748r = call(G.whole_3962, undefined, t222748->a, uint32_t(t222748->n)); keep(t222748); t222748r; });
}
// bath2 124512
Value w15629(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93505 = c[0]; Value i_93506 = c[1]; Value T6_93507 = c[2]; 
return ({ Value t223174 = ({ const Value t223173[] = {K2_93505, T6_93507}; call(G.at10_4012, undefined, t223173, uint32_t(2)); }); f3939(K2_93505, t223174, 0.0, 12.0, get(i_93506, NM(492), SITE(139765))); });
}
// yy 125043
double f15646(double u_93648, Box* q2_93646) { 
return ((16.6 - (num(q2_93646->v) * 3.4)) - (5.0 * std::sin((u_93648 * M_PI))));
}
// kiln 125208
Value w15665(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93776 = c[0]; Value i_93777 = c[1]; Value T6_93778 = c[2]; 
Value P15_93779 = ({ const Value t223939[] = {K2_93776, T6_93778}; call(G.at10_4012, undefined, t223939, uint32_t(2)); }); Value f3_93780 = ({ const Value t223940[] = {K2_93776}; call(G.near6_3171, undefined, t223940, uint32_t(1)); }); Value s2_93781 = get(i_93777, NM(492), SITE(140174)); double n3_93782 = 6.0;
(void)({ const Value t223941 = P15_93779; ({ const Value t223942[] = {listed({listed({Value((-15.0)), Value((-1.5))}), listed({Value((-10.0)), Value((-0.4)), Value((-4.0)), Value(1.6)}), listed({Value(6.0), Value(5.4), Value(13.0), Value(5.6)}), listed({Value(18.0), Value(5.6), Value(26.0), Value((-1.5))})}), ({ const Value t223943[] = {listed({Value(92.0), Value(106.0), Value(69.0)})}; call(f3_93780, undefined, t223943, uint32_t(1)); })}; invoke(t223941, NM(747), SITE(140175), t223942, uint32_t(2)); }); });
(void)({ const Value t223944 = P15_93779; ({ const Value t223945[] = {listed({listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-24.0)), Value(3.0)})}), listed({listed({Value((-19.5)), Value(0.0)}), listed({Value((-19.5)), Value(3.0)})}), listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)})})}), ({ const Value t223946[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93780, undefined, t223946, uint32_t(1)); }), Value(1.2)}; invoke(t223944, NM(210), SITE(140176), t223945, uint32_t(3)); }); });
{ double e_93783 = (n3_93782 - 1.0);
for (; (e_93783 >= 0.0); (e_93783 = (e_93783 - 1.0))) {
{
double a2_93784 = ((-9.0) + (e_93783 * 3.6)); double y_93785 = (e_93783 * 1.1);
(void)({ const Value t223948 = P15_93779; ({ const Value t223949[] = {listed({listed({Value((a2_93784 - 2.0)), Value((y_93785 - 1.0))}), listed({Value((a2_93784 - 2.0)), Value((y_93785 + 1.6)), Value((a2_93784 - 1.0)), Value((y_93785 + 2.4))}), listed({Value((a2_93784 + 0.4)), Value((y_93785 + 3.2)), Value((a2_93784 + 1.7)), Value((y_93785 + 2.2))}), listed({Value((a2_93784 + 2.6)), Value((y_93785 + 1.2)), Value((a2_93784 + 2.6)), Value((y_93785 - 1.0))})}), ({ const Value t223950[] = {listed({Value(172.0), Value(120.0), Value(92.0)})}; call(f3_93780, undefined, t223950, uint32_t(1)); })}; invoke(t223948, NM(747), SITE(140177), t223949, uint32_t(2)); }); });
(void)({ const Value t223951 = P15_93779; ({ const Value t223952[] = {listed({listed({Value((a2_93784 - 0.5)), Value((y_93785 - 0.4))}), listed({Value((a2_93784 - 0.5)), Value((y_93785 + 0.8)), Value((a2_93784 + 0.2)), Value((y_93785 + 0.9))}), listed({Value((a2_93784 + 0.9)), Value((y_93785 + 0.8)), Value((a2_93784 + 0.9)), Value((y_93785 - 0.4))})}), ({ const Value t223953 = K2_93776; ({ const Value t223954[] = {({ const Value t223955 = K2_93776; ({ const Value t223956[] = {({ const Value t223957 = get(K2_93776, NM(207), SITE(140178)); ({ const Value t223958[] = {listed({Value(60.0), Value(44.0), Value(38.0)})}; invoke(t223957, NM(193), SITE(140179), t223958, uint32_t(1)); }); }), listed({Value(255.0), Value(130.0), Value(50.0)}), Value((less(({ const Value t223959 = T6_93778; ({ const Value t223960[] = {Value(1.0)}; invoke(t223959, NM(61), SITE(140180), t223960, uint32_t(1)); }); }), Value(0.5), 0) ? 0.75 : 0.1))}; invoke(t223955, NM(556), SITE(140181), t223956, uint32_t(3)); }); })}; invoke(t223953, NM(555), SITE(140182), t223954, uint32_t(1)); }); })}; invoke(t223951, NM(747), SITE(140183), t223952, uint32_t(2)); }); });
}
} }
(void)({ const Value t223961 = P15_93779; ({ const Value t223962[] = {listed({listed({Value((-13.0)), Value(5.4)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(13.0), Value(11.8)}), listed({Value(14.0), Value(10.8)})}), ({ const Value t223963[] = {listed({Value(98.0), Value(94.0), Value(92.0)})}; call(f3_93780, undefined, t223963, uint32_t(1)); })}; invoke(t223961, NM(562), SITE(140184), t223962, uint32_t(2)); }); });
(void)({ const Value t223964 = P15_93779; ({ const Value t223965[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(5.6)})}), listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-4.0)), Value(7.0)})}), listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(9.0)})}), listed({listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(11.0)})})}), ({ const Value t223966[] = {element(G.WOOD5_4001, 0.0)}; call(f3_93780, undefined, t223966, uint32_t(1)); }), Value(1.4)}; invoke(t223964, NM(210), SITE(140185), t223965, uint32_t(3)); }); });
(void)({ const Value t223967 = P15_93779; ({ const Value t223968[] = {Value(13.0), Value(4.0), Value(2.6), Value(13.0), ({ const Value t223969[] = {listed({Value(164.0), Value(104.0), Value(82.0)})}; call(f3_93780, undefined, t223969, uint32_t(1)); })}; invoke(t223967, NM(476), SITE(140186), t223968, uint32_t(5)); }); });
(void)({ const Value t223970[] = {K2_93776, P15_93779, Value(14.3), Value(17.0), Value(1.3), Value(12.0), Value(0.8), s2_93781, listed({Value(120.0), Value(116.0), Value(112.0)})}; call(G.steam_3953, undefined, t223970, uint32_t(9)); });
{ double y_93786 = 0.0;
for (; (y_93786 < 3.0); (y_93786 = (y_93786 + 1.0))) {
{
(void)({ const Value t223972 = P15_93779; ({ const Value t223973[] = {Value((-24.0)), Value((0.5 + (y_93786 * 0.9))), Value(9.0), Value(0.1), ({ const Value t223974[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_93780, undefined, t223974, uint32_t(1)); }), Value(false)}; invoke(t223972, NM(476), SITE(140187), t223973, uint32_t(6)); }); });
{ double e_93787 = 0.0;
for (; (e_93787 < 10.0); (e_93787 = (e_93787 + 1.0))) {
(void)({ const Value t223976 = P15_93779; ({ const Value t223977[] = {listed({listed({Value(((-23.7) + (e_93787 * 0.9))), Value((0.6 + (y_93786 * 0.9)))}), listed({Value(((-23.9) + (e_93787 * 0.9))), Value((1.0 + (y_93786 * 0.9))), Value(((-23.5) + (e_93787 * 0.9))), Value((1.15 + (y_93786 * 0.9)))}), listed({Value(((-23.2) + (e_93787 * 0.9))), Value((1.15 + (y_93786 * 0.9)))}), listed({Value(((-22.9) + (e_93787 * 0.9))), Value((1.0 + (y_93786 * 0.9))), Value(((-23.1) + (e_93787 * 0.9))), Value((0.6 + (y_93786 * 0.9)))})}), ({ const Value t223978[] = {({ Value t223981 = listed({listed({Value(120.0), Value(146.0), Value(140.0)}), listed({Value(146.0), Value(96.0), Value(66.0)}), listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(70.0), Value(88.0), Value(120.0)})}); element(t223981, ({ const Value t223979[] = {add(Value(({ double t223980 = (e_93787 * 3.0); (t223980 + y_93786); })), s2_93781), Value(4.0)}; call(G.mod2_3958, undefined, t223979, uint32_t(2)); })); })}; call(f3_93780, undefined, t223978, uint32_t(1)); }), Value(false)}; invoke(t223976, NM(747), SITE(140188), t223977, uint32_t(3)); }); });
} }
}
} }
return undefined;
}
// function 125403
Value w15680(const Call& c) { (void)c;     Value __93923 = c[0]; Value q2_93924 = c[1]; 
return listed({listed({Value(((-10.0) + (num(q2_93924) * 2.5))), Value(0.5)}), listed({Value(((-9.4) + (num(q2_93924) * 2.5))), Value(0.9)})});
}
// function 125536
Value w15692(const Call& c) { (void)c;   const double w_94006 = num(c.fn->held_()[0]);  Value __94011 = c[0]; Value e_94012 = c[1]; 
return listed({listed({Value((((-w_94006) / 2.0) + ((num(e_94012) * w_94006) / 5.0))), Value(4.1)}), listed({Value((((-w_94006) / 2.0) + ((num(e_94012) * w_94006) / 5.0))), Value(7.1)})});
}
// g 125664
double f15706(double x_94111) { 
return (((66.0 * std::exp((-Jpow(((x_94111 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_94111 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// tint 126023
Value w15728(const Call& c) { (void)c;   const Value f3_94254 = c.fn->held_()[0];  Value q2_94259 = c[0]; 
return (((equal(Value(kindOf(q2_94259)), TX(523)) && equal(element(q2_94259, 0.0), TX(1788))) && equal(lengthOf(q2_94259, SITE(140905)), Value(7.0))) ? ({ const Value t225354[] = {f15726(q2_94259)}; call(f3_94254, undefined, t225354, uint32_t(1)); }) : q2_94259);
}
// z 127497
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value X_95173 = c[0]; 
return Value((equal(get(get(X_95173, NM(329), SITE(142369)), NM(256), SITE(142370)), TX(2392)) ? 60.0 : G.FZ_3957));
}
// alp 127583
Value w15907(const Call& c) { Globals& G = *now_; (void)c;     Value X_95282 = c[0]; Value z_95283 = c[1]; Value base11_95284 = c[2]; Value k_95285 = c[3]; Value sd_95286 = c[4]; 
Value n3_95287 = ({ const Value t228046[] = {sd_95286, k_95285, X_95282, Value(((num(z_95283) * 0.42) + 230.0)), Value(((num(z_95283) * 0.15) + 70.0)), Value(((num(z_95283) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228046, uint32_t(6)); }); double off3_95288 = Jmax(0.0, (num(z_95283) - 38.0)); Value open11_95289 = ({ const Value t228047[] = {z_95283, Value(function(w15908, "", 1, {sd_95286, X_95282}, 2))}; call(G.softly2_4116, undefined, t228047, uint32_t(2)); }); Value r4_95290 = ({ const Value t228048[] = {sd_95286, add(k_95285, Value(100.0)), X_95282, Value(((num(z_95283) * 0.24) + 420.0))}; call(G.ribs2_4103, undefined, t228048, uint32_t(4)); });
if (less(z_95283, Value(60.0), 0)) {
return Value((num(base11_95284) - ((off3_95288 * 0.3) * num(open11_95289))));
}
Value hill2_95291 = add(base11_95284, Value(((Jmin(off3_95288, 1000.0) * 0.5) * ({ double t228049 = (0.45 + (0.8 * num(r4_95290))); (t228049 + (0.3 * num(n3_95287))); })))); double out10_95292 = (less(z_95283, Value(1500.0), 0) ? (num(base11_95284) - (Jmin((off3_95288 * 0.5), 260.0) * (0.8 + (0.4 * num(n3_95287))))) : ({ double t228052 = ({ double t228051 = ({ double t228050 = (num(base11_95284) - 260.0); (t228050 + (640.0 * num(r4_95290))); }); (t228051 + (less(z_95283, Value(5000.0), 1) ? (260.0 * num(r4_95290)) : 0.0)); }); (t228052 + (less(z_95283, Value(12000.0), 1) ? (500.0 * num(r4_95290)) : 0.0)); }));
return Value(Jmax(1.0, num(({ const Value t228053[] = {hill2_95291, Value(out10_95292), open11_95289}; call(G.mix3_265, undefined, t228053, uint32_t(3)); }))));
}
// species 127751
Value w15915(const Call& c) { (void)c;     Value r4_95302 = c[0]; 
return (less(r4_95302, Value(0.5), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : (less(r4_95302, Value(0.78), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95302, Value(0.9), 0) ? listed({TX(2576), Value(8.0), Value(13.0)}) : listed({TX(1820), Value(5.0), Value(8.0)}))));
}
// back 128347
Value w15940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95368 = c[0]; 
while (less(get(self, NM(302), SITE(142498)), m3_95368, 1)) {
{
double N8_95369 = 1000.0; double m0_95370 = (num(get(self, NM(302), SITE(142499))) - N8_95369);
if (less(add(get(self, NM(171), SITE(142500)), Value(m0_95370)), Value(1.0), 0)) {
(void)({ const Value t228241 = self; ({ const Value t228242[] = {Value((N8_95369 + (G.BLOCK2_4131 * 4.0))), Value(0.0)}; invoke(t228241, NM(673), SITE(142501), t228242, uint32_t(2)); }); });
}
Value i0_95371 = add(get(self, NM(171), SITE(142502)), Value(m0_95370)); Value s2_95372 = ({ Value t228243 = get(self, NM(486), SITE(142503)); add(t228243, Value((m0_95370 * G.STEP9_4130))); });
(void)({ const Value t228244 = ({ const Value t228248 = self; ({ const Value t228249[] = {s2_95372}; invoke(t228248, NM(1134), SITE(142506), t228249, uint32_t(1)); }); }); const Value t228245 = listOf(t228244); ({ const Value t228246 = element(t228245, 0.0); put(get(self, NM(1502), SITE(142504)), i0_95371, t228246); t228246; }); ({ const Value t228247 = element(t228245, 1.0); put(get(self, NM(1195), SITE(142505)), i0_95371, t228247); t228247; }); t228244; });
{ double n3_95373 = 1.0;
for (; (n3_95373 < N8_95369); (n3_95373 = (n3_95373 + 1.0))) {
{
Value i_95374 = add(i0_95371, Value(n3_95373));
Value a0_95375 = ({ Value t228251 = get(self, NM(1502), SITE(142507)); element(t228251, (num(i_95374) - 1.0)); }); Value want_95376 = ({ const Value t228252 = self; ({ const Value t228253[] = {add(s2_95372, Value(({ double t228254 = n3_95373; (t228254 * G.STEP9_4130); })))}; invoke(t228252, NM(3374), SITE(142508), t228253, uint32_t(1)); }); }); Value was_95377 = ({ const Value t228255 = self; ({ const Value t228256[] = {Value(({ Value t228258 = add(s2_95372, Value(({ double t228257 = n3_95373; (t228257 * G.STEP9_4130); }))); (num(t228258) - G.STEP9_4130); }))}; invoke(t228255, NM(3374), SITE(142509), t228256, uint32_t(1)); }); });
(void)({ Value t228263 = get(self, NM(1195), SITE(142512)); ({ const Value t228262 = (truthy(get(self, NM(1746), SITE(142511))) ? ({ const Value t228259[] = {a0_95375, want_95376, was_95377}; call(G.steer2_4142, undefined, t228259, uint32_t(3)); }) : ({ const Value t228260[] = {({ Value t228261 = get(self, NM(1195), SITE(142510)); element(t228261, (num(i_95374) - 1.0)); }), a0_95375, want_95376, was_95377}; call(G.turn3_4136, undefined, t228260, uint32_t(4)); })); put(t228263, i_95374, t228262); t228262; }); });
(void)({ Value t228268 = get(self, NM(1502), SITE(142515)); ({ const Value t228267 = ({ Value t228266 = ({ Value t228264 = get(self, NM(1502), SITE(142513)); element(t228264, (num(i_95374) - 1.0)); }); add(t228266, Value(({ Value t228265 = element(get(self, NM(1195), SITE(142514)), i_95374); (num(t228265) * G.STEP9_4130); }))); }); put(t228268, i_95374, t228267); t228267; }); });
}
} }
{ Value i_95378 = add(i0_95371, Value(N8_95369));
for (; less(i_95378, i0_95371, 1); (i_95378 = Value((num(i_95378) - 1.0)))) {
{
double a2_95379 = (num(({ Value t228272 = ({ Value t228270 = get(self, NM(1502), SITE(142516)); element(t228270, i_95378); }); add(t228272, ({ Value t228271 = get(self, NM(1502), SITE(142517)); element(t228271, (num(i_95378) - 1.0)); })); })) / 2.0);
(void)({ Value t228276 = get(self, NM(477), SITE(142519)); double t228277 = (num(i_95378) - 1.0); ({ const double t228275 = ({ Value t228274 = ({ Value t228273 = get(self, NM(477), SITE(142518)); element(t228273, i_95378); }); (num(t228274) - (std::sin(a2_95379) * G.STEP9_4130)); }); put(t228276, Value(t228277), Value(t228275)); t228275; }); });
(void)({ Value t228281 = get(self, NM(867), SITE(142521)); double t228282 = (num(i_95378) - 1.0); ({ const Value t228280 = ({ Value t228279 = ({ Value t228278 = get(self, NM(867), SITE(142520)); element(t228278, i_95378); }); add(t228279, Value((std::cos(a2_95379) * G.STEP9_4130))); }); put(t228281, Value(t228282), t228280); t228280; }); });
if (truthy(get(self, NM(1746), SITE(142522)))) {
{
(void)({ Value t228286 = get(self, NM(876), SITE(142524)); double t228287 = (num(i_95378) - 1.0); ({ const double t228285 = ({ Value t228284 = ({ Value t228283 = get(self, NM(876), SITE(142523)); element(t228283, i_95378); }); (num(t228284) - (a2_95379 * G.STEP9_4130)); }); put(t228286, Value(t228287), Value(t228285)); t228285; }); });
(void)({ Value t228299 = get(self, NM(1253), SITE(142529)); double t228300 = (num(i_95378) - 1.0); ({ const double t228298 = ({ double t228297 = ({ Value t228291 = ({ Value t228288 = get(self, NM(1253), SITE(142525)); element(t228288, i_95378); }); (num(t228291) - ({ Value t228290 = ({ Value t228289 = get(self, NM(876), SITE(142526)); element(t228289, (num(i_95378) - 1.0)); }); (num(t228290) * G.STEP9_4130); })); }); (t228297 - (({ double t228296 = ({ Value t228295 = ({ double t228294 = (2.0 * num(({ Value t228292 = get(self, NM(1502), SITE(142527)); element(t228292, (num(i_95378) - 1.0)); }))); add(Value(t228294), ({ Value t228293 = get(self, NM(1502), SITE(142528)); element(t228293, i_95378); })); }); (num(t228295) * G.STEP9_4130); }); (t228296 * G.STEP9_4130); }) / 6.0)); }); put(t228299, Value(t228300), Value(t228298)); t228298; }); });
(void)({ Value t228308 = get(self, NM(1071), SITE(142533)); double t228309 = (num(i_95378) - 1.0); ({ const double t228307 = ({ Value t228306 = ({ Value t228301 = get(self, NM(1071), SITE(142530)); element(t228301, i_95378); }); (num(t228306) - ({ double t228305 = (num(({ Value t228304 = ({ Value t228302 = get(self, NM(477), SITE(142531)); element(t228302, i_95378); }); add(t228304, ({ Value t228303 = get(self, NM(477), SITE(142532)); element(t228303, (num(i_95378) - 1.0)); })); })) / 2.0); (t228305 * G.STEP9_4130); })); }); put(t228308, Value(t228309), Value(t228307)); t228307; }); });
(void)({ Value t228317 = get(self, NM(789), SITE(142537)); double t228318 = (num(i_95378) - 1.0); ({ const double t228316 = ({ Value t228315 = ({ Value t228310 = get(self, NM(789), SITE(142534)); element(t228310, i_95378); }); (num(t228315) - ({ double t228314 = (num(({ Value t228313 = ({ Value t228311 = get(self, NM(867), SITE(142535)); element(t228311, i_95378); }); add(t228313, ({ Value t228312 = get(self, NM(867), SITE(142536)); element(t228312, (num(i_95378) - 1.0)); })); })) / 2.0); (t228314 * G.STEP9_4130); })); }); put(t228317, Value(t228318), Value(t228316)); t228316; }); });
}
}
}
} }
(void)({ const double t228319 = m0_95370; set(self, NM(302), Value(t228319), SITE(142538)); t228319; });
}
}
return undefined;
}
// function 128899
Value w16015(const Call& c) { (void)c;   const Value faces3_95723 = c.fn->held_()[0];  Value g_95732 = c[0]; Value i_95733 = c[1]; 
if (truthy(get(g_95732, NM(1969), SITE(143068)))) {
(void)({ const Value t228944 = get(g_95732, NM(1969), SITE(143069)); put(faces3_95723, i_95733, t228944); t228944; });
}
return undefined;
}
// closeTo 129063
Value w16028(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95771 = c[0]; Value X_95772 = c[1]; Value z_95773 = c[2]; Value side8_95774 = c[3]; 
return Value(((less(z_95773, Value(57.0), 2) && less(z_95773, add(({ const Value t228981[] = {get(sc_95771, NM(4), SITE(143096)), X_95772, side8_95774}; call(G.tarAt_1498, undefined, t228981, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2057(get(sc_95771, NM(4), SITE(143106)), X_95772, side8_95774)) ? less(z_95773, add(({ const Value t228982[] = {get(sc_95771, NM(4), SITE(143097)), X_95772, side8_95774}; call(G.tarAt_1498, undefined, t228982, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_95771, NM(4), SITE(143098)), NM(104), SITE(143099)), NM(80), SITE(143100)), TX(560)) || equal(get(get(get(sc_95771, NM(4), SITE(143101)), NM(104), SITE(143102)), NM(80), SITE(143103)), TX(509))) && less(({ const Value t228983 = get(sc_95771, NM(4), SITE(143104)); ({ const Value t228984[] = {X_95772, Value(function(w16029, "", 1, {}, 2))}; invoke(t228983, NM(267), SITE(143105), t228984, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// head6 130900
Value f16115(double d_96245, double k_96246, Value a2_96190, double s2_96203, double o_96204, Value g_96205, Value red_96196, Value L5_96188) { Globals& G = *now_; 
Value c2_96248 = ({ const Value t229647[] = {red_96196, Value(k_96246)}; call(G.dim6_4271, undefined, t229647, uint32_t(2)); }); Value l_96249 = listed({f16116(1.5, 10.6, a2_96190, s2_96203, d_96245, o_96204, g_96205), f16116(1.5, 12.2, a2_96190, s2_96203, d_96245, o_96204, g_96205), f16116((-1.6), 12.2, a2_96190, s2_96203, d_96245, o_96204, g_96205), f16116((-1.6), 10.6, a2_96190, s2_96203, d_96245, o_96204, g_96205)});
(void)({ const Value t229648 = L5_96188; ({ Arr* t229649 = array(3); spread(t229649, ((k_96246 == 1.0) ? ({ const Value t229650 = l_96249; invoke(t229650, NM(59), SITE(143479), nullptr, uint32_t(0)); }) : l_96249)); t229649->push(c2_96248); t229649->push(Value(3.0)); const Value t229649r = invoke(t229648, NM(1749), SITE(143480), t229649->a, uint32_t(t229649->n)); keep(t229649); t229649r; }); });
Value t_96250 = listed({f16116((-1.6), 9.9, a2_96190, s2_96203, d_96245, o_96204, g_96205), f16116((-1.6), 12.9, a2_96190, s2_96203, d_96245, o_96204, g_96205), f16116((-3.6), 11.4, a2_96190, s2_96203, d_96245, o_96204, g_96205), f16116((-3.6), 11.4, a2_96190, s2_96203, d_96245, o_96204, g_96205)});
(void)({ const Value t229651 = L5_96188; ({ Arr* t229652 = array(3); spread(t229652, ((k_96246 == 1.0) ? t_96250 : listed({element(t_96250, 1.0), element(t_96250, 0.0), element(t_96250, 2.0), element(t_96250, 3.0)}))); t229652->push(c2_96248); t229652->push(Value(3.0)); const Value t229652r = invoke(t229651, NM(1749), SITE(143481), t229652->a, uint32_t(t229652->n)); keep(t229652); t229652r; }); });
return undefined;
}
// back6 130912
Value f16119(Value x_96271, Value W9_96260) { Globals& G = *now_; 
return ({ const Value t229740[] = {Value(18.6), Value(16.2), Value(({ double t229742 = (num(x_96271) - num(get(W9_96260, NM(6), SITE(143527)))); (t229742 / ({ Value t229741 = get(W9_96260, NM(390), SITE(143528)); (num(t229741) - num(get(W9_96260, NM(6), SITE(143529)))); })); }))}; call(G.mix3_265, undefined, t229740, uint32_t(3)); });
}
// rope2 133561
Value w16329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97577 = c[0]; Value a2_97578 = c[1]; Value b_97579 = c[2]; Value d_97580 = c[3]; 
{ double X_97581 = (std::ceil((num(a2_97578) / 4.0)) * 4.0);
for (; less(Value(X_97581), b_97579, 0); (void)(X_97581 = (X_97581 + 4.0))) {
{
(void)({ const Value t231812 = K2_97577; ({ const Value t231813[] = {Value(X_97581), d_97580, Value(0.0), Value(1.05), Value(0.05), get(G.C2_4379, NM(53), SITE(144586))}; invoke(t231812, NM(725), SITE(144587), t231813, uint32_t(6)); }); });
(void)({ const Value t231814 = K2_97577; ({ const Value t231815[] = {Value(X_97581), Value(0.95), d_97580, Value((X_97581 + 2.0)), Value(0.84), d_97580, Value(0.03), get(G.C2_4379, NM(613), SITE(144588))}; invoke(t231814, NM(146), SITE(144589), t231815, uint32_t(8)); }); });
(void)({ const Value t231816 = K2_97577; ({ const Value t231817[] = {Value((X_97581 + 2.0)), Value(0.84), d_97580, Value((X_97581 + 4.0)), Value(0.95), d_97580, Value(0.03), get(G.C2_4379, NM(613), SITE(144590))}; invoke(t231816, NM(146), SITE(144591), t231817, uint32_t(8)); }); });
}
} }
return undefined;
}
// function 136095
Value w16516(const Call& c) { (void)c;     Value f3_98488 = c[0]; 
return get(f3_98488, NM(1788), SITE(146043));
}
// function 136103
Value w16524(const Call& c) { (void)c;     Value f3_98496 = c[0]; 
return add(get(f3_98496, NM(1788), SITE(146049)), Value(1.36));
}
// function 136407
Value w16590(const Call& c) { (void)c;     Value e_98927 = c[0]; 
return Value(({ Value t234803 = element(e_98927, 1.0); less(t234803, element(e_98927, 0.0), 1); }));
}
// function 136526
Value w16623(const Call& c) { (void)c;   const Value o_99082 = c.fn->held_()[0]; const double e_99086 = num(c.fn->held_()[1]);  Value f3_99095 = c[0]; 
return add(({ const Value t235027[] = {f3_99095}; call(o_99082, undefined, t235027, uint32_t(1)); }), Value(e_99086));
}
// molten 136549
Value w16635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99134 = c[0]; Value h4_99135 = c[1]; Value Q6_99136 = c[2]; Value l_99137 = c[3]; const Value t235063 = c[4]; needObject(t235063); Value z_99138 = get(t235063, NM(493), SITE(146503)); 
const Value t235064 = k_99134; needObject(t235064); Value F6_99139 = get(t235064, NM(586), SITE(146504)); Value pt_99140 = get(t235064, NM(3428), SITE(146505)); Value band7_99141 = get(t235064, NM(417), SITE(146506)); Value o_99142 = Value(function(w16636, "o", 1, {Q6_99136, z_99138, self}, 2)); Value m3_99143 = ({ const Value t235065 = l_99137; ({ const Value t235066[] = {Value(function(w16637, "", 1, {h4_99135}, 2))}; invoke(t235065, NM(70), SITE(146507), t235066, uint32_t(1)); }); });
if (less(lengthOf(m3_99143, SITE(146508)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t235067[] = {m3_99143, Value(function(w16638, "", 1, {o_99142}, 2)), Value(0.1), Value(function(w16639, "", 1, {o_99142}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band7_99141, undefined, t235067, uint32_t(7)); });
(void)({ const Value t235068[] = {m3_99143, Value(function(w16640, "", 1, {o_99142}, 2)), Value(0.16), Value(function(w16641, "", 1, {o_99142}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band7_99141, undefined, t235068, uint32_t(7)); });
for (Walk t235069(listed({Value((-3.6)), Value(3.6)})); t235069.next();) { Value e_99150 = t235069.now();
{
(void)({ const Value t235070[] = {m3_99143, Value(function(w16642, "", 1, {o_99142, e_99150}, 2)), Value((-0.3)), Value(function(w16643, "", 1, {o_99142, e_99150}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3433), SITE(146509))}; call(band7_99141, undefined, t235070, uint32_t(7)); });
(void)({ const Value t235071[] = {m3_99143, Value(function(w16644, "", 1, {o_99142, e_99150}, 2)), Value(0.9), Value(function(w16645, "", 1, {o_99142, e_99150}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3433), SITE(146510))}; call(band7_99141, undefined, t235071, uint32_t(7)); });
}
}
if (truthy(get(self, NM(211), SITE(146511)))) {
{ double i_99155 = 0.0;
for (; ({ double t235073 = (i_99155 + 1.0); less(Value(t235073), lengthOf(m3_99143, SITE(146512)), 0); }); (i_99155 = (i_99155 + 1.0))) {
{
Value f3_99156 = ({ const Value t235074[] = {element(m3_99143, i_99155)}; call(F6_99139, undefined, t235074, uint32_t(1)); }); Value g_99157 = ({ const Value t235075[] = {element(m3_99143, (i_99155 + 1.0))}; call(F6_99139, undefined, t235075, uint32_t(1)); });
(void)({ const Value t235076 = self; ({ const Value t235077[] = {({ const Value t235078[] = {f3_99156, ({ const Value t235079[] = {f3_99156}; call(o_99142, undefined, t235079, uint32_t(1)); }), Value(0.0)}; call(pt_99140, undefined, t235078, uint32_t(3)); }), ({ const Value t235080[] = {g_99157, ({ const Value t235081[] = {g_99157}; call(o_99142, undefined, t235081, uint32_t(1)); }), Value(0.0)}; call(pt_99140, undefined, t235080, uint32_t(3)); }), ({ const Value t235082[] = {g_99157, ({ const Value t235083[] = {g_99157}; call(o_99142, undefined, t235083, uint32_t(1)); }), Value(26.0)}; call(pt_99140, undefined, t235082, uint32_t(3)); }), ({ const Value t235084[] = {f3_99156, ({ const Value t235085[] = {f3_99156}; call(o_99142, undefined, t235085, uint32_t(1)); }), Value(26.0)}; call(pt_99140, undefined, t235084, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t235076, NM(1052), SITE(146513), t235077, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 136896
Value w16702(const Call& c) { (void)c;     Value e_99453 = c[0]; 
return Value((({ Value t235524 = element(e_99453, 1.0); (num(t235524) - num(element(e_99453, 0.0))); }) > 1.8));
}
// u 136976
double f16712(Value m3_99519, Value d_99498, Value e_99497, Value N8_99488) { 
return (num(({ Value t235658 = get(d_99498, NM(7), SITE(147067)); add(t235658, Value(({ double t235657 = ({ Value t235656 = (truthy(get(e_99497, NM(1192), SITE(147070))) ? Value((num(({ Value t235655 = element(get(d_99498, NM(476), SITE(147068)), 0.0); add(t235655, element(get(d_99498, NM(476), SITE(147069)), 2.0)); })) - num(m3_99519))) : m3_99519); (num(t235656) - num(element(get(d_99498, NM(476), SITE(147071)), 0.0))); }); (t235657 * num(get(d_99498, NM(806), SITE(147072)))); }))); })) / num(N8_99488));
}
// chute 138497
Value w16794(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_8119;
}
// function 138667
Value w16817(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_99842 = c.fn->held_()[0]; const Value Q6_99841 = c.fn->held_()[1]; const Value dt_99836 = c.fn->held_()[2];  Value i_99850 = c[0]; 
return ({ const Value t236136[] = {element(get(P15_99842, NM(140), SITE(147454)), i_99850), element(get(Q6_99841, NM(140), SITE(147455)), i_99850), Value(f16815(11.0, dt_99836))}; call(G.mix9_4541, undefined, t236136, uint32_t(3)); });
}
// over 139354
Value w16844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100000 = c[0]; 
return Value(({ Value t236591 = ({ const Value t236590 = get(q2_100000, NM(302), SITE(147718)); truthy(t236590) ? t236590 : Value(0.0); }); Jmin(num(t236591), G.WAY4_4595); }));
}
// toFro3 140823
Value w16898(const Call& c) { (void)c;     Value X_100148 = c[0]; 
double m3_100149 = Jmod((Jmod(num(X_100148), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100149 > 4000.0) ? (8000.0 - m3_100149) : m3_100149));
}
// bankAt 141282
Value w16954(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100461 = c[0]; Value side8_100462 = c[1]; Value o_100463 = c[2]; Value X_100464 = c[3]; 
Value C7_100465 = get(self, NM(1726), SITE(148537));
(void)({ const Value t237604 = null; set(C7_100465, NM(60), t237604, SITE(148538)); t237604; });
Value h4_100466 = ({ const Value t237605 = self; ({ const Value t237606[] = {p_100461, side8_100462, o_100463, X_100464}; invoke(t237605, NM(1264), SITE(148539), t237606, uint32_t(4)); }); }); Value A3_100467 = get(C7_100465, NM(60), SITE(148540)); Value B14_100468 = get(C7_100465, NM(129), SITE(148541)); Value j_100469 = get(C7_100465, NM(632), SITE(148542)); Value v_100470 = get(C7_100465, NM(296), SITE(148543)); Value u_100471 = get(C7_100465, NM(125), SITE(148544));
if (truthy(({ const bool t237607 = (!truthy(A3_100467) || !truthy(B14_100468)); t237607 ? Value(t237607) : get(self, NM(606), SITE(148545)); }))) {
return h4_100466;
}
Value wets_100472 = listed({({ const Value t237608 = self; ({ const Value t237609[] = {A3_100467, side8_100462, j_100469}; invoke(t237608, NM(3479), SITE(148546), t237609, uint32_t(3)); }); }), ({ const Value t237610 = self; ({ const Value t237611[] = {A3_100467, side8_100462, add(j_100469, Value(1.0))}; invoke(t237610, NM(3479), SITE(148547), t237611, uint32_t(3)); }); }), ({ const Value t237612 = self; ({ const Value t237613[] = {B14_100468, side8_100462, j_100469}; invoke(t237612, NM(3479), SITE(148548), t237613, uint32_t(3)); }); }), ({ const Value t237614 = self; ({ const Value t237615[] = {B14_100468, side8_100462, add(j_100469, Value(1.0))}; invoke(t237614, NM(3479), SITE(148549), t237615, uint32_t(3)); }); })});
if (truthy(({ const Value t237616 = wets_100472; ({ const Value t237617[] = {Value(function(w16955, "", 1, {}, 2))}; invoke(t237616, NM(597), SITE(148550), t237617, uint32_t(1)); }); }))) {
return h4_100466;
}
double n3_100473 = (less(side8_100462, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100474 = Value(function(w16956, "line10", 3, {Value(n3_100473), j_100469, v_100470, side8_100462, self}, 2));
Value a2_100475 = ({ const Value t237618[] = {A3_100467, element(wets_100472, 0.0), element(wets_100472, 1.0)}; call(line10_100474, undefined, t237618, uint32_t(3)); }); Value b_100476 = ({ const Value t237619[] = {B14_100468, element(wets_100472, 2.0), element(wets_100472, 3.0)}; call(line10_100474, undefined, t237619, uint32_t(3)); });
return ((equal(a2_100475, null) || equal(b_100476, null)) ? null : ({ const Value t237620[] = {a2_100475, b_100476, u_100471}; call(G.mix3_265, undefined, t237620, uint32_t(3)); }));
}
// W9 141711
Value f17025(Value e_100912, Value ctx_100766, Value side8_100759) { 
return listed({({ const Value t238641 = ctx_100766; ({ const Value t238642[] = {e_100912}; invoke(t238641, NM(7), SITE(149447), t238642, uint32_t(1)); }); }), Value((num(side8_100759) * num(get(e_100912, NM(493), SITE(149448)))))});
}
// W9 141753
Value f17030(Value e_100949, Value o_100950) { Globals& G = *now_; 
return listed({({ const Value t238644[] = {get(e_100949, NM(103), SITE(149452))}; call(G.toFro3_4719, undefined, t238644, uint32_t(1)); }), o_100950});
}
// fence 142117
Value w17104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101245 = c[0]; Value at19_101246 = c[1]; Value out10_101247 = c[2]; 
Value a2_101248 = get(out10_101247, NM(103), SITE(149925)); Value b_101249 = add(a2_101248, get(out10_101247, NM(85), SITE(149926))); Value E2_101250 = get(self, NM(271), SITE(149927)); Value WALL8_101251 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101253 = construct(global(NM(679), SITE(149928)), nullptr, uint32_t(0)); Value C7_101254 = Value(function(w17107, "C7", 1, {cols3_101253, out10_101247, self}, 2));
for (Walk t239219(listed({Value((-1.0)), Value(1.0)})); t239219.next();) { Value side8_101266 = t239219.now();
{
Value runs5_101267 = ({ Arr* t239220 = array(1); spread(t239220, ({ const Value t239221 = E2_101250; ({ const Value t239222[] = {Value((num(a2_101248) - 32.0)), add(b_101249, Value(32.0)), side8_101266}; invoke(t239221, NM(293), SITE(149929), t239222, uint32_t(3)); }); })); Value{t239220}; }); Value bri_101268 = ({ const Value t239223 = get(out10_101247, NM(100), SITE(149930)); ({ const Value t239224[] = {Value(function(w17109, "", 1, {}, 2))}; invoke(t239223, NM(70), SITE(149931), t239224, uint32_t(1)); }); }); Value steel_101269 = ({ const Value t239225 = runs5_101267; ({ const Value t239226[] = {Value(function(w17110, "", 1, {}, 2))}; invoke(t239225, NM(70), SITE(149932), t239226, uint32_t(1)); }); });
for (Walk t239227(bri_101268); t239227.next();) { Value i_101272 = t239227.now();
for (Walk t239228(listed({listed({get(i_101272, NM(103), SITE(149933)), Value((-1.0))}), listed({get(i_101272, NM(101), SITE(149934)), Value(1.0)})})); t239228.next();) { const Value t239229 = listOf(t239228.now()); Value s2_101273 = element(t239229, 0.0); Value d_101274 = element(t239229, 1.0);
{
Value f3_101275 = add(s2_101273, Value((num(d_101274) * 16.0)));
if (((!truthy(({ const Value t239230 = steel_101269; ({ const Value t239231[] = {Value(function(w17111, "", 1, {d_101274, s2_101273}, 2))}; invoke(t239230, NM(73), SITE(149935), t239231, uint32_t(1)); }); })) && !truthy(({ const Value t239232 = bri_101268; ({ const Value t239233[] = {Value(function(w17112, "", 1, {i_101272, s2_101273, f3_101275}, 2))}; invoke(t239232, NM(73), SITE(149936), t239233, uint32_t(1)); }); }))) && !truthy(({ const Value t239234 = get(out10_101247, NM(100), SITE(149937)); ({ const Value t239235[] = {Value(function(w17113, "", 1, {s2_101273, f3_101275}, 2))}; invoke(t239234, NM(73), SITE(149938), t239235, uint32_t(1)); }); })))) {
(void)({ const Value t239236 = runs5_101267; ({ const Value t239237[] = {made(SHAPE(2328), {Value(Jmin(num(s2_101273), num(f3_101275))), Value(Jmax(num(s2_101273), num(f3_101275))), Value(0.0), Value(1.0), Value(function(w17114, "up", 1, {s2_101273}, 2))})}; invoke(t239236, NM(2), SITE(149939), t239237, uint32_t(1)); }); });
}
}
}
}
for (Walk t239238(runs5_101267); t239238.next();) { Value g_101280 = t239238.now();
{
Box* ga_101281 = box(get(g_101280, NM(60), SITE(149940))); Box* gb_101282 = box(get(g_101280, NM(129), SITE(149941)));
Value to2_101283 = (equal(get(g_101280, NM(83), SITE(149944)), Value(2.0)) ? Value(array()) : ({ const Value t239239 = get(out10_101247, NM(100), SITE(149942)); ({ const Value t239240[] = {Value(function(w17115, "", 1, {}, 2))}; invoke(t239239, NM(70), SITE(149943), t239240, uint32_t(1)); }); }));
for (Walk t239241(to2_101283); t239241.next();) { Value i_101292 = t239241.now();
{
if ((({ Value t239242 = get(i_101292, NM(103), SITE(149945)); less(t239242, Value((num(gb_101282->v) - 1.0)), 3); }) && ({ Value t239243 = get(i_101292, NM(103), SITE(149946)); less(t239243, add(gb_101282->v, Value(32.0)), 0); }))) {
(void)(gb_101282->v = get(i_101292, NM(103), SITE(149947)));
}
if ((({ Value t239244 = get(i_101292, NM(101), SITE(149948)); less(t239244, add(ga_101281->v, Value(1.0)), 2); }) && ({ Value t239245 = get(i_101292, NM(101), SITE(149949)); less(t239245, Value((num(ga_101281->v) - 32.0)), 1); }))) {
(void)(ga_101281->v = get(i_101292, NM(101), SITE(149950)));
}
}
}
double x02_101284 = Jmax(num(ga_101281->v), num(a2_101248)); double x12_101285 = Jmin(num(gb_101282->v), num(b_101249));
if (((x12_101285 - x02_101284) < 0.5)) {
continue;
}
Value o_101287 = Value(function(w17117, "o", 1, {to2_101283, side8_101266, self}, 2)); Value l_101290 = f17108(x02_101284, x12_101285, (10.0 / num(({ const Value t239246 = self; ({ const Value t239247[] = {Value(std::floor((({ Value t239248 = get(out10_101247, NM(103), SITE(149951)); (num(t239248) / G.PIECE_4679); }) + 0.5)))}; invoke(t239246, NM(2672), SITE(149952), t239247, uint32_t(1)); }); }))));
if (equal(get(g_101280, NM(83), SITE(149953)), Value(2.0))) {
{
{ Box* X_101305 = box(Value((std::ceil(((x02_101284 + 0.9) / 5.0)) * 5.0)));
for (bool t239249 = false;; t239249 = true) { if (t239249) { X_101305 = box(X_101305->v); (void)(X_101305->v = add(X_101305->v, Value(5.0)));
 } if (!less(X_101305->v, Value(x12_101285), 0)) break;
if (((({ Value t239250 = add(X_101305->v, Value(1.7)); less(t239250, get(g_101280, NM(129), SITE(149954)), 0); }) && !truthy(({ const Value t239251 = bri_101268; ({ const Value t239252[] = {Value(function(w17120, "", 1, {Value(reinterpret_cast<uint64_t>(X_101305), 0)}, 2))}; invoke(t239251, NM(73), SITE(149955), t239252, uint32_t(1)); }); }))) && !truthy(({ const Value t239253 = runs5_101267; ({ const Value t239254[] = {Value(function(w17121, "", 1, {Value(reinterpret_cast<uint64_t>(X_101305), 0)}, 2))}; invoke(t239253, NM(73), SITE(149956), t239254, uint32_t(1)); }); })))) {
{
Value p_101308 = ({ const Value t239255[] = {X_101305->v}; call(C7_101254, undefined, t239255, uint32_t(1)); });
(void)({ const Value t239256 = self; ({ const Value t239257[] = {L5_101245, p_101308, at19_101246, ({ const Value t239258[] = {p_101308}; call(o_101287, undefined, t239258, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t239259 = self; ({ const Value t239260[] = {WALL8_101251, Value(0.6)}; invoke(t239259, NM(584), SITE(149957), t239260, uint32_t(2)); }); })}; invoke(t239256, NM(1097), SITE(149958), t239257, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101309 = 0.0;
for (; ({ double t239262 = (i_101309 + 1.0); less(Value(t239262), lengthOf(l_101290, SITE(149959)), 0); }); (i_101309 = (i_101309 + 1.0))) {
{
Value A3_101310 = element(l_101290, i_101309); Value B14_101311 = element(l_101290, (i_101309 + 1.0));
if (equal(get(g_101280, NM(83), SITE(149960)), Value(1.0))) {
{
Value f3_101318 = Value(function(w17123, "f3", 1, {C7_101254, o_101287, self}, 2)); Value fa_101319 = ({ const Value t239263[] = {A3_101310}; call(f3_101318, undefined, t239263, uint32_t(1)); }); Value fb2_101320 = ({ const Value t239264[] = {B14_101311}; call(f3_101318, undefined, t239264, uint32_t(1)); });
if ((Jmin(num(fa_101319), num(fb2_101320)) < (-0.2))) {
(void)({ const Value t239265 = L5_101245; ({ const Value t239266[] = {f17119(A3_101310, 0.0, fa_101319, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17119(B14_101311, 0.0, fb2_101320, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17119(B14_101311, 0.0, Value((-0.1)), C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17119(A3_101310, 0.0, Value((-0.1)), C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17105(WALL8_101251, 0.86), Value(3.0)}; invoke(t239265, NM(1749), SITE(149961), t239266, uint32_t(6)); }); });
}
(void)f17122((-0.1), 0.78, f17105(WALL8_101251, 0.92), MISSING, MISSING, L5_101245, A3_101310, B14_101311, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283);
(void)f17122(0.78, 0.78, ({ const Value t239267 = self; ({ const Value t239268[] = {f17105(WALL8_101251, 1.06), Value(0.9)}; invoke(t239267, NM(584), SITE(149962), t239268, uint32_t(2)); }); }), 0.0, 0.42, L5_101245, A3_101310, B14_101311, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283);
(void)f17122(0.78, (-0.6), f17105(WALL8_101251, 0.7), 0.42, MISSING, L5_101245, A3_101310, B14_101311, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283);
}
} else {
{
(void)f17122(0.44, 0.74, G.STEEL11_4699, MISSING, MISSING, L5_101245, A3_101310, B14_101311, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283);
(void)f17122(0.74, 0.77, G.WHITE32_4701, MISSING, MISSING, L5_101245, A3_101310, B14_101311, C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283);
}
}
}
} }
if (!truthy(get(g_101280, NM(83), SITE(149963)))) {
{ double X_101323 = (std::ceil((x02_101284 / 5.0)) * 5.0);
for (; (X_101323 < x12_101285); (void)(X_101323 = (X_101323 + 5.0))) {
{
Value p_101324 = ({ const Value t239270[] = {Value(X_101323)}; call(C7_101254, undefined, t239270, uint32_t(1)); }); Value u_101325 = f17116(Value(X_101323), gb_101282, g_101280, ga_101281);
if (less(u_101325, Value(0.15), 1)) {
{
double b2_101326 = Jmin((-0.5), (num(({ const Value t239271 = self; ({ const Value t239272[] = {p_101324, ({ Value t239274 = ({ const Value t239273[] = {p_101324}; call(o_101287, undefined, t239273, uint32_t(1)); }); add(t239274, Value((num(side8_101266) * 0.06))); })}; invoke(t239271, NM(1933), SITE(149964), t239272, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t239275 = self; ({ const Value t239276[] = {L5_101245, p_101324, at19_101246, ({ Value t239278 = ({ const Value t239277[] = {p_101324}; call(o_101287, undefined, t239277, uint32_t(1)); }); add(t239278, Value((num(side8_101266) * 0.06))); }), Value(0.1), Value((((0.5 + f17118(Value(X_101323), g_101280, to2_101283)) * num(u_101325)) - b2_101326)), Value(0.1), G.POLE4_4700, Value(b2_101326)}; invoke(t239275, NM(1097), SITE(149965), t239276, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t239279 = E2_101250; ({ const Value t239280[] = {add(a2_101248, Value(1.0))}; invoke(t239279, NM(1615), SITE(149966), t239280, uint32_t(1)); }); }))) {
{
Value ch2_101327 = ({ const Value t239281 = get(self, NM(4), SITE(149967)); ({ const Value t239282[] = {add(a2_101248, Value(1.0))}; invoke(t239281, NM(480), SITE(149968), t239282, uint32_t(1)); }); }); Value m3_101328 = (less(side8_101266, Value(0.0), 1) ? ({ Value t239283 = get(ch2_101327, NM(486), SITE(149969)); add(t239283, get(ch2_101327, NM(101), SITE(149970))); }) : Value(0.0)); Value l_101329 = (less(side8_101266, Value(0.0), 0) ? ({ const Value t239284 = get(self, NM(268), SITE(149971)); ({ const Value t239285[] = {a2_101248, b_101249}; invoke(t239284, NM(1812), SITE(149972), t239285, uint32_t(2)); }); }) : ({ const Value t239286 = get(self, NM(268), SITE(149973)); ({ const Value t239287[] = {Value((num(m3_101328) - num(b_101249))), Value((num(m3_101328) - num(a2_101248)))}; invoke(t239286, NM(1812), SITE(149974), t239287, uint32_t(2)); }); }));
for (Walk t239288(l_101329); t239288.next();) { Value q2_101330 = t239288.now();
{
Value X_101331 = (less(side8_101266, Value(0.0), 0) ? get(q2_101330, NM(103), SITE(149975)) : Value((num(m3_101328) - num(get(q2_101330, NM(103), SITE(149976))))));
if (truthy(({ const Value t239297 = ({ const Value t239294 = ({ const Value t239293 = ({ const Value t239292 = ({ const Value t239289 = get(q2_101330, NM(1500), SITE(149977)); truthy(t239289) ? t239289 : Value(less(get(q2_101330, NM(493), SITE(149978)), Value(46.0), 0)); }); truthy(t239292) ? t239292 : Value(!truthy(({ const Value t239290 = E2_101250; ({ const Value t239291[] = {get(q2_101330, NM(91), SITE(149979))}; invoke(t239290, NM(1506), SITE(149980), t239291, uint32_t(1)); }); }))); }); truthy(t239293) ? t239293 : Value(less(X_101331, a2_101248, 0)); }); truthy(t239294) ? t239294 : Value(less(X_101331, b_101249, 3)); }); truthy(t239297) ? t239297 : Value(!truthy(({ const Value t239295 = E2_101250; ({ const Value t239296[] = {X_101331, get(q2_101330, NM(493), SITE(149981)), side8_101266}; invoke(t239295, NM(1556), SITE(149982), t239296, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101332 = ({ const Value t239298 = self; ({ const Value t239299[] = {X_101331, out10_101247}; invoke(t239298, NM(178), SITE(149983), t239299, uint32_t(2)); }); }); Value e_101333 = (less(side8_101266, Value(0.0), 0) ? get(p_101332, NM(1784), SITE(149984)) : get(p_101332, NM(1788), SITE(149985))); double o1_101334 = (less(side8_101266, Value(0.0), 0) ? ((num(get(q2_101330, NM(493), SITE(149986))) - 30.0) + 2.0) : ((num(({ Value t239300 = get(p_101332, NM(1785), SITE(149987)); add(t239300, get(q2_101330, NM(493), SITE(149988))); })) - 35.6) + 2.0)); Value col_101335 = ({ const Value t239301 = self; ({ const Value t239302[] = {({ const Value t239303[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t239304 = self; ({ const Value t239305[] = {X_101331, Value(56.0), Value(0.0), side8_101266}; invoke(t239304, NM(1787), SITE(149989), t239305, uint32_t(4)); }); }), NM(186), SITE(149990)), Value(0.4)}; call(G.mixc12_4698, undefined, t239303, uint32_t(3)); }), Value(0.6)}; invoke(t239301, NM(584), SITE(149991), t239302, uint32_t(2)); }); }); Value P15_101336 = Value(function(w17124, "P15", 2, {e_101333, X_101331, out10_101247, at19_101246, side8_101266, self}, 2));
{ double o_101341 = (num(e_101333) - 0.05);
for (; (o_101341 < o1_101334); (void)(o_101341 = (o_101341 + 2.5))) {
{
double u_101342 = Jmin(o1_101334, (o_101341 + 2.5));
for (Walk t239307(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t239307.next();) { const Value t239308 = listOf(t239307.now()); Value d0_101343 = element(t239308, 0.0); Value d1_101344 = element(t239308, 1.0);
{
Value s0_101345 = (less(side8_101266, Value(0.0), 0) ? d1_101344 : d0_101343); Value s1_101346 = (less(side8_101266, Value(0.0), 0) ? d0_101343 : d1_101344);
(void)({ const Value t239309 = L5_101245; ({ const Value t239310[] = {({ const Value t239311[] = {Value(o_101341), s0_101345}; call(P15_101336, undefined, t239311, uint32_t(2)); }), ({ const Value t239312[] = {Value(o_101341), s1_101346}; call(P15_101336, undefined, t239312, uint32_t(2)); }), ({ const Value t239313[] = {Value(u_101342), s1_101346}; call(P15_101336, undefined, t239313, uint32_t(2)); }), ({ const Value t239314[] = {Value(u_101342), s0_101345}; call(P15_101336, undefined, t239314, uint32_t(2)); }), col_101335, Value(0.0), listed({add(X_101331, d0_101343), Value(o_101341)}), listed({add(X_101331, d1_101344), Value(o_101341)}), listed({add(X_101331, d1_101344), Value(u_101342)}), listed({add(X_101331, d0_101343), Value(u_101342)})}; invoke(t239309, NM(1749), SITE(149992), t239310, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t239315(({ const Value t239316 = E2_101250; ({ const Value t239317[] = {a2_101248, b_101249, side8_101266}; invoke(t239316, NM(1553), SITE(149993), t239317, uint32_t(3)); }); })); t239315.next();) { Value q2_101347 = t239315.now();
if (!truthy(get(q2_101347, NM(487), SITE(149994)))) {
{
Value l_101348 = ({ double t239318 = Jmax(num(a2_101248), num(get(q2_101347, NM(60), SITE(149995)))); f17108(t239318, Jmin(num(b_101249), num(get(q2_101347, NM(129), SITE(149996)))), 2.5); }); Value tar5_101351 = ({ const Value t239322 = get(({ const Value t239320 = ({ const Value t239319[] = {get(self, NM(4), SITE(149997))}; call(G.ageOf_1840, undefined, t239319, uint32_t(1)); }); ({ const Value t239321[] = {get(q2_101347, NM(103), SITE(149998))}; invoke(t239320, NM(256), SITE(149999), t239321, uint32_t(1)); }); }), NM(168), SITE(150000)); ({ const Value t239323[] = {Value(function(w17127, "", 1, {}, 2))}; invoke(t239322, NM(16), SITE(150001), t239323, uint32_t(1)); }); }); Value col_101352 = ({ const Value t239324 = self; ({ const Value t239325[] = {(truthy(get(q2_101347, NM(1504), SITE(150005))) ? tar5_101351 : ({ const Value t239326[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t239327 = self; ({ const Value t239328[] = {get(q2_101347, NM(103), SITE(150002)), Value(46.0), Value(0.0), side8_101266}; invoke(t239327, NM(1787), SITE(150003), t239328, uint32_t(4)); }); }), NM(186), SITE(150004)), Value(0.1)}; call(G.mixc12_4698, undefined, t239326, uint32_t(3)); })), Value(0.95)}; invoke(t239324, NM(584), SITE(150006), t239325, uint32_t(2)); }); });
{ double i_101356 = 0.0;
for (; ({ double t239330 = (i_101356 + 1.0); less(Value(t239330), lengthOf(l_101348, SITE(150007)), 0); }); (i_101356 = (i_101356 + 1.0))) {
{
Value A3_101357 = element(l_101348, i_101356); Value B14_101358 = element(l_101348, (i_101356 + 1.0)); bool j_101361 = less(side8_101266, Value(0.0), 0); double k0_101362 = double(j_101361); double k1_101363 = (1.0 - k0_101362);
(void)({ const Value t239331 = L5_101245; ({ const Value t239332[] = {(j_101361 ? f17128(A3_101357, 1.0, C7_101254, at19_101246, side8_101266, q2_101347) : f17128(A3_101357, 0.0, C7_101254, at19_101246, side8_101266, q2_101347)), (j_101361 ? f17128(A3_101357, 0.0, C7_101254, at19_101246, side8_101266, q2_101347) : f17128(A3_101357, 1.0, C7_101254, at19_101246, side8_101266, q2_101347)), (j_101361 ? f17128(B14_101358, 0.0, C7_101254, at19_101246, side8_101266, q2_101347) : f17128(B14_101358, 1.0, C7_101254, at19_101246, side8_101266, q2_101347)), (j_101361 ? f17128(B14_101358, 1.0, C7_101254, at19_101246, side8_101266, q2_101347) : f17128(B14_101358, 0.0, C7_101254, at19_101246, side8_101266, q2_101347)), col_101352, Value(0.0), f17129(A3_101357, k0_101362, side8_101266), f17129(A3_101357, k1_101363, side8_101266), f17129(B14_101358, k1_101363, side8_101266), f17129(B14_101358, k0_101362, side8_101266)}; invoke(t239331, NM(1749), SITE(150008), t239332, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// stamp 142503
Value w17170(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101686 = c[0]; Value out10_101687 = c[1]; Value t240007 = c[2]; if (t240007.undef()) t240007 = Value(2.0); Value level2_101688 = t240007; 
Value slope2_101689 = (equal(get(i_101686, NM(83), SITE(150645)), TX(272)) ? Value(function(w17171, "", 1, {i_101686, self}, 2)) : (equal(get(i_101686, NM(83), SITE(150644)), TX(2161)) ? Value(function(w17172, "", 1, {i_101686, self}, 2)) : null)); Value f3_101690 = element(element(G.LEVELS2_4691, level2_101688), 1.0); Value old3_101692 = get(i_101686, NM(1820), SITE(150646)); Value opt_101693 = made(SHAPE(2338), {get(self, NM(613), SITE(150647)), (truthy(get(i_101686, NM(456), SITE(150649))) ? null : get(i_101686, NM(476), SITE(150648))), Value((!!truthy(get(i_101686, NM(655), SITE(150650))) && !truthy(get(i_101686, NM(456), SITE(150651))))), ({ const bool t240015 = !truthy(get(i_101686, NM(655), SITE(150652))); !t240015 ? Value(t240015) : ((equal(get(i_101686, NM(83), SITE(150666)), TX(272)) || equal(get(i_101686, NM(83), SITE(150667)), TX(2161))) ? ({ const Value t240008[] = {get(i_101686, NM(83), SITE(150653)), slope2_101689}; call(G.read4_4537, undefined, t240008, uint32_t(2)); }) : ((equal(get(i_101686, NM(83), SITE(150664)), TX(1589)) || equal(get(i_101686, NM(83), SITE(150665)), TX(1111))) ? ({ const Value t240009[] = {get(i_101686, NM(83), SITE(150654))}; call(G.read4_4537, undefined, t240009, uint32_t(1)); }) : (equal(get(i_101686, NM(83), SITE(150663)), TX(4497)) ? ({ const Value t240010[] = {get(get(i_101686, NM(806), SITE(150655)), NM(478), SITE(150656))}; call(G.read4_4537, undefined, t240010, uint32_t(1)); }) : (truthy(({ const bool t240014 = equal(get(i_101686, NM(83), SITE(150659)), TX(13921)); !t240014 ? Value(t240014) : ({ const Value t240012 = G.HUTS_4299; ({ const Value t240013[] = {get(get(i_101686, NM(806), SITE(150660)), NM(91), SITE(150661))}; invoke(t240012, NM(84), SITE(150662), t240013, uint32_t(1)); }); }); })) ? ({ const Value t240011[] = {get(get(i_101686, NM(806), SITE(150657)), NM(91), SITE(150658))}; call(G.read4_4537, undefined, t240011, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240016 = true; set(i_101686, NM(1072), Value(t240016), SITE(150668)); t240016; });
(void)({ const Value t240017 = level2_101688; set(i_101686, NM(702), t240017, SITE(150669)); t240017; });
(void)({ const bool t240018 = false; set(i_101686, NM(456), Value(t240018), SITE(150670)); t240018; });
Value w_101694 = get(self, NM(4), SITE(150671)); Value st6_101695 = get(self, NM(268), SITE(150672)); Value paint4_101696 = Value(function(w17174, "paint4", 2, {st6_101695, i_101686, opt_101693, f3_101690, old3_101692}, 2));
Value m0_101697 = get(i_101686, NM(302), SITE(150673)); Value g0_101698 = get(i_101686, NM(568), SITE(150674)); Value c0_101699 = get(i_101686, NM(234), SITE(150675)); Value h0_101700 = get(i_101686, NM(713), SITE(150676));
(void)({ const Value t240022 = ({ const Value t240021 = ({ const Value t240020 = ({ const Value t240019 = null; set(i_101686, NM(713), t240019, SITE(150677)); t240019; }); set(i_101686, NM(234), t240020, SITE(150678)); t240020; }); set(i_101686, NM(568), t240021, SITE(150679)); t240021; }); set(i_101686, NM(302), t240022, SITE(150680)); t240022; });
{ Finally fin_240023([&] {
(void)({ const Value t240024 = get(self, NM(522), SITE(150681)); ({ const Value t240025[] = {m0_101697}; invoke(t240024, NM(735), SITE(150682), t240025, uint32_t(1)); }); });
(void)({ const Value t240026 = get(self, NM(522), SITE(150683)); ({ const Value t240027[] = {g0_101698}; invoke(t240026, NM(735), SITE(150684), t240027, uint32_t(1)); }); });
(void)({ const Value t240028 = get(self, NM(522), SITE(150685)); ({ const Value t240029[] = {c0_101699}; invoke(t240028, NM(735), SITE(150686), t240029, uint32_t(1)); }); });
(void)({ const Value t240030 = get(self, NM(522), SITE(150687)); ({ const Value t240031[] = {h0_101700}; invoke(t240030, NM(735), SITE(150688), t240031, uint32_t(1)); }); });
});
try {
if (equal(get(i_101686, NM(83), SITE(150689)), TX(1108))) {
{
Value c3_101719 = ({ Value t240033 = get(i_101686, NM(39), SITE(150690)); f4858(t240033, get(i_101686, NM(32), SITE(150691))); }); Value t_101720 = ({ const Value t240034 = get(self, NM(522), SITE(150692)); ({ const Value t240035[] = {Value(256.0), Value(128.0)}; invoke(t240034, NM(1434), SITE(150693), t240035, uint32_t(2)); }); });
(void)({ const Value t240036 = get(self, NM(522), SITE(150694)); ({ const Value t240037[] = {t_101720, c3_101719}; invoke(t240036, NM(204), SITE(150695), t240037, uint32_t(2)); }); });
(void)({ const Value t240038 = made(SHAPE(2339), {t_101720, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17175, "free", 0, {t_101720, self}, 2))}); set(i_101686, NM(1820), t240038, SITE(150696)); t240038; });
Value p2_101721 = ({ const Value t240039 = self; ({ const Value t240040[] = {get(i_101686, NM(477), SITE(150697)), out10_101687}; invoke(t240039, NM(178), SITE(150698), t240040, uint32_t(2)); }); });
(void)({ const Value t240041 = self; ({ const Value t240042[] = {i_101686, out10_101687, p2_101721, (less(get(i_101686, NM(271), SITE(150701)), Value(0.0), 0) ? Value(((-num(get(p2_101721, NM(1784), SITE(150699)))) - 1.3)) : add(get(p2_101721, NM(1785), SITE(150700)), Value(1.3))), get(p2_101721, NM(542), SITE(150702))}; invoke(t240041, NM(875), SITE(150703), t240042, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150704)), TX(1679))) {
{
Value Q7_101722 = ({ const Value t240043 = w_101694; ({ const Value t240044[] = {get(i_101686, NM(477), SITE(150705))}; invoke(t240043, NM(497), SITE(150706), t240044, uint32_t(1)); }); }); Value z_101723 = ({ Value t240049 = ({ const Value t240045[] = {Q7_101722}; call(G.farOf_299, undefined, t240045, uint32_t(1)); }); add(t240049, ({ const Value t240046[] = {Q7_101722, Value((-1.0)), ({ const Value t240047 = get(self, NM(271), SITE(150707)); ({ const Value t240048[] = {get(i_101686, NM(477), SITE(150708)), Value((-1.0))}; invoke(t240047, NM(763), SITE(150709), t240048, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t240046, uint32_t(3)); })); }); Value H8_101724 = ({ const Value t240050 = w_101694; ({ const Value t240051[] = {get(i_101686, NM(477), SITE(150710))}; invoke(t240050, NM(42), SITE(150711), t240051, uint32_t(1)); }); });
(void)({ const Value t240053 = ({ Value t240052 = made(SHAPE(2340), {get(i_101686, NM(477), SITE(150712)), z_101723, H8_101724, Value(15.0), Value(5.0), Value(256.0)}); f17174(t240052, Value(function(w17176, "", 1, {i_101686}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240053, SITE(150713)); t240053; });
if (!truthy(get(i_101686, NM(1820), SITE(150714)))) {
return undefined;
}
Value p2_101725 = ({ const Value t240054 = self; ({ const Value t240055[] = {get(i_101686, NM(477), SITE(150715)), out10_101687}; invoke(t240054, NM(178), SITE(150716), t240055, uint32_t(2)); }); }); Value o_101726 = ({ const Value t240056 = self; ({ const Value t240057[] = {get(i_101686, NM(477), SITE(150717)), p2_101725, get(get(i_101686, NM(1820), SITE(150718)), NM(321), SITE(150719)), ({ const Value t240058[] = {Q7_101722, Value(1.0), ({ const Value t240059 = get(self, NM(271), SITE(150720)); ({ const Value t240060[] = {get(i_101686, NM(477), SITE(150721)), Value(1.0)}; invoke(t240059, NM(763), SITE(150722), t240060, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t240058, uint32_t(3)); }), out10_101687}; invoke(t240056, NM(3506), SITE(150723), t240057, uint32_t(5)); }); });
if (truthy(({ const bool t240062 = !truthy(get(self, NM(606), SITE(150724))); !t240062 ? Value(t240062) : ({ const Value t240061[] = {w_101694, get(i_101686, NM(477), SITE(150725))}; call(G.at12_4188, undefined, t240061, uint32_t(2)); }); }))) {
{
(void)({ const Value t240063 = self; ({ const Value t240064[] = {i_101686, out10_101687, p2_101725, ({ Value t240065 = add(get(p2_101725, NM(1785), SITE(150726)), Value(0.25)); add(t240065, Value(Jmax(0.0, ((-num(get(get(i_101686, NM(1820), SITE(150727)), NM(321), SITE(150728)))) - 0.85)))); }), get(p2_101725, NM(542), SITE(150729)), Value(false), Value((-0.7))}; invoke(t240063, NM(875), SITE(150730), t240064, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240066 = self; ({ const Value t240067[] = {i_101686, out10_101687, p2_101725, o_101726, get(p2_101725, NM(542), SITE(150731)), Value(false), Value(({ Value t240074 = ({ const Value t240068 = self; ({ const Value t240069[] = {p2_101725, add(o_101726, get(get(i_101686, NM(1820), SITE(150732)), NM(321), SITE(150733)))}; invoke(t240068, NM(1933), SITE(150734), t240069, uint32_t(2)); }); }); Value t240075 = ({ const Value t240070 = self; ({ const Value t240071[] = {p2_101725, o_101726}; invoke(t240070, NM(1933), SITE(150735), t240071, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240074)), num(t240075)), num(({ const Value t240072 = self; ({ const Value t240073[] = {p2_101725, add(o_101726, get(get(i_101686, NM(1820), SITE(150736)), NM(322), SITE(150737)))}; invoke(t240072, NM(1933), SITE(150738), t240073, uint32_t(2)); }); }))); }))}; invoke(t240066, NM(875), SITE(150739), t240067, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150740)), TX(2609))) {
{
(void)({ const Value t240079 = ({ Value t240078 = made(SHAPE(2341), {Value((num(get(get(i_101686, NM(495), SITE(150741)), NM(103), SITE(150742))) - 58.0)), Value(26.3), ({ const Value t240076 = w_101694; ({ const Value t240077[] = {Value((num(get(get(i_101686, NM(495), SITE(150743)), NM(103), SITE(150744))) - 58.0))}; invoke(t240076, NM(42), SITE(150745), t240077, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17174(t240078, Value(function(w17178, "", 1, {i_101686}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240079, SITE(150746)); t240079; });
if (!truthy(get(i_101686, NM(1820), SITE(150747)))) {
return undefined;
}
Value p2_101728 = ({ const Value t240080 = self; ({ const Value t240081[] = {get(i_101686, NM(477), SITE(150748)), out10_101687}; invoke(t240080, NM(178), SITE(150749), t240081, uint32_t(2)); }); });
(void)({ const Value t240082 = self; ({ const Value t240083[] = {i_101686, out10_101687, p2_101728, Value(({ Value t240084 = add(get(p2_101728, NM(1785), SITE(150750)), Value(1.4)); (num(t240084) - num(get(get(i_101686, NM(1820), SITE(150751)), NM(321), SITE(150752)))); })), ({ const Value t240085 = self; ({ const Value t240086[] = {p2_101728, Value(1.0), Value(({ Value t240087 = add(get(p2_101728, NM(1785), SITE(150753)), Value(1.4)); (num(t240087) - num(get(get(i_101686, NM(1820), SITE(150754)), NM(321), SITE(150755)))); })), get(i_101686, NM(477), SITE(150756))}; invoke(t240085, NM(1264), SITE(150757), t240086, uint32_t(4)); }); })}; invoke(t240082, NM(875), SITE(150758), t240083, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150759)), TX(2608))) {
{
(void)({ const Value t240091 = ({ Value t240090 = made(SHAPE(2341), {get(get(i_101686, NM(495), SITE(150760)), NM(103), SITE(150761)), Value(25.0), ({ const Value t240088 = w_101694; ({ const Value t240089[] = {get(get(i_101686, NM(495), SITE(150762)), NM(103), SITE(150763))}; invoke(t240088, NM(42), SITE(150764), t240089, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17174(t240090, Value(function(w17179, "", 1, {i_101686}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240091, SITE(150765)); t240091; });
if (truthy(get(i_101686, NM(1820), SITE(150766)))) {
(void)({ const Value t240094 = ({ const Value t240092 = get(self, NM(522), SITE(150767)); ({ const Value t240093[] = {TX(2617), f4339(self, i_101686, out10_101687)}; invoke(t240092, NM(1889), SITE(150768), t240093, uint32_t(2)); }); }); set(i_101686, NM(302), t240094, SITE(150769)); t240094; });
}
return undefined;
}
}
if ((equal(get(i_101686, NM(83), SITE(150770)), TX(1589)) || equal(get(i_101686, NM(83), SITE(150771)), TX(1111)))) {
{
bool shop2_101731 = equal(get(i_101686, NM(83), SITE(150772)), TX(1589)); Value H8_101732 = ({ const Value t240095 = w_101694; ({ const Value t240096[] = {get(i_101686, NM(58), SITE(150773))}; invoke(t240095, NM(42), SITE(150774), t240096, uint32_t(1)); }); });
(void)({ const Value t240098 = ({ Value t240097 = made(SHAPE(2342), {get(i_101686, NM(58), SITE(150775)), (shop2_101731 ? Value(25.0) : get(G.WC_2107, NM(493), SITE(150776))), H8_101732, Value(26.0), Value(3.0), Value((shop2_101731 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_101731)}); f17174(t240097, Value(function(w17180, "", 1, {Value(shop2_101731), i_101686, H8_101732}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240098, SITE(150777)); t240098; });
if ((!truthy(get(i_101686, NM(1820), SITE(150778))) || !truthy(f4721(i_101686, get(i_101686, NM(83), SITE(150779)), undefined)))) {
return undefined;
}
if (shop2_101731) {
(void)({ const Value t240100 = ({ const Value t240099[] = {get(get(w_101694, NM(104), SITE(150780)), NM(80), SITE(150781)), get(i_101686, NM(495), SITE(150782)), get(i_101686, NM(58), SITE(150783)), Value(G.SHOP3_4448)}; call(G.flanks2_4291, undefined, t240099, uint32_t(4)); }); set(i_101686, NM(1886), t240100, SITE(150784)); t240100; });
}
(void)({ const Value t240102 = i_101686; Value t240101 = get(t240102, NM(1136), SITE(150785)); if (!truthy(t240101)) { t240101 = ({ Value t240105 = get(i_101686, NM(58), SITE(150787)); Value t240106 = (shop2_101731 ? Value(G.SHOP3_4448) : get(G.WC_2107, NM(493), SITE(150788))); Value t240107 = listed({(shop2_101731 ? ({ const Value t240103[] = {w_101694, get(i_101686, NM(495), SITE(150789))}; call(G.doorOf_2094, undefined, t240103, uint32_t(2)); }) : Value(({ Value t240104 = get(G.WC_2107, NM(1073), SITE(150790)); (num(t240104) - num(get(G.WC_2107, NM(58), SITE(150791)))); })))}); f4751(self, i_101686, out10_101687, t240105, t240106, (shop2_101731 ? 1.0 : (-1.0)), t240107, get(i_101686, NM(496), SITE(150792))); }); set(t240102, NM(1136), t240101, SITE(150786)); } t240101; });
(void)f4766(self, i_101686, out10_101687, get(i_101686, NM(1136), SITE(150793)));
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150794)), TX(272))) {
{
Value H8_101734 = ({ const Value t240108 = get(self, NM(3389), SITE(150795)); ({ const Value t240109[] = {get(i_101686, NM(1937), SITE(150796)), get(i_101686, NM(493), SITE(150797))}; invoke(t240108, NM(81), SITE(150798), t240109, uint32_t(2)); }); });
(void)({ const Value t240111 = ({ Value t240110 = made(SHAPE(2343), {get(i_101686, NM(1937), SITE(150799)), get(i_101686, NM(493), SITE(150800)), H8_101734, Value(2.2), Value((less(get(i_101686, NM(493), SITE(150801)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_101686, NM(493), SITE(150803)), Value(240.0), 0) && less(get(i_101686, NM(227), SITE(150804)), Value(120.0), 0)) ? 512.0 : (less(get(i_101686, NM(493), SITE(150802)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_101686, NM(997), SITE(150805)), Value(0.5)), get(i_101686, NM(227), SITE(150806)), Value((less(get(i_101686, NM(493), SITE(150809)), Value(200.0), 0) ? 4.0 : (less(get(i_101686, NM(493), SITE(150808)), Value(300.0), 0) ? 2.4 : (less(get(i_101686, NM(493), SITE(150807)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_101686, NM(493), SITE(150810)), Value(600.0), 0))}); f17174(t240110, Value(function(w17181, "", 1, {i_101686}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240111, SITE(150811)); t240111; });
if (!truthy(get(i_101686, NM(1820), SITE(150812)))) {
return undefined;
}
Value solid3_101735 = ({ const bool t240112 = less(get(i_101686, NM(493), SITE(150813)), Value(600.0), 0); !t240112 ? Value(t240112) : f4721(i_101686, TX(272), slope2_101689); });
(void)({ const Value t240113 = self; ({ const Value t240114[] = {i_101686, out10_101687, H8_101734, solid3_101735}; invoke(t240113, NM(3507), SITE(150814), t240114, uint32_t(4)); }); });
if (truthy(solid3_101735)) {
(void)f4766(self, i_101686, out10_101687, ({ const Value t240116 = i_101686; Value t240115 = get(t240116, NM(1136), SITE(150815)); if (!truthy(t240115)) { t240115 = ({ Value t240117 = get(i_101686, NM(997), SITE(150817)); Value t240118 = Value(function(w17182, "", 0, {i_101686}, 2)); Value t240119 = Value(function(w17183, "", 3, {i_101686, self}, 2)); f4741(self, i_101686, out10_101687, t240117, t240118, t240119, Value(function(w17184, "", 1, {i_101686, H8_101734, self}, 2))); }); set(t240116, NM(1136), t240115, SITE(150816)); } t240115; }));
}
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150818)), TX(132))) {
{
(void)({ const Value t240120 = get(self, NM(606), SITE(150819)); ({ const Value t240121[] = {self, i_101686, out10_101687, paint4_101696}; invoke(t240120, NM(149), SITE(150820), t240121, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150821)), TX(2161))) {
{
Value X2_101741 = add(get(i_101686, NM(1937), SITE(150822)), Value(25.0)); Value face7_101742 = ({ const Value t240122 = get(i_101686, NM(169), SITE(150823)); truthy(t240122) ? t240122 : get(get(get(st6_101695, NM(4), SITE(150824)), NM(104), SITE(150825)), NM(1527), SITE(150826)); }); Value z_101743 = (truthy(get(i_101686, NM(169), SITE(150834))) ? get(get(i_101686, NM(169), SITE(150827)), NM(493), SITE(150828)) : (truthy(face7_101742) ? ({ const Value t240123 = face7_101742; ({ const Value t240124[] = {({ const Value t240125 = w_101694; ({ const Value t240126[] = {add(X2_101741, Value((truthy(get(i_101686, NM(485), SITE(150831))) ? (num(({ Value t240127 = element(get(i_101686, NM(485), SITE(150829)), 0.0); add(t240127, element(get(i_101686, NM(485), SITE(150830)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240125, NM(480), SITE(150832), t240126, uint32_t(1)); }); })}; invoke(t240123, NM(493), SITE(150833), t240124, uint32_t(1)); }); }) : Value(60.0))); Value H8_101744 = ({ const Value t240128 = w_101694; ({ const Value t240129[] = {X2_101741}; invoke(t240128, NM(42), SITE(150835), t240129, uint32_t(1)); }); });
(void)({ const Value t240131 = ({ Value t240130 = made(SHAPE(2344), {X2_101741, z_101743, H8_101744, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_101686, NM(1985), SITE(150836)))), Value(25.2), Value(!truthy(get(i_101686, NM(169), SITE(150837)))), Value(!truthy(get(i_101686, NM(169), SITE(150838))))}); f17174(t240130, Value(function(w17185, "", 1, {face7_101742, st6_101695}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240131, SITE(150839)); t240131; });
if (!truthy(get(i_101686, NM(1820), SITE(150840)))) {
return undefined;
}
if (truthy(get(get(i_101686, NM(1820), SITE(150841)), NM(621), SITE(150842)))) {
(void)({ const Value t240132 = get(get(i_101686, NM(1820), SITE(150843)), NM(621), SITE(150844)); set(i_101686, NM(1985), t240132, SITE(150845)); t240132; });
}
(void)({ Value t240134 = get(i_101686, NM(1820), SITE(150847)); ({ const Value t240133 = get(i_101686, NM(1985), SITE(150846)); set(t240134, NM(621), t240133, SITE(150848)); t240133; }); });
Value solid3_101745 = ({ const bool t240135 = !truthy(get(i_101686, NM(169), SITE(150849))); !t240135 ? Value(t240135) : f4721(i_101686, TX(2161), slope2_101689); });
if ((!truthy(solid3_101745) && !truthy(get(i_101686, NM(169), SITE(150850))))) {
{
(void)({ const Value t240136 = get(i_101686, NM(1820), SITE(150851)); invoke(t240136, NM(735), SITE(150852), nullptr, uint32_t(0)); });
(void)({ const Value t240137 = null; set(i_101686, NM(1820), t240137, SITE(150853)); t240137; });
(void)({ const bool t240138 = true; set(i_101686, NM(1890), Value(t240138), SITE(150854)); t240138; });
return undefined;
}
}
(void)({ const Value t240139 = self; ({ const Value t240140[] = {i_101686, out10_101687, solid3_101745}; invoke(t240139, NM(1494), SITE(150855), t240140, uint32_t(3)); }); });
if (truthy(solid3_101745)) {
{
(void)({ const Value t240142 = i_101686; Value t240141 = get(t240142, NM(1136), SITE(150856)); if (!truthy(t240141)) { t240141 = ({ Value t240143 = Value(function(w17186, "", 1, {i_101686}, 2)); Value t240144 = Value(function(w17187, "", 1, {}, 2)); f4741(self, i_101686, out10_101687, Value(50.0), t240143, t240144, Value(function(w17188, "", 1, {w_101694, X2_101741, H8_101744}, 2))); }); set(t240142, NM(1136), t240141, SITE(150857)); } t240141; });
if (truthy(get(i_101686, NM(485), SITE(150858)))) {
(void)({ Value t240146 = get(i_101686, NM(1136), SITE(150860)); ({ const Value t240145 = get(i_101686, NM(485), SITE(150859)); set(t240146, NM(485), t240145, SITE(150861)); t240145; }); });
}
(void)f4766(self, i_101686, out10_101687, get(i_101686, NM(1136), SITE(150862)));
if (!truthy(get(i_101686, NM(713), SITE(150863)))) {
{
(void)({ const Value t240147 = get(self, NM(522), SITE(150864)); ({ const Value t240148[] = {get(i_101686, NM(302), SITE(150865))}; invoke(t240147, NM(735), SITE(150866), t240148, uint32_t(1)); }); });
(void)({ const Value t240149 = get(self, NM(522), SITE(150867)); ({ const Value t240150[] = {get(i_101686, NM(234), SITE(150868))}; invoke(t240149, NM(735), SITE(150869), t240150, uint32_t(1)); }); });
(void)({ const Value t240151 = get(i_101686, NM(1820), SITE(150870)); invoke(t240151, NM(735), SITE(150871), nullptr, uint32_t(0)); });
(void)({ const Value t240154 = ({ const Value t240153 = ({ const Value t240152 = null; set(i_101686, NM(1820), t240152, SITE(150872)); t240152; }); set(i_101686, NM(234), t240153, SITE(150873)); t240153; }); set(i_101686, NM(302), t240154, SITE(150874)); t240154; });
(void)({ const bool t240155 = true; set(i_101686, NM(1890), Value(t240155), SITE(150875)); t240155; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_101686, NM(83), SITE(150876)), TX(3945))) {
{
Value X2_101750 = add(get(i_101686, NM(1937), SITE(150877)), Value(25.0)); Value G22_101751 = get(i_101686, NM(703), SITE(150878));
(void)({ const Value t240159 = ({ Value t240158 = made(SHAPE(2345), {X2_101750, Value(47.0), ({ const Value t240156 = w_101694; ({ const Value t240157[] = {X2_101750}; invoke(t240156, NM(42), SITE(150879), t240157, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G22_101751) * 1.2))), Value(4.7), Value(17.0)})}); f17174(t240158, Value(function(w17189, "", 1, {st6_101695}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240159, SITE(150880)); t240159; });
if (truthy(get(i_101686, NM(1820), SITE(150881)))) {
(void)({ const Value t240160 = self; ({ const Value t240161[] = {i_101686, out10_101687}; invoke(t240160, NM(3508), SITE(150882), t240161, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t240165 = (equal(get(i_101686, NM(83), SITE(150883)), TX(13921)) && !truthy(get(i_101686, NM(3505), SITE(150884)))); !t240165 ? Value(t240165) : ({ const Value t240164 = get(get(i_101686, NM(806), SITE(150885)), NM(1500), SITE(150886)); truthy(t240164) ? t240164 : ({ const Value t240162 = G.LIVE3_4414; ({ const Value t240163[] = {get(get(i_101686, NM(806), SITE(150887)), NM(91), SITE(150888))}; invoke(t240162, NM(84), SITE(150889), t240163, uint32_t(1)); }); }); }); }))) {
{
Value q3_101753 = get(i_101686, NM(806), SITE(150890)); Value p2_101754 = ({ const Value t240166 = self; ({ const Value t240167[] = {get(i_101686, NM(477), SITE(150891)), out10_101687}; invoke(t240166, NM(178), SITE(150892), t240167, uint32_t(2)); }); }); Value edge7_101755 = (less(get(i_101686, NM(271), SITE(150895)), Value(0.0), 0) ? get(p2_101754, NM(1784), SITE(150893)) : get(p2_101754, NM(1785), SITE(150894))); Value z0_101756 = (less(get(i_101686, NM(271), SITE(150897)), Value(0.0), 0) ? add(Value(30.0), get(p2_101754, NM(1784), SITE(150896))) : Value(35.6)); double lat2_101757 = ({ Value t240171 = get(i_101686, NM(271), SITE(150898)); (num(t240171) * num(add(edge7_101755, (truthy(get(q3_101753, NM(1500), SITE(150905))) ? get(q3_101753, NM(442), SITE(150899)) : Value(({ double t240170 = (truthy(({ const Value t240168 = get(self, NM(271), SITE(150900)); ({ const Value t240169[] = {get(i_101686, NM(477), SITE(150901)), get(i_101686, NM(271), SITE(150902))}; invoke(t240168, NM(763), SITE(150903), t240169, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t240170, (num(get(q3_101753, NM(493), SITE(150904))) - num(z0_101756))); })))))); }); Value z_101758 = ({ const Value t240172 = self; ({ const Value t240173[] = {p2_101754, Value(lat2_101757)}; invoke(t240172, NM(1807), SITE(150906), t240173, uint32_t(2)); }); }); Value feet4_101759 = Value(array()); Value h4_101760 = ({ const Value t240174 = self; ({ const Value t240175[] = {p2_101754, get(i_101686, NM(271), SITE(150907)), Value(std::fabs(lat2_101757)), get(i_101686, NM(477), SITE(150908))}; invoke(t240174, NM(1264), SITE(150909), t240175, uint32_t(4)); }); });
if ((less(h4_101760, Value((num(get(p2_101754, NM(542), SITE(150910))) - 200.0)), 0) || (less(get(i_101686, NM(271), SITE(150911)), Value(0.0), 0) && !equal(({ const Value t240176 = self; ({ const Value t240177[] = {get(i_101686, NM(477), SITE(150912)), z_101758, h4_101760}; invoke(t240176, NM(1592), SITE(150913), t240177, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t240178 = true; set(i_101686, NM(1890), Value(t240178), SITE(150914)); t240178; });
return undefined;
}
}
{ double k_101761 = (-G.FEET_4415);
for (; ({ double t240180 = k_101761; (t240180 <= G.FEET_4415); }); (k_101761 = (k_101761 + 1.0))) {
{
Value X_101762 = ({ Value t240182 = get(i_101686, NM(477), SITE(150915)); add(t240182, Value(({ double t240181 = k_101761; (t240181 * G.STEP10_4416); }))); }); Value P15_101763 = ({ const Value t240183 = self; ({ const Value t240184[] = {X_101762, out10_101687}; invoke(t240183, NM(178), SITE(150916), t240184, uint32_t(2)); }); }); Value e_101764 = (less(get(i_101686, NM(271), SITE(150919)), Value(0.0), 0) ? get(P15_101763, NM(1784), SITE(150917)) : get(P15_101763, NM(1785), SITE(150918)));
{ double j_101765 = (-G.ROWS7_4417);
for (; ({ double t240186 = j_101765; (t240186 <= G.ROWS7_4417); }); (j_101765 = (j_101765 + 1.0))) {
{
double o_101766 = ({ Value t240188 = get(i_101686, NM(271), SITE(150920)); (num(t240188) * (lat2_101757 + ({ double t240187 = j_101765; (t240187 * G.APART4_4418); }))); });
(void)({ const Value t240189 = feet4_101759; ({ const Value t240190[] = {(less(Value(o_101766), add(e_101764, Value(0.3)), 0) ? get(P15_101763, NM(542), SITE(150921)) : ({ const Value t240191 = self; ({ const Value t240192[] = {P15_101763, get(i_101686, NM(271), SITE(150922)), Value(o_101766), X_101762}; invoke(t240191, NM(1264), SITE(150923), t240192, uint32_t(4)); }); }))}; invoke(t240189, NM(2), SITE(150924), t240190, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_101753, NM(1500), SITE(150925)))) {
{
double N8_101767 = ((2.0 * G.ROWS7_4417) + 1.0);
{ double k_101768 = (G.FEET_4415 - 7.0);
for (; ({ double t240194 = k_101768; (t240194 < (G.FEET_4415 + 7.0)); }); (k_101768 = (k_101768 + 1.0))) {
{ double j_101769 = 1.0;
for (; (j_101769 < (N8_101767 - 2.0)); (j_101769 = (j_101769 + 1.0))) {
{
double a2_101770 = ({ double t240196 = (k_101768 * N8_101767); (t240196 + j_101769); }); Value l_101771 = listed({Value(a2_101770), Value((a2_101770 + 1.0)), Value((a2_101770 + N8_101767)), Value(((a2_101770 + N8_101767) + 1.0))}); Value hs_101772 = ({ const Value t240197 = l_101771; ({ const Value t240198[] = {Value(function(w17190, "", 1, {feet4_101759}, 2))}; invoke(t240197, NM(16), SITE(150926), t240198, uint32_t(1)); }); });
if ((({ Value t240203 = ({ const Value t240199 = global(NM(14), SITE(150927)); ({ Arr* t240200 = array(1); spread(t240200, hs_101772); const Value t240200r = invoke(t240199, NM(130), SITE(150928), t240200->a, uint32_t(t240200->n)); keep(t240200); t240200r; }); }); (num(t240203) - num(({ const Value t240201 = global(NM(14), SITE(150929)); ({ Arr* t240202 = array(1); spread(t240202, hs_101772); const Value t240202r = invoke(t240201, NM(134), SITE(150930), t240202->a, uint32_t(t240202->n)); keep(t240202); t240202r; }); }))); }) > 4.0)) {
{
(void)({ const bool t240204 = true; set(i_101686, NM(1890), Value(t240204), SITE(150931)); t240204; });
return undefined;
}
}
Value X_101773 = ({ Value t240207 = get(i_101686, NM(477), SITE(150932)); add(t240207, Value(({ double t240206 = (({ double t240205 = k_101768; (t240205 - G.FEET_4415); }) + 0.5); (t240206 * G.STEP10_4416); }))); }); Value P15_101774 = ({ const Value t240208 = self; ({ const Value t240209[] = {X_101773, out10_101687}; invoke(t240208, NM(178), SITE(150933), t240209, uint32_t(2)); }); }); double o_101775 = ({ Value t240212 = get(i_101686, NM(271), SITE(150934)); (num(t240212) * (lat2_101757 + ({ double t240211 = (({ double t240210 = j_101769; (t240210 - G.ROWS7_4417); }) + 0.5); (t240211 * G.APART4_4418); }))); });
if (less(Value(o_101775), add((less(get(i_101686, NM(271), SITE(150937)), Value(0.0), 0) ? get(P15_101774, NM(1784), SITE(150935)) : get(P15_101774, NM(1785), SITE(150936))), Value(0.4)), 0)) {
continue;
}
double d_101776 = ({ double t240218 = (num(({ Value t240215 = ({ Value t240214 = ({ Value t240213 = element(hs_101772, 0.0); add(t240213, element(hs_101772, 1.0)); }); add(t240214, element(hs_101772, 2.0)); }); add(t240215, element(hs_101772, 3.0)); })) / 4.0); (t240218 - num(({ const Value t240216 = self; ({ const Value t240217[] = {P15_101774, get(i_101686, NM(271), SITE(150938)), Value(o_101775), X_101773}; invoke(t240216, NM(1264), SITE(150939), t240217, uint32_t(4)); }); }))); });
if ((d_101776 > 0.0)) {
for (Walk t240219(l_101771); t240219.next();) { Value m4_101778 = t240219.now();
(void)({ const Value t240220 = feet4_101759; const Value t240221 = m4_101778; const Value t240222 = element(t240220, t240221); const double t240223 = (num(t240222) - (d_101776 + 0.04)); put(t240220, t240221, Value(t240223)); t240223; });
}
}
}
} }
} }
}
}
(void)({ const Value t240224 = made(SHAPE(2346), {get(q3_101753, NM(103), SITE(150940)), get(q3_101753, NM(493), SITE(150941)), get(q3_101753, NM(495), SITE(150942)), get(q3_101753, NM(91), SITE(150943)), get(i_101686, NM(271), SITE(150944)), Value(lat2_101757), feet4_101759, get(q3_101753, NM(1500), SITE(150945))}); set(i_101686, NM(1015), t240224, SITE(150946)); t240224; });
return undefined;
}
}
Value P05_101708 = ({ Value t240226; t240226 = ({ const Value t240227 = get(get(w_101694, NM(104), SITE(150947)), NM(3409), SITE(150948)); if (t240227.none()) goto L240225; element(t240227, get(get(i_101686, NM(806), SITE(150949)), NM(91), SITE(150950))); }); L240225: t240226; });
if (truthy(({ const Value t240229 = P05_101708; !truthy(t240229) ? t240229 : Value(({ Value t240228 = get(i_101686, NM(677), SITE(150951)); equal(t240228, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t240232 = ({ Obj* t240230 = object(2); copyInto(t240230, get(i_101686, NM(806), SITE(150952))); t240230->put(NM(493), ({ const Value t240231[] = {get(i_101686, NM(806), SITE(150953)), get(self, NM(3389), SITE(150954))}; call(P05_101708, undefined, t240231, uint32_t(2)); })); Value{t240230}; }); set(i_101686, NM(806), t240232, SITE(150955)); t240232; });
}
Value q2_101709 = get(i_101686, NM(806), SITE(150956)); Value hut8_101710 = ({ const Value t240239 = ({ const bool t240235 = (equal(get(i_101686, NM(83), SITE(150957)), TX(13921)) && !truthy(get(i_101686, NM(3505), SITE(150958)))); !t240235 ? Value(t240235) : ({ const Value t240233 = G.HUTS_4299; ({ const Value t240234[] = {get(q2_101709, NM(91), SITE(150959))}; invoke(t240233, NM(84), SITE(150960), t240234, uint32_t(1)); }); }); }); !truthy(t240239) ? t240239 : Value(!truthy(({ const bool t240238 = less(get(q2_101709, NM(493), SITE(150961)), Value(60.0), 0); !t240238 ? Value(t240238) : ({ const Value t240236 = get(out10_101687, NM(100), SITE(150962)); ({ const Value t240237[] = {Value(function(w17191, "", 1, {i_101686}, 2))}; invoke(t240236, NM(73), SITE(150963), t240237, uint32_t(1)); }); }); }))); }); Value H7_101711 = ({ const Value t240240 = get(self, NM(3389), SITE(150964)); ({ const Value t240241[] = {get(q2_101709, NM(103), SITE(150965)), get(q2_101709, NM(493), SITE(150966))}; invoke(t240240, NM(81), SITE(150967), t240241, uint32_t(2)); }); }); Value ground8_101712 = (less(get(q2_101709, NM(493), SITE(150970)), Value(53.0), 0) ? ({ const Value t240242 = w_101694; ({ const Value t240243[] = {get(q2_101709, NM(103), SITE(150968))}; invoke(t240242, NM(42), SITE(150969), t240243, uint32_t(1)); }); }) : H7_101711);
(void)({ const Value t240247 = ({ const bool t240246 = equal(get(i_101686, NM(83), SITE(150971)), TX(13921)); t240246 ? Value(t240246) : ({ const Value t240244 = G.LEVEL6_4713; ({ const Value t240245[] = {get(q2_101709, NM(478), SITE(150972))}; invoke(t240244, NM(84), SITE(150973), t240245, uint32_t(1)); }); }); }); set(i_101686, NM(212), t240247, SITE(150974)); t240247; });
Value Q6_101713 = (truthy(({ const Value t240249 = get(i_101686, NM(212), SITE(150975)); !truthy(t240249) ? t240249 : Value(less(get(q2_101709, NM(493), SITE(150976)), Value(53.0), 0)); })) ? ({ Obj* t240248 = object(2); copyInto(t240248, q2_101709); t240248->put(NM(493), Value(53.0)); Value{t240248}; }) : q2_101709); bool sight_101714 = equal(get(i_101686, NM(83), SITE(150977)), TX(4497)); double m3_101715 = Jmax((sight_101714 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_101709, NM(493), SITE(150978)))) * 1.25));
(void)({ const Value t240266 = ({ Value t240265 = made(SHAPE(2347), {get(q2_101709, NM(103), SITE(150979)), get(Q6_101713, NM(493), SITE(150980)), (truthy(({ Value t240253; t240253 = ({ const Value t240254 = get(get(get(get(self, NM(268), SITE(150983)), NM(4), SITE(150984)), NM(104), SITE(150985)), NM(1548), SITE(150986)); if (t240254.none()) goto L240252; ({ const Value t240255[] = {get(q2_101709, NM(478), SITE(150987))}; invoke(t240254, NM(84), SITE(150988), t240255, uint32_t(1)); }); }); L240252: t240253; })) ? ({ const Value t240250 = w_101694; ({ const Value t240251[] = {get(q2_101709, NM(103), SITE(150981))}; invoke(t240250, NM(42), SITE(150982), t240251, uint32_t(1)); }); }) : ground8_101712), Value(m3_101715), Value((sight_101714 ? ({ double t240256 = G.SHARP4_4685; (t240256 / Jmax(200.0, num(get(q2_101709, NM(493), SITE(150989))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t240257 = G.ALONG_4709; ({ const Value t240258[] = {get(q2_101709, NM(478), SITE(150990))}; invoke(t240257, NM(84), SITE(150991), t240258, uint32_t(1)); }); }))), Value((truthy(({ const Value t240259 = G.ALONG_4709; ({ const Value t240260[] = {get(q2_101709, NM(478), SITE(150992))}; invoke(t240259, NM(84), SITE(150993), t240260, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t240264 = hut8_101710; truthy(t240264) ? t240264 : Value(((sight_101714 && !truthy(({ const Value t240261 = G.ALONG_4709; ({ const Value t240262[] = {get(q2_101709, NM(478), SITE(150994))}; invoke(t240261, NM(84), SITE(150995), t240262, uint32_t(1)); }); }))) && !truthy(get(({ const Value t240263[] = {get(q2_101709, NM(478), SITE(150996))}; call(G.hintOf_4538, undefined, t240263, uint32_t(1)); }), NM(212), SITE(150997))))); })}); f17174(t240265, Value(function(w17192, "", 1, {i_101686, Value(sight_101714), q2_101709, ground8_101712, Q6_101713}, 2)), st6_101695, i_101686, opt_101693, f3_101690, old3_101692); }); set(i_101686, NM(1820), t240266, SITE(150998)); t240266; });
if (!truthy(get(i_101686, NM(1820), SITE(150999)))) {
return undefined;
}
if (truthy(({ const Value t240270 = ({ const Value t240269 = ({ const bool t240267 = sight_101714; t240267 ? Value(t240267) : hut8_101710; }); !truthy(t240269) ? t240269 : ({ const Value t240268 = get(get(i_101686, NM(1820), SITE(151000)), NM(1883), SITE(151001)); truthy(t240268) ? t240268 : get(i_101686, NM(655), SITE(151002)); }); }); !truthy(t240270) ? t240270 : f4721(i_101686, (truthy(hut8_101710) ? get(q2_101709, NM(91), SITE(151003)) : get(q2_101709, NM(478), SITE(151004))), undefined); }))) {
{
Value lake4_101781 = (less(get(q2_101709, NM(493), SITE(151008)), Value(53.0), 3) ? ({ const Value t240271 = self; ({ const Value t240272[] = {get(q2_101709, NM(103), SITE(151005)), get(q2_101709, NM(493), SITE(151006)), H7_101711}; invoke(t240271, NM(1592), SITE(151007), t240272, uint32_t(3)); }); }) : null); bool wet7_101782 = !equal(lake4_101781, null); Value isle_101783 = ({ const bool t240274 = (wet7_101782 && sight_101714); !t240274 ? Value(t240274) : get(({ const Value t240273[] = {get(q2_101709, NM(478), SITE(151009))}; call(G.hintOf_4538, undefined, t240273, uint32_t(1)); }), NM(1888), SITE(151010)); });
if ((wet7_101782 && less(get(i_101686, NM(271), SITE(151011)), Value(0.0), 1))) {
{
(void)({ const Value t240275 = get(i_101686, NM(1820), SITE(151012)); invoke(t240275, NM(735), SITE(151013), nullptr, uint32_t(0)); });
(void)({ const Value t240276 = null; set(i_101686, NM(1820), t240276, SITE(151014)); t240276; });
(void)({ const bool t240277 = true; set(i_101686, NM(1890), Value(t240277), SITE(151015)); t240277; });
return undefined;
}
}
(void)({ const Value t240279 = i_101686; Value t240278 = get(t240279, NM(1136), SITE(151016)); if (!truthy(t240278)) { t240278 = ({ Value t240282 = ({ const Value t240280 = self; ({ const Value t240281[] = {get(i_101686, NM(477), SITE(151018)), out10_101687}; invoke(t240280, NM(178), SITE(151019), t240281, uint32_t(2)); }); }); Value t240283 = (truthy(hut8_101710) ? get(q2_101709, NM(91), SITE(151020)) : get(q2_101709, NM(478), SITE(151021))); f4726(self, i_101686, out10_101687, t240282, t240283, (truthy(isle_101783) ? add(lake4_101781, Value(0.7)) : (wet7_101782 ? H7_101711 : ({ 0.0; undefined; })))); }); set(t240279, NM(1136), t240278, SITE(151017)); } t240278; });
(void)({ const Value t240284 = isle_101783; set(get(i_101686, NM(1136), SITE(151022)), NM(1888), t240284, SITE(151023)); t240284; });
(void)f4766(self, i_101686, out10_101687, get(i_101686, NM(1136), SITE(151024)));
return undefined;
}
}
Value c2_101716 = get(i_101686, NM(1820), SITE(151025)); Value p_101717 = ({ const Value t240285 = self; ({ const Value t240286[] = {get(i_101686, NM(477), SITE(151026)), out10_101687}; invoke(t240285, NM(178), SITE(151027), t240286, uint32_t(2)); }); }); double half6_101718 = ({ double t240287 = (-num(get(c2_101716, NM(321), SITE(151028)))); Jmax(t240287, num(get(c2_101716, NM(322), SITE(151029)))); });
if (truthy(({ const Value t240293 = ({ const bool t240291 = ({ Value t240288 = get(i_101686, NM(677), SITE(151030)); equal(t240288, ({ 0.0; undefined; })); }); !t240291 ? Value(t240291) : ({ const Value t240289 = G.ONWALL_4712; ({ const Value t240290[] = {get(q2_101709, NM(91), SITE(151031))}; invoke(t240289, NM(84), SITE(151032), t240290, uint32_t(1)); }); }); }); !truthy(t240293) ? t240293 : ({ const Value t240292[] = {w_101694, get(i_101686, NM(477), SITE(151033)), get(out10_101687, NM(100), SITE(151034)), get(i_101686, NM(271), SITE(151035))}; call(G.deckOn_1809, undefined, t240292, uint32_t(4)); }); }))) {
{
(void)({ const double t240296 = ({ Value t240295 = get(i_101686, NM(271), SITE(151036)); (num(t240295) * num(add(add(({ Value t240294 = (less(get(i_101686, NM(271), SITE(151039)), Value(0.0), 0) ? get(p_101717, NM(1784), SITE(151037)) : get(p_101717, NM(1788), SITE(151038))); add(t240294, get(G.WALL_1802, NM(442), SITE(151040))); }), Value(0.35)), Value(half6_101718)))); }); set(i_101686, NM(677), Value(t240296), SITE(151041)); t240296; });
(void)({ const Value t240297 = get(p_101717, NM(542), SITE(151042)); set(i_101686, NM(191), t240297, SITE(151043)); t240297; });
}
}
if (({ Value t240298 = get(i_101686, NM(677), SITE(151044)); equal(t240298, ({ 0.0; undefined; })); })) {
{
Value street9_101784 = ({ const bool t240301 = less(get(q2_101709, NM(493), SITE(151045)), Value(60.0), 0); !t240301 ? Value(t240301) : ({ const Value t240299 = get(out10_101687, NM(100), SITE(151046)); ({ const Value t240300[] = {Value(function(w17193, "", 1, {i_101686}, 2))}; invoke(t240299, NM(73), SITE(151047), t240300, uint32_t(1)); }); }); }); Value z0_101785 = (less(get(i_101686, NM(271), SITE(151049)), Value(0.0), 0) ? add(Value(30.0), get(p_101717, NM(1784), SITE(151048))) : Value(35.6)); double off3_101786 = ({ double t240302 = Jmax(2.0, (num(get(q2_101709, NM(493), SITE(151050))) - num(z0_101785))); (t240302 * (truthy(street9_101784) ? 0.42 : 1.0)); });
Value lat2_101787 = (less(get(i_101686, NM(271), SITE(151053)), Value(0.0), 0) ? Value(((-num(get(p_101717, NM(1784), SITE(151051)))) - off3_101786)) : add(get(p_101717, NM(1785), SITE(151052)), Value(off3_101786)));
Value edge7_101788 = (less(get(i_101686, NM(271), SITE(151056)), Value(0.0), 0) ? get(p_101717, NM(1784), SITE(151054)) : get(p_101717, NM(1785), SITE(151055))); bool wet7_101789 = (!equal(({ const Value t240303 = self; ({ const Value t240304[] = {get(q2_101709, NM(103), SITE(151057)), get(q2_101709, NM(493), SITE(151058)), H7_101711}; invoke(t240303, NM(1592), SITE(151059), t240304, uint32_t(3)); }); }), null) && less(get(q2_101709, NM(493), SITE(151060)), Value(53.0), 3)); Value need3_101790 = ({ Value t240308 = add(edge7_101788, (truthy(get(i_101686, NM(3505), SITE(151066))) ? add(get(G.BAY_1969, NM(62), SITE(151061)), Value(0.7)) : Value((truthy(({ const bool t240307 = !sight_101714; !t240307 ? Value(t240307) : ({ const Value t240305 = get(self, NM(271), SITE(151062)); ({ const Value t240306[] = {get(i_101686, NM(477), SITE(151063)), get(i_101686, NM(271), SITE(151064))}; invoke(t240305, NM(763), SITE(151065), t240306, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t240308, Value(Jmin(Jmax(num((less(get(i_101686, NM(271), SITE(151069)), Value(0.0), 0) ? get(c2_101716, NM(322), SITE(151067)) : Value((-num(get(c2_101716, NM(321), SITE(151068))))))), Jmin(half6_101718, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_101787))), need3_101790, 0)) {
(void)(lat2_101787 = Value((num(get(i_101686, NM(271), SITE(151070))) * num(need3_101790))));
}
if ((wet7_101789 && less(get(i_101686, NM(271), SITE(151071)), Value(0.0), 1))) {
{
(void)({ const Value t240309 = get(i_101686, NM(1820), SITE(151072)); invoke(t240309, NM(735), SITE(151073), nullptr, uint32_t(0)); });
(void)({ const Value t240310 = null; set(i_101686, NM(1820), t240310, SITE(151074)); t240310; });
(void)({ const bool t240311 = true; set(i_101686, NM(1890), Value(t240311), SITE(151075)); t240311; });
return undefined;
}
}
Value z_101791 = ({ const Value t240312 = self; ({ const Value t240313[] = {p_101717, lat2_101787}; invoke(t240312, NM(1807), SITE(151076), t240313, uint32_t(2)); }); }); Value h4_101792 = ({ const Value t240314 = self; ({ const Value t240315[] = {p_101717, get(i_101686, NM(271), SITE(151077)), Value(std::fabs(num(lat2_101787))), get(i_101686, NM(477), SITE(151078))}; invoke(t240314, NM(1264), SITE(151079), t240315, uint32_t(4)); }); });
if ((less(get(i_101686, NM(271), SITE(151080)), Value(0.0), 0) && less(h4_101792, Value((num(get(p_101717, NM(542), SITE(151081))) - 200.0)), 0))) {
{
(void)({ const Value t240316 = get(i_101686, NM(1820), SITE(151082)); invoke(t240316, NM(735), SITE(151083), nullptr, uint32_t(0)); });
(void)({ const Value t240317 = null; set(i_101686, NM(1820), t240317, SITE(151084)); t240317; });
(void)({ const bool t240318 = true; set(i_101686, NM(1890), Value(t240318), SITE(151085)); t240318; });
return undefined;
}
}
(void)({ const Value t240319 = lat2_101787; set(i_101686, NM(677), t240319, SITE(151086)); t240319; });
Value W9_101793 = (less(get(i_101686, NM(271), SITE(151089)), Value(0.0), 0) ? ({ const Value t240320 = self; ({ const Value t240321[] = {get(i_101686, NM(477), SITE(151087)), z_101791, h4_101792}; invoke(t240320, NM(1592), SITE(151088), t240321, uint32_t(3)); }); }) : null);
(void)({ const Value t240323 = (wet7_101789 ? H7_101711 : Value(Jmax(num(h4_101792), num(({ const Value t240322 = W9_101793; !t240322.none() ? t240322 : Value((-1000000000.0)); }))))); set(i_101686, NM(191), t240323, SITE(151090)); t240323; });
(void)({ const bool t240324 = (wet7_101789 || !equal(W9_101793, null)); set(i_101686, NM(1552), Value(t240324), SITE(151091)); t240324; });
if (equal(get(q2_101709, NM(91), SITE(151092)), TX(2011))) {
{
(void)({ const double t240325 = 0.0; set(i_101686, NM(258), Value(t240325), SITE(151093)); t240325; });
for (Walk t240326(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t240326.next();) { Value u_101795 = t240326.now();
(void)({ const double t240332 = ({ Value t240331 = get(i_101686, NM(258), SITE(151094)); Jmin(num(t240331), (({ Value t240330 = ({ const Value t240327 = self; ({ const Value t240328[] = {p_101717, get(i_101686, NM(271), SITE(151095)), Value(({ Value t240329 = add(edge7_101788, Value(0.1)); Jmax(num(t240329), std::fabs(num(add(lat2_101787, u_101795)))); })), get(i_101686, NM(477), SITE(151096))}; invoke(t240327, NM(1264), SITE(151097), t240328, uint32_t(4)); }); }); (num(t240330) - num(get(i_101686, NM(191), SITE(151098)))); }) - 0.2)); }); set(i_101686, NM(258), Value(t240332), SITE(151099)); t240332; });
}
}
} else {
if (((!wet7_101789 && equal(W9_101793, null)) && (({ Value t240333 = get(c2_101716, NM(322), SITE(151100)); (num(t240333) - num(get(c2_101716, NM(321), SITE(151101)))); }) > 6.0))) {
{
Value low9_101796 = get(i_101686, NM(191), SITE(151102)); Value high4_101797 = get(i_101686, NM(191), SITE(151103));
for (Walk t240334(listed({Value((num(get(c2_101716, NM(321), SITE(151104))) * 0.9)), Value((num(get(c2_101716, NM(321), SITE(151105))) * 0.5)), Value((num(get(c2_101716, NM(322), SITE(151106))) * 0.5)), Value((num(get(c2_101716, NM(322), SITE(151107))) * 0.9))})); t240334.next();) { Value u_101798 = t240334.now();
{
Value o_101799 = add(lat2_101787, u_101798);
if (({ double t240335 = (num(o_101799) * num(get(i_101686, NM(271), SITE(151108)))); less(Value(t240335), add(edge7_101788, Value(1.0)), 0); })) {
continue;
}
Value h5_101800 = ({ const Value t240336 = self; ({ const Value t240337[] = {p_101717, get(i_101686, NM(271), SITE(151109)), Value(std::fabs(num(o_101799))), get(i_101686, NM(477), SITE(151110))}; invoke(t240336, NM(1264), SITE(151111), t240337, uint32_t(4)); }); });
(void)(low9_101796 = Value(Jmin(num(low9_101796), num(h5_101800))));
(void)(high4_101797 = Value(Jmax(num(high4_101797), num(h5_101800))));
}
}
if (((((sight_101714 && !equal(get(q2_101709, NM(478), SITE(151112)), TX(13923))) && (half6_101718 < 45.0)) && (({ Value t240338 = high4_101797; (num(t240338) - num(low9_101796)); }) > 0.7)) && (({ Value t240339 = high4_101797; (num(t240339) - num(low9_101796)); }) < 7.0))) {
{
(void)({ const double t240340 = (num(high4_101797) - 0.3); set(i_101686, NM(191), Value(t240340), SITE(151113)); t240340; });
(void)({ const Value t240341 = low9_101796; set(i_101686, NM(969), t240341, SITE(151114)); t240341; });
}
} else {
(void)({ const double t240342 = 1.0; set(i_101686, NM(3509), Value(t240342), SITE(151115)); t240342; });
}
}
} else {
if (((!wet7_101789 && equal(W9_101793, null)) && (({ Value t240343 = get(c2_101716, NM(322), SITE(151116)); (num(t240343) - num(get(c2_101716, NM(321), SITE(151117)))); }) > 1.6))) {
(void)({ const double t240344 = 1.0; set(i_101686, NM(3509), Value(t240344), SITE(151118)); t240344; });
}
}
}
if (truthy(({ const Value t240346 = ({ const Value t240345 = get(i_101686, NM(3509), SITE(151119)); !truthy(t240345) ? t240345 : Value(!sight_101714); }); !truthy(t240346) ? t240346 : Value(!equal(get(q2_101709, NM(91), SITE(151120)), TX(2011))); }))) {
{ Value u_101801 = get(c2_101716, NM(321), SITE(151121)); Value was_101802 = null;
for (; ({ Value t240348 = u_101801; less(t240348, get(c2_101716, NM(322), SITE(151122)), 2); }); (void)(u_101801 = add(u_101801, Value(2.0)))) {
{
Value o_101803 = ({ Value t240349 = lat2_101787; add(t240349, u_101801); });
if (({ double t240350 = (num(o_101803) * num(get(i_101686, NM(271), SITE(151123)))); less(Value(t240350), add(edge7_101788, Value(1.0)), 0); })) {
continue;
}
Value h5_101804 = ({ const Value t240351 = self; ({ const Value t240352[] = {p_101717, get(i_101686, NM(271), SITE(151124)), Value(std::fabs(num(o_101803))), get(i_101686, NM(477), SITE(151125))}; invoke(t240351, NM(1264), SITE(151126), t240352, uint32_t(4)); }); });
if ((!equal(was_101802, null) && (std::fabs((num(h5_101804) - num(was_101802))) > 2.0))) {
{
(void)({ const Value t240353 = get(i_101686, NM(1820), SITE(151127)); invoke(t240353, NM(735), SITE(151128), nullptr, uint32_t(0)); });
(void)({ const Value t240354 = null; set(i_101686, NM(1820), t240354, SITE(151129)); t240354; });
(void)({ const bool t240355 = true; set(i_101686, NM(1890), Value(t240355), SITE(151130)); t240355; });
return undefined;
}
}
(void)(was_101802 = h5_101804);
}
} }
}
}
}
if (truthy(({ const Value t240361 = ({ const Value t240356 = G.ALONG_4709; ({ const Value t240357[] = {get(q2_101709, NM(478), SITE(151131))}; invoke(t240356, NM(84), SITE(151132), t240357, uint32_t(1)); }); }); truthy(t240361) ? t240361 : Value((sight_101714 && ({ Value t240360 = (less(get(i_101686, NM(271), SITE(151136)), Value(0.0), 0) ? get(c2_101716, NM(322), SITE(151133)) : Value(({ double t240358 = (-num(get(c2_101716, NM(321), SITE(151134)))); Jmax(t240358, num(get(c2_101716, NM(322), SITE(151135)))); }))); less(t240360, Value((({ double t240359 = std::fabs(num(get(i_101686, NM(677), SITE(151137)))); (t240359 - num((less(get(i_101686, NM(271), SITE(151140)), Value(0.0), 0) ? get(p_101717, NM(1784), SITE(151138)) : get(p_101717, NM(1785), SITE(151139))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t240364 = ({ const Value t240362 = G.ALONG_4709; ({ const Value t240363[] = {get(q2_101709, NM(478), SITE(151141))}; invoke(t240362, NM(84), SITE(151142), t240363, uint32_t(1)); }); }); truthy(t240364) ? t240364 : get(i_101686, NM(1552), SITE(151143)); }))) {
(void)({ const Value t240365 = self; ({ const Value t240366[] = {i_101686, out10_101687}; invoke(t240365, NM(642), SITE(151144), t240366, uint32_t(2)); }); });
} else {
(void)({ const Value t240367 = self; ({ const Value t240368[] = {i_101686, out10_101687, ground8_101712}; invoke(t240367, NM(432), SITE(151145), t240368, uint32_t(3)); }); });
}
(void)({ const bool t240369 = true; set(i_101686, NM(282), Value(t240369), SITE(151146)); t240369; });
(void)({ const Value t240370 = ({ 0.0; undefined; }); set(i_101686, NM(969), t240370, SITE(151147)); t240370; });
}
} else {
if (truthy(get(i_101686, NM(3509), SITE(151148)))) {
(void)({ const Value t240371 = self; ({ const Value t240372[] = {i_101686, out10_101687, p_101717, ground8_101712, Value((less(get(i_101686, NM(271), SITE(151149)), Value(0.0), 1) && !truthy(get(get(i_101686, NM(1820), SITE(151150)), NM(39), SITE(151151)))))}; invoke(t240371, NM(3509), SITE(151152), t240372, uint32_t(5)); }); });
} else {
(void)({ const Value t240373 = self; ({ const Value t240374[] = {i_101686, out10_101687, p_101717, get(i_101686, NM(677), SITE(151153)), Value(({ Value t240376 = get(i_101686, NM(191), SITE(151154)); (num(t240376) - (truthy(({ const bool t240375 = sight_101714; !t240375 ? Value(t240375) : get(i_101686, NM(212), SITE(151155)); })) ? 0.25 : 0.0)); })), Value((less(get(i_101686, NM(271), SITE(151156)), Value(0.0), 1) && !truthy(get(get(i_101686, NM(1820), SITE(151157)), NM(39), SITE(151158))))), get(i_101686, NM(258), SITE(151159))}; invoke(t240373, NM(875), SITE(151160), t240374, uint32_t(7)); }); });
}
}
if (({ Value t240377 = get(i_101686, NM(969), SITE(151161)); !equal(t240377, ({ 0.0; undefined; })); })) {
(void)({ const Value t240378 = self; ({ const Value t240379[] = {i_101686, out10_101687}; invoke(t240378, NM(3510), SITE(151162), t240379, uint32_t(2)); }); });
}
if (truthy(({ Value t240381; t240381 = ({ const Value t240383 = ({ const Value t240382 = get(i_101686, NM(1820), SITE(151163)); if (t240382.none()) goto L240380; get(t240382, NM(1821), SITE(151164)); }); if (t240383.none()) goto L240380; lengthOf(t240383, SITE(151165)); }); L240380: t240381; }))) {
{
Value c3_101805 = get(i_101686, NM(1820), SITE(151166)); bool flip4_101806 = (less(get(i_101686, NM(271), SITE(151167)), Value(0.0), 1) && !truthy(get(c3_101805, NM(39), SITE(151168)))); Value r0_101807 = ({ const Value t240384[] = {p_101717, get(i_101686, NM(677), SITE(151169))}; call(G.square_4149, undefined, t240384, uint32_t(2)); }); Value l0_101808 = ({ const Value t240385[] = {p_101717, get(i_101686, NM(677), SITE(151170))}; call(G.bow2_4151, undefined, t240385, uint32_t(2)); });
(void)({ const Value t240387 = ({ const Value t240386[] = {get(c3_101805, NM(1821), SITE(151171)), Value(function(w17194, "", 2, {i_101686, out10_101687, Value(flip4_101806), c3_101805, r0_101807, l0_101808, self}, 2))}; call(G.vents2_4304, undefined, t240386, uint32_t(2)); }); set(i_101686, NM(1821), t240387, SITE(151172)); t240387; });
}
}
if (!sight_101714) {
(void)({ const bool t240388 = true; set(i_101686, NM(2334), Value(t240388), SITE(151173)); t240388; });
}
}
 catch (Thrown& t240032) { (void)t240032; Value e_101813 = t240032.v;
(void)({ const bool t240389 = !truthy(get(i_101686, NM(302), SITE(151174))); set(i_101686, NM(1890), Value(t240389), SITE(151175)); t240389; });
if (!truthy(get(self, NM(2236), SITE(151176)))) {
(void)({ const Value t240390 = construct(global(NM(306), SITE(151177)), nullptr, uint32_t(0)); set(self, NM(2236), t240390, SITE(151178)); t240390; });
}
Value n3_101814 = ({ const Value t240398 = ({ const Value t240397 = ({ Value t240392; t240392 = ({ const Value t240393 = get(i_101686, NM(806), SITE(151179)); if (t240393.none()) goto L240391; get(t240393, NM(478), SITE(151180)); }); L240391: t240392; }); truthy(t240397) ? t240397 : ({ Value t240395; t240395 = ({ const Value t240396 = get(i_101686, NM(806), SITE(151181)); if (t240396.none()) goto L240394; get(t240396, NM(91), SITE(151182)); }); L240394: t240395; }); }); truthy(t240398) ? t240398 : get(i_101686, NM(83), SITE(151183)); });
if (!truthy(({ const Value t240399 = get(self, NM(2236), SITE(151184)); ({ const Value t240400[] = {n3_101814}; invoke(t240399, NM(84), SITE(151185), t240400, uint32_t(1)); }); }))) {
{
(void)({ const Value t240401 = get(self, NM(2236), SITE(151186)); ({ const Value t240402[] = {n3_101814}; invoke(t240401, NM(307), SITE(151187), t240402, uint32_t(1)); }); });
(void)({ const Value t240403 = global(NM(2498), SITE(151188)); ({ const Value t240404[] = {TX(13924), n3_101814, get(e_101813, NM(2817), SITE(151189))}; invoke(t240403, NM(32), SITE(151190), t240404, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 143062
Value w17237(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102217 = c[0]; 
return (truthy(({ const Value t241070 = self; ({ const Value t241071[] = {k_102217}; invoke(t241070, NM(2098), SITE(151879), t241071, uint32_t(1)); }); })) ? ({ const Value t241066 = self; ({ const Value t241067[] = {k_102217, Value(G.PIECE_4679), Value(10.0), ({ const Value t241068 = self; ({ const Value t241069[] = {k_102217}; invoke(t241068, NM(3476), SITE(151877), t241069, uint32_t(1)); }); }), Value(true)}; invoke(t241066, NM(3514), SITE(151878), t241067, uint32_t(5)); }); }) : null);
}
// gx 143679
Value w17298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_102493 = c[0]; Value x02_102494 = c[1]; Value x12_102495 = c[2]; Value stops2_102496 = c[3]; 
(void)({ const Value t242010 = self; ({ const Value t242011[] = {element(({ const Value t242012[] = {d_102493}; call(G.path3_4737, undefined, t242012, uint32_t(1)); }), 0.0), ({ const Value t242013 = get(self, NM(186), SITE(152875)); ({ const Value t242014[] = {x02_102494, Value(0.0), x12_102495, Value(0.0)}; invoke(t242013, NM(301), SITE(152876), t242014, uint32_t(4)); }); }), stops2_102496}; invoke(t242010, NM(3548), SITE(152877), t242011, uint32_t(3)); }); });
return undefined;
}
// function 145499
Value w17416(const Call& c) { (void)c;     Value o_102941 = c[0]; 
return made(SHAPE(2376), {get(get(o_102941, NM(495), SITE(153506)), NM(103), SITE(153507)), get(o_102941, NM(124), SITE(153508))});
}
// toSim 145905
Value w17457(const Call& c) { Globals& G = *now_; (void)c;     Value r4_103056 = c[0]; 
return ({ const Value t243248 = ({ const Value t243246 = G.RULES_4792; ({ const Value t243247[] = {Value(function(w17458, "", 1, {}, 2))}; invoke(t243246, NM(70), SITE(153921), t243247, uint32_t(1)); }); }); ({ const Value t243249[] = {Value(function(w17459, "", 1, {r4_103056}, 2))}; invoke(t243248, NM(16), SITE(153922), t243249, uint32_t(1)); }); });
}
// tunnel 146238
Value w17506(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103303 = c[0]; 
Value w_103304 = get(self, NM(4), SITE(154337));
for (Walk t243727(listed({s2_103303, add(s2_103303, Value(700.0)), add(s2_103303, Value(1800.0)), add(s2_103303, Value(3200.0))})); t243727.next();) { Value q2_103305 = t243727.now();
{
Value t_103306 = get(({ const Value t243728 = w_103304; ({ const Value t243729[] = {q2_103305}; invoke(t243728, NM(480), SITE(154338), t243729, uint32_t(1)); }); }), NM(176), SITE(154339));
if (truthy(({ const Value t243733 = ({ const Value t243731 = t_103306; !truthy(t243731) ? t243731 : Value(({ Value t243730 = get(t_103306, NM(101), SITE(154340)); less(t243730, Value((num(s2_103303) - 60.0)), 1); })); }); !truthy(t243733) ? t243733 : Value(({ Value t243732 = get(t_103306, NM(103), SITE(154341)); less(t243732, add(s2_103303, Value(6400.0)), 0); })); }))) {
return t_103306;
}
}
}
return null;
}
// outline 146584
Value w17536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103548 = c[0]; Value l_103549 = c[1]; 
Value S44_103550 = ({ const Value t244294 = self; Value t244293 = get(t244294, NM(103), SITE(154732)); if (!truthy(t244293)) { t244293 = ({ const Value t244295[] = {Value((54.0 * G.MOST14_4820))}; construct(global(NM(205), SITE(154734)), t244295, uint32_t(1)); }); set(t244294, NM(103), t244293, SITE(154733)); } t244293; });
double j_103551 = 0.0;
for (Walk t244296(l_103549); t244296.next();) { Value p_103552 = t244296.now();
{
if (((less(get(p_103552, NM(57), SITE(154735)), Value(160.0), 1) || less(get(p_103552, NM(57), SITE(154736)), Value(1.4), 0)) || ({ Value t244297 = get(p_103552, NM(116), SITE(154737)); equal(t244297, ({ 0.0; undefined; })); }))) {
continue;
}
double u0_103553 = ({ Value t244298 = add(get(p_103552, NM(116), SITE(154738)), Value(0.02)); (num(t244298) / G.COLS4_4819); }); double u1_103554 = ({ Value t244299 = add(get(p_103552, NM(116), SITE(154739)), Value(0.98)); (num(t244299) / G.COLS4_4819); });
for (Walk t244300(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(0.0)})})); t244300.next();) { const Value t244301 = listOf(t244300.now()); Value u_103555 = element(t244301, 0.0); Value v_103556 = element(t244301, 1.0);
{
(void)({ double t244304 = ({ const double t244302 = j_103551; j_103551 = (t244302 + 1.0); t244302; }); ({ const Value t244303 = get(p_103552, NM(7), SITE(154740)); put(S44_103550, Value(t244304), t244303); t244303; }); });
(void)({ double t244307 = ({ const double t244305 = j_103551; j_103551 = (t244305 + 1.0); t244305; }); ({ const Value t244306 = get(p_103552, NM(8), SITE(154741)); put(S44_103550, Value(t244307), t244306); t244306; }); });
(void)({ double t244310 = ({ const double t244308 = j_103551; j_103551 = (t244308 + 1.0); t244308; }); ({ const Value t244309 = get(p_103552, NM(4), SITE(154742)); put(S44_103550, Value(t244310), t244309); t244309; }); });
(void)({ double t244314 = ({ const double t244312 = j_103551; j_103551 = (t244312 + 1.0); t244312; }); ({ const double t244313 = (({ double t244311 = (truthy(u_103555) ? 1.0 : 0.0); (t244311 == (less(get(p_103552, NM(1192), SITE(154743)), Value(0.0), 1) ? 1.0 : 0.0)); }) ? u1_103554 : u0_103553); put(S44_103550, Value(t244314), Value(t244313)); t244313; }); });
(void)({ double t244319 = ({ const double t244317 = j_103551; j_103551 = (t244317 + 1.0); t244317; }); ({ const double t244318 = ({ Value t244316 = ({ Value t244315 = get(p_103552, NM(126), SITE(154744)); add(t244315, Value((truthy(v_103556) ? 0.96 : 0.0))); }); (num(t244316) / G.KINDS2_1033); }); put(S44_103550, Value(t244319), Value(t244318)); t244318; }); });
(void)({ double t244323 = ({ const double t244321 = j_103551; j_103551 = (t244321 + 1.0); t244321; }); ({ const double t244322 = ({ double t244320 = (num(u_103555) - 0.5); (t244320 * G.WIDE13_4818); }); put(S44_103550, Value(t244323), Value(t244322)); t244322; }); });
(void)({ double t244327 = ({ const double t244325 = j_103551; j_103551 = (t244325 + 1.0); t244325; }); ({ const double t244326 = (truthy(v_103556) ? 0.0 : ({ double t244324 = G.HIGH4_4817; (t244324 * (1.0 - (5.0 / G.H6_4816))); })); put(S44_103550, Value(t244327), Value(t244326)); t244326; }); });
(void)({ const double t244329 = 0.0; put(S44_103550, Value(({ const double t244328 = j_103551; j_103551 = (t244328 + 1.0); t244328; })), Value(t244329)); t244329; });
(void)({ const double t244331 = 0.0; put(S44_103550, Value(({ const double t244330 = j_103551; j_103551 = (t244330 + 1.0); t244330; })), Value(t244331)); t244331; });
}
}
}
}
(void)({ const double t244332 = j_103551; set(self, NM(3582), Value(t244332), SITE(154745)); t244332; });
(void)({ const Value t244334 = ({ Arr* t244333 = array(1); spread(t244333, get(A3_103548, NM(287), SITE(154746))); Value{t244333}; }); set(self, NM(3583), t244334, SITE(154747)); t244334; });
return undefined;
}
// h4 148050
double f17626(double q3_104183, Box* i_104172, Value seed2_104166) { 
double s2_104184 = (std::sin(({ double t246029 = ((num(add(i_104172->v, Value(1.0))) * 12.99) + (q3_104183 * 78.23)); (t246029 + (num(seed2_104166) * 3.7)); })) * 43758.5);
return (s2_104184 - std::floor(s2_104184));
}
// look 148713
Value w17677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_104400 = c[0]; Value cock_104401 = c[1]; Value hood_104402 = c[2]; Value back6_104403 = c[3]; Value off3_104404 = c[4]; Value up6_104405 = c[5]; 
Value W9_104406 = get(st6_104400, NM(1563), SITE(156666));
if (!truthy(W9_104406)) {
return null;
}
Value e_104407 = (truthy(({ const Value t246538 = cock_104401; truthy(t246538) ? t246538 : hood_104402; })) ? listed({off3_104404, up6_104405, Value((-num(back6_104403)))}) : listed({Value(0.0), up6_104405, Value((-num(back6_104403)))})); Value q2_104408 = Value(object());
Value J4_104409 = ({ const Value t246539 = W9_104406; ({ const Value t246540[] = {(truthy(cock_104401) ? TX(13995) : (truthy(hood_104402) ? TX(2591) : TX(756))), e_104407, q2_104408}; invoke(t246539, NM(256), SITE(156667), t246540, uint32_t(3)); }); });
if (!truthy(J4_104409)) {
return null;
}
if (truthy(({ const Value t246541 = cock_104401; !truthy(t246541) ? t246541 : Value(equal(get(get(W9_104406, NM(186), SITE(156668)), NM(83), SITE(156669)), TX(772))); }))) {
(void)(J4_104409 = ({ const Value t246542 = W9_104406; ({ const Value t246543[] = {J4_104409, e_104407, Value(({ Value t246544 = get(get(W9_104406, NM(767), SITE(156670)), NM(321), SITE(156671)); (num(t246544) - num(get(get(W9_104406, NM(186), SITE(156672)), NM(148), SITE(156673)))); }))}; invoke(t246542, NM(3626), SITE(156674), t246543, uint32_t(3)); }); }));
}
Value a2_104410 = get(({ const Value t246545 = get(self, NM(1556), SITE(156675)); ({ const Value t246546[] = {get(st6_104400, NM(103), SITE(156676)), Value(object())}; invoke(t246545, NM(81), SITE(156677), t246546, uint32_t(2)); }); }), NM(60), SITE(156678)); double c2_104411 = std::cos(num(a2_104410)); double s2_104412 = std::sin(num(a2_104410)); Value E2_104413 = get(self, NM(287), SITE(156679));
(void)({ const Value t246547 = E2_104413; const Value t246548 = Value(0.0); const Value t246549 = element(t246547, t246548); const Value t246550 = add(t246549, Value(({ double t246551 = (c2_104411 * num(get(J4_104409, NM(61), SITE(156680)))); (t246551 + (s2_104412 * num(get(J4_104409, NM(116), SITE(156681))))); }))); put(t246547, t246548, t246550); t246550; });
(void)({ const Value t246552 = E2_104413; const Value t246553 = Value(1.0); const Value t246554 = element(t246552, t246553); const Value t246555 = add(t246554, get(J4_104409, NM(125), SITE(156682))); put(t246552, t246553, t246555); t246555; });
(void)({ const Value t246556 = E2_104413; const Value t246557 = Value(2.0); const Value t246558 = element(t246556, t246557); const Value t246559 = add(t246558, Value(({ double t246560 = (s2_104412 * num(get(J4_104409, NM(61), SITE(156683)))); (t246560 - (c2_104411 * num(get(J4_104409, NM(116), SITE(156684))))); }))); put(t246556, t246557, t246559); t246559; });
return J4_104409;
}
// function 149971
Value w17811(const Call& c) { (void)c;   Box* q2_105209 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105208 = c.fn->held_()[1]; const Value C7_105211 = c.fn->held_()[2]; const double mid6_105213 = num(c.fn->held_()[3]);  Value c2_105253 = c[0]; 
return Value(((equal(get(c2_105253, NM(152), SITE(159131)), TX(5441)) && ({ Value t249132 = ({ Value t249131 = get(q2_105209->v, NM(852), SITE(159132)); add(t249131, Value(({ double t249130 = ({ Value t249129 = get(c2_105253, NM(61), SITE(159133)); (num(t249129) - num(get(c2_105253, NM(8), SITE(159134)))); }); (t249130 * num(get(q2_105209->v, NM(152), SITE(159135)))); }))); }); less(t249132, Value((num(get(box11_105208, NM(140), SITE(159136))) - 124.0)), 1); })) && (equal(get(C7_105211, NM(271), SITE(159145)), TX(9)) ? ({ double t249135 = (mid6_105213 + ({ double t249134 = ({ Value t249133 = get(c2_105253, NM(7), SITE(159137)); (num(t249133) - num(get(c2_105253, NM(61), SITE(159138)))); }); (t249134 * num(get(q2_105209->v, NM(152), SITE(159139)))); })); (t249135 < (num(get(box11_105208, NM(4), SITE(159140))) * 0.44)); }) : ({ double t249138 = (mid6_105213 + ({ Value t249137 = ({ Value t249136 = get(c2_105253, NM(7), SITE(159141)); add(t249136, get(c2_105253, NM(61), SITE(159142))); }); (num(t249137) * num(get(q2_105209->v, NM(152), SITE(159143)))); })); (t249138 > (num(get(box11_105208, NM(4), SITE(159144))) * 0.56)); }))));
}
// function 150990
Value w17876(const Call& c) { (void)c;     Value q2_105707 = c[0]; 
return Value(({ Value t250031 = get(q2_105707, NM(1236), SITE(159839)); less(t250031, get(q2_105707, NM(1083), SITE(159840)), 3); }));
}
// hold 151553
Value w17929(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_105941 = c[0]; Value what_105942 = c[1]; 
if (((((equal(what_105942, TX(1140)) || equal(what_105942, TX(498))) || equal(what_105942, TX(1735))) || equal(what_105942, TX(1213))) || equal(what_105942, TX(617)))) {
return undefined;
}
if (equal(get(self, NM(84), SITE(160119)), TX(1140))) {
{
(void)({ const double t250559 = ((num(element(n3_105941, 11.0)) * 0.2) + 0.02); put(n3_105941, Value(11.0), Value(t250559)); t250559; });
(void)({ const double t250560 = (-0.655); put(n3_105941, Value(12.0), Value(t250560)); t250560; });
if (equal(what_105942, TX(501))) {
(void)({ const double t250561 = ((-3.0) * G.D6_5009); put(n3_105941, Value(1.0), Value(t250561)); t250561; });
}
}
} else {
if ((equal(get(self, NM(84), SITE(160120)), TX(2774)) || equal(get(self, NM(84), SITE(160121)), TX(267)))) {
{
if ((!equal(what_105942, TX(1413)) && !equal(what_105942, TX(1237)))) {
{
(void)({ const double t250562 = ((num(element(n3_105941, 9.0)) * 0.25) + 0.02); put(n3_105941, Value(9.0), Value(t250562)); t250562; });
(void)({ const double t250563 = (-0.6); put(n3_105941, Value(10.0), Value(t250563)); t250563; });
}
}
}
} else {
if (equal(get(self, NM(84), SITE(160122)), TX(2785))) {
{
(void)({ const Value t250564[] = {n3_105941, Value(0.0), TX(1375)}; call(G.hand_5049, undefined, t250564, uint32_t(3)); });
(void)({ const Value t250565[] = {n3_105941, Value(1.0), TX(1375)}; call(G.hand_5049, undefined, t250565, uint32_t(3)); });
}
}
}
}
return undefined;
}
// kicked 152378
Value w17986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_106226 = c[0]; 
Value g_106227 = get(self, NM(3448), SITE(160827)); Value x_106228 = get(self, NM(321), SITE(160828));
if (((!equal(get(self, NM(83), SITE(160829)), TX(2743)) && !equal(get(self, NM(83), SITE(160830)), TX(769))) || less(get(self, NM(702), SITE(160831)), Value(2.0), 0))) {
return undefined;
}
bool old3_106229 = less(get(self, NM(678), SITE(160832)), Value(1994.0), 0); Value w_106230 = (({ double t251495 = std::fabs(({ Value t251493 = get(a2_106226, NM(7), SITE(160835)); (num(t251493) - num(add(x_106228, get(g_106227, NM(148), SITE(160836))))); })); (t251495 < std::fabs(({ Value t251494 = get(a2_106226, NM(7), SITE(160837)); (num(t251494) - num(add(x_106228, get(g_106227, NM(149), SITE(160838))))); }))); }) ? get(g_106227, NM(148), SITE(160833)) : get(g_106227, NM(149), SITE(160834)));
if ((old3_106229 && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.5), 0))) {
{
(void)({ const Value t251496 = self; ({ const Value t251497[] = {get(G.BIT_4571, NM(3784), SITE(160839)), add(add(x_106228, get(g_106227, NM(394), SITE(160840))), Value(0.55)), Value(0.22), Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.3)), Value(0.0), Value(1.0), Value(0.07), Value((-1.2))}; invoke(t251496, NM(3449), SITE(160841), t251497, uint32_t(8)); }); });
{ double n3_106231 = 0.0;
for (; (n3_106231 < 5.0); (n3_106231 = (n3_106231 + 1.0))) {
(void)({ const Value t251499 = self; ({ const Value t251500[] = {Value(5.0), ({ Value t251501 = add(add(x_106228, get(g_106227, NM(394), SITE(160842))), Value(0.5)); add(t251501, Value((num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.4))); }), Value(0.06), call(G.bi_4564, undefined, nullptr, uint32_t(0)), Value(0.3), Value(1.1), Value(0.8)}; invoke(t251499, NM(1018), SITE(160843), t251500, uint32_t(7)); }); });
} }
}
} else {
if ((less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0) || old3_106229)) {
(void)({ const Value t251502 = self; ({ const Value t251503[] = {get(G.BIT_4571, NM(440), SITE(160844)), add(x_106228, w_106230), get(g_106227, NM(61), SITE(160845)), Value((-num(({ const Value t251504[] = {Value(1.2), Value(2.0)}; call(G.between4_4565, undefined, t251504, uint32_t(2)); })))), Value(0.3), Value(0.19), Value(0.19), Value(1.0)}; invoke(t251502, NM(3449), SITE(160846), t251503, uint32_t(8)); }); });
}
}
return undefined;
}
// function 152388
Value w17988(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_106233 = c.fn->held_()[0];  Value q2_106236 = c[0]; 
(void)({ Value t251521 = get(self, NM(365), SITE(160857)); ({ const double t251520 = 0.0; put(t251521, add(i_106233, Value(9.0)), Value(t251520)); t251520; }); });
(void)({ const Value t251522 = TX(2784); set(q2_106236, NM(84), t251522, SITE(160858)); t251522; });
return undefined;
}
// css8 154334
Value w18102(const Call& c) { (void)c;     Value c2_107336 = c[0]; Value t254617 = c[1]; if (t254617.undef()) t254617 = Value(1.0); Value a2_107337 = t254617; 
return glue({TX(218), ({ const Value t254618 = c2_107336; ({ const Value t254619[] = {Value(function(w18103, "", 1, {}, 2))}; invoke(t254618, NM(16), SITE(163663), t254619, uint32_t(1)); }); }), TX(1), a2_107337, TX(22)});
}
// tree 155418
Value w18193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_107831 = c[0]; Value l_107832 = c[1]; Value r4_107833 = c[2]; Value y_107834 = c[3]; Value H7_107835 = c[4]; Value t_107836 = c[5]; Value rival_107837 = c[6]; Value pos_107838 = c[7]; Value w_107839 = c[8]; Value h4_107840 = c[9]; 
Value low9_107841 = ({ const Value t256380 = ({ const bool t256377 = ((less(w_107839, Value(380.0), 0) && !truthy(get(G.HUD_71, NM(551), SITE(165485)))) && !truthy(get(({ const Value t256374 = self; invoke(t256374, NM(386), SITE(165486), nullptr, uint32_t(0)); }), NM(260), SITE(165487)))); !t256377 ? Value(t256377) : ({ const Value t256375 = get(get(global(NM(5), SITE(165488)), NM(6), SITE(165489)), NM(18), SITE(165490)); ({ const Value t256376[] = {TX(5119)}; invoke(t256375, NM(2082), SITE(165491), t256376, uint32_t(1)); }); }); }); !truthy(t256380) ? t256380 : ({ const Value t256378 = get(get(global(NM(5), SITE(165492)), NM(6), SITE(165493)), NM(18), SITE(165494)); ({ const Value t256379[] = {TX(5117)}; invoke(t256378, NM(2082), SITE(165495), t256379, uint32_t(1)); }); }); });
if (truthy(low9_107841)) {
(void)(r4_107833 = add(r4_107833, Value(11.0)));
}
if (truthy(({ const Value t256383 = get(self, NM(1595), SITE(165496)); !truthy(t256383) ? t256383 : ({ const Value t256381 = get(get(global(NM(5), SITE(165497)), NM(6), SITE(165498)), NM(18), SITE(165499)); ({ const Value t256382[] = {TX(5117)}; invoke(t256381, NM(2082), SITE(165500), t256382, uint32_t(1)); }); }); }))) {
(void)(H7_107835 = Value(({ Value t256390 = H7_107835; Value t256391 = (truthy(({ const bool t256385 = less(w_107839, h4_107840, 1); t256385 ? Value(t256385) : get(({ const Value t256384 = self; invoke(t256384, NM(386), SITE(165501), nullptr, uint32_t(0)); }), NM(260), SITE(165502)); })) ? H7_107835 : Value(136.0)); Jmin(Jmin(num(t256390), num(t256391)), ({ double t256389 = (truthy(low9_107841) ? 70.0 : 88.0); Jmax(t256389, ((num(({ const Value t256386 = get(self, NM(1595), SITE(165503)); ({ const Value t256387[] = {Value(({ Value t256388 = r4_107833; (num(t256388) - (num(H7_107835) * 0.37)); })), r4_107833}; invoke(t256386, NM(1959), SITE(165504), t256387, uint32_t(2)); }); })) - num(y_107834)) - 5.0)); })); })));
}
{
Value o_107846 = get(({ const Value t256392 = self; invoke(t256392, NM(386), SITE(165505), nullptr, uint32_t(0)); }), NM(159), SITE(165506));
if (less(o_107846, Value(0.0), 1)) {
(void)(H7_107835 = Value(({ Value t256393 = H7_107835; Jmin(num(t256393), Jmax(88.0, ((num(o_107846) - num(y_107834)) - 8.0))); })));
}
}
(void)({ const Value t256395 = listed({Value(({ Value t256394 = r4_107833; (num(t256394) - (num(H7_107835) * 0.37)); })), y_107834, r4_107833, add(y_107834, H7_107835)}); set(self, NM(2514), t256395, SITE(165507)); t256395; });
double W9_107842 = Jround((num(H7_107835) * 0.37)); bool up6_107843 = (equal(get(t_107836, NM(1912), SITE(165508)), Value(0.0)) && ({ Value t256396 = get(t_107836, NM(2622), SITE(165509)); !equal(t256396, ({ 0.0; undefined; })); })); double L5_107844 = ({ double t256405 = (num(r4_107833) - W9_107842); Value t256406 = H7_107835; f4775(x_107831, t256405, y_107834, t256406, made(SHAPE(2518), {({ const Value t256397[] = {pos_107838, get(t_107836, NM(1912), SITE(165510)), get(t_107836, NM(1910), SITE(165511))}; call(G.beams2_4548, undefined, t256397, uint32_t(3)); }), (truthy(rival_107837) ? ({ const Value t256398[] = {get(rival_107837, NM(1911), SITE(165512)), ({ const Value t256399 = get(rival_107837, NM(1912), SITE(165513)); !t256399.none() ? t256399 : get(t_107836, NM(1912), SITE(165514)); })}; call(G.beams2_4548, undefined, t256398, uint32_t(2)); }) : null), ({ const Value t256400 = get(t_107836, NM(574), SITE(165515)); truthy(t256400) ? t256400 : Value(0.0); }), get(self, NM(1894), SITE(165516)), Value((up6_107843 ? (less(w_107839, h4_107840, 1) ? 1.0 : 2.0) : 0.0)), Value(((up6_107843 && less(H7_107835, Value(100.0), 3)) && !truthy(({ const bool t256404 = (equal(get(self, NM(1574), SITE(165517)), Value(2.0)) && !truthy(get(({ const Value t256401 = self; invoke(t256401, NM(386), SITE(165518), nullptr, uint32_t(0)); }), NM(62), SITE(165519)))); !t256404 ? Value(t256404) : ({ const Value t256402 = get(get(global(NM(5), SITE(165520)), NM(6), SITE(165521)), NM(18), SITE(165522)); ({ const Value t256403[] = {TX(5117)}; invoke(t256402, NM(2082), SITE(165523), t256403, uint32_t(1)); }); }); }))))})); });
(void)({ L5_107844; undefined; });
double slim4_107845 = (truthy(({ const bool t256408 = !truthy(get(({ const Value t256407 = self; invoke(t256407, NM(386), SITE(165524), nullptr, uint32_t(0)); }), NM(62), SITE(165525))); !t256408 ? Value(t256408) : get(self, NM(1849), SITE(165526)); })) ? 22.0 : 0.0);
(void)({ const double t256413 = ((132.0 - slim4_107845) - (truthy(({ const Value t256412 = ({ const double t256409 = slim4_107845; !truthy(t256409) ? Value(t256409) : Value(less(w_107839, Value(380.0), 0)); }); !truthy(t256412) ? t256412 : ({ const Value t256410 = get(get(global(NM(5), SITE(165527)), NM(6), SITE(165528)), NM(18), SITE(165529)); ({ const Value t256411[] = {TX(5117)}; invoke(t256410, NM(2082), SITE(165530), t256411, uint32_t(1)); }); }); })) ? 14.0 : 0.0)); set(self, NM(146), Value(t256413), SITE(165531)); t256413; });
if ((up6_107843 && equal(get(self, NM(1574), SITE(165532)), Value(2.0)))) {
(void)({ Value t256422 = ({ Value t256414 = add(l_107832, Value(10.0)); add(t256414, get(self, NM(146), SITE(165533))); }); double t256423 = ({ double t256421 = ({ Value t256416 = add(y_107834, Value(24.0)); (num(t256416) - num(({ const Value t256415 = get(self, NM(882), SITE(165534)); truthy(t256415) ? t256415 : Value(0.0); }))); }); (t256421 + (truthy(({ const Value t256420 = get(({ const Value t256417 = self; invoke(t256417, NM(386), SITE(165536), nullptr, uint32_t(0)); }), NM(260), SITE(165537)); !truthy(t256420) ? t256420 : ({ const Value t256419 = get(self, NM(1849), SITE(165538)); truthy(t256419) ? t256419 : Value(!truthy(get(({ const Value t256418 = self; invoke(t256418, NM(386), SITE(165539), nullptr, uint32_t(0)); }), NM(159), SITE(165540)))); }); })) ? ((less(w_107839, h4_107840, 0) && less(global(NM(10), SITE(165535)), Value(680.0), 2)) ? 34.0 : 58.0) : (less(w_107839, h4_107840, 1) ? 9.0 : 0.0))); }); f4779(x_107831, t256422, t256423, get(self, NM(146), SITE(165541)), pos_107838); });
}
return undefined;
}
// tick 158931
Value w18526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108975 = c[0]; Value dt_108976 = c[1]; Value t260043 = c[2]; if (t260043.undef()) t260043 = null; Value gap3_108977 = t260043; 
Value wall6_108978 = (truthy(get(self, NM(621), SITE(169207))) ? ({ const Value t260044 = self; invoke(t260044, NM(621), SITE(169204), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? ({ const Value t260045 = global(NM(218), SITE(169205)); invoke(t260045, NM(219), SITE(169206), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t260047 = ({ const Value t260046 = get(self, NM(446), SITE(169208)); !truthy(t260046) ? t260046 : Value(((num(wall6_108978) - num(get(self, NM(446), SITE(169209)))) > 1500.0)); }); !truthy(t260047) ? t260047 : Value(!truthy(get(self, NM(2089), SITE(169210)))); }))) {
(void)({ const Value t260048 = self; invoke(t260048, NM(2584), SITE(169211), nullptr, uint32_t(0)); });
}
(void)({ const Value t260049 = wall6_108978; set(self, NM(446), t260049, SITE(169212)); t260049; });
(void)({ const Value t260050 = self; const Value t260052 = get(t260050, NM(174), SITE(169213)); const Value t260053 = add(t260052, dt_108976); set(t260050, NM(174), t260053, SITE(169214)); t260053; });
if (!truthy(({ const Value t260054 = self; invoke(t260054, NM(3991), SITE(169215), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_108979 = get(self, NM(219), SITE(169216)); Value here3_108980 = ({ const Value t260055 = self; invoke(t260055, NM(501), SITE(169217), nullptr, uint32_t(0)); }); double ph_108981 = Jround(num(({ const Value t260056 = get(t_108975, NM(1912), SITE(169218)); truthy(t260056) ? t260056 : Value(0.0); })));
{ Value i_108982 = lengthOf(get(self, NM(1474), SITE(169219)), SITE(169220));
for (; truthy(({ const double t260058 = num(i_108982); i_108982 = Value((t260058 - 1.0)); t260058; })); ) {
if (({ Value t260060 = get(({ Value t260059 = get(self, NM(1474), SITE(169221)); element(t260059, i_108982); }), NM(428), SITE(169222)); less(t260060, get(self, NM(174), SITE(169223)), 2); })) {
(void)({ const Value t260061 = get(self, NM(1474), SITE(169224)); ({ const Value t260062[] = {i_108982, Value(1.0)}; invoke(t260061, NM(526), SITE(169225), t260062, uint32_t(2)); }); });
}
} }
if (truthy(here3_108980)) {
(void)({ const Value t260063 = self; ({ const Value t260064[] = {t_108975, dt_108976, gap3_108977, Value(ph_108981), n3_108979}; invoke(t260063, NM(3777), SITE(169226), t260064, uint32_t(5)); }); });
}
(void)({ const double t260065 = ph_108981; set(self, NM(2861), Value(t260065), SITE(169227)); t260065; });
(void)({ const Value t260066 = self; ({ const Value t260067[] = {t_108975, dt_108976, Value(ph_108981)}; invoke(t260066, NM(4014), SITE(169228), t260067, uint32_t(3)); }); });
{ Value i_108983 = lengthOf(get(self, NM(142), SITE(169229)), SITE(169230));
for (; truthy(({ const double t260069 = num(i_108983); i_108983 = Value((t260069 - 1.0)); t260069; })); ) {
if (({ Value t260071 = get(({ Value t260070 = get(self, NM(142), SITE(169231)); element(t260070, i_108983); }), NM(81), SITE(169232)); less(t260071, get(self, NM(174), SITE(169233)), 2); })) {
(void)({ const Value t260072 = self; ({ const Value t260073[] = {element(({ const Value t260074 = get(self, NM(142), SITE(169234)); ({ const Value t260075[] = {i_108983, Value(1.0)}; invoke(t260074, NM(526), SITE(169235), t260075, uint32_t(2)); }); }), 0.0)}; invoke(t260072, NM(1139), SITE(169236), t260073, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(140), SITE(169237)))) {
(void)({ const Value t260076 = self; ({ const Value t260077[] = {t_108975, dt_108976}; invoke(t260076, NM(829), SITE(169238), t260077, uint32_t(2)); }); });
}
(void)({ const Value t260078 = self; ({ const Value t260079[] = {dt_108976}; invoke(t260078, NM(4015), SITE(169239), t260079, uint32_t(1)); }); });
return undefined;
}
// function 159628
Value w18719(const Call& c) { (void)c;     Value e_109355 = c[0]; 
return Value((({ double t261872 = ({ double t261869 = ({ Value t261866 = ({ const Value t261864 = e_109355; ({ const Value t261865[] = {TX(2054), TX(628), TX(492)}; invoke(t261864, NM(81), SITE(170580), t261865, uint32_t(3)); }); }); (num(t261866) * (equal(get(e_109355, NM(650), SITE(170581)), TX(14465)) ? 0.2 : 1.0)); }); (t261869 * num(({ const Value t261867 = e_109355; ({ const Value t261868[] = {Value((-2.0)), Value(3.0)}; invoke(t261867, NM(651), SITE(170582), t261868, uint32_t(2)); }); }))); }); (t261872 * (0.5 + (0.5 * num(({ const Value t261870 = e_109355; ({ const Value t261871[] = {Value(60.0), Value(290.0)}; invoke(t261870, NM(678), SITE(170583), t261871, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 159683
Value w18771(const Call& c) { Globals& G = *now_; (void)c;     Value e_109407 = c[0]; 
return Value(({ double t262324 = ({ Value t262322 = ({ Value t262320 = ({ Value t262318 = ({ const Value t262315[] = {e_109407, TX(2107)}; call(G.at16_5324, undefined, t262315, uint32_t(2)); }); add(t262318, ({ const Value t262316 = e_109407; ({ const Value t262317[] = {TX(12757), Value(5000.0)}; invoke(t262316, NM(2416), SITE(170773), t262317, uint32_t(2)); }); })); }); add(t262320, Value((equal(get(e_109407, NM(104), SITE(170774)), TX(49)) ? (0.4 * num(({ const Value t262319[] = {e_109407, TX(11666), TX(13074)}; call(G.at16_5324, undefined, t262319, uint32_t(3)); }))) : 0.0))); }); (num(t262322) * num(({ const Value t262321[] = {e_109407}; call(G.week_5326, undefined, t262321, uint32_t(1)); }))); }); (t262324 * num(({ const Value t262323[] = {e_109407, Value(11.0), Value(15.5)}; call(G.hours_5325, undefined, t262323, uint32_t(3)); }))); }));
}
// lim4 159754
Value w18824(const Call& c) { (void)c;     Value x_109463 = c[0]; Value t262483 = c[1]; if (t262483.undef()) t262483 = Value(0.0); Value a2_109464 = t262483; Value t262484 = c[2]; if (t262484.undef()) t262484 = Value(1.0); Value b_109465 = t262484; 
return (less(x_109463, a2_109464, 0) ? a2_109464 : (less(x_109463, b_109465, 1) ? b_109465 : x_109463));
}
// function 159800
Value w18829(const Call& c) { (void)c;     Value e_109473 = c[0]; 
return Value((({ double t262521 = ({ Value t262518 = ({ const Value t262514 = e_109473; ({ const Value t262515[] = {TX(2054), TX(179), TX(492), TX(14434)}; invoke(t262514, NM(81), SITE(170867), t262515, uint32_t(4)); }); }); (num(t262518) * num(({ const Value t262516 = e_109473; ({ const Value t262517[] = {Value((-3.0)), Value(2.0)}; invoke(t262516, NM(651), SITE(170868), t262517, uint32_t(2)); }); }))); }); (t262521 * num(({ const Value t262519 = e_109473; ({ const Value t262520[] = {Value(55.0), Value(250.0)}; invoke(t262519, NM(678), SITE(170869), t262520, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160523
Value w19042(const Call& c) { Globals& G = *now_; (void)c;   const Value e_109883 = c.fn->held_()[0];  const Value t264629 = listOf(c[0]); Value k_109903 = element(t264629, 0.0); Value L5_109904 = element(t264629, 1.0); Value f3_109905 = element(t264629, 2.0); 
return listed({k_109903, L5_109904, Value(({ Value t264636 = ({ const Value t264630[] = {({ const Value t264631[] = {e_109883}; call(f3_109905, undefined, t264631, uint32_t(1)); })}; call(G.lim4_5343, undefined, t264630, uint32_t(1)); }); (num(t264636) * (equal(k_109903, TX(1262)) ? 1.0 : ({ double t264635 = ({ double t264634 = (1.0 - num(({ const Value t264632[] = {Value((num(get(e_109883, NM(578), SITE(172456))) / 14.0))}; call(G.lim4_5343, undefined, t264632, uint32_t(1)); }))); (t264634 * ((((less(get(e_109883, NM(489), SITE(172458)), Value(0.1), 1) && !equal(k_109903, TX(14514))) && !equal(k_109903, TX(14515))) && !equal(k_109903, TX(14516))) ? (1.0 - (0.85 * num(({ const Value t264633[] = {Value((num(get(e_109883, NM(489), SITE(172457))) * 2.0))}; call(G.lim4_5343, undefined, t264633, uint32_t(1)); })))) : 1.0)); }); (t264635 * (1.0 - num(get(e_109883, NM(1063), SITE(172459))))); }))); }))});
}
// load 160677
static Sleeper g19063(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value land2_109961 = c[0]; Value t264800 = c[1]; if (t264800.undef()) t264800 = null; Value index_109962 = t264800; 
(void)(land2_109961 = ({ const Value t264801[] = {land2_109961}; call(G.landOf2_5363, undefined, t264801, uint32_t(1)); }));
if (({ Value t264802 = get(self, NM(104), SITE(172636)); !equal(t264802, land2_109961); })) {
{
(void)({ const Value t264803 = self; ({ const Value t264804[] = {Value(0.4)}; invoke(t264803, NM(4104), SITE(172637), t264804, uint32_t(1)); }); });
for (Walk t264805(({ Arr* t264806 = array(1); spread(t264806, get(self, NM(1474), SITE(172638))); Value{t264806}; })); t264805.next();) { Value v_109963 = t264805.now();
(void)({ const Value t264807 = self; ({ const Value t264808[] = {v_109963, Value(0.4)}; invoke(t264807, NM(1122), SITE(172639), t264808, uint32_t(2)); }); });
}
(void)({ const Value t264809 = Value(array()); set(self, NM(142), t264809, SITE(172640)); t264809; });
(void)({ const Value t264810 = get(self, NM(1508), SITE(172641)); invoke(t264810, NM(530), SITE(172642), nullptr, uint32_t(0)); });
(void)({ const Value t264811 = null; set(self, NM(266), t264811, SITE(172643)); t264811; });
(void)({ const Value t264812 = get(self, NM(3246), SITE(172644)); invoke(t264812, NM(530), SITE(172645), nullptr, uint32_t(0)); });
(void)({ const Value t264813 = get(self, NM(4102), SITE(172646)); invoke(t264813, NM(530), SITE(172647), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t264814 = land2_109961; set(self, NM(104), t264814, SITE(172648)); t264814; });
if (truthy(get(self, NM(2098), SITE(172649)))) {
co_return undefined;
}
{ bool t264817 = false; Value t264816; try {
Value d_109964 = ({ const Value t264824 = index_109962; truthy(t264824) ? t264824 : (co_await Wait{({ const Value t264819 = self; Value t264818 = get(t264819, NM(2178), SITE(172650)); if (!truthy(t264818)) { t264818 = ({ const Value t264822 = ({ const Value t264820[] = {({ const Value t264821[] = {TX(14523), TX(13947)}; construct(global(NM(3559), SITE(172653)), t264821, uint32_t(2)); })}; call(global(NM(1321), SITE(172652)), undefined, t264820, uint32_t(1)); }); ({ const Value t264823[] = {Value(function(w19064, "", 1, {}, 2))}; invoke(t264822, NM(1332), SITE(172654), t264823, uint32_t(1)); }); }); set(t264819, NM(2178), t264818, SITE(172651)); } t264818; })}); });
(void)({ const Value t264825 = get(d_109964, NM(3976), SITE(172655)); set(self, NM(3976), t264825, SITE(172656)); t264825; });
(void)({ const Value t264826 = get(self, NM(4102), SITE(172657)); invoke(t264826, NM(530), SITE(172658), nullptr, uint32_t(0)); });
(void)({ const Value t264827 = get(d_109964, NM(2541), SITE(172659)); set(self, NM(4100), t264827, SITE(172660)); t264827; });
(void)({ const bool t264828 = true; set(self, NM(2098), Value(t264828), SITE(172661)); t264828; });
}
 catch (Thrown& t264815) { t264817 = true; t264816 = t264815.v; } if (t264817) { Value e_109966 = t264816;
(void)({ const Value t264829 = null; set(self, NM(2178), t264829, SITE(172662)); t264829; });
(void)({ const Value t264830 = global(NM(2498), SITE(172663)); ({ const Value t264831[] = {TX(14524), e_109966}; invoke(t264830, NM(32), SITE(172664), t264831, uint32_t(2)); }); });
} }
co_return undefined;
}
Value w19063(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19063(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// toEar 161301
Value w19130(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110203 = c[0]; Value z_110204 = c[1]; Value who3_110205 = c[2]; 
double d_110206 = Jmax(1.0, Jhypot(num(dx_110203), num(z_110204)));
return Value((!truthy(get(self, NM(149), SITE(173615))) ? (num(dx_110203) / d_110206) : ({ double t265784 = (((-num(get(self, NM(149), SITE(173611)))) * num(z_110204)) / d_110206); (t265784 * num((truthy(who3_110205) ? ({ const Value t265782 = who3_110205; Value t265781 = get(t265782, NM(144), SITE(173612)); if (!truthy(t265781)) { t265781 = Value((less(({ const Value t265783 = self; invoke(t265783, NM(1383), SITE(173614), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t265782, NM(144), t265781, SITE(173613)); } t265781; }) : Value(1.0)))); })));
}
// function 161617
Value w19159(const Call& c) { (void)c;   Box* r4_110351 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110386 = c[0]; Value n3_110387 = c[1]; 
double y_110388 = 0.0;
{ double i_110389 = 0.0;
for (; less(Value(i_110389), n3_110387, 0); (i_110389 = (i_110389 + 1.0))) {
(void)({ double t266320 = i_110389; ({ const double t266319 = (y_110388 = ({ double t266318 = y_110388; (t266318 + (0.32 * ({ double t266317 = f19154(r4_110351); (t266317 - y_110388); }))); })); put(x_110386, Value(t266320), Value(t266319)); t266319; }); });
} }
return undefined;
}
// function 162185
Value w19251(const Call& c) { (void)c;     Value a2_110678 = c[0]; Value b_110679 = c[1]; 
return add(a2_110678, b_110679);
}
// say 162208
Value w19256(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rank_110687 = c[0]; Value what_110688 = restArgs(c, 1); 
if (truthy(({ const Value t267220 = ({ const Value t267215 = ({ const Value t267214 = ({ const bool t267213 = !truthy(get(self, NM(2098), SITE(174844))); !t267213 ? Value(t267213) : rank_110687; }); !truthy(t267214) ? t267214 : get(self, NM(1306), SITE(174845)); }); !truthy(t267215) ? t267215 : get(get(self, NM(76), SITE(174846)), NM(2503), SITE(174847)); }); !truthy(t267220) ? t267220 : Value(!truthy(({ Value t267217; t267217 = ({ const Value t267218 = self; const Value t267219 = get(t267218, NM(1571), SITE(174848)); if (t267219.none()) goto L267216; call(t267219, t267218, nullptr, uint32_t(0)); }); L267216: t267217; }))); }))) {
(void)({ const Value t267222 = listed({({ const Value t267221 = global(NM(218), SITE(174849)); invoke(t267221, NM(219), SITE(174850), nullptr, uint32_t(0)); }), rank_110687, what_110688}); set(self, NM(1764), t267222, SITE(174851)); t267222; });
}
if (truthy(({ const bool t267227 = (!truthy(get(self, NM(2098), SITE(174852))) || !truthy(get(get(self, NM(76), SITE(174853)), NM(2503), SITE(174854)))); t267227 ? Value(t267227) : ({ Value t267224; t267224 = ({ const Value t267225 = self; const Value t267226 = get(t267225, NM(1571), SITE(174855)); if (t267226.none()) goto L267223; call(t267226, t267225, nullptr, uint32_t(0)); }); L267223: t267224; }); }))) {
return Value(false);
}
Value now4_110689 = ({ const Value t267228 = global(NM(218), SITE(174856)); invoke(t267228, NM(219), SITE(174857), nullptr, uint32_t(0)); }); Value lone3_110690 = ({ const Value t267229 = what_110688; invoke(t267229, NM(212), SITE(174858), nullptr, uint32_t(0)); }); Value g_110691 = ({ const Value t267230 = lone3_110690; ({ const Value t267231[] = {Value(function(w19257, "", 1, {}, 2))}; invoke(t267230, NM(208), SITE(174859), t267231, uint32_t(1)); }); }); Value fig_110692 = ({ const Value t267232 = lone3_110690; ({ const Value t267233[] = {Value(function(w19258, "", 1, {}, 2))}; invoke(t267232, NM(208), SITE(174860), t267233, uint32_t(1)); }); });
if ((!truthy(g_110691) && !truthy(fig_110692))) {
return Value(false);
}
if (({ Value t267236 = ({ const Value t267234 = self; invoke(t267234, NM(1383), SITE(174861), nullptr, uint32_t(0)); }); less(t267236, element(({ Value t267235 = G.CHANCE_5386; element(t267235, get(get(self, NM(76), SITE(174862)), NM(2503), SITE(174863))); }), rank_110687), 1); })) {
return Value(false);
}
if (truthy(({ const bool t267241 = equal(rank_110687, Value(0.0)); !t267241 ? Value(t267241) : ({ const Value t267240 = ({ const Value t267237 = self; invoke(t267237, NM(1132), SITE(174864), nullptr, uint32_t(0)); }); truthy(t267240) ? t267240 : Value(({ double t267239 = (num(now4_110689) - num(get(self, NM(2335), SITE(174865)))); (t267239 < (num(({ Value t267238 = G.REST5_5387; element(t267238, get(get(self, NM(76), SITE(174866)), NM(2503), SITE(174867))); })) * 1000.0)); })); }); }))) {
return Value(false);
}
if (truthy(({ const Value t267242 = get(self, NM(876), SITE(174868)); !truthy(t267242) ? t267242 : Value(!truthy(get(get(self, NM(876), SITE(174869)), NM(484), SITE(174870)))); }))) {
{
Value i_110701 = ({ const Value t267243 = lone3_110690; ({ const Value t267244[] = {Value(function(w19259, "", 1, {self}, 2))}; invoke(t267243, NM(711), SITE(174871), t267244, uint32_t(1)); }); }); Value c2_110702 = ({ const bool t267247 = less(i_110701, Value(0.0), 3); !t267247 ? Value(t267247) : ({ const Value t267245 = self; ({ const Value t267246[] = {element(lone3_110690, i_110701)}; invoke(t267245, NM(3563), SITE(174872), t267246, uint32_t(1)); }); }); });
if (truthy(c2_110702)) {
{
(void)({ const Value t267248 = self; ({ const Value t267249[] = {listed({c2_110702}), Value(equal(rank_110687, Value(2.0))), get(get(self, NM(876), SITE(174873)), NM(80), SITE(174874))}; invoke(t267248, NM(1103), SITE(174875), t267249, uint32_t(3)); }); });
(void)({ const Value t267250 = lone3_110690; ({ const Value t267251[] = {i_110701, Value(1.0)}; invoke(t267250, NM(526), SITE(174876), t267251, uint32_t(2)); }); });
while (equal(Value(kindOf(element(lone3_110690, 0.0))), TX(1960))) {
(void)({ const Value t267252 = lone3_110690; invoke(t267252, NM(224), SITE(174877), nullptr, uint32_t(0)); });
}
if (truthy(lengthOf(lone3_110690, SITE(174878)))) {
(void)({ const Value t267253 = self; ({ Arr* t267254 = array(2); t267254->push(Value(1.0)); spread(t267254, lone3_110690); const Value t267254r = invoke(t267253, NM(1173), SITE(174879), t267254->a, uint32_t(t267254->n)); keep(t267254); t267254r; }); });
}
return Value(true);
}
}
}
}
Box* who3_110693 = box(({ const Value t267255 = self; ({ const Value t267256[] = {g_110691}; invoke(t267255, NM(4152), SITE(174880), t267256, uint32_t(1)); }); }));
if (!truthy(who3_110693->v)) {
return Value(false);
}
if (truthy(({ const Value t267259 = fig_110692; !truthy(t267259) ? t267259 : Value(!truthy(lengthOf(({ const Value t267257 = self; ({ const Value t267258[] = {who3_110693->v, fig_110692}; invoke(t267257, NM(474), SITE(174881), t267258, uint32_t(2)); }); }), SITE(174882)))); }))) {
(void)(who3_110693->v = ({ const Value t267264 = ({ const Value t267262 = ({ const Value t267260 = global(NM(50), SITE(174883)); ({ const Value t267261[] = {get(self, NM(219), SITE(174884))}; invoke(t267260, NM(112), SITE(174885), t267261, uint32_t(1)); }); }); ({ const Value t267263[] = {Value(function(w19260, "", 1, {fig_110692, self}, 2))}; invoke(t267262, NM(208), SITE(174886), t267263, uint32_t(1)); }); }); truthy(t267264) ? t267264 : who3_110693->v; }));
}
Value car3_110694 = ({ const Value t267265 = lone3_110690; ({ const Value t267266[] = {Value(function(w19261, "", 1, {}, 2))}; invoke(t267265, NM(70), SITE(174887), t267266, uint32_t(1)); }); });
Value N8_110695 = get(self, NM(219), SITE(174888));
if (truthy(({ const Value t267267 = car3_110694; ({ const Value t267268[] = {Value(function(w19262, "", 1, {N8_110695, Value(reinterpret_cast<uint64_t>(who3_110693), 0)}, 2))}; invoke(t267267, NM(73), SITE(174889), t267268, uint32_t(1)); }); }))) {
(void)(who3_110693->v = ({ const Value t267273 = ({ const Value t267271 = ({ const Value t267269 = global(NM(50), SITE(174890)); ({ const Value t267270[] = {N8_110695}; invoke(t267269, NM(112), SITE(174891), t267270, uint32_t(1)); }); }); ({ const Value t267272[] = {Value(function(w19263, "", 1, {car3_110694, N8_110695}, 2))}; invoke(t267271, NM(208), SITE(174892), t267272, uint32_t(1)); }); }); truthy(t267273) ? t267273 : who3_110693->v; }));
}
{ Value i_110709 = lengthOf(lone3_110690, SITE(174893));
for (; truthy(({ const double t267275 = num(i_110709); i_110709 = Value((t267275 - 1.0)); t267275; })); ) {
if (truthy(({ const Value t267279 = ({ const Value t267276 = regex(TX(14553), ""); ({ const Value t267277[] = {element(lone3_110690, i_110709)}; invoke(t267276, NM(72), SITE(174894), t267277, uint32_t(1)); }); }); !truthy(t267279) ? t267279 : Value(!truthy(({ Value t267278 = element(N8_110695, who3_110693->v); element(t267278, element(lone3_110690, i_110709)); }))); }))) {
{
Value k_110710 = (truthy(({ const Value t267285 = ({ const Value t267280 = regex(TX(14554), ""); ({ const Value t267281[] = {element(lone3_110690, (num(i_110709) - 1.0))}; invoke(t267280, NM(72), SITE(174895), t267281, uint32_t(1)); }); }); !truthy(t267285) ? t267285 : Value(!truthy(({ Value t267283; t267283 = ({ const Value t267284 = get(self, NM(876), SITE(174896)); if (t267284.none()) goto L267282; get(t267284, NM(484), SITE(174897)); }); L267282: t267283; }))); })) ? Value((num(i_110709) - 1.0)) : i_110709);
(void)({ const Value t267286 = lone3_110690; ({ const Value t267287[] = {k_110710, Value(((num(i_110709) - num(k_110710)) + 1.0))}; invoke(t267286, NM(526), SITE(174898), t267287, uint32_t(2)); }); });
}
}
} }
Value rec_110696 = ({ const Value t267288 = lone3_110690; ({ const Value t267289[] = {TX(3551)}; invoke(t267288, NM(443), SITE(174899), t267289, uint32_t(1)); }); }); Value swap4_110697 = ({ const Value t267293 = rec_110696; !truthy(t267293) ? t267293 : Value(({ Value t267292 = ({ const Value t267290 = self; invoke(t267290, NM(1383), SITE(174900), nullptr, uint32_t(0)); }); less(t267292, Value((0.4 * num(element(({ Value t267291 = G.CHANCE_5386; element(t267291, get(get(self, NM(76), SITE(174901)), NM(2503), SITE(174902))); }), 0.0)))), 0); })); });
if (truthy(swap4_110697)) {
(void)({ const Value t267294 = lone3_110690; ({ const Value t267295[] = {({ const Value t267296 = lone3_110690; ({ const Value t267297[] = {TX(3551)}; invoke(t267296, NM(229), SITE(174903), t267297, uint32_t(1)); }); }), Value(1.0)}; invoke(t267294, NM(526), SITE(174904), t267295, uint32_t(2)); }); });
}
Value l_110698 = ({ const Value t267300 = ({ const Value t267298 = lone3_110690; ({ const Value t267299[] = {Value(function(w19265, "", 1, {Value(reinterpret_cast<uint64_t>(who3_110693), 0), self}, 2))}; invoke(t267298, NM(206), SITE(174905), t267299, uint32_t(1)); }); }); ({ const Value t267301[] = {global(NM(332), SITE(174906))}; invoke(t267300, NM(70), SITE(174907), t267301, uint32_t(1)); }); });
if (!truthy(({ const Value t267302 = l_110698; ({ const Value t267303[] = {Value(function(w19266, "", 1, {}, 2))}; invoke(t267302, NM(73), SITE(174908), t267303, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t267304 = self; ({ const Value t267305[] = {l_110698, Value(equal(rank_110687, Value(2.0))), who3_110693->v}; invoke(t267304, NM(1103), SITE(174909), t267305, uint32_t(3)); }); });
if (truthy(swap4_110697)) {
{
Value c2_110713 = ({ const bool t267310 = !truthy(({ const Value t267306 = self; ({ const Value t267307[] = {TX(3551)}; invoke(t267306, NM(4153), SITE(174910), t267307, uint32_t(1)); }); })); !t267310 ? Value(t267310) : ({ const Value t267308 = self; ({ const Value t267309[] = {who3_110693->v, TX(3551)}; invoke(t267308, NM(1128), SITE(174911), t267309, uint32_t(2)); }); }); });
if (truthy(c2_110713)) {
(void)({ const Value t267311 = self; ({ const Value t267312[] = {listed({Value(0.2), c2_110713}), Value(false), who3_110693->v}; invoke(t267311, NM(1103), SITE(174912), t267312, uint32_t(3)); }); });
}
}
} else {
if (!truthy(rec_110696)) {
{
Value m3_110714 = ({ const Value t267313 = lone3_110690; ({ const Value t267314[] = {Value(function(w19267, "", 1, {}, 2))}; invoke(t267313, NM(208), SITE(174913), t267314, uint32_t(1)); }); });
if (truthy(m3_110714)) {
(void)({ const Value t267315 = self; ({ const Value t267316[] = {m3_110714, Value((0.4 * num(element(({ Value t267317 = G.CHANCE_5386; element(t267317, get(get(self, NM(76), SITE(174914)), NM(2503), SITE(174915))); }), 0.0))))}; invoke(t267315, NM(4153), SITE(174916), t267316, uint32_t(2)); }); });
}
}
}
}
return Value(true);
}
// function 162216
Value w19259(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value w_110703 = c[0]; 
return ({ const Value t267320 = ({ const Value t267318 = G.ONCE3_5393; ({ const Value t267319[] = {w_110703}; invoke(t267318, NM(84), SITE(174918), t267319, uint32_t(1)); }); }); !truthy(t267320) ? t267320 : element(get(get(self, NM(876), SITE(174919)), NM(789), SITE(174920)), w_110703); });
}
// go4 162531
Value f19315(Value to2_110852, double v_110853) { if (missing(v_110853)) v_110853 = 1.25; 
return made(SHAPE(2657), {to2_110852, Value(v_110853)});
}
// function 162666
Value w19328(const Call& c) { (void)c;   const Value l_110900 = c.fn->held_()[0];  Value n3_110906 = c[0]; 
return ({ const Value t267890 = l_110900; ({ const Value t267891[] = {Value(function(w19329, "", 3, {n3_110906}, 2)), listed({Value(0.0), Value(0.0)})}; invoke(t267890, NM(132), SITE(175525), t267891, uint32_t(2)); }); });
}
// rings 163663
Value w19382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ const bool t269265 = !equal(get(self, NM(1266), SITE(176562)), Value(false)); !t269265 ? Value(t269265) : get(self, NM(4165), SITE(176563)); })) ? listed({Value(1.0), Value(2.8), Value(40.0), Value(3.6)}) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}));
}
// r4 164367
Value f19490(Value a2_111915, Value b_111916, double y02_111917, double y12_111918, Value q2_111919, Value ink2_111911, Value c2_111913, Value x_111908, Value m3_111910, Value y_111909) { 
(void)({ const Value t270558 = ({ const Value t270557[] = {q2_111919}; call(ink2_111911, undefined, t270557, uint32_t(1)); }); set(c2_111913, NM(27), t270558, SITE(177654)); t270558; });
(void)({ const Value t270559 = c2_111913; ({ const Value t270560[] = {add(x_111908, Value((num(a2_111915) * num(m3_111910)))), Value((num(y_111909) - (y12_111918 * num(m3_111910)))), Value(((num(b_111916) - num(a2_111915)) * num(m3_111910))), Value(((y12_111918 - y02_111917) * num(m3_111910)))}; invoke(t270559, NM(46), SITE(177655), t270560, uint32_t(4)); }); });
return undefined;
}
// constructor 165264
Value w19567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271224 = self; invoke(t271224, NM(530), SITE(178357), nullptr, uint32_t(0)); });
return self;
}
// rest 165510
Value w19578(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271570 = ({ const double t271569 = ({ const double t271568 = 0.0; set(self, NM(495), Value(t271568), SITE(178685)); t271568; }); set(self, NM(127), Value(t271569), SITE(178686)); t271569; }); set(self, NM(129), Value(t271570), SITE(178687)); t271570; });
(void)({ const Value t271571 = ({ 0.0; undefined; }); set(self, NM(1305), t271571, SITE(178688)); t271571; });
return undefined;
}
// one11 165766
Value f19598(Value k_112409, Value kind3_112410, Value coat3_112411, Value q2_112412, Value P15_112406, Value dt_112404, Value out10_112407) { Globals& G = *now_; 
Value p_112413 = ({ const Value t271910 = P15_112406; ({ const Value t271911[] = {k_112409}; invoke(t271910, NM(75), SITE(179011), t271911, uint32_t(1)); }); });
if (!truthy(p_112413)) {
{
if (((!less(get(q2_112412, NM(1175), SITE(179012)), Value(0.35), 1) && !less(get(q2_112412, NM(4185), SITE(179013)), Value(0.02), 1)) && !truthy(get(q2_112412, NM(1318), SITE(179014))))) {
return undefined;
}
Value A3_112414 = ({ const Value t271912 = element(G.ART2_708, kind3_112410); truthy(t271912) ? t271912 : element(G.ART2_708, 21.0); }); double m3_112415 = (num(({ Value t271913 = get(A3_112414, NM(166), SITE(179015)); add(t271913, get(A3_112414, NM(394), SITE(179016))); })) / 2.0);
(void)({ const Value t271914 = P15_112406; ({ const Value t271915[] = {k_112409, (p_112413 = ({ const Value t271916[] = {made(SHAPE(2705), {lengthOf(A3_112414, SITE(179017)), ({ const Value t271917 = get(A3_112414, NM(42), SITE(179018)); truthy(t271917) ? t271917 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112414, SITE(179019))) * 0.1)))), Value((num(get(({ const Value t271918 = get(A3_112414, NM(236), SITE(179020)); ({ const Value t271919[] = {Value((-1.0))}; invoke(t271918, NM(81), SITE(179021), t271919, uint32_t(1)); }); }), NM(7), SITE(179022))) - m3_112415)), Value((num(get(element(get(A3_112414, NM(236), SITE(179023)), 0.0), NM(7), SITE(179024))) - m3_112415)), (truthy(({ const Value t271920 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t271921[] = {kind3_112410}; invoke(t271920, NM(443), SITE(179025), t271921, uint32_t(1)); }); })) ? TX(772) : TX(2743)), coat3_112411})}; construct(G.Plume_5494, t271916, uint32_t(1)); }))}; invoke(t271914, NM(76), SITE(179026), t271915, uint32_t(2)); }); });
}
}
(void)({ const Value t271922 = p_112413; ({ const Value t271923[] = {dt_112404, q2_112412}; invoke(t271922, NM(681), SITE(179027), t271923, uint32_t(2)); }); });
if (truthy(get(p_112413, NM(1132), SITE(179028)))) {
(void)({ const Value t271924 = out10_112407; ({ const Value t271925[] = {p_112413}; invoke(t271924, NM(2), SITE(179029), t271925, uint32_t(1)); }); });
}
return undefined;
}
// fit 166168
Value w19633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112553 = c[0]; 
Value g_112554 = get(get(self, NM(3843), SITE(179430)), NM(3849), SITE(179431)); Value i_112555 = ({ const Value t272334 = g_112554; invoke(t272334, NM(1137), SITE(179432), nullptr, uint32_t(0)); }); Value kg_112556 = ({ const Value t272336 = get(({ const Value t272335 = g_112554; invoke(t272335, NM(2431), SITE(179433), nullptr, uint32_t(0)); }), NM(2518), SITE(179434)); truthy(t272336) ? t272336 : Value(1400.0); }); Value key7_112557 = add(add(i_112555, TX(115)), kg_112556);
if (equal(get(self, NM(1137), SITE(179435)), key7_112557)) {
return undefined;
}
(void)({ const Value t272337 = key7_112557; set(self, NM(1137), t272337, SITE(179436)); t272337; });
Value b_112558 = ({ const Value t272338[] = {i_112555}; call(G.bodyOf_127, undefined, t272338, uint32_t(1)); });
(void)({ const Value t272340 = ({ const Value t272339[] = {b_112558, kg_112556}; call(G.shoes_5228, undefined, t272339, uint32_t(2)); }); set(self, NM(273), t272340, SITE(179437)); t272340; });
(void)({ const Value t272342 = ({ const Value t272341[] = {i_112555, b_112558}; call(G.airOf2_5245, undefined, t272341, uint32_t(2)); }); set(self, NM(756), t272342, SITE(179438)); t272342; });
(void)({ const Value t272343 = b_112558; set(self, NM(6), t272343, SITE(179439)); t272343; });
(void)({ const Value t272344 = get(self, NM(150), SITE(179440)); ({ const Value t272345[] = {get(self, NM(273), SITE(179441))}; invoke(t272344, NM(1960), SITE(179442), t272345, uint32_t(1)); }); });
Value A3_112559 = ({ const Value t272346 = element(G.ART2_708, b_112558); truthy(t272346) ? t272346 : element(G.ART2_708, 21.0); });
(void)({ const Value t272347 = global(NM(50), SITE(179443)); ({ const Value t272348[] = {get(self, NM(1062), SITE(179444)), made(SHAPE(2712), {lengthOf(A3_112559, SITE(179445)), kg_112556, Value((2.0 * num(({ const Value t272349[] = {made(SHAPE(2713), {(truthy(({ const Value t272350 = G.BIKES4_5227; ({ const Value t272351[] = {b_112558}; invoke(t272350, NM(84), SITE(179446), t272351, uint32_t(1)); }); })) ? TX(259) : TX(2)), lengthOf(A3_112559, SITE(179447)), Value(equal(b_112558, Value(15.0)))})}; call(G.halfOf_1700, undefined, t272349, uint32_t(1)); }))))})}; invoke(t272347, NM(55), SITE(179448), t272348, uint32_t(2)); }); });
return undefined;
}
// word_ 167360
Value w19737(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_112967 = c[0]; 
Value f3_112968 = get(self, NM(710), SITE(181498)); Value d_112969 = Value(function(w19738, "d", 1, {}, 2)); bool full_112970 = ({ Value t274261 = get(t_112967, NM(2585), SITE(181499)); less(t274261, Value((num(({ const Value t274260 = get(self, NM(3849), SITE(181500)); invoke(t274260, NM(775), SITE(181501), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_112971 = add(({ const Value t274262 = get(f3_112968, NM(1098), SITE(181502)); !t274262.none() ? t274262 : Value(0.0); }), Value(1.0));
Value self2_112973 = ({ const bool t274266 = !!truthy(({ Value t274264; t274264 = ({ const Value t274265 = get(self, NM(4217), SITE(181503)); if (t274265.none()) goto L274263; get(t274265, NM(485), SITE(181504)); }); L274263: t274264; })); !t274266 ? Value(t274266) : get(get(self, NM(1098), SITE(181505)), NM(664), SITE(181506)); }); Value quiet4_112974 = get(self, NM(203), SITE(181507));
if (truthy(({ const Value t274270 = ({ const Value t274269 = ({ const Value t274268 = ({ const Value t274267 = self2_112973; !truthy(t274267) ? t274267 : Value(!equal(get(f3_112968, NM(777), SITE(181508)), TX(55))); }); !truthy(t274268) ? t274268 : Value(!equal(get(f3_112968, NM(777), SITE(181509)), TX(530))); }); !truthy(t274269) ? t274269 : Value(!equal(get(f3_112968, NM(777), SITE(181510)), TX(1104))); }); !truthy(t274270) ? t274270 : Value((std::fabs(num(get(t_112967, NM(1991), SITE(181511)))) > 0.5)); }))) {
return (truthy(quiet4_112974) ? null : listed({(less(get(({ const Value t274271 = get(self, NM(3849), SITE(181512)); invoke(t274271, NM(4190), SITE(181513), nullptr, uint32_t(0)); }), NM(2026), SITE(181514)), Value(0.05), 1) ? TX(14711) : TX(14712)), TX(3061)}));
}
{
Value w_112983 = ({ const Value t274275 = ({ const bool t274272 = !truthy(get(self, NM(143), SITE(181515))); !t274272 ? Value(t274272) : get(self, NM(500), SITE(181516)); }); !truthy(t274275) ? t274275 : ({ const Value t274274 = get(get(({ const Value t274273[] = {get(self, NM(500), SITE(181517))}; call(G.liveOf_2669, undefined, t274273, uint32_t(1)); }), NM(827), SITE(181518)), NM(1185), SITE(181519)); invoke(t274274, NM(1634), SITE(181520), nullptr, uint32_t(0)); }); });
if (truthy(w_112983)) {
return w_112983;
}
}
{
Value w_112984 = ({ const Value t274280 = ({ const bool t274276 = !truthy(get(self, NM(143), SITE(181521))); !t274276 ? Value(t274276) : get(self, NM(500), SITE(181522)); }); !truthy(t274280) ? t274280 : ({ const Value t274278 = get(get(({ const Value t274277[] = {get(self, NM(500), SITE(181523))}; call(G.liveOf_2669, undefined, t274277, uint32_t(1)); }), NM(827), SITE(181524)), NM(1512), SITE(181525)); ({ const Value t274279[] = {d_112969, (truthy(get(self, NM(1849), SITE(181527))) ? (truthy(get(self, NM(2629), SITE(181526))) ? TX(13) : TX(9)) : TX(2))}; invoke(t274278, NM(1634), SITE(181528), t274279, uint32_t(2)); }); }); });
if (truthy(w_112984)) {
return w_112984;
}
}
bool rest5_112975 = equal(({ Value t274282; t274282 = ({ const Value t274283 = get(f3_112968, NM(779), SITE(181529)); if (t274283.none()) goto L274281; get(t274283, NM(83), SITE(181530)); }); L274281: t274282; }), TX(55)); bool low__112976 = less(get(t_112967, NM(2616), SITE(181531)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(181532)))) {
return (equal(get(get(self, NM(143), SITE(181538)), NM(83), SITE(181539)), TX(1111)) ? listed({TX(14713), TX(2)}) : (truthy(get(get(self, NM(143), SITE(181536)), NM(1167), SITE(181537))) ? listed({glue({TX(14714), (truthy(get(({ const Value t274284 = get(self, NM(3849), SITE(181533)); invoke(t274284, NM(4190), SITE(181534), nullptr, uint32_t(0)); }), NM(1904), SITE(181535))) ? TX(772) : TX(2743))}), TX(2)}) : listed({TX(14715), TX(3061)})));
}
Value at__112977 = ({ Value t274286; t274286 = ({ const Value t274287 = get(f3_112968, NM(779), SITE(181540)); if (t274287.none()) goto L274285; get(t274287, NM(103), SITE(181541)); }); L274285: t274286; });
if ((equal(get(f3_112968, NM(777), SITE(181542)), TX(63)) && !equal(({ Value t274289; t274289 = ({ const Value t274290 = get(self, NM(4227), SITE(181543)); if (t274290.none()) goto L274288; get(t274290, NM(103), SITE(181544)); }); L274288: t274289; }), at__112977))) {
(void)({ const Value t274291 = made(SHAPE(2666), {at__112977, get(self, NM(502), SITE(181545))}); set(self, NM(4227), t274291, SITE(181546)); t274291; });
}
bool said2_112978 = (((equal(get(f3_112968, NM(777), SITE(181547)), TX(63)) && !low__112976) && !truthy(get(t_112967, NM(2696), SITE(181548)))) && (({ Value t274292 = get(self, NM(502), SITE(181549)); (num(t274292) - num(get(get(self, NM(4227), SITE(181550)), NM(174), SITE(181551)))); }) > 6.0));
if ((rest5_112975 && !equal(get(f3_112968, NM(777), SITE(181552)), TX(305)))) {
{
if (equal(get(f3_112968, NM(777), SITE(181553)), TX(55))) {
return listed({TX(14716), TX(3061)});
}
if (equal(get(f3_112968, NM(777), SITE(181554)), TX(40))) {
return ((less(get(f3_112968, NM(3953), SITE(181559)), Value((-3.0)), 0) && less(get(t_112967, NM(1991), SITE(181560)), Value(12.0), 1)) ? null : (less(get(f3_112968, NM(3953), SITE(181558)), Value(0.0), 1) ? listed({glue({TX(14717), f19739(get(f3_112968, NM(3953), SITE(181555)))}), TX(3061)}) : (less(get(f3_112968, NM(3953), SITE(181557)), Value((-3.0)), 0) ? listed({glue({TX(14718), f19739(get(f3_112968, NM(3953), SITE(181556))), TX(14719)}), TX(5301)}) : listed({TX(14720), TX(3061)}))));
}
if (equal(get(f3_112968, NM(777), SITE(181561)), TX(3024))) {
return listed({TX(14701), TX(3061)});
}
if ((equal(get(f3_112968, NM(777), SITE(181562)), TX(14400)) && less(get(t_112967, NM(1991), SITE(181563)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274293 = get(self, NM(3849), SITE(181564)); invoke(t274293, NM(4190), SITE(181565), nullptr, uint32_t(0)); }), NM(1904), SITE(181566))) ? TX(14721) : TX(14722)), TX(2)});
}
if (truthy(({ const Value t274294 = get(get(self, NM(1098), SITE(181567)), NM(664), SITE(181568)); truthy(t274294) ? t274294 : Value(less(get(f3_112968, NM(3953), SITE(181569)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1098), SITE(181570)), NM(639), SITE(181571)))) {
return null;
}
if (((((less(get(t_112967, NM(2585), SITE(181572)), Value(0.0), 1) && !low__112976) && !truthy(({ Value t274296; t274296 = ({ const Value t274297 = get(get(self, NM(500), SITE(181573)), NM(1507), SITE(181574)); if (t274297.none()) goto L274295; ({ const Value t274298[] = {get(self, NM(1911), SITE(181575)), d_112969}; invoke(t274297, NM(1634), SITE(181576), t274298, uint32_t(2)); }); }); L274295: t274296; }))) && !said2_112978) && (equal(get(f3_112968, NM(777), SITE(181577)), TX(265)) || equal(get(f3_112968, NM(777), SITE(181578)), TX(63))))) {
return listed({glue({TX(14723), (less(get(f3_112968, NM(3953), SITE(181580)), Value(15.0), 0) ? TX(4843) : f19738(get(f3_112968, NM(3953), SITE(181579)))), TX(14724)}), TX(2)});
}
}
}
if ((rest5_112975 && !equal(get(f3_112968, NM(777), SITE(181581)), TX(305)))) {
{
if (less(get(t_112967, NM(2585), SITE(181582)), Value(0.0), 2)) {
return (less(get(t_112967, NM(1991), SITE(181583)), Value(2.0), 0) ? listed({TX(14725), TX(3030)}) : listed({TX(14726), TX(3030)}));
}
Value h4_112985 = ({ Value t274300; t274300 = ({ const Value t274301 = get(get(self, NM(500), SITE(181584)), NM(1507), SITE(181585)); if (t274301.none()) goto L274299; ({ const Value t274302[] = {get(self, NM(1911), SITE(181586)), d_112969}; invoke(t274301, NM(1634), SITE(181587), t274302, uint32_t(2)); }); }); L274299: t274300; });
if (truthy(h4_112985)) {
return h4_112985;
}
if (low__112976) {
return ({ const Value t274303 = self; ({ const Value t274304[] = {d_112969}; invoke(t274303, NM(4228), SITE(181588), t274304, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t274305 = get(get(self, NM(1098), SITE(181589)), NM(664), SITE(181590)); !truthy(t274305) ? t274305 : get(f3_112968, NM(57), SITE(181591)); }))) {
return ((less(get(get(self, NM(1098), SITE(181594)), NM(2236), SITE(181595)), Value(0.0), 1) || less(get(t_112967, NM(1991), SITE(181596)), Value(1.0), 0)) ? listed({glue({TX(14727), (({ bool t274306 = less(get(f3_112968, NM(57), SITE(181592)), Value(0.0), 1); equal(Value(t274306), get(self, NM(2629), SITE(181593))); }) ? TX(13) : TX(9))}), TX(5301)}) : null);
}
if (truthy(({ const Value t274308 = ({ const Value t274307 = get(get(self, NM(1098), SITE(181597)), NM(639), SITE(181598)); !truthy(t274307) ? t274307 : Value(!truthy(get(get(self, NM(1098), SITE(181599)), NM(664), SITE(181600)))); }); !truthy(t274308) ? t274308 : Value((equal(get(f3_112968, NM(777), SITE(181601)), TX(265)) || equal(get(f3_112968, NM(777), SITE(181602)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_112968, NM(777), SITE(181603)), TX(1103))) {
return listed({TX(14728), TX(3061)});
}
if (truthy(({ const Value t274314 = ({ const bool t274309 = equal(get(f3_112968, NM(777), SITE(181604)), TX(40)); !t274309 ? Value(t274309) : get(get(self, NM(1098), SITE(181605)), NM(664), SITE(181606)); }); !truthy(t274314) ? t274314 : ({ Value t274311; t274311 = ({ const Value t274313 = get(({ const Value t274312 = get(self, NM(3849), SITE(181607)); invoke(t274312, NM(4190), SITE(181608), nullptr, uint32_t(0)); }), NM(2537), SITE(181609)); if (t274313.none()) goto L274310; get(t274313, NM(1098), SITE(181610)); }); L274310: t274311; }); }))) {
return (less(get(f3_112968, NM(3953), SITE(181614)), Value(1.5), 1) ? listed({glue({TX(14729), n3_112971, TX(3787), f19739(get(f3_112968, NM(3953), SITE(181611)))}), TX(3061)}) : (less(get(f3_112968, NM(3953), SITE(181613)), Value((-1.5)), 0) ? listed({glue({TX(14718), f19739(get(f3_112968, NM(3953), SITE(181612))), TX(14730), n3_112971}), TX(5301)}) : listed({glue({TX(14731), n3_112971}), TX(3061)})));
}
if (equal(get(f3_112968, NM(777), SITE(181615)), TX(3024))) {
return listed({TX(14732), TX(3061)});
}
if (truthy(({ const bool t274316 = equal(get(f3_112968, NM(777), SITE(181616)), TX(1104)); t274316 ? Value(t274316) : ({ const bool t274315 = equal(get(f3_112968, NM(777), SITE(181617)), TX(650)); !t274315 ? Value(t274315) : get(self, NM(4208), SITE(181618)); }); }))) {
return listed({TX(14733), TX(3061)});
}
double flown_112979 = ({ Value t274320 = ({ const Value t274317 = get(self, NM(2254), SITE(181619)); truthy(t274317) ? t274317 : Value(0.0); }); Jmin(num(t274320), ({ Value t274319 = get(t_112967, NM(2585), SITE(181620)); (num(t274319) - num(({ const Value t274318 = get(self, NM(3005), SITE(181621)); !t274318.none() ? t274318 : get(t_112967, NM(2585), SITE(181622)); }))); })); });
if (truthy(({ const bool t274322 = equal(get(f3_112968, NM(777), SITE(181623)), TX(530)); t274322 ? Value(t274322) : ({ const bool t274321 = equal(get(f3_112968, NM(777), SITE(181624)), TX(650)); !t274321 ? Value(t274321) : get(get(self, NM(1098), SITE(181625)), NM(664), SITE(181626)); }); }))) {
return ((flown_112979 < 1.0) ? listed({TX(5394), TX(3061)}) : listed({glue({({ const Value t274323 = G.U_21; ({ const Value t274324[] = {TX(5326), Value(flown_112979)}; invoke(t274323, NM(103), SITE(181627), t274324, uint32_t(2)); }); }), TX(14124)}), TX(3061)}));
}
if ((equal(get(f3_112968, NM(777), SITE(181628)), TX(14400)) && less(get(t_112967, NM(1991), SITE(181629)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274325 = get(self, NM(3849), SITE(181630)); invoke(t274325, NM(4190), SITE(181631), nullptr, uint32_t(0)); }), NM(1904), SITE(181632))) ? TX(14721) : TX(14722)), TX(2)});
}
if (less(get(t_112967, NM(2585), SITE(181633)), Value(0.0), 2)) {
return (less(get(t_112967, NM(1991), SITE(181634)), Value(2.0), 0) ? listed({TX(14725), TX(3030)}) : listed({TX(14726), TX(3030)}));
}
{
Value h4_112986 = ({ Value t274327; t274327 = ({ const Value t274328 = get(get(self, NM(500), SITE(181635)), NM(1507), SITE(181636)); if (t274328.none()) goto L274326; ({ const Value t274329[] = {get(self, NM(1911), SITE(181637)), d_112969}; invoke(t274328, NM(1634), SITE(181638), t274329, uint32_t(2)); }); }); L274326: t274327; });
if (truthy(h4_112986)) {
return h4_112986;
}
Value l_112987 = ({ Value t274331; t274331 = ({ const Value t274332 = get(get(self, NM(500), SITE(181639)), NM(104), SITE(181640)); const Value t274333 = get(t274332, NM(4229), SITE(181641)); if (t274333.none()) goto L274330; ({ const Value t274334[] = {get(self, NM(500), SITE(181642)), get(self, NM(1911), SITE(181643))}; call(t274333, t274332, t274334, uint32_t(2)); }); }); L274330: t274331; });
if (truthy(l_112987)) {
return listed({l_112987, TX(2)});
}
}
if (full_112970) {
return null;
}
bool low9_112980 = (less(get(t_112967, NM(2616), SITE(181644)), Value(30.0), 0) || !!truthy(get(t_112967, NM(2696), SITE(181645))));
if (truthy(({ const Value t274340 = ({ const Value t274339 = ({ Value t274336; t274336 = ({ const Value t274338 = get(({ const Value t274337 = get(self, NM(3849), SITE(181646)); invoke(t274337, NM(4190), SITE(181647), nullptr, uint32_t(0)); }), NM(2537), SITE(181648)); if (t274338.none()) goto L274335; get(t274338, NM(1098), SITE(181649)); }); L274335: t274336; }); !truthy(t274339) ? t274339 : Value(!said2_112978); }); !truthy(t274340) ? t274340 : Value((equal(get(f3_112968, NM(777), SITE(181650)), TX(265)) || equal(get(f3_112968, NM(777), SITE(181651)), TX(63)))); }))) {
return listed({glue({TX(14734), (less(get(f3_112968, NM(3953), SITE(181653)), Value(15.0), 0) ? TX(4843) : f19738(get(f3_112968, NM(3953), SITE(181652)))), TX(14735), (truthy(get(self, NM(1849), SITE(181655))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181654))) ? TX(13) : TX(9))}) : TX(2))}), (low9_112980 ? TX(5301) : TX(2))});
}
if (((equal(get(f3_112968, NM(777), SITE(181656)), TX(265)) || equal(get(f3_112968, NM(777), SITE(181657)), TX(40))) || equal(get(f3_112968, NM(777), SITE(181658)), TX(650)))) {
return (truthy(get(get(self, NM(1098), SITE(181664)), NM(664), SITE(181665))) ? (full_112970 ? null : listed({TX(14732), TX(3061)})) : (equal(get(f3_112968, NM(777), SITE(181663)), TX(265)) ? listed({glue({TX(14734), (less(get(f3_112968, NM(3953), SITE(181660)), Value(15.0), 0) ? TX(4843) : f19738(get(f3_112968, NM(3953), SITE(181659)))), TX(14735), (truthy(get(self, NM(1849), SITE(181662))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181661))) ? TX(13) : TX(9))}) : TX(2))}), (low9_112980 ? TX(5301) : TX(2))}) : null));
}
if ((equal(get(f3_112968, NM(777), SITE(181666)), TX(63)) && !said2_112978)) {
return listed({glue({TX(14734), (less(get(f3_112968, NM(3953), SITE(181668)), Value(15.0), 0) ? TX(4843) : f19738(get(f3_112968, NM(3953), SITE(181667)))), TX(14735), (truthy(get(self, NM(1849), SITE(181670))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181669))) ? TX(13) : TX(9))}) : TX(2))}), (low9_112980 ? TX(5301) : TX(2))});
}
if (low9_112980) {
return ({ const Value t274341 = self; ({ const Value t274342[] = {d_112969}; invoke(t274341, NM(4228), SITE(181671), t274342, uint32_t(1)); }); });
}
return null;
}
// function 167886
Value w19799(const Call& c) { Globals& G = *now_; (void)c;   const Value soft9_113119 = c.fn->held_()[0]; const Value x_113094 = c.fn->held_()[1]; const double n3_113305 = num(c.fn->held_()[2]); const double x12_113301 = num(c.fn->held_()[3]); const double y2_113302 = num(c.fn->held_()[4]); Box* X_113307 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_113136 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_113137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_113139 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L5_113303 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_113306 = num(c.fn->held_()[10]);  const Value t275487 = listOf(c[0]); Value s2_113316 = element(t275487, 0.0); Value c2_113317 = element(t275487, 3.0); Value sign4_113318 = element(t275487, 4.0); Value k_113319 = c[1]; 
(void)({ const Value t275489 = ({ const Value t275488 = c2_113317; truthy(t275488) ? t275488 : soft9_113119; }); set(x_113094, NM(27), t275489, SITE(183043)); t275489; });
if (equal(k_113319, Value(n3_113305))) {
{
(void)({ const Value t275490 = TX(9); set(x_113094, NM(31), t275490, SITE(183044)); t275490; });
(void)({ const Value t275491[] = {x_113094, s2_113316, Value(x12_113301), Value(y2_113302), Value((equal(c2_113317, get(G.C_30, NM(32), SITE(183045))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275491, uint32_t(5)); });
if (truthy(({ const Value t275492 = sign4_113318; !truthy(t275492) ? t275492 : s2_113316; }))) {
(void)({ const Value t275493[] = {Value(((x12_113301 - num(get(({ const Value t275494 = x_113094; ({ const Value t275495[] = {s2_113316}; invoke(t275494, NM(28), SITE(183046), t275495, uint32_t(1)); }); }), NM(29), SITE(183047)))) - 15.0)), Value(y2_113302)}; call(sign4_113318, undefined, t275493, uint32_t(2)); });
}
(void)({ const Value t275496 = TX(13); set(x_113094, NM(31), t275496, SITE(183048)); t275496; });
}
} else {
{
if (truthy(({ const Value t275497 = sign4_113318; !truthy(t275497) ? t275497 : s2_113316; }))) {
(void)({ const Value t275498[] = {X_113307->v, Value(y2_113302)}; call(sign4_113318, undefined, t275498, uint32_t(2)); });
}
if (truthy(({ const Value t275499 = pour_113136->v; !truthy(t275499) ? t275499 : Value(equal(s2_113316, fuel2_113137->v)); }))) {
{
(void)({ const Value t275500[] = {X_113307->v, Value(y2_113302)}; call(level2_113139->v, undefined, t275500, uint32_t(2)); });
(void)({ const Value t275501 = TX(12); set(x_113094, NM(27), t275501, SITE(183049)); t275501; });
}
}
(void)({ const Value t275502[] = {x_113094, s2_113316, ({ Value t275503 = X_113307->v; add(t275503, Value((truthy(sign4_113318) ? 15.0 : 0.0))); }), Value(y2_113302), Value((equal(c2_113317, get(G.C_30, NM(32), SITE(183050))) ? 4.0 : 1.0))}; call(G.ink_55, undefined, t275502, uint32_t(5)); });
}
}
(void)(X_113307->v = ({ Value t275504 = X_113307->v; add(t275504, add(f19792(element(L5_113303->v, k_113319), x_113094), Value(gap3_113306))); }));
return undefined;
}
// function 168052
Value w19813(const Call& c) { (void)c;   const Value lay5_113126 = c.fn->held_()[0]; const double y_113116 = num(c.fn->held_()[1]); const Value l1_113168 = c.fn->held_()[2];  Value L5_113373 = c[0]; Value k_113374 = c[1]; 
return ({ const Value t275538[] = {Value((y_113116 + (num(k_113374) * 18.0))), f19810(L5_113373), l1_113168}; call(lay5_113126, undefined, t275538, uint32_t(3)); });
}
// function 168950
Value w19898(const Call& c) { (void)c;   const Value ok2_113774 = c.fn->held_()[0]; const Value m3_113773 = c.fn->held_()[1];  Value n4_113778 = c[0]; 
return f19896(glue({TX(74), n4_113778, TX(975)}), m3_113773);
}
// poll 169061
Value w19920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_113824 = c[0]; 
Value p_113825 = ({ const Value t276680 = self; invoke(t276680, NM(208), SITE(184055), nullptr, uint32_t(0)); });
if (!truthy(p_113825)) {
{
if (truthy(get(self, NM(220), SITE(184056)))) {
{
(void)({ const bool t276681 = false; set(self, NM(220), Value(t276681), SITE(184057)); t276681; });
(void)({ const Value t276682 = self; invoke(t276682, NM(4274), SITE(184058), nullptr, uint32_t(0)); });
(void)({ const Value t276683 = get(self, NM(140), SITE(184059)); ({ const Value t276684[] = {Value(false)}; invoke(t276683, NM(446), SITE(184060), t276684, uint32_t(1)); }); });
}
}
return undefined;
}
}
if ((!truthy(get(self, NM(220), SITE(184061))) || ({ Value t276685 = get(p_113825, NM(80), SITE(184062)); !equal(t276685, get(self, NM(80), SITE(184063))); }))) {
{
(void)({ const Value t276686 = get(p_113825, NM(80), SITE(184064)); set(self, NM(80), t276686, SITE(184065)); t276686; });
(void)({ const bool t276687 = true; set(self, NM(220), Value(t276687), SITE(184066)); t276687; });
(void)({ const bool t276688 = equal(get(p_113825, NM(4275), SITE(184067)), TX(14904)); set(self, NM(2667), Value(t276688), SITE(184068)); t276688; });
(void)({ const Value t276689 = Value(object()); set(self, NM(723), t276689, SITE(184069)); t276689; });
(void)({ const Value t276690 = get(p_113825, NM(4273), SITE(184070)); ({ const Value t276691[] = {Value(function(w19921, "", 2, {self}, 2))}; invoke(t276690, NM(21), SITE(184071), t276691, uint32_t(1)); }); });
(void)({ const Value t276692 = Value(object()); set(self, NM(1305), t276692, SITE(184072)); t276692; });
(void)({ const bool t276693 = true; set(self, NM(761), Value(t276693), SITE(184073)); t276693; });
(void)({ const Value t276694 = get(self, NM(140), SITE(184074)); ({ const Value t276695[] = {Value(true)}; invoke(t276694, NM(446), SITE(184075), t276695, uint32_t(1)); }); });
}
}
Value now4_113826 = Value(object()); Value side8_113827 = Value(function(w19922, "side8", 1, {p_113825}, 2)); Value code_113828 = Value(function(w19923, "code", 1, {side8_113827, p_113825, self}, 2));
(void)({ const Value t276696 = self; ({ const Value t276697[] = {p_113825, ({ const Value t276700 = ({ const bool t276698 = !!truthy(get(self, NM(1069), SITE(184076))); t276698 ? Value(t276698) : get(self, NM(761), SITE(184077)); }); truthy(t276700) ? t276700 : ({ const Value t276699 = get(self, NM(140), SITE(184078)); invoke(t276699, NM(2611), SITE(184079), nullptr, uint32_t(0)); }); })}; invoke(t276696, NM(2212), SITE(184080), t276697, uint32_t(2)); }); });
if (truthy(get(self, NM(1069), SITE(184081)))) {
{
(void)({ const Value t276702 = self; Value t276701 = get(t276702, NM(481), SITE(184082)); if (!truthy(t276701)) { t276701 = made(SHAPE(2773), {({ const Value t276703 = get(p_113825, NM(2679), SITE(184084)); ({ const Value t276704[] = {Value(function(w19925, "", 1, {}, 2))}; invoke(t276703, NM(16), SITE(184085), t276704, uint32_t(1)); }); }), ({ Arr* t276705 = array(1); spread(t276705, get(p_113825, NM(4273), SITE(184086))); Value{t276705}; })}); set(t276702, NM(481), t276701, SITE(184083)); } t276701; });
Box* hit3_113835 = box(null);
(void)({ const Value t276706 = get(p_113825, NM(2679), SITE(184087)); ({ const Value t276707[] = {Value(function(w19926, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113835), 0), self}, 2))}; invoke(t276706, NM(21), SITE(184088), t276707, uint32_t(1)); }); });
(void)({ const Value t276708 = get(p_113825, NM(4273), SITE(184089)); ({ const Value t276709[] = {Value(function(w19927, "", 2, {Value(reinterpret_cast<uint64_t>(hit3_113835), 0), self}, 2))}; invoke(t276708, NM(21), SITE(184090), t276709, uint32_t(1)); }); });
if (truthy(get(self, NM(2254), SITE(184091)))) {
{
const Value t276710 = get(self, NM(2254), SITE(184092)); needObject(t276710); Value n3_113841 = get(t276710, NM(126), SITE(184093)); Value b_113842 = element(get(p_113825, NM(2679), SITE(184094)), n3_113841); Value on14_113843 = ({ const Value t276712 = get(b_113842, NM(3025), SITE(184095)); truthy(t276712) ? t276712 : Value(({ Value t276711 = get(b_113842, NM(114), SITE(184096)); less(t276711, Value(G.ON2_5595), 1); })); });
if (truthy(({ const Value t276716 = on14_113843; !truthy(t276716) ? t276716 : Value(({ double t276715 = ({ Value t276714 = ({ const Value t276713 = global(NM(218), SITE(184097)); invoke(t276713, NM(219), SITE(184098), nullptr, uint32_t(0)); }); (num(t276714) - num(get(get(self, NM(2254), SITE(184099)), NM(174), SITE(184100)))); }); (t276715 < (G.HELD2_5585 * 1000.0)); })); }))) {
return undefined;
}
(void)(hit3_113835->v = glue({TX(74), n3_113841, (truthy(on14_113843) ? TX(975) : TX(2))}));
(void)({ const Value t276717 = null; set(self, NM(2254), t276717, SITE(184101)); t276717; });
}
} else {
if (truthy(({ const Value t276719 = ({ const Value t276718 = hit3_113835->v; !truthy(t276718) ? t276718 : get(self, NM(1154), SITE(184102)); }); !truthy(t276719) ? t276719 : Value(equal(element(hit3_113835->v, 0.0), TX(74))); }))) {
{
(void)({ const Value t276723 = made(SHAPE(1396), {Value(num(({ const Value t276720 = hit3_113835->v; ({ const Value t276721[] = {Value(1.0)}; invoke(t276720, NM(74), SITE(184103), t276721, uint32_t(1)); }); }))), ({ const Value t276722 = global(NM(218), SITE(184104)); invoke(t276722, NM(219), SITE(184105), nullptr, uint32_t(0)); })}); set(self, NM(2254), t276723, SITE(184106)); t276723; });
return undefined;
}
}
}
if (truthy(hit3_113835->v)) {
{
Value f3_113844 = get(self, NM(1069), SITE(184107));
(void)({ const Value t276724 = null; set(self, NM(1069), t276724, SITE(184108)); t276724; });
(void)({ const bool t276725 = true; set(self, NM(761), Value(t276725), SITE(184109)); t276725; });
(void)({ const Value t276726[] = {hit3_113835->v}; call(f3_113844, undefined, t276726, uint32_t(1)); });
}
}
return undefined;
}
}
if (truthy(get(get(self, NM(140), SITE(184110)), NM(66), SITE(184111)))) {
{
Value l_113845 = ({ const Value t276731 = ({ const Value t276729 = ({ const Value t276727 = get(p_113825, NM(2679), SITE(184112)); ({ const Value t276728[] = {Value(function(w19928, "", 2, {}, 2))}; invoke(t276727, NM(16), SITE(184113), t276728, uint32_t(1)); }); }); ({ const Value t276730[] = {Value(function(w19929, "", 1, {}, 2))}; invoke(t276729, NM(70), SITE(184114), t276730, uint32_t(1)); }); }); invoke(t276731, NM(17), SITE(184115), nullptr, uint32_t(0)); });
if (!equal(l_113845, get(self, NM(66), SITE(184116)))) {
{
(void)({ const Value t276732 = l_113845; set(self, NM(66), t276732, SITE(184117)); t276732; });
(void)({ const Value t276733 = get(self, NM(140), SITE(184118)); ({ const Value t276734[] = {(truthy(l_113845) ? ({ const Value t276735 = l_113845; ({ const Value t276736[] = {TX(1)}; invoke(t276735, NM(20), SITE(184119), t276736, uint32_t(1)); }); }) : Value(array()))}; invoke(t276733, NM(66), SITE(184120), t276734, uint32_t(1)); }); });
}
}
}
}
Value any2_113829 = ({ const Value t276737 = get(p_113825, NM(2679), SITE(184121)); ({ const Value t276738[] = {Value(function(w19930, "", 1, {}, 2))}; invoke(t276737, NM(73), SITE(184122), t276738, uint32_t(1)); }); });
if (truthy(get(self, NM(761), SITE(184123)))) {
{
if (truthy(any2_113829)) {
return undefined;
}
(void)({ const bool t276739 = false; set(self, NM(761), Value(t276739), SITE(184124)); t276739; });
}
}
if (truthy(({ const Value t276740 = get(self, NM(140), SITE(184125)); invoke(t276740, NM(2611), SITE(184126), nullptr, uint32_t(0)); }))) {
{
bool live3_113850 = !!truthy(({ Value t276742; t276742 = ({ const Value t276743 = get(self, NM(140), SITE(184127)); const Value t276744 = get(t276743, NM(4276), SITE(184128)); if (t276744.none()) goto L276741; call(t276744, t276743, nullptr, uint32_t(0)); }); L276741: t276742; })); bool first4_113851 = !truthy(get(self, NM(4277), SITE(184129)));
if (first4_113851) {
{
(void)({ const bool t276745 = true; set(self, NM(4277), Value(t276745), SITE(184130)); t276745; });
if (live3_113850) {
{
for (Keys t276746(get(self, NM(1305), SITE(184131))); t276746.next();) { Value a2_113852 = t276746.now();
if (truthy(element(get(self, NM(1305), SITE(184132)), a2_113852))) {
(void)({ Value t276748; t276748 = ({ const Value t276749 = element(get(get(self, NM(140), SITE(184133)), NM(2190), SITE(184134)), a2_113852); if (t276749.none()) goto L276747; const Value t276750 = get(t276749, NM(145), SITE(184135)); if (t276750.none()) goto L276747; call(t276750, t276749, nullptr, uint32_t(0)); }); L276747: t276748; });
}
}
(void)({ const Value t276751 = Value(object()); set(self, NM(1305), t276751, SITE(184136)); t276751; });
}
} else {
{
(void)({ const Value t276752 = self; invoke(t276752, NM(4274), SITE(184137), nullptr, uint32_t(0)); });
(void)({ const Value t276753 = any2_113829; set(self, NM(761), t276753, SITE(184138)); t276753; });
if (truthy(any2_113829)) {
return undefined;
}
}
}
}
} else {
if (truthy(({ const Value t276754 = get(self, NM(1015), SITE(184139)); !truthy(t276754) ? t276754 : Value(!live3_113850); }))) {
(void)({ const Value t276755 = self; invoke(t276755, NM(4274), SITE(184140), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t276756 = live3_113850; set(self, NM(1015), Value(t276756), SITE(184141)); t276756; });
if (live3_113850) {
(void)({ const Value t276757 = self; ({ const Value t276758[] = {p_113825, dt_113824, side8_113827}; invoke(t276757, NM(1853), SITE(184142), t276758, uint32_t(3)); }); });
}
(void)({ const Value t276759 = self; ({ const Value t276760[] = {p_113825, dt_113824, Value((live3_113850 && first4_113851))}; invoke(t276759, NM(2611), SITE(184143), t276760, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(self, NM(4277), SITE(184144)))) {
{
(void)({ const bool t276761 = false; set(self, NM(4277), Value(t276761), SITE(184145)); t276761; });
(void)({ const Value t276762 = Value(object()); set(self, NM(1305), t276762, SITE(184146)); t276762; });
if (truthy(get(self, NM(1015), SITE(184147)))) {
for (Keys t276763(get(self, NM(16), SITE(184148))); t276763.next();) { Value a2_113853 = t276763.now();
(void)({ Value t276766 = get(self, NM(1305), SITE(184150)); ({ const Value t276765 = ({ const Value t276764[] = {element(get(self, NM(16), SITE(184149)), a2_113853)}; call(code_113828, undefined, t276764, uint32_t(1)); }); put(t276766, a2_113853, t276765); t276765; }); });
}
} else {
{
(void)({ const Value t276767 = any2_113829; set(self, NM(761), t276767, SITE(184151)); t276767; });
if (truthy(any2_113829)) {
return undefined;
}
}
}
(void)({ const bool t276768 = false; set(self, NM(1015), Value(t276768), SITE(184152)); t276768; });
}
}
(void)({ const Value t276769 = self; ({ const Value t276770[] = {p_113825, dt_113824, side8_113827}; invoke(t276769, NM(1853), SITE(184153), t276770, uint32_t(3)); }); });
for (Keys t276771(get(self, NM(16), SITE(184154))); t276771.next();) { Value a2_113854 = t276771.now();
if ((((!equal(a2_113854, TX(5115)) && !equal(a2_113854, TX(5217))) && !equal(a2_113854, TX(4927))) && !equal(a2_113854, TX(3006)))) {
{
(void)({ const Value t276773 = ({ const Value t276772[] = {element(get(self, NM(16), SITE(184155)), a2_113854)}; call(code_113828, undefined, t276772, uint32_t(1)); }); put(now4_113826, a2_113854, t276773); t276773; });
if (truthy(({ const Value t276774 = element(now4_113826, a2_113854); !truthy(t276774) ? t276774 : Value(!truthy(element(get(self, NM(1305), SITE(184156)), a2_113854))); }))) {
(void)({ Value t276776; t276776 = ({ const Value t276777 = element(get(get(self, NM(140), SITE(184157)), NM(2190), SITE(184158)), a2_113854); if (t276777.none()) goto L276775; const Value t276778 = get(t276777, NM(993), SITE(184159)); if (t276778.none()) goto L276775; call(t276778, t276777, nullptr, uint32_t(0)); }); L276775: t276776; });
}
if (truthy(({ const bool t276779 = !truthy(element(now4_113826, a2_113854)); !t276779 ? Value(t276779) : element(get(self, NM(1305), SITE(184160)), a2_113854); }))) {
(void)({ Value t276781; t276781 = ({ const Value t276782 = element(get(get(self, NM(140), SITE(184161)), NM(2190), SITE(184162)), a2_113854); if (t276782.none()) goto L276780; const Value t276783 = get(t276782, NM(145), SITE(184163)); if (t276783.none()) goto L276780; call(t276783, t276782, nullptr, uint32_t(0)); }); L276780: t276781; });
}
}
}
}
(void)({ const Value t276784 = now4_113826; set(self, NM(1305), t276784, SITE(184164)); t276784; });
return undefined;
}
// lasting 169286
Value w19945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113891 = c[0]; Value dt_113892 = c[1]; Value road7_113893 = c[2]; 
Box* s2_113894 = box(Value(0.0)); Box* w_113895 = box(Value(0.0));
double v_113897 = std::fabs(num(({ const Value t276963 = get(t_113891, NM(1991), SITE(184325)); truthy(t276963) ? t276963 : Value(0.0); }))); Value beat3_113898 = Value(function(w19947, "beat3", 1, {self}, 2));
if ((less(get(t_113891, NM(2618), SITE(184326)), Value(0.0), 1) && !less(get(t_113891, NM(2532), SITE(184327)), Value(0.0), 1))) {
(void)f19946((truthy(({ const Value t276964[] = {Value(5.0)}; call(beat3_113898, undefined, t276964, uint32_t(1)); })) ? 0.22 : 0.08), 0.12, s2_113894, w_113895);
}
double slip3_113899 = std::fabs(num(({ const Value t276965 = get(t_113891, NM(2207), SITE(184328)); truthy(t276965) ? t276965 : Value(0.0); })));
if ((((slip3_113899 > 0.12) && (std::fabs(num(({ const Value t276966 = get(t_113891, NM(2774), SITE(184329)); truthy(t276966) ? t276966 : Value(0.0); }))) > (v_113897 + 4.0))) && less(get(t_113891, NM(2862), SITE(184330)), Value(0.1), 1))) {
(void)({ double t276969 = (0.1 + (0.22 * num(({ const Value t276967[] = {Value(slip3_113899)}; call(G.clamp38_5598, undefined, t276967, uint32_t(1)); })))); f19946(t276969, (0.22 + (0.5 * num(({ const Value t276968[] = {Value(slip3_113899)}; call(G.clamp38_5598, undefined, t276968, uint32_t(1)); })))), s2_113894, w_113895); });
}
if (less(get(t_113891, NM(1799), SITE(184331)), Value(0.0), 1)) {
(void)({ double t276972 = (truthy(({ const Value t276970[] = {Value(12.0)}; call(beat3_113898, undefined, t276970, uint32_t(1)); })) ? 0.42 : 0.08); f19946(t276972, (truthy(({ const Value t276971[] = {Value(12.0)}; call(beat3_113898, undefined, t276971, uint32_t(1)); })) ? 0.5 : 0.1), s2_113894, w_113895); });
} else {
if ((less(get(t_113891, NM(1184), SITE(184332)), Value(0.0), 1) && (v_113897 > 5.0))) {
(void)f19946(0.38, 0.3, s2_113894, w_113895);
}
}
{
double c2_113903 = (1.0 - num(({ const Value t276973 = get(t_113891, NM(2137), SITE(184333)); !t276973.none() ? t276973 : Value(1.0); }))); Value x_113904 = ({ const Value t276974[] = {Value((c2_113903 * 1.15))}; call(G.clamp38_5598, undefined, t276974, uint32_t(1)); }); double grip2_113905 = Jpow((1.0 - ({ double t276975 = (num(x_113904) * num(x_113904)); (t276975 * (3.0 - (2.0 * num(x_113904)))); })), 1.5); bool half6_113906 = (((less(get(t_113891, NM(2532), SITE(184334)), Value(0.0), 1) && !equal(({ const Value t276976 = get(t_113891, NM(38), SITE(184335)); truthy(t276976) ? t276976 : Value(0.0); }), Value(0.0))) && (c2_113903 > 0.3)) && (c2_113903 < 0.8));
if (truthy(({ const Value t276978 = ({ const bool t276977 = half6_113906; !t276977 ? Value(t276977) : get(self, NM(735), SITE(184336)); }); !truthy(t276978) ? t276978 : Value((grip2_113905 > 0.03)); }))) {
{
(void)({ const bool t276979 = false; set(self, NM(735), Value(t276979), SITE(184337)); t276979; });
(void)({ const Value t276980 = self; ({ const Value t276981[] = {Value(45.0), Value(0.2), Value(0.28)}; invoke(t276980, NM(1070), SITE(184338), t276981, uint32_t(3)); }); });
}
}
if ((c2_113903 > 0.8)) {
(void)({ const bool t276982 = true; set(self, NM(735), Value(t276982), SITE(184339)); t276982; });
}
if ((half6_113906 && (less(get(t_113891, NM(4287), SITE(184340)), Value(0.0), 1) || (v_113897 < 8.0)))) {
{
double r4_113907 = (0.75 + (0.25 * std::sin((num(get(self, NM(790), SITE(184341))) * 73.0))));
(void)f19946((0.05 * r4_113907), ((0.1 + (0.22 * num(({ const Value t276983[] = {Value((grip2_113905 * 3.0))}; call(G.clamp38_5598, undefined, t276983, uint32_t(1)); })))) * r4_113907), s2_113894, w_113895);
}
}
}
if ((less(get(t_113891, NM(2006), SITE(184342)), Value(0.0), 1) && less(get(t_113891, NM(2532), SITE(184343)), Value(0.0), 1))) {
(void)f19946(0.1, (truthy(({ const Value t276984[] = {Value(14.0)}; call(beat3_113898, undefined, t276984, uint32_t(1)); })) ? 0.42 : 0.1), s2_113894, w_113895);
}
if ((less(get(t_113891, NM(2245), SITE(184344)), Value(0.0), 1) && (v_113897 > 4.0))) {
{
Value f3_113908 = ({ const Value t276985[] = {Value((v_113897 / 7.0)), Value(2.0), Value(14.0)}; call(G.clamp38_5598, undefined, t276985, uint32_t(3)); });
(void)f19946((truthy(({ const Value t276986[] = {f3_113908}; call(beat3_113898, undefined, t276986, uint32_t(1)); })) ? 0.6 : 0.15), 0.25, s2_113894, w_113895);
}
}
if (truthy(road7_113893)) {
{
double q2_113909 = ({ Value t276990 = ({ const Value t276987[] = {({ const Value t276988 = get(road7_113893, NM(2437), SITE(184345)); truthy(t276988) ? t276988 : Value(0.0); })}; call(G.clamp38_5598, undefined, t276987, uint32_t(1)); }); (num(t276990) * num(({ const Value t276989[] = {Value((v_113897 / 35.0))}; call(G.clamp38_5598, undefined, t276989, uint32_t(1)); }))); });
if ((q2_113909 > 0.04)) {
{
double r4_113910 = (0.7 + ({ double t276991 = (0.3 * std::sin((num(get(self, NM(790), SITE(184346))) * 41.0))); (t276991 * std::sin((num(get(self, NM(790), SITE(184347))) * 27.3))); }));
(void)f19946(((0.42 * q2_113909) * r4_113910), ((0.3 * q2_113909) * r4_113910), s2_113894, w_113895);
}
}
if (truthy(({ const Value t276993 = ({ const Value t276992 = get(road7_113893, NM(590), SITE(184348)); !truthy(t276992) ? t276992 : Value((v_113897 > 15.0)); }); !truthy(t276993) ? t276993 : Value((v_113897 < 150.0)); }))) {
(void)({ const Value t276994 = self; ({ const Value t276995[] = {Value(35.0), Value(0.14), Value(0.2)}; invoke(t276994, NM(1070), SITE(184349), t276995, uint32_t(3)); }); });
}
if (less(({ Value t276997; t276997 = ({ const Value t276998 = get(road7_113893, NM(3179), SITE(184350)); if (t276998.none()) goto L276996; get(t276998, NM(1307), SITE(184351)); }); L276996: t276997; }), Value(0.0), 1)) {
{
Value k_113911 = get(get(road7_113893, NM(3179), SITE(184352)), NM(1307), SITE(184353));
(void)({ const Value t276999 = self; ({ const Value t277000[] = {Value(55.0), k_113911, Value((0.8 * num(k_113911)))}; invoke(t276999, NM(1070), SITE(184354), t277000, uint32_t(3)); }); });
(void)({ const double t277001 = 0.0; set(get(road7_113893, NM(3179), SITE(184355)), NM(1307), Value(t277001), SITE(184356)); t277001; });
}
}
if (less(get(road7_113893, NM(1851), SITE(184357)), Value(0.0), 1)) {
{
(void)({ const Value t277002 = self; ({ const Value t277003[] = {Value((70.0 + (90.0 * num(get(road7_113893, NM(1851), SITE(184358)))))), Value((0.35 + (0.5 * num(get(road7_113893, NM(1851), SITE(184359)))))), Value((0.3 + (0.4 * num(get(road7_113893, NM(1851), SITE(184360))))))}; invoke(t277002, NM(1070), SITE(184361), t277003, uint32_t(3)); }); });
(void)({ const Value t277004 = self; ({ const Value t277005[] = {Value(60.0), Value((0.12 + (0.2 * num(get(road7_113893, NM(1851), SITE(184362)))))), Value(0.1), Value(210.0)}; invoke(t277004, NM(1070), SITE(184363), t277005, uint32_t(4)); }); });
(void)({ const double t277006 = 0.0; set(road7_113893, NM(1851), Value(t277006), SITE(184364)); t277006; });
}
}
}
}
return listed({s2_113894->v, w_113895->v});
}
// ask 171431
Value w20143(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2650), TX(15368), TX(15369)}), listed({TX(15370), TX(15371), TX(15372)})})});
}
// ask 171590
Value w20198(const Call& c) { (void)c;      
return listed({TX(15543), listed({listed({TX(3238), TX(15544), TX(15545)}), listed({TX(3237), TX(15546), TX(15547)}), listed({TX(2593), TX(15548), TX(15549)}), listed({TX(3058), TX(15550), TX(15551)})})});
}
// ok 173408
Value w20578(const Call& c) { (void)c;     Value s2_114987 = c[0]; 
return Value(less(get(s2_114987, NM(2106), SITE(186825)), Value(900.0), 1));
}
// ok 173409
Value w20581(const Call& c) { (void)c;     Value s2_114988 = c[0]; 
return ({ const bool t279297 = ((!truthy(get(s2_114988, NM(2269), SITE(186826))) && !truthy(get(s2_114988, NM(2270), SITE(186827)))) && less(get(s2_114988, NM(2173), SITE(186828)), Value(0.0), 1)); !t279297 ? Value(t279297) : ({ const Value t279295 = get(s2_114988, NM(1508), SITE(186829)); ({ const Value t279296[] = {Value(function(w20582, "", 1, {s2_114988}, 2))}; invoke(t279295, NM(73), SITE(186830), t279296, uint32_t(1)); }); }); });
}
// scene 173969
Value w20654(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115192 = c[0]; Value id_115193 = c[1]; Value t280052 = c[2]; if (t280052.undef()) t280052 = TX(14011); Value k_115194 = t280052; 
(void)({ const Value t280053[] = {s2_115192}; call(G.free2_5895, undefined, t280053, uint32_t(1)); });
(void)({ const Value t280054[] = {({ const Value t280057 = get(s2_115192, NM(2197), SITE(187350)); !truthy(t280057) ? t280057 : Value(equal(({ const Value t280055 = G.TALE_5976; ({ const Value t280056[] = {s2_115192}; invoke(t280055, NM(2201), SITE(187351), t280056, uint32_t(1)); }); }), id_115193)); }), TX(3295)}; call(G.need2_5894, undefined, t280054, uint32_t(2)); });
Value q2_115195 = get(({ const Value t280058 = G.TALE_5976; ({ const Value t280059[] = {s2_115192, id_115193}; invoke(t280058, NM(2202), SITE(187352), t280059, uint32_t(2)); }); }), NM(774), SITE(187353));
if (truthy(q2_115195)) {
{
Value c2_115196 = ({ const Value t280060 = get(q2_115195, NM(2168), SITE(187354)); ({ const Value t280061[] = {Value(function(w20655, "", 1, {k_115194}, 2))}; invoke(t280060, NM(208), SITE(187355), t280061, uint32_t(1)); }); });
(void)({ const Value t280062[] = {c2_115196, TX(16116)}; call(G.need2_5894, undefined, t280062, uint32_t(2)); });
(void)({ const Value t280063[] = {Value(!truthy(get(c2_115196, NM(442), SITE(187356)))), get(c2_115196, NM(442), SITE(187357))}; call(G.need2_5894, undefined, t280063, uint32_t(2)); });
}
}
(void)({ const Value t280064 = G.TALE_5976; ({ const Value t280065[] = {s2_115192, id_115193, k_115194}; invoke(t280064, NM(2122), SITE(187358), t280065, uint32_t(3)); }); });
return undefined;
}
// homeSum 175018
Value w20738(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115383 = c[0]; 
Value z_115384 = ({ const Value t280680[] = {s2_115383}; call(global(NM(2188), SITE(187887)), undefined, t280680, uint32_t(1)); });
(void)({ const Value t280681 = Value(array()); set(z_115384, NM(2239), t280681, SITE(187888)); t280681; });
(void)({ const Value t280682 = G.A2_5898; ({ const Value t280683[] = {z_115384}; invoke(t280682, NM(715), SITE(187889), t280683, uint32_t(1)); }); });
return ({ Obj* t280684 = object(2); copyInto(t280684, ({ const Value t280685[] = {Value(({ Value t280686 = get(z_115384, NM(2106), SITE(187890)); (num(t280686) - num(get(s2_115383, NM(2106), SITE(187891)))); }))}; call(G.net4_5908, undefined, t280685, uint32_t(1)); })); t280684->put(NM(742), ({ const Value t280687[] = {get(z_115384, NM(2239), SITE(187892))}; call(G.movesText_5787, undefined, t280687, uint32_t(1)); })); Value{t280684}; });
}
// ran2 175464
Value w20764(const Call& c) { Globals& G = *now_; (void)c;     Value e_115437 = c[0]; 
Value l_115438 = ({ const Value t280798 = get(e_115437, NM(2089), SITE(188024)); ({ const Value t280799[] = {Value((-1.0))}; invoke(t280798, NM(81), SITE(188025), t280799, uint32_t(1)); }); });
return (truthy(l_115438) ? ({ Arr* t280800 = array(3); t280800->push(listed({TX(14388), (truthy(({ const Value t280802 = get(l_115438, NM(1591), SITE(188027)); truthy(t280802) ? t280802 : Value(!looseEqual(get(l_115438, NM(2090), SITE(188028)), null)); })) ? ({ const Value t280801[] = {get(l_115438, NM(1591), SITE(188026)), Value(3.0)}; call(G.sec5_5709, undefined, t280801, uint32_t(2)); }) : TX(2920))})); t280800->push(listed({TX(5452), (looseEqual(get(l_115438, NM(2090), SITE(188030)), null) ? TX(2920) : ({ const Value t280803[] = {get(l_115438, NM(2090), SITE(188029)), Value(3.0)}; call(G.sec5_5709, undefined, t280803, uint32_t(2)); }))})); spread(t280800, (truthy(get(l_115438, NM(2291), SITE(188032))) ? listed({listed({TX(16277), ({ const Value t280804[] = {get(l_115438, NM(2291), SITE(188031))}; call(G.sec5_5709, undefined, t280804, uint32_t(1)); })})}) : Value(array()))); Value{t280800}; }) : Value(array()));
}
// function 175600
Value w20839(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115605 = c[0]; 
return get(element(G.GEAR_5823, k2_115605), NM(91), SITE(189022));
}
// engine 175654
Value w20876(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115658 = c[0]; Value arg_115659 = c[1]; 
return ({ const Value t281932 = ({ const Value t281928 = G.W8_5973; ({ const Value t281929[] = {s2_115658, arg_115659}; invoke(t281928, NM(2125), SITE(189170), t281929, uint32_t(2)); }); }); truthy(t281932) ? t281932 : ({ const Value t281930 = G.V4_5972; ({ const Value t281931[] = {s2_115658}; invoke(t281930, NM(2329), SITE(189171), t281931, uint32_t(1)); }); }); });
}
// function 175664
Value w20883(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115672 = c.fn->held_()[0];  Value k_115675 = c[0]; 
return ({ const Value t281976 = ({ const Value t281973[] = {k_115675}; call(G.forNew_5800, undefined, t281973, uint32_t(1)); }); !truthy(t281976) ? t281976 : Value(({ Value t281975 = get(element(G.CARS6_5718, k_115675), NM(2163), SITE(189204)); less(t281975, ({ const Value t281974[] = {s2_115672}; call(G.tier_5877, undefined, t281974, uint32_t(1)); }), 2); })); });
}
// function 175689
Value w20909(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115711 = c.fn->held_()[0];  Value v_115718 = c[0]; 
return ({ const Value t282180[] = {(less(v_115718, get(get(s2_115711, NM(2175), SITE(189441)), NM(12), SITE(189442)), 3) ? TX(16696) : glue({TX(16697), ({ const Value t282181[] = {v_115718}; call(G.money_5707, undefined, t282181, uint32_t(1)); })})), listed({TX(16698), v_115718}), made(SHAPE(2883), {v_115718, (less(v_115718, get(get(s2_115711, NM(2175), SITE(189443)), NM(12), SITE(189444)), 3) ? TX(16699) : TX(16700))})}; call(G.ch_5964, undefined, t282180, uint32_t(3)); });
}
// title 176079
Value w20989(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_115922 = get(get(get(self, NM(3849), SITE(190163)), NM(846), SITE(190164)), NM(680), SITE(190165));
return (truthy(get(r4_115922, NM(474), SITE(190188))) ? get(r4_115922, NM(91), SITE(190166)) : (truthy(get(r4_115922, NM(695), SITE(190187))) ? (truthy(({ Value t282747; t282747 = ({ const Value t282748 = get(r4_115922, NM(147), SITE(190169)); if (t282748.none()) goto L282746; get(t282748, NM(107), SITE(190170)); }); L282746: t282747; })) ? get(get(r4_115922, NM(147), SITE(190167)), NM(107), SITE(190168)) : TX(16739)) : (truthy(get(get(r4_115922, NM(617), SITE(190185)), NM(2196), SITE(190186))) ? glue({TX(16740), get(get(get(r4_115922, NM(617), SITE(190171)), NM(2196), SITE(190172)), NM(91), SITE(190173)), (truthy(get(get(r4_115922, NM(617), SITE(190181)), NM(211), SITE(190182))) ? ({ const Value t282749 = self; ({ const Value t282750[] = {get(r4_115922, NM(617), SITE(190174))}; invoke(t282749, NM(177), SITE(190175), t282750, uint32_t(1)); }); }) : (truthy(get(get(r4_115922, NM(617), SITE(190179)), NM(2291), SITE(190180))) ? glue({TX(16741), ({ const Value t282751 = get(get(r4_115922, NM(617), SITE(190176)), NM(2291), SITE(190177)); ({ const Value t282752[] = {Value(2.0)}; invoke(t282751, NM(437), SITE(190178), t282752, uint32_t(1)); }); })}) : TX(2)))}) : add(get(get(r4_115922, NM(617), SITE(190183)), NM(576), SITE(190184)), TX(16742)))));
}
// function 176849
Value w21068(const Call& c) { (void)c;   const Value q2_116063 = c.fn->held_()[0]; const Value x_116055 = c.fn->held_()[1]; const Value v_116059 = c.fn->held_()[2]; const Value sc_116058 = c.fn->held_()[3]; const Value k_116060 = c.fn->held_()[4];  Value p_116064 = c[0]; Value n3_116065 = c[1]; 
return ({ const Value t283158 = ({ const Value t283151 = n3_116065; !truthy(t283151) ? t283151 : Value(less(n3_116065, Value((num(lengthOf(q2_116063, SITE(190674))) - 1.0)), 0)); }); !truthy(t283158) ? t283158 : ({ const Value t283152 = x_116055; ({ const Value t283153[] = {({ const Value t283154 = v_116059; ({ const Value t283155[] = {({ Value t283156 = element(p_116064, 0.0); add(t283156, get(sc_116058, NM(321), SITE(190675))); })}; invoke(t283154, NM(477), SITE(190676), t283155, uint32_t(1)); }); }), Value(({ Value t283157 = get(v_116059, NM(8), SITE(190677)); (num(t283157) - ((num(element(p_116064, 1.0)) - 0.035) * num(k_116060))); }))}; invoke(t283152, NM(276), SITE(190678), t283153, uint32_t(2)); }); }); });
}
// inside 176986
Value w21080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_116140 = c[0]; Value v_116141 = c[1]; Value k_116142 = c[2]; Value s2_116143 = c[3]; 
Value d_116144 = get(({ Value t283340 = G.ART2_708; element(t283340, get(self, NM(495), SITE(190821))); }), NM(228), SITE(190822)); Value a2_116145 = ({ Value t283341 = G.ART2_708; element(t283341, get(self, NM(495), SITE(190823))); });
if (!truthy(d_116144)) {
return undefined;
}
(void)({ const Value t283342 = x_116140; invoke(t283342, NM(35), SITE(190824), nullptr, uint32_t(0)); });
(void)({ const Value t283343 = x_116140; ({ const Value t283344[] = {({ const Value t283345 = v_116141; ({ const Value t283346[] = {get(get(self, NM(1245), SITE(190825)), NM(321), SITE(190826))}; invoke(t283345, NM(477), SITE(190827), t283346, uint32_t(1)); }); }), get(v_116141, NM(8), SITE(190828))}; invoke(t283343, NM(187), SITE(190829), t283344, uint32_t(2)); }); });
(void)({ const Value t283347 = x_116140; ({ const Value t283348[] = {Value((num(k_116142) / 100.0)), Value(((-num(k_116142)) / 100.0))}; invoke(t283347, NM(188), SITE(190830), t283348, uint32_t(2)); }); });
Value q2_116146 = ({ const Value t283349[] = {({ Value t283351; t283351 = ({ const Value t283353 = ({ const Value t283352[] = {get(self, NM(495), SITE(190831))}; call(G.panes_710, undefined, t283352, uint32_t(1)); }); if (t283353.none()) goto L283350; get(t283353, NM(314), SITE(190832)); }); L283350: t283351; })}; construct(global(NM(274), SITE(190833)), t283349, uint32_t(1)); }); Value lf_116147 = get(get(self, NM(1245), SITE(190834)), NM(1067), SITE(190835));
if (truthy(({ const Value t283358 = ({ const Value t283357 = get(s2_116143, NM(1073), SITE(190836)); !truthy(t283357) ? t283357 : ({ Value t283355; t283355 = ({ const Value t283356 = lf_116147; if (t283356.none()) goto L283354; get(t283356, NM(117), SITE(190837)); }); L283354: t283355; }); }); !truthy(t283358) ? t283358 : get(lf_116147, NM(61), SITE(190838)); }))) {
(void)({ const Value t283359 = q2_116146; ({ const Value t283360[] = {({ const Value t283361[] = {add(add(TX(89), ({ const Value t283367 = ({ const Value t283365 = ({ Arr* t283362 = array(2); spread(t283362, get(lf_116147, NM(117), SITE(190839))); spread(t283362, ({ const Value t283364 = ({ Arr* t283363 = array(1); spread(t283363, get(lf_116147, NM(61), SITE(190840))); Value{t283363}; }); invoke(t283364, NM(59), SITE(190841), nullptr, uint32_t(0)); })); Value{t283362}; }); ({ const Value t283366[] = {Value(function(w21081, "", 1, {}, 2))}; invoke(t283365, NM(16), SITE(190842), t283366, uint32_t(1)); }); }); ({ const Value t283368[] = {TX(473)}; invoke(t283367, NM(17), SITE(190843), t283368, uint32_t(1)); }); })), TX(4007))}; construct(global(NM(274), SITE(190844)), t283361, uint32_t(1)); })}; invoke(t283359, NM(379), SITE(190845), t283360, uint32_t(1)); }); });
}
(void)({ const Value t283369 = x_116140; invoke(t283369, NM(35), SITE(190846), nullptr, uint32_t(0)); });
(void)({ const Value t283370 = x_116140; ({ const Value t283371[] = {q2_116146}; invoke(t283370, NM(121), SITE(190847), t283371, uint32_t(1)); }); });
double sx_116148 = ({ double t283379 = ((num(get(get(a2_116145, NM(801), SITE(190848)), NM(7), SITE(190849))) * 100.0) - 42.0); Jmax(t283379, (truthy(({ Value t283377; t283377 = ({ const Value t283378 = lf_116147; if (t283378.none()) goto L283376; get(t283378, NM(117), SITE(190854)); }); L283376: t283377; })) ? ((num(({ const Value t283372 = global(NM(14), SITE(190850)); ({ Arr* t283373 = array(1); spread(t283373, ({ const Value t283374 = get(lf_116147, NM(117), SITE(190851)); ({ const Value t283375[] = {Value(function(w21083, "", 1, {}, 2))}; invoke(t283374, NM(16), SITE(190852), t283375, uint32_t(1)); }); })); const Value t283373r = invoke(t283372, NM(134), SITE(190853), t283373->a, uint32_t(t283373->n)); keep(t283373); t283373r; }); })) * 100.0) + 8.0) : (-1000000000.0))); }); double hi_116149 = (num(get(a2_116145, NM(42), SITE(190855))) * 100.0); Value g_116150 = ({ const Value t283380 = get(s2_116143, NM(524), SITE(190856)); truthy(t283380) ? t283380 : Value(0.0); }); Value dk_116151 = (less(g_116150, Value(0.3), 1) ? TX(387) : null);
if (less(g_116150, Value(0.01), 1)) {
{
(void)({ const Value t283381 = glue({TX(16793), Value((0.55 * num(g_116150))), TX(22)}); set(x_116140, NM(27), t283381, SITE(190857)); t283381; });
(void)({ const Value t283382 = x_116140; ({ const Value t283383[] = {Value((sx_116148 - 200.0)), Value(0.0), Value(420.0), Value((hi_116149 + 20.0))}; invoke(t283382, NM(46), SITE(190858), t283383, uint32_t(4)); }); });
Value G22_116155 = ({ const Value t283384 = x_116140; ({ const Value t283385[] = {Value((sx_116148 + 6.0)), Value((hi_116149 * 0.66)), Value(0.0), Value((sx_116148 + 6.0)), Value((hi_116149 * 0.66)), Value(95.0)}; invoke(t283384, NM(44), SITE(190859), t283385, uint32_t(6)); }); });
(void)({ const Value t283386 = G22_116155; ({ const Value t283387[] = {Value(0.0), glue({TX(400), g_116150, TX(22)})}; invoke(t283386, NM(45), SITE(190860), t283387, uint32_t(2)); }); });
(void)({ const Value t283388 = G22_116155; ({ const Value t283389[] = {Value(0.25), glue({TX(16794), Value((0.8 * num(g_116150))), TX(22)})}; invoke(t283388, NM(45), SITE(190861), t283389, uint32_t(2)); }); });
(void)({ const Value t283390 = G22_116155; ({ const Value t283391[] = {Value(1.0), TX(16795)}; invoke(t283390, NM(45), SITE(190862), t283391, uint32_t(2)); }); });
(void)({ const Value t283392 = G22_116155; set(x_116140, NM(27), t283392, SITE(190863)); t283392; });
(void)({ const Value t283393 = x_116140; ({ const Value t283394[] = {Value((sx_116148 - 120.0)), Value(0.0), Value(260.0), Value((hi_116149 + 20.0))}; invoke(t283393, NM(46), SITE(190864), t283394, uint32_t(4)); }); });
}
}
if (truthy(get(s2_116143, NM(146), SITE(190865)))) {
{
(void)({ const Value t283395 = TX(225); set(x_116140, NM(325), t283395, SITE(190866)); t283395; });

Value u_116157 = (equal(get(s2_116143, NM(146), SITE(190868)), Value(true)) ? Value(1.0) : get(s2_116143, NM(146), SITE(190867)));
(void)({ Value t283397 = listed({listed({Value(sx_116148), Value(30.0)}), listed({Value((sx_116148 + 3.0)), Value((hi_116149 - 11.0))})}); f21084(t283397, ({ const Value t283396[] = {Value((num(u_116157) * 2.0))}; call(G.clamp42_6009, undefined, t283396, uint32_t(1)); }), dk_116151, x_116140); });
(void)({ Value t283399 = listed({listed({Value((sx_116148 + 2.0)), Value((hi_116149 - 14.0))}), listed({Value((sx_116148 - 62.0)), Value((hi_116149 * 0.5))})}); f21084(t283399, ({ const Value t283398[] = {Value(((num(u_116157) * 2.0) - 1.0))}; call(G.clamp42_6009, undefined, t283398, uint32_t(1)); }), dk_116151, x_116140); });
if (truthy(get(s2_116143, NM(2288), SITE(190869)))) {
{
(void)({ Value t283401 = listed({listed({Value((sx_116148 + 3.0)), Value((hi_116149 - 11.0))}), listed({Value((sx_116148 + 78.0)), Value((hi_116149 - 13.0))})}); f21084(t283401, ({ const Value t283400[] = {Value(((num(u_116157) * 2.0) - 0.6))}; call(G.clamp42_6009, undefined, t283400, uint32_t(1)); }), dk_116151, x_116140); });
(void)({ Value t283403 = listed({listed({Value((sx_116148 + 78.0)), Value((hi_116149 - 13.0))}), listed({Value((sx_116148 + 128.0)), Value((hi_116149 * 0.62))})}); f21084(t283403, ({ const Value t283402[] = {Value(((num(u_116157) * 2.0) - 1.0))}; call(G.clamp42_6009, undefined, t283402, uint32_t(1)); }), dk_116151, x_116140); });
}
}
}
}
(void)({ const Value t283404 = x_116140; invoke(t283404, NM(40), SITE(190870), nullptr, uint32_t(0)); });
(void)({ const Value t283405 = x_116140; invoke(t283405, NM(40), SITE(190871), nullptr, uint32_t(0)); });
return undefined;
}
// function 177207
Value w21098(const Call& c) { (void)c;   const Value c2_116200 = c.fn->held_()[0];  Value p_116201 = c[0]; 
(void)({ const Value t283491 = p_116201; ({ const Value t283492[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2783), Value(1.0), Value(0.01)}; invoke(t283491, NM(61), SITE(190964), t283492, uint32_t(7)); }); });
(void)({ const Value t283493 = p_116201; ({ const Value t283494[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_116200, NM(174), SITE(190965))), 1.6) < 0.8) ? TX(4220) : TX(16804)), Value(0.0)}; invoke(t283493, NM(171), SITE(190966), t283494, uint32_t(5)); }); });
(void)({ const Value t283495 = p_116201; ({ const Value t283496[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(376), Value(0.012)}; invoke(t283495, NM(117), SITE(190967), t283496, uint32_t(3)); }); });
(void)({ const Value t283497 = p_116201; ({ const Value t283498[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14582), Value(1.0), Value(0.01)}; invoke(t283497, NM(61), SITE(190968), t283498, uint32_t(7)); }); });
return undefined;
}
// function 177235
Value w21108(const Call& c) { (void)c;     Value c2_116221 = c[0]; 
return ({ const Value t283536 = get(c2_116221, NM(1613), SITE(191024)); ({ const Value t283537[] = {get(c2_116221, NM(7), SITE(191025))}; invoke(t283536, NM(3398), SITE(191026), t283537, uint32_t(1)); }); });
}
// rest3 177571
Value w21186(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116324 = c[0]; 
return Value((truthy(({ const Value t283687[] = {G22_116324}; call(G.fits_6072, undefined, t283687, uint32_t(1)); })) ? G.DECK3_6063 : 0.0));
}
// haul3 178388
Value w21277(const Call& c) { (void)c;     Value m3_116616 = c[0]; Value x_116617 = c[1]; Value t_116618 = c[2]; 
return ({ double t284458 = (1.42 + (0.24 * std::sin((num(t_116618) * 7.0)))); f6105(m3_116616, x_116617, Value(t284458), made(SHAPE(1099), {Value(1.0), Value((-0.26))})); });
}
// function 178450
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116629 = c[0]; 
const Value t284468 = c2_116629; needObject(t284468); Value P15_116630 = get(t284468, NM(876), SITE(191693)); Value w_116631 = ({ const Value t284469[] = {TX(3159), get(P15_116630, NM(715), SITE(191694))}; construct(G.Way2_6034, t284469, uint32_t(2)); }); Value x_116632 = add(get(P15_116630, NM(61), SITE(191695)), Value(0.02));
(void)({ const Value t284474 = ({ const Value t284472 = ({ const Value t284470 = w_116631; ({ const Value t284471[] = {x_116632, Value(1.0)}; invoke(t284470, NM(1127), SITE(191696), t284471, uint32_t(2)); }); }); ({ const Value t284473[] = {Value(1.0)}; invoke(t284472, NM(169), SITE(191697), t284473, uint32_t(1)); }); }); ({ const Value t284475[] = {TX(4391), Value(1.2), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.3), Value((-0.1))})})})}; invoke(t284474, NM(1131), SITE(191698), t284475, uint32_t(3)); }); });
Value t0_116633 = get(w_116631, NM(174), SITE(191699));
(void)({ const Value t284486 = ({ const Value t284484 = ({ const Value t284482 = ({ const Value t284480 = ({ const Value t284478 = ({ const Value t284476 = w_116631; ({ const Value t284477[] = {TX(804), Value(2.4)}; invoke(t284476, NM(1131), SITE(191700), t284477, uint32_t(2)); }); }); ({ const Value t284479[] = {TX(1121), Value(2.4), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284478, NM(1131), SITE(191701), t284479, uint32_t(3)); }); }); ({ const Value t284481[] = {get(P15_116630, NM(715), SITE(191702)), Value(0.95), made(SHAPE(184), {TX(1074), TX(4382)})}; invoke(t284480, NM(1127), SITE(191703), t284481, uint32_t(3)); }); }); ({ const Value t284483[] = {Value(1.0)}; invoke(t284482, NM(169), SITE(191704), t284483, uint32_t(1)); }); }); ({ const Value t284485[] = {TX(1209), Value(1.0)}; invoke(t284484, NM(1131), SITE(191705), t284485, uint32_t(2)); }); }); invoke(t284486, NM(101), SITE(191706), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116631, NM(174), SITE(191707)), listed({listed({add(t0_116633, Value(2.6)), TX(3159), TX(16930)})}), listed({listed({t0_116633, TX(1657), Value(3.0), Value(0.8), add(t0_116633, Value(2.4))})}), Value(function(w21284, "at", 1, {w_116631, t0_116633, x_116632}, 2))});
}
// at 178455
Value w21284(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116631 = c.fn->held_()[0]; const Value t0_116633 = c.fn->held_()[1]; const Value x_116632 = c.fn->held_()[2];  Value t_116634 = c[0]; 
return made(SHAPE(2933), {({ const Value t284487 = w_116631; ({ const Value t284488[] = {t_116634}; invoke(t284487, NM(81), SITE(191708), t284488, uint32_t(1)); }); }), made(SHAPE(2934), {Value(less(t_116634, t0_116633, 0)), ({ const Value t284489[] = {t_116634, t0_116633, add(t0_116633, Value(2.4))}; call(G.on5_6057, undefined, t284489, uint32_t(3)); })}), (truthy(({ const Value t284490[] = {t_116634, t0_116633, add(t0_116633, Value(2.4))}; call(G.on5_6057, undefined, t284490, uint32_t(3)); })) ? listed({Value(function(w21285, "", 1, {x_116632, t_116634}, 2))}) : Value(array()))});
}
// function 178582
Value w21330(const Call& c) { (void)c;     Value c2_116726 = c[0]; 
return Value(!less(get(c2_116726, NM(754), SITE(191932)), Value(0.0), 1));
}
// function 179013
Value w21389(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116750 = c.fn->held_()[0]; const Value P15_116752 = c.fn->held_()[1]; const double L5_116755 = num(c.fn->held_()[2]); const double u_116751 = num(c.fn->held_()[3]);  Value p_116758 = c[0]; 
return ({ const Value t284872 = p_116758; ({ const Value t284873[] = {({ Value t284874 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0), Value(13.0)}); element(t284874, Jmod(std::floor((num(get(c2_116750, NM(174), SITE(191993))) / 27.0)), 5.0)); }), ({ const Value t284875[] = {Value((num(get(P15_116752, NM(12), SITE(191994))) - 2.6)), add(add(get(P15_116752, NM(12), SITE(191995)), Value(L5_116755)), Value(1.0)), Value(u_116751)}; call(G.mix22_6121, undefined, t284875, uint32_t(3)); }), Value(0.0), Value(0.42), made(SHAPE(1871), {Value(0.0), Value(1.0), Value((u_116751 * 60.0))})}; invoke(t284872, NM(1137), SITE(191996), t284873, uint32_t(5)); }); });
}
// function 179056
Value w21397(const Call& c) { (void)c;   const double S03_116779 = num(c.fn->held_()[0]); const Value u_116781 = c.fn->held_()[1]; const Value c2_116774 = c.fn->held_()[2];  Value p_116782 = c[0]; 
{ double r4_116783 = 0.0;
for (; (r4_116783 < 6.0); (r4_116783 = (r4_116783 + 1.0))) {
{ double n3_116784 = 0.0;
for (; (n3_116784 < 15.0); (n3_116784 = (n3_116784 + 1.0))) {
{
double a2_116785 = ({ double t284948 = ((S03_116779 + 0.45) + (r4_116783 * 0.42)); (t284948 + (n3_116784 * 0.17)); }); double q2_116786 = (Jmod(({ double t284949 = (n3_116784 * 37.0); (t284949 + (r4_116783 * 61.0)); }), 100.0) / 100.0);
if (((a2_116785 > (S03_116779 + 3.0)) || less(Value(q2_116786), u_116781, 1))) {
continue;
}
double y_116787 = ((0.95 + (r4_116783 * 0.2)) + 0.2); double j_116788 = (0.05 * std::fabs(std::sin(((num(get(c2_116774, NM(174), SITE(192065))) * (6.0 + (q2_116786 * 4.0))) + (q2_116786 * 9.0)))));
(void)({ const Value t284950 = p_116782; ({ const Value t284951[] = {listed({listed({Value((a2_116785 - 0.03)), Value(((y_116787 - 0.06) + j_116788))}), listed({Value((a2_116785 - 0.05)), Value(((y_116787 + 0.05) + j_116788))})}), ({ Value t284952 = listed({TX(4449), TX(4450), TX(4143)}); element(t284952, Jmod(n3_116784, 3.0)); }), Value(0.02)}; invoke(t284950, NM(117), SITE(192066), t284951, uint32_t(3)); }); });
(void)({ const Value t284953 = p_116782; ({ const Value t284954[] = {listed({listed({Value((a2_116785 + 0.03)), Value(((y_116787 - 0.06) + j_116788))}), listed({Value((a2_116785 + 0.055)), Value(((y_116787 + 0.05) + j_116788))})}), ({ Value t284955 = listed({TX(4449), TX(4450), TX(4143)}); element(t284955, Jmod(n3_116784, 3.0)); }), Value(0.02)}; invoke(t284953, NM(117), SITE(192067), t284954, uint32_t(3)); }); });
(void)({ const Value t284956 = p_116782; ({ const Value t284957[] = {Value(a2_116785), Value(((y_116787 - 0.01) + j_116788)), Value(0.034), ({ Value t284958 = listed({TX(4449), TX(4450), TX(4143)}); element(t284958, Jmod(n3_116784, 3.0)); }), Value(0.0)}; invoke(t284956, NM(171), SITE(192068), t284957, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// pinion 179347
Value w21445(const Call& c) { (void)c;     Value p_116910 = c[0]; 
(void)({ const Value t285352 = p_116910; ({ const Value t285353[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285352, NM(61), SITE(192347), t285353, uint32_t(5)); }); });
(void)({ const Value t285354 = p_116910; ({ const Value t285355[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17039)}; invoke(t285354, NM(61), SITE(192348), t285355, uint32_t(5)); }); });
(void)({ const Value t285356 = p_116910; ({ const Value t285357[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17035)}; invoke(t285356, NM(124), SITE(192349), t285357, uint32_t(2)); }); });
for (Walk t285358(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t285358.next();) { const Value t285359 = listOf(t285358.now()); Value a2_116911 = element(t285359, 0.0); Value b_116912 = element(t285359, 1.0);
(void)({ const Value t285360 = p_116910; ({ const Value t285361[] = {(truthy(b_116912) ? listed({listed({Value(0.132), add(a2_116911, Value(0.004))}), listed({Value(0.2), add(a2_116911, Value(0.01))}), listed({Value(0.2), add(a2_116911, Value(0.02))}), listed({Value(0.132), add(a2_116911, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_116911) - 0.006))}), listed({Value(0.19), Value((num(a2_116911) - 0.008))}), listed({Value(0.16), add(a2_116911, Value(0.004))})})), (truthy(b_116912) ? TX(1864) : TX(4289)), Value(1.0), Value(0.003)}; invoke(t285360, NM(124), SITE(192350), t285361, uint32_t(4)); }); });
}
(void)({ const Value t285362 = p_116910; ({ const Value t285363[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4535), Value(0.008)}; invoke(t285362, NM(117), SITE(192351), t285363, uint32_t(3)); }); });
(void)({ const Value t285364 = p_116910; ({ const Value t285365[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285364, NM(61), SITE(192352), t285365, uint32_t(7)); }); });
(void)({ const Value t285366 = p_116910; ({ const Value t285367[] = {TX(17040), Value(0.272), Value(0.063), Value(0.022), TX(4616)}; invoke(t285366, NM(174), SITE(192353), t285367, uint32_t(5)); }); });
(void)({ const Value t285368 = p_116910; ({ const Value t285369[] = {TX(17041), Value(0.272), Value(0.036), Value(0.022), TX(4616)}; invoke(t285368, NM(174), SITE(192354), t285369, uint32_t(5)); }); });
return undefined;
}
// shaft 179357
Value w21446(const Call& c) { (void)c;     Value p_116913 = c[0]; 
(void)({ const Value t285370 = p_116913; ({ const Value t285371[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4339)}; invoke(t285370, NM(61), SITE(192355), t285371, uint32_t(5)); }); });
(void)({ const double t285372 = 0.03; set(get(p_116913, NM(7), SITE(192356)), NM(290), Value(t285372), SITE(192357)); t285372; });
{ Box* n3_116914 = box(Value(0.0));
for (bool t285373 = false;; t285373 = true) { if (t285373) { n3_116914 = box(n3_116914->v); (n3_116914->v = Value((num(n3_116914->v) + 1.0)));
 } if (!less(n3_116914->v, Value(9.0), 0)) break;
(void)({ const Value t285374 = p_116913; ({ const Value t285375[] = {Value((0.045 + (num(n3_116914->v) * 0.031))), Value(0.13), Value(function(w21447, "", 1, {Value(reinterpret_cast<uint64_t>(n3_116914), 0)}, 2)), Value(0.5)}; invoke(t285374, NM(664), SITE(192358), t285375, uint32_t(4)); }); });
} }
(void)({ const Value t285376 = p_116913; ({ const Value t285377[] = {listed({listed({Value(0.03), Value(0.13)}), listed({Value(0.31), Value(0.13)})}), TX(17042), Value(0.006)}; invoke(t285376, NM(117), SITE(192359), t285377, uint32_t(3)); }); });
for (Walk t285378(listed({Value(0.03), Value(0.31)})); t285378.next();) { Value a2_116916 = t285378.now();
(void)({ const Value t285379 = p_116913; ({ const Value t285380[] = {a2_116916, Value(0.13), Value(0.026), TX(1829)}; invoke(t285379, NM(171), SITE(192360), t285380, uint32_t(4)); }); });
}
for (Walk t285381(listed({Value(0.08), Value(0.26)})); t285381.next();) { Value a2_116917 = t285381.now();
(void)({ const Value t285382 = p_116913; ({ const Value t285383[] = {listed({listed({a2_116917, Value(0.02)}), listed({a2_116917, Value(0.11)})}), TX(4535), Value(0.008)}; invoke(t285382, NM(117), SITE(192361), t285383, uint32_t(3)); }); });
}
(void)({ const Value t285384 = p_116913; ({ const Value t285385[] = {Value(0.1), Value(0.025), Value(0.14), Value(0.07), TX(4533), Value(1.0), Value(0.004)}; invoke(t285384, NM(61), SITE(192362), t285385, uint32_t(7)); }); });
(void)({ const Value t285386 = p_116913; ({ const Value t285387[] = {TX(17043), Value(0.17), Value(0.064), Value(0.023), TX(4616)}; invoke(t285386, NM(174), SITE(192363), t285387, uint32_t(5)); }); });
(void)({ const Value t285388 = p_116913; ({ const Value t285389[] = {TX(17044), Value(0.17), Value(0.036), Value(0.023), TX(4616)}; invoke(t285388, NM(174), SITE(192364), t285389, uint32_t(5)); }); });
return undefined;
}
// function 179993
Value w21508(const Call& c) { (void)c;   const Value a2_117071 = c.fn->held_()[0]; const Value t_117068 = c.fn->held_()[1]; const Value run9_117070 = c.fn->held_()[2]; const Value t1_117067 = c.fn->held_()[3];  Value p_117072 = c[0]; 
return ({ const Value t285792 = p_117072; ({ const Value t285793[] = {a2_117071, Value(0.0), Value(function(w21509, "", 1, {t_117068, run9_117070}, 2)), Value(0.0), Value((less(t_117068, t1_117067, 0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t285792, NM(664), SITE(192693), t285793, uint32_t(6)); }); });
}
// function 180074
Value w21533(const Call& c) { (void)c;     Value q2_117135 = c[0]; 
return Value(less(({ Value t285992 = ({ const Value t285986 = ({ Value t285984; t285984 = ({ const Value t285985 = get(q2_117135, NM(715), SITE(192824)); if (t285985.none()) goto L285983; get(t285985, NM(2279), SITE(192825)); }); L285983: t285984; }); truthy(t285986) ? t285986 : Value(0.0); }); add(t285992, ({ const Value t285991 = ({ Value t285988; t285988 = ({ const Value t285990 = ({ const Value t285989 = get(q2_117135, NM(715), SITE(192826)); if (t285989.none()) goto L285987; get(t285989, NM(1477), SITE(192827)); }); if (t285990.none()) goto L285987; lengthOf(t285990, SITE(192828)); }); L285987: t285988; }); truthy(t285991) ? t285991 : Value(0.0); })); }), Value(0.0), 1));
}
// lift 180133
Value w21561(const Call& c) { (void)c;      
return undefined;
}
// kin4 180136
Value w21564(const Call& c) { Globals& G = *now_; (void)c;     Value d_117180 = c[0]; 
return Value(equal(get(({ Value t286118 = G.DOOMED_131; element(t286118, get(d_117180, NM(152), SITE(192905))); }), NM(1625), SITE(192906)), TX(3070)));
}
// what 180607
Value w21617(const Call& c) { (void)c;     Value p2_117371 = c[0]; 
return f6342(p2_117371, Value(object()));
}
// function 182174
Value w21731(const Call& c) { (void)c;     Value p2_117660 = c[0]; 
return ({ const Value t287175 = p2_117660; ({ const Value t287176[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(12220), Value(1.0), Value(0.004)}; invoke(t287175, NM(61), SITE(193528), t287176, uint32_t(7)); }); });
}
// function 182223
Value w21742(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117695 = c[0]; 
return ({ const Value t287272[] = {p2_117695}; call(G.creeper_2420, undefined, t287272, uint32_t(1)); });
}
// function 182246
Value w21754(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117716 = c[0]; 
const Value t287313 = c2_117716; needObject(t287313); Value P15_117717 = get(t287313, NM(876), SITE(193637)); Value near15_117718 = add(get(P15_117717, NM(715), SITE(193638)), Value(1.0)); Value w_117719 = ({ const Value t287314[] = {get(c2_117716, NM(1119), SITE(193639)), Value((num(get(P15_117717, NM(12), SITE(193640))) - 0.4))}; construct(G.Way2_6034, t287314, uint32_t(2)); }); Value h4_117720 = ({ const Value t287315[] = {TX(3158), get(P15_117717, NM(715), SITE(193641))}; construct(G.Way2_6034, t287315, uint32_t(2)); });
(void)({ const Value t287318 = ({ const Value t287316 = w_117719; ({ const Value t287317[] = {Value((num(get(P15_117717, NM(715), SITE(193642))) - 0.78)), Value(1.3)}; invoke(t287316, NM(1127), SITE(193643), t287317, uint32_t(2)); }); }); ({ const Value t287319[] = {Value(1.0)}; invoke(t287318, NM(169), SITE(193644), t287319, uint32_t(1)); }); });
Value t_117721 = get(w_117719, NM(174), SITE(193645));
(void)({ const Value t287328 = ({ const Value t287326 = ({ const Value t287324 = ({ const Value t287322 = ({ const Value t287320 = w_117719; ({ const Value t287321[] = {TX(497), Value(3.2)}; invoke(t287320, NM(1131), SITE(193646), t287321, uint32_t(2)); }); }); ({ const Value t287323[] = {TX(1195), Value(3.0)}; invoke(t287322, NM(1131), SITE(193647), t287323, uint32_t(2)); }); }); ({ const Value t287325[] = {TX(1237), Value(1.6)}; invoke(t287324, NM(1131), SITE(193648), t287325, uint32_t(2)); }); }); ({ const Value t287327[] = {Value((num(get(P15_117717, NM(12), SITE(193649))) - 0.5)), Value(1.3)}; invoke(t287326, NM(1127), SITE(193650), t287327, uint32_t(2)); }); }); ({ const Value t287329[] = {Value(1.0)}; invoke(t287328, NM(101), SITE(193651), t287329, uint32_t(1)); }); });
(void)({ const Value t287338 = ({ const Value t287336 = ({ const Value t287334 = ({ const Value t287332 = ({ const Value t287330 = h4_117720; ({ const Value t287331[] = {Value((num(t_117721) - 0.4))}; invoke(t287330, NM(1142), SITE(193652), t287331, uint32_t(1)); }); }); ({ const Value t287333[] = {Value((-1.0))}; invoke(t287332, NM(169), SITE(193653), t287333, uint32_t(1)); }); }); ({ const Value t287335[] = {TX(1396), Value(6.0)}; invoke(t287334, NM(1131), SITE(193654), t287335, uint32_t(2)); }); }); ({ const Value t287337[] = {TX(1442), Value(2.0)}; invoke(t287336, NM(1131), SITE(193655), t287337, uint32_t(2)); }); }); invoke(t287338, NM(101), SITE(193656), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {add(({ const Value t287339[] = {w_117719, h4_117720}; call(G.long2_6281, undefined, t287339, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_117721, Value(0.2)), TX(3636), TX(17241)}), listed({add(t_117721, Value(4.2)), TX(3158), TX(17241)})}), Value(array()), Value(function(w21755, "at", 1, {h4_117720, w_117719}, 2))});
}
// function 182376
Value w21791(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117829 = c[0]; 
const Value t287607 = c2_117829; needObject(t287607); Value P15_117830 = get(t287607, NM(876), SITE(193886)); Value w_117831 = ({ const Value t287608[] = {TX(3160), get(P15_117830, NM(715), SITE(193887))}; construct(G.Way2_6034, t287608, uint32_t(2)); });
(void)({ const Value t287617 = ({ const Value t287615 = ({ const Value t287613 = ({ const Value t287611 = ({ const Value t287609 = w_117831; ({ const Value t287610[] = {Value((-1.0))}; invoke(t287609, NM(169), SITE(193888), t287610, uint32_t(1)); }); }); ({ const Value t287612[] = {TX(500), Value(3.0)}; invoke(t287611, NM(1131), SITE(193889), t287612, uint32_t(2)); }); }); ({ const Value t287614[] = {TX(500), Value(1.2), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.5)})})}; invoke(t287613, NM(1131), SITE(193890), t287614, uint32_t(3)); }); }); ({ const Value t287616[] = {TX(1209), Value(2.6), made(SHAPE(1039), {made(SHAPE(1063), {Value(0.4)})})}; invoke(t287615, NM(1131), SITE(193891), t287616, uint32_t(3)); }); }); invoke(t287617, NM(101), SITE(193892), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {Value(10.0), listed({listed({Value(4.4), TX(3160), TX(17254)})}), Value(array()), Value(function(w21792, "at", 1, {P15_117830, w_117831}, 0))});
}
// function 183323
Value w21934(const Call& c) { (void)c;     Value id_118209 = c[0]; Value n3_118210 = c[1]; 
return made(SHAPE(3010), {id_118209, Value((truthy(n3_118210) ? 38.0 : 8.5))});
}
// function 183352
Value w21940(const Call& c) { (void)c;     Value l_118225 = c[0]; 
return element(l_118225, 2.0);
}
// function 183379
Value w21946(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_118233 = c[0]; 
return ({ const Value t288904 = p_118233; ({ const Value t288905[] = {add(get(get(self, NM(142), SITE(195076)), NM(715), SITE(195077)), Value(0.4)), Value(1.5), Value(function(w21947, "", 1, {}, 2))}; invoke(t288904, NM(664), SITE(195078), t288905, uint32_t(3)); }); });
}
// function 183469
Value w21957(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118259 = c.fn->held_()[0];   
return ({ Value t289101 = get(s2_118259, NM(174), SITE(195256)); add(t289101, get(self, NM(4405), SITE(195257))); });
}
// ctx 183479
Value w21959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(3017), {get(self, NM(142), SITE(195264)), get(self, NM(703), SITE(195265)), get(get(self, NM(296), SITE(195266)), NM(126), SITE(195267)), ({ const Value t289107 = get(get(self, NM(806), SITE(195268)), NM(1223), SITE(195269)); truthy(t289107) ? t289107 : Value(0.0); }), get(get(self, NM(296), SITE(195270)), NM(1119), SITE(195271))});
}
// room 183941
Value w22050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_118543 = get(get(get(self, NM(636), SITE(196177)), NM(2841), SITE(196178)), NM(673), SITE(196179));
return (truthy(element(G.ROOM15_6322, r4_118543)) ? r4_118543 : TX(3335));
}
// function 184840
Value w22204(const Call& c) { (void)c;   const Value look7_118912 = c.fn->held_()[0]; const Value m3_118911 = c.fn->held_()[1]; const Value T6_118913 = c.fn->held_()[2];  Value x_118914 = c[0]; Value k_118915 = c[1]; 
return f931(x_118914, Value(0.0), Value(0.0), k_118915, ({ Obj* t290962 = object(3); copyInto(t290962, look7_118912); copyInto(t290962, m3_118911); t290962->put(NM(502), T6_118913); Value{t290962}; }));
}
// lit 185285
Value w22263(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119227 = c[0]; 
return ({ const Value t291618[] = {get(c2_119227, NM(174), SITE(197308)), Value(G.SIGN3_6428), Value((G.SIGN3_6428 + 0.3))}; call(G.st3_6393, undefined, t291618, uint32_t(3)); });
}
// function 185662
Value w22315(const Call& c) { (void)c;      
return Value(0.0);
}
// slips 186854
Value w22459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120031 = c[0]; 
Value l_120032 = (truthy(lengthOf(get(get(self, NM(876), SITE(199160)), NM(2207), SITE(199161)), SITE(199162))) ? get(get(self, NM(876), SITE(199154)), NM(2207), SITE(199155)) : (truthy(get(get(self, NM(550), SITE(199158)), NM(4219), SITE(199159))) ? listed({listed({Value((-9.0)), TX(17757), Value((-num(get(get(self, NM(550), SITE(199156)), NM(4219), SITE(199157)))))})}) : Value(array()))); Value n3_120033 = lengthOf(l_120032, SITE(199163)); double gap3_120034 = Jmin(0.185, ((G.WIDE15_6477 - 0.03) / Jmax(1.0, num(n3_120033)))); Value size2_120035 = ({ const Value t293873[] = {Value(({ double t293875 = (14.0 * Jmin(2.0, num(({ const Value t293874 = get(self, NM(2811), SITE(199164)); truthy(t293874) ? t293874 : Value(1.0); })))); (t293875 / num(get(self, NM(152), SITE(199165)))); })), Value(0.03), Value(0.042)}; call(G.clamp59_6472, undefined, t293873, uint32_t(3)); });
(void)({ const Value t293876 = l_120032; ({ const Value t293877[] = {Value(function(w22460, "", 2, {n3_120033, Value(gap3_120034), p_120031, size2_120035, self}, 2))}; invoke(t293876, NM(21), SITE(199166), t293877, uint32_t(1)); }); });
return undefined;
}
// function 186904
Value w22474(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_120085 = num(c.fn->held_()[0]); const double H7_120086 = num(c.fn->held_()[1]); const double r4_120087 = num(c.fn->held_()[2]); const Value q2_120077 = c.fn->held_()[3]; const Value tip2_120084 = c.fn->held_()[4]; const Value arm3_120078 = c.fn->held_()[5];  Value p3_120091 = c[0]; 
(void)({ const Value t293992 = p3_120091; ({ const Value t293993[] = {Value(W9_120085), Value(0.0), Value(function(w22475, "", 1, {Value(W9_120085), Value(H7_120086), Value(r4_120087), q2_120077, tip2_120084, arm3_120078, self}, 2)), Value((((-num(tip2_120084)) * M_PI) / 2.0))}; invoke(t293992, NM(664), SITE(199221), t293993, uint32_t(4)); }); });
return undefined;
}
// pumpAt 187407
Value w22539(const Call& c) { Globals& G = *now_; (void)c;     Value p_120414 = c[0]; Value a2_120415 = c[1]; Value n3_120416 = c[2]; Value t294673 = c[3]; if (t294673.undef()) t294673 = Value((G.BACK8_6522 - 0.06)); Value y_120417 = t294673; 
return ({ const Value t294674 = p_120414; ({ const Value t294675[] = {a2_120415, y_120417, Value(function(w22540, "", 1, {n3_120416}, 2))}; invoke(t294674, NM(664), SITE(199644), t294675, uint32_t(3)); }); });
}
// one11 187516
Value f22553(Value p_120491, double w_120487, double h4_120488, Value k_120485, Value q2_120484) { 
return ({ const Value t294903 = p_120491; ({ const Value t294904[] = {Value((w_120487 / 2.0)), Value((h4_120488 - (0.06 * num(k_120485)))), Value(function(w22554, "", 1, {q2_120484}, 2))}; invoke(t294903, NM(81), SITE(199740), t294904, uint32_t(3)); }); });
}
// box 188188
Value w22656(const Call& c) { (void)c;     Value q2_120766 = c[0]; 
return made(SHAPE(3089), {Value(7.4), Value(0.24), Value(8.4), listed({Value(196.0), Value(192.0), Value(190.0)}), listed({listed({Value(6.4), Value(1.6), Value(4.4), Value(2.4), listed({Value(255.0), Value(238.0), Value(208.0)}), Value(0.45)})}), listed({listed({Value(1.4), TX(4721), Value((-10.0)), Value(0.6)}), listed({Value(4.0), TX(923), Value((-2.0)), Value(0.6)}), listed({Value(5.6), TX(4246), Value((-10.0)), Value(0.2)})}), Value(function(w22657, "back", 3, {}, 2)), Value(function(w22661, "live", 2, {}, 2))});
}
// function 188211
Value w22659(const Call& c) { Globals& G = *now_; (void)c;   Box* i_120778 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_120779 = c[0]; 
return ({ const Value t295680[] = {p3_120779, Value((0.2 + (0.035 * num(i_120778->v))))}; call(G.spanner_2439, undefined, t295680, uint32_t(2)); });
}
// lamp 188712
Value w22749(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_120999 = c[0]; Value more8_121000 = c[1]; 
Value E2_121001 = get(self, NM(704), SITE(200378)); Value y_121002 = ({ const Value t296372 = l_120999; ({ const Value t296373[] = {TX(20)}; invoke(t296372, NM(43), SITE(200379), t296373, uint32_t(1)); }); }); Value M7_121003 = get(self, NM(1416), SITE(200380));
(void)({ const Value t296374 = TX(524); set(y_121002, NM(517), t296374, SITE(200381)); t296374; });
(void)({ const Value t296375 = glue({TX(470), get(E2_121001, NM(1243), SITE(200382)), TX(22)}); set(y_121002, NM(27), t296375, SITE(200383)); t296375; });
(void)({ const Value t296376 = y_121002; ({ const Value t296377[] = {Value(0.0), Value(0.0), get(l_120999, NM(29), SITE(200384)), get(l_120999, NM(42), SITE(200385))}; invoke(t296376, NM(46), SITE(200386), t296377, uint32_t(4)); }); });
(void)({ const Value t296378 = TX(742); set(y_121002, NM(517), t296378, SITE(200387)); t296378; });
for (Walk t296379(({ Arr* t296381 = array(2); spread(t296381, ({ const Value t296382 = get(E2_121001, NM(197), SITE(200388)); truthy(t296382) ? t296382 : Value(array()); })); spread(t296381, more8_121000); Value{t296381}; })); t296379.next();) { const Value t296380 = listOf(t296379.now()); Value a2_121004 = element(t296380, 0.0); Value b_121005 = element(t296380, 1.0); Value r4_121006 = element(t296380, 2.0); Value q2_121007 = element(t296380, 3.0); Value c2_121008 = element(t296380, 4.0); Value al_121009 = element(t296380, 5.0);
(void)({ double t296384 = (num(a2_121004) * num(M7_121003)); double t296385 = ({ Value t296383 = get(self, NM(368), SITE(200389)); (num(t296383) - (num(b_121005) * num(M7_121003))); }); double t296386 = (num(r4_121006) * num(M7_121003)); f2028(y_121002, Value(t296384), Value(t296385), Value(t296386), Value((num(q2_121007) * num(M7_121003))), c2_121008, al_121009); });
}
return undefined;
}
// function 188725
Value w22752(const Call& c) { (void)c;   const Value E2_121010 = c.fn->held_()[0]; const Value t_121012 = c.fn->held_()[1];  Value p2_121016 = c[0]; 
return ({ const Value t296407 = E2_121010; ({ const Value t296408[] = {p2_121016, t_121012}; invoke(t296407, NM(1015), SITE(200413), t296408, uint32_t(2)); }); });
}
// function 189619
Value w22868(const Call& c) { Globals& G = *now_; (void)c;     Value p_121412 = c[0]; Value t_121413 = c[1]; 
double u_121414 = (Jmod(num(t_121413), 9.0) / 1.1);
if ((u_121414 < 1.0)) {
(void)({ const Value t297384[] = {p_121412, made(SHAPE(1199), {Value(6.0), Value(2.0)}), ({ const Value t297385[] = {Value((-3.0)), Value(9.0), Value(u_121414)}; call(G.mix38_6575, undefined, t297385, uint32_t(3)); }), Value(1.0), made(SHAPE(1201), {Value((num(t_121413) * 40.0)), Value(1.0)}), Value(0.5)}; call(G.auto_6532, undefined, t297384, uint32_t(6)); });
}
return undefined;
}
// function 189628
Value w22872(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_121420 = c.fn->held_()[0];  Value p2_121421 = c[0]; 
return ({ const Value t297392[] = {p2_121421, q2_121420, Value(59.0)}; call(G.under11_6607, undefined, t297392, uint32_t(3)); });
}
// mickrain 189659
Value w22879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297420[] = {Value(true)}; call(G.SHED_6605, undefined, t297420, uint32_t(1)); });
}
// ruled 190327
Value w22980(const Call& c) { Globals& G = *now_; (void)c;     Value p_121682 = c[0]; Value w_121683 = c[1]; Value h4_121684 = c[2]; Value n3_121685 = c[3]; Value t298239 = c[4]; if (t298239.undef()) t298239 = TX(18197); Value c2_121686 = t298239; 
(void)({ const Value t298240 = p_121682; ({ const Value t298241[] = {Value(0.0), Value(0.0), w_121683, h4_121684, TX(18196), G.INK22_6573, Value(0.002), Value(0.0016)}; invoke(t298240, NM(61), SITE(201241), t298241, uint32_t(8)); }); });
{ double i_121687 = 1.0;
for (; less(Value(i_121687), n3_121685, 0); (i_121687 = (i_121687 + 1.0))) {
(void)({ const Value t298243 = p_121682; ({ const Value t298244[] = {listed({listed({Value(0.008), Value(((i_121687 * num(h4_121684)) / num(n3_121685)))}), listed({Value((num(w_121683) - 0.008)), Value(((i_121687 * num(h4_121684)) / num(n3_121685)))})}), c2_121686, Value(0.0008)}; invoke(t298243, NM(117), SITE(201242), t298244, uint32_t(3)); }); });
} }
return undefined;
}
// function 190940
Value w23115(const Call& c) { Globals& G = *now_; (void)c;     Value p_122120 = c[0]; Value w_122121 = c[1]; Value h4_122122 = c[2]; 
(void)({ const Value t299282[] = {p_122120, w_122121, h4_122122, TX(18313), TX(18567)}; call(G.night10_6537, undefined, t299282, uint32_t(5)); });
for (Walk t299283(listed({listed({Value(0.1), Value(0.7), Value(0.06)}), listed({Value(0.62), Value(0.8), Value(0.04)}), listed({Value(0.58), Value(0.3), Value(0.07)})})); t299283.next();) { const Value t299284 = listOf(t299283.now()); Value a2_122123 = element(t299284, 0.0); Value b_122124 = element(t299284, 1.0); Value r4_122125 = element(t299284, 2.0);
(void)({ const Value t299285 = p_122120; ({ const Value t299286[] = {a2_122123, Value((num(h4_122122) * num(b_122124))), r4_122125, TX(18568), Value(0.0)}; invoke(t299285, NM(171), SITE(201731), t299286, uint32_t(5)); }); });
}
return undefined;
}
// function 191945
Value w23295(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122714 = c[0]; 
(void)({ const Value t300869 = p2_122714; ({ const Value t300870[] = {Value((-0.15)), Value(0.0), Value(0.3), Value(0.035), TX(18823), G.INK23_6656, Value(0.008)}; invoke(t300869, NM(61), SITE(202982), t300870, uint32_t(7)); }); });
(void)({ const Value t300871 = p2_122714; ({ const Value t300872[] = {listed({listed({Value((-0.1)), Value(0.035)}), listed({Value(0.1), Value(0.035)}), listed({Value(0.025), Value(0.48)}), listed({Value((-0.025)), Value(0.48)})}), TX(18824), G.INK23_6656, Value(0.01)}; invoke(t300871, NM(124), SITE(202983), t300872, uint32_t(4)); }); });
(void)({ const Value t300873 = p2_122714; ({ const Value t300874[] = {listed({listed({Value((-0.073)), Value(0.17)}), listed({Value(0.073), Value(0.17)}), listed({Value(0.05), Value(0.3)}), listed({Value((-0.05)), Value(0.3)})}), TX(6411), Value(0.0)}; invoke(t300873, NM(124), SITE(202984), t300874, uint32_t(3)); }); });
return undefined;
}
// function 192121
Value w23336(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122834 = c.fn->held_()[0]; const Value t_122838 = c.fn->held_()[1]; const Value p_122837 = c.fn->held_()[2];  Value v_122841 = c[0]; Value k_122842 = c[1]; 
if (truthy(v_122841)) {
{
Value a2_122843 = ({ const Value t301112[] = {Value((num(W9_122834) * (0.3 + (num(k_122842) * 0.36)))), Value(({ double t301113 = (num(W9_122834) * 1.5); (t301113 + (num(k_122842) * 3.0)); })), ({ const Value t301114[] = {t_122838, Value((0.4 + (num(k_122842) * 0.5))), Value((6.5 - num(k_122842)))}; call(G.st5_6475, undefined, t301114, uint32_t(3)); })}; call(G.mix39_6658, undefined, t301112, uint32_t(3)); });
if (less(a2_122843, add(W9_122834, Value(3.0)), 0)) {
(void)({ const Value t301115 = p_122837; ({ const Value t301116[] = {a2_122843, Value(0.3), Value(function(w23337, "", 1, {v_122841, a2_122843}, 2)), Value(0.0), Value(0.84)}; invoke(t301115, NM(664), SITE(203082), t301116, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 192124
Value w23337(const Call& c) { Globals& G = *now_; (void)c;   const Value v_122841 = c.fn->held_()[0]; const Value a2_122843 = c.fn->held_()[1];  Value p2_122844 = c[0]; 
return ({ const Value t301117[] = {p2_122844, v_122841, Value(0.0), Value(1.0), made(SHAPE(3234), {Value(true), Value((num(a2_122843) * 3.0))}), Value(0.0001)}; call(G.auto_6532, undefined, t301117, uint32_t(6)); });
}
// function 192981
Value w23506(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123200 = c[0]; 
return glue({TX(18986), Value((num(({ const Value t302528 = get(self, NM(100), SITE(204449)); ({ const Value t302529[] = {c2_123200}; invoke(t302528, NM(2), SITE(204450), t302529, uint32_t(1)); }); })) - 1.0)), TX(14229), (truthy(get(c2_123200, NM(442), SITE(204451))) ? TX(2957) : TX(2)), TX(5143), ({ const Value t302530[] = {get(c2_123200, NM(2169), SITE(204452))}; call(G.h3_6720, undefined, t302530, uint32_t(1)); }), (truthy(({ const Value t302532[] = {c2_123200}; call(G.sum4_6723, undefined, t302532, uint32_t(1)); })) ? glue({TX(18961), ({ const Value t302531[] = {c2_123200}; call(G.sum4_6723, undefined, t302531, uint32_t(1)); }), TX(66)}) : TX(2)), TX(2963), ({ const Value t302533[] = {({ const Value t302534 = get(c2_123200, NM(442), SITE(204453)); truthy(t302534) ? t302534 : get(c2_123200, NM(742), SITE(204454)); })}; call(G.h3_6720, undefined, t302533, uint32_t(1)); }), TX(14222)});
}
// function 192994
Value w23515(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123212 = c[0]; 
return ({ const Value t302548 = self; ({ const Value t302549[] = {c2_123212}; invoke(t302548, NM(1494), SITE(204467), t302549, uint32_t(1)); }); });
}
// function 194652
Value w23763(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6908 = Value(0.0));
(void)({ const Value t304304[] = {Value(true)}; call(G.crank7_6922, undefined, t304304, uint32_t(1)); });
return undefined;
}
// no3D 194861
Value w23819(const Call& c) { Globals& G = *now_; (void)c;     Value why_123671 = c[0]; Value out10_123672 = c[1]; 
if ((!truthy(call(G.early2_7105, undefined, nullptr, uint32_t(0))) && !truthy(out10_123672))) {
{
if ((({ Value t304505 = ({ const Value t304504 = global(NM(218), SITE(206339)); invoke(t304504, NM(219), SITE(206340), nullptr, uint32_t(0)); }); (num(t304505) - num(G.anewAt_6950)); }) > 2000.0)) {
{
(void)(G.anewAt_6950 = ({ const Value t304506 = global(NM(218), SITE(206341)); invoke(t304506, NM(219), SITE(206342), nullptr, uint32_t(0)); }));
(void)({ const Value t304507 = G.tour_7079; invoke(t304507, NM(2593), SITE(206343), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value words2_123673 = (equal(why_123671, G.CANNOT_255) ? TX(19264) : TX(19265));
(void)({ const Value t304508 = G.tour_7079; invoke(t304508, NM(2593), SITE(206344), nullptr, uint32_t(0)); });
if (truthy(({ Value t304510; t304510 = ({ const Value t304511 = get(G.S43_6761, NM(680), SITE(206345)); if (t304511.none()) goto L304509; get(t304511, NM(474), SITE(206346)); }); L304509: t304510; }))) {
{
(void)({ const Value t304512 = words2_123673; set(G.Runs_5986, NM(1634), t304512, SITE(206347)); t304512; });
(void)f6866(TX(5100), Value(true));
}
} else {
{
(void)f6880();
(void)({ const Value t304513 = TX(3355); set(G.pick6_7089, NM(478), t304513, SITE(206348)); t304513; });
(void)f6858(TX(3026), undefined);
(void)({ const Value t304514[] = {words2_123673, TX(5301), Value(6000.0)}; call(G.say4_8456, undefined, t304514, uint32_t(3)); });
}
}
return undefined;
}
// groupOf 195256
Value w23869(const Call& c) { Globals& G = *now_; (void)c;     Value k_123750 = c[0]; Value on14_123751 = c[1]; 
return ({ const Value t304769 = ({ Value t304763; t304763 = ({ const Value t304768 = ({ const Value t304766 = ({ const Value t304765 = ({ const Value t304764 = element(G.BAND4_7012, k_123750); truthy(t304764) ? t304764 : Value(array()); }); invoke(t304765, NM(212), SITE(206575), nullptr, uint32_t(0)); }); ({ const Value t304767[] = {Value(function(w23870, "", 1, {on14_123751}, 2))}; invoke(t304766, NM(208), SITE(206576), t304767, uint32_t(1)); }); }); if (t304768.none()) goto L304762; element(t304768, 0.0); }); L304762: t304763; }); truthy(t304769) ? t304769 : TX(2); });
}
// display 195353
Value w23926(const Call& c) { Globals& G = *now_; (void)c;      
Value sd_123844 = ({ const Value t305117 = get(get(G.S43_6761, NM(233), SITE(206894)), NM(271), SITE(206895)); truthy(t305117) ? t305117 : G.SIDE_STD_117; });
(void)({ Value t305123 = G.OPT_6992; ({ const Value t305122 = made(SHAPE(3280), {TX(19493), ({ const Value t305120 = ({ const Value t305118 = global(NM(50), SITE(206896)); ({ const Value t305119[] = {G.SIDE_116}; invoke(t305118, NM(71), SITE(206897), t305119, uint32_t(1)); }); }); ({ const Value t305121[] = {Value(function(w23927, "", 1, {}, 2))}; invoke(t305120, NM(16), SITE(206898), t305121, uint32_t(1)); }); }), sd_123844}); set(t305123, NM(271), t305122, SITE(206899)); t305122; }); });
return glue({({ const Value t305124[] = {({ const Value t305125[] = {TX(19381), glue({call(G.onScreen_7034, undefined, nullptr, uint32_t(0)), ({ const Value t305126[] = {TX(19494), TX(19495), listed({TX(19496), TX(19497)}), get(get(G.S43_6761, NM(233), SITE(206900)), NM(424), SITE(206901))}; call(G.ask_7007, undefined, t305126, uint32_t(4)); }), (truthy(get(get(G.S43_6761, NM(233), SITE(206905)), NM(424), SITE(206906))) ? TX(2) : ({ const Value t305127[] = {TX(19498), TX(19499), ({ Arr* t305128 = array(2); t305128->push(TX(14361)); spread(t305128, ({ const Value t305129 = G.EXTRA_176; ({ const Value t305130[] = {Value(function(w23928, "", 1, {}, 2))}; invoke(t305129, NM(16), SITE(206902), t305130, uint32_t(1)); }); })); Value{t305128}; }), get(get(G.S43_6761, NM(233), SITE(206903)), NM(2291), SITE(206904))}; call(G.ask_7007, undefined, t305127, uint32_t(4)); })), ({ const Value t305131[] = {TX(79), TX(19500), ({ const Value t305132[] = {TX(265), TX(79), glue({lengthOf(sd_123844, SITE(206907)), TX(19501)}), TX(19493)}; call(G.hit2_7006, undefined, t305132, uint32_t(4)); }), TX(19502)}; call(G.line9_7005, undefined, t305131, uint32_t(4)); }), ({ const Value t305133[] = {TX(19503), TX(19504), listed({TX(19496), TX(19505), TX(19506), TX(19507), TX(19303)}), get(get(G.S43_6761, NM(233), SITE(206908)), NM(189), SITE(206909)), (truthy(get(get(G.S43_6761, NM(2537), SITE(206910)), NM(189), SITE(206911))) ? TX(2) : TX(19508))}; call(G.ask_7007, undefined, t305133, uint32_t(5)); }), ({ const Value t305134[] = {TX(19509), TX(19510), listed({TX(19511), TX(19512), TX(19496)}), get(get(G.S43_6761, NM(233), SITE(206912)), NM(1077), SITE(206913)), ({ Value t305139 = listed({TX(2), TX(19513), glue({TX(19514), ({ const Value t305137 = ({ const Value t305135 = listed({TX(5424), TX(5227), TX(5299), TX(2823), TX(2826), TX(5326)}); ({ const Value t305136[] = {Value(function(w23929, "", 1, {}, 2))}; invoke(t305135, NM(16), SITE(206914), t305136, uint32_t(1)); }); }); ({ const Value t305138[] = {TX(2834)}; invoke(t305137, NM(17), SITE(206915), t305138, uint32_t(1)); }); }), TX(2883)})}); element(t305139, get(get(G.S43_6761, NM(233), SITE(206916)), NM(1077), SITE(206917))); })}; call(G.ask_7007, undefined, t305134, uint32_t(5)); }), ({ const Value t305140[] = {TX(19515), TX(19516), listed({TX(19303), TX(19517), TX(19518)}), get(get(G.tour_7079, NM(76), SITE(206918)), NM(682), SITE(206919)), TX(19519)}; call(G.ask_7007, undefined, t305140, uint32_t(5)); }), ({ const Value t305141[] = {TX(19520), TX(19521), listed({TX(19303), TX(19304)}), get(get(G.S43_6761, NM(233), SITE(206920)), NM(91), SITE(206921)), TX(19522)}; call(G.ask_7007, undefined, t305141, uint32_t(5)); })})}; call(G.group7_7010, undefined, t305125, uint32_t(2)); }), ({ Value t305153 = ({ const Value t305142[] = {TX(19523), call(G.onHands_7035, undefined, nullptr, uint32_t(0))}; call(G.group7_7010, undefined, t305142, uint32_t(2)); }); add(t305153, ({ const Value t305143[] = {TX(19353), glue({({ const Value t305144[] = {TX(19524), TX(19525), G.SENSE_322, get(get(G.S43_6761, NM(233), SITE(206922)), NM(2858), SITE(206923)), ({ Value t305145 = listed({TX(19526), TX(19527), TX(19528), TX(19529)}); element(t305145, get(get(G.S43_6761, NM(233), SITE(206924)), NM(2858), SITE(206925))); })}; call(G.ask_7007, undefined, t305144, uint32_t(5)); }), (truthy(get(get(G.S43_6761, NM(233), SITE(206928)), NM(2858), SITE(206929))) ? ({ const Value t305148 = ({ const Value t305146 = listed({TX(1564), TX(6830)}); ({ const Value t305147[] = {Value(function(w23930, "", 1, {}, 2))}; invoke(t305146, NM(16), SITE(206926), t305147, uint32_t(1)); }); }); ({ const Value t305149[] = {TX(2)}; invoke(t305148, NM(17), SITE(206927), t305149, uint32_t(1)); }); }) : TX(2)), ({ const Value t305150[] = {TX(19530), TX(19531), listed({TX(19303), TX(19532), TX(19467)}), get(get(G.S43_6761, NM(233), SITE(206930)), NM(2573), SITE(206931)), ({ Value t305151 = listed({TX(19533), TX(19534), TX(19535)}); element(t305151, get(get(G.S43_6761, NM(233), SITE(206932)), NM(2573), SITE(206933))); })}; call(G.ask_7007, undefined, t305150, uint32_t(5)); }), ({ const Value t305152[] = {TX(19536), TX(19537), listed({TX(19303), TX(19304)}), get(get(G.S43_6761, NM(233), SITE(206934)), NM(4297), SITE(206935)), TX(19538)}; call(G.ask_7007, undefined, t305152, uint32_t(5)); })})}; call(G.group7_7010, undefined, t305143, uint32_t(2)); })); })}; call(G.cols2_7011, undefined, t305124, uint32_t(2)); })});
}
// function 195754
Value w24021(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123947 = c.fn->held_()[0];  Value t_123964 = c[0]; 
if (truthy(({ const Value t305887 = G.drivers_5146; ({ const Value t305888[] = {t_123964}; invoke(t305887, NM(4502), SITE(207497), t305888, uint32_t(1)); }); }))) {
(void)({ const Value t305889 = global(NM(2801), SITE(207498)); invoke(t305889, NM(4479), SITE(207499), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t305890 = TX(19729); set(b_123947, NM(109), t305890, SITE(207500)); t305890; });
}
return undefined;
}
// toStart 196205
Value w24106(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t306126 = G.evening2_6996; invoke(t306126, NM(1713), SITE(207747), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (truthy(call(G.dragging_7097, undefined, nullptr, uint32_t(0)))) {
return f6866(TX(52), undefined);
}
if (truthy(get(G.evening2_6996, NM(760), SITE(207748)))) {
return ({ const Value t306127 = get(G.evening2_6996, NM(695), SITE(207749)); ({ const Value t306128[] = {Value(!truthy(get(get(G.evening2_6996, NM(695), SITE(207750)), NM(1891), SITE(207751))))}; invoke(t306127, NM(2526), SITE(207752), t306128, uint32_t(1)); }); });
}
Value c2_124042 = ({ const Value t306129[] = {get(G.pick6_7089, NM(104), SITE(207753))}; call(G.chosenIn_7093, undefined, t306129, uint32_t(1)); });
if (truthy(c2_124042)) {
(void)({ const Value t306130[] = {made(SHAPE(1234), {get(c2_124042, NM(80), SITE(207754)), get(G.pick6_7089, NM(2166), SITE(207755)), get(G.S43_6761, NM(702), SITE(207756))})}; call(G.startHeat_8481, undefined, t306130, uint32_t(1)); });
}
return undefined;
}
// chips 197624
Value w24237(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(3296), {get(G.CHIP_48, NM(586), SITE(208300)), (equal(get(G.S43_6761, NM(1221), SITE(208303)), TX(52)) ? get(G.strip5_6753, NM(1595), SITE(208301)) : get(G.tour_7079, NM(1595), SITE(208302))), ({ Value t306823; t306823 = ({ const Value t306824 = (equal(get(G.S43_6761, NM(1221), SITE(208306)), TX(52)) ? get(G.strip5_6753, NM(1595), SITE(208304)) : get(G.tour_7079, NM(1595), SITE(208305))); if (t306824.none()) goto L306822; get(t306824, NM(1502), SITE(208307)); }); L306822: t306823; }), ({ const Value t306825 = Value(function(w24238, "", 1, {}, 2)); ({ const Value t306826[] = {(equal(get(G.S43_6761, NM(1221), SITE(208308)), TX(52)) ? G.strip5_6753 : G.tour_7079)}; call(t306825, undefined, t306826, uint32_t(1)); }); })});
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w30, "leafwork.js:53 function"},
{(const void*)f92, "traffic.js:26 at19"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)w318, "carart.js:1534 function"},
{(const void*)w409, "townfolk.js:76 function"},
{(const void*)f499, "germanykit.js:28 at19"},
{(const void*)w544, "germanyview.js:107 function"},
{(const void*)f571, "germanydom.js:35 r4"},
{(const void*)f616, "window.js:20 ink2"},
{(const void*)w653, "bends.js:12 function"},
{(const void*)w664, "bends.js:20 pair"},
{(const void*)f780, "road.js:52 owns"},
{(const void*)f813, "road.js:219 list5"}, {(const void*)w813, "road.js:219 list5"},
{(const void*)w924, "townlight.js:24 function"},
{(const void*)f1073, "fauna.js:180 lower2"},
{(const void*)w1136, "wildkin.js:100 function"},
{(const void*)f1151, "nature.js:18 tamed"},
{(const void*)w1206, "stationkinds.js:138 function"},
{(const void*)w1299, "restplace.js:52 function"},
{(const void*)g1424, "stationlocal.js:113 function"}, {(const void*)w1424, "stationlocal.js:113 function"},
{(const void*)w1468, "stationlocal.js:134 function"},
{(const void*)g1609, "stationwild.js:52 function"}, {(const void*)w1609, "stationwild.js:52 function"},
{(const void*)w1645, "stationwild.js:61 function"},
{(const void*)w1666, "stationwild.js:65 function"},
{(const void*)g1691, "stationrest.js:52 function"}, {(const void*)w1691, "stationrest.js:52 function"},
{(const void*)g1781, "stationmoonrest.js:38 function"}, {(const void*)w1781, "stationmoonrest.js:38 function"},
{(const void*)w1827, "stationmoon.js:16 function"},
{(const void*)f2062, "crops.js:36 farCrop"},
{(const void*)w2398, "roadview.js:569 function"},
{(const void*)f2413, "roadview.js:581 W9"},
{(const void*)f2544, "roadview.js:848 climb"},
{(const void*)f2663, "roadview.js:693 land_2"},
{(const void*)w2668, "roadview.js:701 function"},
{(const void*)w2779, "nevadaview.js:116 function"},
{(const void*)w2782, "nevadaview.js:116 function"},
{(const void*)f2906, "nevadaland.js:180 r4"}, {(const void*)w2906, "nevadaland.js:180 r4"},
{(const void*)f2934, "nevadacity.js:130 glitterFronts"}, {(const void*)w2934, "nevadacity.js:130 glitterFronts"},
{(const void*)f2966, "rider.js:4 leg3"},
{(const void*)f3027, "africaview.js:134 P15"},
{(const void*)f3058, "africamarket.js:63 hall5"},
{(const void*)f3101, "asiaview.js:154 strip6"},
{(const void*)w3158, "asiaplaces.js:45 function"},
{(const void*)w3171, "asiaplaces.js:67 skyline3"},
{(const void*)w3215, "africaplaces.js:42 function"},
{(const void*)f3270, "floridaview.js:85 out10"},
{(const void*)f3272, "floridaview.js:90 lev"},
{(const void*)f3376, "moonlock.js:42 stop2"},
{(const void*)f3382, "moonlock.js:52 soon2"},
{(const void*)f3395, "moonplace.js:50 roofAt"},
{(const void*)w3402, "moontown.js:139 function"},
{(const void*)w3560, "mooncity.js:193 function"},
{(const void*)w3579, "mooncity.js:217 function"},
{(const void*)f3750, "japankit.js:128 paint4"},
{(const void*)w3862, "japantokyo.js:165 function"},
{(const void*)f3965, "japansights.js:66 cardealer"}, {(const void*)w3965, "japansights.js:66 cardealer"},
{(const void*)f3992, "japanplaces.js:11 X"},
{(const void*)w4042, "coarse.js:49 function"},
{(const void*)f4208, "gorge.js:23 r4"},
{(const void*)f4269, "sown.js:31 place9"},
{(const void*)f4328, "roofs.js:95 p"},
{(const void*)f4369, "portal.js:33 F6"},
{(const void*)f4416, "borewall.js:55 free4"},
{(const void*)f4583, "form3.js:50 depth"},
{(const void*)w4614, "form3.js:102 function"},
{(const void*)w4640, "form3.js:157 round14"},
{(const void*)w4645, "form3.js:158 function"},
{(const void*)w4670, "form3.js:134 function"},
{(const void*)f4707, "form3.js:194 loose"},
{(const void*)w4750, "houses.js:36 sheet"},
{(const void*)f4786, "loose.js:31 blaze"},
{(const void*)f4946, "tokyo.js:35 quad2"},
{(const void*)w5030, "skin.js:26 function"},
{(const void*)f5054, "solid.js:10 dim15"},
{(const void*)w5085, "solid.js:39 function"},
{(const void*)f5093, "solid.js:45 wideH"}, {(const void*)w5093, "solid.js:45 wideH"},
{(const void*)w5139, "solid.js:73 f3"},
{(const void*)f5238, "solid.js:147 fan2"},
{(const void*)w5368, "crash.js:131 function"},
{(const void*)w5371, "crash.js:132 function"},
{(const void*)f5511, "board.js:135 corners"},
{(const void*)w5566, "builder.js:102 function"},
{(const void*)f5575, "builder.js:116 plan9"},
{(const void*)w5577, "builder.js:117 function"},
{(const void*)w5601, "builder.js:15 function"},
{(const void*)w5624, "builder.js:46 function"},
{(const void*)w6029, "shoprudy.js:25 function"},
{(const void*)w6050, "shoprudy.js:37 function"},
{(const void*)w6051, "shoprudy.js:39 function"},
{(const void*)w6076, "shoprudy.js:53 function"},
{(const void*)w6114, "shopunder.js:26 at"},
{(const void*)w6116, "shopunder.js:28 function"},
{(const void*)w6210, "shopollie.js:144 function"},
{(const void*)f6228, "shopdrive.js:34 hang3"},
{(const void*)w6241, "shopdrive.js:40 function"},
{(const void*)w6369, "shopshed.js:138 function"},
{(const void*)w6413, "shopshed.js:201 fx"},
{(const void*)f6530, "shoppaint.js:40 booth"},
{(const void*)w6596, "shopacts.js:84 function"},
{(const void*)w6725, "shopbig.js:34 function"},
{(const void*)w6798, "careerfield.js:15 function"},
{(const void*)w6932, "clocks.js:1 LEAST"},
{(const void*)w6955, "tune.js:28 tankOf"},
{(const void*)w7002, "draw.js:132 function"},
{(const void*)f7007, "draw.js:146 pos"},
{(const void*)w7022, "draw.js:193 suits"},
{(const void*)f7145, "draw.js:378 Y"},
{(const void*)w7272, "dials2.js:320 max"},
{(const void*)w7474, "dials.js:256 back"},
{(const void*)w7487, "dials.js:288 pos"},
{(const void*)w7503, "dials.js:318 function"},
{(const void*)w7504, "dials.js:323 live"},
{(const void*)w7518, "dials.js:360 live"},
{(const void*)w7633, "dials.js:550 function"},
{(const void*)w7680, "clocks.js:38 icon"},
{(const void*)w7693, "clocks.js:71 on"},
{(const void*)w7739, "clocks.js:227 function"},
{(const void*)f7752, "clocks.js:248 mixed"},
{(const void*)w7790, "clocks.js:347 lit"},
{(const void*)w7793, "report.js:6 r1"},
{(const void*)w7862, "noise.js:2 clamp4"},
{(const void*)w7869, "noise.js:9 function"},
{(const void*)w7965, "paint.js:87 draw"},
{(const void*)w8275, "traffic.js:421 nose"},
{(const void*)w8348, "traffic.js:542 rgb3"},
{(const void*)w8426, "traffic.js:660 function"},
{(const void*)w8433, "traffic.js:666 face"},
{(const void*)w8468, "eight.js:143 dash"},
{(const void*)w8490, "eight.js:379 function"},
{(const void*)w8614, "carvents.js:39 ventsOf"},
{(const void*)w8649, "carart.js:1474 function"},
{(const void*)w8782, "young.js:643 bonnet"},
{(const void*)w8860, "street.js:128 front"},
{(const void*)w9068, "cars2.js:179 function"},
{(const void*)w9112, "groupc.js:98 front"},
{(const void*)w9204, "ends.js:7 COLOUR"},
{(const void*)w9301, "eight.js:83 door"},
{(const void*)w9303, "eight.js:93 door"},
{(const void*)w9447, "townside.js:28 function"},
{(const void*)w9456, "townside.js:32 function"},
{(const void*)w9467, "townside.js:54 high"},
{(const void*)f9478, "townside.js:61 fill"},
{(const void*)w9480, "townside.js:64 function"},
{(const void*)w9500, "townside.js:88 function"},
{(const void*)w9561, "water.js:59 sight"},
{(const void*)w9585, "germanyview.js:6 lines"},
{(const void*)w9589, "germanyview.js:23 longRoof"},
{(const void*)w9617, "germanyview.js:89 r"},
{(const void*)w9733, "pumproofs.js:24 nevada"},
{(const void*)w9815, "germanystation.js:81 shop"},
{(const void*)w9840, "alpsview.js:37 alpvillage"},
{(const void*)w9895, "alpsview.js:102 fences"},
{(const void*)f9992, "germanysights.js:97 top3"},
{(const void*)w10043, "germanyland.js:12 share"},
{(const void*)w10051, "germanyland.js:25 function"},
{(const void*)w10057, "germanyland.js:36 avenue"},
{(const void*)w10093, "germanyland.js:77 panes2"},
{(const void*)w10146, "germanylittles.js:4 warm3"},
{(const void*)w10148, "germanylittles.js:5 cyc"},
{(const void*)w10171, "germanylittles.js:45 whitegate"},
{(const void*)w10272, "roadlean.js:10 secs"},
{(const void*)w10273, "roadlean.js:12 curve3"},
{(const void*)w10298, "roadfine.js:48 songthaew"},
{(const void*)w10344, "roadhorn.js:7 function"},
{(const void*)w10386, "roadfast.js:9 function"},
{(const void*)w10424, "roadfast.js:77 function"},
{(const void*)w10505, "roadroom.js:23 ridden"},
{(const void*)w10522, "roadroom.js:62 function"},
{(const void*)w10671, "traffic.js:73 over"},
{(const void*)w10700, "traffic.js:143 halt"},
{(const void*)f10768, "roadage.js:72 put7"},
{(const void*)w10897, "figure.js:49 lotus"},
{(const void*)w11028, "wildkin.js:137 macaque"},
{(const void*)f11279, "roadstop.js:179 on14"},
{(const void*)w11358, "stationplays.js:12 P8"},
{(const void*)g11376, "stationplays.js:84 function"}, {(const void*)w11376, "stationplays.js:84 function"},
{(const void*)g11454, "stationplays.js:130 function"}, {(const void*)w11454, "stationplays.js:130 function"},
{(const void*)f11516, "stationlife.js:106 z"},
{(const void*)w11587, "stationlife.js:185 function"},
{(const void*)w11613, "stationlife.js:217 function"},
{(const void*)w11718, "roadsky.js:71 hang"},
{(const void*)w11929, "clouds.js:150 great_"},
{(const void*)w12025, "wild.js:55 hat"},
{(const void*)w12030, "wild.js:65 paper"},
{(const void*)w12041, "wild.js:78 things"},
{(const void*)w12114, "weatherview.js:83 function"},
{(const void*)w12191, "shopthings.js:58 stand2"},
{(const void*)w12273, "shopwrecks.js:62 function"},
{(const void*)w12284, "shopwrecks.js:77 function"},
{(const void*)w12424, "light.js:160 step"},
{(const void*)w12446, "roadview.js:41 function"},
{(const void*)w12475, "roadview.js:126 scale"},
{(const void*)w12503, "roadview.js:159 function"},
{(const void*)w12515, "roadview.js:181 spread"},
{(const void*)f12629, "alpsvillage.js:67 p"},
{(const void*)w12763, "alpslittles.js:66 kerbstones"},
{(const void*)w12983, "nevadaland.js:6 function"},
{(const void*)w13025, "nevadaland.js:102 floors"},
{(const void*)w13039, "nevadaland.js:143 typeOf"},
{(const void*)w13066, "nevadaregions.js:22 species"},
{(const void*)w13147, "nevadasights.js:49 hoodoos"},
{(const void*)w13212, "nevadasights.js:125 runwayjets"},
{(const void*)f13240, "nevadasights.js:155 bale"},
{(const void*)w13284, "nevadalittles.js:36 saltcamp"},
{(const void*)w13416, "nevadacity.js:11 function"},
{(const void*)w13437, "nevadacity.js:58 function"},
{(const void*)w13444, "nevadacity.js:77 neonyard"},
{(const void*)f13456, "nevadacity.js:101 wing4"},
{(const void*)f13515, "africaplants.js:23 h4"},
{(const void*)w13573, "africalittles.js:17 basin"},
{(const void*)w13708, "africaview.js:36 nest"},
{(const void*)w13811, "africamarket.js:12 bananas"},
{(const void*)w13933, "asiaview.js:65 banyan"},
{(const void*)w14097, "asiaplaces.js:145 floatvillage"},
{(const void*)w14167, "asiaplaces.js:231 berrystall"},
{(const void*)w14169, "asiaplaces.js:233 function"},
{(const void*)w14214, "africaplaces.js:120 capefarm"},
{(const void*)w14262, "africaplaces.js:172 function"},
{(const void*)w14318, "africa.js:9 day11"},
{(const void*)w14461, "asia.js:9 flat7"},
{(const void*)w14509, "floridaview.js:12 begin"},
{(const void*)w14643, "floridaview.js:247 function"},
{(const void*)w14660, "floridaview.js:266 whitebirds"},
{(const void*)w14687, "floridaview.js:296 pondfountain"},
{(const void*)w14723, "floridaplaces.js:38 pool3"},
{(const void*)w14742, "floridaplaces.js:156 stadiumbowl"},
{(const void*)f14783, "floridaplaces.js:197 edge7"},
{(const void*)w14855, "floridaplaces.js:266 storks"},
{(const void*)w14864, "floridaplaces.js:278 carriage"},
{(const void*)w15070, "moonstamp.js:76 crates"},
{(const void*)f15347, "moonstation.js:62 H7"}, {(const void*)w15347, "moonstation.js:62 H7"},
{(const void*)w15390, "dreamview.js:105 lander"},
{(const void*)w15408, "dreamview.js:122 ropeway"},
{(const void*)w15435, "dreamview.js:164 probe"},
{(const void*)w15478, "japankit.js:16 newyear"},
{(const void*)w15495, "japankit.js:51 function"},
{(const void*)w15530, "japankit.js:105 function"},
{(const void*)w15550, "japantokyo.js:7 mod2"},
{(const void*)w15574, "japantokyo.js:134 flats2"},
{(const void*)w15629, "japansights.js:62 bath2"},
{(const void*)f15646, "japanplaces.js:33 yy"},
{(const void*)w15665, "japanplaces.js:45 kiln"},
{(const void*)w15680, "japanplaces.js:63 function"},
{(const void*)w15692, "japanplaces.js:74 function"},
{(const void*)f15706, "japanplaces.js:85 g"},
{(const void*)w15728, "japanlittles.js:18 tint"},
{(const void*)w15878, "japanview.js:38 z"},
{(const void*)w15907, "japan.js:32 alp"},
{(const void*)w15915, "japan.js:61 species"},
{(const void*)w15940, "track.js:26 back"},
{(const void*)w16015, "stamps.js:57 function"},
{(const void*)w16028, "coarse.js:19 closeTo"},
{(const void*)f16115, "roofs.js:70 head6"},
{(const void*)f16119, "roofs.js:74 back6"},
{(const void*)w16329, "sites.js:155 rope2"},
{(const void*)w16516, "moon.js:74 function"},
{(const void*)w16524, "moon.js:76 function"},
{(const void*)w16590, "moon.js:133 function"},
{(const void*)w16623, "moon.js:155 function"},
{(const void*)w16635, "moon.js:158 molten"},
{(const void*)w16702, "moon.js:211 function"},
{(const void*)f16712, "moon.js:222 u"},
{(const void*)w16794, "meet.js:1 chute"},
{(const void*)w16817, "lineup.js:35 function"},
{(const void*)w16844, "cast.js:30 over"},
{(const void*)w16898, "scene.js:38 toFro3"},
{(const void*)w16954, "scene.js:132 bankAt"},
{(const void*)f17025, "scene.js:207 W9"},
{(const void*)f17030, "scene.js:214 W9"},
{(const void*)w17104, "scene.js:286 fence"},
{(const void*)w17170, "scene.js:365 stamp"},
{(const void*)w17237, "scene.js:460 function"},
{(const void*)w17298, "pen.js:32 gx"},
{(const void*)w17416, "maker.js:31 function"},
{(const void*)w17457, "rules.js:51 toSim"},
{(const void*)w17506, "moonview.js:52 tunnel"},
{(const void*)w17536, "folk.js:21 outline"},
{(const void*)f17626, "fall.js:38 h4"},
{(const void*)w17677, "view.js:29 look"},
{(const void*)w17811, "cab.js:66 function"},
{(const void*)w17876, "heat.js:12 function"},
{(const void*)w17929, "scene.js:178 hold"},
{(const void*)w17986, "scene.js:402 kicked"},
{(const void*)w17988, "scene.js:404 function"},
{(const void*)w18102, "crash.js:126 css8"},
{(const void*)w18193, "strip.js:119 tree"},
{(const void*)w18526, "crowd.js:164 tick"},
{(const void*)w18719, "surroundlife.js:132 function"},
{(const void*)w18771, "surroundlife.js:187 function"},
{(const void*)w18824, "surround.js:6 lim4"},
{(const void*)w18829, "surround.js:38 function"},
{(const void*)w19042, "surround.js:288 function"},
{(const void*)g19063, "station.js:42 load"}, {(const void*)w19063, "station.js:42 load"},
{(const void*)w19130, "station.js:172 toEar"},
{(const void*)w19159, "station.js:227 function"},
{(const void*)w19251, "announcer.js:82 function"},
{(const void*)w19256, "announcer.js:90 say"},
{(const void*)w19259, "announcer.js:93 function"},
{(const void*)f19315, "stage.js:45 go4"},
{(const void*)w19328, "stage.js:75 function"},
{(const void*)w19382, "venue.js:33 rings"},
{(const void*)f19490, "venue.js:174 r4"},
{(const void*)w19567, "roadaid.js:10 constructor"},
{(const void*)w19578, "roadaid.js:63 rest"},
{(const void*)f19598, "cast.js:10 one11"},
{(const void*)w19633, "reins.js:37 fit"},
{(const void*)w19737, "tour.js:164 word_"},
{(const void*)w19799, "tour.js:293 function"},
{(const void*)w19813, "tour.js:334 function"},
{(const void*)w19898, "pad.js:16 function"},
{(const void*)w19920, "pad.js:52 poll"},
{(const void*)w19945, "rumble.js:16 lasting"},
{(const void*)w20143, "story.js:233 ask"},
{(const void*)w20198, "story.js:318 ask"},
{(const void*)w20578, "career.js:504 ok"},
{(const void*)w20581, "career.js:505 ok"},
{(const void*)w20654, "career.js:597 scene"},
{(const void*)w20738, "career.js:827 homeSum"},
{(const void*)w20764, "career.js:955 ran2"},
{(const void*)w20839, "career.js:1017 function"},
{(const void*)w20876, "career.js:1041 engine"},
{(const void*)w20883, "career.js:1047 function"},
{(const void*)w20909, "career.js:1056 function"},
{(const void*)w20989, "careerrun.js:110 title"},
{(const void*)w21068, "shopcar.js:11 function"},
{(const void*)w21080, "shopcar.js:39 inside"},
{(const void*)w21098, "shopmarta.js:37 function"},
{(const void*)w21108, "shopmarta.js:42 function"},
{(const void*)w21186, "shopollie.js:13 rest3"},
{(const void*)w21277, "shopollie.js:149 haul3"},
{(const void*)w21283, "shopollie.js:177 function"},
{(const void*)w21284, "shopollie.js:177 at"},
{(const void*)w21330, "shopollie.js:191 function"},
{(const void*)w21389, "shopdrive.js:59 function"},
{(const void*)w21397, "shopdrive.js:62 function"},
{(const void*)w21445, "shophome.js:35 pinion"},
{(const void*)w21446, "shophome.js:36 shaft"},
{(const void*)w21508, "shophome.js:130 function"},
{(const void*)w21533, "shophome.js:137 function"},
{(const void*)w21561, "shopshed.js:5 lift"},
{(const void*)w21564, "shopshed.js:6 kin4"},
{(const void*)w21617, "shopshed.js:94 what"},
{(const void*)w21731, "shoplife.js:20 function"},
{(const void*)w21742, "shoplife.js:23 function"},
{(const void*)w21754, "shoplife.js:26 function"},
{(const void*)w21791, "shoplife.js:37 function"},
{(const void*)w21934, "shop.js:22 function"},
{(const void*)w21940, "shop.js:30 function"},
{(const void*)w21946, "shop.js:33 function"},
{(const void*)w21957, "shop.js:48 function"},
{(const void*)w21959, "shop.js:51 ctx"},
{(const void*)w22050, "shopview.js:22 room"},
{(const void*)w22204, "firstplaces.js:12 function"},
{(const void*)w22263, "firstplaces.js:118 lit"},
{(const void*)w22315, "firstevening.js:45 function"},
{(const void*)w22459, "tin.js:95 slips"},
{(const void*)w22474, "tin.js:109 function"},
{(const void*)w22539, "weekcard.js:37 pumpAt"},
{(const void*)f22553, "weekcard.js:58 one11"},
{(const void*)w22656, "weekcard.js:145 box"},
{(const void*)w22659, "weekcard.js:146 function"},
{(const void*)w22749, "weekcard.js:212 lamp"},
{(const void*)w22752, "weekcard.js:214 function"},
{(const void*)w22868, "storyart.js:101 function"},
{(const void*)w22872, "storyart.js:102 function"},
{(const void*)w22879, "storyart.js:106 mickrain"},
{(const void*)w22980, "storyart.js:162 ruled"},
{(const void*)w23115, "storyart.js:215 function"},
{(const void*)w23295, "roadcards.js:52 function"},
{(const void*)w23336, "roadcards.js:81 function"},
{(const void*)w23337, "roadcards.js:81 function"},
{(const void*)w23506, "careerview.js:187 function"},
{(const void*)w23515, "careerview.js:195 function"},
{(const void*)w23763, "main.js:296 function"},
{(const void*)w23819, "main.js:323 no3D"},
{(const void*)w23869, "main.js:397 groupOf"},
{(const void*)w23926, "main.js:434 display"},
{(const void*)w24021, "main.js:508 function"},
{(const void*)w24106, "main.js:564 toStart"},
{(const void*)w24237, "main.js:814 chips"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
