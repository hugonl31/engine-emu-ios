#include "game.hpp"
// function 9293
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8699 = c.fn->held_()[0]; const Value sh4_8694 = c.fn->held_()[1]; const Value out10_8697 = c.fn->held_()[2]; const double s2_8695 = num(c.fn->held_()[3]);  Value l_8846 = c[0]; Value n3_8847 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8846})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8848 = element(t420, 0.0); Value b_8849 = element(t420, 1.0); Value d_8850 = element(t420, 2.0); Value e_8851 = element(t420, 3.0); double k_8852 = Jmax(6.0, Jround(((num(b_8849) - num(a2_8848)) / 0.05))); Value T6_8853 = Value(array()); Value U2_8854 = Value(array());
{ double i_8856 = 0.0;
for (; (i_8856 <= k_8852); (i_8856 = (i_8856 + 1.0))) {
{
Value x_8857 = ({ const Value t422[] = {a2_8848, b_8849, Value((0.03 + ((0.94 * i_8856) / k_8852)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8858 = ({ const Value t423[] = {listed({l_8846}), x_8857, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8858; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8858, 1.0); less(t424, add(low9_8699, Value(0.12)), 1); })); }))) {
{
double v_8859 = ({ Value t427 = element(g_8858, 0.0); double t428 = ({ Value t426 = element(g_8858, 1.0); (num(t426) - ((num(e_8851) - num(d_8850)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8694, NM(51), SITE(216))) ? Value(0.0) : add(low9_8699, Value(0.1))))); });
(void)({ const Value t429 = T6_8853; ({ const Value t430[] = {listed({x_8857, element(g_8858, 1.0), Value((num(element(g_8858, 1.0)) - v_8859))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8854; ({ const Value t432[] = {listed({x_8857, Value(v_8859)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8853, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8855 = ({ const Value t433 = U2_8854; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8862 = lengthOf(U2_8854, SITE(221));
for (; truthy(({ const double t436 = num(i_8862); i_8862 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8855; ({ const Value t438[] = {listed({element(element(U2_8854, i_8862), 0.0), ({ Value t442 = element(element(U2_8854, i_8862), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8853, i_8862), 2.0); (num(t439) * (truthy(double(i32(num(i_8862)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8847) * 40.0); add(Value(t440), i_8862); }), 4.0, s2_8695))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8697, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8855}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8863 = t445.now();
{
double from4_8864 = (truthy(o_8863) ? std::floor((num(lengthOf(T6_8853, SITE(225))) * 0.3)) : 0.0); Value to2_8865 = (truthy(o_8863) ? lengthOf(T6_8853, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8853, SITE(227))) * 0.7)))); Value q2_8866 = ({ const Value t446 = T6_8853; ({ const Value t447[] = {Value(from4_8864), to2_8865}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8867 = ({ const Value t448 = q2_8866; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8869 = lengthOf(q2_8866, SITE(230));
for (; truthy(({ const double t451 = num(i_8869); i_8869 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8867; ({ const Value t453[] = {listed({element(element(q2_8866, i_8869), 0.0), Value(({ Value t457 = element(element(q2_8866, i_8869), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8866, i_8869), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8869; !truthy(t455) ? t455 : Value(({ Value t454 = i_8869; less(t454, Value((num(lengthOf(q2_8866, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8869)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8697, NM(66), SITE(233)), o_8863); ({ const Value t459[] = {l2_8867}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8870 = 0.0;
for (; (i_8870 < (k_8852 * 1.5)); (i_8870 = (i_8870 + 1.0))) {
{
Value x_8871 = ({ const Value t461[] = {a2_8848, b_8849, f20(Value(({ double t462 = (num(n3_8847) * 60.0); (t462 + i_8870); })), 5.0, s2_8695)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8872 = ({ const Value t463[] = {d_8850, e_8851, f20(Value(({ double t464 = (num(n3_8847) * 60.0); (t464 + i_8870); })), 6.0, s2_8695)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8873 = (0.012 + (0.01 * num(f20(Value(i_8870), 7.0, s2_8695))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8846, x_8871, y_8872}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8872, low9_8699, 1)); }))) {
{
Value v_8874 = listed({listed({Value((num(x_8871) - q2_8873)), Value((num(y_8872) - (q2_8873 * 0.6)))}), listed({add(x_8871, Value((q2_8873 * 0.2))), add(y_8872, Value((q2_8873 * 0.9)))}), listed({add(x_8871, Value(q2_8873)), Value((num(y_8872) - (q2_8873 * 0.3)))})});
if (truthy(double(i32(i_8870) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8697, NM(65), SITE(235)); ({ const Value t468[] = {v_8874}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8697, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8874}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8697, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8874}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 11391
Value w95(const Call& c) { (void)c;     Value p_9345 = c[0]; 
return element(p_9345, 1.0);
}
// function 14272
Value w133(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9533 = c.fn->held_()[0]; const double w_9536 = num(c.fn->held_()[1]); const double y02_9534 = num(c.fn->held_()[2]); const double y12_9535 = num(c.fn->held_()[3]);   
(void)({ const Value t1652 = P15_9533; ({ const Value t1653[] = {({ const Value t1654[] = {Value((-w_9536)), Value(y02_9534), Value(w_9536), Value(y12_9535)}; call(G.bx3_445, undefined, t1654, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t1652, NM(116), SITE(769), t1653, uint32_t(2)); }); });
{ double x_9537 = 0.0;
for (; (x_9537 < (w_9536 + 30.0)); (void)(x_9537 = (x_9537 + 28.0))) {
(void)({ const Value t1656 = P15_9533; ({ const Value t1657[] = {({ const Value t1658[] = {listed({Value(x_9537), Value(y02_9534)}), listed({Value((x_9537 + 14.0)), Value(y02_9534)}), listed({Value((x_9537 + 28.0)), Value(y12_9535)}), listed({Value((x_9537 + 14.0)), Value(y12_9535)})}; call(G.pp_444, undefined, t1658, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1656, NM(129), SITE(770), t1657, uint32_t(2)); }); });
} }
return undefined;
}
// function 19245
Value w164(const Call& c) { (void)c;   const double x02_9711 = num(c.fn->held_()[0]); const double s2_9710 = num(c.fn->held_()[1]); const Value high4_9712 = c.fn->held_()[2];  const Value t2220 = listOf(c[0]); Value x_9727 = element(t2220, 0.0); Value y_9728 = element(t2220, 1.0); 
return listed({Value(((num(x_9727) - x02_9711) * s2_9710)), Value(((num(high4_9712) - num(y_9728)) * s2_9710))});
}
// function 19247
Value w166(const Call& c) { (void)c;     Value p_9730 = c[0]; 
return element(p_9730, 1.0);
}
// function 19467
Value w178(const Call& c) { (void)c;     Value a2_9900 = c[0]; Value b_9901 = c[1]; 
return (({ double t2563 = ({ Value t2561 = element(b_9901, 1.0); (num(t2561) - num(element(b_9901, 0.0))); }); (t2563 > ({ Value t2562 = element(a2_9900, 1.0); (num(t2562) - num(element(a2_9900, 0.0))); })); }) ? b_9901 : a2_9900);
}
// arm3 19734
Value f190(double n3_10046, Value a2_10047, Value J4_10037, Value l_10040) { Globals& G = *now_; if (missing(a2_10047)) a2_10047 = element(get(J4_10037, NM(257), SITE(1253)), n3_10046); 
(void)({ const Value t2721 = l_10040; ({ const Value t2722[] = {made(SHAPE(25), {TX(202), Value(n3_10046), Value(1.0), ({ const Value t2723[] = {a2_10047}; call(G.ARM_637, undefined, t2723, uint32_t(1)); })}), made(SHAPE(25), {TX(205), Value(n3_10046), Value(1.0), ({ const Value t2724[] = {a2_10047}; call(G.HAND_638, undefined, t2724, uint32_t(1)); })})}; invoke(t2721, NM(2), SITE(1254), t2722, uint32_t(2)); }); });
return undefined;
}
// beam 38123
Value w428(const Call& c) { (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11533 = num(c.fn->held_()[1]);  Value a2_11568 = c[0]; Value b_11569 = c[1]; Value d_11570 = c[2]; Value e_11571 = c[3]; Value w_11572 = c[4]; Value q2_11573 = c[5]; 
double l_11574 = ({ const double t6140 = ({ double t6139 = (num(d_11570) - num(a2_11568)); Jhypot(t6139, (num(e_11571) - num(b_11569))); }); truthy(t6140) ? t6140 : 1.0; }); double u_11575 = ((((num(e_11571) - num(b_11569)) / l_11574) * num(w_11572)) / 2.0); double v_11576 = ((((num(d_11570) - num(a2_11568)) / l_11574) * num(w_11572)) / 2.0);
(void)({ const Value t6141 = P15_11546->v; ({ const Value t6142[] = {listed({listed({Value((num(a2_11568) - u_11575)), add(b_11569, Value(v_11576))}), listed({Value((num(d_11570) - u_11575)), add(e_11571, Value(v_11576))}), listed({add(d_11570, Value(u_11575)), Value((num(e_11571) - v_11576))}), listed({add(a2_11568, Value(u_11575)), Value((num(b_11569) - v_11576))})}), q2_11573, Value(((m3_11533 * num(w_11572)) > 2.2))}; invoke(t6141, NM(487), SITE(3707), t6142, uint32_t(3)); }); });
return undefined;
}
// cathedral 40340
Value f514(Value K2_12374, Value T6_12375, Value seed2_12376) { Globals& G = *now_; 
Value P15_12377 = f419(K2_12374, ({ const Value t7657[] = {K2_12374, ({ Obj* t7658 = object(2); copyInto(t7658, T6_12375); t7658->put(NM(522), ({ const Value t7659 = get(T6_12375, NM(522), SITE(4666)); truthy(t7659) ? t7659 : Value(150.0); })); Value{t7658}; })}; call(G.lit3_1156, undefined, t7657, uint32_t(2)); }), undefined); Value s2_12378 = ({ const Value t7660[] = {Value(0.94)}; call(G.stone_1157, undefined, t7660, uint32_t(1)); }); Value glass3_12379 = ({ const Value t7661[] = {K2_12374}; call(G.windowsLit_1155, undefined, t7661, uint32_t(1)); }); Value S210_12380 = ({ const Value t7662[] = {Value(0.8)}; call(G.stone_1157, undefined, t7662, uint32_t(1)); });
(void)({ const Value t7667 = ({ const Value t7663 = K2_12374; ({ const Value t7664[] = {({ const Value t7665 = K2_12374; ({ const Value t7666[] = {get(get(K2_12374, NM(207), SITE(4667)), NM(104), SITE(4668)), G.BLACK3_1032, Value(0.4)}; invoke(t7665, NM(480), SITE(4669), t7666, uint32_t(3)); }); }), Value(0.5)}; invoke(t7663, NM(479), SITE(4670), t7664, uint32_t(2)); }); }); set(P15_12377, NM(581), t7667, SITE(4671)); t7667; });
(void)f512(K2_12374, P15_12377, 6.0, 27.0, 157.0, ({ const Value t7668[] = {Value(0.86)}; call(G.stone_1157, undefined, t7668, uint32_t(1)); }));
(void)({ const Value t7669 = P15_12377; ({ const Value t7670[] = {Value(26.0), Value((-1.0)), Value(100.0), Value(45.0), s2_12378}; invoke(t7669, NM(488), SITE(4672), t7670, uint32_t(5)); }); });
(void)({ const Value t7671 = P15_12377; ({ const Value t7672[] = {listed({listed({Value(24.0), Value(43.6)}), listed({Value(24.0), Value(60.5)}), listed({Value(120.0), Value(60.5)}), listed({Value(127.0), Value(52.0)}), listed({Value(130.0), Value(43.6)})}), ({ const Value t7673 = P15_12377; ({ const Value t7674[] = {G.LEAD2_1149}; invoke(t7673, NM(491), SITE(4673), t7674, uint32_t(1)); }); })}; invoke(t7671, NM(487), SITE(4674), t7672, uint32_t(2)); }); });
if (less(get(P15_12377, NM(302), SITE(4675)), Value(0.8), 1)) {
(void)({ const Value t7675 = P15_12377; ({ const Value t7676[] = {listed({listed({listed({Value(24.0), Value(60.7)}), listed({Value(120.0), Value(60.7)})})}), listed({Value(150.0), Value(150.0), Value(120.0)}), Value(Jmax(1.0, (0.5 * num(get(P15_12377, NM(302), SITE(4676))))))}; invoke(t7675, NM(210), SITE(4677), t7676, uint32_t(3)); }); });
}
Value l_12381 = Value(array()); Value pin_12382 = Value(array()); Value fly3_12383 = Value(array());
{ double e_12384 = 0.0;
for (; (e_12384 < 13.0); (e_12384 = (e_12384 + 1.0))) {
{
double a2_12385 = (36.0 + (e_12384 * 7.4));
if (((a2_12385 > 71.0) && (a2_12385 < 92.0))) {
continue;
}
(void)({ const Value t7678 = l_12381; ({ const Value t7679[] = {listed({Value((a2_12385 + 1.0)), Value(24.0), Value(4.6), Value(19.0)})}; invoke(t7678, NM(2), SITE(4678), t7679, uint32_t(1)); }); });
if (less(get(P15_12377, NM(302), SITE(4679)), Value(1.4), 1)) {
(void)({ const Value t7680 = l_12381; ({ const Value t7681[] = {listed({Value((a2_12385 + 1.2)), Value(4.0), Value(4.4), Value(13.0)})}; invoke(t7680, NM(2), SITE(4680), t7681, uint32_t(1)); }); });
}
(void)({ const Value t7682 = pin_12382; ({ const Value t7683[] = {listed({Value(a2_12385), Value(20.0), Value(1.9), Value(21.0)})}; invoke(t7682, NM(2), SITE(4681), t7683, uint32_t(1)); }); });
(void)({ const Value t7684 = fly3_12383; ({ const Value t7685[] = {listed({listed({Value(a2_12385), Value(34.0)}), listed({Value((a2_12385 + 0.2)), Value(43.5)})}), listed({listed({Value((a2_12385 - 0.1)), Value(28.0)}), listed({Value((a2_12385 + 0.2)), Value(38.0)})})}; invoke(t7684, NM(2), SITE(4682), t7685, uint32_t(2)); }); });
}
} }
(void)({ const Value t7686[] = {P15_12377, l_12381, glass3_12379}; call(G.arches_1153, undefined, t7686, uint32_t(3)); });
(void)({ const Value t7687 = P15_12377; ({ const Value t7688[] = {Value(30.0), Value((-1.0)), Value(100.0), Value(20.0), s2_12378}; invoke(t7687, NM(488), SITE(4683), t7688, uint32_t(5)); }); });
(void)({ const Value t7689 = P15_12377; ({ const Value t7690[] = {listed({listed({Value(29.0), Value(19.0)}), listed({Value(31.0), Value(23.4)}), listed({Value(128.0), Value(23.4)}), listed({Value(131.0), Value(19.0)})}), ({ const Value t7691 = P15_12377; ({ const Value t7692[] = {G.LEAD2_1149}; invoke(t7691, NM(491), SITE(4684), t7692, uint32_t(1)); }); })}; invoke(t7689, NM(487), SITE(4685), t7690, uint32_t(2)); }); });
(void)({ const Value t7693[] = {P15_12377, (truthy(lengthOf(({ const Value t7698 = l_12381; ({ const Value t7699[] = {Value(function(w515, "", 1, {}, 2))}; invoke(t7698, NM(70), SITE(4689), t7699, uint32_t(1)); }); }), SITE(4690))) ? ({ const Value t7694 = l_12381; ({ const Value t7695[] = {Value(function(w516, "", 1, {}, 2))}; invoke(t7694, NM(70), SITE(4686), t7695, uint32_t(1)); }); }) : ({ const Value t7696 = global(NM(122), SITE(4687)); ({ const Value t7697[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w517, "", 2, {}, 2))}; invoke(t7696, NM(123), SITE(4688), t7697, uint32_t(2)); }); })), glass3_12379}; call(G.arches_1153, undefined, t7693, uint32_t(3)); });
{ double e_12390 = 0.0;
for (; (e_12390 < 13.0); (e_12390 = (e_12390 + 1.0))) {
{
double a2_12391 = (36.0 + (e_12390 * 7.4));
if (((a2_12391 > 71.0) && (a2_12391 < 92.0))) {
continue;
}
(void)({ const Value t7701 = P15_12377; ({ const Value t7702[] = {Value((a2_12391 - 0.8)), Value((-1.0)), Value(1.7), Value(22.0), s2_12378, Value(less(get(P15_12377, NM(302), SITE(4691)), Value(1.2), 1))}; invoke(t7701, NM(488), SITE(4692), t7702, uint32_t(6)); }); });
}
} }
(void)({ const Value t7703 = P15_12377; ({ const Value t7704[] = {fly3_12383, S210_12380, Value(Jmax(1.2, (0.8 * num(get(P15_12377, NM(302), SITE(4693))))))}; invoke(t7703, NM(210), SITE(4694), t7704, uint32_t(3)); }); });
(void)({ const Value t7705[] = {P15_12377, pin_12382, S210_12380}; call(G.spikes_1154, undefined, t7705, uint32_t(3)); });
(void)({ const Value t7706 = P15_12377; ({ const Value t7707[] = {Value(74.0), Value((-1.0)), Value(17.0), Value(46.0), s2_12378}; invoke(t7706, NM(488), SITE(4695), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = P15_12377; ({ const Value t7709[] = {listed({listed({Value(73.0), Value(45.0)}), listed({Value(82.5), Value(69.0)}), listed({Value(92.0), Value(45.0)})}), s2_12378}; invoke(t7708, NM(487), SITE(4696), t7709, uint32_t(2)); }); });
(void)({ const Value t7710[] = {P15_12377, listed({listed({Value(77.0), Value(20.0), Value(11.0), Value(22.0)}), listed({Value(78.0), Value(0.0), Value(4.0), Value(10.0)}), listed({Value(83.4), Value(0.0), Value(4.0), Value(10.0)})}), glass3_12379}; call(G.arches_1153, undefined, t7710, uint32_t(3)); });
(void)({ const Value t7711[] = {P15_12377, listed({listed({Value(74.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(91.0), Value(34.0), Value(2.6), Value(30.0)}), listed({Value(82.5), Value(66.0), Value(1.4), Value(9.0)})}), S210_12380}; call(G.spikes_1154, undefined, t7711, uint32_t(3)); });
if (less(get(P15_12377, NM(302), SITE(4697)), Value(1.2), 1)) {
{
(void)({ const Value t7712 = P15_12377; ({ const Value t7713[] = {listed({listed({listed({Value(82.5), Value(20.0)}), listed({Value(82.5), Value(40.0)})}), listed({listed({Value(79.8), Value(20.0)}), listed({Value(79.8), Value(38.0)})}), listed({listed({Value(85.2), Value(20.0)}), listed({Value(85.2), Value(38.0)})}), listed({listed({Value(74.0), Value(45.0)}), listed({Value(91.0), Value(45.0)})})}), S210_12380, Value(1.2)}; invoke(t7712, NM(210), SITE(4698), t7713, uint32_t(3)); }); });
(void)({ const Value t7714 = P15_12377; ({ const Value t7715[] = {Value(82.5), Value(52.0), Value(3.0), glass3_12379}; invoke(t7714, NM(349), SITE(4699), t7715, uint32_t(4)); }); });
}
}
(void)({ const Value t7716 = P15_12377; ({ const Value t7717[] = {listed({listed({Value(126.0), Value((-1.0))}), listed({Value(126.0), Value(45.0)}), listed({Value(136.0), Value(42.0)}), listed({Value(139.0), Value(36.0)}), listed({Value(139.0), Value((-1.0))})}), s2_12378}; invoke(t7716, NM(487), SITE(4700), t7717, uint32_t(2)); }); });
(void)({ const Value t7718 = P15_12377; ({ const Value t7719[] = {listed({listed({Value(126.0), Value(45.0)}), listed({Value(124.0), Value(58.0)}), listed({Value(130.0), Value(54.0)}), listed({Value(136.0), Value(45.0)}), listed({Value(138.0), Value(41.0)})}), ({ const Value t7720 = P15_12377; ({ const Value t7721[] = {G.LEAD2_1149}; invoke(t7720, NM(491), SITE(4701), t7721, uint32_t(1)); }); })}; invoke(t7718, NM(487), SITE(4702), t7719, uint32_t(2)); }); });
(void)({ const Value t7722[] = {P15_12377, listed({listed({Value(128.0), Value(24.0), Value(3.6), Value(16.0)}), listed({Value(133.4), Value(22.0), Value(3.0), Value(14.0)})}), glass3_12379}; call(G.arches_1153, undefined, t7722, uint32_t(3)); });
(void)({ const Value t7723 = P15_12377; ({ const Value t7724[] = {listed({listed({Value(130.0), Value((-1.0))}), listed({Value(130.0), Value(19.0)}), listed({Value(141.0), Value(18.0)}), listed({Value(144.0), Value(14.0)}), listed({Value(144.0), Value((-1.0))})}), s2_12378}; invoke(t7723, NM(487), SITE(4703), t7724, uint32_t(2)); }); });
(void)({ const Value t7725[] = {P15_12377, listed({listed({Value(132.0), Value(4.0), Value(3.6), Value(11.0)}), listed({Value(138.0), Value(4.0), Value(3.2), Value(10.0)})}), glass3_12379}; call(G.arches_1153, undefined, t7725, uint32_t(3)); });
(void)({ const Value t7726[] = {P15_12377, listed({listed({Value(130.0), Value(19.0), Value(1.8), Value(20.0)}), listed({Value(138.0), Value(17.0), Value(1.7), Value(19.0)}), listed({Value(143.6), Value(13.0), Value(1.5), Value(15.0)})}), S210_12380}; call(G.spikes_1154, undefined, t7726, uint32_t(3)); });
(void)({ const Value t7727 = P15_12377; ({ const Value t7728[] = {listed({listed({Value(80.6), Value(60.0)}), listed({Value(80.9), Value(76.0)}), listed({Value(82.5), Value(109.0)}), listed({Value(84.1), Value(76.0)}), listed({Value(84.4), Value(60.0)})}), G.LEAD2_1149}; invoke(t7727, NM(487), SITE(4704), t7728, uint32_t(2)); }); });
(void)({ const Value t7729[] = {P15_12377, listed({listed({Value(80.4), Value(66.0), Value(1.0), Value(9.0)}), listed({Value(84.6), Value(66.0), Value(1.0), Value(9.0)})}), G.LEAD2_1149}; call(G.spikes_1154, undefined, t7729, uint32_t(3)); });
(void)f512(K2_12374, P15_12377, 0.0, 29.0, 157.0, s2_12378);
(void)({ const Value t7730 = P15_12377; ({ const Value t7731[] = {Value(27.0), Value(0.0), Value(6.0), Value(44.0), s2_12378}; invoke(t7730, NM(488), SITE(4705), t7731, uint32_t(5)); }); });
(void)({ const Value t7732[] = {P15_12377, listed({listed({Value(30.0), Value(38.0), Value(2.2), Value(22.0)})}), S210_12380}; call(G.spikes_1154, undefined, t7732, uint32_t(3)); });
(void)({ seed2_12376; undefined; });
return undefined;
}
// function 40359
Value w516(const Call& c) { (void)c;     Value q2_12387 = c[0]; 
return Value(less(element(q2_12387, 1.0), Value(10.0), 0));
}
// heartIn 45643
Value f597(Value K2_13035, Value t_13036) { Globals& G = *now_; 
for (Walk t9300(({ const Value t9301[] = {get(K2_13035, NM(515), SITE(5676)), t_13036}; call(G.heartsOf_1365, undefined, t9301, uint32_t(2)); })); t9300.next();) { Value q2_13037 = t9300.now();
{
double m3_13038 = ({ Value t9303 = get(K2_13035, NM(116), SITE(5677)); (num(t9303) / num(({ Value t9302 = get(q2_13037, NM(522), SITE(5678)); add(t9302, get(K2_13035, NM(517), SITE(5679))); }))); }); Value x_13039 = ({ const Value t9304 = K2_13035; ({ const Value t9305[] = {get(q2_13037, NM(103), SITE(5680)), get(q2_13037, NM(522), SITE(5681))}; invoke(t9304, NM(523), SITE(5682), t9305, uint32_t(2)); }); }); double w_13040 = ((num(get(({ Value t9306 = G.CHURCH_1135; element(t9306, get(q2_13037, NM(83), SITE(5683))); }), NM(4), SITE(5684))) / 2.0) * m3_13038);
if ((({ double t9307 = (num(x_13039) - w_13040); less(Value(t9307), add(get(K2_13035, NM(526), SITE(5685)), Value(40.0)), 0); }) && ({ Value t9308 = add(x_13039, Value(w_13040)); less(t9308, Value(((num(get(get(K2_13035, NM(488), SITE(5686)), NM(7), SITE(5687))) - 40.0) - (24.0 * m3_13038))), 1); }))) {
(void)f598(K2_13035, q2_13037, made(SHAPE(80), {x_13039, add(({ const Value t9309 = K2_13035; ({ const Value t9310[] = {({ const Value t9311 = get(K2_13035, NM(104), SITE(5688)); ({ const Value t9312[] = {Value((num(get(q2_13037, NM(103), SITE(5689))) - 10.0)), get(q2_13037, NM(522), SITE(5690))}; invoke(t9311, NM(81), SITE(5691), t9312, uint32_t(2)); }); }), get(q2_13037, NM(522), SITE(5692))}; invoke(t9309, NM(524), SITE(5693), t9310, uint32_t(2)); }); }), Value(1.0)), Value(m3_13038)}));
}
}
}
return undefined;
}
// function 47866
Value w655(const Call& c) { (void)c;   Box* top3_13234 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13432 = c[0]; 
return Value(({ Value t10154 = get(q2_13432, NM(7), SITE(6196)); less(t10154, top3_13234->v, 0); }));
}
// function 47630
Value w716(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13631 = c.fn->held_()[0]; Box* wished_13176 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13155 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13632 = f699(j_13631, journeys9_13162, JOURNEYS_13156, seed2_13152); Value H7_13633 = ({ Arr* t10356 = array(2); spread(t10356, ({ const Value t10357 = l_13632; ({ const Value t10358[] = {wished_13176->v}; invoke(t10357, NM(16), SITE(6375), t10358, uint32_t(1)); }); })); t10356->push(f709(element(f699(add(j_13631, Value(1.0)), journeys9_13162, JOURNEYS_13156, seed2_13152), 0.0), seed2_13152, REG_13155, journeys9_13162, JOURNEYS_13156)); Value{t10356}; }); Value n3_13634 = lengthOf(l_13632, SITE(6376)); Value first4_13636 = ({ const Value t10359 = l_13632; ({ const Value t10360[] = {Value(function(w718, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2))}; invoke(t10359, NM(686), SITE(6377), t10360, uint32_t(1)); }); }); double last4_13637 = (less(first4_13636, Value(0.0), 0) ? (-1.0) : ({ double t10365 = (num(lengthOf(l_13632, SITE(6378))) - 1.0); (t10365 - num(({ const Value t10363 = ({ const Value t10362 = ({ Arr* t10361 = array(1); spread(t10361, l_13632); Value{t10361}; }); invoke(t10362, NM(59), SITE(6379), nullptr, uint32_t(0)); }); ({ const Value t10364[] = {Value(function(w719, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13155), 0)}, 2))}; invoke(t10363, NM(686), SITE(6380), t10364, uint32_t(1)); }); }))); }));
{ double i_13642 = (num(n3_13634) - 1.0);
for (; (i_13642 > Jmax(0.0, last4_13637)); (i_13642 = (i_13642 - 1.0))) {
(void)({ double t10371 = i_13642; ({ const Value t10370 = ({ const Value t10367[] = {element(H7_13633, i_13642), Value(({ Value t10368 = element(H7_13633, (i_13642 + 1.0)); (num(t10368) - f717(element(l_13632, i_13642), REG_13155)); })), ({ Value t10369 = element(H7_13633, (i_13642 + 1.0)); add(t10369, Value(f717(element(l_13632, i_13642), REG_13155))); })}; call(G.clamp4_264, undefined, t10367, uint32_t(3)); }); put(H7_13633, Value(t10371), t10370); t10370; }); });
} }
{ double i_13643 = 1.0;
for (; ({ double t10373 = i_13643; (t10373 <= ((last4_13637 < 0.0) ? (num(n3_13634) - 1.0) : last4_13637)); }); (i_13643 = (i_13643 + 1.0))) {
(void)({ double t10378 = i_13643; ({ const Value t10377 = ({ const Value t10374[] = {element(H7_13633, i_13643), Value(({ Value t10375 = element(H7_13633, (i_13643 - 1.0)); (num(t10375) - f717(element(l_13632, (i_13643 - 1.0)), REG_13155)); })), ({ Value t10376 = element(H7_13633, (i_13643 - 1.0)); add(t10376, Value(f717(element(l_13632, (i_13643 - 1.0)), REG_13155))); })}; call(G.clamp4_264, undefined, t10374, uint32_t(3)); }); put(H7_13633, Value(t10378), t10377); t10377; }); });
} }
return H7_13633;
}
// function 50172
Value w863(const Call& c) { (void)c;     Value a2_14451 = c[0]; Value b_14452 = c[1]; 
return Value(({ const double t11456 = ({ Value t11454 = element(a2_14451, 0.0); (num(t11454) - num(element(b_14452, 0.0))); }); truthy(t11456) ? t11456 : ({ Value t11455 = element(a2_14451, 1.0); (num(t11455) - num(element(b_14452, 1.0))); }); }));
}
// wrench 58401
Value w1047(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
return ({ Value t14487 = listed({listed({Value((num(x_15593) - 0.02)), Value((num(y_15594) - 0.03))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.1))})}); f992(t14487, 0.045, ({ const Value t14486[] = {TX(855)}; call(tint4_15585, undefined, t14486, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
}
// gun 58468
Value w1065(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value it_15595 = c.fn->held_()[3]; const Value line10_15586 = c.fn->held_()[4]; const Value c2_15582 = c.fn->held_()[5]; const Value w_15583 = c.fn->held_()[6]; const Value area6_15588 = c.fn->held_()[7];   
(void)({ Value t14582 = listed({listed({Value((num(x_15593) - 0.01)), Value((num(y_15594) - 0.1))}), listed({add(x_15593, Value(0.02)), add(y_15594, Value(0.01))})}); f992(t14582, 0.045, ({ const Value t14581[] = {TX(649)}; call(tint4_15585, undefined, t14581, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)f991(Value((num(x_15593) - 0.04)), y_15594, 0.17, 0.085, it_15595, undefined, area6_15588);
(void)({ Value t14584 = listed({listed({add(x_15593, Value(0.13)), add(y_15594, Value(0.042))}), listed({add(x_15593, Value(0.2)), add(y_15594, Value(0.042))})}); f992(t14584, 0.03, ({ const Value t14583[] = {TX(855)}; call(tint4_15585, undefined, t14583, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
return undefined;
}
// function 58839
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_15730 = c.fn->held_()[0]; const Value elb_15731 = c.fn->held_()[1]; const Value q2_15680 = c.fn->held_()[2]; const Value leap3_15715 = c.fn->held_()[3]; const bool step5_15688 = truthy(c.fn->held_()[4]); const double ph_15714 = num(c.fn->held_()[5]); const Value OFF7_15717 = c.fn->held_()[6]; const Value o_15679 = c.fn->held_()[7]; const Value duty_15718 = c.fn->held_()[8]; const double down5_15720 = num(c.fn->held_()[9]); const bool fine2_15689 = truthy(c.fn->held_()[10]); const Value id_15686 = c.fn->held_()[11]; const double rise_15722 = num(c.fn->held_()[12]); const Value sit2_15723 = c.fn->held_()[13]; const Value itch_15706 = c.fn->held_()[14]; const Value T6_15687 = c.fn->held_()[15];  Value i_15772 = c[0]; 
bool hind_15773 = less(i_15772, Value(2.0), 0); bool far8_15774 = !truthy(double(i32(num(i_15772)) & i32(1.0)));
Value top3_15775 = (hind_15773 ? hip_15730 : elb_15731);
Value rest5_15776 = (hind_15773 ? get(q2_15680, NM(246), SITE(9630)) : get(q2_15680, NM(249), SITE(9631))); Value H7_15777 = element(rest5_15776, 1.0); Value X0_15778 = add(add(element(rest5_15776, 0.0), Value((hind_15773 ? (-0.05) : 0.01))), Value((far8_15774 ? (hind_15773 ? 0.07 : (-0.06)) : 0.0))); Value w_15779 = (hind_15773 ? get(q2_15680, NM(1012), SITE(9632)) : get(q2_15680, NM(503), SITE(9633)));
Value fx2_15780 = X0_15778; Value fy2_15781 = Value(0.0);
if (truthy(leap3_15715)) {
{
double e_15788 = (far8_15774 ? 0.06 : 0.0);
if (hind_15773) {
{
(void)(fx2_15780 = ({ Value t15086 = fx2_15780; add(t15086, Value((num(({ const Value t15085[] = {Value((-0.36)), Value(0.16), leap3_15715}; call(G.mix3_265, undefined, t15085, uint32_t(3)); })) - e_15788))); }));
(void)(fy2_15781 = Value((num(({ const Value t15087[] = {Value(0.04), Value(0.3), leap3_15715}; call(G.mix3_265, undefined, t15087, uint32_t(3)); })) * num(H7_15777))));
}
} else {
{
(void)(fx2_15780 = ({ Value t15089 = fx2_15780; add(t15089, add(({ const Value t15088[] = {Value(0.02), Value(0.26), leap3_15715}; call(G.mix3_265, undefined, t15088, uint32_t(3)); }), Value(e_15788))); }));
(void)(fy2_15781 = Value((num(({ const Value t15090[] = {Value(0.42), Value(0.06), leap3_15715}; call(G.mix3_265, undefined, t15090, uint32_t(3)); })) * num(H7_15777))));
}
}
}
} else {
if (step5_15688) {
{
Value f3_15789 = ({ const Value t15091[] = {add(Value(ph_15714), element(OFF7_15717, i_15772)), ({ const Value t15092[] = {q2_15680, get(o_15679, NM(563), SITE(9634)), duty_15718}; call(G.reach__1989, undefined, t15092, uint32_t(3)); }), duty_15718, Value(((hind_15773 ? 0.1 : 0.13) * (truthy(get(o_15679, NM(563), SITE(9635))) ? 1.7 : 1.0)))}; call(G.foot__1992, undefined, t15091, uint32_t(4)); });
(void)(fx2_15780 = ({ Value t15093 = fx2_15780; add(t15093, element(f3_15789, 0.0)); }));
(void)(fy2_15781 = ({ Value t15094 = fy2_15781; add(t15094, element(f3_15789, 1.0)); }));
(void)(top3_15775 = listed({({ Value t15095 = element(top3_15775, 0.0); add(t15095, Value((num(element(f3_15789, 0.0)) * (hind_15773 ? 0.12 : 0.3)))); }), element(top3_15775, 1.0)}));
}
} else {
if ((!truthy(down5_15720) && fine2_15689)) {
(void)(fx2_15780 = ({ Value t15097 = fx2_15780; add(t15097, Value(((num(({ const Value t15096[] = {id_15686, add(Value(60.0), i_15772)}; call(G.hash_268, undefined, t15096, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t15098 = !hind_15773; !t15098 ? Value(t15098) : Value(rise_15722); }))) {
{
(void)(fy2_15781 = add(fy2_15781, Value(rise_15722)));
(void)(fx2_15780 = add(fx2_15780, Value(0.06)));
}
}
if (truthy(({ const Value t15099 = get(o_15679, NM(1007), SITE(9636)); !truthy(t15099) ? t15099 : Value(hind_15773); }))) {
(void)(fx2_15780 = ({ Value t15100 = fx2_15780; add(t15100, Value((0.16 * num(get(o_15679, NM(1007), SITE(9637)))))); }));
}
if (truthy(({ const Value t15101 = sit2_15723; !truthy(t15101) ? t15101 : Value(hind_15773); }))) {
{
Value hk_15790 = listed({add(add(element(top3_15775, 0.0), Value(0.06)), Value((far8_15774 ? 0.07 : 0.0))), Value((num(element(w_15779, 2.0)) * 1.3))}); Value kn2_15791 = listed({add(({ Value t15102 = element(top3_15775, 0.0); add(t15102, Value((0.36 * num(H7_15777)))); }), Value((far8_15774 ? 0.06 : 0.0))), ({ Value t15103 = element(top3_15775, 1.0); add(t15103, Value((0.28 * num(H7_15777)))); })});
return made(SHAPE(167), {Value(far8_15774), Value(hind_15773), listed({top3_15775, kn2_15791, hk_15790, listed({({ Value t15104 = element(hk_15790, 0.0); add(t15104, Value((0.14 * num(H7_15777)))); }), element(w_15779, 2.0)}), listed({({ Value t15105 = element(hk_15790, 0.0); add(t15105, Value((0.34 * num(H7_15777)))); }), Value((num(element(w_15779, 3.0)) * 0.8))})}), listed({Value((num(element(w_15779, 0.0)) * 1.15)), Value((num(element(w_15779, 1.0)) * 1.7)), Value((num(element(w_15779, 2.0)) * 1.2)), element(w_15779, 2.0), element(w_15779, 3.0)})});
}
}
if (truthy(down5_15720)) {
{
if (hind_15773) {
{
Value hk_15793 = listed({Value((num(add(element(get(q2_15680, NM(246), SITE(9638)), 0.0), Value(0.02))) - (far8_15774 ? (-0.08) : 0.0))), add(element(w_15779, 2.0), Value(0.01))});
return made(SHAPE(167), {Value(far8_15774), Value(hind_15773), listed({top3_15775, ({ const Value t15106[] = {element(top3_15775, 0.0), element(top3_15775, 1.0), element(hk_15793, 0.0), element(hk_15793, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1986, undefined, t15106, uint32_t(7)); }), hk_15793, listed({({ Value t15107 = element(hk_15793, 0.0); add(t15107, Value((num(H7_15777) * 0.36))); }), element(w_15779, 2.0)}), listed({({ Value t15108 = element(hk_15793, 0.0); add(t15108, Value((num(H7_15777) * 0.42))); }), Value((num(element(w_15779, 3.0)) * 0.8))})}), listed({Value((num(element(w_15779, 0.0)) * 1.1)), Value((num(element(w_15779, 1.0)) * 1.2)), element(w_15779, 2.0), element(w_15779, 2.0), element(w_15779, 3.0)})});
}
}
Value kn2_15792 = listed({add(({ Value t15109 = element(get(q2_15680, NM(249), SITE(9639)), 0.0); add(t15109, Value((num(H7_15777) * 0.34))); }), Value((far8_15774 ? 0.1 : 0.0))), add(element(w_15779, 2.0), Value(0.01))});
return made(SHAPE(167), {Value(far8_15774), Value(hind_15773), listed({top3_15775, listed({({ const Value t15110[] = {element(top3_15775, 0.0), element(kn2_15792, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t15110, uint32_t(3)); }), ({ const Value t15111[] = {element(top3_15775, 1.0), element(kn2_15792, 1.0), Value(0.7)}; call(G.mix3_265, undefined, t15111, uint32_t(3)); })}), kn2_15792, listed({Value(({ Value t15112 = element(kn2_15792, 0.0); (num(t15112) - (num(H7_15777) * 0.3)); })), Value((num(element(w_15779, 2.0)) * 0.9))}), listed({Value(({ Value t15113 = element(kn2_15792, 0.0); (num(t15113) - (num(H7_15777) * 0.36)); })), Value((num(element(w_15779, 3.0)) * 0.7))})}), listed({element(w_15779, 0.0), element(w_15779, 1.0), Value((num(element(w_15779, 1.0)) * 0.9)), element(w_15779, 2.0), element(w_15779, 3.0)})});
}
}
double turn8_15782 = 0.0;
if (truthy(({ const Value t15114 = get(o_15679, NM(898), SITE(9640)); !truthy(t15114) ? t15114 : Value(equal(i_15772, Value(1.0))); }))) {
{
(void)(fx2_15780 = Value(({ Value t15115 = element(get(q2_15680, NM(246), SITE(9641)), 0.0); (num(t15115) - (0.62 * num(H7_15777))); })));
(void)(fy2_15781 = Value((num(H7_15777) * 0.78)));
(void)(turn8_15782 = 1.35);
}
}
if (truthy(({ const Value t15116 = itch_15706; !truthy(t15116) ? t15116 : Value(equal(i_15772, Value(1.0))); }))) {
{
(void)(fx2_15780 = ({ const Value t15117[] = {fx2_15780, add(element(get(q2_15680, NM(249), SITE(9642)), 0.0), Value(0.12)), itch_15706}; call(G.mix3_265, undefined, t15117, uint32_t(3)); }));
(void)(fy2_15781 = ({ const Value t15118[] = {fy2_15781, Value((0.86 + (0.05 * num(({ const Value t15119[] = {Value((num(T6_15687) * 40.0))}; call(G.sin5_1954, undefined, t15119, uint32_t(1)); }))))), itch_15706}; call(G.mix3_265, undefined, t15118, uint32_t(3)); }));
(void)(turn8_15782 = ((-1.2) * num(itch_15706)));
}
}
double pn_15783 = (truthy(get(q2_15680, NM(1011), SITE(9643))) ? 0.085 : 0.075); double up6_15784 = ({ Value t15121 = fy2_15781; (num(t15121) - (truthy(({ const double t15120 = rise_15722; !truthy(t15120) ? Value(t15120) : Value(!hind_15773); })) ? rise_15722 : 0.0)); });
if (hind_15773) {
{
Value lean6_15794 = ({ Value t15123 = add(({ const Value t15122[] = {Value(((num(X0_15778) - num(fx2_15780)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_264, undefined, t15122, uint32_t(3)); }), Value((up6_15784 * 1.6))); add(t15123, Value(turn8_15782)); }); double Mt_15795 = (num(H7_15777) * (truthy(get(q2_15680, NM(1011), SITE(9644))) ? 0.3 : 0.33)); Value ft2_15796 = listed({Value(((num(fx2_15780) - 0.02) - (0.25 * up6_15784))), add(fy2_15781, Value(pn_15783))}); Value hk_15797 = listed({Value(({ Value t15126 = ({ Value t15125 = element(ft2_15796, 0.0); add(t15125, Value((num(({ const Value t15124[] = {lean6_15794}; call(G.sin5_1954, undefined, t15124, uint32_t(1)); })) * Mt_15795))); }); (num(t15126) - (truthy(get(q2_15680, NM(1011), SITE(9645))) ? 0.045 : 0.02)); })), ({ Value t15128 = element(ft2_15796, 1.0); add(t15128, Value((num(({ const Value t15127[] = {lean6_15794}; call(G.cos4_1955, undefined, t15127, uint32_t(1)); })) * Mt_15795))); })}); Value d2_15798 = ({ const Value t15129[] = {Value(((num(element(get(q2_15680, NM(246), SITE(9646)), 0.0)) - num(X0_15778)) + 0.02)), Value(((num(H7_15777) - pn_15783) - Mt_15795))}; call(G.hypot3_1961, undefined, t15129, uint32_t(2)); }); double la_15799 = (num(d2_15798) * 0.56); double lb_15800 = (num(d2_15798) * 0.54);
return made(SHAPE(167), {Value(far8_15774), Value(hind_15773), listed({top3_15775, ({ const Value t15130[] = {element(top3_15775, 0.0), element(top3_15775, 1.0), element(hk_15797, 0.0), element(hk_15797, 1.0), Value(la_15799), Value(lb_15800), Value(1.0)}; call(G.bend_1986, undefined, t15130, uint32_t(7)); }), hk_15797, ft2_15796, listed({({ Value t15131 = fx2_15780; add(t15131, Value((truthy(get(q2_15680, NM(1011), SITE(9647))) ? 0.03 : 0.012))); }), add(fy2_15781, Value(0.02))})}), listed({element(w_15779, 0.0), Value((num(element(w_15779, 1.0)) * 1.45)), Value((num(element(w_15779, 1.0)) * 0.8)), element(w_15779, 2.0), element(w_15779, 3.0)})});
}
}
Value ft_15785 = listed({Value(((num(fx2_15780) - 0.012) - (0.5 * up6_15784))), add(fy2_15781, Value(pn_15783))}); double d_15786 = (num(H7_15777) - pn_15783); Value kn_15787 = ({ const Value t15132[] = {element(top3_15775, 0.0), element(top3_15775, 1.0), element(ft_15785, 0.0), element(ft_15785, 1.0), Value((d_15786 * 0.52)), Value((d_15786 * 0.492)), Value(1.0)}; call(G.bend_1986, undefined, t15132, uint32_t(7)); });
return made(SHAPE(167), {Value(far8_15774), Value(hind_15773), listed({top3_15775, listed({({ const Value t15133[] = {element(top3_15775, 0.0), element(kn_15787, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t15133, uint32_t(3)); }), ({ const Value t15134[] = {element(top3_15775, 1.0), element(kn_15787, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t15134, uint32_t(3)); })}), kn_15787, ft_15785, listed({({ Value t15135 = fx2_15780; add(t15135, Value((truthy(get(q2_15680, NM(1011), SITE(9648))) ? 0.03 : 0.012))); }), add(fy2_15781, Value(0.02))})}), listed({element(w_15779, 0.0), Value((num(element(w_15779, 1.0)) * 1.12)), Value((num(element(w_15779, 1.0)) * 0.88)), element(w_15779, 2.0), element(w_15779, 3.0)})});
}
// head6 59190
Value f1105(double X_15894, double Y_15895, Value N8_15741, Value ha_15742, double hs_15739) { Globals& G = *now_; 
return listed({({ Value t15485 = element(N8_15741, 0.0); add(t15485, Value((({ double t15484 = (X_15894 * num(({ const Value t15482[] = {ha_15742}; call(G.cos4_1955, undefined, t15482, uint32_t(1)); }))); (t15484 - (Y_15895 * num(({ const Value t15483[] = {ha_15742}; call(G.sin5_1954, undefined, t15483, uint32_t(1)); })))); }) * hs_15739))); }), ({ Value t15489 = element(N8_15741, 1.0); add(t15489, Value((({ double t15488 = (X_15894 * num(({ const Value t15486[] = {ha_15742}; call(G.sin5_1954, undefined, t15486, uint32_t(1)); }))); (t15488 + (Y_15895 * num(({ const Value t15487[] = {ha_15742}; call(G.cos4_1955, undefined, t15487, uint32_t(1)); })))); }) * hs_15739))); })});
}
// on14 59335
Value f1118(Value f3_15942, Box* c2_15674) { 
return Value(function(w1119, "", 1, {Value(reinterpret_cast<uint64_t>(c2_15674), 0), f3_15942}, 2));
}
// function 59479
Value w1123(const Call& c) { (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_15679 = c.fn->held_()[1]; const Value line10_15693 = c.fn->held_()[2]; const double lw_15692 = num(c.fn->held_()[3]);   
(void)({ const Value t15737 = c2_15674->v; invoke(t15737, NM(119), SITE(10048), nullptr, uint32_t(0)); });
(void)({ const Value t15738 = c2_15674->v; ({ const Value t15739[] = {Value((-0.22)), Value(0.99)}; invoke(t15738, NM(326), SITE(10049), t15739, uint32_t(2)); }); });
(void)({ const Value t15740 = c2_15674->v; ({ const Value t15741[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t15740, NM(327), SITE(10050), t15741, uint32_t(4)); }); });
(void)({ const Value t15742 = c2_15674->v; ({ const Value t15743[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t15742, NM(327), SITE(10051), t15743, uint32_t(4)); }); });
(void)({ const Value t15744 = c2_15674->v; ({ const Value t15745[] = {Value(0.19), Value(1.16)}; invoke(t15744, NM(276), SITE(10052), t15745, uint32_t(2)); }); });
(void)({ const Value t15746 = c2_15674->v; ({ const Value t15747[] = {Value(0.22), Value(1.02)}; invoke(t15746, NM(276), SITE(10053), t15747, uint32_t(2)); }); });
(void)({ const Value t15748 = c2_15674->v; ({ const Value t15749[] = {Value(0.14), Value(0.74)}; invoke(t15748, NM(276), SITE(10054), t15749, uint32_t(2)); }); });
(void)({ const Value t15750 = c2_15674->v; ({ const Value t15751[] = {Value((-0.14)), Value(0.74)}; invoke(t15750, NM(276), SITE(10055), t15751, uint32_t(2)); }); });
(void)({ const Value t15752 = c2_15674->v; invoke(t15752, NM(277), SITE(10056), nullptr, uint32_t(0)); });
(void)({ Value t15756 = c2_15674->v; ({ const Value t15755 = (truthy(get(o_15679, NM(168), SITE(10058))) ? ({ const Value t15753 = o_15679; ({ const Value t15754[] = {TX(960)}; invoke(t15753, NM(168), SITE(10057), t15754, uint32_t(1)); }); }) : TX(960)); set(t15756, NM(27), t15755, SITE(10059)); t15755; }); });
(void)({ const Value t15757 = c2_15674->v; invoke(t15757, NM(204), SITE(10060), nullptr, uint32_t(0)); });
(void)({ const Value t15758 = line10_15693; set(c2_15674->v, NM(289), t15758, SITE(10061)); t15758; });
(void)({ const double t15759 = lw_15692; set(c2_15674->v, NM(290), Value(t15759), SITE(10062)); t15759; });
(void)({ const Value t15760 = c2_15674->v; invoke(t15760, NM(291), SITE(10063), nullptr, uint32_t(0)); });
(void)({ const Value t15761 = c2_15674->v; invoke(t15761, NM(119), SITE(10064), nullptr, uint32_t(0)); });
(void)({ const Value t15762 = c2_15674->v; ({ const Value t15763[] = {Value(0.0), Value(0.76)}; invoke(t15762, NM(326), SITE(10065), t15763, uint32_t(2)); }); });
(void)({ const Value t15764 = c2_15674->v; ({ const Value t15765[] = {Value(0.02), Value(0.5)}; invoke(t15764, NM(276), SITE(10066), t15765, uint32_t(2)); }); });
(void)({ const double t15766 = 0.02; set(c2_15674->v, NM(290), Value(t15766), SITE(10067)); t15766; });
(void)({ Value t15770 = c2_15674->v; ({ const Value t15769 = (truthy(get(o_15679, NM(168), SITE(10069))) ? ({ const Value t15767 = o_15679; ({ const Value t15768[] = {TX(961)}; invoke(t15767, NM(168), SITE(10068), t15768, uint32_t(1)); }); }) : TX(961)); set(t15770, NM(289), t15769, SITE(10070)); t15769; }); });
(void)({ const Value t15771 = c2_15674->v; invoke(t15771, NM(291), SITE(10071), nullptr, uint32_t(0)); });
return undefined;
}
// go4 60603
Value f1150(double off3_16297, double S44_16298, double up6_16299, Value going2_16268, Value f3_16285, double ph_16267) { Globals& G = *now_; 
if (!truthy(going2_16268)) {
return listed({Value((truthy(f3_16285) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16300 = Jmod((ph_16267 + off3_16297), 1.0); double d_16301 = 0.62;
if ((p_16300 < d_16301)) {
return listed({Value((S44_16298 * (1.0 - ((2.0 * p_16300) / d_16301)))), Value(0.0)});
}
double u_16302 = ((p_16300 - d_16301) / (1.0 - d_16301)); double v_16303 = ((u_16302 * u_16302) * (3.0 - (2.0 * u_16302)));
return listed({Value((S44_16298 * ((-1.0) + (2.0 * v_16303)))), Value((up6_16299 * Jpow(num(({ const Value t17306[] = {Value((u_16302 * num(G.PI5_2011)))}; call(G.sin6_2006, undefined, t17306, uint32_t(1)); })), 1.2)))});
}
// function 63631
Value w1291(const Call& c) { (void)c;   const Value c2_17201 = c.fn->held_()[0];   
return ({ const Value t19803 = c2_17201; invoke(t19803, NM(204), SITE(12608), nullptr, uint32_t(0)); });
}
// function 63731
Value w1319(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_17269 = c.fn->held_()[0]; const Value look7_17267 = c.fn->held_()[1]; const Value kinds4_17274 = c.fn->held_()[2]; const Value K2_17255 = c.fn->held_()[3]; const Value i_17256 = c.fn->held_()[4]; const Value box11_17265 = c.fn->held_()[5]; const Value out10_17266 = c.fn->held_()[6]; const Value c2_17257 = c.fn->held_()[7]; const Value ink2_17264 = c.fn->held_()[8];  Value x_17327 = c[0]; Value q2_17328 = c[1]; 
if (({ Value t19968 = f1295(add(Value(50.0), q2_17328), i_17256); less(t19968, ({ const Value t19967 = get(look7_17267, NM(819), SITE(12695)); truthy(t19967) ? t19967 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t19970 = listOf(element(kinds4_17274, double(i32(({ Value t19969 = f1295(add(Value(60.0), q2_17328), i_17256); (num(t19969) * num(lengthOf(kinds4_17274, SITE(12696)))); })) | i32(0.0)))); Value name_17329 = element(t19970, 0.0); Value lo_17330 = element(t19970, 1.0); Value hi_17331 = element(t19970, 2.0); Value h4_17332 = ({ const Value t19971[] = {({ const Value t19972[] = {lo_17330, hi_17331, f1295(add(Value(70.0), q2_17328), i_17256)}; call(G.mix3_265, undefined, t19972, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_264, undefined, t19971, uint32_t(3)); }); Value X_17333 = add(x_17327, Value((1.6 * (num(f1295(add(Value(80.0), q2_17328), i_17256)) - 0.5)))); double z_17334 = (27.2 - (1.2 * num(f1295(add(Value(90.0), q2_17328), i_17256))));
double e_17335 = (num(h4_17332) * num(({ const Value t19973[] = {get(K2_17255, NM(508), SITE(12697)), name_17329}; call(G.reach4_2146, undefined, t19973, uint32_t(2)); })));
(void)({ Value t19974 = add(TX(700), q2_17328); double t19975 = (num(X_17333) - e_17335); Value t19976 = add(X_17333, Value(e_17335)); double t19977 = (num(h4_17332) * 1.25); f1298(t19974, Value(z_17334), t19975, t19976, t19977, Value(function(w1320, "", 2, {name_17329, X_17333, h4_17332, q2_17328, i_17256}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
return undefined;
}
// function 64411
Value w1385(const Call& c) { (void)c;     Value a2_17584 = c[0]; 
return ({ const Value t21052 = a2_17584; ({ const Value t21053[] = {TX(1125), Value(5.0), made(SHAPE(182), {TX(1263)})}; invoke(t21052, NM(1140), SITE(13289), t21053, uint32_t(3)); }); });
}
// function 64845
Value w1459(const Call& c) { (void)c;   const Value S44_17726 = c.fn->held_()[0];  Value h4_17733 = c[0]; Value i_17734 = c[1]; 
return ({ const Value t21984 = h4_17733; ({ const Value t21985[] = {({ Value t21986 = add(get(S44_17726, NM(7), SITE(13947)), Value(2.0)); add(t21986, Value((num(i_17734) * 1.3))); }), Value((num(get(S44_17726, NM(522), SITE(13948))) - 0.05)), made(SHAPE(271), {Value(2.4)})}; invoke(t21984, NM(1136), SITE(13949), t21985, uint32_t(3)); }); });
}
// function 64933
static Sleeper g1479(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17769 = c[0]; 
Value c2_17770 = ({ const Value t22146 = S44_17769; ({ const Value t22147[] = {TX(1464), get(S44_17769, NM(7), SITE(14061)), add(get(S44_17769, NM(522), SITE(14062)), Value(0.04)), made(SHAPE(280), {TX(1281)})}; invoke(t22146, NM(411), SITE(14063), t22147, uint32_t(4)); }); }); Value a2_17771 = ({ const Value t22148 = S44_17769; ({ const Value t22149[] = {TX(1367), TX(78)}; invoke(t22148, NM(1138), SITE(14064), t22149, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22150 = a2_17771; ({ const Value t22151[] = {get(S44_17769, NM(7), SITE(14065)), get(S44_17769, NM(522), SITE(14066))}; invoke(t22150, NM(1136), SITE(14067), t22151, uint32_t(2)); }); })});
(void)({ const double t22152 = 1.0; set(a2_17771, NM(370), Value(t22152), SITE(14068)); t22152; });
(void)({ const Value t22153 = TX(1469); set(a2_17771, NM(698), t22153, SITE(14069)); t22153; });
(void)({ const Value t22154 = S44_17769; ({ const Value t22155[] = {TX(1465), Value((-24.0)), a2_17771}; invoke(t22154, NM(1122), SITE(14070), t22155, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22156 = a2_17771; ({ const Value t22157[] = {TX(1469), ({ const Value t22158 = S44_17769; ({ const Value t22159[] = {Value(15.0), Value(30.0)}; invoke(t22158, NM(126), SITE(14071), t22159, uint32_t(2)); }); })}; invoke(t22156, NM(1140), SITE(14072), t22157, uint32_t(2)); }); })});
if (truthy(({ const Value t22162 = get(get(S44_17769, NM(219), SITE(14073)), NM(1028), SITE(14074)); truthy(t22162) ? t22162 : ({ const Value t22160 = S44_17769; ({ const Value t22161[] = {Value(0.4)}; invoke(t22160, NM(124), SITE(14075), t22161, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t22163 = S44_17769; ({ const Value t22164[] = {TX(1444), Value((-22.0)), a2_17771}; invoke(t22163, NM(1122), SITE(14076), t22164, uint32_t(3)); }); });
(void)({ const double t22165 = 0.0; set(a2_17771, NM(698), Value(t22165), SITE(14077)); t22165; });
(void)(co_await Each{({ const Value t22166 = a2_17771; ({ const Value t22167[] = {TX(1408), Value(1.0)}; invoke(t22166, NM(1140), SITE(14078), t22167, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22168 = a2_17771; ({ const Value t22169[] = {((equal(get(get(S44_17769, NM(1093), SITE(14079)), NM(200), SITE(14080)), TX(1277)) || equal(get(get(S44_17769, NM(1093), SITE(14081)), NM(200), SITE(14082)), TX(1298))) ? TX(1265) : TX(1484)), Value(2.0)}; invoke(t22168, NM(1140), SITE(14083), t22169, uint32_t(2)); }); })});
}
}
(void)({ const double t22170 = 0.0; set(a2_17771, NM(698), Value(t22170), SITE(14084)); t22170; });
(void)(co_await Each{({ const Value t22171 = a2_17771; ({ const Value t22172[] = {TX(1182), Value(3.0)}; invoke(t22171, NM(1140), SITE(14085), t22172, uint32_t(2)); }); })});
(void)({ const bool t22173 = true; set(c2_17770, NM(1144), Value(t22173), SITE(14086)); t22173; });
(void)(co_await Each{({ const Value t22174 = a2_17771; invoke(t22174, NM(690), SITE(14087), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1479(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1479(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65021
Value w1492(const Call& c) { (void)c;   Box* i_17801 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_17802 = c[0]; 
return ({ const Value t22356 = a2_17802; ({ const Value t22357[] = {(truthy(Jmod(num(i_17801->v), 2.0)) ? TX(1432) : TX(1431)), Value(8.0)}; invoke(t22356, NM(1140), SITE(14208), t22357, uint32_t(2)); }); });
}
// function 65185
static Sleeper g1517(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17855 = c[0]; 
bool cold3_17856 = less(get(get(S44_17855, NM(219), SITE(14446)), NM(608), SITE(14447)), Value(14.0), 0); Value a2_17857 = ({ const Value t22706 = S44_17855; ({ const Value t22707[] = {({ const Value t22708 = S44_17855; ({ const Value t22709[] = {TX(1372), TX(1130), TX(1139), TX(1169), TX(1122)}; invoke(t22708, NM(1137), SITE(14448), t22709, uint32_t(5)); }); })}; invoke(t22706, NM(1138), SITE(14449), t22707, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22710 = a2_17857; ({ const Value t22711[] = {get(S44_17855, NM(7), SITE(14450)), get(S44_17855, NM(522), SITE(14451))}; invoke(t22710, NM(1136), SITE(14452), t22711, uint32_t(2)); }); })});
(void)({ const Value t22712 = S44_17855; ({ const Value t22713[] = {TX(1512), Value((-19.0)), a2_17857, Value(0.9)}; invoke(t22712, NM(1122), SITE(14453), t22713, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t22714 = a2_17857; ({ const Value t22715[] = {TX(929), Value(1.8)}; invoke(t22714, NM(1140), SITE(14454), t22715, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22716 = a2_17857; ({ const Value t22717[] = {TX(117), Value(1.4)}; invoke(t22716, NM(1140), SITE(14455), t22717, uint32_t(2)); }); })});
if (cold3_17856) {
(void)(co_await Each{({ const Value t22718 = a2_17857; ({ const Value t22719[] = {TX(1379), ({ const Value t22720 = S44_17855; ({ const Value t22721[] = {Value(3.0), Value(5.0)}; invoke(t22720, NM(126), SITE(14456), t22721, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t22718, NM(1140), SITE(14457), t22719, uint32_t(3)); }); })});
}
(void)({ const Value t22722 = S44_17855; ({ const Value t22723[] = {TX(1234), Value((-21.0)), a2_17857}; invoke(t22722, NM(1122), SITE(14458), t22723, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22724 = a2_17857; ({ const Value t22725[] = {TX(1125), ({ const Value t22726 = S44_17855; ({ const Value t22727[] = {Value(8.0), Value(14.0)}; invoke(t22726, NM(126), SITE(14459), t22727, uint32_t(2)); }); }), made(SHAPE(182), {TX(1144)})}; invoke(t22724, NM(1140), SITE(14460), t22725, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22728 = a2_17857; ({ const Value t22729[] = {TX(637), Value(3.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t22728, NM(1140), SITE(14461), t22729, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22730 = a2_17857; ({ const Value t22731[] = {Value(1.0)}; invoke(t22730, NM(143), SITE(14462), t22731, uint32_t(1)); }); })});
co_return undefined;
}
Value w1517(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1517(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65407
static Sleeper g1555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17933 = c[0]; 
const Value t23230 = listOf(({ const Value t23229[] = {S44_17933, Value(function(w1556, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2160, undefined, t23229, uint32_t(3)); })); Value w_17934 = element(t23230, 0.0); Value m3_17935 = element(t23230, 1.0);
(void)(co_await Each{({ const Value t23231 = S44_17933; ({ const Value t23232[] = {({ const Value t23233 = w_17934; ({ const Value t23234[] = {add(get(S44_17933, NM(7), SITE(14750)), Value(0.5)), get(S44_17933, NM(522), SITE(14751))}; invoke(t23233, NM(1136), SITE(14752), t23234, uint32_t(2)); }); }), ({ const Value t23235 = m3_17935; ({ const Value t23236[] = {Value((num(get(S44_17933, NM(7), SITE(14753))) - 0.5)), get(S44_17933, NM(522), SITE(14754))}; invoke(t23235, NM(1136), SITE(14755), t23236, uint32_t(2)); }); })}; invoke(t23231, NM(292), SITE(14756), t23232, uint32_t(2)); }); })});
(void)({ const double t23237 = (-1.0); set(w_17934, NM(370), Value(t23237), SITE(14757)); t23237; });
(void)({ const double t23238 = 1.0; set(m3_17935, NM(370), Value(t23238), SITE(14758)); t23238; });
(void)(co_await Each{({ const Value t23239 = m3_17935; ({ const Value t23240[] = {TX(1446), Value(2.0)}; invoke(t23239, NM(1140), SITE(14759), t23240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23241 = S44_17933; ({ const Value t23242[] = {({ const Value t23243 = m3_17935; ({ const Value t23244[] = {TX(1572), Value(5.0), made(SHAPE(182), {TX(1500)})}; invoke(t23243, NM(1140), SITE(14760), t23244, uint32_t(3)); }); }), ({ const Value t23245 = w_17934; ({ const Value t23246[] = {TX(1386), Value(5.0)}; invoke(t23245, NM(1140), SITE(14761), t23246, uint32_t(2)); }); })}; invoke(t23241, NM(292), SITE(14762), t23242, uint32_t(2)); }); })});
if (truthy(({ const Value t23247 = S44_17933; ({ const Value t23248[] = {Value(0.8)}; invoke(t23247, NM(124), SITE(14763), t23248, uint32_t(1)); }); }))) {
{
(void)({ const Value t23249 = S44_17933; ({ const Value t23250[] = {TX(1240), Value((-16.0)), w_17934}; invoke(t23249, NM(1122), SITE(14764), t23250, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23251 = S44_17933; ({ const Value t23252[] = {({ const Value t23253 = m3_17935; ({ const Value t23254[] = {TX(1240), Value(2.0)}; invoke(t23253, NM(1140), SITE(14765), t23254, uint32_t(2)); }); }), ({ const Value t23255 = w_17934; ({ const Value t23256[] = {TX(1408), Value(2.0)}; invoke(t23255, NM(1140), SITE(14766), t23256, uint32_t(2)); }); })}; invoke(t23251, NM(292), SITE(14767), t23252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23257 = w_17934; ({ const Value t23258[] = {Value((num(get(S44_17933, NM(7), SITE(14768))) - 0.1)), get(S44_17933, NM(522), SITE(14769)), made(SHAPE(282), {Value(true)})}; invoke(t23257, NM(1136), SITE(14770), t23258, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23259 = S44_17933; ({ const Value t23260[] = {({ const Value t23261 = m3_17935; ({ const Value t23262[] = {TX(1573), Value(4.0)}; invoke(t23261, NM(1140), SITE(14771), t23262, uint32_t(2)); }); }), ({ const Value t23263 = w_17934; ({ const Value t23264[] = {TX(1573), Value(4.0)}; invoke(t23263, NM(1140), SITE(14772), t23264, uint32_t(2)); }); })}; invoke(t23259, NM(292), SITE(14773), t23260, uint32_t(2)); }); })});
(void)({ const Value t23265 = S44_17933; ({ const Value t23266[] = {TX(1423), Value((-18.0)), m3_17935}; invoke(t23265, NM(1122), SITE(14774), t23266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23267 = S44_17933; ({ const Value t23268[] = {({ const Value t23269 = w_17934; ({ const Value t23270[] = {Value(1.0)}; invoke(t23269, NM(143), SITE(14775), t23270, uint32_t(1)); }); }), ({ const Value t23271 = m3_17935; ({ const Value t23272[] = {Value(1.0)}; invoke(t23271, NM(143), SITE(14776), t23272, uint32_t(1)); }); })}; invoke(t23267, NM(292), SITE(14777), t23268, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23273 = w_17934; ({ const Value t23274[] = {TX(1241), Value(2.4)}; invoke(t23273, NM(1140), SITE(14778), t23274, uint32_t(2)); }); })});
(void)({ const Value t23275 = S44_17933; ({ const Value t23276[] = {({ const Value t23277 = w_17934; ({ const Value t23278[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t23277, NM(143), SITE(14779), t23278, uint32_t(2)); }); })}; invoke(t23275, NM(453), SITE(14780), t23276, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23279 = m3_17935; ({ const Value t23280[] = {TX(1572), Value(3.0)}; invoke(t23279, NM(1140), SITE(14781), t23280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23281 = m3_17935; ({ const Value t23282[] = {TX(1324), Value(0.1)}; invoke(t23281, NM(1140), SITE(14782), t23282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23283 = m3_17935; ({ const Value t23284[] = {TX(1574), Value(4.0)}; invoke(t23283, NM(1140), SITE(14783), t23284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23285 = m3_17935; ({ const Value t23286[] = {TX(1137), Value(2.0)}; invoke(t23285, NM(1140), SITE(14784), t23286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23287 = m3_17935; ({ const Value t23288[] = {Value(12.0)}; invoke(t23287, NM(606), SITE(14785), t23288, uint32_t(1)); }); })});
(void)({ const Value t23289 = TX(1144); set(m3_17935, NM(84), t23289, SITE(14786)); t23289; });
(void)(co_await Each{({ const Value t23290 = m3_17935; ({ const Value t23291[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1144)})}; invoke(t23290, NM(1140), SITE(14787), t23291, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23292 = m3_17935; ({ const Value t23293[] = {Value((-1.0))}; invoke(t23292, NM(143), SITE(14788), t23293, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65440
Value w1559(const Call& c) { (void)c;     Value b_17943 = c[0]; 
return Value(({ const double t23344 = (-1.0); set(b_17943, NM(370), Value(t23344), SITE(14820)); t23344; }));
}
// function 65447
Value w1562(const Call& c) { (void)c;     Value q2_17946 = c[0]; 
return Value(equal(get(q2_17946, NM(1152), SITE(14824)), TX(1577)));
}
// function 66813
static Sleeper g1710(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18303 = c[0]; 
Value a2_18304 = ({ const Value t26077 = S44_18303; ({ const Value t26078[] = {({ const Value t26079 = S44_18303; ({ const Value t26080[] = {TX(1123), TX(1372), TX(1139)}; invoke(t26079, NM(1137), SITE(16696), t26080, uint32_t(3)); }); }), ({ const Value t26081 = S44_18303; ({ const Value t26082[] = {TX(13), TX(9)}; invoke(t26081, NM(1137), SITE(16697), t26082, uint32_t(2)); }); })}; invoke(t26077, NM(1138), SITE(16698), t26078, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26083 = a2_18304; ({ const Value t26084[] = {Value((num(get(G.WC_2131, NM(1083), SITE(16699))) - 0.5)), get(G.Z_2175, NM(568), SITE(16700)), made(SHAPE(282), {Value(true)})}; invoke(t26083, NM(1136), SITE(16701), t26084, uint32_t(3)); }); })});
{ double i_18306 = 0.0;
for (; (i_18306 < 3.0); (i_18306 = (i_18306 + 1.0))) {
{
(void)({ const double t26086 = 1.0; set(a2_18304, NM(370), Value(t26086), SITE(16702)); t26086; });
(void)({ const Value t26087 = S44_18303; ({ const Value t26088[] = {TX(1666), Value((-22.0)), a2_18304}; invoke(t26087, NM(1122), SITE(16703), t26088, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26089 = a2_18304; ({ const Value t26090[] = {TX(1605), Value(0.9)}; invoke(t26089, NM(1140), SITE(16704), t26090, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26091 = a2_18304; ({ const Value t26092[] = {TX(1158), ({ const Value t26093 = S44_18303; ({ const Value t26094[] = {Value(2.0), Value(4.0)}; invoke(t26093, NM(126), SITE(16705), t26094, uint32_t(2)); }); })}; invoke(t26091, NM(1140), SITE(16706), t26092, uint32_t(2)); }); })});
}
} }
(void)({ const Value t26095 = a2_18304; ({ const Value t26096[] = {TX(1510), Value((-20.0))}; invoke(t26095, NM(1182), SITE(16707), t26096, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t26097 = a2_18304; ({ const Value t26098[] = {TX(1383), Value(2.4)}; invoke(t26097, NM(1140), SITE(16708), t26098, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26099 = a2_18304; ({ const Value t26100[] = {Value(16.5), get(G.Z_2175, NM(158), SITE(16709)), made(SHAPE(282), {Value(true)})}; invoke(t26099, NM(1136), SITE(16710), t26100, uint32_t(3)); }); })});
(void)({ const Value t26101 = S44_18303; ({ const Value t26102[] = {TX(1661), Value((-27.0)), a2_18304}; invoke(t26101, NM(1122), SITE(16711), t26102, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26103 = a2_18304; ({ const Value t26104[] = {TX(1662), Value(8.0), made(SHAPE(273), {Value(1.0)})}; invoke(t26103, NM(1140), SITE(16712), t26104, uint32_t(3)); }); })});
Value o_18305 = ({ const Value t26105 = S44_18303; ({ const Value t26106[] = {TX(1122), get(G.WC_2131, NM(1083), SITE(16713)), get(G.Z_2175, NM(568), SITE(16714))}; invoke(t26105, NM(691), SITE(16715), t26106, uint32_t(3)); }); });
(void)({ const double t26107 = 1.0; set(o_18305, NM(370), Value(t26107), SITE(16716)); t26107; });
(void)({ const Value t26108 = S44_18303; ({ const Value t26109[] = {TX(1584), Value((-24.0)), o_18305}; invoke(t26108, NM(1122), SITE(16717), t26109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26110 = o_18305; ({ const Value t26111[] = {TX(1213), Value(2.0)}; invoke(t26110, NM(1140), SITE(16718), t26111, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26112 = o_18305; ({ const Value t26113[] = {TX(1241), Value(2.4)}; invoke(t26112, NM(1140), SITE(16719), t26113, uint32_t(2)); }); })});
(void)({ const Value t26114 = S44_18303; ({ const Value t26115[] = {({ const Value t26116 = o_18305; ({ const Value t26117[] = {Value((-1.0))}; invoke(t26116, NM(143), SITE(16720), t26117, uint32_t(1)); }); })}; invoke(t26114, NM(453), SITE(16721), t26115, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t26118 = a2_18304; ({ const Value t26119[] = {TX(1386), Value(2.0)}; invoke(t26118, NM(1140), SITE(16722), t26119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26120 = a2_18304; ({ const Value t26121[] = {Value(1.0)}; invoke(t26120, NM(143), SITE(16723), t26121, uint32_t(1)); }); })});
co_return undefined;
}
Value w1710(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1710(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69244
Value w1862(const Call& c) { Globals& G = *now_; (void)c;     Value a2_18795 = c[0]; 
return ({ const Value t29110 = a2_18795; ({ const Value t29111[] = {Value(0.0), G.slow3_2187}; invoke(t29110, NM(143), SITE(18651), t29111, uint32_t(2)); }); });
}
// function 69305
static Sleeper g1872(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18805 = c.fn->held_()[0]; const Value i_18813 = c.fn->held_()[1]; const Value a2_18812 = c.fn->held_()[2]; const Value p_18811 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t29253 = S44_18805; ({ const Value t29254[] = {Value((num(i_18813) * 0.3))}; invoke(t29253, NM(859), SITE(18752), t29254, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t29255 = a2_18812; ({ const Value t29256[] = {p_18811, Value((4.2 - (num(i_18813) * 0.3))), made(SHAPE(273), {Value(1.0)})}; invoke(t29255, NM(1140), SITE(18753), t29256, uint32_t(3)); }); })});
co_return undefined;
}
Value w1872(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1872(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 79647
Value w2126(const Call& c) { (void)c;   const Value o_20929 = c.fn->held_()[0]; const Value c2_20930 = c.fn->held_()[1];  Value p_21063 = c[0]; Value x_21064 = c[1]; Value y_21065 = c[2]; Value k_21066 = c[3]; 
if ((equal(get(p_21063, NM(152), SITE(21823)), TX(85)) || equal(get(p_21063, NM(152), SITE(21824)), TX(86)))) {
(void)f2125(p_21063, x_21064, y_21065, k_21066, false, o_20929, c2_20930);
}
return undefined;
}
// e0 80205
double f2157(Value X_21270, Value world_21246, Value noise4_21255, Value sd_21259, Value calm2_21265) { Globals& G = *now_; 
return ({ double t34423 = ({ double t34421 = (num(({ const Value t34417[] = {({ const Value t34418 = world_21246; ({ const Value t34419[] = {X_21270}; invoke(t34418, NM(661), SITE(22177), t34419, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t34417, uint32_t(1)); })) - 0.25); (t34421 - (0.55 * num(({ const Value t34420[] = {sd_21259, Value(1741.0), Value((num(X_21270) / 7.0))}; call(noise4_21255, undefined, t34420, uint32_t(3)); })))); }); (t34423 - ((0.3 * num(({ const Value t34422[] = {sd_21259, Value(1742.0), Value((num(X_21270) / 1.9))}; call(noise4_21255, undefined, t34422, uint32_t(3)); }))) * num(calm2_21265))); });
}
Value w2157(const Call& c) { (void)c; const Value world_21246 = c.fn->held_()[0]; const Value noise4_21255 = c.fn->held_()[1]; const Value sd_21259 = c.fn->held_()[2]; const Value calm2_21265 = c.fn->held_()[3]; return Value(f2157(c[0], world_21246, noise4_21255, sd_21259, calm2_21265)); }
// strong 80266
double f2170(Value p_21352) { 
return (0.36 + (0.64 * num(p_21352)));
}
// function 84043
Value w2385(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t39177 = c2_22179->v; invoke(t39177, NM(204), SITE(24903), nullptr, uint32_t(0)); });
}
// sunk 85046
bool f2447(double X_23821, Value z_23822, Value world_22181, Box* land3_22197) { Globals& G = *now_; 
Value e_23823 = get(G.CAM_2643, NM(287), SITE(25783));
return ({ double t40659 = ({ Value t40656 = add(({ const Value t40654 = world_22181; ({ const Value t40655[] = {Value(X_23821)}; invoke(t40654, NM(42), SITE(25784), t40655, uint32_t(1)); }); }), e_23823); (num(t40656) - ((num(e_23823) * num(add(z_23822, Value(1.0)))) / 52.0)); }); less(Value(t40659), add(({ const Value t40657 = land3_22197->v; ({ const Value t40658[] = {Value(X_23821), z_23822}; invoke(t40657, NM(81), SITE(25785), t40658, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// fill 85131
Value f2458(Value o_23880, Value a2_23881, Box* tone3_22280, Value z_23865, Box* L5_22237, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; if (missing(a2_23881)) a2_23881 = Value(1.0); 
return ({ const Value t41028[] = {({ const Value t41029[] = {f2611(z_23865, ({ const Value t41030 = L5_22237->v; ({ const Value t41031[] = {o_23880}; invoke(t41030, NM(193), SITE(26004), t41031, uint32_t(1)); }); }), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207), get(L5_22237->v, NM(104), SITE(26005)), Value((0.35 * num(get(L5_22237->v, NM(65), SITE(26006)))))}; call(G.mixc3_2579, undefined, t41029, uint32_t(3)); }), a2_23881}; call(G.css2_2578, undefined, t41028, uint32_t(2)); });
}
Value w2458(const Call& c) { (void)c; Box* tone3_22280 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_23865 = c.fn->held_()[1]; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground9_22273 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_22278 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st6_22182 = c.fn->held_()[5]; Box* here3_22207 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2458(c[0], c[1], tone3_22280, z_23865, L5_22237, ground9_22273, airy2_22278, st6_22182, here3_22207)); }
// face7 85370
Value f2477(Value q2_24043, Box* f3_22200, Box* dz_22192, Box* X0_22315, Box* X1_22316, Box* along4_22411, Box* smear_22281, Box* L5_22237, Value world_22181, Box* RG_22193, Box* frost_22270, Box* PX_22215, Box* PY_22216, Box* c2_22179, Box* LEAFS2_22265, Box* ground9_22273, Value box11_22180, Value h4_22185, Box* line10_22276, Box* white2_22231, Box* snowy7_22269, Box* carX_22210, Box* s2_22202, Box* yh_22212, Box* H0_22209, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* inTunnel_22297, Box* right3_22214, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* bot_22213, Box* pale2_22275, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* bare6_22228, Box* autumn2_22227, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* now5_22262, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* dry6_22271, Box* rock3_22274, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* near14_22331, Box* clearOf_22338, Box* kit__22287) { Globals& G = *now_; 
Value z_24044 = add(f2634(Value((num(({ Value t41278 = get(q2_24043, NM(60), SITE(26153)); add(t41278, get(q2_24043, NM(129), SITE(26154))); })) / 2.0)), world_22181), Value(2.3)); double m3_24045 = (num(f3_22200->v) / num(add(z_24044, dz_22192->v))); double a2_24046 = ({ Value t41279 = get(q2_24043, NM(60), SITE(26155)); Jmax(num(t41279), (num(X0_22315->v) - 6.0)); }); double b_24047 = ({ Value t41280 = get(q2_24043, NM(129), SITE(26156)); Jmin(num(t41280), num(add(X1_22316->v, Value(6.0)))); }); Value XS_24048 = f2476(Value(a2_24046), Value(b_24047), Value(1.3)); double nn_24049 = (num(lengthOf(XS_24048, SITE(26157))) - 1.0); double blur3_24050 = (num(smear_22281->v) * m3_24045); double crisp_24051 = (1.0 - num(({ const Value t41281[] = {Value((blur3_24050 / 26.0))}; call(G.clamp4_264, undefined, t41281, uint32_t(1)); }))); Value r4_24052 = ({ const Value t41282 = L5_22237->v; ({ const Value t41283[] = {({ const Value t41285 = ({ const Value t41284[] = {get(get(world_22181, NM(104), SITE(26158)), NM(80), SITE(26159)), get(q2_24043, NM(83), SITE(26160))}; call(G.soilOf2_2542, undefined, t41284, uint32_t(2)); }); truthy(t41285) ? t41285 : get(element(RG_22193->v, get(q2_24043, NM(83), SITE(26161))), NM(566), SITE(26162)); })}; invoke(t41282, NM(193), SITE(26163), t41283, uint32_t(1)); }); }); Value col_24053 = f2607(r4_24052, Value(0.3), snowy7_22269, white2_22231); Value top3_24055 = Value(function(w2479, "top3", 1, {q2_24043, world_22181}, 2)); Value pts3_24056 = Value(array());
for (Walk t41286(XS_24048); t41286.next();) { Value X_24061 = t41286.now();
{
(void)({ const Value t41287 = pts3_24056; ({ const Value t41288[] = {listed({f2590(X_24061, z_24044, carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ const Value t41289 = world_22181; ({ const Value t41290[] = {X_24061}; invoke(t41289, NM(42), SITE(26164), t41290, uint32_t(1)); }); }), z_24044, yh_22212, H0_22209, f3_22200, dz_22192)), Value((f2479(X_24061, q2_24043, world_22181) * m3_24045)), X_24061})}; invoke(t41287, NM(2), SITE(26165), t41288, uint32_t(1)); }); });
}
}
(void)({ const Value t41291 = c2_22179->v; invoke(t41291, NM(119), SITE(26166), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_22193->v, get(q2_24043, NM(83), SITE(26167))), NM(1395), SITE(26168)))) {
{ double i_24062 = std::floor((a2_24046 / 3.1));
for (; (i_24062 < (b_24047 / 3.1)); (i_24062 = (i_24062 + 1.0))) {
{
Value R6_24063 = ({ const Value t41293[] = {get(world_22181, NM(516), SITE(26169)), Value(999.0), Value(i_24062)}; call(G.hash_268, undefined, t41293, uint32_t(3)); });
if (less(R6_24063, Value(0.5), 1)) {
continue;
}
double X_24064 = (({ double t41294 = i_24062; (t41294 + (2.0 * num(R6_24063))); }) * 3.1); Value x_24065 = f2590(Value(X_24064), z_24044, carX_22210, s2_22202, f3_22200, dz_22192); double y_24066 = ({ double t41299 = ({ double t41297 = f2591(({ const Value t41295 = world_22181; ({ const Value t41296[] = {Value(X_24064)}; invoke(t41295, NM(42), SITE(26170), t41296, uint32_t(1)); }); }), z_24044, yh_22212, H0_22209, f3_22200, dz_22192); (t41297 - (f2479(Value(X_24064), q2_24043, world_22181) * m3_24045)); }); (t41299 + (({ double t41298 = (0.1 + (0.22 * num(R6_24063))); (t41298 * (0.7 + (2.0 * num(R6_24063)))); }) * m3_24045)); });
(void)({ const Value t41300[] = {c2_22179->v, ({ Value t41302 = ({ Value t41301 = G.SHAPES2_2685; element(t41301, (truthy(get(element(RG_22193->v, get(q2_24043, NM(83), SITE(26172))), NM(719), SITE(26173))) ? (truthy(get(G.SHAPES2_2685, NM(1581), SITE(26171))) ? TX(26) : TX(2017)) : TX(24))); }); element(t41302, double(i32(i_24062) & i32(3.0))); }), x_24065, Value(y_24066), Value(((0.7 + (2.0 * num(R6_24063))) * m3_24045)), Value((1.0 + (blur3_24050 / 40.0)))}; call(G.poly_2696, undefined, t41300, uint32_t(6)); });
}
} }
}
(void)({ Value t41308 = c2_22179->v; ({ const Value t41307 = ({ const Value t41303[] = {f2607(({ const Value t41304 = L5_22237->v; ({ const Value t41305[] = {element(LEAFS2_22265->v, (truthy(({ const Value t41306 = get(element(RG_22193->v, get(q2_24043, NM(83), SITE(26174))), NM(719), SITE(26175)); !truthy(t41306) ? t41306 : get(LEAFS2_22265->v, NM(1581), SITE(26176)); })) ? TX(26) : TX(24)))}; invoke(t41304, NM(193), SITE(26177), t41305, uint32_t(1)); }); }), Value(0.92), snowy7_22269, white2_22231)}; call(G.css2_2578, undefined, t41303, uint32_t(1)); }); set(t41308, NM(27), t41307, SITE(26178)); t41307; }); });
(void)({ const Value t41309 = c2_22179->v; invoke(t41309, NM(204), SITE(26179), nullptr, uint32_t(0)); });
(void)({ const Value t41310 = c2_22179->v; invoke(t41310, NM(119), SITE(26180), nullptr, uint32_t(0)); });
(void)({ const Value t41311 = pts3_24056; ({ const Value t41312[] = {Value(function(w2480, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41311, NM(21), SITE(26181), t41312, uint32_t(1)); }); });
{ double i_24069 = nn_24049;
for (; (i_24069 >= 0.0); (i_24069 = (i_24069 - 1.0))) {
(void)({ const Value t41314 = c2_22179->v; ({ const Value t41315[] = {element(element(pts3_24056, i_24069), 0.0), add(element(element(pts3_24056, i_24069), 1.0), Value(2.0))}; invoke(t41314, NM(276), SITE(26182), t41315, uint32_t(2)); }); });
} }
(void)({ const Value t41316 = c2_22179->v; invoke(t41316, NM(277), SITE(26183), nullptr, uint32_t(0)); });
(void)({ Value t41319 = c2_22179->v; ({ const Value t41318 = ({ const Value t41317[] = {col_24053}; call(G.css2_2578, undefined, t41317, uint32_t(1)); }); set(t41319, NM(27), t41318, SITE(26184)); t41318; }); });
(void)({ const Value t41320[] = {Value(function(w2481, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.row_1074, undefined, t41320, uint32_t(1)); });
Value sno_24057 = ({ const Value t41321[] = {get(L5_22237->v, NM(104), SITE(26185)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41322 = (0.2 + (0.16 * num(get(L5_22237->v, NM(548), SITE(26186))))); (t41322 + (0.64 * num(get(L5_22237->v, NM(502), SITE(26187))))); }))}; call(G.mixc3_2579, undefined, t41321, uint32_t(3)); });
(void)({ const Value t41323 = c2_22179->v; invoke(t41323, NM(35), SITE(26188), nullptr, uint32_t(0)); });
(void)({ const Value t41324 = c2_22179->v; invoke(t41324, NM(121), SITE(26189), nullptr, uint32_t(0)); });
(void)({ Value t41325 = f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287); f2082(t41325, q2_24043, made(SHAPE(484), {pts3_24056, z_24044, Value(m3_24045), Value(a2_24046), Value(b_24047), top3_24055, col_24053, ground9_22273->v, sno_24057, Value(crisp_24051), Value(blur3_24050)})); });
if (truthy(({ const Value t41326 = get(q2_24043, NM(1400), SITE(26190)); !truthy(t41326) ? t41326 : Value((crisp_24051 > 0.15)); }))) {
{
Value na_24070 = ({ const Value t41327[] = {get(q2_24043, NM(60), SITE(26191)), get(q2_24043, NM(129), SITE(26192)), Value(0.28)}; call(G.mix3_265, undefined, t41327, uint32_t(3)); }); Value nb_24071 = ({ const Value t41328[] = {get(q2_24043, NM(60), SITE(26193)), get(q2_24043, NM(129), SITE(26194)), Value((0.28 + (0.3 * num(({ const Value t41329[] = {get(q2_24043, NM(532), SITE(26195)), Value(5.0)}; call(G.hash_268, undefined, t41329, uint32_t(2)); })))))}; call(G.mix3_265, undefined, t41328, uint32_t(3)); });
(void)({ const Value t41330 = c2_22179->v; invoke(t41330, NM(119), SITE(26196), nullptr, uint32_t(0)); });
(void)({ const Value t41331 = c2_22179->v; ({ const Value t41332[] = {f2590(na_24070, z_24044, carX_22210, s2_22202, f3_22200, dz_22192), Value(0.0)}; invoke(t41331, NM(326), SITE(26197), t41332, uint32_t(2)); }); });
{ double X_24074 = Jmax(num(na_24070), a2_24046);
for (; (X_24074 < Jmin(num(nb_24071), b_24047)); (void)(X_24074 = (X_24074 + 0.8))) {
for (Walk t41334(listed({Value((-1.0)), Value(1.0)})); t41334.next();) { Value d_24075 = t41334.now();
{
double y02_24076 = f2591(({ const Value t41335 = world_22181; ({ const Value t41336[] = {Value(X_24074)}; invoke(t41335, NM(42), SITE(26198), t41336, uint32_t(1)); }); }), z_24044, yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ const Value t41337 = c2_22179->v; ({ const Value t41338[] = {f2590(Value(X_24074), z_24044, carX_22210, s2_22202, f3_22200, dz_22192), Value(y02_24076)}; invoke(t41337, NM(326), SITE(26199), t41338, uint32_t(2)); }); });
(void)({ const Value t41339 = c2_22179->v; ({ const Value t41340[] = {f2590(Value(({ double t41341 = X_24074; (t41341 + (num(d_24075) * 6.0)); })), z_24044, carX_22210, s2_22202, f3_22200, dz_22192), Value((y02_24076 - (9.0 * m3_24045)))}; invoke(t41339, NM(276), SITE(26200), t41340, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t41342 = c2_22179->v; invoke(t41342, NM(35), SITE(26201), nullptr, uint32_t(0)); });
Value xa_24072 = f2590(na_24070, z_24044, carX_22210, s2_22202, f3_22200, dz_22192); Value xb_24073 = f2590(nb_24071, z_24044, carX_22210, s2_22202, f3_22200, dz_22192);
(void)({ const Value t41343 = c2_22179->v; invoke(t41343, NM(119), SITE(26202), nullptr, uint32_t(0)); });
(void)({ const Value t41344 = c2_22179->v; ({ const Value t41345[] = {xa_24072, get(box11_22180, NM(8), SITE(26203)), Value((num(xb_24073) - num(xa_24072))), h4_22185}; invoke(t41344, NM(120), SITE(26204), t41345, uint32_t(4)); }); });
(void)({ const Value t41346 = c2_22179->v; invoke(t41346, NM(121), SITE(26205), nullptr, uint32_t(0)); });
(void)({ const Value t41347 = c2_22179->v; invoke(t41347, NM(119), SITE(26206), nullptr, uint32_t(0)); });
{ double X_24077 = std::floor((Jmax(num(na_24070), a2_24046) - 7.0));
for (; (X_24077 < (Jmin(num(nb_24071), b_24047) + 7.0)); (void)(X_24077 = (X_24077 + 0.9))) {
for (Walk t41349(listed({Value((-1.0)), Value(1.0)})); t41349.next();) { Value d_24078 = t41349.now();
{
double y02_24079 = (f2591(({ const Value t41350 = world_22181; ({ const Value t41351[] = {Value(X_24077)}; invoke(t41350, NM(42), SITE(26207), t41351, uint32_t(1)); }); }), z_24044, yh_22212, H0_22209, f3_22200, dz_22192) - (0.3 * m3_24045));
(void)({ const Value t41352 = c2_22179->v; ({ const Value t41353[] = {f2590(Value(X_24077), z_24044, carX_22210, s2_22202, f3_22200, dz_22192), Value(y02_24079)}; invoke(t41352, NM(326), SITE(26208), t41353, uint32_t(2)); }); });
(void)({ const Value t41354 = c2_22179->v; ({ const Value t41355[] = {f2590(Value(({ double t41356 = X_24077; (t41356 + (num(d_24078) * 7.0)); })), z_24044, carX_22210, s2_22202, f3_22200, dz_22192), Value((y02_24079 - (11.0 * m3_24045)))}; invoke(t41354, NM(276), SITE(26209), t41355, uint32_t(2)); }); });
}
}
} }
(void)({ Value t41360 = c2_22179->v; ({ const Value t41359 = ({ const Value t41357[] = {({ const Value t41358[] = {line10_22276->v, G.WHITE10_2655, Value(0.3)}; call(G.mixc3_2579, undefined, t41358, uint32_t(3)); }), Value((0.26 * crisp_24051))}; call(G.css2_2578, undefined, t41357, uint32_t(2)); }); set(t41360, NM(289), t41359, SITE(26210)); t41359; }); });
(void)({ const double t41361 = 0.7; set(c2_22179->v, NM(290), Value(t41361), SITE(26211)); t41361; });
(void)({ const Value t41362 = c2_22179->v; invoke(t41362, NM(291), SITE(26212), nullptr, uint32_t(0)); });
(void)({ const Value t41363 = c2_22179->v; invoke(t41363, NM(40), SITE(26213), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t41364 = c2_22179->v; invoke(t41364, NM(40), SITE(26214), nullptr, uint32_t(0)); });
if (less(white2_22231->v, Value(0.4), 1)) {
{
(void)({ const Value t41365 = c2_22179->v; invoke(t41365, NM(119), SITE(26215), nullptr, uint32_t(0)); });
(void)({ const Value t41366 = pts3_24056; ({ const Value t41367[] = {Value(function(w2482, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; invoke(t41366, NM(21), SITE(26216), t41367, uint32_t(1)); }); });
(void)({ const Value t41368 = TX(225); set(c2_22179->v, NM(303), t41368, SITE(26217)); t41368; });
(void)({ Value t41373 = c2_22179->v; ({ const Value t41372 = ({ const Value t41369[] = {({ const Value t41370[] = {get(L5_22237->v, NM(104), SITE(26218)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t41371 = (0.2 + (0.16 * num(get(L5_22237->v, NM(548), SITE(26219))))); (t41371 + (0.64 * num(get(L5_22237->v, NM(502), SITE(26220))))); }))}; call(G.mixc3_2579, undefined, t41370, uint32_t(3)); })}; call(G.css2_2578, undefined, t41369, uint32_t(1)); }); set(t41373, NM(289), t41372, SITE(26221)); t41372; }); });
(void)({ Value t41375 = c2_22179->v; ({ const double t41374 = ((0.95 * m3_24045) * num(white2_22231->v)); set(t41375, NM(290), Value(t41374), SITE(26222)); t41374; }); });
(void)({ const Value t41376 = c2_22179->v; invoke(t41376, NM(291), SITE(26223), nullptr, uint32_t(0)); });
(void)({ const Value t41377 = TX(1792); set(c2_22179->v, NM(303), t41377, SITE(26224)); t41377; });
}
}
if ((crisp_24051 > 0.02)) {
{
Value dry7_24082 = ({ const Value t41378 = get(element(RG_22193->v, get(q2_24043, NM(83), SITE(26225))), NM(719), SITE(26226)); truthy(t41378) ? t41378 : get(element(RG_22193->v, get(q2_24043, NM(83), SITE(26227))), NM(1395), SITE(26228)); });
for (Walk t41379(listed({listed({Value(0.0), ({ const Value t41381[] = {ground9_22273->v, G.BLACK8_2658, Value(0.16)}; call(G.mixc3_2579, undefined, t41381, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t41382[] = {ground9_22273->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L5_22237->v, NM(502), SITE(26229)))))}; call(G.mixc3_2579, undefined, t41382, uint32_t(3)); }), Value(1.0)})})); t41379.next();) { const Value t41380 = listOf(t41379.now()); Value k2_24083 = element(t41380, 0.0); Value tint4_24084 = element(t41380, 1.0); Value al_24085 = element(t41380, 2.0);
{
(void)({ const Value t41383 = c2_22179->v; invoke(t41383, NM(119), SITE(26230), nullptr, uint32_t(0)); });
{ double i_24086 = std::floor((a2_24046 / 0.7));
for (; (i_24086 < (b_24047 / 0.7)); (i_24086 = (i_24086 + 1.0))) {
{
Value R6_24087 = ({ const Value t41385[] = {get(world_22181, NM(516), SITE(26231)), Value(1003.0), Value(i_24086)}; call(G.hash_268, undefined, t41385, uint32_t(3)); });
if ((less(R6_24087, Value((truthy(dry7_24082) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_24086) & i32(1.0))), k2_24083))) {
continue;
}
double X_24088 = (num(({ double t41387 = i_24086; add(Value(t41387), ({ const Value t41386[] = {get(world_22181, NM(516), SITE(26232)), Value(1004.0), Value(i_24086)}; call(G.hash_268, undefined, t41386, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_24088), add(get(q2_24043, NM(60), SITE(26233)), Value(1.0)), 0) || (X_24088 > (num(get(q2_24043, NM(129), SITE(26234))) - 1.0)))) {
continue;
}
Value x_24089 = f2590(Value(X_24088), z_24044, carX_22210, s2_22202, f3_22200, dz_22192); double y_24090 = (({ double t41390 = f2591(({ const Value t41388 = world_22181; ({ const Value t41389[] = {Value(X_24088)}; invoke(t41388, NM(42), SITE(26235), t41389, uint32_t(1)); }); }), z_24044, yh_22212, H0_22209, f3_22200, dz_22192); (t41390 - (f2479(Value(X_24088), q2_24043, world_22181) * m3_24045)); }) + 1.6); double H_3_24091 = ((0.16 + ({ double t41391 = (0.5 * num(R6_24087)); (t41391 * (truthy(dry7_24082) ? 0.8 : 1.0)); })) * m3_24045); double W9_24092 = (((0.16 + (0.3 * num(({ const Value t41392[] = {get(world_22181, NM(516), SITE(26236)), Value(1005.0), Value(i_24086)}; call(G.hash_268, undefined, t41392, uint32_t(3)); })))) * m3_24045) + (blur3_24050 * 0.3));
(void)({ const Value t41393 = c2_22179->v; ({ const Value t41394[] = {Value((num(x_24089) - W9_24092)), Value(y_24090)}; invoke(t41393, NM(326), SITE(26237), t41394, uint32_t(2)); }); });
(void)({ const Value t41395 = c2_22179->v; ({ const Value t41396[] = {Value((num(x_24089) - (W9_24092 * 0.55))), Value((y_24090 - (H_3_24091 * 0.55)))}; invoke(t41395, NM(276), SITE(26238), t41396, uint32_t(2)); }); });
(void)({ const Value t41397 = c2_22179->v; ({ const Value t41398[] = {Value((num(x_24089) - (W9_24092 * 0.3))), Value((y_24090 - (H_3_24091 * 0.3)))}; invoke(t41397, NM(276), SITE(26239), t41398, uint32_t(2)); }); });
(void)({ const Value t41399 = c2_22179->v; ({ const Value t41400[] = {add(x_24089, Value((W9_24092 * 0.08))), Value((y_24090 - H_3_24091))}; invoke(t41399, NM(276), SITE(26240), t41400, uint32_t(2)); }); });
(void)({ const Value t41401 = c2_22179->v; ({ const Value t41402[] = {add(x_24089, Value((W9_24092 * 0.3))), Value((y_24090 - (H_3_24091 * 0.42)))}; invoke(t41401, NM(276), SITE(26241), t41402, uint32_t(2)); }); });
(void)({ const Value t41403 = c2_22179->v; ({ const Value t41404[] = {add(x_24089, Value((W9_24092 * 0.7))), Value((y_24090 - (H_3_24091 * 0.62)))}; invoke(t41403, NM(276), SITE(26242), t41404, uint32_t(2)); }); });
(void)({ const Value t41405 = c2_22179->v; ({ const Value t41406[] = {add(x_24089, Value(W9_24092)), Value(y_24090)}; invoke(t41405, NM(276), SITE(26243), t41406, uint32_t(2)); }); });
}
} }
(void)({ Value t41409 = c2_22179->v; ({ const Value t41408 = ({ const Value t41407[] = {tint4_24084, al_24085}; call(G.css2_2578, undefined, t41407, uint32_t(2)); }); set(t41409, NM(27), t41408, SITE(26244)); t41408; }); });
(void)({ const Value t41410 = c2_22179->v; invoke(t41410, NM(204), SITE(26245), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t41411 = c2_22179->v; invoke(t41411, NM(119), SITE(26246), nullptr, uint32_t(0)); });
{ double i_24093 = std::floor((a2_24046 / 1.7));
for (; (i_24093 < (b_24047 / 1.7)); (i_24093 = (i_24093 + 1.0))) {
{
Value R6_24094 = ({ const Value t41413[] = {get(world_22181, NM(516), SITE(26247)), Value(1001.0), Value(i_24093)}; call(G.hash_268, undefined, t41413, uint32_t(3)); });
if (less(R6_24094, Value(0.4), 1)) {
continue;
}
double X_24095 = (({ double t41414 = i_24093; (t41414 + (num(R6_24094) / 0.4)); }) * 1.7); Value x_24096 = f2590(Value(X_24095), Value((num(z_24044) - 0.8)), carX_22210, s2_22202, f3_22200, dz_22192); double y_24097 = ({ Value t41417 = ({ const Value t41415 = world_22181; ({ const Value t41416[] = {Value(X_24095)}; invoke(t41415, NM(42), SITE(26248), t41416, uint32_t(1)); }); }); f2591(t41417, Value((num(z_24044) - 0.8)), yh_22212, H0_22209, f3_22200, dz_22192); }); double u_24098 = ((0.2 + (0.9 * num(R6_24094))) * m3_24045);
(void)({ const Value t41418 = c2_22179->v; ({ const Value t41419[] = {Value((num(x_24096) - u_24098)), Value(y_24097)}; invoke(t41418, NM(326), SITE(26249), t41419, uint32_t(2)); }); });
(void)({ const Value t41420 = c2_22179->v; ({ const Value t41421[] = {Value((num(x_24096) - (u_24098 * 0.6))), Value((y_24097 - (u_24098 * 0.8)))}; invoke(t41420, NM(276), SITE(26250), t41421, uint32_t(2)); }); });
(void)({ const Value t41422 = c2_22179->v; ({ const Value t41423[] = {add(x_24096, Value((u_24098 * 0.4))), Value((y_24097 - (u_24098 * 0.9)))}; invoke(t41422, NM(276), SITE(26251), t41423, uint32_t(2)); }); });
(void)({ const Value t41424 = c2_22179->v; ({ const Value t41425[] = {add(add(x_24096, Value(u_24098)), Value((blur3_24050 * 0.2))), Value(y_24097)}; invoke(t41424, NM(276), SITE(26252), t41425, uint32_t(2)); }); });
}
} }
(void)({ Value t41429 = c2_22179->v; ({ const Value t41428 = ({ const Value t41426[] = {({ const Value t41427[] = {col_24053, G.BLACK8_2658, Value(0.24)}; call(G.mixc3_2579, undefined, t41427, uint32_t(3)); })}; call(G.css2_2578, undefined, t41426, uint32_t(1)); }); set(t41429, NM(27), t41428, SITE(26253)); t41428; }); });
(void)({ const Value t41430 = c2_22179->v; invoke(t41430, NM(204), SITE(26254), nullptr, uint32_t(0)); });
(void)({ const Value t41431 = c2_22179->v; invoke(t41431, NM(35), SITE(26255), nullptr, uint32_t(0)); });
(void)({ const Value t41432 = c2_22179->v; ({ const Value t41433[] = {Value(((-0.05) * m3_24045)), Value(((-0.07) * m3_24045))}; invoke(t41432, NM(187), SITE(26256), t41433, uint32_t(2)); }); });
(void)({ const Value t41434 = c2_22179->v; invoke(t41434, NM(121), SITE(26257), nullptr, uint32_t(0)); });
(void)({ Value t41438 = c2_22179->v; ({ const Value t41437 = ({ const Value t41435[] = {({ const Value t41436[] = {col_24053, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L5_22237->v, NM(502), SITE(26258)))))}; call(G.mixc3_2579, undefined, t41436, uint32_t(3)); })}; call(G.css2_2578, undefined, t41435, uint32_t(1)); }); set(t41438, NM(27), t41437, SITE(26259)); t41437; }); });
(void)({ const Value t41439 = c2_22179->v; invoke(t41439, NM(204), SITE(26260), nullptr, uint32_t(0)); });
(void)({ const Value t41440 = c2_22179->v; invoke(t41440, NM(40), SITE(26261), nullptr, uint32_t(0)); });
return undefined;
}
// function 85850
Value w2511(const Call& c) { (void)c;   Box* X0_22315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X1_22316 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_22215 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_22216 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_22181 = c.fn->held_()[4]; Box* carX_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22202 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_22192 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_22212 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_22209 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value t_24218 = c[0]; 
return f2513(t_24218, X0_22315, X1_22316, PX_22215, PY_22216, world_22181, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
}
// cutOf 85869
Value f2513(Value t_24222, Box* X0_22315, Box* X1_22316, Box* PX_22215, Box* PY_22216, Value world_22181, Box* carX_22210, Box* s2_22202, Box* f3_22200, Box* dz_22192, Box* yh_22212, Box* H0_22209) { Globals& G = *now_; 
double TZ2_24223 = 29.0; Value a2_24224 = get(t_24222, NM(103), SITE(26433)); Value b_24225 = get(t_24222, NM(101), SITE(26434)); double xa_24226 = Jmax(num(X0_22315->v), (num(a2_24224) - 8.0)); double xb_24227 = Jmin(num(X1_22316->v), num(add(b_24225, Value(8.0))));
if ((xb_24227 <= xa_24226)) {
return null;
}
double n3_24228 = Jmax(2.0, std::ceil(((xb_24227 - xa_24226) / 2.5))); Value top3_24229 = Value(array());
{ double i_24230 = 0.0;
for (; (i_24230 <= n3_24228); (i_24230 = (i_24230 + 1.0))) {
{
double X_24231 = (xa_24226 + (((xb_24227 - xa_24226) * i_24230) / n3_24228)); double q2_24232 = (less(Value(X_24231), a2_24224, 0) ? ((X_24231 - num(a2_24224)) + 8.0) : (less(Value(X_24231), b_24225, 1) ? (num(add(b_24225, Value(8.0))) - X_24231) : 0.0));
(void)({ const Value t41766 = top3_24229; ({ const Value t41767[] = {listed({f2590(Value(X_24231), Value(TZ2_24223), carX_22210, s2_22202, f3_22200, dz_22192), Value(f2591(({ Value t41773 = ({ const Value t41768 = world_22181; ({ const Value t41769[] = {Value(X_24231)}; invoke(t41768, NM(42), SITE(26435), t41769, uint32_t(1)); }); }); add(t41773, Value(((less(Value(X_24231), a2_24224, 0) || less(Value(X_24231), b_24225, 1)) ? (q2_24232 * 0.95) : ({ double t41772 = (8.0 + (({ double t41770 = (X_24231 - num(a2_24224)); Jmin(t41770, (num(b_24225) - X_24231)); }) * 1.15)); (t41772 + (2.2 * num(({ const Value t41771[] = {get(world_22181, NM(516), SITE(26436)), Value(670.0), Value((X_24231 / 9.0))}; call(G.noise_269, undefined, t41771, uint32_t(3)); })))); })))); }), Value(TZ2_24223), yh_22212, H0_22209, f3_22200, dz_22192))})}; invoke(t41766, NM(2), SITE(26437), t41767, uint32_t(1)); }); });
}
} }
return top3_24229;
}
// function 86295
Value w2543(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24463 = c[0]; Value i_24464 = c[1]; 
return (truthy(i_24464) ? ({ const Value t42433 = c2_22179->v; ({ Arr* t42434 = array(1); spread(t42434, q2_24463); const Value t42434r = invoke(t42433, NM(276), SITE(26852), t42434->a, uint32_t(t42434->n)); keep(t42434); t42434r; }); }) : ({ const Value t42435 = c2_22179->v; ({ Arr* t42436 = array(1); spread(t42436, q2_24463); const Value t42436r = invoke(t42435, NM(326), SITE(26853), t42436->a, uint32_t(t42436->n)); keep(t42436); t42436r; }); }));
}
// function 86724
Value w2579(const Call& c) { Globals& G = *now_; (void)c;     Value n4_24730 = c[0]; 
return ({ const Value t43213 = ({ const Value t43211 = ({ const Value t43210[] = {Value(double(i32(num(n4_24730)) | i32(0.0))), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t43210, uint32_t(3)); }); ({ const Value t43212[] = {Value(16.0)}; invoke(t43211, NM(1202), SITE(27314), t43212, uint32_t(1)); }); }); ({ const Value t43214[] = {Value(2.0), TX(10)}; invoke(t43213, NM(1203), SITE(27315), t43214, uint32_t(2)); }); });
}
// lampsOf 82777
Value f2637(Value t_24970, Value fn_24971, Box* near14_22331, Box* X0_22315, Box* X1_22316, Box* LIT6_22322, Box* L5_22237, Box* doy_22226, Value world_22181, Box* now5_22262, Box* RG_22193) { Globals& G = *now_; 
{ double N8_24972 = std::ceil((({ Value t43525 = ({ const Value t43524[] = {t_24970, near14_22331->v, Value(20.0)}; call(G.begins_998, undefined, t43524, uint32_t(3)); }); Jmax(num(t43525), ((num(X0_22315->v) - G.APART3_1884) - 9.0)); }) / 35.0));
for (; ({ double t43527 = (N8_24972 * 35.0); (t43527 < ({ double t43526 = (num(get(t_24970, NM(101), SITE(27474))) - 20.0); Jmin(t43526, num(add(add(X1_22316->v, Value(G.APART3_1884)), Value(9.0)))); })); }); (N8_24972 = (N8_24972 + 1.0))) {
{
Value l_24973 = f2296(t_24970, N8_24972, doy_22226, world_22181, now5_22262, RG_22193, near14_22331); double on14_24974 = (truthy(get(l_24973, NM(1291), SITE(27476))) ? 0.0 : (num(LIT6_22322->v) * num(({ const Value t43528[] = {L5_22237->v, get(l_24973, NM(516), SITE(27475))}; call(G.street_2617, undefined, t43528, uint32_t(2)); }))));
if ((on14_24974 > 0.01)) {
(void)({ const Value t43529[] = {l_24973, Value(on14_24974)}; call(fn_24971, undefined, t43529, uint32_t(2)); });
}
}
} }
return undefined;
}
// tint4 90252
Value f2785(Value q2_25717, Value mixc18_25698, Value L5_25696, Value glowK_25704, Value K2_25689, Value z_25701) { 
return f2784(({ const Value t44763[] = {({ const Value t44764[] = {({ const Value t44765 = L5_25696; ({ const Value t44766[] = {q2_25717}; invoke(t44765, NM(193), SITE(28415), t44766, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_25704)))}; call(mixc18_25698, undefined, t44764, uint32_t(3)); }), get(L5_25696, NM(104), SITE(28416)), Value((0.24 * (1.0 - num(get(L5_25696, NM(502), SITE(28417))))))}; call(mixc18_25698, undefined, t44763, uint32_t(3)); }), mixc18_25698, L5_25696, K2_25689, z_25701);
}
// function 91986
Value w2850(const Call& c) { (void)c;   const Value c2_26150 = c.fn->held_()[0];  const Value t45718 = listOf(c[0]); Value x_26166 = element(t45718, 0.0); Value y_26167 = element(t45718, 1.0); Value e_26168 = c[1]; 
return ({ const Value t45719 = c2_26150; const Value t45720 = element(t45719, (truthy(e_26168) ? TX(257) : TX(258))); ({ const Value t45721[] = {x_26166, y_26167}; call(t45720, t45719, t45721, uint32_t(2)); }); });
}
// function 97161
Value w2953(const Call& c) { (void)c;   const double a2_26910 = num(c.fn->held_()[0]); const double w_26911 = num(c.fn->held_()[1]); const double h4_26912 = num(c.fn->held_()[2]);  Value u_26929 = c[0]; 
return listed({Value((a2_26910 + (w_26911 * num(u_26929)))), Value(((h4_26912 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_26929) * M_PI) * 3.0))))))});
}
// rider5 98032
Value f2986(Value P15_27105, double roll6_27106, Value o_27107, Value tint4_27108, Value load_27109) { 

(void)f2987(M_PI, ({ const Value t47657[] = {get(o_27107, NM(258), SITE(30143))}; call(tint4_27108, undefined, t47657, uint32_t(1)); }), roll6_27106, P15_27105, tint4_27108);
(void)({ Value t47659; t47659 = ({ const Value t47660 = load_27109; if (t47660.none()) goto L47658; ({ const Value t47661[] = {P15_27105}; call(t47660, undefined, t47661, uint32_t(1)); }); }); L47658: t47659; });
(void)({ const Value t47662 = P15_27105; ({ const Value t47663[] = {listed({listed({Value((-0.34)), Value(0.96)}), listed({Value((-0.2)), Value(1.42)}), listed({Value((-0.04)), Value(1.52)}), listed({Value(0.12), Value(1.46)}), listed({Value(0.1), Value(1.3)}), listed({Value((-0.04)), Value(0.98)})}), ({ const Value t47664[] = {get(o_27107, NM(588), SITE(30144))}; call(tint4_27108, undefined, t47664, uint32_t(1)); })}; invoke(t47662, NM(487), SITE(30145), t47663, uint32_t(2)); }); });
(void)f2987(0.0, ({ const Value t47665[] = {get(o_27107, NM(258), SITE(30146))}; call(tint4_27108, undefined, t47665, uint32_t(1)); }), roll6_27106, P15_27105, tint4_27108);
(void)({ const Value t47666 = P15_27105; ({ const Value t47667[] = {listed({listed({listed({Value(0.05), Value(1.4)}), listed({Value(0.2), Value(1.14)}), listed({Value(0.45), Value(1.08)})})}), ({ const Value t47668[] = {get(o_27107, NM(588), SITE(30147))}; call(tint4_27108, undefined, t47668, uint32_t(1)); }), Value((0.09 * num(get(P15_27105, NM(302), SITE(30148)))))}; invoke(t47666, NM(210), SITE(30149), t47667, uint32_t(3)); }); });
(void)({ const Value t47669 = P15_27105; ({ const Value t47670[] = {Value(0.13), Value(1.63), Value(0.115), ({ const Value t47671[] = {get(o_27107, NM(284), SITE(30150))}; call(tint4_27108, undefined, t47671, uint32_t(1)); })}; invoke(t47669, NM(349), SITE(30151), t47670, uint32_t(4)); }); });
(void)({ const Value t47672 = P15_27105; ({ const Value t47673[] = {listed({listed({Value(0.02), Value(1.62)}), listed({Value(0.03), Value(1.74)}), listed({Value(0.13), Value(1.77)}), listed({Value(0.23), Value(1.71)}), listed({Value(0.13), Value(1.68)})}), ({ const Value t47674[] = {({ const Value t47675 = get(o_27107, NM(283), SITE(30152)); truthy(t47675) ? t47675 : TX(2164); })}; call(tint4_27108, undefined, t47674, uint32_t(1)); }), Value(false)}; invoke(t47672, NM(487), SITE(30153), t47673, uint32_t(3)); }); });
return undefined;
}
// isTea 101484
bool f3117(double X_28087, bool tea2_28059, Value world_28053) { 
return (tea2_28059 && less(({ const Value t49813 = world_28053; ({ const Value t49814[] = {Value(X_28087), Value(function(w3118, "", 1, {}, 2))}; invoke(t49813, NM(267), SITE(31413), t49814, uint32_t(2)); }); }), Value(0.5), 1));
}
// cables 103479
Value f3172(Value K2_28580) { Globals& G = *now_; 
const Value t50853 = K2_28580; needObject(t50853); Value c2_28581 = get(t50853, NM(186), SITE(32006)); Value world_28582 = get(t50853, NM(515), SITE(32007)); Value s2_28583 = get(t50853, NM(103), SITE(32008)); Value box11_28584 = get(t50853, NM(488), SITE(32009)); Value right3_28585 = get(t50853, NM(526), SITE(32010)); Value PX_28586 = get(t50853, NM(523), SITE(32011)); Value PY_28587 = get(t50853, NM(524), SITE(32012)); Value f3_28588 = get(t50853, NM(116), SITE(32013)); Value dz_28589 = get(t50853, NM(517), SITE(32014)); double z_28590 = 57.5; double m3_28591 = (num(f3_28588) / num(add(Value(z_28590), dz_28589))); double G23_28592 = 27.0; double a2_28593 = (std::floor(((num(s2_28583) - (({ Value t50855 = ({ const Value t50854[] = {s2_28583, Value(z_28590)}; call(PX_28586, undefined, t50854, uint32_t(2)); }); (num(t50855) - num(get(box11_28584, NM(7), SITE(32015)))); }) / m3_28591)) / G23_28592)) - 1.0); double b_28594 = (std::ceil((num(add(s2_28583, Value(((num(right3_28585) - num(({ const Value t50856[] = {s2_28583, Value(z_28590)}; call(PX_28586, undefined, t50856, uint32_t(2)); }))) / m3_28591)))) / G23_28592)) + 1.0);
(void)({ const Value t50857 = c2_28581; invoke(t50857, NM(119), SITE(32016), nullptr, uint32_t(0)); });
{ double i_28597 = a2_28593;
for (; (i_28597 < b_28594); (i_28597 = (i_28597 + 1.0))) {
{
double X_28598 = (i_28597 * G23_28592); double X2_28599 = (X_28598 + G23_28592);
if ((!truthy(f3173(X_28598, K2_28580)) || !truthy(f3173(X2_28599, K2_28580)))) {
continue;
}
Value x_28600 = ({ const Value t50859[] = {Value(X_28598), Value(z_28590)}; call(PX_28586, undefined, t50859, uint32_t(2)); }); Value x2_28601 = ({ const Value t50860[] = {Value(X2_28599), Value(z_28590)}; call(PX_28586, undefined, t50860, uint32_t(2)); }); Value y_28602 = ({ const Value t50861[] = {({ const Value t50862 = world_28582; ({ const Value t50863[] = {Value(X_28598)}; invoke(t50862, NM(42), SITE(32017), t50863, uint32_t(1)); }); }), Value(z_28590)}; call(PY_28587, undefined, t50861, uint32_t(2)); }); Value y2_28603 = ({ const Value t50864[] = {({ const Value t50865 = world_28582; ({ const Value t50866[] = {Value(X2_28599)}; invoke(t50865, NM(42), SITE(32018), t50866, uint32_t(1)); }); }), Value(z_28590)}; call(PY_28587, undefined, t50864, uint32_t(2)); });
{ double e_28604 = 0.0;
for (; (e_28604 < 7.0); (e_28604 = (e_28604 + 1.0))) {
{
double h4_28605 = ((6.9 - (e_28604 * 0.2)) * m3_28591); double sag_28606 = ((1.0 + (1.6 * num(({ const Value t50868[] = {Value(i_28597), Value(e_28604)}; call(G.hash_268, undefined, t50868, uint32_t(2)); })))) * m3_28591);
(void)({ const Value t50869 = c2_28581; ({ const Value t50870[] = {x_28600, Value((num(y_28602) - h4_28605))}; invoke(t50869, NM(326), SITE(32019), t50870, uint32_t(2)); }); });
(void)({ const Value t50871 = c2_28581; ({ const Value t50872[] = {Value((num(add(x_28600, x2_28601)) / 2.0)), Value((((num(add(y_28602, y2_28603)) / 2.0) - h4_28605) + sag_28606)), x2_28601, Value((num(y2_28603) - h4_28605))}; invoke(t50871, NM(327), SITE(32020), t50872, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50877 = ({ const Value t50873 = K2_28580; ({ const Value t50874[] = {({ const Value t50875 = K2_28580; ({ const Value t50876[] = {G.BLACK12_3190, get(get(K2_28580, NM(207), SITE(32021)), NM(49), SITE(32022)), Value(0.16)}; invoke(t50875, NM(480), SITE(32023), t50876, uint32_t(3)); }); }), Value(0.75)}; invoke(t50873, NM(479), SITE(32024), t50874, uint32_t(2)); }); }); set(c2_28581, NM(289), t50877, SITE(32025)); t50877; });
(void)({ const double t50878 = 0.8; set(c2_28581, NM(290), Value(t50878), SITE(32026)); t50878; });
(void)({ const Value t50879 = c2_28581; invoke(t50879, NM(291), SITE(32027), nullptr, uint32_t(0)); });
(void)({ const Value t50880 = c2_28581; invoke(t50880, NM(119), SITE(32028), nullptr, uint32_t(0)); });
{ double i_28607 = a2_28593;
for (; (i_28607 <= b_28594); (i_28607 = (i_28607 + 1.0))) {
{
double X_28608 = (i_28607 * G23_28592);
if (!truthy(f3173(X_28608, K2_28580))) {
continue;
}
Value x_28609 = ({ const Value t50882[] = {Value(X_28608), Value(z_28590)}; call(PX_28586, undefined, t50882, uint32_t(2)); }); Value y_28610 = ({ const Value t50883[] = {({ const Value t50884 = world_28582; ({ const Value t50885[] = {Value(X_28608)}; invoke(t50884, NM(42), SITE(32029), t50885, uint32_t(1)); }); }), Value(z_28590)}; call(PY_28587, undefined, t50883, uint32_t(2)); });
(void)({ const Value t50886 = c2_28581; ({ const Value t50887[] = {Value((num(x_28609) - (0.16 * m3_28591))), Value((num(y_28610) - (8.0 * m3_28591))), Value((0.32 * m3_28591)), Value((8.0 * m3_28591))}; invoke(t50886, NM(120), SITE(32030), t50887, uint32_t(4)); }); });
(void)({ const Value t50888 = c2_28581; ({ const Value t50889[] = {Value((num(x_28609) - (0.8 * m3_28591))), Value((num(y_28610) - (7.2 * m3_28591))), Value((1.6 * m3_28591)), Value((0.16 * m3_28591))}; invoke(t50888, NM(120), SITE(32031), t50889, uint32_t(4)); }); });
(void)({ const Value t50890 = c2_28581; ({ const Value t50891[] = {add(x_28609, Value((0.2 * m3_28591))), Value((num(y_28610) - (6.6 * m3_28591))), Value((0.5 * m3_28591)), Value((0.8 * m3_28591))}; invoke(t50890, NM(120), SITE(32032), t50891, uint32_t(4)); }); });
(void)({ const Value t50892 = c2_28581; ({ const Value t50893[] = {add(x_28609, Value((0.3 * m3_28591))), Value((num(y_28610) - (5.4 * m3_28591)))}; invoke(t50892, NM(326), SITE(32033), t50893, uint32_t(2)); }); });
(void)({ const Value t50894 = c2_28581; ({ const Value t50895[] = {Value((num(x_28609) - (0.1 * m3_28591))), Value((num(y_28610) - (5.4 * m3_28591))), Value((0.42 * m3_28591)), Value(0.0), Value(G.TAU41_3187)}; invoke(t50894, NM(275), SITE(32034), t50895, uint32_t(5)); }); });
}
} }
(void)({ const Value t50902 = ({ const Value t50896 = K2_28580; ({ const Value t50897[] = {({ const Value t50898 = K2_28580; ({ const Value t50899[] = {({ const Value t50900 = get(K2_28580, NM(207), SITE(32035)); ({ const Value t50901[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50900, NM(193), SITE(32036), t50901, uint32_t(1)); }); }), get(get(K2_28580, NM(207), SITE(32037)), NM(104), SITE(32038)), Value(0.15)}; invoke(t50898, NM(480), SITE(32039), t50899, uint32_t(3)); }); })}; invoke(t50896, NM(479), SITE(32040), t50897, uint32_t(1)); }); }); set(c2_28581, NM(27), t50902, SITE(32041)); t50902; });
(void)({ const Value t50903 = c2_28581; invoke(t50903, NM(204), SITE(32042), nullptr, uint32_t(0)); });
(void)({ const Value t50906 = ({ const Value t50904 = K2_28580; ({ const Value t50905[] = {get(K2_28580, NM(49), SITE(32043)), Value(0.5)}; invoke(t50904, NM(479), SITE(32044), t50905, uint32_t(2)); }); }); set(c2_28581, NM(289), t50906, SITE(32045)); t50906; });
(void)({ const double t50907 = 0.8; set(c2_28581, NM(290), Value(t50907), SITE(32046)); t50907; });
(void)({ const Value t50908 = c2_28581; invoke(t50908, NM(291), SITE(32047), nullptr, uint32_t(0)); });
return undefined;
}
// ranks 103794
Value f3186(Value K2_28707, Value z_28708, Value i0_28709, Value N8_28710, Value x02_28711, Value dx_28712, Value SP_28713, Value Y_28714) { Globals& G = *now_; 
const Value t51064 = K2_28707; needObject(t51064); Value c2_28715 = get(t51064, NM(186), SITE(32153)); Value L5_28716 = get(t51064, NM(207), SITE(32154)); Value css12_28717 = get(t51064, NM(479), SITE(32155)); Value mixc18_28718 = get(t51064, NM(480), SITE(32156)); Value tone3_28719 = get(t51064, NM(372), SITE(32157)); Value world_28720 = get(t51064, NM(515), SITE(32158)); Value PX_28721 = get(t51064, NM(523), SITE(32159)); Value PY_28722 = get(t51064, NM(524), SITE(32160)); Value sd_28723 = get(world_28720, NM(516), SITE(32161)); Value sets2_28724 = element(made(SHAPE(532), {listed({Value(140.0), Value(128.0), Value(117.0), Value(107.0)}), listed({Value(97.0), Value(88.6), Value(81.0)}), listed({Value(74.0), Value(67.6), Value(61.8)})}), z_28708);

for (Walk t51065(sets2_28724); t51065.next();) { Value zz_28735 = t51065.now();
{
double m3_28736 = ({ Value t51066 = get(K2_28707, NM(116), SITE(32162)); (num(t51066) / num(add(zz_28735, get(K2_28707, NM(517), SITE(32163))))); }); double G23_28737 = 6.6; double a2_28738 = (std::floor((num(({ Value t51069 = get(K2_28707, NM(103), SITE(32164)); add(t51069, Value((({ Value t51068 = get(get(K2_28707, NM(488), SITE(32165)), NM(7), SITE(32166)); (num(t51068) - num(({ const Value t51067[] = {get(K2_28707, NM(103), SITE(32167)), zz_28735}; call(PX_28721, undefined, t51067, uint32_t(2)); }))); }) / m3_28736))); })) / G23_28737)) - 1.0); double b_28739 = (std::ceil((num(({ Value t51072 = get(K2_28707, NM(103), SITE(32168)); add(t51072, Value((({ Value t51071 = get(K2_28707, NM(526), SITE(32169)); (num(t51071) - num(({ const Value t51070[] = {get(K2_28707, NM(103), SITE(32170)), zz_28735}; call(PX_28721, undefined, t51070, uint32_t(2)); }))); }) / m3_28736))); })) / G23_28737)) + 1.0); Value crowns2_28740 = Value(array()); Value palms2_28741 = Value(array()); Value bark2_28742 = Value(array()); Value cups2_28743 = Value(array());
{ double i_28748 = a2_28738;
for (; (i_28748 <= b_28739); (i_28748 = (i_28748 + 1.0))) {
{
double X_28749 = ({ double t51074 = (i_28748 * G23_28737); (t51074 + Jmod((num(zz_28735) * 1.7), G23_28737)); });
if (!truthy(f3189(X_28749, world_28720, sd_28723, K2_28707, z_28708))) {
continue;
}
Value x_28750 = ({ const Value t51075[] = {Value(X_28749), zz_28735}; call(PX_28721, undefined, t51075, uint32_t(2)); }); Value y_28751 = (equal(zz_28735, z_28708) ? f3187(X_28749, dx_28712, i0_28709, N8_28710, Y_28714) : ({ Value t51083 = f3187(X_28749, dx_28712, i0_28709, N8_28710, Y_28714); add(t51083, Value(({ Value t51082 = ({ const Value t51076[] = {({ const Value t51077 = get(K2_28707, NM(515), SITE(32171)); ({ const Value t51078[] = {Value(X_28749)}; invoke(t51077, NM(42), SITE(32172), t51078, uint32_t(1)); }); }), zz_28735}; call(PY_28722, undefined, t51076, uint32_t(2)); }); (num(t51082) - num(({ const Value t51079[] = {({ const Value t51080 = get(K2_28707, NM(515), SITE(32173)); ({ const Value t51081[] = {Value(X_28749)}; invoke(t51080, NM(42), SITE(32174), t51081, uint32_t(1)); }); }), z_28708}; call(PY_28722, undefined, t51079, uint32_t(2)); }))); }))); })); double k_28752 = f3188(X_28749, sd_28723); double t_28753 = (0.92 + (0.16 * num(({ const Value t51084[] = {sd_28723, Value(2322.0), Value(i_28748), Value(double(i32(num(zz_28735)) | i32(0.0)))}; call(G.hash_268, undefined, t51084, uint32_t(4)); }))));
(void)({ const Value t51085 = ((k_28752 == 1.0) ? crowns2_28740 : palms2_28741); ({ const Value t51086[] = {listed({x_28750, y_28751, Value(t_28753), Value(i_28748)})}; invoke(t51085, NM(2), SITE(32175), t51086, uint32_t(1)); }); });
if ((k_28752 == 1.0)) {
{
(void)({ const Value t51087 = bark2_28742; ({ const Value t51088[] = {listed({x_28750, y_28751, Value(t_28753)})}; invoke(t51087, NM(2), SITE(32176), t51088, uint32_t(1)); }); });
if (less(({ const Value t51089[] = {sd_28723, Value(2323.0), Value(i_28748)}; call(G.hash_268, undefined, t51089, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t51090 = cups2_28743; ({ const Value t51091[] = {listed({x_28750, y_28751})}; invoke(t51090, NM(2), SITE(32177), t51091, uint32_t(1)); }); });
}
}
}
}
} }
double deep4_28744 = ({ double t51092 = (equal(z_28708, Value(150.0)) ? 0.5 : (equal(z_28708, Value(95.0)) ? 0.3 : 0.12)); (t51092 + (0.3 * (1.0 - num(get(L5_28716, NM(502), SITE(32178)))))); }); Value leaf4_28745 = ({ const Value t51093[] = {({ const Value t51094[] = {({ const Value t51095[] = {z_28708, ({ const Value t51096 = L5_28716; ({ const Value t51097[] = {listed({Value(83.0), Value(100.0), Value(61.0)})}; invoke(t51096, NM(193), SITE(32179), t51097, uint32_t(1)); }); })}; call(tone3_28719, undefined, t51095, uint32_t(2)); }), get(L5_28716, NM(104), SITE(32180)), Value(deep4_28744)}; call(mixc18_28718, undefined, t51094, uint32_t(3)); })}; call(css12_28717, undefined, t51093, uint32_t(1)); }); Value stem2_28746 = ({ const Value t51098[] = {({ const Value t51099[] = {({ const Value t51100[] = {z_28708, ({ const Value t51101 = L5_28716; ({ const Value t51102[] = {listed({Value(156.0), Value(146.0), Value(126.0)})}; invoke(t51101, NM(193), SITE(32181), t51102, uint32_t(1)); }); })}; call(tone3_28719, undefined, t51100, uint32_t(2)); }), get(L5_28716, NM(104), SITE(32182)), Value(deep4_28744)}; call(mixc18_28718, undefined, t51099, uint32_t(3)); })}; call(css12_28717, undefined, t51098, uint32_t(1)); }); Value frondy_28747 = ({ const Value t51103[] = {({ const Value t51104[] = {({ const Value t51105[] = {z_28708, ({ const Value t51106 = L5_28716; ({ const Value t51107[] = {listed({Value(95.0), Value(114.0), Value(69.0)})}; invoke(t51106, NM(193), SITE(32183), t51107, uint32_t(1)); }); })}; call(tone3_28719, undefined, t51105, uint32_t(2)); }), get(L5_28716, NM(104), SITE(32184)), Value(deep4_28744)}; call(mixc18_28718, undefined, t51104, uint32_t(3)); })}; call(css12_28717, undefined, t51103, uint32_t(1)); });
if (truthy(lengthOf(crowns2_28740, SITE(32185)))) {
{
(void)({ const Value t51108 = c2_28715; invoke(t51108, NM(119), SITE(32186), nullptr, uint32_t(0)); });
for (Walk t51109(bark2_28742); t51109.next();) { const Value t51110 = listOf(t51109.now()); Value x_28754 = element(t51110, 0.0); Value y_28755 = element(t51110, 1.0); Value t_28756 = element(t51110, 2.0);
{
(void)({ const Value t51111 = c2_28715; ({ const Value t51112[] = {Value((num(x_28754) - (0.17 * m3_28736))), add(y_28755, Value(1.0))}; invoke(t51111, NM(326), SITE(32187), t51112, uint32_t(2)); }); });
(void)({ const Value t51113 = c2_28715; ({ const Value t51114[] = {Value((num(x_28754) - (0.1 * m3_28736))), Value((num(y_28755) - ((9.0 * m3_28736) * num(t_28756))))}; invoke(t51113, NM(276), SITE(32188), t51114, uint32_t(2)); }); });
(void)({ const Value t51115 = c2_28715; ({ const Value t51116[] = {add(x_28754, Value((0.1 * m3_28736))), Value((num(y_28755) - ((9.0 * m3_28736) * num(t_28756))))}; invoke(t51115, NM(276), SITE(32189), t51116, uint32_t(2)); }); });
(void)({ const Value t51117 = c2_28715; ({ const Value t51118[] = {add(x_28754, Value((0.19 * m3_28736))), add(y_28755, Value(1.0))}; invoke(t51117, NM(276), SITE(32190), t51118, uint32_t(2)); }); });
(void)({ const Value t51119 = c2_28715; ({ const Value t51120[] = {x_28754, Value((num(y_28755) - (6.4 * m3_28736)))}; invoke(t51119, NM(326), SITE(32191), t51120, uint32_t(2)); }); });
(void)({ const Value t51121 = c2_28715; ({ const Value t51122[] = {Value((num(x_28754) - (1.7 * m3_28736))), Value((num(y_28755) - (9.6 * m3_28736)))}; invoke(t51121, NM(276), SITE(32192), t51122, uint32_t(2)); }); });
(void)({ const Value t51123 = c2_28715; ({ const Value t51124[] = {Value((num(x_28754) - (1.5 * m3_28736))), Value((num(y_28755) - (9.7 * m3_28736)))}; invoke(t51123, NM(276), SITE(32193), t51124, uint32_t(2)); }); });
(void)({ const Value t51125 = c2_28715; ({ const Value t51126[] = {add(x_28754, Value((0.1 * m3_28736))), Value((num(y_28755) - (6.8 * m3_28736)))}; invoke(t51125, NM(276), SITE(32194), t51126, uint32_t(2)); }); });
(void)({ const Value t51127 = c2_28715; ({ const Value t51128[] = {x_28754, Value((num(y_28755) - (6.9 * m3_28736)))}; invoke(t51127, NM(326), SITE(32195), t51128, uint32_t(2)); }); });
(void)({ const Value t51129 = c2_28715; ({ const Value t51130[] = {add(x_28754, Value((1.6 * m3_28736))), Value((num(y_28755) - (10.0 * m3_28736)))}; invoke(t51129, NM(276), SITE(32196), t51130, uint32_t(2)); }); });
(void)({ const Value t51131 = c2_28715; ({ const Value t51132[] = {add(x_28754, Value((1.8 * m3_28736))), Value((num(y_28755) - (9.9 * m3_28736)))}; invoke(t51131, NM(276), SITE(32197), t51132, uint32_t(2)); }); });
(void)({ const Value t51133 = c2_28715; ({ const Value t51134[] = {add(x_28754, Value((0.1 * m3_28736))), Value((num(y_28755) - (6.3 * m3_28736)))}; invoke(t51133, NM(276), SITE(32198), t51134, uint32_t(2)); }); });
}
}
(void)({ const Value t51135 = stem2_28746; set(c2_28715, NM(27), t51135, SITE(32199)); t51135; });
(void)({ const Value t51136 = c2_28715; invoke(t51136, NM(204), SITE(32200), nullptr, uint32_t(0)); });
(void)({ const Value t51137 = c2_28715; invoke(t51137, NM(119), SITE(32201), nullptr, uint32_t(0)); });
for (Walk t51138(crowns2_28740); t51138.next();) { const Value t51139 = listOf(t51138.now()); Value x_28757 = element(t51139, 0.0); Value y_28758 = element(t51139, 1.0); Value t_28759 = element(t51139, 2.0); Value i_28760 = element(t51139, 3.0);
{ double e_28761 = 0.0;
for (; (e_28761 < 5.0); (e_28761 = (e_28761 + 1.0))) {
{
Value px3_28762 = ({ Value t51142 = add(x_28757, Value((((e_28761 - 2.0) * 1.7) * m3_28736))); add(t51142, Value(((0.8 * m3_28736) * (num(({ const Value t51141[] = {sd_28723, i_28760, Value(e_28761)}; call(G.hash_268, undefined, t51141, uint32_t(3)); })) - 0.5)))); }); double py2_28763 = (num(y_28758) - ((({ double t51144 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28761 - 2.0)) / 2.0)))); (t51144 + (0.8 * num(({ const Value t51143[] = {sd_28723, i_28760, Value(e_28761), Value(3.0)}; call(G.hash_268, undefined, t51143, uint32_t(4)); })))); }) * m3_28736) * num(t_28759))); double w_28764 = ((1.7 + (0.5 * num(({ const Value t51145[] = {sd_28723, i_28760, Value(e_28761), Value(5.0)}; call(G.hash_268, undefined, t51145, uint32_t(4)); })))) * m3_28736);
(void)({ const Value t51146 = c2_28715; ({ const Value t51147[] = {add(px3_28762, Value(w_28764)), Value(py2_28763)}; invoke(t51146, NM(326), SITE(32202), t51147, uint32_t(2)); }); });
(void)({ const Value t51148 = c2_28715; ({ const Value t51149[] = {px3_28762, Value(py2_28763), Value(w_28764), Value((1.45 * m3_28736)), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t51148, NM(324), SITE(32203), t51149, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51150 = leaf4_28745; set(c2_28715, NM(27), t51150, SITE(32204)); t51150; });
(void)({ const Value t51151 = c2_28715; invoke(t51151, NM(204), SITE(32205), nullptr, uint32_t(0)); });
if (less(z_28708, Value(150.0), 0)) {
{
(void)({ const Value t51152 = c2_28715; invoke(t51152, NM(119), SITE(32206), nullptr, uint32_t(0)); });
for (Walk t51153(crowns2_28740); t51153.next();) { const Value t51154 = listOf(t51153.now()); Value x_28765 = element(t51154, 0.0); Value y_28766 = element(t51154, 1.0); Value t_28767 = element(t51154, 2.0); Value i_28768 = element(t51154, 3.0);
{ double e_28769 = 0.0;
for (; (e_28769 < 5.0); (e_28769 = (e_28769 + 1.0))) {
{
Value px3_28770 = ({ Value t51157 = add(x_28765, Value((((e_28769 - 2.0) * 1.7) * m3_28736))); add(t51157, Value(((0.8 * m3_28736) * (num(({ const Value t51156[] = {sd_28723, i_28768, Value(e_28769)}; call(G.hash_268, undefined, t51156, uint32_t(3)); })) - 0.5)))); }); double py2_28771 = (num(y_28766) - ((({ double t51159 = (10.6 + (1.5 * (1.0 - (std::fabs((e_28769 - 2.0)) / 2.0)))); (t51159 + (0.8 * num(({ const Value t51158[] = {sd_28723, i_28768, Value(e_28769), Value(3.0)}; call(G.hash_268, undefined, t51158, uint32_t(4)); })))); }) * m3_28736) * num(t_28767))); double w_28772 = ((1.7 + (0.5 * num(({ const Value t51160[] = {sd_28723, i_28768, Value(e_28769), Value(5.0)}; call(G.hash_268, undefined, t51160, uint32_t(4)); })))) * m3_28736);
(void)({ const Value t51161 = c2_28715; ({ const Value t51162[] = {Value((num(px3_28770) - (w_28772 * 0.7))), Value((py2_28771 - (1.03 * m3_28736)))}; invoke(t51161, NM(326), SITE(32207), t51162, uint32_t(2)); }); });
(void)({ const Value t51163 = c2_28715; ({ const Value t51164[] = {px3_28770, Value(py2_28771), Value(w_28772), Value((1.45 * m3_28736)), Value(0.0), Value((M_PI * 1.25)), Value((M_PI * 1.75))}; invoke(t51163, NM(324), SITE(32208), t51164, uint32_t(7)); }); });
}
} }
}
(void)({ const Value t51166 = ({ const Value t51165[] = {get(K2_28707, NM(49), SITE(32209)), Value(0.3)}; call(css12_28717, undefined, t51165, uint32_t(2)); }); set(c2_28715, NM(289), t51166, SITE(32210)); t51166; });
(void)({ const double t51167 = 0.7; set(c2_28715, NM(290), Value(t51167), SITE(32211)); t51167; });
(void)({ const Value t51168 = c2_28715; invoke(t51168, NM(291), SITE(32212), nullptr, uint32_t(0)); });
}
}
if (equal(z_28708, Value(68.0))) {
{
(void)({ const Value t51169 = c2_28715; invoke(t51169, NM(119), SITE(32213), nullptr, uint32_t(0)); });
for (Walk t51170(cups2_28743); t51170.next();) { const Value t51171 = listOf(t51170.now()); Value x_28773 = element(t51171, 0.0); Value y_28774 = element(t51171, 1.0);
(void)({ const Value t51172 = c2_28715; ({ const Value t51173[] = {add(x_28773, Value((0.1 * m3_28736))), Value((num(y_28774) - (1.35 * m3_28736))), Value((0.26 * m3_28736)), Value((0.2 * m3_28736))}; invoke(t51172, NM(120), SITE(32214), t51173, uint32_t(4)); }); });
}
(void)({ const Value t51177 = ({ const Value t51174[] = {({ const Value t51175 = L5_28716; ({ const Value t51176[] = {listed({Value(214.0), Value(208.0), Value(192.0)})}; invoke(t51175, NM(193), SITE(32215), t51176, uint32_t(1)); }); }), Value(0.9)}; call(css12_28717, undefined, t51174, uint32_t(2)); }); set(c2_28715, NM(27), t51177, SITE(32216)); t51177; });
(void)({ const Value t51178 = c2_28715; invoke(t51178, NM(204), SITE(32217), nullptr, uint32_t(0)); });
(void)({ const Value t51179 = c2_28715; invoke(t51179, NM(119), SITE(32218), nullptr, uint32_t(0)); });
for (Walk t51180(cups2_28743); t51180.next();) { const Value t51181 = listOf(t51180.now()); Value x_28775 = element(t51181, 0.0); Value y_28776 = element(t51181, 1.0);
{
(void)({ const Value t51182 = c2_28715; ({ const Value t51183[] = {Value((num(x_28775) - (0.14 * m3_28736))), Value((num(y_28776) - (1.9 * m3_28736)))}; invoke(t51182, NM(326), SITE(32219), t51183, uint32_t(2)); }); });
(void)({ const Value t51184 = c2_28715; ({ const Value t51185[] = {add(x_28775, Value((0.14 * m3_28736))), Value((num(y_28776) - (1.4 * m3_28736)))}; invoke(t51184, NM(276), SITE(32220), t51185, uint32_t(2)); }); });
}
}
(void)({ const Value t51189 = ({ const Value t51186[] = {({ const Value t51187 = L5_28716; ({ const Value t51188[] = {listed({Value(232.0), Value(224.0), Value(204.0)})}; invoke(t51187, NM(193), SITE(32221), t51188, uint32_t(1)); }); }), Value(0.8)}; call(css12_28717, undefined, t51186, uint32_t(2)); }); set(c2_28715, NM(289), t51189, SITE(32222)); t51189; });
(void)({ const double t51190 = 0.9; set(c2_28715, NM(290), Value(t51190), SITE(32223)); t51190; });
(void)({ const Value t51191 = c2_28715; invoke(t51191, NM(291), SITE(32224), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(lengthOf(palms2_28741, SITE(32225)))) {
{
Value SH3_28777 = get(get(K2_28707, NM(508), SITE(32226)), NM(1701), SITE(32227));
for (Walk t51192(palms2_28741); t51192.next();) { const Value t51193 = listOf(t51192.now()); Value x_28778 = element(t51193, 0.0); Value y_28779 = element(t51193, 1.0); Value t_28780 = element(t51193, 2.0); Value i_28781 = element(t51193, 3.0);
if (truthy(({ const double t51194 = Jmod(num(i_28781), 9.0); !truthy(t51194) ? Value(t51194) : Value((Jmod(num(add(i_28781, Value(double(i32(num(zz_28735)) | i32(0.0))))), 2.0) == 0.0)); }))) {
{
Value g_28782 = element(SH3_28777, Jmod((Jmod(num(i_28781), 6.0) + 6.0), 6.0)); Value q2_28783 = (truthy(({ const bool t51195 = less(z_28708, Value(68.0), 1); !t51195 ? Value(t51195) : get(g_28782, NM(58), SITE(32229)); })) ? get(g_28782, NM(58), SITE(32228)) : g_28782); double H7_28784 = ((10.4 * m3_28736) * num(t_28780));
(void)({ const Value t51196 = c2_28715; invoke(t51196, NM(119), SITE(32230), nullptr, uint32_t(0)); });
(void)({ const Value t51197 = K2_28707; ({ const Value t51198[] = {c2_28715, q2_28783, x_28778, add(y_28779, Value(1.0)), Value(H7_28784)}; invoke(t51197, NM(509), SITE(32231), t51198, uint32_t(5)); }); });
(void)({ const Value t51199 = frondy_28747; set(c2_28715, NM(27), t51199, SITE(32232)); t51199; });
(void)({ const Value t51200 = c2_28715; invoke(t51200, NM(204), SITE(32233), nullptr, uint32_t(0)); });
(void)({ const Value t51202 = ({ const Value t51201[] = {get(K2_28707, NM(49), SITE(32234)), Value((equal(z_28708, Value(68.0)) ? 0.34 : 0.16))}; call(css12_28717, undefined, t51201, uint32_t(2)); }); set(c2_28715, NM(289), t51202, SITE(32235)); t51202; });
(void)({ const double t51203 = 0.6; set(c2_28715, NM(290), Value(t51203), SITE(32236)); t51203; });
(void)({ const Value t51204 = c2_28715; invoke(t51204, NM(291), SITE(32237), nullptr, uint32_t(0)); });
if (truthy(get(g_28782, NM(52), SITE(32238)))) {
{
(void)({ const Value t51205 = c2_28715; invoke(t51205, NM(119), SITE(32239), nullptr, uint32_t(0)); });
(void)({ const Value t51206 = K2_28707; ({ const Value t51207[] = {c2_28715, get(g_28782, NM(52), SITE(32240)), x_28778, add(y_28779, Value(1.0)), Value(H7_28784)}; invoke(t51206, NM(509), SITE(32241), t51207, uint32_t(5)); }); });
(void)({ const Value t51213 = ({ const Value t51208[] = {({ const Value t51209[] = {({ const Value t51210[] = {z_28708, ({ const Value t51211 = L5_28716; ({ const Value t51212[] = {listed({Value(128.0), Value(114.0), Value(92.0)})}; invoke(t51211, NM(193), SITE(32242), t51212, uint32_t(1)); }); })}; call(tone3_28719, undefined, t51210, uint32_t(2)); }), get(L5_28716, NM(104), SITE(32243)), Value((deep4_28744 * 0.6))}; call(mixc18_28718, undefined, t51209, uint32_t(3)); })}; call(css12_28717, undefined, t51208, uint32_t(1)); }); set(c2_28715, NM(27), t51213, SITE(32244)); t51213; });
if (equal(z_28708, Value(68.0))) {
(void)({ const Value t51214 = c2_28715; invoke(t51214, NM(204), SITE(32245), nullptr, uint32_t(0)); });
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
return undefined;
}
// top3 104219
double f3219(Value X_29052, Value PY_29030, Value world_29028, double z_29034, double m3_29035) { Globals& G = *now_; 
return ({ Value t51955 = ({ const Value t51952[] = {({ const Value t51953 = world_29028; ({ const Value t51954[] = {X_29052}; invoke(t51953, NM(42), SITE(32601), t51954, uint32_t(1)); }); }), Value(z_29034)}; call(PY_29030, undefined, t51952, uint32_t(2)); }); (num(t51955) - (G.DECK_3298 * m3_29035)); });
}
// clayhouse 105877
Value f3269(Value K2_29486, Value P15_29487, Value r4_29488, Value mat5_29489, Value i_29490, Value W9_29491, Value X_29492) { Globals& G = *now_; 
if (less(({ const Value t52737[] = {Value(1.0)}; call(r4_29488, undefined, t52737, uint32_t(1)); }), Value(0.9), 1)) {
{
(void)({ Value t52742 = (less(({ const Value t52738[] = {Value(2.0)}; call(r4_29488, undefined, t52738, uint32_t(1)); }), Value(0.5), 0) ? TX(2230) : TX(2178)); Value t52743 = add(X_29492, Value(4.0)); double t52744 = (6.0 + (2.0 * num(({ const Value t52739[] = {Value(3.0)}; call(r4_29488, undefined, t52739, uint32_t(1)); })))); double t52745 = double(i32(num(i_29490)) & i32(15.0)); Value t52746 = ({ 0.0; undefined; }); f3001(K2_29486, t52742, t52743, Value(61.0), Value(t52744), Value(t52745), mat5_29489, t52746, ({ const Value t52740 = P15_29487; ({ const Value t52741[] = {Value(0.0)}; invoke(t52740, NM(485), SITE(33015), t52741, uint32_t(1)); }); })); });
return undefined;
}
}
Value w_29493 = (less(({ const Value t52749[] = {Value(4.0)}; call(r4_29488, undefined, t52749, uint32_t(1)); }), Value(0.6), 0) ? add(W9_29491, Value(0.03)) : Value(({ double t52748 = (num(W9_29491) - 0.6); (t52748 - (1.4 * num(({ const Value t52747[] = {Value(4.0)}; call(r4_29488, undefined, t52747, uint32_t(1)); })))); }))); Value h4_29494 = (truthy(({ const double t52753 = double(i32(num(i_29490)) & i32(1.0)); !truthy(t52753) ? Value(t52753) : Value(less(({ const Value t52752[] = {Value(5.0)}; call(r4_29488, undefined, t52752, uint32_t(1)); }), Value(0.56), 0)); })) ? add(Value(6.4), ({ const Value t52750[] = {Value(6.0)}; call(r4_29488, undefined, t52750, uint32_t(1)); })) : Value((3.6 + (0.7 * num(({ const Value t52751[] = {Value(6.0)}; call(r4_29488, undefined, t52751, uint32_t(1)); })))))); Value Q6_29495 = ({ Obj* t52754 = object(3); copyInto(t52754, P15_29487); t52754->put(NM(481), Value(function(w3270, "X", 1, {P15_29487, w_29493}, 2))); t52754->put(NM(485), get(P15_29487, NM(485), SITE(33016))); Value{t52754}; });
(void)({ Q6_29495; undefined; });
if (less(({ const Value t52755[] = {Value(7.0)}; call(r4_29488, undefined, t52755, uint32_t(1)); }), Value(0.42), 0)) {
{
(void)f3076(K2_29486, P15_29487, Value(function(w3271, "", 1, {r4_29488}, 2)), mat5_29489, i_29490, w_29493, X_29492, TX(2231));
return undefined;
}
}
Value q2_29496 = ({ const Value t52756[] = {K2_29486, ({ const Value t52757 = P15_29487; ({ const Value t52758[] = {Value((num(w_29493) / 2.0))}; invoke(t52757, NM(481), SITE(33017), t52758, uint32_t(1)); }); }), ({ const Value t52759 = P15_29487; ({ const Value t52760[] = {Value(0.0)}; invoke(t52759, NM(485), SITE(33018), t52760, uint32_t(1)); }); }), get(P15_29487, NM(302), SITE(33019)), get(P15_29487, NM(190), SITE(33020))}; call(G.pen5_3198, undefined, t52756, uint32_t(5)); });
(void)({ Value t52763 = ({ Value t52762 = G.MUD_3331; element(t52762, double(i32((num(({ const Value t52761[] = {Value(20.0)}; call(r4_29488, undefined, t52761, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); f3248(K2_29486, q2_29496, mat5_29489, r4_29488, w_29493, h4_29494, t52763, less(get(P15_29487, NM(302), SITE(33021)), Value(3.0), 1)); });
if (less(h4_29494, Value(6.0), 1)) {
{
{ double e_29499 = 0.0;
for (; (e_29499 < 4.0); (e_29499 = (e_29499 + 1.0))) {
{
(void)({ const Value t52765 = q2_29496; ({ const Value t52766[] = {listed({listed({Value(({ double t52768 = (((-num(w_29493)) / 2.0) + 0.5); (t52768 + (({ double t52767 = e_29499; (t52767 * (num(w_29493) - 1.4)); }) / 3.0)); })), Value(0.0)}), listed({Value(({ double t52770 = (((-num(w_29493)) / 2.0) + 0.6); (t52770 + (({ double t52769 = e_29499; (t52769 * (num(w_29493) - 1.4)); }) / 3.0)); })), add(h4_29494, Value(0.9))}), listed({Value(({ double t52772 = (((-num(w_29493)) / 2.0) + 0.9); (t52772 + (({ double t52771 = e_29499; (t52771 * (num(w_29493) - 1.4)); }) / 3.0)); })), add(h4_29494, Value(1.2))}), listed({Value(({ double t52774 = (((-num(w_29493)) / 2.0) + 1.0); (t52774 + (({ double t52773 = e_29499; (t52773 * (num(w_29493) - 1.4)); }) / 3.0)); })), add(h4_29494, Value(0.9))}), listed({Value(({ double t52776 = (((-num(w_29493)) / 2.0) + 1.1); (t52776 + (({ double t52775 = e_29499; (t52775 * (num(w_29493) - 1.4)); }) / 3.0)); })), Value(0.0)})}), ({ const Value t52777[] = {({ const Value t52780 = ({ Value t52779 = G.MUD_3331; element(t52779, double(i32((num(({ const Value t52778[] = {Value(20.0)}; call(r4_29488, undefined, t52778, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t52781[] = {Value(function(w3272, "", 1, {}, 2))}; invoke(t52780, NM(16), SITE(33022), t52781, uint32_t(1)); }); })}; call(mat5_29489, undefined, t52777, uint32_t(1)); }), Value(less(get(P15_29487, NM(302), SITE(33023)), Value(3.0), 1))}; invoke(t52765, NM(487), SITE(33024), t52766, uint32_t(3)); }); });
{ double k_29501 = 0.0;
for (; (k_29501 < 2.0); (k_29501 = (k_29501 + 1.0))) {
(void)({ const Value t52783 = q2_29496; ({ const Value t52784[] = {listed({listed({listed({Value(({ double t52786 = (((-num(w_29493)) / 2.0) + 0.5); (t52786 + (({ double t52785 = e_29499; (t52785 * (num(w_29493) - 1.4)); }) / 3.0)); })), Value((num(h4_29494) * (0.5 + (0.3 * k_29501))))}), listed({Value(({ double t52788 = (((-num(w_29493)) / 2.0) + 1.5); (t52788 + (({ double t52787 = e_29499; (t52787 * (num(w_29493) - 1.4)); }) / 3.0)); })), Value((num(h4_29494) * (0.5 + (0.3 * k_29501))))})})}), ({ const Value t52789[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_29489, undefined, t52789, uint32_t(1)); }), Value(1.3)}; invoke(t52783, NM(210), SITE(33025), t52784, uint32_t(3)); }); });
} }
}
} }
}
}
return undefined;
}
Value w3269(const Call& c) { (void)c;  return Value(f3269(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// oldbridge 109848
Value f3289(Value K2_29679) { Globals& G = *now_; 
const Value t53161 = K2_29679; needObject(t53161); Value c2_29680 = get(t53161, NM(186), SITE(33249)); Value css12_29681 = get(t53161, NM(479), SITE(33250)); Value mixc18_29682 = get(t53161, NM(480), SITE(33251)); Value L5_29683 = get(t53161, NM(207), SITE(33252)); Value PX_29684 = get(t53161, NM(523), SITE(33253)); Value PY_29685 = get(t53161, NM(524), SITE(33254)); Value f3_29686 = get(t53161, NM(116), SITE(33255)); Value dz_29687 = get(t53161, NM(517), SITE(33256)); Value box11_29688 = get(t53161, NM(488), SITE(33257)); Value right3_29689 = get(t53161, NM(526), SITE(33258)); double z_29690 = 104.0; double m3_29691 = (num(f3_29686) / num(add(Value(z_29690), dz_29687))); double deck4_29692 = 4.6; double G23_29693 = 13.0; Value near__29694 = ({ const Value t53162 = get(K2_29679, NM(450), SITE(33259)); ({ const Value t53163[] = {Value(function(w3290, "", 1, {}, 2))}; invoke(t53162, NM(70), SITE(33260), t53163, uint32_t(1)); }); });
if (!truthy(lengthOf(near__29694, SITE(33261)))) {
return undefined;
}
for (Walk t53164(near__29694); t53164.next();) { Value b_29696 = t53164.now();
{
double a0_29697 = ({ Value t53168 = add(get(b_29696, NM(103), SITE(33262)), Value(40.0)); Jmax(num(t53168), (num(({ Value t53167 = get(K2_29679, NM(103), SITE(33263)); add(t53167, Value((({ Value t53166 = get(box11_29688, NM(7), SITE(33264)); (num(t53166) - num(({ const Value t53165[] = {get(K2_29679, NM(103), SITE(33265)), Value(z_29690)}; call(PX_29684, undefined, t53165, uint32_t(2)); }))); }) / m3_29691))); })) - 20.0)); }); double b0_29698 = ({ double t53171 = (num(get(b_29696, NM(101), SITE(33266))) - 40.0); Jmin(t53171, num(add(({ Value t53170 = get(K2_29679, NM(103), SITE(33267)); add(t53170, Value(((num(right3_29689) - num(({ const Value t53169[] = {get(K2_29679, NM(103), SITE(33268)), Value(z_29690)}; call(PX_29684, undefined, t53169, uint32_t(2)); }))) / m3_29691))); }), Value(20.0)))); });
if ((b0_29698 <= a0_29697)) {
continue;
}
Value gone2_29699 = ({ Value t53174 = get(b_29696, NM(103), SITE(33269)); add(t53174, Value(({ Value t53173 = get(b_29696, NM(85), SITE(33270)); (num(t53173) * (0.38 + (0.24 * num(({ const Value t53172[] = {Value(double(i32(num(get(b_29696, NM(103), SITE(33271)))) | i32(0.0))), Value(9.0)}; call(G.hash_268, undefined, t53172, uint32_t(2)); }))))); }))); }); Value col_29701 = ({ const Value t53175 = K2_29679; ({ const Value t53176[] = {Value(z_29690), ({ const Value t53177 = L5_29683; ({ const Value t53178[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t53177, NM(193), SITE(33272), t53178, uint32_t(1)); }); })}; invoke(t53175, NM(372), SITE(33273), t53176, uint32_t(2)); }); }); Value y_29702 = ({ const Value t53179[] = {Value(deck4_29692), Value(z_29690)}; call(PY_29685, undefined, t53179, uint32_t(2)); }); Value y02_29703 = ({ const Value t53180[] = {Value(0.0), Value(z_29690)}; call(PY_29685, undefined, t53180, uint32_t(2)); });
(void)({ const Value t53181 = c2_29680; invoke(t53181, NM(119), SITE(33274), nullptr, uint32_t(0)); });
{ double i_29705 = std::floor((a0_29697 / G23_29693));
for (; (i_29705 <= (b0_29698 / G23_29693)); (i_29705 = (i_29705 + 1.0))) {
{
double X_29706 = (i_29705 * G23_29693);
if ((less(Value(X_29706), add(get(b_29696, NM(103), SITE(33275)), Value(40.0)), 0) || (X_29706 > (num(get(b_29696, NM(101), SITE(33276))) - 40.0)))) {
continue;
}
Value x_29707 = ({ const Value t53183[] = {Value(X_29706), Value(z_29690)}; call(PX_29684, undefined, t53183, uint32_t(2)); }); double w_29708 = (1.5 * m3_29691);
if (!f3291(X_29706, gone2_29699, G23_29693)) {
(void)({ const Value t53184 = c2_29680; ({ const Value t53185[] = {Value((num(x_29707) - (w_29708 / 2.0))), add(y_29702, Value((0.9 * m3_29691))), Value(w_29708), Value(((num(y02_29703) - num(y_29702)) - (0.9 * m3_29691)))}; invoke(t53184, NM(120), SITE(33277), t53185, uint32_t(4)); }); });
} else {
(void)({ const Value t53186 = c2_29680; ({ const Value t53187[] = {Value((num(x_29707) - (w_29708 / 2.0))), add(y_29702, Value((2.6 * m3_29691))), Value(w_29708), Value(((num(y02_29703) - num(y_29702)) - (2.6 * m3_29691)))}; invoke(t53186, NM(120), SITE(33278), t53187, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t53190 = ({ const Value t53188[] = {({ const Value t53189[] = {col_29701, G.BLACK15_3436, Value(0.22)}; call(mixc18_29682, undefined, t53189, uint32_t(3)); })}; call(css12_29681, undefined, t53188, uint32_t(1)); }); set(c2_29680, NM(27), t53190, SITE(33279)); t53190; });
(void)({ const Value t53191 = c2_29680; invoke(t53191, NM(204), SITE(33280), nullptr, uint32_t(0)); });
(void)({ const Value t53193 = ({ const Value t53192[] = {get(K2_29679, NM(49), SITE(33281)), Value(0.5)}; call(css12_29681, undefined, t53192, uint32_t(2)); }); set(c2_29680, NM(289), t53193, SITE(33282)); t53193; });
(void)({ const double t53194 = 0.8; set(c2_29680, NM(290), Value(t53194), SITE(33283)); t53194; });
(void)({ const Value t53195 = c2_29680; invoke(t53195, NM(291), SITE(33284), nullptr, uint32_t(0)); });
(void)({ const Value t53196 = c2_29680; invoke(t53196, NM(119), SITE(33285), nullptr, uint32_t(0)); });
for (Walk t53197(listed({listed({Value(a0_29697), Value(Jmin(b0_29698, (num(gone2_29699) - (G23_29693 * 1.5))))}), listed({Value(Jmax(a0_29697, num(add(gone2_29699, Value((G23_29693 * 1.5)))))), Value(b0_29698)})})); t53197.next();) { const Value t53198 = listOf(t53197.now()); Value p_29709 = element(t53198, 0.0); Value q2_29710 = element(t53198, 1.0);
if (less(q2_29710, p_29709, 1)) {
(void)({ const Value t53199 = c2_29680; ({ const Value t53200[] = {({ const Value t53201[] = {p_29709, Value(z_29690)}; call(PX_29684, undefined, t53201, uint32_t(2)); }), y_29702, Value(((num(q2_29710) - num(p_29709)) * m3_29691)), Value((1.0 * m3_29691))}; invoke(t53199, NM(120), SITE(33286), t53200, uint32_t(4)); }); });
}
}
(void)({ const Value t53203 = ({ const Value t53202[] = {col_29701}; call(css12_29681, undefined, t53202, uint32_t(1)); }); set(c2_29680, NM(27), t53203, SITE(33287)); t53203; });
(void)({ const Value t53204 = c2_29680; invoke(t53204, NM(204), SITE(33288), nullptr, uint32_t(0)); });
(void)({ const Value t53205 = c2_29680; invoke(t53205, NM(291), SITE(33289), nullptr, uint32_t(0)); });
(void)({ const Value t53206 = c2_29680; invoke(t53206, NM(119), SITE(33290), nullptr, uint32_t(0)); });
{ double i_29711 = std::floor((a0_29697 / 6.5));
for (; (i_29711 <= (b0_29698 / 6.5)); (i_29711 = (i_29711 + 1.0))) {
{
double X_29712 = (i_29711 * 6.5);
if ((((f3291(X_29712, gone2_29699, G23_29693) || f3291((X_29712 + 6.5), gone2_29699, G23_29693)) || less(Value(X_29712), add(get(b_29696, NM(103), SITE(33291)), Value(40.0)), 0)) || (X_29712 > (num(get(b_29696, NM(101), SITE(33292))) - 46.0)))) {
continue;
}
Value x_29713 = ({ const Value t53208[] = {Value(X_29712), Value(z_29690)}; call(PX_29684, undefined, t53208, uint32_t(2)); }); Value x2_29714 = ({ const Value t53209[] = {Value((X_29712 + 6.5)), Value(z_29690)}; call(PX_29684, undefined, t53209, uint32_t(2)); });
(void)({ const Value t53210 = c2_29680; ({ const Value t53211[] = {x_29713, y_29702}; invoke(t53210, NM(326), SITE(33293), t53211, uint32_t(2)); }); });
(void)({ const Value t53212 = c2_29680; ({ const Value t53213[] = {x_29713, Value((num(y_29702) - (1.1 * m3_29691)))}; invoke(t53212, NM(276), SITE(33294), t53213, uint32_t(2)); }); });
(void)({ const Value t53214 = c2_29680; ({ const Value t53215[] = {x_29713, Value((num(y_29702) - (1.0 * m3_29691)))}; invoke(t53214, NM(326), SITE(33295), t53215, uint32_t(2)); }); });
(void)({ const Value t53216 = c2_29680; ({ const Value t53217[] = {x2_29714, Value((num(y_29702) - (1.0 * m3_29691)))}; invoke(t53216, NM(276), SITE(33296), t53217, uint32_t(2)); }); });
(void)({ const Value t53218 = c2_29680; ({ const Value t53219[] = {x_29713, Value((num(y_29702) - (0.55 * m3_29691)))}; invoke(t53218, NM(326), SITE(33297), t53219, uint32_t(2)); }); });
(void)({ const Value t53220 = c2_29680; ({ const Value t53221[] = {x2_29714, Value((num(y_29702) - (0.55 * m3_29691)))}; invoke(t53220, NM(276), SITE(33298), t53221, uint32_t(2)); }); });
}
} }
(void)({ const Value t53226 = ({ const Value t53222[] = {({ const Value t53223[] = {({ const Value t53224 = L5_29683; ({ const Value t53225[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t53224, NM(193), SITE(33299), t53225, uint32_t(1)); }); }), get(L5_29683, NM(49), SITE(33300)), Value(0.3)}; call(mixc18_29682, undefined, t53223, uint32_t(3)); }), Value(0.75)}; call(css12_29681, undefined, t53222, uint32_t(2)); }); set(c2_29680, NM(289), t53226, SITE(33301)); t53226; });
(void)({ const double t53227 = 0.9; set(c2_29680, NM(290), Value(t53227), SITE(33302)); t53227; });
(void)({ const Value t53228 = c2_29680; invoke(t53228, NM(291), SITE(33303), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// grass 109990
Value f3301(Value K2_29823, Value n3_29824, Value z_29825, Value i0_29826, Value N8_29827, Value x02_29828, Value dx_29829, Value SP_29830, Value Y_29831) { Globals& G = *now_; 
const Value t53409 = K2_29823; needObject(t53409); Value c2_29832 = get(t53409, NM(186), SITE(33442)); Value css12_29833 = get(t53409, NM(479), SITE(33443)); Value L5_29834 = get(t53409, NM(207), SITE(33444)); Value world_29835 = get(t53409, NM(515), SITE(33445)); Value PX_29836 = get(t53409, NM(523), SITE(33446)); Value PY_29837 = get(t53409, NM(524), SITE(33447)); Value land3_29838 = get(t53409, NM(104), SITE(33448)); Value G23_29839 = element(G.BLADES_3472, z_29825); double m3_29840 = ({ Value t53410 = get(K2_29823, NM(116), SITE(33449)); (num(t53410) / num(add(z_29825, get(K2_29823, NM(517), SITE(33450))))); }); double a2_29841 = std::floor(((num(i0_29826) * num(dx_29829)) / num(G23_29839))); double b_29842 = std::ceil(((num(add(i0_29826, N8_29827)) * num(dx_29829)) / num(G23_29839))); double deep4_29843 = ({ Value t53413 = ({ const Value t53411[] = {Value(0.0), Value((num(z_29825) * 0.7))}; call(PY_29837, undefined, t53411, uint32_t(2)); }); (num(t53413) - num(({ const Value t53412[] = {Value(0.0), z_29825}; call(PY_29837, undefined, t53412, uint32_t(2)); }))); }); double wind_29844 = ({ double t53414 = (std::sin((num(get(K2_29823, NM(507), SITE(33451))) * 0.9)) * 0.06); (t53414 + ((0.05 * num(get(get(K2_29823, NM(504), SITE(33452)), NM(505), SITE(33453)))) / 10.0)); });
for (Walk t53415(listed({Value(0.0), Value(1.0)})); t53415.next();) { Value two11_29845 = t53415.now();
{
(void)({ const Value t53416 = c2_29832; invoke(t53416, NM(119), SITE(33454), nullptr, uint32_t(0)); });
{ double i_29846 = a2_29841;
for (; (i_29846 <= b_29842); (i_29846 = (i_29846 + 1.0))) {
{
if (!equal(Value(double(i32(i_29846) & i32(1.0))), two11_29845)) {
continue;
}
Value r4_29847 = ({ const Value t53418[] = {get(world_29835, NM(516), SITE(33455)), add(Value(1720.0), n3_29824), Value(i_29846)}; call(G.hash_268, undefined, t53418, uint32_t(3)); }); double X_29848 = (num(add(Value(i_29846), r4_29847)) * num(G23_29839));
if ((({ Value t53420 = ({ const Value t53419[] = {get(world_29835, NM(516), SITE(33456)), add(Value(1724.0), n3_29824), Value((X_29848 / (num(G23_29839) * 9.0)))}; call(G.noise_269, undefined, t53419, uint32_t(3)); }); less(t53420, Value(((num(r4_29847) * 1.1) - 0.5)), 0); }) || less(({ const Value t53421[] = {K2_29823, Value(X_29848), TX(2239)}; call(G.share5_3469, undefined, t53421, uint32_t(3)); }), r4_29847, 0))) {
continue;
}
Value h0_29849 = ({ Value t53424 = get(element(get(land3_29838, NM(871), SITE(33457)), n3_29824), NM(140), SITE(33458)); element(t53424, ({ const Value t53422 = land3_29838; ({ const Value t53423[] = {n3_29824, get(K2_29823, NM(116), SITE(33459)), Value(Jround((X_29848 / num(dx_29829))))}; invoke(t53422, NM(1502), SITE(33460), t53423, uint32_t(3)); }); })); }); Value lev_29850 = ({ const Value t53429 = ({ Value t53426; t53426 = ({ const Value t53428 = get(({ Value t53427 = get(K2_29823, NM(619), SITE(33461)); element(t53427, get(K2_29823, NM(620), SITE(33462))); }), NM(676), SITE(33463)); if (t53428.none()) goto L53425; get(t53428, NM(677), SITE(33464)); }); L53425: t53426; }); truthy(t53429) ? t53429 : Value(0.0); });
if (less(h0_29849, add(lev_29850, Value(0.1)), 0)) {
continue;
}
Value x_29851 = ({ const Value t53430[] = {Value(X_29848), z_29825}; call(PX_29836, undefined, t53430, uint32_t(2)); }); Value y_29852 = ({ Value t53433 = ({ const Value t53431[] = {h0_29849, z_29825}; call(PY_29837, undefined, t53431, uint32_t(2)); }); add(t53433, Value(((deep4_29843 * Jpow(num(({ const Value t53432[] = {Value(i_29846), Value(5.0), n3_29824}; call(G.hash_268, undefined, t53432, uint32_t(3)); })), 1.3)) * 0.8))); }); double T6_29853 = ({ double t53435 = ((0.55 + (1.1 * num(({ const Value t53434[] = {Value(i_29846), Value(3.0), n3_29824}; call(G.hash_268, undefined, t53434, uint32_t(3)); })))) * m3_29840); (t53435 * (less(z_29825, Value(200.0), 1) ? 1.4 : 1.0)); });
(void)({ const Value t53436 = c2_29832; ({ const Value t53437[] = {x_29851, y_29852}; invoke(t53436, NM(326), SITE(33465), t53437, uint32_t(2)); }); });
(void)({ const Value t53438 = c2_29832; ({ const Value t53439[] = {add(x_29851, Value((T6_29853 * ((wind_29844 * 3.0) + (0.5 * (num(({ const Value t53440[] = {Value(i_29846), Value(7.0), n3_29824}; call(G.hash_268, undefined, t53440, uint32_t(3)); })) - 0.5)))))), Value((num(y_29852) - T6_29853))}; invoke(t53438, NM(276), SITE(33466), t53439, uint32_t(2)); }); });
if (less(z_29825, Value(200.0), 0)) {
{
(void)({ const Value t53441 = c2_29832; ({ const Value t53442[] = {add(x_29851, Value(1.5)), y_29852}; invoke(t53441, NM(326), SITE(33467), t53442, uint32_t(2)); }); });
(void)({ const Value t53443 = c2_29832; ({ const Value t53444[] = {({ Value t53446 = add(x_29851, Value(1.5)); add(t53446, Value((T6_29853 * ((wind_29844 * 3.0) + (0.7 * (num(({ const Value t53445[] = {Value(i_29846), Value(8.0), n3_29824}; call(G.hash_268, undefined, t53445, uint32_t(3)); })) - 0.5)))))); }), Value((num(y_29852) - (T6_29853 * 0.7)))}; invoke(t53443, NM(276), SITE(33468), t53444, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t53456 = ({ const Value t53447[] = {(truthy(two11_29845) ? ({ const Value t53448 = K2_29823; ({ const Value t53449[] = {z_29825, ({ const Value t53450 = L5_29834; ({ const Value t53451[] = {listed({Value(186.0), Value(176.0), Value(108.0)})}; invoke(t53450, NM(193), SITE(33469), t53451, uint32_t(1)); }); })}; invoke(t53448, NM(372), SITE(33470), t53449, uint32_t(2)); }); }) : ({ const Value t53452 = K2_29823; ({ const Value t53453[] = {z_29825, ({ const Value t53454 = L5_29834; ({ const Value t53455[] = {listed({Value(105.0), Value(104.0), Value(68.0)})}; invoke(t53454, NM(193), SITE(33471), t53455, uint32_t(1)); }); })}; invoke(t53452, NM(372), SITE(33472), t53453, uint32_t(2)); }); })), Value(0.8)}; call(css12_29833, undefined, t53447, uint32_t(2)); }); set(c2_29832, NM(289), t53456, SITE(33473)); t53456; });
(void)({ const double t53457 = 0.9; set(c2_29832, NM(290), Value(t53457), SITE(33474)); t53457; });
(void)({ const Value t53458 = c2_29832; invoke(t53458, NM(291), SITE(33475), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pussy 117437
Value f3468(Value K2_31243, Value x_31244, double y_31245, double m3_31246, Value id_31247) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_2038, NM(1735), SITE(35400)))) {
(void)({ Value t56667 = get(K2_31243, NM(186), SITE(35401)); f1173(t56667, TX(1370), x_31244, Value(y_31245), Value(m3_31246), made(SHAPE(559), {Value((truthy(Jmod(num(id_31247), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t56663 = K2_31243; ({ const Value t56664[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t56663, NM(479), SITE(35402), t56664, uint32_t(2)); }); }), add(Value((num(get(K2_31243, NM(507), SITE(35403))) * 2.0)), id_31247), get(K2_31243, NM(507), SITE(35404)), ({ Value t56665 = listed({TX(2307), TX(2308), TX(1491), TX(2309)}); element(t56665, Jmod(num(id_31247), 4.0)); }), ({ Value t56666 = listed({TX(2310), TX(2311), TX(2312), TX(2313)}); element(t56666, Jmod(num(id_31247), 4.0)); })})); });
}
return undefined;
}
// function 117591
Value w3480(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31309 = c.fn->held_()[0]; const Value z_31330 = c.fn->held_()[1]; Box* i_31335 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31336 = c[0]; 
return ({ const Value t56917[] = {get(Q6_31309, NM(516), SITE(35558)), ({ Value t56918 = add(Value(7400.0), n3_31336); add(t56918, Value((double(i32(num(z_31330)) | i32(0.0)) * 3.0))); }), i_31335->v}; call(G.hash_268, undefined, t56917, uint32_t(3)); });
}
// P15 118039
Value f3547(Value q2_31651, Value mixc18_31632, Value L5_31630) { 
return ({ const Value t57783[] = {({ const Value t57784 = L5_31630; ({ const Value t57785[] = {q2_31651}; invoke(t57784, NM(193), SITE(36004), t57785, uint32_t(1)); }); }), get(L5_31630, NM(104), SITE(36005)), Value(0.12)}; call(mixc18_31632, undefined, t57783, uint32_t(3)); });
}
// F6 118039
Value f3548(double z_31652, Value q2_31653, double u_31654, Value mixc18_31632, Value fog_31644, Value L5_31630) { 
return ({ const Value t57786[] = {f3547(q2_31653, mixc18_31632, L5_31630), fog_31644, Value(u_31654)}; call(mixc18_31632, undefined, t57786, uint32_t(3)); });
}
// X 118606
Value f3595(Value p_32021, Value K2_31991) { 
return ({ const Value t58770 = K2_31991; ({ const Value t58771[] = {element(p_32021, 0.0), element(p_32021, 1.0)}; invoke(t58770, NM(523), SITE(36624), t58771, uint32_t(2)); }); });
}
// census 118760
Value f3618(Value w_32137, Value Q6_32138, Value a2_32139, Value b_32140, Value rec_32141, Value st6_32142) { Globals& G = *now_; if (missing(st6_32142)) st6_32142 = Value(object()); 
double mid6_32143 = (num(add(a2_32139, b_32140)) / 2.0); Value K2_32144 = ({ Obj* t58915 = object(25); t58915->put(NM(1728), rec_32141); t58915->put(NM(515), w_32137); t58915->put(NM(103), Value(mid6_32143)); t58915->put(NM(613), a2_32139); t58915->put(NM(614), b_32140); t58915->put(NM(488), made(SHAPE(33), {a2_32139, Value((-1000000.0))})); t58915->put(NM(526), b_32140); t58915->put(NM(521), Value(0.0)); t58915->put(NM(872), Value(0.0)); t58915->put(NM(116), Value(1.0)); t58915->put(NM(517), Value(0.0)); t58915->put(NM(873), Value(0.0)); t58915->put(NM(523), Value(function(w3619, "PX", 1, {}, 2))); t58915->put(NM(524), Value(function(w3620, "PY", 1, {}, 2))); t58915->put(NM(604), Value(function(w3621, "span", 2, {a2_32139, b_32140}, 2))); t58915->put(NM(186), G.NOTHING_3748); t58915->put(NM(479), Value(function(w3622, "css", 0, {}, 2))); t58915->put(NM(480), Value(function(w3623, "mixc", 1, {}, 2))); t58915->put(NM(49), listed({Value(0.0), Value(0.0), Value(0.0)})); t58915->put(NM(618), Value(0.0)); t58915->put(NM(633), Value(13.0)); t58915->put(NM(507), Value(20.0)); t58915->put(NM(450), Value(array())); t58915->put(NM(207), made(SHAPE(581), {Value(function(w3624, "paint", 1, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.0), Value(1.0), Value(0.0), Value(0.0)})); copyInto(t58915, st6_32142); Value{t58915}; });
if (truthy(get(Q6_32138, NM(566), SITE(36748)))) {
(void)f3544(K2_32144, Q6_32138);
} else {
(void)({ Value t58916 = get(Q6_32138, NM(57), SITE(36749)); f3601(K2_32144, Q6_32138, t58916, Value(1000000000.0), Value(0.0), Value(function(w3625, "", 1, {}, 2))); });
}
if (!truthy(get(st6_32142, NM(158), SITE(36750)))) {
(void)f3476(K2_32144, Q6_32138);
}
return undefined;
}
// function 119160
Value w3655(const Call& c) { (void)c;   const Value c2_32372 = c.fn->held_()[0];  Value p_32421 = c[0]; Value i_32422 = c[1]; 
return ({ const Value t59405 = c2_32372; const Value t59406 = element(t59405, (truthy(i_32422) ? TX(257) : TX(258))); ({ const Value t59407[] = {element(p_32421, 0.0), element(p_32421, 1.0)}; call(t59406, t59405, t59407, uint32_t(2)); }); });
}
// function 119728
Value w3676(const Call& c) { (void)c;   const Value K2_32627 = c.fn->held_()[0]; const Value w_32636 = c.fn->held_()[1];   
return f3688(K2_32627, w_32636);
}
// y 122594
double f3769(double h4_33318, Value base11_33301, double u_33298) { 
return (num(base11_33301) - ((h4_33318 / 1000.0) * u_33298));
}
// function 123026
Value w3811(const Call& c) { (void)c;   const double G23_33649 = num(c.fn->held_()[0]); const Value s2_33660 = c.fn->held_()[1];  Value p_33673 = c[0]; Value q2_33674 = c[1]; 
return Value(({ double t62054 = std::fabs(((num(add(q2_33674, Value(0.5))) * G23_33649) - num(s2_33660))); (t62054 - std::fabs(((num(add(p_33673, Value(0.5))) * G23_33649) - num(s2_33660)))); }));
}
// seen4 123168
Value f3817(double a2_33702, double b_33703, Value K2_33685, double L0_33692, double nb_33693, Value hide_33694) { Globals& G = *now_; 
if (truthy(get(K2_33685, NM(634), SITE(38724)))) {
return Value(100000.0);
}
Value t_33704 = Value((-100000.0));
{ Value q2_33705 = ({ const Value t62155[] = {Value(std::floor(((a2_33702 - L0_33692) / G.BIN2_4001))), Value(0.0), Value((nb_33693 - 1.0))}; call(G.clamp4_264, undefined, t62155, uint32_t(3)); });
for (; ({ Value t62157 = q2_33705; less(t62157, ({ const Value t62156[] = {Value(std::floor(((b_33703 - L0_33692) / G.BIN2_4001))), Value(0.0), Value((nb_33693 - 1.0))}; call(G.clamp4_264, undefined, t62156, uint32_t(3)); }), 2); }); (q2_33705 = Value((num(q2_33705) + 1.0)))) {
if (({ Value t62158 = element(hide_33694, q2_33705); less(t62158, t_33704, 1); })) {
(void)(t_33704 = element(hide_33694, q2_33705));
}
} }
return t_33704;
}
// r4 124433
Value f3954(double n3_34658, double s2_34649) { Globals& G = *now_; 
return ({ const Value t64568[] = {Value(s2_34649), Value(n3_34658), Value(65.0)}; call(G.hash_268, undefined, t64568, uint32_t(3)); });
}
// f3 127510
Value f4037(Value q2_35404, double d_35405, Value K2_35388) { Globals& G = *now_; if (missing(d_35405)) d_35405 = 0.3; 
return ({ const Value t66771 = K2_35388; ({ const Value t66772[] = {({ const Value t66773 = K2_35388; ({ const Value t66774[] = {({ const Value t66775 = get(K2_35388, NM(207), SITE(40998)); ({ const Value t66776[] = {q2_35404}; invoke(t66775, NM(193), SITE(40999), t66776, uint32_t(1)); }); }), G.BLACK21_3911, Value(d_35405)}; invoke(t66773, NM(480), SITE(41000), t66774, uint32_t(3)); }); })}; invoke(t66771, NM(479), SITE(41001), t66772, uint32_t(1)); }); });
}
// R6 129740
Value f4096(Value p_35886, Value o_35887, Value y_35888, Value at__35874) { 
return ({ const Value t67436[] = {p_35886, o_35887, add(get(p_35886, NM(552), SITE(41344)), y_35888)}; call(at__35874, undefined, t67436, uint32_t(3)); });
}
Value w4096(const Call& c) { (void)c; const Value at__35874 = c.fn->held_()[0]; return Value(f4096(c[0], c[1], c[2], at__35874)); }
// function 129783
Value w4103(const Call& c) { (void)c;   const Value p_35942 = c.fn->held_()[0]; const Value sc_35934 = c.fn->held_()[1]; const Value s2_35939 = c.fn->held_()[2];  Value side8_35959 = c[0]; 
Value o_35960 = (less(side8_35959, Value(0.0), 0) ? get(p_35942, NM(768), SITE(41357)) : get(p_35942, NM(770), SITE(41358)));
return ({ const Value t67474 = sc_35934; ({ const Value t67475[] = {p_35942, side8_35959, o_35960, s2_35939}; invoke(t67474, NM(775), SITE(41359), t67475, uint32_t(4)); }); });
}
// function 130190
Value w4176(const Call& c) { (void)c;   const Value S44_36326 = c.fn->held_()[0];  Value e_36348 = c[0]; Value i_36349 = c[1]; 
return element(S44_36326, i_36349);
}
// under7 130217
Value f4193(Value sc_36378, Value L5_36379, Value l_36380, Value o_36381) { 
Value W9_36382 = Value(function(w4194, "W9", 1, {o_36381}, 2));
if ((({ Value t68286 = get(get(element(l_36380, 0.0), NM(1204), SITE(42073)), NM(675), SITE(42074)); Value t68287 = get(get(element(l_36380, 1.0), NM(1204), SITE(42075)), NM(675), SITE(42076)); Value t68288 = get(get(element(l_36380, 2.0), NM(1204), SITE(42077)), NM(675), SITE(42078)); Jmax(Jmax(Jmax(num(t68286), num(t68287)), num(t68288)), num(get(get(element(l_36380, 3.0), NM(1204), SITE(42079)), NM(675), SITE(42080)))); }) > 0.8)) {
(void)f4189(sc_36378, L5_36379, l_36380, o_36381, W9_36382, undefined);
} else {
(void)({ Value t68289 = Value(function(w4195, "", 1, {sc_36378}, 2)); Value t68290 = Value(function(w4196, "", 1, {sc_36378}, 2)); f4142(L5_36379, l_36380, 0.0, t68289, W9_36382, t68290, Value(function(w4197, "", 1, {}, 2))); });
}
return undefined;
}
// function 130623
Value w4264(const Call& c) { (void)c;     Value i_36992 = c[0]; 
return (equal(get(i_36992, NM(83), SITE(42776)), TX(592)) ? Value((num(get(i_36992, NM(103), SITE(42770))) - 45.0)) : (equal(get(i_36992, NM(83), SITE(42775)), TX(61)) ? Value((num(get(i_36992, NM(103), SITE(42771))) - 130.0)) : (equal(get(i_36992, NM(83), SITE(42774)), TX(595)) ? Value((num(get(i_36992, NM(103), SITE(42772))) - 20.0)) : get(i_36992, NM(103), SITE(42773)))));
}
// wall3 131546
Value w4364(const Call& c) { (void)c;     Value T6_37727 = c[0]; Value L5_37728 = c[1]; Value i_37729 = c[2]; Value tar5_37730 = c[3]; const Value t70428 = listOf(c[4]); Value b0_37731 = element(t70428, 0.0); Value b1_37732 = element(t70428, 1.0); 
const Value t70429 = T6_37727; needObject(t70429); Value a2_37733 = get(t70429, NM(60), SITE(43564)); Value up6_37734 = get(t70429, NM(145), SITE(43565)); Value m3_37735 = get(i_37729, NM(103), SITE(43566)); double H7_37736 = 2.15; Value c2_37737 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4365((-60.0), ((-num(b1_37732)) - 0.3), m3_37735, tar5_37730, i_37729, up6_37734, L5_37728, a2_37733, H7_37736, c2_37737);
(void)f4365(((-num(b0_37731)) + 0.3), 60.0, m3_37735, tar5_37730, i_37729, up6_37734, L5_37728, a2_37733, H7_37736, c2_37737);
return undefined;
}
// lines7 135147
Value f4504(double s2_38859, Value w_38827) { 
Value q2_38860 = ({ const Value t72243 = w_38827; ({ const Value t72244[] = {Value(s2_38859)}; invoke(t72243, NM(661), SITE(44346), t72244, uint32_t(1)); }); });
return listed({Value((-1.78)), add(({ double t72247 = (3.7 * (num(({ Value t72245 = get(q2_38860, NM(126), SITE(44347)); add(t72245, get(q2_38860, NM(302), SITE(44348))); })) - 1.0)); add(Value(t72247), ({ const Value t72246 = get(q2_38860, NM(1430), SITE(44349)); truthy(t72246) ? t72246 : Value(0.0); })); }), Value(1.78))});
}
// function 139962
Value w4841(const Call& c) { (void)c;   const Value y_41023 = c.fn->held_()[0]; const Value s2_41008 = c.fn->held_()[1]; const Value out10_40966 = c.fn->held_()[2]; const Value cache2_40971 = c.fn->held_()[3]; const Value sc_40964 = c.fn->held_()[4]; const Value S03_40968 = c.fn->held_()[5];  Value v_41025 = c[0]; 
return ({ Value t76307 = element(v_41025, 0.0); Value t76308 = f4839(element(v_41025, 2.0), s2_41008); f4853(t76307, t76308, add(element(v_41025, 1.0), y_41023), out10_40966, cache2_40971, sc_40964, S03_40968); });
}
// col 140446
Value f4903(Value X_41488, Value cache2_41470, Value sc_41463, Value out10_41465) { 
Value p_41489 = ({ const Value t77058 = cache2_41470; ({ const Value t77059[] = {X_41488}; invoke(t77058, NM(75), SITE(47917), t77059, uint32_t(1)); }); });
if (!truthy(p_41489)) {
(void)({ const Value t77060 = cache2_41470; ({ const Value t77061[] = {X_41488, (p_41489 = ({ const Value t77062 = sc_41463; ({ const Value t77063[] = {X_41488, out10_41465}; invoke(t77062, NM(178), SITE(47918), t77063, uint32_t(2)); }); }))}; invoke(t77060, NM(76), SITE(47919), t77061, uint32_t(2)); }); });
}
return p_41489;
}
// pt 140645
Value f4932(double t_41672, Value a2_41666, Value b_41667, Value sag_41668) { 
return listed({({ Value t77189 = element(a2_41666, 0.0); add(t77189, Value((({ Value t77188 = element(b_41667, 0.0); (num(t77188) - num(element(a2_41666, 0.0))); }) * t_41672))); }), Value(({ Value t77192 = ({ Value t77191 = element(a2_41666, 1.0); add(t77191, Value((({ Value t77190 = element(b_41667, 1.0); (num(t77190) - num(element(a2_41666, 1.0))); }) * t_41672))); }); (num(t77192) - (((4.0 * num(sag_41668)) * t_41672) * (1.0 - t_41672))); })), ({ Value t77194 = element(a2_41666, 2.0); add(t77194, Value((({ Value t77193 = element(b_41667, 2.0); (num(t77193) - num(element(a2_41666, 2.0))); }) * t_41672))); })});
}
// G23 140922
Value f4977(double i2_41976, double y_41977, Value side8_41910, double s0_41904, Value l_41916, Value P15_41899) { 
return listed({Value(f4971(i2_41976, s0_41904, l_41916, P15_41899)), Value((num(side8_41910) * y_41977))});
}
// function 144136
Value w5008(const Call& c) { (void)c;   const double reach9_42159 = num(c.fn->held_()[0]); const Value plan9_42150 = c.fn->held_()[1]; const Value from4_42152 = c.fn->held_()[2]; const Value len3_42151 = c.fn->held_()[3];  Value dir_42170 = c[0]; 
Value l_42171 = Value(array());
{ double d_42172 = 0.0;
for (; (d_42172 < reach9_42159); (void)(d_42172 = (d_42172 + 0.5))) {
(void)({ const Value t77779 = l_42171; ({ const Value t77780[] = {Value(std::fabs(({ Value t77785 = ({ const Value t77781[] = {({ Value t77782 = (less(dir_42170, Value(0.0), 1) ? from4_42152 : len3_42151); add(t77782, Value((num(dir_42170) * (d_42172 + 0.5)))); })}; call(plan9_42150, undefined, t77781, uint32_t(1)); }); (num(t77785) - num(({ const Value t77783[] = {({ Value t77784 = (less(dir_42170, Value(0.0), 1) ? from4_42152 : len3_42151); add(t77784, Value((num(dir_42170) * d_42172))); })}; call(plan9_42150, undefined, t77783, uint32_t(1)); }))); })))}; invoke(t77779, NM(2), SITE(48354), t77780, uint32_t(1)); }); });
} }
return l_42171;
}
// smooth3 144206
Value f5031(Value l_42278, double r4_42279) { 
Value have3_42280 = ({ const Value t78064 = ({ const Value t78062 = l_42278; ({ const Value t78063[] = {Value(function(w5032, "", 2, {}, 2))}; invoke(t78062, NM(16), SITE(48490), t78063, uint32_t(1)); }); }); ({ const Value t78065[] = {Value(function(w5033, "", 1, {}, 2))}; invoke(t78064, NM(70), SITE(48491), t78065, uint32_t(1)); }); });
if (!truthy(lengthOf(have3_42280, SITE(48492)))) {
return null;
}
return ({ const Value t78066 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t78067[] = {Value(function(w5034, "", 1, {l_42278, have3_42280, Value(r4_42279)}, 2))}; invoke(t78066, NM(16), SITE(48493), t78067, uint32_t(1)); }); });
}
// function 144533
Value w5091(const Call& c) { (void)c;     Value v_42624 = c[0]; 
return Value((num(v_42624) * 0.5));
}
// function 145352
Value w5269(const Call& c) { (void)c;   const Value len3_42562 = c.fn->held_()[0];  Value a2_43609 = c[0]; 
return Value((({ double t79970 = (num(len3_42562) / 2.0); (t79970 - num(get(a2_43609, NM(7), SITE(49566)))); }) / 100.0));
}
// dim15 151236
Value f5351(Value c2_44230, Value k_44231) { 
return ({ const Value t81370 = c2_44230; ({ const Value t81371[] = {Value(function(w5352, "", 1, {k_44231}, 2))}; invoke(t81370, NM(16), SITE(50600), t81371, uint32_t(1)); }); });
}
// on14 151236
Value f5353(Value r4_44233, double deg_44234, Value B14_44209) { 
double a2_44235 = ((deg_44234 * M_PI) / 180.0);
return listed({({ Value t81372 = get(B14_44209, NM(61), SITE(50601)); add(t81372, Value((num(r4_44233) * std::sin(a2_44235)))); }), ({ Value t81373 = get(B14_44209, NM(81), SITE(50602)); add(t81373, Value((num(r4_44233) * std::cos(a2_44235)))); })});
}
// h4 152271
double f5367(double n3_44454, double seed2_44442) { 
double q2_44455 = (std::sin(((seed2_44442 * 12.9) + (n3_44454 * 78.2))) * 43758.5);
return (q2_44455 - std::floor(q2_44455));
}
// function 156702
Value w5419(const Call& c) { (void)c;   const Value own9_44734 = c.fn->held_()[0]; const double top3_44721 = num(c.fn->held_()[1]);  Value p2_44735 = c[0]; Value w_44736 = c[1]; 
return Value(Jmin(num(own9_44734), (num(w_44736) * top3_44721)));
}
// listen 156887
Value w5437(const Call& c) { Globals& G = *now_; (void)c;     const Value t82478 = c[0]; needObject(t82478); Value restage2_44833 = get(t82478, NM(2031), SITE(51268)); Value news2_44834 = get(t82478, NM(1339), SITE(51269)); 
if (!truthy(G.N7_5199)) {
return undefined;
}
(void)({ Value t82480 = G.N7_5199; ({ const Value t82479 = Value(function(w5438, "", 0, {restage2_44833}, 2)); set(t82480, NM(2032), t82479, SITE(51270)); t82479; }); });
(void)({ const Value t82481 = news2_44834; set(G.N7_5199, NM(2033), t82481, SITE(51271)); t82481; });
return undefined;
}
// function 171999
Value w5567(const Call& c) { (void)c;   const Value id_45789 = c.fn->held_()[0];  Value g_45796 = c[0]; 
return Value(!equal(get(g_45796, NM(1146), SITE(52828)), id_45789));
}
// other2 171724
Value f5608(Value b_45920) { Globals& G = *now_; 
return ({ const Value t84613 = get(b_45920, NM(400), SITE(53238)); !truthy(t84613) ? t84613 : Value(!!truthy(({ Value t84608; t84608 = get(({ const Value t84612 = ({ const Value t84610 = get(({ Value t84609 = G.KITS_130; element(t84609, get(b_45920, NM(152), SITE(53239))); }), NM(885), SITE(53240)); ({ const Value t84611[] = {Value(function(w5609, "", 1, {}, 2))}; invoke(t84610, NM(208), SITE(53241), t84611, uint32_t(1)); }); }); if (t84612.none()) goto L84607; get(t84612, NM(400), SITE(53242)); }), NM(2200), SITE(53243)); L84607: t84608; }))); });
}
// function 172099
Value w5662(const Call& c) { (void)c;   const Value keep4_46051 = c.fn->held_()[0]; Box* money2_45692 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value done2_46049 = c.fn->held_()[2]; const Value at19_46050 = c.fn->held_()[3];  Value x_46052 = c[0]; 
return made(SHAPE(874), {(truthy(({ const bool t84991 = equal(get(x_46052, NM(80), SITE(53567)), TX(178)); !t84991 ? Value(t84991) : keep4_46051; })) ? get(get(x_46052, NM(400), SITE(53564)), NM(91), SITE(53565)) : get(x_46052, NM(91), SITE(53566))), get(x_46052, NM(39), SITE(53568)), (truthy(({ const Value t85001 = ({ const bool t85000 = equal(get(x_46052, NM(80), SITE(53581)), TX(178)); !t85000 ? Value(t85000) : keep4_46051; }); !truthy(t85001) ? t85001 : Value(!truthy(get(get(x_46052, NM(400), SITE(53582)), NM(2188), SITE(53583)))); })) ? TX(2) : ({ const Value t84998 = ({ const Value t84996 = listed({(truthy(get((truthy(({ const bool t84994 = equal(get(x_46052, NM(80), SITE(53573)), TX(178)); !t84994 ? Value(t84994) : keep4_46051; })) ? get(x_46052, NM(400), SITE(53572)) : x_46052), NM(718), SITE(53574))) ? ({ const Value t84992[] = {get((truthy(({ const bool t84993 = equal(get(x_46052, NM(80), SITE(53570)), TX(178)); !t84993 ? Value(t84993) : keep4_46051; })) ? get(x_46052, NM(400), SITE(53569)) : x_46052), NM(718), SITE(53571))}; call(money2_45692->v, undefined, t84992, uint32_t(1)); }) : TX(2)), f5660(get((truthy(({ const bool t84995 = equal(get(x_46052, NM(80), SITE(53576)), TX(178)); !t84995 ? Value(t84995) : keep4_46051; })) ? get(x_46052, NM(400), SITE(53575)) : x_46052), NM(2188), SITE(53577)))}); ({ const Value t84997[] = {global(NM(332), SITE(53578))}; invoke(t84996, NM(70), SITE(53579), t84997, uint32_t(1)); }); }); ({ const Value t84999[] = {TX(2835)}; invoke(t84998, NM(17), SITE(53580), t84999, uint32_t(1)); }); })), ({ const Value t85002 = done2_46049; ({ const Value t85003[] = {get(x_46052, NM(80), SITE(53584))}; invoke(t85002, NM(443), SITE(53585), t85003, uint32_t(1)); }); }), Value(equal(get(x_46052, NM(80), SITE(53586)), at19_46050))});
}
// ptip 174194
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_46570 = c.fn->held_()[0];   
return glue({TX(3409), get(r4_46570, NM(126), SITE(54780)), TX(3410), ({ const Value t86314[] = {get(r4_46570, NM(532), SITE(54781))}; call(G.ride5_5782, undefined, t86314, uint32_t(1)); }), TX(3411)});
}
// function 176495
Value w5964(const Call& c) { Globals& G = *now_; (void)c;     Value h4_47153 = c[0]; 
return Value(!truthy(({ const Value t88717 = G.GONE2_5151; ({ const Value t88718[] = {get(h4_47153, NM(532), SITE(57206))}; invoke(t88717, NM(84), SITE(57207), t88718, uint32_t(1)); }); })));
}
// function 176561
Value w5995(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47162 = c.fn->held_()[0];  Value c2_47214 = c[0]; 
return ({ const Value t88961[] = {s2_47162, ({ Obj* t88962 = object(1); copyInto(t88962, c2_47214); Value{t88962}; })}; call(G.guard_6015, undefined, t88961, uint32_t(2)); });
}
// view9 176611
Value w6007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47237 = c[0]; Value t89025 = c[1]; if (t89025.undef()) t89025 = TX(3167); Value screen5_47238 = t89025; Value arg_47239 = c[2]; 
Value v_47240 = (truthy(get(s2_47237, NM(2222), SITE(57506))) ? ({ const Value t89026 = G.V4_6021; ({ const Value t89027[] = {s2_47237}; invoke(t89026, NM(2222), SITE(57491), t89027, uint32_t(1)); }); }) : (truthy(get(s2_47237, NM(159), SITE(57505))) ? ({ const Value t89028 = G.V4_6021; ({ const Value t89029[] = {s2_47237}; invoke(t89028, NM(1468), SITE(57492), t89029, uint32_t(1)); }); }) : (truthy(get(s2_47237, NM(2255), SITE(57504))) ? (equal(get(get(s2_47237, NM(2255), SITE(57501)), NM(83), SITE(57502)), TX(3298)) ? (equal(get(get(s2_47237, NM(2255), SITE(57495)), NM(1913), SITE(57496)), TX(2398)) ? ({ const Value t89030 = G.WAY6_6023; ({ const Value t89031[] = {s2_47237}; invoke(t89030, NM(2246), SITE(57493), t89031, uint32_t(1)); }); }) : ({ const Value t89032 = G.WAY6_6023; ({ const Value t89033[] = {s2_47237}; invoke(t89032, NM(862), SITE(57494), t89033, uint32_t(1)); }); })) : (equal(get(get(s2_47237, NM(2255), SITE(57499)), NM(1913), SITE(57500)), TX(969)) ? ({ const Value t89034 = G.V4_6021; ({ const Value t89035[] = {s2_47237}; invoke(t89034, NM(49), SITE(57497), t89035, uint32_t(1)); }); }) : ({ const Value t89036 = G.V4_6021; ({ const Value t89037[] = {s2_47237}; invoke(t89036, NM(1975), SITE(57498), t89037, uint32_t(1)); }); }))) : ({ const Value t89039 = ({ const Value t89038 = element(G.V4_6021, screen5_47238); truthy(t89038) ? t89038 : get(G.V4_6021, NM(2136), SITE(57503)); }); ({ const Value t89040[] = {s2_47237, arg_47239}; call(t89039, undefined, t89040, uint32_t(2)); }); }))));
(void)({ const Value t89042 = v_47240; Value t89041 = get(t89042, NM(1998), SITE(57507)); if (!truthy(t89041)) { t89041 = ({ const Value t89043[] = {s2_47237}; call(G.base9_6017, undefined, t89043, uint32_t(1)); }); set(t89042, NM(1998), t89041, SITE(57508)); } t89041; });
(void)({ const Value t89045 = v_47240; Value t89044 = get(t89045, NM(2186), SITE(57509)); if (!truthy(t89044)) { t89044 = Value(array()); set(t89045, NM(2186), t89044, SITE(57510)); } t89044; });
for (Walk t89046(get(v_47240, NM(2186), SITE(57511))); t89046.next();) { Value g_47241 = t89046.now();
(void)({ const Value t89049 = ({ const Value t89047 = get(g_47241, NM(2183), SITE(57512)); ({ const Value t89048[] = {Value(function(w6008, "", 1, {s2_47237}, 2))}; invoke(t89047, NM(16), SITE(57513), t89048, uint32_t(1)); }); }); set(g_47241, NM(2183), t89049, SITE(57514)); t89049; });
}
return v_47240;
}
// function 177722
Value w6071(const Call& c) { (void)c;     Value p2_47486 = c[0]; 
return ({ const Value t89624 = p2_47486; ({ const Value t89625[] = {Value(0.033), Value(0.0), Value(function(w6072, "", 1, {}, 2))}; invoke(t89624, NM(638), SITE(57862), t89625, uint32_t(3)); }); });
}
// extras 179454
Value f6203(Value c2_47967, Value where_47968, Value at19_47969) { 
const Value t90703 = c2_47967; needObject(t90703); Value p_47970 = get(t90703, NM(124), SITE(58485)); Value P15_47971 = get(t90703, NM(892), SITE(58486)); Value V5_47972 = get(t90703, NM(806), SITE(58487)); Value X_47973 = get(t90703, NM(481), SITE(58488)); Value s2_47974 = get(t90703, NM(103), SITE(58489)); Value t_47975 = get(t90703, NM(174), SITE(58490)); Value k_47976 = get(V5_47972, NM(152), SITE(58491)); Value G23_47977 = get(c2_47967, NM(678), SITE(58492));
if (equal(where_47968, TX(1535))) {
{
if (truthy(get(s2_47974, NM(2272), SITE(58493)))) {
(void)({ const Value t90704[] = {add(get(get(get(P15_47971, NM(81), SITE(58494)), NM(2441), SITE(58495)), NM(7), SITE(58496)), Value(0.1)), Value((num(get(get(get(P15_47971, NM(81), SITE(58497)), NM(2441), SITE(58498)), NM(8), SITE(58499))) - 0.2)), Value(function(w6204, "", 1, {}, 2))}; call(at19_47969, undefined, t90704, uint32_t(3)); });
}
if (truthy(get(s2_47974, NM(2410), SITE(58500)))) {
(void)({ const Value t90705[] = {add(add(add(get(get(get(P15_47971, NM(81), SITE(58501)), NM(2442), SITE(58502)), NM(7), SITE(58503)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_47971, NM(81), SITE(58504)), NM(2442), SITE(58505)), NM(8), SITE(58506)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6205, "", 1, {}, 2))}; call(at19_47969, undefined, t90705, uint32_t(3)); });
}
}
}
if (equal(where_47968, TX(132))) {
{
if (truthy(({ const bool t90706 = equal(get(s2_47974, NM(2443), SITE(58507)), TX(1566)); !t90706 ? Value(t90706) : get(s2_47974, NM(160), SITE(58508)); }))) {
{
const Value t90707 = listOf(get(s2_47974, NM(160), SITE(58509))); Value x_47981 = element(t90707, 0.0); Value y_47982 = element(t90707, 1.0); Value r4_47983 = element(t90707, 2.0);
(void)({ const Value t90708 = p_47970; ({ const Value t90709[] = {({ const Value t90710[] = {x_47981}; call(X_47973, undefined, t90710, uint32_t(1)); }), Value(({ Value t90712 = get(V5_47972, NM(8), SITE(58510)); (num(t90712) - (num(add(y_47982, ({ const Value t90711 = get(c2_47967, NM(145), SITE(58511)); truthy(t90711) ? t90711 : Value(0.0); }))) * num(k_47976))); })), Value(function(w6207, "", 1, {t_47975, s2_47974, r4_47983}, 2))}; invoke(t90708, NM(81), SITE(58512), t90709, uint32_t(3)); }); });
}
}
if (truthy(get(s2_47974, NM(2444), SITE(58513)))) {
(void)({ const Value t90713 = c2_47967; ({ const Value t90714[] = {TX(4260), Value(function(w6209, "", 1, {}, 2))}; invoke(t90713, NM(2445), SITE(58514), t90714, uint32_t(2)); }); });
}
if (truthy(get(s2_47974, NM(2446), SITE(58515)))) {
(void)({ const Value t90715 = c2_47967; ({ const Value t90716[] = {TX(4250), Value(function(w6211, "", 1, {}, 2))}; invoke(t90715, NM(2445), SITE(58516), t90716, uint32_t(2)); }); });
}
if (truthy(({ const Value t90717 = get(s2_47974, NM(549), SITE(58517)); !truthy(t90717) ? t90717 : Value(!truthy(get(c2_47967, NM(563), SITE(58518)))); }))) {
(void)({ const Value t90718 = c2_47967; ({ const Value t90719[] = {TX(4250), Value(function(w6213, "", 1, {t_47975}, 2))}; invoke(t90718, NM(2445), SITE(58519), t90719, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6203(const Call& c) { (void)c;  return Value(f6203(c[0], c[1], c[2])); }
// function 179476
Value w6212(const Call& c) { (void)c;     Value p3_47990 = c[0]; 
(void)({ const Value t90744 = p3_47990; ({ const Value t90745[] = {TX(4389), TX(4390)}; invoke(t90744, NM(473), SITE(58532), t90745, uint32_t(2)); }); });
(void)({ const Value t90746 = p3_47990; ({ const Value t90747[] = {Value(0.0), Value(0.11), Value(0.028), Value(0.036), TX(4391)}; invoke(t90746, NM(472), SITE(58533), t90747, uint32_t(5)); }); });
return undefined;
}
// at19 179856
Value f6238(Value id_48129, Value P15_48087) { 
return element(get(P15_48087, NM(81), SITE(58704)), id_48129);
}
// function 180582
Value w6280(const Call& c) { (void)c;     Value p3_48282 = c[0]; 
return Value(0.0);
}
// function 182598
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const double from4_49125 = num(c.fn->held_()[0]);  Value n4_49130 = c[0]; 
return listed({Value(((from4_49125 + 0.02) + (num(n4_49130) * G.NUT2_6303))), (less(n4_49130, Value(4.0), 0) ? TX(4805) : TX(4804))});
}
// haggle 185409
Value f6689(Value c2_49677, Value d_49678) { Globals& G = *now_; 
const Value t94529 = c2_49677; needObject(t94529); Value P15_49679 = get(t94529, NM(892), SITE(60773)); Value G23_49680 = get(t94529, NM(678), SITE(60774)); Value q2_49681 = ({ Value t94530 = G.SELLERS_6394; element(t94530, get(d_49678, NM(123), SITE(60775))); }); Value a2_49682 = ({ const Value t94531[] = {P15_49679}; call(G.spot5_6396, undefined, t94531, uint32_t(1)); }); double say6_49683 = 2.6; bool shut3_49684 = equal(get(d_49678, NM(101), SITE(60776)), TX(4862)); double len3_49685 = (shut3_49684 ? 9.6 : (equal(get(d_49678, NM(101), SITE(60777)), TX(4863)) ? 7.6 : 6.4)); Value door5_49686 = add(get(P15_49679, NM(186), SITE(60778)), Value(0.1)); Value line10_49687 = ({ Value t94532 = made(SHAPE(1163), {TX(4864), TX(4865), TX(4866), TX(4867)}); element(t94532, get(d_49678, NM(101), SITE(60779))); }); Value s2_49688 = ({ const Value t94533[] = {get(q2_49681, NM(425), SITE(60780)), add(a2_49682, Value(1.0))}; construct(G.Way2_6083, t94533, uint32_t(2)); });
(void)({ const Value t94536 = ({ const Value t94534 = s2_49688; ({ const Value t94535[] = {Value((-1.0))}; invoke(t94534, NM(169), SITE(60781), t94535, uint32_t(1)); }); }); ({ const Value t94537[] = {TX(1400), Value(say6_49683)}; invoke(t94536, NM(1140), SITE(60782), t94537, uint32_t(2)); }); });
if (shut3_49684) {
(void)({ const Value t94542 = ({ const Value t94540 = ({ const Value t94538 = s2_49688; ({ const Value t94539[] = {TX(929), Value(0.9)}; invoke(t94538, NM(1140), SITE(60783), t94539, uint32_t(2)); }); }); ({ const Value t94541[] = {door5_49686, Value(1.7)}; invoke(t94540, NM(1136), SITE(60784), t94541, uint32_t(2)); }); }); ({ const Value t94543[] = {Value(1.0)}; invoke(t94542, NM(101), SITE(60785), t94543, uint32_t(1)); }); });
} else {
(void)({ const Value t94546 = ({ const Value t94544 = s2_49688; ({ const Value t94545[] = {(equal(get(d_49678, NM(101), SITE(60787)), TX(4868)) ? TX(1241) : (equal(get(d_49678, NM(101), SITE(60786)), TX(4863)) ? TX(1187) : TX(1400))), Value(9.0), (equal(get(d_49678, NM(101), SITE(60788)), TX(4863)) ? made(SHAPE(182), {TX(636)}) : Value(object()))}; invoke(t94544, NM(1140), SITE(60789), t94545, uint32_t(3)); }); }); invoke(t94546, NM(101), SITE(60790), nullptr, uint32_t(0)); });
}
Value in__49689 = get(s2_49688, NM(174), SITE(60791)); Value y_49690 = G.man_8385;
return made(SHAPE(1078), {Value(len3_49685), ({ const Value t94547[] = {P15_49679, G23_49680}; call(G.look5_6397, undefined, t94547, uint32_t(2)); }), listed({listed({Value((shut3_49684 ? (say6_49683 + 0.1) : say6_49683)), get(q2_49681, NM(425), SITE(60792)), line10_49687})}), ({ Arr* t94548 = array(2); t94548->push(listed({Value(0.1), TX(4705), Value(0.0), Value(0.5), Value(len3_49685)})); spread(t94548, (shut3_49684 ? listed({listed({add(in__49689, Value(1.88)), TX(1509), Value(0.0), Value(0.5)}), listed({add(in__49689, Value(2.64)), TX(568), Value(0.0), Value(0.5)})}) : Value(array()))); Value{t94548}; }), Value(function(w6690, "at", 1, {y_49690, a2_49682, Value(say6_49683), d_49678, Value(shut3_49684), in__49689, q2_49681, c2_49677, G23_49680, s2_49688, P15_49679}, 0))});
}
// function 185557
Value w6721(const Call& c) { (void)c;      
return Value(0.3);
}
// function 185596
Value w6738(const Call& c) { Globals& G = *now_; (void)c;   const double h4_49838 = num(c.fn->held_()[0]);  Value p2_49867 = c[0]; 
return ({ const Value t94852[] = {p2_49867, Value(h4_49838)}; call(G.lid5_6415, undefined, t94852, uint32_t(2)); });
}
// rivalNow 194823
Value f6841(Value t_50251) { Globals& G = *now_; 
Value r4_50252 = get(G.S43_6810, NM(2562), SITE(61978));
return (truthy(({ const Value t95880 = r4_50252; !truthy(t95880) ? t95880 : get(r4_50252, NM(780), SITE(61987)); })) ? ({ const Value t95874 = r4_50252; ({ const Value t95875[] = {t_50251}; invoke(t95874, NM(219), SITE(61979), t95875, uint32_t(1)); }); }) : ({ const Value t95879 = r4_50252; !truthy(t95879) ? t95879 : made(SHAPE(1224), {get(r4_50252, NM(91), SITE(61980)), ({ const Value t95876[] = {get(r4_50252, NM(1912), SITE(61981)), Value((Jmax(0.0, ({ Value t95878 = get(t_50251, NM(97), SITE(61982)); (num(t95878) - num(({ const Value t95877 = get(r4_50252, NM(859), SITE(61983)); truthy(t95877) ? t95877 : Value(0.0); }))); })) * 10.0))}; call(G.along2_5196, undefined, t95876, uint32_t(2)); }), get(r4_50252, NM(83), SITE(61984)), get(r4_50252, NM(2162), SITE(61985)), get(r4_50252, NM(1232), SITE(61986))}); }));
}
// pedal 195269
Value f6852(Value el2_50318, Value key7_50319) { 
Box* id_50320 = box(null);
Value set8_50321 = Value(function(w6853, "set8", 1, {key7_50319, el2_50318}, 2));

(void)({ const Value t96102 = el2_50318; ({ const Value t96103[] = {TX(5109), Value(function(w6855, "", 1, {Value(reinterpret_cast<uint64_t>(id_50320), 0), el2_50318, set8_50321, key7_50319}, 2))}; invoke(t96102, NM(2572), SITE(62198), t96103, uint32_t(2)); }); });
(void)({ const Value t96104 = el2_50318; ({ const Value t96105[] = {TX(5110), Value(function(w6856, "", 1, {Value(reinterpret_cast<uint64_t>(id_50320), 0), el2_50318, set8_50321, key7_50319}, 2))}; invoke(t96104, NM(2572), SITE(62199), t96105, uint32_t(2)); }); });
for (Walk t96106(listed({TX(5111), TX(5112), TX(5113)})); t96106.next();) { Value n3_50333 = t96106.now();
(void)({ const Value t96107 = el2_50318; ({ const Value t96108[] = {n3_50333, Value(function(w6857, "", 1, {Value(reinterpret_cast<uint64_t>(id_50320), 0), set8_50321, key7_50319, el2_50318}, 2))}; invoke(t96107, NM(2572), SITE(62200), t96108, uint32_t(2)); }); });
}
return set8_50321;
}
// setRule 196270
Value f6864(Value k_50357, Value v_50358) { Globals& G = *now_; 
if (truthy(({ const Value t96273 = get(G.S43_6810, NM(654), SITE(62379)); !truthy(t96273) ? t96273 : Value(!truthy(({ const Value t96271 = G.OURS4_7023; ({ const Value t96272[] = {k_50357}; invoke(t96271, NM(443), SITE(62380), t96272, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_50357, TX(178)) && equal(get(G.S43_6810, NM(1230), SITE(62381)), TX(52)))) {
{
if ((!truthy(v_50358) || equal(v_50358, call(G.boxNow_6893, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t96274 = v_50358; set(G.S43_6810, NM(2583), t96274, SITE(62382)); t96274; });
(void)({ const Value t96275 = G.store4_5170; ({ const Value t96276[] = {TX(5129), v_50358}; invoke(t96275, NM(76), SITE(62383), t96276, uint32_t(2)); }); });
if (truthy(get(G.S43_6810, NM(654), SITE(62384)))) {
{
(void)f6831();
(void)f6873();
}
} else {
(void)f6862(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S43_6810, NM(2548), SITE(62385)), k_50357), v_50358)) {
return undefined;
}
(void)({ const Value t96277 = v_50358; put(get(G.S43_6810, NM(2548), SITE(62386)), k_50357, t96277); t96277; });
if (truthy(({ const Value t96280 = ({ const Value t96278 = G.TASTE_4807; ({ const Value t96279[] = {k_50357}; invoke(t96278, NM(443), SITE(62387), t96279, uint32_t(1)); }); }); !truthy(t96280) ? t96280 : Value(!equal(k_50357, TX(969))); }))) {
{
(void)({ const Value t96281 = G.store4_5170; ({ const Value t96282[] = {TX(5128), (truthy(get(G.S43_6810, NM(654), SITE(62393))) ? ({ Value t96285 = get(G.runs4_7137, NM(1316), SITE(62390)); ({ const Value t96284 = ({ Obj* t96283 = object(2); copyInto(t96283, get(get(G.runs4_7137, NM(1316), SITE(62388)), NM(2548), SITE(62389))); { const Name k_ = nameOf(k_50357); t96283->put(k_, v_50358); } Value{t96283}; }); set(t96285, NM(2548), t96284, SITE(62391)); t96284; }); }) : get(G.S43_6810, NM(2548), SITE(62392)))}; invoke(t96281, NM(76), SITE(62394), t96282, uint32_t(2)); }); });
if ((!truthy(v_50358) && equal(k_50357, TX(5130)))) {
(void)({ const Value t96286[] = {Value(false)}; call(G.hand6_6913, undefined, t96286, uint32_t(1)); });
}
(void)f6831();
(void)f6873();
return undefined;
}
}
(void)f6862(undefined);
return undefined;
}
Value w6864(const Call& c) { (void)c;  return Value(f6864(c[0], c[1])); }
// text 198073
Value f6907(Value el2_50473, Value s2_50474) { 
if (!equal(get(get(el2_50473, NM(105), SITE(63150)), NM(103), SITE(63151)), s2_50474)) {
{
(void)({ const Value t97000 = s2_50474; set(get(el2_50473, NM(105), SITE(63152)), NM(103), t97000, SITE(63153)); t97000; });
(void)({ const Value t97001 = s2_50474; set(el2_50473, NM(109), t97001, SITE(63154)); t97001; });
(void)({ const Value t97002 = el2_50473; ({ const Value t97003[] = {({ const Value t97004 = global(NM(5), SITE(63155)); ({ const Value t97005[] = {TX(2585)}; invoke(t97004, NM(41), SITE(63156), t97005, uint32_t(1)); }); })}; invoke(t97002, NM(2565), SITE(63157), t97003, uint32_t(1)); }); });
}
}
return undefined;
}
// begin 392
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(64628)))) {
return null;
}
if (truthy(({ const Value t98343 = get(G.CHIP_48, NM(514), SITE(64629)); !truthy(t98343) ? t98343 : Value(equal(get(get(G.CHIP_48, NM(514), SITE(64630)), NM(2428), SITE(64631)), self)); }))) {
{
Value x2_50682 = ({ const Value t98344 = get(G.CHIP_48, NM(514), SITE(64632)); ({ const Value t98345[] = {Value(Jround(({ Value t98346 = get(self, NM(4), SITE(64633)); (num(t98346) * num(get(self, NM(473), SITE(64634)))); }))), Value(Jround(({ Value t98348 = ({ Value t98347 = get(self, NM(140), SITE(64635)); add(t98347, get(self, NM(394), SITE(64636))); }); (num(t98348) * num(get(self, NM(473), SITE(64637)))); })))}; invoke(t98344, NM(1293), SITE(64638), t98345, uint32_t(2)); }); });
(void)({ const Value t98349 = x2_50682; ({ const Value t98350[] = {get(self, NM(473), SITE(64639)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64640)), Value(0.0), Value(0.0)}; invoke(t98349, NM(118), SITE(64641), t98350, uint32_t(6)); }); });
return x2_50682;
}
}
Value x_50679 = get(self, NM(7), SITE(64642)); double W9_50680 = Jround(({ Value t98351 = get(self, NM(4), SITE(64643)); (num(t98351) * num(get(self, NM(473), SITE(64644)))); })); double H7_50681 = Jround(({ Value t98353 = ({ Value t98352 = get(self, NM(140), SITE(64645)); add(t98352, get(self, NM(394), SITE(64646))); }); (num(t98353) * num(get(self, NM(473), SITE(64647)))); }));
if ((!equal(get(get(self, NM(547), SITE(64648)), NM(29), SITE(64649)), Value(W9_50680)) || !equal(get(get(self, NM(547), SITE(64650)), NM(42), SITE(64651)), Value(H7_50681)))) {
{
(void)({ const double t98354 = W9_50680; set(get(self, NM(547), SITE(64652)), NM(29), Value(t98354), SITE(64653)); t98354; });
(void)({ const double t98355 = H7_50681; set(get(self, NM(547), SITE(64654)), NM(42), Value(t98355), SITE(64655)); t98355; });
}
}
(void)({ const Value t98356 = x_50679; ({ const Value t98357[] = {get(self, NM(473), SITE(64656)), Value(0.0), Value(0.0), get(self, NM(473), SITE(64657)), Value(0.0), Value(0.0)}; invoke(t98356, NM(118), SITE(64658), t98357, uint32_t(6)); }); });
(void)({ const Value t98358 = x_50679; ({ const Value t98359[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(64659)), ({ Value t98360 = get(self, NM(140), SITE(64660)); add(t98360, get(self, NM(394), SITE(64661))); })}; invoke(t98358, NM(1928), SITE(64662), t98359, uint32_t(4)); }); });
return x_50679;
}
// at 490
Value w6997(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_50711 = c[0]; Value v_50712 = c[1]; Value span7_50713 = c[2]; Value dec_50714 = c[3]; Value t98415 = c[4]; if (t98415.undef()) t98415 = ({ const Value t98416 = global(NM(218), SITE(64715)); invoke(t98416, NM(219), SITE(64716), nullptr, uint32_t(0)); }); Value now5_50715 = t98415; 
double unit5_50716 = Jpow(10.0, (-num(dec_50714)));
Value o_50717 = element(get(self, NM(302), SITE(64717)), k_50711);
if (((!truthy(o_50717) || ((num(now5_50715) - num(get(o_50717, NM(174), SITE(64718)))) > 400.0)) || less(now5_50715, get(o_50717, NM(174), SITE(64719)), 0))) {
(void)(o_50717 = ({ Value t98420 = get(self, NM(302), SITE(64721)); ({ const Value t98419 = made(SHAPE(1261), {v_50712, Value(0.0), Value(0.0), v_50712, now5_50715, Value(num(({ const Value t98417 = v_50712; ({ const Value t98418[] = {dec_50714}; invoke(t98417, NM(437), SITE(64720), t98418, uint32_t(1)); }); }))), Value(0.0)}); put(t98420, k_50711, t98419); t98419; }); }));
}
double dt_50718 = ((num(now5_50715) - num(get(o_50717, NM(174), SITE(64722)))) / 1000.0);
if ((dt_50718 > 0.0)) {
{
double step5_50720 = (num(v_50712) - num(get(o_50717, NM(1757), SITE(64723))));
(void)({ const Value t98421 = o_50717; const Value t98423 = get(t98421, NM(473), SITE(64724)); const Value t98424 = add(t98423, Value(({ double t98425 = ((step5_50720 / dt_50718) - num(get(o_50717, NM(473), SITE(64725)))); (t98425 * f6998(Value(2.2), dt_50718)); }))); set(t98421, NM(473), t98424, SITE(64726)); t98424; });
(void)({ const Value t98426 = o_50717; const Value t98428 = get(t98426, NM(126), SITE(64727)); const Value t98429 = add(t98428, Value(({ double t98432 = ({ double t98431 = ({ double t98430 = std::fabs((step5_50720 - (num(get(o_50717, NM(473), SITE(64728))) * dt_50718))); Jmin(t98430, (num(span7_50713) * 0.1)); }); (t98431 - num(get(o_50717, NM(126), SITE(64729)))); }); (t98432 * f6998(Value(0.6), dt_50718)); }))); set(t98426, NM(126), t98429, SITE(64730)); t98429; });
double real3_50721 = Jmax(0.0, ({ double t98433 = std::fabs(num(get(o_50717, NM(473), SITE(64731)))); (t98433 - ((num(get(o_50717, NM(126), SITE(64732))) * 0.25) / dt_50718)); }));
double go4_50722 = ((Jsign(num(get(o_50717, NM(473), SITE(64733)))) * real3_50721) * dt_50718); double left_50723 = (num(v_50712) - num(get(o_50717, NM(7), SITE(64734))));
if (((go4_50722 * left_50723) > 0.0)) {
(void)({ const Value t98434 = o_50717; const Value t98436 = get(t98434, NM(7), SITE(64735)); const Value t98437 = add(t98436, Value(((std::fabs(go4_50722) < std::fabs(left_50723)) ? go4_50722 : left_50723))); set(t98434, NM(7), t98437, SITE(64736)); t98437; });
}
(void)({ const Value t98438 = o_50717; const Value t98440 = get(t98438, NM(7), SITE(64737)); const Value t98441 = add(t98440, Value(({ double t98443 = (num(v_50712) - num(get(o_50717, NM(7), SITE(64738)))); (t98443 * f6998(({ Value t98442 = get(self, NM(2706), SITE(64739)); add(t98442, Value(((num(get(self, NM(2707), SITE(64740))) * real3_50721) / num(span7_50713)))); }), dt_50718)); }))); set(t98438, NM(7), t98441, SITE(64741)); t98441; });
(void)({ const Value t98444 = v_50712; set(o_50717, NM(1757), t98444, SITE(64742)); t98444; });
(void)({ const Value t98445 = now5_50715; set(o_50717, NM(174), t98445, SITE(64743)); t98445; });
}
}
if ((less(now5_50715, get(o_50717, NM(113), SITE(64744)), 3) && ({ double t98447 = std::fabs(({ Value t98446 = get(o_50717, NM(7), SITE(64745)); (num(t98446) - num(get(o_50717, NM(555), SITE(64746)))); })); (t98447 > Jmax((unit5_50716 * 0.7), (num(get(o_50717, NM(126), SITE(64747))) * 0.8))); }))) {
{
(void)({ Value t98451 = o_50717; ({ const double t98450 = num(({ const Value t98448 = get(o_50717, NM(7), SITE(64748)); ({ const Value t98449[] = {dec_50714}; invoke(t98448, NM(437), SITE(64749), t98449, uint32_t(1)); }); })); set(t98451, NM(555), Value(t98450), SITE(64750)); t98450; }); });
(void)({ Value t98453 = o_50717; ({ const Value t98452 = add(now5_50715, get(self, NM(529), SITE(64751))); set(t98453, NM(113), t98452, SITE(64752)); t98452; }); });
}
}
return get(o_50717, NM(555), SITE(64753));
}
// function 1278
Value w7128(const Call& c) { Globals& G = *now_; (void)c;   const Value b_51265 = c.fn->held_()[0]; const double L5_51260 = num(c.fn->held_()[1]); const double lh_51259 = num(c.fn->held_()[2]); const Value w_51257 = c.fn->held_()[3]; const double R6_51261 = num(c.fn->held_()[4]);  const Value t99588 = listOf(c[0]); Value name_51266 = element(t99588, 1.0); Value k_51267 = c[1]; 
(void)({ const Value t99589 = get(G.C_30, NM(49), SITE(65799)); set(b_51265, NM(27), t99589, SITE(65800)); t99589; });
(void)({ const Value t99590 = b_51265; ({ const Value t99591[] = {Value(L5_51260), Value((Jround((num(add(k_51267, Value(1.0))) * lh_51259)) - 1.0)), w_51257, Value(1.0)}; invoke(t99590, NM(46), SITE(65801), t99591, uint32_t(4)); }); });
(void)({ const Value t99592[] = {b_51265, name_51266, Value(((num(w_51257) - R6_51261) + 6.0)), Value(((num(k_51267) * lh_51259) + 14.0)), Value(12.0)}; call(G.label_60, undefined, t99592, uint32_t(5)); });
return undefined;
}
// live 2080
Value w7211(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value water5_51407 = c.fn->held_()[3]; const Value oilP2_51405 = c.fn->held_()[4]; const Value volt2_51410 = c.fn->held_()[5]; const Value U2_51413 = c.fn->held_()[6]; const Value num22_51411 = c.fn->held_()[7]; const Value SANS3_51416 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10];  Value p_51747 = c[0]; Value S44_51748 = c[1]; Value D11_51749 = c[2]; Value v_51750 = c[3]; 
Value t_51751 = get(v_51750, NM(174), SITE(66535)); Value R6_51752 = TX(5750); Value I2_51753 = TX(5751);
(void)({ const Value t100739 = p_51747; ({ const Value t100740[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100741[] = {Value((320.0 - (100.0 * num(({ const Value t100742[] = {Value((1.0 - num(({ const Value t100743[] = {t_51751, D11_51749}; call(fuel2_51408, undefined, t100743, uint32_t(2)); }))))}; call(clamp67_51404, undefined, t100742, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100741, uint32_t(1)); }), TX(1393), Value(35.0), Value(2.0), R6_51752, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100739, NM(1520), SITE(66536), t100740, uint32_t(9)); }); });
(void)({ const Value t100744 = p_51747; ({ const Value t100745[] = {Value((-105.0)), Value((-36.0)), ({ const Value t100746[] = {Value((140.0 - (100.0 * num(({ const Value t100747[] = {({ const Value t100748[] = {t_51751}; call(water5_51407, undefined, t100748, uint32_t(1)); })}; call(clamp67_51404, undefined, t100747, uint32_t(1)); })))))}; call(clk2_51402, undefined, t100746, uint32_t(1)); }), TX(1393), Value(35.0), Value(2.0), R6_51752, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t100744, NM(1520), SITE(66537), t100745, uint32_t(9)); }); });
(void)({ const Value t100749 = p_51747; ({ const Value t100750[] = {Value((-105.0)), Value((-36.0)), Value(7.0), TX(1916)}; invoke(t100749, NM(349), SITE(66538), t100750, uint32_t(4)); }); });
(void)({ const Value t100751 = p_51747; ({ const Value t100752[] = {Value((-105.0)), Value((-36.0)), Value(7.0), Value(1.0), TX(4834)}; invoke(t100751, NM(48), SITE(66539), t100752, uint32_t(5)); }); });
(void)({ const Value t100753 = p_51747; ({ const Value t100754[] = {Value((-70.0)), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100755[] = {t_51751}; call(oilP2_51405, undefined, t100755, uint32_t(1)); }), R6_51752}; invoke(t100753, NM(2753), SITE(66540), t100754, uint32_t(7)); }); });
(void)({ const Value t100756 = p_51747; ({ const Value t100757[] = {Value(70.0), Value(67.0), Value(26.0), Value((-60.0)), Value(60.0), ({ const Value t100758[] = {t_51751}; call(volt2_51410, undefined, t100758, uint32_t(1)); }), R6_51752}; invoke(t100756, NM(2753), SITE(66541), t100757, uint32_t(7)); }); });
if (truthy(get(v_51750, NM(220), SITE(66542)))) {
(void)({ const Value t100759 = p_51747; ({ const Value t100760[] = {Value(toStr(Value(Jround(num(({ const Value t100761 = U2_51413; ({ const Value t100762[] = {TX(5297), ({ const Value t100763 = get(t_51751, NM(2544), SITE(66543)); !t100763.none() ? t100763 : Value(20.0); })}; invoke(t100761, NM(267), SITE(66544), t100762, uint32_t(2)); }); })))))), Value(0.0), Value(67.5), Value(11.0), TX(5490), TX(5752), made(SHAPE(1302), {Value(3.0), Value(32.0)})}; invoke(t100759, NM(2754), SITE(66545), t100760, uint32_t(7)); }); });
}
(void)({ const Value t100764[] = {p_51747, get(v_51750, NM(1119), SITE(66546)), Value(105.0), Value((-7.0)), Value(13.5), I2_51753, Value(34.0)}; call(num22_51411, undefined, t100764, uint32_t(7)); });
(void)({ const Value t100765 = p_51747; ({ const Value t100766[] = {get(v_51750, NM(38), SITE(66547)), Value(0.0), Value(6.0), Value(15.0), ({ const Value t100767 = v_51750; ({ const Value t100768[] = {I2_51753, TX(5753)}; invoke(t100767, NM(190), SITE(66548), t100768, uint32_t(2)); }); }), ({ Obj* t100769 = object(2); copyInto(t100769, SANS3_51416); t100769->put(NM(1961), Value(20.0)); Value{t100769}; })}; invoke(t100765, NM(2747), SITE(66549), t100766, uint32_t(6)); }); });
for (Walk t100770(listed({listed({Value(105.0), Value((-36.0)), ({ const Value t100772[] = {Value(((-128.0) + (256.0 * num(f7165(v_51750, f7161(D11_51749, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100772, uint32_t(1)); }), Value(38.0)}), listed({Value(0.0), Value((-34.0)), ({ const Value t100773 = p_51747; ({ const Value t100774[] = {S44_51748, get(v_51750, NM(0), SITE(66550))}; invoke(t100773, NM(1510), SITE(66551), t100774, uint32_t(2)); }); }), Value(54.0)})})); t100770.next();) { const Value t100771 = listOf(t100770.now()); Value x_51754 = element(t100771, 0.0); Value y_51755 = element(t100771, 1.0); Value w_51756 = element(t100771, 2.0); Value L5_51757 = element(t100771, 3.0);
{
(void)({ const Value t100775 = p_51747; ({ const Value t100776[] = {x_51754, y_51755, w_51756, TX(5537), L5_51757, Value(4.0), R6_51752, Value(0.0)}; invoke(t100775, NM(1520), SITE(66552), t100776, uint32_t(8)); }); });
(void)({ const Value t100777 = p_51747; ({ const Value t100778[] = {x_51754, y_51755, Value((truthy(x_51754) ? 7.4 : 10.0)), TX(1916)}; invoke(t100777, NM(349), SITE(66553), t100778, uint32_t(4)); }); });
(void)({ const Value t100779 = p_51747; ({ const Value t100780[] = {x_51754, y_51755, Value((truthy(x_51754) ? 7.4 : 10.0)), Value(1.0), TX(4834)}; invoke(t100779, NM(48), SITE(66554), t100780, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2263
Value w7224(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_51838 = c.fn->held_()[0]; const Value clk2_51402 = c.fn->held_()[1]; const Value clamp67_51404 = c.fn->held_()[2]; const Value N8_51843 = c.fn->held_()[3]; const Value hub2_51844 = c.fn->held_()[4];  Value f3_51845 = c[0]; Value i_51846 = c[1]; 
const Value t101011 = listOf(element(get(self, NM(1262), SITE(66695)), i_51846)); Value X_51847 = element(t101011, 0.0); Value y_51848 = element(t101011, 1.0);
(void)({ const Value t101012 = p_51838; ({ const Value t101013[] = {X_51847, add(y_51848, Value(8.0)), ({ const Value t101014[] = {Value(((-56.0) + (112.0 * num(({ const Value t101015[] = {f3_51845, Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101015, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101014, uint32_t(1)); }), TX(1393), Value(18.0), Value(2.0), N8_51843, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t101012, NM(1520), SITE(66696), t101013, uint32_t(9)); }); });
(void)({ const Value t101016 = p_51838; ({ const Value t101017[] = {X_51847, add(y_51848, Value(8.0)), Value(3.6), hub2_51844}; invoke(t101016, NM(349), SITE(66697), t101017, uint32_t(4)); }); });
return undefined;
}
// live 2802
Value w7267(const Call& c) { (void)c; Value self = c.self;  const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value fuel2_51408 = c.fn->held_()[2]; const Value SOFT11_51420 = c.fn->held_()[3]; const Value U2_51413 = c.fn->held_()[4];  Value p_52164 = c[0]; Value S44_52165 = c[1]; Value D11_52166 = c[2]; Value v_52167 = c[3]; 
Value t_52168 = get(v_52167, NM(174), SITE(67162)); Value O2_52169 = TX(5944); const Value t101802 = listOf(get(self, NM(207), SITE(67163))); Value l_52170 = element(t101802, 0.0); Value m3_52171 = element(t101802, 1.0); Value q2_52172 = element(t101802, 2.0); const Value t101803 = listOf(get(self, NM(329), SITE(67164))); Value a2_52173 = element(t101803, 0.0); Value b_52174 = element(t101803, 1.0); Value r4_52175 = element(t101803, 2.0);
(void)({ const Value t101809 = listed({listed({TX(5833), ({ const Value t101804 = get(v_52167, NM(220), SITE(67165)); !truthy(t101804) ? t101804 : Value(!truthy(get(t_52168, NM(2543), SITE(67166)))); })}), listed({TX(5833), ({ const Value t101807 = ({ const Value t101805 = get(v_52167, NM(220), SITE(67167)); !truthy(t101805) ? t101805 : get(t_52168, NM(2543), SITE(67168)); }); !truthy(t101807) ? t101807 : Value(less(({ const Value t101806 = get(t_52168, NM(2711), SITE(67169)); truthy(t101806) ? t101806 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t101808 = get(v_52167, NM(220), SITE(67170)); !truthy(t101808) ? t101808 : Value(!!truthy(get(t_52168, NM(2712), SITE(67171)))); })})}); ({ const Value t101810[] = {Value(function(w7268, "", 2, {p_52164, l_52170, m3_52171}, 2))}; invoke(t101809, NM(21), SITE(67172), t101810, uint32_t(1)); }); });
(void)({ Value t101811 = get(v_52167, NM(1119), SITE(67173)); double t101812 = (num(a2_52173) - 1.0); f7160(p_52164, t101811, Value(t101812), add(b_52174, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT11_51420); });
(void)({ Value t101815 = get(v_52167, NM(38), SITE(67174)); f7160(p_52164, t101815, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t101813 = v_52167; ({ const Value t101814[] = {TX(5515), TX(5945)}; invoke(t101813, NM(190), SITE(67175), t101814, uint32_t(2)); }); }), undefined, SOFT11_51420); });
(void)({ const Value t101816 = p_52164; ({ const Value t101817[] = {l_52170, m3_52171, ({ const Value t101818[] = {Value((218.0 - (76.0 * num(({ const Value t101819[] = {({ const Value t101820[] = {t_52168, D11_52166}; call(fuel2_51408, undefined, t101820, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp67_51404, undefined, t101819, uint32_t(3)); })))))}; call(clk2_51402, undefined, t101818, uint32_t(1)); }), TX(5537), Value((num(q2_52172) - 5.0)), Value(3.4), O2_52169, Value(10.0)}; invoke(t101816, NM(1520), SITE(67176), t101817, uint32_t(8)); }); });
(void)({ const Value t101821 = p_52164; ({ const Value t101822[] = {l_52170, m3_52171, Value(6.4), TX(5946)}; invoke(t101821, NM(349), SITE(67177), t101822, uint32_t(4)); }); });
(void)({ const Value t101823 = p_52164; ({ const Value t101824[] = {l_52170, m3_52171, Value(6.4), Value(0.8), TX(5947)}; invoke(t101823, NM(48), SITE(67178), t101824, uint32_t(5)); }); });
for (Walk t101825(listed({listed({a2_52173, b_52174, ({ const Value t101827[] = {Value(((-162.0) + (290.0 * num(f7165(v_52167, Value(200.0), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t101827, uint32_t(1)); }), Value((num(r4_52175) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t101828 = p_52164; ({ const Value t101829[] = {S44_52165, get(v_52167, NM(0), SITE(67179))}; invoke(t101828, NM(1510), SITE(67180), t101829, uint32_t(2)); }); }), Value(66.0)})})); t101825.next();) { const Value t101826 = listOf(t101825.now()); Value X_52179 = element(t101826, 0.0); Value y_52180 = element(t101826, 1.0); Value w_52181 = element(t101826, 2.0); Value n3_52182 = element(t101826, 3.0);
{
(void)({ const Value t101830 = p_52164; ({ const Value t101831[] = {X_52179, y_52180, w_52181, TX(5537), n3_52182, Value(4.6), O2_52169, Value(16.0)}; invoke(t101830, NM(1520), SITE(67181), t101831, uint32_t(8)); }); });
(void)({ const Value t101832 = p_52164; ({ const Value t101833[] = {X_52179, y_52180, Value(8.4), TX(5946)}; invoke(t101832, NM(349), SITE(67182), t101833, uint32_t(4)); }); });
(void)({ const Value t101834 = p_52164; ({ const Value t101835[] = {X_52179, y_52180, Value(8.4), Value(1.0), TX(5947)}; invoke(t101834, NM(48), SITE(67183), t101835, uint32_t(5)); }); });
}
}
return undefined;
}
// function 3432
Value w7326(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value p_52571 = c.fn->held_()[1]; const Value W9_52574 = c.fn->held_()[2];  const Value t102798 = listOf(c[0]); Value x_52577 = element(t102798, 0.0); Value y_52578 = element(t102798, 1.0); Value i_52579 = c[1]; 
{ double k_52580 = 0.0;
for (; (k_52580 <= 4.0); (k_52580 = (k_52580 + 1.0))) {
{
Value a2_52581 = ({ const Value t102800[] = {Value(((-58.0) + (k_52580 * 29.0)))}; call(clk2_51402, undefined, t102800, uint32_t(1)); }); double c2_52582 = std::cos(num(a2_52581)); double s2_52583 = std::sin(num(a2_52581));
(void)({ const Value t102801 = p_52571; ({ const Value t102802[] = {((equal(i_52579, Value(1.0)) ? (k_52580 == 0.0) : (less(i_52579, Value(1.0), 1) && (k_52580 == 4.0))) ? TX(5868) : W9_52574), Value((truthy(Jmod(k_52580, 2.0)) ? 1.1 : 2.0)), add(x_52577, Value((c2_52582 * 24.0))), add(add(y_52578, Value(9.0)), Value((s2_52583 * 24.0))), add(x_52577, Value((c2_52582 * 18.0))), add(add(y_52578, Value(9.0)), Value((s2_52583 * 18.0)))}; invoke(t102801, NM(49), SITE(67733), t102802, uint32_t(6)); }); });
}
} }
(void)({ const Value t102803 = p_52571; ({ const Value t102804[] = {element(listed({TX(4147), TX(5491), TX(5487), TX(5495)}), i_52579), x_52577, add(y_52578, Value(23.0)), Value(7.0), TX(5533), made(SHAPE(1311), {Value(5.4), Value(44.0)})}; invoke(t102803, NM(440), SITE(67734), t102804, uint32_t(6)); }); });
return undefined;
}
// live 3614
Value w7343(const Call& c) { (void)c;   const Value clamp67_51404 = c.fn->held_()[0]; const Value fuel2_51408 = c.fn->held_()[1]; const Value W0_51427 = c.fn->held_()[2]; const Value SOFT11_51420 = c.fn->held_()[3]; const Value clk2_51402 = c.fn->held_()[4]; const Value TOP17_51424 = c.fn->held_()[5]; const Value bodyOf3_51414 = c.fn->held_()[6]; const Value U2_51413 = c.fn->held_()[7];  Value p_52704 = c[0]; Value S44_52705 = c[1]; Value D11_52706 = c[2]; Value v_52707 = c[3]; 
Value t_52708 = get(v_52707, NM(174), SITE(67891)); Value f3_52709 = ({ const Value t103071[] = {({ const Value t103072[] = {t_52708, D11_52706}; call(fuel2_51408, undefined, t103072, uint32_t(2)); })}; call(clamp67_51404, undefined, t103071, uint32_t(1)); }); Value R6_52710 = TX(5675);
(void)({ const Value t103073 = p_52704; ({ const Value t103074[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_52709)))), Value(5.8), Value((68.0 * num(f3_52709))), TX(6120)}; invoke(t103073, NM(120), SITE(67892), t103074, uint32_t(5)); }); });
(void)({ const Value t103075 = p_52704; ({ const Value t103076[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_52709)))), Value(5.8), Value(1.6), TX(6121)}; invoke(t103075, NM(120), SITE(67893), t103076, uint32_t(5)); }); });
(void)({ const Value t103077 = p_52704; ({ const Value t103078[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(6122), ({ const Value t103079 = get(v_52707, NM(220), SITE(67894)); !truthy(t103079) ? t103079 : Value(!truthy(get(t_52708, NM(2543), SITE(67895)))); }), TX(6113)}; invoke(t103077, NM(133), SITE(67896), t103078, uint32_t(6)); }); });
(void)f7160(p_52704, get(v_52707, NM(1119), SITE(67897)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT11_51420);
(void)({ const Value t103080 = p_52704; ({ const Value t103081[] = {get(v_52707, NM(38), SITE(67898)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t103082 = v_52707; ({ const Value t103083[] = {W0_51427, TX(6123)}; invoke(t103082, NM(190), SITE(67899), t103083, uint32_t(2)); }); }), ({ Obj* t103084 = object(2); copyInto(t103084, SOFT11_51420); t103084->put(NM(1961), Value(18.0)); Value{t103084}; })}; invoke(t103080, NM(2747), SITE(67900), t103081, uint32_t(6)); }); });
for (Walk t103085(listed({listed({Value((-64.0)), ({ const Value t103087[] = {Value(((-132.0) + (264.0 * num(f7165(v_52707, f7162(D11_52706, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t103087, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t103088 = p_52704; ({ const Value t103089[] = {S44_52705, get(v_52707, NM(0), SITE(67901))}; invoke(t103088, NM(1510), SITE(67902), t103089, uint32_t(2)); }); }), Value(46.0)})})); t103085.next();) { const Value t103086 = listOf(t103085.now()); Value x_52711 = element(t103086, 0.0); Value w_52712 = element(t103086, 1.0); Value L5_52713 = element(t103086, 2.0);
{
(void)({ const Value t103090 = p_52704; ({ const Value t103091[] = {x_52711, Value(8.0), w_52712, TX(5537), L5_52713, Value(4.4), R6_52710, Value(12.0)}; invoke(t103090, NM(1520), SITE(67903), t103091, uint32_t(8)); }); });
(void)({ const Value t103092 = p_52704; ({ const Value t103093[] = {x_52711, Value(8.0), Value(7.4), TX(5777)}; invoke(t103092, NM(349), SITE(67904), t103093, uint32_t(4)); }); });
(void)({ const Value t103094 = p_52704; ({ const Value t103095[] = {x_52711, Value(8.0), Value(7.4), Value(1.0), TX(6123)}; invoke(t103094, NM(48), SITE(67905), t103095, uint32_t(5)); }); });
}
}
return undefined;
}
// heat 4352
Value w7361(const Call& c) { (void)c;     Value p_52773 = c[0]; Value x_52774 = c[1]; Value y_52775 = c[2]; Value h4_52776 = c[3]; Value c2_52777 = c[4]; Value w_52778 = c[5]; 
double q2_52779 = (num(h4_52776) / 2.0);
(void)({ const Value t103261 = p_52773; ({ const Value t103262[] = {c2_52777, w_52778, x_52774, Value((num(y_52775) - q2_52779)), x_52774, add(y_52775, Value((q2_52779 * 0.3)))}; invoke(t103261, NM(49), SITE(68008), t103262, uint32_t(6)); }); });
(void)({ const Value t103263 = p_52773; ({ const Value t103264[] = {c2_52777, w_52778, x_52774, Value((num(y_52775) - (q2_52779 * 0.8))), add(x_52774, Value((q2_52779 * 0.5))), Value((num(y_52775) - (q2_52779 * 0.8)))}; invoke(t103263, NM(49), SITE(68009), t103264, uint32_t(6)); }); });
(void)({ const Value t103265 = p_52773; ({ const Value t103266[] = {c2_52777, w_52778, x_52774, Value((num(y_52775) - (q2_52779 * 0.3))), add(x_52774, Value((q2_52779 * 0.5))), Value((num(y_52775) - (q2_52779 * 0.3)))}; invoke(t103265, NM(49), SITE(68010), t103266, uint32_t(6)); }); });
(void)({ const Value t103267 = p_52773; ({ const Value t103268[] = {x_52774, add(y_52775, Value((q2_52779 * 0.35))), Value((q2_52779 * 0.26)), c2_52777}; invoke(t103267, NM(349), SITE(68011), t103268, uint32_t(4)); }); });
for (Walk t103269(listed({Value((-1.0)), Value(1.0)})); t103269.next();) { Value m3_52780 = t103269.now();
(void)({ const Value t103270 = p_52773; ({ const Value t103271[] = {c2_52777, w_52778, add(x_52774, Value(((num(m3_52780) * q2_52779) * 0.45))), add(y_52775, Value((q2_52779 * 0.55))), add(x_52774, Value(((num(m3_52780) * q2_52779) * 0.75))), add(y_52775, Value((q2_52779 * 0.4))), add(x_52774, Value((num(m3_52780) * q2_52779))), add(y_52775, Value((q2_52779 * 0.55)))}; invoke(t103270, NM(49), SITE(68012), t103271, uint32_t(8)); }); });
}
(void)({ const Value t103272 = p_52773; ({ const Value t103273[] = {c2_52777, w_52778, Value((num(x_52774) - q2_52779)), add(y_52775, Value(q2_52779)), Value((num(x_52774) - (q2_52779 * 0.5))), add(y_52775, Value((q2_52779 * 0.82))), x_52774, add(y_52775, Value(q2_52779)), add(x_52774, Value((q2_52779 * 0.5))), add(y_52775, Value((q2_52779 * 0.82))), add(x_52774, Value(q2_52779)), add(y_52775, Value(q2_52779))}; invoke(t103272, NM(49), SITE(68013), t103273, uint32_t(12)); }); });
return undefined;
}
// z 4563
Value f7382(Value k_52958, double ax2_52959, double ay2_52960, double bx4_52961, double by3_52962, Value lit8_52945, Value x_52938, Value ch2_52948) { 
if (equal(Value(f7381(k_52958, ch2_52948)), lit8_52945)) {
{
(void)({ const Value t103545 = x_52938; ({ const Value t103546[] = {Value(ax2_52959), Value(ay2_52960)}; invoke(t103545, NM(326), SITE(68197), t103546, uint32_t(2)); }); });
(void)({ const Value t103547 = x_52938; ({ const Value t103548[] = {Value(bx4_52961), Value(by3_52962)}; invoke(t103547, NM(276), SITE(68198), t103548, uint32_t(2)); }); });
}
}
return undefined;
}
// function 5170
Value w7463(const Call& c) { (void)c;     Value q2_53354 = c[0]; Value i_53355 = c[1]; 
return Value((num(q2_53354) * (truthy(double(i32(num(i_53355)) & i32(1.0))) ? 0.965 : 0.975)));
}
// pos 5623
Value w7493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S44_53527 = c[0]; Value r4_53528 = c[1]; 
Value f3_53529 = ({ const Value t105095[] = {Value((num(r4_53528) / num(get(S44_53527, NM(130), SITE(69205)))))}; call(G.clamp2_136, undefined, t105095, uint32_t(1)); });
return listed({({ const Value t105096 = self; ({ const Value t105097[] = {f3_53529}; invoke(t105096, NM(481), SITE(69206), t105097, uint32_t(1)); }); }), ({ Value t105101 = add(({ const Value t105098 = self; ({ const Value t105099[] = {f3_53529}; invoke(t105098, NM(13), SITE(69207), t105099, uint32_t(1)); }); }), Value(12.0)); add(t105101, Value((9.0 * num(({ const Value t105100[] = {Value((num(f3_53529) * 3.0))}; call(G.clamp2_136, undefined, t105100, uint32_t(1)); }))))); }), Value(0.0), Value(1.0)});
}
// front 5831
Value w7510(const Call& c) { (void)c;     Value p_53618 = c[0]; Value S44_53619 = c[1]; 
Value a2_53620 = ({ const Value t105409 = p_53618; ({ const Value t105410[] = {S44_53619, get(S44_53619, NM(24), SITE(69402))}; invoke(t105409, NM(1510), SITE(69403), t105410, uint32_t(2)); }); }); double c2_53621 = std::cos(num(a2_53620)); double s2_53622 = std::sin(num(a2_53620));
(void)({ const Value t105411 = p_53618; ({ const Value t105412[] = {TX(6410), Value(3.4), Value((c2_53621 * 75.0)), Value(((-11.0) + (s2_53622 * 75.0))), Value((c2_53621 * 86.0)), Value(((-11.0) + (s2_53622 * 86.0)))}; invoke(t105411, NM(49), SITE(69404), t105412, uint32_t(6)); }); });
return undefined;
}
// X 6419
Value w7561(const Call& c) { (void)c;     Value f3_53890 = c[0]; 
return Value(((-130.0) + (260.0 * num(f3_53890))));
}
// col 6780
Value f7612(double x_54081, Value l_54082, Value p_54072, Value g_54077, Value G23_54076) { 
return ({ const Value t106806 = l_54082; ({ const Value t106807[] = {Value(function(w7613, "", 2, {p_54072, Value(x_54081), g_54077, G23_54076}, 2))}; invoke(t106806, NM(21), SITE(70331), t106807, uint32_t(1)); }); });
}
// num 7541
Value w7691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54509 = c[0]; Value x_54510 = c[1]; Value y_54511 = c[2]; Value h4_54512 = c[3]; Value c2_54513 = c[4]; Value t107799 = c[5]; if (t107799.undef()) t107799 = G.DIN2_199; Value st6_54514 = t107799; 
return Value((({ double t107802 = (num(h4_54512) * num(get(self, NM(2789), SITE(71340)))); (t107802 < (G.LEAST2_197 * 0.98)); }) ? 0.0 : ({ ({ const Value t107800 = self; ({ const Value t107801[] = {s2_54509, x_54510, y_54511, h4_54512, c2_54513, st6_54514}; invoke(t107800, NM(2747), SITE(71339), t107801, uint32_t(6)); }); }); (1.0); })));
}
// tracksOf 9665
Value w7906(const Call& c) { (void)c;     Value q2_55388 = c[0]; 
return Value((2.0 * ({ double t109870 = Jround(num(add(get(q2_55388, NM(126), SITE(73190)), Value(0.3)))); (t109870 + Jround(num(add(get(q2_55388, NM(302), SITE(73191)), Value(0.3))))); })));
}
// place 9693
Value w7913(const Call& c) { (void)c;     Value g_55403 = c[0]; 
double a2_55404 = (num(g_55403) * num(g_55403));
return Value((((0.21 * Jsign(num(g_55403))) * a2_55404) / (a2_55404 + 1.35)));
}
// skin 11048
Value w8040(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56173 = c[0]; Value ribs3_56174 = c[1]; Value k_56175 = c[2]; Value out10_56176 = c[3]; 
{ double i_56177 = 0.0;
for (; ({ double t111235 = i_56177; (t111235 < (num(lengthOf(ribs3_56174, SITE(74115))) - 1.0)); }); (i_56177 = (i_56177 + 1.0))) {
{
const Value t111236 = listOf(element(ribs3_56174, i_56177)); Value xa_56178 = element(t111236, 0.0); Value a2_56179 = element(t111236, 1.0); const Value t111237 = listOf(element(ribs3_56174, (i_56177 + 1.0))); Value xb_56180 = element(t111237, 0.0); Value b_56181 = element(t111237, 1.0);
{ double j_56182 = 0.0;
for (; ({ double t111239 = j_56182; (t111239 < (num(lengthOf(a2_56179, SITE(74116))) - 1.0)); }); (j_56182 = (j_56182 + 1.0))) {
{
Value p_56183 = listed({xa_56178, element(element(a2_56179, j_56182), 1.0), element(element(a2_56179, j_56182), 0.0)}); Value q2_56184 = listed({xb_56180, element(element(b_56181, j_56182), 1.0), element(element(b_56181, j_56182), 0.0)}); Value r4_56185 = listed({xb_56180, element(element(b_56181, (j_56182 + 1.0)), 1.0), element(element(b_56181, (j_56182 + 1.0)), 0.0)}); Value s2_56186 = listed({xa_56178, element(element(a2_56179, (j_56182 + 1.0)), 1.0), element(element(a2_56179, (j_56182 + 1.0)), 0.0)}); Value u_56187 = listed({Value(({ Value t111240 = element(r4_56185, 0.0); (num(t111240) - num(element(p_56183, 0.0))); })), Value(({ Value t111241 = element(r4_56185, 1.0); (num(t111241) - num(element(p_56183, 1.0))); })), Value(({ Value t111242 = element(r4_56185, 2.0); (num(t111242) - num(element(p_56183, 2.0))); }))}); Value v_56188 = listed({Value(({ Value t111243 = element(s2_56186, 0.0); (num(t111243) - num(element(q2_56184, 0.0))); })), Value(({ Value t111244 = element(s2_56186, 1.0); (num(t111244) - num(element(q2_56184, 1.0))); })), Value(({ Value t111245 = element(s2_56186, 2.0); (num(t111245) - num(element(q2_56184, 2.0))); }))});
Value n3_56189 = ({ const Value t111246[] = {listed({Value(({ double t111249 = ({ Value t111247 = element(u_56187, 1.0); (num(t111247) * num(element(v_56188, 2.0))); }); (t111249 - ({ Value t111248 = element(u_56187, 2.0); (num(t111248) * num(element(v_56188, 1.0))); })); })), Value(({ double t111252 = ({ Value t111250 = element(u_56187, 2.0); (num(t111250) * num(element(v_56188, 0.0))); }); (t111252 - ({ Value t111251 = element(u_56187, 0.0); (num(t111251) * num(element(v_56188, 2.0))); })); })), Value(({ double t111255 = ({ Value t111253 = element(u_56187, 0.0); (num(t111253) * num(element(v_56188, 1.0))); }); (t111255 - ({ Value t111254 = element(u_56187, 1.0); (num(t111254) * num(element(v_56188, 0.0))); })); }))})}; call(G.unit_430, undefined, t111246, uint32_t(1)); });
Value m3_56190 = listed({Value(({ double t111257 = (num(({ Value t111256 = element(p_56183, 0.0); add(t111256, element(r4_56185, 0.0)); })) / 2.0); (t111257 - num(element(out10_56176, 0.0))); })), Value(({ double t111259 = (num(({ Value t111258 = element(p_56183, 1.0); add(t111258, element(r4_56185, 1.0)); })) / 2.0); (t111259 - num(element(out10_56176, 1.0))); })), Value((num(({ Value t111260 = element(p_56183, 2.0); add(t111260, element(r4_56185, 2.0)); })) / 2.0))});
if ((({ double t111265 = ({ double t111263 = ({ Value t111261 = element(n3_56189, 0.0); (num(t111261) * num(element(m3_56190, 0.0))); }); (t111263 + ({ Value t111262 = element(n3_56189, 1.0); (num(t111262) * num(element(m3_56190, 1.0))); })); }); (t111265 + ({ Value t111264 = element(n3_56189, 2.0); (num(t111264) * num(element(m3_56190, 2.0))); })); }) < 0.0)) {
(void)(n3_56189 = listed({Value((-num(element(n3_56189, 0.0)))), Value((-num(element(n3_56189, 1.0)))), Value((-num(element(n3_56189, 2.0))))}));
}
(void)({ const Value t111266[] = {K2_56173, listed({p_56183, q2_56184, r4_56185, s2_56186}), k_56175, n3_56189}; call(G.flat_431, undefined, t111266, uint32_t(4)); });
}
} }
}
} }
return undefined;
}
// function 11133
Value w8055(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56231 = c.fn->held_()[0];  Value s2_56239 = c[0]; 
return ({ const Value t111370[] = {K2_56231, Value((-40.0)), Value(34.0), Value((less(s2_56239, Value(0.0), 1) ? 58.0 : (-63.0))), Value(84.0), Value(45.0), Value((less(s2_56239, Value(0.0), 1) ? 63.0 : (-58.0))), TX(120)}; call(G.box2_432, undefined, t111370, uint32_t(8)); });
}
// function 11275
Value w8073(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56282 = c[0]; 
return ({ const Value t111552 = K2_56278; ({ const Value t111553[] = {listed({listed({Value(168.0), Value(114.0), Value((num(s2_56282) * 36.0)), Value(4.0), Value(1.4)}), listed({Value(168.0), Value(124.0), Value((num(s2_56282) * 36.0)), Value(4.0), Value(1.4)})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.2)}; invoke(t111552, NM(496), SITE(74199), t111553, uint32_t(5)); }); });
}
// nose 11573
Value w8105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56407 = c[0]; 
Value d_56408 = ({ const Value t111761[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx3_445, undefined, t111761, uint32_t(5)); });
(void)({ const Value t111762[] = {P15_56407, d_56408, Value(50.0), Value(72.0)}; call(G.hole_470, undefined, t111762, uint32_t(4)); });
(void)({ const Value t111763[] = {P15_56407, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(129), Value(0.5)}; call(G.slats_469, undefined, t111763, uint32_t(8)); });
(void)({ const Value t111764 = P15_56407; ({ const Value t111765[] = {d_56408, Value(1.0), TX(116), Value(0.8)}; invoke(t111764, NM(117), SITE(74255), t111765, uint32_t(4)); }); });
(void)f96(P15_56407, TX(117), Value(58.0), 61.0, 8.4, TX(116), undefined);
(void)({ const Value t111766 = P15_56407; ({ const Value t111767[] = {TX(143), ({ const Value t111768[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx3_445, undefined, t111768, uint32_t(5)); })}; invoke(t111766, NM(133), SITE(74256), t111767, uint32_t(2)); }); });
(void)({ const Value t111769 = P15_56407; ({ const Value t111770[] = {({ const Value t111771[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx3_445, undefined, t111771, uint32_t(4)); }), TX(119)}; invoke(t111769, NM(129), SITE(74257), t111770, uint32_t(2)); }); });
return undefined;
}
// nose 12531
Value w8176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56581 = c[0]; 
Value o_56582 = ({ const Value t112729[] = {Value(181.0), Value(73.0), Value(236.0), Value(67.0), Value(14.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t112729, uint32_t(7)); });
(void)({ const Value t112730 = P15_56581; ({ const Value t112731[] = {o_56582, Value(181.0), Value(240.0), listed({listed({Value(0.0), TX(281)}), listed({Value(0.25), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t112730, NM(127), SITE(74537), t112731, uint32_t(4)); }); });
(void)({ const Value t112732 = P15_56581; ({ const Value t112733[] = {({ const Value t112734[] = {Value((-72.0)), Value(200.0), Value(72.0), Value(210.0)}; call(G.bx3_445, undefined, t112734, uint32_t(4)); }), TX(165), Value(0.8)}; invoke(t112732, NM(116), SITE(74538), t112733, uint32_t(3)); }); });
(void)({ const Value t112735 = P15_56581; ({ const Value t112736[] = {({ const Value t112737[] = {Value((-73.0)), Value(174.0), Value(73.0), Value(181.0), Value(2.0)}; call(G.bx3_445, undefined, t112737, uint32_t(5)); }), TX(70), Value(0.5)}; invoke(t112735, NM(116), SITE(74539), t112736, uint32_t(3)); }); });
(void)({ const Value t112738[] = {P15_56581, ({ const Value t112739[] = {Value((-26.0)), Value(212.0), Value(26.0), Value(228.0), Value(5.0)}; call(G.bx3_445, undefined, t112739, uint32_t(5)); }), Value(212.0), Value(228.0), Value(1.6)}; call(G.one_488, undefined, t112738, uint32_t(5)); });
(void)f115(P15_56581, listed({Value(116.0), Value(65.0), Value(170.0), Value(60.0), Value(7.0), Value((-1.0)), Value(1.0)}), undefined);
(void)({ const Value t112740 = P15_56581; ({ const Value t112741[] = {({ const Value t112742[] = {Value(90.0), Value(56.0), Value(114.0), Value(64.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t112742, uint32_t(7)); }), Value(90.0), Value(114.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t112740, NM(127), SITE(74540), t112741, uint32_t(4)); }); });
(void)f97(P15_56581, ({ const Value t112743[] = {listed({Value(46.0), Value(72.0), Value(3.0)}), listed({Value(68.0), Value(72.0), Value(3.0)}), listed({Value(70.0), Value(86.0), Value(5.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_444, undefined, t112743, uint32_t(4)); }), Value(72.0), Value(86.0), Value(57.0), Value(79.0), 5.0, undefined);
(void)({ const Value t112744 = P15_56581; ({ const Value t112745[] = {TX(143), ({ const Value t112746[] = {Value(62.0), Value(55.0), Value(71.0), Value(60.0), Value(1.4)}; call(G.bx3_445, undefined, t112746, uint32_t(5)); })}; invoke(t112744, NM(133), SITE(74541), t112745, uint32_t(2)); }); });
(void)({ const Value t112747[] = {P15_56581, ({ const Value t112748[] = {Value(74.0), Value(34.0), Value(82.0), Value(36.0), Value(2.0)}; call(G.pan_447, undefined, t112748, uint32_t(5)); }), Value(74.0), Value(82.0)}; call(G.hole_470, undefined, t112747, uint32_t(4)); });
(void)({ const Value t112749[] = {P15_56581, Value(34.0), Value(53.0), TX(129), Value(73.0), Value(64.0)}; call(G.bump_7286, undefined, t112749, uint32_t(6)); });
(void)({ const Value t112750 = P15_56581; ({ const Value t112751[] = {Value(0.0), Value(60.0), Value(33.0), Value(16.5)}; invoke(t112750, NM(136), SITE(74542), t112751, uint32_t(4)); }); });
(void)({ const Value t112752 = P15_56581; ({ const Value t112753[] = {({ const Value t112754[] = {Value((-15.8)), Value(52.4), Value(15.8), Value(67.6), Value(1.0)}; call(G.bx3_445, undefined, t112754, uint32_t(5)); }), G.KEI_464}; invoke(t112752, NM(116), SITE(74543), t112753, uint32_t(2)); }); });
return undefined;
}
// nose 14446
Value w8318(const Call& c) { (void)c;     Value P15_56906 = c[0]; 
(void)f135(P15_56906, TX(120), made(SHAPE(1435), {Value(304.0)}));
return undefined;
}
// dash 16742
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57383 = c[0]; 
(void)({ const Value t117813 = P15_57383; ({ const Value t117814[] = {({ const Value t117815[] = {TX(7501)}; call(G.s_576, undefined, t117815, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117813, NM(116), SITE(76189), t117814, uint32_t(2)); }); });
(void)({ const Value t117816 = P15_57383; ({ const Value t117817[] = {({ const Value t117818[] = {TX(7502)}; call(G.s_576, undefined, t117818, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117816, NM(127), SITE(76190), t117817, uint32_t(4)); }); });
(void)({ const Value t117819 = P15_57383; ({ const Value t117820[] = {({ const Value t117821[] = {TX(7503)}; call(G.s_576, undefined, t117821, uint32_t(1)); }), TX(70)}; invoke(t117819, NM(116), SITE(76191), t117820, uint32_t(2)); }); });
(void)({ const Value t117822 = P15_57383; ({ const Value t117823[] = {({ const Value t117824[] = {TX(7503)}; call(G.s_576, undefined, t117824, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117822, NM(117), SITE(76192), t117823, uint32_t(4)); }); });
(void)({ const Value t117825 = P15_57383; ({ const Value t117826[] = {TX(7504), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117825, NM(117), SITE(76193), t117826, uint32_t(4)); }); });
{ double y_57385 = (-29.4);
for (; (y_57385 > (-37.6)); (void)(y_57385 = (y_57385 - 1.9))) {
(void)({ const Value t117828 = P15_57383; ({ const Value t117829[] = {glue({TX(7505), Value(y_57385), TX(7506), Value((y_57385 - 0.1)), TX(7507)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117828, NM(117), SITE(76194), t117829, uint32_t(4)); }); });
} }
(void)({ const Value t117830 = P15_57383; ({ const Value t117831[] = {({ const Value t117832[] = {TX(7508)}; call(G.s_576, undefined, t117832, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117830, NM(116), SITE(76195), t117831, uint32_t(2)); }); });
(void)({ const Value t117833 = P15_57383; ({ const Value t117834[] = {({ const Value t117835[] = {TX(7509)}; call(G.s_576, undefined, t117835, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117833, NM(116), SITE(76196), t117834, uint32_t(2)); }); });
(void)({ const Value t117836 = P15_57383; ({ const Value t117837[] = {({ const Value t117838[] = {TX(7510)}; call(G.s_576, undefined, t117838, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117836, NM(116), SITE(76197), t117837, uint32_t(3)); }); });
(void)({ const Value t117839 = P15_57383; ({ const Value t117840[] = {({ const Value t117841[] = {TX(7511)}; call(G.s_576, undefined, t117841, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117839, NM(116), SITE(76198), t117840, uint32_t(2)); }); });
(void)({ const Value t117842 = P15_57383; ({ const Value t117843[] = {({ const Value t117844[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117844, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117842, NM(116), SITE(76199), t117843, uint32_t(2)); }); });
(void)({ const Value t117845 = P15_57383; ({ const Value t117846[] = {({ const Value t117847[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117847, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117845, NM(116), SITE(76200), t117846, uint32_t(2)); }); });
(void)({ const Value t117848 = P15_57383; ({ const Value t117849[] = {({ const Value t117850[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117850, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117848, NM(116), SITE(76201), t117849, uint32_t(2)); }); });
(void)({ const Value t117851 = P15_57383; ({ const Value t117852[] = {({ const Value t117853[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117853, uint32_t(3)); }), TX(70)}; invoke(t117851, NM(116), SITE(76202), t117852, uint32_t(2)); }); });
(void)({ const Value t117854 = P15_57383; ({ const Value t117855[] = {({ const Value t117856[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117856, uint32_t(3)); }), TX(70)}; invoke(t117854, NM(116), SITE(76203), t117855, uint32_t(2)); }); });
for (Walk t117857(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117857.next();) { Value x_57386 = t117857.now();
{
(void)({ const Value t117858 = P15_57383; ({ const Value t117859[] = {({ const Value t117860[] = {x_57386, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117860, uint32_t(3)); }), TX(70)}; invoke(t117858, NM(116), SITE(76204), t117859, uint32_t(2)); }); });
(void)({ const Value t117861 = P15_57383; ({ const Value t117862[] = {({ const Value t117863[] = {x_57386, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117863, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117861, NM(117), SITE(76205), t117862, uint32_t(4)); }); });
}
}
(void)({ const Value t117864 = P15_57383; ({ const Value t117865[] = {({ const Value t117866[] = {TX(7512)}; call(G.s_576, undefined, t117866, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117864, NM(117), SITE(76206), t117865, uint32_t(4)); }); });
Value H7_57384 = ({ const Value t117867[] = {TX(7513)}; call(G.s_576, undefined, t117867, uint32_t(1)); });
(void)({ const Value t117868 = P15_57383; ({ const Value t117869[] = {H7_57384, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117868, NM(116), SITE(76207), t117869, uint32_t(2)); }); });
(void)({ const Value t117870 = P15_57383; ({ const Value t117871[] = {H7_57384, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117870, NM(127), SITE(76208), t117871, uint32_t(4)); }); });
(void)({ const Value t117872 = P15_57383; ({ const Value t117873[] = {({ const Value t117874[] = {TX(7514)}; call(G.s_576, undefined, t117874, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117872, NM(116), SITE(76209), t117873, uint32_t(2)); }); });
(void)({ const Value t117875 = P15_57383; ({ const Value t117876[] = {({ const Value t117877[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117877, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117875, NM(116), SITE(76210), t117876, uint32_t(2)); }); });
(void)({ const Value t117878 = P15_57383; ({ const Value t117879[] = {({ const Value t117880[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117880, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117878, NM(117), SITE(76211), t117879, uint32_t(4)); }); });
(void)({ const Value t117881 = P15_57383; ({ const Value t117882[] = {({ const Value t117883[] = {TX(7515)}; call(G.s_576, undefined, t117883, uint32_t(1)); }), TX(70)}; invoke(t117881, NM(116), SITE(76212), t117882, uint32_t(2)); }); });
(void)({ const Value t117884 = P15_57383; ({ const Value t117885[] = {({ const Value t117886[] = {TX(7516)}; call(G.s_576, undefined, t117886, uint32_t(1)); }), TX(70)}; invoke(t117884, NM(116), SITE(76213), t117885, uint32_t(2)); }); });
(void)({ const Value t117887 = P15_57383; ({ const Value t117888[] = {({ const Value t117889[] = {TX(7517)}; call(G.s_576, undefined, t117889, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117887, NM(116), SITE(76214), t117888, uint32_t(2)); }); });
return undefined;
}
// dash 18300
Value w8530(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57785 = c[0]; 
Value HIDE2_57786 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_57788 = ({ const Value t120999[] = {TX(8115)}; call(G.s_576, undefined, t120999, uint32_t(1)); });
(void)({ const Value t121000 = P15_57785; ({ const Value t121001[] = {T6_57788, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t121000, NM(116), SITE(77301), t121001, uint32_t(2)); }); });
(void)({ const Value t121002 = P15_57785; ({ const Value t121003[] = {T6_57788, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t121002, NM(127), SITE(77302), t121003, uint32_t(4)); }); });
Value Q6_57789 = ({ const Value t121004[] = {TX(8116)}; call(G.s_576, undefined, t121004, uint32_t(1)); });
(void)({ const Value t121005 = P15_57785; ({ const Value t121006[] = {Q6_57789, HIDE2_57786}; invoke(t121005, NM(116), SITE(77303), t121006, uint32_t(2)); }); });
(void)({ const Value t121007 = P15_57785; ({ const Value t121008[] = {Q6_57789, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.55), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t121007, NM(127), SITE(77304), t121008, uint32_t(4)); }); });
(void)({ const Value t121009 = P15_57785; ({ const Value t121010[] = {({ const Value t121011[] = {TX(8117)}; call(G.s_576, undefined, t121011, uint32_t(1)); }), Value(0.3), TX(70), Value(0.6)}; invoke(t121009, NM(117), SITE(77305), t121010, uint32_t(4)); }); });
Value Z7_57790 = ({ const Value t121012[] = {TX(8118)}; call(G.s_576, undefined, t121012, uint32_t(1)); });
(void)({ const Value t121013 = P15_57785; ({ const Value t121014[] = {Z7_57790, HIDE2_57786}; invoke(t121013, NM(116), SITE(77306), t121014, uint32_t(2)); }); });
(void)({ const Value t121015 = P15_57785; ({ const Value t121016[] = {Z7_57790, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(70), Value(0.72)}), listed({Value(0.6), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t121015, NM(127), SITE(77307), t121016, uint32_t(4)); }); });
Value Y_57791 = ({ const Value t121017[] = {TX(8119)}; call(G.s_576, undefined, t121017, uint32_t(1)); });
(void)({ const Value t121018 = P15_57785; ({ const Value t121019[] = {Y_57791, TX(152)}; invoke(t121018, NM(116), SITE(77308), t121019, uint32_t(2)); }); });
(void)({ const Value t121020 = P15_57785; ({ const Value t121021[] = {Y_57791, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t121020, NM(127), SITE(77309), t121021, uint32_t(4)); }); });
(void)({ const Value t121022 = P15_57785; ({ const Value t121023[] = {({ const Value t121024[] = {TX(8120)}; call(G.s_576, undefined, t121024, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121022, NM(116), SITE(77310), t121023, uint32_t(2)); }); });
(void)({ const Value t121025 = P15_57785; ({ const Value t121026[] = {({ const Value t121027[] = {TX(8121)}; call(G.s_576, undefined, t121027, uint32_t(1)); }), HIDE2_57786, Value(0.85)}; invoke(t121025, NM(116), SITE(77311), t121026, uint32_t(3)); }); });
(void)({ const Value t121028 = P15_57785; ({ const Value t121029[] = {({ const Value t121030[] = {TX(8122)}; call(G.s_576, undefined, t121030, uint32_t(1)); }), TX(70)}; invoke(t121028, NM(116), SITE(77312), t121029, uint32_t(2)); }); });
{ double q2_57799 = 0.0;
for (; (q2_57799 < 14.0); (q2_57799 = (q2_57799 + 1.0))) {
{ double k_57800 = 0.0;
for (; (k_57800 < 4.0); (k_57800 = (k_57800 + 1.0))) {
{
double x_57801 = (57.2 + (q2_57799 * 1.9)); double y_57802 = ({ double t121034 = ({ double t121033 = ((-25.2) - (k_57800 * 1.9)); (t121033 - (Jmod(q2_57799, 2.0) * 0.95)); }); (t121034 + (q2_57799 * 0.05)); });
if (((y_57802 > (-30.8)) && (x_57801 < 69.6))) {
(void)({ const Value t121035 = P15_57785; ({ const Value t121036[] = {({ const Value t121037[] = {Value(x_57801), Value(y_57802), Value(0.85)}; call(G.ring_579, undefined, t121037, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t121035, NM(117), SITE(77313), t121036, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t121038 = P15_57785; ({ const Value t121039[] = {({ const Value t121040[] = {TX(8123)}; call(G.s_576, undefined, t121040, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t121038, NM(116), SITE(77314), t121039, uint32_t(2)); }); });
(void)f8531(47.6, (-29.6), 6.6, P15_57785);
(void)f8531(75.6, (-27.6), 5.0, P15_57785);
(void)f8531((-43.0), (-31.6), 6.4, P15_57785);
for (Walk t121041(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t121041.next();) { const Value t121042 = listOf(t121041.now()); Value x_57803 = element(t121042, 0.0); Value y_57804 = element(t121042, 1.0); Value w_57805 = element(t121042, 2.0);
{
(void)({ const Value t121043 = P15_57785; ({ const Value t121044[] = {({ const Value t121045[] = {x_57803, y_57804, w_57805, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t121045, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t121043, NM(116), SITE(77315), t121044, uint32_t(2)); }); });
(void)({ const Value t121046 = P15_57785; ({ const Value t121047[] = {({ const Value t121048[] = {x_57803, y_57804, w_57805, Value(6.2), Value(2.4)}; call(G.box3_580, undefined, t121048, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121046, NM(117), SITE(77316), t121047, uint32_t(4)); }); });
(void)({ const Value t121049 = P15_57785; ({ const Value t121050[] = {({ const Value t121051[] = {x_57803, y_57804, Value((num(w_57805) - 11.0)), Value(3.8), Value(0.5)}; call(G.box3_580, undefined, t121051, uint32_t(5)); }), TX(70)}; invoke(t121049, NM(116), SITE(77317), t121050, uint32_t(2)); }); });
(void)({ const Value t121052 = P15_57785; ({ const Value t121053[] = {glue({TX(89), x_57803, TX(1), Value((num(y_57804) - 1.9)), TX(8124)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t121052, NM(117), SITE(77318), t121053, uint32_t(4)); }); });
for (Walk t121054(listed({Value((-1.0)), Value(1.0)})); t121054.next();) { Value k_57806 = t121054.now();
{
(void)({ const Value t121055 = P15_57785; ({ const Value t121056[] = {({ const Value t121057[] = {add(x_57803, Value((num(k_57806) * ((num(w_57805) / 2.0) - 3.0)))), y_57804, Value(2.6)}; call(G.ring_579, undefined, t121057, uint32_t(3)); }), TX(152)}; invoke(t121055, NM(116), SITE(77319), t121056, uint32_t(2)); }); });
(void)({ const Value t121058 = P15_57785; ({ const Value t121059[] = {({ const Value t121060[] = {add(x_57803, Value((num(k_57806) * ((num(w_57805) / 2.0) - 3.0)))), y_57804, Value(1.9)}; call(G.ring_579, undefined, t121060, uint32_t(3)); }), TX(70)}; invoke(t121058, NM(116), SITE(77320), t121059, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t121061 = P15_57785; ({ const Value t121062[] = {({ const Value t121063[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t121063, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t121061, NM(116), SITE(77321), t121062, uint32_t(2)); }); });
(void)({ const Value t121064 = P15_57785; ({ const Value t121065[] = {({ const Value t121066[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box3_580, undefined, t121066, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121064, NM(117), SITE(77322), t121065, uint32_t(4)); }); });
for (Walk t121067(listed({Value(58.0), Value(82.0)})); t121067.next();) { Value x_57807 = t121067.now();
{
(void)({ const Value t121068 = P15_57785; ({ const Value t121069[] = {({ const Value t121070[] = {x_57807, Value((-47.0)), Value(2.3)}; call(G.ring_579, undefined, t121070, uint32_t(3)); }), TX(152)}; invoke(t121068, NM(116), SITE(77323), t121069, uint32_t(2)); }); });
(void)({ const Value t121071 = P15_57785; ({ const Value t121072[] = {({ const Value t121073[] = {x_57807, Value((-47.0)), Value(1.6)}; call(G.ring_579, undefined, t121073, uint32_t(3)); }), TX(70)}; invoke(t121071, NM(116), SITE(77324), t121072, uint32_t(2)); }); });
}
}
for (Walk t121074(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t121074.next();) { Value x_57808 = t121074.now();
(void)({ const Value t121075 = P15_57785; ({ const Value t121076[] = {glue({TX(89), Value((num(x_57808) - 1.0)), TX(8125)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t121075, NM(117), SITE(77325), t121076, uint32_t(4)); }); });
}
Value H7_57792 = ({ const Value t121077[] = {TX(8126)}; call(G.m_577, undefined, t121077, uint32_t(1)); });
(void)({ const Value t121078 = P15_57785; ({ const Value t121079[] = {H7_57792, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t121078, NM(116), SITE(77326), t121079, uint32_t(2)); }); });
(void)({ const Value t121080 = P15_57785; ({ const Value t121081[] = {H7_57792, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t121080, NM(127), SITE(77327), t121081, uint32_t(4)); }); });
(void)({ const Value t121082 = P15_57785; ({ const Value t121083[] = {({ const Value t121084[] = {TX(8127)}; call(G.s_576, undefined, t121084, uint32_t(1)); }), Value(0.8), HIDE2_57786, Value(0.9)}; invoke(t121082, NM(128), SITE(77328), t121083, uint32_t(4)); }); });
Value I2_57793 = ({ const Value t121085[] = {TX(8128)}; call(G.s_576, undefined, t121085, uint32_t(1)); });
(void)({ const Value t121086 = P15_57785; ({ const Value t121087[] = {I2_57793, TX(70)}; invoke(t121086, NM(129), SITE(77329), t121087, uint32_t(2)); }); });
(void)({ const Value t121088 = P15_57785; ({ const Value t121089[] = {({ const Value t121090[] = {TX(8129)}; call(G.s_576, undefined, t121090, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t121088, NM(129), SITE(77330), t121089, uint32_t(2)); }); });
(void)({ const Value t121091 = P15_57785; ({ const Value t121092[] = {({ const Value t121093[] = {TX(8129)}; call(G.s_576, undefined, t121093, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t121091, NM(135), SITE(77331), t121092, uint32_t(4)); }); });
(void)({ const Value t121094 = P15_57785; ({ const Value t121095[] = {({ const Value t121096[] = {TX(8130)}; call(G.s_576, undefined, t121096, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t121094, NM(129), SITE(77332), t121095, uint32_t(2)); }); });
(void)({ const Value t121097 = P15_57785; ({ const Value t121098[] = {({ const Value t121099[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121099, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t121097, NM(116), SITE(77333), t121098, uint32_t(2)); }); });
(void)({ const Value t121100 = P15_57785; ({ const Value t121101[] = {({ const Value t121102[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring_579, undefined, t121102, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t121100, NM(127), SITE(77334), t121101, uint32_t(4)); }); });
(void)({ const Value t121103 = P15_57785; ({ const Value t121104[] = {({ const Value t121105[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring_579, undefined, t121105, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t121103, NM(117), SITE(77335), t121104, uint32_t(4)); }); });
(void)({ const Value t121106 = P15_57785; ({ const Value t121107[] = {({ const Value t121108[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring_579, undefined, t121108, uint32_t(3)); }), TX(70)}; invoke(t121106, NM(116), SITE(77336), t121107, uint32_t(2)); }); });
(void)({ const Value t121109 = P15_57785; ({ const Value t121110[] = {({ const Value t121111[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring_579, undefined, t121111, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t121109, NM(117), SITE(77337), t121110, uint32_t(4)); }); });
(void)({ const Value t121112 = P15_57785; ({ const Value t121113[] = {({ const Value t121114[] = {TX(8131)}; call(G.s_576, undefined, t121114, uint32_t(1)); }), TX(70)}; invoke(t121112, NM(116), SITE(77338), t121113, uint32_t(2)); }); });
(void)({ const Value t121115 = P15_57785; ({ const Value t121116[] = {({ const Value t121117[] = {TX(8132)}; call(G.s_576, undefined, t121117, uint32_t(1)); }), TX(70)}; invoke(t121115, NM(116), SITE(77339), t121116, uint32_t(2)); }); });
(void)({ const Value t121118 = P15_57785; ({ const Value t121119[] = {({ const Value t121120[] = {TX(8133)}; call(G.s_576, undefined, t121120, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t121118, NM(116), SITE(77340), t121119, uint32_t(2)); }); });
return undefined;
}
// st 19712
Value w8566(const Call& c) { (void)c;     Value p_57940 = c[0]; Value r4_57941 = c[1]; Value t121417 = c[2]; if (t121417.undef()) t121417 = r4_57941; Value w_57942 = t121417; 
return listed({element(p_57940, 0.0), element(p_57940, 1.0), element(p_57940, 2.0), r4_57941, w_57942});
}
// side2 19996
Value w8601(const Call& c) { Globals& G = *now_; (void)c;     Value S44_58024 = c[0]; Value bare6_58025 = c[1]; 
Value J4_58026 = ({ const Value t121599[] = {S44_58024}; call(G.sitting_656, undefined, t121599, uint32_t(1)); }); Value up6_58027 = get(J4_58026, NM(145), SITE(77616)); Value n3_58028 = listed({Value((-num(element(up6_58027, 1.0)))), element(up6_58027, 0.0)}); Value H7_58030 = get(J4_58026, NM(255), SITE(77617)); Value l_58031 = ({ const Value t121602 = ({ const Value t121600 = f188(J4_58026, made(SHAPE(1435), {Value(1.0)})); ({ const Value t121601[] = {Value(function(w8603, "", 1, {}, 2))}; invoke(t121600, NM(70), SITE(77618), t121601, uint32_t(1)); }); }); ({ const Value t121603[] = {Value(function(w8604, "", 1, {}, 2))}; invoke(t121602, NM(16), SITE(77619), t121603, uint32_t(1)); }); }); Value back6_58032 = listed({f8602(12.0, 15.0, J4_58026, up6_58027, n3_58028), f8602(34.0, 15.5, J4_58026, up6_58027, n3_58028), f8602(50.0, 14.5, J4_58026, up6_58027, n3_58028)});
(void)({ const Value t121604 = l_58031; ({ Arr* t121605 = array(2); spread(t121605, ({ const Value t121606[] = {element(H7_58030, 0.0), element(H7_58030, 1.0)}; call(G.face2_660, undefined, t121606, uint32_t(2)); })); t121605->push(({ const Value t121607 = back6_58032; ({ const Value t121608[] = {Value(function(w8605, "", 1, {}, 2))}; invoke(t121607, NM(16), SITE(77620), t121608, uint32_t(1)); }); })); const Value t121605r = invoke(t121604, NM(2), SITE(77621), t121605->a, uint32_t(t121605->n)); keep(t121605); t121605r; }); });
if (!truthy(bare6_58025)) {
{
double x_58038 = (num(element(H7_58030, 0.0)) - 19.5); double y_58039 = (num(element(H7_58030, 1.0)) - 1.0);
(void)({ const Value t121609 = l_58031; ({ const Value t121610[] = {listed({({ const Value t121611[] = {Value((x_58038 - (num(element(up6_58027, 0.0)) * 7.0))), Value((y_58039 - 7.0)), Value(4.0)}; call(G.st2_657, undefined, t121611, uint32_t(3)); }), ({ const Value t121612[] = {Value(x_58038), Value(y_58039), Value(4.6)}; call(G.st2_657, undefined, t121612, uint32_t(3)); }), ({ const Value t121613[] = {Value((x_58038 + (num(element(up6_58027, 0.0)) * 6.0))), Value((y_58039 + 6.0)), Value(3.8)}; call(G.st2_657, undefined, t121613, uint32_t(3)); })}), listed({({ const Value t121614[] = {element(element(back6_58032, 2.0), 0.0), element(element(back6_58032, 2.0), 1.0), Value(1.2)}; call(G.st2_657, undefined, t121614, uint32_t(3)); }), ({ const Value t121615[] = {Value(x_58038), Value((y_58039 - 6.0)), Value(1.2)}; call(G.st2_657, undefined, t121615, uint32_t(3)); })})}; invoke(t121609, NM(2), SITE(77622), t121610, uint32_t(2)); }); });
}
}
if (truthy(element(S44_58024, 7.0))) {
{
const Value t121616 = listOf(element(S44_58024, 7.0)); Value y_58040 = element(t121616, 0.0); Value X_58041 = tail(t121616, 1);
for (Walk t121617(X_58041); t121617.next();) { Value x_58042 = t121617.now();
{
Value a2_58043 = ({ const Value t121621 = ({ const Value t121619 = ({ Value t121618 = f185(made(SHAPE(1449), {listed({x_58042, y_58040}), Value(((-10.0) - Jmod(num(x_58042), 3.0))), Value(((-3.0) + Jmod(num(x_58042), 5.0))), listed({add(x_58042, Value(30.0)), add(y_58040, Value(10.0)), Value(12.0)}), Value(0.3)})); f188(t121618, made(SHAPE(1435), {Value(1.0)})); }); ({ const Value t121620[] = {Value(function(w8606, "", 1, {}, 2))}; invoke(t121619, NM(70), SITE(77623), t121620, uint32_t(1)); }); }); ({ const Value t121622[] = {Value(function(w8607, "", 1, {}, 2))}; invoke(t121621, NM(16), SITE(77624), t121622, uint32_t(1)); }); }); Value e_58044 = element(({ const Value t121623 = a2_58043; ({ const Value t121624[] = {Value(function(w8608, "", 1, {}, 2))}; invoke(t121623, NM(208), SITE(77625), t121624, uint32_t(1)); }); }), 1.0);
(void)({ const Value t121625 = l_58031; ({ Arr* t121626 = array(2); spread(t121626, a2_58043); spread(t121626, ({ const Value t121627[] = {add(element(e_58044, 0.0), Value(2.0)), add(element(e_58044, 1.0), Value(7.6))}; call(G.face2_660, undefined, t121627, uint32_t(2)); })); const Value t121626r = invoke(t121625, NM(2), SITE(77626), t121626->a, uint32_t(t121626->n)); keep(t121626); t121626r; }); });
}
}
}
}
if (truthy(element(S44_58024, 3.0))) {
(void)({ const Value t121628 = l_58031; ({ const Value t121629[] = {listed({({ const Value t121630[] = {add(element(S44_58024, 3.0), Value(3.0)), add(element(S44_58024, 4.0), Value(17.0)), Value(1.5)}; call(G.st2_657, undefined, t121630, uint32_t(3)); }), ({ const Value t121631[] = {Value((num(element(S44_58024, 3.0)) - 4.0)), element(S44_58024, 4.0), Value(1.5)}; call(G.st2_657, undefined, t121631, uint32_t(3)); }), ({ const Value t121632[] = {Value((num(element(S44_58024, 3.0)) - 11.0)), Value((num(element(S44_58024, 4.0)) - 17.0)), Value(1.5)}; call(G.st2_657, undefined, t121632, uint32_t(3)); })})}; invoke(t121628, NM(2), SITE(77627), t121629, uint32_t(1)); }); });
}
return l_58031;
}
// bezierCurveTo 23781
Value w8645(const Call& c) { (void)c;   Box* ox_58158 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_58159 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_58154 = c.fn->held_()[2]; const Value B14_58156 = c.fn->held_()[3]; const Value P15_58157 = c.fn->held_()[4];  Value a3_58179 = c[0]; Value b2_58180 = c[1]; Value c2_58181 = c[2]; Value d_58182 = c[3]; Value x_58183 = c[4]; Value y_58184 = c[5]; 
(void)({ Value t121916 = add(x_58183, ox_58158->v); f8642(t121916, add(y_58184, oy_58159->v), B14_58156, P15_58157); });
(void)({ const Value t121917 = p_58154; ({ const Value t121918[] = {add(a3_58179, ox_58158->v), add(b2_58180, oy_58159->v), add(c2_58181, ox_58158->v), add(d_58182, oy_58159->v), add(x_58183, ox_58158->v), add(y_58184, oy_58159->v)}; invoke(t121917, NM(338), SITE(77757), t121918, uint32_t(6)); }); });
return undefined;
}
// function 24027
Value w8687(const Call& c) { (void)c;     Value q2_58270 = c[0]; 
return ({ const Value t122154[] = {q2_58270, Value(16.0)}; call(global(NM(414), SITE(77921)), undefined, t122154, uint32_t(2)); });
}
// draw 26742
Value w8775(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58649 = c[0]; 
Value c2_58650 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t125058[] = {P15_58649, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t125058, uint32_t(3)); });
Value h4_58651 = ({ const Value t125059[] = {TX(8714)}; call(G.half_737, undefined, t125059, uint32_t(1)); });
(void)({ const Value t125060 = P15_58649; ({ const Value t125061[] = {h4_58651, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58650}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t125060, NM(127), SITE(78874), t125061, uint32_t(4)); }); });
(void)({ const Value t125062 = P15_58649; ({ const Value t125063[] = {({ const Value t125064[] = {TX(8715)}; call(G.run2_740, undefined, t125064, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t125062, NM(128), SITE(78875), t125063, uint32_t(4)); }); });
(void)({ const Value t125065 = P15_58649; ({ const Value t125066[] = {({ const Value t125067[] = {TX(8716)}; call(G.arch_738, undefined, t125067, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t125065, NM(117), SITE(78876), t125066, uint32_t(4)); }); });
(void)({ const Value t125068[] = {P15_58649, Value(18.8), Value(3.2), c2_58650}; call(G.rim_748, undefined, t125068, uint32_t(4)); });
(void)({ const Value t125069 = P15_58649; ({ const Value t125070[] = {({ const Value t125071[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t125071, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125069, NM(117), SITE(78877), t125070, uint32_t(4)); }); });
(void)({ const Value t125072 = P15_58649; ({ const Value t125073[] = {({ const Value t125074[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t125074, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t125072, NM(127), SITE(78878), t125073, uint32_t(4)); }); });
return undefined;
}
// front 32094
Value w9031(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60009 = c[0]; 
Value D11_60010 = ({ const Value t133432[] = {G.F38_883}; call(G.sym_803, undefined, t133432, uint32_t(1)); });
(void)({ const Value t133433 = P15_60009; ({ const Value t133434[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t133433, NM(150), SITE(82101), t133434, uint32_t(3)); }); });
(void)({ const Value t133435[] = {P15_60009, Value(100.0), Value(13.0), Value(26.0)}; call(G.under2_809, undefined, t133435, uint32_t(4)); });
(void)({ const Value t133436 = P15_60009; ({ const Value t133437[] = {({ const Value t133438[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box5_806, undefined, t133438, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t133436, NM(116), SITE(82102), t133437, uint32_t(2)); }); });
(void)({ const Value t133439 = P15_60009; ({ const Value t133440[] = {D11_60010}; invoke(t133439, NM(116), SITE(82103), t133440, uint32_t(1)); }); });
(void)({ const Value t133441[] = {P15_60009, D11_60010, Value(82.8), Value(24.0), Value(122.2)}; call(G.round6_807, undefined, t133441, uint32_t(5)); });
Value W9_60011 = TX(10312);
(void)({ const Value t133442[] = {P15_60009, W9_60011, TX(10313), Value(86.0), Value(117.0)}; call(G.pane3_810, undefined, t133442, uint32_t(5)); });
(void)({ const Value t133443 = P15_60009; ({ const Value t133444[] = {W9_60011, Value(0.9), TX(116), Value(0.95)}; invoke(t133443, NM(117), SITE(82104), t133444, uint32_t(4)); }); });
(void)({ const Value t133445 = P15_60009; ({ const Value t133446[] = {W9_60011, Value(0.25), TX(123), Value(0.45)}; invoke(t133445, NM(117), SITE(82105), t133446, uint32_t(4)); }); });
for (Walk t133447(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t133447.next();) { Value x_60018 = t133447.now();
{
(void)({ const Value t133448 = P15_60009; ({ const Value t133449[] = {glue({TX(89), x_60018, TX(10314), Value((num(x_60018) - 21.0)), TX(10315)}), Value(0.7), TX(152), Value(1.0)}; invoke(t133448, NM(117), SITE(82106), t133449, uint32_t(4)); }); });
(void)({ const Value t133450 = P15_60009; ({ const Value t133451[] = {glue({TX(89), Value((num(x_60018) - 24.0)), TX(10316), Value((num(x_60018) - 2.0)), TX(10317)}), Value(0.5), TX(70), Value(0.8)}; invoke(t133450, NM(117), SITE(82107), t133451, uint32_t(4)); }); });
}
}
Value N8_60012 = TX(10318);
(void)({ const Value t133452 = P15_60009; ({ const Value t133453[] = {N8_60012}; invoke(t133452, NM(116), SITE(82108), t133453, uint32_t(1)); }); });
(void)({ const Value t133454 = P15_60009; ({ const Value t133455[] = {N8_60012, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133454, NM(127), SITE(82109), t133455, uint32_t(4)); }); });
(void)({ const Value t133456 = P15_60009; ({ const Value t133457[] = {TX(10319), Value(0.45), TX(123), Value(0.55)}; invoke(t133456, NM(117), SITE(82110), t133457, uint32_t(4)); }); });
(void)({ const Value t133458 = P15_60009; ({ const Value t133459[] = {TX(10320), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.3)})})}; invoke(t133458, NM(135), SITE(82111), t133459, uint32_t(4)); }); });
(void)({ const Value t133460 = P15_60009; ({ const Value t133461[] = {TX(10321), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(281), Value(0.04)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t133460, NM(135), SITE(82112), t133461, uint32_t(4)); }); });
(void)({ const Value t133462 = P15_60009; ({ const Value t133463[] = {TX(10322), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133462, NM(127), SITE(82113), t133463, uint32_t(4)); }); });
(void)({ const Value t133464 = P15_60009; ({ const Value t133465[] = {TX(10323), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t133464, NM(135), SITE(82114), t133465, uint32_t(4)); }); });
{ double i_60019 = 0.0;
for (; (i_60019 < 5.0); (i_60019 = (i_60019 + 1.0))) {
(void)({ const Value t133467 = P15_60009; ({ const Value t133468[] = {glue({TX(10324), Value((80.0 + (i_60019 * 1.0))), TX(10325), Value((79.0 + (i_60019 * 0.95)))}), Value(0.4), TX(281), Value(0.75)}; invoke(t133467, NM(128), SITE(82115), t133468, uint32_t(4)); }); });
} }
(void)({ const Value t133469 = P15_60009; ({ const Value t133470[] = {TX(10326), Value(0.3), TX(281), Value(0.3)}; invoke(t133469, NM(128), SITE(82116), t133470, uint32_t(4)); }); });
Value M7_60013 = TX(10327);
(void)({ const Value t133471 = P15_60009; ({ const Value t133472[] = {TX(10328), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(113), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(1.0), TX(281), Value(0.34)})})}; invoke(t133471, NM(127), SITE(82117), t133472, uint32_t(4)); }); });
(void)({ const Value t133473 = P15_60009; ({ const Value t133474[] = {M7_60013, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t133473, NM(116), SITE(82118), t133474, uint32_t(2)); }); });
(void)({ const Value t133475 = P15_60009; ({ const Value t133476[] = {M7_60013, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t133475, NM(127), SITE(82119), t133476, uint32_t(4)); }); });
(void)({ const Value t133477 = P15_60009; ({ const Value t133478[] = {M7_60013, Value(0.5), TX(123), Value(0.85)}; invoke(t133477, NM(117), SITE(82120), t133478, uint32_t(4)); }); });
(void)({ const Value t133479 = P15_60009; ({ const Value t133480[] = {TX(10329), TX(116)}; invoke(t133479, NM(116), SITE(82121), t133480, uint32_t(2)); }); });
(void)({ const Value t133481 = P15_60009; ({ const Value t133482[] = {TX(10330), Value(0.3), TX(123), Value(0.7)}; invoke(t133481, NM(117), SITE(82122), t133482, uint32_t(4)); }); });
(void)({ const Value t133483 = P15_60009; ({ const Value t133484[] = {({ const Value t133485[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133485, uint32_t(3)); }), TX(116)}; invoke(t133483, NM(116), SITE(82123), t133484, uint32_t(2)); }); });
(void)({ const Value t133486 = P15_60009; ({ const Value t133487[] = {({ const Value t133488[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_805, undefined, t133488, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t133486, NM(116), SITE(82124), t133487, uint32_t(2)); }); });
(void)({ const Value t133489 = P15_60009; ({ const Value t133490[] = {({ const Value t133491[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_805, undefined, t133491, uint32_t(3)); }), Value(0.3), TX(123), Value(0.7)}; invoke(t133489, NM(117), SITE(82125), t133490, uint32_t(4)); }); });
Value G23_60014 = TX(10331);
(void)({ const Value t133492 = P15_60009; ({ const Value t133493[] = {G23_60014, TX(116)}; invoke(t133492, NM(129), SITE(82126), t133493, uint32_t(2)); }); });
(void)({ const Value t133494 = P15_60009; ({ const Value t133495[] = {G23_60014, Value(0.4), TX(123), Value(0.8)}; invoke(t133494, NM(128), SITE(82127), t133495, uint32_t(4)); }); });
Value H7_60015 = TX(10332);
(void)({ const Value t133496 = P15_60009; ({ const Value t133497[] = {H7_60015, TX(120)}; invoke(t133496, NM(129), SITE(82128), t133497, uint32_t(2)); }); });
(void)({ const Value t133498 = P15_60009; ({ const Value t133499[] = {H7_60015, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.5), TX(281), Value(0.5)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t133498, NM(135), SITE(82129), t133499, uint32_t(4)); }); });
(void)({ const Value t133500 = P15_60009; ({ const Value t133501[] = {({ const Value t133502[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133502, uint32_t(3)); }), TX(116)}; invoke(t133500, NM(129), SITE(82130), t133501, uint32_t(2)); }); });
(void)({ const Value t133503 = P15_60009; ({ const Value t133504[] = {({ const Value t133505[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_805, undefined, t133505, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t133503, NM(128), SITE(82131), t133504, uint32_t(4)); }); });
(void)({ const Value t133506 = P15_60009; ({ const Value t133507[] = {TX(117), ({ const Value t133508[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t133508, uint32_t(3)); })}; invoke(t133506, NM(133), SITE(82132), t133507, uint32_t(2)); }); });
{ double x_60020 = 52.0;
for (; (x_60020 < 64.0); (void)(x_60020 = (x_60020 + 1.7))) {
(void)({ const Value t133510 = P15_60009; ({ const Value t133511[] = {glue({TX(89), Value(x_60020), TX(10333), Value(x_60020), TX(10334)}), Value(0.18), TX(129), Value(0.55)}; invoke(t133510, NM(128), SITE(82133), t133511, uint32_t(4)); }); });
} }
(void)({ const Value t133512 = P15_60009; ({ const Value t133513[] = {H7_60015, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(0.55), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t133512, NM(135), SITE(82134), t133513, uint32_t(4)); }); });
(void)({ const Value t133514 = P15_60009; ({ const Value t133515[] = {TX(10335), Value(0.5), TX(92), Value(0.7)}; invoke(t133514, NM(128), SITE(82135), t133515, uint32_t(4)); }); });
Value U2_60016 = TX(10336);
(void)({ const Value t133516 = P15_60009; ({ const Value t133517[] = {U2_60016, TX(116)}; invoke(t133516, NM(129), SITE(82136), t133517, uint32_t(2)); }); });
(void)({ const Value t133518 = P15_60009; ({ const Value t133519[] = {U2_60016, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(123), Value(0.7)}), listed({Value(0.3), TX(129), Value(0.5)}), listed({Value(0.6), TX(92), Value(0.8)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t133518, NM(135), SITE(82137), t133519, uint32_t(4)); }); });
(void)({ const Value t133520 = P15_60009; ({ const Value t133521[] = {U2_60016, Value(0.4), TX(123), Value(0.7)}; invoke(t133520, NM(128), SITE(82138), t133521, uint32_t(4)); }); });
Value I2_60017 = TX(10337);
(void)({ const Value t133522 = P15_60009; ({ const Value t133523[] = {I2_60017, TX(116)}; invoke(t133522, NM(129), SITE(82139), t133523, uint32_t(2)); }); });
(void)({ const Value t133524 = P15_60009; ({ const Value t133525[] = {I2_60017, Value(0.35), TX(123), Value(0.7)}; invoke(t133524, NM(128), SITE(82140), t133525, uint32_t(4)); }); });
(void)({ const Value t133526 = P15_60009; ({ const Value t133527[] = {TX(143), TX(10338), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t133526, NM(133), SITE(82141), t133527, uint32_t(3)); }); });
(void)({ const Value t133528 = P15_60009; ({ const Value t133529[] = {TX(7020), TX(10339)}; invoke(t133528, NM(133), SITE(82142), t133529, uint32_t(2)); }); });
(void)({ const Value t133530[] = {P15_60009, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_884, undefined, t133530, uint32_t(4)); });
(void)({ const Value t133531 = P15_60009; ({ const Value t133532[] = {TX(10340), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1974), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.05)})})}; invoke(t133531, NM(135), SITE(82143), t133532, uint32_t(4)); }); });
(void)({ const Value t133533 = P15_60009; ({ const Value t133534[] = {({ const Value t133535[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box5_806, undefined, t133535, uint32_t(5)); }), TX(70)}; invoke(t133533, NM(116), SITE(82144), t133534, uint32_t(2)); }); });
(void)({ const Value t133536 = P15_60009; ({ const Value t133537[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t133536, NM(136), SITE(82145), t133537, uint32_t(4)); }); });
return undefined;
}
// q2 33135
Value f9061(Value a2_60301, Value s2_60298) { 
return ({ const Value t135282 = ({ const Value t135280 = a2_60301; ({ const Value t135281[] = {Value(function(w9062, "", 1, {s2_60298}, 2))}; invoke(t135280, NM(16), SITE(82838), t135281, uint32_t(1)); }); }); ({ const Value t135283[] = {TX(67)}; invoke(t135282, NM(17), SITE(82839), t135283, uint32_t(1)); }); });
}
// draw 35322
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60977 = c[0]; Value L5_60978 = c[1]; Value X_60979 = c[2]; 
const Value t139415 = listOf(({ const Value t139414[] = {P15_60977, L5_60978, X_60979, made(SHAPE(1479), {Value(0.86), Value(0.7), Value(6.0), Value(10.0), Value(3.0)})}; call(G.gap_926, undefined, t139414, uint32_t(4)); })); Value x_60980 = element(t139415, 0.0); Value y_60981 = element(t139415, 1.0);
for (Walk t139416(listed({Value(0.0), Value(0.22), Value(0.44), Value(0.66)})); t139416.next();) { Value e_60982 = t139416.now();
{
Value d_60983 = ({ const Value t139417[] = {Value(((num(x_60980) * num(add(e_60982, Value(0.1)))) * 1.12)), Value(6.0), Value(((num(x_60980) * num(add(e_60982, Value(0.08)))) * 0.92)), Value((num(y_60981) - 5.0))}; call(G.two3_935, undefined, t139417, uint32_t(4)); });
if (truthy(get(get(P15_60977, NM(171), SITE(84209)), NM(628), SITE(84210)))) {
{
if (truthy(e_60982)) {
(void)({ const Value t139418[] = {P15_60977, Value(((num(x_60980) * num(e_60982)) * 1.12)), Value(((num(x_60980) * num(e_60982)) * 0.92)), Value(6.0), Value((num(y_60981) - 5.0)), Value(1.5), Value((num(x_60980) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139418, uint32_t(8)); });
} else {
(void)({ const Value t139419[] = {P15_60977, Value(0.0), Value(0.0), Value(6.0), Value((num(y_60981) - 5.0)), Value(1.5), Value((num(x_60980) * 0.085)), made(SHAPE(1491), {Value(10.0)})}; call(G.wing2_924, undefined, t139419, uint32_t(8)); });
}
continue;
}
}
(void)({ const Value t139420 = P15_60977; ({ const Value t139421[] = {d_60983, Value(1.5), TX(92), Value(0.24)}; invoke(t139420, NM(128), SITE(84211), t139421, uint32_t(4)); }); });
(void)({ const Value t139422[] = {P15_60977, ({ const Value t139423[] = {Value(((num(x_60980) * num(add(e_60982, Value(0.19)))) * 1.12)), Value(6.0), Value(((num(x_60980) * num(add(e_60982, Value(0.16)))) * 0.92)), Value((num(y_60981) - 5.0))}; call(G.two3_935, undefined, t139423, uint32_t(4)); }), Value(1.5), Value(0.22)}; call(G.dim2_925, undefined, t139422, uint32_t(4)); });
}
}
return undefined;
}
// hex2 35598
Value w9213(const Call& c) { (void)c;     Value s2_61181 = c[0]; 
return ({ const Value t139856 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t139857[] = {Value(function(w9214, "", 1, {s2_61181}, 2))}; invoke(t139856, NM(16), SITE(84261), t139857, uint32_t(1)); }); });
}
// also 36356
Value w9296(const Call& c) { (void)c;     Value P15_61537 = c[0]; Value near14_61538 = c[1]; Value far8_61539 = c[2]; 
Value r4_61540 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t140943 = P15_61537; ({ const Value t140944[] = {({ const Value t140945 = far8_61539; ({ const Value t140946[] = {({ const Value t140949 = ({ const Value t140947 = far8_61539; ({ const Value t140948[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140947, NM(15), SITE(84812), t140948, uint32_t(3)); }); }); ({ const Value t140950[] = {Value(function(w9297, "", 2, {r4_61540}, 2))}; invoke(t140949, NM(16), SITE(84813), t140950, uint32_t(1)); }); })}; invoke(t140945, NM(124), SITE(84814), t140946, uint32_t(1)); }); }), TX(152)}; invoke(t140943, NM(116), SITE(84815), t140944, uint32_t(2)); }); });
(void)({ const Value t140951 = P15_61537; ({ const Value t140952[] = {({ const Value t140953 = far8_61539; ({ const Value t140954[] = {({ const Value t140957 = ({ const Value t140955 = far8_61539; ({ const Value t140956[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t140955, NM(15), SITE(84816), t140956, uint32_t(3)); }); }); ({ const Value t140958[] = {Value(function(w9298, "", 2, {r4_61540}, 2))}; invoke(t140957, NM(16), SITE(84817), t140958, uint32_t(1)); }); })}; invoke(t140953, NM(124), SITE(84818), t140954, uint32_t(1)); }); }), TX(70)}; invoke(t140951, NM(116), SITE(84819), t140952, uint32_t(2)); }); });
for (Walk t140959(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t140959.next();) { Value y_61545 = t140959.now();
(void)({ const Value t140960 = P15_61537; ({ const Value t140961[] = {({ const Value t140962 = far8_61539; ({ const Value t140963[] = {listed({listed({Value(({ Value t140964 = element(r4_61540, 0.0); (num(t140964) - std::sqrt((9.6 - (num(y_61545) * num(y_61545))))); })), add(element(r4_61540, 1.0), y_61545)}), listed({({ Value t140965 = element(r4_61540, 0.0); add(t140965, Value(std::sqrt((9.6 - (num(y_61545) * num(y_61545)))))); }), add(element(r4_61540, 1.0), y_61545)})}), Value(false)}; invoke(t140962, NM(124), SITE(84820), t140963, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t140960, NM(117), SITE(84821), t140961, uint32_t(4)); }); });
}
return undefined;
}
// fit 37534
Value w9370(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_61806 = c[0]; 
const Value t142288 = self; needObject(t142288); Value B14_61807 = get(t142288, NM(365), SITE(85465)); Value G23_61808 = get(t142288, NM(678), SITE(85466)); Value L5_61809 = Value(array()); Value put7_61810 = Value(function(w9371, "put7", 3, {G23_61808, L5_61809, self}, 2));
if (equal(get(W9_61806, NM(126), SITE(85467)), Value(1.0))) {
(void)({ const Value t142289[] = {get(W9_61806, NM(125), SITE(85468)), get(W9_61806, NM(473), SITE(85469)), W9_61806}; call(put7_61810, undefined, t142289, uint32_t(3)); });
} else {
if (equal(get(W9_61806, NM(126), SITE(85470)), Value(3.0))) {
for (Walk t142290(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t142290.next();) { Value k_61823 = t142290.now();
(void)({ const Value t142291[] = {Value((((num(k_61823) * num(B14_61807)) * 0.29) - 9.0)), get(W9_61806, NM(473), SITE(85471)), W9_61806}; call(put7_61810, undefined, t142291, uint32_t(3)); });
}
} else {
if (truthy(get(W9_61806, NM(20), SITE(85472)))) {
{
(void)({ const Value t142292[] = {Value((((-num(B14_61807)) / 2.0) + 26.0)), get(W9_61806, NM(473), SITE(85473)), W9_61806}; call(put7_61810, undefined, t142292, uint32_t(3)); });
(void)({ const Value t142293[] = {Value(42.0), get(W9_61806, NM(124), SITE(85474)), W9_61806}; call(put7_61810, undefined, t142293, uint32_t(3)); });
}
} else {
{
double u_61824 = (((-num(B14_61807)) / 2.0) + 17.0); double r4_61825 = (num(get(W9_61806, NM(124), SITE(85475))) * 1.27);
(void)({ const Value t142294[] = {Value(u_61824), get(W9_61806, NM(473), SITE(85476)), W9_61806}; call(put7_61810, undefined, t142294, uint32_t(3)); });
(void)({ const Value t142295[] = {Value(({ double t142296 = (u_61824 + (num(B14_61807) * 0.48)); Jmin(t142296, (((num(B14_61807) / 2.0) - 4.0) - r4_61825)); })), get(W9_61806, NM(124), SITE(85477)), ({ Obj* t142297 = object(2); copyInto(t142297, W9_61806); t142297->put(NM(2746), Value(Jmin(112.0, ({ Value t142298 = get(element(L5_61809, 0.0), NM(2746), SITE(85478)); (num(t142298) / G.RAD2_974); })))); Value{t142297}; })}; call(put7_61810, undefined, t142295, uint32_t(3)); });
}
}
}
}
if (truthy(get(W9_61806, NM(12), SITE(85479)))) {
for (Walk t142299(L5_61809); t142299.next();) { Value q2_61826 = t142299.now();
{
(void)({ const double t142300 = (-num(get(q2_61826, NM(125), SITE(85480)))); set(q2_61826, NM(125), Value(t142300), SITE(85481)); t142300; });
Value a2_61827 = get(q2_61826, NM(2745), SITE(85482));
(void)({ const double t142301 = (M_PI - num(a2_61827)); set(q2_61826, NM(2745), Value(t142301), SITE(85483)); t142301; });
(void)({ const double t142302 = (M_PI - num(get(q2_61826, NM(2746), SITE(85484)))); set(q2_61826, NM(2746), Value(t142302), SITE(85485)); t142302; });
}
}
}
return L5_61809;
}
// paneOf 37575
Value w9373(const Call& c) { Globals& G = *now_; (void)c;     Value i_61828 = c[0]; 
Value p_61829 = ({ const Value t142337 = G.kept6_982; ({ const Value t142338[] = {i_61828}; invoke(t142337, NM(75), SITE(85504), t142338, uint32_t(1)); }); });
if (({ Value t142339 = p_61829; equal(t142339, ({ 0.0; undefined; })); })) {
(void)({ const Value t142340 = G.kept6_982; ({ const Value t142341[] = {i_61828, (p_61829 = (truthy(({ const Value t142347 = ({ const Value t142343 = element(G.PANES_978, i_61828); !truthy(t142343) ? t142343 : element(G.SIDES_971, i_61828); }); !truthy(t142347) ? t142347 : ({ Value t142345; t142345 = ({ const Value t142346 = element(G.ENDS_940, i_61828); if (t142346.none()) goto L142344; get(t142346, NM(1582), SITE(85505)); }); L142344: t142345; }); })) ? ({ const Value t142342[] = {i_61828, element(G.PANES_978, i_61828)}; construct(G.Pane_981, t142342, uint32_t(2)); }) : null))}; invoke(t142340, NM(76), SITE(85506), t142341, uint32_t(2)); }); });
}
return p_61829;
}
// sunLean 38061
Value w9402(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61947 = c[0]; 
return Value(((num(({ const Value t142534[] = {s2_61947, Value((-0.26)), Value(0.26)}; call(G.ease_267, undefined, t142534, uint32_t(3)); })) * 2.0) - 1.0));
}
// arcTo 38689
Value w9429(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_62039 = restArgs(c, 0); 
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142660 = get(G.P2_1043, NM(2767), SITE(85763)); ({ const Value t142661[] = {self, l_62039}; invoke(t142660, NM(469), SITE(85764), t142661, uint32_t(2)); }); });
return undefined;
}
// function 39302
Value w9476(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value x_62205 = c.fn->held_()[3]; const Value m3_62207 = c.fn->held_()[4]; const Value dir_62209 = c.fn->held_()[5]; const Value y_62206 = c.fn->held_()[6];  const Value t142982 = listOf(c[0]); Value a2_62218 = element(t142982, 0.0); Value b_62219 = element(t142982, 1.0); Value i_62220 = c[1]; 
return ({ const Value t142983 = c2_62210; const Value t142984 = element(t142983, (truthy(i_62220) ? TX(257) : TX(258))); ({ const Value t142985[] = {f9473(a2_62218, x_62205, m3_62207, dir_62209), Value(f9474(b_62219, y_62206, m3_62207))}; call(t142984, t142983, t142985, uint32_t(2)); }); });
}
// blackfarm 39504
Value w9488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62346 = c[0]; Value i_62347 = c[1]; Value T6_62348 = c[2]; 
const Value t143347 = T6_62348; needObject(t143347); Value r4_62349 = get(t143347, NM(61), SITE(86300)); double m3_62350 = (num(get(T6_62348, NM(302), SITE(86301))) * 1.05); double dir_62351 = (less(({ const Value t143348[] = {Value(1.0)}; call(r4_62349, undefined, t143348, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_62352 = ({ const Value t143349[] = {K2_62346, get(T6_62348, NM(481), SITE(86302)), add(get(T6_62348, NM(8), SITE(86303)), Value(1.0)), Value(m3_62350), get(T6_62348, NM(49), SITE(86304)), Value(dir_62351)}; call(G.pen_1102, undefined, t143349, uint32_t(6)); }); Value wood5_62353 = ({ const Value t143350 = T6_62348; ({ const Value t143351[] = {({ Value t143353 = listed({listed({Value(88.0), Value(62.0), Value(46.0)}), listed({Value(74.0), Value(56.0), Value(46.0)}), listed({Value(102.0), Value(74.0), Value(54.0)})}); element(t143353, double(i32((num(({ const Value t143352[] = {Value(2.0)}; call(r4_62349, undefined, t143352, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143350, NM(484), SITE(86305), t143351, uint32_t(1)); }); }); Value roof6_62354 = (less(get(K2_62346, NM(559), SITE(86308)), Value(0.4), 1) ? ({ const Value t143354 = T6_62348; ({ const Value t143355[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143354, NM(484), SITE(86306), t143355, uint32_t(1)); }); }) : ({ const Value t143356 = T6_62348; ({ const Value t143357[] = {({ Value t143359 = listed({listed({Value(104.0), Value(84.0), Value(74.0)}), listed({Value(92.0), Value(82.0), Value(78.0)}), listed({Value(128.0), Value(82.0), Value(64.0)})}); element(t143359, double(i32((num(({ const Value t143358[] = {Value(3.0)}; call(r4_62349, undefined, t143358, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143356, NM(484), SITE(86307), t143357, uint32_t(1)); }); })); double w_62355 = 24.0; Value white2_62356 = ({ const Value t143360 = T6_62348; ({ const Value t143361[] = {listed({Value(214.0), Value(208.0), Value(194.0)})}; invoke(t143360, NM(484), SITE(86309), t143361, uint32_t(1)); }); });
(void)({ const double t143362 = ((m3_62350 > 2.5) ? 1.0 : 0.8); set(get(K2_62346, NM(186), SITE(86310)), NM(290), Value(t143362), SITE(86311)); t143362; });
(void)({ const Value t143363 = P15_62352; ({ const Value t143364[] = {Value(0.0), Value((-0.5)), Value(w_62355), Value(2.8), white2_62356}; invoke(t143363, NM(488), SITE(86312), t143364, uint32_t(5)); }); });
(void)({ const Value t143365 = P15_62352; ({ const Value t143366[] = {Value(0.0), Value(2.3), Value(w_62355), Value(5.4), wood5_62353}; invoke(t143365, NM(488), SITE(86313), t143366, uint32_t(5)); }); });
if ((m3_62350 > 1.4)) {
{
{ double f3_62357 = 0.0;
for (; (f3_62357 < 2.0); (f3_62357 = (f3_62357 + 1.0))) {
{ double e_62358 = 0.0;
for (; (e_62358 < 4.0); (e_62358 = (e_62358 + 1.0))) {
{ double q2_62359 = 0.0;
for (; (q2_62359 < 2.0); (q2_62359 = (q2_62359 + 1.0))) {
(void)({ const Value t143370 = P15_62352; ({ const Value t143371[] = {Value(({ double t143372 = (1.5 + (e_62358 * 3.1)); (t143372 + (q2_62359 * 1.05)); })), Value((3.0 + (f3_62357 * 2.6))), Value(0.85), Value(1.0), ({ const Value t143373[] = {K2_62346, ({ const Value t143374[] = {get(i_62347, NM(516), SITE(86314)), Value(f3_62357), Value(e_62358)}; call(G.hash_268, undefined, t143374, uint32_t(3)); })}; call(G.pane5_1103, undefined, t143373, uint32_t(2)); }), Value((m3_62350 > 3.0))}; invoke(t143370, NM(488), SITE(86315), t143371, uint32_t(6)); }); });
} }
} }
} }
(void)({ const Value t143375 = P15_62352; ({ const Value t143376[] = {Value((-0.4)), Value(4.9), Value(14.6), Value(0.8), ({ const Value t143377 = T6_62348; ({ const Value t143378[] = {listed({Value(70.0), Value(48.0), Value(36.0)})}; invoke(t143377, NM(484), SITE(86316), t143378, uint32_t(1)); }); })}; invoke(t143375, NM(488), SITE(86317), t143376, uint32_t(5)); }); });
if ((less(get(K2_62346, NM(559), SITE(86318)), Value(0.3), 0) && less(get(get(K2_62346, NM(207), SITE(86319)), NM(502), SITE(86320)), Value(0.1), 1))) {
(void)({ const Value t143379 = P15_62352; ({ const Value t143380[] = {Value((-0.3)), Value(5.7), Value(14.4), Value(0.3), ({ const Value t143381 = T6_62348; ({ const Value t143382[] = {listed({Value(190.0), Value(58.0), Value(58.0)})}; invoke(t143381, NM(484), SITE(86321), t143382, uint32_t(1)); }); }), Value(false)}; invoke(t143379, NM(488), SITE(86322), t143380, uint32_t(6)); }); });
}
{ double e_62360 = 0.0;
for (; (e_62360 < 4.0); (e_62360 = (e_62360 + 1.0))) {
(void)({ const Value t143384 = P15_62352; ({ const Value t143385[] = {Value((1.8 + (e_62360 * 3.1))), Value(0.7), Value(1.0), Value(0.9), ({ const Value t143386[] = {K2_62346, ({ const Value t143387[] = {get(i_62347, NM(516), SITE(86323)), Value(7.0), Value(e_62360)}; call(G.hash_268, undefined, t143387, uint32_t(3)); })}; call(G.pane5_1103, undefined, t143386, uint32_t(2)); }), Value(false)}; invoke(t143384, NM(488), SITE(86324), t143385, uint32_t(6)); }); });
} }
(void)({ const Value t143388 = P15_62352; ({ const Value t143389[] = {Value(17.0), Value((-0.3)), Value(2.6), Value(2.5), ({ const Value t143390 = T6_62348; ({ const Value t143391[] = {listed({Value(64.0), Value(46.0), Value(38.0)})}; invoke(t143390, NM(484), SITE(86325), t143391, uint32_t(1)); }); })}; invoke(t143388, NM(488), SITE(86326), t143389, uint32_t(5)); }); });
}
}
(void)({ const Value t143392 = P15_62352; ({ const Value t143393[] = {listed({listed({Value((-3.0)), Value(5.9)}), listed({Value((-1.6)), Value(8.6)}), listed({Value(4.0), Value(13.6)}), listed({Value((w_62355 - 4.0)), Value(13.6)}), listed({Value((w_62355 + 1.2)), Value(8.6)}), listed({Value((w_62355 + 3.0)), Value(3.4)}), listed({Value((w_62355 - 1.0)), Value(4.6)}), listed({Value(15.4), Value(7.0)}), listed({Value((-0.4)), Value(7.4)})}), roof6_62354}; invoke(t143392, NM(487), SITE(86327), t143393, uint32_t(2)); }); });
if ((m3_62350 > 1.6)) {
(void)({ const Value t143394 = P15_62352; ({ const Value t143395[] = {listed({listed({listed({Value((-2.2)), Value(7.5)}), listed({Value((w_62355 + 1.6)), Value(6.9)})}), listed({listed({Value((-0.4)), Value(9.7)}), listed({Value((w_62355 + 0.3)), Value(9.4)})}), listed({listed({Value(1.7), Value(11.6)}), listed({Value((w_62355 - 1.8)), Value(11.6)})})}), ({ const Value t143396 = K2_62346; ({ const Value t143397[] = {({ const Value t143398 = K2_62346; ({ const Value t143399[] = {get(get(K2_62346, NM(207), SITE(86328)), NM(104), SITE(86329)), G.BLACK5_1100, Value(0.4)}; invoke(t143398, NM(480), SITE(86330), t143399, uint32_t(3)); }); }), Value(0.28)}; invoke(t143396, NM(479), SITE(86331), t143397, uint32_t(2)); }); }), Value(0.6)}; invoke(t143394, NM(210), SITE(86332), t143395, uint32_t(3)); }); });
}
(void)({ const Value t143400 = P15_62352; ({ const Value t143401[] = {Value(8.0), Value(13.4), Value(1.1), Value(1.9), ({ const Value t143402 = T6_62348; ({ const Value t143403[] = {listed({Value(168.0), Value(158.0), Value(146.0)})}; invoke(t143402, NM(484), SITE(86333), t143403, uint32_t(1)); }); })}; invoke(t143400, NM(488), SITE(86334), t143401, uint32_t(5)); }); });
if (less(({ const Value t143404[] = {Value(5.0)}; call(r4_62349, undefined, t143404, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t143405 = P15_62352; ({ const Value t143406[] = {Value((w_62355 + 6.0)), Value((-0.3)), Value(5.0), Value(3.2), wood5_62353}; invoke(t143405, NM(488), SITE(86335), t143406, uint32_t(5)); }); });
(void)({ const Value t143407 = P15_62352; ({ const Value t143408[] = {listed({listed({Value((w_62355 + 5.0)), Value(2.8)}), listed({Value((w_62355 + 8.5)), Value(5.4)}), listed({Value((w_62355 + 12.0)), Value(2.8)})}), roof6_62354}; invoke(t143407, NM(487), SITE(86336), t143408, uint32_t(2)); }); });
}
}
if (less(({ const Value t143409[] = {Value(6.0)}; call(r4_62349, undefined, t143409, uint32_t(1)); }), Value(0.6), 0)) {
{ double e_62361 = 0.0;
for (; (e_62361 < 3.0); (e_62361 = (e_62361 + 1.0))) {
(void)({ const Value t143411 = get(K2_62346, NM(186), SITE(86337)); ({ const Value t143412[] = {({ const Value t143413 = P15_62352; ({ const Value t143414[] = {Value(((-7.0) + (e_62361 * 1.5)))}; invoke(t143413, NM(481), SITE(86338), t143414, uint32_t(1)); }); }), ({ const Value t143415 = P15_62352; ({ const Value t143416[] = {Value(1.1)}; invoke(t143415, NM(485), SITE(86339), t143416, uint32_t(1)); }); }), Value((m3_62350 * 1.3)), Value((m3_62350 * 1.1))}; invoke(t143411, NM(46), SITE(86340), t143412, uint32_t(4)); }); });
} }
}
return undefined;
}
// draw 40004
Value w9538(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62656 = c[0]; Value r4_62657 = c[1]; Value s2_62658 = c[2]; 
Value q2_62659 = (less(({ const Value t144075[] = {Value(1.0)}; call(r4_62657, undefined, t144075, uint32_t(1)); }), Value(0.5), 0) ? G.SAND_1118 : G.GREY2_1126); Value R6_62660 = (less(({ const Value t144076[] = {Value(2.0)}; call(r4_62657, undefined, t144076, uint32_t(1)); }), Value(0.5), 0) ? G.SLATE2_1124 : G.TILE2_1125);
(void)({ const Value t144077[] = {P15_62656, Value(43.0), Value(15.0), Value(18.0), q2_62659, R6_62660, add(s2_62658, Value(5.0))}; call(G.apse_1131, undefined, t144077, uint32_t(7)); });
(void)({ const Value t144078 = P15_62656; ({ const Value t144079[] = {Value(11.0), Value((-2.0)), Value(40.0), Value(22.0), q2_62659}; invoke(t144078, NM(488), SITE(86782), t144079, uint32_t(5)); }); });
(void)({ const Value t144080 = P15_62656; ({ const Value t144081[] = {listed({listed({Value(10.4), Value(19.7)}), listed({Value(12.0), Value(36.0)}), listed({Value(47.0), Value(36.0)}), listed({Value(52.0), Value(19.7)})}), ({ const Value t144082 = P15_62656; ({ const Value t144083[] = {R6_62660}; invoke(t144082, NM(491), SITE(86783), t144083, uint32_t(1)); }); })}; invoke(t144080, NM(487), SITE(86784), t144081, uint32_t(2)); }); });
(void)({ const Value t144084[] = {P15_62656, ({ const Value t144085 = global(NM(122), SITE(86785)); ({ const Value t144086[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w9539, "", 2, {}, 2))}; invoke(t144085, NM(123), SITE(86786), t144086, uint32_t(2)); }); }), G.DARK4_1134}; call(G.gothic_1133, undefined, t144084, uint32_t(3)); });
(void)({ const Value t144087[] = {P15_62656, Value(14.3), Value(5.0), Value(7.0), Value(5.4), Value(2.4), Value(9.0), s2_62658, Value(0.3)}; call(G.win_1128, undefined, t144087, uint32_t(9)); });
{ double e_62663 = 0.0;
for (; (e_62663 < 8.0); (e_62663 = (e_62663 + 1.0))) {
{
(void)({ const Value t144089 = P15_62656; ({ const Value t144090[] = {Value((12.0 + (e_62663 * 5.4))), Value((-2.0)), Value(1.3), Value(19.0), q2_62659}; invoke(t144089, NM(488), SITE(86787), t144090, uint32_t(5)); }); });
(void)({ const Value t144091[] = {P15_62656, Value((12.0 + (e_62663 * 5.4))), Value(16.9), Value(1.3), Value(2.6), q2_62659, Value(0.1)}; call(G.tri_1127, undefined, t144091, uint32_t(7)); });
}
} }
(void)({ const Value t144092 = P15_62656; ({ const Value t144093[] = {Value(0.0), Value((-2.0)), Value(11.4), Value(46.0), q2_62659}; invoke(t144092, NM(488), SITE(86788), t144093, uint32_t(5)); }); });
(void)({ const Value t144094[] = {P15_62656, listed({listed({Value(3.7), Value(27.0), Value(4.0), Value(13.0)}), listed({Value(4.0), Value(12.0), Value(3.4), Value(9.0)}), listed({Value(3.8), Value(0.0), Value(3.8), Value(6.0)})}), G.DARK4_1134}; call(G.gothic_1133, undefined, t144094, uint32_t(3)); });
(void)({ const Value t144095[] = {P15_62656, Value(5.7), Value(24.4), Value(1.7)}; call(G.clock_1130, undefined, t144095, uint32_t(4)); });
for (Walk t144096(listed({Value(0.0), Value(10.0)})); t144096.next();) { Value a2_62664 = t144096.now();
{
(void)({ const Value t144097 = P15_62656; ({ const Value t144098[] = {a2_62664, Value((-2.0)), Value(1.4), Value(44.0), q2_62659}; invoke(t144097, NM(488), SITE(86789), t144098, uint32_t(5)); }); });
(void)({ const Value t144099[] = {P15_62656, a2_62664, Value(42.0), Value(1.4), Value(7.0), G.SLATE2_1124, Value(0.1)}; call(G.tri_1127, undefined, t144099, uint32_t(7)); });
}
}
(void)({ const Value t144100 = P15_62656; ({ const Value t144101[] = {listed({listed({Value(0.0), Value(43.7)}), listed({Value(2.0), Value(50.0)}), listed({Value(5.7), Value(80.0)}), listed({Value(9.4), Value(50.0)}), listed({Value(11.4), Value(43.7)})}), ({ const Value t144102 = P15_62656; ({ const Value t144103[] = {(less(({ const Value t144104[] = {Value(3.0)}; call(r4_62657, undefined, t144104, uint32_t(1)); }), Value(0.5), 0) ? G.COPPER_1123 : G.SLATE2_1124)}; invoke(t144102, NM(491), SITE(86790), t144103, uint32_t(1)); }); })}; invoke(t144100, NM(487), SITE(86791), t144101, uint32_t(2)); }); });
(void)({ const Value t144105[] = {P15_62656, Value(5.7), Value(80.0), Value(3.0)}; call(G.cross2_1129, undefined, t144105, uint32_t(4)); });
return undefined;
}
// shape4 40218
Value w9559(const Call& c) { Globals& G = *now_; (void)c;     Value X_62754 = c[0]; Value z_62755 = c[1]; Value base11_62756 = c[2]; Value k_62757 = c[3]; Value sd_62758 = c[4]; Value w_62759 = c[5]; 
Value B14_62760 = ({ const Value t144365[] = {w_62759, X_62754}; call(G.far3_1114, undefined, t144365, uint32_t(2)); }); Value q2_62761 = ({ const Value t144366[] = {sd_62758, add(Value(1440.0), k_62757), Value((num(X_62754) / ((num(z_62755) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t144366, uint32_t(3)); }); double up6_62762 = Jmax(0.0, ((num(base11_62756) - G.LEVEL_1147) - 5.0));
if (less(z_62755, Value(62.0), 0)) {
return Value((num(base11_62756) - 0.5));
}
if (less(z_62755, Value(80.0), 0)) {
return Value((up6_62762 + ({ double t144367 = (G.LEVEL_1147 + 1.4); Jmax(t144367, (Jmin(num(base11_62756), (G.LEVEL_1147 + 5.0)) - 2.2)); })));
}
if (less(z_62755, B14_62760, 0)) {
return Value(((up6_62762 + G.LEVEL_1147) - 4.0));
}
if (less(z_62755, Value(1000.0), 0)) {
return Value(({ double t144368 = ((up6_62762 + G.LEVEL_1147) + 4.0); (t144368 + (0.4 * num(q2_62761))); }));
}
return Value(({ double t144372 = ({ double t144371 = ((up6_62762 + G.LEVEL_1147) + 7.0); (t144371 + ({ double t144370 = (less(z_62755, Value(3000.0), 1) ? 34.0 : 7.0); (t144370 * num(add(Value(0.5), ({ const Value t144369[] = {sd_62758, add(Value(1441.0), k_62757), Value((num(X_62754) / ((num(z_62755) * 0.8) + 300.0)))}; call(G.noise_269, undefined, t144369, uint32_t(3)); })))); })); }); (t144372 + (2.0 * num(q2_62761))); }));
}
// dom 40540
Value w9593(const Call& c) { (void)c;     Value K2_62898 = c[0]; Value i_62899 = c[1]; Value T6_62900 = c[2]; 
(void)({ Value t144723 = ({ Obj* t144721 = object(2); copyInto(t144721, T6_62900); t144721->put(NM(481), Value(({ Value t144722 = get(T6_62900, NM(481), SITE(87165)); (num(t144722) - (60.0 * num(get(T6_62900, NM(302), SITE(87166))))); }))); Value{t144721}; }); f514(K2_62898, t144723, get(i_62899, NM(516), SITE(87167))); });
Value P15_62901 = f419(K2_62898, T6_62900, undefined);
(void)({ const Value t144724 = P15_62901; ({ const Value t144725[] = {Value((-74.0)), Value((-1.0)), Value(170.0), Value(1.6), listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t144724, NM(488), SITE(87168), t144725, uint32_t(5)); }); });
{ double e_62902 = 0.0;
for (; (e_62902 < 14.0); (e_62902 = (e_62902 + 1.0))) {
{
double u_62903 = ({ double t144727 = (num(get(K2_62898, NM(507), SITE(87169))) * 0.06); (t144727 + (e_62902 * 1.9)); }); bool w_62904 = (Jmod(e_62902, 3.0) == 0.0);
(void)({ const Value t144728 = K2_62898; ({ const Value t144729[] = {Value((({ double t144730 = (num(get(i_62899, NM(103), SITE(87170))) - 40.0); (t144730 + (e_62902 * 6.4)); }) + (w_62904 ? (3.0 * std::sin(u_62903)) : 0.0))), Value((num(get(i_62899, NM(522), SITE(87171))) - 3.0)), ({ Obj* t144731 = object(4); copyInto(t144731, ({ const Value t144732 = K2_62898; ({ const Value t144733[] = {Value(double(i32(num(({ Value t144734 = get(i_62899, NM(516), SITE(87172)); add(t144734, Value(e_62902)); }))) & i32(4095.0)))}; invoke(t144732, NM(578), SITE(87173), t144733, uint32_t(1)); }); })); t144731->put(NM(370), Value(((std::cos(u_62903) > 0.0) ? 1.0 : (-1.0)))); t144731->put(NM(784), (w_62904 ? Value(((3.0 * std::sin(u_62903)) / 0.23)) : ({ 0.0; undefined; }))); t144731->put(NM(84), ((Jmod(e_62902, 4.0) == 1.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t144731}; })}; invoke(t144728, NM(579), SITE(87174), t144729, uint32_t(3)); }); });
}
} }
return undefined;
}
// bandsOf 41160
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value w_63192 = c[0]; Value s2_63193 = c[1]; 
return ({ const Value t145430 = ({ Value t145429 = G.BANDS_1248; element(t145429, ({ const Value t145428[] = {w_63192, s2_63193}; call(G.peopleAt_1189, undefined, t145428, uint32_t(2)); })); }); truthy(t145430) ? t145430 : get(G.BANDS_1248, NM(2922), SITE(87612)); });
}
// roof 41357
Value w9708(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63354 = c[0]; Value i_63355 = c[1]; Value B14_63356 = c[2]; Value T6_63357 = c[3]; Value box11_63358 = c[4]; 
Value W9_63359 = G.FLYING_1227; Value P15_63360 = get(T6_63357, NM(892), SITE(87873)); Value l_63361 = ({ const Value t145841 = ({ Arr* t145836 = array(2); spread(t145836, ({ const Value t145839 = ({ const Value t145838 = ({ const Value t145837 = get(W9_63359, NM(68), SITE(87874)); invoke(t145837, NM(74), SITE(87875), nullptr, uint32_t(0)); }); invoke(t145838, NM(59), SITE(87876), nullptr, uint32_t(0)); }); ({ const Value t145840[] = {Value(function(w9709, "", 1, {}, 2))}; invoke(t145839, NM(16), SITE(87877), t145840, uint32_t(1)); }); })); spread(t145836, get(W9_63359, NM(68), SITE(87878))); Value{t145836}; }); ({ const Value t145842[] = {Value(function(w9710, "", 1, {box11_63358, W9_63359}, 2))}; invoke(t145841, NM(16), SITE(87879), t145842, uint32_t(1)); }); }); Value N8_63362 = lengthOf(l_63361, SITE(87880)); const Value t145843 = K2_63354; needObject(t145843); Value c2_63363 = get(t145843, NM(186), SITE(87881));

(void)f9711(1.0, ({ const Value t145844[] = {K2_63354, P15_63360, listed({Value(206.0), Value(202.0), Value(188.0)})}; call(G.below2_1271, undefined, t145844, uint32_t(3)); }), c2_63363, l_63361);
if (({ Value t145845 = element(element(l_63361, 5.0), 2.0); less(t145845, element(element(l_63361, 0.0), 2.0), 1); })) {
(void)f9711(2.0, ({ const Value t145846 = K2_63354; ({ const Value t145847[] = {({ const Value t145848[] = {listed({Value(246.0), Value(243.0), Value(232.0)})}; call(P15_63360, undefined, t145848, uint32_t(1)); })}; invoke(t145846, NM(479), SITE(87882), t145847, uint32_t(1)); }); }), c2_63363, l_63361);
}
(void)f9713(1.0, 2.0, ({ const Value t145849 = K2_63354; ({ const Value t145850[] = {({ const Value t145851[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(P15_63360, undefined, t145851, uint32_t(1)); })}; invoke(t145849, NM(479), SITE(87883), t145850, uint32_t(1)); }); }), c2_63363, N8_63362, l_63361);
(void)f9713(3.0, 4.0, ({ const Value t145852[] = {K2_63354, T6_63357, get(T6_63357, NM(1089), SITE(87884)), Value(0.95)}; call(G.glow_1269, undefined, t145852, uint32_t(4)); }), c2_63363, N8_63362, l_63361);
Value y02_63366 = ({ const Value t145853 = W9_63359; ({ const Value t145854[] = {Value(7.2)}; invoke(t145853, NM(140), SITE(87885), t145854, uint32_t(1)); }); });
if (less(get(get(K2_63354, NM(207), SITE(87886)), NM(65), SITE(87887)), Value(0.3), 0)) {
(void)({ const Value t145855[] = {B14_63356, TX(523), Value(0.0), add(add(y02_63366, get(W9_63359, NM(174), SITE(87888))), Value(0.06)), Value(0.78), ({ const Value t145856 = K2_63354; ({ const Value t145857[] = {({ const Value t145858[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(P15_63360, undefined, t145858, uint32_t(1)); })}; invoke(t145856, NM(479), SITE(87889), t145857, uint32_t(1)); }); })}; call(G.edged_1260, undefined, t145855, uint32_t(6)); });
}
(void)({ const Value t145859[] = {K2_63354, B14_63356, T6_63357, TX(523), Value(0.0), add(add(y02_63366, get(W9_63359, NM(174), SITE(87890))), Value(0.06)), Value(0.78), ({ const Value t145860 = get(T6_63357, NM(1089), SITE(87891)); ({ const Value t145861[] = {Value(function(w9714, "", 1, {}, 2))}; invoke(t145860, NM(16), SITE(87892), t145861, uint32_t(1)); }); })}; call(G.word_1268, undefined, t145859, uint32_t(8)); });
for (Walk t145862(listed({Value((-2.4)), Value(2.4)})); t145862.next();) { Value x_63383 = t145862.now();
(void)({ const Value t145863 = B14_63356; ({ const Value t145864[] = {x_63383, add(y02_63366, get(W9_63359, NM(174), SITE(87893))), Value(0.05), Value(0.3), ({ const Value t145865[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(P15_63360, undefined, t145865, uint32_t(1)); }), Value(false)}; invoke(t145863, NM(120), SITE(87894), t145864, uint32_t(6)); }); });
}
return undefined;
}
// on14 41558
Value f9744(Value q2_63520, Value K2_63498, Value L5_63502) { 
return ({ const Value t146387 = K2_63498; ({ const Value t146388[] = {({ const Value t146389 = K2_63498; ({ const Value t146390[] = {({ const Value t146391 = L5_63502; ({ const Value t146392[] = {q2_63520}; invoke(t146391, NM(193), SITE(88182), t146392, uint32_t(1)); }); }), q2_63520, Value((0.9 * num(get(L5_63502, NM(65), SITE(88183)))))}; invoke(t146389, NM(480), SITE(88184), t146390, uint32_t(3)); }); })}; invoke(t146387, NM(479), SITE(88185), t146388, uint32_t(1)); }); });
}
// alpchurch 41969
Value w9772(const Call& c) { (void)c;     Value K2_63625 = c[0]; Value i_63626 = c[1]; Value T6_63627 = c[2]; 
(void)({ Value t146534 = get(T6_63627, NM(481), SITE(88273)); Value t146535 = add(get(T6_63627, NM(8), SITE(88274)), Value(1.0)); Value t146536 = get(T6_63627, NM(302), SITE(88275)); f542(K2_63625, t146534, t146535, t146536, made(SHAPE(1534), {get(i_63626, NM(516), SITE(88276)), get(T6_63627, NM(484), SITE(88277)), get(T6_63627, NM(49), SITE(88278))})); });
if (truthy(get(i_63626, NM(294), SITE(88279)))) {
return undefined;
}
Value P15_63628 = f419(K2_63625, T6_63627, undefined); Value kind3_63629 = (less(({ const Value t146537 = T6_63627; ({ const Value t146538[] = {Value(3.0)}; invoke(t146537, NM(61), SITE(88280), t146538, uint32_t(1)); }); }), Value(0.5), 0) ? TX(225) : TX(499));
(void)({ const Value t146539 = P15_63628; ({ const Value t146540[] = {Value((-5.4)), Value(0.0), Value(13.0), kind3_63629, Value(Jmod(num(get(i_63626, NM(516), SITE(88281))), 5.0))}; invoke(t146539, NM(500), SITE(88282), t146540, uint32_t(5)); }); });
if (less(({ const Value t146541 = T6_63627; ({ const Value t146542[] = {Value(4.0)}; invoke(t146541, NM(61), SITE(88283), t146542, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t146543 = P15_63628; ({ const Value t146544[] = {Value(23.0), Value(0.0), Value(11.0), kind3_63629, Value((Jmod(num(get(i_63626, NM(516), SITE(88284))), 5.0) + 1.0))}; invoke(t146543, NM(500), SITE(88285), t146544, uint32_t(5)); }); });
}
return undefined;
}
// dogsled 43059
Value w9855(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64183 = c[0]; Value q2_64184 = c[1]; Value T6_64185 = c[2]; 
Value a2_64186 = ({ const Value t148223[] = {K2_64183, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t148224 = T6_64185; ({ const Value t148225[] = {Value(1.0)}; invoke(t148224, NM(61), SITE(89519), t148225, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148223, uint32_t(5)); }); const Value t148226 = K2_64183; needObject(t148226); Value c2_64187 = get(t148226, NM(186), SITE(89520)); const Value t148227 = T6_64185; needObject(t148227); Value m3_64188 = get(t148227, NM(302), SITE(89521)); Value d_64189 = get(a2_64186, NM(370), SITE(89522));
{ double j_64192 = 0.0;
for (; (j_64192 < 6.0); (j_64192 = (j_64192 + 1.0))) {
(void)({ const Value t148229 = K2_64183; ({ const Value t148230[] = {TX(970), ({ Value t148233 = ({ Value t148231 = get(q2_64184, NM(103), SITE(89523)); add(t148231, get(a2_64186, NM(7), SITE(89524))); }); add(t148233, Value((num(d_64189) * ({ double t148232 = (2.4 + (double(i32(j_64192) >> (u32(1.0) & 31)) * 1.5)); (t148232 + (double(i32(j_64192) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t148234 = get(q2_64184, NM(522), SITE(89525)); (num(t148234) - (double(i32(j_64192) & i32(1.0)) * 0.5)); })), made(SHAPE(482), {d_64189, Value(({ double t148235 = (num(get(a2_64186, NM(762), SITE(89526))) * 4.0); (t148235 + j_64192); })), (truthy(double(i32(j_64192) & i32(1.0))) ? TX(11712) : TX(11713)), Value((num(get(K2_64183, NM(507), SITE(89527))) * 6.0))})}; invoke(t148229, NM(1161), SITE(89528), t148230, uint32_t(4)); }); });
} }
const Value t148239 = listOf(({ const Value t148236 = T6_64185; ({ const Value t148237[] = {({ Value t148238 = get(q2_64184, NM(103), SITE(89529)); add(t148238, get(a2_64186, NM(7), SITE(89530))); })}; invoke(t148236, NM(81), SITE(89531), t148237, uint32_t(1)); }); })); Value x_64190 = element(t148239, 0.0); Value y_64191 = element(t148239, 1.0);
(void)({ const Value t148242 = ({ const Value t148240 = T6_64185; ({ const Value t148241[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t148240, NM(204), SITE(89532), t148241, uint32_t(1)); }); }); set(c2_64187, NM(289), t148242, SITE(89533)); t148242; });
(void)({ const double t148243 = Jmax(1.2, (0.1 * num(m3_64188))); set(c2_64187, NM(290), Value(t148243), SITE(89534)); t148243; });
(void)({ const Value t148244 = c2_64187; invoke(t148244, NM(119), SITE(89535), nullptr, uint32_t(0)); });
(void)({ const Value t148245 = c2_64187; ({ const Value t148246[] = {Value((num(x_64190) - ((num(d_64189) * 1.4) * num(m3_64188)))), y_64191}; invoke(t148245, NM(326), SITE(89536), t148246, uint32_t(2)); }); });
(void)({ const Value t148247 = c2_64187; ({ const Value t148248[] = {add(x_64190, Value(((num(d_64189) * 1.0) * num(m3_64188)))), y_64191}; invoke(t148247, NM(276), SITE(89537), t148248, uint32_t(2)); }); });
(void)({ const Value t148249 = c2_64187; ({ const Value t148250[] = {add(x_64190, Value(((num(d_64189) * 1.5) * num(m3_64188)))), Value((num(y_64191) - (0.1 * num(m3_64188)))), add(x_64190, Value(((num(d_64189) * 1.3) * num(m3_64188)))), Value((num(y_64191) - (0.6 * num(m3_64188))))}; invoke(t148249, NM(327), SITE(89538), t148250, uint32_t(4)); }); });
(void)({ const Value t148251 = c2_64187; ({ const Value t148252[] = {Value((num(x_64190) - ((num(d_64189) * 1.0) * num(m3_64188)))), Value((num(y_64191) - (0.4 * num(m3_64188))))}; invoke(t148251, NM(276), SITE(89539), t148252, uint32_t(2)); }); });
(void)({ const Value t148253 = c2_64187; ({ const Value t148254[] = {Value((num(x_64190) - ((num(d_64189) * 1.0) * num(m3_64188)))), y_64191}; invoke(t148253, NM(326), SITE(89540), t148254, uint32_t(2)); }); });
(void)({ const Value t148255 = c2_64187; ({ const Value t148256[] = {Value((num(x_64190) - ((num(d_64189) * 1.2) * num(m3_64188)))), Value((num(y_64191) - (1.1 * num(m3_64188))))}; invoke(t148255, NM(276), SITE(89541), t148256, uint32_t(2)); }); });
(void)({ const Value t148257 = c2_64187; invoke(t148257, NM(291), SITE(89542), nullptr, uint32_t(0)); });
(void)({ const Value t148258 = K2_64183; ({ const Value t148259[] = {Value(({ Value t148261 = ({ Value t148260 = get(q2_64184, NM(103), SITE(89543)); add(t148260, get(a2_64186, NM(7), SITE(89544))); }); (num(t148261) - (num(d_64189) * 1.4)); })), get(q2_64184, NM(522), SITE(89545)), ({ Obj* t148262 = object(4); copyInto(t148262, ({ const Value t148263 = K2_64183; ({ const Value t148264[] = {get(q2_64184, NM(532), SITE(89546))}; invoke(t148263, NM(578), SITE(89547), t148264, uint32_t(1)); }); })); t148262->put(NM(370), d_64189); t148262->put(NM(297), Value(3.0)); t148262->put(NM(597), element(G.HATS_1298, 0.0)); Value{t148262}; })}; invoke(t148258, NM(579), SITE(89548), t148259, uint32_t(3)); }); });
return undefined;
}
// lookOf2 45447
Value w10024(const Call& c) { Globals& G = *now_; (void)c;     Value w_65490 = c[0]; Value X_65491 = c[1]; Value i_65492 = c[2]; 
Value c2_65493 = ({ const Value t151971 = w_65490; ({ const Value t151972[] = {X_65491}; invoke(t151971, NM(455), SITE(91874), t151972, uint32_t(1)); }); }); Value own9_65494 = ({ Value t151973 = G.LOOK_1350; element(t151973, get(c2_65493, NM(199), SITE(91875))); });
if (truthy(own9_65494)) {
return own9_65494;
}
Value q2_65495 = get(({ const Value t151977 = ({ const Value t151974 = w_65490; ({ const Value t151975[] = {(less(X_65491, Value((num(({ Value t151976 = get(c2_65493, NM(461), SITE(91878)); add(t151976, get(c2_65493, NM(101), SITE(91879))); })) / 2.0)), 0) ? Value((num(get(c2_65493, NM(461), SITE(91876))) - 1.0)) : add(get(c2_65493, NM(101), SITE(91877)), Value(1.0)))}; invoke(t151974, NM(455), SITE(91880), t151975, uint32_t(1)); }); }); truthy(t151977) ? t151977 : Value(object()); }), NM(199), SITE(91881));
return (less(({ const Value t151979[] = {get(w_65490, NM(516), SITE(91882)), Value(1730.0), i_65492}; call(G.hash_268, undefined, t151979, uint32_t(3)); }), Value(0.3), 0) ? TX(585) : ({ const Value t151978 = element(G.LOOK_1350, q2_65495); truthy(t151978) ? t151978 : TX(585); }));
}
// amber 46447
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65731 = c[0]; Value q2_65732 = c[1]; Value T6_65733 = c[2]; 
if (!truthy(({ const Value t152474[] = {K2_65731}; call(G.out_1386, undefined, t152474, uint32_t(1)); }))) {
return undefined;
}
{ double e_65734 = 0.0;
for (; (e_65734 < 3.0); (e_65734 = (e_65734 + 1.0))) {
{
Value g_65735 = ({ const Value t152476[] = {K2_65731, Value(14.0), Value(0.5), Value((num(({ const Value t152477 = T6_65733; ({ const Value t152478[] = {Value(e_65734)}; invoke(t152477, NM(61), SITE(92227), t152478, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t152476, uint32_t(4)); });
(void)({ const Value t152479 = K2_65731; ({ const Value t152480[] = {({ Value t152482 = ({ Value t152481 = get(q2_65732, NM(103), SITE(92228)); add(t152481, Value(((e_65734 - 1.0) * 7.0))); }); add(t152482, get(g_65735, NM(7), SITE(92229))); }), get(q2_65732, NM(522), SITE(92230)), ({ Obj* t152483 = object(6); copyInto(t152483, ({ const Value t152484 = K2_65731; ({ const Value t152485[] = {({ Value t152486 = get(q2_65732, NM(532), SITE(92231)); add(t152486, Value(e_65734)); })}; invoke(t152484, NM(578), SITE(92232), t152485, uint32_t(1)); }); })); t152483->put(NM(361), TX(1080)); t152483->put(NM(84), TX(1393)); t152483->put(NM(370), get(g_65735, NM(370), SITE(92233))); t152483->put(NM(297), Value(3.0)); t152483->put(NM(597), ({ Value t152487 = listed({TX(11694), TX(11747), TX(11748)}); element(t152487, e_65734); })); Value{t152483}; })}; invoke(t152479, NM(579), SITE(92234), t152480, uint32_t(3)); }); });
}
} }
(void)({ G.art_7364; undefined; });
return undefined;
}
// noiseAt 48513
Value w10195(const Call& c) { Globals& G = *now_; (void)c;     Value w_66227 = c[0]; Value X_66228 = c[1]; 
return Value(((less(({ const Value t153725[] = {get(w_66227, NM(516), SITE(93001)), Value(4811.0), Value((num(X_66228) / 260.0))}; call(G.noise_269, undefined, t153725, uint32_t(3)); }), Value((-0.05)), 1) && !truthy(({ const Value t153729 = get(w_66227, NM(654), SITE(93002)); !truthy(t153729) ? t153729 : Value((std::fabs(num(({ const Value t153728 = get(({ const Value t153726 = w_66227; ({ const Value t153727[] = {X_66228, Value(12.0)}; invoke(t153726, NM(81), SITE(93003), t153727, uint32_t(2)); }); }), NM(722), SITE(93004)); truthy(t153728) ? t153728 : Value(0.0); }))) > (1.0 / 900.0))); }))) ? 1.0 : 0.0));
}
// h4 48951
Value f10247(double e_66443, double i_66444, Value w_66440, Value side8_66438, Value town2_66439, Value n3_66437) { Globals& G = *now_; if (missing(i_66444)) i_66444 = 0.0; 
return ({ const Value t154159[] = {get(w_66440, NM(516), SITE(93310)), Value(({ double t154160 = ((1300.0 + e_66443) + (less(side8_66438, Value(0.0), 1) ? 40.0 : 0.0)); (t154160 + (truthy(town2_66439) ? 80.0 : 0.0)); })), n3_66437, Value(i_66444)}; call(G.hash_268, undefined, t154159, uint32_t(4)); });
}
// function 49047
Value w10266(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const double e_66516 = num(c.fn->held_()[0]); const Value F6_66515 = c.fn->held_()[1]; const Value X_66513 = c.fn->held_()[2]; const Value w_66514 = c.fn->held_()[3];   
return Value((45.0 + Jmax(0.0, Jmin(e_66516, num(({ const Value t154281[] = {Value(e_66516), Value((num(add(F6_66515, Value(3.2))) - 45.0)), ({ const Value t154282[] = {Value(std::fabs(({ Value t154287 = ({ const Value t154283 = get(self, NM(104), SITE(93406)); ({ const Value t154284[] = {X_66513, Value(53.0)}; invoke(t154283, NM(81), SITE(93407), t154284, uint32_t(2)); }); }); (num(t154287) - num(({ const Value t154285 = w_66514; ({ const Value t154286[] = {X_66513}; invoke(t154285, NM(42), SITE(93408), t154286, uint32_t(1)); }); }))); }))), Value(1.2), Value(2.6)}; call(G.ease_267, undefined, t154282, uint32_t(3)); })}; call(G.mix3_265, undefined, t154281, uint32_t(3)); }))))));
}
// function 49627
Value w10308(const Call& c) { (void)c;   const double a2_66757 = num(c.fn->held_()[0]); const double b_66758 = num(c.fn->held_()[1]);  Value s2_66760 = c[0]; 
return Value((less(s2_66760, Value((a2_66757 - 14.0)), 1) && less(s2_66760, Value((b_66758 + 14.0)), 0)));
}
// function 50610
Value w10398(const Call& c) { (void)c;     Value q2_67194 = c[0]; Value i_67195 = c[1]; 
return listed({get(q2_67194, NM(817), SITE(94124)), get(q2_67194, NM(522), SITE(94125)), add(i_67195, Value(2.0))});
}
// function 51959
Value w10494(const Call& c) { (void)c;   const Value art2_67464 = c.fn->held_()[0];  Value e_67466 = c[0]; 
return ({ const bool t156105 = less(element(e_67466, 1.0), Value(0.0), 1); !t156105 ? Value(t156105) : ({ const bool t156104 = (!equal(Value(kindOf(element(e_67466, 0.0))), TX(1963)) || !truthy(art2_67464)); t156104 ? Value(t156104) : element(art2_67464, element(e_67466, 0.0)); }); });
}
// rest 52244
Value w10527(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_67638 = c[0]; Value t_67639 = c[1]; 
Value T6_67640 = get(self, NM(807), SITE(95239)); Value S44_67641 = get(self, NM(2990), SITE(95240)); Value M7_67642 = get(self, NM(871), SITE(95241)); Value here3_67644 = ({ const Value t156594[] = {get(T6_67640, NM(117), SITE(95242))}; construct(global(NM(306), SITE(95243)), t156594, uint32_t(1)); }); Value drop4_67645 = Value(function(w10529, "drop4", 1, {M7_67642, t_67639, self}, 2));
for (Walk t156595(({ const Value t156596 = M7_67642; invoke(t156596, NM(112), SITE(95244), nullptr, uint32_t(0)); })); t156595.next();) { Value o_67649 = t156595.now();
if (truthy(({ const Value t156603 = ({ const Value t156602 = ({ const bool t156599 = !truthy(({ const Value t156597 = here3_67644; ({ const Value t156598[] = {o_67649}; invoke(t156597, NM(84), SITE(95245), t156598, uint32_t(1)); }); })); t156599 ? Value(t156599) : get(o_67649, NM(757), SITE(95246)); }); truthy(t156602) ? t156602 : ({ const Value t156600 = S44_67641; ({ const Value t156601[] = {o_67649}; invoke(t156600, NM(84), SITE(95247), t156601, uint32_t(1)); }); }); }); truthy(t156603) ? t156603 : Value((f10528(o_67649, T6_67640) > 470.0)); }))) {
(void)({ const Value t156604[] = {o_67649}; call(drop4_67645, undefined, t156604, uint32_t(1)); });
}
}
Value wait_67646 = ({ const Value t156607 = ({ const Value t156605 = get(T6_67640, NM(117), SITE(95248)); ({ const Value t156606[] = {Value(function(w10530, "", 1, {S44_67641, M7_67642, T6_67640}, 2))}; invoke(t156605, NM(70), SITE(95249), t156606, uint32_t(1)); }); }); ({ const Value t156608[] = {Value(function(w10531, "", 2, {T6_67640}, 2))}; invoke(t156607, NM(78), SITE(95250), t156608, uint32_t(1)); }); });
(void)({ const Value t156611 = ({ const Value t156609 = get(self, NM(12), SITE(95251)); ({ const Value t156610[] = {Value(function(w10532, "", 1, {out10_67638, t_67639, self}, 2))}; invoke(t156609, NM(70), SITE(95252), t156610, uint32_t(1)); }); }); set(self, NM(12), t156611, SITE(95253)); t156611; });
for (Walk t156612(wait_67646); t156612.next();) { Value o_67654 = t156612.now();
{
if (!truthy(lengthOf(get(self, NM(710), SITE(95254)), SITE(95255)))) {
{
Value far8_67655 = null;
for (Walk t156613(({ const Value t156614 = M7_67642; invoke(t156614, NM(112), SITE(95256), nullptr, uint32_t(0)); })); t156613.next();) { Value q2_67656 = t156613.now();
if ((!truthy(far8_67655) || ({ double t156615 = f10528(q2_67656, T6_67640); (t156615 > f10528(far8_67655, T6_67640)); }))) {
(void)(far8_67655 = q2_67656);
}
}
if (truthy(({ const Value t156617 = far8_67655; !truthy(t156617) ? t156617 : Value(({ double t156616 = f10528(far8_67655, T6_67640); (t156616 > (f10528(o_67654, T6_67640) + 40.0)); })); }))) {
(void)({ const Value t156618[] = {far8_67655}; call(drop4_67645, undefined, t156618, uint32_t(1)); });
}
break;
}
}
(void)({ const Value t156619 = M7_67642; ({ const Value t156620[] = {o_67654, ({ const Value t156621 = get(self, NM(710), SITE(95257)); invoke(t156621, NM(224), SITE(95258), nullptr, uint32_t(0)); })}; invoke(t156619, NM(76), SITE(95259), t156620, uint32_t(2)); }); });
}
}
for (Walk t156622(M7_67642); t156622.next();) { const Value t156623 = listOf(t156622.now()); Value o_67657 = element(t156623, 0.0); Value id_67658 = element(t156623, 1.0);
{
double full_67659 = ({ Value t156624 = get(o_67657, NM(851), SITE(95260)); (num(t156624) / Jmax(5.0, num(get(o_67657, NM(296), SITE(95261))))); }); Value pull2_67660 = ({ Value t156627 = ({ const Value t156625 = get(o_67657, NM(60), SITE(95262)); truthy(t156625) ? t156625 : Value(0.0); }); add(t156627, Value((full_67659 * Jpow(({ Value t156626 = get(o_67657, NM(296), SITE(95263)); (num(t156626) / num(get(o_67657, NM(13), SITE(95264)))); }), 3.0)))); });
(void)({ const Value t156628 = out10_67638; ({ const Value t156629[] = {made(SHAPE(1634), {id_67658, ({ const Value t156630[] = {o_67657}; call(G.rush_1707, undefined, t156630, uint32_t(1)); }), Value(({ Value t156631 = get(o_67657, NM(103), SITE(95265)); (num(t156631) - num(get(T6_67640, NM(103), SITE(95266)))); })), ({ const Value t156632 = get(T6_67640, NM(1454), SITE(95267)); ({ const Value t156633[] = {o_67657}; invoke(t156632, NM(271), SITE(95268), t156633, uint32_t(1)); }); }), Value(({ Value t156634 = get(o_67657, NM(296), SITE(95269)); (num(t156634) * num(get(o_67657, NM(370), SITE(95270)))); })), ({ const Value t156635[] = {Value((num(pull2_67660) / full_67659)), Value(0.04), Value(1.0)}; call(G.clamp4_264, undefined, t156635, uint32_t(3)); })})}; invoke(t156628, NM(2), SITE(95271), t156629, uint32_t(1)); }); });
}
}
return undefined;
}
// gate 52555
Value w10574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67777 = c[0]; Value v_67778 = c[1]; Value hit3_67779 = c[2]; Value t_67780 = c[3]; 
Value T6_67781 = get(self, NM(807), SITE(95514));
if (truthy(({ const bool t156905 = !truthy(hit3_67779); t156905 ? Value(t156905) : get(self, NM(1254), SITE(95515)); }))) {
return Value(true);
}
double half6_67782 = (num(({ Value t156906 = get(hit3_67779, NM(85), SITE(95516)); add(t156906, get(T6_67781, NM(85), SITE(95517))); })) / 2.0);
if (truthy(({ const bool t156908 = ({ Value t156907 = get(T6_67781, NM(1233), SITE(95518)); less(t156907, get(T6_67781, NM(296), SITE(95519)), 1); }); !t156908 ? Value(t156908) : get(get(T6_67781, NM(4), SITE(95520)), NM(81), SITE(95521)); }))) {
{
Value c2_67784 = ({ const Value t156909 = get(T6_67781, NM(762), SITE(95522)); ({ const Value t156910[] = {add(s2_67777, Value(70.0))}; invoke(t156909, NM(81), SITE(95523), t156910, uint32_t(1)); }); });
if (truthy(({ const Value t156912 = ({ const Value t156911 = get(c2_67784, NM(662), SITE(95524)); truthy(t156911) ? t156911 : get(c2_67784, NM(695), SITE(95525)); }); truthy(t156912) ? t156912 : Value(less(get(c2_67784, NM(722), SITE(95526)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67783 = add(({ const Value t156913 = self; ({ const Value t156914[] = {Value(((num(get(hit3_67779, NM(103), SITE(95527))) - num(s2_67777)) - half6_67782)), Value(half6_67782), Value((num(v_67778) - num(get(hit3_67779, NM(296), SITE(95528)))))}; invoke(t156913, NM(394), SITE(95529), t156914, uint32_t(3)); }); }), Value(1.0));
for (Walk t156915(get(T6_67781, NM(117), SITE(95530))); t156915.next();) { Value o_67785 = t156915.now();
if (((less(get(o_67785, NM(370), SITE(95531)), Value(0.0), 0) && !truthy(get(o_67785, NM(757), SITE(95532)))) && less(get(o_67785, NM(296), SITE(95533)), Value(3.0), 1))) {
{
double d_67786 = (num(get(o_67785, NM(103), SITE(95534))) - num(s2_67777));
if (((d_67786 < 0.0) || less(Value(d_67786), add(Value(G.FAR_1779), v_67778), 1))) {
continue;
}
double tm_67787 = ({ double t156917 = (d_67786 - (num(({ Value t156916 = get(o_67785, NM(85), SITE(95535)); add(t156916, get(T6_67781, NM(85), SITE(95536))); })) / 2.0)); (t156917 / num(add(v_67778, get(o_67785, NM(296), SITE(95537))))); });
if ((less(Value(tm_67787), need3_67783, 0) && (tm_67787 > (-0.2)))) {
{
if ((({ Value t156919 = get(T6_67781, NM(507), SITE(95538)); (num(t156919) - num(({ const Value t156918 = get(self, NM(1576), SITE(95539)); truthy(t156918) ? t156918 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t156920 = get(self, NM(1973), SITE(95540)); const Value t156922 = get(t156920, NM(859), SITE(95541)); const double t156923 = (num(t156922) + 1.0); set(t156920, NM(859), Value(t156923), SITE(95542)); t156923; });
}
(void)({ const Value t156924 = get(T6_67781, NM(507), SITE(95543)); set(self, NM(1576), t156924, SITE(95544)); t156924; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// function 53195
Value w10625(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_68061 = c.fn->held_()[0]; const double u_68071 = num(c.fn->held_()[1]); const double far8_68073 = num(c.fn->held_()[2]); const Value o_68070 = c.fn->held_()[3]; const Value T6_68060 = c.fn->held_()[4]; const Value want_68059 = c.fn->held_()[5]; Box* when2_68064 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_68063 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who3_68065 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_68074 = c[0]; Value n3_68075 = c[1]; 
double t0_68076 = Jmax(0.0, (({ double t157667 = ({ double t157666 = ({ Value t157665 = get(b_68074, NM(103), SITE(96369)); (num(t157665) - num(get(b_68074, NM(140), SITE(96370)))); }); (t157666 - num(get(me_68061, NM(103), SITE(96371)))); }); (t157667 - num(get(me_68061, NM(140), SITE(96372)))); }) / u_68071)); double t1_68077 = (num(({ double t157670 = ({ Value t157669 = ({ Value t157668 = get(b_68074, NM(103), SITE(96373)); add(t157668, get(b_68074, NM(140), SITE(96374))); }); (num(t157669) - num(get(me_68061, NM(103), SITE(96375)))); }); add(Value(t157670), get(me_68061, NM(140), SITE(96376))); })) / u_68071);
if (((t0_68076 > far8_68073) || (t1_68077 < 0.0))) {
return undefined;
}
double near14_68078 = ((({ double t157672 = ({ Value t157671 = get(b_68074, NM(103), SITE(96377)); (num(t157671) - num(get(b_68074, NM(140), SITE(96378)))); }); (t157672 - num(get(me_68061, NM(103), SITE(96379)))); }) < 0.0) ? 0.02 : t0_68076); Value y2_68079 = ({ const Value t157673 = self; ({ const Value t157674[] = {o_68070, b_68074, n3_68075, Value(near14_68078), Value(less(get(o_68070, NM(370), SITE(96380)), Value(0.0), 1))}; invoke(t157673, NM(2237), SITE(96381), t157674, uint32_t(5)); }); }); double dy_68080 = (num(({ const Value t157675 = self; ({ const Value t157676[] = {Value(near14_68078)}; invoke(t157675, NM(783), SITE(96382), t157676, uint32_t(1)); }); })) - num(y2_68079));
double p_68081 = (num(({ Value t157678 = ({ Value t157677 = get(b_68074, NM(4), SITE(96383)); add(t157677, get(me_68061, NM(4), SITE(96384))); }); add(t157678, Value(G.AIR3_1795)); })) - std::fabs(dy_68080));
bool home2_68082 = (((((less(get(o_68070, NM(370), SITE(96385)), Value(0.0), 0) && (dy_68080 < 0.0)) && (p_68081 > 0.0)) && less(get(T6_68060, NM(143), SITE(96386)), Value(0.3), 1)) && !truthy(({ const Value t157679 = get(get(T6_68060, NM(1520), SITE(96387)), NM(220), SITE(96388)); !truthy(t157679) ? t157679 : Value(!equal(get(get(T6_68060, NM(1520), SITE(96389)), NM(152), SITE(96390)), null)); }))) && ({ double t157685 = (num(({ Value t157682 = ({ const Value t157680 = self; ({ const Value t157681[] = {Value(near14_68078)}; invoke(t157680, NM(783), SITE(96391), t157681, uint32_t(1)); }); }); add(t157682, Value(p_68081)); })) - (2.0 * dy_68080)); less(Value(t157685), element(({ const Value t157683 = self; ({ const Value t157684[] = {Value((near14_68078 + 0.1))}; invoke(t157683, NM(647), SITE(96392), t157684, uint32_t(1)); }); }), 1.0), 0); }));
if (home2_68082) {
(void)(p_68081 = (p_68081 - (2.0 * dy_68080)));
}
if (((p_68081 <= 0.0) || ((p_68081 > 2.3) && !home2_68082))) {
return undefined;
}
double side8_68083 = (home2_68082 ? 1.0 : (((std::fabs(dy_68080) < 0.9) && (std::fabs((num(want_68059) - num(get(T6_68060, NM(143), SITE(96396))))) > 0.3)) ? Jsign((num(get(T6_68060, NM(143), SITE(96393))) - num(want_68059))) : ((std::fabs(dy_68080) > 0.25) ? Jsign(dy_68080) : ({ const double t157687 = Jsign(({ Value t157686 = get(me_68061, NM(8), SITE(96394)); (num(t157686) - num(get(b_68074, NM(8), SITE(96395)))); })); truthy(t157687) ? t157687 : 1.0; }))));
if (((t0_68076 < (num(when2_68064->v) - 0.05)) || ((std::fabs((t0_68076 - num(when2_68064->v))) <= 0.05) && ({ double t157688 = p_68081; (t157688 > std::fabs(num(need3_68063->v))); })))) {
{
(void)(when2_68064->v = Value(t0_68076));
(void)(need3_68063->v = Value((p_68081 * side8_68083)));
(void)(who3_68065->v = o_68070);
}
}
return undefined;
}
// down 56344
Value w10854(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69531 = c[0]; Value dt_69532 = c[1]; Value s2_69533 = c[2]; Value v_69534 = c[3]; const Value t162235 = c[4]; needObject(t162235); Value want_69535 = get(t162235, NM(2537), SITE(101440)); Value odd3_69536 = get(t162235, NM(2970), SITE(101441)); Value idler_69537 = get(t162235, NM(2971), SITE(101442)); Value inLane2_69538 = get(t162235, NM(3121), SITE(101443)); Value m3_69539 = get(t162235, NM(302), SITE(101444)); Value me_69540 = get(t162235, NM(1077), SITE(101445)); Value q2_69541 = get(t162235, NM(779), SITE(101446)); 
if ((less(get(o_69531, NM(3083), SITE(101447)), Value(0.0), 1) && ({ Value t162237 = get(o_69531, NM(103), SITE(101448)); less(t162237, add(({ Value t162236 = add(s2_69533, me_69540); add(t162236, Value((num(get(o_69531, NM(85), SITE(101449))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t162241 = m3_69539; !truthy(t162241) ? t162241 : Value((std::fabs(({ Value t162240 = get(o_69531, NM(81), SITE(101450)); (num(t162240) - num(({ const Value t162238 = self; ({ const Value t162239[] = {o_69531, get(o_69531, NM(753), SITE(101451)), q2_69541}; invoke(t162238, NM(690), SITE(101452), t162239, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_69542 = less(get(o_69531, NM(370), SITE(101453)), Value(0.0), 1); Value B14_69543 = ({ const Value t162242 = self; ({ const Value t162243[] = {o_69531, (truthy(m3_69539) ? ({ const Value t162244 = self; ({ const Value t162245[] = {o_69531, Value((num(get(o_69531, NM(753), SITE(101454))) - 1.0)), q2_69541}; invoke(t162244, NM(690), SITE(101455), t162245, uint32_t(3)); }); }) : Value(0.0)), G.F25_1868}; invoke(t162242, NM(256), SITE(101456), t162243, uint32_t(3)); }); });
bool clear2_69544 = (((({ Value t162248 = get(B14_69543, NM(149), SITE(101457)); less(t162248, Value(({ double t162247 = (9.0 + (0.35 * num(get(o_69531, NM(296), SITE(101458))))); (t162247 + (Jmax(0.0, ({ Value t162246 = get(o_69531, NM(296), SITE(101459)); (num(t162246) - num(get(B14_69543, NM(3090), SITE(101460)))); })) * 6.0)); })), 1); }) && ({ Value t162251 = get(B14_69543, NM(158), SITE(101461)); less(t162251, Value(({ double t162250 = (4.0 + (0.16 * num(get(o_69531, NM(296), SITE(101462))))); (t162250 + (Jmax(0.0, ({ Value t162249 = get(B14_69543, NM(3096), SITE(101463)); (num(t162249) - num(get(o_69531, NM(296), SITE(101464)))); })) * 3.0)); })), 1); })) && less(get(o_69531, NM(2055), SITE(101465)), Value(1.2), 1)) && ((!truthy(m3_69539) || less(want_69535, add(get(B14_69543, NM(3090), SITE(101466)), Value(1.5)), 0)) || ({ Value t162255 = get(B14_69543, NM(149), SITE(101467)); less(t162255, Value(({ double t162254 = (34.0 + (({ Value t162252 = get(o_69531, NM(296), SITE(101468)); (num(t162252) * num(get(o_69531, NM(359), SITE(101469)))); }) * 1.35)); (t162254 + (Jmax(0.0, ({ Value t162253 = get(o_69531, NM(296), SITE(101470)); (num(t162253) - num(get(B14_69543, NM(3090), SITE(101471)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t162258 = ({ const Value t162257 = ({ const bool t162256 = !clear2_69544; !t162256 ? Value(t162256) : m3_69539; }); !truthy(t162257) ? t162257 : Value(less(get(o_69531, NM(2055), SITE(101472)), Value(0.6), 1)); }); !truthy(t162258) ? t162258 : Value(!truthy(get(o_69531, NM(838), SITE(101473)))); }))) {
{
Value C7_69545 = ({ const Value t162259 = self; ({ const Value t162260[] = {o_69531, ({ const Value t162261 = self; ({ const Value t162262[] = {o_69531, get(o_69531, NM(753), SITE(101474)), q2_69541}; invoke(t162261, NM(690), SITE(101475), t162262, uint32_t(3)); }); }), G.F1_1867}; invoke(t162259, NM(256), SITE(101476), t162260, uint32_t(3)); }); }); double behind6_69546 = (truthy(({ const Value t162266 = ({ const bool t162265 = ours3_69542; !t162265 ? Value(t162265) : inLane2_69538; }); !truthy(t162266) ? t162266 : Value(less(s2_69533, get(o_69531, NM(103), SITE(101480)), 0)); })) ? ({ double t162264 = ({ double t162263 = ((num(get(o_69531, NM(103), SITE(101477))) - num(s2_69533)) - num(me_69540)); (t162263 - (num(get(o_69531, NM(85), SITE(101478))) / 2.0)); }); (t162264 / Jmax(0.1, (num(v_69534) - num(get(o_69531, NM(296), SITE(101479)))))); }) : 99.0);
if (((((({ Value t162267 = get(C7_69545, NM(158), SITE(101481)); less(t162267, get(C7_69545, NM(1077), SITE(101482)), 0); }) && (({ Value t162269 = get(C7_69545, NM(158), SITE(101483)); (num(t162269) / Jmax(0.1, ({ Value t162268 = get(C7_69545, NM(3096), SITE(101484)); (num(t162268) - num(get(o_69531, NM(296), SITE(101485)))); }))); }) < 6.0)) && ({ Value t162270 = get(C7_69545, NM(3096), SITE(101486)); less(t162270, add(get(o_69531, NM(296), SITE(101487)), Value(1.0)), 1); })) || ((behind6_69546 > 0.0) && less(Value(behind6_69546), (truthy(get(get(self, NM(1520), SITE(101490)), NM(220), SITE(101491))) ? ({ const Value t162271 = get(self, NM(1520), SITE(101488)); ({ const Value t162272[] = {o_69531}; invoke(t162271, NM(1771), SITE(101489), t162272, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_69531, NM(2981), SITE(101492)), Value(0.0), 1))) {
(void)(clear2_69544 = (({ Value t162275 = get(B14_69543, NM(149), SITE(101493)); less(t162275, Value(({ double t162274 = (6.0 + (0.22 * num(get(o_69531, NM(296), SITE(101494))))); (t162274 + (Jmax(0.0, ({ Value t162273 = get(o_69531, NM(296), SITE(101495)); (num(t162273) - num(get(B14_69543, NM(3090), SITE(101496)))); })) * 1.8)); })), 1); }) && ({ Value t162278 = get(B14_69543, NM(158), SITE(101497)); less(t162278, Value(({ double t162277 = (3.0 + (0.1 * num(get(o_69531, NM(296), SITE(101498))))); (t162277 + (Jmax(0.0, ({ Value t162276 = get(B14_69543, NM(3096), SITE(101499)); (num(t162276) - num(get(o_69531, NM(296), SITE(101500)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t162291 = ({ const Value t162286 = ({ const Value t162284 = ({ const Value t162283 = ({ const Value t162282 = ({ const Value t162281 = ({ const Value t162280 = ({ const bool t162279 = clear2_69544; !t162279 ? Value(t162279) : get(get(self, NM(1520), SITE(101501)), NM(220), SITE(101502)); }); !truthy(t162280) ? t162280 : m3_69539; }); !truthy(t162281) ? t162281 : Value(ours3_69542); }); !truthy(t162282) ? t162282 : inLane2_69538; }); !truthy(t162283) ? t162283 : Value(less(s2_69533, get(o_69531, NM(103), SITE(101503)), 0)); }); !truthy(t162284) ? t162284 : Value(less(v_69534, get(o_69531, NM(296), SITE(101504)), 1)); }); !truthy(t162286) ? t162286 : Value((std::fabs(({ Value t162285 = get(get(self, NM(1520), SITE(101505)), NM(753), SITE(101506)); (num(t162285) - num(get(o_69531, NM(753), SITE(101507)))); })) < 0.6)); }); !truthy(t162291) ? t162291 : ({ const Value t162287 = get(self, NM(1520), SITE(101508)); ({ const Value t162288[] = {o_69531, Value(({ double t162290 = ({ double t162289 = ((num(get(o_69531, NM(103), SITE(101509))) - num(s2_69533)) - num(me_69540)); (t162289 - (num(get(o_69531, NM(85), SITE(101510))) / 2.0)); }); (t162290 / (num(v_69534) - num(get(o_69531, NM(296), SITE(101511))))); }))}; invoke(t162287, NM(1721), SITE(101512), t162288, uint32_t(2)); }); }); }))) {
(void)(clear2_69544 = false);
}
if (({ Value t162292 = get(B14_69543, NM(1077), SITE(101513)); less(t162292, Value((3.0 + (Jmax(0.0, (num(v_69534) - num(get(o_69531, NM(296), SITE(101514))))) * 2.0))), 0); })) {
(void)(clear2_69544 = false);
}
if (truthy(({ const Value t162296 = ({ const Value t162295 = odd3_69536; !truthy(t162295) ? t162295 : Value(({ Value t162294 = get(o_69531, NM(103), SITE(101515)); less(t162294, ({ Value t162293 = add(s2_69533, Value(9.0)); add(t162293, Value((num(get(o_69531, NM(85), SITE(101516))) / 2.0))); }), 0); })); }); !truthy(t162296) ? t162296 : Value(((num(s2_69533) - num(get(o_69531, NM(103), SITE(101517)))) < 90.0)); }))) {
(void)(clear2_69544 = false);
}
if (truthy(({ const Value t162300 = ({ const Value t162298 = ({ const Value t162297 = idler_69537; !truthy(t162297) ? t162297 : Value(!truthy(odd3_69536)); }); !truthy(t162298) ? t162298 : Value(ours3_69542); }); !truthy(t162300) ? t162300 : Value(({ double t162299 = std::fabs((num(get(o_69531, NM(103), SITE(101518))) - num(s2_69533))); (t162299 < (14.0 + (num(get(o_69531, NM(85), SITE(101519))) / 2.0))); })); }))) {
(void)(clear2_69544 = false);
}
if (truthy(({ const Value t162301 = get(o_69531, NM(1132), SITE(101520)); truthy(t162301) ? t162301 : Value(less(get(o_69531, NM(2982), SITE(101521)), Value(0.0), 1)); }))) {
(void)(clear2_69544 = false);
}
(void)({ const Value t162302 = o_69531; const Value t162304 = get(t162302, NM(2982), SITE(101522)); const double t162305 = (num(t162304) - num(dt_69532)); set(t162302, NM(2982), Value(t162305), SITE(101523)); t162305; });
if (clear2_69544) {
{
({ const Value t162306 = o_69531; const Value t162308 = get(t162306, NM(753), SITE(101524)); const double t162309 = (num(t162308) - 1.0); set(t162306, NM(753), Value(t162309), SITE(101525)); t162309; });
(void)({ const double t162310 = 0.0; set(o_69531, NM(2055), Value(t162310), SITE(101526)); t162310; });
}
}
}
return undefined;
}
// pick3 56916
Value w10869(const Call& c) { Globals& G = *now_; (void)c;     Value l_69612 = c[0]; Value u_69613 = c[1]; 
return element(l_69612, ({ const Value t162427[] = {Value((num(lengthOf(l_69612, SITE(101647))) - 1.0)), Value(double(i32((num(u_69613) * num(lengthOf(l_69612, SITE(101648))))) | i32(0.0)))}; call(G.min3_1912, undefined, t162427, uint32_t(2)); }));
}
// function 57130
Value w10931(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_69742 = num(c.fn->held_()[0]); const Value someLane_69756 = c.fn->held_()[1]; const Value on14_69768 = c.fn->held_()[2]; const Value k0_69760 = c.fn->held_()[3]; const Value area6_69748 = c.fn->held_()[4]; const Value w_69740 = c.fn->held_()[5]; const Value free4_69750 = c.fn->held_()[6]; const Value N8_69743 = c.fn->held_()[7]; const Value out10_69739 = c.fn->held_()[8];  Value h4_69852 = c[0]; 
double X_69853 = (S03_69742 + (5.0 * num(({ const Value t162892[] = {Value((10.0 * num(({ const Value t162893[] = {Value(0.0)}; call(h4_69852, undefined, t162893, uint32_t(1)); }))))}; call(G.floor_1910, undefined, t162892, uint32_t(1)); })))); double o_69854 = f10923(Value(X_69853), ({ const Value t162894[] = {Value(1.0)}; call(h4_69852, undefined, t162894, uint32_t(1)); }), w_69740);
if ((!truthy(f10930(Value(X_69853), Value((X_69853 + 5.0)), free4_69750, N8_69743)) || ({ Value t162897 = get(({ const Value t162895 = self; ({ const Value t162896[] = {Value(X_69853)}; invoke(t162895, NM(256), SITE(101917), t162896, uint32_t(1)); }); }), NM(93), SITE(101918)); !equal(t162897, get(k0_69760, NM(93), SITE(101919))); }))) {
return undefined;
}
double n3_69855 = (less(({ const Value t162898[] = {Value(2.0)}; call(h4_69852, undefined, t162898, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__69856 = ({ const Value t162899[] = {Value(3.0)}; call(h4_69852, undefined, t162899, uint32_t(1)); });
(void)({ Value t162900 = listed({listed({Value((X_69853 + 0.05)), Value((o_69854 - 1.8))}), listed({Value(((X_69853 + (5.0 * n3_69855)) - 0.05)), Value((o_69854 - 1.8))}), listed({Value(((X_69853 + (5.0 * n3_69855)) - 0.05)), Value((o_69854 + 1.8))}), listed({Value((X_69853 + 0.05)), Value((o_69854 + 1.8))})}); Value t162901 = (less(new__69856, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__69856, Value(0.7), 0) ? 1.1 : 0.9))); f10913(t162900, t162901, made(SHAPE(1695), {Value((less(new__69856, Value(0.34), 0) ? 0.5 : 0.25))}), out10_69739); });
return undefined;
}
// lotus 57510
Value w11026(const Call& c) { Globals& G = *now_; (void)c;     Value t_70231 = c[0]; 
return made(SHAPE(1716), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t163544[] = {t_70231}; call(G.sin4_1932, undefined, t163544, uint32_t(1)); }))))});
}
// harp 57544
Value w11042(const Call& c) { Globals& G = *now_; (void)c;     Value t_70253 = c[0]; 
return made(SHAPE(1726), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t163592[] = {Value((num(t_70253) * 5.0))}; call(G.sin4_1932, undefined, t163592, uint32_t(1)); })))), Value((0.03 * num(({ const Value t163593[] = {Value((num(t_70253) * 2.5))}; call(G.sin4_1932, undefined, t163593, uint32_t(1)); }))))});
}
// tree 57599
Value w11082(const Call& c) { Globals& G = *now_; (void)c;     Value t_70294 = c[0]; 
return made(SHAPE(1737), {listed({Value(0.05), Value(0.54)}), listed({Value((-0.02)), Value(0.54)}), listed({listed({Value(0.03), Value(0.45)}), listed({Value(0.0), Value(0.0)})}), Value(1.0), Value((0.02 * num(({ const Value t163653[] = {Value((num(t_70294) * 1.7))}; call(G.sin4_1932, undefined, t163653, uint32_t(1)); }))))});
}
// function 61755
Value w11193(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_70645 = c.fn->held_()[0]; const Value x12_70647 = c.fn->held_()[1];  Value p_70654 = c[0]; Value q2_70655 = c[1]; 
return Value(({ double t164270 = ({ Value t164268 = ({ Value t164266 = ({ const Value t164264[] = {Value((num(x02_70645) - num(p_70654)))}; call(G.abs6_2073, undefined, t164264, uint32_t(1)); }); add(t164266, ({ const Value t164265[] = {Value((num(x12_70647) - num(p_70654)))}; call(G.abs6_2073, undefined, t164265, uint32_t(1)); })); }); (num(t164268) - num(({ const Value t164267[] = {Value((num(x02_70645) - num(q2_70655)))}; call(G.abs6_2073, undefined, t164267, uint32_t(1)); }))); }); (t164270 - num(({ const Value t164269[] = {Value((num(x12_70647) - num(q2_70655)))}; call(G.abs6_2073, undefined, t164269, uint32_t(1)); }))); }));
}
// function 62400
Value w11236(const Call& c) { (void)c;   const Value B14_70813 = c.fn->held_()[0]; const double t_70830 = num(c.fn->held_()[1]); const double w_70829 = num(c.fn->held_()[2]); const Value P15_70815 = c.fn->held_()[3]; const bool swiss_70833 = truthy(c.fn->held_()[4]); const Value red_70831 = c.fn->held_()[5]; const Value WH_70832 = c.fn->held_()[6];  const Value t164974 = listOf(c[0]); Value x_70835 = element(t164974, 0.0); Value q2_70836 = element(t164974, 1.0); Value n3_70837 = c[1]; 
(void)({ const Value t164975 = B14_70813; ({ const Value t164976[] = {listed({listed({listed({x_70835, Value(0.0)}), listed({x_70835, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B14_70813, NM(302), SITE(102876)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t164975, NM(210), SITE(102877), t164976, uint32_t(4)); }); });

if (swiss_70833) {
{
(void)f11238(0.0, 1.35, 5.9, 7.25, red_70831, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
(void)f11238(0.27, 1.08, 6.44, 6.71, WH_70832, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
(void)f11238(0.54, 0.81, 6.17, 6.98, WH_70832, B14_70813, x_70835, w_70829, P15_70815, t_70830, n3_70837);
return undefined;
}
}
if (!truthy(q2_70836)) {
{
(void)({ const Value t164977 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_70832, red_70831}); ({ const Value t164978[] = {Value(function(w11239, "", 2, {B14_70813, x_70835, Value(w_70829), P15_70815, Value(t_70830), n3_70837}, 2))}; invoke(t164977, NM(21), SITE(102878), t164978, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t164979 = q2_70836; ({ const Value t164980[] = {Value(function(w11240, "", 2, {q2_70836, B14_70813, x_70835, Value(w_70829), P15_70815, Value(t_70830), n3_70837}, 2))}; invoke(t164979, NM(21), SITE(102879), t164980, uint32_t(1)); }); });
return undefined;
}
// function 63963
static Sleeper g11353(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_71357 = c.fn->held_()[0]; const Value i_71375 = c.fn->held_()[1]; const Value c2_71374 = c.fn->held_()[2]; const Value s2_71359 = c.fn->held_()[3]; const Value scared_71365 = c.fn->held_()[4]; const Value v_71363 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t166762 = S44_71357; ({ const Value t166763[] = {Value((num(i_71375) * 0.25))}; invoke(t166762, NM(859), SITE(104259), t166763, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t166764 = c2_71374; ({ const Value t166765[] = {(less(s2_71359, Value(0.0), 1) ? add(element(get(S44_71357, NM(545), SITE(104260)), 1.0), Value(2.0)) : Value((num(element(get(S44_71357, NM(545), SITE(104261)), 0.0)) - 2.0))), get(c2_71374, NM(522), SITE(104262)), made(SHAPE(271), {(truthy(scared_71365) ? Value((num(v_71363) * 3.2)) : v_71363)})}; invoke(t166764, NM(1136), SITE(104263), t166765, uint32_t(3)); }); })});
(void)({ const bool t166766 = true; set(c2_71374, NM(1144), Value(t166766), SITE(104264)); t166766; });
co_return undefined;
}
Value w11353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// ends 66679
Value w11399(const Call& c) { (void)c;     Value S44_71491 = c[0]; Value g_71492 = c[1]; 
return listed({Value(({ double t167357 = ({ Value t167356 = get(g_71492, NM(103), SITE(104690)); (num(t167356) - num(get(get(S44_71491, NM(1145), SITE(104691)), NM(103), SITE(104692)))); }); (t167357 - (num(get(g_71492, NM(85), SITE(104693))) / 2.0)); })), Value(({ double t167359 = ({ Value t167358 = get(g_71492, NM(103), SITE(104694)); (num(t167358) - num(get(get(S44_71491, NM(1145), SITE(104695)), NM(103), SITE(104696)))); }); (t167359 + (num(get(g_71492, NM(85), SITE(104697))) / 2.0)); })), Value((30.0 - num(get(g_71492, NM(442), SITE(104698)))))});
}
// function 68855
static Sleeper g11478(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71722 = c[0]; 
Value a2_71723 = ({ const Value t168950 = S44_71722; ({ const Value t168951[] = {TX(1135)}; invoke(t168950, NM(1138), SITE(105831), t168951, uint32_t(1)); }); }); Value b_71724 = ({ const Value t168952 = S44_71722; ({ const Value t168953[] = {TX(1135)}; invoke(t168952, NM(1138), SITE(105832), t168953, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t168954 = S44_71722; ({ const Value t168955[] = {({ const Value t168956 = a2_71723; ({ const Value t168957[] = {Value((num(get(S44_71722, NM(7), SITE(105833))) - 0.5)), get(S44_71722, NM(522), SITE(105834))}; invoke(t168956, NM(1136), SITE(105835), t168957, uint32_t(2)); }); }), ({ const Value t168958 = b_71724; ({ const Value t168959[] = {add(get(S44_71722, NM(7), SITE(105836)), Value(0.5)), get(S44_71722, NM(522), SITE(105837))}; invoke(t168958, NM(1136), SITE(105838), t168959, uint32_t(2)); }); })}; invoke(t168954, NM(292), SITE(105839), t168955, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168960 = S44_71722; ({ const Value t168961[] = {({ const Value t168962 = a2_71723; ({ const Value t168963[] = {TX(286), Value(2.0), made(SHAPE(273), {Value(1.0)})}; invoke(t168962, NM(1140), SITE(105840), t168963, uint32_t(3)); }); }), ({ const Value t168964 = b_71724; ({ const Value t168965[] = {TX(1241), Value(2.0)}; invoke(t168964, NM(1140), SITE(105841), t168965, uint32_t(2)); }); })}; invoke(t168960, NM(292), SITE(105842), t168961, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168966[] = {S44_71722, a2_71723, b_71724, ({ const Value t168967 = S44_71722; ({ const Value t168968[] = {Value(14.0), Value(30.0)}; invoke(t168967, NM(126), SITE(105843), t168968, uint32_t(2)); }); })}; call(G.chat_7562, undefined, t168966, uint32_t(4)); })});
(void)(co_await Each{({ const Value t168969 = S44_71722; ({ const Value t168970[] = {({ const Value t168971 = a2_71723; ({ const Value t168972[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t168971, NM(143), SITE(105844), t168972, uint32_t(2)); }); }), ({ const Value t168973 = b_71724; ({ const Value t168974[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t168973, NM(143), SITE(105845), t168974, uint32_t(2)); }); })}; invoke(t168969, NM(292), SITE(105846), t168970, uint32_t(2)); }); })});
co_return undefined;
}
Value w11478(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11478(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// start 70251
Value w11569(const Call& c) { (void)c; Value self = c.self;  const Value L5_72008 = c.fn->held_()[0];   
(void)({ const Value t170128 = L5_72008; ({ const Value t170129[] = {TX(1601), Value((-16.0)), self}; invoke(t170128, NM(1122), SITE(106754), t170129, uint32_t(3)); }); });
return undefined;
}
// function 70592
Value w11613(const Call& c) { (void)c;     Value S44_72162 = c[0]; 
return Value(less(get(get(S44_72162, NM(1112), SITE(107314)), NM(61), SITE(107315)), Value(1.0), 1));
}
// solids 70731
Value w11647(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_72282 = get(self, NM(1145), SITE(107602));
if (!truthy(P15_72282)) {
return Value(array());
}
if (({ Value t170962 = ({ Value t170960; t170960 = ({ const Value t170961 = get(self, NM(1194), SITE(107603)); if (t170961.none()) goto L170959; get(t170961, NM(892), SITE(107604)); }); L170959: t170960; }); !equal(t170962, get(P15_72282, NM(103), SITE(107605))); })) {
(void)({ const Value t170963 = made(SHAPE(1810), {get(P15_72282, NM(103), SITE(107606)), f1910(P15_72282, get(get(self, NM(4), SITE(107607)), NM(104), SITE(107608)))}); set(self, NM(1194), t170963, SITE(107609)); t170963; });
}
return get(get(self, NM(1194), SITE(107610)), NM(117), SITE(107611));
}
// one 70798
Value w11662(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_72337 = c[0]; 
Value P15_72338 = get(self, NM(1145), SITE(107692));
return Value(function(w11663, "", 1, {P15_72338, a2_72337}, 2));
}
// balls 71100
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72680 = c[0]; Value a2_72681 = c[1]; Value x_72682 = c[2]; Value y_72683 = c[3]; Value m3_72684 = c[4]; Value t_72685 = c[5]; 
Value P15_72686 = ({ const Value t171550[] = {K2_72680, a2_72681, x_72682, y_72683, m3_72684}; call(G.pen2_2236, undefined, t171550, uint32_t(5)); });
{ double i_72687 = 0.0;
for (; (i_72687 < 9.0); (i_72687 = (i_72687 + 1.0))) {
(void)({ const Value t171552 = P15_72686; ({ const Value t171553[] = {Value(({ double t171556 = (Jmod((i_72687 * 0.37), 1.0) - 0.5); (t171556 + (({ Value t171555 = ({ const Value t171554[] = {Value((num(get(a2_72681, NM(174), SITE(107941))) / 2.0))}; call(G.clamp8_2218, undefined, t171554, uint32_t(1)); }); (num(t171555) * (i_72687 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t171558 = ({ const Value t171557[] = {Value(0.0), Value((0.5 - num(get(a2_72681, NM(174), SITE(107942)))))}; call(G.max9_2213, undefined, t171557, uint32_t(2)); }); (num(t171558) * i_72687); }) * 0.1))), Value(0.05), ({ const Value t171559[] = {({ Value t171560 = listed({TX(867), TX(891), TX(899)}); element(t171560, Jmod(i_72687, 3.0)); })}; call(t_72685, undefined, t171559, uint32_t(1)); }), Value(false)}; invoke(t171552, NM(349), SITE(107943), t171553, uint32_t(5)); }); });
} }
return undefined;
}
// skateboard 71177
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72763 = c[0]; Value a2_72764 = c[1]; Value x_72765 = c[2]; Value y_72766 = c[3]; Value m3_72767 = c[4]; Value t_72768 = c[5]; 
Value P15_72769 = ({ const Value t171693[] = {K2_72763, a2_72764, x_72765, y_72766, m3_72767}; call(G.pen2_2236, undefined, t171693, uint32_t(5)); });
(void)({ const Value t171694 = P15_72769; ({ const Value t171695[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t171696[] = {TX(891)}; call(t_72768, undefined, t171696, uint32_t(1)); }), Value(0.035)}; invoke(t171694, NM(49), SITE(108013), t171695, uint32_t(3)); }); });
(void)({ const Value t171697 = P15_72769; ({ const Value t171698[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t171699[] = {TX(654)}; call(t_72768, undefined, t171699, uint32_t(1)); }), Value(false)}; invoke(t171697, NM(349), SITE(108014), t171698, uint32_t(5)); }); });
(void)({ const Value t171700 = P15_72769; ({ const Value t171701[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t171702[] = {TX(654)}; call(t_72768, undefined, t171702, uint32_t(1)); }), Value(false)}; invoke(t171700, NM(349), SITE(108015), t171701, uint32_t(5)); }); });
return undefined;
}
// tent 71321
Value w11748(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72911 = c[0]; Value a2_72912 = c[1]; Value x_72913 = c[2]; Value y_72914 = c[3]; Value m3_72915 = c[4]; Value t_72916 = c[5]; Value line10_72917 = c[6]; 
return ({ const Value t171939 = ({ const Value t171938[] = {K2_72911, a2_72912, x_72913, y_72914, m3_72915, line10_72917}; call(G.pen2_2236, undefined, t171938, uint32_t(6)); }); ({ const Value t171940[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171941[] = {({ const Value t171942 = get(a2_72912, NM(792), SITE(108156)); truthy(t171942) ? t171942 : TX(12008); })}; call(t_72916, undefined, t171941, uint32_t(1)); })}; invoke(t171939, NM(509), SITE(108157), t171940, uint32_t(2)); }); });
}
// a2 72468
Value f11778(Value v_73082, double s2_73083, Value f3_73077, Value n3_73079) { if (missing(s2_73083)) s2_73083 = 1.0; 
return ({ const Value t172626[] = {listed({Value(((num(element(v_73082, 0.0)) * num(n3_73079)) * s2_73083)), Value(((num(element(v_73082, 1.0)) * num(n3_73079)) * s2_73083)), Value(((num(element(v_73082, 2.0)) * num(n3_73079)) * s2_73083))})}; call(f3_73077, undefined, t172626, uint32_t(1)); });
}
// drum 72939
Value w11843(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_2468;
}
// nlc 73664
Value w11944(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73862 = c[0]; Value ph_73863 = c[1]; 
Value s0_73864 = ({ const Value t173781[] = {s2_73862, Value(7.0)}; call(G.hash_268, undefined, t173781, uint32_t(2)); }); Value s1_73865 = ({ const Value t173782[] = {s2_73862, Value(8.0)}; call(G.hash_268, undefined, t173782, uint32_t(2)); });
return Value(function(w11945, "", 3, {s0_73864, s1_73865, ph_73863}, 2));
}
// kind 75241
Value w12002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t174639 = ({ Value t174636; t174636 = ({ const Value t174638 = ({ Value t174637 = G.KINDS__2366; element(t174637, get(get(self, NM(459), SITE(109975)), NM(544), SITE(109976))); }); if (t174638.none()) goto L174635; element(t174638, 0.0); }); L174635: t174636; }); truthy(t174639) ? t174639 : TX(2); });
}
// when 75926
Value w12050(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74391 = c[0]; 
return Value(({ Value t175595 = ({ const Value t175594[] = {get(q2_74391, NM(268), SITE(110813)), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t175594, uint32_t(3)); }); (num(t175595) * (1.0 - (0.7 * num(get(q2_74391, NM(542), SITE(110814)))))); }));
}
// function 76812
Value w12128(const Call& c) { (void)c;   const double tip2_74772 = num(c.fn->held_()[0]); const double H7_74769 = num(c.fn->held_()[1]); const double N8_74779 = num(c.fn->held_()[2]);  Value __74792 = c[0]; Value i_74793 = c[1]; 
return Value((tip2_74772 + ((H7_74769 - tip2_74772) * Jpow((num(i_74793) / N8_74779), 1.35))));
}
// dog 78585
Value w12283(const Call& c) { (void)c;     Value p_76050 = c[0]; Value t179494 = c[1]; if (t179494.undef()) t179494 = Value(object()); Value s2_76051 = t179494; 
Value f3_76052 = TX(12192); Value d_76053 = TX(12193); Value w_76054 = TX(12194); Value t_76055 = ({ const Value t179495 = get(s2_76051, NM(174), SITE(113809)); truthy(t179495) ? t179495 : Value(0.0); }); double br_76056 = (std::sin((num(t_76055) * 2.1)) * 0.008); double tail4_76057 = (truthy(get(s2_76051, NM(999), SITE(113811))) ? ({ double t179496 = (std::sin((num(t_76055) * 15.0)) * 0.12); (t179496 * num(get(s2_76051, NM(999), SITE(113810)))); }) : 0.0);
if ((equal(get(s2_76051, NM(1870), SITE(113812)), TX(638)) || equal(get(s2_76051, NM(1870), SITE(113813)), TX(1324)))) {
{
if (equal(get(s2_76051, NM(1870), SITE(113814)), TX(1324))) {
{
(void)({ const Value t179497 = p_76050; ({ const Value t179498[] = {glue({TX(12195), Value((0.04 + tail4_76057)), TX(12196), Value((0.1 + tail4_76057))}), Value(0.0), f3_76052, Value(0.035)}; invoke(t179497, NM(473), SITE(113815), t179498, uint32_t(4)); }); });
(void)({ const Value t179499 = p_76050; ({ const Value t179500[] = {TX(12197), f3_76052}; invoke(t179499, NM(473), SITE(113816), t179500, uint32_t(2)); }); });
(void)({ const Value t179501 = p_76050; ({ const Value t179502[] = {TX(12198), w_76054, Value(0.0)}; invoke(t179501, NM(473), SITE(113817), t179502, uint32_t(3)); }); });
(void)({ const Value t179503 = p_76050; ({ const Value t179504[] = {Value(0.12), Value(0.55), Value(function(w12284, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2)), Value((truthy(get(s2_76051, NM(145), SITE(113818))) ? 0.35 : 0.0))}; invoke(t179503, NM(638), SITE(113819), t179504, uint32_t(4)); }); });
return undefined;
}
}
Value a2_76058 = ({ const Value t179505 = get(s2_76051, NM(784), SITE(113820)); truthy(t179505) ? t179505 : Value(0.0); });
for (Walk t179506(listed({listed({Value((-0.24)), Value(0.4), d_76053}), listed({Value(0.17), Value(1.9), d_76053}), listed({Value((-0.19)), Value(3.5), f3_76052}), listed({Value(0.22), Value(5.0), f3_76052})})); t179506.next();) { const Value t179507 = listOf(t179506.now()); Value x_76060 = element(t179507, 0.0); Value q2_76061 = element(t179507, 1.0); Value c2_76062 = element(t179507, 2.0);
{
double S44_76063 = (std::sin(num(add(a2_76058, q2_76061))) * 0.1);
(void)({ const Value t179508 = p_76050; ({ const Value t179509[] = {listed({listed({x_76060, Value(0.28)}), listed({Value((num(add(x_76060, Value((S44_76063 * 0.4)))) - 0.02)), Value(0.14)}), listed({add(x_76060, Value(S44_76063)), Value((0.02 + (Jmax(0.0, std::cos(num(add(a2_76058, q2_76061)))) * 0.04)))})}), c2_76062, Value(0.045)}; invoke(t179508, NM(496), SITE(113821), t179509, uint32_t(3)); }); });
}
}
(void)({ const Value t179510 = p_76050; ({ const Value t179511[] = {glue({TX(12199), Value((0.46 + tail4_76057)), TX(12200), Value((0.55 + tail4_76057))}), Value(0.0), f3_76052, Value(0.035)}; invoke(t179510, NM(473), SITE(113822), t179511, uint32_t(4)); }); });
(void)({ const Value t179512 = p_76050; ({ const Value t179513[] = {TX(12201), f3_76052}; invoke(t179512, NM(473), SITE(113823), t179513, uint32_t(2)); }); });
(void)({ const Value t179514 = p_76050; ({ const Value t179515[] = {TX(12202), w_76054, Value(0.0)}; invoke(t179514, NM(473), SITE(113824), t179515, uint32_t(3)); }); });
(void)({ const Value t179516 = p_76050; ({ const Value t179517[] = {Value(0.33), Value(0.47), Value(function(w12285, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2)), Value((truthy(get(s2_76051, NM(433), SITE(113825))) ? (-0.6) : 0.0))}; invoke(t179516, NM(638), SITE(113826), t179517, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t179518 = p_76050; ({ const Value t179519[] = {glue({TX(12203), Value((0.04 + (tail4_76057 * 0.6))), TX(12204), Value((0.1 + tail4_76057))}), Value(0.0), f3_76052, Value(0.04)}; invoke(t179518, NM(473), SITE(113827), t179519, uint32_t(4)); }); });
(void)({ const Value t179520 = p_76050; ({ const Value t179521[] = {glue({TX(12205), Value((0.2 + br_76056)), TX(1853), Value((0.24 + br_76056)), TX(12206), Value((0.25 + br_76056)), TX(12207)}), f3_76052}; invoke(t179520, NM(473), SITE(113828), t179521, uint32_t(2)); }); });
(void)({ const Value t179522 = p_76050; ({ const Value t179523[] = {glue({TX(12208)}), f3_76052}; invoke(t179522, NM(473), SITE(113829), t179523, uint32_t(2)); }); });
(void)({ const Value t179524 = p_76050; ({ const Value t179525[] = {listed({listed({Value(0.46), Value(0.035)}), listed({Value(0.66), Value(0.03)})}), w_76054, Value(0.045)}; invoke(t179524, NM(496), SITE(113830), t179525, uint32_t(3)); }); });
if (equal(get(s2_76051, NM(1870), SITE(113831)), TX(286))) {
(void)({ const Value t179526 = p_76050; ({ const Value t179527[] = {Value(0.55), Value(0.25), Value(function(w12286, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2))}; invoke(t179526, NM(638), SITE(113832), t179527, uint32_t(3)); }); });
} else {
(void)({ const Value t179528 = p_76050; ({ const Value t179529[] = {Value(0.56), Value(0.1), Value(function(w12287, "", 1, {s2_76051, f3_76052, d_76053, w_76054}, 2)), Value((-0.12))}; invoke(t179528, NM(638), SITE(113833), t179529, uint32_t(4)); }); });
}
return undefined;
}
// torquecase 78648
Value w12294(const Call& c) { (void)c;     Value p_76089 = c[0]; Value t179604 = c[1]; if (t179604.undef()) t179604 = Value(object()); Value s2_76090 = t179604; 
(void)({ const Value t179605 = p_76089; ({ const Value t179606[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.05), TX(4219), Value(1.0), Value(0.012)}; invoke(t179605, NM(61), SITE(113877), t179606, uint32_t(7)); }); });
if (truthy(get(s2_76090, NM(137), SITE(113878)))) {
{
(void)({ const Value t179607 = p_76089; ({ const Value t179608[] = {Value(0.0), Value(0.05), Value(0.56), Value(0.012), TX(829)}; invoke(t179607, NM(61), SITE(113879), t179608, uint32_t(5)); }); });
(void)({ const Value t179609 = p_76089; ({ const Value t179610[] = {Value(0.0), Value(0.055), Value(function(w12295, "", 1, {}, 2)), Value(1.2)}; invoke(t179609, NM(638), SITE(113880), t179610, uint32_t(4)); }); });
}
}
if (!equal(get(s2_76090, NM(638), SITE(113881)), Value(0.0))) {
(void)({ const Value t179611 = p_76089; ({ const Value t179612[] = {listed({listed({Value(0.04), Value(0.062)}), listed({Value(0.5), Value(0.062)})}), TX(4069), Value(0.022)}; invoke(t179611, NM(117), SITE(113882), t179612, uint32_t(3)); }); });
}
return undefined;
}
// limitMag 81092
Value w12467(const Call& c) { Globals& G = *now_; (void)c;     Value L5_76837 = c[0]; 
return Value(({ Value t180984 = ({ const Value t180982[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t180983[] = {get(L5_76837, NM(577), SITE(114671)), Value((-3.5)), Value((-17.0))}; call(G.ease_267, undefined, t180983, uint32_t(3)); })), 0.72))}; call(G.mix3_265, undefined, t180982, uint32_t(3)); }); (num(t180984) - (1.6 * num(get(L5_76837, NM(548), SITE(114672))))); }));
}
// bell3 87231
Value w12577(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77500 = c[0]; Value a2_77501 = c[1]; Value b_77502 = c[2]; Value h4_77503 = c[3]; Value w_77504 = c[4]; Value s2_77505 = c[5]; Value t182353 = c[6]; if (t182353.undef()) t182353 = Value(0.0); Value kind3_77506 = t182353; Value t182354 = c[7]; if (t182354.undef()) t182354 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77507 = t182354; 
(void)({ const Value t182355 = P15_77500; ({ const Value t182356[] = {a2_77501, b_77502, w_77504, h4_77503, q2_77507}; invoke(t182355, NM(488), SITE(115551), t182356, uint32_t(5)); }); });
(void)({ const Value t182357 = P15_77500; ({ const Value t182358[] = {listed({listed({listed({a2_77501, add(b_77502, Value((num(h4_77503) * 0.4)))}), listed({add(a2_77501, w_77504), add(b_77502, Value((num(h4_77503) * 0.4)))})}), listed({listed({a2_77501, add(b_77502, Value((num(h4_77503) * 0.7)))}), listed({add(a2_77501, w_77504), add(b_77502, Value((num(h4_77503) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t182357, NM(210), SITE(115552), t182358, uint32_t(3)); }); });
(void)({ const Value t182359 = P15_77500; ({ const Value t182360[] = {add(a2_77501, Value((num(w_77504) * 0.28))), add(b_77502, Value((num(h4_77503) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77504) * 0.44)), Value((num(h4_77503) * 0.13)), s2_77505, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t182359, NM(495), SITE(115553), t182360, uint32_t(10)); }); });
(void)({ const Value t182361 = P15_77500; ({ const Value t182362[] = {add(a2_77501, Value((num(w_77504) * 0.36))), add(b_77502, Value((num(h4_77503) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77504) * 0.28)), Value((num(h4_77503) * 0.09)), add(s2_77505, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.0)})}; invoke(t182361, NM(495), SITE(115554), t182362, uint32_t(10)); }); });
if (equal(kind3_77506, Value(0.0))) {
(void)({ const Value t182363 = P15_77500; ({ const Value t182364[] = {listed({listed({Value((num(a2_77501) - 0.5)), add(b_77502, h4_77503)}), listed({add(a2_77501, Value((num(w_77504) / 2.0))), ({ Value t182365 = add(b_77502, h4_77503); add(t182365, Value((num(w_77504) * 0.55))); })}), listed({add(add(a2_77501, w_77504), Value(0.5)), add(b_77502, h4_77503)})}), ({ const Value t182366 = P15_77500; ({ const Value t182367[] = {G.TERRA_2719}; invoke(t182366, NM(491), SITE(115555), t182367, uint32_t(1)); }); })}; invoke(t182363, NM(487), SITE(115556), t182364, uint32_t(2)); }); });
} else {
if (equal(kind3_77506, Value(1.0))) {
{
(void)({ const Value t182368 = P15_77500; ({ const Value t182369[] = {add(a2_77501, Value((num(w_77504) * 0.12))), add(b_77502, h4_77503), Value((num(w_77504) * 0.76)), Value((num(w_77504) * 0.5)), q2_77507}; invoke(t182368, NM(488), SITE(115557), t182369, uint32_t(5)); }); });
(void)({ const Value t182370 = P15_77500; ({ const Value t182371[] = {listed({listed({a2_77501, ({ Value t182372 = add(b_77502, h4_77503); add(t182372, Value((num(w_77504) * 0.5))); })}), listed({add(a2_77501, Value((num(w_77504) * 0.1))), ({ Value t182373 = add(b_77502, h4_77503); add(t182373, Value((num(w_77504) * 0.95))); })}), listed({add(a2_77501, Value((num(w_77504) / 2.0))), ({ Value t182374 = add(b_77502, h4_77503); add(t182374, Value((num(w_77504) * 1.3))); })}), listed({add(a2_77501, Value((num(w_77504) * 0.9))), ({ Value t182375 = add(b_77502, h4_77503); add(t182375, Value((num(w_77504) * 0.95))); })}), listed({add(a2_77501, w_77504), ({ Value t182376 = add(b_77502, h4_77503); add(t182376, Value((num(w_77504) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t182370, NM(487), SITE(115558), t182371, uint32_t(2)); }); });
}
} else {
(void)({ const Value t182377 = P15_77500; ({ const Value t182378[] = {listed({listed({Value((num(a2_77501) - 0.3)), add(b_77502, h4_77503)}), listed({add(a2_77501, Value((num(w_77504) / 2.0))), ({ Value t182379 = add(b_77502, h4_77503); add(t182379, Value((num(h4_77503) * 0.55))); })}), listed({add(add(a2_77501, w_77504), Value(0.3)), add(b_77502, h4_77503)})}), ({ const Value t182380 = P15_77500; ({ const Value t182381[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t182380, NM(491), SITE(115559), t182381, uint32_t(1)); }); })}; invoke(t182377, NM(487), SITE(115560), t182378, uint32_t(2)); }); });
}
}
return undefined;
}
// penstock 87677
Value w12609(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77779 = c[0]; Value i_77780 = c[1]; Value T6_77781 = c[2]; 
Value g_77782 = ({ const Value t183196 = K2_77779; ({ const Value t183197[] = {Value(0.45), get(T6_77781, NM(302), SITE(116031))}; invoke(t183196, NM(34), SITE(116032), t183197, uint32_t(2)); }); }); Value P15_77783 = f419(K2_77779, T6_77781, made(SHAPE(1560), {g_77782, Value((less(({ const Value t183198 = T6_77781; ({ const Value t183199[] = {Value(1.0)}; invoke(t183198, NM(61), SITE(116033), t183199, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77784 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77785 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77786 = ({ const Value t183202 = get(({ Value t183200 = get(K2_77779, NM(619), SITE(116034)); element(t183200, get(K2_77779, NM(620), SITE(116035))); }), NM(3189), SITE(116036)); truthy(t183202) ? t183202 : get(({ Value t183201 = get(K2_77779, NM(619), SITE(116037)); element(t183201, get(K2_77779, NM(622), SITE(116038))); }), NM(3189), SITE(116039)); });
(void)({ const Value t183203 = ups_77784; ({ const Value t183204[] = {Value(function(w12610, "", 2, {hill2_77785, i_77780, ups_77784}, 2))}; invoke(t183203, NM(21), SITE(116040), t183204, uint32_t(1)); }); });
(void)({ const Value t183205 = P15_77783; ({ const Value t183206[] = {hill2_77785, ({ const Value t183207[] = {K2_77779, get(i_77780, NM(522), SITE(116041)), (truthy(R6_77786) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1295, undefined, t183207, uint32_t(4)); })}; invoke(t183205, NM(487), SITE(116042), t183206, uint32_t(2)); }); });
(void)({ const Value t183208 = P15_77783; ({ const Value t183209[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t183208, NM(215), SITE(116043), t183209, uint32_t(2)); }); });
(void)({ const Value t183210 = P15_77783; ({ const Value t183211[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t183210, NM(215), SITE(116044), t183211, uint32_t(2)); }); });
if (!truthy(R6_77786)) {
{ double e_77792 = 0.0;
for (; (e_77792 < 26.0); (e_77792 = (e_77792 + 1.0))) {
{
Value u_77793 = ({ const Value t183213[] = {get(i_77780, NM(516), SITE(116045)), Value((80.0 + e_77792))}; call(G.hash_268, undefined, t183213, uint32_t(2)); }); double a2_77794 = (40.0 + (620.0 * num(u_77793))); double b_77795 = (((((a2_77794 < 236.0) ? ((a2_77794 - 10.0) * 0.6) : ((a2_77794 > 450.0) ? (150.0 - ((a2_77794 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t183214[] = {get(i_77780, NM(516), SITE(116046)), Value((110.0 + e_77792))}; call(G.hash_268, undefined, t183214, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77794 > (130.0 - (b_77795 * 0.2))) || (b_77795 < ((a2_77794 * 0.55) - 14.0)))) {
(void)({ const Value t183215 = P15_77783; ({ const Value t183216[] = {Value(a2_77794), Value(b_77795), Value((15.0 + (7.0 * num(({ const Value t183217[] = {get(i_77780, NM(516), SITE(116047)), Value((140.0 + e_77792))}; call(G.hash_268, undefined, t183217, uint32_t(2)); }))))), TX(499), Value(e_77792)}; invoke(t183215, NM(500), SITE(116048), t183216, uint32_t(5)); }); });
}
}
} }
}
for (Walk t183218(listed({Value(0.0), Value(7.0)})); t183218.next();) { Value d_77796 = t183218.now();
{
(void)({ const Value t183219 = P15_77783; ({ const Value t183220[] = {listed({listed({listed({d_77796, Value(8.0)}), listed({add(Value(34.0), d_77796), Value(44.0)}), listed({add(Value(60.0), d_77796), Value(92.0)}), listed({add(Value(106.0), d_77796), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77783, NM(302), SITE(116049))))))}; invoke(t183219, NM(210), SITE(116050), t183220, uint32_t(3)); }); });
(void)({ const Value t183221 = P15_77783; ({ const Value t183222[] = {listed({listed({listed({Value((num(d_77796) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77796), Value(44.0)}), listed({add(Value(59.0), d_77796), Value(92.0)}), listed({add(Value(105.0), d_77796), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t183221, NM(210), SITE(116051), t183222, uint32_t(3)); }); });
}
}
for (Walk t183223(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t183223.next();) { const Value t183224 = listOf(t183223.now()); Value a2_77797 = element(t183224, 0.0); Value b_77798 = element(t183224, 1.0);
(void)({ const Value t183225 = P15_77783; ({ const Value t183226[] = {Value((num(a2_77797) - 3.0)), Value((num(b_77798) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t183225, NM(488), SITE(116052), t183226, uint32_t(5)); }); });
}
(void)({ const Value t183227 = P15_77783; ({ const Value t183228[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t183227, NM(488), SITE(116053), t183228, uint32_t(5)); }); });
(void)({ const Value t183229 = P15_77783; ({ const Value t183230[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t183229, NM(282), SITE(116054), t183230, uint32_t(8)); }); });
(void)({ const Value t183231 = P15_77783; ({ const Value t183232[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77780, NM(516), SITE(116055)), made(SHAPE(511), {Value(1.0), Value(0.7)})}; invoke(t183231, NM(495), SITE(116056), t183232, uint32_t(10)); }); });
(void)({ const Value t183233 = P15_77783; ({ const Value t183234[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t183233, NM(488), SITE(116057), t183234, uint32_t(5)); }); });
(void)({ const Value t183235 = P15_77783; ({ const Value t183236[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77783, NM(190), SITE(116058)), Value(1.0)}; invoke(t183235, NM(210), SITE(116059), t183236, uint32_t(3)); }); });
return undefined;
}
// stick 90067
Value w12876(const Call& c) { (void)c;     Value x02_78986 = c[0]; Value y02_78987 = c[1]; Value x12_78988 = c[2]; Value y12_78989 = c[3]; Value w0_78990 = c[4]; Value t185938 = c[5]; if (t185938.undef()) t185938 = w0_78990; Value w1_78991 = t185938; 
double d_78992 = ({ const double t185940 = ({ double t185939 = (num(x12_78988) - num(x02_78986)); Jhypot(t185939, (num(y12_78989) - num(y02_78987))); }); truthy(t185940) ? t185940 : 1.0; }); double a2_78993 = ((-(num(y12_78989) - num(y02_78987))) / d_78992); double b_78994 = ((num(x12_78988) - num(x02_78986)) / d_78992);
return listed({listed({add(x02_78986, Value((a2_78993 * num(w0_78990)))), add(y02_78987, Value((b_78994 * num(w0_78990))))}), listed({add(x12_78988, Value((a2_78993 * num(w1_78991)))), add(y12_78989, Value((b_78994 * num(w1_78991))))}), listed({Value((num(x12_78988) - (a2_78993 * num(w1_78991)))), Value((num(y12_78989) - (b_78994 * num(w1_78991))))}), listed({Value((num(x02_78986) - (a2_78993 * num(w0_78990)))), Value((num(y02_78987) - (b_78994 * num(w0_78990))))})});
}
// wands 90155
Value w12887(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79064 = c[0]; 
Value m3_79065 = Value(array());
{ double i_79066 = 0.0;
for (; (i_79066 < 7.0); (i_79066 = (i_79066 + 1.0))) {
{
double a2_79067 = ({ double t186019 = ((-1.0) + ((2.0 * i_79066) / 6.0)); (t186019 + (0.2 * (num(({ const Value t186018[] = {s2_79064, Value(i_79066)}; call(G.hash_268, undefined, t186018, uint32_t(2)); })) - 0.5))); }); double L5_79068 = (0.7 + (0.28 * num(({ const Value t186020[] = {s2_79064, Value(i_79066), Value(2.0)}; call(G.hash_268, undefined, t186020, uint32_t(3)); })))); double X_79069 = (std::sin(a2_79067) * L5_79068); double Y_79070 = (std::cos(a2_79067) * L5_79068);
(void)({ const Value t186021 = m3_79065; ({ const Value t186022[] = {listed({listed({Value((-0.03)), Value(0.0)}), listed({Value((X_79069 - 0.012)), Value(Y_79070)}), listed({Value((X_79069 + 0.012)), Value(Y_79070)}), listed({Value(0.03), Value(0.0)})})}; invoke(t186021, NM(2), SITE(117784), t186022, uint32_t(1)); }); });
for (Walk t186023(listed({Value(0.64), Value(0.93)})); t186023.next();) { Value u_79071 = t186023.now();
{
Value q2_79072 = ({ const Value t186024[] = {s2_79064, Value(i_79066), Value((num(u_79071) * 50.0))}; call(G.hash_268, undefined, t186024, uint32_t(3)); }); double x_79073 = ({ double t186025 = (X_79069 * num(u_79071)); (t186025 + (0.07 * (num(q2_79072) - 0.5))); }); double y_79074 = (Y_79070 * num(u_79071)); double w_79075 = (0.085 + (0.04 * num(q2_79072)));
(void)({ const Value t186026 = m3_79065; ({ const Value t186027[] = {listed({listed({Value((x_79073 - w_79075)), Value((y_79074 - (w_79075 * 0.2)))}), listed({Value((x_79073 - (w_79075 * 0.1))), Value((y_79074 + (w_79075 * 0.75)))}), listed({Value((x_79073 + w_79075)), Value((y_79074 + (w_79075 * 0.25)))}), listed({Value((x_79073 + (w_79075 * 0.2))), Value((y_79074 - (w_79075 * 0.6)))})})}; invoke(t186026, NM(2), SITE(117785), t186027, uint32_t(1)); }); });
}
}
}
} }
return ({ const Value t186028 = global(NM(50), SITE(117786)); ({ const Value t186029[] = {({ const Value t186030[] = {m3_79065}; call(G.many_2855, undefined, t186030, uint32_t(1)); }), made(SHAPE(1775), {Value(true)})}; invoke(t186028, NM(55), SITE(117787), t186029, uint32_t(2)); }); });
}
// giant 91046
Value w12938(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79386 = c[0]; Value i_79387 = c[1]; Value T6_79388 = c[2]; 
const Value t187087 = T6_79388; needObject(t187087); Value r4_79389 = get(t187087, NM(61), SITE(118378)); Value P15_79390 = ({ const Value t187088[] = {K2_79386, get(T6_79388, NM(481), SITE(118379)), add(get(T6_79388, NM(8), SITE(118380)), Value(1.0)), Value((num(get(T6_79388, NM(302), SITE(118381))) * 1.02)), get(T6_79388, NM(49), SITE(118382))}; call(G.pen4_2849, undefined, t187088, uint32_t(5)); }); Value mat5_79391 = ({ const Value t187089[] = {K2_79386}; call(G.near5_2847, undefined, t187089, uint32_t(1)); }); const Value t187090 = K2_79386; needObject(t187090); Value c2_79392 = get(t187090, NM(186), SITE(118383)); Value sh4_79393 = ({ const Value t187091[] = {({ Value t187093 = listed({listed({Value(178.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(112.0), Value(142.0)}), listed({Value(206.0), Value(160.0), Value(72.0)})}); element(t187093, double(i32((num(({ const Value t187092[] = {Value(1.0)}; call(r4_79389, undefined, t187092, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_79391, undefined, t187091, uint32_t(1)); }); Value jean_79394 = ({ const Value t187094[] = {listed({Value(62.0), Value(80.0), Value(112.0)})}; call(mat5_79391, undefined, t187094, uint32_t(1)); }); Value skin4_79395 = ({ const Value t187095[] = {listed({Value(214.0), Value(170.0), Value(138.0)})}; call(mat5_79391, undefined, t187095, uint32_t(1)); }); Value tan_79396 = ({ const Value t187096[] = {listed({Value(206.0), Value(180.0), Value(132.0)})}; call(mat5_79391, undefined, t187096, uint32_t(1)); });
(void)({ const double t187097 = 1.0; set(c2_79392, NM(290), Value(t187097), SITE(118384)); t187097; });
(void)({ const Value t187098 = P15_79390; ({ const Value t187099[] = {Value((-1.9)), Value(0.0), Value(3.8), Value(0.7), ({ const Value t187100[] = {listed({Value(168.0), Value(158.0), Value(142.0)})}; call(mat5_79391, undefined, t187100, uint32_t(1)); })}; invoke(t187098, NM(488), SITE(118385), t187099, uint32_t(5)); }); });
(void)({ const Value t187101 = P15_79390; ({ const Value t187102[] = {listed({listed({Value((-1.25)), Value(0.7)}), listed({Value((-1.15)), Value(3.9)}), listed({Value(1.2), Value(3.9)}), listed({Value(1.3), Value(0.7)}), listed({Value(0.35), Value(0.7)}), listed({Value(0.1), Value(3.0)}), listed({Value((-0.25)), Value(0.7)})}), jean_79394}; invoke(t187101, NM(487), SITE(118386), t187102, uint32_t(2)); }); });
(void)({ const Value t187103 = P15_79390; ({ const Value t187104[] = {listed({listed({Value((-1.35)), Value(3.8)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-0.5)), Value(6.8)}), listed({Value(0.55), Value(6.8)}), listed({Value(1.6), Value(6.4)}), listed({Value(1.35), Value(3.8)})}), sh4_79393}; invoke(t187103, NM(487), SITE(118387), t187104, uint32_t(2)); }); });
(void)({ const Value t187105 = P15_79390; ({ const Value t187106[] = {Value((-1.3)), Value(3.7), Value(2.65), Value(0.3), ({ const Value t187107[] = {listed({Value(72.0), Value(48.0), Value(36.0)})}; call(mat5_79391, undefined, t187107, uint32_t(1)); })}; invoke(t187105, NM(488), SITE(118388), t187106, uint32_t(5)); }); });
(void)({ const Value t187108 = P15_79390; ({ const Value t187109[] = {listed({listed({listed({Value((-1.4)), Value(6.2)}), listed({Value((-2.05)), Value(5.0)}), listed({Value((-0.6)), Value(4.6)})}), listed({listed({Value(1.45), Value(6.2)}), listed({Value(2.15), Value(5.1)}), listed({Value(0.9), Value(4.5)})})}), sh4_79393, Value(Jmax(2.0, (0.62 * num(get(T6_79388, NM(302), SITE(118389))))))}; invoke(t187108, NM(210), SITE(118390), t187109, uint32_t(3)); }); });
(void)({ const Value t187110 = P15_79390; ({ const Value t187111[] = {Value(0.0), Value(7.5), Value(0.68), skin4_79395, Value(true)}; invoke(t187110, NM(349), SITE(118391), t187111, uint32_t(5)); }); });
(void)({ const Value t187112 = P15_79390; ({ const Value t187113[] = {listed({listed({Value((-1.35)), Value(7.85)}), listed({Value((-1.0)), Value(8.05)}), listed({Value((-0.72)), Value(8.9)}), listed({Value(0.7), Value(8.9)}), listed({Value(1.0), Value(8.05)}), listed({Value(1.4), Value(7.85)}), listed({Value(0.5), Value(7.7)}), listed({Value((-0.5)), Value(7.7)})}), tan_79396}; invoke(t187112, NM(487), SITE(118392), t187113, uint32_t(2)); }); });
if (less(({ const Value t187114[] = {Value(2.0)}; call(r4_79389, undefined, t187114, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t187115 = P15_79390; ({ const Value t187116[] = {Value(0.1), Value(4.6), Value(1.05), ({ const Value t187117[] = {listed({Value(44.0), Value(44.0), Value(46.0)})}; call(mat5_79391, undefined, t187117, uint32_t(1)); }), Value(true)}; invoke(t187115, NM(349), SITE(118393), t187116, uint32_t(5)); }); });
(void)({ const Value t187118 = P15_79390; ({ const Value t187119[] = {Value(0.1), Value(4.6), Value(0.5), ({ const Value t187120[] = {listed({Value(196.0), Value(190.0), Value(180.0)})}; call(mat5_79391, undefined, t187120, uint32_t(1)); }), Value(true)}; invoke(t187118, NM(349), SITE(118394), t187119, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t187121 = P15_79390; ({ const Value t187122[] = {listed({listed({Value((-1.4)), Value(4.4)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(1.3), Value(4.0)}), listed({Value(1.6), Value(4.4)})}), ({ const Value t187123[] = {listed({Value(196.0), Value(194.0), Value(188.0)})}; call(mat5_79391, undefined, t187123, uint32_t(1)); })}; invoke(t187121, NM(487), SITE(118395), t187122, uint32_t(2)); }); });
(void)({ const Value t187124 = P15_79390; ({ const Value t187125[] = {listed({listed({Value((-1.2)), Value(4.4)}), listed({Value((-0.8)), Value(5.0)}), listed({Value(1.0), Value(5.0)}), listed({Value(1.4), Value(4.4)})}), ({ const Value t187126[] = {listed({Value(208.0), Value(150.0), Value(84.0)})}; call(mat5_79391, undefined, t187126, uint32_t(1)); })}; invoke(t187124, NM(487), SITE(118396), t187125, uint32_t(2)); }); });
}
}
if (less(get(T6_79388, NM(302), SITE(118397)), Value(4.0), 1)) {
{
(void)({ const Value t187127 = P15_79390; ({ const Value t187128[] = {listed({listed({listed({Value(0.1), Value(7.3)}), listed({Value(0.42), Value(7.2)})}), listed({listed({Value(0.18), Value(7.65)}), listed({Value(0.34), Value(7.65)})})}), ({ const Value t187129 = K2_79386; ({ const Value t187130[] = {G.BLACK9_2844, Value(0.7)}; invoke(t187129, NM(479), SITE(118398), t187130, uint32_t(2)); }); }), Value(1.0)}; invoke(t187127, NM(210), SITE(118399), t187128, uint32_t(3)); }); });
}
}
(void)({ const Value t187131 = P15_79390; ({ const Value t187132[] = {Value(4.4), Value(0.0), Value(9.4), Value(3.1), ({ const Value t187133[] = {listed({Value(204.0), Value(178.0), Value(140.0)})}; call(mat5_79391, undefined, t187133, uint32_t(1)); })}; invoke(t187131, NM(488), SITE(118400), t187132, uint32_t(5)); }); });
(void)({ const Value t187134 = P15_79390; ({ const Value t187135[] = {listed({listed({Value(4.0), Value(3.0)}), listed({Value(4.0), Value(4.7)}), listed({Value(14.2), Value(4.7)}), listed({Value(14.2), Value(3.0)})}), ({ const Value t187136[] = {listed({Value(92.0), Value(128.0), Value(122.0)})}; call(mat5_79391, undefined, t187136, uint32_t(1)); })}; invoke(t187134, NM(487), SITE(118401), t187135, uint32_t(2)); }); });
(void)({ const Value t187137 = P15_79390; ({ const Value t187138[] = {Value(5.2), Value(0.7), Value(3.6), Value(1.7), ({ const Value t187139 = K2_79386; ({ const Value t187140[] = {({ const Value t187141 = K2_79386; ({ const Value t187142[] = {({ const Value t187143 = get(K2_79386, NM(207), SITE(118402)); ({ const Value t187144[] = {listed({Value(92.0), Value(108.0), Value(112.0)})}; invoke(t187143, NM(193), SITE(118403), t187144, uint32_t(1)); }); }), G.WARM12_2843, Value((0.8 * num(get(get(K2_79386, NM(207), SITE(118404)), NM(65), SITE(118405)))))}; invoke(t187141, NM(480), SITE(118406), t187142, uint32_t(3)); }); })}; invoke(t187139, NM(479), SITE(118407), t187140, uint32_t(1)); }); })}; invoke(t187137, NM(488), SITE(118408), t187138, uint32_t(5)); }); });
(void)({ const Value t187145 = P15_79390; ({ const Value t187146[] = {Value(9.6), Value(0.0), Value(1.2), Value(2.2), ({ const Value t187147[] = {listed({Value(150.0), Value(66.0), Value(52.0)})}; call(mat5_79391, undefined, t187147, uint32_t(1)); })}; invoke(t187145, NM(488), SITE(118409), t187146, uint32_t(5)); }); });
(void)({ const Value t187148 = P15_79390; ({ const Value t187149[] = {Value(11.4), Value(0.9), Value(1.7), Value(1.2), ({ const Value t187150[] = {K2_79386, Value(0.1)}; call(G.pane6_2848, undefined, t187150, uint32_t(2)); })}; invoke(t187148, NM(488), SITE(118410), t187149, uint32_t(5)); }); });
(void)({ const Value t187151[] = {K2_79386, P15_79390, (less(({ const Value t187152[] = {Value(2.0)}; call(r4_79389, undefined, t187152, uint32_t(1)); }), Value(0.5), 0) ? TX(12517) : TX(12518)), Value(9.0), Value(3.45), Value(0.95), get(G.NEON2_2846, NM(1116), SITE(118411)), ({ const Value t187153[] = {K2_79386, get(i_79387, NM(516), SITE(118412))}; call(G.flick2_2853, undefined, t187153, uint32_t(2)); })}; call(G.neonText_2852, undefined, t187151, uint32_t(8)); });
(void)({ const Value t187154[] = {K2_79386, Value((1.0 - num(({ const Value t187155[] = {K2_79386, ({ const Value t187156[] = {Value(63.0)}; call(r4_79389, undefined, t187156, uint32_t(1)); }), Value((-1.0)), Value((-6.0))}; call(G.night__2883, undefined, t187155, uint32_t(4)); })))), Value(function(w12939, "", 0, {K2_79386, i_79387}, 2))}; call(G.shown_2884, undefined, t187154, uint32_t(3)); });
return undefined;
}
// function 91161
Value w12952(const Call& c) { (void)c;   const Value K2_79449 = c.fn->held_()[0]; const Value i_79450 = c.fn->held_()[1];  Value X_79458 = c[0]; 
return ({ const Value t187403 = get(K2_79449, NM(104), SITE(118590)); ({ const Value t187404[] = {X_79458, Value((num(get(i_79450, NM(522), SITE(118591))) - 2.0))}; invoke(t187403, NM(81), SITE(118592), t187404, uint32_t(2)); }); });
}
// cowboy 91208
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79494 = c[0]; Value s2_79495 = c[1]; 
return ({ Obj* t187498 = object(3); copyInto(t187498, ({ const Value t187499 = K2_79494; ({ const Value t187500[] = {s2_79495}; invoke(t187499, NM(578), SITE(118670), t187500, uint32_t(1)); }); })); t187498->put(NM(297), Value(2.0)); t187498->put(NM(597), ({ Value t187501 = G.HATS2_2889; element(t187501, Jmod(num(s2_79495), 4.0)); })); Value{t187498}; });
}
// cross 91391
Value w12991(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79658 = c[0]; Value q2_79659 = c[1]; Value T6_79660 = c[2]; 
Value P15_79661 = ({ const Value t187935[] = {K2_79658, q2_79659, T6_79660}; call(G.straight2_2888, undefined, t187935, uint32_t(3)); }); Value w_79662 = ({ const Value t187936 = T6_79660; ({ const Value t187937[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t187936, NM(204), SITE(118987), t187937, uint32_t(1)); }); });
(void)({ const Value t187938 = P15_79661; ({ const Value t187939[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_79662}; invoke(t187938, NM(488), SITE(118988), t187939, uint32_t(5)); }); });
(void)({ const Value t187940 = P15_79661; ({ const Value t187941[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_79662}; invoke(t187940, NM(488), SITE(118989), t187941, uint32_t(5)); }); });
for (Walk t187942(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t187942.next();) { const Value t187943 = listOf(t187942.now()); Value a2_79663 = element(t187943, 0.0); Value b_79664 = element(t187943, 1.0); Value col_79665 = element(t187943, 2.0);
(void)({ const Value t187944 = P15_79661; ({ const Value t187945[] = {a2_79663, b_79664, Value(0.07), ({ const Value t187946 = T6_79660; ({ const Value t187947[] = {col_79665}; invoke(t187946, NM(204), SITE(118990), t187947, uint32_t(1)); }); })}; invoke(t187944, NM(349), SITE(118991), t187945, uint32_t(4)); }); });
}
return undefined;
}
// sweptShop 91725
Value w13012(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79801 = c[0]; Value i_79802 = c[1]; Value B14_79803 = c[2]; Value T6_79804 = c[3]; 
Value P15_79805 = ({ const Value t188320[] = {K2_79801, ({ const Value t188321 = B14_79803; ({ const Value t188322[] = {Value(0.0)}; invoke(t188321, NM(481), SITE(119246), t188322, uint32_t(1)); }); }), ({ const Value t188323 = B14_79803; ({ const Value t188324[] = {Value(0.0)}; invoke(t188323, NM(485), SITE(119247), t188324, uint32_t(1)); }); }), get(B14_79803, NM(302), SITE(119248)), get(T6_79804, NM(190), SITE(119249))}; call(G.pen4_2849, undefined, t188320, uint32_t(5)); }); const Value t188325 = K2_79801; needObject(t188325); Value c2_79807 = get(t188325, NM(186), SITE(119250)); Value L5_79808 = get(t188325, NM(207), SITE(119251)); Value n3_79809 = ({ const Value t188326 = get(i_79802, NM(91), SITE(119252)); truthy(t188326) ? t188326 : TX(5468); });
(void)({ const double t188327 = 1.0; set(c2_79807, NM(290), Value(t188327), SITE(119253)); t188327; });
(void)({ const Value t188328 = P15_79805; ({ const Value t188329[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), f13013(listed({Value(232.0), Value(224.0), Value(204.0)}), K2_79801, T6_79804)}; invoke(t188328, NM(488), SITE(119254), t188329, uint32_t(5)); }); });
(void)({ const Value t188330 = T6_79804; ({ const Value t188331[] = {B14_79803}; invoke(t188330, NM(647), SITE(119255), t188331, uint32_t(1)); }); });
(void)({ const Value t188332 = P15_79805; ({ const Value t188333[] = {Value((-8.2)), Value(3.05), Value(17.4), Value(0.6), f13013(listed({Value(239.0), Value(232.0), Value(216.0)}), K2_79801, T6_79804)}; invoke(t188332, NM(488), SITE(119256), t188333, uint32_t(5)); }); });
(void)({ const Value t188334 = P15_79805; ({ const Value t188335[] = {Value((-8.2)), Value(3.2), Value(17.4), Value(0.12), ({ const Value t188336 = K2_79801; ({ const Value t188337[] = {({ const Value t188338 = K2_79801; ({ const Value t188339[] = {({ const Value t188340 = T6_79804; ({ const Value t188341[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; invoke(t188340, NM(892), SITE(119257), t188341, uint32_t(1)); }); }), listed({Value(220.0), Value(84.0), Value(58.0)}), Value((0.7 * num(get(L5_79808, NM(65), SITE(119258)))))}; invoke(t188338, NM(480), SITE(119259), t188339, uint32_t(3)); }); })}; invoke(t188336, NM(479), SITE(119260), t188337, uint32_t(1)); }); }), Value(false)}; invoke(t188334, NM(488), SITE(119261), t188335, uint32_t(6)); }); });
double size2_79810 = Jmin(0.74, (15.0 / num(lengthOf(n3_79809, SITE(119262)))));
if (less(get(L5_79808, NM(65), SITE(119263)), Value(0.25), 1)) {
(void)({ const Value t188342[] = {K2_79801, P15_79805, n3_79809, Value((-1.7)), Value(3.86), Value(size2_79810), get(G.NEON2_2846, NM(1116), SITE(119264)), ({ const Value t188343[] = {K2_79801, get(i_79802, NM(516), SITE(119265))}; call(G.flick2_2853, undefined, t188343, uint32_t(2)); })}; call(G.neonText_2852, undefined, t188342, uint32_t(8)); });
} else {
(void)({ const Value t188344 = P15_79805; ({ const Value t188345[] = {n3_79809, Value((-1.7)), Value(3.86), Value(size2_79810), f13013(listed({Value(128.0), Value(50.0), Value(36.0)}), K2_79801, T6_79804)}; invoke(t188344, NM(39), SITE(119266), t188345, uint32_t(5)); }); });
}
(void)({ const Value t188346 = P15_79805; ({ const Value t188347[] = {Value(8.3), Value(0.0), Value(1.3), Value(1.6), f13013(listed({Value(222.0), Value(226.0), Value(226.0)}), K2_79801, T6_79804)}; invoke(t188346, NM(488), SITE(119267), t188347, uint32_t(5)); }); });
(void)({ const Value t188348 = P15_79805; ({ const Value t188349[] = {TX(11894), Value(8.95), Value(0.6), Value(0.56), ({ const Value t188350 = K2_79801; ({ const Value t188351[] = {listed({Value(52.0), Value(92.0), Value(150.0)}), Value(0.95)}; invoke(t188350, NM(479), SITE(119268), t188351, uint32_t(2)); }); })}; invoke(t188348, NM(39), SITE(119269), t188349, uint32_t(5)); }); });
(void)({ const Value t188352 = P15_79805; ({ const Value t188353[] = {Value(9.9), Value(0.0), Value(0.9), Value(1.9), f13013(listed({Value(176.0), Value(56.0), Value(46.0)}), K2_79801, T6_79804)}; invoke(t188352, NM(488), SITE(119270), t188353, uint32_t(5)); }); });
(void)({ const Value t188354 = P15_79805; ({ const Value t188355[] = {TX(12604), Value(10.35), Value(1.2), Value(0.38), ({ const Value t188356 = K2_79801; ({ const Value t188357[] = {G.WHITE11_2842, Value(0.9)}; invoke(t188356, NM(479), SITE(119271), t188357, uint32_t(2)); }); })}; invoke(t188354, NM(39), SITE(119272), t188355, uint32_t(5)); }); });
return undefined;
}
// function 93260
Value w13132(const Call& c) { (void)c;   const Value K2_80223 = c.fn->held_()[0]; const Value k_80224 = c.fn->held_()[1];  Value X_80225 = c[0]; 
return ({ const Value t189018 = get(K2_80223, NM(515), SITE(119616)); ({ const Value t189019[] = {X_80225, Value(function(w13133, "", 1, {k_80224}, 2))}; invoke(t189018, NM(267), SITE(119617), t189019, uint32_t(2)); }); });
}
// function 94401
Value w13223(const Call& c) { (void)c;     Value a2_80737 = c[0]; 
return listed({listed({a2_80737, Value(0.0)}), listed({a2_80737, Value(12.0)})});
}
// function 95026
Value w13277(const Call& c) { (void)c;     Value e_81107 = c[0]; 
return listed({listed({Value((1.0 + (num(e_81107) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_81107) * 0.8))), Value(2.4)})});
}
// pivot 95066
Value w13282(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81127 = c[0]; Value i_81128 = c[1]; Value T6_81129 = c[2]; 
Value P15_81130 = ({ const Value t191415[] = {K2_81127, T6_81129, made(SHAPE(273), {Value((less(({ const Value t191416 = T6_81129; ({ const Value t191417[] = {Value(1.0)}; invoke(t191416, NM(61), SITE(121028), t191417, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t191415, uint32_t(3)); }); double n3_81131 = 6.0; double W9_81132 = 26.0; bool wet__81133 = (less(get(get(K2_81127, NM(504), SITE(121029)), NM(608), SITE(121030)), Value(4.0), 1) && less(get(({ const Value t191418 = get(K2_81127, NM(515), SITE(121031)); ({ const Value t191419[] = {get(i_81128, NM(103), SITE(121032)), Value(12.0)}; invoke(t191418, NM(81), SITE(121033), t191419, uint32_t(2)); }); }), NM(608), SITE(121034)), Value(4.0), 1));
(void)({ const Value t191420 = P15_81130; ({ const Value t191421[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t191422 = K2_81127; ({ const Value t191423[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t191422, NM(512), SITE(121035), t191423, uint32_t(2)); }); }), Value(false)}; invoke(t191420, NM(487), SITE(121036), t191421, uint32_t(3)); }); });
if (wet__81133) {
{ double e_81136 = 0.0;
for (; (e_81136 < (n3_81131 * 5.0)); (e_81136 = (e_81136 + 1.0))) {
{
double a2_81137 = ((-76.0) + ((e_81136 * W9_81132) / 5.0)); Value g_81138 = ({ const Value t191425 = get(K2_81127, NM(186), SITE(121037)); ({ const Value t191426[] = {Value(0.0), ({ const Value t191427 = P15_81130; ({ const Value t191428[] = {Value(3.6)}; invoke(t191427, NM(485), SITE(121038), t191428, uint32_t(1)); }); }), Value(0.0), ({ const Value t191429 = P15_81130; ({ const Value t191430[] = {Value(0.0)}; invoke(t191429, NM(485), SITE(121039), t191430, uint32_t(1)); }); })}; invoke(t191425, NM(301), SITE(121040), t191426, uint32_t(4)); }); }); Value q2_81139 = ({ const Value t191431 = K2_81127; ({ const Value t191432[] = {get(get(K2_81127, NM(207), SITE(121041)), NM(104), SITE(121042)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K2_81127, NM(207), SITE(121043)), NM(502), SITE(121044))))))}; invoke(t191431, NM(480), SITE(121045), t191432, uint32_t(3)); }); }); double al_81140 = (0.16 + (0.05 * std::sin(({ double t191433 = (num(get(K2_81127, NM(507), SITE(121046))) * 2.0); (t191433 + e_81136); }))));
(void)({ const Value t191434 = g_81138; ({ const Value t191435[] = {Value(0.0), ({ const Value t191436 = K2_81127; ({ const Value t191437[] = {q2_81139, Value((al_81140 * 1.6))}; invoke(t191436, NM(479), SITE(121047), t191437, uint32_t(2)); }); })}; invoke(t191434, NM(45), SITE(121048), t191435, uint32_t(2)); }); });
(void)({ const Value t191438 = g_81138; ({ const Value t191439[] = {Value(1.0), ({ const Value t191440 = K2_81127; ({ const Value t191441[] = {q2_81139, Value(0.0)}; invoke(t191440, NM(479), SITE(121049), t191441, uint32_t(2)); }); })}; invoke(t191438, NM(45), SITE(121050), t191439, uint32_t(2)); }); });
(void)({ const Value t191442 = P15_81130; ({ const Value t191443[] = {listed({listed({Value(a2_81137), Value(3.5)}), listed({Value((a2_81137 - 3.0)), Value(0.0)}), listed({Value((a2_81137 + 3.0)), Value(0.0)})})}; invoke(t191442, NM(314), SITE(121051), t191443, uint32_t(1)); }); });
(void)({ const Value t191444 = g_81138; set(get(K2_81127, NM(186), SITE(121052)), NM(27), t191444, SITE(121053)); t191444; });
(void)({ const Value t191445 = get(K2_81127, NM(186), SITE(121054)); invoke(t191445, NM(204), SITE(121055), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_81134 = Value(array()); Value low9_81135 = Value(array());
{ double e_81141 = 0.0;
for (; (e_81141 < n3_81131); (e_81141 = (e_81141 + 1.0))) {
{
double a2_81142 = ((-78.0) + (e_81141 * W9_81132)); Value l_81143 = Value(array());
{ double q2_81144 = 0.0;
for (; (q2_81144 <= 6.0); (q2_81144 = (q2_81144 + 1.0))) {
(void)({ const Value t191448 = l_81143; ({ const Value t191449[] = {listed({Value((a2_81142 + ((q2_81144 * W9_81132) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_81144) / 6.0)))))})}; invoke(t191448, NM(2), SITE(121056), t191449, uint32_t(1)); }); });
} }
(void)({ const Value t191450 = pipe6_81134; ({ const Value t191451[] = {l_81143}; invoke(t191450, NM(2), SITE(121057), t191451, uint32_t(1)); }); });
(void)({ const Value t191452 = low9_81135; ({ Arr* t191453 = array(2); t191453->push(listed({listed({Value(a2_81142), Value(3.6)}), listed({Value((a2_81142 + (W9_81132 * 0.3))), Value(3.0)}), listed({Value((a2_81142 + (W9_81132 * 0.7))), Value(3.0)}), listed({Value((a2_81142 + W9_81132)), Value(3.6)})})); spread(t191453, ({ const Value t191454 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t191455[] = {Value(function(w13283, "", 1, {Value(a2_81142), Value(W9_81132)}, 2))}; invoke(t191454, NM(16), SITE(121058), t191455, uint32_t(1)); }); })); const Value t191453r = invoke(t191452, NM(2), SITE(121059), t191453->a, uint32_t(t191453->n)); keep(t191453); t191453r; }); });
}
} }
(void)({ const Value t191456 = P15_81130; ({ const Value t191457[] = {low9_81135, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t191456, NM(210), SITE(121060), t191457, uint32_t(3)); }); });
(void)({ const Value t191458 = P15_81130; ({ const Value t191459[] = {pipe6_81134, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_81130, NM(302), SITE(121061))))))}; invoke(t191458, NM(210), SITE(121062), t191459, uint32_t(3)); }); });
{ double e_81146 = 0.0;
for (; (e_81146 <= n3_81131); (e_81146 = (e_81146 + 1.0))) {
{
double a2_81147 = ((-78.0) + (e_81146 * W9_81132));
(void)({ const Value t191461 = P15_81130; ({ const Value t191462[] = {listed({listed({listed({Value((a2_81147 - 1.9)), Value(0.7)}), listed({Value(a2_81147), Value(3.7)}), listed({Value((a2_81147 + 1.9)), Value(0.7)}), listed({Value((a2_81147 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t191461, NM(210), SITE(121063), t191462, uint32_t(3)); }); });
for (Walk t191463(listed({Value((-1.9)), Value(1.9)})); t191463.next();) { Value d_81148 = t191463.now();
(void)({ const Value t191464 = P15_81130; ({ const Value t191465[] = {add(Value(a2_81147), d_81148), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t191464, NM(349), SITE(121064), t191465, uint32_t(4)); }); });
}
(void)({ const Value t191466 = P15_81130; ({ const Value t191467[] = {Value(a2_81147), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_81146 == n3_81131) ? 0.9 : 0.0))}; invoke(t191466, NM(133), SITE(121065), t191467, uint32_t(5)); }); });
}
} }
return undefined;
}
// newlyweds 95661
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81542 = c[0]; Value q2_81543 = c[1]; Value T6_81544 = c[2]; 
if (less(get(get(K2_81542, NM(504), SITE(121693)), NM(542), SITE(121694)), Value(0.4), 1)) {
return undefined;
}
Value P15_81545 = f419(K2_81542, T6_81544, undefined);
(void)({ const Value t192378[] = {K2_81542, q2_81543, Value((-0.5)), made(SHAPE(1976), {Value(1.0), TX(12599), TX(12599)})}; call(G.one7_3028, undefined, t192378, uint32_t(4)); });
(void)({ const Value t192379[] = {K2_81542, q2_81543, Value(0.5), made(SHAPE(1977), {Value((-1.0)), TX(12899), TX(12899), TX(844)}), Value(1.0)}; call(G.one7_3028, undefined, t192379, uint32_t(5)); });
(void)({ const Value t192380 = P15_81545; ({ const Value t192381[] = {listed({listed({Value(0.24), Value(0.0)}), listed({Value(0.36), Value(1.0)}), listed({Value(0.66), Value(1.0)}), listed({Value(1.05), Value(0.0)})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t192380, NM(487), SITE(121695), t192381, uint32_t(2)); }); });
(void)({ const Value t192382 = P15_81545; ({ const Value t192383[] = {listed({listed({Value(0.42), Value(1.76)}), listed({Value(0.62), Value(1.74)}), listed({Value(1.0), Value(0.7)}), listed({Value(0.7), Value(0.8)})}), ({ const Value t192384 = K2_81542; ({ const Value t192385[] = {({ const Value t192386 = get(K2_81542, NM(207), SITE(121696)); ({ const Value t192387[] = {listed({Value(246.0), Value(244.0), Value(240.0)})}; invoke(t192386, NM(193), SITE(121697), t192387, uint32_t(1)); }); }), Value(0.6)}; invoke(t192384, NM(479), SITE(121698), t192385, uint32_t(2)); }); }), Value(false)}; invoke(t192382, NM(487), SITE(121699), t192383, uint32_t(3)); }); });
(void)({ const Value t192388[] = {K2_81542, q2_81543, Value(2.0), made(SHAPE(1978), {Value((-1.0)), TX(820), TX(820), TX(12900), TX(1080)}), Value(2.0)}; call(G.one7_3028, undefined, t192388, uint32_t(5)); });
{ double e_81546 = 0.0;
for (; (e_81546 < 3.0); (e_81546 = (e_81546 + 1.0))) {
(void)({ const Value t192390[] = {K2_81542, q2_81543, Value(((-2.4) - (e_81546 * 0.9))), made(SHAPE(1914), {Value(1.0), (truthy(e_81546) ? TX(1417) : TX(509)), (truthy(e_81546) ? ({ 0.0; undefined; }) : TX(1079))}), Value((3.0 + e_81546))}; call(G.one7_3028, undefined, t192390, uint32_t(5)); });
} }
if (truthy(({ const Value t192391[] = {K2_81542}; call(G.day7_3027, undefined, t192391, uint32_t(1)); }))) {
{ double e_81547 = 0.0;
for (; (e_81547 < 12.0); (e_81547 = (e_81547 + 1.0))) {
{
Value u_81548 = ({ Value t192393 = get(K2_81542, NM(507), SITE(121700)); f379(t192393, 0.4, e_81547, Value(12.0), undefined); });
(void)({ const Value t192394 = P15_81545; ({ const Value t192395[] = {Value(((-1.4) + (2.8 * num(({ const Value t192396[] = {Value(e_81547), Value(5.0)}; call(G.hash_268, undefined, t192396, uint32_t(2)); }))))), Value((2.4 - (2.2 * num(u_81548)))), Value(0.04), ({ Value t192397 = listed({listed({Value(230.0), Value(120.0), Value(140.0)}), listed({Value(240.0), Value(236.0), Value(226.0)})}); element(t192397, double(i32(e_81547) & i32(1.0))); }), Value(false)}; invoke(t192394, NM(349), SITE(121701), t192395, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// bison 96268
Value w13426(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81905 = c[0]; Value q2_81906 = c[1]; Value T6_81907 = c[2]; 
(void)({ const Value t193303[] = {K2_81905, q2_81906, TX(935), Value((5.0 + double(i32((num(({ const Value t193304 = T6_81907; ({ const Value t193305[] = {Value(1.0)}; invoke(t193304, NM(61), SITE(122244), t193305, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(2009), {listed({TX(12960), TX(12961)}), TX(12962)})}; call(G.flock_3038, undefined, t193303, uint32_t(6)); });
return undefined;
}
// function 98028
Value w13578(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82803 = c[0]; 
return ({ const Value t195240[] = {s2_82803, made(SHAPE(2016), {Value(0.3), Value(0.44)})}; call(G.round9_3086, undefined, t195240, uint32_t(2)); });
}
// function 98626
Value w13684(const Call& c) { (void)c;   const Value K2_83197 = c.fn->held_()[0]; const Value q2_83198 = c.fn->held_()[1];   
(void)({ const Value t196009 = K2_83197; ({ const Value t196010[] = {add(get(q2_83198, NM(103), SITE(123770)), Value(7.0)), get(q2_83198, NM(522), SITE(123771)), ({ Obj* t196011 = object(4); copyInto(t196011, ({ const Value t196012 = K2_83197; ({ const Value t196013[] = {get(q2_83198, NM(532), SITE(123772))}; invoke(t196012, NM(578), SITE(123773), t196013, uint32_t(1)); }); })); t196011->put(NM(152), Value(0.74)); t196011->put(NM(84), TX(1393)); t196011->put(NM(370), Value((-1.0))); Value{t196011}; })}; invoke(t196009, NM(579), SITE(123774), t196010, uint32_t(3)); }); });
return undefined;
}
// function 98632
Value w13687(const Call& c) { (void)c;   const Value K2_83200 = c.fn->held_()[0]; const Value q2_83201 = c.fn->held_()[1];   
(void)({ const Value t196025 = K2_83200; ({ const Value t196026[] = {add(get(q2_83201, NM(103), SITE(123778)), Value(13.0)), Value((num(get(q2_83201, NM(522), SITE(123779))) - 1.0)), ({ Obj* t196027 = object(5); copyInto(t196027, ({ const Value t196028 = K2_83200; ({ const Value t196029[] = {get(q2_83201, NM(532), SITE(123780))}; invoke(t196028, NM(578), SITE(123781), t196029, uint32_t(1)); }); })); t196027->put(NM(84), TX(1393)); t196027->put(NM(297), Value(2.0)); t196027->put(NM(597), TX(2174)); t196027->put(NM(370), Value((-1.0))); Value{t196027}; })}; invoke(t196025, NM(579), SITE(123782), t196026, uint32_t(3)); }); });
return undefined;
}
// green2 99699
Value w13803(const Call& c) { (void)c;     Value K2_83907 = c[0]; 
return ({ const Value t198290 = ({ Value t198284; t198284 = ({ const Value t198285 = get(get(K2_83907, NM(515), SITE(125299)), NM(104), SITE(125300)); const Value t198286 = get(t198285, NM(3330), SITE(125301)); if (t198286.none()) goto L198283; ({ const Value t198287[] = {Value(Jmod(num(({ Value t198289 = ({ const Value t198288 = get(get(K2_83907, NM(515), SITE(125302)), NM(576), SITE(125303)); !t198288.none() ? t198288 : Value(0.0); }); add(t198289, Value((num(get(get(K2_83907, NM(268), SITE(125304)), NM(174), SITE(125305))) / 24.0))); })), 365.0))}; call(t198286, t198285, t198287, uint32_t(1)); }); }); L198283: t198284; }); !t198290.none() ? t198290 : Value(0.5); });
}
// board5 100299
Value w13846(const Call& c) { (void)c;     Value S44_84065 = c[0]; Value x_84066 = c[1]; Value w_84067 = c[2]; Value t198740 = c[3]; if (t198740.undef()) t198740 = Value(0.68); Value h4_84068 = t198740; Value col_84069 = c[4]; 
const Value t198741 = S44_84065; needObject(t198741); Value P15_84070 = get(t198741, NM(892), SITE(125590));
(void)({ const Value t198742 = P15_84070; ({ const Value t198743[] = {Value((num(x_84066) - (num(w_84067) / 2.0))), Value((num(h4_84068) - 0.09)), w_84067, Value(0.11), (truthy(col_84069) ? ({ const Value t198744 = S44_84065; ({ const Value t198745[] = {col_84069}; invoke(t198744, NM(484), SITE(125591), t198745, uint32_t(1)); }); }) : get(S44_84065, NM(53), SITE(125592)))}; invoke(t198742, NM(488), SITE(125593), t198743, uint32_t(5)); }); });
(void)({ const Value t198746 = P15_84070; ({ const Value t198747[] = {listed({listed({listed({Value(((num(x_84066) - (num(w_84067) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_84066) - (num(w_84067) / 2.0)) + 0.12)), Value((num(h4_84068) - 0.08))})}), listed({listed({Value((num(add(x_84066, Value((num(w_84067) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_84066, Value((num(w_84067) / 2.0)))) - 0.12)), Value((num(h4_84068) - 0.08))})})}), get(S44_84065, NM(53), SITE(125594)), get(S44_84065, NM(407), SITE(125595))}; invoke(t198746, NM(210), SITE(125596), t198747, uint32_t(3)); }); });
return undefined;
}
// P26 100885
Value w13918(const Call& c) { (void)c;     Value t_84293 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_84293 : ({ const Value t199484[] = {t_84293}; construct(global(NM(274), SITE(126027)), t199484, uint32_t(1)); }));
}
// function 100889
Value w13920(const Call& c) { (void)c;   const Value K2_84294 = c.fn->held_()[0];  Value q2_84295 = c[0]; 
return ({ const Value t199485 = K2_84294; ({ const Value t199486[] = {({ const Value t199487 = K2_84294; ({ const Value t199488[] = {({ const Value t199489 = get(K2_84294, NM(207), SITE(126028)); ({ const Value t199490[] = {q2_84295}; invoke(t199489, NM(193), SITE(126029), t199490, uint32_t(1)); }); }), get(get(K2_84294, NM(207), SITE(126030)), NM(104), SITE(126031)), Value(0.14)}; invoke(t199487, NM(480), SITE(126032), t199488, uint32_t(3)); }); })}; invoke(t199485, NM(479), SITE(126033), t199486, uint32_t(1)); }); });
}
// dayOf 100890
Value w13921(const Call& c) { (void)c;     Value K2_84296 = c[0]; 
return Value(Jmod(num(({ Value t199491 = get(get(K2_84296, NM(515), SITE(126034)), NM(576), SITE(126035)); add(t199491, Value((num(get(get(K2_84296, NM(268), SITE(126036)), NM(174), SITE(126037))) / 24.0))); })), 365.0));
}
// function 102183
Value w14023(const Call& c) { Globals& G = *now_; (void)c;   const double a2_84860 = num(c.fn->held_()[0]); const double w_84861 = num(c.fn->held_()[1]); const double y_84863 = num(c.fn->held_()[2]); const double up6_84862 = num(c.fn->held_()[3]);  Value u_84867 = c[0]; 
return listed({listed({({ const Value t200584[] = {Value((a2_84860 - 1.4)), Value(((a2_84860 + w_84861) + 1.4)), u_84867}; call(G.mix3_265, undefined, t200584, uint32_t(3)); }), Value(((y_84863 + up6_84862) + 1.4))}), listed({({ const Value t200585[] = {Value((a2_84860 + 1.1)), Value(((a2_84860 + w_84861) - 1.1)), u_84867}; call(G.mix3_265, undefined, t200585, uint32_t(3)); }), Value(((y_84863 + up6_84862) + 4.8))})});
}
// function 102633
Value w14052(const Call& c) { (void)c;   const double a2_85177 = num(c.fn->held_()[0]); const double w_85180 = num(c.fn->held_()[1]); const double h4_85179 = num(c.fn->held_()[2]); const Value n3_85186 = c.fn->held_()[3];  Value __85187 = c[0]; Value e_85188 = c[1]; 
return listed({listed({Value((a2_85177 + (w_85180 * 0.08))), Value(((h4_85179 * num(add(e_85188, Value(1.0)))) / num(n3_85186)))}), listed({Value((a2_85177 + (w_85180 * 0.92))), Value(((h4_85179 * num(add(e_85188, Value(1.0)))) / num(n3_85186)))})});
}
// g 104979
Value f14200(Value e_86344, Value i_86335, Value P15_86339, Value T6_86336) { Globals& G = *now_; 
Value a2_86345 = e_86344; double h4_86346 = (5.4 + (2.0 * num(({ const Value t205085[] = {get(i_86335, NM(516), SITE(129477)), Value(double(i32((num(e_86344) * 3.0)) | i32(0.0)))}; call(G.hash_268, undefined, t205085, uint32_t(2)); }))));
{ double q2_86347 = 0.0;
for (; (q2_86347 < 7.0); (q2_86347 = (q2_86347 + 1.0))) {
{
double u_86348 = (((q2_86347 / 6.0) * 2.0) - 0.93);
(void)({ const Value t205087 = P15_86339; ({ const Value t205088[] = {({ const Value t205090 = ({ const Value t205089[] = {a2_86345, Value(0.0), Value(((M_PI / 2.0) - (u_86348 * 0.75))), Value(h4_86346), Value((0.4 + (1.2 * std::fabs(u_86348)))), Value(0.62), Value(4.0)}; call(G.frond_3212, undefined, t205089, uint32_t(7)); }); ({ const Value t205091[] = {Value(function(w14201, "", 1, {}, 2))}; invoke(t205090, NM(16), SITE(129478), t205091, uint32_t(1)); }); }), ({ const Value t205092 = T6_86336; ({ const Value t205093[] = {(truthy(double(i32(q2_86347) & i32(1.0))) ? listed({Value(114.0), Value(134.0), Value(82.0)}) : listed({Value(96.0), Value(116.0), Value(70.0)}))}; invoke(t205092, NM(484), SITE(129479), t205093, uint32_t(1)); }); }), Value(false)}; invoke(t205087, NM(487), SITE(129480), t205088, uint32_t(3)); }); });
}
} }
return undefined;
}
// cabbages 105087
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86424 = c[0]; Value q2_86425 = c[1]; Value T6_86426 = c[2]; 
Value f3_86427 = get(T6_86426, NM(204), SITE(129596)); const Value t205270 = K2_86424; needObject(t205270); Value c2_86428 = get(t205270, NM(186), SITE(129597));
{ double j_86430 = 5.0;
for (; (j_86430 >= 0.0); (j_86430 = (j_86430 - 1.0))) {
{
Value z_86431 = ({ Value t205272 = get(q2_86425, NM(522), SITE(129598)); add(t205272, Value((j_86430 * 1.5))); }); const Value t205274 = listOf(({ const Value t205273[] = {K2_86424, get(q2_86425, NM(103), SITE(129599)), z_86431}; call(G.foot4_3249, undefined, t205273, uint32_t(3)); })); Value x_86432 = element(t205274, 0.0); Value y_86433 = element(t205274, 1.0); Value m3_86434 = element(t205274, 2.0); bool on14_86435 = (Jmod(j_86430, 3.0) == 2.0); double w_86436 = (9.0 - (0.3 * j_86430));
(void)({ const Value t205276 = ({ const Value t205275[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86427, undefined, t205275, uint32_t(1)); }); set(c2_86428, NM(27), t205276, SITE(129600)); t205276; });
(void)({ const Value t205277 = c2_86428; ({ const Value t205278[] = {Value((num(x_86432) - (w_86436 * num(m3_86434)))), Value((num(y_86433) - (0.16 * num(m3_86434)))), Value(((w_86436 * 2.0) * num(m3_86434))), Value(((0.3 * num(m3_86434)) + 1.0))}; invoke(t205277, NM(46), SITE(129601), t205278, uint32_t(4)); }); });
(void)({ const Value t205279 = c2_86428; invoke(t205279, NM(119), SITE(129602), nullptr, uint32_t(0)); });
{ double e_86437 = 0.0;
for (; (e_86437 < 26.0); (e_86437 = (e_86437 + 1.0))) {
{
Value px3_86438 = add(x_86432, Value(((((-w_86436) + 0.4) + ((e_86437 * ((2.0 * w_86436) - 0.8)) / 25.0)) * num(m3_86434))));
if (on14_86435) {
{
(void)({ const Value t205281 = c2_86428; ({ const Value t205282[] = {px3_86438, y_86433}; invoke(t205281, NM(326), SITE(129603), t205282, uint32_t(2)); }); });
(void)({ const Value t205283 = c2_86428; ({ const Value t205284[] = {Value((num(px3_86438) - (0.1 * num(m3_86434)))), Value((num(y_86433) - (0.5 * num(m3_86434))))}; invoke(t205283, NM(276), SITE(129604), t205284, uint32_t(2)); }); });
(void)({ const Value t205285 = c2_86428; ({ const Value t205286[] = {px3_86438, y_86433}; invoke(t205285, NM(326), SITE(129605), t205286, uint32_t(2)); }); });
(void)({ const Value t205287 = c2_86428; ({ const Value t205288[] = {add(px3_86438, Value((0.12 * num(m3_86434)))), Value((num(y_86433) - (0.46 * num(m3_86434))))}; invoke(t205287, NM(276), SITE(129606), t205288, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t205289 = c2_86428; ({ const Value t205290[] = {add(px3_86438, Value((0.26 * num(m3_86434)))), Value((num(y_86433) - (0.16 * num(m3_86434))))}; invoke(t205289, NM(326), SITE(129607), t205290, uint32_t(2)); }); });
(void)({ const Value t205291 = c2_86428; ({ const Value t205292[] = {px3_86438, Value((num(y_86433) - (0.16 * num(m3_86434)))), Value((0.26 * num(m3_86434))), Value((0.18 * num(m3_86434))), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t205291, NM(324), SITE(129608), t205292, uint32_t(7)); }); });
}
}
}
} }
if (on14_86435) {
{
(void)({ const Value t205294 = ({ const Value t205293[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86427, undefined, t205293, uint32_t(1)); }); set(c2_86428, NM(289), t205294, SITE(129609)); t205294; });
(void)({ const double t205295 = Jmax(1.0, (0.07 * num(m3_86434))); set(c2_86428, NM(290), Value(t205295), SITE(129610)); t205295; });
(void)({ const Value t205296 = c2_86428; invoke(t205296, NM(291), SITE(129611), nullptr, uint32_t(0)); });
(void)({ const double t205297 = 0.9; set(c2_86428, NM(290), Value(t205297), SITE(129612)); t205297; });
}
} else {
{
(void)({ const Value t205299 = ({ const Value t205298[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86427, undefined, t205298, uint32_t(1)); }); set(c2_86428, NM(27), t205299, SITE(129613)); t205299; });
(void)({ const Value t205300 = c2_86428; invoke(t205300, NM(204), SITE(129614), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86439 = 0.0;
for (; (e_86439 < 2.0); (e_86439 = (e_86439 + 1.0))) {
(void)({ const Value t205302[] = {K2_86424, Value(({ double t205303 = (num(get(q2_86425, NM(103), SITE(129615))) - 4.0); (t205303 + (e_86439 * 7.0)); })), Value((num(get(q2_86425, NM(522), SITE(129616))) - 0.4)), ({ Value t205304 = get(q2_86425, NM(532), SITE(129617)); add(t205304, Value(e_86439)); }), made(SHAPE(124), {TX(1080), Value((truthy(e_86439) ? (-1.0) : 1.0))})}; call(G.farmer_3251, undefined, t205302, uint32_t(5)); });
} }
Value P15_86429 = ({ const Value t205305[] = {K2_86424, ({ Value t205306 = get(T6_86426, NM(7), SITE(129618)); add(t205306, Value((1.2 * num(get(T6_86426, NM(302), SITE(129619)))))); }), get(T6_86426, NM(8), SITE(129620)), get(T6_86426, NM(302), SITE(129621)), get(T6_86426, NM(190), SITE(129622))}; call(G.pen5_3198, undefined, t205305, uint32_t(5)); });
(void)({ const Value t205307 = P15_86429; ({ const Value t205308[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t205309[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86427, undefined, t205309, uint32_t(1)); })}; invoke(t205307, NM(722), SITE(129623), t205308, uint32_t(2)); }); });
(void)({ const Value t205310 = P15_86429; ({ const Value t205311[] = {({ const Value t205312[] = {get(q2_86425, NM(532), SITE(129624)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t205312, uint32_t(7)); }), ({ const Value t205313[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86427, undefined, t205313, uint32_t(1)); })}; invoke(t205310, NM(487), SITE(129625), t205311, uint32_t(2)); }); });
return undefined;
}
// ksar 106185
Value w14288(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86953 = c[0]; Value i_86954 = c[1]; Value T6_86955 = c[2]; 
const Value t206656 = T6_86955; needObject(t206656); Value r4_86956 = get(t206656, NM(61), SITE(130422)); Value P15_86957 = ({ const Value t206657[] = {K2_86953, T6_86955, ({ const Value t206658[] = {T6_86955}; call(G.flip2_3317, undefined, t206658, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t206657, uint32_t(4)); }); Value base11_86958 = ({ Value t206660 = G.MUD_3331; element(t206660, double(i32((num(({ const Value t206659[] = {Value(2.0)}; call(r4_86956, undefined, t206659, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big4_86959 = less(get(T6_86955, NM(302), SITE(130423)), Value(2.4), 1);
for (Walk t206661(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t206661.next();) { Value a2_86960 = t206661.now();
(void)({ Value t206664 = ({ Value t206662 = get(i_86954, NM(103), SITE(130424)); add(t206662, Value((num(get(P15_86957, NM(370), SITE(130425))) * num(a2_86960)))); }); Value t206665 = add(get(i_86954, NM(522), SITE(130426)), Value(2.0)); double t206666 = (9.0 + (3.0 * num(({ const Value t206663[] = {add(a2_86960, Value(70.0))}; call(r4_86956, undefined, t206663, uint32_t(1)); })))); double t206667 = double(i32(num(a2_86960)) & i32(7.0)); f3001(K2_86953, TX(13190), t206664, t206665, Value(t206666), Value(t206667), get(T6_86955, NM(484), SITE(130427)), undefined, undefined); });
}
{ Box* y_86961 = box(Value(3.0));
for (bool t206668 = false;; t206668 = true) { if (t206668) { y_86961 = box(y_86961->v); (y_86961->v = Value((num(y_86961->v) - 1.0)));
 } if (!less(y_86961->v, Value(0.0), 3)) break;
{ Box* e_86962 = box(Value(0.0));
for (bool t206669 = false;; t206669 = true) { if (t206669) { e_86962 = box(e_86962->v); (e_86962->v = Value((num(e_86962->v) + 1.0)));
 } if (!({ Value t206670 = e_86962->v; less(t206670, Value((9.0 - num(y_86961->v))), 0); })) break;
{
double a2_86964 = ({ double t206673 = ({ double t206672 = ({ Value t206671 = e_86962->v; (num(t206671) - ((8.0 - num(y_86961->v)) / 2.0)); }); (t206672 * (7.4 - (0.3 * num(y_86961->v)))); }); (t206673 + (1.4 * num(f14289(1.0, i_86954, y_86961, e_86962)))); }); double w_86965 = (5.0 + (3.0 * num(f14289(2.0, i_86954, y_86961, e_86962)))); double b_86966 = (num(y_86961->v) * 3.0); bool tower7_86967 = less(f14289(3.0, i_86954, y_86961, e_86962), Value(0.3), 0); double h4_86968 = (tower7_86967 ? (9.0 + (4.0 * num(f14289(4.0, i_86954, y_86961, e_86962)))) : (4.6 + (3.0 * num(f14289(4.0, i_86954, y_86961, e_86962))))); Value col_86969 = ({ const Value t206674 = T6_86955; ({ const Value t206675[] = {({ const Value t206676 = K2_86953; ({ const Value t206677[] = {base11_86958, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f14289(5.0, i_86954, y_86961, e_86962))))}; invoke(t206676, NM(480), SITE(130428), t206677, uint32_t(3)); }); })}; invoke(t206674, NM(484), SITE(130429), t206675, uint32_t(1)); }); }); double ww_86970 = (tower7_86967 ? 4.4 : w_86965); double t_86971 = (ww_86970 * 0.1);
(void)({ const Value t206678 = P15_86957; ({ const Value t206679[] = {listed({listed({Value(((a2_86964 - (ww_86970 / 2.0)) - t_86971)), Value((b_86966 - 1.0))}), listed({Value(((a2_86964 - (ww_86970 / 2.0)) + t_86971)), Value((b_86966 + h4_86968))}), listed({Value(((a2_86964 + (ww_86970 / 2.0)) - t_86971)), Value((b_86966 + h4_86968))}), listed({Value(((a2_86964 + (ww_86970 / 2.0)) + t_86971)), Value((b_86966 - 1.0))})}), col_86969}; invoke(t206678, NM(487), SITE(130430), t206679, uint32_t(2)); }); });
if (tower7_86967) {
{
for (Walk t206680(listed({Value((-1.0)), Value(1.0)})); t206680.next();) { Value d_86973 = t206680.now();
(void)({ const Value t206681 = P15_86957; ({ const Value t206682[] = {listed({listed({Value((a2_86964 + (num(d_86973) * ((ww_86970 / 2.0) - t_86971)))), Value((b_86966 + h4_86968))}), listed({Value((a2_86964 + (num(d_86973) * ((ww_86970 / 2.0) - t_86971)))), Value(((b_86966 + h4_86968) + 1.3))}), listed({Value((a2_86964 + (num(d_86973) * (((ww_86970 / 2.0) - t_86971) - 0.5)))), Value(((b_86966 + h4_86968) + 0.9))}), listed({Value((a2_86964 + (num(d_86973) * (((ww_86970 / 2.0) - t_86971) - 0.9)))), Value((b_86966 + h4_86968))})}), col_86969}; invoke(t206681, NM(487), SITE(130431), t206682, uint32_t(2)); }); });
}
if (big4_86959) {
{
Value l_86974 = Value(array());
{ double k_86975 = 0.0;
for (; (k_86975 < 4.0); (k_86975 = (k_86975 + 1.0))) {
(void)({ const Value t206684 = l_86974; ({ const Value t206685[] = {listed({listed({Value(((a2_86964 - (ww_86970 * 0.28)) + ((k_86975 * ww_86970) * 0.19))), Value(((b_86966 + h4_86968) - 1.0))}), listed({Value(((a2_86964 - (ww_86970 * 0.28)) + ((k_86975 * ww_86970) * 0.19))), Value(((b_86966 + h4_86968) - 2.4))})})}; invoke(t206684, NM(2), SITE(130432), t206685, uint32_t(1)); }); });
} }
(void)({ const Value t206686 = P15_86957; ({ const Value t206687[] = {l_86974, ({ const Value t206688[] = {K2_86953, Value(0.34)}; call(G.shade8_3316, undefined, t206688, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T6_86955, NM(302), SITE(130433))))))}; invoke(t206686, NM(210), SITE(130434), t206687, uint32_t(3)); }); });
(void)({ const Value t206689 = P15_86957; ({ const Value t206690[] = {listed({listed({listed({Value((a2_86964 - (ww_86970 * 0.36))), Value(((b_86966 + h4_86968) - 0.5))}), listed({Value((a2_86964 + (ww_86970 * 0.36))), Value(((b_86966 + h4_86968) - 0.5))})}), listed({listed({Value((a2_86964 - (ww_86970 * 0.36))), Value(((b_86966 + h4_86968) - 2.9))}), listed({Value((a2_86964 + (ww_86970 * 0.36))), Value(((b_86966 + h4_86968) - 2.9))})})}), ({ const Value t206691[] = {K2_86953, Value(0.22)}; call(G.shade8_3316, undefined, t206691, uint32_t(2)); }), Value(0.8)}; invoke(t206689, NM(210), SITE(130435), t206690, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t206692 = P15_86957; ({ const Value t206693[] = {Value((a2_86964 - 0.3)), Value((b_86966 + (h4_86968 * 0.5))), Value(0.6), Value(0.8), ({ const Value t206694[] = {K2_86953, f14289(6.0, i_86954, y_86961, e_86962), G.OIL_3313}; call(G.pane7_3197, undefined, t206694, uint32_t(3)); })}; invoke(t206692, NM(488), SITE(130436), t206693, uint32_t(5)); }); });
if (less(f14289(7.0, i_86954, y_86961, e_86962), Value(0.5), 0)) {
(void)({ const Value t206695 = P15_86957; ({ const Value t206696[] = {Value((a2_86964 + (ww_86970 * 0.2))), Value((b_86966 + (h4_86968 * 0.62))), Value(0.5), Value(0.6), ({ const Value t206697[] = {K2_86953, f14289(8.0, i_86954, y_86961, e_86962), G.OIL_3313}; call(G.pane7_3197, undefined, t206697, uint32_t(3)); })}; invoke(t206695, NM(488), SITE(130437), t206696, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t206698 = P15_86957; ({ const Value t206699[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t206700 = T6_86955; ({ const Value t206701[] = {base11_86958}; invoke(t206700, NM(484), SITE(130438), t206701, uint32_t(1)); }); })}; invoke(t206698, NM(487), SITE(130439), t206699, uint32_t(2)); }); });
(void)({ const Value t206702 = P15_86957; ({ const Value t206703[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t206704[] = {K2_86953, Value(0.55)}; call(G.shade8_3316, undefined, t206704, uint32_t(2)); })}; invoke(t206702, NM(722), SITE(130440), t206703, uint32_t(2)); }); });
if (less(get(get(K2_86953, NM(207), SITE(130441)), NM(65), SITE(130442)), Value(0.01), 1)) {
(void)({ const Value t206705[] = {K2_86953, P15_86957, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_3313, Value(1.0), Value(2.6)}; call(G.lampRow_3258, undefined, t206705, uint32_t(6)); });
}
return undefined;
}
// each2 108414
Value w14467(const Call& c) { (void)c;     Value K2_87746 = c[0]; Value z_87747 = c[1]; Value G23_87748 = c[2]; Value f3_87749 = c[3]; 
double m3_87750 = ({ Value t208771 = get(K2_87746, NM(116), SITE(131670)); (num(t208771) / num(add(z_87747, get(K2_87746, NM(517), SITE(131671))))); }); Value x02_87751 = ({ const Value t208772 = K2_87746; ({ const Value t208773[] = {get(K2_87746, NM(103), SITE(131672)), z_87747}; invoke(t208772, NM(523), SITE(131673), t208773, uint32_t(2)); }); }); double a2_87752 = (std::floor((({ Value t208774 = get(K2_87746, NM(103), SITE(131674)); (num(t208774) - (((num(x02_87751) - num(get(get(K2_87746, NM(488), SITE(131675)), NM(7), SITE(131676)))) + 60.0) / m3_87750)); }) / num(G23_87748))) - 1.0); double b_87753 = std::ceil((num(({ Value t208775 = get(K2_87746, NM(103), SITE(131677)); add(t208775, Value((((num(get(K2_87746, NM(526), SITE(131678))) - num(x02_87751)) + 60.0) / m3_87750))); })) / num(G23_87748)));
(void)({ const double t208776 = 0.9; set(get(K2_87746, NM(186), SITE(131679)), NM(290), Value(t208776), SITE(131680)); t208776; });
{ double i_87754 = a2_87752;
for (; (i_87754 <= b_87753); (i_87754 = (i_87754 + 1.0))) {
(void)({ const Value t208778[] = {Value(i_87754), Value((i_87754 * num(G23_87748))), Value(m3_87750)}; call(f3_87749, undefined, t208778, uint32_t(3)); });
} }
return undefined;
}
// function 110213
Value w14605(const Call& c) { (void)c;   const double H7_88257 = num(c.fn->held_()[0]);  Value x_88273 = c[0]; 
return listed({listed({x_88273, Value((H7_88257 + 0.4))}), listed({x_88273, Value((H7_88257 + 1.4))})});
}
// seaplane 110517
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88505 = c[0]; Value i_88506 = c[1]; Value T6_88507 = c[2]; 
const Value t210577 = K2_88505; needObject(t210577); Value c2_88508 = get(t210577, NM(186), SITE(132659)); Value time_88509 = get(t210577, NM(507), SITE(132660)); double t_88510 = (Jmod(num(add(time_88509, Value(Jmod(num(get(i_88506, NM(516), SITE(132661))), 124.0)))), 124.0) - 34.0); double a2_88511 = ({ double t210582 = ({ double t210580 = (1.0 - num(({ const Value t210578[] = {get(get(K2_88505, NM(207), SITE(132662)), NM(65), SITE(132663)), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t210578, uint32_t(3)); }))); (t210580 * num(({ const Value t210579[] = {Value(t_88510), Value((-34.0)), Value((-30.0))}; call(G.ease_267, undefined, t210579, uint32_t(3)); }))); }); (t210582 * (1.0 - num(({ const Value t210581[] = {Value(t_88510), Value(80.0), Value(84.0)}; call(G.ease_267, undefined, t210581, uint32_t(3)); })))); });
if ((a2_88511 < 0.02)) {
return undefined;
}
double X_88512 = ((t_88510 < 24.0) ? ((-620.0) + (26.0 * t_88510)) : ((4.0 + ((1.0 - std::exp(((-(t_88510 - 24.0)) / 7.0))) * 90.0)) + ((t_88510 > 48.0) ? (Jpow((t_88510 - 48.0), 2.0) * 1.5) : 0.0))); double h4_88513 = ((t_88510 < 20.0) ? (Jpow((20.0 - t_88510), 1.35) * 0.55) : ((t_88510 > 56.0) ? (Jpow((t_88510 - 56.0), 1.6) * 0.9) : 0.0)); Value z_88514 = get(i_88506, NM(522), SITE(132664)); double m3_88515 = ({ Value t210583 = get(K2_88505, NM(116), SITE(132665)); (num(t210583) / num(add(z_88514, get(K2_88505, NM(517), SITE(132666))))); }); Value P15_88516 = ({ const Value t210584[] = {K2_88505, ({ const Value t210585 = K2_88505; ({ const Value t210586[] = {add(get(i_88506, NM(103), SITE(132667)), Value(X_88512)), z_88514}; invoke(t210585, NM(523), SITE(132668), t210586, uint32_t(2)); }); }), ({ const Value t210587 = K2_88505; ({ const Value t210588[] = {Value(h4_88513), z_88514}; invoke(t210587, NM(524), SITE(132669), t210588, uint32_t(2)); }); }), Value((m3_88515 * 1.3)), get(T6_88507, NM(49), SITE(132670))}; call(G.pen5_3198, undefined, t210584, uint32_t(5)); });
(void)({ const Value t210589 = c2_88508; invoke(t210589, NM(35), SITE(132671), nullptr, uint32_t(0)); });
(void)({ const double t210590 = a2_88511; set(c2_88508, NM(30), Value(t210590), SITE(132672)); t210590; });
(void)({ const double t210591 = 0.9; set(c2_88508, NM(290), Value(t210591), SITE(132673)); t210591; });
if (((h4_88513 < 0.3) && ((t_88510 < 34.0) || (t_88510 > 50.0)))) {
(void)({ const Value t210592 = P15_88516; ({ const Value t210593[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-5.0)), Value(1.6)}), listed({Value((-16.0)), Value(0.3)}), listed({Value((-16.0)), Value((-0.2))})}), ({ const Value t210594 = K2_88505; ({ const Value t210595[] = {G.WHITE17_3434, Value(0.6)}; invoke(t210594, NM(479), SITE(132674), t210595, uint32_t(2)); }); }), Value(false)}; invoke(t210592, NM(487), SITE(132675), t210593, uint32_t(3)); }); });
}
(void)({ const Value t210596 = P15_88516; ({ const Value t210597[] = {listed({listed({Value((-4.6)), Value(0.5)}), listed({Value((-4.8)), Value(0.1)}), listed({Value(2.6), Value(0.0)}), listed({Value(3.6), Value(0.8)}), listed({Value(2.6), Value(0.7)})}), ({ const Value t210598 = T6_88507; ({ const Value t210599[] = {listed({Value(228.0), Value(222.0), Value(206.0)})}; invoke(t210598, NM(484), SITE(132676), t210599, uint32_t(1)); }); })}; invoke(t210596, NM(722), SITE(132677), t210597, uint32_t(2)); }); });
(void)({ const Value t210600 = P15_88516; ({ const Value t210601[] = {listed({listed({listed({Value((-2.0)), Value(0.6)}), listed({Value((-1.6)), Value(1.9)})}), listed({listed({Value(1.4), Value(0.7)}), listed({Value(1.0), Value(1.9)})})}), ({ const Value t210602 = K2_88505; ({ const Value t210603[] = {get(K2_88505, NM(49), SITE(132678)), Value(0.8)}; invoke(t210602, NM(479), SITE(132679), t210603, uint32_t(2)); }); })}; invoke(t210600, NM(210), SITE(132680), t210601, uint32_t(2)); }); });
(void)({ const Value t210604 = P15_88516; ({ const Value t210605[] = {listed({listed({Value((-5.4)), Value(2.5)}), listed({Value((-6.0)), Value(4.2)}), listed({Value((-5.2)), Value(4.2)}), listed({Value((-4.2)), Value(2.9)}), listed({Value((-1.4)), Value(3.3)}), listed({Value(1.6), Value(3.3)}), listed({Value(3.0), Value(2.7), Value(3.6), Value(2.2)}), listed({Value(1.0), Value(1.7), Value((-5.4)), Value(2.5)})}), ({ const Value t210606 = T6_88507; ({ const Value t210607[] = {listed({Value(220.0), Value(176.0), Value(76.0)})}; invoke(t210606, NM(484), SITE(132681), t210607, uint32_t(1)); }); })}; invoke(t210604, NM(722), SITE(132682), t210605, uint32_t(2)); }); });
(void)({ const Value t210608 = P15_88516; ({ const Value t210609[] = {listed({listed({Value((-1.6)), Value(3.3)}), listed({Value(1.8), Value(3.6)}), listed({Value(1.9), Value(3.35)}), listed({Value((-1.6)), Value(3.1)})}), ({ const Value t210610 = T6_88507; ({ const Value t210611[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t210610, NM(484), SITE(132683), t210611, uint32_t(1)); }); })}; invoke(t210608, NM(487), SITE(132684), t210609, uint32_t(2)); }); });
(void)({ const Value t210612 = P15_88516; ({ const Value t210613[] = {listed({listed({Value((-0.4)), Value(2.5)}), listed({Value((-0.3)), Value(3.1)}), listed({Value(1.4), Value(3.1)}), listed({Value(2.0), Value(2.5)})}), ({ const Value t210614 = K2_88505; ({ const Value t210615[] = {({ const Value t210616 = K2_88505; ({ const Value t210617[] = {({ const Value t210618 = get(K2_88505, NM(207), SITE(132685)); ({ const Value t210619[] = {listed({Value(64.0), Value(88.0), Value(98.0)})}; invoke(t210618, NM(193), SITE(132686), t210619, uint32_t(1)); }); }), get(get(K2_88505, NM(207), SITE(132687)), NM(104), SITE(132688)), Value(0.2)}; invoke(t210616, NM(480), SITE(132689), t210617, uint32_t(3)); }); })}; invoke(t210614, NM(479), SITE(132690), t210615, uint32_t(1)); }); }), Value(false)}; invoke(t210612, NM(487), SITE(132691), t210613, uint32_t(3)); }); });
(void)({ const Value t210620 = P15_88516; ({ const Value t210621[] = {listed({listed({listed({Value(3.7), Value(1.3)}), listed({Value(3.7), Value(3.3)})})}), ({ const Value t210622 = K2_88505; ({ const Value t210623[] = {get(K2_88505, NM(49), SITE(132692)), Value(0.5)}; invoke(t210622, NM(479), SITE(132693), t210623, uint32_t(2)); }); }), Value(1.0)}; invoke(t210620, NM(210), SITE(132694), t210621, uint32_t(3)); }); });
(void)({ const Value t210624 = c2_88508; invoke(t210624, NM(40), SITE(132695), nullptr, uint32_t(0)); });
return undefined;
}
// harbour 112019
Value w14766(const Call& c) { Globals& G = *now_; (void)c;     Value X_89420 = c[0]; Value z_89421 = c[1]; Value base11_89422 = c[2]; Value k_89423 = c[3]; Value sd_89424 = c[4]; Value w_89425 = c[5]; Value land3_89426 = c[6]; 
(void)({ const Value t213355 = land3_89426; ({ const Value t213356[] = {X_89420, Value(1000000000.0), Value(0.0)}; invoke(t213355, NM(569), SITE(134442), t213356, uint32_t(3)); }); });
Value shore6_89427 = ({ const Value t213357[] = {land3_89426, X_89420, Value((num(({ const Value t213358[] = {sd_89424, X_89420}; call(G.SHORE_3202, undefined, t213358, uint32_t(2)); })) - 8.0)), Value(0.0)}; call(G.ends2_3521, undefined, t213357, uint32_t(4)); }); Value n3_89428 = ({ const Value t213359[] = {sd_89424, k_89423, X_89420, z_89421}; call(G.roll4_3519, undefined, t213359, uint32_t(4)); });
if (less(z_89421, shore6_89427, 0)) {
return ({ Value t213364 = ({ const Value t213360[] = {Value((num(base11_89422) - 0.6)), ({ const Value t213361[] = {Value(Jmax(2.2, (num(base11_89422) - 3.0))), Value(1.0), ({ const Value t213362[] = {z_89421, Value(58.0), shore6_89427}; call(G.ease_267, undefined, t213362, uint32_t(3)); })}; call(G.mix3_265, undefined, t213361, uint32_t(3)); }), ({ const Value t213363[] = {z_89421, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t213363, uint32_t(3)); })}; call(G.mix3_265, undefined, t213360, uint32_t(3)); }); add(t213364, Value((0.2 * num(n3_89428)))); });
}
return Value(((less(z_89421, Value(2600.0), 1) && less(({ const Value t213365[] = {sd_89424, add(k_89423, Value(200.0)), Value((num(X_89420) / ((num(z_89421) * 0.3) + 700.0)))}; call(G.noise_269, undefined, t213365, uint32_t(3)); }), Value((-0.3)), 1)) ? (2.6 + (0.0004 * num(z_89421))) : (-8.0)));
}
// function 113142
Value w14825(const Call& c) { (void)c;   const Value K2_89838 = c.fn->held_()[0]; const Value i_89839 = c.fn->held_()[1];  Value X_89851 = c[0]; 
return ({ const Value t214708 = get(K2_89838, NM(104), SITE(135148)); ({ const Value t214709[] = {X_89851, Value((num(get(i_89839, NM(522), SITE(135149))) - 2.0))}; invoke(t214708, NM(81), SITE(135150), t214709, uint32_t(2)); }); });
}
// glassboats 113204
Value w14830(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89902 = c[0]; Value i_89903 = c[1]; Value T6_89904 = c[2]; 
Value P15_89905 = ({ const Value t214835[] = {K2_89902, ({ const Value t214836 = K2_89902; ({ const Value t214837[] = {get(i_89903, NM(103), SITE(135220)), Value(90.0)}; invoke(t214836, NM(523), SITE(135221), t214837, uint32_t(2)); }); }), ({ const Value t214838 = K2_89902; ({ const Value t214839[] = {({ const Value t214840 = get(K2_89902, NM(104), SITE(135222)); ({ const Value t214841[] = {get(i_89903, NM(103), SITE(135223)), Value(90.0)}; invoke(t214840, NM(81), SITE(135224), t214841, uint32_t(2)); }); }), Value(90.0)}; invoke(t214838, NM(524), SITE(135225), t214839, uint32_t(2)); }); }), Value(({ Value t214842 = get(K2_89902, NM(116), SITE(135226)); (num(t214842) / num(add(Value(90.0), get(K2_89902, NM(517), SITE(135227))))); })), get(T6_89904, NM(49), SITE(135228))}; call(G.pen5_3198, undefined, t214835, uint32_t(5)); }); const Value t214843 = T6_89904; needObject(t214843); Value mat5_89906 = get(t214843, NM(484), SITE(135229)); Value r4_89907 = get(t214843, NM(61), SITE(135230));
(void)({ const Value t214844[] = {K2_89902, P15_89905, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t214845[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89906, undefined, t214845, uint32_t(1)); }), ({ const Value t214846[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_89906, undefined, t214846, uint32_t(1)); }), Value(double(i32(num(get(i_89903, NM(516), SITE(135231)))) & i32(1023.0)))}; call(G.cabin_3547, undefined, t214844, uint32_t(9)); });
(void)({ const Value t214847 = P15_89905; ({ const Value t214848[] = {TX(13475), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t214849[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_89906, undefined, t214849, uint32_t(1)); })}; invoke(t214847, NM(39), SITE(135232), t214848, uint32_t(5)); }); });
for (Walk t214850(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t214850.next();) { Value x_89908 = t214850.now();
(void)({ double t214853 = (13.0 + (5.0 * num(({ const Value t214851[] = {add(x_89908, Value(40.0))}; call(r4_89907, undefined, t214851, uint32_t(1)); })))); double t214854 = double(i32(num(add(get(i_89903, NM(516), SITE(135233)), x_89908))) & i32(1023.0)); Value t214855 = ({ const Value t214852[] = {(truthy(double(i32(num(x_89908)) & i32(4.0))) ? G.OAK_3505 : G.LEAF2_3504)}; call(mat5_89906, undefined, t214852, uint32_t(1)); }); f3305(K2_89902, P15_89905, x_89908, Value(t214853), Value(t214854), t214855, (truthy(double(i32(num(x_89908)) & i32(4.0))) ? TX(2243) : TX(2249))); });
}
{ double e_89909 = 0.0;
for (; (e_89909 < 2.0); (e_89909 = (e_89909 + 1.0))) {
{
double z_89910 = (70.0 - (e_89909 * 6.0)); const Value t214861 = listOf(({ const Value t214857[] = {({ Value t214860 = ({ Value t214859 = get(K2_89902, NM(507), SITE(135234)); add(t214859, Value((num(({ const Value t214858[] = {Value(e_89909)}; call(r4_89907, undefined, t214858, uint32_t(1)); })) * 80.0))); }); add(t214860, Value((e_89909 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_3477, undefined, t214857, uint32_t(3)); })); Value u_89911 = element(t214861, 0.0); Value dir_89912 = element(t214861, 1.0); Value X_89913 = ({ Value t214862 = add(get(i_89903, NM(103), SITE(135235)), u_89911); add(t214862, Value((e_89909 * 6.0))); }); Value Q6_89914 = ({ const Value t214863[] = {K2_89902, ({ const Value t214864 = K2_89902; ({ const Value t214865[] = {X_89913, Value(z_89910)}; invoke(t214864, NM(523), SITE(135236), t214865, uint32_t(2)); }); }), ({ const Value t214866 = K2_89902; ({ const Value t214867[] = {({ const Value t214868[] = {K2_89902, X_89913}; call(G.levOf_3537, undefined, t214868, uint32_t(2)); }), Value(z_89910)}; invoke(t214866, NM(524), SITE(135237), t214867, uint32_t(2)); }); }), Value(({ Value t214869 = get(K2_89902, NM(116), SITE(135238)); (num(t214869) / num(add(Value(z_89910), get(K2_89902, NM(517), SITE(135239))))); })), get(T6_89904, NM(49), SITE(135240)), dir_89912}; call(G.pen5_3198, undefined, t214863, uint32_t(6)); }); Value q2_89915 = ({ const Value t214870[] = {({ Value t214871 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t214871, e_89909); })}; call(mat5_89906, undefined, t214870, uint32_t(1)); });
(void)({ const Value t214872 = Q6_89914; ({ const Value t214873[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t214874[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89906, undefined, t214874, uint32_t(1)); })}; invoke(t214872, NM(722), SITE(135241), t214873, uint32_t(2)); }); });
(void)({ const Value t214875 = Q6_89914; ({ const Value t214876[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_89915, Value(false)}; invoke(t214875, NM(488), SITE(135242), t214876, uint32_t(6)); }); });
{ double k_89916 = 0.0;
for (; (k_89916 < 7.0); (k_89916 = (k_89916 + 1.0))) {
(void)({ const Value t214878[] = {K2_89902, Q6_89914, Value(((-5.6) + (k_89916 * 1.7))), Value(0.95), ({ const Value t214879[] = {({ Value t214881 = G.SHADE_3441; element(t214881, Jmod(num(({ double t214880 = k_89916; add(Value(t214880), get(i_89903, NM(516), SITE(135243))); })), 6.0)); })}; call(mat5_89906, undefined, t214879, uint32_t(1)); }), ({ const Value t214882[] = {({ Value t214883 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t214883, Jmod(k_89916, 3.0)); })}; call(mat5_89906, undefined, t214882, uint32_t(1)); })}; call(G.body_3518, undefined, t214878, uint32_t(6)); });
} }
(void)({ const Value t214884 = Q6_89914; ({ const Value t214885[] = {({ const Value t214886[] = {Q6_89914, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3548, undefined, t214886, uint32_t(6)); }), ({ const Value t214887[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89906, undefined, t214887, uint32_t(1)); }), Value(1.4)}; invoke(t214884, NM(210), SITE(135244), t214885, uint32_t(3)); }); });
(void)({ const Value t214888 = Q6_89914; ({ const Value t214889[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_89915}; invoke(t214888, NM(487), SITE(135245), t214889, uint32_t(2)); }); });
(void)({ const Value t214890 = Q6_89914; ({ const Value t214891[] = {listed({({ const Value t214892 = global(NM(122), SITE(135246)); ({ const Value t214893[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w14831, "", 2, {}, 2))}; invoke(t214892, NM(123), SITE(135247), t214893, uint32_t(2)); }); })}), ({ const Value t214894[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_89906, undefined, t214894, uint32_t(1)); }), Value(1.0)}; invoke(t214890, NM(210), SITE(135248), t214891, uint32_t(3)); }); });
(void)({ const Value t214895[] = {K2_89902, Q6_89914, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM19_3501, Value(1.0), Value(2.0)}; call(G.lampRow_3258, undefined, t214895, uint32_t(6)); });
}
} }
return undefined;
}
// function 113284
Value w14848(const Call& c) { (void)c;     Value x_89985 = c[0]; 
return listed({x_89985, Value((f14840(x_89985) + 6.0))});
}
// afloat3 113741
Value w14890(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90292 = c[0]; Value T6_90293 = c[1]; Value X_90294 = c[2]; Value z_90295 = c[3]; Value t216173 = c[4]; if (t216173.undef()) t216173 = Value(1.0); Value dir_90296 = t216173; 
(void)({ const double t216174 = 0.9; set(get(K2_90292, NM(186), SITE(135927)), NM(290), Value(t216174), SITE(135928)); t216174; });
return ({ const Value t216175[] = {K2_90292, ({ const Value t216176 = K2_90292; ({ const Value t216177[] = {X_90294, z_90295}; invoke(t216176, NM(523), SITE(135929), t216177, uint32_t(2)); }); }), ({ const Value t216178 = K2_90292; ({ const Value t216179[] = {({ const Value t216180[] = {K2_90292, X_90294}; call(G.levOf_3537, undefined, t216180, uint32_t(2)); }), z_90295}; invoke(t216178, NM(524), SITE(135930), t216179, uint32_t(2)); }); }), Value(({ Value t216181 = get(K2_90292, NM(116), SITE(135931)); (num(t216181) / num(add(z_90295, get(K2_90292, NM(517), SITE(135932))))); })), get(T6_90293, NM(190), SITE(135933)), dir_90296}; call(G.pen5_3198, undefined, t216175, uint32_t(6)); });
}
// function 114217
Value w14938(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_90579 = c.fn->held_()[0];  Value i_90581 = c[0]; Value X_90582 = c[1]; Value m3_90583 = c[2]; 
double b_90584 = std::floor(({ Value t216930 = add(X_90582, Value(18.0)); (num(t216930) / G.BLOCK_3563); })); Value kind3_90585 = ({ const Value t216931[] = {get(get(K2_90579, NM(515), SITE(136353)), NM(516), SITE(136354)), Value(b_90584)}; call(G.kindOf6_3565, undefined, t216931, uint32_t(2)); });
if (((((!truthy(({ const Value t216932[] = {K2_90579, add(X_90582, Value(18.0))}; call(G.isCity_3567, undefined, t216932, uint32_t(2)); })) || !truthy(({ const Value t216933[] = {K2_90579, add(X_90582, Value(18.0)), Value(130.0)}; call(G.inTown_3566, undefined, t216933, uint32_t(3)); }))) || equal(kind3_90585, TX(13492))) || ({ Value t216934 = f14939(1.0, K2_90579, i_90581); less(t216934, Value((equal(kind3_90585, TX(32)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t216935[] = {K2_90579, add(X_90582, Value(18.0)), Value(10.0)}; call(G.free_3569, undefined, t216935, uint32_t(3)); })))) {
return undefined;
}
double w_90587 = (17.0 + (10.0 * num(f14939(2.0, K2_90579, i_90581))));
(void)({ const double t216936 = 0.9; set(get(K2_90579, NM(186), SITE(136355)), NM(290), Value(t216936), SITE(136356)); t216936; });
(void)({ Value t216949 = ({ const Value t216937[] = {K2_90579, ({ const Value t216938 = K2_90579; ({ const Value t216939[] = {add(X_90582, Value((4.0 * num(f14939(3.0, K2_90579, i_90581))))), Value(88.0)}; invoke(t216938, NM(523), SITE(136357), t216939, uint32_t(2)); }); }), add(({ const Value t216940 = K2_90579; ({ const Value t216941[] = {({ const Value t216942 = get(K2_90579, NM(104), SITE(136358)); ({ const Value t216943[] = {add(X_90582, Value(18.0)), Value(88.0)}; invoke(t216942, NM(81), SITE(136359), t216943, uint32_t(2)); }); }), Value(88.0)}; invoke(t216940, NM(524), SITE(136360), t216941, uint32_t(2)); }); }), Value(1.0)), m3_90583, ({ const Value t216944 = K2_90579; ({ const Value t216945[] = {({ const Value t216946 = K2_90579; ({ const Value t216947[] = {get(K2_90579, NM(49), SITE(136361)), get(get(K2_90579, NM(207), SITE(136362)), NM(506), SITE(136363)), Value(0.12)}; invoke(t216946, NM(480), SITE(136364), t216947, uint32_t(3)); }); }), Value(0.6)}; invoke(t216944, NM(479), SITE(136365), t216945, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t216937, uint32_t(5)); }); double t216950 = double(i32(num(i_90581)) & i32(4095.0)); f3381(K2_90579, t216949, t216950, w_90587, (8.0 + double(i32(({ double t216948 = Jpow(num(f14939(4.0, K2_90579, i_90581)), 1.3); (t216948 * (equal(kind3_90585, TX(32)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// function 114360
Value w14956(const Call& c) { (void)c;   const double a2_90651 = num(c.fn->held_()[0]);  Value __90657 = c[0]; Value e_90658 = c[1]; 
return listed({listed({Value(((a2_90651 + 6.5) + (num(e_90658) * 6.5))), Value(4.0)}), listed({Value(((a2_90651 + 6.5) + (num(e_90658) * 6.5))), Value(31.0)})});
}
// function 115043
Value w15010(const Call& c) { (void)c;     Value e_90750 = c[0]; 
return Value(less(get(e_90750, NM(65), SITE(136559)), Value(0.1), 1));
}
// r4 115993
Value f15091(double i_91056, Value sd_91050) { Globals& G = *now_; 
return ({ const Value t217755[] = {sd_91050, Value(1.0), Value(i_91056)}; call(G.hash_268, undefined, t217755, uint32_t(3)); });
}
// W9 116081
double f15106(double u_91133, Value w_91126) { 
return (num(w_91126) * ((0.34 + (0.16 * Jpow(((2.0 * u_91133) - 1.0), 2.0))) + ((0.5 * Jpow(Jmax(0.0, (std::fabs(((2.0 * u_91133) - 1.0)) - 0.62)), 1.4)) * 2.0)));
}
// clock 116587
Value w15164(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91469 = c[0]; Value w_91470 = c[1]; Value h4_91471 = c[2]; 
(void)({ const Value t218611 = B14_91469; ({ const Value t218612[] = {Value((-1.5)), Value(0.0), Value(3.0), h4_91471, listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t218611, NM(488), SITE(137261), t218612, uint32_t(5)); }); });
(void)({ const Value t218613 = B14_91469; ({ const Value t218614[] = {Value((-1.7)), Value(0.0), Value(3.4), Value(1.0), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218613, NM(488), SITE(137262), t218614, uint32_t(5)); }); });
(void)({ const Value t218615 = B14_91469; ({ const Value t218616[] = {Value((-1.8)), h4_91471, Value(3.6), Value(0.5), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t218615, NM(488), SITE(137263), t218616, uint32_t(5)); }); });
(void)({ const Value t218617[] = {B14_91469, listed({listed({Value((-1.9)), add(h4_91471, Value(0.5))}), listed({Value(0.0), add(h4_91471, Value(5.0))}), listed({Value(1.9), add(h4_91471, Value(0.5))})}), element(G.ROOFS4_3679, 0.0)}; call(G.tiles2_3677, undefined, t218617, uint32_t(3)); });
(void)({ const Value t218618 = B14_91469; ({ const Value t218619[] = {listed({listed({Value(0.0), add(h4_91471, Value(5.0))}), listed({Value(0.0), add(h4_91471, Value(6.4))})}), listed({Value(210.0), Value(180.0), Value(90.0)}), Value(0.1)}; invoke(t218618, NM(49), SITE(137264), t218619, uint32_t(3)); }); });
(void)({ const Value t218620 = B14_91469; ({ const Value t218621[] = {Value(0.0), add(h4_91471, Value(6.4)), Value(0.2), listed({Value(226.0), Value(190.0), Value(96.0)})}; invoke(t218620, NM(349), SITE(137265), t218621, uint32_t(4)); }); });
(void)({ const Value t218622 = B14_91469; ({ const Value t218623[] = {Value(0.0), Value((num(h4_91471) - 1.8)), Value(1.15), listed({Value(70.0), Value(60.0), Value(50.0)})}; invoke(t218622, NM(349), SITE(137266), t218623, uint32_t(4)); }); });
(void)({ const Value t218624 = B14_91469; ({ const Value t218625[] = {Value(0.0), Value((num(h4_91471) - 1.8)), Value(1.0), ({ const Value t218626 = B14_91469; ({ const Value t218627[] = {listed({Value(255.0), Value(246.0), Value(220.0)}), Value(1.0), Value(0.95)}; invoke(t218626, NM(220), SITE(137267), t218627, uint32_t(3)); }); })}; invoke(t218624, NM(349), SITE(137268), t218625, uint32_t(4)); }); });
{ double i_91472 = 0.0;
for (; (i_91472 < 12.0); (i_91472 = (i_91472 + 1.0))) {
{
double a2_91473 = ({ double t218629 = (i_91472 / 12.0); (t218629 * G.TAU48_3666); });
(void)({ const Value t218630 = B14_91469; ({ const Value t218631[] = {listed({listed({Value((std::cos(a2_91473) * 0.78)), Value(((num(h4_91471) - 1.8) + (std::sin(a2_91473) * 0.78)))}), listed({Value((std::cos(a2_91473) * 0.92)), Value(((num(h4_91471) - 1.8) + (std::sin(a2_91473) * 0.92)))})}), listed({Value(50.0), Value(46.0), Value(42.0)}), Value(0.07)}; invoke(t218630, NM(49), SITE(137269), t218631, uint32_t(3)); }); });
}
} }
{ double y_91474 = 2.4;
for (; ({ double t218633 = y_91474; (t218633 < (num(h4_91471) - 4.0)); }); (void)(y_91474 = (y_91474 + 3.0))) {
(void)({ const Value t218634[] = {B14_91469, Value((-0.45)), Value(y_91474), Value(0.9), Value(1.4), G.WARM21_3648, Value(1.0), Value(0.0)}; call(G.win2_3675, undefined, t218634, uint32_t(8)); });
} }
(void)({ const Value t218635 = B14_91469; ({ const Value t218636[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.6)}), listed({Value((-0.6)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(0.6), Value(2.2), Value(0.6), Value(1.6)}), listed({Value(0.6), Value(0.0)})}), listed({Value(84.0), Value(62.0), Value(46.0)}), Value(0.5)}; invoke(t218635, NM(487), SITE(137270), t218636, uint32_t(3)); }); });
return undefined;
}
// rock 120476
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92367 = c[0]; Value i_92368 = c[1]; Value B14_92369 = c[2]; Value T6_92370 = c[3]; Value P15_92371 = c[4]; Value mat5_92372 = c[5]; 
(void)(K2_92367 = ({ Obj* t220840 = object(2); copyInto(t220840, K2_92367); t220840->put(NM(207), ({ const Value t220841[] = {get(K2_92367, NM(207), SITE(138642)), Value(0.8)}; call(G.bright2_3826, undefined, t220841, uint32_t(2)); })); Value{t220840}; }));
const Value t220842 = K2_92367; needObject(t220842); Value L5_92373 = get(t220842, NM(207), SITE(138643)); Value c2_92374 = get(t220842, NM(186), SITE(138644)); Value sd_92375 = ({ const Value t220843 = get(i_92368, NM(516), SITE(138645)); truthy(t220843) ? t220843 : Value(1.0); }); Value ROCK4_92376 = listed({Value(92.0), Value(86.0), Value(84.0)});
{ double e_92377 = (-13.0);
for (; (e_92377 <= 13.0); (e_92377 = (e_92377 + 1.0))) {
{
double x_92378 = ({ double t220846 = (e_92377 * 1.45); (t220846 + (0.3 * num(({ const Value t220845[] = {sd_92375, Value(e_92377), Value(1.0)}; call(G.hash_268, undefined, t220845, uint32_t(3)); })))); }); double w_92379 = 1.5; double h4_92380 = ({ double t220848 = (6.4 + (2.4 * num(({ const Value t220847[] = {sd_92375, Value(e_92377)}; call(G.hash_268, undefined, t220847, uint32_t(2)); })))); (t220848 + (2.2 * (1.0 - (std::fabs(e_92377) / 14.0)))); }); double v_92381 = (0.82 + (0.3 * num(({ const Value t220849[] = {sd_92375, Value(e_92377), Value(2.0)}; call(G.hash_268, undefined, t220849, uint32_t(3)); }))));
(void)({ const Value t220850 = P15_92371; ({ const Value t220851[] = {listed({listed({Value((x_92378 - (w_92379 / 2.0))), Value(0.0)}), listed({Value((x_92378 - (w_92379 / 2.0))), Value((h4_92380 - 0.3))}), listed({Value((x_92378 - 0.2)), Value(h4_92380)}), listed({Value((x_92378 + (w_92379 / 2.0))), Value((h4_92380 - 0.24))}), listed({Value((x_92378 + (w_92379 / 2.0))), Value(0.0)})}), ({ const Value t220852[] = {({ const Value t220853 = ROCK4_92376; ({ const Value t220854[] = {Value(function(w15387, "", 1, {Value(v_92381)}, 2))}; invoke(t220853, NM(16), SITE(138646), t220854, uint32_t(1)); }); })}; call(mat5_92372, undefined, t220852, uint32_t(1)); })}; invoke(t220850, NM(487), SITE(138647), t220851, uint32_t(2)); }); });
(void)({ const Value t220855 = P15_92371; ({ const Value t220856[] = {listed({listed({listed({Value((x_92378 + 0.22)), Value(0.0)}), listed({Value((x_92378 + 0.22)), Value((h4_92380 - 0.1))})})}), null, Value(0.4)}; invoke(t220855, NM(210), SITE(138648), t220856, uint32_t(3)); }); });
}
} }
(void)({ const Value t220857[] = {K2_92367, P15_92371, Value((-17.0)), Value(17.0), Value(7.8), Value(0.55), sd_92375, mat5_92372, Value(40.0)}; call(G.leaves2_3832, undefined, t220857, uint32_t(9)); });
for (Walk t220858(listed({Value((-15.0)), Value((-11.4)), Value(11.6), Value(14.8)})); t220858.next();) { Value x_92383 = t220858.now();
(void)({ const Value t220859[] = {K2_92367, P15_92371, x_92383, Value(7.6), Value((2.0 + (3.0 * num(({ const Value t220860[] = {sd_92375, Value(double(i32(num(x_92383)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t220860, uint32_t(3)); }))))), add(add(sd_92375, Value(double(i32(num(x_92383)) | i32(0.0)))), Value(40.0)), mat5_92372}; call(G.vine_3833, undefined, t220859, uint32_t(7)); });
}
(void)({ const Value t220861 = P15_92371; ({ const Value t220862[] = {Value((-9.4)), Value(0.0), Value(19.2), Value(4.7), ({ const Value t220863[] = {listed({Value(70.0), Value(66.0), Value(66.0)})}; call(mat5_92372, undefined, t220863, uint32_t(1)); })}; invoke(t220861, NM(488), SITE(138649), t220862, uint32_t(5)); }); });
(void)({ const Value t220864 = P15_92371; ({ const Value t220865[] = {Value((-9.4)), Value(3.35), Value(19.2), Value(1.35), ({ const Value t220866[] = {listed({Value(54.0), Value(58.0), Value(62.0)})}; call(mat5_92372, undefined, t220866, uint32_t(1)); })}; invoke(t220864, NM(488), SITE(138650), t220865, uint32_t(5)); }); });
(void)({ const Value t220867 = T6_92370; ({ const Value t220868[] = {B14_92369}; invoke(t220867, NM(647), SITE(138651), t220868, uint32_t(1)); }); });
(void)({ const Value t220869 = P15_92371; ({ const Value t220870[] = {Value((-9.8)), Value(4.6), Value(20.0), Value(0.32), ({ const Value t220871[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92372, undefined, t220871, uint32_t(1)); })}; invoke(t220869, NM(488), SITE(138652), t220870, uint32_t(5)); }); });
(void)({ const Value t220876 = ({ const Value t220872 = K2_92367; ({ const Value t220873[] = {({ const Value t220874 = get(T6_92370, NM(1089), SITE(138653)); ({ const Value t220875[] = {Value(function(w15388, "", 1, {}, 2))}; invoke(t220874, NM(16), SITE(138654), t220875, uint32_t(1)); }); }), Value(0.85)}; invoke(t220872, NM(479), SITE(138655), t220873, uint32_t(2)); }); }); set(c2_92374, NM(27), t220876, SITE(138656)); t220876; });
(void)({ const Value t220877 = c2_92374; ({ const Value t220878[] = {({ const Value t220879 = P15_92371; ({ const Value t220880[] = {Value((-9.4))}; invoke(t220879, NM(481), SITE(138657), t220880, uint32_t(1)); }); }), ({ const Value t220881 = P15_92371; ({ const Value t220882[] = {Value(3.4)}; invoke(t220881, NM(485), SITE(138658), t220882, uint32_t(1)); }); }), Value((19.2 * num(get(P15_92371, NM(302), SITE(138659))))), Value(Jmax(1.2, (0.07 * num(get(P15_92371, NM(302), SITE(138660))))))}; invoke(t220877, NM(46), SITE(138661), t220878, uint32_t(4)); }); });
(void)({ const Value t220883[] = {K2_92367, ({ const Value t220884 = P15_92371; ({ const Value t220885[] = {Value(0.0)}; invoke(t220884, NM(481), SITE(138662), t220885, uint32_t(1)); }); }), ({ const Value t220886 = P15_92371; ({ const Value t220887[] = {Value(3.3)}; invoke(t220886, NM(485), SITE(138663), t220887, uint32_t(1)); }); }), Value((7.0 * num(get(P15_92371, NM(302), SITE(138664))))), get(T6_92370, NM(1089), SITE(138665)), Value(0.12)}; call(G.glow3_3199, undefined, t220883, uint32_t(6)); });
(void)({ const Value t220888[] = {K2_92367, P15_92371, ({ const Value t220889[] = {i_92368, get(G.NAMES8_3829, NM(566), SITE(138666))}; call(G.pickOf2_3828, undefined, t220889, uint32_t(2)); }), Value((-4.6)), Value(3.72), Value(0.82), ({ const Value t220890[] = {i_92368, listed({G.AMBER2_3821, G.ROSE2_3823, G.CYAN_3820}), Value(2.0)}; call(G.pickOf2_3828, undefined, t220890, uint32_t(3)); }), Value(1.0)}; call(G.neonText2_3201, undefined, t220888, uint32_t(8)); });
(void)({ const Value t220891[] = {K2_92367, P15_92371, TX(13651), Value(6.0), Value(3.8), Value(0.5), G.MINT_3822}; call(G.neonText2_3201, undefined, t220891, uint32_t(7)); });
(void)({ const Value t220892 = P15_92371; ({ const Value t220893[] = {listed({listed({listed({Value((-17.4)), Value(5.3)}), listed({Value((-9.9)), Value(5.3)})}), listed({listed({Value(10.3), Value(5.5)}), listed({Value(17.6), Value(5.5)})})}), ({ const Value t220894[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_92372, undefined, t220894, uint32_t(1)); }), Value((0.16 * num(get(P15_92371, NM(302), SITE(138667)))))}; invoke(t220892, NM(210), SITE(138668), t220893, uint32_t(3)); }); });
(void)({ const Value t220895 = P15_92371; ({ const Value t220896[] = {listed({listed({listed({Value((-17.4)), Value(4.8)}), listed({Value((-9.9)), Value(4.8)})})}), ({ const Value t220897[] = {listed({Value(120.0), Value(130.0), Value(136.0)})}; call(mat5_92372, undefined, t220897, uint32_t(1)); }), Value((0.1 * num(get(P15_92371, NM(302), SITE(138669)))))}; invoke(t220895, NM(210), SITE(138670), t220896, uint32_t(3)); }); });
{
double x_92385 = (-13.2);
{ double e_92386 = 0.0;
for (; (e_92386 < 3.0); (e_92386 = (e_92386 + 1.0))) {
{
Value u_92387 = ({ Value t220899 = get(K2_92367, NM(507), SITE(138671)); f379(t220899, 0.55, e_92386, Value(3.0), undefined); });
(void)({ const Value t220902 = ({ const Value t220900 = K2_92367; ({ const Value t220901[] = {listed({Value(206.0), Value(230.0), Value(236.0)}), Value((0.5 * (1.0 - num(u_92387))))}; invoke(t220900, NM(479), SITE(138672), t220901, uint32_t(2)); }); }); set(c2_92374, NM(27), t220902, SITE(138673)); t220902; });
(void)({ const Value t220903 = c2_92374; ({ const Value t220904[] = {({ const Value t220905 = P15_92371; ({ const Value t220906[] = {Value(((x_92385 - 0.1) + (e_92386 * 0.1)))}; invoke(t220905, NM(481), SITE(138674), t220906, uint32_t(1)); }); }), ({ const Value t220907 = P15_92371; ({ const Value t220908[] = {Value((4.0 - (3.4 * num(u_92387))))}; invoke(t220907, NM(485), SITE(138675), t220908, uint32_t(1)); }); }), Value(Jmax(1.0, (0.05 * num(get(P15_92371, NM(302), SITE(138676)))))), Value((0.7 * num(get(P15_92371, NM(302), SITE(138677)))))}; invoke(t220903, NM(46), SITE(138678), t220904, uint32_t(4)); }); });
}
} }
(void)({ const Value t220911 = ({ const Value t220909 = K2_92367; ({ const Value t220910[] = {listed({Value(196.0), Value(224.0), Value(232.0)}), Value(0.22)}; invoke(t220909, NM(479), SITE(138679), t220910, uint32_t(2)); }); }); set(c2_92374, NM(27), t220911, SITE(138680)); t220911; });
(void)({ const Value t220912 = c2_92374; ({ const Value t220913[] = {({ const Value t220914 = P15_92371; ({ const Value t220915[] = {Value((x_92385 - 0.22))}; invoke(t220914, NM(481), SITE(138681), t220915, uint32_t(1)); }); }), ({ const Value t220916 = P15_92371; ({ const Value t220917[] = {Value(4.1)}; invoke(t220916, NM(485), SITE(138682), t220917, uint32_t(1)); }); }), Value((0.44 * num(get(P15_92371, NM(302), SITE(138683))))), Value((3.5 * num(get(P15_92371, NM(302), SITE(138684)))))}; invoke(t220912, NM(46), SITE(138685), t220913, uint32_t(4)); }); });
(void)({ const Value t220918 = P15_92371; ({ const Value t220919[] = {Value((x_92385 - 1.3)), Value(0.0), Value(2.6), Value(0.6), ({ const Value t220920[] = {listed({Value(120.0), Value(114.0), Value(110.0)})}; call(mat5_92372, undefined, t220920, uint32_t(1)); })}; invoke(t220918, NM(488), SITE(138686), t220919, uint32_t(5)); }); });
(void)({ const Value t220921 = P15_92371; ({ const Value t220922[] = {Value((x_92385 - 1.15)), Value(0.5), Value(2.3), Value(0.1), ({ const Value t220923 = K2_92367; ({ const Value t220924[] = {({ const Value t220925 = K2_92367; ({ const Value t220926[] = {({ const Value t220927 = T6_92370; ({ const Value t220928[] = {listed({Value(70.0), Value(120.0), Value(130.0)})}; invoke(t220927, NM(892), SITE(138687), t220928, uint32_t(1)); }); }), listed({Value(150.0), Value(220.0), Value(220.0)}), Value((0.4 * num(get(L5_92373, NM(65), SITE(138688)))))}; invoke(t220925, NM(480), SITE(138689), t220926, uint32_t(3)); }); })}; invoke(t220923, NM(479), SITE(138690), t220924, uint32_t(1)); }); }), Value(false)}; invoke(t220921, NM(488), SITE(138691), t220922, uint32_t(6)); }); });
(void)({ const Value t220929[] = {K2_92367, P15_92371, Value((x_92385 - 2.4)), Value((x_92385 - 1.3)), Value(0.1), Value(0.6), sd_92375, mat5_92372, Value(5.0)}; call(G.leaves2_3832, undefined, t220929, uint32_t(9)); });
(void)({ const Value t220930[] = {K2_92367, P15_92371, Value((x_92385 + 1.4)), Value((x_92385 + 2.2)), Value(0.1), Value(0.5), add(sd_92375, Value(1.0)), mat5_92372, Value(4.0)}; call(G.leaves2_3832, undefined, t220930, uint32_t(9)); });
}
(void)({ const Value t220931 = P15_92371; ({ const Value t220932[] = {Value(11.4), Value(0.0), Value(3.4), Value(4.0), ({ const Value t220933[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(mat5_92372, undefined, t220933, uint32_t(1)); })}; invoke(t220931, NM(488), SITE(138692), t220932, uint32_t(5)); }); });
{ double e_92388 = 1.0;
for (; (e_92388 < 7.0); (e_92388 = (e_92388 + 1.0))) {
(void)({ const Value t220935 = P15_92371; ({ const Value t220936[] = {listed({listed({listed({Value(11.4), Value((e_92388 * 0.56))}), listed({Value(14.8), Value((e_92388 * 0.56))})})}), null, Value(0.6)}; invoke(t220935, NM(210), SITE(138693), t220936, uint32_t(3)); }); });
} }
(void)({ const Value t220937 = P15_92371; ({ const Value t220938[] = {Value(11.4), Value(4.0), Value(3.4), Value(0.3), ({ const Value t220939[] = {listed({Value(214.0), Value(176.0), Value(84.0)})}; call(mat5_92372, undefined, t220939, uint32_t(1)); })}; invoke(t220937, NM(488), SITE(138694), t220938, uint32_t(5)); }); });
(void)({ const Value t220940 = P15_92371; ({ const Value t220941[] = {TX(13652), Value(13.1), Value(4.5), Value(0.5), ({ const Value t220942 = K2_92367; ({ const Value t220943[] = {listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t220942, NM(479), SITE(138695), t220943, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t220940, NM(39), SITE(138696), t220941, uint32_t(7)); }); });
(void)({ const Value t220944[] = {K2_92367, P15_92371, listed({listed({Value((-9.0)), Value(4.78)}), listed({Value((-3.0)), Value(4.78)}), listed({Value(3.0), Value(4.78)}), listed({Value(9.0), Value(4.78)}), listed({Value(13.1), Value(5.2)}), listed({Value((-13.2)), Value(5.0)})}), G.WARM22_3818, Value(1.0), Value(1.8)}; call(G.lampRow_3258, undefined, t220944, uint32_t(6)); });
return undefined;
}
// higan 122128
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value d_93051 = c[0]; 
return ({ const Value t222541[] = {d_93051, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span4_3920, undefined, t222541, uint32_t(5)); });
}
// chochin 122327
Value w15551(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93247 = c[0]; Value P15_93248 = c[1]; Value x_93249 = c[2]; Value y_93250 = c[3]; Value w_93251 = c[4]; Value h4_93252 = c[5]; Value t_93253 = c[6]; Value t222891 = c[7]; if (t222891.undef()) t222891 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_93254 = t222891; Value t222892 = c[8]; if (t222892.undef()) t222892 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink2_93255 = t222892; Value t222893 = c[9]; if (t222893.undef()) t222893 = Value(1.0); Value on14_93256 = t222893; 
double n3_93257 = (num(({ const Value t222894[] = {K2_93247}; call(G.eve3_3928, undefined, t222894, uint32_t(1)); })) * num(on14_93256));
if ((n3_93257 > 0.02)) {
(void)({ const Value t222895[] = {K2_93247, ({ const Value t222896 = P15_93248; ({ const Value t222897[] = {x_93249}; invoke(t222896, NM(481), SITE(139826), t222897, uint32_t(1)); }); }), ({ const Value t222898 = P15_93248; ({ const Value t222899[] = {y_93250}; invoke(t222898, NM(485), SITE(139827), t222899, uint32_t(1)); }); }), Value(((Jmax(num(w_93251), num(h4_93252)) * 1.5) * num(get(P15_93248, NM(302), SITE(139828))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_93257))}; call(G.glow3_3199, undefined, t222895, uint32_t(6)); });
}
const Value t222900 = K2_93247; needObject(t222900); Value c2_93258 = get(t222900, NM(186), SITE(139829));
(void)({ const Value t222901 = c2_93258; invoke(t222901, NM(119), SITE(139830), nullptr, uint32_t(0)); });
(void)({ const Value t222902 = c2_93258; ({ const Value t222903[] = {({ const Value t222904 = P15_93248; ({ const Value t222905[] = {x_93249}; invoke(t222904, NM(481), SITE(139831), t222905, uint32_t(1)); }); }), ({ const Value t222906 = P15_93248; ({ const Value t222907[] = {y_93250}; invoke(t222906, NM(485), SITE(139832), t222907, uint32_t(1)); }); }), Value(({ double t222908 = (num(w_93251) / 2.0); (t222908 * num(get(P15_93248, NM(302), SITE(139833)))); })), Value(({ double t222909 = (num(h4_93252) / 2.0); (t222909 * num(get(P15_93248, NM(302), SITE(139834)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3907)}; invoke(t222902, NM(324), SITE(139835), t222903, uint32_t(7)); }); });
(void)({ const Value t222913 = ({ const Value t222910[] = {K2_93247, ({ const Value t222911 = K2_93247; ({ const Value t222912[] = {q2_93254, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_93257))}; invoke(t222911, NM(480), SITE(139836), t222912, uint32_t(3)); }); }), on14_93256}; call(G.lit6_3930, undefined, t222910, uint32_t(3)); }); set(c2_93258, NM(27), t222913, SITE(139837)); t222913; });
(void)({ const Value t222914 = c2_93258; invoke(t222914, NM(204), SITE(139838), nullptr, uint32_t(0)); });
if (((num(w_93251) * num(get(P15_93248, NM(302), SITE(139839)))) > 5.0)) {
{
(void)({ const Value t222916 = ({ const Value t222915[] = {K2_93247, Value(0.3)}; call(G.shade9_3936, undefined, t222915, uint32_t(2)); }); set(c2_93258, NM(289), t222916, SITE(139840)); t222916; });
(void)({ const Value t222917 = c2_93258; invoke(t222917, NM(291), SITE(139841), nullptr, uint32_t(0)); });
}
}
if (((num(h4_93252) * num(get(P15_93248, NM(302), SITE(139842)))) > 12.0)) {
(void)({ const Value t222918 = P15_93248; ({ const Value t222919[] = {({ const Value t222920 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t222921[] = {Value(function(w15552, "", 1, {x_93249, w_93251, y_93250, h4_93252}, 2))}; invoke(t222920, NM(16), SITE(139843), t222921, uint32_t(1)); }); }), ({ const Value t222922[] = {K2_93247, Value(0.16)}; call(G.shade9_3936, undefined, t222922, uint32_t(2)); }), Value(0.6)}; invoke(t222918, NM(210), SITE(139844), t222919, uint32_t(3)); }); });
}
for (Walk t222923(listed({Value((-1.0)), Value(1.0)})); t222923.next();) { Value d_93260 = t222923.now();
(void)({ const Value t222924 = P15_93248; ({ const Value t222925[] = {Value((num(x_93249) - (num(w_93251) * 0.3))), Value(({ Value t222926 = add(y_93250, Value(((num(d_93260) * num(h4_93252)) * 0.48))); (num(t222926) - (num(h4_93252) * 0.04)); })), Value((num(w_93251) * 0.6)), Value((num(h4_93252) * 0.08)), ({ const Value t222928 = ({ const Value t222927[] = {K2_93247}; call(G.near6_3195, undefined, t222927, uint32_t(1)); }); ({ const Value t222929[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t222928, undefined, t222929, uint32_t(1)); }); }), Value(false)}; invoke(t222924, NM(488), SITE(139845), t222925, uint32_t(6)); }); });
}
if (truthy(t_93253)) {
(void)({ const Value t222930[] = {K2_93247, P15_93248, t_93253, x_93249, add(add(y_93250, Value(((num(lengthOf(({ Arr* t222931 = array(1); spread(t222931, t_93253); Value{t222931}; }), SITE(139846))) * num(h4_93252)) * 0.13))), Value(0.02)), Value((num(h4_93252) * 0.24)), ({ const Value t222932 = K2_93247; ({ const Value t222933[] = {ink2_93255, Value(0.92)}; invoke(t222932, NM(479), SITE(139847), t222933, uint32_t(2)); }); })}; call(G.down2_3927, undefined, t222930, uint32_t(7)); });
}
return undefined;
}
// nightTex 123120
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93593 = c[0]; Value px3_93594 = c[1]; Value a2_93595 = c[2]; Value b_93596 = c[3]; Value d_93597 = c[4]; 
double key7_93598 = ({ Value t223486 = add(Value(({ double t223485 = ({ double t223484 = (num(px3_93594) * 1000.0); (t223484 + (num(a2_93595) * 100.0)); }); (t223485 + (num(b_93596) * 10.0)); })), d_93597); (num(t223486) * (equal(get(get(K2_93593, NM(186), SITE(140083)), NM(537), SITE(140084)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93599 = ({ const Value t223487 = G.NIGHT2_3995; ({ const Value t223488[] = {Value(key7_93598)}; invoke(t223487, NM(75), SITE(140085), t223488, uint32_t(1)); }); });
if (({ Value t223489 = t_93599; !equal(t223489, ({ 0.0; undefined; })); })) {
return t_93599;
}
Value o_93600 = ({ const Value t223490[] = {Value((16.0 * num(px3_93594))), Value((32.0 * num(px3_93594)))}; call(G.can3_3992, undefined, t223490, uint32_t(2)); }); Value g_93601 = ({ Value t223492; t223492 = ({ const Value t223493 = o_93600; if (t223493.none()) goto L223491; const Value t223494 = get(t223493, NM(43), SITE(140086)); if (t223494.none()) goto L223491; ({ const Value t223495[] = {TX(20)}; call(t223494, t223493, t223495, uint32_t(1)); }); }); L223491: t223492; });
if ((!truthy(g_93601) || !truthy(get(get(K2_93593, NM(186), SITE(140087)), NM(3263), SITE(140088))))) {
return null;
}

{ double e_93606 = 0.0;
for (; (e_93606 < 32.0); (e_93606 = (e_93606 + 1.0))) {
{ double k_93607 = 0.0;
for (; (k_93607 < 16.0); (k_93607 = (k_93607 + 1.0))) {
{
Value v_93608 = ({ double t223498 = e_93606; f15611(t223498, k_93607, 1.0); }); Value al_93609 = (less(v_93608, Value(0.3), 0) ? a2_93595 : (less(v_93608, Value(0.62), 0) ? b_93596 : (less(v_93608, Value(0.74), 0) ? d_93597 : Value(0.0)))); Value u_93610 = ({ double t223499 = e_93606; f15611(t223499, k_93607, 3.0); }); Value col_93611 = (less(v_93608, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93610)))), Value(110.0)}) : (less(u_93610, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93610, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93612 = ((less(v_93608, Value(0.3), 3) && less(v_93608, Value(0.62), 0)) && less(f15611(e_93606, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t223503 = (truthy(al_93609) ? glue({TX(218), ({ const Value t223500 = col_93611; ({ const Value t223501[] = {Value(function(w15612, "", 1, {}, 2))}; invoke(t223500, NM(16), SITE(140089), t223501, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t223502 = e_93606; f15611(t223502, k_93607, 4.0); })))) * num(al_93609)) / 6.0)), TX(22)}) : TX(13673)); set(g_93601, NM(27), t223503, SITE(140090)); t223503; });
(void)({ const Value t223504 = g_93601; ({ const Value t223505[] = {Value(({ double t223506 = (k_93607 * num(px3_93594)); (t223506 + (row9_93612 ? 0.0 : (num(px3_93594) * 0.14))); })), Value(({ double t223507 = (e_93606 * num(px3_93594)); (t223507 + (num(px3_93594) * 0.24)); })), (row9_93612 ? px3_93594 : Value((num(px3_93594) * 0.72))), Value((num(px3_93594) * 0.56))}; invoke(t223504, NM(46), SITE(140091), t223505, uint32_t(4)); }); });
}
} }
} }
(void)(t_93599 = ({ const Value t223508 = get(K2_93593, NM(186), SITE(140092)); ({ const Value t223509[] = {o_93600, TX(12329)}; invoke(t223508, NM(3263), SITE(140093), t223509, uint32_t(2)); }); }));
(void)({ const Value t223510 = G.NIGHT2_3995; ({ const Value t223511[] = {Value(key7_93598), t_93599}; invoke(t223510, NM(76), SITE(140094), t223511, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3995, NM(111), SITE(140095)), Value(70.0), 1)) {
(void)({ const Value t223512 = G.NIGHT2_3995; ({ const Value t223513[] = {get(({ const Value t223515 = ({ const Value t223514 = G.NIGHT2_3995; invoke(t223514, NM(112), SITE(140096), nullptr, uint32_t(0)); }); invoke(t223515, NM(113), SITE(140097), nullptr, uint32_t(0)); }), NM(114), SITE(140098))}; invoke(t223512, NM(115), SITE(140099), t223513, uint32_t(1)); }); });
}
return t_93599;
}
// P28 126371
Value w15768(const Call& c) { (void)c;     Value o_94651 = c[0]; 
for (Keys t226135(o_94651); t226135.next();) { Value k_94652 = t226135.now();
if ((((((((equal(k_94652, TX(74)) || equal(k_94652, TX(979))) || equal(k_94652, TX(249))) || equal(k_94652, TX(778))) || equal(k_94652, TX(11875))) || equal(k_94652, TX(295))) && equal(Value(kindOf(element(o_94651, k_94652))), TX(495))) && !equal(Value(kindOf(globalOr(NM(274)))), TX(0)))) {
{
(void)({ const Value t226137 = o_94651; Value t226136 = get(t226137, NM(1076), SITE(141422)); if (!truthy(t226136)) { t226136 = get(o_94651, NM(140), SITE(141424)); set(t226137, NM(1076), t226136, SITE(141423)); } t226136; });
(void)({ const Value t226139 = ({ const Value t226138[] = {element(o_94651, k_94652)}; construct(global(NM(274), SITE(141425)), t226138, uint32_t(1)); }); put(o_94651, k_94652, t226139); t226139; });
}
}
}
return o_94651;
}
// hex7 126404
Value w15775(const Call& c) { (void)c;     Value q2_94670 = c[0]; 
return add(TX(1791), ({ const Value t226171 = ({ const Value t226169 = q2_94670; ({ const Value t226170[] = {Value(function(w15776, "", 1, {}, 2))}; invoke(t226169, NM(16), SITE(141453), t226170, uint32_t(1)); }); }); ({ const Value t226172[] = {TX(2)}; invoke(t226171, NM(17), SITE(141454), t226172, uint32_t(1)); }); }));
}
// function 126625
Value w15807(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94829 = c.fn->held_()[0]; const Value q2_94830 = c.fn->held_()[1]; const Value T6_94831 = c.fn->held_()[2];  Value X_94832 = c[0]; Value d_94833 = c[1]; Value u_94834 = c[2]; 
(void)({ const Value t226602 = K2_94829; ({ const Value t226603[] = {X_94832, get(q2_94830, NM(522), SITE(141680)), ({ Obj* t226604 = object(9); copyInto(t226604, ({ const Value t226605 = K2_94829; ({ const Value t226606[] = {get(q2_94830, NM(532), SITE(141681))}; invoke(t226605, NM(578), SITE(141682), t226606, uint32_t(1)); }); })); t226604->put(NM(152), Value(0.84)); t226604->put(NM(361), TX(638)); t226604->put(NM(784), ({ const Value t226607[] = {u_94834}; call(G.step3_4080, undefined, t226607, uint32_t(1)); })); t226604->put(NM(370), d_94833); t226604->put(NM(283), TX(13744)); t226604->put(NM(297), Value(2.0)); t226604->put(NM(597), TX(13745)); t226604->put(NM(588), ({ Value t226608 = listed({TX(13746), TX(13747), TX(13748)}); element(t226608, double(i32(Jmod(num(get(q2_94830, NM(532), SITE(141683))), 3.0)) | i32(0.0))); })); Value{t226604}; })}; invoke(t226602, NM(579), SITE(141684), t226603, uint32_t(3)); }); });
Value P15_94835 = ({ const Value t226609[] = {K2_94829, ({ const Value t226610 = K2_94829; ({ const Value t226611[] = {X_94832, get(q2_94830, NM(522), SITE(141685))}; invoke(t226610, NM(523), SITE(141686), t226611, uint32_t(2)); }); }), ({ const Value t226612 = K2_94829; ({ const Value t226613[] = {({ const Value t226614 = get(K2_94829, NM(515), SITE(141687)); ({ const Value t226615[] = {X_94832}; invoke(t226614, NM(42), SITE(141688), t226615, uint32_t(1)); }); }), get(q2_94830, NM(522), SITE(141689))}; invoke(t226612, NM(524), SITE(141690), t226613, uint32_t(2)); }); }), get(T6_94831, NM(302), SITE(141691)), get(T6_94831, NM(190), SITE(141692)), d_94833}; call(G.pen6_3919, undefined, t226609, uint32_t(6)); }); Value f3_94836 = ({ const Value t226616[] = {K2_94829}; call(G.near6_3195, undefined, t226616, uint32_t(1)); });
(void)({ const Value t226617 = P15_94835; ({ const Value t226618[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t226619[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_94836, undefined, t226619, uint32_t(1)); })}; invoke(t226617, NM(488), SITE(141693), t226618, uint32_t(5)); }); });
(void)({ const Value t226620 = P15_94835; ({ const Value t226621[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t226622[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_94836, undefined, t226622, uint32_t(1)); }), Value(1.0)}; invoke(t226620, NM(210), SITE(141694), t226621, uint32_t(3)); }); });
(void)({ const Value t226623 = P15_94835; ({ const Value t226624[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t226625[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94836, undefined, t226625, uint32_t(1)); }), Value(false)}; invoke(t226623, NM(349), SITE(141695), t226624, uint32_t(5)); }); });
(void)({ const Value t226626 = P15_94835; ({ const Value t226627[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t226628[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_94836, undefined, t226628, uint32_t(1)); }), Value(false)}; invoke(t226626, NM(349), SITE(141696), t226627, uint32_t(5)); }); });
return undefined;
}
// crows 126780
Value w15819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94940 = c[0]; Value q2_94941 = c[1]; Value T6_94942 = c[2]; 
Value P15_94943 = ({ const Value t226959[] = {K2_94940, T6_94942}; call(G.at11_4075, undefined, t226959, uint32_t(2)); }); double n3_94944 = (3.0 + double(i32((num(({ const Value t226960 = T6_94942; ({ const Value t226961[] = {Value(1.0)}; invoke(t226960, NM(61), SITE(141883), t226961, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value f3_94945 = ({ const Value t226963 = ({ const Value t226962[] = {K2_94940}; call(G.near6_3195, undefined, t226962, uint32_t(1)); }); ({ const Value t226964[] = {listed({Value(38.0), Value(40.0), Value(48.0)})}; call(t226963, undefined, t226964, uint32_t(1)); }); });
{ double e_94946 = 0.0;
for (; (e_94946 < n3_94944); (e_94946 = (e_94946 + 1.0))) {
{
Value u_94947 = ({ double t226967 = (num(get(K2_94940, NM(507), SITE(141884))) * 0.13); add(Value(t226967), ({ const Value t226966[] = {get(q2_94941, NM(532), SITE(141885)), Value(e_94946)}; call(G.hash_268, undefined, t226966, uint32_t(2)); })); }); double hop2_94948 = (Jpow(Jmax(0.0, std::sin(((num(u_94947) * G.TAU54_3907) * 3.0))), 8.0) * 0.16);
(void)({ const Value t226968[] = {P15_94943, Value((((num(({ const Value t226969[] = {get(q2_94941, NM(532), SITE(141886)), Value(e_94946), Value(2.0)}; call(G.hash_268, undefined, t226969, uint32_t(3)); })) - 0.5) * 9.0) + (1.4 * std::sin(num(u_94947))))), Value((less(({ const Value t226970[] = {get(q2_94941, NM(532), SITE(141887)), Value(e_94946), Value(3.0)}; call(G.hash_268, undefined, t226970, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), f3_94945, Value(hop2_94948)}; call(G.crowBird_4090, undefined, t226968, uint32_t(5)); });
}
} }
return undefined;
}
// shovellers 127413
Value w15893(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95425 = c[0]; Value q2_95426 = c[1]; Value T6_95427 = c[2]; 
Value P15_95428 = ({ const Value t228386[] = {K2_95425, T6_95427}; call(G.at11_4075, undefined, t228386, uint32_t(2)); }); Value w_95429 = ({ const Value t228387 = K2_95425; ({ const Value t228388[] = {({ const Value t228389 = K2_95425; ({ const Value t228390[] = {({ const Value t228391 = get(K2_95425, NM(207), SITE(142705)); ({ const Value t228392[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t228391, NM(193), SITE(142706), t228392, uint32_t(1)); }); }), get(get(K2_95425, NM(207), SITE(142707)), NM(104), SITE(142708)), Value(0.1)}; invoke(t228389, NM(480), SITE(142709), t228390, uint32_t(3)); }); })}; invoke(t228387, NM(479), SITE(142710), t228388, uint32_t(1)); }); }); Value f3_95430 = ({ const Value t228393[] = {K2_95425}; call(G.near6_3195, undefined, t228393, uint32_t(1)); });
(void)({ const Value t228394 = P15_95428; ({ const Value t228395[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.8), Value(1.1), Value(2.8), Value(1.2)}), listed({Value(3.8), Value(1.1), Value(4.4), Value(0.0)})}), w_95429}; invoke(t228394, NM(722), SITE(142711), t228395, uint32_t(2)); }); });
{ double j_95431 = 0.0;
for (; (j_95431 < 2.0); (j_95431 = (j_95431 + 1.0))) {
{
(void)({ const Value t228397 = K2_95425; ({ const Value t228398[] = {({ Value t228399 = get(q2_95426, NM(103), SITE(142712)); add(t228399, Value((j_95431 * (-1.8)))); }), get(q2_95426, NM(522), SITE(142713)), ({ Obj* t228400 = object(6); copyInto(t228400, ({ const Value t228401 = K2_95425; ({ const Value t228402[] = {({ Value t228403 = get(q2_95426, NM(532), SITE(142714)); add(t228403, Value(j_95431)); })}; invoke(t228401, NM(578), SITE(142715), t228402, uint32_t(1)); }); })); t228400->put(NM(361), TX(1080)); t228400->put(NM(507), Value(({ double t228404 = (num(get(K2_95425, NM(507), SITE(142716))) * 0.5); (t228404 + (j_95431 * 1.6)); }))); t228400->put(NM(370), Value(1.0)); t228400->put(NM(297), Value(3.0)); t228400->put(NM(597), ({ Value t228405 = listed({TX(13750), TX(13812)}); element(t228405, j_95431); })); Value{t228400}; })}; invoke(t228397, NM(579), SITE(142717), t228398, uint32_t(3)); }); });
(void)({ const Value t228406 = P15_95428; ({ const Value t228407[] = {listed({listed({listed({Value(((j_95431 * (-1.8)) + 0.2)), Value(1.0)}), listed({Value(((j_95431 * (-1.8)) + 1.0)), Value(0.3)})})}), ({ const Value t228408[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95430, undefined, t228408, uint32_t(1)); }), Value(1.3)}; invoke(t228406, NM(210), SITE(142718), t228407, uint32_t(3)); }); });
(void)({ const Value t228409 = P15_95428; ({ const Value t228410[] = {Value(((j_95431 * (-1.8)) + 0.86)), Value(0.1), Value(0.4), Value(0.34), ({ const Value t228411[] = {listed({Value(226.0), Value(90.0), Value(44.0)})}; call(f3_95430, undefined, t228411, uint32_t(1)); })}; invoke(t228409, NM(488), SITE(142719), t228410, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 127889
Value w15935(const Call& c) { (void)c;   const Value a2_95590 = c.fn->held_()[0]; const Value b_95591 = c.fn->held_()[1]; const Value f3_95592 = c.fn->held_()[2];  Value e_95593 = c[0]; 
Value d_95594 = ({ const Value t228758 = ({ const Value t228757 = get(e_95593, NM(502), SITE(142920)); !t228757.none() ? t228757 : get(e_95593, NM(560), SITE(142921)); }); !t228758.none() ? t228758 : Value(0.0); });
return ({ const bool t228760 = (less(a2_95590, b_95591, 2) ? (less(d_95594, a2_95590, 3) && less(d_95594, b_95591, 2)) : (less(d_95594, a2_95590, 3) || less(d_95594, b_95591, 2))); !t228760 ? Value(t228760) : ({ const Value t228759[] = {e_95593}; call(f3_95592, undefined, t228759, uint32_t(1)); }); });
}
// function 129385
Value w16063(const Call& c) { (void)c; Value self = c.self;    Value n3_96152 = c[0]; Value s2_96153 = c[1]; 
Value Z7_96154 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_96155 = ({ Value t229768 = add(n3_96152, TX(67)); add(t229768, Value(Jround((num(s2_96153) / 100.0)))); });
if (({ Value t229769 = get(self, NM(3402), SITE(143618)); !equal(t229769, Value(Jround((num(s2_96153) / 100.0)))); })) {
{
(void)({ const double t229770 = Jround((num(s2_96153) / 100.0)); set(self, NM(3402), Value(t229770), SITE(143619)); t229770; });
(void)({ const Value t229771 = Value(object()); set(self, NM(3403), t229771, SITE(143620)); t229771; });
(void)({ const Value t229772 = self; ({ const Value t229773[] = {get(self, NM(256), SITE(143621)), Value(600.0), Value(300.0), made(SHAPE(2244), {s2_96153, Value(3.0), Value(1.0)}), Value(function(w16064, "", 1, {Z7_96154, self}, 2))}; invoke(t229772, NM(2041), SITE(143622), t229773, uint32_t(5)); }); });
}
}
(void)({ id_96155; undefined; });
return element(get(self, NM(3403), SITE(143623)), n3_96152);
}
// spread2 129956
Value w16094(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96241 = c[0]; Value p_96242 = c[1]; Value o_96243 = c[2]; Value step5_96244 = c[3]; Value f3_96245 = c[4]; 
if (truthy(get(p_96242, NM(1856), SITE(143733)))) {
{
Value a2_96247 = ({ const Value t229886 = get(sc_96241, NM(174), SITE(143734)); ({ const Value t229887[] = {Value((num(get(p_96242, NM(1857), SITE(143735))) - num(step5_96244))), o_96243, Value(0.0), Value(0.0)}; invoke(t229886, NM(1059), SITE(143736), t229887, uint32_t(4)); }); }); Value x_96248 = element(a2_96247, 0.0); Value z_96249 = element(a2_96247, 2.0); Value b2_96250 = ({ const Value t229888 = get(sc_96241, NM(174), SITE(143737)); ({ const Value t229889[] = {add(get(p_96242, NM(1857), SITE(143738)), step5_96244), o_96243, Value(0.0), Value(0.0)}; invoke(t229888, NM(1059), SITE(143739), t229889, uint32_t(4)); }); });
return Value(Jmax(0.2, ({ double t229891 = ({ double t229890 = (num(element(b2_96250, 0.0)) - num(x_96248)); Jhypot(t229890, (num(element(b2_96250, 2.0)) - num(z_96249))); }); (t229891 / (2.0 * num(step5_96244))); })));
}
}
Value b_96246 = ({ const Value t229892[] = {p_96242, o_96243}; call(G.bow2_4175, undefined, t229892, uint32_t(2)); });
return Value(Jmax(0.2, ({ double t229896 = ({ Value t229895 = ({ Value t229893 = element(f3_96245, 0.0); add(t229893, Value((num(element(f3_96245, 2.0)) * num(b_96246)))); }); Jhypot(num(t229895), num(({ Value t229894 = element(f3_96245, 1.0); add(t229894, Value((num(element(f3_96245, 3.0)) * num(b_96246)))); }))); }); (t229896 / (2.0 * num(step5_96244))); })));
}
// mul2 130894
Value w16120(const Call& c) { (void)c;     Value c2_96332 = c[0]; Value k_96333 = c[1]; 
return listed({Value((num(element(c2_96332, 0.0)) * num(k_96333))), Value((num(element(c2_96332, 1.0)) * num(k_96333))), Value((num(element(c2_96332, 2.0)) * num(k_96333)))});
}
// perch 133555
Value w16326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97706 = c[0]; Value w_97707 = c[1]; Value d_97708 = c[2]; Value rows6_97709 = c[3]; 
(void)({ const Value t232163 = self; ({ const Value t232164[] = {add(X_97706, Value((num(w_97707) / 2.0))), d_97708}; invoke(t232163, NM(81), SITE(144942), t232164, uint32_t(2)); }); });
Value bam_97710 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value brick2_97711 = listed({Value(150.0), Value(84.0), Value(62.0)});
{ double r4_97714 = 0.0;
for (; less(Value(r4_97714), rows6_97709, 0); (r4_97714 = (r4_97714 + 1.0))) {
{
double y2_97715 = (0.5 + (r4_97714 * 0.44)); Value e2_97716 = add(d_97708, Value((r4_97714 * 0.85)));
double n3_97717 = std::ceil((num(w_97707) / 2.4));
{ double i_97718 = 0.0;
for (; (i_97718 <= n3_97717); (i_97718 = (i_97718 + 1.0))) {
{
Value q2_97719 = add(X_97706, Value(((i_97718 * num(w_97707)) / n3_97717)));
if ((r4_97714 < 2.0)) {
{ double j_97720 = 0.0;
for (; (j_97720 < Jround((y2_97715 / 0.11))); (j_97720 = (j_97720 + 1.0))) {
(void)({ const Value t232168 = self; ({ const Value t232169[] = {Value(({ double t232170 = (num(q2_97719) - 0.14); (t232170 + (0.02 * double(i32(j_97720) & i32(1.0)))); })), ({ Value t232171 = add(q2_97719, Value(0.14)); add(t232171, Value((0.02 * double(i32(j_97720) & i32(1.0))))); }), Value((j_97720 * 0.11)), Value(((j_97720 * 0.11) + 0.1)), add(e2_97716, Value(0.02)), ({ const Value t232172[] = {brick2_97711, Value((0.84 + (0.3 * num(({ const Value t232173 = self; invoke(t232173, NM(61), SITE(144943), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232172, uint32_t(2)); })}; invoke(t232168, NM(568), SITE(144944), t232169, uint32_t(6)); }); });
} }
} else {
(void)({ const Value t232174 = self; ({ const Value t232175[] = {q2_97719, add(e2_97716, Value(0.1)), Value(0.0), Value((y2_97715 + 0.5)), Value(0.09), ({ const Value t232176[] = {bam_97710, Value((0.9 + (0.2 * num(({ const Value t232177 = self; invoke(t232177, NM(61), SITE(144945), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232176, uint32_t(2)); })}; invoke(t232174, NM(700), SITE(144946), t232175, uint32_t(6)); }); });
}
}
} }
{ double i_97721 = 0.0;
for (; (i_97721 < 3.0); (i_97721 = (i_97721 + 1.0))) {
{
Value a2_97722 = add(X_97706, Value(((num(w_97707) * i_97721) / 3.0))); Value b_97723 = ({ Value t232180 = add(X_97706, Value(((num(w_97707) * (i_97721 + 1.0)) / 3.0))); add(t232180, Value((0.25 * num(({ const Value t232179 = self; invoke(t232179, NM(61), SITE(144947), nullptr, uint32_t(0)); }))))); }); double g_97724 = (0.03 * (num(({ const Value t232181 = self; invoke(t232181, NM(61), SITE(144948), nullptr, uint32_t(0)); })) - 0.5));
(void)({ const Value t232182 = self; ({ const Value t232183[] = {listed({listed({a2_97722, Value((y2_97715 - 0.07)), e2_97716}), listed({b_97723, Value(((y2_97715 - 0.07) + g_97724)), e2_97716}), listed({b_97723, Value((y2_97715 + g_97724)), e2_97716}), listed({a2_97722, Value(y2_97715), e2_97716})}), ({ const Value t232184[] = {get(G.C2_4392, NM(53), SITE(144949)), Value((0.86 + (0.4 * num(({ const Value t232185 = self; invoke(t232185, NM(61), SITE(144950), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232184, uint32_t(2)); })}; invoke(t232182, NM(169), SITE(144951), t232183, uint32_t(2)); }); });
(void)({ const Value t232186 = self; ({ const Value t232187[] = {a2_97722, b_97723, e2_97716, add(e2_97716, Value(0.36)), Value(y2_97715), Value(y2_97715), ({ const Value t232188[] = {get(G.C2_4392, NM(53), SITE(144952)), Value((1.0 + (0.3 * num(({ const Value t232189 = self; invoke(t232189, NM(61), SITE(144953), nullptr, uint32_t(0)); })))))}; call(G.dim10_4391, undefined, t232188, uint32_t(2)); })}; invoke(t232186, NM(675), SITE(144954), t232187, uint32_t(7)); }); });
}
} }
(void)({ const Value t232190 = self; ({ const Value t232191[] = {add(X_97706, Value(0.2)), Value((num(add(X_97706, w_97707)) - 0.2)), add(e2_97716, Value(0.16)), Value(y2_97715)}; invoke(t232190, NM(3411), SITE(144955), t232191, uint32_t(4)); }); });
}
} }
double y_97712 = (0.5 + (num(rows6_97709) * 0.44)); Value e_97713 = add(d_97708, Value((num(rows6_97709) * 0.85)));
if (less(rows6_97709, Value(2.0), 1)) {
{
{ double i_97725 = 0.0;
for (; (i_97725 <= 3.0); (i_97725 = (i_97725 + 1.0))) {
(void)({ const Value t232193 = self; ({ const Value t232194[] = {add(X_97706, Value(((num(w_97707) * i_97725) / 3.0))), e_97713, Value(0.0), Value((y_97712 + 1.1)), Value(0.09), bam_97710}; invoke(t232193, NM(700), SITE(144956), t232194, uint32_t(6)); }); });
} }
(void)({ const Value t232195 = self; ({ const Value t232196[] = {X_97706, Value((y_97712 + 0.5)), e_97713, add(X_97706, w_97707), Value((y_97712 + 0.62)), e_97713, Value(0.07), bam_97710}; invoke(t232195, NM(146), SITE(144957), t232196, uint32_t(8)); }); });
(void)({ const Value t232197 = self; ({ const Value t232198[] = {X_97706, Value(0.4), e_97713, add(X_97706, Value((num(w_97707) * 0.33))), Value(y_97712), e_97713, Value(0.07), bam_97710}; invoke(t232197, NM(146), SITE(144958), t232198, uint32_t(8)); }); });
(void)({ const Value t232199 = self; ({ const Value t232200[] = {add(X_97706, Value((num(w_97707) * 0.66))), Value(y_97712), e_97713, add(X_97706, w_97707), Value(0.4), e_97713, Value(0.07), bam_97710}; invoke(t232199, NM(146), SITE(144959), t232200, uint32_t(8)); }); });
}
}
return undefined;
}
// function 133811
Value w16363(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97841 = c.fn->held_()[0];  Value X_97943 = c[0]; Value i_97944 = c[1]; Value h4_97945 = c[2]; 
double top3_97946 = ({ double t232569 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97943) * 0.9))))); (t232569 + (0.1 * num(({ const Value t232568[] = {Value(1.0)}; call(h4_97945, undefined, t232568, uint32_t(1)); })))); }); Value c2_97947 = ({ const Value t232570[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97945, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4391, undefined, t232570, uint32_t(2)); });
(void)f16347(X_97943, add(X_97943, Value(1.5)), 0.1, 0.5, 0.0, top3_97946, c2_97947, Value(1.0), K2_97841);
{ double y_97948 = 0.15;
for (; (y_97948 < (top3_97946 - 0.04)); (void)(y_97948 = (y_97948 + 0.16))) {
(void)({ const Value t232572 = K2_97841; ({ const Value t232573[] = {X_97943, add(X_97943, Value(1.5)), Value(y_97948), Value((y_97948 + 0.02)), Value(0.085), ({ const Value t232574[] = {c2_97947, Value(0.7)}; call(G.dim10_4391, undefined, t232574, uint32_t(2)); })}; invoke(t232572, NM(568), SITE(145101), t232573, uint32_t(6)); }); });
} }
{ double e_97949 = 0.0;
for (; (e_97949 < 3.0); (e_97949 = (e_97949 + 1.0))) {
(void)({ const Value t232576 = K2_97841; ({ const Value t232577[] = {({ Value t232578 = add(X_97943, Value(0.15)); add(t232578, Value((e_97949 * 0.5))); }), ({ Value t232579 = add(X_97943, Value(0.17)); add(t232579, Value((e_97949 * 0.5))); }), Value(0.0), Value(top3_97946), Value(0.085), ({ const Value t232580[] = {c2_97947, Value(0.74)}; call(G.dim10_4391, undefined, t232580, uint32_t(2)); })}; invoke(t232576, NM(568), SITE(145102), t232577, uint32_t(6)); }); });
} }
if (less(({ const Value t232581[] = {Value(2.0)}; call(h4_97945, undefined, t232581, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97950 = 0.0;
for (; (e_97950 < 3.0); (e_97950 = (e_97950 + 1.0))) {
(void)({ const Value t232583 = K2_97841; ({ const Value t232584[] = {({ Value t232585 = add(X_97943, Value(0.2)); add(t232585, Value((e_97950 * 0.3))); }), ({ Value t232586 = add(X_97943, Value(0.42)); add(t232586, Value((e_97950 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97950))), ({ const Value t232587[] = {c2_97947, Value(1.1)}; call(G.dim10_4391, undefined, t232587, uint32_t(2)); })}; invoke(t232583, NM(488), SITE(145103), t232584, uint32_t(7)); }); });
} }
}
return undefined;
}
// build 134305
Value w16391(const Call& c) { Globals& G = *now_; (void)c;     Value K2_98132 = c[0]; Value X_98133 = c[1]; Value near14_98134 = c[2]; Value s2_98135 = c[3]; 
Value n3_98136 = get(K2_98132, NM(126), SITE(145487)); bool L5_98137 = less(s2_98135, Value(0.0), 0); Value lime_98138 = listed({Value(214.0), Value(210.0), Value(196.0)}); Value bam_98139 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value SHEET4_98140 = listed({listed({Value(62.0), Value(104.0), Value(142.0)}), listed({Value(150.0), Value(122.0), Value(66.0)}), listed({Value(86.0), Value(112.0), Value(84.0)}), listed({Value(160.0), Value(70.0), Value(54.0)})}); Value WALLS_98141 = listed({listed({Value(196.0), Value(170.0), Value(126.0)}), listed({Value(132.0), Value(158.0), Value(164.0)}), listed({Value(198.0), Value(150.0), Value(116.0)}), listed({Value(172.0), Value(178.0), Value(150.0)}), listed({Value(204.0), Value(194.0), Value(170.0)}), listed({Value(176.0), Value(140.0), Value(148.0)})}); Value PAINTS2_98142 = listed({listed({Value(164.0), Value(74.0), Value(56.0)}), listed({Value(66.0), Value(108.0), Value(128.0)}), listed({Value(188.0), Value(146.0), Value(62.0)}), listed({Value(92.0), Value(122.0), Value(84.0)}), listed({Value(150.0), Value(92.0), Value(118.0)})}); Value CHAIR_98143 = listed({listed({Value(170.0), Value(62.0), Value(54.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(92.0), Value(128.0), Value(92.0)})}); Value g_98144 = get(get(K2_98132, NM(1903), SITE(145488)), NM(359), SITE(145489)); Value h4_98146 = Value(function(w16393, "h4", 0, {n3_98136, s2_98135}, 2));
if (less(near14_98134, Value(0.1), 1)) {
{ Box* X0_98154 = box(Value((num(X_98133) - 3.4)));
for (bool t233287 = false;; t233287 = true) { if (t233287) { X0_98154 = box(X0_98154->v);  } if (!({ Value t233288 = X0_98154->v; less(t233288, add(X_98133, Value(30.0)), 0); })) break;
{
double w_98155 = (2.4 + ((5.5 * num(({ const Value t233289 = K2_98132; invoke(t233289, NM(61), SITE(145490), nullptr, uint32_t(0)); }))) * num(near14_98134))); double e_98156 = ({ Value t233290 = add(X0_98154->v, Value(w_98155)); Jmin(num(t233290), num(add(X_98133, Value(30.4)))); }); Value kind3_98157 = element(({ const Value t233292 = ({ const Value t233291[] = {s2_98135}; call(G.runs3_4402, undefined, t233291, uint32_t(1)); }); ({ const Value t233293[] = {Value(function(w16394, "", 1, {Value(reinterpret_cast<uint64_t>(X0_98154), 0)}, 2))}; invoke(t233292, NM(208), SITE(145491), t233293, uint32_t(1)); }); }), 2.0); double d_98158 = ({ double t233295 = (equal(kind3_98157, TX(13854)) ? 1.7 : (equal(kind3_98157, TX(1617)) ? 3.0 : (equal(kind3_98157, TX(2566)) ? 1.1 : 0.95))); (t233295 + (0.5 * num(({ const Value t233294 = K2_98132; invoke(t233294, NM(61), SITE(145492), nullptr, uint32_t(0)); })))); }); Value thick_98159 = ({ const Value t233296 = K2_98132; invoke(t233296, NM(61), SITE(145493), nullptr, uint32_t(0)); });
if ((f16392(X0_98154->v, Value(e_98156), g_98144) && ({ Value t233298 = ({ const Value t233297 = K2_98132; invoke(t233297, NM(61), SITE(145494), nullptr, uint32_t(0)); }); less(t233298, Value((0.35 + (0.65 * num(near14_98134)))), 0); }))) {
{
{ double x2_98161 = num(add(X0_98154->v, Value(0.3)));
for (; (x2_98161 < e_98156); (void)(x2_98161 = ({ double t233300 = x2_98161; (t233300 + (0.62 + (0.5 * num(({ const Value t233299 = K2_98132; invoke(t233299, NM(61), SITE(145495), nullptr, uint32_t(0)); }))))); }))) {
{
if ((equal(kind3_98157, TX(13854)) && less(({ const Value t233302 = K2_98132; invoke(t233302, NM(61), SITE(145496), nullptr, uint32_t(0)); }), Value(0.3), 0))) {
{
(void)({ const Value t233303 = K2_98132; ({ const Value t233304[] = {Value((x2_98161 - 0.3)), Value((x2_98161 + 0.3)), Value((d_98158 - 0.35)), Value(d_98158), Value(0.0), Value(0.42), ({ const Value t233305[] = {get(G.C2_4392, NM(3412), SITE(145497)), Value(0.9)}; call(G.dim10_4391, undefined, t233305, uint32_t(2)); })}; invoke(t233303, NM(488), SITE(145498), t233304, uint32_t(7)); }); });
(void)({ const Value t233306 = K2_98132; ({ const Value t233307[] = {Value(x2_98161), Value((d_98158 - 0.2)), Value(0.44), Value(1.0)}; invoke(t233306, NM(1785), SITE(145499), t233307, uint32_t(4)); }); });
}
} else {
(void)({ const Value t233308 = K2_98132; ({ const Value t233309[] = {Value(x2_98161), Value((d_98158 + (0.5 * num(({ const Value t233310 = K2_98132; invoke(t233310, NM(61), SITE(145500), nullptr, uint32_t(0)); }))))), Value(0.38)}; invoke(t233308, NM(1785), SITE(145501), t233309, uint32_t(3)); }); });
}
if ((less(thick_98159, Value(0.4), 1) && less(({ const Value t233311 = K2_98132; invoke(t233311, NM(61), SITE(145502), nullptr, uint32_t(0)); }), Value(0.8), 0))) {
(void)({ const Value t233312 = K2_98132; ({ const Value t233313[] = {Value((x2_98161 + 0.3)), Value(((d_98158 + 0.85) + (0.3 * num(({ const Value t233314 = K2_98132; invoke(t233314, NM(61), SITE(145503), nullptr, uint32_t(0)); }))))), Value(0.5)}; invoke(t233312, NM(1785), SITE(145504), t233313, uint32_t(3)); }); });
}
if ((less(thick_98159, Value(0.82), 1) && less(({ const Value t233315 = K2_98132; invoke(t233315, NM(61), SITE(145505), nullptr, uint32_t(0)); }), Value(0.7), 0))) {
(void)({ const Value t233316 = K2_98132; ({ const Value t233317[] = {Value(x2_98161), Value((d_98158 + 1.6)), Value(0.66)}; invoke(t233316, NM(1785), SITE(145506), t233317, uint32_t(3)); }); });
}
}
} }
}
}
(void)(X0_98154->v = Value(((e_98156 + 0.7) + ({ double t233319 = (3.6 * num(({ const Value t233318 = K2_98132; invoke(t233318, NM(61), SITE(145507), nullptr, uint32_t(0)); }))); (t233319 * (1.3 - num(near14_98134))); }))));
}
} }
}
for (Walk t233320(listed({listed({Value(0.0), TX(13864)}), listed({get(K2_98132, NM(514), SITE(145508)), TX(13864)})})); t233320.next();) { const Value t233321 = listOf(t233320.now()); Value Q6_98162 = element(t233321, 0.0); Value t_98163 = element(t233321, 1.0);
if ((less(Q6_98162, Value((num(X_98133) - 4.0)), 3) && less(Q6_98162, add(X_98133, Value(30.0)), 0))) {
{
(void)({ const Value t233322 = K2_98132; ({ const Value t233323[] = {Q6_98162, Value(0.7)}; invoke(t233322, NM(81), SITE(145509), t233323, uint32_t(2)); }); });
(void)({ const Value t233324 = K2_98132; ({ const Value t233325[] = {Value((num(Q6_98162) - 0.3)), add(Q6_98162, Value(0.3)), Value(0.62), Value(1.0), Value(0.0), Value(1.05), lime_98138}; invoke(t233324, NM(488), SITE(145510), t233325, uint32_t(7)); }); });
(void)({ const Value t233326 = K2_98132; ({ const Value t233327[] = {Value((num(Q6_98162) - 0.3)), add(Q6_98162, Value(0.3)), Value(0.78), Value(1.05), Value(0.61), listed({Value(166.0), Value(60.0), Value(48.0)})}; invoke(t233326, NM(568), SITE(145511), t233327, uint32_t(6)); }); });
(void)({ const Value t233328 = K2_98132; ({ const Value t233329[] = {t_98163, Q6_98162, Value(0.5), Value(0.6), Value(0.1), get(G.C2_4392, NM(65), SITE(145512))}; invoke(t233328, NM(1901), SITE(145513), t233329, uint32_t(6)); }); });
(void)({ const Value t233330 = K2_98132; ({ const Value t233331[] = {TX(13865), Q6_98162, Value(0.26), Value(0.6), Value(0.16), get(G.C2_4392, NM(65), SITE(145514))}; invoke(t233330, NM(1901), SITE(145515), t233331, uint32_t(6)); }); });
}
}
}
Box* x_98147 = box(X_98133); Value end2_98148 = add(X_98133, Value(25.0));

if ((L5_98137 && equal(n3_98136, Value((-1.0))))) {
{
(void)({ const Value t233332 = K2_98132; ({ const Value t233333[] = {add(X_98133, Value(13.5)), Value(3.6), listed({Value(92.0), Value(122.0), Value(138.0)})}; invoke(t233332, NM(2221), SITE(145516), t233333, uint32_t(3)); }); });
(void)({ const Value t233334 = K2_98132; ({ const Value t233335[] = {add(X_98133, Value(23.0)), Value(2.8)}; invoke(t233334, NM(2799), SITE(145517), t233335, uint32_t(2)); }); });
(void)({ const Value t233336 = K2_98132; ({ const Value t233337[] = {add(X_98133, Value(27.4)), Value(2.6)}; invoke(t233336, NM(449), SITE(145518), t233337, uint32_t(2)); }); });
(void)({ const Value t233338 = K2_98132; ({ const Value t233339[] = {add(X_98133, Value(12.0)), Value(2.6)}; invoke(t233338, NM(3422), SITE(145519), t233339, uint32_t(2)); }); });
(void)({ const Value t233340 = K2_98132; ({ const Value t233341[] = {add(X_98133, Value(2.0)), Value(3.6), Value(8.0), Value(3.0), element(SHEET4_98140, 3.0)}; invoke(t233340, NM(775), SITE(145520), t233341, uint32_t(5)); }); });
{ double i_98166 = 0.0;
for (; (i_98166 < 4.0); (i_98166 = (i_98166 + 1.0))) {
(void)({ const Value t233343 = K2_98132; ({ const Value t233344[] = {({ Value t233345 = add(X_98133, Value(3.0)); add(t233345, Value((i_98166 * 1.5))); }), Value(4.4), element(CHAIR_98143, i_98166)}; invoke(t233343, NM(818), SITE(145521), t233344, uint32_t(3)); }); });
} }
(void)(end2_98148 = X_98133);
}
} else {
if ((L5_98137 && equal(n3_98136, Value(0.0)))) {
{
(void)({ const Value t233346 = K2_98132; ({ const Value t233347[] = {Value((num(x_98147->v) - 2.6)), Value(3.4), listed({Value(156.0), Value(62.0), Value(48.0)})}; invoke(t233346, NM(2963), SITE(145522), t233347, uint32_t(3)); }); });
(void)({ const Value t233348 = K2_98132; ({ const Value t233349[] = {add(x_98147->v, Value(4.0)), Value(3.4)}; invoke(t233348, NM(81), SITE(145523), t233349, uint32_t(2)); }); });
(void)({ const Value t233350 = K2_98132; ({ const Value t233351[] = {add(x_98147->v, Value(1.4)), add(x_98147->v, Value(6.4)), Value(3.4), Value(5.6), Value(0.85), Value(1.02), get(G.C2_4392, NM(53), SITE(145524))}; invoke(t233350, NM(488), SITE(145525), t233351, uint32_t(7)); }); });
for (Walk t233352(listed({Value(1.02), Value(1.36)})); t233352.next();) { Value y_98167 = t233352.now();
(void)({ const Value t233353 = K2_98132; ({ const Value t233354[] = {add(x_98147->v, Value(1.4)), add(y_98167, Value(0.12)), Value(3.38), add(x_98147->v, Value(6.4)), add(y_98167, Value(0.12)), Value(3.38), Value(0.16), ({ const Value t233355[] = {listed({Value(70.0), Value(104.0), Value(128.0)}), Value((less(y_98167, Value(1.2), 1) ? 1.0 : 0.86))}; call(G.dim10_4391, undefined, t233355, uint32_t(2)); })}; invoke(t233353, NM(146), SITE(145526), t233354, uint32_t(8)); }); });
}
(void)({ const Value t233356 = K2_98132; ({ const Value t233357[] = {listed({add(x_98147->v, Value(3.4)), add(x_98147->v, Value(4.6))}), Value(3.3), Value(0.46)}; invoke(t233356, NM(1564), SITE(145527), t233357, uint32_t(3)); }); });
for (Walk t233358(listed({Value(1.5), Value(6.3)})); t233358.next();) { Value q2_98168 = t233358.now();
for (Walk t233359(listed({Value(3.45), Value(5.5)})); t233359.next();) { Value e_98169 = t233359.now();
(void)({ const Value t233360 = K2_98132; ({ const Value t233361[] = {add(x_98147->v, q2_98168), e_98169, Value(1.0), Value(3.9), Value(0.08), bam_98139}; invoke(t233360, NM(700), SITE(145528), t233361, uint32_t(6)); }); });
}
}
(void)({ const Value t233362 = K2_98132; ({ const Value t233363[] = {add(x_98147->v, Value(2.2)), add(x_98147->v, Value(5.4)), Value(3.7), Value(4.4), Value(1.72), Value(1.8), get(G.C2_4392, NM(53), SITE(145529))}; invoke(t233362, NM(488), SITE(145530), t233363, uint32_t(7)); }); });
(void)({ const Value t233364 = K2_98132; ({ const Value t233365[] = {add(x_98147->v, Value(2.4)), add(x_98147->v, Value(2.9)), Value(3.8), Value(4.2), Value(1.8), Value(2.12), listed({Value(92.0), Value(98.0), Value(92.0)})}; invoke(t233364, NM(488), SITE(145531), t233365, uint32_t(7)); }); });
(void)({ const Value t233366 = K2_98132; ({ const Value t233367[] = {add(x_98147->v, Value(3.2)), add(x_98147->v, Value(3.7)), Value(3.8), Value(4.2), Value(1.8), Value(2.2), listed({Value(150.0), Value(140.0), Value(116.0)})}; invoke(t233366, NM(488), SITE(145532), t233367, uint32_t(7)); }); });
(void)({ const Value t233368 = K2_98132; ({ const Value t233369[] = {add(x_98147->v, Value(3.5)), Value(4.7), Value(1.3), Value(0.0), Value(1.0)}; invoke(t233368, NM(1785), SITE(145533), t233369, uint32_t(5)); }); });
(void)({ const Value t233370 = K2_98132; ({ const Value t233371[] = {add(x_98147->v, Value(4.6)), Value(4.7), Value(1.3), Value(0.0), Value(3.0)}; invoke(t233370, NM(1785), SITE(145534), t233371, uint32_t(5)); }); });
(void)({ const Value t233372 = K2_98132; ({ const Value t233373[] = {add(x_98147->v, Value(1.2)), Value(3.2), Value(5.4), Value(2.7), element(SHEET4_98140, 0.0), Value(3.8)}; invoke(t233372, NM(775), SITE(145535), t233373, uint32_t(6)); }); });
(void)({ const Value t233374 = K2_98132; ({ const Value t233375[] = {add(x_98147->v, Value(6.7)), Value(2.9), Value(2.2), Value(3.4)}; invoke(t233374, NM(3423), SITE(145536), t233375, uint32_t(4)); }); });
(void)({ const Value t233376 = K2_98132; ({ const Value t233377[] = {add(x_98147->v, Value(9.0)), Value(3.0), Value(5.6), Value(3.0)}; invoke(t233376, NM(3422), SITE(145537), t233377, uint32_t(4)); }); });
(void)({ const Value t233378 = K2_98132; ({ const Value t233379[] = {add(x_98147->v, Value(9.0)), Value(5.2), Value(3.0), add(x_98147->v, Value(6.3)), Value(3.7), Value(3.5), Value(0.03), get(G.C2_4392, NM(65), SITE(145538))}; invoke(t233378, NM(146), SITE(145539), t233379, uint32_t(8)); }); });
(void)({ const Value t233380 = K2_98132; ({ const Value t233381[] = {add(x_98147->v, Value(15.0)), Value(4.6)}; invoke(t233380, NM(81), SITE(145540), t233381, uint32_t(2)); }); });
for (Walk t233382(listed({listed({Value(10.6), Value(14.0), Value(0.62), Value(2.36), lime_98138}), listed({Value(14.05), Value(17.1), Value(0.5), Value(2.44), listed({Value(200.0), Value(192.0), Value(168.0)})}), listed({Value(17.15), Value(20.2), Value(0.58), Value(2.3), listed({Value(206.0), Value(204.0), Value(194.0)})})})); t233382.next();) { const Value t233383 = listOf(t233382.now()); Value a2_98170 = element(t233383, 0.0); Value b_98171 = element(t233383, 1.0); Value y_98172 = element(t233383, 2.0); Value z_98173 = element(t233383, 3.0); Value q2_98174 = element(t233383, 4.0);
{
(void)({ const Value t233384 = K2_98132; ({ const Value t233385[] = {listed({listed({add(x_98147->v, a2_98170), y_98172, Value(4.6)}), listed({add(x_98147->v, b_98171), add(y_98172, Value(0.07)), Value(4.6)}), listed({add(x_98147->v, b_98171), add(z_98173, Value(0.05)), Value(4.6)}), listed({add(x_98147->v, a2_98170), z_98173, Value(4.6)})}), q2_98174}; invoke(t233384, NM(169), SITE(145541), t233385, uint32_t(2)); }); });
(void)({ const Value t233386 = K2_98132; ({ const Value t233387[] = {add(x_98147->v, a2_98170), add(x_98147->v, b_98171), add(y_98172, Value(0.8)), add(y_98172, Value(0.83)), Value(4.59), ({ const Value t233388[] = {q2_98174, Value(0.86)}; call(G.dim10_4391, undefined, t233388, uint32_t(2)); })}; invoke(t233386, NM(568), SITE(145542), t233387, uint32_t(6)); }); });
}
}
(void)({ const Value t233389 = K2_98132; ({ const Value t233390[] = {TX(13866), add(x_98147->v, Value(15.4)), Value(1.6), Value(4.58), Value(0.44), listed({Value(160.0), Value(58.0), Value(46.0)})}; invoke(t233389, NM(1901), SITE(145543), t233390, uint32_t(6)); }); });
(void)({ const Value t233391 = K2_98132; ({ const Value t233392[] = {TX(13867), add(x_98147->v, Value(15.4)), Value(0.86), Value(4.58), Value(0.36), listed({Value(48.0), Value(84.0), Value(118.0)})}; invoke(t233391, NM(1901), SITE(145544), t233392, uint32_t(6)); }); });
for (Walk t233393(listed({Value(10.9), Value(15.5), Value(19.9)})); t233393.next();) { Value q2_98175 = t233393.now();
(void)({ const Value t233394 = K2_98132; ({ const Value t233395[] = {add(x_98147->v, q2_98175), Value(4.66), Value(0.0), Value(2.7), Value(0.09), bam_98139}; invoke(t233394, NM(700), SITE(145545), t233395, uint32_t(6)); }); });
}
(void)({ const Value t233396 = K2_98132; ({ const Value t233397[] = {add(x_98147->v, Value(13.2)), Value(4.0), Value(2.6), Value(4.5)}; invoke(t233396, NM(3423), SITE(145546), t233397, uint32_t(4)); }); });
(void)({ const Value t233398 = K2_98132; ({ const Value t233399[] = {add(x_98147->v, Value(11.0)), Value(3.2), listed({Value(52.0), Value(62.0), Value(58.0)}), Value(0.7)}; invoke(t233398, NM(1905), SITE(145547), t233399, uint32_t(4)); }); });
(void)(end2_98148 = X_98133);
}
} else {
if ((!L5_98137 && equal(n3_98136, Value(0.0)))) {
{
(void)({ const Value t233400 = K2_98132; ({ const Value t233401[] = {add(x_98147->v, Value(0.5)), Value(9.5), Value(2.8), Value(4.0)}; invoke(t233400, NM(3424), SITE(145548), t233401, uint32_t(4)); }); });
(void)({ const Value t233402 = K2_98132; ({ const Value t233403[] = {x_98147->v, Value(3.4), Value(10.4), Value(4.2), element(SHEET4_98140, 1.0), Value(4.2)}; invoke(t233402, NM(775), SITE(145549), t233403, uint32_t(6)); }); });
(void)({ const Value t233404 = K2_98132; ({ const Value t233405[] = {add(x_98147->v, Value(11.0)), Value(2.7)}; invoke(t233404, NM(3422), SITE(145550), t233405, uint32_t(2)); }); });
(void)({ const Value t233406 = K2_98132; ({ const Value t233407[] = {add(x_98147->v, Value(12.0)), Value(3.4), element(PAINTS2_98142, 0.0), Value(9.0)}; invoke(t233406, NM(3425), SITE(145551), t233407, uint32_t(4)); }); });
(void)({ const Value t233408 = K2_98132; ({ const Value t233409[] = {add(x_98147->v, Value(19.2)), Value(2.5)}; invoke(t233408, NM(2799), SITE(145552), t233409, uint32_t(2)); }); });
(void)(end2_98148 = X_98133);
(void)(x_98147->v = add(X_98133, Value(29.6)));
(void)f16395(3.0, Value(function(w16396, "", 1, {K2_98132, SHEET4_98140}, 2)), x_98147, g_98144);
}
} else {
if (equal(n3_98136, Value((L5_98137 ? 1.0 : 2.0)))) {
{
(void)f16395(7.0, Value(function(w16397, "", 1, {K2_98132}, 2)), x_98147, g_98144);
(void)({ const Value t233410 = K2_98132; ({ const Value t233411[] = {add(x_98147->v, Value(0.3)), Value(2.6), element(CHAIR_98143, 0.0)}; invoke(t233410, NM(818), SITE(145553), t233411, uint32_t(3)); }); });
(void)(x_98147->v = add(x_98147->v, Value(1.4)));
(void)({ const Value t233412 = K2_98132; ({ const Value t233413[] = {x_98147->v, Value(3.4), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233412, NM(2963), SITE(145554), t233413, uint32_t(3)); }); });
(void)({ const Value t233414 = K2_98132; ({ const Value t233415[] = {Value((num(x_98147->v) - 4.4)), Value((num(x_98147->v) - 0.3)), Value(3.4), Value(5.4), Value(0.8), Value(1.05), get(G.C2_4392, NM(53), SITE(145555))}; invoke(t233414, NM(488), SITE(145556), t233415, uint32_t(7)); }); });
(void)({ const Value t233416 = K2_98132; ({ const Value t233417[] = {listed({Value((num(x_98147->v) - 2.4))}), Value(3.35), Value(0.44)}; invoke(t233416, NM(1564), SITE(145557), t233417, uint32_t(3)); }); });
{ double i_98178 = 0.0;
for (; (i_98178 < 6.0); (i_98178 = (i_98178 + 1.0))) {
(void)({ const Value t233419 = K2_98132; ({ const Value t233420[] = {Value(({ double t233421 = (num(x_98147->v) - 4.0); (t233421 + (i_98178 * 0.68)); })), Value(4.1), Value(1.06), Value(1.0)}; invoke(t233419, NM(1785), SITE(145558), t233420, uint32_t(4)); }); });
} }
(void)(x_98147->v = add(x_98147->v, Value(4.0)));
(void)(end2_98148 = add(X_98133, Value(25.0)));
}
} else {
if (equal(n3_98136, Value((L5_98137 ? 2.0 : 1.0)))) {
{
(void)f16395(3.4, Value(function(w16398, "", 1, {K2_98132, SHEET4_98140}, 2)), x_98147, g_98144);
(void)f16395(3.6, Value(function(w16399, "", 1, {K2_98132, SHEET4_98140, PAINTS2_98142}, 2)), x_98147, g_98144);
(void)f16395(3.0, Value(function(w16400, "", 1, {K2_98132, PAINTS2_98142}, 2)), x_98147, g_98144);
(void)({ const Value t233422 = K2_98132; ({ const Value t233423[] = {x_98147->v, Value(2.6), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.9)}; invoke(t233422, NM(1905), SITE(145559), t233423, uint32_t(4)); }); });
(void)({ const Value t233424 = K2_98132; ({ const Value t233425[] = {add(x_98147->v, Value(1.3)), Value(2.6), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(1.1)}; invoke(t233424, NM(1905), SITE(145560), t233425, uint32_t(4)); }); });
(void)(x_98147->v = add(x_98147->v, Value(3.4)));
}
}
}
}
}
}
while (({ Value t233426 = x_98147->v; less(t233426, end2_98148, 0); })) {
{
Value q2_98184 = ({ const Value t233427 = K2_98132; invoke(t233427, NM(61), SITE(145561), nullptr, uint32_t(0)); });
if (({ Value t233429 = ({ const Value t233428 = K2_98132; invoke(t233428, NM(61), SITE(145562), nullptr, uint32_t(0)); }); less(t233429, Value((0.25 + (0.75 * num(near14_98134)))), 1); })) {
{
(void)(x_98147->v = ({ Value t233431 = x_98147->v; add(t233431, Value((5.0 + (3.0 * num(({ const Value t233430 = K2_98132; invoke(t233430, NM(61), SITE(145563), nullptr, uint32_t(0)); })))))); }));
continue;
}
}
if (less(q2_98184, Value(0.2), 0)) {
(void)f16395(8.0, Value(function(w16401, "", 1, {K2_98132, PAINTS2_98142}, 2)), x_98147, g_98144);
} else {
if (less(q2_98184, Value(0.33), 0)) {
(void)f16395(6.4, Value(function(w16402, "", 1, {K2_98132}, 2)), x_98147, g_98144);
} else {
if (less(q2_98184, Value(0.46), 0)) {
(void)f16395(6.0, Value(function(w16403, "", 1, {K2_98132}, 2)), x_98147, g_98144);
} else {
if (less(q2_98184, Value(0.58), 0)) {
(void)f16395(5.0, Value(function(w16404, "", 1, {K2_98132, SHEET4_98140, CHAIR_98143}, 2)), x_98147, g_98144);
} else {
if (less(q2_98184, Value(0.68), 0)) {
(void)f16395(3.4, Value(function(w16405, "", 1, {K2_98132, SHEET4_98140}, 2)), x_98147, g_98144);
} else {
if (less(q2_98184, Value(0.78), 0)) {
(void)f16395(4.4, Value(function(w16406, "", 1, {K2_98132, lime_98138}, 2)), x_98147, g_98144);
} else {
if (less(q2_98184, Value(0.88), 0)) {
(void)f16395(8.0, Value(function(w16407, "", 1, {K2_98132}, 2)), x_98147, g_98144);
} else {
(void)f16395(4.0, Value(function(w16408, "", 1, {K2_98132}, 2)), x_98147, g_98144);
}
}
}
}
}
}
}
}
}
if (less(X_98133, add(get(K2_98132, NM(514), SITE(145564)), Value(90.0)), 0)) {
{

Value k_98199 = (L5_98137 ? n3_98136 : ({ Value t233433 = ({ Value t233432 = listed({Value(0.0), Value(3.0), Value(1.0), Value(2.0)}); element(t233432, Jmod(num(add(n3_98136, Value(40.0))), 4.0)); }); add(t233433, Value((less(n3_98136, Value(3.0), 1) ? 4.0 : 0.0))); }));
if ((equal(k_98199, Value((-1.0))) || equal(k_98199, Value((-2.0))))) {
{
(void)({ Value t233434 = add(X_98133, Value(1.0)); f16410(t233434, 9.5, 0.0, made(SHAPE(2261), {Value(0.8), Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ const Value t233435 = K2_98132; ({ const Value t233436[] = {add(X_98133, Value(14.0)), Value(14.0), Value(7.5), listed({Value(82.0), Value(104.0), Value(58.0)})}; invoke(t233435, NM(500), SITE(145565), t233436, uint32_t(4)); }); });
(void)({ Value t233437 = add(X_98133, Value(18.0)); f16410(t233437, 15.0, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
}
} else {
if (equal(k_98199, Value(0.0))) {
{
(void)({ Value t233438 = add(X_98133, Value(0.4)); f16410(t233438, 11.0, 0.0, made(SHAPE(2261), {Value(0.9), Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ const Value t233439 = K2_98132; ({ const Value t233440[] = {add(X_98133, Value(15.0)), Value(19.0)}; invoke(t233439, NM(1573), SITE(145566), t233440, uint32_t(2)); }); });
(void)({ const Value t233441 = K2_98132; ({ const Value t233442[] = {add(X_98133, Value(9.6)), Value(16.0), Value(7.0), listed({Value(84.0), Value(106.0), Value(60.0)})}; invoke(t233441, NM(500), SITE(145567), t233442, uint32_t(4)); }); });
(void)({ Value t233443 = add(X_98133, Value(23.5)); f16410(t233443, 12.5, 1.0, made(SHAPE(2262), {Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ const Value t233444 = K2_98132; ({ const Value t233445[] = {add(X_98133, Value(21.0)), Value(24.0), Value(9.0), listed({Value(74.0), Value(94.0), Value(54.0)})}; invoke(t233444, NM(500), SITE(145568), t233445, uint32_t(4)); }); });
}
} else {
if (equal(k_98199, Value(1.0))) {
{
double w_98213 = ({ Value t233446 = add(X_98133, Value(1.0)); f16410(t233446, 7.6, 0.0, made(SHAPE(2263), {Value(1.0), Value(1.0), Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ Value t233447 = add(add(X_98133, Value(2.6)), Value(w_98213)); f16410(t233447, 8.6, 1.0, made(SHAPE(2264), {Value(0.7), Value(0.7)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ const Value t233448 = K2_98132; ({ const Value t233449[] = {add(X_98133, Value(18.5)), Value(11.0), Value(8.0), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233448, NM(500), SITE(145569), t233449, uint32_t(4)); }); });
(void)({ Value t233450 = add(X_98133, Value(22.0)); f16410(t233450, 13.0, 2.0, made(SHAPE(2262), {Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
}
} else {
if (equal(k_98199, Value(2.0))) {
{
(void)({ const Value t233451 = K2_98132; ({ const Value t233452[] = {add(X_98133, Value(10.0)), Value(12.0), Value(10.5)}; invoke(t233451, NM(3426), SITE(145570), t233452, uint32_t(3)); }); });
(void)({ const Value t233453 = K2_98132; ({ const Value t233454[] = {add(X_98133, Value(7.0)), add(X_98133, Value(13.0)), Value(9.4), Value(14.4), Value(0.0), Value(0.5), ({ const Value t233455[] = {get(G.C2_4392, NM(3410), SITE(145571)), Value(0.95)}; call(G.dim10_4391, undefined, t233455, uint32_t(2)); })}; invoke(t233453, NM(488), SITE(145572), t233454, uint32_t(7)); }); });
(void)f16409(add(X_98133, Value(7.0)), 6.0, 9.6, 0.52, Value(0.9), h4_98146, near14_98134, K2_98132);
(void)({ Value t233456 = add(X_98133, Value(19.5)); f16410(t233456, 9.0, 0.0, made(SHAPE(2265), {Value(1.0), Value(0.6)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
}
} else {
if (equal(k_98199, Value(3.0))) {
{
(void)({ const Value t233457 = K2_98132; ({ const Value t233458[] = {add(X_98133, Value(17.0)), Value(22.0)}; invoke(t233457, NM(752), SITE(145573), t233458, uint32_t(2)); }); });
(void)({ Value t233459 = add(X_98133, Value(1.0)); f16410(t233459, 10.0, 0.0, made(SHAPE(2262), {Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ Value t233460 = add(X_98133, Value(9.0)); f16410(t233460, 12.5, 1.0, made(SHAPE(2266), {Value(1.0), Value(1.0), Value(0.6)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
(void)({ const Value t233461 = K2_98132; ({ const Value t233462[] = {add(X_98133, Value(24.0)), Value(12.5), Value(7.5), listed({Value(84.0), Value(104.0), Value(58.0)})}; invoke(t233461, NM(500), SITE(145574), t233462, uint32_t(4)); }); });
}
} else {
{
Value v_98214 = ({ const Value t233463[] = {Value(9.0)}; call(h4_98146, undefined, t233463, uint32_t(1)); });
if (less(v_98214, Value(0.55), 0)) {
(void)({ Value t233470 = ({ Value t233465 = add(X_98133, Value(2.0)); add(t233465, Value((6.0 * num(({ const Value t233464[] = {Value(10.0)}; call(h4_98146, undefined, t233464, uint32_t(1)); }))))); }); double t233471 = (9.0 + (5.0 * num(({ const Value t233466[] = {Value(11.0)}; call(h4_98146, undefined, t233466, uint32_t(1)); })))); f16410(t233470, t233471, 0.0, made(SHAPE(2267), {Value(0.5), Value(less(({ const Value t233467[] = {Value(12.0)}; call(h4_98146, undefined, t233467, uint32_t(1)); }), Value(0.5), 0)), Value(less(({ const Value t233468[] = {Value(12.0)}; call(h4_98146, undefined, t233468, uint32_t(1)); }), Value(0.6), 1)), Value(less(({ const Value t233469[] = {Value(13.0)}; call(h4_98146, undefined, t233469, uint32_t(1)); }), Value(0.4), 0))}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
}
if (less(v_98214, Value(0.4), 1)) {
(void)({ const Value t233472 = K2_98132; ({ const Value t233473[] = {({ Value t233475 = add(X_98133, Value(16.0)); add(t233475, Value((4.0 * num(({ const Value t233474[] = {Value(14.0)}; call(h4_98146, undefined, t233474, uint32_t(1)); }))))); }), Value((10.0 + (5.0 * num(({ const Value t233476[] = {Value(15.0)}; call(h4_98146, undefined, t233476, uint32_t(1)); }))))), Value((6.5 + (2.5 * num(({ const Value t233477[] = {Value(16.0)}; call(h4_98146, undefined, t233477, uint32_t(1)); }))))), listed({Value(82.0), Value(102.0), Value(58.0)})}; invoke(t233472, NM(500), SITE(145575), t233473, uint32_t(4)); }); });
}
if (less(v_98214, Value(0.3), 0)) {
(void)({ Value t233479 = add(X_98133, Value(21.0)); double t233480 = (13.0 + (4.0 * num(({ const Value t233478[] = {Value(17.0)}; call(h4_98146, undefined, t233478, uint32_t(1)); })))); f16410(t233479, t233480, 1.0, made(SHAPE(2268), {Value(1.0)}), h4_98146, K2_98132, WALLS_98141, n3_98136, L5_98137, PAINTS2_98142, near14_98134); });
}
if ((Jmod(num(n3_98136), 5.0) == 2.0)) {
(void)({ const Value t233481 = K2_98132; ({ const Value t233482[] = {add(X_98133, Value(26.0)), Value(19.0), Value(9.5)}; invoke(t233481, NM(3426), SITE(145576), t233482, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value CROP_98200 = listed({listed({Value(1.0), listed({Value(178.0), Value(160.0), Value(62.0)})}), listed({Value(0.75), listed({Value(122.0), Value(142.0), Value(70.0)})}), listed({Value(2.5), listed({Value(112.0), Value(134.0), Value(70.0)})}), listed({Value(0.2), listed({Value(128.0), Value(100.0), Value(70.0)})}), listed({Value(0.8), listed({Value(168.0), Value(150.0), Value(88.0)})})});
{ double r4_98215 = 0.0;
for (; (r4_98215 < 3.0); (r4_98215 = (r4_98215 + 1.0))) {
{ double i_98216 = 0.0;
for (; (i_98216 < 2.0); (i_98216 = (i_98216 + 1.0))) {
{
Value c2_98217 = element(CROP_98200, double(i32((num(({ const Value t233485[] = {Value(20.0), Value(r4_98215), Value(i_98216)}; call(h4_98146, undefined, t233485, uint32_t(3)); })) * 5.0)) | i32(0.0)));
if (((r4_98215 == 0.0) && less(element(c2_98217, 0.0), Value(2.0), 1))) {
continue;
}
(void)({ const Value t233486 = K2_98132; ({ const Value t233487[] = {Value(({ double t233488 = (num(X_98133) - 3.6); (t233488 + (i_98216 * 17.0)); })), Value(({ double t233490 = (28.0 + (r4_98215 * 13.0)); (t233490 + (2.0 * num(({ const Value t233489[] = {Value(21.0), Value(r4_98215), Value(i_98216)}; call(h4_98146, undefined, t233489, uint32_t(3)); })))); })), Value(16.2), Value(11.0), element(c2_98217, 0.0), ({ const Value t233491[] = {element(c2_98217, 1.0), Value((0.94 + (0.12 * num(({ const Value t233492[] = {Value(22.0), Value(r4_98215), Value(i_98216)}; call(h4_98146, undefined, t233492, uint32_t(3)); })))))}; call(G.dim10_4391, undefined, t233491, uint32_t(2)); })}; invoke(t233486, NM(3427), SITE(145577), t233487, uint32_t(6)); }); });
}
} }
} }
if (less(({ const Value t233493[] = {Value(23.0)}; call(h4_98146, undefined, t233493, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t233494 = K2_98132; ({ const Value t233495[] = {add(X_98133, Value((26.0 * num(({ const Value t233496[] = {Value(24.0)}; call(h4_98146, undefined, t233496, uint32_t(1)); }))))), Value(40.0), Value(9.0), listed({Value(70.0), Value(90.0), Value(52.0)})}; invoke(t233494, NM(500), SITE(145578), t233495, uint32_t(4)); }); });
}
}
}
if (less(X_98133, Value(330.0), 0)) {
{
for (Walk t233497(listed({Value((-2.0)), Value(6.5), Value(15.0), Value(23.5)})); t233497.next();) { Value a2_98218 = t233497.now();
{
(void)({ const Value t233498 = K2_98132; ({ const Value t233499[] = {add(X_98133, a2_98218), Value(2.3)}; invoke(t233498, NM(81), SITE(145579), t233499, uint32_t(2)); }); });
double lean6_98219 = (0.3 * (num(({ const Value t233500[] = {Value(30.0), a2_98218}; call(h4_98146, undefined, t233500, uint32_t(2)); })) - 0.5));
(void)({ const Value t233501 = K2_98132; ({ const Value t233502[] = {listed({listed({Value((num(add(X_98133, a2_98218)) - 0.04)), Value(0.0), Value(2.3)}), listed({add(add(X_98133, a2_98218), Value(0.04)), Value(0.0), Value(2.3)}), listed({add(add(add(X_98133, a2_98218), Value(0.04)), Value(lean6_98219)), Value((4.5 + (0.3 * num(({ const Value t233503 = K2_98132; invoke(t233503, NM(61), SITE(145580), nullptr, uint32_t(0)); }))))), Value(2.3)}), listed({Value(((num(add(X_98133, a2_98218)) - 0.04) + lean6_98219)), Value(4.5), Value(2.3)})}), bam_98139}; invoke(t233501, NM(169), SITE(145581), t233502, uint32_t(2)); }); });
(void)({ const Value t233504 = K2_98132; ({ const Value t233505[] = {listed({listed({add(X_98133, a2_98218), Value(0.0), Value(2.26)}), listed({add(X_98133, a2_98218), Value(0.0), Value(2.34)}), listed({add(add(X_98133, a2_98218), Value(lean6_98219)), Value(4.5), Value(2.34)}), listed({add(add(X_98133, a2_98218), Value(lean6_98219)), Value(4.5), Value(2.26)})}), ({ const Value t233506[] = {bam_98139, Value(0.8)}; call(G.dim10_4391, undefined, t233506, uint32_t(2)); })}; invoke(t233504, NM(169), SITE(145582), t233505, uint32_t(2)); }); });
if (less(({ const Value t233507[] = {Value(31.0), a2_98218}; call(h4_98146, undefined, t233507, uint32_t(2)); }), Value(0.72), 0)) {
(void)({ const Value t233508 = K2_98132; ({ const Value t233509[] = {add(X_98133, a2_98218), add(add(X_98133, a2_98218), Value(8.5)), Value(2.3), Value(4.3), Value(7.0), Value((0.5 + (0.3 * num(({ const Value t233510 = K2_98132; invoke(t233510, NM(61), SITE(145583), nullptr, uint32_t(0)); })))))}; invoke(t233508, NM(3419), SITE(145584), t233509, uint32_t(6)); }); });
}
}
}
if ((Jmod(num(n3_98136), 2.0) == 0.0)) {
(void)({ const Value t233511 = K2_98132; ({ const Value t233512[] = {Value((num(X_98133) - 2.6)), Value(2.9)}; invoke(t233511, NM(3415), SITE(145585), t233512, uint32_t(2)); }); });
}
}
}
if ((Jmod(num(n3_98136), 3.0) == 1.0)) {
(void)({ const Value t233513 = K2_98132; ({ const Value t233514[] = {add(X_98133, Value(24.5)), Value(3.2), Value(4.6), ({ const Value t233515 = K2_98132; ({ const Value t233516[] = {listed({listed({Value(188.0), Value(122.0), Value(52.0)}), get(G.C2_4392, NM(559), SITE(145586)), listed({Value(84.0), Value(116.0), Value(76.0)})})}; invoke(t233515, NM(1137), SITE(145587), t233516, uint32_t(1)); }); })}; invoke(t233513, NM(3416), SITE(145588), t233514, uint32_t(4)); }); });
}
if ((Jmod(num(n3_98136), 3.0) == 2.0)) {
(void)({ const Value t233517 = K2_98132; ({ const Value t233518[] = {Value((num(X_98133) - 2.2)), Value(2.4), Value(4.4)}; invoke(t233517, NM(3422), SITE(145589), t233518, uint32_t(3)); }); });
}
double E2_98150 = (-0.62);
if (L5_98137) {
{
if (equal(n3_98136, Value(0.0))) {
{
(void)({ const Value t233519 = K2_98132; ({ const Value t233520[] = {add(X_98133, Value(13.2)), Value((E2_98150 - 0.3)), element(CHAIR_98143, 0.0), Value(0.0)}; invoke(t233519, NM(818), SITE(145590), t233520, uint32_t(4)); }); });
}
}
if (equal(n3_98136, Value(1.0))) {
{
(void)({ const Value t233521 = K2_98132; ({ const Value t233522[] = {add(X_98133, Value(1.2)), Value((E2_98150 - 0.3)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value(0.6)}; invoke(t233521, NM(1905), SITE(145591), t233522, uint32_t(4)); }); });
(void)({ const Value t233523 = K2_98132; ({ const Value t233524[] = {add(X_98133, Value(15.0)), add(X_98133, Value(15.5)), Value(E2_98150), Value((E2_98150 + 0.4)), Value(0.0), Value(0.34), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233523, NM(488), SITE(145592), t233524, uint32_t(7)); }); });
}
}
if (equal(n3_98136, Value(2.0))) {
{
(void)({ const Value t233525 = K2_98132; ({ const Value t233526[] = {add(X_98133, Value(6.0)), Value((E2_98150 - 0.3)), Value(0.9)}; invoke(t233525, NM(2799), SITE(145593), t233526, uint32_t(3)); }); });
(void)({ const Value t233527 = K2_98132; ({ const Value t233528[] = {add(X_98133, Value(20.0)), Value((E2_98150 - 0.2)), element(CHAIR_98143, 1.0), Value(0.0)}; invoke(t233527, NM(818), SITE(145594), t233528, uint32_t(4)); }); });
}
}
if (equal(n3_98136, Value(4.0))) {
(void)({ const Value t233529 = K2_98132; ({ const Value t233530[] = {add(X_98133, Value(9.0)), Value((E2_98150 - 0.2)), element(CHAIR_98143, 3.0), Value(0.0)}; invoke(t233529, NM(818), SITE(145595), t233530, uint32_t(4)); }); });
}
}
} else {
{
if (equal(n3_98136, Value(0.0))) {
{
(void)({ const Value t233531 = K2_98132; ({ const Value t233532[] = {add(X_98133, Value(7.2)), add(X_98133, Value(7.6)), Value((E2_98150 + 0.1)), Value((E2_98150 + 0.5)), Value(0.0), Value(0.36), listed({Value(70.0), Value(104.0), Value(140.0)})}; invoke(t233531, NM(488), SITE(145596), t233532, uint32_t(7)); }); });
(void)({ const Value t233533 = K2_98132; ({ const Value t233534[] = {add(X_98133, Value(7.24)), add(X_98133, Value(7.56)), Value(0.36), Value(0.4), Value((E2_98150 + 0.12)), ({ const Value t233535[] = {listed({Value(70.0), Value(104.0), Value(140.0)}), Value(1.2)}; call(G.dim10_4391, undefined, t233535, uint32_t(2)); })}; invoke(t233533, NM(568), SITE(145597), t233534, uint32_t(6)); }); });
}
}
if (equal(n3_98136, Value(1.0))) {
{
(void)({ const Value t233536 = K2_98132; ({ const Value t233537[] = {add(X_98133, Value(7.0)), Value((E2_98150 - 0.1)), element(CHAIR_98143, 2.0), Value(0.0)}; invoke(t233536, NM(818), SITE(145598), t233537, uint32_t(4)); }); });
(void)({ const Value t233538 = K2_98132; ({ const Value t233539[] = {add(X_98133, Value(21.0)), Value((E2_98150 - 0.2)), Value(1.0)}; invoke(t233538, NM(2799), SITE(145599), t233539, uint32_t(3)); }); });
}
}
if (equal(n3_98136, Value(2.0))) {
(void)({ const Value t233540 = K2_98132; ({ const Value t233541[] = {add(X_98133, Value(11.0)), Value(E2_98150), Value(2.0), Value((E2_98150 + 0.75))}; invoke(t233540, NM(3423), SITE(145600), t233541, uint32_t(4)); }); });
}
if (equal(n3_98136, Value(3.0))) {
(void)({ const Value t233542 = K2_98132; ({ const Value t233543[] = {add(X_98133, Value(8.0)), Value((E2_98150 - 0.3)), listed({Value(96.0), Value(48.0), Value(42.0)}), Value(0.7)}; invoke(t233542, NM(1905), SITE(145601), t233543, uint32_t(4)); }); });
}
}
}
if ((less(near14_98134, Value(0.1), 1) && less(n3_98136, Value(1.0), 1))) {
{
Value a2_98220 = add(X_98133, Value((22.0 * num(({ const Value t233544[] = {Value(40.0)}; call(h4_98146, undefined, t233544, uint32_t(1)); })))));
if (f16392(a2_98220, add(a2_98220, Value(1.0)), g_98144)) {
{
(void)({ const Value t233545 = K2_98132; ({ const Value t233546[] = {a2_98220, Value(0.8)}; invoke(t233545, NM(81), SITE(145602), t233546, uint32_t(2)); }); });
if (truthy(double(i32(num(n3_98136)) & i32(1.0)))) {
{
(void)({ const Value t233547 = K2_98132; ({ const Value t233548[] = {a2_98220, add(a2_98220, Value(0.5)), Value(0.0), Value(0.34), Value(0.75), listed({Value(170.0), Value(62.0), Value(54.0)})}; invoke(t233547, NM(568), SITE(145603), t233548, uint32_t(6)); }); });
(void)({ const Value t233549 = K2_98132; ({ const Value t233550[] = {add(a2_98220, Value(0.06)), add(a2_98220, Value(0.44)), Value(0.34), Value(0.38), Value(0.76), ({ const Value t233551[] = {listed({Value(170.0), Value(62.0), Value(54.0)}), Value(1.2)}; call(G.dim10_4391, undefined, t233551, uint32_t(2)); })}; invoke(t233549, NM(568), SITE(145604), t233550, uint32_t(6)); }); });
}
} else {
(void)({ const Value t233552 = K2_98132; ({ const Value t233553[] = {a2_98220, add(a2_98220, Value(0.5)), Value(0.7), Value(1.0), Value(0.0), Value(0.28), listed({Value(188.0), Value(156.0), Value(80.0)})}; invoke(t233552, NM(488), SITE(145605), t233553, uint32_t(7)); }); });
}
}
}
}
}
return undefined;
}
// h4 134306
Value w16393(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_98136 = c.fn->held_()[0]; const Value s2_98135 = c.fn->held_()[1];  Value e_98153 = restArgs(c, 0); 
return ({ Arr* t233554 = array(4); t233554->push(Value(88.0)); t233554->push(n3_98136); t233554->push(add(s2_98135, Value(2.0))); spread(t233554, e_98153); const Value t233554r = call(G.hash_268, undefined, t233554->a, uint32_t(t233554->n)); keep(t233554); t233554r; });
}
// function 136579
Value w16596(const Call& c) { (void)c;     Value f3_99145 = c[0]; 
return add(get(f3_99145, NM(770), SITE(146751)), Value(0.5));
}
// add11 136693
Value f16623(Value p_99297, Value q2_99298, double k2_99299) { 
return listed({({ Value t235603 = element(p_99297, 0.0); add(t235603, Value((num(element(q2_99298, 0.0)) * k2_99299))); }), ({ Value t235604 = element(p_99297, 1.0); add(t235604, Value((num(element(q2_99298, 1.0)) * k2_99299))); }), ({ Value t235605 = element(p_99297, 2.0); add(t235605, Value((num(element(q2_99298, 2.0)) * k2_99299))); })});
}
// without3 137853
Value w16796(const Call& c) { Globals& G = *now_; (void)c;     Value l_100133 = c[0]; Value q2_100134 = c[1]; 
Value left_100135 = Value(array()); Value gone2_100136 = Value(array());
for (Walk t236725(l_100133); t236725.next();) { Value p_100137 = t236725.now();
{
{ double i_100138 = 0.0;
for (; truthy(({ const bool t236728 = ({ double t236727 = i_100138; less(Value(t236727), lengthOf(q2_100134, SITE(147811)), 0); }); !t236728 ? Value(t236728) : p_100137; })); (i_100138 = (i_100138 + 1.0))) {
{
Value a2_100139 = element(q2_100134, i_100138); Value b_100140 = element(q2_100134, ({ double t236729 = (i_100138 + 1.0); Jmod(t236729, num(lengthOf(q2_100134, SITE(147812)))); })); Value o_100141 = ({ const Value t236730[] = {p_100137, a2_100139, b_100140, Value((-1.0))}; call(G.half2_4527, undefined, t236730, uint32_t(4)); });
if (truthy(o_100141)) {
(void)({ const Value t236731 = left_100135; ({ const Value t236732[] = {o_100141}; invoke(t236731, NM(2), SITE(147813), t236732, uint32_t(1)); }); });
}
(void)(p_100137 = ({ const Value t236733[] = {p_100137, a2_100139, b_100140, Value(1.0)}; call(G.half2_4527, undefined, t236733, uint32_t(4)); }));
}
} }
if (truthy(p_100137)) {
(void)({ const Value t236734 = gone2_100136; ({ const Value t236735[] = {p_100137}; invoke(t236734, NM(2), SITE(147814), t236735, uint32_t(1)); }); });
}
}
}
return listed({left_100135, gone2_100136});
}
// recolour 138463
Value w16816(const Call& c) { Globals& G = *now_; (void)c;     Value f3_100204 = c[0]; Value c2_100205 = c[1]; 
if (!truthy(get(c2_100205, NM(1884), SITE(147910)))) {
return undefined;
}
Value m3_100206 = construct(global(NM(653), SITE(147911)), nullptr, uint32_t(0));
for (Walk t236858(get(c2_100205, NM(1884), SITE(147912))); t236858.next();) { Value q2_100207 = t236858.now();
if (truthy(get(q2_100207, NM(186), SITE(147913)))) {
(void)({ const Value t236859 = m3_100206; ({ const Value t236860[] = {({ const Value t236861[] = {q2_100207}; call(G.key2_4548, undefined, t236861, uint32_t(1)); }), get(q2_100207, NM(186), SITE(147914))}; invoke(t236859, NM(76), SITE(147915), t236860, uint32_t(2)); }); });
}
}
for (Walk t236862(get(f3_100204, NM(117), SITE(147916))); t236862.next();) { Value s2_100208 = t236862.now();
for (Walk t236863(listed({s2_100208, get(s2_100208, NM(491), SITE(147917)), get(s2_100208, NM(1274), SITE(147918))})); t236863.next();) { Value q2_100209 = t236863.now();
if (truthy(q2_100209)) {
(void)({ const Value t236871 = ({ const Value t236870 = ({ const Value t236864 = m3_100206; ({ const Value t236865[] = {({ const Value t236866[] = {q2_100209}; call(G.key2_4548, undefined, t236866, uint32_t(1)); })}; invoke(t236864, NM(75), SITE(147919), t236865, uint32_t(1)); }); }); truthy(t236870) ? t236870 : (truthy(({ const Value t236869 = get(q2_100209, NM(1886), SITE(147923)); !truthy(t236869) ? t236869 : get(c2_100205, NM(1206), SITE(147924)); })) ? ({ const Value t236867 = c2_100205; ({ const Value t236868[] = {get(q2_100209, NM(1886), SITE(147920))}; invoke(t236867, NM(1206), SITE(147921), t236868, uint32_t(1)); }); }) : get(q2_100209, NM(186), SITE(147922))); }); set(q2_100209, NM(186), t236871, SITE(147925)); t236871; });
}
}
}
return undefined;
}
// function 138473
Value w16819(const Call& c) { (void)c;     Value s2_100215 = c[0]; 
return Value((less(get(s2_100215, NM(4), SITE(147954)), Value(1.6), 1) && less(get(s2_100215, NM(140), SITE(147955)), Value(1.4), 1)));
}
// function 138477
Value w16820(const Call& c) { (void)c;     Value s2_100216 = c[0]; 
return get(s2_100216, NM(1883), SITE(147956));
}
// dim13 139405
Value w16879(const Call& c) { (void)c;     Value c2_100385 = c[0]; Value f3_100386 = c[1]; 
return listed({Value((num(element(c2_100385, 0.0)) * num(f3_100386))), Value((num(element(c2_100385, 1.0)) * num(f3_100386))), Value((num(element(c2_100385, 2.0)) * num(f3_100386)))});
}
// function 139677
Value w16890(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value l_100415 = c.fn->held_()[0]; const Value stands5_100418 = c.fn->held_()[1]; const Value B14_100429 = c.fn->held_()[2]; const Value t_100416 = c.fn->held_()[3];  Value q2_100430 = c[0]; Value i_100431 = c[1]; 
return ({ const Value t237469 = l_100415; ({ const Value t237470[] = {({ const Value t237471[] = {q2_100430, ({ const Value t237473 = ({ Value t237472 = get(self, NM(2792), SITE(148309)); element(t237472, get(B14_100429, NM(91), SITE(148310))); }); truthy(t237473) ? t237473 : Value(1.0); }), made(SHAPE(2307), {i_100431, Value(0.0), (equal(get(q2_100430, NM(152), SITE(148313)), TX(1146)) ? ({ const Value t237474[] = {Value(std::sin(num(({ double t237475 = (num(t_100416) * 0.2); add(Value(t237475), get(q2_100430, NM(80), SITE(148311))); })))), Value((-0.2)), Value(0.2)}; call(G.ease_267, undefined, t237474, uint32_t(3)); }) : (equal(get(q2_100430, NM(152), SITE(148312)), TX(1563)) ? ({ const Value t237476[] = {Value(std::sin((num(t_100416) * 0.13))), Value(0.0), Value(0.3)}; call(G.ease_267, undefined, t237476, uint32_t(3)); }) : Value(0.0))), Value((equal(get(q2_100430, NM(152), SITE(148314)), TX(970)) ? 1.0 : 0.0)), (truthy(get(q2_100430, NM(3470), SITE(148315))) ? TX(637) : ({ 0.0; undefined; })), Value((equal(get(q2_100430, NM(152), SITE(148319)), TX(1146)) ? (truthy(double(i32(num(get(q2_100430, NM(80), SITE(148316)))) & i32(1.0))) ? 1.0 : (-1.0)) : (-num(({ const Value t237478 = ({ Value t237477 = get(self, NM(2792), SITE(148317)); element(t237477, get(B14_100429, NM(91), SITE(148318))); }); truthy(t237478) ? t237478 : Value(1.0); })))))})}; call(stands5_100418, undefined, t237471, uint32_t(3)); })}; invoke(t237469, NM(2), SITE(148320), t237470, uint32_t(1)); }); });
}
// colours 141683
Value w17003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100963 = c[0]; Value z_100964 = c[1]; Value h4_100965 = c[2]; Value side8_100966 = c[3]; Value s0_100967 = c[4]; 
Value w_100968 = get(self, NM(4), SITE(149196)); const Value t238566 = listOf(({ const Value t238564 = w_100968; ({ const Value t238565[] = {X_100963}; invoke(t238564, NM(658), SITE(149197), t238565, uint32_t(1)); }); })); Value a2_100969 = element(t238566, 0.0); Value b_100970 = element(t238566, 1.0); Value t_100971 = element(t238566, 2.0); Value R6_100972 = ({ Value t238567 = get(get(self, NM(104), SITE(149198)), NM(619), SITE(149199)); element(t238567, (less(t_100971, Value(0.5), 0) ? a2_100969 : b_100970)); }); Value both2_100973 = Value(function(w17004, "both2", 1, {a2_100969, t_100971, b_100970, self}, 2));
Value c2_100974 = undefined;
if (truthy(get(self, NM(548), SITE(149200)))) {
{
Value A3_100985 = element(get(get(self, NM(104), SITE(149201)), NM(619), SITE(149202)), a2_100969); Value B14_100986 = element(get(get(self, NM(104), SITE(149203)), NM(619), SITE(149204)), b_100970); double d2_100987 = ({ double t238572 = (1.0 + (0.07 * num(({ const Value t238568[] = {get(w_100968, NM(516), SITE(149205)), Value(22.0), Value((num(X_100963) / 52.0)), Value((num(z_100964) / 60.0))}; call(G.noise2_270, undefined, t238568, uint32_t(4)); })))); (t238572 + ({ double t238571 = (0.035 * (1.0 - num(({ const Value t238569[] = {z_100964, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238569, uint32_t(3)); })))); (t238571 * num(({ const Value t238570[] = {get(w_100968, NM(516), SITE(149206)), Value(23.0), Value((num(X_100963) / 17.0)), Value((num(z_100964) / 19.0))}; call(G.noise2_270, undefined, t238570, uint32_t(4)); }))); })); });
Value g_100988 = ({ const Value t238573[] = {({ const Value t238574 = self; ({ const Value t238575[] = {get(A3_100985, NM(611), SITE(149207))}; invoke(t238574, NM(219), SITE(149208), t238575, uint32_t(1)); }); }), ({ const Value t238576 = self; ({ const Value t238577[] = {get(B14_100986, NM(611), SITE(149209))}; invoke(t238576, NM(219), SITE(149210), t238577, uint32_t(1)); }); }), t_100971}; call(G.mixc12_4711, undefined, t238573, uint32_t(3)); }); Value r4_100989 = ({ const Value t238578[] = {({ const Value t238581 = ({ const Value t238579 = self; ({ const Value t238580[] = {get(A3_100985, NM(566), SITE(149211))}; invoke(t238579, NM(219), SITE(149212), t238580, uint32_t(1)); }); }); truthy(t238581) ? t238581 : G.ROCK3_4716; }), ({ const Value t238584 = ({ const Value t238582 = self; ({ const Value t238583[] = {get(B14_100986, NM(566), SITE(149213))}; invoke(t238582, NM(219), SITE(149214), t238583, uint32_t(1)); }); }); truthy(t238584) ? t238584 : G.ROCK3_4716; }), t_100971}; call(G.mixc12_4711, undefined, t238578, uint32_t(3)); }); double q2_100990 = ({ Value t238589 = ({ Value t238586 = ({ Value t238585 = element(r4_100989, 0.0); add(t238585, element(r4_100989, 1.0)); }); add(t238586, element(r4_100989, 2.0)); }); (num(t238589) / num(({ Value t238588 = ({ Value t238587 = element(g_100988, 0.0); add(t238587, element(g_100988, 1.0)); }); add(t238588, element(g_100988, 2.0)); }))); });
return made(SHAPE(2315), {({ const Value t238590 = g_100988; ({ const Value t238591[] = {Value(function(w17005, "", 1, {Value(d2_100987)}, 2))}; invoke(t238590, NM(16), SITE(149215), t238591, uint32_t(1)); }); }), ({ const Value t238592 = g_100988; ({ const Value t238593[] = {Value(function(w17006, "", 1, {Value(q2_100990)}, 2))}; invoke(t238592, NM(16), SITE(149216), t238593, uint32_t(1)); }); }), ({ Value t238594 = get(get(self, NM(104), SITE(149217)), NM(619), SITE(149218)); element(t238594, (less(t_100971, Value(0.5), 0) ? a2_100969 : b_100970)); })});
}
}
Value over25_100975 = ({ const Value t238595[] = {w_100968, X_100963}; call(G.over19_4358, undefined, t238595, uint32_t(2)); }); Value gv_100976 = (truthy(over25_100975) ? Value(0.0) : ({ const Value t238596[] = {w_100968, X_100963, Value((num(z_100964) - num(({ const Value t238597[] = {w_100968, X_100963, side8_100966}; call(G.tarAt_1495, undefined, t238597, uint32_t(3)); })))), side8_100966}; call(G.woodAt_1496, undefined, t238596, uint32_t(4)); })); Value F6_100977 = (truthy(({ const Value t238607 = ({ const Value t238605 = ({ const bool t238604 = less(z_100964, Value(57.0), 1); t238604 ? Value(t238604) : ({ const Value t238603[] = {self, X_100963, z_100964, side8_100966}; call(G.closeTo_4192, undefined, t238603, uint32_t(4)); }); }); !truthy(t238605) ? t238605 : Value(less(gv_100976, Value(0.3), 0)); }); !truthy(t238607) ? t238607 : Value(!truthy(({ const Value t238606 = over25_100975; !truthy(t238606) ? t238606 : Value(less(z_100964, Value(280.0), 0)); }))); })) ? (truthy(({ const Value t238602 = get(R6_100972, NM(1703), SITE(149223)); !truthy(t238602) ? t238602 : Value(!truthy(get(R6_100972, NM(699), SITE(149224)))); })) ? ((less(z_100964, Value(1300.0), 0) && !truthy(get(w_100968, NM(457), SITE(149220)))) ? ({ const Value t238598 = self; ({ const Value t238599[] = {X_100963, z_100964, side8_100966}; invoke(t238598, NM(1318), SITE(149219), t238599, uint32_t(3)); }); }) : null) : (!truthy(get(R6_100972, NM(462), SITE(149222))) ? ({ const Value t238600 = self; ({ const Value t238601[] = {f4075(self, X_100963, z_100964, side8_100966), X_100963, z_100964, side8_100966}; invoke(t238600, NM(458), SITE(149221), t238601, uint32_t(4)); }); }) : null)) : null);
(void)(c2_100974 = (truthy(F6_100977) ? ({ const Value t238608[] = {({ const Value t238609 = self; ({ const Value t238610[] = {({ const Value t238611[] = {TX(1083)}; call(both2_100973, undefined, t238611, uint32_t(1)); })}; invoke(t238609, NM(575), SITE(149225), t238610, uint32_t(1)); }); }), get(F6_100977, NM(186), SITE(149226)), ({ const Value t238612 = get(F6_100977, NM(1790), SITE(149227)); truthy(t238612) ? t238612 : Value(0.85); })}; call(G.mixc12_4711, undefined, t238608, uint32_t(3)); }) : ({ const Value t238613 = self; ({ const Value t238614[] = {({ const Value t238615[] = {TX(1083)}; call(both2_100973, undefined, t238615, uint32_t(1)); })}; invoke(t238613, NM(575), SITE(149228), t238614, uint32_t(1)); }); })));
(void)(c2_100974 = ({ const Value t238616[] = {get(get(w_100968, NM(104), SITE(149229)), NM(80), SITE(149230)), c2_100974, get(self, NM(560), SITE(149231)), h4_100965}; call(G.straw2_1600, undefined, t238616, uint32_t(4)); }));
if (less(gv_100976, Value(0.01), 1)) {
(void)(c2_100974 = ({ const Value t238617[] = {c2_100974, ({ Value t238618 = G.FLOOR2_1488; element(t238618, get(get(w_100968, NM(104), SITE(149232)), NM(80), SITE(149233))); }), Value((0.8 * num(gv_100976)))}; call(G.mixc12_4711, undefined, t238617, uint32_t(3)); }));
}
Value sb_100978 = (truthy(F6_100977) ? null : ({ const Value t238619[] = {w_100968, X_100963}; call(G.shrubsAt_1499, undefined, t238619, uint32_t(2)); }));
if (truthy(sb_100978)) {
(void)(c2_100974 = ({ const Value t238620[] = {c2_100974, element(sb_100978, 2.0), Value(({ Value t238623 = element(sb_100978, 3.0); (num(t238623) * num(({ const Value t238621[] = {Value((num(z_100964) - num(({ const Value t238622[] = {w_100968, X_100963, side8_100966}; call(G.tarAt_1495, undefined, t238622, uint32_t(3)); })))), Value(8.0), Value(90.0)}; call(G.ease_267, undefined, t238621, uint32_t(3)); }))); }))}; call(G.mixc12_4711, undefined, t238620, uint32_t(3)); }));
}
double d_100979 = ({ double t238629 = (1.0 + ({ double t238625 = (less(z_100964, Value(57.0), 0) ? 0.03 : 0.06); (t238625 * num(({ const Value t238624[] = {get(w_100968, NM(516), SITE(149234)), Value(22.0), Value((num(X_100963) / (40.0 + (num(z_100964) * 0.12)))), Value((num(z_100964) / (36.0 + (num(z_100964) * 0.16))))}; call(G.noise2_270, undefined, t238624, uint32_t(4)); }))); })); (t238629 + ({ double t238628 = (0.025 * (1.0 - num(({ const Value t238626[] = {z_100964, Value(90.0), Value(260.0)}; call(G.ease_267, undefined, t238626, uint32_t(3)); })))); (t238628 * num(({ const Value t238627[] = {get(w_100968, NM(516), SITE(149235)), Value(23.0), Value((num(X_100963) / 15.0)), Value((num(z_100964) / 17.0))}; call(G.noise2_270, undefined, t238627, uint32_t(4)); }))); })); });
Value far8_100980 = (truthy(get(R6_100972, NM(1469), SITE(149238))) ? ({ Arr* t238630 = array(2); t238630->push(z_100964); spread(t238630, (truthy(get(R6_100972, NM(1416), SITE(149237))) ? listed({Value(170.0), Value(260.0)}) : (truthy(get(R6_100972, NM(1501), SITE(149236))) ? listed({Value(700.0), Value(900.0)}) : listed({Value(2600.0), Value(3400.0)})))); const Value t238630r = call(G.ease_267, undefined, t238630->a, uint32_t(t238630->n)); keep(t238630); t238630r; }) : Value(0.0));
if (less(far8_100980, Value(0.0), 1)) {
(void)(c2_100974 = ({ const Value t238631[] = {c2_100974, ({ const Value t238632[] = {TX(1085)}; call(both2_100973, undefined, t238632, uint32_t(1)); }), far8_100980}; call(G.mixc12_4711, undefined, t238631, uint32_t(3)); }));
}
(void)(c2_100974 = listed({Value((num(element(c2_100974, 0.0)) * d_100979)), Value((num(element(c2_100974, 1.0)) * d_100979)), Value((num(element(c2_100974, 2.0)) * d_100979))}));
Value rock3_100981 = ({ const Value t238633[] = {TX(1969)}; call(both2_100973, undefined, t238633, uint32_t(1)); });
return made(SHAPE(2316), {c2_100974, rock3_100981, R6_100972, over25_100975, F6_100977, ({ Value t238635; t238635 = ({ const Value t238636 = F6_100977; if (t238636.none()) goto L238634; get(t238636, NM(729), SITE(149239)); }); L238634: t238635; }), ({ Value t238638; t238638 = ({ const Value t238639 = F6_100977; if (t238639.none()) goto L238637; get(t238639, NM(871), SITE(149240)); }); L238637: t238638; }), ({ Value t238641; t238641 = ({ const Value t238642 = F6_100977; if (t238642.none()) goto L238640; get(t238642, NM(885), SITE(149241)); }); L238640: t238641; }), ({ Value t238644; t238644 = ({ const Value t238645 = F6_100977; if (t238645.none()) goto L238643; get(t238645, NM(1009), SITE(149242)); }); L238643: t238644; })});
}
// function 141931
Value w17047(const Call& c) { (void)c;   const Value X2_101236 = c.fn->held_()[0];  Value t_101239 = c[0]; 
return Value((less(X2_101236, add(get(t_101239, NM(103), SITE(149962)), Value(40.0)), 1) && less(X2_101236, Value((num(get(t_101239, NM(101), SITE(149963))) - 40.0)), 0)));
}
// function 142093
Value w17074(const Call& c) { (void)c;     Value v_101366 = c[0]; 
return Value((num(v_101366) * 0.8));
}
// function 142894
Value w17223(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value K2_102156 = c[0]; 
return f4359(K2_102156, get(i_102109, NM(532), SITE(151835)));
}
// function 146722
Value w17566(const Call& c) { (void)c;     Value a2_103810 = c[0]; Value b_103811 = c[1]; 
return Value(({ Value t244805 = get(b_103811, NM(103), SITE(155142)); (num(t244805) - num(get(a2_103810, NM(103), SITE(155143)))); }));
}
// function 148403
Value w17674(const Call& c) { (void)c;   const double day17_104589 = num(c.fn->held_()[0]);  Value v_104598 = c[0]; 
return Value((num(v_104598) * (0.62 + (0.38 * day17_104589))));
}
// function 149324
Value w17742(const Call& c) { (void)c;     Value v2_105030 = c[0]; Value i_105031 = c[1]; 
return Value(std::floor((num(v2_105030) / num(element(listed({Value(9.0), Value(11.0), Value(13.0)}), i_105031)))));
}
// function 149453
Value w17756(const Call& c) { (void)c;   const Value s2_104946 = c.fn->held_()[0];  Value q2_105063 = c[0]; 
return ({ const Value t248476 = ({ const Value t248474 = get(q2_105063, NM(688), SITE(158328)); !truthy(t248474) ? t248474 : get(q2_105063, NM(174), SITE(158329)); }); !truthy(t248476) ? t248476 : Value(({ Value t248475 = get(q2_105063, NM(481), SITE(158330)); less(t248475, Value((num(s2_104946) - 20.0)), 1); })); });
}
// function 149511
Value w17765(const Call& c) { (void)c;   const Value ex_104976 = c.fn->held_()[0]; const Value ez_104978 = c.fn->held_()[1]; const Value gl_104947 = c.fn->held_()[2];  Value q2_105085 = c[0]; Value a2_105086 = c[1]; Value n3_105087 = c[2]; 
Value step5_105088 = ((({ double t248529 = (num(get(q2_105085, NM(7), SITE(158374))) - num(ex_104976)); Jhypot(t248529, (num(get(q2_105085, NM(522), SITE(158375))) - num(ez_104978))); }) < 420.0) ? Value(Jmax(120.0, (std::ceil((num(n3_105087) / 72.0)) * 6.0))) : n3_105087);
{ Value e_105089 = n3_105087;
for (; less(e_105089, Value(0.0), 1); (void)(e_105089 = Value((num(e_105089) - num(step5_105088))))) {
{
double c3_105090 = Jmin(num(step5_105088), num(e_105089));
(void)({ const Value t248531 = gl_104947; ({ const Value t248532[] = {get(q2_105085, NM(475), SITE(158376)), Value((num(add(a2_105086, e_105089)) - c3_105090)), Value(c3_105090)}; invoke(t248531, NM(451), SITE(158377), t248532, uint32_t(3)); }); });
}
} }
return undefined;
}
// size 150245
Value w17843(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_105618 = c[0]; 
Value s2_105619 = get(self, NM(103), SITE(159333));
(void)(px3_105618 = Value(Jround(num(px3_105618))));
if (({ Value t249677 = get(s2_105619, NM(4), SITE(159334)); !equal(t249677, px3_105618); })) {
{
(void)({ const Value t249679 = ({ const Value t249678 = px3_105618; set(s2_105619, NM(140), t249678, SITE(159335)); t249678; }); set(s2_105619, NM(4), t249679, SITE(159336)); t249679; });
(void)({ const double t249680 = 1.0; set(s2_105619, NM(473), Value(t249680), SITE(159337)); t249680; });
(void)({ const bool t249681 = true; set(s2_105619, NM(2580), Value(t249681), SITE(159338)); t249681; });
}
}
return undefined;
}
// mix12 151586
Value w17942(const Call& c) { (void)c;     Value a2_106317 = c[0]; Value b_106318 = c[1]; Value f3_106319 = c[2]; 
return add(a2_106317, Value(((num(b_106318) - num(a2_106317)) * num(f3_106319))));
}
// facepalm 151793
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value o_106383 = c[0]; Value u_106384 = c[1]; 
return ({ const Value t251365[] = {o_106383, Value(G.STAND2_5056), Value(5.0), Value((18.0 * num(({ const Value t251366[] = {Value((num(u_106384) * 2.0))}; call(G.ease10_5039, undefined, t251366, uint32_t(1)); })))), TX(2301), (less(u_106384, Value(0.25), 1) ? TX(965) : TX(2301))}; call(G.pose3_5072, undefined, t251365, uint32_t(6)); });
}
// bow 151806
Value w17966(const Call& c) { Globals& G = *now_; (void)c;     Value o_106389 = c[0]; Value u_106390 = c[1]; Value d_106391 = c[2]; 
double s2_106392 = ({ Value t251384 = ({ const Value t251382[] = {Value((num(u_106390) * 2.2))}; call(G.ease10_5039, undefined, t251382, uint32_t(1)); }); (num(t251384) * (1.0 - num(({ const Value t251383[] = {Value((((num(u_106390) - num(d_106391)) + 0.6) * 2.0))}; call(G.ease10_5039, undefined, t251383, uint32_t(1)); })))); });
(void)({ const Value t251385[] = {o_106389, Value((G.STAND2_5056 - (0.02 * s2_106392))), Value((58.0 * s2_106392)), Value((14.0 * s2_106392)), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251385, uint32_t(6)); });
(void)({ const Value t251387 = ({ const Value t251386[] = {element(o_106389, 9.0), Value((-0.2)), Value(s2_106392)}; call(G.mix12_5038, undefined, t251386, uint32_t(3)); }); put(o_106389, Value(9.0), t251387); t251387; });
(void)({ const Value t251389 = ({ const Value t251388[] = {element(o_106389, 11.0), Value(0.28), Value(s2_106392)}; call(G.mix12_5038, undefined, t251388, uint32_t(3)); }); put(o_106389, Value(11.0), t251389); t251389; });
(void)({ const Value t251391 = ({ const Value t251390[] = {element(o_106389, 12.0), Value((-0.28)), Value(s2_106392)}; call(G.mix12_5038, undefined, t251390, uint32_t(3)); }); put(o_106389, Value(12.0), t251391); t251391; });
return undefined;
}
// constructor 151935
Value w17985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_106445 = c[0]; Value x_106446 = c[1]; Value layer_106447 = c[2]; 
(void)({ const Value t251533 = ({ const Value t251532 = element(G.LOOKS5_5076, what_106445); set(self, NM(456), t251532, SITE(160813)); t251532; }); set(self, NM(256), t251533, SITE(160814)); t251533; });
(void)({ const Value t251534 = what_106445; set(self, NM(603), t251534, SITE(160815)); t251534; });
(void)({ const Value t251536 = ({ const Value t251535[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160816)), t251535, uint32_t(1)); }); set(self, NM(103), t251536, SITE(160817)); t251536; });
(void)({ const Value t251538 = ({ const Value t251537[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160818)), t251537, uint32_t(1)); }); set(self, NM(171), t251538, SITE(160819)); t251538; });
(void)({ const Value t251540 = ({ const Value t251539[] = {Value((G.N6_5069 + 1.0))}; construct(global(NM(205), SITE(160820)), t251539, uint32_t(1)); }); set(self, NM(126), t251540, SITE(160821)); t251540; });
(void)({ const Value t251541 = x_106446; set(self, NM(7), t251541, SITE(160822)); t251541; });
(void)({ const double t251542 = 0.0; set(self, NM(8), Value(t251542), SITE(160823)); t251542; });
(void)({ const double t251543 = 0.0; set(self, NM(169), Value(t251543), SITE(160824)); t251543; });
(void)({ const Value t251544 = layer_106447; set(self, NM(1964), t251544, SITE(160825)); t251544; });
(void)({ const Value t251545 = TX(2); set(self, NM(84), t251545, SITE(160826)); t251545; });
(void)({ const bool t251546 = true; set(self, NM(310), Value(t251546), SITE(160827)); t251546; });
(void)({ const Value t251547 = Value(array()); set(self, NM(779), t251547, SITE(160828)); t251547; });
(void)({ const double t251548 = (-1.0); set(self, NM(152), Value(t251548), SITE(160829)); t251548; });
(void)({ const double t251550 = ({ const double t251549 = 0.0; set(self, NM(1245), Value(t251549), SITE(160830)); t251549; }); set(self, NM(174), Value(t251550), SITE(160831)); t251550; });
(void)({ const bool t251551 = false; set(self, NM(862), Value(t251551), SITE(160832)); t251551; });
(void)({ const double t251553 = ({ const double t251552 = 0.0; set(self, NM(1197), Value(t251552), SITE(160833)); t251552; }); set(self, NM(3755), Value(t251553), SITE(160834)); t251553; });
(void)({ const double t251555 = ({ const double t251554 = 0.0; set(self, NM(868), Value(t251554), SITE(160835)); t251554; }); set(self, NM(1990), Value(t251555), SITE(160836)); t251555; });
(void)({ const Value t251556 = G.DO_5074; ({ const Value t251557[] = {get(self, NM(103), SITE(160837)), Value(0.0)}; invoke(t251556, NM(891), SITE(160838), t251557, uint32_t(2)); }); });
return self;
}
// said 155801
Value w18244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_108281 = c[0]; Value rival_108282 = c[1]; 
if (!truthy(rival_108282)) {
return Value(0.0);
}
(void)({ const Value t257328 = ({ const Value t257327[] = {Value(14.0)}; call(G.F_31, undefined, t257327, uint32_t(1)); }); set(x_108281, NM(26), t257328, SITE(166158)); t257328; });
return get(({ const Value t257329 = x_108281; ({ const Value t257330[] = {glue({TX(14105), get(rival_108282, NM(91), SITE(166159))})}; invoke(t257329, NM(28), SITE(166160), t257330, uint32_t(1)); }); }), NM(29), SITE(166161));
}
// freed 155962
Value w18257(const Call& c) { Globals& G = *now_; (void)c;     Value i_108383 = c[0]; Value t_108384 = c[1]; 
return Value((!!truthy(element(G.LIMITED_5141, i_108383)) && !!truthy(({ const Value t257595 = get(t_108384, NM(460), SITE(166430)); !t257595.none() ? t257595 : Value(less(get(t_108384, NM(2304), SITE(166431)), Value(0.0), 1)); }))));
}
// all4 156143
Value w18281(const Call& c) { Globals& G = *now_; (void)c;      
Value d_108411 = ({ const Value t257646[] = {G.G18_5160, null}; call(G.read5_5162, undefined, t257646, uint32_t(2)); });
return (truthy(({ const Value t257650 = d_108411; !truthy(t257650) ? t257650 : ({ Value t257648; t257648 = ({ const Value t257649 = get(d_108411, NM(100), SITE(166472)); if (t257649.none()) goto L257647; lengthOf(t257649, SITE(166473)); }); L257647: t257648; }); })) ? d_108411 : made(SHAPE(2523), {Value(0.0), Value(1.0), listed({made(SHAPE(2524), {Value(0.0), TX(14128), Value(0.0)})})}));
}
// function 156196
Value w18302(const Call& c) { Globals& G = *now_; (void)c;     Value k_108438 = c[0]; 
return listed({({ const Value t257738 = k_108438; ({ const Value t257739[] = {lengthOf(({ const Value t257740[] = {get(G.D8_5169, NM(219), SITE(166545))}; call(G.pre_5165, undefined, t257740, uint32_t(1)); }), SITE(166546))}; invoke(t257738, NM(74), SITE(166547), t257739, uint32_t(1)); }); }), ({ const Value t257741 = global(NM(3887), SITE(166548)); ({ const Value t257742[] = {k_108438}; invoke(t257741, NM(3888), SITE(166549), t257742, uint32_t(1)); }); })});
}
// move3 156369
Value f18319(double px3_108487, double ms_108488, Value at19_108473) { if (missing(ms_108488)) ms_108488 = 0.0; 
Value t_108489 = call(at19_108473, undefined, nullptr, uint32_t(0));
if (!truthy(t_108489)) {
return undefined;
}
for (Walk t257875(get(t_108489, NM(3899), SITE(166695))); t257875.next();) { Value c2_108490 = t257875.now();
{
(void)({ Value t257877 = get(c2_108490, NM(22), SITE(166696)); ({ const Value t257876 = (truthy(ms_108488) ? glue({TX(14152), Value(ms_108488), TX(14153)}) : TX(305)); set(t257877, NM(3900), t257876, SITE(166697)); t257876; }); });
(void)({ Value t257879 = get(c2_108490, NM(22), SITE(166698)); ({ const Value t257878 = (truthy(px3_108487) ? glue({TX(14154), Value(px3_108487), TX(14155)}) : TX(305)); set(t257879, NM(1536), t257878, SITE(166699)); t257878; }); });
}
}
return undefined;
}
// open 156445
Value w18329(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_108504 = c[0]; 
(void)({ const Value t257917 = i_108504; set(self, NM(532), t257917, SITE(166729)); t257917; });
const Value t257918 = get(self, NM(3876), SITE(166730)); needObject(t257918); Value cars6_108505 = get(t257918, NM(1516), SITE(166731)); Value best2_108506 = get(t257918, NM(2086), SITE(166732));
Value by3_108507 = ({ const Value t257919 = get(get(self, NM(3876), SITE(166733)), NM(1645), SITE(166734)); ({ const Value t257920[] = {TX(14148), TX(2863)}; invoke(t257919, NM(75), SITE(166735), t257920, uint32_t(2)); }); });
(void)({ Value t257936 = get(self, NM(100), SITE(166742)); ({ const Value t257935 = ({ Value t257934 = glue({TX(14156), ({ const Value t257923 = ({ const Value t257921 = G.SORTS_5157; ({ const Value t257922[] = {Value(function(w18330, "", 1, {by3_108507}, 2))}; invoke(t257921, NM(16), SITE(166736), t257922, uint32_t(1)); }); }); ({ const Value t257924[] = {TX(2)}; invoke(t257923, NM(17), SITE(166737), t257924, uint32_t(1)); }); }), TX(2849)}); add(t257934, ({ const Value t257932 = ({ const Value t257930 = f5397(({ const Value t257929 = ({ Value t257926; t257926 = ({ const Value t257927 = get(self, NM(3876), SITE(166738)); const Value t257928 = get(t257927, NM(100), SITE(166739)); if (t257928.none()) goto L257925; call(t257928, t257927, nullptr, uint32_t(0)); }); L257925: t257926; }); truthy(t257929) ? t257929 : cars6_108505; }), by3_108507); ({ const Value t257931[] = {Value(function(w18331, "", 1, {best2_108506, i_108504, self}, 2))}; invoke(t257930, NM(16), SITE(166740), t257931, uint32_t(1)); }); }); ({ const Value t257933[] = {TX(2)}; invoke(t257932, NM(17), SITE(166741), t257933, uint32_t(1)); }); })); }); set(t257936, NM(108), t257935, SITE(166743)); t257935; }); });
(void)({ const Value t257939 = ({ const Value t257937 = get(self, NM(100), SITE(166744)); ({ const Value t257938[] = {TX(14157)}; invoke(t257937, NM(2590), SITE(166745), t257938, uint32_t(1)); }); }); ({ const Value t257940[] = {Value(function(w18333, "", 1, {i_108504}, 2))}; invoke(t257939, NM(21), SITE(166746), t257940, uint32_t(1)); }); });
(void)({ const Value t257941 = G.U_21; ({ const Value t257942[] = {null, element(cars6_108505, i_108504)}; invoke(t257941, NM(76), SITE(166747), t257942, uint32_t(2)); }); });
(void)({ Value t257944; t257944 = ({ const Value t257947 = ({ const Value t257945 = get(self, NM(100), SITE(166748)); ({ const Value t257946[] = {TX(14158)}; invoke(t257945, NM(2586), SITE(166749), t257946, uint32_t(1)); }); }); if (t257947.none()) goto L257943; ({ const Value t257948[] = {made(SHAPE(2529), {TX(14159), TX(11)})}; invoke(t257947, NM(3902), SITE(166750), t257948, uint32_t(1)); }); }); L257943: t257944; });
Value c2_108508 = element(cars6_108505, i_108504); Value s2_108509 = get(c2_108508, NM(1274), SITE(166751)); Value t_108510 = ({ const Value t257951 = ({ const Value t257949 = get(self, NM(3876), SITE(166752)); ({ const Value t257950[] = {i_108504}; invoke(t257949, NM(3903), SITE(166753), t257950, uint32_t(1)); }); }); set(self, NM(174), t257951, SITE(166754)); t257951; }); Value b_108511 = ({ const Value t257952[] = {i_108504}; call(best2_108506, undefined, t257952, uint32_t(1)); }); bool na_108512 = equal(get(s2_108509, NM(2073), SITE(166755)), TX(1330));
Value open11_108513 = get(get(get(get(self, NM(3876), SITE(166756)), NM(3896), SITE(166757)), NM(2548), SITE(166758)), NM(2359), SITE(166759)); Value fuel2_108514 = get(get(get(get(self, NM(3876), SITE(166760)), NM(3896), SITE(166761)), NM(2548), SITE(166762)), NM(685), SITE(166763));
(void)({ Value t258037 = get(self, NM(488), SITE(166852)); ({ const Value t258036 = glue({TX(14160), ({ const Value t257955 = ({ const Value t257953 = element(G.PAINTS_371, i_108504); ({ const Value t257954[] = {Value(function(w18335, "", 2, {i_108504}, 2))}; invoke(t257953, NM(16), SITE(166764), t257954, uint32_t(1)); }); }); ({ const Value t257956[] = {TX(2)}; invoke(t257955, NM(17), SITE(166765), t257956, uint32_t(1)); }); }), TX(14161), ({ const Value t257957[] = {get(({ const Value t257958[] = {i_108504}; call(G.worn_383, undefined, t257958, uint32_t(1)); }), NM(126), SITE(166766))}; call(G.h_5179, undefined, t257957, uint32_t(1)); }), TX(14162), ({ const Value t257959[] = {({ const Value t257960[] = {c2_108508}; call(G.called_5178, undefined, t257960, uint32_t(1)); })}; call(G.h_5179, undefined, t257959, uint32_t(1)); }), TX(14163), ({ const Value t257961[] = {({ const Value t257962[] = {c2_108508}; call(G.called_5178, undefined, t257962, uint32_t(1)); })}; call(G.h_5179, undefined, t257961, uint32_t(1)); }), TX(14164), (truthy(({ const Value t257964[] = {i_108504}; call(G.own7_5177, undefined, t257964, uint32_t(1)); })) ? glue({TX(14165), ({ const Value t257963[] = {get(s2_108509, NM(91), SITE(166767))}; call(G.h_5179, undefined, t257963, uint32_t(1)); }), TX(14166)}) : TX(2)), ({ const Value t257965[] = {get(s2_108509, NM(1994), SITE(166768))}; call(G.h_5179, undefined, t257965, uint32_t(1)); }), TX(2804), (truthy(({ const Value t257966[] = {i_108504}; call(G.has7_5148, undefined, t257966, uint32_t(1)); })) ? TX(14167) : TX(2)), TX(14168), ({ const Value t257967 = G.U_21; ({ const Value t257968[] = {TX(2824), get(c2_108508, NM(2003), SITE(166769))}; invoke(t257967, NM(103), SITE(166770), t257968, uint32_t(2)); }); }), TX(14169), ({ const Value t257969 = G.U_21; ({ const Value t257970[] = {TX(2836), get(s2_108509, NM(2529), SITE(166771))}; invoke(t257969, NM(103), SITE(166772), t257970, uint32_t(2)); }); }), TX(14170), get(({ Value t257971 = G.DIST2_24; element(t257971, get(get(get(self, NM(3876), SITE(166773)), NM(3896), SITE(166774)), NM(1458), SITE(166775))); }), NM(91), SITE(166776)), TX(2856), ({ const Value t257973 = get(({ Value t257972 = get(c2_108508, NM(1458), SITE(166777)); element(t257972, get(get(get(self, NM(3876), SITE(166778)), NM(3896), SITE(166779)), NM(1458), SITE(166780))); }), NM(2022), SITE(166781)); ({ const Value t257974[] = {Value(2.0)}; invoke(t257973, NM(437), SITE(166782), t257974, uint32_t(1)); }); }), TX(14171), (truthy(b_108511) ? add(({ const Value t257975 = get(b_108511, NM(2105), SITE(166783)); ({ const Value t257976[] = {Value(2.0)}; invoke(t257975, NM(437), SITE(166784), t257976, uint32_t(1)); }); }), TX(2838)) : TX(14172)), TX(14173), (truthy(open11_108513) ? TX(2) : glue({TX(14174)})), TX(14175), (na_108512 ? TX(2) : f18334(TX(5228), (equal(get(s2_108509, NM(2073), SITE(166785)), TX(2876)) ? TX(14176) : TX(14177)), 0.6, Value(1.8), 0.01, TX(14178), open11_108513)), TX(14179), f18334(TX(4821), TX(14180), 0.0, Value(0.8), 0.05, TX(14181), open11_108513), TX(14179), f18334(TX(14182), TX(14183), 0.9, Value(1.2), 0.01, TX(14184), open11_108513), TX(14179), (!truthy(element(G.LIMITED_5141, i_108504)) ? TX(2) : glue({TX(14185), get(f5282(listed({listed({Value(0.0), glue({TX(14186), ({ const Value t257977 = G.U_21; ({ const Value t257978[] = {element(G.LIMITED_5141, i_108504)}; invoke(t257977, NM(296), SITE(166786), t257978, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166787))})}), listed({Value(1.0), TX(14187)})}), MISSING), NM(22), SITE(166788)), TX(5098), ({ const Value t257983 = ({ const Value t257981 = listed({glue({({ const Value t257979 = G.U_21; ({ const Value t257980[] = {element(G.LIMITED_5141, i_108504)}; invoke(t257979, NM(296), SITE(166789), t257980, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166790))}), TX(14187)}); ({ const Value t257982[] = {Value(function(w18336, "", 2, {open11_108513}, 2))}; invoke(t257981, NM(16), SITE(166791), t257982, uint32_t(1)); }); }); ({ const Value t257984[] = {TX(2)}; invoke(t257983, NM(17), SITE(166792), t257984, uint32_t(1)); }); }), TX(14188), ({ const Value t257985 = G.U_21; ({ const Value t257986[] = {element(G.LIMITED_5141, i_108504)}; invoke(t257985, NM(296), SITE(166793), t257986, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166794)), TX(14189)})), TX(14179), (!truthy(fuel2_108514) ? TX(2) : ({ Value t257992 = get(({ const Value t257987[] = {s2_108509}; call(G.tankOf_27, undefined, t257987, uint32_t(1)); }), NM(130), SITE(166795)); f18334(TX(54), TX(14190), 0.1, t257992, 0.1, glue({(!equal(({ const Value t257990 = G.U_21; ({ const Value t257991[] = {TX(5324)}; invoke(t257990, NM(91), SITE(166797), t257991, uint32_t(1)); }); }), TX(473)) ? glue({TX(14191), (equal(({ const Value t257988 = G.U_21; ({ const Value t257989[] = {TX(2836)}; invoke(t257988, NM(91), SITE(166796), t257989, uint32_t(1)); }); }), TX(7381)) ? TX(14192) : TX(14193))}) : TX(14194)), TX(14195)}), open11_108513); })), TX(14179), f18334(TX(2352), TX(14196), 0.1, Value(0.8), 0.01, TX(14197), open11_108513), TX(14179), (truthy(get(s2_108509, NM(411), SITE(166803))) ? TX(2) : glue({TX(14198), get(f5282(({ const Value t257993 = G.TYRES_5180; ({ const Value t257994[] = {Value(function(w18337, "", 2, {}, 2))}; invoke(t257993, NM(16), SITE(166798), t257994, uint32_t(1)); }); }), MISSING), NM(22), SITE(166799)), TX(5098), ({ const Value t257997 = ({ const Value t257995 = G.TYRES_5180; ({ const Value t257996[] = {Value(function(w18338, "", 2, {t_108510, open11_108513}, 2))}; invoke(t257995, NM(16), SITE(166800), t257996, uint32_t(1)); }); }); ({ const Value t257998[] = {TX(2)}; invoke(t257997, NM(17), SITE(166801), t257998, uint32_t(1)); }); }), TX(14199), element(({ Value t258000 = G.TYRES_5180; element(t258000, ({ const Value t257999 = get(t_108510, NM(995), SITE(166802)); truthy(t257999) ? t257999 : Value(0.0); })); }), 1.0), TX(14200), f18334(TX(4836), TX(14201), 0.7, Value(1.5), 0.05, TX(14202), open11_108513)})), TX(14203), (truthy(open11_108513) ? TX(14204) : TX(2)), (truthy(({ const Value t258001 = get(self, NM(3876), SITE(166804)); invoke(t258001, NM(3904), SITE(166805), nullptr, uint32_t(0)); })) ? TX(14205) : TX(2)), TX(14206), f18334(TX(4837), TX(14207), 0.6, Value(1.8), 0.01, TX(14208), open11_108513), ({ const Value t258004 = ({ const Value t258002 = get(s2_108509, NM(2026), SITE(166806)); ({ const Value t258003[] = {Value(function(w18339, "", 2, {open11_108513}, 2))}; invoke(t258002, NM(16), SITE(166807), t258003, uint32_t(1)); }); }); ({ const Value t258005[] = {TX(2)}; invoke(t258004, NM(17), SITE(166808), t258005, uint32_t(1)); }); }), TX(14209), ({ const Value t258006 = G.U_21; ({ const Value t258007[] = {TX(2836), get(s2_108509, NM(2529), SITE(166809))}; invoke(t258006, NM(103), SITE(166810), t258007, uint32_t(2)); }); }), TX(14170), get(({ Value t258008 = G.DIST2_24; element(t258008, get(get(get(self, NM(3876), SITE(166811)), NM(3896), SITE(166812)), NM(1458), SITE(166813))); }), NM(91), SITE(166814)), TX(2856), ({ const Value t258010 = get(({ Value t258009 = get(c2_108508, NM(1458), SITE(166815)); element(t258009, get(get(get(self, NM(3876), SITE(166816)), NM(3896), SITE(166817)), NM(1458), SITE(166818))); }), NM(2022), SITE(166819)); ({ const Value t258011[] = {Value(3.0)}; invoke(t258010, NM(437), SITE(166820), t258011, uint32_t(1)); }); }), TX(14210), ({ const Value t258012 = G.U_21; ({ const Value t258013[] = {get(({ Value t258014 = get(c2_108508, NM(1458), SITE(166821)); element(t258014, get(get(get(self, NM(3876), SITE(166822)), NM(3896), SITE(166823)), NM(1458), SITE(166824))); }), NM(2023), SITE(166825))}; invoke(t258012, NM(296), SITE(166826), t258013, uint32_t(1)); }); }), TX(67), get(G.U_21, NM(126), SITE(166827)), TX(14211), ({ const Value t258015 = get(self, NM(3876), SITE(166828)); invoke(t258015, NM(3905), SITE(166829), nullptr, uint32_t(0)); }), TX(2856), (truthy(b_108511) ? ({ Value t258021 = add(({ Value t258020 = add(({ const Value t258016 = get(b_108511, NM(2105), SITE(166830)); ({ const Value t258017[] = {Value(3.0)}; invoke(t258016, NM(437), SITE(166831), t258017, uint32_t(1)); }); }), TX(14210)); add(t258020, ({ const Value t258018 = G.U_21; ({ const Value t258019[] = {get(b_108511, NM(2023), SITE(166832))}; invoke(t258018, NM(296), SITE(166833), t258019, uint32_t(1)); }); })); }), TX(67)); add(t258021, get(G.U_21, NM(126), SITE(166834))); }) : TX(14172)), TX(2857), (truthy(lengthOf(({ const Value t258028 = get(self, NM(3876), SITE(166839)); ({ const Value t258029[] = {i_108504}; invoke(t258028, NM(3906), SITE(166840), t258029, uint32_t(1)); }); }), SITE(166841))) ? glue({TX(14212), ({ const Value t258026 = ({ const Value t258024 = ({ const Value t258022 = get(self, NM(3876), SITE(166835)); ({ const Value t258023[] = {i_108504}; invoke(t258022, NM(3906), SITE(166836), t258023, uint32_t(1)); }); }); ({ const Value t258025[] = {Value(function(w18340, "", 1, {}, 2))}; invoke(t258024, NM(16), SITE(166837), t258025, uint32_t(1)); }); }); ({ const Value t258027[] = {TX(2835)}; invoke(t258026, NM(17), SITE(166838), t258027, uint32_t(1)); }); }), TX(14213)}) : TX(2)), TX(14214), ({ const Value t258030 = G.U_21; ({ const Value t258031[] = {TX(2639), get(({ Value t258032 = get(c2_108508, NM(1458), SITE(166842)); element(t258032, get(get(get(self, NM(3876), SITE(166843)), NM(3896), SITE(166844)), NM(1458), SITE(166845))); }), NM(2024), SITE(166846))}; invoke(t258030, NM(103), SITE(166847), t258031, uint32_t(2)); }); }), TX(14215), (truthy(get(c2_108508, NM(2629), SITE(166851))) ? ({ Value t258035 = add(add(TX(14216), ({ const Value t258033 = G.U_21; ({ const Value t258034[] = {get(c2_108508, NM(2629), SITE(166848))}; invoke(t258033, NM(296), SITE(166849), t258034, uint32_t(1)); }); })), TX(67)); add(t258035, get(G.U_21, NM(126), SITE(166850))); }) : TX(305)), TX(14217), f5392(i_108504)}); set(t258037, NM(108), t258036, SITE(166853)); t258036; }); });
(void)({ const Value t258038 = self; invoke(t258038, NM(271), SITE(166854), nullptr, uint32_t(0)); });
{
Value t2_108539 = ({ const Value t258039 = get(self, NM(488), SITE(166855)); ({ const Value t258040[] = {TX(14151)}; invoke(t258039, NM(2586), SITE(166856), t258040, uint32_t(1)); }); });
Box* was_108540 = box(({ Value t258041 = add(get(t2_108539, NM(3865), SITE(166857)), TX(2687)); add(t258041, get(t2_108539, NM(3907), SITE(166858))); }));
(void)({ Value t258043; t258043 = ({ const Value t258044 = get(self, NM(287), SITE(166859)); if (t258044.none()) goto L258042; invoke(t258044, NM(3908), SITE(166860), nullptr, uint32_t(0)); }); L258042: t258043; });
(void)({ const Value t258046 = ({ const Value t258045[] = {Value(function(w18341, "", 0, {t2_108539, Value(reinterpret_cast<uint64_t>(was_108540), 0), self}, 2))}; construct(global(NM(2700), SITE(166861)), t258045, uint32_t(1)); }); set(self, NM(287), t258046, SITE(166862)); t258046; });
(void)({ const Value t258047 = get(self, NM(287), SITE(166863)); ({ const Value t258048[] = {t2_108539}; invoke(t258047, NM(2701), SITE(166864), t258048, uint32_t(1)); }); });
}
(void)({ const Value t258052 = ({ const Value t258049[] = {({ const Value t258050 = get(self, NM(488), SITE(166865)); ({ const Value t258051[] = {TX(14218)}; invoke(t258050, NM(2586), SITE(166866), t258051, uint32_t(1)); }); })}; construct(G.Curve_123, t258049, uint32_t(1)); }); set(self, NM(722), t258052, SITE(166867)); t258052; });
(void)({ const Value t258056 = ({ const Value t258053[] = {({ const Value t258054 = get(self, NM(488), SITE(166868)); ({ const Value t258055[] = {TX(14219)}; invoke(t258054, NM(2586), SITE(166869), t258055, uint32_t(1)); }); })}; construct(G.Gears_124, t258053, uint32_t(1)); }); set(self, NM(2068), t258056, SITE(166870)); t258056; });
(void)({ Value t258058 = get(get(self, NM(2068), SITE(166871)), NM(103), SITE(166872)); ({ const Value t258057 = Value(function(w18342, "", 0, {self}, 2)); set(t258058, NM(2699), t258057, SITE(166873)); t258057; }); });
(void)({ const Value t258061 = ({ const Value t258059 = get(self, NM(488), SITE(166874)); ({ const Value t258060[] = {TX(14220)}; invoke(t258059, NM(2590), SITE(166875), t258060, uint32_t(1)); }); }); ({ const Value t258062[] = {Value(function(w18343, "", 1, {t_108510, self}, 2))}; invoke(t258061, NM(21), SITE(166876), t258062, uint32_t(1)); }); });
(void)({ Value t258064 = get(self, NM(488), SITE(166877)); ({ const Value t258063 = Value(function(w18345, "", 1, {i_108504, t_108510, self}, 2)); set(t258064, NM(3893), t258063, SITE(166878)); t258063; }); });
(void)({ const Value t258065 = self; invoke(t258065, NM(3897), SITE(166879), nullptr, uint32_t(0)); });
(void)({ const Value t258066 = self; ({ const Value t258067[] = {i_108504, t_108510}; invoke(t258066, NM(2066), SITE(166880), t258067, uint32_t(2)); }); });
return undefined;
}
// function 156453
Value w18333(const Call& c) { Globals& G = *now_; (void)c;   const Value i_108504 = c.fn->held_()[0];  Value b2_108521 = c[0]; 
return ({ Value t258088 = get(b2_108521, NM(2618), SITE(166907)); double t258089 = num(get(get(b2_108521, NM(105), SITE(166908)), NM(532), SITE(166909))); f5412(t258088, Value(t258089), made(SHAPE(809), {Value(17.0), (equal(Value(num(get(get(b2_108521, NM(105), SITE(166911)), NM(532), SITE(166912)))), i_108504) ? get(G.C_30, NM(39), SITE(166910)) : TX(14113))})); });
}
// function 156462
Value w18336(const Call& c) { (void)c;   const Value open11_108513 = c.fn->held_()[0];  Value n3_108530 = c[0]; Value k_108531 = c[1]; 
return glue({TX(14242), k_108531, TX(14238), (truthy(open11_108513) ? TX(2) : TX(2958)), TX(5143), n3_108530, TX(5149)});
}
// function 156500
Value w18345(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value i_108504 = c.fn->held_()[0]; const Value t_108510 = c.fn->held_()[1];  Value e_108545 = c[0]; 
Value u_108546 = ({ const Value t258119 = get(e_108545, NM(3895), SITE(166938)); ({ const Value t258120[] = {TX(14245)}; invoke(t258119, NM(2615), SITE(166939), t258120, uint32_t(1)); }); });
if (truthy(u_108546)) {
{
(void)({ const Value t258121 = get(self, NM(3876), SITE(166940)); ({ const Value t258122[] = {i_108504, Value(num(get(get(u_108546, NM(105), SITE(166941)), NM(1206), SITE(166942))))}; invoke(t258121, NM(193), SITE(166943), t258122, uint32_t(2)); }); });
(void)({ const Value t258125 = ({ const Value t258123 = get(self, NM(488), SITE(166944)); ({ const Value t258124[] = {TX(14245)}; invoke(t258123, NM(2590), SITE(166945), t258124, uint32_t(1)); }); }); ({ const Value t258126[] = {Value(function(w18346, "", 1, {u_108546}, 2))}; invoke(t258125, NM(21), SITE(166946), t258126, uint32_t(1)); }); });
(void)({ Value t258131 = ({ const Value t258128 = get(self, NM(488), SITE(166948)); ({ const Value t258129[] = {TX(14246)}; invoke(t258128, NM(2586), SITE(166949), t258129, uint32_t(1)); }); }); ({ const Value t258130 = get(({ const Value t258127[] = {i_108504}; call(G.worn_383, undefined, t258127, uint32_t(1)); }), NM(126), SITE(166947)); set(t258131, NM(109), t258130, SITE(166950)); t258130; }); });
(void)({ const Value t258132 = self; invoke(t258132, NM(271), SITE(166951), nullptr, uint32_t(0)); });
Value c3_108550 = ({ const Value t258133 = get(self, NM(100), SITE(166952)); ({ const Value t258134[] = {glue({TX(14247), i_108504, TX(14248)})}; invoke(t258133, NM(2586), SITE(166953), t258134, uint32_t(1)); }); });
if (truthy(c3_108550)) {
(void)f5412(c3_108550, i_108504, made(SHAPE(809), {Value(17.0), get(G.C_30, NM(39), SITE(166954))}));
}
return undefined;
}
}
Value l_108547 = ({ Value t258136; t258136 = ({ const Value t258137 = get(get(e_108545, NM(3895), SITE(166955)), NM(105), SITE(166956)); if (t258137.none()) goto L258135; get(t258137, NM(460), SITE(166957)); }); L258135: t258136; });
if (!looseEqual(l_108547, null)) {
{
(void)({ const double t258138 = num(l_108547); set(t_108510, NM(460), Value(t258138), SITE(166958)); t258138; });
return ({ const Value t258139 = self; invoke(t258139, NM(35), SITE(166959), nullptr, uint32_t(0)); });
}
}
Value k_108548 = ({ Value t258141; t258141 = ({ const Value t258142 = get(get(e_108545, NM(3895), SITE(166960)), NM(105), SITE(166961)); if (t258142.none()) goto L258140; get(t258142, NM(174), SITE(166962)); }); L258140: t258141; });
if (!looseEqual(k_108548, null)) {
{
(void)({ const double t258143 = num(k_108548); set(t_108510, NM(995), Value(t258143), SITE(166963)); t258143; });
(void)({ const Value t258144 = self; invoke(t258144, NM(35), SITE(166964), nullptr, uint32_t(0)); });
(void)({ const Value t258147 = ({ const Value t258145 = get(self, NM(488), SITE(166965)); ({ const Value t258146[] = {TX(14249)}; invoke(t258145, NM(2590), SITE(166966), t258146, uint32_t(1)); }); }); ({ const Value t258148[] = {Value(function(w18347, "", 1, {k_108548}, 2))}; invoke(t258147, NM(21), SITE(166967), t258148, uint32_t(1)); }); });
(void)({ Value t258152 = ({ const Value t258149 = get(self, NM(488), SITE(166968)); ({ const Value t258150[] = {TX(14250)}; invoke(t258149, NM(2586), SITE(166969), t258150, uint32_t(1)); }); }); ({ const Value t258151 = element(element(G.TYRES_5180, k_108548), 1.0); set(t258152, NM(109), t258151, SITE(166970)); t258151; }); });
return undefined;
}
}
Value x_108549 = ({ Value t258154; t258154 = get(({ const Value t258158 = ({ const Value t258155 = get(e_108545, NM(3895), SITE(166971)); const Value t258156 = get(t258155, NM(2615), SITE(166972)); if (t258156.none()) goto L258153; ({ const Value t258157[] = {TX(14251)}; call(t258156, t258155, t258157, uint32_t(1)); }); }); if (t258158.none()) goto L258153; get(t258158, NM(105), SITE(166973)); }), NM(7), SITE(166974)); L258153: t258154; });
if (!truthy(x_108549)) {
return undefined;
}
if (equal(x_108549, TX(13891))) {
return ({ const Value t258159 = self; invoke(t258159, NM(3911), SITE(166975), nullptr, uint32_t(0)); });
}
if (equal(x_108549, TX(14252))) {
return ({ Value t258161; t258161 = ({ const Value t258164 = ({ const Value t258162 = get(self, NM(488), SITE(166976)); ({ const Value t258163[] = {TX(14253)}; invoke(t258162, NM(2586), SITE(166977), t258163, uint32_t(1)); }); }); if (t258164.none()) goto L258160; ({ const Value t258165[] = {made(SHAPE(2530), {TX(3027), TX(14254)})}; invoke(t258164, NM(3902), SITE(166978), t258165, uint32_t(1)); }); }); L258160: t258161; });
}
if (((equal(x_108549, TX(2387)) || equal(x_108549, TX(3063))) || equal(x_108549, TX(52)))) {
(void)({ const Value t258166 = get(self, NM(3876), SITE(166979)); ({ const Value t258167[] = {x_108549}; invoke(t258166, NM(1136), SITE(166980), t258167, uint32_t(1)); }); });
}
if (equal(x_108549, TX(3356))) {
(void)({ const Value t258168 = get(self, NM(3876), SITE(166981)); ({ const Value t258169[] = {TX(3027)}; invoke(t258168, NM(3913), SITE(166982), t258169, uint32_t(1)); }); });
}
if (equal(x_108549, TX(14255))) {
{
(void)({ const Value t258170 = get(self, NM(3876), SITE(166983)); invoke(t258170, NM(2483), SITE(166984), nullptr, uint32_t(0)); });
(void)({ const Value t258171 = TX(14256); set(get(e_108545, NM(3895), SITE(166985)), NM(109), t258171, SITE(166986)); t258171; });
}
}
if (equal(x_108549, TX(5102))) {
{
(void)({ const Value t258172 = get(get(self, NM(3876), SITE(166987)), NM(1645), SITE(166988)); ({ const Value t258173[] = {add(TX(14257), i_108504), null}; invoke(t258172, NM(76), SITE(166989), t258173, uint32_t(2)); }); });
(void)({ const Value t258174 = get(get(self, NM(3876), SITE(166990)), NM(1645), SITE(166991)); ({ const Value t258175[] = {add(TX(14149), i_108504), null}; invoke(t258174, NM(76), SITE(166992), t258175, uint32_t(2)); }); });
(void)({ const Value t258176 = get(self, NM(3876), SITE(166993)); invoke(t258176, NM(3898), SITE(166994), nullptr, uint32_t(0)); });
(void)({ const Value t258177 = self; ({ const Value t258178[] = {i_108504}; invoke(t258177, NM(137), SITE(166995), t258178, uint32_t(1)); }); });
}
}
if (equal(x_108549, TX(3249))) {
(void)({ const Value t258179 = get(self, NM(3876), SITE(166996)); ({ const Value t258180[] = {TX(3249)}; invoke(t258179, NM(3913), SITE(166997), t258180, uint32_t(1)); }); });
}
return undefined;
}
// labels 156623
Value w18358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_108586 = get(({ Value t258291 = get(get(self, NM(3876), SITE(167133)), NM(1516), SITE(167134)); element(t258291, get(self, NM(532), SITE(167135))); }), NM(1274), SITE(167136)); Value t_108587 = get(self, NM(174), SITE(167137)); Value o_108588 = Value(function(w18359, "o", 2, {self}, 2)); Value car3_108589 = ({ const Value t258292 = self; invoke(t258292, NM(1146), SITE(167138), nullptr, uint32_t(0)); });
(void)({ const Value t258293[] = {TX(5228), ({ const Value t258294 = G.U_21; ({ const Value t258295[] = {TX(5228), Value(({ Value t258296 = get(s2_108586, NM(2070), SITE(167139)); (num(t258296) * num(get(t_108587, NM(2070), SITE(167140)))); })), Value(2.0)}; invoke(t258294, NM(103), SITE(167141), t258295, uint32_t(3)); }); })}; call(o_108588, undefined, t258293, uint32_t(2)); });
(void)({ const Value t258297[] = {TX(4821), (truthy(get(t_108587, NM(2304), SITE(167143))) ? glue({TX(2974), Value(Jround((num(get(t_108587, NM(2304), SITE(167142))) * 100.0))), TX(5114)}) : TX(305))}; call(o_108588, undefined, t258297, uint32_t(2)); });
(void)({ const Value t258298[] = {TX(14182), glue({({ const Value t258300 = Value(Jround(({ Value t258299 = get(s2_108586, NM(2006), SITE(167144)); (num(t258299) * num(get(t_108587, NM(2007), SITE(167145)))); }))); ({ const Value t258301[] = {TX(14272)}; invoke(t258300, NM(1585), SITE(167146), t258301, uint32_t(1)); }); }), TX(2829)})}; call(o_108588, undefined, t258298, uint32_t(2)); });
(void)({ const Value t258302[] = {TX(54), ({ const Value t258303 = G.U_21; ({ const Value t258304[] = {TX(5324), get(t_108587, NM(685), SITE(167147)), Value(1.0)}; invoke(t258303, NM(103), SITE(167148), t258304, uint32_t(3)); }); })}; call(o_108588, undefined, t258302, uint32_t(2)); });
(void)({ const Value t258305[] = {TX(4836), glue({Value(Jround((num(({ const Value t258306 = get(t_108587, NM(62), SITE(167149)); !t258306.none() ? t258306 : Value(1.0); })) * 100.0))), TX(5114)})}; call(o_108588, undefined, t258305, uint32_t(2)); });
(void)({ const Value t258307[] = {TX(2352), glue({({ const Value t258311 = Value((Jround((num(({ Value t258310 = get(s2_108586, NM(2025), SITE(167150)); add(t258310, Value(({ Value t258309 = get(t_108587, NM(2563), SITE(167151)); (num(t258309) * ({ Value t258308 = get(s2_108586, NM(2006), SITE(167152)); (num(t258308) - num(get(s2_108586, NM(2025), SITE(167153)))); })); }))); })) / 10.0)) * 10.0)); ({ const Value t258312[] = {TX(14272)}; invoke(t258311, NM(1585), SITE(167154), t258312, uint32_t(1)); }); }), TX(2829)})}; call(o_108588, undefined, t258307, uint32_t(2)); });
(void)({ const Value t258313[] = {TX(4837), glue({TX(5534), ({ const Value t258314 = get(t_108587, NM(2378), SITE(167155)); ({ const Value t258315[] = {Value(2.0)}; invoke(t258314, NM(437), SITE(167156), t258315, uint32_t(1)); }); })})}; call(o_108588, undefined, t258313, uint32_t(2)); });
(void)({ const Value t258316 = get(car3_108589, NM(2026), SITE(167157)); ({ const Value t258317[] = {Value(function(w18360, "", 2, {o_108588, s2_108586}, 2))}; invoke(t258316, NM(21), SITE(167158), t258317, uint32_t(1)); }); });
double out10_108590 = num(({ const Value t258318[] = {get(self, NM(532), SITE(167159)), t_108587}; call(G.freed_5142, undefined, t258318, uint32_t(2)); }));
(void)({ const Value t258321 = ({ const Value t258319 = get(self, NM(488), SITE(167160)); ({ const Value t258320[] = {TX(14273)}; invoke(t258319, NM(2590), SITE(167161), t258320, uint32_t(1)); }); }); ({ const Value t258322[] = {Value(function(w18361, "", 1, {Value(out10_108590)}, 2))}; invoke(t258321, NM(21), SITE(167162), t258322, uint32_t(1)); }); });
double p_108591 = (({ Value t258323 = (equal(get(s2_108586, NM(2073), SITE(167164)), TX(1330)) ? Value(1.0) : get(t_108587, NM(2070), SITE(167163))); (num(t258323) * (1.0 + (0.55 * num(get(t_108587, NM(2304), SITE(167165)))))); }) - 1.12); double rev_108592 = (num(get(t_108587, NM(2007), SITE(167166))) - 1.025); double sec7_108593 = Jmax(0.0, ((p_108591 > 0.0) ? ((1.3 * Jpow((p_108591 / 0.1), 1.65)) + (p_108591 * 24.0)) : 0.0)); double rr2_108594 = ((rev_108592 > 0.0) ? (2.4 * Jpow((rev_108592 / 0.045), 2.1)) : 0.0); Value hard_108595 = ({ const Value t258324 = get(self, NM(3876), SITE(167167)); invoke(t258324, NM(3904), SITE(167168), nullptr, uint32_t(0)); }); double worst_108596 = ((sec7_108593 + rr2_108594) * num(hard_108595));
(void)({ Value t258328 = ({ const Value t258325 = get(self, NM(488), SITE(167169)); ({ const Value t258326[] = {TX(14281)}; invoke(t258325, NM(2586), SITE(167170), t258326, uint32_t(1)); }); }); ({ const Value t258327 = (!truthy(hard_108595) ? TX(14274) : ((worst_108596 < 0.5) ? TX(14275) : glue({TX(14165), ((worst_108596 < 4.0) ? TX(14276) : ((worst_108596 < 11.0) ? TX(14277) : TX(14278))), TX(14279), Value(Jmax(1.0, Jround((100.0 / worst_108596)))), TX(14280)}))); set(t258328, NM(108), t258327, SITE(167171)); t258327; }); });
return undefined;
}
// set 159225
Value w18573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t260824 = c[0]; if (t260824.undef()) t260824 = Value(object()); const Value t260825 = t260824; needObject(t260825); Value volume_109488 = get(t260825, NM(2550), SITE(169714)); Value level2_109489 = get(t260825, NM(677), SITE(169715)); Value t260826 = get(t260825, NM(4002), SITE(169716)); if (t260826.undef()) t260826 = ({ Value t260828; t260828 = ({ const Value t260829 = element(G.LEVEL9_5362, level2_109489); if (t260829.none()) goto L260827; get(t260829, NM(4002), SITE(169717)); }); L260827: t260828; }); Value involved_109490 = t260826; Value t260830 = get(t260825, NM(110), SITE(169718)); if (t260830.undef()) t260830 = ({ Value t260832; t260832 = ({ const Value t260833 = element(G.LEVEL9_5362, level2_109489); if (t260833.none()) goto L260831; get(t260833, NM(110), SITE(169719)); }); L260831: t260832; }); Value wild3_109491 = t260830; Value mic_109492 = get(t260825, NM(972), SITE(169720)); 
if (!looseEqual(volume_109488, null)) {
(void)({ const Value t260835 = ({ const Value t260834[] = {Value(num(volume_109488)), Value(0.0), Value(1.5)}; call(G.lim2_5359, undefined, t260834, uint32_t(3)); }); set(self, NM(2550), t260835, SITE(169721)); t260835; });
}
if (!looseEqual(involved_109490, null)) {
(void)({ const Value t260837 = ({ const Value t260836[] = {Value(num(involved_109490))}; call(G.lim2_5359, undefined, t260836, uint32_t(1)); }); set(self, NM(4002), t260837, SITE(169722)); t260837; });
}
if (!looseEqual(wild3_109491, null)) {
(void)({ const Value t260839 = ({ const Value t260838[] = {Value(num(wild3_109491))}; call(G.lim2_5359, undefined, t260838, uint32_t(1)); }); set(self, NM(110), t260839, SITE(169723)); t260839; });
}
if (!looseEqual(mic_109492, null)) {
(void)({ const double t260840 = double(i32(num(mic_109492)) | i32(0.0)); set(self, NM(972), Value(t260840), SITE(169724)); t260840; });
}
if (!truthy(({ const Value t260841 = self; invoke(t260841, NM(4016), SITE(169725), nullptr, uint32_t(0)); }))) {
(void)({ const Value t260842 = self; invoke(t260842, NM(2595), SITE(169726), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 160100
Value w18665(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value kind3_109770 = c.fn->held_()[0];  Value c2_109774 = c[0]; 
return ({ const Value t262142 = ({ const Value t262139 = get(c2_109774, NM(80), SITE(170964)); ({ const Value t262140[] = {kind3_109770}; invoke(t262139, NM(201), SITE(170965), t262140, uint32_t(1)); }); }); !truthy(t262142) ? t262142 : Value(({ Value t262141 = get(c2_109774, NM(80), SITE(170966)); !equal(t262141, get(self, NM(4079), SITE(170967))); })); });
}
// beds 160132
Value w18668(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value S44_109779 = get(self, NM(4003), SITE(171001));
if (!truthy(({ const Value t262173 = self; invoke(t262173, NM(504), SITE(171002), nullptr, uint32_t(0)); }))) {
return made(SHAPE(2586), {Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
}
double many4_109780 = ({ Value t262175 = ({ const Value t262174[] = {Value(((-21.0) + (2.5 * num(S44_109779))))}; call(G.db_5360, undefined, t262174, uint32_t(1)); }); (num(t262175) * (0.45 + (0.55 * Jmin(1.0, (num(get(self, NM(4002), SITE(171003))) * 1.6))))); }); Value idle5_109781 = ({ const Value t262176[] = {Value((1.25 - (({ Value t262179 = get(self, NM(174), SITE(171004)); (num(t262179) - ({ Value t262178 = ({ const Value t262177 = get(self, NM(4019), SITE(171005)); truthy(t262177) ? t262177 : Value(0.0); }); Jmax(num(t262178), num(get(get(self, NM(219), SITE(171006)), NM(4015), SITE(171007)))); })); }) / 160.0))), Value(0.45)}; call(G.lim2_5359, undefined, t262176, uint32_t(2)); });
return made(SHAPE(2586), {Value((({ double t262181 = ({ double t262180 = (many4_109780 * (0.45 + (0.75 * num(get(self, NM(4006), SITE(171008)))))); (t262180 * (1.0 - (0.86 * num(get(self, NM(4007), SITE(171009)))))); }); (t262181 * (1.0 - (0.95 * num(get(self, NM(2379), SITE(171010)))))); }) * num(idle5_109781))), Value(({ double t262182 = ((many4_109780 * 0.5) * num(get(self, NM(4007), SITE(171011)))); (t262182 * (truthy(get(self, NM(2379), SITE(171012))) ? 0.0 : 1.0)); })), Value(({ double t262186 = ({ double t262185 = ((many4_109780 * 0.8) * num(({ const Value t262183[] = {Value(((num(get(self, NM(4008), SITE(171013))) - 2.0) / 3.0))}; call(G.lim2_5359, undefined, t262183, uint32_t(1)); }))); (t262185 * num(({ const Value t262184[] = {Value((num(get(self, NM(2379), SITE(171014))) * 1.5))}; call(G.lim2_5359, undefined, t262184, uint32_t(1)); }))); }); (t262186 * (truthy(get(self, NM(2379), SITE(171015))) ? 1.0 : 0.0)); })), Value(({ double t262193 = (less(S44_109779, Value(1.0), 1) ? ({ double t262191 = ({ double t262190 = ({ double t262189 = Jpow(num(({ const Value t262187[] = {Value(((num(get(self, NM(4006), SITE(171016))) - 0.32) * 1.6))}; call(G.lim2_5359, undefined, t262187, uint32_t(1)); })), 1.3); (t262189 * (truthy(({ const Value t262188 = get(self, NM(2379), SITE(171017)); truthy(t262188) ? t262188 : get(self, NM(4007), SITE(171018)); })) ? 0.0 : 1.0)); }); (t262190 * (0.4 + (0.6 * num(get(self, NM(110), SITE(171019)))))); }); (t262191 * (less(S44_109779, Value(2.0), 1) ? 1.0 : 0.5)); }) : 0.0); (t262193 * num(({ const Value t262192[] = {Value((-3.0))}; call(G.db_5360, undefined, t262192, uint32_t(1)); }))); }))});
}
// function 160231
Value w18693(const Call& c) { Globals& G = *now_; (void)c;     Value e_109834 = c[0]; 
return Value(({ double t262438 = ({ Value t262435 = ({ Value t262431 = ({ const Value t262430[] = {e_109834, TX(2215), TX(14448), TX(581)}; call(G.at16_5367, undefined, t262430, uint32_t(4)); }); add(t262431, Value((0.7 * num(get(e_109834, NM(1751), SITE(171187)))))); }); (num(t262435) * num(({ Value t262434 = ({ const Value t262432 = e_109834; ({ const Value t262433[] = {Value((-7.0)), Value(0.0)}; invoke(t262432, NM(624), SITE(171188), t262433, uint32_t(2)); }); }); add(t262434, Value((0.3 * num(get(e_109834, NM(549), SITE(171189)))))); }))); }); (t262438 * num(({ const Value t262436 = e_109834; ({ const Value t262437[] = {Value(125.0), Value(205.0), Value(7.0)}; invoke(t262436, NM(652), SITE(171190), t262437, uint32_t(3)); }); }))); }));
}
// function 160273
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109873 = c[0]; 
return Value(({ double t262759 = ({ double t262758 = ({ double t262755 = ({ Value t262753 = ({ const Value t262750 = e_109873; ({ const Value t262751[] = {TX(486), TX(2240)}; invoke(t262750, NM(81), SITE(171349), t262751, uint32_t(2)); }); }); (num(t262753) * (truthy(({ const Value t262752[] = {e_109873, TX(2248), TX(488), TX(14459)}; call(G.at16_5367, undefined, t262752, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t262755 * num(({ Value t262754 = get(e_109873, NM(549), SITE(171350)); add(t262754, Value((0.5 * num(get(e_109873, NM(426), SITE(171351)))))); }))); }); (t262758 * num(({ const Value t262756 = e_109873; ({ const Value t262757[] = {Value(60.0), Value(270.0)}; invoke(t262756, NM(652), SITE(171352), t262757, uint32_t(2)); }); }))); }); (t262759 * (truthy(get(e_109873, NM(1449), SITE(171353))) ? 1.5 : 0.5)); }));
}
// function 160284
Value w18743(const Call& c) { (void)c;     Value e_109884 = c[0]; 
return Value((({ Value t262826 = ({ const Value t262822 = e_109884; ({ const Value t262823[] = {TX(618)}; invoke(t262822, NM(81), SITE(171380), t262823, uint32_t(1)); }); }); (num(t262826) * num(({ const Value t262824 = e_109884; ({ const Value t262825[] = {Value((-1.0)), Value(4.0)}; invoke(t262824, NM(624), SITE(171381), t262825, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160320
Value w18776(const Call& c) { Globals& G = *now_; (void)c;     Value e_109917 = c[0]; 
return Value((({ Value t263027 = ({ Value t263024 = ({ const Value t263021[] = {e_109917, TX(13265)}; call(G.at16_5367, undefined, t263021, uint32_t(2)); }); add(t263024, Value((0.7 * num(({ const Value t263022 = e_109917; ({ const Value t263023[] = {TX(34)}; invoke(t263022, NM(81), SITE(171478), t263023, uint32_t(1)); }); }))))); }); (num(t263027) * num(({ const Value t263025 = e_109917; ({ const Value t263026[] = {Value(0.0), Value(6.0)}; invoke(t263025, NM(624), SITE(171479), t263026, uint32_t(2)); }); }))); }) * 0.6));
}
// function 160351
Value w18804(const Call& c) { Globals& G = *now_; (void)c;     Value e_109945 = c[0]; 
return Value((({ Value t263232 = (equal(get(e_109945, NM(104), SITE(171575)), TX(47)) ? ({ const Value t263224 = e_109945; ({ const Value t263225[] = {TX(618), TX(486)}; invoke(t263224, NM(81), SITE(171572), t263225, uint32_t(2)); }); }) : (equal(get(e_109945, NM(104), SITE(171574)), TX(2601)) ? ({ const Value t263229 = ({ const Value t263226 = e_109945; ({ const Value t263227[] = {TX(618)}; invoke(t263226, NM(81), SITE(171573), t263227, uint32_t(1)); }); }); truthy(t263229) ? t263229 : ({ const Value t263228[] = {e_109945, TX(14471)}; call(G.at16_5367, undefined, t263228, uint32_t(2)); }); }) : ({ const Value t263230[] = {e_109945, TX(13105), TX(14477), TX(2232)}; call(G.at16_5367, undefined, t263230, uint32_t(4)); }))); (num(t263232) * num(({ const Value t263231[] = {e_109945, Value(1.8), Value(4.0)}; call(G.airy_5372, undefined, t263231, uint32_t(3)); }))); }) * 0.8));
}
// function 160407
Value w18856(const Call& c) { Globals& G = *now_; (void)c;     Value e_109997 = c[0]; 
return Value(({ Value t263618 = ({ const Value t263614[] = {e_109997}; call(G.big2_5376, undefined, t263614, uint32_t(1)); }); (num(t263618) * ({ double t263617 = ({ double t263616 = ({ double t263615 = (0.35 * num(get(e_109997, NM(549), SITE(171748)))); (t263615 + (0.9 * num(get(e_109997, NM(502), SITE(171749))))); }); (t263616 + (0.8 * num(get(e_109997, NM(426), SITE(171750))))); }); (t263617 + (0.5 * num(get(e_109997, NM(4086), SITE(171751))))); })); }));
}
// function 160584
Value w18973(const Call& c) { (void)c;     Value e_110122 = c[0]; 
return Value((({ Value t264288 = ({ const Value t264284 = e_110122; ({ const Value t264285[] = {TX(600), TX(179), TX(13078)}; invoke(t264284, NM(81), SITE(172089), t264285, uint32_t(3)); }); }); (num(t264288) * num(({ const Value t264286 = e_110122; ({ const Value t264287[] = {Value((-1.0)), Value(4.0)}; invoke(t264286, NM(624), SITE(172090), t264287, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160868
Value w19071(const Call& c) { (void)c;     Value r4_110281 = c[0]; 
return get(element(get(r4_110281, NM(806), SITE(172741)), 7.0), NM(2148), SITE(172742));
}
// gem 161106
Value w19110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110435 = c[0]; 
Value t_110436 = get(self, NM(174), SITE(173198)); Value e_110437 = get(self, NM(472), SITE(173199));
if (truthy(({ const Value t265679 = ({ const bool t265678 = less(get(self, NM(757), SITE(173200)), Value(1.0), 0); t265678 ? Value(t265678) : get(o_110435, NM(2543), SITE(173201)); }); truthy(t265679) ? t265679 : get(e_110437, NM(695), SITE(173202)); }))) {
{
(void)({ const Value t265680 = null; set(self, NM(4094), t265680, SITE(173203)); t265680; });
return undefined;
}
}
if (equal(get(self, NM(4094), SITE(173204)), null)) {
(void)({ const Value t265684 = ({ Value t265683 = add(add(t_110436, Value(Jmax(0.0, (num(add(({ const Value t265681 = get(self, NM(4114), SITE(173205)); !t265681.none() ? t265681 : Value((-1000000000.0)); }), Value(420.0))) - num(t_110436))))), Value(280.0)); add(t265683, Value((300.0 * num(({ const Value t265682 = self; invoke(t265682, NM(1391), SITE(173206), nullptr, uint32_t(0)); }))))); }); set(self, NM(4094), t265684, SITE(173207)); t265684; });
}
if (less(t_110436, get(self, NM(4094), SITE(173208)), 0)) {
return undefined;
}
Value W9_110438 = Value(array());
Value sum5_110439 = Value(0.0);
for (Keys t265685(G.VOX_5393); t265685.next();) { Value v_110441 = t265685.now();
if (truthy(({ const Value t265689 = get(element(element(G.VOX_5393, v_110441), 7.0), NM(4105), SITE(173209)); !truthy(t265689) ? t265689 : Value(((num(t_110436) - num(({ const Value t265688 = ({ const Value t265686 = get(self, NM(12), SITE(173210)); ({ const Value t265687[] = {v_110441}; invoke(t265686, NM(75), SITE(173211), t265687, uint32_t(1)); }); }); !t265688.none() ? t265688 : Value((-1000000000.0)); }))) > 1500.0)); }))) {
{
Value w_110442 = ({ const Value t265690 = self; ({ const Value t265691[] = {v_110441}; invoke(t265690, NM(2124), SITE(173212), t265691, uint32_t(1)); }); });
if (less(w_110442, Value(0.1), 1)) {
{
(void)({ const Value t265692 = W9_110438; ({ const Value t265693[] = {listed({v_110441, w_110442})}; invoke(t265692, NM(2), SITE(173213), t265693, uint32_t(1)); }); });
(void)(sum5_110439 = add(sum5_110439, w_110442));
}
}
}
}
}
(void)({ const Value t265695 = add(t_110436, Value((truthy(lengthOf(W9_110438, SITE(173215))) ? (420.0 + (480.0 * num(({ const Value t265694 = self; invoke(t265694, NM(1391), SITE(173214), nullptr, uint32_t(0)); })))) : 45.0))); set(self, NM(4094), t265695, SITE(173216)); t265695; });
if (!truthy(lengthOf(W9_110438, SITE(173217)))) {
return undefined;
}
double q2_110440 = ({ Value t265697 = ({ const Value t265696 = self; invoke(t265696, NM(1391), SITE(173218), nullptr, uint32_t(0)); }); (num(t265697) * num(sum5_110439)); });
for (Walk t265698(W9_110438); t265698.next();) { const Value t265699 = listOf(t265698.now()); Value v_110443 = element(t265699, 0.0); Value w_110444 = element(t265699, 1.0);
if (((q2_110440 = (q2_110440 - num(w_110444))) <= 0.0)) {
{
(void)({ const Value t265700 = get(self, NM(12), SITE(173219)); ({ const Value t265701[] = {v_110443, t_110436}; invoke(t265700, NM(76), SITE(173220), t265701, uint32_t(2)); }); });
(void)({ const Value t265702 = t_110436; set(self, NM(4114), t265702, SITE(173221)); t265702; });
(void)({ const Value t265703 = self; ({ const Value t265704[] = {v_110443, Value(1.0)}; invoke(t265703, NM(17), SITE(173222), t265704, uint32_t(2)); }); });
(void)({ Value t265706; t265706 = ({ const Value t265707 = self; const Value t265708 = get(t265707, NM(2104), SITE(173223)); if (t265708.none()) goto L265705; ({ const Value t265709[] = {made(SHAPE(2603), {t_110436, v_110443})}; call(t265708, t265707, t265709, uint32_t(1)); }); }); L265705: t265706; });
break;
}
}
}
return undefined;
}
// scene 161422
Value w19143(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t266119 = c[0]; if (t266119.undef()) t266119 = Value(object()); const Value t266120 = t266119; needObject(t266120); Value land3_110551 = get(t266120, NM(104), SITE(173633)); Value t266121 = get(t266120, NM(450), SITE(173634)); if (t266121.undef()) t266121 = Value(0.0); Value near14_110552 = t266121; Value t266122 = get(t266120, NM(754), SITE(173635)); if (t266122.undef()) t266122 = TX(305); Value state4_110553 = t266122; Value t266123 = get(t266120, NM(4130), SITE(173636)); if (t266123.undef()) t266123 = Value(false); Value filling_110554 = t266123; Value t266124 = get(t266120, NM(755), SITE(173637)); if (t266124.undef()) t266124 = Value(0.0); Value litres2_110555 = t266124; Value t266125 = get(t266120, NM(1992), SITE(173638)); if (t266125.undef()) t266125 = Value(0.0); Value kmh_110556 = t266125; Value t266126 = get(t266120, NM(542), SITE(173639)); if (t266126.undef()) t266126 = null; Value rain2_110557 = t266126; Value t266127 = get(t266120, NM(65), SITE(173640)); if (t266127.undef()) t266127 = Value(0.0); Value dark5_110558 = t266127; Value t266128 = get(t266120, NM(608), SITE(173641)); if (t266128.undef()) t266128 = Value(15.0); Value temp_110559 = t266128; Value t266129 = get(t266120, NM(699), SITE(173642)); if (t266129.undef()) t266129 = Value(false); Value sea_110560 = t266129; Value t266130 = get(t266120, NM(1524), SITE(173643)); if (t266130.undef()) t266130 = null; Value guests2_110561 = t266130; Value t266131 = get(t266120, NM(695), SITE(173644)); if (t266131.undef()) t266131 = Value(false); Value tunnel_110562 = t266131; Value t266132 = get(t266120, NM(442), SITE(173645)); if (t266132.undef()) t266132 = Value(false); Value off3_110563 = t266132; Value t266133 = get(t266120, NM(515), SITE(173646)); if (t266133.undef()) t266133 = null; Value world_110564 = t266133; Value t266134 = get(t266120, NM(1912), SITE(173647)); if (t266134.undef()) t266134 = null; Value pos_110565 = t266134; Value t266135 = get(t266120, NM(633), SITE(173648)); if (t266135.undef()) t266135 = null; Value hour_110566 = t266135; Value t266136 = get(t266120, NM(502), SITE(173649)); if (t266136.undef()) t266136 = null; Value day17_110567 = t266136; Value t266137 = get(t266120, NM(732), SITE(173650)); if (t266137.undef()) t266137 = null; Value air_110568 = t266137; Value t266138 = get(t266120, NM(507), SITE(173651)); if (t266138.undef()) t266138 = null; Value time_110569 = t266138; Value t266139 = get(t266120, NM(1028), SITE(173652)); if (t266139.undef()) t266139 = Value(false); Value horn3_110570 = t266139; Value t266140 = get(t266120, NM(2645), SITE(173653)); if (t266140.undef()) t266140 = null; Value vehicles_110571 = t266140; Value t266141 = c[1]; if (t266141.undef()) t266141 = null; Value dt_110572 = t266141; 
if (truthy(off3_110563)) {
{
if (!truthy(get(self, NM(442), SITE(173654)))) {
{
(void)({ const Value t266142 = self; invoke(t266142, NM(2595), SITE(173655), nullptr, uint32_t(0)); });
(void)({ const double t266143 = 0.0; set(self, NM(450), Value(t266143), SITE(173656)); t266143; });
}
}
(void)({ const bool t266144 = true; set(self, NM(442), Value(t266144), SITE(173657)); t266144; });
return undefined;
}
}
(void)({ const bool t266145 = false; set(self, NM(442), Value(t266145), SITE(173658)); t266145; });
double wall6_110573 = (!equal(Value(kindOf(globalOr(NM(218)))), TX(0)) ? (num(({ const Value t266146 = global(NM(218), SITE(173659)); invoke(t266146, NM(219), SITE(173660), nullptr, uint32_t(0)); })) / 1000.0) : 0.0);
if (equal(dt_110572, null)) {
{
(void)(dt_110572 = Value((equal(get(self, NM(1294), SITE(173662)), null) ? 0.0 : (wall6_110573 - num(get(self, NM(1294), SITE(173661)))))));
(void)({ const double t266147 = wall6_110573; set(self, NM(1294), Value(t266147), SITE(173663)); t266147; });
}
}
if (less(dt_110572, Value(1.5), 1)) {
(void)({ const Value t266148 = self; invoke(t266148, NM(2595), SITE(173664), nullptr, uint32_t(0)); });
}
(void)(dt_110572 = ({ const Value t266149[] = {dt_110572, Value(0.0), Value(0.25)}; call(G.lim5_5399, undefined, t266149, uint32_t(3)); }));
(void)({ const Value t266150 = self; const Value t266152 = get(t266150, NM(174), SITE(173665)); const Value t266153 = add(t266152, dt_110572); set(t266150, NM(174), t266153, SITE(173666)); t266153; });
if (((!truthy(get(self, NM(104), SITE(173667))) || (!looseEqual(land3_110551, null) && ({ Value t266155 = ({ const Value t266154[] = {land3_110551}; call(G.landOf2_5406, undefined, t266154, uint32_t(1)); }); !equal(t266155, get(self, NM(104), SITE(173668))); }))) || (!truthy(get(self, NM(2113), SITE(173669))) && !truthy(get(self, NM(2193), SITE(173670)))))) {
(void)({ const Value t266156 = self; ({ const Value t266157[] = {({ const Value t266158 = land3_110551; !t266158.none() ? t266158 : get(self, NM(104), SITE(173671)); })}; invoke(t266156, NM(834), SITE(173672), t266157, uint32_t(1)); }); });
}
if (!truthy(get(self, NM(2113), SITE(173673)))) {
return undefined;
}
(void)({ const double t266160 = std::fabs(num(({ const Value t266159 = kmh_110556; truthy(t266159) ? t266159 : Value(0.0); }))); set(self, NM(1992), Value(t266160), SITE(173674)); t266160; });
(void)({ const Value t266163 = ({ const Value t266161[] = {Value(({ const double t266162 = num(near14_110552); truthy(t266162) ? t266162 : 0.0; }))}; call(G.lim5_5399, undefined, t266161, uint32_t(1)); }); set(self, NM(450), t266163, SITE(173675)); t266163; });
if (!looseEqual(rain2_110557, null)) {
{
(void)({ const Value t266165 = ({ const Value t266164[] = {Value(num(rain2_110557))}; call(G.lim5_5399, undefined, t266164, uint32_t(1)); }); set(self, NM(542), t266165, SITE(173676)); t266165; });
(void)({ const Value t266166 = get(self, NM(174), SITE(173677)); set(self, NM(3245), t266166, SITE(173678)); t266166; });
}
} else {
if ((({ Value t266167 = get(self, NM(174), SITE(173679)); (num(t266167) - num(get(self, NM(3245), SITE(173680)))); }) > 2.0)) {
(void)({ const double t266168 = 0.0; set(self, NM(542), Value(t266168), SITE(173681)); t266168; });
}
}
(void)({ const bool t266173 = !!truthy(({ Value t266170; t266170 = ({ const Value t266172 = ({ const Value t266171 = world_110564; if (t266171.none()) goto L266169; get(t266171, NM(668), SITE(173682)); }); if (t266172.none()) goto L266169; get(t266172, NM(3207), SITE(173683)); }); L266169: t266170; })); set(self, NM(1893), Value(t266173), SITE(173684)); t266173; });
{ Value i_110578 = lengthOf(get(self, NM(1482), SITE(173685)), SITE(173686));
for (; truthy(({ const double t266175 = num(i_110578); i_110578 = Value((t266175 - 1.0)); t266175; })); ) {
if (({ Value t266177 = get(({ Value t266176 = get(self, NM(1482), SITE(173687)); element(t266176, i_110578); }), NM(428), SITE(173688)); less(t266177, get(self, NM(174), SITE(173689)), 2); })) {
(void)({ const Value t266178 = get(self, NM(1482), SITE(173690)); ({ const Value t266179[] = {i_110578, Value(1.0)}; invoke(t266178, NM(540), SITE(173691), t266179, uint32_t(2)); }); });
}
} }
Value room9_110574 = (equal(get(self, NM(104), SITE(173694)), TX(452)) ? ({ const Value t266187 = ({ Value t266181; t266181 = ({ const Value t266183 = ({ const Value t266182 = world_110564; if (t266182.none()) goto L266180; get(t266182, NM(104), SITE(173692)); }); if (t266183.none()) goto L266180; const Value t266184 = get(t266183, NM(2091), SITE(173693)); if (t266184.none()) goto L266180; ({ const Value t266185[] = {world_110564, ({ const Value t266186 = pos_110565; !t266186.none() ? t266186 : Value(0.0); })}; call(t266184, t266183, t266185, uint32_t(2)); }); }); L266180: t266181; }); truthy(t266187) ? t266187 : TX(2); }) : null);
(void)({ const bool t266188 = equal(room9_110574, TX(2)); set(self, NM(1135), Value(t266188), SITE(173695)); t266188; });
(void)({ const Value t266193 = (equal(room9_110574, TX(2)) ? Value(0.0) : (equal(room9_110574, TX(1105)) ? ({ const Value t266189[] = {({ const Value t266190 = get(world_110564, NM(104), SITE(173696)); ({ const Value t266191[] = {world_110564, ({ const Value t266192 = pos_110565; !t266192.none() ? t266192 : Value(0.0); })}; invoke(t266190, NM(2093), SITE(173697), t266191, uint32_t(2)); }); })}; call(G.lim5_5399, undefined, t266189, uint32_t(1)); }) : Value(1.0))); set(self, NM(162), t266193, SITE(173698)); t266193; });
if (equal(room9_110574, TX(1105))) {
for (Walk t266194(({ const Value t266195 = get(world_110564, NM(104), SITE(173699)); ({ const Value t266196[] = {world_110564, ({ const Value t266197 = pos_110565; !t266197.none() ? t266197 : Value(0.0); })}; invoke(t266195, NM(4131), SITE(173700), t266196, uint32_t(2)); }); })); t266194.next();) { Value l_110579 = t266194.now();
{
Value all6_110580 = ({ const Value t266198 = self; ({ const Value t266199[] = {get(l_110579, NM(152), SITE(173701))}; invoke(t266198, NM(1124), SITE(173702), t266199, uint32_t(1)); }); });
if (truthy(lengthOf(all6_110580, SITE(173703)))) {
(void)({ const Value t266200 = self; ({ const Value t266201[] = {element(all6_110580, double(i32(({ Value t266203 = ({ const Value t266202 = self; invoke(t266202, NM(1391), SITE(173704), nullptr, uint32_t(0)); }); (num(t266203) * num(lengthOf(all6_110580, SITE(173705)))); })) | i32(0.0))), ({ const Value t266204 = get(l_110579, NM(859), SITE(173706)); truthy(t266204) ? t266204 : Value(0.0); }), get(l_110579, NM(1123), SITE(173707)), made(SHAPE(2621), {get(l_110579, NM(987), SITE(173708)), get(l_110579, NM(1723), SITE(173709)), Value(0.2), Value(2.0)})}; invoke(t266200, NM(4045), SITE(173710), t266201, uint32_t(4)); }); });
}
}
}
}
if (truthy(({ const Value t266205 = room9_110574; !truthy(t266205) ? t266205 : Value(!equal(room9_110574, TX(1105))); }))) {
(void)(tunnel_110562 = Value(false));
}
(void)({ const Value t266206 = self; ({ const Value t266207[] = {state4_110553, filling_110554, Value(({ const double t266208 = num(litres2_110555); truthy(t266208) ? t266208 : 0.0; }))}; invoke(t266206, NM(821), SITE(173711), t266207, uint32_t(3)); }); });
(void)({ const Value t266209 = self; ({ const Value t266210[] = {guests2_110561, state4_110553}; invoke(t266209, NM(1524), SITE(173712), t266210, uint32_t(2)); }); });
(void)({ const Value t266211 = self; ({ const Value t266212[] = {state4_110553}; invoke(t266211, NM(2359), SITE(173713), t266212, uint32_t(1)); }); });
Value q2_110575 = ({ const Value t266216 = ({ Value t266214; t266214 = ({ const Value t266215 = get(self, NM(140), SITE(173714)); if (t266215.none()) goto L266213; get(t266215, NM(219), SITE(173715)); }); L266213: t266214; }); truthy(t266216) ? t266216 : Value(object()); }); bool run9_110576 = (less(get(q2_110575, NM(2543), SITE(173716)), Value(0.0), 1) || equal(get(q2_110575, NM(2543), SITE(173717)), Value(true))); double loud_110577 = (run9_110576 ? ({ Value t266223 = ({ const Value t266217[] = {Value(((({ Value t266220 = ({ const Value t266218 = get(q2_110575, NM(0), SITE(173718)); truthy(t266218) ? t266218 : Value(0.0); }); (num(t266220) / num(({ const Value t266219 = get(q2_110575, NM(2006), SITE(173719)); truthy(t266219) ? t266219 : Value(7000.0); }))); }) * 1.15) - 0.1))}; call(G.lim5_5399, undefined, t266217, uint32_t(1)); }); (num(t266223) * (0.35 + (0.65 * num(({ const Value t266221[] = {({ const Value t266222 = get(q2_110575, NM(2876), SITE(173720)); truthy(t266222) ? t266222 : Value(0.0); })}; call(G.lim5_5399, undefined, t266221, uint32_t(1)); }))))); }) : 0.0);
(void)({ const double t266229 = ({ double t266228 = ({ double t266225 = Jpow(num(({ const Value t266224[] = {Value((1.0 - (num(get(self, NM(1992), SITE(173721))) / 62.0)))}; call(G.lim5_5399, undefined, t266224, uint32_t(1)); })), 1.25); (t266225 * (truthy(tunnel_110562) ? 0.0 : 1.0)); }); (t266228 * (1.0 - ({ double t266227 = (0.55 * num(({ const Value t266226[] = {Value((num(get(self, NM(450), SITE(173722))) * 1.2))}; call(G.lim5_5399, undefined, t266226, uint32_t(1)); }))); (t266227 * (truthy(get(self, NM(219), SITE(173723))) ? 1.0 : 0.3)); }))); }); set(self, NM(1078), Value(t266229), SITE(173724)); t266229; });
(void)({ const Value t266230 = get(self, NM(4128), SITE(173725)); ({ const Value t266231[] = {made(SHAPE(2622), {get(self, NM(104), SITE(173726)), world_110564, ({ const Value t266232 = pos_110565; !t266232.none() ? t266232 : ({ 0.0; undefined; }); }), ({ const Value t266233 = hour_110566; !t266233.none() ? t266233 : Value((less(dark5_110558, Value(0.55), 1) ? 23.2 : 10.7)); }), ({ const Value t266238 = ({ const Value t266237 = day17_110567; !t266237.none() ? t266237 : ({ Value t266235; t266235 = ({ const Value t266236 = world_110564; if (t266236.none()) goto L266234; get(t266236, NM(576), SITE(173727)); }); L266234: t266235; }); }); !t266238.none() ? t266238 : Value(150.0); }), ({ Value t266240; t266240 = ({ const Value t266241 = world_110564; if (t266241.none()) goto L266239; get(t266241, NM(652), SITE(173728)); }); L266239: t266240; }), dark5_110558, temp_110559, get(self, NM(542), SITE(173729)), ({ const Value t266243 = air_110568; truthy(t266243) ? t266243 : made(SHAPE(2623), {temp_110559, get(self, NM(542), SITE(173730)), tunnel_110562, (truthy(sea_110560) ? ({ Value t266242 = made(SHAPE(2624), {TX(571), TX(2217), TX(571), TX(571), TX(571)}); element(t266242, get(self, NM(104), SITE(173731))); }) : ({ 0.0; undefined; }))}); }), time_110569, get(self, NM(1992), SITE(173732)), Value(loud_110577), Value(run9_110576), horn3_110570, get(self, NM(450), SITE(173733)), Value(!!truthy(({ Value t266245; t266245 = ({ const Value t266246 = vehicles_110571; if (t266246.none()) goto L266244; ({ const Value t266247[] = {Value(function(w19144, "", 1, {}, 2))}; invoke(t266246, NM(73), SITE(173734), t266247, uint32_t(1)); }); }); L266244: t266245; })))}), dt_110572}; invoke(t266230, NM(655), SITE(173735), t266231, uint32_t(2)); }); });
{ Value i_110582 = lengthOf(get(self, NM(142), SITE(173736)), SITE(173737));
for (; truthy(({ const double t266249 = num(i_110582); i_110582 = Value((t266249 - 1.0)); t266249; })); ) {
if (({ Value t266251 = get(({ Value t266250 = get(self, NM(142), SITE(173738)); element(t266250, i_110582); }), NM(2989), SITE(173739)); less(t266251, get(self, NM(174), SITE(173740)), 2); })) {
(void)({ const Value t266252 = self; ({ const Value t266253[] = {element(({ const Value t266254 = get(self, NM(142), SITE(173741)); ({ const Value t266255[] = {i_110582, Value(1.0)}; invoke(t266254, NM(540), SITE(173742), t266255, uint32_t(2)); }); }), 0.0)}; invoke(t266252, NM(1148), SITE(173743), t266253, uint32_t(1)); }); });
}
} }
(void)({ const Value t266256 = self; ({ const Value t266257[] = {dt_110572}; invoke(t266256, NM(845), SITE(173744), t266257, uint32_t(1)); }); });
return undefined;
}
// function 161885
Value w19194(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_110746 = c.fn->held_()[0];  Value x_110749 = c[0]; 
if (!truthy(x_110749)) {
(void)({ const Value t266910 = get(self, NM(3264), SITE(174375)); ({ const Value t266911[] = {id_110746}; invoke(t266910, NM(115), SITE(174376), t266911, uint32_t(1)); }); });
}
return x_110749;
}
// filter 162319
Value f19232(Value type_110962, double f3_110963, Value c2_110931) { 
Value q2_110964 = ({ const Value t267589 = c2_110931; invoke(t267589, NM(4067), SITE(175023), nullptr, uint32_t(0)); });
(void)({ const Value t267590 = type_110962; set(q2_110964, NM(199), t267590, SITE(175024)); t267590; });
(void)({ const double t267591 = f3_110963; set(get(q2_110964, NM(4068), SITE(175025)), NM(114), Value(t267591), SITE(175026)); t267591; });
(void)({ const double t267592 = (-6.0); set(get(q2_110964, NM(1262), SITE(175027)), NM(114), Value(t267592), SITE(175028)); t267592; });
return q2_110964;
}
// meet 162696
Value w19270(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t268041 = self; Value t268040 = get(t268041, NM(2226), SITE(175478)); if (!truthy(t268040)) { t268040 = ({ const Value t268048 = ({ const Value t268046 = ({ const Value t268044 = ({ const Value t268042[] = {({ const Value t268043[] = {TX(14557), TX(13947)}; construct(global(NM(3575), SITE(175481)), t268043, uint32_t(2)); })}; call(global(NM(1329), SITE(175480)), undefined, t268042, uint32_t(1)); }); ({ const Value t268045[] = {Value(function(w19271, "", 1, {}, 2))}; invoke(t268044, NM(1340), SITE(175482), t268045, uint32_t(1)); }); }); ({ const Value t268047[] = {Value(function(w19272, "", 0, {}, 2))}; invoke(t268046, NM(2830), SITE(175483), t268047, uint32_t(1)); }); }); ({ const Value t268049[] = {Value(function(w19273, "", 1, {self}, 2))}; invoke(t268048, NM(1340), SITE(175484), t268049, uint32_t(1)); }); }); set(t268041, NM(2226), t268040, SITE(175479)); } t268040; });
}
// reply 162995
Value w19357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111321 = c[0]; Value t268693 = c[1]; if (t268693.undef()) t268693 = Value(0.5); Value chance_111322 = t268693; 
Value l_111323 = ({ const Value t268694 = global(NM(50), SITE(175948)); ({ const Value t268695[] = {get(self, NM(219), SITE(175949))}; invoke(t268694, NM(112), SITE(175950), t268695, uint32_t(1)); }); });
if (((less(lengthOf(l_111323, SITE(175951)), Value(2.0), 0) || !truthy(get(get(self, NM(76), SITE(175952)), NM(2515), SITE(175953)))) || ({ Value t268698 = ({ const Value t268696 = self; invoke(t268696, NM(1391), SITE(175954), nullptr, uint32_t(0)); }); less(t268698, Value((num(chance_111322) * num(element(({ Value t268697 = G.CHANCE_5429; element(t268697, get(get(self, NM(76), SITE(175955)), NM(2515), SITE(175956))); }), 0.0)))), 1); }))) {
return Value(false);
}
Value o_111324 = get(self, NM(2402), SITE(175957)); Value who3_111325 = (equal(get(self, NM(425), SITE(175958)), o_111324) ? TX(1974) : o_111324); Value c2_111326 = ({ const Value t268699 = self; ({ const Value t268700[] = {who3_111325, g_111321}; invoke(t268699, NM(1137), SITE(175959), t268700, uint32_t(2)); }); });
return (truthy(c2_111326) ? ({ const Value t268701 = self; ({ const Value t268702[] = {listed({Value(0.18), c2_111326}), Value(false), who3_111325}; invoke(t268701, NM(1112), SITE(175960), t268702, uint32_t(3)); }); }) : Value(false));
}
// near11 165172
Value w19580(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112547 = c[0]; 
return (less(m3_112547, Value((truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? 900.0 : 995.0)), 1) ? glue({({ const Value t271906 = ({ const Value t271905[] = {m3_112547}; call(G.far6_5476, undefined, t271905, uint32_t(1)); }); ({ const Value t271907[] = {Value(1.0)}; invoke(t271906, NM(437), SITE(178663), t271907, uint32_t(1)); }); }), TX(67), call(G.LEN_5477, undefined, nullptr, uint32_t(0))}) : (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? glue({Value((Jround(((num(m3_112547) * 1.0936) / 10.0)) * 10.0)), TX(14646)}) : glue({Value((Jround((num(m3_112547) / 10.0)) * 10.0)), TX(1967)})));
}
// fresh 167570
Value w19755(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274779 = Value(object()); set(self, NM(2253), t274779, SITE(181462)); t274779; });
return undefined;
}
// function 168916
Value w19885(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value x_113866 = c.fn->held_()[0]; const Value seen4_113922 = c.fn->held_()[1]; const Value L0_113921 = c.fn->held_()[2]; const Value l_113892 = c.fn->held_()[3]; const double y_113888 = num(c.fn->held_()[4]); const double e_113893 = num(c.fn->held_()[5]); const Value t_113865 = c.fn->held_()[6];   
(void)({ double t277282 = (num((truthy(seen4_113922) ? L0_113921 : l_113892)) - 12.0); f7(x_113866, t277282, (y_113888 - (truthy(get(self, NM(2540), SITE(184511))) ? 46.0 : 18.0)), Value((e_113893 + 12.0)), Value((y_113888 + 26.0)), MISSING); });
if (!truthy(seen4_113922)) {
return ({ double t277285 = Jround(({ double t277284 = std::fabs(num(({ const Value t277283 = get(t_113865, NM(1992), SITE(184512)); truthy(t277283) ? t277283 : Value(0.0); }))); (t277284 * num(get(G.U_21, NM(152), SITE(184513)))); })); f6(x_113866, t_113865, t277285, get(G.U_21, NM(126), SITE(184514)), l_113892, (y_113888 + 16.0), undefined, MISSING); });
}
Value X_114047 = add(({ const Value t277286 = get(self, NM(1603), SITE(184515)); ({ const Value t277287[] = {l_113892, Value((y_113888 - 50.0)), Value(e_113893), Value((y_113888 - 15.0))}; invoke(t277286, NM(710), SITE(184516), t277287, uint32_t(4)); }); }), Value(8.0)); Value P15_114048 = get(self, NM(796), SITE(184517));
if (truthy(({ const bool t277294 = ((num(add(X_114047, Value(G.BIG_65))) - 4.0) > e_113893); t277294 ? Value(t277294) : ({ const Value t277293 = ({ const Value t277291 = ({ const Value t277289 = P15_114048; !truthy(t277289) ? t277289 : Value(({ Value t277288 = get(P15_114048, NM(7), SITE(184518)); less(t277288, add(X_114047, Value(G.BIG_65)), 0); })); }); !truthy(t277291) ? t277291 : Value(less(({ Value t277290 = get(P15_114048, NM(7), SITE(184519)); add(t277290, get(P15_114048, NM(4), SITE(184520))); }), X_114047, 1)); }); !truthy(t277293) ? t277293 : Value(less(({ Value t277292 = get(P15_114048, NM(8), SITE(184521)); add(t277292, get(P15_114048, NM(140), SITE(184522))); }), Value((y_113888 - 50.0)), 1)); }); }))) {
return undefined;
}
(void)({ double t277295 = (num(X_114047) - 10.0); f7(x_113866, t277295, (y_113888 - 52.0), add(add(X_114047, Value(G.BIG_65)), Value(6.0)), Value((y_113888 - 10.0)), MISSING); });
(void)({ double t277298 = Jround(({ double t277297 = std::fabs(num(({ const Value t277296 = get(t_113865, NM(1992), SITE(184523)); truthy(t277296) ? t277296 : Value(0.0); }))); (t277297 * num(get(G.U_21, NM(152), SITE(184524)))); })); f6(x_113866, t_113865, t277298, get(G.U_21, NM(126), SITE(184525)), X_114047, (y_113888 - 20.0), undefined, MISSING); });
return undefined;
}
// how 169233
Value w19920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t277461 = ({ Value t277460 = G.FEEL2_5605; element(t277460, get(self, NM(2201), SITE(184655))); }); truthy(t277461) ? t277461 : element(G.FEEL2_5605, 0.0); });
}
// lean 170134
Value w20017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value p_114580 = ({ const Value t278496 = get(self, NM(220), SITE(185570)); !truthy(t278496) ? t278496 : ({ const Value t278495 = self; invoke(t278495, NM(208), SITE(185571), nullptr, uint32_t(0)); }); });
if (!truthy(p_114580)) {
return Value(0.0);
}
double a2_114581 = ({ Value t278501 = ({ const Value t278497 = self; ({ const Value t278498[] = {p_114580, get(get(self, NM(16), SITE(185572)), NM(526), SITE(185573))}; invoke(t278497, NM(1757), SITE(185574), t278498, uint32_t(2)); }); }); (num(t278501) - num(({ const Value t278499 = self; ({ const Value t278500[] = {p_114580, get(get(self, NM(16), SITE(185575)), NM(12), SITE(185576))}; invoke(t278499, NM(1757), SITE(185577), t278500, uint32_t(2)); }); }))); }); double b_114582 = std::fabs(a2_114581);
return Value(((b_114582 < 0.1) ? 0.0 : (Jsign(a2_114581) * Jpow(num(({ const Value t278502[] = {Value(((b_114582 - 0.1) / 0.85))}; call(G.clamp40_5642, undefined, t278502, uint32_t(1)); })), 1.5))));
}
// swap4 171306
Value f20113(Value l_114981, Value b_114977, Value n3_114979) { 
Value k_114982 = ({ const Value t279900 = l_114981; ({ const Value t279901[] = {b_114977}; invoke(t279900, NM(229), SITE(187030), t279901, uint32_t(1)); }); });
if (less(k_114982, Value(0.0), 3)) {
(void)({ const Value t279902 = n3_114979; put(l_114981, k_114982, t279902); t279902; });
}
return undefined;
}
// function 171674
Value w20135(const Call& c) { (void)c;   const Value v_115103 = c.fn->held_()[0];  Value __115104 = c[0]; Value n3_115105 = c[1]; 
return glue({TX(3004), Value((num(add(Value(2.0), v_115103)) - num(n3_115105))), TX(2884)});
}
// log 172376
Value w20197(const Call& c) { (void)c;     Value x_115164 = c[0]; Value k_115165 = c[1]; 
return (equal(k_115165, TX(537)) ? TX(15131) : TX(15132));
}
// log 172812
Value w20327(const Call& c) { (void)c;      
return TX(15658);
}
// lines 173344
Value w20429(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15915)}), listed({TX(14972), TX(15916)}), listed({TX(14972), TX(15917)})});
}
// function 173746
Value w20474(const Call& c) { Globals& G = *now_; (void)c;   const Value i_115470 = c.fn->held_()[0];  Value f3_115471 = c[0]; 
return Value((((!equal(f3_115471, TX(3544)) && !truthy(({ const Value t280626 = ({ const Value t280625 = get(element(G.FAULTS_5789, f3_115471), NM(1165), SITE(187984)); truthy(t280625) ? t280625 : Value(array()); }); ({ const Value t280627[] = {({ const Value t280628[] = {i_115470, f3_115471}; call(G.whose_5790, undefined, t280628, uint32_t(2)); })}; invoke(t280626, NM(443), SITE(187985), t280627, uint32_t(1)); }); }))) && !truthy(({ const Value t280632 = get(element(G.FAULTS_5789, f3_115471), NM(382), SITE(187986)); !truthy(t280632) ? t280632 : Value(!truthy(({ const Value t280629 = get(element(G.FAULTS_5789, f3_115471), NM(382), SITE(187987)); ({ const Value t280630[] = {({ const Value t280631[] = {i_115470, f3_115471}; call(G.whose_5790, undefined, t280631, uint32_t(2)); })}; invoke(t280629, NM(443), SITE(187988), t280630, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5789, f3_115471), NM(1946), SITE(187989)), TX(3029)) && !truthy(get(element(G.CARS6_5767, i_115470), NM(2151), SITE(187990))))));
}
// has8 173886
Value w20494(const Call& c) { (void)c;     Value car3_115503 = c[0]; Value f3_115504 = c[1]; 
return ({ const Value t280684 = get(car3_115503, NM(2147), SITE(188021)); ({ const Value t280685[] = {Value(function(w20495, "", 1, {f3_115504}, 2))}; invoke(t280684, NM(73), SITE(188022), t280685, uint32_t(1)); }); });
}
// thirst2 174135
Value w20575(const Call& c) { Globals& G = *now_; (void)c;     Value i_115664 = c[0]; 
return ({ const Value t281006 = element(made(SHAPE(2827), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_115664); !t281006.none() ? t281006 : ({ const Value t280990[] = {Value((equal(({ Value t281004; t281004 = ({ const Value t281005 = element(G.CARS6_5767, i_115664); if (t281005.none()) goto L281003; get(t281005, NM(83), SITE(188241)); }); L281003: t281004; }), TX(776)) ? (2.8 + (2.4 * num(({ const Value t280994 = ({ Value t280992; t280992 = ({ const Value t280993 = element(G.T5_5772, i_115664); if (t280993.none()) goto L280991; get(t280993, NM(755), SITE(188238)); }); L280991: t280992; }); truthy(t280994) ? t280994 : Value(0.6); })))) : ({ double t281002 = (3.4 + (1.7 * num(({ const Value t280998 = ({ Value t280996; t280996 = ({ const Value t280997 = element(G.T5_5772, i_115664); if (t280997.none()) goto L280995; get(t280997, NM(755), SITE(188239)); }); L280995: t280996; }); truthy(t280998) ? t280998 : Value(2.0); })))); (t281002 * (truthy(({ Value t281000; t281000 = ({ const Value t281001 = element(G.T5_5772, i_115664); if (t281001.none()) goto L280999; get(t281001, NM(2281), SITE(188240)); }); L280999: t281000; })) ? 0.82 : 1.0)); })))}; call(G.r2_5753, undefined, t280990, uint32_t(1)); }); });
}
// tier 174364
Value w20601(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115697 = c[0]; 
return Value((truthy(({ const Value t281064 = ({ const Value t281063 = ({ const Value t281062 = get(get(s2_115697, NM(2295), SITE(188298)), NM(2351), SITE(188299)); truthy(t281062) ? t281062 : get(get(s2_115697, NM(2295), SITE(188300)), NM(2991), SITE(188301)); }); truthy(t281063) ? t281063 : get(get(s2_115697, NM(2295), SITE(188302)), NM(137), SITE(188303)); }); truthy(t281064) ? t281064 : Value(less(get(s2_115697, NM(91), SITE(188304)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t281061 = ({ const Value t281060 = ({ const Value t281059 = ({ const Value t281058 = get(get(s2_115697, NM(2295), SITE(188289)), NM(1895), SITE(188290)); truthy(t281058) ? t281058 : get(get(s2_115697, NM(2295), SITE(188291)), NM(1819), SITE(188292)); }); truthy(t281059) ? t281059 : get(get(s2_115697, NM(2295), SITE(188293)), NM(1747), SITE(188294)); }); truthy(t281060) ? t281060 : get(get(s2_115697, NM(2295), SITE(188295)), NM(34), SITE(188296)); }); truthy(t281061) ? t281061 : Value(less(get(s2_115697, NM(91), SITE(188297)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t281057 = ({ const Value t281054[] = {({ const Value t281055 = global(NM(50), SITE(188285)); ({ const Value t281056[] = {get(s2_115697, NM(2295), SITE(188286))}; invoke(t281055, NM(1419), SITE(188287), t281056, uint32_t(1)); }); })}; call(G.sum3_5755, undefined, t281054, uint32_t(1)); }); truthy(t281057) ? t281057 : Value(less(get(s2_115697, NM(91), SITE(188288)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 174458
Value w20611(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_115715 = c.fn->held_()[0];  Value id2_115718 = c[0]; 
return ({ const Value t281084 = get(element(G.RIVALS_5820, id2_115718), NM(2310), SITE(188316)); ({ const Value t281085[] = {cls_115715}; invoke(t281084, NM(443), SITE(188317), t281085, uint32_t(1)); }); });
}
// title 174541
Value w20688(const Call& c) { (void)c;      
return TX(16021);
}
// dyno 174900
Value w20741(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115899 = c[0]; Value id_115900 = c[1]; 
(void)({ const Value t281627[] = {s2_115899}; call(G.free2_5944, undefined, t281627, uint32_t(1)); });
Value c2_115901 = ({ const Value t281628[] = {s2_115899, id_115900}; call(G.own8_5871, undefined, t281628, uint32_t(2)); });
(void)({ const Value t281629[] = {({ const Value t281631 = c2_115901; !truthy(t281631) ? t281631 : ({ const Value t281630[] = {s2_115899, c2_115901}; call(G.ready6_5868, undefined, t281630, uint32_t(2)); }); }), TX(3422)}; call(G.need2_5943, undefined, t281629, uint32_t(2)); });
(void)({ const Value t281632[] = {s2_115899, Value(200.0)}; call(G.cash_5946, undefined, t281632, uint32_t(2)); });
(void)({ const Value t281633[] = {s2_115899}; call(G.evening_5945, undefined, t281633, uint32_t(1)); });
(void)f5774(s2_115899, Value((-200.0)), TX(3206));
(void)({ const Value t281634[] = {s2_115899, TX(3011), get(c2_115901, NM(532), SITE(188734)), TX(3177), listed({TX(16083), TX(1131)}), Value(6.0), Value(false)}; call(G.show3_5940, undefined, t281634, uint32_t(7)); });
if (truthy(get(c2_115901, NM(2161), SITE(188735)))) {
{
(void)({ const Value t281635 = G.W8_6022; ({ const Value t281636[] = {s2_115899, c2_115901, TX(3011)}; invoke(t281635, NM(2139), SITE(188736), t281636, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t281637 = G.W8_6022; ({ const Value t281638[] = {s2_115899, c2_115901}; invoke(t281637, NM(446), SITE(188737), t281638, uint32_t(2)); }); });
for (Walk t281639(get(c2_115901, NM(2147), SITE(188738))); t281639.next();) { Value x_115903 = t281639.now();
if (truthy(({ const Value t281640 = listed({TX(3028), TX(3029), TX(3183)}); ({ const Value t281641[] = {get(({ Value t281642 = G.FAULTS_5789; element(t281642, get(x_115903, NM(116), SITE(188739))); }), NM(1946), SITE(188740))}; invoke(t281640, NM(443), SITE(188741), t281641, uint32_t(1)); }); }))) {
(void)({ const bool t281644 = ({ const bool t281643 = true; set(x_115903, NM(2131), Value(t281643), SITE(188742)); t281643; }); set(x_115903, NM(833), Value(t281644), SITE(188743)); t281644; });
}
}
(void)({ const Value t281646 = ({ const Value t281645[] = {s2_115899}; call(G.stamp2_5870, undefined, t281645, uint32_t(1)); }); set(c2_115901, NM(2066), t281646, SITE(188744)); t281646; });
if (truthy(get(c2_115901, NM(845), SITE(188745)))) {
(void)({ const bool t281647 = true; set(get(c2_115901, NM(845), SITE(188746)), NM(1336), Value(t281647), SITE(188747)); t281647; });
}
Value k_115902 = ({ Value t281648 = G.CARS6_5767; element(t281648, get(c2_115901, NM(532), SITE(188748))); });
(void)({ const Value t281649[] = {s2_115899, glue({TX(16084), ({ const Value t281650[] = {get(c2_115901, NM(532), SITE(188749))}; call(G.the_5777, undefined, t281650, uint32_t(1)); }), TX(3039), ((less(get(k_115902, NM(886), SITE(188753)), Value(0.02), 1) && ({ Value t281654 = get(c2_115901, NM(2155), SITE(188754)); !equal(t281654, get(k_115902, NM(2155), SITE(188755))); })) ? glue({TX(16085), ({ const Value t281651[] = {({ const Value t281652[] = {get(c2_115901, NM(532), SITE(188750)), get(k_115902, NM(2155), SITE(188751))}; call(G.finalName_5952, undefined, t281652, uint32_t(2)); })}; call(G.low6_5831, undefined, t281651, uint32_t(1)); }), TX(16086), ({ const Value t281653[] = {get(k_115902, NM(886), SITE(188752))}; call(G.sec5_5758, undefined, t281653, uint32_t(1)); }), TX(16087)}) : TX(16088))})}; call(G.note_5833, undefined, t281649, uint32_t(2)); });
return undefined;
}
// fits 175463
Value w20799(const Call& c) { (void)c;     Value i_116073 = c[0]; 
return Value(!truthy(({ const Value t282402 = listed({Value(15.0), Value(18.0), Value(22.0)}); ({ const Value t282403[] = {i_116073}; invoke(t282402, NM(443), SITE(189324), t282403, uint32_t(1)); }); })));
}
// function 175628
Value w20836(const Call& c) { Globals& G = *now_; (void)c;     const Value t282533 = listOf(c[0]); Value k_116139 = element(t282533, 0.0); Value v_116140 = element(t282533, 1.0); 
return glue({k_116139, TX(67), ({ const Value t282534[] = {v_116140}; call(G.money_5756, undefined, t282534, uint32_t(1)); })});
}
// function 176985
Value w21067(const Call& c) { (void)c;   const Value v_116602 = c.fn->held_()[0];  Value l2_116604 = c[0]; 
return Value(equal(get(l2_116604, NM(80), SITE(191304)), v_116602));
}
// add11 177094
bool f21081(Value k_116652, bool yes_116653, double need3_116654, Value n3_116645, double q2_116646) { 
(void)({ const Value t284528 = (yes_116653 ? add(({ const Value t284527 = element(n3_116645, k_116652); truthy(t284527) ? t284527 : Value(0.0); }), Value(q2_116646)) : Value(0.0)); put(n3_116645, k_116652, t284528); t284528; });
return less(element(n3_116645, k_116652), Value(need3_116654), 3);
}
// function 177183
Value w21092(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t284596 = self; ({ const Value t284597[] = {Value(0.0)}; invoke(t284596, NM(2966), SITE(191689), t284597, uint32_t(1)); }); });
}
// function 177861
Value w21149(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116796 = c[0]; 
return ({ const Value t284883[] = {p2_116796, made(SHAPE(1035), {TX(16786)})}; call(G.mug_2465, undefined, t284883, uint32_t(2)); });
}
// function 177896
Value w21161(const Call& c) { Globals& G = *now_; (void)c;   const double L5_116817 = num(c.fn->held_()[0]); const Value c2_116815 = c.fn->held_()[1];  Value p2_116821 = c[0]; 
(void)({ const Value t284930 = p2_116821; ({ const Value t284931[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_116817))})}), TX(4024), Value(0.014)}; invoke(t284930, NM(117), SITE(192122), t284931, uint32_t(3)); }); });
(void)({ const Value t284932 = p2_116821; ({ const Value t284933[] = {Value(0.0), Value(((-L5_116817) - 0.12)), G.lamp3_2489}; invoke(t284932, NM(638), SITE(192123), t284933, uint32_t(3)); }); });
if (!equal(get(get(c2_116815, NM(103), SITE(192124)), NM(1672), SITE(192125)), Value(false))) {
(void)({ const Value t284934 = p2_116821; ({ const Value t284935[] = {Value(0.0), Value(((-L5_116817) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t284934, NM(470), SITE(192126), t284935, uint32_t(5)); }); });
}
return undefined;
}
// weeks 178537
Value w21276(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks_6149;
}
// at 179616
Value w21404(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117438 = c.fn->held_()[0]; const Value t0_117439 = c.fn->held_()[1]; const Value P15_117437 = c.fn->held_()[2];  Value t_117440 = c[0]; 
return made(SHAPE(2943), {({ const Value t286458 = w_117438; ({ const Value t286459[] = {t_117440}; invoke(t286458, NM(81), SITE(193344), t286459, uint32_t(1)); }); }), made(SHAPE(2938), {({ const Value t286462 = ({ const Value t286460[] = {t_117440, Value(0.4), Value(4.4)}; call(G.on5_6106, undefined, t286460, uint32_t(3)); }); truthy(t286462) ? t286462 : ({ const Value t286461[] = {t_117440, add(t0_117439, Value(2.8)), add(t0_117439, Value(4.2))}; call(G.on5_6106, undefined, t286461, uint32_t(3)); }); })}), (truthy(({ const Value t286463[] = {t_117440, t0_117439, add(t0_117439, Value(2.6))}; call(G.on5_6106, undefined, t286463, uint32_t(3)); })) ? listed({Value(function(w21405, "", 1, {P15_117437}, 2))}) : Value(array()))});
}
// function 179720
Value w21444(const Call& c) { (void)c;     Value c2_117513 = c[0]; 
return Value((less(({ const Value t286703 = get(c2_117513, NM(2136), SITE(193516)); truthy(t286703) ? t286703 : Value(1.0); }), Value(4.0), 0) || less(get(c2_117513, NM(2136), SITE(193517)), Value(18.0), 1)));
}
// key 179764
Value w21477(const Call& c) { Globals& G = *now_; (void)c;      
return G.key5_6181;
}
// rng4 179773
Value w21484(const Call& c) { (void)c;     Box* s2_117514 = box(c[0]); 
return Value(function(w21485, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117514), 0)}, 2));
}
// function 180152
Value w21500(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_117545 = c.fn->held_()[0];  Value p_117546 = c[0]; 
Value s2_117547 = get(c2_117545, NM(103), SITE(193581)); Value d_117548 = ({ const Value t286771[] = {({ const Value t286772 = get(s2_117547, NM(633), SITE(193582)); !t286772.none() ? t286772 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t286771, uint32_t(1)); }); Value lit8_117549 = ({ const bool t286773 = less(d_117548, Value(0.5), 0); t286773 ? Value(t286773) : get(s2_117547, NM(729), SITE(193583)); }); double j_117550 = (truthy(get(s2_117547, NM(784), SITE(193585))) ? (std::sin((num(get(c2_117545, NM(174), SITE(193584))) * 47.0)) * 0.006) : 0.0);
(void)({ const Value t286774 = p_117546; ({ const Value t286775[] = {Value(0.0), Value(0.0), Value(1.25), Value(1.0), (truthy(lit8_117549) ? TX(16970) : TX(16971))}; invoke(t286774, NM(61), SITE(193586), t286775, uint32_t(5)); }); });
(void)({ const Value t286776 = p_117546; ({ const Value t286777[] = {Value(0.0), Value(0.52), Value(1.25), Value(0.025), (truthy(lit8_117549) ? TX(4917) : TX(16972)), Value(0.0)}; invoke(t286776, NM(61), SITE(193587), t286777, uint32_t(6)); }); });
(void)({ const Value t286778 = listed({listed({TX(4383), Value(0.16)}), listed({TX(4166), Value(0.36)}), listed({TX(4141), Value(0.56)}), listed({TX(4588), Value(0.78)}), listed({TX(16889), Value(1.0)})}); ({ const Value t286779[] = {Value(function(w21501, "", 2, {s2_117547, p_117546, Value(j_117550)}, 2))}; invoke(t286778, NM(21), SITE(193588), t286779, uint32_t(1)); }); });
(void)({ const Value t286780 = p_117546; ({ const Value t286781[] = {Value(0.1), Value(0.0), Value(0.3), Value(0.2), (truthy(lit8_117549) ? TX(16973) : TX(16974)), Value(0.0)}; invoke(t286780, NM(61), SITE(193589), t286781, uint32_t(6)); }); });
(void)({ const Value t286782 = p_117546; ({ const Value t286783[] = {Value(0.92), Value(0.12), Value(0.1), (truthy(lit8_117549) ? TX(16889) : TX(16975)), Value(0.0)}; invoke(t286782, NM(171), SITE(193590), t286783, uint32_t(5)); }); });
(void)({ const Value t286784 = p_117546; ({ const Value t286785[] = {glue({TX(16976), Value(0.3), TX(16977), Value((0.18 + (truthy(get(s2_117547, NM(2468), SITE(193591))) ? 0.1 : 0.0))), TX(16978)}), TX(16979), Value(0.0)}; invoke(t286784, NM(473), SITE(193592), t286785, uint32_t(3)); }); });
(void)({ const Value t286786 = p_117546; ({ const Value t286787[] = {TX(16980), TX(16979), Value(0.0)}; invoke(t286786, NM(473), SITE(193593), t286787, uint32_t(3)); }); });
if (truthy(get(s2_117547, NM(2468), SITE(193594)))) {
{
(void)({ const Value t286788 = p_117546; ({ const Value t286789[] = {TX(16981), TX(4579), G.INK12_6171, Value(0.01)}; invoke(t286788, NM(473), SITE(193595), t286789, uint32_t(4)); }); });
(void)({ const Value t286790 = p_117546; ({ const Value t286791[] = {Value(0.36), Value(0.38), Value(0.1), TX(4450), G.INK12_6171, Value(0.01)}; invoke(t286790, NM(171), SITE(193596), t286791, uint32_t(6)); }); });
(void)({ const Value t286792 = p_117546; ({ const Value t286793[] = {TX(16982), TX(6533), Value(0.0)}; invoke(t286792, NM(473), SITE(193597), t286793, uint32_t(3)); }); });
}
}
(void)({ const Value t286794 = p_117546; ({ const Value t286795[] = {Value(0.61), Value(0.0), Value(0.03), Value(1.0), TX(4426), Value(0.0)}; invoke(t286794, NM(61), SITE(193598), t286795, uint32_t(6)); }); });
(void)({ const Value t286796 = p_117546; ({ const Value t286797[] = {listed({listed({Value(0.1), Value(0.92)}), listed({Value(0.3), Value(0.5)})}), TX(4775), Value(0.05)}; invoke(t286796, NM(117), SITE(193599), t286797, uint32_t(3)); }); });
return undefined;
}
// function 181153
Value w21623(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117875 = c[0]; 
const Value t287733 = c2_117875; needObject(t287733); Value P15_117876 = get(t287733, NM(892), SITE(194301)); Value w_117877 = ({ const Value t287734[] = {TX(3155), get(P15_117876, NM(690), SITE(194302)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t287734, uint32_t(3)); }); double x_117878 = (num(get(P15_117876, NM(1725), SITE(194303))) - 0.62);
(void)({ const Value t287739 = ({ const Value t287737 = ({ const Value t287735 = w_117877; ({ const Value t287736[] = {TX(509), Value(3.0)}; invoke(t287735, NM(1140), SITE(194304), t287736, uint32_t(2)); }); }); ({ const Value t287738[] = {Value(x_117878), Value(1.3)}; invoke(t287737, NM(1136), SITE(194305), t287738, uint32_t(2)); }); }); ({ const Value t287740[] = {Value(1.0)}; invoke(t287739, NM(169), SITE(194306), t287740, uint32_t(1)); }); });
Value t0_117879 = get(w_117877, NM(174), SITE(194307));
(void)({ const Value t287749 = ({ const Value t287747 = ({ const Value t287745 = ({ const Value t287743 = ({ const Value t287741 = w_117877; ({ const Value t287742[] = {TX(1604), Value(2.4)}; invoke(t287741, NM(1140), SITE(194308), t287742, uint32_t(2)); }); }); ({ const Value t287744[] = {TX(1213), Value(1.8)}; invoke(t287743, NM(1140), SITE(194309), t287744, uint32_t(2)); }); }); ({ const Value t287746[] = {TX(929), Value(1.2)}; invoke(t287745, NM(1140), SITE(194310), t287746, uint32_t(2)); }); }); ({ const Value t287748[] = {get(P15_117876, NM(690), SITE(194311)), Value(1.1)}; invoke(t287747, NM(1136), SITE(194312), t287748, uint32_t(2)); }); }); invoke(t287749, NM(101), SITE(194313), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117877, NM(174), SITE(194314)), Value(array()), listed({listed({Value(0.0), TX(4492), Value(0.0), Value(0.85), add(t0_117879, Value(0.4))}), listed({add(t0_117879, Value(0.4)), TX(1442), Value((-3.0)), Value(0.85)})}), Value(function(w21624, "at", 1, {w_117877, t0_117879}, 2))});
}
// function 181172
Value w21629(const Call& c) { (void)c;   const Value P15_117888 = c.fn->held_()[0];  Value p_117891 = c[0]; 
return ({ const Value t287793 = p_117891; ({ const Value t287794[] = {add(get(P15_117888, NM(690), SITE(194344)), Value(0.52)), Value(1.5), Value(function(w21630, "", 1, {}, 2))}; invoke(t287793, NM(638), SITE(194345), t287794, uint32_t(3)); }); });
}
// function 181251
Value w21661(const Call& c) { (void)c;      
return Value(1.0);
}
// function 181776
Value w21735(const Call& c) { (void)c;     Value q3_118190 = c[0]; 
return Value(less(element(q3_118190, 0.0), Value(0.3), 1));
}
// play 181807
Value w21761(const Call& c) { (void)c;   const Value d_118232 = c.fn->held_()[0];  Value c2_118234 = c[0]; 
return f6509(c2_118234, d_118232);
}
// dropped 181903
Value w21772(const Call& c) { Globals& G = *now_; (void)c;     Value p_118256 = c[0]; Value x_118257 = c[1]; Value t288796 = c[2]; if (t288796.undef()) t288796 = Value(object()); Value o_118258 = t288796; Value t288797 = c[3]; if (t288797.undef()) t288797 = Value(0.0); Value y_118259 = t288797; 
(void)({ const Value t288798 = p_118256; ({ const Value t288799[] = {add(x_118257, Value(0.1)), Value(0.8), Value(0.5)}; invoke(t288798, NM(239), SITE(194945), t288799, uint32_t(3)); }); });
(void)({ const Value t288800 = p_118256; ({ const Value t288801[] = {glue({TX(89), add(x_118257, Value(0.3)), TX(17231), add(x_118257, Value(0.6)), TX(17075), add(x_118257, Value(0.95)), TX(17232), add(x_118257, Value(0.7)), TX(4741), add(x_118257, Value(0.3)), TX(17233)}), TX(4706), Value(0.0)}; invoke(t288800, NM(473), SITE(194946), t288801, uint32_t(3)); }); });
(void)({ const Value t288802 = p_118256; ({ const Value t288803[] = {x_118257, add(Value((-0.03)), y_118259), Value(function(w21773, "", 1, {o_118258}, 2)), Value(0.035)}; invoke(t288802, NM(638), SITE(194947), t288803, uint32_t(4)); }); });
(void)({ const Value t288804 = p_118256; ({ const Value t288805[] = {listed({listed({add(x_118257, Value(1.05)), Value(0.0)}), listed({add(x_118257, Value(1.2)), Value(0.01)}), listed({add(x_118257, Value(1.17)), Value(0.09)}), listed({add(x_118257, Value(1.08)), Value(0.06)})}), TX(1839), G.INK14_6241, Value(0.006)}; invoke(t288804, NM(124), SITE(194948), t288805, uint32_t(4)); }); });
(void)({ const Value t288806 = p_118256; ({ const Value t288807[] = {listed({listed({add(x_118257, Value(0.72)), Value(0.0)}), listed({add(x_118257, Value(0.8)), Value(0.0)}), listed({add(x_118257, Value(0.77)), Value(0.05)})}), TX(1839), G.INK14_6241, Value(0.005)}; invoke(t288806, NM(124), SITE(194949), t288807, uint32_t(4)); }); });
return undefined;
}
// z 182409
Value f21799(double a2_118339, Value c2_118332) { 
return glue({TX(218), c2_118332, TX(1), Value(a2_118339), TX(22)});
}
// function 182959
Value w21813(const Call& c) { Globals& G = *now_; (void)c;     Value t_118400 = c[0]; 
return Value((num(t_118400) - G.HALF9_6315));
}
// function 183631
Value w21936(const Call& c) { (void)c;     Value c2_118726 = c[0]; 
return ({ const Value t289792 = get(get(c2_118726, NM(678), SITE(195694)), NM(1146), SITE(195695)); !truthy(t289792) ? t289792 : Value(equal(get(get(c2_118726, NM(678), SITE(195696)), NM(83), SITE(195697)), TX(2744))); });
}
// set 183774
Value w21970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t289850 = c[0]; if (t289850.undef()) t289850 = Value(object()); const Value t289851 = t289850; needObject(t289851); Value level2_118767 = get(t289851, NM(677), SITE(195747)); Value volume_118768 = get(t289851, NM(2550), SITE(195748)); 
if (!looseEqual(level2_118767, null)) {
(void)({ const Value t289853 = ({ const Value t289852[] = {Value(num(level2_118767)), Value(0.0), Value(1.6)}; call(G.lim7_6340, undefined, t289852, uint32_t(3)); }); set(self, NM(677), t289853, SITE(195749)); t289853; });
}
if (!looseEqual(volume_118768, null)) {
(void)({ const Value t289855 = ({ const Value t289854[] = {Value(num(volume_118768)), Value(0.0), Value(1.6)}; call(G.lim7_6340, undefined, t289854, uint32_t(3)); }); set(self, NM(2550), t289855, SITE(195750)); t289855; });
}
if (truthy(get(self, NM(143), SITE(195751)))) {
{ try {
(void)({ const Value t289857 = get(get(self, NM(143), SITE(195752)), NM(886), SITE(195753)); ({ const Value t289858[] = {({ const Value t289859 = self; invoke(t289859, NM(886), SITE(195754), nullptr, uint32_t(0)); }), get(get(self, NM(2220), SITE(195755)), NM(4048), SITE(195756)), Value(0.05)}; invoke(t289857, NM(4050), SITE(195757), t289858, uint32_t(3)); }); });
}
 catch (Thrown& t289856) { (void)t289856; 
} }
}
if (!truthy(({ const Value t289860 = self; invoke(t289860, NM(886), SITE(195758), nullptr, uint32_t(0)); }))) {
(void)({ const Value t289861 = self; invoke(t289861, NM(1159), SITE(195759), nullptr, uint32_t(0)); });
}
return undefined;
}
// gain 183783
Value w21971(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t289863 = ({ double t289862 = Jpow(num(get(self, NM(677), SITE(195760))), 1.5); (t289862 * num(get(self, NM(2550), SITE(195761)))); }); (t289863 * G.LEVEL11_6339); }));
}
// open 184108
Value w22001(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118853 = c[0]; Value t290175 = c[1]; if (t290175.undef()) t290175 = null; Value only2_118854 = t290175; 
(void)({ const Value t290176 = room9_118853; set(self, NM(647), t290176, SITE(196048)); t290176; });
Value c2_118855 = get(self, NM(2220), SITE(196049));
if ((!truthy(c2_118855) || !truthy(get(self, NM(886), SITE(196050))))) {
return get(self, NM(4436), SITE(196051));
}
if (!equal(get(self, NM(2193), SITE(196052)), c2_118855)) {
{
(void)({ const Value t290177 = c2_118855; set(self, NM(2193), t290177, SITE(196053)); t290177; });
(void)({ const Value t290178 = get(self, NM(4434), SITE(196054)); invoke(t290178, NM(478), SITE(196055), nullptr, uint32_t(0)); });
(void)({ const Value t290179 = get(self, NM(280), SITE(196056)); invoke(t290179, NM(478), SITE(196057), nullptr, uint32_t(0)); });
(void)({ const Value t290180 = construct(global(NM(306), SITE(196058)), nullptr, uint32_t(0)); set(self, NM(2269), t290180, SITE(196059)); t290180; });
}
}
Value id_118856 = (truthy(only2_118854) ? ({ const Value t290183 = ({ const Value t290182 = ({ Arr* t290181 = array(1); spread(t290181, only2_118854); Value{t290181}; }); invoke(t290182, NM(78), SITE(196060), nullptr, uint32_t(0)); }); invoke(t290183, NM(17), SITE(196061), nullptr, uint32_t(0)); }) : room9_118853);
if (truthy(({ const Value t290188 = ({ const Value t290184 = get(self, NM(280), SITE(196062)); ({ const Value t290185[] = {id_118856}; invoke(t290184, NM(84), SITE(196063), t290185, uint32_t(1)); }); }); truthy(t290188) ? t290188 : Value(({ Value t290187 = get(self, NM(1691), SITE(196064)); less(t290187, ({ const Value t290186 = global(NM(745), SITE(196065)); invoke(t290186, NM(219), SITE(196066), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4436), SITE(196067));
}
(void)({ const Value t290189 = get(self, NM(280), SITE(196068)); ({ const Value t290190[] = {id_118856}; invoke(t290189, NM(307), SITE(196069), t290190, uint32_t(1)); }); });
return ({ const Value t290195 = ({ const Value t290193 = ({ const Value t290191 = self; ({ const Value t290192[] = {c2_118855, room9_118853, only2_118854}; invoke(t290191, NM(834), SITE(196070), t290192, uint32_t(3)); }); }); ({ const Value t290194[] = {Value(function(w22002, "", 1, {id_118856, self}, 2))}; invoke(t290193, NM(2830), SITE(196071), t290194, uint32_t(1)); }); }); set(self, NM(4436), t290195, SITE(196072)); t290195; });
}
// HOST 184382
Value w22035(const Call& c) { Globals& G = *now_; (void)c;     Value room9_118971 = c[0]; 
return (truthy(element(G.OWN9_6281, room9_118971)) ? get(element(G.OWN9_6281, room9_118971), NM(2428), SITE(196419)) : room9_118971);
}
// wideOf3 184384
Value w22037(const Call& c) { Globals& G = *now_; (void)c;     Value x_118973 = c[0]; Value text2_118974 = c[1]; 
(void)({ const Value t290574 = ({ const Value t290573[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t290573, uint32_t(2)); }); set(x_118973, NM(26), t290574, SITE(196422)); t290574; });
Value all6_118975 = get(({ const Value t290575 = x_118973; ({ const Value t290576[] = {text2_118974}; invoke(t290575, NM(28), SITE(196423), t290576, uint32_t(1)); }); }), NM(29), SITE(196424));
if (less(all6_118975, Value(118.0), 0)) {
return Value(128.0);
}
Value w_118976 = ({ const Value t290577 = text2_118974; ({ const Value t290578[] = {TX(67)}; invoke(t290577, NM(20), SITE(196425), t290578, uint32_t(1)); }); });
double best2_118977 = 1000000000.0;
{ double i_118978 = 1.0;
for (; ({ double t290580 = i_118978; less(Value(t290580), lengthOf(w_118976, SITE(196426)), 0); }); (i_118978 = (i_118978 + 1.0))) {
(void)(best2_118977 = ({ double t290594 = best2_118977; Jmin(t290594, ({ Value t290593 = get(({ const Value t290581 = x_118973; ({ const Value t290582[] = {({ const Value t290585 = ({ const Value t290583 = w_118976; ({ const Value t290584[] = {Value(0.0), Value(i_118978)}; invoke(t290583, NM(74), SITE(196427), t290584, uint32_t(2)); }); }); ({ const Value t290586[] = {TX(67)}; invoke(t290585, NM(17), SITE(196428), t290586, uint32_t(1)); }); })}; invoke(t290581, NM(28), SITE(196429), t290582, uint32_t(1)); }); }), NM(29), SITE(196430)); Jmax(num(t290593), num(get(({ const Value t290587 = x_118973; ({ const Value t290588[] = {({ const Value t290591 = ({ const Value t290589 = w_118976; ({ const Value t290590[] = {Value(i_118978)}; invoke(t290589, NM(74), SITE(196431), t290590, uint32_t(1)); }); }); ({ const Value t290592[] = {TX(67)}; invoke(t290591, NM(17), SITE(196432), t290592, uint32_t(1)); }); })}; invoke(t290587, NM(28), SITE(196433), t290588, uint32_t(1)); }); }), NM(29), SITE(196434)))); })); }));
} }
return Value((best2_118977 + 1.0));
}
// function 184979
Value w22134(const Call& c) { Globals& G = *now_; (void)c;     Value p3_119295 = c[0]; 
return ({ const Value t291804[] = {p3_119295}; call(G.brick_2490, undefined, t291804, uint32_t(1)); });
}
// function 185302
Value w22200(const Call& c) { (void)c;   const Value p2_119439 = c.fn->held_()[0];  Value s2_119440 = c[0]; Value n3_119441 = c[1]; 
return ({ const Value t292241 = p2_119439; ({ const Value t292242[] = {s2_119440, Value(0.0), Value((0.19 - (num(n3_119441) * 0.11))), Value(0.085), TX(17368), TX(11), Value(600.0)}; invoke(t292241, NM(174), SITE(198096), t292242, uint32_t(7)); }); });
}
// props 185356
Value w22214(const Call& c) { (void)c;     Value q2_119473 = c[0]; Value c2_119474 = c[1]; Value t_119475 = c[2]; Value kick_119476 = c[3]; 
return made(SHAPE(3047), {({ Arr* t292304 = array(2); t292304->push(Value(function(w22215, "", 1, {q2_119473, c2_119474, t_119475}, 2))); spread(t292304, (truthy(get(q2_119473, NM(280), SITE(198130))) ? listed({Value(function(w22216, "", 1, {c2_119474, t_119475, kick_119476}, 2))}) : Value(array()))); Value{t292304}; }), (truthy(get(q2_119473, NM(1999), SITE(198132))) ? listed({Value(function(w22219, "", 1, {c2_119474}, 2))}) : (truthy(get(q2_119473, NM(2502), SITE(198131))) ? listed({Value(function(w22220, "", 1, {c2_119474, t_119475, kick_119476}, 2))}) : Value(array()))), (truthy(get(q2_119473, NM(4461), SITE(198142))) ? listed({made(SHAPE(1169), {TX(4735), (truthy(get(get(get(c2_119474, NM(892), SITE(198139)), NM(81), SITE(198140)), NM(2469), SITE(198141))) ? add(get(get(get(get(c2_119474, NM(892), SITE(198133)), NM(81), SITE(198134)), NM(2469), SITE(198135)), NM(7), SITE(198136)), Value(0.42)) : get(get(c2_119474, NM(892), SITE(198137)), NM(61), SITE(198138))), Value(1.0), ((Jmod(num(t_119475), 6.0) < 4.4) ? TX(1400) : TX(929)), Value(Jmod(num(t_119475), 6.0)), Value(1.0)})}) : Value(array()))});
}
// function 185374
Value w22221(const Call& c) { (void)c;   const Value t_119475 = c.fn->held_()[0]; const Value kick_119476 = c.fn->held_()[1];  Value p2_119495 = c[0]; 
double s2_119496 = (0.03 * std::sin((num(t_119475) * 2.4)));
(void)({ const Value t292336 = p2_119495; ({ const Value t292337[] = {Value(0.12), Value(0.13), Value(0.13), Value(0.0), TX(661), Value(0.022)}; invoke(t292336, NM(171), SITE(198164), t292337, uint32_t(6)); }); });
(void)({ const Value t292338 = p2_119495; ({ const Value t292339[] = {Value(0.52), Value(0.13), Value(0.13), Value(0.0), TX(661), Value(0.022)}; invoke(t292338, NM(171), SITE(198165), t292339, uint32_t(6)); }); });
(void)({ const Value t292340 = p2_119495; ({ const Value t292341[] = {Value(s2_119496), Value(0.3), Value(function(w22222, "", 1, {t_119475, kick_119476}, 2))}; invoke(t292340, NM(638), SITE(198166), t292341, uint32_t(3)); }); });
return undefined;
}
// sheet10 187569
Value w22513(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double w_120642 = num(c.fn->held_()[0]); const double h4_120643 = num(c.fn->held_()[1]);  Value r4_120671 = c[0]; Value col_120672 = c[1]; Value z_120673 = c[2]; Value more8_120674 = c[3]; 
return ({ const Value t295308 = self; ({ const Value t295309[] = {Value(2.0), z_120673, Value(function(w22514, "", 1, {Value(w_120642), Value(h4_120643), col_120672, more8_120674, r4_120671}, 2))}; invoke(t295308, NM(1309), SITE(200372), t295309, uint32_t(3)); }); });
}
// walk4 188483
Value w22634(const Call& c) { Globals& G = *now_; (void)c;     Value p_121112 = c[0]; Value t_121113 = c[1]; Value who3_121114 = c[2]; Value way4_121115 = c[3]; Value t296461 = c[4]; if (t296461.undef()) t296461 = Value(object()); Value o_121116 = t296461; 
double i_121117 = 0.0;
while ((({ double t296462 = i_121117; (t296462 < (num(lengthOf(way4_121115, SITE(201192))) - 2.0)); }) && less(element(element(way4_121115, (i_121117 + 1.0)), 0.0), t_121113, 2))) {
(i_121117 = (i_121117 + 1.0));
}
const Value t296463 = listOf(listed({element(way4_121115, i_121117), element(way4_121115, (i_121117 + 1.0))})); Value a2_121118 = element(t296463, 0.0); Value b_121119 = element(t296463, 1.0); Value u_121120 = ({ const Value t296464[] = {Value(({ double t296466 = (num(t_121113) - num(element(a2_121118, 0.0))); (t296466 / Jmax(0.001, ({ Value t296465 = element(b_121119, 0.0); (num(t296465) - num(element(a2_121118, 0.0))); }))); }))}; call(G.clamp64_6568, undefined, t296464, uint32_t(1)); }); Value x_121121 = ({ const Value t296467[] = {element(a2_121118, 1.0), element(b_121119, 1.0), u_121120}; call(G.mix37_6569, undefined, t296467, uint32_t(3)); }); bool on14_121122 = ((less(u_121120, Value(0.0), 1) && less(u_121120, Value(1.0), 0)) && (std::fabs(({ Value t296468 = element(a2_121118, 1.0); (num(t296468) - num(element(b_121119, 1.0))); })) > 0.05)); Value dir_121123 = ((((std::fabs(({ Value t296471 = element(a2_121118, 1.0); (num(t296471) - num(element(b_121119, 1.0))); })) > 0.05) && (on14_121122 || less(u_121120, Value(1.0), 3))) && !truthy(({ const bool t296472 = less(u_121120, Value(1.0), 3); !t296472 ? Value(t296472) : get(o_121116, NM(370), SITE(201194)); }))) ? Value(Jsign(({ Value t296469 = element(b_121119, 1.0); (num(t296469) - num(element(a2_121118, 1.0))); }))) : ({ const Value t296470 = get(o_121116, NM(370), SITE(201193)); truthy(t296470) ? t296470 : Value(1.0); }));
(void)({ const Value t296473[] = {p_121112, x_121121, who3_121114, ({ Obj* t296474 = object(4); t296474->put(NM(174), t_121113); copyInto(t296474, o_121116); t296474->put(NM(370), dir_121123); copyInto(t296474, (on14_121122 ? made(SHAPE(3082), {Value(((num(x_121121) * 4.8) * num(dir_121123))), Value((truthy(get(o_121116, NM(84), SITE(201195))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t296474}; })}; call(G.man2_6577, undefined, t296473, uint32_t(4)); });
return x_121121;
}
// function 188844
Value w22683(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121345 = c[0]; 
(void)({ const Value t297026 = p2_121345; ({ const Value t297027[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17933), G.INK21_6567, Value(0.004)}; invoke(t297026, NM(61), SITE(201407), t297027, uint32_t(7)); }); });
(void)({ const Value t297028 = p2_121345; ({ const Value t297029[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17934)}; invoke(t297028, NM(124), SITE(201408), t297029, uint32_t(2)); }); });
return undefined;
}
// function 188992
Value w22714(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121407 = c.fn->held_()[0]; const double r4_121411 = num(c.fn->held_()[1]); const double l_121410 = num(c.fn->held_()[2]);  Value p2_121414 = c[0]; 
return ({ const Value t297171[] = {p2_121414, t_121407, TX(4880), listed({listed({Value(2.7), Value(r4_121411)}), listed({Value(4.9), Value(l_121410)}), listed({Value(9.0), Value(l_121410)})}), Value(object())}; call(G.walk4_6578, undefined, t297171, uint32_t(5)); });
}
// live 189149
Value w22736(const Call& c) { Globals& G = *now_; (void)c;     Value p_121479 = c[0]; Value t_121480 = c[1]; 
Value c2_121481 = made(SHAPE(1201), {Value(19.0), Value(1.0)}); double a2_121482 = 5.4; double n3_121483 = (a2_121482 + (num(({ const Value t297341[] = {c2_121481}; call(G.long3_6579, undefined, t297341, uint32_t(1)); })) / 2.0));
Value b_121484 = listed({Value((n3_121483 - 1.02)), Value(0.98)}); double u_121485 = 1.02;
(void)({ const Value t297342[] = {p_121479, c2_121481, Value(a2_121482)}; call(G.auto_6581, undefined, t297342, uint32_t(3)); });
(void)({ const Value t297343 = p_121479; ({ const Value t297344[] = {listed({listed({element(b_121484, 0.0), Value((num(element(b_121484, 1.0)) - 0.04))}), listed({Value((n3_121483 - 0.12)), Value(0.72)}), listed({Value((n3_121483 - 0.16)), Value(0.62)}), listed({add(element(b_121484, 0.0), Value(0.04)), Value(0.86)})}), TX(5799), Value(0.0)}; invoke(t297343, NM(124), SITE(201563), t297344, uint32_t(3)); }); });
(void)({ const Value t297345 = p_121479; ({ const Value t297346[] = {listed({listed({element(b_121484, 0.0), element(b_121484, 1.0)}), listed({add(element(b_121484, 0.0), Value((std::cos(u_121485) * 0.95))), add(element(b_121484, 1.0), Value((std::sin(u_121485) * 0.95)))}), listed({add(add(element(b_121484, 0.0), Value((std::cos(u_121485) * 0.95))), Value(0.05)), Value((num(add(element(b_121484, 1.0), Value((std::sin(u_121485) * 0.95)))) - 0.03))}), listed({add(element(b_121484, 0.0), Value(0.06)), Value((num(element(b_121484, 1.0)) - 0.02))})}), TX(1840)}; invoke(t297345, NM(124), SITE(201564), t297346, uint32_t(2)); }); });
(void)({ const Value t297347 = p_121479; ({ const Value t297348[] = {listed({listed({Value((n3_121483 - 0.3)), Value(0.74)}), listed({add(element(b_121484, 0.0), Value((std::cos(u_121485) * 0.8))), add(element(b_121484, 1.0), Value((std::sin(u_121485) * 0.8)))})}), TX(1843), Value(0.02)}; invoke(t297347, NM(117), SITE(201565), t297348, uint32_t(3)); }); });
(void)({ const Value t297349[] = {p_121479, t_121480, Value((n3_121483 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6584, undefined, t297349, uint32_t(11)); });
(void)({ const Value t297350[] = {p_121479, Value((n3_121483 + 0.52)), TX(4730), made(SHAPE(3101), {t_121480, Value((-1.0)), (less(t_121480, Value(2.4), 0) ? TX(1567) : (less(t_121480, Value(5.0), 0) ? TX(1446) : TX(1241)))})}; call(G.man2_6577, undefined, t297350, uint32_t(4)); });
(void)({ const Value t297351[] = {p_121479, Value(0.95), TX(3155), made(SHAPE(3106), {t_121480, (less(t_121480, Value(4.0), 0) ? TX(509) : TX(4670)), (less(t_121480, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1706), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6577, undefined, t297351, uint32_t(4)); });
return undefined;
}
// function 189267
Value w22758(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121522 = c.fn->held_()[0];  Value p3_121529 = c[0]; 
return ({ const Value t297474[] = {p3_121529, made(SHAPE(3114), {t_121522, TX(1324), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_2479, undefined, t297474, uint32_t(2)); });
}
// film 189416
Value w22784(const Call& c) { (void)c;     Value q2_121588 = c[0]; 
return made(SHAPE(3120), {Value(10.6), Value(8.8), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({listed({Value(0.7), TX(4714), Value(0.0), Value(0.3)}), listed({Value(2.4), TX(1589), Value((-9.0)), Value(0.8), Value(0.0), Value(3.4)}), listed({Value(5.2), TX(1589), Value((-13.0)), Value(0.8), Value(0.0), Value(5.7)}), listed({Value(0.0), TX(4705), Value((-15.0)), Value(0.7), Value(0.8)})}), Value(function(w22785, "back", 3, {}, 2)), Value(function(w22787, "live", 2, {}, 2))});
}
// chainlink 190215
Value w22881(const Call& c) { (void)c;     Value p_121908 = c[0]; Value a2_121909 = c[1]; Value b_121910 = c[2]; Value y_121911 = c[3]; Value t298456 = c[4]; if (t298456.undef()) t298456 = Value(1.7); Value h4_121912 = t298456; 
{ Value x_121913 = a2_121909;
for (; ({ Value t298458 = x_121913; less(t298458, add(b_121910, Value(0.01)), 2); }); (void)(x_121913 = add(x_121913, Value(1.6)))) {
(void)({ const Value t298459 = p_121908; ({ const Value t298460[] = {listed({listed({x_121913, y_121911}), listed({x_121913, add(y_121911, h4_121912)})}), TX(4471), Value(0.05)}; invoke(t298459, NM(496), SITE(202059), t298460, uint32_t(3)); }); });
} }
(void)({ const Value t298461 = p_121908; ({ const Value t298462[] = {a2_121909, y_121911, Value((num(b_121910) - num(a2_121909))), h4_121912, Value(function(w22882, "", 1, {a2_121909, h4_121912, b_121910, y_121911}, 2))}; invoke(t298461, NM(121), SITE(202060), t298462, uint32_t(5)); }); });
(void)({ const Value t298463 = p_121908; ({ const Value t298464[] = {listed({listed({a2_121909, add(y_121911, h4_121912)}), listed({b_121910, add(y_121911, h4_121912)})}), TX(4354), Value(0.035)}; invoke(t298463, NM(496), SITE(202061), t298464, uint32_t(3)); }); });
return undefined;
}
// over 190949
Value w23011(const Call& c) { Globals& G = *now_; (void)c;     Value p_122269 = c[0]; Value t_122270 = c[1]; Value q3_122271 = c[2]; 
for (Walk t299544(listed({Value(0.8), Value(3.6), Value(6.4)})); t299544.next();) { Value a2_122273 = t299544.now();
{
double f3_122274 = ((equal(a2_122273, Value(6.4)) && (({ Value t299547 = ({ const Value t299545[] = {Value((num(t_122270) * 11.0))}; call(G.sin12_6625, undefined, t299545, uint32_t(1)); }); (num(t299547) * num(({ const Value t299546[] = {Value((num(t_122270) * 1.7))}; call(G.sin12_6625, undefined, t299546, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t299548 = p_122269; ({ const Value t299549[] = {add(a2_122273, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_122274)), Value(0.4)}; invoke(t299548, NM(470), SITE(202565), t299549, uint32_t(6)); }); });
}
}
Value g_122272 = ({ Value t299551; t299551 = ({ const Value t299552 = get(q3_122271, NM(177), SITE(202566)); if (t299552.none()) goto L299550; get(t299552, NM(4480), SITE(202567)); }); L299550: t299551; });
if (!equal(g_122272, ({ 0.0; undefined; }))) {
(void)({ const Value t299553 = p_122269; ({ const Value t299554[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t299555[] = {Value((num(t_122270) * 7.0))}; call(G.sin12_6625, undefined, t299555, uint32_t(1)); }))))))}; invoke(t299553, NM(470), SITE(202568), t299554, uint32_t(5)); }); });
}
return undefined;
}
// at19 191332
Value f23077(Value i_122435, Value back6_122431) { Globals& G = *now_; 
return ({ const Value t300078[] = {Value(1.6), Value(5.7), Value((less(lengthOf(back6_122431, SITE(202788)), Value(1.0), 1) ? (num(i_122435) / (num(lengthOf(back6_122431, SITE(202787))) - 1.0)) : 0.5))}; call(G.mix38_6624, undefined, t300078, uint32_t(3)); });
}
// link 191475
Value w23092(const Call& c) { (void)c;     Value p_122485 = c[0]; Value w_122486 = c[1]; Value h4_122487 = c[2]; Value t300162 = c[3]; if (t300162.undef()) t300162 = TX(18418); Value c2_122488 = t300162; 
(void)({ const Value t300163 = c2_122488; set(get(p_122485, NM(7), SITE(202831)), NM(289), t300163, SITE(202832)); t300163; });
(void)({ Value t300167 = get(p_122485, NM(7), SITE(202834)); ({ const Value t300166 = ({ const Value t300164 = p_122485; ({ const Value t300165[] = {Value(0.006)}; invoke(t300164, NM(4), SITE(202833), t300165, uint32_t(1)); }); }); set(t300167, NM(290), t300166, SITE(202835)); t300166; }); });
(void)({ const Value t300168 = get(p_122485, NM(7), SITE(202836)); invoke(t300168, NM(119), SITE(202837), nullptr, uint32_t(0)); });
{ double a2_122489 = (-num(h4_122487));
for (; ({ double t300170 = a2_122489; less(Value(t300170), add(w_122486, h4_122487), 0); }); (void)(a2_122489 = (a2_122489 + 0.135))) {
{
(void)({ const Value t300171 = get(p_122485, NM(7), SITE(202838)); ({ const Value t300172[] = {Value(a2_122489), Value(0.0)}; invoke(t300171, NM(326), SITE(202839), t300172, uint32_t(2)); }); });
(void)({ const Value t300173 = get(p_122485, NM(7), SITE(202840)); ({ const Value t300174[] = {add(Value(a2_122489), h4_122487), h4_122487}; invoke(t300173, NM(276), SITE(202841), t300174, uint32_t(2)); }); });
(void)({ const Value t300175 = get(p_122485, NM(7), SITE(202842)); ({ const Value t300176[] = {add(Value(a2_122489), h4_122487), Value(0.0)}; invoke(t300175, NM(326), SITE(202843), t300176, uint32_t(2)); }); });
(void)({ const Value t300177 = get(p_122485, NM(7), SITE(202844)); ({ const Value t300178[] = {Value(a2_122489), h4_122487}; invoke(t300177, NM(276), SITE(202845), t300178, uint32_t(2)); }); });
}
} }
(void)({ const Value t300179 = get(p_122485, NM(7), SITE(202846)); invoke(t300179, NM(291), SITE(202847), nullptr, uint32_t(0)); });
return undefined;
}
// live 191652
Value w23135(const Call& c) { Globals& G = *now_; (void)c;     Value p_122622 = c[0]; Value t_122623 = c[1]; Value q3_122624 = c[2]; 
double y_122625 = (num(get(q3_122624, NM(552), SITE(202980))) * 0.52); Value u_122626 = ({ const Value t300476[] = {q3_122624, t_122623, Value(0.5), Value(0.9)}; call(G.since2_6671, undefined, t300476, uint32_t(4)); }); double x_122627 = (0.3 - (0.11 * (1.0 - num(u_122626))));
(void)({ const Value t300477 = p_122622; ({ const Value t300478[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_122624, NM(552), SITE(202981)), Value(function(w23136, "", 1, {Value(x_122627), Value(y_122625)}, 2))}; invoke(t300477, NM(121), SITE(202982), t300478, uint32_t(5)); }); });
{ double i_122629 = 0.0;
for (; (i_122629 < 9.0); (i_122629 = (i_122629 + 1.0))) {
{
double v_122630 = Jmod(num(({ double t300481 = (num(t_122623) * 0.55); add(Value(t300481), ({ const Value t300480[] = {Value(i_122629), Value(3.0)}; call(G.hash_268, undefined, t300480, uint32_t(2)); })); })), 1.0);
(void)({ const Value t300482 = p_122622; ({ const Value t300483[] = {Value((0.45 + (0.05 * num(({ const Value t300484[] = {Value(i_122629), Value(1.0)}; call(G.hash_268, undefined, t300484, uint32_t(2)); }))))), Value(((y_122625 - 0.02) - ((y_122625 * v_122630) * v_122630))), Value(0.007), Value(0.006), glue({TX(18485), Value((1.0 - v_122630)), TX(22)}), Value(0.0)}; invoke(t300482, NM(61), SITE(202983), t300483, uint32_t(6)); }); });
}
} }
return undefined;
}
// hughnear 191686
Value w23141(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122646 = c[0]; 
return ({ const Value t300545[] = {Value(1.8), Value(0.0), Value(function(w23142, "", 4, {}, 2)), made(SHAPE(3197), {listed({Value(126.0), Value(122.0), Value(126.0)}), listed({listed({Value(0.8), Value(0.8), Value(1.0), Value(0.9), listed({Value(255.0), Value(236.0), Value(204.0)}), Value(0.55)}), listed({Value(0.1), Value(0.1), Value(0.8), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.4)})}), listed({listed({Value(1.2), TX(4710), Value((-18.0)), Value(0.8), Value(0.6)})}), Value(function(w23143, "live", 3, {}, 2)), Value(function(w23147, "over", 1, {}, 2))})}; call(G.FLAT3_6665, undefined, t300545, uint32_t(4)); });
}
// function 191706
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122662 = c[0]; 
(void)({ const Value t300583 = p2_122662; ({ const Value t300584[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.045), TX(17755), G.INK22_6622, Value(0.004)}; invoke(t300583, NM(472), SITE(203028), t300584, uint32_t(7)); }); });
(void)({ const Value t300585 = p2_122662; ({ const Value t300586[] = {TX(18504), TX(17755), G.INK22_6622, Value(0.004)}; invoke(t300585, NM(473), SITE(203029), t300586, uint32_t(4)); }); });
(void)({ const Value t300587 = p2_122662; ({ const Value t300588[] = {Value((-0.148)), Value(0.012), Value(0.297), Value(0.036), TX(4033), Value(0.0)}; invoke(t300587, NM(61), SITE(203030), t300588, uint32_t(6)); }); });
return undefined;
}
// back 193170
Value w23428(const Call& c) { Globals& G = *now_; (void)c;   const double X_123577 = num(c.fn->held_()[0]); const double W9_123576 = num(c.fn->held_()[1]);  Value p_123578 = c[0]; 
(void)({ const Value t302910[] = {p_123578, Value((X_123577 + 0.1))}; call(G.line8_6747, undefined, t302910, uint32_t(2)); });
(void)({ const Value t302911[] = {p_123578, Value((X_123577 - 0.25)), Value((W9_123576 - 0.2)), Value(2.75), TX(18852)}; call(G.gantry_6749, undefined, t302911, uint32_t(5)); });
return undefined;
}
// count 193494
Value w23487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t303288 = get(self, NM(488), SITE(204789)); ({ const bool t303287 = !truthy(get(self, NM(1141), SITE(204788))); set(t303288, NM(2613), Value(t303287), SITE(204790)); t303287; }); });
return undefined;
}
// function 194042
Value w23576(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123877 = c.fn->held_()[0];  Value w_123892 = c[0]; 
return ({ const Value t304076 = ({ const Value t304074 = element(element(get(({ Value t304073 = G.KITS_130; element(t304073, get(e_123877, NM(391), SITE(205688))); }), NM(2131), SITE(205689)), w_123892), 0.0); ({ const Value t304075[] = {TX(3083)}; invoke(t304074, NM(20), SITE(205690), t304075, uint32_t(1)); }); }); ({ const Value t304077[] = {Value(function(w23577, "", 1, {e_123877}, 2))}; invoke(t304076, NM(529), SITE(205691), t304077, uint32_t(1)); }); });
}
// function 194285
Value w23710(const Call& c) { (void)c;     Value g_124189 = c[0]; 
return get(g_124189, NM(2183), SITE(206652));
}
// function 194297
Value w23713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out10_124186 = c.fn->held_()[0]; const Value main_124187 = c.fn->held_()[1]; const Value v_124184 = c.fn->held_()[2];  Value g_124192 = c[0]; Value k_124193 = c[1]; 
if (!looseEqual(get(g_124192, NM(1396), SITE(206654)), null)) {
{
(void)({ const Value t305047 = out10_124186; ({ const Value t305048[] = {glue({(truthy(get(g_124192, NM(107), SITE(206656))) ? glue({TX(19164), ({ const Value t305049[] = {get(g_124192, NM(107), SITE(206655))}; call(G.h3_6769, undefined, t305049, uint32_t(1)); }), TX(2849)}) : TX(2)), TX(19165), ({ const Value t305052 = ({ const Value t305050 = get(g_124192, NM(2183), SITE(206657)); ({ const Value t305051[] = {Value(function(w23714, "", 1, {g_124192, self}, 2))}; invoke(t305050, NM(16), SITE(206658), t305051, uint32_t(1)); }); }); ({ const Value t305053[] = {TX(2)}; invoke(t305052, NM(17), SITE(206659), t305053, uint32_t(1)); }); }), TX(2849)})}; invoke(t305047, NM(2), SITE(206660), t305048, uint32_t(1)); }); });
return undefined;
}
}
Value l_124194 = ({ const Value t305054 = get(g_124192, NM(2183), SITE(206661)); ({ const Value t305055[] = {Value(function(w23715, "", 1, {main_124187}, 2))}; invoke(t305054, NM(70), SITE(206662), t305055, uint32_t(1)); }); });
if (equal(get(g_124192, NM(83), SITE(206663)), TX(2744))) {
{
Value c2_124198 = element(l_124194, 0.0);
(void)({ const Value t305056 = out10_124186; ({ const Value t305057[] = {glue({TX(19166), Value((num(({ const Value t305058 = get(self, NM(100), SITE(206664)); ({ const Value t305059[] = {c2_124198}; invoke(t305058, NM(2), SITE(206665), t305059, uint32_t(1)); }); })) - 1.0)), TX(18645), ({ const Value t305060[] = {get(g_124192, NM(107), SITE(206666))}; call(G.h3_6769, undefined, t305060, uint32_t(1)); }), TX(6835), ({ const Value t305061[] = {g_124192}; call(G.pic3_6762, undefined, t305061, uint32_t(1)); }), TX(17620), ({ const Value t305062[] = {get(g_124192, NM(39), SITE(206667))}; call(G.h3_6769, undefined, t305062, uint32_t(1)); }), TX(66), (truthy(get(g_124192, NM(1070), SITE(206669))) ? ({ const Value t305063[] = {get(g_124192, NM(1070), SITE(206668))}; call(G.bars6_6775, undefined, t305063, uint32_t(1)); }) : TX(2)), TX(5149)})}; invoke(t305056, NM(2), SITE(206670), t305057, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(g_124192, NM(83), SITE(206671)), TX(4932))) {
{
(void)({ const Value t305064 = out10_124186; ({ const Value t305065[] = {glue({TX(19167), ({ const Value t305066[] = {get(g_124192, NM(107), SITE(206672))}; call(G.h3_6769, undefined, t305066, uint32_t(1)); }), TX(19168), ({ const Value t305067[] = {get(g_124192, NM(1146), SITE(206673))}; call(G.h3_6769, undefined, t305067, uint32_t(1)); }), TX(19169), ({ const Value t305068[] = {g_124192}; call(G.pic3_6762, undefined, t305068, uint32_t(1)); }), TX(19170), ({ const Value t305069[] = {get(g_124192, NM(39), SITE(206674))}; call(G.h3_6769, undefined, t305069, uint32_t(1)); }), TX(19041)})}; invoke(t305064, NM(2), SITE(206675), t305065, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(get(g_124192, NM(1991), SITE(206676)))) {
{
Value x_124199 = ({ const Value t305070 = self; ({ const Value t305071[] = {({ Value t305074 = ({ Value t305073 = get(v_124184, NM(2185), SITE(206677)); add(t305073, ({ const Value t305072 = get(v_124184, NM(532), SITE(206678)); !t305072.none() ? t305072 : TX(2); })); }); add(t305074, get(g_124192, NM(107), SITE(206679))); }), get(g_124192, NM(107), SITE(206680)), ({ const Value t305075 = get(g_124192, NM(526), SITE(206681)); truthy(t305075) ? t305075 : TX(2); }), get(g_124192, NM(39), SITE(206682)), Value(function(w23716, "", 0, {l_124194, self}, 2)), Value(true)}; invoke(t305070, NM(4510), SITE(206683), t305071, uint32_t(6)); }); });
if (truthy(({ Value t305077; t305077 = ({ const Value t305079 = ({ Value t305078 = get(v_124184, NM(2186), SITE(206684)); element(t305078, (num(k_124193) - 1.0)); }); if (t305079.none()) goto L305076; get(t305079, NM(1991), SITE(206685)); }); L305076: t305077; }))) {
(void)({ double t305085 = (num(lengthOf(out10_124186, SITE(206688))) - 1.0); ({ const Value t305084 = add(add(({ const Value t305082 = ({ const Value t305080 = out10_124186; ({ const Value t305081[] = {Value((-1.0))}; invoke(t305080, NM(81), SITE(206686), t305081, uint32_t(1)); }); }); ({ const Value t305083[] = {Value(0.0), Value((-6.0))}; invoke(t305082, NM(74), SITE(206687), t305083, uint32_t(2)); }); }), x_124199), TX(2849)); put(out10_124186, Value(t305085), t305084); t305084; }); });
} else {
(void)({ const Value t305086 = out10_124186; ({ const Value t305087[] = {glue({TX(18688), x_124199, TX(2849)})}; invoke(t305086, NM(2), SITE(206689), t305087, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t305089 = ({ const Value t305088 = get(g_124192, NM(39), SITE(206690)); truthy(t305088) ? t305088 : lengthOf(l_124194, SITE(206691)); }); truthy(t305089) ? t305089 : get(g_124192, NM(885), SITE(206692)); }))) {
(void)({ const Value t305090 = out10_124186; ({ const Value t305091[] = {({ const Value t305092 = self; ({ const Value t305093[] = {g_124192, l_124194}; invoke(t305092, NM(488), SITE(206693), t305093, uint32_t(2)); }); })}; invoke(t305090, NM(2), SITE(206694), t305091, uint32_t(1)); }); });
}
}
return undefined;
}
// buzz 194859
Value w23782(const Call& c) { Globals& G = *now_; (void)c;     Value ms_124294 = c[0]; 
if (truthy(get(get(G.S43_6810, NM(2577), SITE(207003)), NM(3626), SITE(207004)))) {
{
Box* at19_124295 = box(Value(0.0));
if (truthy(({ const Value t305394 = global(NM(122), SITE(207005)); ({ const Value t305395[] = {ms_124294}; invoke(t305394, NM(773), SITE(207006), t305395, uint32_t(1)); }); }))) {
(void)({ const Value t305396 = ms_124294; ({ const Value t305397[] = {Value(function(w23783, "", 2, {Value(reinterpret_cast<uint64_t>(at19_124295), 0)}, 2))}; invoke(t305396, NM(21), SITE(207007), t305397, uint32_t(1)); }); });
} else {
if (less(ms_124294, Value(30.0), 3)) {
(void)({ const Value t305398 = G.rum_7199; ({ const Value t305399[] = {Value(Jmax(60.0, num(ms_124294))), Value((less(ms_124294, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_124294, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t305398, NM(860), SITE(207008), t305399, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t305403 = get(get(G.S43_6810, NM(2577), SITE(207009)), NM(3626), SITE(207010)); !truthy(t305403) ? t305403 : ({ Value t305401; t305401 = ({ const Value t305402 = get(global(NM(2667), SITE(207011)), NM(4517), SITE(207012)); if (t305402.none()) goto L305400; get(t305402, NM(4518), SITE(207013)); }); L305400: t305401; }); }))) {
{ try {
(void)({ Value t305406; t305406 = ({ const Value t305407 = global(NM(2667), SITE(207014)); const Value t305408 = get(t305407, NM(4519), SITE(207015)); if (t305408.none()) goto L305405; ({ const Value t305409[] = {ms_124294}; call(t305408, t305407, t305409, uint32_t(1)); }); }); L305405: t305406; });
}
 catch (Thrown& t305404) { (void)t305404; 
} }
}
return undefined;
}
// function 195527
Value w23833(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.shotHeld_6877 = true);
(void)f6858(Value(true));
return undefined;
}
// function 196485
Value w24022(const Call& c) { (void)c;     Value k_124611 = c[0]; 
return element(k_124611, 1.0);
}
// worth2 196726
Value w24109(const Call& c) { (void)c;     Value i_124712 = c[0]; 
return Value((!equal(get(get(i_124712, NM(105), SITE(208847)), NM(103), SITE(208848)), TX(1196)) ? num(get(i_124712, NM(114), SITE(208843))) : (less(get(i_124712, NM(114), SITE(208846)), Value((-1.02)), 0) ? 0.0 : num(({ const Value t307446 = Value(Jpow(2.0, num(get(i_124712, NM(114), SITE(208844))))); ({ const Value t307447[] = {Value(3.0)}; invoke(t307446, NM(437), SITE(208845), t307447, uint32_t(1)); }); })))));
}
// tell 197301
Value w24186(const Call& c) { (void)c;     Value g_124786 = c[0]; 
return f6885(g_124786, undefined, undefined);
}
// function 197818
Value w24293(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t308387[] = {TX(5067)}; call(G.__6783, undefined, t308387, uint32_t(1)); }), NM(1167), SITE(209612)))) {
{
(void)f6844(true, Value(true));
(void)({ const Value t308388[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308388, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_7018, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 197829
Value w24302(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.menuNow_7116, undefined, nullptr, uint32_t(0));
if (truthy(G.sheet9_7036)) {
{
(void)({ const Value t308407[] = {call(G.first3_7185, undefined, nullptr, uint32_t(0))}; call(G.point_7181, undefined, t308407, uint32_t(1)); });
(void)({ const Value t308408 = G.store4_5170; ({ const Value t308409[] = {TX(5255), add(({ const Value t308410 = G.store4_5170; ({ const Value t308411[] = {TX(5255), Value(0.0)}; invoke(t308410, NM(75), SITE(209620), t308411, uint32_t(2)); }); }), Value(1.0))}; invoke(t308408, NM(76), SITE(209621), t308409, uint32_t(2)); }); });
}
}
return undefined;
}
// send 198999
Value w24373(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_7249, SITE(210034)))) {
{
(void)({ const Value t308821[] = {G.buf_7249, G.move2_7250}; call(global(NM(2819), SITE(210035)), undefined, t308821, uint32_t(2)); });
(void)(G.buf_7249 = Value(array()));
(void)(G.move2_7250 = Value(array()));
}
}
return undefined;
}
// go3 199006
Value w24374(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.on13_7248 = false);
if ((!truthy(G.m2_7246) || ({ Value t308822 = G.open10_7247; less(t308822, Value(G.MOST26_7251), 1); }))) {
return undefined;
}
Value more8_125003 = Value(false);
{ try {
(void)(more8_125003 = ({ const Value t308824 = G.m2_7246; ({ const Value t308825[] = {Value(12.0), Value(4.0)}; invoke(t308824, NM(655), SITE(210036), t308825, uint32_t(2)); }); }));
}
 catch (Thrown& t308823) { (void)t308823; Value e_125004 = t308823.v;
(void)({ const Value t308826[] = {listed({listed({TX(13939), ({ Value t308830 = add(get(e_125004, NM(2831), SITE(210038)), TX(67)); add(t308830, ({ const Value t308828 = ({ const Value t308827 = get(e_125004, NM(1620), SITE(210039)); truthy(t308827) ? t308827 : TX(2); }); ({ const Value t308829[] = {Value(0.0), Value(500.0)}; invoke(t308828, NM(74), SITE(210040), t308829, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(210037)), undefined, t308826, uint32_t(1)); });
} }
(void)call(G.send_7253, undefined, nullptr, uint32_t(0));
if (truthy(more8_125003)) {
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)w30, "leafwork.js:53 function"},
{(const void*)w95, "traffic.js:27 function"},
{(const void*)w133, "traffic.js:438 function"},
{(const void*)w164, "carforms.js:384 function"},
{(const void*)w166, "carforms.js:384 function"},
{(const void*)w178, "bodylight.js:30 function"},
{(const void*)f190, "bones.js:25 arm3"},
{(const void*)w428, "germanykit.js:13 beam"},
{(const void*)f514, "germanydom.js:22 cathedral"},
{(const void*)w516, "germanydom.js:26 function"},
{(const void*)f597, "germanyland.js:141 heartIn"},
{(const void*)w655, "road.js:134 function"},
{(const void*)w716, "road.js:42 function"},
{(const void*)w863, "shadows.js:40 function"},
{(const void*)w1047, "figure.js:212 wrench"},
{(const void*)w1065, "figure.js:214 gun"},
{(const void*)w1091, "fauna.js:140 function"},
{(const void*)f1105, "fauna.js:183 head6"},
{(const void*)f1118, "fauna.js:196 on14"},
{(const void*)w1123, "fauna.js:216 function"},
{(const void*)f1150, "wildkin.js:38 go4"},
{(const void*)w1291, "restplace.js:25 function"},
{(const void*)w1319, "restplace.js:53 function"},
{(const void*)w1385, "stationlocal.js:71 function"},
{(const void*)w1459, "stationlocal.js:124 function"},
{(const void*)g1479, "stationlocal.js:129 function"}, {(const void*)w1479, "stationlocal.js:129 function"},
{(const void*)w1492, "stationlocal.js:139 function"},
{(const void*)g1517, "stationlocal.js:159 function"}, {(const void*)w1517, "stationlocal.js:159 function"},
{(const void*)g1555, "stationwild.js:18 function"}, {(const void*)w1555, "stationwild.js:18 function"},
{(const void*)w1559, "stationwild.js:19 function"},
{(const void*)w1562, "stationwild.js:19 function"},
{(const void*)g1710, "stationrest.js:53 function"}, {(const void*)w1710, "stationrest.js:53 function"},
{(const void*)w1862, "stationmoon.js:20 function"},
{(const void*)g1872, "stationmoon.js:25 function"}, {(const void*)w1872, "stationmoon.js:25 function"},
{(const void*)w2126, "groundwork.js:25 function"},
{(const void*)f2157, "roadpaint.js:48 e0"}, {(const void*)w2157, "roadpaint.js:48 e0"},
{(const void*)f2170, "roadpaint.js:62 strong"},
{(const void*)w2385, "roadview.js:505 function"},
{(const void*)f2447, "roadview.js:620 sunk"},
{(const void*)f2458, "roadview.js:634 fill"}, {(const void*)w2458, "roadview.js:634 fill"},
{(const void*)f2477, "roadview.js:670 face7"},
{(const void*)w2511, "roadview.js:750 function"},
{(const void*)f2513, "roadview.js:753 cutOf"},
{(const void*)w2543, "roadview.js:811 function"},
{(const void*)w2579, "roadview.js:891 function"},
{(const void*)f2637, "roadview.js:297 lampsOf"},
{(const void*)f2785, "nevadaview.js:81 tint4"},
{(const void*)w2850, "nevadaland.js:45 function"},
{(const void*)w2953, "nevadacity.js:127 function"},
{(const void*)f2986, "rider.js:3 rider5"},
{(const void*)f3117, "asiaview.js:135 isTea"},
{(const void*)f3172, "asiaview.js:452 cables"},
{(const void*)f3186, "asiaplaces.js:55 ranks"},
{(const void*)f3219, "asiaplaces.js:127 top3"},
{(const void*)f3269, "africaplaces.js:112 clayhouse"}, {(const void*)w3269, "africaplaces.js:112 clayhouse"},
{(const void*)f3289, "floridaview.js:83 oldbridge"},
{(const void*)f3301, "floridaview.js:108 grass"},
{(const void*)f3468, "mooncity.js:68 pussy"},
{(const void*)w3480, "mooncity.js:95 function"},
{(const void*)f3547, "mooncity.js:147 P15"},
{(const void*)f3548, "mooncity.js:147 F6"},
{(const void*)f3595, "mooncity.js:212 X"},
{(const void*)f3618, "mooncity.js:246 census"},
{(const void*)w3655, "moonsky.js:80 function"},
{(const void*)w3676, "moonlockview.js:90 function"},
{(const void*)f3769, "japankit.js:126 y"},
{(const void*)w3811, "japantokyo.js:15 function"},
{(const void*)f3817, "japantokyo.js:47 seen4"},
{(const void*)f3954, "japantowns.js:35 r4"},
{(const void*)f4037, "japancars.js:23 f3"},
{(const void*)f4096, "bridges.js:12 R6"}, {(const void*)w4096, "bridges.js:12 R6"},
{(const void*)w4103, "bridges.js:30 function"},
{(const void*)w4176, "earth.js:83 function"},
{(const void*)f4193, "earth.js:92 under7"},
{(const void*)w4264, "stand.js:10 function"},
{(const void*)w4364, "roofs.js:156 wall3"},
{(const void*)f4504, "mend.js:17 lines7"},
{(const void*)w4841, "meet.js:42 function"},
{(const void*)f4903, "gate.js:26 col"},
{(const void*)f4932, "lines.js:17 pt"},
{(const void*)f4977, "cliffs.js:18 G23"},
{(const void*)w5008, "skin.js:10 function"},
{(const void*)f5031, "skin.js:22 smooth3"},
{(const void*)w5091, "solid.js:39 function"},
{(const void*)w5269, "solid.js:163 function"},
{(const void*)f5351, "fork.js:16 dim15"},
{(const void*)f5353, "fork.js:16 on14"},
{(const void*)f5367, "scene.js:229 h4"},
{(const void*)w5419, "ground.js:29 function"},
{(const void*)w5437, "together.js:19 listen"},
{(const void*)w5567, "builder.js:66 function"},
{(const void*)f5608, "builder.js:15 other2"},
{(const void*)w5662, "builder.js:98 function"},
{(const void*)w5810, "career.js:365 ptip"},
{(const void*)w5964, "career.js:904 function"},
{(const void*)w5995, "career.js:935 function"},
{(const void*)w6007, "career.js:959 view9"},
{(const void*)w6071, "shoprudy.js:39 function"},
{(const void*)f6203, "shopollie.js:128 extras"}, {(const void*)w6203, "shopollie.js:128 extras"},
{(const void*)w6212, "shopollie.js:132 function"},
{(const void*)f6238, "shopdrive.js:34 at19"},
{(const void*)w6280, "shophome.js:48 function"},
{(const void*)w6555, "shopacts.js:18 function"},
{(const void*)f6689, "shopdeal.js:72 haggle"},
{(const void*)w6721, "shopbig.js:12 function"},
{(const void*)w6738, "shopbig.js:34 function"},
{(const void*)f6841, "main.js:124 rivalNow"},
{(const void*)f6852, "main.js:222 pedal"},
{(const void*)f6864, "main.js:360 setRule"}, {(const void*)w6864, "main.js:360 setRule"},
{(const void*)f6907, "main.js:664 text"},
{(const void*)w6986, "draw.js:64 begin"},
{(const void*)w6997, "draw.js:96 at"},
{(const void*)w7128, "draw.js:324 function"},
{(const void*)w7211, "dials2.js:122 live"},
{(const void*)w7224, "dials2.js:159 function"},
{(const void*)w7267, "dials2.js:276 live"},
{(const void*)w7326, "dials2.js:411 function"},
{(const void*)w7343, "dials2.js:449 live"},
{(const void*)w7361, "dials.js:25 heat"},
{(const void*)f7382, "dials.js:68 z"},
{(const void*)w7463, "dials.js:190 function"},
{(const void*)w7493, "dials.js:276 pos"},
{(const void*)w7510, "dials.js:312 front"},
{(const void*)w7561, "dials.js:407 X"},
{(const void*)f7612, "dials.js:453 col"},
{(const void*)w7691, "clocks.js:37 num"},
{(const void*)w7906, "roadshape.js:78 tracksOf"},
{(const void*)w7913, "motion.js:27 place"},
{(const void*)w8040, "threewheel.js:19 skin"},
{(const void*)w8055, "threewheel.js:38 function"},
{(const void*)w8073, "threewheel.js:65 function"},
{(const void*)w8105, "traffic.js:75 nose"},
{(const void*)w8176, "traffic.js:223 nose"},
{(const void*)w8318, "traffic.js:469 nose"},
{(const void*)w8485, "eight.js:202 dash"},
{(const void*)w8530, "v12.js:69 dash"},
{(const void*)w8566, "bones.js:19 st"},
{(const void*)w8601, "dusk.js:22 side2"},
{(const void*)w8645, "carart.js:1429 bezierCurveTo"},
{(const void*)w8687, "carart.js:1498 function"},
{(const void*)w8775, "young.js:492 draw"},
{(const void*)w9031, "cars3.js:182 front"},
{(const void*)f9061, "cars3.js:459 q2"},
{(const void*)w9176, "hoods.js:70 draw"},
{(const void*)w9213, "ends.js:4 hex2"},
{(const void*)w9296, "eight.js:8 also"},
{(const void*)w9370, "blades.js:44 fit"},
{(const void*)w9373, "blades.js:55 paneOf"},
{(const void*)w9402, "sunside.js:4 sunLean"},
{(const void*)w9429, "form.js:43 arcTo"},
{(const void*)w9476, "germanyview.js:6 function"},
{(const void*)w9488, "germanyview.js:62 blackfarm"},
{(const void*)w9538, "germanchurches.js:23 draw"},
{(const void*)w9559, "germanydom.js:8 shape4"},
{(const void*)w9593, "germanydom.js:63 dom"},
{(const void*)w9664, "pumproofs.js:33 bandsOf"},
{(const void*)w9708, "germanystation.js:36 roof"},
{(const void*)f9744, "germanystation.js:97 on14"},
{(const void*)w9772, "alpsview.js:38 alpchurch"},
{(const void*)w9855, "alpsview.js:152 dogsled"},
{(const void*)w10024, "germanyland.js:102 lookOf2"},
{(const void*)w10094, "germanylittles.js:34 amber"},
{(const void*)w10195, "roadlamps.js:16 noiseAt"},
{(const void*)f10247, "roadside.js:92 h4"},
{(const void*)w10266, "roadside.js:121 function"},
{(const void*)w10308, "townside.js:30 function"},
{(const void*)w10398, "roadfine.js:47 function"},
{(const void*)w10494, "roadfast.js:24 function"},
{(const void*)w10527, "roadfast.js:80 rest"},
{(const void*)w10574, "roadclose.js:18 gate"},
{(const void*)w10625, "roadsolid.js:62 function"},
{(const void*)w10854, "traffic.js:261 down"},
{(const void*)w10869, "roadage.js:42 pick3"},
{(const void*)w10931, "roadage.js:108 function"},
{(const void*)w11026, "figure.js:49 lotus"},
{(const void*)w11042, "figure.js:65 harp"},
{(const void*)w11082, "figure.js:105 tree"},
{(const void*)w11193, "stationroom.js:22 function"},
{(const void*)w11236, "stationkinds.js:57 function"},
{(const void*)g11353, "stationlocal.js:11 function"}, {(const void*)w11353, "stationlocal.js:11 function"},
{(const void*)w11399, "stationrest.js:37 ends"},
{(const void*)g11478, "stationplays.js:116 function"}, {(const void*)w11478, "stationplays.js:116 function"},
{(const void*)w11569, "stationlife.js:106 start"},
{(const void*)w11613, "stationlife.js:169 function"},
{(const void*)w11647, "stationlife.js:204 solids"},
{(const void*)w11662, "stationlife.js:220 one"},
{(const void*)w11720, "stationlife.js:263 balls"},
{(const void*)w11730, "stationlife.js:264 skateboard"},
{(const void*)w11748, "stationlife.js:267 tent"},
{(const void*)f11778, "africabeasts.js:121 a2"},
{(const void*)w11843, "shopthings.js:1 drum"},
{(const void*)w11944, "cloudpaint.js:201 nlc"},
{(const void*)w12002, "weather.js:75 kind"},
{(const void*)w12050, "wild.js:13 when"},
{(const void*)w12128, "wild.js:146 function"},
{(const void*)w12283, "shopthings.js:124 dog"},
{(const void*)w12294, "shopthings.js:134 torquecase"},
{(const void*)w12467, "light.js:157 limitMag"},
{(const void*)w12577, "alpssights.js:22 bell3"},
{(const void*)w12609, "alpssights.js:71 penstock"},
{(const void*)w12876, "nevadaview.js:28 stick"},
{(const void*)w12887, "nevadaview.js:41 wands"},
{(const void*)w12938, "nevadaview.js:227 giant"},
{(const void*)w12952, "nevadaview.js:241 function"},
{(const void*)w12957, "nevadaview.js:255 cowboy"},
{(const void*)w12991, "nevadaview.js:287 cross"},
{(const void*)w13012, "nevadaview.js:346 sweptShop"},
{(const void*)w13132, "nevadacanyon.js:29 function"},
{(const void*)w13223, "nevadasights.js:81 function"},
{(const void*)w13277, "nevadasights.js:146 function"},
{(const void*)w13282, "nevadasights.js:153 pivot"},
{(const void*)w13359, "nevadalittles.js:82 newlyweds"},
{(const void*)w13426, "nevadalittles.js:159 bison"},
{(const void*)w13578, "africaplants.js:35 function"},
{(const void*)w13684, "africalittles.js:68 function"},
{(const void*)w13687, "africalittles.js:68 function"},
{(const void*)w13803, "africaview.js:83 green2"},
{(const void*)w13846, "stalls.js:38 board5"},
{(const void*)w13918, "asiaview.js:7 P26"},
{(const void*)w13920, "asiaview.js:9 function"},
{(const void*)w13921, "asiaview.js:9 dayOf"},
{(const void*)w14023, "asiaview.js:271 function"},
{(const void*)w14052, "asiaview.js:331 function"},
{(const void*)f14200, "asiaplaces.js:212 g"},
{(const void*)w14210, "asiaplaces.js:227 cabbages"},
{(const void*)w14288, "africaplaces.js:150 ksar"},
{(const void*)w14467, "asiabazaar.js:41 each2"},
{(const void*)w14605, "floridaview.js:148 function"},
{(const void*)w14630, "floridaview.js:180 seaplane"},
{(const void*)w14766, "floridaplaces.js:34 harbour"},
{(const void*)w14825, "floridaplaces.js:194 function"},
{(const void*)w14830, "floridaplaces.js:202 glassboats"},
{(const void*)w14848, "floridaplaces.js:209 function"},
{(const void*)w14890, "floridaplaces.js:251 afloat3"},
{(const void*)w14938, "floridacity.js:23 function"},
{(const void*)w14956, "floridacity.js:52 function"},
{(const void*)w15010, "florida.js:89 function"},
{(const void*)f15091, "moonstamp.js:54 r4"},
{(const void*)f15106, "moonstamp.js:66 W9"},
{(const void*)w15164, "moontown.js:62 clock"},
{(const void*)w15386, "moonstation.js:34 rock"},
{(const void*)w15511, "japankit.js:15 higan"},
{(const void*)w15551, "japankit.js:82 chochin"},
{(const void*)w15610, "japantokyo.js:32 nightTex"},
{(const void*)w15768, "japanlittles.js:4 P28"},
{(const void*)w15775, "japanlittles.js:19 hex7"},
{(const void*)w15807, "japanlittles.js:62 function"},
{(const void*)w15819, "japanlittles.js:75 crows"},
{(const void*)w15893, "japanlittles.js:148 shovellers"},
{(const void*)w15935, "japan.js:5 function"},
{(const void*)w16063, "stamps.js:77 function"},
{(const void*)w16094, "earth.js:36 spread2"},
{(const void*)w16120, "terraces.js:4 mul2"},
{(const void*)w16326, "sites.js:111 perch"},
{(const void*)w16363, "sites.js:146 function"},
{(const void*)w16391, "sites.js:213 build"},
{(const void*)w16393, "sites.js:214 h4"},
{(const void*)w16596, "moon.js:112 function"},
{(const void*)f16623, "moon.js:130 add11"},
{(const void*)w16796, "form3.js:92 without3"},
{(const void*)w16816, "houses.js:6 recolour"},
{(const void*)w16819, "houses.js:8 function"},
{(const void*)w16820, "houses.js:8 function"},
{(const void*)w16879, "storypeople.js:5 dim13"},
{(const void*)w16890, "cast.js:35 function"},
{(const void*)w17003, "scene.js:155 colours"},
{(const void*)w17047, "scene.js:204 function"},
{(const void*)w17074, "scene.js:222 function"},
{(const void*)w17223, "scene.js:378 function"},
{(const void*)w17566, "moonview.js:61 function"},
{(const void*)w17674, "fall.js:14 function"},
{(const void*)w17742, "view.js:57 function"},
{(const void*)w17756, "view.js:72 function"},
{(const void*)w17765, "view.js:80 function"},
{(const void*)w17843, "cab.js:24 size"},
{(const void*)w17942, "scene.js:15 mix12"},
{(const void*)w17963, "scene.js:132 facepalm"},
{(const void*)w17966, "scene.js:135 bow"},
{(const void*)w17985, "scene.js:158 constructor"},
{(const void*)w18244, "strip.js:91 said"},
{(const void*)w18257, "factorylimit.js:3 freed"},
{(const void*)w18281, "profile.js:3 all4"},
{(const void*)w18302, "profile.js:19 function"},
{(const void*)f18319, "garage.js:34 move3"},
{(const void*)w18329, "garage.js:44 open"},
{(const void*)w18333, "garage.js:47 function"},
{(const void*)w18336, "garage.js:55 function"},
{(const void*)w18345, "garage.js:67 function"},
{(const void*)w18358, "garage.js:83 labels"},
{(const void*)w18573, "crowd.js:44 set"},
{(const void*)w18665, "crowd.js:289 function"},
{(const void*)w18668, "crowd.js:293 beds"},
{(const void*)w18693, "surroundlife.js:25 function"},
{(const void*)w18732, "surroundlife.js:66 function"},
{(const void*)w18743, "surroundlife.js:77 function"},
{(const void*)w18776, "surroundlife.js:112 function"},
{(const void*)w18804, "surroundlife.js:142 function"},
{(const void*)w18856, "surroundlife.js:197 function"},
{(const void*)w18973, "surround.js:108 function"},
{(const void*)w19071, "surround.js:218 function"},
{(const void*)w19110, "surround.js:266 gem"},
{(const void*)w19143, "station.js:53 scene"},
{(const void*)w19194, "station.js:153 function"},
{(const void*)f19232, "station.js:226 filter"},
{(const void*)w19270, "announcer.js:27 meet"},
{(const void*)w19357, "announcer.js:110 reply"},
{(const void*)w19580, "board.js:11 near11"},
{(const void*)w19755, "roadfeel.js:8 fresh"},
{(const void*)w19885, "tour.js:282 function"},
{(const void*)w19920, "tilt.js:22 how"},
{(const void*)w20017, "pad.js:38 lean"},
{(const void*)f20113, "heat.js:53 swap4"},
{(const void*)w20135, "retuned.js:35 function"},
{(const void*)w20197, "story.js:123 log"},
{(const void*)w20327, "story.js:349 log"},
{(const void*)w20429, "roadwords.js:30 lines"},
{(const void*)w20474, "career.js:115 function"},
{(const void*)w20494, "career.js:204 has8"},
{(const void*)w20575, "career.js:344 thirst2"},
{(const void*)w20601, "career.js:417 tier"},
{(const void*)w20611, "career.js:463 function"},
{(const void*)w20688, "career.js:504 title"},
{(const void*)w20741, "career.js:573 dyno"},
{(const void*)w20799, "career.js:643 fits"},
{(const void*)w20836, "career.js:710 function"},
{(const void*)w21067, "careerrun.js:48 function"},
{(const void*)f21081, "careerrun.js:76 add11"},
{(const void*)w21092, "careerrun.js:99 function"},
{(const void*)w21149, "shoprudy.js:68 function"},
{(const void*)w21161, "shoprudy.js:72 function"},
{(const void*)w21276, "shopollie.js:1 weeks"},
{(const void*)w21404, "shopollie.js:180 at"},
{(const void*)w21444, "shopollie.js:192 function"},
{(const void*)w21477, "shopdrive.js:1 key"},
{(const void*)w21484, "shopdrive.js:4 rng4"},
{(const void*)w21500, "shopdrive.js:60 function"},
{(const void*)w21623, "shophome.js:132 function"},
{(const void*)w21629, "shophome.js:134 function"},
{(const void*)w21661, "shophome.js:146 function"},
{(const void*)w21735, "shopshed.js:101 function"},
{(const void*)w21761, "shopshed.js:115 play"},
{(const void*)w21772, "shopshed.js:160 dropped"},
{(const void*)f21799, "shoppaint.js:22 z"},
{(const void*)w21813, "shopacts.js:169 function"},
{(const void*)w21936, "shoplife.js:48 function"},
{(const void*)w21970, "shopvoice.js:33 set"},
{(const void*)w21971, "shopvoice.js:34 gain"},
{(const void*)w22001, "shopsound.js:25 open"},
{(const void*)w22035, "shop.js:9 HOST"},
{(const void*)w22037, "shop.js:12 wideOf3"},
{(const void*)w22134, "shop.js:112 function"},
{(const void*)w22200, "shopdeal.js:38 function"},
{(const void*)w22214, "shopdeal.js:53 props"},
{(const void*)w22221, "shopdeal.js:55 function"},
{(const void*)w22513, "firstevening.js:186 sheet10"},
{(const void*)w22634, "weekcard.js:26 walk4"},
{(const void*)w22683, "weekcard.js:88 function"},
{(const void*)w22714, "weekcard.js:111 function"},
{(const void*)w22736, "weekcard.js:125 live"},
{(const void*)w22758, "weekcard.js:138 function"},
{(const void*)w22784, "weekcard.js:155 film"},
{(const void*)w22881, "storyart.js:30 chainlink"},
{(const void*)w23011, "storyart.js:120 over"},
{(const void*)f23077, "storyart.js:146 at19"},
{(const void*)w23092, "storyart.js:165 link"},
{(const void*)w23135, "storyart.js:186 live"},
{(const void*)w23141, "storyart.js:189 hughnear"},
{(const void*)w23146, "storyart.js:189 function"},
{(const void*)w23428, "roadcards.js:68 back"},
{(const void*)w23487, "roadcards.js:112 count"},
{(const void*)w23576, "careerview.js:147 function"},
{(const void*)w23710, "careerview.js:276 function"},
{(const void*)w23713, "careerview.js:280 function"},
{(const void*)w23782, "main.js:127 buzz"},
{(const void*)w23833, "main.js:268 function"},
{(const void*)w24022, "main.js:428 function"},
{(const void*)w24109, "main.js:491 worth2"},
{(const void*)w24186, "main.js:553 tell"},
{(const void*)w24293, "main.js:636 function"},
{(const void*)w24302, "main.js:636 function"},
{(const void*)w24373, "makerwork.js:3 send"},
{(const void*)w24374, "makerwork.js:4 go3"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
