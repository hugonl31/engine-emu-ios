#include "game.hpp"
// function 9297
Value w30(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8643 = c.fn->held_()[0]; const Value sh4_8638 = c.fn->held_()[1]; const Value out10_8641 = c.fn->held_()[2]; const double s2_8639 = num(c.fn->held_()[3]);  Value l_8790 = c[0]; Value n3_8791 = c[1]; 
const Value t420 = listOf(({ const Value t419[] = {listed({l_8790})}; call(G.box_278, undefined, t419, uint32_t(1)); })); Value a2_8792 = element(t420, 0.0); Value b_8793 = element(t420, 1.0); Value d_8794 = element(t420, 2.0); Value e_8795 = element(t420, 3.0); double k_8796 = Jmax(6.0, Jround(((num(b_8793) - num(a2_8792)) / 0.05))); Value T6_8797 = Value(array()); Value U2_8798 = Value(array());
{ double i_8800 = 0.0;
for (; (i_8800 <= k_8796); (i_8800 = (i_8800 + 1.0))) {
{
Value x_8801 = ({ const Value t422[] = {a2_8792, b_8793, Value((0.03 + ((0.94 * i_8800) / k_8796)))}; call(G.mix3_265, undefined, t422, uint32_t(3)); }); Value g_8802 = ({ const Value t423[] = {listed({l_8790}), x_8801, Value(0.0)}; call(G.span2_279, undefined, t423, uint32_t(3)); });
if (truthy(({ const Value t425 = g_8802; !truthy(t425) ? t425 : Value(({ Value t424 = element(g_8802, 1.0); less(t424, add(low9_8643, Value(0.12)), 1); })); }))) {
{
double v_8803 = ({ Value t427 = element(g_8802, 0.0); double t428 = ({ Value t426 = element(g_8802, 1.0); (num(t426) - ((num(e_8795) - num(d_8794)) * 0.9)); }); Jmax(Jmax(num(t427), t428), num((truthy(get(sh4_8638, NM(51), SITE(216))) ? Value(0.0) : add(low9_8643, Value(0.1))))); });
(void)({ const Value t429 = T6_8797; ({ const Value t430[] = {listed({x_8801, element(g_8802, 1.0), Value((num(element(g_8802, 1.0)) - v_8803))})}; invoke(t429, NM(2), SITE(217), t430, uint32_t(1)); }); });
(void)({ const Value t431 = U2_8798; ({ const Value t432[] = {listed({x_8801, Value(v_8803)})}; invoke(t431, NM(2), SITE(218), t432, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8797, SITE(219)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8799 = ({ const Value t433 = U2_8798; ({ const Value t434[] = {Value(function(w31, "", 2, {}, 2))}; invoke(t433, NM(16), SITE(220), t434, uint32_t(1)); }); });
{ Value i_8806 = lengthOf(U2_8798, SITE(221));
for (; truthy(({ const double t436 = num(i_8806); i_8806 = Value((t436 - 1.0)); t436; })); ) {
(void)({ const Value t437 = dark5_8799; ({ const Value t438[] = {listed({element(element(U2_8798, i_8806), 0.0), ({ Value t442 = element(element(U2_8798, i_8806), 1.0); add(t442, Value(({ double t441 = ({ Value t439 = element(element(T6_8797, i_8806), 2.0); (num(t439) * (truthy(double(i32(num(i_8806)) & i32(1.0))) ? 0.46 : 0.28)); }); (t441 * (0.8 + (0.4 * num(f20(({ double t440 = (num(n3_8791) * 40.0); add(Value(t440), i_8806); }), 4.0, s2_8639))))); }))); })})}; invoke(t437, NM(2), SITE(222), t438, uint32_t(1)); }); });
} }
(void)({ const Value t443 = get(out10_8641, NM(65), SITE(223)); ({ const Value t444[] = {dark5_8799}; invoke(t443, NM(2), SITE(224), t444, uint32_t(1)); }); });
for (Walk t445(listed({Value(0.0), Value(1.0)})); t445.next();) { Value o_8807 = t445.now();
{
double from4_8808 = (truthy(o_8807) ? std::floor((num(lengthOf(T6_8797, SITE(225))) * 0.3)) : 0.0); Value to2_8809 = (truthy(o_8807) ? lengthOf(T6_8797, SITE(226)) : Value(std::ceil((num(lengthOf(T6_8797, SITE(227))) * 0.7)))); Value q2_8810 = ({ const Value t446 = T6_8797; ({ const Value t447[] = {Value(from4_8808), to2_8809}; invoke(t446, NM(74), SITE(228), t447, uint32_t(2)); }); }); Value l2_8811 = ({ const Value t448 = q2_8810; ({ const Value t449[] = {Value(function(w32, "", 1, {}, 2))}; invoke(t448, NM(16), SITE(229), t449, uint32_t(1)); }); });
{ Value i_8813 = lengthOf(q2_8810, SITE(230));
for (; truthy(({ const double t451 = num(i_8813); i_8813 = Value((t451 - 1.0)); t451; })); ) {
(void)({ const Value t452 = l2_8811; ({ const Value t453[] = {listed({element(element(q2_8810, i_8813), 0.0), Value(({ Value t457 = element(element(q2_8810, i_8813), 1.0); (num(t457) - ({ Value t456 = element(element(q2_8810, i_8813), 2.0); (num(t456) * (truthy(({ const Value t455 = i_8813; !truthy(t455) ? t455 : Value(({ Value t454 = i_8813; less(t454, Value((num(lengthOf(q2_8810, SITE(231))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8813)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t452, NM(2), SITE(232), t453, uint32_t(1)); }); });
} }
(void)({ const Value t458 = element(get(out10_8641, NM(66), SITE(233)), o_8807); ({ const Value t459[] = {l2_8811}; invoke(t458, NM(2), SITE(234), t459, uint32_t(1)); }); });
}
}
{ double i_8814 = 0.0;
for (; (i_8814 < (k_8796 * 1.5)); (i_8814 = (i_8814 + 1.0))) {
{
Value x_8815 = ({ const Value t461[] = {a2_8792, b_8793, f20(Value(({ double t462 = (num(n3_8791) * 60.0); (t462 + i_8814); })), 5.0, s2_8639)}; call(G.mix3_265, undefined, t461, uint32_t(3)); }); Value y_8816 = ({ const Value t463[] = {d_8794, e_8795, f20(Value(({ double t464 = (num(n3_8791) * 60.0); (t464 + i_8814); })), 6.0, s2_8639)}; call(G.mix3_265, undefined, t463, uint32_t(3)); }); double q2_8817 = (0.012 + (0.01 * num(f20(Value(i_8814), 7.0, s2_8639))));
if (truthy(({ const Value t466 = ({ const Value t465[] = {l_8790, x_8815, y_8816}; call(G.inside_277, undefined, t465, uint32_t(3)); }); !truthy(t466) ? t466 : Value(less(y_8816, low9_8643, 1)); }))) {
{
Value v_8818 = listed({listed({Value((num(x_8815) - q2_8817)), Value((num(y_8816) - (q2_8817 * 0.6)))}), listed({add(x_8815, Value((q2_8817 * 0.2))), add(y_8816, Value((q2_8817 * 0.9)))}), listed({add(x_8815, Value(q2_8817)), Value((num(y_8816) - (q2_8817 * 0.3)))})});
if (truthy(double(i32(i_8814) & i32(1.0)))) { (void)({ const Value t467 = get(out10_8641, NM(65), SITE(235)); ({ const Value t468[] = {v_8818}; invoke(t467, NM(2), SITE(236), t468, uint32_t(1)); }); });
 } else { (void)({ const Value t469 = element(get(out10_8641, NM(67), SITE(237)), 0.0); ({ const Value t470[] = {v_8818}; invoke(t469, NM(2), SITE(238), t470, uint32_t(1)); }); });
(void)({ const Value t471 = element(get(out10_8641, NM(67), SITE(239)), 1.0); ({ const Value t472[] = {v_8818}; invoke(t471, NM(2), SITE(240), t472, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// function 11395
Value w94(const Call& c) { (void)c;     Value p_9288 = c[0]; 
return element(p_9288, 1.0);
}
// d 16243
double f151(Value a2_9576, Value b_9577) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9577, NM(7), SITE(923)); (num(t2040) - num(get(a2_9576, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9577, NM(8), SITE(925)); (num(t2041) - num(get(a2_9576, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// cut3 23473
Value f246(Value a2_10391, Value b_10392, double r4_10393) { 
double d_10394 = ({ const double t3453 = ({ double t3452 = ({ Value t3450 = get(b_10392, NM(7), SITE(1776)); (num(t3450) - num(get(a2_10391, NM(7), SITE(1777)))); }); Jhypot(t3452, ({ Value t3451 = get(b_10392, NM(8), SITE(1778)); (num(t3451) - num(get(a2_10391, NM(8), SITE(1779)))); })); }); truthy(t3453) ? t3453 : 1.0; }); double q2_10395 = (Jmin(r4_10393, (d_10394 * 0.5)) / d_10394);
return listed({({ Value t3455 = get(a2_10391, NM(7), SITE(1780)); add(t3455, Value((({ Value t3454 = get(b_10392, NM(7), SITE(1781)); (num(t3454) - num(get(a2_10391, NM(7), SITE(1782)))); }) * q2_10395))); }), ({ Value t3457 = get(a2_10391, NM(8), SITE(1783)); add(t3457, Value((({ Value t3456 = get(b_10392, NM(8), SITE(1784)); (num(t3456) - num(get(a2_10391, NM(8), SITE(1785)))); }) * q2_10395))); })});
}
// laced 24488
Value f331(Value sp_10932, Value m3_10933, double l_10934, Value blur3_10935, Value ctx_10721, Value tone3_10739, Value base11_10749, Value o_10726, Value roll5_10748, Value dir_10730) { Globals& G = *now_; 
double q2_10936 = (num(get(sp_10932, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10749; set(ctx_10721, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10739, undefined, t4862, uint32_t(1)); }), ctx_10721);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10739, undefined, t4863, uint32_t(1)); }), ctx_10721);
if (less(blur3_10935, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10933, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10933, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_10948 = element(t4865, 0.0); Value h4_10949 = element(t4865, 1.0); Value v_10950 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_10948), (less(w_10948, Value(0.03), 1) ? 0.0 : (0.5 * l_10934))); set(ctx_10721, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_10949}; call(tone3_10739, undefined, t4869, uint32_t(1)); }); set(ctx_10721, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10749) * num(v_10950)); (t4871 * (1.0 - (0.85 * num(blur3_10935)))); }); set(ctx_10721, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10721; ({ const Value t4874[] = {element(sp_10932, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10935)) {
{
(void)({ const double t4875 = ((num(base11_10749) * 0.34) * num(blur3_10935)); set(ctx_10721, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10936, ({ const Value t4876[] = {m3_10933}; call(tone3_10739, undefined, t4876, uint32_t(1)); }), ctx_10721);
}
}
(void)({ const Value t4877 = base11_10749; set(ctx_10721, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10936, 1.0, f333(q2_10936, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10933, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10933, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10933, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10933, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10933, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10933}), listed({Value(1.0), ({ const Value t4883[] = {m3_10933, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10721, tone3_10739), ctx_10721);
if (truthy(({ const Value t4884 = get(o_10726, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10721, NM(436), SITE(2874)); }))) {
(void)f332(q2_10936, 1.0, f330((num(roll5_10748) * num(dir_10730)), 0.7, ctx_10721), ctx_10721);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10933, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10933}), listed({Value(1.0), ({ const Value t4886[] = {m3_10933, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10721, tone3_10739), ctx_10721);
(void)({ const Value t4887 = ctx_10721; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_10951 = t4888.now();
{
(void)({ const Value t4889 = ctx_10721; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_10951)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10721; ({ const Value t4892[] = {Value((0.2 * num(s2_10951))), Value((0.1 * num(s2_10951))), Value((0.33 * num(s2_10951))), Value((0.055 * num(s2_10951)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10721; ({ const Value t4894[] = {Value((0.36 * num(s2_10951))), Value(0.0), Value((0.3 * num(s2_10951))), Value(((-0.03) * num(s2_10951)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10721; ({ const Value t4896[] = {Value((0.16 * num(s2_10951))), Value(((-0.02) * num(s2_10951))), Value(0.0), Value(((-0.085) * num(s2_10951)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10933, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10739, undefined, t4897, uint32_t(1)); }); set(ctx_10721, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10749) * (1.0 - (0.8 * num(blur3_10935)))); set(ctx_10721, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10721; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10934); set(ctx_10721, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10721, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10721; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10749; set(ctx_10721, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10933, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10933, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10721, tone3_10739), ctx_10721);
return undefined;
}
// tube 39747
Value w496(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11889 = num(c.fn->held_()[1]); const Value css12_11885 = c.fn->held_()[2]; const Value L5_11887 = c.fn->held_()[3]; const Value c2_11884 = c.fn->held_()[4];  Value a2_12002 = c[0]; Value b_12003 = c[1]; Value w_12004 = c[2]; Value h4_12005 = c[3]; Value q2_12006 = c[4]; Value t6880 = c[5]; if (t6880.undef()) t6880 = w_12004; Value w1_12007 = t6880; 
double e_12008 = ((num(w_12004) - num(w1_12007)) / 2.0);
(void)({ const Value t6881 = P15_11902->v; ({ const Value t6882[] = {f497(0.0, 1.0, a2_12002, w_12004, b_12003, e_12008, w1_12007, h4_12005), q2_12006, Value(false)}; invoke(t6881, NM(562), SITE(4290), t6882, uint32_t(3)); }); });
if (((m3_11889 * num(w_12004)) > 2.0)) {
{
(void)({ const Value t6883 = P15_11902->v; ({ const Value t6884[] = {f497(0.62, 1.0, a2_12002, w_12004, b_12003, e_12008, w1_12007, h4_12005), Value(0.16)}; invoke(t6883, NM(215), SITE(4291), t6884, uint32_t(2)); }); });
(void)({ const Value t6885 = P15_11902->v; ({ const Value t6886[] = {f497(0.84, 1.0, a2_12002, w_12004, b_12003, e_12008, w1_12007, h4_12005), Value(0.16)}; invoke(t6885, NM(215), SITE(4292), t6886, uint32_t(2)); }); });
(void)({ const Value t6887 = P15_11902->v; ({ const Value t6888[] = {f497(0.1, 0.28, a2_12002, w_12004, b_12003, e_12008, w1_12007, h4_12005)}; invoke(t6887, NM(314), SITE(4293), t6888, uint32_t(1)); }); });
(void)({ const Value t6890 = ({ const Value t6889[] = {G.WHITE3_1156, Value((0.12 * num(get(L5_11887, NM(576), SITE(4294)))))}; call(css12_11885, undefined, t6889, uint32_t(2)); }); set(c2_11884, NM(27), t6890, SITE(4295)); t6890; });
(void)({ const Value t6891 = c2_11884; invoke(t6891, NM(204), SITE(4296), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6892 = P15_11902->v; ({ const Value t6893[] = {listed({listed({listed({a2_12002, b_12003}), listed({add(a2_12002, Value(e_12008)), add(b_12003, h4_12005)}), listed({Value((num(add(a2_12002, w_12004)) - e_12008)), add(b_12003, h4_12005)}), listed({add(a2_12002, w_12004), b_12003})})})}; invoke(t6892, NM(210), SITE(4297), t6893, uint32_t(1)); }); });
return undefined;
}
// sweep 48484
Value w661(const Call& c) { (void)c;   const Value F6_13377 = c.fn->held_()[0]; const Value d_13372 = c.fn->held_()[1]; Box* side8_13383 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* x_13381 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double stop2_13380 = num(c.fn->held_()[4]); Box* over25_13384 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value arcs_13378 = c.fn->held_()[6]; Box* psi_13382 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value L5_13373 = c.fn->held_()[8]; const Value turn8_13374 = c.fn->held_()[9]; const Value calm2_13379 = c.fn->held_()[10];   
(void)({ double t9900 = ({ Value t9899 = f659(0.72, 1.0, d_13372); (num(t9899) * num(get(F6_13377, NM(320), SITE(6143)))); }); f657(t9900, f659(0.42, 0.8, d_13372), 0.0, F6_13377, side8_13383, d_13372, x_13381, stop2_13380, over25_13384, arcs_13378, psi_13382, L5_13373, turn8_13374, calm2_13379); });
(void)f660(get(F6_13377, NM(359), SITE(6144)), d_13372, x_13381);
return undefined;
}
// function 48646
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13505 = c.fn->held_()[0]; const Value floor9_13517 = c.fn->held_()[1]; Box* trend_13516 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R6_13502 = c.fn->held_()[3]; Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_13500 = c.fn->held_()[5];  Value x2_13591 = c[0]; Value i_13592 = c[1]; 
double w_13593 = ({ double t10442 = ({ Value t10441 = ({ const Value t10439[] = {x2_13591, Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10439, uint32_t(3)); }); (num(t10441) * num(({ const Value t10440[] = {Value((num(L5_13505) - num(x2_13591))), Value(0.0), Value(2500.0)}; call(G.ease_267, undefined, t10440, uint32_t(3)); }))); }); (t10442 * num(f677(x2_13591, seed2_13432, id_13500))); });
return Value(Jmax(num(floor9_13517), num(({ Value t10449 = ({ const Value t10443[] = {x2_13591}; call(trend_13516->v, undefined, t10443, uint32_t(1)); }); add(t10449, Value((w_13593 * ({ double t10448 = ({ Value t10445 = get(R6_13502, NM(739), SITE(6487)); (num(t10445) * num(({ const Value t10444[] = {seed2_13432->v, add(Value(300.0), id_13500), Value(((num(x2_13591) / num(get(R6_13502, NM(96), SITE(6488)))) * 2.0))}; call(G.noise_269, undefined, t10444, uint32_t(3)); }))); }); (t10448 + ({ Value t10447 = get(R6_13502, NM(740), SITE(6489)); (num(t10447) * ((num(({ const Value t10446[] = {seed2_13432->v, Value(52.0), id_13500, i_13592}; call(G.hash_268, undefined, t10446, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// at19 49120
Value f739(Value s2_13834, Value t_13835, Box* find2_13473, Box* sky3_13488, Box* windAt_13491, Box* land2_13434, Box* self2_13499, Box* here3_13472, Box* seed2_13432, Box* of4_13487, Box* day0_13440, Box* journeys9_13442, Box* JOURNEYS_13436, Box* N8_13450, Box* chapters_13444, Box* build9_13468, Box* blend4_13477, Box* REG_13435, Box* EDGE8_13476) { Globals& G = *now_; if (missing(t_13835)) t_13835 = Value(12.0); 
Value c2_13836 = f783(s2_13834, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double x_13837 = (num(s2_13834) - num(get(c2_13836, NM(486), SITE(6648)))); const Value t10688 = listOf(({ const Value t10686 = c2_13836; ({ const Value t10687[] = {Value(x_13837)}; invoke(t10686, NM(227), SITE(6649), t10687, uint32_t(1)); }); })); Value h4_13838 = element(t10688, 0.0); Value g_13839 = element(t10688, 1.0); Value bend22_13840 = element(t10688, 2.0); const Value t10691 = listOf(({ const Value t10689 = c2_13836; ({ const Value t10690[] = {Value(x_13837)}; invoke(t10689, NM(708), SITE(6650), t10690, uint32_t(1)); }); })); Value k_13841 = element(t10691, 0.0); Value psi_13842 = element(t10691, 1.0); Value w_13843 = f799(s2_13834, t_13835, seed2_13432, of4_13487, day0_13440, blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468); double T6_13844 = f803(s2_13834, h4_13838, t_13835, w_13843, day0_13440, of4_13487, land2_13434, blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, seed2_13432, N8_13450, chapters_13444, build9_13468); double p_13845 = f807(h4_13838); const Value t10692 = listOf(f808(s2_13834, t_13835, of4_13487, seed2_13432, blend4_13477, REG_13435, find2_13473, EDGE8_13476, here3_13472, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468)); Value w10_13846 = element(t10692, 0.0); Value dir_13847 = element(t10692, 1.0); Value tun_13848 = f810(c2_13836, TX(61), s2_13834); Value top3_13849 = f784(get(c2_13836, NM(728), SITE(6651)), x_13837); bool snow2_13850 = (less(get(w_13843, NM(489), SITE(6652)), Value(0.0), 1) && (T6_13844 < 1.2));
Value o_13851 = made(SHAPE(121), {s2_13834, h4_13838, g_13839, bend22_13840, k_13841, psi_13842, get(c2_13836, NM(199), SITE(6653)), get(get(c2_13836, NM(329), SITE(6654)), NM(91), SITE(6655)), get(c2_13836, NM(696), SITE(6656)), get(f784(get(c2_13836, NM(737), SITE(6657)), x_13837), NM(296), SITE(6658)), (truthy(tun_13848) ? TX(43) : get(top3_13849, NM(91), SITE(6659))), ((!truthy(tun_13848) && equal(get(top3_13849, NM(93), SITE(6662)), TX(46))) ? Value((Jround((num(({ Value t10693 = get(c2_13836, NM(486), SITE(6660)); add(t10693, get(top3_13849, NM(7), SITE(6661))); })) / 10.0)) * 10.0)) : ({ 0.0; undefined; })), (truthy(tun_13848) ? TX(43) : ({ const Value t10694 = get(top3_13849, NM(93), SITE(6663)); truthy(t10694) ? t10694 : (equal(get(top3_13849, NM(91), SITE(6664)), TX(641)) ? TX(42) : TX(43)); })), get(top3_13849, NM(92), SITE(6665)), tun_13848, f810(c2_13836, TX(62), s2_13834), f810(c2_13836, TX(495), s2_13834), f810(c2_13836, TX(492), s2_13834), Value(T6_13844), Value(p_13845), Value((p_13845 / (287.05 * (T6_13844 + 273.15)))), (truthy(tun_13848) ? Value(0.0) : get(w_13843, NM(754), SITE(6666))), (truthy(tun_13848) ? Value(0.0) : get(w_13843, NM(489), SITE(6667))), Value(snow2_13850), get(w_13843, NM(533), SITE(6668)), get(w_13843, NM(641), SITE(6669)), Value((truthy(tun_13848) ? 0.0 : ({ double t10696 = ((-num(w10_13846)) * 0.72); (t10696 * std::cos(({ double t10695 = (num(dir_13847) - num(psi_13842)); (t10695 + G.PI2_1465); }))); }))), w10_13846, (snow2_13850 ? ({ const Value t10697[] = {Value(9000.0), Value(2600.0), get(w_13843, NM(489), SITE(6670))}; call(G.mix3_265, undefined, t10697, uint32_t(3)); }) : ({ const Value t10698[] = {Value((42000.0 * std::exp(({ double t10700 = ((-2.6) * num(get(w_13843, NM(641), SITE(6671)))); (t10700 * num(({ const Value t10699 = get(land2_13434->v, NM(755), SITE(6672)); !t10699.none() ? t10699 : Value(1.0); }))); })))), Value((6500.0 - (3000.0 * num(get(w_13843, NM(641), SITE(6673)))))), get(w_13843, NM(489), SITE(6674))}; call(G.mix3_265, undefined, t10698, uint32_t(3)); }))});
if (truthy(get(self2_13499->v, NM(756), SITE(6675)))) {
{
(void)({ const Value t10701 = get(w_13843, NM(489), SITE(6676)); set(o_13851, NM(757), t10701, SITE(6677)); t10701; });
(void)({ const Value t10702 = get(w_13843, NM(754), SITE(6678)); set(o_13851, NM(758), t10702, SITE(6679)); t10702; });
(void)({ const Value t10703 = self2_13499->v; ({ const Value t10704[] = {o_13851, s2_13834, t_13835}; invoke(t10703, NM(756), SITE(6680), t10704, uint32_t(3)); }); });
}
}
(void)({ Value t10706; t10706 = ({ const Value t10707 = land2_13434->v; const Value t10708 = get(t10707, NM(759), SITE(6681)); if (t10708.none()) goto L10705; ({ const Value t10709[] = {o_13851, self2_13499->v, s2_13834, t_13835}; call(t10708, t10707, t10709, uint32_t(4)); }); }); L10705: t10706; });
return o_13851;
}
Value w739(const Call& c) { (void)c; Box* find2_13473 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* sky3_13488 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* windAt_13491 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* land2_13434 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* self2_13499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* here3_13472 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* seed2_13432 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* of4_13487 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* day0_13440 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* journeys9_13442 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* JOURNEYS_13436 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* N8_13450 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* chapters_13444 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* build9_13468 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* blend4_13477 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* REG_13435 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* EDGE8_13476 = reinterpret_cast<Box*>(c.fn->held_()[16].b); return Value(f739(c[0], c[1], find2_13473, sky3_13488, windAt_13491, land2_13434, self2_13499, here3_13472, seed2_13432, of4_13487, day0_13440, journeys9_13442, JOURNEYS_13436, N8_13450, chapters_13444, build9_13468, blend4_13477, REG_13435, EDGE8_13476)); }
// beacon2 50396
Value f870(Value kind3_14581, Value time_14582, Value id_14583) { if (missing(id_14583)) id_14583 = Value(0.0); 
double t_14584 = ({ double t12013 = (num(time_14582) * (equal(kind3_14581, TX(741)) ? 2.3 : 2.0)); (t12013 + (num(id_14583) * 0.37)); });
return listed({Value(f871(0.0, t_14584)), Value(f871((equal(kind3_14581, TX(59)) ? 0.4 : 0.5), t_14584))});
}
// banana 57376
Value w979(const Call& c) { (void)c;   const Value tint4_15329 = c.fn->held_()[0]; const Value c2_15326 = c.fn->held_()[1]; const Value x_15337 = c.fn->held_()[2]; const Value y_15338 = c.fn->held_()[3];   
(void)({ const Value t13944 = ({ const Value t13943[] = {TX(812)}; call(tint4_15329, undefined, t13943, uint32_t(1)); }); set(c2_15326, NM(289), t13944, SITE(9107)); t13944; });
(void)({ const double t13945 = 0.04; set(c2_15326, NM(290), Value(t13945), SITE(9108)); t13945; });
(void)({ const Value t13946 = c2_15326; invoke(t13946, NM(119), SITE(9109), nullptr, uint32_t(0)); });
(void)({ const Value t13947 = c2_15326; ({ const Value t13948[] = {add(x_15337, Value(0.02)), add(y_15338, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t13947, NM(275), SITE(9110), t13948, uint32_t(5)); }); });
(void)({ const Value t13949 = c2_15326; invoke(t13949, NM(291), SITE(9111), nullptr, uint32_t(0)); });
return undefined;
}
// side8 61366
Value f1170(double s3_16484, Value R6_16464, Value D11_16468) { Globals& G = *now_; 
Value e_16485 = Value(0.0);
for (Walk t18213(get(R6_16464, NM(154), SITE(11559))); t18213.next();) { const Value t18214 = listOf(t18213.now()); Value x2_16486 = element(t18214, 0.0); Value w_16487 = element(t18214, 2.0);
if (((s3_16484 < 0.0) ? less(x2_16486, D11_16468, 0) : less(add(x2_16486, w_16487), D11_16468, 1))) {
(void)(e_16485 = ({ const Value t18215[] = {e_16485, Value(((s3_16484 < 0.0) ? (num(D11_16468) - num(x2_16486)) : (num(add(x2_16486, w_16487)) - num(D11_16468))))}; call(G.max7_2048, undefined, t18215, uint32_t(2)); }));
}
}
return e_16485;
}
// text 62389
Value w1217(const Call& c) { (void)c;   const Value N8_16690 = c.fn->held_()[0]; const double x02_16702 = num(c.fn->held_()[1]); const Value z_16703 = c.fn->held_()[2]; const Value y2_16751 = c.fn->held_()[3];  Value t2_16759 = c[0]; Value x_16760 = c[1]; Value u_16761 = c[2]; Value h4_16762 = c[3]; Value f3_16763 = c[4]; Value w_16764 = c[5]; Value a2_16765 = c[6]; 
return ({ const Value t18947 = N8_16690; ({ const Value t18948[] = {t2_16759, Value((x02_16702 + (num(x_16760) * num(z_16703)))), add(y2_16751, Value((num(u_16761) * num(z_16703)))), Value((num(h4_16762) * num(z_16703))), f3_16763, w_16764, a2_16765}; invoke(t18947, NM(39), SITE(12013), t18948, uint32_t(7)); }); });
}
// function 63802
static Sleeper g1324(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17330 = c[0]; 
Value o_17331 = ({ const Value t20282 = S44_17330; ({ const Value t20283[] = {({ Obj* t20284 = object(3); copyInto(t20284, ({ const Value t20285 = S44_17330; ({ const Value t20286[] = {TX(1118)}; invoke(t20285, NM(425), SITE(12789), t20286, uint32_t(1)); }); })); t20284->put(NM(297), Value(2.0)); t20284->put(NM(469), TX(1378)); Value{t20284}; }), ({ const Value t20287 = S44_17330; ({ const Value t20288[] = {TX(13), TX(9)}; invoke(t20287, NM(1128), SITE(12790), t20288, uint32_t(2)); }); })}; invoke(t20282, NM(1129), SITE(12791), t20283, uint32_t(2)); }); }); Value d_17332 = ({ const Value t20289 = S44_17330; ({ const Value t20290[] = {TX(1141), o_17331}; invoke(t20289, NM(1130), SITE(12792), t20290, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20291 = o_17331; ({ const Value t20292[] = {get(S44_17330, NM(7), SITE(12793)), get(S44_17330, NM(493), SITE(12794)), made(SHAPE(270), {Value(0.8)})}; invoke(t20291, NM(1127), SITE(12795), t20292, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20293[] = {S44_17330, d_17332, Value(2.0)}; call(G.sniff_7500, undefined, t20293, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20294[] = {S44_17330, d_17332, Value(true)}; call(G.pee_7501, undefined, t20294, uint32_t(3)); })});
(void)(co_await Each{({ const Value t20295 = o_17331; ({ const Value t20296[] = {TX(1235), Value(3.0), made(SHAPE(181), {TX(1227)})}; invoke(t20295, NM(1131), SITE(12796), t20296, uint32_t(3)); }); })});
Value big4_17333 = ({ const Value t20297 = S44_17330; ({ const Value t20298[] = {TX(1131), TX(9)}; invoke(t20297, NM(1129), SITE(12797), t20298, uint32_t(2)); }); }); Value e_17334 = ({ const Value t20299 = S44_17330; ({ const Value t20300[] = {({ const Value t20301[] = {S44_17330}; call(G.breed_2154, undefined, t20301, uint32_t(1)); }), big4_17333}; invoke(t20299, NM(1130), SITE(12798), t20300, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20302 = big4_17333; ({ const Value t20303[] = {add(get(S44_17330, NM(7), SITE(12799)), Value(2.2)), get(S44_17330, NM(493), SITE(12800))}; invoke(t20302, NM(1127), SITE(12801), t20303, uint32_t(2)); }); })});
(void)({ const Value t20304[] = {S44_17330, d_17332, Value((-14.0))}; call(G.bark_2155, undefined, t20304, uint32_t(3)); });
(void)({ const bool t20305 = true; set(d_17332, NM(1132), Value(t20305), SITE(12802)); t20305; });
{ double i_17335 = 0.0;
for (; (i_17335 < 3.0); (i_17335 = (i_17335 + 1.0))) {
{
(void)(co_await Each{({ const Value t20307 = d_17332; ({ const Value t20308[] = {add(get(S44_17330, NM(7), SITE(12803)), Value(0.9)), Value((num(get(S44_17330, NM(493), SITE(12804))) - 0.1)), made(SHAPE(270), {Value(2.0)})}; invoke(t20307, NM(1127), SITE(12805), t20308, uint32_t(3)); }); })});
(void)({ const Value t20309[] = {S44_17330, d_17332, Value((-16.0))}; call(G.bark_2155, undefined, t20309, uint32_t(3)); });
(void)(co_await Each{({ const Value t20310 = d_17332; ({ const Value t20311[] = {add(get(S44_17330, NM(7), SITE(12806)), Value(0.5)), Value((num(get(S44_17330, NM(493), SITE(12807))) - 0.1))}; invoke(t20310, NM(1127), SITE(12808), t20311, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20312 = S44_17330; ({ const Value t20313[] = {({ const Value t20314 = big4_17333; ({ const Value t20315[] = {TX(1237), Value(2.0)}; invoke(t20314, NM(1131), SITE(12809), t20315, uint32_t(2)); }); }), ({ const Value t20316 = o_17331; ({ const Value t20317[] = {TX(1379), Value(2.0)}; invoke(t20316, NM(1131), SITE(12810), t20317, uint32_t(2)); }); })}; invoke(t20312, NM(292), SITE(12811), t20313, uint32_t(2)); }); })});
(void)({ const bool t20318 = false; set(d_17332, NM(1132), Value(t20318), SITE(12812)); t20318; });
(void)({ const Value t20319 = S44_17330; ({ const Value t20320[] = {({ const Value t20321 = big4_17333; ({ const Value t20322[] = {Value(1.0)}; invoke(t20321, NM(143), SITE(12813), t20322, uint32_t(1)); }); })}; invoke(t20319, NM(453), SITE(12814), t20320, uint32_t(1)); }); });
(void)({ e_17334; undefined; });
(void)(co_await Each{({ const Value t20323 = o_17331; ({ const Value t20324[] = {Value((-1.0)), made(SHAPE(270), {Value(0.9)})}; invoke(t20323, NM(143), SITE(12815), t20324, uint32_t(2)); }); })});
co_return undefined;
}
Value w1324(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1324(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 63823
static Sleeper g1325(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17336 = c[0]; 
Value o_17337 = ({ const Value t20325 = S44_17336; ({ const Value t20326[] = {({ const Value t20327 = S44_17336; ({ const Value t20328[] = {TX(53), TX(1119), TX(1168)}; invoke(t20327, NM(1128), SITE(12816), t20328, uint32_t(3)); }); }), ({ const Value t20329 = S44_17336; ({ const Value t20330[] = {TX(13), TX(9)}; invoke(t20329, NM(1128), SITE(12817), t20330, uint32_t(2)); }); })}; invoke(t20325, NM(1129), SITE(12818), t20326, uint32_t(2)); }); }); Value g_17338 = ({ const Value t20331 = S44_17336; ({ const Value t20332[] = {TX(1142), o_17337, made(SHAPE(271), {TX(1380)})}; invoke(t20331, NM(1130), SITE(12819), t20332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20333 = o_17337; ({ const Value t20334[] = {get(S44_17336, NM(7), SITE(12820)), get(S44_17336, NM(493), SITE(12821)), made(SHAPE(270), {Value(0.9)})}; invoke(t20333, NM(1127), SITE(12822), t20334, uint32_t(3)); }); })});
(void)({ const Value t20335 = S44_17336; ({ const Value t20336[] = {TX(1142), Value((-16.0)), g_17338}; invoke(t20335, NM(1113), SITE(12823), t20336, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20337[] = {S44_17336, g_17338, Value(3.0)}; call(G.sniff_7500, undefined, t20337, uint32_t(3)); })});
(void)({ const bool t20338 = true; set(g_17338, NM(1132), Value(t20338), SITE(12824)); t20338; });
Value b_17339 = ({ const Value t20339 = S44_17336; ({ const Value t20340[] = {TX(1131), TX(9)}; invoke(t20339, NM(1129), SITE(12825), t20340, uint32_t(2)); }); });
(void)({ const Value t20341 = TX(1139); set(b_17339, NM(84), t20341, SITE(12826)); t20341; });
(void)(co_await Each{({ const Value t20342 = b_17339; ({ const Value t20343[] = {add(get(S44_17336, NM(7), SITE(12827)), Value(1.6)), get(S44_17336, NM(493), SITE(12828))}; invoke(t20342, NM(1127), SITE(12829), t20343, uint32_t(2)); }); })});
(void)({ const Value t20344 = TX(1381); set(b_17339, NM(361), t20344, SITE(12830)); t20344; });
(void)(co_await Each{({ const Value t20345 = g_17338; ({ const Value t20346[] = {Value((num(get(b_17339, NM(7), SITE(12831))) - 0.5)), Value((num(get(S44_17336, NM(493), SITE(12832))) - 0.05)), made(SHAPE(270), {Value(0.8)})}; invoke(t20345, NM(1127), SITE(12833), t20346, uint32_t(3)); }); })});
(void)({ const double t20347 = 1.0; set(g_17338, NM(370), Value(t20347), SITE(12834)); t20347; });
(void)({ const double t20348 = 0.3; set(g_17338, NM(990), Value(t20348), SITE(12835)); t20348; });
(void)(co_await Each{({ const Value t20349 = S44_17336; ({ const Value t20350[] = {Value(1.5)}; invoke(t20349, NM(1069), SITE(12836), t20350, uint32_t(1)); }); })});
(void)({ const Value t20351 = ({ 0.0; undefined; }); set(b_17339, NM(84), t20351, SITE(12837)); t20351; });
(void)(co_await Each{({ const Value t20352 = b_17339; ({ const Value t20353[] = {TX(1382), Value(2.0)}; invoke(t20352, NM(1131), SITE(12838), t20353, uint32_t(2)); }); })});
(void)({ const double t20354 = 1.0; set(g_17338, NM(990), Value(t20354), SITE(12839)); t20354; });
(void)({ const Value t20355 = S44_17336; ({ const Value t20356[] = {TX(1142), Value((-18.0)), g_17338}; invoke(t20355, NM(1113), SITE(12840), t20356, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20357 = S44_17336; ({ const Value t20358[] = {({ const Value t20359 = o_17337; ({ const Value t20360[] = {TX(1383), Value(3.0), made(SHAPE(272), {Value(1.0)})}; invoke(t20359, NM(1131), SITE(12841), t20360, uint32_t(3)); }); }), ({ const Value t20361 = b_17339; ({ const Value t20362[] = {TX(1379), Value(3.0)}; invoke(t20361, NM(1131), SITE(12842), t20362, uint32_t(2)); }); })}; invoke(t20357, NM(292), SITE(12843), t20358, uint32_t(2)); }); })});
(void)({ const double t20363 = 0.0; set(g_17338, NM(990), Value(t20363), SITE(12844)); t20363; });
(void)({ const bool t20364 = false; set(g_17338, NM(1132), Value(t20364), SITE(12845)); t20364; });
(void)(co_await Each{({ const Value t20365[] = {S44_17336, g_17338}; call(G.pee_7501, undefined, t20365, uint32_t(2)); })});
(void)({ const Value t20366 = S44_17336; ({ const Value t20367[] = {({ const Value t20368 = b_17339; ({ const Value t20369[] = {Value(1.0)}; invoke(t20368, NM(143), SITE(12846), t20369, uint32_t(1)); }); })}; invoke(t20366, NM(453), SITE(12847), t20367, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20370 = o_17337; ({ const Value t20371[] = {Value((-1.0))}; invoke(t20370, NM(143), SITE(12848), t20371, uint32_t(1)); }); })});
co_return undefined;
}
Value w1325(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1325(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64086
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17435 = c[0]; 
Value s2_17436 = ({ const Value t20919 = S44_17435; ({ const Value t20920[] = {Value((-1.0)), Value(1.0)}; invoke(t20919, NM(1128), SITE(13206), t20920, uint32_t(2)); }); }); Value f3_17437 = ({ const Value t20921 = S44_17435; ({ const Value t20922[] = {TX(914), null, made(SHAPE(284), {(less(s2_17436, Value(0.0), 1) ? Value((num(element(get(S44_17435, NM(603), SITE(13207)), 0.0)) - 1.0)) : add(element(get(S44_17435, NM(603), SITE(13208)), 1.0), Value(1.0))), get(S44_17435, NM(493), SITE(13209)), TX(1420)})}; invoke(t20921, NM(1130), SITE(13210), t20922, uint32_t(3)); }); }); Value b_17438 = ({ const Value t20923 = S44_17435; ({ const Value t20924[] = {TX(780), get(S44_17435, NM(7), SITE(13211)), get(S44_17435, NM(493), SITE(13212))}; invoke(t20923, NM(411), SITE(13213), t20924, uint32_t(3)); }); });
(void)({ const Value t20925 = s2_17436; set(f3_17437, NM(370), t20925, SITE(13214)); t20925; });
(void)(co_await Each{({ const Value t20926 = f3_17437; ({ const Value t20927[] = {Value(({ Value t20928 = get(S44_17435, NM(7), SITE(13215)); (num(t20928) - (num(s2_17436) * 1.5)); })), get(S44_17435, NM(493), SITE(13216)), made(SHAPE(270), {Value(0.9)})}; invoke(t20926, NM(1127), SITE(13217), t20927, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20929 = S44_17435; ({ const Value t20930[] = {Value(2.0)}; invoke(t20929, NM(1069), SITE(13218), t20930, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20931 = f3_17437; ({ const Value t20932[] = {Value(({ Value t20933 = get(S44_17435, NM(7), SITE(13219)); (num(t20933) - (num(s2_17436) * 0.4)); })), get(S44_17435, NM(493), SITE(13220)), made(SHAPE(270), {Value(0.4)})}; invoke(t20931, NM(1127), SITE(13221), t20932, uint32_t(3)); }); })});
(void)({ const double t20934 = 1.0; set(f3_17437, NM(990), Value(t20934), SITE(13222)); t20934; });
(void)({ const Value t20935 = S44_17435; ({ const Value t20936[] = {TX(1421), Value((-26.0)), f3_17437}; invoke(t20935, NM(1113), SITE(13223), t20936, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20937 = S44_17435; ({ const Value t20938[] = {({ const Value t20939 = S44_17435; ({ const Value t20940[] = {Value(5.0), Value(10.0)}; invoke(t20939, NM(126), SITE(13224), t20940, uint32_t(2)); }); })}; invoke(t20937, NM(1069), SITE(13225), t20938, uint32_t(1)); }); })});
(void)({ const double t20941 = 0.0; set(f3_17437, NM(990), Value(t20941), SITE(13226)); t20941; });
(void)({ const bool t20942 = true; set(b_17438, NM(1135), Value(t20942), SITE(13227)); t20942; });
(void)(co_await Each{({ const Value t20943 = f3_17437; ({ const Value t20944[] = {(less(s2_17436, Value(0.0), 1) ? add(element(get(S44_17435, NM(603), SITE(13228)), 1.0), Value(1.0)) : Value((num(element(get(S44_17435, NM(603), SITE(13229)), 0.0)) - 1.0))), get(S44_17435, NM(493), SITE(13230)), made(SHAPE(270), {Value(3.0)})}; invoke(t20943, NM(1127), SITE(13231), t20944, uint32_t(3)); }); })});
(void)({ const bool t20945 = true; set(f3_17437, NM(1135), Value(t20945), SITE(13232)); t20945; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64579
Value w1458(const Call& c) { (void)c;     Value c2_17609 = c[0]; 
return Value(({ const double t21967 = 0.0; set(c2_17609, NM(990), Value(t21967), SITE(13945)); t21967; }));
}
// function 64680
Value w1476(const Call& c) { (void)c;     Value a2_17646 = c[0]; 
return ({ const Value t22186 = a2_17646; ({ const Value t22187[] = {Value(1.0)}; invoke(t22186, NM(143), SITE(14102), t22187, uint32_t(1)); }); });
}
// function 64861
Value w1502(const Call& c) { (void)c;   const Value S44_17704 = c.fn->held_()[0];   
return ({ const Value t22612 = S44_17704; ({ const Value t22613[] = {({ const Value t22614 = S44_17704; ({ const Value t22615[] = {TX(1135), TX(1126), TX(53), TX(1118)}; invoke(t22614, NM(1128), SITE(14385), t22615, uint32_t(4)); }); }), TX(13)}; invoke(t22612, NM(1129), SITE(14386), t22613, uint32_t(2)); }); });
}
// function 65947
static Sleeper g1634(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_17998 = c.fn->held_()[0]; const Value D11_17996 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25001 = a2_17998; ({ const Value t25002[] = {add(D11_17996, Value(0.4)), Value(25.6), made(SHAPE(327), {Value(true), Value(true)})}; invoke(t25001, NM(1127), SITE(16008), t25002, uint32_t(3)); }); })});
(void)({ const double t25003 = (-1.0); set(a2_17998, NM(370), Value(t25003), SITE(16009)); t25003; });
(void)({ const Value t25005 = ({ const Value t25004 = TX(1382); set(a2_17998, NM(723), t25004, SITE(16010)); t25004; }); set(a2_17998, NM(361), t25005, SITE(16011)); t25005; });
co_return undefined;
}
Value w1634(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1634(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66064
static Sleeper g1644(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18022 = c[0]; 
Value c2_18023 = ({ const Value t25189 = S44_18022; ({ const Value t25190[] = {TX(1613), add(get(S44_18022, NM(7), SITE(16153)), Value(0.6)), add(get(S44_18022, NM(493), SITE(16154)), Value(0.06)), made(SHAPE(332), {TX(1282), Value(2.0), listed({TX(1283), TX(1284), TX(1285)})})}; invoke(t25189, NM(411), SITE(16155), t25190, uint32_t(4)); }); }); Value a2_18024 = ({ const Value t25191 = S44_18022; ({ const Value t25192[] = {TX(1118), TX(13)}; invoke(t25191, NM(1129), SITE(16156), t25192, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t25193 = a2_18024; ({ const Value t25194[] = {Value((num(get(S44_18022, NM(7), SITE(16157))) - 0.8)), get(S44_18022, NM(493), SITE(16158))}; invoke(t25193, NM(1127), SITE(16159), t25194, uint32_t(2)); }); })});
(void)({ const double t25195 = 1.0; set(a2_18024, NM(370), Value(t25195), SITE(16160)); t25195; });
(void)(co_await Each{({ const Value t25196 = a2_18024; ({ const Value t25197[] = {TX(117), Value(4.0)}; invoke(t25196, NM(1131), SITE(16161), t25197, uint32_t(2)); }); })});
Value l_18025 = Value(array());
{ double i_18026 = 0.0;
for (; (i_18026 < 6.0); (i_18026 = (i_18026 + 1.0))) {
(void)({ const Value t25199 = l_18025; ({ const Value t25200[] = {({ const Value t25201 = S44_18022; ({ const Value t25202[] = {TX(1491), null, made(SHAPE(274), {({ Value t25203 = add(element(get(S44_18022, NM(603), SITE(16162)), 1.0), Value(1.0)); add(t25203, Value((i_18026 * 0.9))); }), Value(({ double t25204 = (num(get(S44_18022, NM(493), SITE(16163))) - 0.2); (t25204 + (i_18026 * 0.06)); })), ({ const Value t25205 = S44_18022; ({ const Value t25206[] = {Value(0.8), Value(1.15)}; invoke(t25205, NM(126), SITE(16164), t25206, uint32_t(2)); }); })})}; invoke(t25201, NM(1130), SITE(16165), t25202, uint32_t(3)); }); })}; invoke(t25199, NM(2), SITE(16166), t25200, uint32_t(1)); }); });
} }
(void)({ const Value t25207 = S44_18022; ({ const Value t25208[] = {TX(1031), Value((-6.0)), element(l_18025, 0.0)}; invoke(t25207, NM(1113), SITE(16167), t25208, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25209 = S44_18022; ({ Arr* t25210 = array(1); spread(t25210, ({ const Value t25211 = l_18025; ({ const Value t25212[] = {Value(function(w1645, "", 2, {S44_18022}, 2))}; invoke(t25211, NM(16), SITE(16168), t25212, uint32_t(1)); }); })); const Value t25210r = invoke(t25209, NM(292), SITE(16169), t25210->a, uint32_t(t25210->n)); keep(t25210); t25210r; }); })});
(void)({ const Value t25213 = l_18025; ({ const Value t25214[] = {Value(function(w1646, "", 2, {S44_18022}, 2))}; invoke(t25213, NM(21), SITE(16170), t25214, uint32_t(1)); }); });
(void)({ const Value t25215 = S44_18022; ({ const Value t25216[] = {TX(1440), Value((-10.0)), a2_18024}; invoke(t25215, NM(1113), SITE(16171), t25216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25217 = a2_18024; ({ const Value t25218[] = {TX(1382), Value(1.5)}; invoke(t25217, NM(1131), SITE(16172), t25218, uint32_t(2)); }); })});
(void)({ const Value t25219 = TX(1077); set(a2_18024, NM(84), t25219, SITE(16173)); t25219; });
{ double i_18031 = 0.0;
for (; (i_18031 < 3.0); (i_18031 = (i_18031 + 1.0))) {
{
(void)(co_await Each{({ const Value t25221 = a2_18024; ({ const Value t25222[] = {Value(({ double t25223 = (num(get(S44_18022, NM(7), SITE(16174))) - 0.8); (t25223 + (i_18031 * 0.9)); })), get(S44_18022, NM(493), SITE(16175)), made(SHAPE(281), {Value(true)})}; invoke(t25221, NM(1127), SITE(16176), t25222, uint32_t(3)); }); })});
(void)({ const Value t25224 = S44_18022; ({ const Value t25225[] = {TX(1031), Value((-8.0)), element(l_18025, i_18031)}; invoke(t25224, NM(1113), SITE(16177), t25225, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25226 = a2_18024; ({ const Value t25227[] = {TX(617), Value(1.6)}; invoke(t25226, NM(1131), SITE(16178), t25227, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25228 = S44_18022; ({ const Value t25229[] = {Value(1.0)}; invoke(t25228, NM(1069), SITE(16179), t25229, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25230 = l_18025; ({ const Value t25231[] = {Value(function(w1647, "", 1, {}, 2))}; invoke(t25230, NM(21), SITE(16180), t25231, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25232 = S44_18022; ({ Arr* t25233 = array(1); spread(t25233, ({ const Value t25234 = l_18025; ({ const Value t25235[] = {Value(function(w1648, "", 2, {S44_18022}, 2))}; invoke(t25234, NM(16), SITE(16181), t25235, uint32_t(1)); }); })); const Value t25233r = invoke(t25232, NM(292), SITE(16182), t25233->a, uint32_t(t25233->n)); keep(t25233); t25233r; }); })});
(void)({ const Value t25236 = ({ 0.0; undefined; }); set(a2_18024, NM(84), t25236, SITE(16183)); t25236; });
(void)(co_await Each{({ const Value t25237 = a2_18024; ({ const Value t25238[] = {TX(1209), Value(3.0)}; invoke(t25237, NM(1131), SITE(16184), t25238, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25239 = a2_18024; ({ const Value t25240[] = {TX(1179), Value(2.0)}; invoke(t25239, NM(1131), SITE(16185), t25240, uint32_t(2)); }); })});
(void)({ const bool t25241 = true; set(c2_18023, NM(1135), Value(t25241), SITE(16186)); t25241; });
(void)(co_await Each{({ const Value t25242 = a2_18024; ({ const Value t25243[] = {Value((-1.0))}; invoke(t25242, NM(143), SITE(16187), t25243, uint32_t(1)); }); })});
co_return undefined;
}
Value w1644(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1644(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66192
Value w1666(const Call& c) { (void)c;     Value a2_18068 = c[0]; 
return ({ const Value t25485 = a2_18068; ({ const Value t25486[] = {TX(117), Value(3.0)}; invoke(t25485, NM(1131), SITE(16347), t25486, uint32_t(2)); }); });
}
// function 66843
Value w1736(const Call& c) { (void)c;   const Value S44_18268 = c.fn->held_()[0];  Value a2_18275 = c[0]; 
return ({ const Value t26791 = a2_18275; ({ const Value t26792[] = {get(a2_18275, NM(428), SITE(17172)), get(S44_18268, NM(493), SITE(17173))}; invoke(t26791, NM(1127), SITE(17174), t26792, uint32_t(2)); }); });
}
// function 67254
static Sleeper g1785(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18426 = c[0]; 
Value l_18427 = ({ const Value t27700[] = {S44_18426, listed({TX(1399), TX(1168)}), Value(2.0)}; call(G.group4_2147, undefined, t27700, uint32_t(3)); });
(void)(co_await Each{({ const Value t27701 = S44_18426; ({ const Value t27702[] = {({ const Value t27703 = element(l_18427, 0.0); ({ const Value t27704[] = {Value((num(get(S44_18426, NM(7), SITE(17733))) - 0.7)), get(S44_18426, NM(493), SITE(17734)), G.slow2_2145}; invoke(t27703, NM(1127), SITE(17735), t27704, uint32_t(3)); }); }), ({ const Value t27705 = element(l_18427, 1.0); ({ const Value t27706[] = {add(get(S44_18426, NM(7), SITE(17736)), Value(0.8)), get(S44_18426, NM(493), SITE(17737)), G.slow2_2145}; invoke(t27705, NM(1127), SITE(17738), t27706, uint32_t(3)); }); })}; invoke(t27701, NM(292), SITE(17739), t27702, uint32_t(2)); }); })});
(void)({ const double t27707 = 1.0; set(element(l_18427, 0.0), NM(370), Value(t27707), SITE(17740)); t27707; });
(void)({ const double t27708 = (-1.0); set(element(l_18427, 1.0), NM(370), Value(t27708), SITE(17741)); t27708; });
Value T6_18428 = Value(array());
{ double i_18429 = 0.0;
for (; (i_18429 < 7.0); (i_18429 = (i_18429 + 1.0))) {
{
(void)(co_await Each{({ const Value t27710 = element(l_18427, double(i32(i_18429) & i32(1.0))); ({ const Value t27711[] = {TX(117), Value(1.6)}; invoke(t27710, NM(1131), SITE(17742), t27711, uint32_t(2)); }); })});
(void)({ const Value t27712 = T6_18428; ({ const Value t27713[] = {({ const Value t27714 = S44_18426; ({ const Value t27715[] = {TX(25), ({ Value t27718 = get(S44_18426, NM(7), SITE(17743)); add(t27718, ({ const Value t27716 = S44_18426; ({ const Value t27717[] = {Value((-0.03)), Value(0.03)}; invoke(t27716, NM(126), SITE(17744), t27717, uint32_t(2)); }); })); }), Value((num(get(S44_18426, NM(493), SITE(17745))) - 0.05)), made(SHAPE(355), {Value((i_18429 * 0.19)), Value((1.0 - (i_18429 * 0.06))), ({ const Value t27719 = S44_18426; ({ const Value t27720[] = {TX(1731), TX(1732), TX(1733)}; invoke(t27719, NM(1128), SITE(17746), t27720, uint32_t(3)); }); })})}; invoke(t27714, NM(411), SITE(17747), t27715, uint32_t(4)); }); })}; invoke(t27712, NM(2), SITE(17748), t27713, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27721 = element(l_18427, double(i32(i_18429) & i32(1.0))); ({ const Value t27722[] = {((i_18429 > 3.0) ? TX(286) : TX(1375)), Value(1.2)}; invoke(t27721, NM(1131), SITE(17749), t27722, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27723 = S44_18426; ({ const Value t27724[] = {({ const Value t27725 = element(l_18427, 0.0); ({ const Value t27726[] = {TX(1236), Value(2.0)}; invoke(t27725, NM(1131), SITE(17750), t27726, uint32_t(2)); }); }), ({ const Value t27727 = element(l_18427, 1.0); ({ const Value t27728[] = {TX(1071), Value(2.0), made(SHAPE(181), {TX(1075)})}; invoke(t27727, NM(1131), SITE(17751), t27728, uint32_t(3)); }); })}; invoke(t27723, NM(292), SITE(17752), t27724, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27729 = element(l_18427, 1.0); ({ const Value t27730[] = {TX(1375), Value(1.0)}; invoke(t27729, NM(1131), SITE(17753), t27730, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27731 = S44_18426; ({ Arr* t27732 = array(2); t27732->push(({ const Value t27733 = element(l_18427, 0.0); ({ const Value t27734[] = {TX(1382), Value(2.6)}; invoke(t27733, NM(1131), SITE(17754), t27734, uint32_t(2)); }); })); spread(t27732, ({ const Value t27735 = T6_18428; ({ const Value t27736[] = {Value(function(w1786, "", 2, {S44_18426}, 2))}; invoke(t27735, NM(16), SITE(17755), t27736, uint32_t(1)); }); })); const Value t27732r = invoke(t27731, NM(292), SITE(17756), t27732->a, uint32_t(t27732->n)); keep(t27732); t27732r; }); })});
(void)({ const Value t27737 = S44_18426; ({ const Value t27738[] = {TX(1412), Value((-20.0)), element(l_18427, 1.0)}; invoke(t27737, NM(1113), SITE(17757), t27738, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t27739 = S44_18426; ({ Arr* t27740 = array(1); spread(t27740, ({ const Value t27741 = l_18427; ({ const Value t27742[] = {Value(function(w1787, "", 1, {}, 2))}; invoke(t27741, NM(16), SITE(17758), t27742, uint32_t(1)); }); })); const Value t27740r = invoke(t27739, NM(292), SITE(17759), t27740->a, uint32_t(t27740->n)); keep(t27740); t27740r; }); })});
(void)({ const Value t27743 = T6_18428; ({ const Value t27744[] = {Value(function(w1788, "", 1, {S44_18426}, 2))}; invoke(t27743, NM(21), SITE(17760), t27744, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t27745 = S44_18426; ({ Arr* t27746 = array(1); spread(t27746, ({ const Value t27747 = l_18427; ({ const Value t27748[] = {Value(function(w1789, "", 1, {}, 2))}; invoke(t27747, NM(16), SITE(17761), t27748, uint32_t(1)); }); })); const Value t27746r = invoke(t27745, NM(292), SITE(17762), t27746->a, uint32_t(t27746->n)); keep(t27746); t27746r; }); })});
co_return undefined;
}
Value w1785(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1785(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67489
static Sleeper g1806(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18489 = c[0]; Value a2_18490 = c[1]; Value secs2_18491 = c[2]; 
Value t_18492 = secs2_18491;
while (less(t_18492, Value(0.0), 1)) {
{
Value s2_18493 = ({ const Value t28071 = S44_18489; ({ const Value t28072[] = {Value(2.5), Value(7.0)}; invoke(t28071, NM(126), SITE(17990), t28072, uint32_t(2)); }); }); Value k_18494 = ({ const Value t28073 = S44_18489; ({ const Value t28074[] = {TX(499), TX(499), TX(498), TX(498), TX(1209), TX(1396), TX(1442), TX(1669), TX(1178), TX(1183), TX(1129)}; invoke(t28073, NM(1128), SITE(17991), t28074, uint32_t(11)); }); });
(void)(t_18492 = Value((num(t_18492) - num(s2_18493))));
if (truthy(({ const bool t28075 = less(get(get(S44_18489, NM(219), SITE(17992)), NM(1153), SITE(17993)), Value(0.55), 1); !t28075 ? Value(t28075) : get(S44_18489, NM(1062), SITE(17994)); }))) {
{
(void)({ const Value t28076 = a2_18490; ({ const Value t28077[] = {get(S44_18489, NM(1062), SITE(17995))}; invoke(t28076, NM(256), SITE(17996), t28077, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28078 = a2_18490; ({ const Value t28079[] = {({ const Value t28080 = S44_18489; ({ const Value t28081[] = {TX(1261), TX(1209), TX(1382), TX(925)}; invoke(t28080, NM(1128), SITE(17997), t28081, uint32_t(4)); }); }), Value(2.4)}; invoke(t28078, NM(1131), SITE(17998), t28079, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18494, TX(1669))) {
(void)({ const Value t28082 = a2_18490; ({ const Value t28083[] = {TX(1669), Value((-24.0))}; invoke(t28082, NM(1173), SITE(17999), t28083, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28084 = a2_18490; ({ const Value t28085[] = {k_18494, ((equal(k_18494, TX(1669)) || equal(k_18494, TX(1178))) ? Value(3.3) : s2_18493), made(SHAPE(298), {((equal(k_18494, TX(498)) || equal(k_18494, TX(1183))) ? TX(498) : get(a2_18490, NM(84), SITE(18000))), (truthy(({ const Value t28086 = S44_18489; ({ const Value t28087[] = {Value(0.3)}; invoke(t28086, NM(124), SITE(18003), t28087, uint32_t(1)); }); })) ? Value((-num(get(a2_18490, NM(370), SITE(18001))))) : get(a2_18490, NM(370), SITE(18002)))})}; invoke(t28084, NM(1131), SITE(18004), t28085, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1806(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1806(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68846
Value w1834(const Call& c) { (void)c;     Value p_18620 = c[0]; Value q2_18621 = c[1]; 
return Value(({ Value t28818 = element(q2_18621, 1.0); (num(t28818) - num(element(p_18620, 1.0))); }));
}
// at19 69262
Value f1902(Value q2_18801, Value X_18796, Box* x_18772, Box* z_18773, Value Z7_18797) { Globals& G = *now_; 
return (less(({ const Value t29641[] = {Value((num(X_18796) - num(x_18772->v)))}; call(G.abs7_2170, undefined, t29641, uint32_t(1)); }), Value(0.000001), 0) ? ({ const Value t29635[] = {z_18773->v, Z7_18797}; call(G.max8_2172, undefined, t29635, uint32_t(2)); }) : ({ Value t29640 = z_18773->v; add(t29640, Value(({ double t29639 = (num(Z7_18797) - num(z_18773->v)); (t29639 * num(({ const Value t29636[] = {Value(1.0), ({ const Value t29637[] = {Value(0.0), Value(({ double t29638 = (num(q2_18801) - num(x_18772->v)); (t29638 / (num(X_18796) - num(x_18772->v))); }))}; call(G.max8_2172, undefined, t29637, uint32_t(2)); })}; call(G.min8_2171, undefined, t29636, uint32_t(2)); }))); }))); }));
}
// function 78456
Value w2048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_20445 = c[0]; 
(void)({ const Value t32989 = p2_20445; ({ const Value t32990[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1864), G.INK5_2470, Value(0.01)}; invoke(t32989, NM(61), SITE(21294), t32990, uint32_t(7)); }); });
return undefined;
}
// blown 78465
Value f2052(Value p_20449, Value s2_20450) { Globals& G = *now_; if (missing(s2_20450)) s2_20450 = Value(object()); 
(void)f2035(p_20449, Value(1.0), made(SHAPE(403), {Value(0.0), TX(1888)}));
double a2_20451 = (-0.36); Value t_20452 = ({ const Value t32995 = get(s2_20450, NM(174), SITE(21296)); truthy(t32995) ? t32995 : Value(0.0); }); Value on14_20453 = get(s2_20450, NM(617), SITE(21297));
{ double q2_20456 = 0.0;
for (; (q2_20456 < 4.0); (q2_20456 = (q2_20456 + 1.0))) {
{
double x_20457 = ((a2_20451 + 0.1) + (q2_20456 * 0.125));
(void)({ const Value t32997 = p_20449; ({ const Value t32998[] = {glue({TX(89), Value((x_20457 + 0.03)), TX(1849), Value((x_20457 + 0.02)), TX(1889), Value((x_20457 - 0.05)), TX(1890), Value((x_20457 - 0.13)), TX(1891), Value((x_20457 - 0.16)), TX(1892)}), Value(0.0), G.INK5_2470, Value(0.062)}; invoke(t32997, NM(550), SITE(21298), t32998, uint32_t(4)); }); });
(void)({ const Value t32999 = p_20449; ({ const Value t33000[] = {glue({TX(89), Value((x_20457 + 0.03)), TX(1849), Value((x_20457 + 0.02)), TX(1889), Value((x_20457 - 0.05)), TX(1890), Value((x_20457 - 0.13)), TX(1891), Value((x_20457 - 0.16)), TX(1892)}), Value(0.0), TX(1893), Value(0.046)}; invoke(t32999, NM(550), SITE(21299), t33000, uint32_t(4)); }); });
(void)({ const Value t33001 = p_20449; ({ const Value t33002[] = {Value((x_20457 - 0.162)), Value(0.445), Value(0.026), Value(0.01), TX(1894), G.INK5_2470, Value(0.003)}; invoke(t33001, NM(549), SITE(21300), t33002, uint32_t(7)); }); });
if (truthy(({ const Value t33004 = on14_20453; !truthy(t33004) ? t33004 : Value((std::sin(({ double t33003 = (num(t_20452) * 40.0); (t33003 + (q2_20456 * 9.0)); })) > 0.1)); }))) {
{
double h4_20458 = (0.1 + (0.09 * std::fabs(std::sin(({ double t33005 = (num(t_20452) * 53.0); (t33005 + (q2_20456 * 5.0)); })))));
(void)({ const Value t33006 = p_20449; ({ const Value t33007[] = {glue({TX(89), Value((x_20457 - 0.185)), TX(1895), Value((x_20457 - 0.2)), TX(67), Value((0.45 + (h4_20458 * 0.6))), TX(67), Value((x_20457 - 0.19)), TX(67), Value((0.45 + h4_20458)), TX(393), Value((x_20457 - 0.15)), TX(67), Value((0.45 + (h4_20458 * 0.6))), TX(67), Value((x_20457 - 0.14)), TX(1896)}), TX(1897), Value(0.0)}; invoke(t33006, NM(550), SITE(21301), t33007, uint32_t(3)); }); });
(void)({ const Value t33008 = p_20449; ({ const Value t33009[] = {glue({TX(89), Value((x_20457 - 0.175)), TX(1895), Value((x_20457 - 0.18)), TX(67), Value((0.45 + (h4_20458 * 0.4))), TX(67), Value((x_20457 - 0.175)), TX(67), Value((0.45 + (h4_20458 * 0.6))), TX(393), Value((x_20457 - 0.155)), TX(67), Value((0.45 + (h4_20458 * 0.4))), TX(67), Value((x_20457 - 0.15)), TX(1896)}), TX(1898), Value(0.0)}; invoke(t33008, NM(550), SITE(21302), t33009, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t33010 = p_20449; ({ const Value t33011[] = {Value((a2_20451 + 0.06)), Value(0.5), Value(0.54), Value(0.2), ({ const Value t33012 = p_20449; ({ const Value t33013[] = {Value(0.0), Value(0.5), Value(0.0), Value(0.7), listed({Value(0.0), TX(1830)}), listed({Value(0.6), TX(1899)}), listed({Value(1.0), TX(1900)})}; invoke(t33012, NM(127), SITE(21303), t33013, uint32_t(7)); }); }), G.INK5_2470, Value(0.025)}; invoke(t33010, NM(61), SITE(21304), t33011, uint32_t(7)); }); });
{ double e_20459 = 0.0;
for (; (e_20459 < 8.0); (e_20459 = (e_20459 + 1.0))) {
(void)({ const Value t33015 = p_20449; ({ const Value t33016[] = {listed({listed({Value(((a2_20451 + 0.1) + (e_20459 * 0.062))), Value(0.515)}), listed({Value(((a2_20451 + 0.1) + (e_20459 * 0.062))), Value(0.685)})}), TX(1901), Value(0.009)}; invoke(t33015, NM(117), SITE(21305), t33016, uint32_t(3)); }); });
} }
(void)({ const Value t33017 = p_20449; ({ const Value t33018[] = {Value((a2_20451 + 0.12)), Value(0.7), Value(0.42), Value(0.03), TX(1840)}; invoke(t33017, NM(61), SITE(21306), t33018, uint32_t(5)); }); });
(void)({ const Value t33019 = p_20449; ({ const Value t33020[] = {glue({TX(89), Value((a2_20451 + 0.14)), TX(1902), Value((a2_20451 + 0.12)), TX(1903), Value((a2_20451 + 0.3)), TX(1904), Value((a2_20451 + 0.56)), TX(1905), Value((a2_20451 + 0.58)), TX(1906)}), TX(1832), G.INK5_2470, Value(0.012)}; invoke(t33019, NM(550), SITE(21307), t33020, uint32_t(4)); }); });
(void)({ const Value t33021 = p_20449; ({ const Value t33022[] = {glue({TX(89), Value((a2_20451 + 0.16)), TX(1907), Value((a2_20451 + 0.16)), TX(1908), Value((a2_20451 + 0.3)), TX(1909)}), Value(0.0), TX(1910), Value(0.012)}; invoke(t33021, NM(550), SITE(21308), t33022, uint32_t(4)); }); });
(void)({ const Value t33023 = p_20449; ({ const Value t33024[] = {Value((a2_20451 + 0.545)), Value(0.75), Value(0.035), Value(0.2), TX(1839)}; invoke(t33023, NM(61), SITE(21309), t33024, uint32_t(5)); }); });
for (Walk t33025(listed({Value(0.795), Value(0.855), Value(0.915)})); t33025.next();) { Value y_20460 = t33025.now();
(void)({ const Value t33026 = p_20449; ({ const Value t33027[] = {Value((a2_20451 + 0.562)), y_20460, Value(0.021), TX(1864), G.INK5_2470, Value(0.003)}; invoke(t33026, NM(171), SITE(21310), t33027, uint32_t(6)); }); });
}
(void)({ const Value t33028 = p_20449; ({ const Value t33029[] = {listed({listed({Value((a2_20451 + 0.54)), Value(0.752)}), listed({Value((a2_20451 + 0.67)), Value(0.752)}), listed({Value((a2_20451 + 0.585)), Value(0.79)})}), TX(1911), TX(1912), Value(0.004)}; invoke(t33028, NM(124), SITE(21311), t33029, uint32_t(4)); }); });
for (Walk t33030(listed({listed({Value(0.57), Value(0.765)}), listed({Value(0.6), Value(0.762)}), listed({Value(0.585), Value(0.776)}), listed({Value(0.63), Value(0.757)})})); t33030.next();) { const Value t33031 = listOf(t33030.now()); Value x_20461 = element(t33031, 0.0); Value y_20462 = element(t33031, 1.0);
(void)({ const Value t33032 = p_20449; ({ const Value t33033[] = {add(Value(a2_20451), x_20461), y_20462, Value(0.003), TX(1912), Value(0.0)}; invoke(t33032, NM(171), SITE(21312), t33033, uint32_t(5)); }); });
}
double b_20454 = 0.385;
(void)({ const Value t33034 = p_20449; ({ const Value t33035[] = {Value((b_20454 - 0.02)), Value(0.13), Value(0.07), Value(0.5), TX(1913), G.INK5_2470, Value(0.035)}; invoke(t33034, NM(61), SITE(21313), t33035, uint32_t(7)); }); });
{ double y_20463 = 0.16;
for (; (y_20463 < 0.61); (void)(y_20463 = (y_20463 + 0.03))) {
(void)({ const Value t33037 = p_20449; ({ const Value t33038[] = {listed({listed({Value((b_20454 - 0.018)), Value(({ double t33039 = y_20463; (t33039 + (truthy(on14_20453) ? Jmod((num(t_20452) * 3.0), 0.03) : 0.0)); }))}), listed({Value((b_20454 + 0.048)), Value(({ double t33040 = y_20463; (t33040 + (truthy(on14_20453) ? Jmod((num(t_20452) * 3.0), 0.03) : 0.0)); }))})}), TX(1914), Value(0.007)}; invoke(t33037, NM(117), SITE(21314), t33038, uint32_t(3)); }); });
} }
for (Walk t33041(listed({listed({Value(0.17), Value(0.08)}), listed({Value(0.6), Value(0.06)})})); t33041.next();) { const Value t33042 = listOf(t33041.now()); Value y_20464 = element(t33042, 0.0); Value r4_20465 = element(t33042, 1.0);
(void)({ const Value t33043 = p_20449; ({ const Value t33044[] = {Value((b_20454 - 0.03)), Value((num(y_20464) - num(r4_20465))), Value(0.09), Value((num(r4_20465) * 2.0)), TX(1864), G.INK5_2470, Value(0.015)}; invoke(t33043, NM(61), SITE(21315), t33044, uint32_t(7)); }); });
}
if (!equal(get(s2_20450, NM(1392), SITE(21316)), Value(0.0))) {
(void)({ const Value t33045 = p_20449; ({ const Value t33046[] = {Value((b_20454 + 0.03)), Value(0.42), Value(function(w2053, "", 1, {}, 2))}; invoke(t33045, NM(664), SITE(21317), t33046, uint32_t(3)); }); });
}
(void)({ const Value t33047 = p_20449; ({ const Value t33048[] = {Value((a2_20451 + 0.03)), Value(0.262), Value(0.58), Value(0.009), TX(1879), Value(0.0)}; invoke(t33047, NM(61), SITE(21318), t33048, uint32_t(6)); }); });
Value R6_20455 = ({ const Value t33049[] = {Value(8.0)}; call(G.rng_2471, undefined, t33049, uint32_t(1)); });
{ double n3_20468 = 0.0;
for (; (n3_20468 < 12.0); (n3_20468 = (n3_20468 + 1.0))) {
{
double x_20469 = ((a2_20451 + 0.06) + (num(call(R6_20455, undefined, nullptr, uint32_t(0))) * 0.5)); double y_20470 = (0.275 + (num(call(R6_20455, undefined, nullptr, uint32_t(0))) * 0.025));
(void)({ const Value t33051 = p_20449; ({ const Value t33052[] = {listed({listed({Value(x_20469), Value(y_20470)}), listed({Value(((x_20469 + 0.02) + (num(call(R6_20455, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_20470 + ((num(call(R6_20455, undefined, nullptr, uint32_t(0))) - 0.5) * 0.014)))})}), TX(1915), Value(0.0025)}; invoke(t33051, NM(117), SITE(21319), t33052, uint32_t(3)); }); });
}
} }
(void)({ const Value t33053[] = {p_20449, listed({listed({Value(0.17), Value(0.14)}), listed({Value(0.22), Value(0.14)}), listed({Value(0.27), Value(0.14)}), listed({Value(0.32), Value(0.14)})}), Value(0.014)}; call(G.bolts_2478, undefined, t33053, uint32_t(3)); });
(void)({ const Value t33054 = p_20449; ({ const Value t33055[] = {Value((-0.12)), Value(0.115), Value(0.19), Value(0.062), TX(1868), Value(0.0), Value(0.008)}; invoke(t33054, NM(61), SITE(21320), t33055, uint32_t(7)); }); });
(void)({ const Value t33056 = p_20449; ({ const Value t33057[] = {TX(1916), Value(0.0), TX(1868), Value(0.007)}; invoke(t33056, NM(550), SITE(21321), t33057, uint32_t(4)); }); });
if ((({ Value t33058 = get(p_20449, NM(152), SITE(21322)); (num(t33058) * num(get(G.Pen2_2405, NM(493), SITE(21323)))); }) > 190.0)) {
(void)({ const Value t33059 = p_20449; ({ const Value t33060[] = {TX(1917), Value((-0.025)), Value(0.132), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t33059, NM(174), SITE(21324), t33060, uint32_t(7)); }); });
}
return undefined;
}
Value w2052(const Call& c) { (void)c;  return Value(f2052(c[0], c[1])); }
// function 79725
Value w2124(const Call& c) { (void)c;     Value v_21000 = c[0]; 
return Value(Jround((num(v_21000) * 24.0)));
}
// grass4 80072
bool f2200(Value q2_21333) { 
return (less(get(q2_21333, NM(763), SITE(22227)), Value(0.55), 1) && less(get(q2_21333, NM(1422), SITE(22228)), Value(3.4), 1));
}
Value w2200(const Call& c) { (void)c;  return Value(f2200(c[0])); }
// laneSign 80226
Value f2219(Value K2_21455, Value e_21456, Value board10_21457, Value txt_21458, Value z_21459) { Globals& G = *now_; 
const Value t34697 = K2_21455; needObject(t34697); Value c2_21460 = get(t34697, NM(186), SITE(22372)); Value css12_21461 = get(t34697, NM(555), SITE(22373)); Value mixc18_21462 = get(t34697, NM(556), SITE(22374)); Value L5_21463 = get(t34697, NM(207), SITE(22375)); Value WHITE36_21464 = get(t34697, NM(1225), SITE(22376)); Value PX_21465 = get(t34697, NM(592), SITE(22377)); Value box11_21466 = get(t34697, NM(476), SITE(22378)); Value right2_21467 = get(t34697, NM(595), SITE(22379)); bool US3_21468 = equal(get(get(get(K2_21455, NM(500), SITE(22380)), NM(104), SITE(22381)), NM(1427), SITE(22382)), TX(758)); double A3_21469 = ({ Value t34698 = get(e_21456, NM(123), SITE(22383)); Jmax(num(t34698), num(get(e_21456, NM(428), SITE(22384)))); }); bool less2_21470 = ({ Value t34699 = get(e_21456, NM(428), SITE(22385)); less(t34699, get(e_21456, NM(123), SITE(22386)), 0); }); bool miles_21471 = equal(get(get(K2_21455, NM(268), SITE(22387)), NM(1077), SITE(22388)), TX(1106));
for (Walk t34700((less2_21470 ? listed({Value(400.0), Value(200.0)}) : listed({Value(30.0)}))); t34700.next();) { Value d_21472 = t34700.now();
{
double X_21473 = (num(get(e_21456, NM(103), SITE(22389))) - num(d_21472)); Value x_21474 = ({ const Value t34701[] = {Value(X_21473), z_21459}; call(PX_21465, undefined, t34701, uint32_t(2)); });
if ((less(x_21474, Value((num(get(box11_21466, NM(7), SITE(22390))) - 60.0)), 0) || less(x_21474, add(right2_21467, Value(60.0)), 1))) {
continue;
}
Value lum2_21475 = ({ const Value t34702[] = {Value(({ double t34704 = (0.55 + (0.45 * (1.0 - num(get(L5_21463, NM(607), SITE(22391)))))); (t34704 + (0.4 * num(({ const Value t34703 = get(K2_21455, NM(1428), SITE(22392)); truthy(t34703) ? t34703 : Value(0.0); })))); }))}; call(G.clamp11_2535, undefined, t34702, uint32_t(1)); }); const Value t34710 = listOf(({ const Value t34705[] = {Value(X_21473), z_21459, Value(1.8), Value((US3_21468 ? 12.0 : 28.0)), Value((US3_21468 ? 12.0 : 34.0)), ({ const Value t34706[] = {(US3_21468 ? ({ const Value t34707[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21475}; call(mixc18_21462, undefined, t34707, uint32_t(3)); }) : ({ const Value t34708[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), lum2_21475}; call(mixc18_21462, undefined, t34708, uint32_t(3)); }))}; call(css12_21461, undefined, t34706, uint32_t(1)); }), ({ const Value t34709[] = {(US3_21468 ? listed({Value(20.0), Value(18.0), Value(12.0)}) : WHITE36_21464), Value(0.85)}; call(css12_21461, undefined, t34709, uint32_t(2)); })}; call(board10_21457, undefined, t34705, uint32_t(7)); })); Value cx_21476 = element(t34710, 0.0); Value cy_21477 = element(t34710, 1.0); Value ink2_21478 = ({ const Value t34711[] = {(US3_21468 ? listed({Value(18.0), Value(18.0), Value(16.0)}) : WHITE36_21464), Value(0.95)}; call(css12_21461, undefined, t34711, uint32_t(2)); }); double w_21479 = (US3_21468 ? 5.0 : 6.0); double top3_21480 = (num(cy_21477) - (US3_21468 ? 9.0 : 13.0)); Value bot_21481 = add(cy_21477, Value((US3_21468 ? 9.0 : 7.0)));
if (US3_21468) {
{
(void)({ const Value t34712 = c2_21460; invoke(t34712, NM(119), SITE(22393), nullptr, uint32_t(0)); });
for (Walk t34713(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)})})); t34713.next();) { const Value t34714 = listOf(t34713.now()); Value i_21482 = element(t34714, 0.0); Value j_21483 = element(t34714, 1.0);
(void)({ const Value t34715 = c2_21460; ({ const Value t34716[] = {add(cx_21476, Value((num(i_21482) * 17.5))), add(cy_21477, Value((num(j_21483) * 17.5)))}; invoke(t34715, NM(276), SITE(22394), t34716, uint32_t(2)); }); });
}
(void)({ const Value t34717 = c2_21460; invoke(t34717, NM(277), SITE(22395), nullptr, uint32_t(0)); });
(void)({ const Value t34720 = ({ const Value t34718[] = {({ const Value t34719[] = {listed({Value(60.0), Value(40.0), Value(8.0)}), listed({Value(240.0), Value(184.0), Value(34.0)}), lum2_21475}; call(mixc18_21462, undefined, t34719, uint32_t(3)); })}; call(css12_21461, undefined, t34718, uint32_t(1)); }); set(c2_21460, NM(27), t34720, SITE(22396)); t34720; });
(void)({ const Value t34721 = c2_21460; invoke(t34721, NM(204), SITE(22397), nullptr, uint32_t(0)); });
(void)({ const Value t34723 = ({ const Value t34722[] = {listed({Value(20.0), Value(18.0), Value(12.0)}), Value(0.85)}; call(css12_21461, undefined, t34722, uint32_t(2)); }); set(c2_21460, NM(289), t34723, SITE(22398)); t34723; });
(void)({ const double t34724 = 1.0; set(c2_21460, NM(290), Value(t34724), SITE(22399)); t34724; });
(void)({ const Value t34725 = c2_21460; invoke(t34725, NM(291), SITE(22400), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t34726 = ink2_21478; set(c2_21460, NM(289), t34726, SITE(22401)); t34726; });
(void)({ const double t34727 = 1.7; set(c2_21460, NM(290), Value(t34727), SITE(22402)); t34727; });
(void)({ const Value t34728 = c2_21460; invoke(t34728, NM(119), SITE(22403), nullptr, uint32_t(0)); });
{ double l_21484 = 0.0;
for (; (l_21484 < A3_21469); (l_21484 = (l_21484 + 1.0))) {
{
Value x02_21485 = add(cx_21476, Value(((l_21484 - ((A3_21469 - 1.0) / 2.0)) * w_21479))); bool gone2_21486 = (l_21484 == 0.0);
if (!gone2_21486) {
{
(void)({ const Value t34730 = c2_21460; ({ const Value t34731[] = {x02_21485, bot_21481}; invoke(t34730, NM(326), SITE(22404), t34731, uint32_t(2)); }); });
(void)({ const Value t34732 = c2_21460; ({ const Value t34733[] = {x02_21485, Value(top3_21480)}; invoke(t34732, NM(276), SITE(22405), t34733, uint32_t(2)); }); });
(void)({ const Value t34734 = c2_21460; ({ const Value t34735[] = {Value((num(x02_21485) - 2.0)), Value((top3_21480 + 3.0))}; invoke(t34734, NM(326), SITE(22406), t34735, uint32_t(2)); }); });
(void)({ const Value t34736 = c2_21460; ({ const Value t34737[] = {x02_21485, Value(top3_21480)}; invoke(t34736, NM(276), SITE(22407), t34737, uint32_t(2)); }); });
(void)({ const Value t34738 = c2_21460; ({ const Value t34739[] = {add(x02_21485, Value(2.0)), Value((top3_21480 + 3.0))}; invoke(t34738, NM(276), SITE(22408), t34739, uint32_t(2)); }); });
}
} else {
if (less2_21470) {
{
(void)({ const Value t34740 = c2_21460; ({ const Value t34741[] = {x02_21485, bot_21481}; invoke(t34740, NM(326), SITE(22409), t34741, uint32_t(2)); }); });
(void)({ const Value t34742 = c2_21460; ({ const Value t34743[] = {x02_21485, cy_21477}; invoke(t34742, NM(276), SITE(22410), t34743, uint32_t(2)); }); });
(void)({ const Value t34744 = c2_21460; ({ const Value t34745[] = {add(x02_21485, Value((w_21479 * 0.8))), Value((num(cy_21477) - 4.0))}; invoke(t34744, NM(276), SITE(22411), t34745, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t34746 = c2_21460; ({ const Value t34747[] = {add(x02_21485, Value((w_21479 * 0.8))), Value((num(bot_21481) - 3.0))}; invoke(t34746, NM(326), SITE(22412), t34747, uint32_t(2)); }); });
(void)({ const Value t34748 = c2_21460; ({ const Value t34749[] = {x02_21485, cy_21477}; invoke(t34748, NM(276), SITE(22413), t34749, uint32_t(2)); }); });
(void)({ const Value t34750 = c2_21460; ({ const Value t34751[] = {x02_21485, Value(top3_21480)}; invoke(t34750, NM(276), SITE(22414), t34751, uint32_t(2)); }); });
(void)({ const Value t34752 = c2_21460; ({ const Value t34753[] = {Value((num(x02_21485) - 2.0)), Value((top3_21480 + 3.0))}; invoke(t34752, NM(326), SITE(22415), t34753, uint32_t(2)); }); });
(void)({ const Value t34754 = c2_21460; ({ const Value t34755[] = {x02_21485, Value(top3_21480)}; invoke(t34754, NM(276), SITE(22416), t34755, uint32_t(2)); }); });
(void)({ const Value t34756 = c2_21460; ({ const Value t34757[] = {add(x02_21485, Value(2.0)), Value((top3_21480 + 3.0))}; invoke(t34756, NM(276), SITE(22417), t34757, uint32_t(2)); }); });
}
}
}
}
} }
(void)({ const Value t34758 = c2_21460; invoke(t34758, NM(291), SITE(22418), nullptr, uint32_t(0)); });
if (!US3_21468) {
(void)({ const Value t34759[] = {(less2_21470 ? (miles_21471 ? (equal(d_21472, Value(400.0)) ? TX(1962) : TX(1963)) : add(d_21472, TX(1964))) : TX(2)), cx_21476, add(cy_21477, Value(14.4)), ({ const Value t34760[] = {WHITE36_21464, Value(0.95)}; call(css12_21461, undefined, t34760, uint32_t(2)); }), Value(7.5), Value(600.0)}; call(txt_21458, undefined, t34759, uint32_t(6)); });
}
(void)({ const double t34761 = 1.0; set(c2_21460, NM(30), Value(t34761), SITE(22419)); t34761; });
}
}
return undefined;
}
// function 83099
Value w2308(const Call& c) { (void)c;   const double lit8_22652 = num(c.fn->held_()[0]);  Value v2_22725 = c[0]; 
return Value((num(v2_22725) * lit8_22652));
}
// bushes 83357
Value f2331(Value z_22901, Value zz_22902, double q0_22903, double w2_22904, double m3_22905, Value world_22023, Box* land2_22039) { Globals& G = *now_; 
double tall2_22906 = ({ double t38456 = (equal(get(get(world_22023, NM(104), SITE(24530)), NM(80), SITE(24531)), TX(509)) ? 1.9 : (equal(get(get(world_22023, NM(104), SITE(24528)), NM(80), SITE(24529)), TX(560)) ? 1.2 : 1.0)); (t38456 * (equal(zz_22902, z_22901) ? 1.0 : 0.8)); }); Value H7_22907 = ({ const Value t38457 = land2_22039->v; ({ const Value t38458[] = {Value((q0_22903 * w2_22904)), zz_22902}; invoke(t38457, NM(81), SITE(24532), t38458, uint32_t(2)); }); }); Value on14_22908 = Value(array()); Value y_22909 = Value(array()); Value out11_22910 = made(SHAPE(465), {H7_22907, listed({Value(array()), Value(array())})});
(void)(G.BEND_2670 = Value(0.0));
Value raw_22911 = Value(array());
{ double i_22912 = 0.0;
for (; (i_22912 < 40.0); (i_22912 = (i_22912 + 1.0))) {
{
double X_22913 = (((q0_22903 + i_22912) - 7.0) * w2_22904); Value k2_22914 = ({ const Value t38460[] = {Value(({ double t38461 = (num(zz_22902) - 36.0); (t38461 - num(f833(world_22023, Value(X_22913), Value((-1.0))))); })), Value((-1.0)), Value(16.0)}; call(G.ease_267, undefined, t38460, uint32_t(3)); });
(void)({ double t38469 = i_22912; ({ const Value t38468 = (((((less(k2_22914, Value(0.0), 1) && !truthy(({ const Value t38462 = get(land2_22039->v, NM(615), SITE(24533)); ({ const Value t38463[] = {Value(X_22913), zz_22902}; invoke(t38462, NM(754), SITE(24534), t38463, uint32_t(2)); }); }))) && less(({ const Value t38464 = land2_22039->v; ({ const Value t38465[] = {Value(X_22913), zz_22902}; invoke(t38464, NM(599), SITE(24535), t38465, uint32_t(2)); }); }), Value(2.0), 2)) && less(({ const Value t38466 = land2_22039->v; ({ const Value t38467[] = {Value(X_22913), zz_22902}; invoke(t38466, NM(137), SITE(24536), t38467, uint32_t(2)); }); }), Value(0.4), 1)) && !truthy(f2373(X_22913, zz_22902, land2_22039))) ? k2_22914 : Value(0.0)); put(raw_22911, Value(t38469), t38468); t38468; }); });
}
} }
{ double i_22915 = 0.0;
for (; (i_22915 < 26.0); (i_22915 = (i_22915 + 1.0))) {
{
Value sum5_22916 = Value(0.0);
{ double e_22917 = 1.0;
for (; (e_22917 < 14.0); (e_22917 = (e_22917 + 1.0))) {
(void)(sum5_22916 = ({ Value t38473 = sum5_22916; add(t38473, element(raw_22911, ({ double t38472 = i_22915; (t38472 + e_22917); }))); }));
} }
(void)({ double t38476 = i_22915; ({ const double t38475 = (less(element(raw_22911, (i_22915 + 7.0)), Value(0.0), 1) ? ({ Value t38474 = element(raw_22911, (i_22915 + 7.0)); Jmin(num(t38474), Jmax(0.0, (((num(sum5_22916) / 6.5) - 1.0) + 0.15))); }) : 0.0); put(on14_22908, Value(t38476), Value(t38475)); t38475; }); });
(void)({ double t38480 = i_22915; ({ const double t38479 = (less(element(on14_22908, i_22915), Value(0.0), 1) ? (num(({ const Value t38477 = land2_22039->v; ({ const Value t38478[] = {Value(((q0_22903 + i_22915) * w2_22904)), zz_22902}; invoke(t38477, NM(81), SITE(24537), t38478, uint32_t(2)); }); })) - num(H7_22907)) : 0.0); put(y_22909, Value(t38480), Value(t38479)); t38479; }); });
}
} }
{ Box* e_22918 = box(Value(0.0));
for (bool t38481 = false;; t38481 = true) { if (t38481) { e_22918 = box(e_22918->v); (e_22918->v = Value((num(e_22918->v) + 1.0)));
 } if (!less(e_22918->v, Value(2.0), 0)) break;
{
Value h5_22919 = ({ const Value t38482 = on14_22908; ({ const Value t38483[] = {Value(function(w2332, "", 2, {Value(q0_22903), Value(w2_22904), Value(reinterpret_cast<uint64_t>(e_22918), 0), Value(tall2_22906), world_22023, zz_22902}, 2))}; invoke(t38482, NM(16), SITE(24538), t38483, uint32_t(1)); }); });
{ double i_22923 = 0.0; double from4_22924 = (-1.0);
for (; (i_22923 <= 26.0); (i_22923 = (i_22923 + 1.0))) {
{
if (((i_22923 < 26.0) && less(element(h5_22919, i_22923), Value(0.25), 3))) {
{
if ((from4_22924 < 0.0)) {
(void)(from4_22924 = i_22923);
}
continue;
}
}
if (((from4_22924 >= 0.0) && (({ double t38485 = i_22923; (t38485 - from4_22924); }) > 1.0))) {
{
Value l_22925 = listed({listed({Value((from4_22924 * w2_22904)), Value((num(element(y_22909, from4_22924)) - (2.0 / m3_22905)))})});
{ double q2_22926 = from4_22924;
for (; ({ double t38487 = q2_22926; (t38487 < i_22923); }); (q2_22926 = (q2_22926 + 1.0))) {
(void)({ const Value t38488 = l_22925; ({ const Value t38489[] = {listed({Value(((q2_22926 - 0.28) * w2_22904)), ({ Value t38492 = element(y_22909, q2_22926); add(t38492, Value(({ Value t38491 = element(h5_22919, q2_22926); (num(t38491) * (0.72 + (0.2 * num(({ const Value t38490[] = {get(world_22023, NM(492), SITE(24539)), Value(783.0), Value((q0_22903 + q2_22926)), e_22918->v}; call(G.hash_268, undefined, t38490, uint32_t(4)); }))))); }))); })}), listed({Value(((q2_22926 + 0.2) * w2_22904)), ({ Value t38493 = element(y_22909, q2_22926); add(t38493, element(h5_22919, q2_22926)); })})}; invoke(t38488, NM(2), SITE(24540), t38489, uint32_t(2)); }); });
} }
{ double q2_22927 = (i_22923 - 1.0);
for (; ({ double t38495 = q2_22927; (t38495 > from4_22924); }); (q2_22927 = (q2_22927 - 1.0))) {
(void)({ const Value t38496 = l_22925; ({ const Value t38497[] = {listed({Value((q2_22927 * w2_22904)), Value((num(element(y_22909, q2_22927)) - (2.0 / m3_22905)))})}; invoke(t38496, NM(2), SITE(24541), t38497, uint32_t(1)); }); });
} }
(void)({ const Value t38499 = ({ Value t38498 = get(out11_22910, NM(117), SITE(24542)); element(t38498, e_22918->v); }); ({ const Value t38500[] = {l_22925}; invoke(t38499, NM(2), SITE(24543), t38500, uint32_t(1)); }); });
}
}
(void)(from4_22924 = (-1.0));
}
} }
}
} }
(void)({ const Value t38503 = ({ const Value t38501 = get(out11_22910, NM(117), SITE(24544)); ({ const Value t38502[] = {Value(function(w2333, "", 1, {}, 2))}; invoke(t38501, NM(16), SITE(24545), t38502, uint32_t(1)); }); }); set(out11_22910, NM(302), t38503, SITE(24546)); t38503; });
return out11_22910;
}
// dim15 83624
Value f2362(Value o_23119, Box* tone3_22122, Value z_23087, Box* L5_22079, Box* ground8_22115, Box* airy2_22120, Value st6_22024, Box* here3_22049) { Globals& G = *now_; 
return ({ const Value t38928[] = {({ const Value t38929[] = {f2592(z_23087, ({ const Value t38930 = L5_22079->v; ({ const Value t38931[] = {o_23119}; invoke(t38930, NM(193), SITE(24744), t38931, uint32_t(1)); }); }), ground8_22115, L5_22079, airy2_22120, st6_22024, here3_22049), get(L5_22079->v, NM(104), SITE(24745)), Value((0.2 + (0.5 * (1.0 - num(get(L5_22079->v, NM(576), SITE(24746)))))))}; call(G.mixc3_2555, undefined, t38929, uint32_t(3)); })}; call(G.css2_2554, undefined, t38928, uint32_t(1)); });
}
// body3 83955
Value f2386(double q2_23335, Value all6_23336, Value lay__23337, Box* c2_22021, Value l_23315, double tk_23328, Box* WX_22080, Value name_23316, double blur3_23259, Value whole3_23330, Box* behind6_22064, Box* sunX_22063, Box* w_22026) { Globals& G = *now_; if (missing(all6_23336)) all6_23336 = Value(true); if (missing(lay__23337)) lay__23337 = G.area4_2671; 
(void)({ const Value t39532 = c2_22021->v; invoke(t39532, NM(119), SITE(25136), nullptr, uint32_t(0)); });
{ double i_23338 = 0.0;
for (; ({ double t39534 = i_23338; less(Value(t39534), lengthOf(l_23315, SITE(25137)), 0); }); (void)(i_23338 = (i_23338 + 5.0))) {
{
Value T7_23339 = element(l_23315, (i_23338 + 3.0)); double e_23340 = (truthy(q2_23335) ? (tk_23328 * Jmin(2.4, (0.7 + (num(T7_23339) * 0.016)))) : 0.0); Value X_23341 = element(l_23315, (i_23338 + 1.0));
if (truthy(WX_22080->v)) {
(void)(G.BEND_2670 = ({ const Value t39535 = WX_22080->v; ({ const Value t39536[] = {X_23341, element(l_23315, (i_23338 + 4.0)), name_23316}; invoke(t39535, NM(708), SITE(25138), t39536, uint32_t(3)); }); }));
}
if (((q2_23335 == 2.0) && less(T7_23339, Value(11.0), 1))) {
{
(void)({ const Value t39537 = c2_22021->v; invoke(t39537, NM(119), SITE(25139), nullptr, uint32_t(0)); });
(void)({ const Value t39538[] = {c2_22021->v, f2385(element(l_23315, i_23338), T7_23339, whole3_23330), Value((num(X_23341) - ({ double t39539 = (tk_23328 * Jmin(2.4, (0.7 + (num(T7_23339) * 0.016)))); (t39539 * f2574(X_23341, behind6_22064, sunX_22063, w_22026)); }))), ({ Value t39540 = element(l_23315, (i_23338 + 2.0)); add(t39540, Value(((tk_23328 * Jmin(2.4, (0.7 + (num(T7_23339) * 0.016)))) * 0.45))); }), T7_23339, Value((1.0 + (blur3_23259 / ((num(T7_23339) * 0.5) + 4.0))))}; call(G.area4_2671, undefined, t39538, uint32_t(6)); });
(void)({ const Value t39541 = c2_22021->v; invoke(t39541, NM(204), SITE(25140), nullptr, uint32_t(0)); });
}
} else {
if (truthy(({ const bool t39543 = (q2_23335 < 2.0); !t39543 ? Value(t39543) : ({ const Value t39542 = all6_23336; truthy(t39542) ? t39542 : Value(less(T7_23339, Value(11.0), 2)); }); }))) {
(void)({ const Value t39544[] = {c2_22021->v, f2385(element(l_23315, i_23338), T7_23339, whole3_23330), (truthy(e_23340) ? Value((num(X_23341) - (e_23340 * f2574(X_23341, behind6_22064, sunX_22063, w_22026)))) : X_23341), (truthy(e_23340) ? add(element(l_23315, (i_23338 + 2.0)), Value((e_23340 * 0.45))) : element(l_23315, (i_23338 + 2.0))), T7_23339, Value((1.0 + (blur3_23259 / ((num(T7_23339) * 0.5) + 4.0))))}; call(lay__23337, undefined, t39544, uint32_t(6)); });
}
}
}
} }
return undefined;
}
// function 82542
Value w2632(const Call& c) { (void)c;   Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box11_22022 = c.fn->held_()[2]; Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_24845 = c[0]; Value i_24846 = c[1]; Value l_24847 = c[2]; 
return Value(((equal(({ const Value t43368 = l_24847; ({ const Value t43369[] = {b_24845}; invoke(t43368, NM(229), SITE(27399), t43369, uint32_t(1)); }); }), i_24846) && ({ Value t43372 = ({ Value t43370 = get(b_24845, NM(103), SITE(27400)); add(t43370, get(b_24845, NM(295), SITE(27401))); }); less(t43372, Value((num(s2_22044->v) - (({ double t43371 = ((num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(27402)))) + 60.0); (t43371 * num(add(get(b_24845, NM(57), SITE(27403)), dz_22034->v))); }) / num(f3_22042->v)))), 1); })) && ({ double t43375 = ({ Value t43373 = get(b_24845, NM(103), SITE(27404)); (num(t43373) - num(get(b_24845, NM(295), SITE(27405)))); }); less(Value(t43375), add(s2_22044->v, Value((({ double t43374 = ((num(right2_22056->v) - num(carX_22052->v)) + 60.0); (t43374 * num(add(get(b_24845, NM(57), SITE(27406)), dz_22034->v))); }) / num(f3_22042->v)))), 0); })));
}
// r4 89880
Value f2762(double n4_25547, Value o_25526) { Globals& G = *now_; 
return ({ const Value t44554[] = {get(o_25526, NM(492), SITE(28280)), Value(n4_25547)}; call(G.hash_268, undefined, t44554, uint32_t(2)); });
}
// function 91291
Value w2818(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25866 = c.fn->held_()[0]; const Value P15_25867 = c.fn->held_()[1]; const double a2_25918 = num(c.fn->held_()[2]); const double H7_25914 = num(c.fn->held_()[3]); const double i_25870 = num(c.fn->held_()[4]); const Value on14_25919 = c.fn->held_()[5];  Value q2_25921 = c[0]; Value e_25922 = c[1]; 
return ({ const Value t45381[] = {K2_25866, P15_25867, q2_25921, Value((a2_25918 + 0.57)), Value(((H7_25914 - 0.75) - (num(e_25922) * 0.9))), Value(0.86), ({ Value t45382 = G.NEON2_2822; element(t45382, element(G.COLS2_2857, (truthy(double(i32(i_25870) & i32(3.0))) ? double(i32((Jmod(i_25870, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on14_25919}; call(G.neonText_2828, undefined, t45381, uint32_t(8)); });
}
// function 91932
Value w2861(const Call& c) { (void)c;     Value v_26269 = c[0]; 
return Value((num(v_26269) * 0.8));
}
// function 92202
Value w2889(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26396 = c.fn->held_()[0]; const Value L5_26392 = c.fn->held_()[1]; const Value d_26393 = c.fn->held_()[2];  Value K4_26424 = c[0]; Value P16_26425 = c[1]; 
{ double e_26426 = 0.0;
for (; (e_26426 < 5.0); (e_26426 = (e_26426 + 1.0))) {
{
Value lamp8_26427 = ({ const Value t46360[] = {K4_26424, Value(double(i32(num(add(i_26396, Value(e_26426)))) & i32(15.0))), Value(12.0)}; call(G.hue2_2912, undefined, t46360, uint32_t(3)); }); double a2_26428 = (3.0 + (e_26426 * 4.0)); double h4_26429 = ({ double t46362 = (2.6 + (1.1 * std::sin(({ double t46361 = (num(get(K4_26424, NM(502), SITE(29336))) * 0.9); (t46361 + (e_26426 * 1.3)); })))); (t46362 * (0.6 + (0.4 * Jmod(e_26426, 2.0)))); }); double g_26430 = 5.0; Value w_26431 = Value(array());
{ double q2_26432 = 0.0;
for (; (q2_26432 <= g_26430); (q2_26432 = (q2_26432 + 1.0))) {
{
double u_26433 = (((q2_26432 / g_26430) * 2.0) - 1.0);
(void)({ const Value t46364 = w_26431; ({ const Value t46365[] = {listed({Value((a2_26428 + (u_26433 * 0.7))), Value((0.9 + (h4_26429 * (1.0 - (u_26433 * u_26433)))))})}; invoke(t46364, NM(2), SITE(29337), t46365, uint32_t(1)); }); });
}
} }
(void)({ const Value t46366 = P16_26425; ({ const Value t46367[] = {listed({w_26431, ({ const Value t46368 = w_26431; ({ const Value t46369[] = {Value(function(w2890, "", 1, {Value(a2_26428)}, 2))}; invoke(t46368, NM(16), SITE(29338), t46369, uint32_t(1)); }); })}), ({ const Value t46370 = K4_26424; ({ const Value t46371[] = {({ const Value t46372 = K4_26424; ({ const Value t46373[] = {({ const Value t46374 = K4_26424; ({ const Value t46375[] = {get(L5_26392, NM(104), SITE(29339)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.35 + (0.5 * num(get(L5_26392, NM(576), SITE(29340))))))}; invoke(t46374, NM(556), SITE(29341), t46375, uint32_t(3)); }); }), ({ const Value t46376 = K4_26424; ({ const Value t46377[] = {lamp8_26427, G.WHITE3_1156, Value(0.16)}; invoke(t46376, NM(556), SITE(29342), t46377, uint32_t(3)); }); }), Value((0.86 * num(d_26393)))}; invoke(t46372, NM(556), SITE(29343), t46373, uint32_t(3)); }); }), Value((0.34 + (0.12 * num(d_26393))))}; invoke(t46370, NM(555), SITE(29344), t46371, uint32_t(2)); }); }), Value(Jmax(1.6, (0.3 * num(get(P16_26425, NM(302), SITE(29345))))))}; invoke(t46366, NM(210), SITE(29346), t46367, uint32_t(3)); }); });
if (less(d_26393, Value(0.02), 1)) {
(void)({ const Value t46378 = P16_26425; ({ const Value t46379[] = {Value(a2_26428), Value(1.2), Value(3.4), lamp8_26427, Value(0.3)}; invoke(t46378, NM(572), SITE(29347), t46379, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// function 96993
Value w2964(const Call& c) { (void)c;   const Value K2_26897 = c.fn->held_()[0];  Value X_26925 = c[0]; 
return listed({Value((num(X_26925) - num(get(K2_26897, NM(103), SITE(30010))))), Value((({ double t47453 = f2961(X_26925, K2_26897); (t47453 + f2959(X_26925, K2_26897)); }) - 1.5))});
}
// back 97757
Value w2977(const Call& c) { (void)c;   const double x_27001 = num(c.fn->held_()[0]); const double r4_27002 = num(c.fn->held_()[1]); const Value s2_27003 = c.fn->held_()[2]; const Value P15_26999 = c.fn->held_()[3]; const Value wood5_27004 = c.fn->held_()[4];   
return f2976(0.9, 3.0, x_27001, r4_27002, s2_27003, P15_26999, wood5_27004);
}
// function 99368
Value w3004(const Call& c) { (void)c;   const double W9_27182 = num(c.fn->held_()[0]);  Value __27203 = c[0]; Value e_27204 = c[1]; 
return listed({listed({Value(((W9_27182 * num(e_27204)) / 12.0)), Value(3.3)}), listed({Value(((W9_27182 * num(e_27204)) / 12.0)), Value(4.2)})});
}
// hi 100935
Value f3075(double X_27751, Value dx_27728, Value i0_27725, Value N8_27726, Value Y_27730) { Globals& G = *now_; 
Value u_27752 = ({ const Value t49206[] = {Value(((X_27751 / num(dx_27728)) - num(i0_27725))), Value(0.0), Value((num(N8_27726) - 1.001))}; call(G.clamp4_264, undefined, t49206, uint32_t(3)); }); double j_27753 = double(i32(num(u_27752)) | i32(0.0));
return ({ const Value t49207[] = {element(Y_27730, j_27753), element(Y_27730, (j_27753 + 1.0)), Value((num(u_27752) - j_27753))}; call(G.mix3_265, undefined, t49207, uint32_t(3)); });
}
// function 105454
Value w3241(const Call& c) { (void)c;   const double w_29239 = num(c.fn->held_()[0]); const double h4_29267 = num(c.fn->held_()[1]);  Value __29269 = c[0]; Value e_29270 = c[1]; 
return listed({listed({Value((1.0 + (((w_29239 - 2.0) * num(add(e_29270, Value(1.0)))) / 6.0))), Value(5.0)}), listed({Value((1.0 + (((w_29239 - 2.0) * num(add(e_29270, Value(1.0)))) / 6.0))), Value(h4_29267)})});
}
// function 109477
Value w3269(const Call& c) { (void)c;     Value b_29527 = c[0]; 
return ({ const Value t53026 = get(b_29527, NM(137), SITE(33172)); !truthy(t53026) ? t53026 : Value(less(get(b_29527, NM(85), SITE(33173)), Value(1450.0), 1)); });
}
// over15 109689
Value f3283(Value K2_29732, Value n3_29733, Value z_29734, Value i0_29735, Value N8_29736, Value x02_29737, Value dx_29738, Value SP_29739, Value Y_29740) { Globals& G = *now_; 
if (truthy(({ const Value t53324[] = {K2_29732, TX(646)}; call(G.either_3444, undefined, t53324, uint32_t(2)); }))) {
{
if (equal(z_29734, Value(3600.0))) {
(void)f3261(K2_29732);
}
if (truthy(({ const Value t53328 = ({ const Value t53327 = ({ const Value t53325[] = {K2_29732, TX(2234)}; call(G.either_3444, undefined, t53325, uint32_t(2)); }); truthy(t53327) ? t53327 : ({ const Value t53326[] = {K2_29732, TX(2235)}; call(G.either_3444, undefined, t53326, uint32_t(2)); }); }); !truthy(t53328) ? t53328 : element(G.WALL3_3446, z_29734); }))) {
(void)f3263(K2_29732, n3_29733, z_29734, i0_29735, N8_29736, x02_29737, dx_29738, SP_29739, Y_29740);
}
if (truthy(({ const bool t53332 = (equal(z_29734, Value(95.0)) || equal(z_29734, Value(68.0))); !t53332 ? Value(t53332) : ({ const Value t53331 = get(({ Value t53329 = get(K2_29732, NM(646), SITE(33390)); element(t53329, get(K2_29732, NM(647), SITE(33391))); }), NM(1408), SITE(33392)); truthy(t53331) ? t53331 : get(({ Value t53330 = get(K2_29732, NM(646), SITE(33393)); element(t53330, get(K2_29732, NM(649), SITE(33394))); }), NM(1408), SITE(33395)); }); }))) {
(void)f3121(K2_29732, z_29734, i0_29735, N8_29736, x02_29737, dx_29738, SP_29739, Y_29740, G.SAND2_3418);
}
if (truthy(({ const bool t53334 = equal(z_29734, Value(95.0)); !t53334 ? Value(t53334) : ({ const Value t53333[] = {K2_29732, TX(2234)}; call(G.either_3444, undefined, t53333, uint32_t(2)); }); }))) {
(void)f3268(K2_29732);
}
}
}
if (truthy(({ const bool t53338 = (equal(z_29734, Value(3600.0)) || equal(z_29734, Value(7500.0))); !t53338 ? Value(t53338) : ({ const Value t53337 = ({ const Value t53335[] = {K2_29732, TX(2185)}; call(G.either_3444, undefined, t53335, uint32_t(2)); }); truthy(t53337) ? t53337 : ({ const Value t53336[] = {K2_29732, TX(492)}; call(G.either_3444, undefined, t53336, uint32_t(2)); }); }); }))) {
(void)f3265(K2_29732, n3_29733, z_29734, i0_29735, N8_29736, x02_29737, dx_29738, SP_29739, Y_29740);
}
if (truthy(({ const Value t53339[] = {K2_29732, TX(2237)}; call(G.either_3444, undefined, t53339, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_3447, z_29734))) {
(void)f3276(K2_29732, n3_29733, z_29734, i0_29735, N8_29736, x02_29737, dx_29738, SP_29739, Y_29740);
}
if (truthy(element(G.POOLS_3449, z_29734))) {
(void)f3278(K2_29732, n3_29733, z_29734, i0_29735, N8_29736, dx_29738);
}
if (truthy(element(G.BLADES_3448, z_29734))) {
(void)f3280(K2_29732, n3_29733, z_29734, i0_29735, N8_29736, x02_29737, dx_29738, SP_29739, Y_29740);
}
if (equal(z_29734, Value(68.0))) {
(void)f3271(K2_29732);
}
}
}
if (truthy(({ const Value t53341 = ({ const Value t53340[] = {K2_29732, TX(2238)}; call(G.either_3444, undefined, t53340, uint32_t(2)); }); !truthy(t53341) ? t53341 : element(G.ROWS_2_3450, z_29734); }))) {
(void)f3281(K2_29732, n3_29733, z_29734, i0_29735, N8_29736, x02_29737, dx_29738, SP_29739, Y_29740);
}
return undefined;
}
Value w3283(const Call& c) { (void)c;  return Value(f3283(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r4 117025
Value f3440(double i_31046, Value id_31040) { Globals& G = *now_; 
return ({ const Value t56397[] = {id_31040, Value((7300.0 + i_31046))}; call(G.hash_268, undefined, t56397, uint32_t(2)); });
}
// function 117369
Value w3483(const Call& c) { (void)c;   const Value K2_31140 = c.fn->held_()[0]; const Value Q6_31141 = c.fn->held_()[1]; const Value st6_31142 = c.fn->held_()[2];   
return f3497(K2_31140, Q6_31141, 40.4, get(st6_31142, NM(1738), SITE(35514)));
}
// t 117594
Value f3519(Value q2_31431, Value K2_31415, Value U2_31417) { 
return ({ const Value t57408 = K2_31415; ({ const Value t57409[] = {({ const Value t57410 = U2_31417; ({ const Value t57411[] = {q2_31431}; invoke(t57410, NM(876), SITE(35769), t57411, uint32_t(1)); }); })}; invoke(t57408, NM(555), SITE(35770), t57409, uint32_t(1)); }); });
}
// roof3 119229
Value f3643(Value K2_32383, Value q2_32384, double a2_32385, double b_32386) { Globals& G = *now_; 
const Value t59474 = K2_32383; needObject(t59474); Value c2_32387 = get(t59474, NM(186), SITE(37091)); Value f3_32388 = get(t59474, NM(116), SITE(37092)); Value dz_32389 = get(t59474, NM(587), SITE(37093)); Value PX_32390 = get(t59474, NM(592), SITE(37094)); Value PY_32391 = get(t59474, NM(593), SITE(37095)); double m3_32392 = (num(f3_32388) / num(add(G.Z0_3747, dz_32389)));
{ Box* i_32397 = box(Value(std::floor((a2_32385 / G.P12_3755))));
for (bool t59475 = false;; t59475 = true) { if (t59475) { i_32397 = box(i_32397->v); (i_32397->v = Value((num(i_32397->v) + 1.0)));
 } if (!({ Value t59476 = i_32397->v; less(t59476, Value(std::ceil((b_32386 / G.P12_3755))), 2); })) break;
{
double X2_32398 = ({ Value t59477 = add(i_32397->v, Value(0.5)); (num(t59477) * G.P12_3755); });
if ((((X2_32398 - 6.0) < (num(get(q2_32384, NM(60), SITE(37096))) - 1.0)) || less(Value((X2_32398 + 6.0)), add(get(q2_32384, NM(129), SITE(37097)), Value(1.0)), 1))) {
continue;
}
(void)({ const Value t59478[] = {K2_32383, glue({TX(2376), Value(Jmod((Jmod(num(i_32397->v), 6.0) + 6.0), 6.0))}), Value(12.1), Value(0.0), Value(3.2), ({ const Value t59479[] = {Value(X2_32398), G.Z0_3747}; call(PX_32390, undefined, t59479, uint32_t(2)); }), ({ const Value t59480[] = {Value((num(({ Value t59481 = f3644(Value(X2_32398), K2_32383); add(t59481, Value(G.H4_3749)); })) - 0.04)), G.Z0_3747}; call(PY_32391, undefined, t59480, uint32_t(2)); }), Value(m3_32392), Value(function(w3645, "", 1, {Value(reinterpret_cast<uint64_t>(i_32397), 0)}, 2))}; call(G.lay2_7773, undefined, t59478, uint32_t(9)); });
}
} }
Value X_32394 = ({ Value t59484 = add(get(q2_32384, NM(60), SITE(37098)), Value(52.0)); add(t59484, Value((30.0 * num(({ const Value t59482[] = {({ const Value t59483[] = {q2_32384}; call(G.sum2_3771, undefined, t59483, uint32_t(1)); }), Value(4.0)}; call(G.hash_268, undefined, t59482, uint32_t(2)); }))))); }); Value x_32395 = ({ const Value t59485[] = {X_32394, G.Z0_3747}; call(PX_32390, undefined, t59485, uint32_t(2)); });
if (((less(({ const Value t59486[] = {({ const Value t59487[] = {q2_32384}; call(G.sum2_3771, undefined, t59487, uint32_t(1)); }), Value(5.0)}; call(G.hash_268, undefined, t59486, uint32_t(2)); }), Value(0.7), 0) && less(x_32395, Value((num(get(get(K2_32383, NM(476), SITE(37099)), NM(7), SITE(37100))) - 30.0)), 1)) && less(x_32395, add(get(K2_32383, NM(595), SITE(37101)), Value(30.0)), 0))) {
{
(void)({ Value t59493 = ({ const Value t59488[] = {add(({ Value t59489 = f3644(X_32394, K2_32383); add(t59489, Value(G.H4_3749)); }), Value(1.48)), G.Z0_3747}; call(PY_32391, undefined, t59488, uint32_t(2)); }); f3692(K2_32383, x_32395, t59493, m3_32392, made(SHAPE(589), {({ const Value t59490 = K2_32383; ({ const Value t59491[] = {G.BLACK18_3752, Value(0.6)}; invoke(t59490, NM(555), SITE(37102), t59491, uint32_t(2)); }); }), add(({ const Value t59492[] = {q2_32384}; call(G.sum2_3771, undefined, t59492, uint32_t(1)); }), Value(3.0)), TX(1235), Value(1.0)})); });
double t_32400 = Jmod((num(get(K2_32383, NM(502), SITE(37103))) * 1.7), 5.0);
if ((t_32400 < 1.6)) {
{
double s2_32401 = (0.4 + (0.6 * num(({ const Value t59494[] = {Value(std::floor((num(get(K2_32383, NM(502), SITE(37104))) * 24.0))), Value(3.0)}; call(G.hash_268, undefined, t59494, uint32_t(2)); }))));
(void)({ const Value t59495[] = {K2_32383, add(x_32395, Value((0.5 * m3_32392))), ({ const Value t59496[] = {add(({ Value t59497 = f3644(X_32394, K2_32383); add(t59497, Value(G.H4_3749)); }), Value(1.8)), G.Z0_3747}; call(PY_32391, undefined, t59496, uint32_t(2)); }), Value((1.6 * m3_32392)), listed({Value(190.0), Value(220.0), Value(255.0)}), Value((0.7 * s2_32401))}; call(G.glow3_3175, undefined, t59495, uint32_t(6)); });
}
}
}
}
return undefined;
}
// high4 122479
Value f3773(double v_33380, Value R6_33351, Value land2_33345, Value n3_33332, Value K2_33331, Value i0_33334) { Globals& G = *now_; 
double j_33381 = std::floor(v_33380);
return ({ const Value t61715[] = {f3774(j_33381, R6_33351, land2_33345, n3_33332, K2_33331, i0_33334), f3774((j_33381 + 1.0), R6_33351, land2_33345, n3_33332, K2_33331, i0_33334), Value((v_33380 - j_33381))}; call(G.mix3_265, undefined, t61715, uint32_t(3)); });
}
// either3 123832
Value f3914(Value k_34360, Value A3_34357, Value B14_34358) { 
return ({ const Value t63997 = element(A3_34357, k_34360); truthy(t63997) ? t63997 : element(B14_34358, k_34360); });
}
// function 124025
Value w3928(const Call& c) { (void)c;   const double a2_34435 = num(c.fn->held_()[0]); const double w_34436 = num(c.fn->held_()[1]); const double y12_34444 = num(c.fn->held_()[2]);  Value __34455 = c[0]; Value e_34456 = c[1]; 
return listed({listed({Value((a2_34435 + (w_34436 * (0.1 + (0.1 * num(e_34456)))))), Value((y12_34444 + 0.8))}), listed({Value((a2_34435 + (w_34436 * (0.1 + (0.1 * num(e_34456)))))), Value((y12_34444 + 1.15))})});
}
// function 129764
Value w4140(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36110 = c.fn->held_()[0];  Value e_36140 = c[0]; 
return ({ const Value t68005[] = {sc_36110, get(e_36140, NM(1195), SITE(41830))}; call(G.G__4210, undefined, t68005, uint32_t(2)); });
}
// function 129806
Value w4149(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_36156 = c.fn->held_()[0]; const Value A3_36155 = c.fn->held_()[1]; Box* near15_36152 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_36112 = c.fn->held_()[3];   
(void)({ const Value t68030 = A3_36155; Value t68029 = get(t68030, NM(1494), SITE(41864)); if (t68029.none()) { t68029 = ({ const Value t68031[] = {get(own9_36156, NM(493), SITE(41866))}; call(G.rowOf2_4165, undefined, t68031, uint32_t(1)); }); set(t68030, NM(1494), t68029, SITE(41865)); } t68029; });
double sg_36167 = (truthy(get(near15_36152->v, NM(586), SITE(41867))) ? (-1.0) : 1.0); Value D11_36168 = ({ const Value t68032 = l_36112; ({ const Value t68033[] = {Value(function(w4150, "", 1, {A3_36155}, 2))}; invoke(t68032, NM(16), SITE(41868), t68033, uint32_t(1)); }); }); double m3_36169 = num(({ const Value t68034 = global(NM(14), SITE(41869)); ({ Arr* t68035 = array(1); spread(t68035, ({ const Value t68036 = D11_36168; ({ const Value t68037[] = {get(global(NM(14), SITE(41870)), NM(1799), SITE(41871))}; invoke(t68036, NM(16), SITE(41872), t68037, uint32_t(1)); }); })); const Value t68035r = invoke(t68034, NM(130), SITE(41873), t68035->a, uint32_t(t68035->n)); keep(t68035); t68035r; }); }));
return ({ const Value t68038 = D11_36168; ({ const Value t68039[] = {Value(function(w4151, "", 1, {Value(sg_36167), Value(m3_36169)}, 2))}; invoke(t68038, NM(16), SITE(41874), t68039, uint32_t(1)); }); });
}
// function 130208
Value w4231(const Call& c) { (void)c;   Box* s2_36731 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36748 = c[0]; 
return Value((({ Value t68911 = s2_36731->v; less(t68911, Value((num(get(q2_36748, NM(103), SITE(42516))) - 4.0)), 1); }) && ({ Value t68912 = s2_36731->v; less(t68912, add(get(q2_36748, NM(101), SITE(42517)), Value(4.0)), 0); })));
}
// function 130208
Value w4233(const Call& c) { (void)c;   Box* s2_36731 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36750 = c[0]; 
return Value((({ Value t68914 = s2_36731->v; less(t68914, get(q2_36750, NM(103), SITE(42519)), 1); }) && ({ Value t68915 = s2_36731->v; less(t68915, get(q2_36750, NM(101), SITE(42520)), 0); })));
}
// hang 130406
Value f4266(Value out10_36983, Value all6_36984, Value st6_36985, Value at19_36986, Value tilt2_36987, Value name_36988, double high4_36989, Value r4_36990, double e_36991, double i_36992, Value look7_36993, double half__36994) { if (missing(half__36994)) half__36994 = 1.0; 
Value c2_36995 = ({ const Value t69335 = st6_36985; ({ const Value t69336[] = {name_36988, Value(std::floor((num(({ const Value t69337[] = {Value(e_36991)}; call(r4_36990, undefined, t69337, uint32_t(1)); })) * 4.0))), Value(double(i32(i_36992) & i32(1.0))), look7_36993}; invoke(t69335, NM(574), SITE(42804), t69336, uint32_t(4)); }); });
if (!truthy(c2_36995)) {
return undefined;
}
double S44_36996 = (high4_36989 / num(get(c2_36995, NM(111), SITE(42805)))); double half6_36997 = ((S44_36996 * 0.5) * half__36994); Value A3_36998 = ({ const Value t69338[] = {Value((-half6_36997))}; call(at19_36986, undefined, t69338, uint32_t(1)); }); Value B14_36999 = ({ const Value t69339[] = {Value(half6_36997)}; call(at19_36986, undefined, t69339, uint32_t(1)); }); double y02_37000 = (num(element(({ const Value t69340[] = {Value(0.0)}; call(at19_36986, undefined, t69340, uint32_t(1)); }), 1.0)) - (S44_36996 * 0.03)); double a0_37001 = (y02_37000 - (num(tilt2_36987) * half6_36997)); double b0_37002 = (y02_37000 + (num(tilt2_36987) * half6_36997)); double f3_37003 = (less(({ const Value t69341[] = {Value((e_36991 + 1.0))}; call(r4_36990, undefined, t69341, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value m3_37004 = add(add(get(c2_36995, NM(125), SITE(42806)), Value(2.0)), Value(0.0625)); double u0_37005 = (num(m3_37004) - ((f3_37003 * 0.0615) * half__36994)); Value u1_37006 = add(m3_37004, Value(((f3_37003 * 0.0615) * half__36994))); Value v0_37007 = add(get(c2_36995, NM(296), SITE(42807)), Value(0.124)); Value v1_37008 = add(get(c2_36995, NM(296), SITE(42808)), Value(0.001));
(void)({ const Value t69343 = add(({ const Value t69342 = get(out10_36983, NM(1806), SITE(42809)); truthy(t69342) ? t69342 : Value(0.0); }), Value(1.0)); set(out10_36983, NM(1806), t69343, SITE(42810)); t69343; });
(void)({ const Value t69344 = all6_36984; ({ const Value t69345[] = {listed({get(at19_36986, NM(477), SITE(42811)), listed({element(A3_36998, 0.0), Value(a0_37001), element(A3_36998, 2.0), Value(u0_37005), v0_37007, element(B14_36999, 0.0), Value(b0_37002), element(B14_36999, 2.0), u1_37006, v0_37007, element(B14_36999, 0.0), Value((b0_37002 + S44_36996)), element(B14_36999, 2.0), u1_37006, v1_37008, element(A3_36998, 0.0), Value(a0_37001), element(A3_36998, 2.0), Value(u0_37005), v0_37007, element(B14_36999, 0.0), Value((b0_37002 + S44_36996)), element(B14_36999, 2.0), u1_37006, v1_37008, element(A3_36998, 0.0), Value((a0_37001 + S44_36996)), element(A3_36998, 2.0), Value(u0_37005), v1_37008}), Value(true)})}; invoke(t69344, NM(2), SITE(42812), t69345, uint32_t(1)); }); });
return undefined;
}
// function 130452
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_37057 = c.fn->held_()[0]; const Value out10_37059 = c.fn->held_()[1]; Box* X_37073 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_37063 = c.fn->held_()[3];  Value d_37083 = c[0]; 
return ({ const Value t69472[] = {sc_37057, out10_37059, X_37073->v, d_37083, side8_37063}; call(G.spot4_4252, undefined, t69472, uint32_t(5)); });
}
// ro 131397
Value f4353(Value p_37674) { 
return add(get(p_37674, NM(1788), SITE(43536)), Value(1.15));
}
Value w4353(const Call& c) { (void)c;  return Value(f4353(c[0])); }
// X 132378
double f4431(double y_38320, double lean6_38292, double hip_38289) { 
return ((lean6_38292 * (y_38320 - hip_38289)) / 0.8);
}
// fields 134419
Value w4441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_38409 = c[0]; Value X_38410 = c[1]; Value near15_38411 = c[2]; Value s2_38412 = c[3]; const Value t71520 = c[4]; needObject(t71520); Value t71521 = get(t71520, NM(1169), SITE(44035)); if (t71521.undef()) t71521 = Value(1.0); Value food_38413 = t71521; Value t71522 = get(t71520, NM(1804), SITE(44036)); if (t71522.undef()) t71522 = Value(0.0); Value alps2_38414 = t71522; 
(void)({ const Value t71523 = K2_38409; ({ const Value t71524[] = {add(X_38410, Value(12.0)), Value(1.0)}; invoke(t71523, NM(81), SITE(44037), t71524, uint32_t(2)); }); });
(void)({ const double t71525 = (0.25 + (0.75 * num(near15_38411))); set(K2_38409, NM(280), Value(t71525), SITE(44038)); t71525; });
if (less(near15_38411, Value(0.06), 1)) {
(void)({ const Value t71526 = K2_38409; ({ const Value t71527[] = {X_38410, add(X_38410, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near15_38411)))))}; invoke(t71526, NM(1837), SITE(44039), t71527, uint32_t(4)); }); });
}
(void)({ const double t71528 = 1.0; set(K2_38409, NM(280), Value(t71528), SITE(44040)); t71528; });
Value x_38415 = X_38410;
Value n3_38416 = get(K2_38409, NM(126), SITE(44041));
if ((equal(n3_38416, Value(0.0)) || (equal(n3_38416, Value(1.0)) && less(s2_38412, Value(0.0), 1)))) {
{
(void)({ const Value t71529 = K2_38409; ({ const Value t71530[] = {add(X_38410, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t71529, NM(869), SITE(44042), t71530, uint32_t(4)); }); });
(void)(x_38415 = add(X_38410, Value(26.0)));
}
}
if (truthy(({ const Value t71531 = food_38413; !truthy(t71531) ? t71531 : Value(equal(n3_38416, Value((less(s2_38412, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t71532 = K2_38409; ({ const Value t71533[] = {x_38415, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t71532, NM(1838), SITE(44043), t71533, uint32_t(3)); }); });
(void)(x_38415 = add(x_38415, Value(7.4)));
(void)({ const Value t71534 = K2_38409; ({ const Value t71535[] = {x_38415, Value(5.0), Value(3.2), get(G.C2_4379, NM(24), SITE(44044)), made(SHAPE(679), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t71534, NM(1839), SITE(44045), t71535, uint32_t(5)); }); });
(void)(x_38415 = add(x_38415, Value(4.4)));
(void)({ const Value t71536 = K2_38409; ({ const Value t71537[] = {add(x_38415, Value(1.5)), Value(6.0), get(G.C2_4379, NM(1840), SITE(44046))}; invoke(t71536, NM(1841), SITE(44047), t71537, uint32_t(3)); }); });
(void)({ const Value t71538 = K2_38409; ({ const Value t71539[] = {add(x_38415, Value(4.6)), Value(6.5), get(G.C2_4379, NM(1618), SITE(44048))}; invoke(t71538, NM(1841), SITE(44049), t71539, uint32_t(3)); }); });
(void)(x_38415 = add(x_38415, Value(6.0)));
}
}
while (({ Value t71540 = x_38415; less(t71540, add(X_38410, Value(23.0)), 0); })) {
{
Value q2_38417 = ({ const Value t71541 = K2_38409; invoke(t71541, NM(61), SITE(44050), nullptr, uint32_t(0)); }); double d_38418 = (7.0 + (4.0 * num(({ const Value t71542 = K2_38409; invoke(t71542, NM(61), SITE(44051), nullptr, uint32_t(0)); }))));
if (({ Value t71544 = ({ const Value t71543 = K2_38409; invoke(t71543, NM(61), SITE(44052), nullptr, uint32_t(0)); }); less(t71544, Value((0.15 + (0.85 * num(near15_38411)))), 1); })) {
{
(void)(x_38415 = add(x_38415, Value(7.0)));
continue;
}
}
if (less(q2_38417, Value(0.26), 0)) {
{
(void)({ const Value t71545 = K2_38409; ({ const Value t71546[] = {x_38415, Value(d_38418), ({ const Value t71547 = K2_38409; ({ const Value t71548[] = {G.CARS3_4382}; invoke(t71547, NM(1128), SITE(44053), t71548, uint32_t(1)); }); })}; invoke(t71545, NM(1842), SITE(44054), t71546, uint32_t(3)); }); });
(void)(x_38415 = add(x_38415, Value(6.4)));
}
} else {
if (less(q2_38417, Value(0.44), 0)) {
{
(void)({ const Value t71549 = K2_38409; ({ const Value t71550[] = {x_38415, Value(d_38418), ({ const Value t71551 = K2_38409; ({ const Value t71552[] = {G.CARS3_4382}; invoke(t71551, NM(1128), SITE(44055), t71552, uint32_t(1)); }); }), Value(less(({ const Value t71553 = K2_38409; invoke(t71553, NM(61), SITE(44056), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t71549, NM(1137), SITE(44057), t71550, uint32_t(4)); }); });
(void)(x_38415 = add(x_38415, Value(5.2)));
}
} else {
if (less(q2_38417, Value(0.64), 0)) {
{
Value c2_38419 = ({ const Value t71554 = K2_38409; ({ const Value t71555[] = {G.TENTS_4380}; invoke(t71554, NM(1128), SITE(44058), t71555, uint32_t(1)); }); });
(void)({ const Value t71556 = K2_38409; ({ const Value t71557[] = {x_38415, Value((d_38418 - 1.0)), Value(3.6), c2_38419}; invoke(t71556, NM(1843), SITE(44059), t71557, uint32_t(4)); }); });
(void)({ const Value t71558 = K2_38409; ({ const Value t71559[] = {Value((num(x_38415) - 0.4)), Value((d_38418 - 0.6)), ({ const Value t71560 = K2_38409; ({ const Value t71561[] = {G.CARS3_4382}; invoke(t71560, NM(1128), SITE(44060), t71561, uint32_t(1)); }); })}; invoke(t71558, NM(1137), SITE(44061), t71559, uint32_t(3)); }); });
(void)({ const Value t71562 = K2_38409; ({ const Value t71563[] = {add(x_38415, Value(4.2)), Value((d_38418 - 1.2))}; invoke(t71562, NM(1844), SITE(44062), t71563, uint32_t(2)); }); });
(void)(x_38415 = add(x_38415, Value(6.0)));
}
} else {
if (less(q2_38417, Value(0.78), 0)) {
{
(void)({ const Value t71564 = K2_38409; ({ const Value t71565[] = {x_38415, Value((d_38418 + 1.0))}; invoke(t71564, NM(1845), SITE(44063), t71565, uint32_t(2)); }); });
(void)(x_38415 = add(x_38415, Value(7.6)));
}
} else {
if (truthy(alps2_38414)) {
{
(void)({ const Value t71566 = K2_38409; ({ const Value t71567[] = {x_38415, Value(d_38418)}; invoke(t71566, NM(81), SITE(44064), t71567, uint32_t(2)); }); });
(void)({ const Value t71568 = K2_38409; ({ const Value t71569[] = {x_38415, add(x_38415, Value(2.6)), Value(d_38418), Value((d_38418 + 1.1)), Value(0.68), Value(0.76), get(G.C2_4379, NM(53), SITE(44065))}; invoke(t71568, NM(476), SITE(44066), t71569, uint32_t(7)); }); });
(void)({ const Value t71570 = K2_38409; ({ const Value t71571[] = {add(x_38415, Value(0.4)), Value((d_38418 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44067))}; invoke(t71570, NM(725), SITE(44068), t71571, uint32_t(6)); }); });
(void)({ const Value t71572 = K2_38409; ({ const Value t71573[] = {add(x_38415, Value(2.2)), Value((d_38418 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_4379, NM(53), SITE(44069))}; invoke(t71572, NM(725), SITE(44070), t71573, uint32_t(6)); }); });
(void)({ const Value t71574 = K2_38409; ({ const Value t71575[] = {add(x_38415, Value(0.7)), Value((d_38418 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71574, NM(1778), SITE(44071), t71575, uint32_t(4)); }); });
(void)({ const Value t71576 = K2_38409; ({ const Value t71577[] = {add(x_38415, Value(1.8)), Value((d_38418 + 1.3)), Value(0.45), Value(1.0)}; invoke(t71576, NM(1778), SITE(44072), t71577, uint32_t(4)); }); });
(void)(x_38415 = add(x_38415, Value(4.0)));
}
} else {
{
(void)({ const Value t71578 = K2_38409; ({ const Value t71579[] = {x_38415, Value(d_38418), ({ const Value t71580 = K2_38409; ({ const Value t71581[] = {G.CARS3_4382}; invoke(t71580, NM(1128), SITE(44073), t71581, uint32_t(1)); }); }), Value(3.0)}; invoke(t71578, NM(1846), SITE(44074), t71579, uint32_t(4)); }); });
(void)(x_38415 = add(x_38415, Value(6.2)));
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
// function 134628
Value w4468(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value out10_38460 = c.fn->held_()[1];  Value i_38573 = c[0]; Value X_38574 = c[1]; Value h4_38575 = c[2]; 
if (less(({ const Value t71873[] = {Value(0.0)}; call(h4_38575, undefined, t71873, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38576 = ({ Value t71875 = add(L5_38461, Value(1.0)); add(t71875, Value((8.0 * num(({ const Value t71874[] = {Value(1.0)}; call(h4_38575, undefined, t71874, uint32_t(1)); }))))); }); Value p_38577 = Value(array());
{ double k_38578 = 0.0;
for (; (k_38578 < 5.0); (k_38578 = (k_38578 + 1.0))) {
(void)({ const Value t71877 = p_38577; ({ const Value t71878[] = {listed({add(X_38574, Value(({ double t71880 = k_38578; (t71880 * (0.7 + (1.1 * num(({ const Value t71879[] = {Value(2.0)}; call(h4_38575, undefined, t71879, uint32_t(1)); }))))); }))), add(o_38576, Value(((num(({ const Value t71881[] = {Value(3.0), Value(k_38578)}; call(h4_38575, undefined, t71881, uint32_t(2)); })) - 0.5) * 1.1)))})}; invoke(t71877, NM(2), SITE(44164), t71878, uint32_t(1)); }); });
} }
(void)({ const Value t71882 = out10_38460; ({ const Value t71883[] = {made(SHAPE(681), {p_38577, Value(0.055), listed({Value(0.5), Value(0.5), Value(0.5)}), Value(2.0)})}; invoke(t71882, NM(2), SITE(44165), t71883, uint32_t(1)); }); });
if (less(({ const Value t71884[] = {Value(4.0)}; call(h4_38575, undefined, t71884, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t71885 = out10_38460; ({ const Value t71886[] = {made(SHAPE(681), {listed({element(p_38577, 2.0), listed({add(element(element(p_38577, 2.0), 0.0), Value(0.5)), ({ Value t71888 = element(element(p_38577, 2.0), 1.0); add(t71888, Value((1.2 * (less(({ const Value t71887[] = {Value(5.0)}; call(h4_38575, undefined, t71887, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })}), listed({add(element(element(p_38577, 2.0), 0.0), Value(1.2)), ({ Value t71890 = element(element(p_38577, 2.0), 1.0); add(t71890, Value((1.9 * (less(({ const Value t71889[] = {Value(5.0)}; call(h4_38575, undefined, t71889, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))))); })})}), Value(0.045), listed({Value(0.52), Value(0.52), Value(0.52)}), Value(2.0)})}; invoke(t71885, NM(2), SITE(44166), t71886, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 134725
Value w4482(const Call& c) { (void)c;   const Value L5_38461 = c.fn->held_()[0]; const Value R6_38462 = c.fn->held_()[1]; const Value out10_38460 = c.fn->held_()[2];  Value i_38671 = c[0]; Value X_38672 = c[1]; Value h4_38673 = c[2]; 
if (less(({ const Value t71972[] = {Value(0.0)}; call(h4_38673, undefined, t71972, uint32_t(1)); }), Value(0.6), 0)) {
{
Value o_38674 = ({ Value t71974 = add(L5_38461, Value(1.0)); add(t71974, Value((7.6 * num(({ const Value t71973[] = {Value(1.0)}; call(h4_38673, undefined, t71973, uint32_t(1)); }))))); }); double k_38675 = ((num(({ const Value t71975[] = {Value(2.0)}; call(h4_38673, undefined, t71975, uint32_t(1)); })) - 0.5) * 5.0); double g_38676 = (5.0 + (9.0 * num(({ const Value t71976[] = {Value(3.0)}; call(h4_38673, undefined, t71976, uint32_t(1)); }))));
for (Walk t71977(listed({Value(0.0), Value(1.45)})); t71977.next();) { Value e_38677 = t71977.now();
{
Value l_38678 = Value(array());
{ double j_38679 = 0.0;
for (; (j_38679 < 6.0); (j_38679 = (j_38679 + 1.0))) {
{
double u_38680 = (j_38679 / 5.0);
Value oo_38681 = add(add(o_38674, e_38677), Value(((k_38675 * u_38680) * u_38680)));
(void)({ const Value t71979 = l_38678; ({ const Value t71980[] = {listed({add(X_38672, Value((g_38676 * u_38680))), Value(Jmax(num(L5_38461), Jmin(num(R6_38462), num(oo_38681))))})}; invoke(t71979, NM(2), SITE(44173), t71980, uint32_t(1)); }); });
}
} }
(void)({ const Value t71981 = out10_38460; ({ const Value t71982[] = {made(SHAPE(684), {l_38678, Value(0.15), listed({Value(0.72), Value(0.72), Value(0.73)})})}; invoke(t71981, NM(2), SITE(44174), t71982, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// side8 134870
Value f4503(Value lo_38788, Value hi_38789, Value p_38781) { 
Value out10_38790 = Value(array());
{ double i_38791 = 0.0;
for (; ({ double t72182 = i_38791; less(Value(t72182), lengthOf(p_38781, SITE(44279)), 0); }); (i_38791 = (i_38791 + 1.0))) {
{
Value q2_38792 = element(p_38781, i_38791); Value r4_38793 = element(p_38781, ({ double t72183 = (i_38791 + 1.0); Jmod(t72183, num(lengthOf(p_38781, SITE(44280)))); })); bool a2_38794 = (less(element(q2_38792, 1.0), lo_38788, 3) && less(element(q2_38792, 1.0), hi_38789, 2)); Value cross6_38795 = ({ const Value t72186 = ({ const Value t72184 = listed({lo_38788, hi_38789}); ({ const Value t72185[] = {Value(function(w4504, "", 1, {q2_38792, r4_38793}, 2))}; invoke(t72184, NM(70), SITE(44281), t72185, uint32_t(1)); }); }); ({ const Value t72187[] = {Value(function(w4505, "", 2, {r4_38793, q2_38792}, 2))}; invoke(t72186, NM(78), SITE(44282), t72187, uint32_t(1)); }); });
if (a2_38794) {
(void)({ const Value t72188 = out10_38790; ({ const Value t72189[] = {q2_38792}; invoke(t72188, NM(2), SITE(44283), t72189, uint32_t(1)); }); });
}
for (Walk t72190(cross6_38795); t72190.next();) { Value v_38799 = t72190.now();
(void)({ const Value t72191 = out10_38790; ({ const Value t72192[] = {listed({({ Value t72197 = element(q2_38792, 0.0); add(t72197, Value(({ double t72196 = ({ double t72194 = ({ Value t72193 = element(r4_38793, 0.0); (num(t72193) - num(element(q2_38792, 0.0))); }); (t72194 * (num(v_38799) - num(element(q2_38792, 1.0)))); }); (t72196 / ({ Value t72195 = element(r4_38793, 1.0); (num(t72195) - num(element(q2_38792, 1.0))); })); }))); }), v_38799})}; invoke(t72191, NM(2), SITE(44284), t72192, uint32_t(1)); }); });
}
}
} }
return out10_38790;
}
// low9 135099
Value f4528(Value l_38995, Value last4_38996, Box* j_38992) { 
Value A3_38997 = get(element(l_38995, j_38992->v), NM(186), SITE(44378));
return (truthy(last4_38996) ? ({ const Value t72417 = A3_38997; ({ const Value t72418[] = {Value(function(w4529, "", 2, {}, 2))}; invoke(t72417, NM(16), SITE(44379), t72418, uint32_t(1)); }); }) : A3_38997);
}
// edge7 137875
double f4680(Value x_40013, bool hi_40014, Value t_40005) { Globals& G = *now_; 
double y_40015 = (hi_40014 ? (-1000000000.0) : 1000000000.0);
for (Walk t74299(get(t_40005, NM(124), SITE(45944))); t74299.next();) { Value q2_40016 = t74299.now();
if (less(({ const Value t74300[] = {Value((num(element(q2_40016, 0.0)) - num(x_40013)))}; call(G.abs10_4496, undefined, t74300, uint32_t(1)); }), Value(0.25), 0)) {
(void)(y_40015 = (hi_40014 ? ({ double t74301 = y_40015; Jmax(t74301, num(element(q2_40016, 1.0))); }) : ({ double t74302 = y_40015; Jmin(t74302, num(element(q2_40016, 1.0))); })));
}
}
return y_40015;
}
// loose 138019
Value f4707(Value c2_40126, Value card5_40127, Value f3_40128, Value sheet10_40129, Value hint3_40130) { Globals& G = *now_; if (missing(hint3_40130)) hint3_40130 = Value(object()); 
if (truthy(get(hint3_40130, NM(294), SITE(46131)))) {
return Value(array());
}
double W9_40131 = ({ Value t74490 = get(card5_40127, NM(322), SITE(46132)); (num(t74490) - num(get(card5_40127, NM(321), SITE(46133)))); }); double H7_40132 = ({ Value t74491 = get(card5_40127, NM(369), SITE(46134)); (num(t74491) - num(get(card5_40127, NM(368), SITE(46135)))); }); double k_40133 = Jmin(Jmin((420.0 / W9_40131), (320.0 / H7_40132)), 12.0); double w_40134 = std::ceil((W9_40131 * k_40133)); double h4_40135 = std::ceil((H7_40132 * k_40133)); Value g_40136 = ({ const Value t74492[] = {Value(w_40134), Value(h4_40135)}; call(sheet10_40129, undefined, t74492, uint32_t(2)); });
(void)({ const Value t74493 = g_40136; ({ const Value t74494[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t74493, NM(118), SITE(46136), t74494, uint32_t(6)); }); });
(void)({ const Value t74495 = TX(2615); set(g_40136, NM(517), t74495, SITE(46137)); t74495; });
(void)({ const Value t74496 = g_40136; ({ const Value t74497[] = {get(c2_40126, NM(1618), SITE(46138)), Value(0.0), Value(0.0), Value(w_40134), Value(h4_40135)}; invoke(t74496, NM(47), SITE(46139), t74497, uint32_t(5)); }); });
(void)({ const Value t74498 = TX(2616); set(g_40136, NM(517), t74498, SITE(46140)); t74498; });
(void)({ const double t74500 = Jmax(Jmax(4.5, (0.55 * k_40133)), ((3.0 / num(({ const Value t74499 = get(card5_40127, NM(1624), SITE(46141)); truthy(t74499) ? t74499 : Value(9.0); }))) * k_40133)); set(g_40136, NM(290), Value(t74500), SITE(46142)); t74500; });
(void)({ const Value t74501 = TX(225); set(g_40136, NM(303), t74501, SITE(46143)); t74501; });
(void)({ const Value t74503 = ({ const Value t74502 = TX(15); set(g_40136, NM(289), t74502, SITE(46144)); t74502; }); set(g_40136, NM(27), t74503, SITE(46145)); t74503; });
Value line10_40137 = get(g_40136, NM(290), SITE(46146));
for (Walk t74504(get(f3_40128, NM(117), SITE(46147))); t74504.next();) { Value s2_40149 = t74504.now();
for (Walk t74505(listed({listed({get(s2_40149, NM(124), SITE(46148)), get(s2_40149, NM(15), SITE(46149))}), listed({({ Value t74508; t74508 = ({ const Value t74509 = get(s2_40149, NM(565), SITE(46150)); if (t74509.none()) goto L74507; get(t74509, NM(124), SITE(46151)); }); L74507: t74508; }), ({ Value t74511; t74511 = ({ const Value t74512 = get(s2_40149, NM(565), SITE(46152)); if (t74512.none()) goto L74510; get(t74512, NM(15), SITE(46153)); }); L74510: t74511; })}), listed({({ Value t74514; t74514 = ({ const Value t74515 = get(s2_40149, NM(1266), SITE(46154)); if (t74515.none()) goto L74513; get(t74515, NM(124), SITE(46155)); }); L74513: t74514; }), ({ Value t74517; t74517 = ({ const Value t74518 = get(s2_40149, NM(1266), SITE(46156)); if (t74518.none()) goto L74516; get(t74518, NM(15), SITE(46157)); }); L74516: t74517; })})})); t74505.next();) { const Value t74506 = listOf(t74505.now()); Value p_40150 = element(t74506, 0.0); Value r4_40151 = element(t74506, 1.0);
if (truthy(p_40150)) {
{
(void)({ const Value t74519 = (truthy(r4_40151) ? Value(Jmax(num(line10_40137), ((0.06 * num(get(s2_40149, NM(4), SITE(46158)))) * k_40133))) : line10_40137); set(g_40136, NM(290), t74519, SITE(46159)); t74519; });
(void)({ const Value t74520 = g_40136; invoke(t74520, NM(119), SITE(46160), nullptr, uint32_t(0)); });
(void)({ const Value t74521 = p_40150; ({ const Value t74522[] = {Value(function(w4708, "", 2, {g_40136, card5_40127, Value(k_40133)}, 2))}; invoke(t74521, NM(21), SITE(46161), t74522, uint32_t(1)); }); });
(void)({ const Value t74523 = g_40136; invoke(t74523, NM(277), SITE(46162), nullptr, uint32_t(0)); });
(void)({ const Value t74524 = g_40136; invoke(t74524, NM(204), SITE(46163), nullptr, uint32_t(0)); });
(void)({ const Value t74525 = g_40136; invoke(t74525, NM(291), SITE(46164), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t74526 = TX(524); set(g_40136, NM(517), t74526, SITE(46165)); t74526; });
Value d_40138 = get(({ const Value t74527 = g_40136; ({ const Value t74528[] = {Value(0.0), Value(0.0), Value(w_40134), Value(h4_40135)}; invoke(t74527, NM(242), SITE(46166), t74528, uint32_t(4)); }); }), NM(235), SITE(46167)); double q2_40139 = 4.0; double nx_40140 = std::ceil((w_40134 / q2_40139)); double ny_40141 = std::ceil((h4_40135 / q2_40139)); Value on14_40142 = ({ const Value t74529[] = {Value((nx_40140 * ny_40141))}; construct(global(NM(77), SITE(46168)), t74529, uint32_t(1)); });
{ double y_40155 = 0.0;
for (; (y_40155 < h4_40135); (y_40155 = (y_40155 + 1.0))) {
{ double x_40156 = 0.0;
for (; (x_40156 < w_40134); (x_40156 = (x_40156 + 1.0))) {
if (less(element(d_40138, ((({ double t74532 = (y_40155 * w_40134); (t74532 + x_40156); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t74534 = 1.0; put(on14_40142, Value(({ double t74533 = (double(i32((y_40155 / q2_40139)) | i32(0.0)) * nx_40140); (t74533 + double(i32((x_40156 / q2_40139)) | i32(0.0))); })), Value(t74534)); t74534; });
}
} }
} }
Value tr_40143 = ({ const Value t74535[] = {Value((nx_40140 * ny_40141))}; construct(global(NM(77), SITE(46169)), t74535, uint32_t(1)); }); Value woods4_40144 = ({ const Value t74539 = ({ Value t74537; t74537 = ({ const Value t74538 = get(card5_40127, NM(1883), SITE(46170)); if (t74538.none()) goto L74536; get(t74538, NM(552), SITE(46171)); }); L74536: t74537; }); truthy(t74539) ? t74539 : Value(array()); });
(void)({ const Value t74540 = woods4_40144; ({ const Value t74541[] = {Value(function(w4709, "", 2, {card5_40127, Value(k_40133), Value(q2_40139), Value(ny_40141), Value(nx_40140), on14_40142, tr_40143}, 2))}; invoke(t74540, NM(21), SITE(46172), t74541, uint32_t(1)); }); });
Value id_40145 = ({ const Value t74542[] = {Value((nx_40140 * ny_40141))}; construct(global(NM(1403), SITE(46173)), t74542, uint32_t(1)); }); Value out10_40146 = Value(array()); Value lumps_40147 = Value(array());
double n3_40148 = 0.0;
{ double i_40168 = 0.0;
for (; ({ double t74544 = i_40168; less(Value(t74544), lengthOf(on14_40142, SITE(46174)), 0); }); (i_40168 = (i_40168 + 1.0))) {
{
if (truthy(({ const bool t74545 = !truthy(element(on14_40142, i_40168)); t74545 ? Value(t74545) : element(id_40145, i_40168); }))) {
continue;
}
Value st6_40169 = listed({Value(i_40168)}); Value l_40170 = Value(array());
(void)({ double t74547 = i_40168; ({ const double t74546 = (n3_40148 = (n3_40148 + 1.0)); put(id_40145, Value(t74547), Value(t74546)); t74546; }); });
while (truthy(lengthOf(st6_40169, SITE(46175)))) {
{
Value e_40192 = ({ const Value t74548 = st6_40169; invoke(t74548, NM(79), SITE(46176), nullptr, uint32_t(0)); }); double x_40193 = Jmod(num(e_40192), nx_40140); double y_40194 = double(i32((num(e_40192) / nx_40140)) | i32(0.0));
(void)({ const Value t74549 = l_40170; ({ const Value t74550[] = {e_40192}; invoke(t74549, NM(2), SITE(46177), t74550, uint32_t(1)); }); });
{ double dy_40195 = (-1.0);
for (; (dy_40195 < 2.0); (dy_40195 = (dy_40195 + 1.0))) {
{ double dx_40196 = (-1.0);
for (; (dx_40196 < 2.0); (dx_40196 = (dx_40196 + 1.0))) {
{
double X_40197 = (x_40193 + dx_40196); double Y2_40198 = (y_40194 + dy_40195);
if (((((X_40197 < 0.0) || (Y2_40198 < 0.0)) || (X_40197 >= nx_40140)) || (Y2_40198 >= ny_40141))) {
continue;
}
double o_40199 = ((Y2_40198 * nx_40140) + X_40197);
if (truthy(({ const Value t74555 = ({ const Value t74553 = element(on14_40142, o_40199); !truthy(t74553) ? t74553 : Value(!truthy(element(id_40145, o_40199))); }); !truthy(t74555) ? t74555 : Value(({ Value t74554 = element(tr_40143, o_40199); equal(t74554, element(tr_40143, i_40168)); })); }))) {
{
(void)({ const double t74556 = n3_40148; put(id_40145, Value(o_40199), Value(t74556)); t74556; });
(void)({ const Value t74557 = st6_40169; ({ const Value t74558[] = {Value(o_40199)}; invoke(t74557, NM(2), SITE(46178), t74558, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_40171 = box(Value(nx_40140)); Box* x12_40172 = box(Value(0.0)); Box* y02_40173 = box(Value(ny_40141)); Box* y12_40174 = box(Value(0.0));
for (Walk t74559(l_40170); t74559.next();) { Value e_40200 = t74559.now();
{
double x_40201 = Jmod(num(e_40200), nx_40140); double y_40202 = double(i32((num(e_40200) / nx_40140)) | i32(0.0));
(void)(x02_40171->v = Value(Jmin(num(x02_40171->v), x_40201)));
(void)(x12_40172->v = Value(Jmax(num(x12_40172->v), (x_40201 + 1.0))));
(void)(y02_40173->v = Value(Jmin(num(y02_40173->v), y_40202)));
(void)(y12_40174->v = Value(Jmax(num(y12_40174->v), (y_40202 + 1.0))));
}
}
double low9_40177 = f4713(num(y12_40174->v), card5_40127, q2_40139, k_40133); double top3_40178 = f4713(num(y02_40173->v), card5_40127, q2_40139, k_40133); double wide4_40179 = ({ Value t74560 = f4712(x12_40172->v, card5_40127, q2_40139, k_40133); (num(t74560) - num(f4712(x02_40171->v, card5_40127, q2_40139, k_40133))); });
if (((top3_40178 < 0.45) || ((((top3_40178 - low9_40177) * wide4_40179) < 0.12) && less(lengthOf(l_40170, SITE(46179)), Value(2.0), 0)))) {
continue;
}
Box* b_40180 = box(Value(0.0));
double mid6_40181 = (truthy(element(tr_40143, i_40168)) ? (num(({ Value t74561 = element(element(woods4_40144, (num(element(tr_40143, i_40168)) - 1.0)), 0.0); add(t74561, element(element(woods4_40144, (num(element(tr_40143, i_40168)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t74562 = f4712(x02_40171->v, card5_40127, q2_40139, k_40133); add(t74562, f4712(x12_40172->v, card5_40127, q2_40139, k_40133)); })) / 2.0));
if (less(Value(low9_40177), add((truthy(get(hint3_40130, NM(640), SITE(46181))) ? ({ const Value t74563 = hint3_40130; ({ const Value t74564[] = {Value(mid6_40181)}; invoke(t74563, NM(640), SITE(46180), t74564, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_40180->v = Value((num(({ const Value t74565 = global(NM(14), SITE(46182)); ({ Arr* t74566 = array(2); t74566->push(Value(0.0)); spread(t74566, ({ const Value t74569 = ({ const Value t74567 = get(f3_40128, NM(117), SITE(46183)); ({ const Value t74568[] = {Value(function(w4714, "", 1, {Value(reinterpret_cast<uint64_t>(x02_40171), 0), Value(reinterpret_cast<uint64_t>(x12_40172), 0), card5_40127, Value(q2_40139), Value(k_40133)}, 2))}; invoke(t74567, NM(70), SITE(46184), t74568, uint32_t(1)); }); }); ({ const Value t74570[] = {Value(function(w4715, "", 1, {}, 2))}; invoke(t74569, NM(16), SITE(46185), t74570, uint32_t(1)); }); })); const Value t74566r = invoke(t74565, NM(134), SITE(46186), t74566->a, uint32_t(t74566->n)); keep(t74566); t74566r; }); })) - 0.12)));
}
} else {
{
Value t_40207 = Value((-9.0));
for (Walk t74571(get(f3_40128, NM(117), SITE(46187))); t74571.next();) { Value s2_40208 = t74571.now();
{
Value y_40209 = (truthy(get(s2_40208, NM(565), SITE(46191))) ? get(get(s2_40208, NM(565), SITE(46188)), NM(369), SITE(46189)) : get(s2_40208, NM(369), SITE(46190)));
if (((((mid6_40181 > (num(get(s2_40208, NM(321), SITE(46192))) - 0.5)) && less(Value(mid6_40181), add(get(s2_40208, NM(322), SITE(46193)), Value(0.5)), 0)) && less(y_40209, t_40207, 1)) && less(Value(low9_40177), get(s2_40208, NM(368), SITE(46194)), 1))) {
{
(void)(t_40207 = y_40209);
(void)(b_40180->v = (((equal(get(s2_40208, NM(83), SITE(46197)), TX(2614)) || equal(get(s2_40208, NM(83), SITE(46198)), TX(143))) || ((low9_40177 > (num(y_40209) - 0.7)) && !equal(get(s2_40208, NM(83), SITE(46199)), TX(1081)))) ? ({ Value t74572 = get(s2_40208, NM(129), SITE(46195)); add(t74572, Value((num(get(s2_40208, NM(1074), SITE(46196))) / 2.0))); }) : Value((num(({ const Value t74573[] = {s2_40208, Value(low9_40177)}; call(G.lean2_4511, undefined, t74573, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_40182 = (truthy(get(hint3_40130, NM(640), SITE(46201))) ? ({ const Value t74574 = hint3_40130; ({ const Value t74575[] = {Value(mid6_40181)}; invoke(t74574, NM(640), SITE(46200), t74575, uint32_t(1)); }); }) : Value(0.0)); bool foot8_40183 = less(Value(low9_40177), add(soil_40182, Value(1.4)), 0); bool thick_40184 = (({ Value t74579 = lengthOf(l_40170, SITE(46202)); (num(t74579) / ({ double t74578 = ({ Value t74576 = x12_40172->v; (num(t74576) - num(x02_40171->v)); }); (t74578 * ({ Value t74577 = y12_40174->v; (num(t74577) - num(y02_40173->v)); })); })); }) > 0.42); Value plant5_40185 = ({ const Value t74580 = Value(function(w4716, "", 0, {Value(nx_40140), Value(reinterpret_cast<uint64_t>(y12_40174), 0), Value(reinterpret_cast<uint64_t>(y02_40173), 0), l_40170}, 2)); call(t74580, undefined, nullptr, uint32_t(0)); }); Value twin_40186 = ((((((((!truthy(get(hint3_40130, NM(1884), SITE(46203))) && !thick_40184) && !truthy(plant5_40185)) && (wide4_40179 > (0.42 * (top3_40178 - low9_40177)))) && (low9_40177 < 1.4)) && ((top3_40178 - low9_40177) > 9.0)) && (wide4_40179 > 5.0)) && (wide4_40179 < (6.0 * (top3_40178 - low9_40177)))) ? ({ const Value t74581[] = {Value((0.2 * wide4_40179)), Value(1.6), Value(9.0)}; call(G.clamp4_264, undefined, t74581, uint32_t(3)); }) : Value(0.0)); Value leafy_40187 = ({ const Value t74586 = ({ const Value t74585 = ({ const Value t74584 = ({ const Value t74583 = ({ const bool t74582 = thick_40184; t74582 ? Value(t74582) : plant5_40185; }); truthy(t74583) ? t74583 : element(tr_40143, i_40168); }); !truthy(t74584) ? t74584 : Value(foot8_40183); }); !truthy(t74585) ? t74585 : Value((wide4_40179 < 15.0)); }); !truthy(t74586) ? t74586 : Value(less(Value(top3_40178), add(soil_40182, Value(0.8)), 1)); }); bool turn8_40188 = (((!truthy(twin_40186) && !truthy(leafy_40187)) && ((top3_40178 - low9_40177) > 3.5)) && (wide4_40179 < (0.42 * (top3_40178 - low9_40177)))); Value row9_40189 = construct(global(NM(679), SITE(46204)), nullptr, uint32_t(0)); Value from4_40190 = lengthOf(out10_40146, SITE(46205));
for (Walk t74587(l_40170); t74587.next();) { Value e_40218 = t74587.now();
{
double y_40219 = double(i32((num(e_40218) / nx_40140)) | i32(0.0));
(void)({ const Value t74595 = ({ const Value t74594 = ({ const Value t74588 = row9_40189; ({ const Value t74589[] = {Value(y_40219)}; invoke(t74588, NM(75), SITE(46206), t74589, uint32_t(1)); }); }); truthy(t74594) ? t74594 : ({ const Value t74592 = ({ const Value t74590 = row9_40189; ({ const Value t74591[] = {Value(y_40219), Value(array())}; invoke(t74590, NM(76), SITE(46207), t74591, uint32_t(2)); }); }); ({ const Value t74593[] = {Value(y_40219)}; invoke(t74592, NM(75), SITE(46208), t74593, uint32_t(1)); }); }); }); ({ const Value t74596[] = {Value(Jmod(num(e_40218), nx_40140))}; invoke(t74595, NM(2), SITE(46209), t74596, uint32_t(1)); }); });
}
}
Value open11_40191 = Value(array());
{ double y_40220 = num(y02_40173->v);
for (; ({ double t74598 = y_40220; less(Value(t74598), y12_40174->v, 2); }); (y_40220 = (y_40220 + 1.0))) {
{
Value xs_40221 = ({ const Value t74602 = ({ const Value t74601 = ({ const Value t74599 = row9_40189; ({ const Value t74600[] = {Value(y_40220)}; invoke(t74599, NM(75), SITE(46210), t74600, uint32_t(1)); }); }); truthy(t74601) ? t74601 : Value(array()); }); ({ const Value t74603[] = {Value(function(w4717, "", 2, {}, 2))}; invoke(t74602, NM(78), SITE(46211), t74603, uint32_t(1)); }); }); Value runs5_40222 = Value(array());
for (Walk t74604(xs_40221); t74604.next();) { Value x_40226 = t74604.now();
{
Value r4_40227 = element(runs5_40222, (num(lengthOf(runs5_40222, SITE(46212))) - 1.0));
if (truthy(({ const Value t74605 = r4_40227; !truthy(t74605) ? t74605 : Value(less(x_40226, add(element(r4_40227, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t74606 = add(x_40226, Value(1.0)); put(r4_40227, Value(1.0), t74606); t74606; });
} else {
(void)({ const Value t74607 = runs5_40222; ({ const Value t74608[] = {listed({x_40226, add(x_40226, Value(1.0))})}; invoke(t74607, NM(2), SITE(46213), t74608, uint32_t(1)); }); });
}
}
}
Value next3_40223 = Value(array());
for (Walk t74609(runs5_40222); t74609.next();) { Value r4_40228 = t74609.now();
{
Value i2_40229 = ({ const Value t74610 = open11_40191; ({ const Value t74611[] = {Value(function(w4718, "", 1, {r4_40228}, 2))}; invoke(t74610, NM(711), SITE(46214), t74611, uint32_t(1)); }); });
if (less(i2_40229, Value(0.0), 3)) {
(void)({ const Value t74612 = next3_40223; ({ const Value t74613[] = {element(({ const Value t74614 = open11_40191; ({ const Value t74615[] = {i2_40229, Value(1.0)}; invoke(t74614, NM(526), SITE(46215), t74615, uint32_t(2)); }); }), 0.0)}; invoke(t74612, NM(2), SITE(46216), t74613, uint32_t(1)); }); });
} else {
(void)({ const Value t74616 = next3_40223; ({ const Value t74617[] = {listed({element(r4_40228, 0.0), element(r4_40228, 1.0), Value(y_40220)})}; invoke(t74616, NM(2), SITE(46217), t74617, uint32_t(1)); }); });
}
}
}
for (Walk t74618(open11_40191); t74618.next();) { Value o_40231 = t74618.now();
(void)({ const Value t74619 = out10_40146; ({ const Value t74620[] = {listed({f4712(element(o_40231, 0.0), card5_40127, q2_40139, k_40133), Value(f4713((y_40220 + 0.2), card5_40127, q2_40139, k_40133)), f4712(element(o_40231, 1.0), card5_40127, q2_40139, k_40133), Value(f4713((num(element(o_40231, 2.0)) - 0.2), card5_40127, q2_40139, k_40133)), b_40180->v, (truthy(({ const bool t74621 = turn8_40188; t74621 ? Value(t74621) : leafy_40187; })) ? Value(mid6_40181) : null), Value(foot8_40183), leafy_40187})}; invoke(t74619, NM(2), SITE(46218), t74620, uint32_t(1)); }); });
if (truthy(twin_40186)) { (void)({ const Value t74622 = out10_40146; ({ const Value t74623[] = {listed({f4712(element(o_40231, 0.0), card5_40127, q2_40139, k_40133), Value(f4713((y_40220 + 0.2), card5_40127, q2_40139, k_40133)), f4712(element(o_40231, 1.0), card5_40127, q2_40139, k_40133), Value(f4713((num(element(o_40231, 2.0)) - 0.2), card5_40127, q2_40139, k_40133)), add(b_40180->v, twin_40186), null, Value(true)})}; invoke(t74622, NM(2), SITE(46219), t74623, uint32_t(1)); }); });
 }
}
(void)(open11_40191 = next3_40223);
}
} }
if (truthy(({ const Value t74626 = leafy_40187; !truthy(t74626) ? t74626 : ({ const Value t74624 = get(f3_40128, NM(117), SITE(46220)); ({ const Value t74625[] = {Value(function(w4719, "", 1, {Value(reinterpret_cast<uint64_t>(b_40180), 0), Value(mid6_40181), Value(low9_40177)}, 2))}; invoke(t74624, NM(73), SITE(46221), t74625, uint32_t(1)); }); }); }))) {
{
(void)(b_40180->v = Value((num(b_40180->v) - Jmax(0.0, ((0.46 * wide4_40179) - 0.12)))));
{ Value e_40233 = from4_40190;
for (; ({ Value t74628 = e_40233; less(t74628, lengthOf(out10_40146, SITE(46222)), 0); }); (e_40233 = Value((num(e_40233) + 1.0)))) {
(void)({ Value t74630 = element(out10_40146, e_40233); ({ const Value t74629 = b_40180->v; put(t74630, Value(4.0), t74629); t74629; }); });
} }
}
}
(void)({ const Value t74631 = lumps_40147; ({ const Value t74632[] = {made(SHAPE(706), {({ const Value t74633 = out10_40146; ({ const Value t74634[] = {from4_40190}; invoke(t74633, NM(74), SITE(46223), t74634, uint32_t(1)); }); }), b_40180->v, Value(foot8_40183)})}; invoke(t74631, NM(2), SITE(46224), t74632, uint32_t(1)); }); });
}
} }
(void)f4686(f3_40128, lumps_40147, ((((num(line10_40137) / 2.0) / k_40133) + ((1.5 * q2_40139) / k_40133)) + 0.1), ((2.2 * q2_40139) / k_40133));
for (Walk t74635(({ const Value t74637 = get(f3_40128, NM(308), SITE(46225)); truthy(t74637) ? t74637 : Value(array()); })); t74635.next();) { const Value t74636 = listOf(t74635.now()); Value a2_40234 = element(t74636, 0.0); Value b_40235 = element(t74636, 1.0); Value y_40236 = element(t74636, 2.0);
{
Value s2_40237 = null; Value t_40238 = Value(0.0);
for (Walk t74638(get(f3_40128, NM(117), SITE(46226))); t74638.next();) { Value e_40239 = t74638.now();
{
Value v_40240 = ({ const Value t74639[] = {a2_40234, b_40235, Value((num(get(e_40239, NM(321), SITE(46227))) - 1.0)), add(get(e_40239, NM(322), SITE(46228)), Value(1.0))}; call(G.cross4_4505, undefined, t74639, uint32_t(4)); }); Value up6_40241 = (truthy(get(e_40239, NM(565), SITE(46232))) ? get(get(e_40239, NM(565), SITE(46229)), NM(369), SITE(46230)) : get(e_40239, NM(369), SITE(46231)));
if ((((less(v_40240, t_40238, 1) && less(v_40240, Value((0.5 * (num(b_40235) - num(a2_40234)))), 1)) && less(y_40236, get(e_40239, NM(368), SITE(46233)), 1)) && less(y_40236, add(up6_40241, Value(1.0)), 0))) {
{
(void)(t_40238 = v_40240);
(void)(s2_40237 = e_40239);
}
}
}
}
if (truthy(({ const bool t74643 = (!truthy(s2_40237) || (less(y_40236, Value((num(get(s2_40237, NM(369), SITE(46234))) - 0.1)), 0) && !truthy(({ const Value t74640 = get(s2_40237, NM(565), SITE(46235)); !truthy(t74640) ? t74640 : Value(less(y_40236, Value((num(get(get(s2_40237, NM(565), SITE(46236)), NM(368), SITE(46237))) - 0.1)), 1)); })))); t74643 ? Value(t74643) : ({ const Value t74641 = out10_40146; ({ const Value t74642[] = {Value(function(w4720, "", 1, {y_40236, a2_40234, b_40235}, 2))}; invoke(t74641, NM(73), SITE(46238), t74642, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t74644 = out10_40146; ({ const Value t74645[] = {listed({Value((num(a2_40234) - 0.1)), Value((num(y_40236) - 0.22)), add(b_40235, Value(0.1)), add(y_40236, Value(0.22)), Value((num(({ const Value t74646[] = {s2_40237, y_40236}; call(G.lean2_4511, undefined, t74646, uint32_t(2)); })) - 0.14)), null, Value(false), Value(false)})}; invoke(t74644, NM(2), SITE(46239), t74645, uint32_t(1)); }); });
}
}
return out10_40146;
}
// gap2 138622
Value f4779(Value x_40610, Value X_40611, double Y_40612, Value W9_40613, Value pos_40614) { Globals& G = *now_; 
double a2_40616 = f4780(Value(0.0), X_40611, W9_40613); double b_40617 = f4780(Value(G.WIDE10_4545), X_40611, W9_40613); double p_40618 = f4780(pos_40614, X_40611, W9_40613); bool in__40619 = (less(pos_40614, Value((-G.EARLY_4546)), 3) && less(pos_40614, Value(G.WIDE10_4545), 0)); Value c2_40620 = (in__40619 ? TX(2622) : (less(pos_40614, Value(G.WIDE10_4545), 3) ? get(G.C_30, NM(24), SITE(46771)) : get(G.C_30, NM(39), SITE(46772))));
(void)({ const Value t75219 = TX(2634); set(x_40610, NM(27), t75219, SITE(46773)); t75219; });
(void)({ const Value t75220 = x_40610; invoke(t75220, NM(119), SITE(46774), nullptr, uint32_t(0)); });
(void)({ const Value t75221 = x_40610; ({ const Value t75222[] = {Value(((num(X_40611) - num(W9_40613)) - 8.0)), Value((Y_40612 - 25.0)), add(W9_40613, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75221, NM(1626), SITE(46775), t75222, uint32_t(5)); }); });
(void)({ const Value t75223 = x_40610; invoke(t75223, NM(204), SITE(46776), nullptr, uint32_t(0)); });
(void)({ const Value t75224 = TX(2620); set(x_40610, NM(27), t75224, SITE(46777)); t75224; });
(void)({ const Value t75225 = x_40610; ({ const Value t75226[] = {Value((num(X_40611) - num(W9_40613))), Value(Y_40612), W9_40613, Value(3.0)}; invoke(t75225, NM(46), SITE(46778), t75226, uint32_t(4)); }); });
(void)({ const Value t75227 = c2_40620; set(x_40610, NM(27), t75227, SITE(46779)); t75227; });
(void)({ const Value t75228 = x_40610; ({ const Value t75229[] = {Value((num(X_40611) - num(W9_40613))), Value(Y_40612), Value(Jmax(0.0, num(add(Value((p_40618 - num(X_40611))), W9_40613)))), Value(3.0)}; invoke(t75228, NM(46), SITE(46780), t75229, uint32_t(4)); }); });
(void)({ const Value t75230 = (in__40619 ? TX(2622) : TX(2635)); set(x_40610, NM(27), t75230, SITE(46781)); t75230; });
(void)({ const Value t75231 = x_40610; ({ const Value t75232[] = {Value(a2_40616), Value((Y_40612 - 4.0)), Value((b_40617 - a2_40616)), Value(11.0)}; invoke(t75231, NM(46), SITE(46782), t75232, uint32_t(4)); }); });
(void)({ const Value t75233 = x_40610; invoke(t75233, NM(119), SITE(46783), nullptr, uint32_t(0)); });
(void)({ const Value t75234 = x_40610; ({ const Value t75235[] = {Value((p_40618 + 5.0)), Value((Y_40612 + 1.5))}; invoke(t75234, NM(326), SITE(46784), t75235, uint32_t(2)); }); });
(void)({ const Value t75236 = x_40610; ({ const Value t75237[] = {Value((p_40618 - 6.0)), Value((Y_40612 - 5.0))}; invoke(t75236, NM(276), SITE(46785), t75237, uint32_t(2)); }); });
(void)({ const Value t75238 = x_40610; ({ const Value t75239[] = {Value((p_40618 - 6.0)), Value((Y_40612 + 8.0))}; invoke(t75238, NM(276), SITE(46786), t75239, uint32_t(2)); }); });
(void)({ const Value t75240 = x_40610; invoke(t75240, NM(277), SITE(46787), nullptr, uint32_t(0)); });
(void)({ const Value t75241 = TX(200); set(x_40610, NM(27), t75241, SITE(46788)); t75241; });
(void)({ const Value t75242 = x_40610; invoke(t75242, NM(204), SITE(46789), nullptr, uint32_t(0)); });
(void)({ const Value t75243 = TX(2636); set(x_40610, NM(289), t75243, SITE(46790)); t75243; });
(void)({ const double t75244 = 1.0; set(x_40610, NM(290), Value(t75244), SITE(46791)); t75244; });
(void)({ const Value t75245 = x_40610; invoke(t75245, NM(291), SITE(46792), nullptr, uint32_t(0)); });
(void)({ const Value t75247 = ({ const Value t75246[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75246, uint32_t(2)); }); set(x_40610, NM(26), t75247, SITE(46793)); t75247; });
(void)({ const Value t75248 = c2_40620; set(x_40610, NM(27), t75248, SITE(46794)); t75248; });
(void)({ const Value t75249 = x_40610; ({ const Value t75250[] = {(in__40619 ? TX(2637) : (less(pos_40614, Value(0.0), 1) ? glue({({ const Value t75251 = G.U_21; ({ const Value t75252[] = {TX(2638), pos_40614, Value(1.0)}; invoke(t75251, NM(103), SITE(46795), t75252, uint32_t(3)); }); }), TX(2639)}) : glue({({ const Value t75253 = G.U_21; ({ const Value t75254[] = {TX(2638), Value((-num(pos_40614))), Value(1.0)}; invoke(t75253, NM(103), SITE(46796), t75254, uint32_t(3)); }); }), TX(2640)}))), Value((num(X_40611) - num(W9_40613))), Value((Y_40612 - 9.0))}; invoke(t75249, NM(33), SITE(46797), t75250, uint32_t(3)); }); });
return undefined;
}
// dim15 139568
Value f4849(Value c2_41002, double f3_41003) { 
return listed({Value((num(element(c2_41002, 0.0)) * f3_41003)), Value((num(element(c2_41002, 1.0)) * f3_41003)), Value((num(element(c2_41002, 2.0)) * f3_41003))});
}
// lights2 139891
Value f4866(Value A3_41174, Value st6_41175) { Globals& G = *now_; 
Value q2_41176 = get(st6_41175, NM(482), SITE(47451)); Value w_41177 = get(A3_41174, NM(4), SITE(47452)); Value m3_41178 = get(w_41177, NM(482), SITE(47453));
if ((!truthy(q2_41176) || !truthy(m3_41178))) {
return undefined;
}
double X_41179 = (num(({ Value t76427 = get(m3_41178, NM(103), SITE(47454)); add(t76427, Value(G.TREE2_4607)); })) - 0.16); Value amber_41182 = listed({Value(1.0), Value(0.66), Value(0.14)}); Value n3_41183 = ({ const Value t76428 = get(q2_41176, NM(574), SITE(47455)); truthy(t76428) ? t76428 : Value(0.0); }); bool foul_41184 = less(get(q2_41176, NM(1910), SITE(47456)), Value(0.0), 1);
Value mine7_41185 = ({ const Value t76429[] = {get(q2_41176, NM(1911), SITE(47457)), get(q2_41176, NM(1912), SITE(47458)), get(q2_41176, NM(1910), SITE(47459))}; call(G.beams2_4548, undefined, t76429, uint32_t(3)); }); Value theirs2_41186 = ({ const Value t76431 = get(q2_41176, NM(1913), SITE(47460)); !truthy(t76431) ? t76431 : ({ const Value t76430[] = {get(get(q2_41176, NM(1913), SITE(47461)), NM(1911), SITE(47462)), get(q2_41176, NM(1912), SITE(47463))}; call(G.beams2_4548, undefined, t76430, uint32_t(2)); }); }); Value E2_41187 = (truthy(get(q2_41176, NM(1913), SITE(47464))) ? listed({Value((-0.145)), Value(0.145)}) : listed({Value(0.145)})); Value pale2_41188 = listed({Value(1.0), Value(0.92), Value(0.66)});
for (Walk t76432(listed({listed({Value(0.145), mine7_41185}), listed({Value((-0.145)), theirs2_41186})})); t76432.next();) { const Value t76433 = listOf(t76432.now()); Value e_41195 = element(t76433, 0.0); Value l_41196 = element(t76433, 1.0);
if (truthy(l_41196)) {
{
if (truthy(get(l_41196, NM(1893), SITE(47465)))) {
(void)f4868(e_41195, 0.0, pale2_41188, A3_41174, X_41179);
}
if (truthy(get(l_41196, NM(1613), SITE(47466)))) {
(void)f4868(e_41195, 1.0, pale2_41188, A3_41174, X_41179);
}
}
}
}
{ double i_41197 = 1.0;
for (; (i_41197 < 4.0); (i_41197 = (i_41197 + 1.0))) {
if ((truthy(get(q2_41176, NM(1894), SITE(47467))) ? equal(n3_41183, Value(3.0)) : equal(n3_41183, Value(i_41197)))) {
for (Walk t76435(E2_41187); t76435.next();) { Value e_41198 = t76435.now();
(void)f4868(e_41198, (i_41197 + 1.0), amber_41182, A3_41174, X_41179);
}
}
} }
if (less(n3_41183, Value(4.0), 3)) {
{
if (truthy(theirs2_41186)) {
(void)f4868(Value((-0.145)), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41174, X_41179);
}
if (!foul_41184) {
(void)f4868(Value(0.145), 5.0, listed({Value(0.2), Value(1.0), Value(0.5)}), A3_41174, X_41179);
}
}
}
if (truthy(get(mine7_41185, NM(159), SITE(47468)))) {
(void)f4868(Value(0.145), 6.0, listed({Value(1.0), Value(0.16), Value(0.12)}), A3_41174, X_41179);
}
return undefined;
}
Value w4866(const Call& c) { (void)c;  return Value(f4866(c[0], c[1])); }
// tone3 139914
Value f4870(Value q2_41207, Value K2_41201, Value L5_41202) { Globals& G = *now_; 
return ({ const Value t76456 = K2_41201; ({ const Value t76457[] = {({ const Value t76458 = K2_41201; ({ const Value t76459[] = {({ const Value t76460 = L5_41202; ({ const Value t76461[] = {({ const Value t76462[] = {q2_41207}; call(G.hex5_2553, undefined, t76462, uint32_t(1)); })}; invoke(t76460, NM(193), SITE(47485), t76461, uint32_t(1)); }); }), get(L5_41202, NM(104), SITE(47486)), Value((0.3 * num(get(L5_41202, NM(65), SITE(47487)))))}; invoke(t76458, NM(556), SITE(47488), t76459, uint32_t(3)); }); })}; invoke(t76456, NM(555), SITE(47489), t76457, uint32_t(1)); }); });
}
Value w4870(const Call& c) { (void)c; const Value K2_41201 = c.fn->held_()[0]; const Value L5_41202 = c.fn->held_()[1]; return Value(f4870(c[0], K2_41201, L5_41202)); }
// function 139915
Value w4871(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_41204 = c.fn->held_()[0]; const Value A3_41199 = c.fn->held_()[1]; const Value K2_41201 = c.fn->held_()[2]; const Value tone3_41206 = c.fn->held_()[3]; const Value line10_41205 = c.fn->held_()[4]; const Value st6_41200 = c.fn->held_()[5];  Value q2_41208 = c[0]; 
const Value t76465 = listOf(({ const Value t76464 = ({ Value t76463 = G.SIZES_4597; element(t76463, get(q2_41208, NM(152), SITE(47490))); }); truthy(t76464) ? t76464 : listed({Value(1.6), Value(2.1)}); })); Value w_41209 = element(t76465, 0.0); Value h4_41210 = element(t76465, 1.0); Value X_41211 = ({ Value t76466 = get(m3_41204, NM(103), SITE(47491)); add(t76466, get(q2_41208, NM(477), SITE(47492))); }); Value k_41212 = ({ const Value t76467 = get(q2_41208, NM(111), SITE(47493)); truthy(t76467) ? t76467 : Value(1.0); }); Value H7_41213 = ({ Value t76471 = ({ const Value t76468 = get(A3_41199, NM(4), SITE(47494)); ({ const Value t76469[] = {X_41211}; invoke(t76468, NM(42), SITE(47495), t76469, uint32_t(1)); }); }); add(t76471, ({ const Value t76470 = get(q2_41208, NM(8), SITE(47496)); truthy(t76470) ? t76470 : Value(0.0); })); });
return made(SHAPE(725), {glue({get(q2_41208, NM(152), SITE(47497)), get(q2_41208, NM(80), SITE(47498))}), X_41211, get(q2_41208, NM(171), SITE(47499)), Value(((num(w_41209) * num(k_41212)) * 1.15)), Value(((num(h4_41210) * num(k_41212)) * 1.1)), Value(0.2), H7_41213, Value(({ Value t76472 = get(q2_41208, NM(496), SITE(47500)); equal(t76472, ({ 0.0; undefined; })); })), (equal(get(q2_41208, NM(152), SITE(47503)), TX(2245)) ? Value(0.0) : ({ const Value t76473[] = {(equal(get(q2_41208, NM(152), SITE(47502)), TX(1492)) ? TX(1482) : get(q2_41208, NM(152), SITE(47501))), k_41212}; call(G.fullAt_1959, undefined, t76473, uint32_t(2)); })), X_41211, Value((30.0 - num(get(q2_41208, NM(171), SITE(47504))))), Value(function(w4872, "paint", 0, {q2_41208, K2_41201, X_41211, A3_41199, tone3_41206, line10_41205, st6_41200}, 2))});
}
// at19 140010
Value f4884(Value u_41301, Value v_41302, Value p_41292, Value e_41293, Value X_41294, double w_41295, double m3_41291) { Globals& G = *now_; 
return listed({Value(({ double t76724 = ({ Value t76723 = element(p_41292, 0.0); (num(t76723) - num(element(e_41293, 0.0))); }); (t76724 + ((num(element(X_41294, 0.0)) * num(u_41301)) * w_41295)); })), Value((({ double t76726 = ({ Value t76725 = element(p_41292, 1.0); (num(t76725) - num(element(e_41293, 1.0))); }); (t76726 + (num(v_41302) * G.TALL9_4627)); }) - (6.0 / m3_41291))), Value(({ double t76728 = ({ Value t76727 = element(p_41292, 2.0); (num(t76727) - num(element(e_41293, 2.0))); }); (t76728 + ((num(element(X_41294, 2.0)) * num(u_41301)) * w_41295)); })), Value((0.5 + (num(u_41301) * 0.5))), Value((1.0 - num(v_41302)))});
}
// function 144592
Value w5154(const Call& c) { (void)c;     Value q2_42896 = c[0]; 
return element(get(q2_42896, NM(124), SITE(49327)), 2.0);
}
// function 144759
Value w5198(const Call& c) { (void)c;   const Value p_43067 = c.fn->held_()[0]; const double X_43069 = num(c.fn->held_()[1]); const Value w1_43071 = c.fn->held_()[2]; const double kS_42476 = num(c.fn->held_()[3]); const double S44_42468 = num(c.fn->held_()[4]); const double sideY_42477 = num(c.fn->held_()[5]); const double TT_42470 = num(c.fn->held_()[6]);  Value v_43116 = c[0]; 
return (truthy(get(p_43067, NM(145), SITE(49420))) ? ({ Value t79701 = element(v_43116, 2.0); f5110(t79701, ({ Value t79700 = get(p_43067, NM(145), SITE(49418)); add(t79700, Value(({ double t79699 = ((num(element(v_43116, 0.0)) - X_43069) / num(w1_43071)); (t79699 * num(({ const Value t79698 = get(p_43067, NM(550), SITE(49419)); truthy(t79698) ? t79698 : Value(0.0); }))); }))); }), kS_42476, S44_42468, sideY_42477, TT_42470); }) : listed({Value(0.0), Value(0.0)}));
}
// function 144959
Value w5236(const Call& c) { (void)c;   const Value x03_43407 = c.fn->held_()[0];  Value p_43422 = c[0]; 
return listed({add(element(p_43422, 0.0), x03_43407), element(p_43422, 1.0), element(p_43422, 2.0)});
}
// function 144970
Value w5243(const Call& c) { (void)c;   const Value l_43437 = c.fn->held_()[0];  Value q2_43438 = c[0]; Value i_43439 = c[1]; 
return listed({listed({element(l_43437, 0.0), element(l_43437, add(i_43439, Value(1.0))), q2_43438})});
}
// limb3 151689
Value f5357(Value c2_44280, double w_44281, Value x02_44282, Value y02_44283, Value x12_44284, Value y12_44285, Value x2_44286, Value y2_44287, Value tint4_44288, Value fill_44289) { Globals& G = *now_; 
bool thin4_44290 = less(G.Fk_5060, Value(14.0), 0);
(void)({ const Value t81366 = c2_44280; invoke(t81366, NM(119), SITE(50534), nullptr, uint32_t(0)); });
(void)({ const Value t81367 = c2_44280; ({ const Value t81368[] = {x02_44282, y02_44283}; invoke(t81367, NM(326), SITE(50535), t81368, uint32_t(2)); }); });
(void)({ const Value t81369 = c2_44280; ({ const Value t81370[] = {x12_44284, y12_44285}; invoke(t81369, NM(276), SITE(50536), t81370, uint32_t(2)); }); });
(void)({ const Value t81371 = c2_44280; ({ const Value t81372[] = {x2_44286, y2_44287}; invoke(t81371, NM(276), SITE(50537), t81372, uint32_t(2)); }); });
(void)({ const double t81373 = (less(G.Fk_5060, Value(11.0), 0) ? Jmax(1.1, ((w_44281 * num(G.Fk_5060)) + 0.5)) : Jmax((thin4_44290 ? 2.2 : 3.0), ((w_44281 * num(G.Fk_5060)) + 1.7))); set(c2_44280, NM(290), Value(t81373), SITE(50538)); t81373; });
(void)({ const Value t81374 = (less(G.Fk_5060, Value(11.0), 0) ? fill_44289 : tint4_44288); set(c2_44280, NM(289), t81374, SITE(50539)); t81374; });
(void)({ const Value t81375 = c2_44280; invoke(t81375, NM(291), SITE(50540), nullptr, uint32_t(0)); });
if (less(G.Fk_5060, Value(11.0), 0)) {
return undefined;
}
(void)({ const double t81376 = Jmax((thin4_44290 ? 0.7 : 1.0), (w_44281 * num(G.Fk_5060))); set(c2_44280, NM(290), Value(t81376), SITE(50541)); t81376; });
(void)({ const Value t81377 = fill_44289; set(c2_44280, NM(289), t81377, SITE(50542)); t81377; });
(void)({ const Value t81378 = c2_44280; invoke(t81378, NM(291), SITE(50543), nullptr, uint32_t(0)); });
return undefined;
}
// function 157423
Value w5449(const Call& c) { (void)c;     Value a2_44945 = c[0]; Value b_44946 = c[1]; 
return Value(({ double t82729 = std::fabs((({ Value t82727 = get(a2_44945, NM(2010), SITE(51479)); (num(t82727) / num(get(f5444(get(a2_44945, NM(495), SITE(51480))), NM(2010), SITE(51481)))); }) - 1.0)); (t82729 - std::fabs((({ Value t82728 = get(b_44946, NM(2010), SITE(51482)); (num(t82728) / num(get(f5444(get(b_44946, NM(495), SITE(51483))), NM(2010), SITE(51484)))); }) - 1.0))); }));
}
// function 165017
Value w5519(const Call& c) { (void)c;   const double n3_45331 = num(c.fn->held_()[0]); const double lo_45328 = num(c.fn->held_()[1]); const double span7_45330 = num(c.fn->held_()[2]);  Value v_45343 = c[0]; Value i_45344 = c[1]; 
return listed({Value((2.0 + ((num(i_45344) / n3_45331) * 96.0))), Value((25.0 - (((num(v_45343) - lo_45328) / span7_45330) * 20.0)))});
}
// buildable 170714
Value f5617(Value s2_45768, Value c2_45769, Value k_45770, Value need3_45487, Box* stamp3_45490) { Globals& G = *now_; 
Value q2_45771 = element(G.KITS_130, k_45770);
(void)({ const Value t84319[] = {({ const Value t84320 = q2_45771; !truthy(t84320) ? t84320 : element(f5598(s2_45768), k_45770); }), TX(3183)}; call(need3_45487, undefined, t84319, uint32_t(2)); });
(void)({ const Value t84321[] = {({ const Value t84324 = ({ const Value t84323 = c2_45769; !truthy(t84323) ? t84323 : Value(({ Value t84322 = get(c2_45769, NM(495), SITE(53037)); equal(t84322, get(q2_45771, NM(6), SITE(53038))); })); }); !truthy(t84324) ? t84324 : Value(!truthy(get(c2_45769, NM(456), SITE(53039)))); }), TX(3184)}; call(need3_45487, undefined, t84321, uint32_t(2)); });
(void)({ const Value t84325[] = {f5595(s2_45768, c2_45769, stamp3_45490), TX(3085)}; call(need3_45487, undefined, t84325, uint32_t(2)); });
return q2_45771;
}
// rest 170832
Value w5632(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45516 = c.fn->held_()[0]; Box* own9_45491 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45487 = c.fn->held_()[2]; Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45485 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45484 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value did_45541 = c.fn->held_()[6]; const Value hit3_45493 = c.fn->held_()[7]; Box* HANDS3_45479 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_45519 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* note2_45483 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* carName2_45500 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* money2_45510 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* round53_45511 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* the2_45502 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* canHave2_45518 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* known5_45488 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* sponsorOffers2_45520 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* OWNED2_45537 = reinterpret_cast<Box*>(c.fn->held_()[21].b);  Value s2_45819 = c[0]; Value id_45820 = c[1]; 
(void)({ const Value t84499[] = {s2_45819}; call(free4_45516, undefined, t84499, uint32_t(1)); });
Value c2_45821 = ({ const Value t84500[] = {s2_45819, id_45820}; call(own9_45491->v, undefined, t84500, uint32_t(2)); }); Value x_45822 = ({ const Value t84504 = ({ Value t84502; t84502 = ({ const Value t84503 = c2_45821; if (t84503.none()) goto L84501; get(t84503, NM(717), SITE(53185)); }); L84501: t84502; }); !truthy(t84504) ? t84504 : f5596(c2_45821); });
(void)({ const Value t84505[] = {({ const Value t84512 = ({ const Value t84508 = x_45822; !truthy(t84508) ? t84508 : Value(({ Value t84507 = get(c2_45821, NM(143), SITE(53186)); less(t84507, ({ const Value t84506[] = {s2_45819}; call(stamp3_45490->v, undefined, t84506, uint32_t(1)); }), 2); })); }); !truthy(t84512) ? t84512 : Value(!truthy(({ Value t84510; t84510 = ({ const Value t84511 = get(c2_45821, NM(2133), SITE(53187)); if (t84511.none()) goto L84509; get(t84511, NM(12), SITE(53188)); }); L84509: t84510; }))); }), TX(3085)}; call(need3_45487, undefined, t84505, uint32_t(2)); });
Value l_45823 = ({ const Value t84514 = get(({ Value t84513 = G.KITS_130; element(t84513, get(get(c2_45821, NM(717), SITE(53189)), NM(152), SITE(53190))); }), NM(869), SITE(53191)); ({ const Value t84515[] = {Value(function(w5633, "", 1, {c2_45821}, 2))}; invoke(t84514, NM(70), SITE(53192), t84515, uint32_t(1)); }); }); Value p_45824 = f5642(c2_45821, round53_45511, HANDS3_45479);
(void)({ const Value t84516[] = {s2_45819, get(p_45824, NM(743), SITE(53193))}; call(cash3_45485->v, undefined, t84516, uint32_t(2)); });
(void)({ const Value t84517[] = {s2_45819, Value((-num(get(p_45824, NM(743), SITE(53194))))), TX(3205)}; call(pay3_45484->v, undefined, t84517, uint32_t(3)); });
Value t_45825 = TX(2);
for (Walk t84518(l_45823); t84518.next();) { Value x2_45827 = t84518.now();
(void)(t_45825 = ({ Value t84520 = get(x2_45827, NM(80), SITE(53195)); f5547(s2_45819, c2_45821, t84520, ({ const Value t84519[] = {s2_45819, get(get(HANDS3_45479->v, NM(2192), SITE(53196)), NM(2187), SITE(53197))}; call(hit3_45493, undefined, t84519, uint32_t(2)); }), TX(3160), FAULTS2_45480, cap5_45508, the2_45502, canHave2_45518, bodily_45538, known5_45488, stamp3_45490, sponsorOffers2_45520, OWNED2_45537); }));
}
(void)({ const Value t84523 = ({ Value t84522 = ({ const Value t84521[] = {s2_45819}; call(stamp3_45490->v, undefined, t84521, uint32_t(1)); }); add(t84522, get(p_45824, NM(2177), SITE(53198))); }); set(c2_45821, NM(143), t84523, SITE(53199)); t84523; });
(void)({ const Value t84524 = listed({TX(3160), get(c2_45821, NM(143), SITE(53200))}); set(c2_45821, NM(81), t84524, SITE(53201)); t84524; });
(void)({ const Value t84525 = glue({TX(3207), t_45825}); set(c2_45821, NM(2098), t84525, SITE(53202)); t84525; });
(void)({ const Value t84526[] = {s2_45819, TX(3160), get(({ Value t84527 = G.KITS_130; element(t84527, get(get(c2_45821, NM(717), SITE(53203)), NM(152), SITE(53204))); }), NM(6), SITE(53205)), TX(3208), ({ const Value t84530 = ({ const Value t84528 = l_45823; ({ const Value t84529[] = {Value(function(w5634, "", 1, {}, 2))}; invoke(t84528, NM(206), SITE(53206), t84529, uint32_t(1)); }); }); ({ const Value t84531[] = {Value(0.0), Value(8.0)}; invoke(t84530, NM(74), SITE(53207), t84531, uint32_t(2)); }); }), Value(14.0), Value(false)}; call(show4_45519->v, undefined, t84526, uint32_t(7)); });
(void)({ const Value t84532[] = {s2_45819, glue({TX(3209), ({ const Value t84533[] = {get(({ Value t84534 = G.KITS_130; element(t84534, get(get(c2_45821, NM(717), SITE(53208)), NM(152), SITE(53209))); }), NM(6), SITE(53210))}; call(carName2_45500->v, undefined, t84533, uint32_t(1)); }), TX(3210), ({ const Value t84535[] = {get(p_45824, NM(743), SITE(53211))}; call(money2_45510->v, undefined, t84535, uint32_t(1)); }), TX(3038), get(p_45824, NM(2177), SITE(53212)), TX(3211)})}; call(note2_45483->v, undefined, t84532, uint32_t(2)); });
return undefined;
}
// function 172105
Value w5697(const Call& c) { (void)c;     const Value t84947 = listOf(c[0]); Value k_46017 = element(t84947, 0.0); Value label2_46018 = element(t84947, 1.0); Value note2_46019 = element(t84947, 2.0); Value off3_46020 = element(t84947, 3.0); 
return made(SHAPE(883), {k_46017, label2_46018, note2_46019, ({ const Value t84948 = off3_46020; truthy(t84948) ? t84948 : TX(2); })});
}
// level 172229
Value w5704(const Call& c) { (void)c;   Box* n3_45897 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45896 = c.fn->held_()[1];  Value s2_46035 = c[0]; 
return Value((!!truthy(({ Value t84976; t84976 = get(({ const Value t84977 = get(s2_46035, NM(2197), SITE(53649)); if (t84977.none()) goto L84975; get(t84977, NM(116), SITE(53650)); }), NM(702), SITE(53651)); L84975: t84976; })) || (f5687(s2_46035, D11_45896) > 8.0)));
}
// function 172401
Value w5737(const Call& c) { (void)c;   const Value c2_46150 = c.fn->held_()[0];  Value f3_46180 = c[0]; 
return Value(less(element(c2_46150, f3_46180), Value(0.0), 2));
}
// function 173073
Value w5792(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46369 = c.fn->held_()[0];  Value i2_46378 = c[0]; 
return Value((((equal(get(element(G.CARS6_5720, i2_46378), NM(83), SITE(54443)), TX(2743)) && less(get(element(G.CARS6_5720, i2_46378), NM(2246), SITE(54444)), Value(15000.0), 1)) && ({ Value t85886 = get(element(G.CARS6_5720, i2_46378), NM(2163), SITE(54445)); less(t85886, add(({ const Value t85885[] = {s2_46369}; call(G.tier_5879, undefined, t85885, uint32_t(1)); }), Value(2.0)), 2); })) && !truthy(({ const Value t85887 = get(s2_46369, NM(1508), SITE(54446)); ({ const Value t85888[] = {Value(function(w5793, "", 1, {i2_46378}, 2))}; invoke(t85887, NM(73), SITE(54447), t85888, uint32_t(1)); }); }))));
}
// function 174462
Value w5865(const Call& c) { Globals& G = *now_; (void)c;     Value i_46629 = c[0]; 
return ({ const Value t86744 = ({ Value t86742; t86742 = element(({ const Value t86743 = element(G.T5_5725, i_46629); if (t86743.none()) goto L86741; get(t86743, NM(2021), SITE(55219)); }), 2.0); L86741: t86742; }); !t86744.none() ? t86744 : Value(99.0); });
}
// k 174686
double f5896(Value i_46718, Value e_46714, Value s2_46713) { Globals& G = *now_; 
return ({ Value t87129 = ({ Value t87127 = get(element(G.T5_5725, i_46718), NM(2021), SITE(55599)); element(t87127, get(e_46714, NM(1450), SITE(55600))); }); (num(t87129) * num(({ const Value t87128[] = {s2_46713, e_46714, i_46718, get(e_46714, NM(1450), SITE(55601))}; call(G.flatK_5815, undefined, t87128, uint32_t(4)); }))); });
}
// function 175190
Value w5931(const Call& c) { (void)c;     Value l_46884 = c[0]; 
return Value(equal(get(l_46884, NM(1221), SITE(56572)), TX(3355)));
}
// function 175468
Value w5968(const Call& c) { (void)c;   const Value s2_46980 = c.fn->held_()[0]; const Value q2_47002 = c.fn->held_()[1];  Value r4_47006 = c[0]; 
return f5872(s2_46980, get(q2_47002, NM(221), SITE(57121)), r4_47006);
}
// function 176606
Value w6049(const Call& c) { (void)c;     Value p2_47289 = c[0]; 
return ({ const Value t89227 = p2_47289; ({ const Value t89228[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(4144)}; invoke(t89227, NM(61), SITE(57574), t89228, uint32_t(5)); }); });
}
// function 176642
Value w6067(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47230 = c.fn->held_()[0];  Value p3_47307 = c[0]; 
return ({ const Value t89279[] = {p3_47307, ({ Obj* t89280 = object(3); t89280->put(NM(2403), Value(1.0)); t89280->put(NM(186), TX(4165)); copyInto(t89280, get(s2_47230, NM(2396), SITE(57599))); Value{t89280}; })}; call(G.mug_2441, undefined, t89279, uint32_t(2)); });
}
// function 177177
Value w6097(const Call& c) { (void)c;   const Value P15_47432 = c.fn->held_()[0];  Value p2_47445 = c[0]; 
const Value t89567 = listOf(listed({get(get(get(P15_47432, NM(81), SITE(57811)), NM(2407), SITE(57812)), NM(4), SITE(57813)), get(get(get(P15_47432, NM(81), SITE(57814)), NM(2407), SITE(57815)), NM(140), SITE(57816))})); Value w_47446 = element(t89567, 0.0); Value h4_47447 = element(t89567, 1.0);
(void)({ const Value t89568 = p2_47445; ({ const Value t89569[] = {Value((-0.04)), Value((-0.04)), add(w_47446, Value(0.08)), add(h4_47447, Value(0.08)), TX(1833)}; invoke(t89568, NM(61), SITE(57817), t89569, uint32_t(5)); }); });
return undefined;
}
// function 178016
Value w6176(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47728 = c[0]; 
(void)({ const Value t90212 = p2_47728; ({ const Value t90213[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH8_6061 - 0.74)), ({ const Value t90214 = p2_47728; ({ const Value t90215[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(4355)}), listed({Value(0.35), TX(4356)}), listed({Value(1.0), TX(4357)})}; invoke(t90214, NM(127), SITE(58163), t90215, uint32_t(7)); }); }), Value(0.0)}; invoke(t90212, NM(61), SITE(58164), t90213, uint32_t(6)); }); });
for (Walk t90216(listed({Value(1.5), Value(2.4)})); t90216.next();) { Value y_47729 = t90216.now();
(void)({ const Value t90217 = p2_47728; ({ const Value t90218[] = {Value((-0.075)), y_47729, Value(0.15), Value(0.04), TX(4358)}; invoke(t90217, NM(61), SITE(58165), t90218, uint32_t(5)); }); });
}
(void)({ const Value t90219 = p2_47728; ({ const Value t90220[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(1840)}; invoke(t90219, NM(61), SITE(58166), t90220, uint32_t(5)); }); });
return undefined;
}
// pushed 180830
Value f6386(Value c2_48353, Value d_48354) { Globals& G = *now_; 
const Value t92180 = c2_48353; needObject(t92180); Value P15_48355 = get(t92180, NM(876), SITE(59167)); Value G22_48356 = get(t92180, NM(703), SITE(59168)); double t1_48357 = 6.2; double run9_48358 = (({ Value t92181 = add(get(P15_48355, NM(186), SITE(59169)), Value(2.0)); (num(t92181) - (num(get(P15_48355, NM(12), SITE(59170))) - 0.4)); }) + 1.2); Value w_48360 = ({ const Value t92182[] = {G22_48356}; call(G.screen4_6213, undefined, t92182, uint32_t(1)); }); Value r4_48361 = ({ const Value t92183[] = {TX(3051), Value((num(get(G22_48356, NM(394), SITE(59171))) - 0.28)), made(SHAPE(335), {Value(0.0)})}; construct(G.Way2_6036, t92183, uint32_t(3)); }); Value z_48362 = ({ const Value t92184[] = {TX(3070), Value((num(get(G22_48356, NM(394), SITE(59172))) - 0.62)), Value(object())}; construct(G.Way2_6036, t92184, uint32_t(3)); });
for (Walk t92185(listed({listed({r4_48361, Value(0.0)}), listed({z_48362, Value(0.02)})})); t92185.next();) { const Value t92186 = listOf(t92185.now()); Value m3_48367 = element(t92186, 0.0); Value a2_48368 = element(t92186, 1.0);
(void)({ const Value t92187 = add(Value((t1_48357 + 0.3)), a2_48368); set(m3_48367, NM(174), t92187, SITE(59173)); t92187; });
}
(void)({ const Value t92188 = listed({listed({Value(0.0), Value((num(get(G22_48356, NM(394), SITE(59174))) - 0.28)), TX(1600)})}); set(r4_48361, NM(152), t92188, SITE(59175)); t92188; });
(void)({ const Value t92189 = listed({listed({Value(0.0), Value((num(get(G22_48356, NM(394), SITE(59176))) - 0.62)), TX(1600)})}); set(z_48362, NM(152), t92189, SITE(59177)); t92189; });
(void)({ const Value t92192 = ({ const Value t92190 = r4_48361; ({ const Value t92191[] = {add(element(w_48360, 0.0), Value(0.5)), Value(1.1)}; invoke(t92190, NM(1127), SITE(59178), t92191, uint32_t(2)); }); }); ({ const Value t92193[] = {Value((-1.0))}; invoke(t92192, NM(169), SITE(59179), t92193, uint32_t(1)); }); });
Value t2_48363 = get(r4_48361, NM(174), SITE(59180));
(void)({ const Value t92198 = ({ const Value t92196 = ({ const Value t92194 = r4_48361; ({ const Value t92195[] = {TX(4391), Value(1.4)}; invoke(t92194, NM(1131), SITE(59181), t92195, uint32_t(2)); }); }); ({ const Value t92197[] = {Value((num(get(P15_48355, NM(12), SITE(59182))) - 0.6)), Value(1.5)}; invoke(t92196, NM(1127), SITE(59183), t92197, uint32_t(2)); }); }); ({ const Value t92199[] = {Value(1.0)}; invoke(t92198, NM(101), SITE(59184), t92199, uint32_t(1)); }); });
(void)({ const Value t92204 = ({ const Value t92202 = ({ const Value t92200 = z_48362; ({ const Value t92201[] = {TX(1129), Value(2.4)}; invoke(t92200, NM(1131), SITE(59185), t92201, uint32_t(2)); }); }); ({ const Value t92203[] = {Value((num(get(P15_48355, NM(117), SITE(59186))) - 0.78)), Value(0.7)}; invoke(t92202, NM(1127), SITE(59187), t92203, uint32_t(2)); }); }); ({ const Value t92205[] = {Value((-1.0))}; invoke(t92204, NM(169), SITE(59188), t92205, uint32_t(1)); }); });
Value bang_48364 = get(z_48362, NM(174), SITE(59189));
(void)({ const Value t92210 = ({ const Value t92208 = ({ const Value t92206 = z_48362; ({ const Value t92207[] = {TX(1404), Value(0.7)}; invoke(t92206, NM(1131), SITE(59190), t92207, uint32_t(2)); }); }); ({ const Value t92209[] = {Value((num(get(P15_48355, NM(12), SITE(59191))) - 0.8)), Value(1.7)}; invoke(t92208, NM(1127), SITE(59192), t92209, uint32_t(2)); }); }); ({ const Value t92211[] = {Value(1.0)}; invoke(t92210, NM(101), SITE(59193), t92211, uint32_t(1)); }); });
Value len3_48365 = add(({ const Value t92212[] = {r4_48361, z_48362}; call(G.longest_6037, undefined, t92212, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1043), {len3_48365, listed({TX(4679), TX(4680)}), Value(function(w6388, "view", 1, {Value(t1_48357), P15_48355}, 2)), listed({listed({Value(1.4), TX(3070), TX(4679)}), listed({Value(4.6), TX(3051), TX(4681)}), listed({add(t2_48363, Value(1.5)), TX(3070), TX(4680)})}), listed({listed({Value(0.0), TX(4682), Value((-4.0)), Value(0.4), Value(t1_48357)}), listed({add(t2_48363, Value(0.7)), TX(1139), Value((-2.0))}), listed({bang_48364, TX(4683), Value(0.0), Value(0.1)}), listed({add(bang_48364, Value(0.9)), TX(4684), Value(4.0), Value(0.9)})}), Value(function(w6389, "at", 1, {Value(t1_48357), z_48362, r4_48361, G22_48356, t2_48363, w_48360, d_48354, P15_48355, Value(run9_48358)}, 0))});
}
// fx 181031
Value w6431(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48502 = c.fn->held_()[0]; const double dies_48495 = num(c.fn->held_()[1]); const Value G22_48493 = c.fn->held_()[2]; const Value d_48491 = c.fn->held_()[3]; const double len3_48496 = num(c.fn->held_()[4]);  Value x_48514 = c[0]; Value V5_48515 = c[1]; 
if ((less(t_48502, Value(0.7), 1) && less(t_48502, Value((dies_48495 + 1.5)), 0))) {
(void)({ const Value t92427[] = {x_48514, V5_48515, G22_48493, get(d_48491, NM(495), SITE(59359)), t_48502, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t92428[] = {t_48502, Value(dies_48495), Value((dies_48495 + 1.5))}; call(G.S37_6195, undefined, t92428, uint32_t(3)); })))))}; call(G.hazy_6211, undefined, t92427, uint32_t(8)); });
}
if (less(t_48502, Value(2.6), 1)) {
(void)({ const Value t92429[] = {x_48514, V5_48515, G22_48493, t_48502, Value(({ double t92432 = (0.55 * num(({ const Value t92430[] = {t_48502, Value(2.6), Value(5.0)}; call(G.S37_6195, undefined, t92430, uint32_t(3)); }))); (t92432 * (1.0 - (0.8 * num(({ const Value t92431[] = {t_48502, Value((dies_48495 + 2.0)), Value(len3_48496)}; call(G.S37_6195, undefined, t92431, uint32_t(3)); }))))); }))}; call(G.fumes2_6228, undefined, t92429, uint32_t(5)); });
}
return undefined;
}
// wheels 181514
Value f6546(Value c2_48930) { 
const Value t93195 = c2_48930; needObject(t93195); Value G22_48931 = get(t93195, NM(703), SITE(59898)); Value n3_48932 = get(G22_48931, NM(150), SITE(59899)); Value w_48933 = get(G22_48931, NM(149), SITE(59900)); Value up6_48934 = ({ const Value t93196 = get(c2_48930, NM(145), SITE(59901)); !t93196.none() ? t93196 : Value((equal(get(c2_48930, NM(425), SITE(59902)), TX(3160)) ? 0.5 : 0.2)); }); Value hx7_48935 = get(w_48933, NM(7), SITE(59903)); Value hy2_48936 = add(up6_48934, get(w_48933, NM(61), SITE(59904))); Value r4_48937 = get(w_48933, NM(61), SITE(59905)); Value mx_48938 = ({ Value t93197 = add(hx7_48935, r4_48937); add(t93197, Value((equal(get(c2_48930, NM(425), SITE(59906)), TX(3160)) ? 0.3 : 0.22))); }); Value pose4_48939 = (equal(get(c2_48930, NM(425), SITE(59907)), TX(3160)) ? TX(117) : TX(4802)); double wait_48940 = ((num(hx7_48935) - (num(r4_48937) * 2.0)) - 0.32);
bool one11_48941 = equal(get(G22_48931, NM(83), SITE(59908)), TX(772)); bool marta_48942 = equal(get(c2_48930, NM(425), SITE(59909)), TX(3160)); double from4_48943 = 3.02; Value light5_48944 = (truthy(get(G22_48931, NM(461), SITE(59910))) ? TX(4722) : TX(4710)); Value gun_48945 = made(SHAPE(184), {TX(4802), TX(4381)}); double CLICK_48946 = 4.62;
return made(SHAPE(1003), {TX(3302), listed({add(hx7_48935, Value(0.1)), Value((0.95 + (num(up6_48934) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_48930, NM(425), SITE(59911)), TX(3302)})}), ({ Arr* t93198 = array(5); spread(t93198, (one11_48941 ? listed({listed({Value(0.03), TX(4803)})}) : ({ const Value t93199 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93200[] = {Value(function(w6547, "", 1, {}, 2))}; invoke(t93199, NM(16), SITE(59912), t93200, uint32_t(1)); }); }))); t93198->push(listed({Value(1.3), light5_48944, Value((-2.0))})); t93198->push(listed({Value(1.4), TX(4682), Value((-2.0)), Value(0.4), Value((marta_48942 ? 2.18 : 2.97))})); t93198->push(listed({Value(2.95), TX(4722), Value((-7.0))})); spread(t93198, (marta_48942 ? listed({listed({Value(4.05), TX(2826)}), listed({Value(CLICK_48946), TX(4713)})}) : (one11_48941 ? listed({listed({Value((from4_48943 + 0.02)), TX(4803)})}) : ({ const Value t93201 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t93202[] = {Value(function(w6548, "", 1, {Value(from4_48943)}, 2))}; invoke(t93201, NM(16), SITE(59913), t93202, uint32_t(1)); }); })))); Value{t93198}; }), Value(function(w6549, "at", 1, {hx7_48935, Value(marta_48942), mx_48938, hy2_48936, r4_48937, Value(wait_48940), Value(from4_48943), Value(one11_48941), c2_48930, pose4_48939, gun_48945, Value(CLICK_48946), up6_48934, n3_48932, G22_48931}, 0))});
}
Value w6546(const Call& c) { (void)c;  return Value(f6546(c[0])); }
// function 181538
Value w6553(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48931 = c.fn->held_()[0]; const Value n3_48932 = c.fn->held_()[1]; const Value ox_48953 = c.fn->held_()[2]; const Value hx7_48935 = c.fn->held_()[3]; const Value r4_48937 = c.fn->held_()[4]; const Value c2_48930 = c.fn->held_()[5];  Value p2_48968 = c[0]; 
return ({ const Value t93253[] = {p2_48968, get(G22_48931, NM(495), SITE(59921)), n3_48932, Value(((-(num(ox_48953) - num(hx7_48935))) / num(r4_48937))), get(c2_48930, NM(1223), SITE(59922))}; call(G.wheel4_2413, undefined, t93253, uint32_t(5)); });
}
// function 181576
Value w6565(const Call& c) { (void)c;   const Value w_48987 = c.fn->held_()[0]; const Value G22_48985 = c.fn->held_()[1]; const Value n3_48986 = c.fn->held_()[2]; const Value c2_48984 = c.fn->held_()[3];  Value p2_49006 = c[0]; 
(void)({ const Value t93336 = p2_49006; ({ const Value t93337[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t93336, NM(239), SITE(59964), t93337, uint32_t(3)); }); });
(void)({ const Value t93338 = p2_49006; ({ const Value t93339[] = {Value(0.0), get(w_48987, NM(61), SITE(59965)), Value(function(w6566, "", 1, {G22_48985, n3_48986, c2_48984}, 2))}; invoke(t93338, NM(664), SITE(59966), t93339, uint32_t(3)); }); });
return undefined;
}
// function 181751
Value w6615(const Call& c) { (void)c;   const bool gas_49164 = truthy(c.fn->held_()[0]);  Value p2_49172 = c[0]; 
if (gas_49164) {
{
(void)({ const Value t93608 = p2_49172; ({ const Value t93609[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93610 = p2_49172; ({ const Value t93611[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93610, NM(127), SITE(60103), t93611, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93608, NM(61), SITE(60104), t93609, uint32_t(7)); }); });
(void)({ const Value t93612 = p2_49172; ({ const Value t93613[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4147)}; invoke(t93612, NM(61), SITE(60105), t93613, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93614 = p2_49172; ({ const Value t93615[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1833), Value(1.0), Value(0.015)}; invoke(t93614, NM(61), SITE(60106), t93615, uint32_t(7)); }); });
(void)({ const Value t93616 = p2_49172; ({ const Value t93617[] = {Value(0.03), Value(0.005), Value(0.03), TX(794)}; invoke(t93616, NM(171), SITE(60107), t93617, uint32_t(4)); }); });
(void)({ const Value t93618 = p2_49172; ({ const Value t93619[] = {TX(4821), Value(0.0), TX(4284), Value(0.014)}; invoke(t93618, NM(550), SITE(60108), t93619, uint32_t(4)); }); });
}
}
return undefined;
}
// rust 184127
Value f6665(Value p_49403, Value G22_49404, Value much2_49405) { Globals& G = *now_; 
Value q2_49406 = ({ const Value t93982[] = {({ const Value t93983[] = {get(G22_49404, NM(495), SITE(60332))}; call(G.bodyOf_127, undefined, t93983, uint32_t(1)); })}; call(G.archOf_709, undefined, t93982, uint32_t(1)); }); Value cx_49407 = ({ Value t93988 = get(get(G22_49404, NM(158), SITE(60333)), NM(7), SITE(60334)); add(t93988, ({ const Value t93987 = ({ Value t93985; t93985 = ({ const Value t93986 = q2_49406; if (t93986.none()) goto L93984; get(t93986, NM(557), SITE(60335)); }); L93984: t93985; }); truthy(t93987) ? t93987 : Value(0.0); })); }); Value cy_49408 = ({ Value t93994 = ({ const Value t93989 = get(get(G22_49404, NM(158), SITE(60336)), NM(8), SITE(60337)); !t93989.none() ? t93989 : get(get(G22_49404, NM(158), SITE(60338)), NM(61), SITE(60339)); }); add(t93994, ({ const Value t93993 = ({ Value t93991; t93991 = ({ const Value t93992 = q2_49406; if (t93992.none()) goto L93990; get(t93992, NM(558), SITE(60340)); }); L93990: t93991; }); truthy(t93993) ? t93993 : Value(0.0); })); }); Value R6_49409 = ({ const Value t93998 = ({ Value t93996; t93996 = ({ const Value t93997 = q2_49406; if (t93997.none()) goto L93995; get(t93997, NM(61), SITE(60341)); }); L93995: t93996; }); truthy(t93998) ? t93998 : add(get(get(G22_49404, NM(158), SITE(60342)), NM(61), SITE(60343)), Value(0.05)); }); double n12_49410 = (2.0 + Jround((num(much2_49405) * 3.0))); Value x02_49411 = add(({ Value t93999 = get(get(G22_49404, NM(158), SITE(60344)), NM(7), SITE(60345)); add(t93999, get(get(G22_49404, NM(158), SITE(60346)), NM(61), SITE(60347))); }), Value(0.2)); double x12_49412 = (({ Value t94000 = get(get(G22_49404, NM(149), SITE(60348)), NM(7), SITE(60349)); (num(t94000) - num(get(get(G22_49404, NM(149), SITE(60350)), NM(61), SITE(60351)))); }) - 0.2); Value at19_49413 = (truthy(q2_49406) ? Value(function(w6666, "", 2, {cx_49407, cy_49408}, 2)) : Value(function(w6667, "", 2, {x02_49411, Value(x12_49412), G22_49404, R6_49409}, 2)));
{ Box* n3_49418 = box(Value(0.0));
for (bool t94001 = false;; t94001 = true) { if (t94001) { n3_49418 = box(n3_49418->v); (n3_49418->v = Value((num(n3_49418->v) + 1.0)));
 } if (!less(n3_49418->v, Value(n12_49410), 0)) break;
{
Value mid6_49419 = ({ Value t94002 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94002, n3_49418->v); }); double half6_49420 = (0.09 + ({ double t94003 = (0.11 * num(much2_49405)); (t94003 * (1.0 - (0.13 * num(n3_49418->v)))); })); double deep4_49421 = ({ double t94004 = (0.022 + (0.034 * num(much2_49405))); (t94004 * (1.0 - (0.12 * num(n3_49418->v)))); }); double N8_49422 = 14.0;
(void)({ const Value t94005 = p_49403; ({ const Value t94006[] = {f6668(1.0, N8_49422, n3_49418, at19_49413, mid6_49419, half6_49420, R6_49409, deep4_49421), TX(4846), Value(0.0)}; invoke(t94005, NM(124), SITE(60352), t94006, uint32_t(3)); }); });
(void)({ const Value t94007 = p_49403; ({ const Value t94008[] = {f6668(0.66, N8_49422, n3_49418, at19_49413, mid6_49419, half6_49420, R6_49409, deep4_49421), TX(4847), Value(0.0)}; invoke(t94007, NM(124), SITE(60353), t94008, uint32_t(3)); }); });
(void)({ const Value t94009 = p_49403; ({ const Value t94010[] = {f6668(0.3, N8_49422, n3_49418, at19_49413, mid6_49419, half6_49420, R6_49409, deep4_49421), TX(4848), Value(0.0)}; invoke(t94009, NM(124), SITE(60354), t94010, uint32_t(3)); }); });
{ double m3_49430 = 0.0;
for (; (m3_49430 < 4.0); (m3_49430 = (m3_49430 + 1.0))) {
{
const Value t94014 = listOf(({ const Value t94012[] = {add(mid6_49419, Value((((m3_49430 - 1.5) * half6_49420) * 0.62))), add(R6_49409, Value((deep4_49421 * (1.25 + (0.5 * Jmod(num(({ double t94013 = (m3_49430 * 5.0); add(Value(t94013), n3_49418->v); })), 3.0))))))}; call(at19_49413, undefined, t94012, uint32_t(2)); })); Value x_49431 = element(t94014, 0.0); Value y_49432 = element(t94014, 1.0); double r4_49433 = (0.005 + (0.0035 * Jmod(num(({ double t94015 = m3_49430; add(Value(t94015), n3_49418->v); })), 3.0)));
(void)({ const Value t94016 = p_49403; ({ const Value t94017[] = {x_49431, y_49432, Value(r4_49433), TX(4849), Value(0.0)}; invoke(t94016, NM(171), SITE(60355), t94017, uint32_t(5)); }); });
(void)({ const Value t94018 = p_49403; ({ const Value t94019[] = {Value((num(x_49431) - (r4_49433 * 0.25))), add(y_49432, Value((r4_49433 * 0.3))), Value((r4_49433 * 0.6)), TX(4850), Value(0.0)}; invoke(t94018, NM(171), SITE(60356), t94019, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// dx 184373
Value f6690(Value t_49544, Value G22_49532, Value go4_49540) { Globals& G = *now_; 
return ({ const Value t94258[] = {G22_49532, Value((num(t_49544) - num(go4_49540)))}; call(G.away_6355, undefined, t94258, uint32_t(2)); });
}
// under 31
Value w6945(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_234;
}
// keys 713
Value w7017(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98292 = get(get(global(NM(5), SITE(64676)), NM(6), SITE(64677)), NM(18), SITE(64678)); ({ const Value t98293[] = {TX(5058)}; invoke(t98292, NM(2082), SITE(64679), t98293, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// worry 940
Value w7064(const Call& c) { Globals& G = *now_; (void)c;     Value k_50808 = c[0]; Value v_50809 = c[1]; Value warn_50810 = c[2]; Value alarm_50811 = c[3]; 
return (equal(k_50808, TX(3302)) ? (less(v_50809, Value(15.0), 2) ? get(G.C_30, NM(24), SITE(64947)) : (less(v_50809, Value(35.0), 2) ? get(G.C_30, NM(32), SITE(64948)) : get(G.C_30, NM(211), SITE(64949)))) : (truthy(({ const Value t98654 = alarm_50811; !truthy(t98654) ? t98654 : Value(less(v_50809, alarm_50811, 3)); })) ? get(G.C_30, NM(24), SITE(64950)) : (truthy(({ const Value t98653 = warn_50810; !truthy(t98653) ? t98653 : Value(less(v_50809, warn_50810, 3)); })) ? get(G.C_30, NM(32), SITE(64951)) : get(G.C_30, NM(211), SITE(64952)))));
}
// back 2056
Value w7202(const Call& c) { (void)c; Value self = c.self;  const Value SANS3_51230 = c.fn->held_()[0]; const Value U2_51227 = c.fn->held_()[1]; const Value clk2_51216 = c.fn->held_()[2]; const Value TOP17_51238 = c.fn->held_()[3]; const Value bodyOf3_51228 = c.fn->held_()[4]; const Value figured_51246 = c.fn->held_()[5]; const Value LEAN0_51236 = c.fn->held_()[6];  Value p_51546 = c[0]; Value S44_51547 = c[1]; Value D11_51548 = c[2]; 
Value I2_51549 = get(self, NM(1294), SITE(66261)); Value dim15_51550 = TX(5738);
(void)({ const Value t100355 = p_51546; ({ const Value t100356[] = {row({-156.0, -54.0, -128.0, -84.0, -60.0, -86.0, 0.0, -100.0, 60.0, -86.0, 128.0, -84.0, 156.0, -54.0, 150.0, 12.0, 60.0, 30.0, -60.0, 30.0, -150.0, 12.0}), row({22.0, 26.0, 20.0, 60.0, 20.0, 26.0, 22.0, 16.0, 20.0, 20.0, 16.0}), TX(5543), TX(5739), Value(1.4)}; invoke(t100355, NM(581), SITE(66262), t100356, uint32_t(5)); }); });
for (Walk t100357(listed({listed({Value((-105.0)), Value((-36.0)), Value(45.0)}), listed({Value(105.0), Value((-36.0)), Value(45.0)}), listed({Value(0.0), Value((-34.0)), Value(63.0)})})); t100357.next();) { const Value t100358 = listOf(t100357.now()); Value x_51551 = element(t100358, 0.0); Value y_51552 = element(t100358, 1.0); Value r4_51553 = element(t100358, 2.0);
{
(void)({ const Value t100359 = p_51546; ({ const Value t100360[] = {x_51551, y_51552, r4_51553, ({ const Value t100361 = p_51546; ({ const Value t100362[] = {x_51551, Value((num(y_51552) - num(r4_51553))), x_51551, add(y_51552, r4_51553), TX(5740), TX(5741), TX(5742)}; invoke(t100361, NM(335), SITE(66263), t100362, uint32_t(7)); }); })}; invoke(t100359, NM(349), SITE(66264), t100360, uint32_t(4)); }); });
(void)({ const Value t100363 = p_51546; ({ const Value t100364[] = {x_51551, y_51552, Value((num(r4_51553) - 3.0)), TX(5699)}; invoke(t100363, NM(349), SITE(66265), t100364, uint32_t(4)); }); });
(void)({ const Value t100365 = p_51546; ({ const Value t100366[] = {x_51551, y_51552, Value((num(r4_51553) - 4.0)), TX(5743), TX(5744)}; invoke(t100365, NM(914), SITE(66266), t100366, uint32_t(5)); }); });
}
}
(void)({ const Value t100367 = p_51546; ({ const Value t100368[] = {S44_51547, Value(57.0), made(SHAPE(1295), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_51549, I2_51549, I2_51549}), TX(5745)})}; invoke(t100367, NM(2733), SITE(66267), t100368, uint32_t(3)); }); });
(void)({ const Value t100369 = p_51546; ({ const Value t100370[] = {S44_51547, get(S44_51547, NM(24), SITE(66268)), get(S44_51547, NM(130), SITE(66269)), Value(54.5), Value(5.6), TX(5583)}; invoke(t100369, NM(1112), SITE(66270), t100370, uint32_t(6)); }); });
(void)({ const Value t100371 = p_51546; ({ const Value t100372[] = {S44_51547, Value(39.0), Value(13.0), I2_51549, made(SHAPE(1296), {SANS3_51230, TX(5746)})}; invoke(t100371, NM(2734), SITE(66271), t100372, uint32_t(5)); }); });
(void)({ const Value t100373 = p_51546; ({ const Value t100374[] = {add(add(TX(5534), get(S44_51547, NM(2735), SITE(66272))), TX(2828)), Value(0.0), Value((-52.0)), Value(6.8), dim15_51550, made(SHAPE(1299), {Value(34.0)})}; invoke(t100373, NM(440), SITE(66273), t100374, uint32_t(6)); }); });
(void)({ Value t100375 = f7153(D11_51548, TOP17_51238, bodyOf3_51228); f7164(p_51546, 105.0, (-36.0), 42.0, t100375, made(SHAPE(1318), {I2_51549, Value((-128.0)), Value(128.0)}), figured_51246, LEAN0_51236, U2_51227); });
(void)({ const Value t100376 = p_51546; ({ const Value t100377[] = {get(U2_51227, NM(126), SITE(66274)), Value(105.0), Value((-21.0)), Value(7.0), dim15_51550, made(SHAPE(185), {Value(5.6)})}; invoke(t100376, NM(440), SITE(66275), t100377, uint32_t(6)); }); });
for (Walk t100378(listed({Value((-1.0)), Value(1.0)})); t100378.next();) { Value m3_51554 = t100378.now();
{ double i_51555 = 0.0;
for (; (i_51555 <= 4.0); (i_51555 = (i_51555 + 1.0))) {
{
Value a2_51556 = ({ const Value t100380[] = {Value((less(m3_51554, Value(0.0), 1) ? (40.0 + (i_51555 * 25.0)) : (320.0 - (i_51555 * 25.0))))}; call(clk2_51216, undefined, t100380, uint32_t(1)); }); double c2_51557 = std::cos(num(a2_51556)); double s2_51558 = std::sin(num(a2_51556));
(void)({ const Value t100381 = p_51546; ({ const Value t100382[] = {((less(m3_51554, Value(0.0), 1) ? (i_51555 == 0.0) : (i_51555 == 4.0)) ? TX(5745) : I2_51549), Value((truthy(Jmod(i_51555, 2.0)) ? 1.1 : 2.2)), Value(((-105.0) + (c2_51557 * 39.0))), Value(((-36.0) + (s2_51558 * 39.0))), Value(((-105.0) + (c2_51557 * 32.0))), Value(((-36.0) + (s2_51558 * 32.0)))}; invoke(t100381, NM(49), SITE(66276), t100382, uint32_t(6)); }); });
}
} }
}
(void)({ const Value t100383 = p_51546; ({ const Value t100384[] = {TX(5491), Value((-117.0)), Value((-12.0)), Value(6.4), dim15_51550, made(SHAPE(1309), {Value(5.4), Value(22.0)})}; invoke(t100383, NM(440), SITE(66277), t100384, uint32_t(6)); }); });
(void)({ const Value t100385 = p_51546; ({ const Value t100386[] = {TX(5494), Value((-92.0)), Value((-12.0)), Value(6.4), dim15_51550, made(SHAPE(185), {Value(5.4)})}; invoke(t100385, NM(440), SITE(66278), t100386, uint32_t(6)); }); });
(void)({ const Value t100387 = p_51546; ({ const Value t100388[] = {row({-112.0, 46.0, -98.0, 33.0, 98.0, 33.0, 112.0, 46.0, 120.0, 98.0, -120.0, 98.0}), listed({Value(10.0), Value(12.0), Value(12.0), Value(10.0), Value(4.0), Value(4.0)}), TX(5645), TX(5747), Value(1.2)}; invoke(t100387, NM(581), SITE(66279), t100388, uint32_t(5)); }); });
for (Walk t100389(listed({listed({Value((-70.0)), TX(4146)}), listed({Value(0.0), TX(2)}), listed({Value(70.0), TX(5489)})})); t100389.next();) { const Value t100390 = listOf(t100389.now()); Value x_51559 = element(t100390, 0.0); Value n3_51560 = element(t100390, 1.0);
{
(void)({ const Value t100391 = p_51546; ({ const Value t100392[] = {x_51559, Value(67.0), Value(28.5), TX(5544)}; invoke(t100391, NM(349), SITE(66280), t100392, uint32_t(4)); }); });
(void)({ const Value t100393 = p_51546; ({ const Value t100394[] = {x_51559, Value(67.0), Value(26.5), Value((-60.0)), Value(60.0), made(SHAPE(1319), {Value((truthy(n3_51560) ? 4.0 : 0.0)), TX(2), TX(5638), Value(1.7), listed({TX(5743), TX(5744)}), (truthy(n3_51560) ? I2_51549 : TX(308))})}; invoke(t100393, NM(461), SITE(66281), t100394, uint32_t(6)); }); });
if (truthy(n3_51560)) {
(void)({ const Value t100395 = p_51546; ({ const Value t100396[] = {n3_51560, x_51559, Value(80.0), Value(6.8), dim15_51550, made(SHAPE(185), {Value(5.4)})}; invoke(t100395, NM(440), SITE(66282), t100396, uint32_t(6)); }); });
}
}
}
(void)({ const Value t100397 = p_51546; ({ const Value t100398[] = {Value((-19.0)), Value(58.0), Value(38.0), Value(19.0), Value(2.0), TX(5748), TX(5749), Value(0.8)}; invoke(t100397, NM(476), SITE(66283), t100398, uint32_t(8)); }); });
return undefined;
}
// max 2953
Value w7271(const Call& c) { (void)c;      
return Value(9000.0);
}
// snail 4398
Value w7358(const Call& c) { (void)c;     Value p_52625 = c[0]; Value x_52626 = c[1]; Value y_52627 = c[2]; Value h4_52628 = c[3]; Value c2_52629 = c[4]; Value w_52630 = c[5]; 
double q2_52631 = (num(h4_52628) / 2.0);
(void)({ const Value t102967 = p_52625; ({ const Value t102968[] = {Value((num(x_52626) - (q2_52631 * 0.2))), add(y_52627, Value((q2_52631 * 0.15))), Value((q2_52631 * 0.72)), w_52630, c2_52629}; invoke(t102967, NM(48), SITE(67783), t102968, uint32_t(5)); }); });
(void)({ const Value t102969 = p_52625; ({ const Value t102970[] = {Value((num(x_52626) - (q2_52631 * 0.2))), add(y_52627, Value((q2_52631 * 0.15))), Value((q2_52631 * 0.22)), c2_52629}; invoke(t102969, NM(349), SITE(67784), t102970, uint32_t(4)); }); });
(void)({ const Value t102971 = p_52625; ({ const Value t102972[] = {c2_52629, w_52630, Value((num(x_52626) - (q2_52631 * 0.2))), Value((num(y_52627) - (q2_52631 * 0.57))), add(x_52626, Value(q2_52631)), Value((num(y_52627) - (q2_52631 * 0.57))), add(x_52626, Value(q2_52631)), add(y_52627, Value((q2_52631 * 0.05))), add(x_52626, Value((q2_52631 * 0.5))), add(y_52627, Value((q2_52631 * 0.05)))}; invoke(t102971, NM(49), SITE(67785), t102972, uint32_t(10)); }); });
return undefined;
}
// band 5631
Value w7486(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53344 = c[0]; Value f0_53345 = c[1]; Value f1_53346 = c[2]; Value c2_53347 = c[3]; 
Value x_53348 = get(p_53344, NM(7), SITE(68957));
if (less(f1_53346, f0_53345, 2)) {
return undefined;
}
(void)({ const Value t104762 = x_53348; invoke(t104762, NM(119), SITE(68958), nullptr, uint32_t(0)); });
double n3_53349 = Jmax(2.0, std::ceil(((num(f1_53346) - num(f0_53345)) * 34.0)));
{ double i_53350 = 0.0;
for (; (i_53350 <= n3_53349); (i_53350 = (i_53350 + 1.0))) {
{
Value f3_53351 = ({ const Value t104764[] = {f0_53345, f1_53346, Value((i_53350 / n3_53349))}; call(G.mix_138, undefined, t104764, uint32_t(3)); });
(void)({ const Value t104765 = x_53348; ({ const Value t104766[] = {({ const Value t104767 = self; ({ const Value t104768[] = {f3_53351}; invoke(t104767, NM(477), SITE(68959), t104768, uint32_t(1)); }); }), ({ const Value t104769 = self; ({ const Value t104770[] = {f3_53351}; invoke(t104769, NM(13), SITE(68960), t104770, uint32_t(1)); }); })}; invoke(t104765, NM(276), SITE(68961), t104766, uint32_t(2)); }); });
}
} }
{ double i_53352 = n3_53349;
for (; (i_53352 >= 0.0); (i_53352 = (i_53352 - 1.0))) {
{
Value f3_53353 = ({ const Value t104772[] = {f0_53345, f1_53346, Value((i_53352 / n3_53349))}; call(G.mix_138, undefined, t104772, uint32_t(3)); });
(void)({ const Value t104773 = x_53348; ({ const Value t104774[] = {Value((num(({ const Value t104775 = self; ({ const Value t104776[] = {f3_53353}; invoke(t104775, NM(477), SITE(68962), t104776, uint32_t(1)); }); })) - 3.0)), ({ Value t104780 = add(({ const Value t104777 = self; ({ const Value t104778[] = {f3_53353}; invoke(t104777, NM(13), SITE(68963), t104778, uint32_t(1)); }); }), Value(11.0)); add(t104780, Value((9.0 * num(({ const Value t104779[] = {Value((num(f3_53353) * 3.0))}; call(G.clamp2_136, undefined, t104779, uint32_t(1)); }))))); })}; invoke(t104773, NM(276), SITE(68964), t104774, uint32_t(2)); }); });
}
} }
(void)({ const Value t104781 = x_53348; invoke(t104781, NM(277), SITE(68965), nullptr, uint32_t(0)); });
(void)({ const Value t104782 = c2_53347; set(x_53348, NM(27), t104782, SITE(68966)); t104782; });
(void)({ const Value t104783 = x_53348; invoke(t104783, NM(204), SITE(68967), nullptr, uint32_t(0)); });
return undefined;
}
// wing 6022
Value w7515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53515 = c[0]; Value m3_53516 = c[1]; Value f0_53517 = c[2]; Value f1_53518 = c[3]; Value c2_53519 = c[4]; 
if (less(f1_53518, f0_53517, 2)) {
return undefined;
}
Value x_53520 = get(p_53515, NM(7), SITE(69310)); double n3_53521 = Jmax(2.0, std::ceil(((num(f1_53518) - num(f0_53517)) * 22.0)));
(void)({ const Value t105319 = x_53520; invoke(t105319, NM(119), SITE(69311), nullptr, uint32_t(0)); });
{ double i_53522 = 0.0;
for (; (i_53522 <= n3_53521); (i_53522 = (i_53522 + 1.0))) {
{
const Value t105324 = listOf(({ const Value t105321 = self; ({ const Value t105322[] = {({ const Value t105323[] = {f0_53517, f1_53518, Value((i_53522 / n3_53521))}; call(G.mix_138, undefined, t105323, uint32_t(3)); }), m3_53516}; invoke(t105321, NM(81), SITE(69312), t105322, uint32_t(2)); }); })); Value a2_53523 = element(t105324, 0.0); Value b_53524 = element(t105324, 1.0);
(void)({ const Value t105325 = x_53520; ({ const Value t105326[] = {a2_53523, b_53524}; invoke(t105325, NM(276), SITE(69313), t105326, uint32_t(2)); }); });
}
} }
{ double i_53525 = n3_53521;
for (; (i_53525 >= 0.0); (i_53525 = (i_53525 - 1.0))) {
{
Value f3_53526 = ({ const Value t105328[] = {f0_53517, f1_53518, Value((i_53525 / n3_53521))}; call(G.mix_138, undefined, t105328, uint32_t(3)); }); const Value t105331 = listOf(({ const Value t105329 = self; ({ const Value t105330[] = {f3_53526, m3_53516}; invoke(t105329, NM(81), SITE(69314), t105330, uint32_t(2)); }); })); Value a2_53527 = element(t105331, 0.0); Value b_53528 = element(t105331, 1.0);
(void)({ const Value t105332 = x_53520; ({ const Value t105333[] = {add(a2_53527, Value((num(m3_53516) * 5.0))), ({ Value t105334 = add(b_53528, Value(7.0)); add(t105334, Value((num(f3_53526) * 20.0))); })}; invoke(t105332, NM(276), SITE(69315), t105333, uint32_t(2)); }); });
}
} }
(void)({ const Value t105335 = x_53520; invoke(t105335, NM(277), SITE(69316), nullptr, uint32_t(0)); });
(void)({ const Value t105336 = c2_53519; set(x_53520, NM(27), t105336, SITE(69317)); t105336; });
(void)({ const Value t105337 = x_53520; invoke(t105337, NM(204), SITE(69318), nullptr, uint32_t(0)); });
return undefined;
}
// live 6380
Value w7550(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53689 = c[0]; Value S44_53690 = c[1]; Value D11_53691 = c[2]; Value v_53692 = c[3]; 
(void)({ const Value t105840 = p_53689; ({ const Value t105841[] = {get(v_53692, NM(1110), SITE(69642)), Value(78.0), Value(30.5), Value(13.0), TX(6556), ({ Obj* t105842 = object(2); copyInto(t105842, G.SANS_166); t105842->put(NM(1960), Value(37.0)); Value{t105842}; })}; invoke(t105840, NM(2732), SITE(69643), t105841, uint32_t(6)); }); });
(void)({ const Value t105843 = p_53689; ({ const Value t105844[] = {get(v_53692, NM(2740), SITE(69644)), Value(78.0), Value(48.0), Value(7.6), TX(6558), made(SHAPE(1299), {Value(30.0)})}; invoke(t105843, NM(39), SITE(69645), t105844, uint32_t(6)); }); });
(void)({ const Value t105845 = p_53689; ({ const Value t105846[] = {get(v_53692, NM(38), SITE(69646)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t105847 = v_53692; ({ const Value t105848[] = {TX(6556), TX(6560)}; invoke(t105847, NM(190), SITE(69647), t105848, uint32_t(2)); }); }), ({ Obj* t105849 = object(2); copyInto(t105849, G.SANS_166); t105849->put(NM(1960), Value(24.0)); Value{t105849}; })}; invoke(t105845, NM(2732), SITE(69648), t105846, uint32_t(6)); }); });
(void)({ const Value t105850 = p_53689; ({ const Value t105851[] = {Value(78.0), Value(0.0), ({ const Value t105852 = p_53689; ({ const Value t105853[] = {get(self, NM(789), SITE(69649)), Value(({ Value t105854 = get(v_53692, NM(1991), SITE(69650)); (num(t105854) * num(get(G.U_21, NM(152), SITE(69651)))); }))}; invoke(t105852, NM(1502), SITE(69652), t105853, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t105850, NM(1512), SITE(69653), t105851, uint32_t(8)); }); });
(void)({ const Value t105855 = p_53689; ({ const Value t105856[] = {Value(78.0), Value(0.0), Value(11.0), TX(5578)}; invoke(t105855, NM(349), SITE(69654), t105856, uint32_t(4)); }); });
(void)({ const Value t105857 = p_53689; ({ const Value t105858[] = {Value((-78.0)), Value(0.0), ({ const Value t105859 = p_53689; ({ const Value t105860[] = {S44_53690, get(v_53692, NM(0), SITE(69655))}; invoke(t105859, NM(1502), SITE(69656), t105860, uint32_t(2)); }); }), TX(5537), Value(61.0), Value(5.0), TX(5562), Value(10.0)}; invoke(t105857, NM(1512), SITE(69657), t105858, uint32_t(8)); }); });
(void)({ const Value t105861 = p_53689; ({ const Value t105862[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(5578)}; invoke(t105861, NM(349), SITE(69658), t105862, uint32_t(4)); }); });
return undefined;
}
// X 6534
Value w7571(const Call& c) { (void)c;     Value f3_53772 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_53772))));
}
// V 7519
Value w7679(const Call& c) { (void)c;     Value x_54296 = c[0]; Value y_54297 = c[1]; Value r4_54298 = c[2]; Value o_54299 = c[3]; 
return ({ Obj* t107435 = object(5); t107435->put(NM(152), TX(5465)); t107435->put(NM(7), x_54296); t107435->put(NM(8), y_54297); t107435->put(NM(61), r4_54298); copyInto(t107435, o_54299); Value{t107435}; });
}
// tx 7531
Value w7682(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54313 = c[0]; Value x_54314 = c[1]; Value y_54315 = c[2]; Value h4_54316 = c[3]; Value c2_54317 = c[4]; Value t107443 = c[5]; if (t107443.undef()) t107443 = TX(11); Value al_54318 = t107443; Value t107444 = c[6]; if (t107444.undef()) t107444 = Value(600.0); Value w_54319 = t107444; Value t107445 = c[7]; if (t107445.undef()) t107445 = Value(1.0); Value sx_54320 = t107445; 
if (({ double t107446 = (num(h4_54316) * num(get(self, NM(2775), SITE(71077)))); (t107446 < (G.LEAST2_197 * 0.98)); })) {
return Value(0.0);
}
Value q2_54321 = get(self, NM(7), SITE(71078)); double f3_54322 = (1.0 / 32.0);
(void)({ const Value t107447 = q2_54321; invoke(t107447, NM(35), SITE(71079), nullptr, uint32_t(0)); });
(void)({ const Value t107448 = q2_54321; ({ const Value t107449[] = {x_54314, y_54315}; invoke(t107448, NM(187), SITE(71080), t107449, uint32_t(2)); }); });
(void)({ const Value t107450 = q2_54321; ({ const Value t107451[] = {Value((((num(h4_54316) / 0.7) * f3_54322) * num(sx_54320))), Value(((num(h4_54316) / 0.7) * f3_54322))}; invoke(t107450, NM(188), SITE(71081), t107451, uint32_t(2)); }); });
(void)({ const Value t107452 = glue({w_54319, TX(6716)}); set(q2_54321, NM(26), t107452, SITE(71082)); t107452; });
(void)({ const Value t107453 = al_54318; set(q2_54321, NM(31), t107453, SITE(71083)); t107453; });
(void)({ const Value t107454 = TX(2629); set(q2_54321, NM(1896), t107454, SITE(71084)); t107454; });
(void)({ const Value t107455 = c2_54317; set(q2_54321, NM(27), t107455, SITE(71085)); t107455; });
(void)({ const Value t107456 = q2_54321; ({ const Value t107457[] = {s2_54313, Value(0.0), Value((0.35 * 32.0))}; invoke(t107456, NM(33), SITE(71086), t107457, uint32_t(3)); }); });
(void)({ const Value t107458 = q2_54321; invoke(t107458, NM(40), SITE(71087), nullptr, uint32_t(0)); });
return Value(1.0);
}
// under 8030
Value w7738(const Call& c) { Globals& G = *now_; (void)c;     Value i_54524 = c[0]; Value x_54525 = c[1]; Value r4_54526 = c[2]; Value tilt2_54527 = c[3]; 
double y_54528 = INFINITY;
for (Walk t107836(({ const Value t107838[] = {i_54524}; call(G.large_227, undefined, t107838, uint32_t(1)); })); t107836.next();) { const Value t107837 = listOf(t107836.now()); Value a2_54529 = element(t107837, 0.0); Value b_54530 = element(t107837, 1.0); Value q2_54531 = element(t107837, 2.0); Value a0_54532 = element(t107837, 3.0); Value a1_54533 = element(t107837, 4.0);
{ double j_54534 = 0.0;
for (; (j_54534 <= 16.0); (j_54534 = (j_54534 + 1.0))) {
{
Value g_54535 = ({ const Value t107840[] = {({ const Value t107841[] = {a0_54532, a1_54533, Value((j_54534 / 16.0))}; call(G.mix2_189, undefined, t107841, uint32_t(3)); })}; call(G.rad_190, undefined, t107840, uint32_t(1)); }); double X_54536 = (num(add(a2_54529, Value(((std::cos(num(g_54535)) * num(q2_54531)) * 0.8)))) - num(x_54525)); double Y_54537 = ((num(b_54530) - ((std::sin(num(g_54535)) * num(q2_54531)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54536)), r4_54526, 0)) {
(void)(y_54528 = ({ double t107842 = y_54528; Jmin(t107842, (Y_54537 - (num(tilt2_54527) * std::sqrt(((num(r4_54526) * num(r4_54526)) - (X_54536 * X_54536)))))); }));
}
}
} }
}
return Value(y_54528);
}
// chief 8039
Value w7739(const Call& c) { Globals& G = *now_; (void)c;     Value i_54538 = c[0]; Value C7_54539 = c[1]; 
Value dial_54540 = ({ const Value t107846 = ({ Value t107844; t107844 = ({ const Value t107845 = C7_54539; if (t107845.none()) goto L107843; get(t107845, NM(2291), SITE(71436)); }); L107843: t107844; }); truthy(t107846) ? t107846 : listed({Value(0.0), Value((-26.0)), Value(9.0)}); }); Value L5_54541 = ({ const Value t107847[] = {i_54538}; call(G.norm_225, undefined, t107847, uint32_t(1)); }); Value put7_54542 = element(G.ADDED_235, i_54538);
if (truthy(put7_54542)) {
return made(SHAPE(1387), {element(put7_54542, 0.0), element(put7_54542, 1.0), element(put7_54542, 2.0), (truthy(element(put7_54542, 3.0)) ? ({ const Value t107848 = L5_54541; ({ const Value t107849[] = {Value(function(w7740, "", 1, {put7_54542}, 2))}; invoke(t107848, NM(711), SITE(71437), t107849, uint32_t(1)); }); }) : Value((-1.0)))});
}
Value on14_54543 = ({ const Value t107850 = L5_54541; ({ const Value t107851[] = {Value(function(w7741, "", 1, {}, 2))}; invoke(t107850, NM(711), SITE(71438), t107851, uint32_t(1)); }); });
if ((less(on14_54543, Value(0.0), 3) && !equal(get(element(L5_54541, on14_54543), NM(2176), SITE(71439)), TX(5465)))) {
{
Value c3_54548 = element(L5_54541, on14_54543);
return made(SHAPE(1388), {(truthy(get(c3_54548, NM(150), SITE(71444))) ? ({ Value t107852 = get(get(C7_54539, NM(150), SITE(71440)), NM(7), SITE(71441)); add(t107852, get(c3_54548, NM(7), SITE(71442))); }) : get(c3_54548, NM(7), SITE(71443))), (truthy(get(c3_54548, NM(150), SITE(71449))) ? ({ Value t107853 = get(get(C7_54539, NM(150), SITE(71445)), NM(8), SITE(71446)); add(t107853, get(c3_54548, NM(8), SITE(71447))); }) : get(c3_54548, NM(8), SITE(71448))), Value((({ double t107855 = (truthy(get(c3_54548, NM(150), SITE(71451))) ? 99.0 : (num(get(c3_54548, NM(4), SITE(71450))) / 2.0)); Jmin(t107855, ({ Value t107854 = get(c3_54548, NM(140), SITE(71452)); (num(t107854) * (truthy(get(c3_54548, NM(150), SITE(71453))) ? 1.5 : (equal(i_54538, Value(23.0)) ? 1.2 : 0.78))); })); }) / 1.35)), (truthy(get(c3_54548, NM(2778), SITE(71454))) ? Value((-1.0)) : on14_54543), get(c3_54548, NM(150), SITE(71455)), Value(1.0)});
}
}
Box* n3_54544 = box(({ const Value t107856 = L5_54541; ({ const Value t107857[] = {Value(function(w7742, "", 1, {}, 2))}; invoke(t107856, NM(711), SITE(71456), t107857, uint32_t(1)); }); }));
if (less(n3_54544->v, Value(0.0), 0)) {
{
Box* best2_54550 = box(Value(INFINITY));
(void)({ const Value t107858 = L5_54541; ({ const Value t107859[] = {Value(function(w7743, "", 2, {dial_54540, Value(reinterpret_cast<uint64_t>(best2_54550), 0), Value(reinterpret_cast<uint64_t>(n3_54544), 0)}, 2))}; invoke(t107858, NM(21), SITE(71457), t107859, uint32_t(1)); }); });
}
}
Value c2_54545 = element(L5_54541, n3_54544->v);
return (!truthy(c2_54545) ? made(SHAPE(1387), {element(dial_54540, 0.0), element(dial_54540, 1.0), element(dial_54540, 2.0), Value((-1.0))}) : made(SHAPE(1389), {(truthy(get(c2_54545, NM(2176), SITE(71459))) ? get(c2_54545, NM(7), SITE(71458)) : element(dial_54540, 0.0)), (truthy(get(c2_54545, NM(2176), SITE(71461))) ? get(c2_54545, NM(8), SITE(71460)) : element(dial_54540, 1.0)), (truthy(get(c2_54545, NM(2176), SITE(71464))) ? Value(({ Value t107861 = get(c2_54545, NM(61), SITE(71462)); Jmax(num(t107861), ({ Value t107860 = element(dial_54540, 2.0); Jmin(num(t107860), (num(get(c2_54545, NM(61), SITE(71463))) * 1.1)); })); })) : element(dial_54540, 2.0)), n3_54544->v, get(c2_54545, NM(150), SITE(71465))}));
}
// tints 8267
Value w7765(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t108161 = get(self, NM(207), SITE(71749)); ({ const Value t108162[] = {Value(function(w7766, "", 1, {}, 2))}; invoke(t108161, NM(16), SITE(71750), t108162, uint32_t(1)); }); });
}
// push 8695
Value w7821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_54923 = c[0]; 
(void)({ const Value t108881 = get(self, NM(855), SITE(72442)); ({ const Value t108882[] = {({ Obj* t108883 = object(3); t108883->put(NM(495), Value(({ const Value t108884 = self; const Value t108886 = get(t108884, NM(126), SITE(72443)); const double t108887 = (num(t108886) + 1.0); set(t108884, NM(126), Value(t108887), SITE(72444)); t108887; }))); t108883->put(NM(174), ({ const Value t108888 = global(NM(768), SITE(72445)); invoke(t108888, NM(219), SITE(72446), nullptr, uint32_t(0)); })); copyInto(t108883, o_54923); Value{t108883}; })}; invoke(t108881, NM(2), SITE(72447), t108882, uint32_t(1)); }); });
if (({ Value t108889 = lengthOf(get(self, NM(855), SITE(72448)), SITE(72449)); less(t108889, Value(G.MOST_241), 1); })) {
(void)({ const Value t108890 = get(self, NM(855), SITE(72450)); ({ const Value t108891[] = {Value(0.0), Value(({ Value t108892 = lengthOf(get(self, NM(855), SITE(72451)), SITE(72452)); (num(t108892) - G.MOST_241); }))}; invoke(t108890, NM(526), SITE(72453), t108891, uint32_t(2)); }); });
}
return undefined;
}
// function 8803
Value w7834(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t109071 = listOf(c[0]); Value k_54971 = element(t109071, 0.0); Value v_54972 = element(t109071, 1.0); 
return listed({k_54971, listed({({ const Value t109072[] = {Value(({ Value t109073 = element(v_54972, 0.0); (num(t109073) / Jmax(1.0, num(lengthOf(get(self, NM(484), SITE(72644)), SITE(72645))))); }))}; call(G.r1_244, undefined, t109072, uint32_t(1)); }), Value(Jround(num(element(v_54972, 1.0))))})});
}
// rnd 9724
Value w7907(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109577 = G.dice_340; double(i32(t109577) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109578 = G.dice_340; double(i32(t109578) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109579 = G.dice_340; double(i32(t109579) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// carried 10649
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value o_55790 = c[0]; 
return (truthy(({ const Value t110667[] = {o_55790}; call(G.isLoaded_393, undefined, t110667, uint32_t(1)); })) ? ({ const Value t110666[] = {Value(std::fabs(num(get(o_55790, NM(80), SITE(73781)))))}; call(G.loadOf_391, undefined, t110666, uint32_t(1)); }) : null);
}
// function 10765
Value w8010(const Call& c) { Globals& G = *now_; (void)c;     Value __55880 = c[0]; Value e_55881 = c[1]; 
return listed({Value((105.0 * (num(({ const Value t110821[] = {Value(5.0), e_55881}; call(G.hash_268, undefined, t110821, uint32_t(2)); })) - 0.5))), Value(((235.0 + (100.0 * num(({ const Value t110822[] = {Value(5.0), e_55881, Value(2.0)}; call(G.hash_268, undefined, t110822, uint32_t(3)); })))) - 30.0)), Value((52.0 * (num(({ const Value t110823[] = {Value(5.0), e_55881, Value(7.0)}; call(G.hash_268, undefined, t110823, uint32_t(3)); })) - 0.5)))});
}
// bigear 12131
Value w8140(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56313 = c[0]; Value x_56314 = c[1]; Value y_56315 = c[2]; Value w_56316 = c[3]; Value h4_56317 = c[4]; Value back6_56318 = c[5]; Value t111899 = c[6]; if (t111899.undef()) t111899 = Value(6.0); Value arm3_56319 = t111899; 
(void)({ const Value t111900 = P15_56313; ({ const Value t111901[] = {glue({TX(89), Value((num(x_56314) - 6.0)), TX(1), add(y_56315, Value((num(h4_56317) * 0.42))), TX(69), add(add(x_56314, arm3_56319), Value(3.0)), TX(1), add(y_56315, Value((num(h4_56317) * 0.42)))}), Value(2.6), TX(119), Value(1.0)}; invoke(t111900, NM(128), SITE(74155), t111901, uint32_t(4)); }); });
(void)({ const Value t111902 = P15_56313; ({ const Value t111903[] = {glue({TX(89), Value((num(x_56314) - 6.0)), TX(1), Value((num(y_56315) - (num(h4_56317) * 0.42))), TX(69), add(add(x_56314, arm3_56319), Value(3.0)), TX(1), Value((num(y_56315) - (num(h4_56317) * 0.4)))}), Value(2.2), TX(119), Value(1.0)}; invoke(t111902, NM(128), SITE(74156), t111903, uint32_t(4)); }); });
Value d_56320 = ({ const Value t111904[] = {add(x_56314, arm3_56319), Value((num(y_56315) - (num(h4_56317) / 2.0))), add(add(x_56314, arm3_56319), w_56316), add(y_56315, Value((num(h4_56317) / 2.0))), Value(4.0)}; call(G.bx3_445, undefined, t111904, uint32_t(5)); });
(void)({ const Value t111905 = P15_56313; ({ const Value t111906[] = {d_56320, TX(119)}; invoke(t111905, NM(129), SITE(74157), t111906, uint32_t(2)); }); });
if (truthy(back6_56318)) {
{
(void)({ const Value t111907 = P15_56313; ({ const Value t111908[] = {({ const Value t111909[] = {add(add(x_56314, arm3_56319), Value(2.0)), Value((num(y_56315) - (num(h4_56317) * 0.12))), Value((num(add(add(x_56314, arm3_56319), w_56316)) - 2.0)), Value((num(add(y_56315, Value((num(h4_56317) / 2.0)))) - 2.4)), Value(2.0)}; call(G.bx3_445, undefined, t111909, uint32_t(5)); }), Value((num(y_56315) - (num(h4_56317) * 0.12))), add(y_56315, Value((num(h4_56317) / 2.0))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(126.0), Value(140.0), Value(148.0)})})})}; invoke(t111907, NM(135), SITE(74158), t111908, uint32_t(4)); }); });
(void)({ const Value t111910 = P15_56313; ({ const Value t111911[] = {({ const Value t111912[] = {add(add(x_56314, arm3_56319), Value(2.0)), Value(((num(y_56315) - (num(h4_56317) / 2.0)) + 2.4)), Value((num(add(add(x_56314, arm3_56319), w_56316)) - 2.0)), Value((num(y_56315) - (num(h4_56317) * 0.16))), Value(2.0)}; call(G.bx3_445, undefined, t111912, uint32_t(5)); }), Value((num(y_56315) - (num(h4_56317) / 2.0))), Value((num(y_56315) - (num(h4_56317) * 0.16))), listed({listed({Value(0.0), listed({Value(72.0), Value(80.0), Value(84.0)})}), listed({Value(1.0), listed({Value(110.0), Value(122.0), Value(130.0)})})})}; invoke(t111910, NM(135), SITE(74159), t111911, uint32_t(4)); }); });
}
} else {
(void)({ const Value t111913 = P15_56313; ({ const Value t111914[] = {d_56320, Value((num(y_56315) - (num(h4_56317) / 2.0))), add(y_56315, Value((num(h4_56317) / 2.0))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.7), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111913, NM(135), SITE(74160), t111914, uint32_t(4)); }); });
}
return undefined;
}
// back 13914
Value w8268(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56605 = c[0]; 
Value l_56606 = ({ const Value t113787[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx3_445, undefined, t113787, uint32_t(5)); });
(void)f117(P15_56605, 104.0, 198.0, 312.0, made(SHAPE(1419), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t113788 = P15_56605; ({ const Value t113789[] = {l_56606, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t113788, NM(116), SITE(74680), t113789, uint32_t(2)); }); });
(void)({ const Value t113790 = P15_56605; ({ const Value t113791[] = {l_56606, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.18)})})}; invoke(t113790, NM(127), SITE(74681), t113791, uint32_t(4)); }); });
{ double x_56607 = 8.0;
for (; (x_56607 < 104.0); (void)(x_56607 = (x_56607 + 12.0))) {
(void)({ const Value t113793 = P15_56605; ({ const Value t113794[] = {glue({TX(89), Value(x_56607), TX(7091), Value(x_56607), TX(7092)}), Value(0.8), TX(70), Value(0.22)}; invoke(t113793, NM(128), SITE(74682), t113794, uint32_t(4)); }); });
} }
(void)({ const Value t113795 = P15_56605; ({ const Value t113796[] = {l_56606, Value(0.9), TX(70), Value(0.7)}; invoke(t113795, NM(117), SITE(74683), t113796, uint32_t(4)); }); });
(void)({ const Value t113797 = P15_56605; ({ const Value t113798[] = {({ const Value t113799[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx3_445, undefined, t113799, uint32_t(5)); }), TX(119)}; invoke(t113797, NM(129), SITE(74684), t113798, uint32_t(2)); }); });
(void)({ const Value t113800 = P15_56605; ({ const Value t113801[] = {TX(7093), Value(3.0), TX(152), Value(0.9)}; invoke(t113800, NM(128), SITE(74685), t113801, uint32_t(4)); }); });
(void)f131(P15_56605, 92.0, made(SHAPE(1313), {Value(104.0)}));
(void)({ const Value t113802[] = {P15_56605, Value(100.0), Value(312.0)}; call(G.tops_524, undefined, t113802, uint32_t(3)); });
(void)({ const Value t113803 = P15_56605; ({ const Value t113804[] = {({ const Value t113805[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_444, undefined, t113805, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t113803, NM(129), SITE(74686), t113804, uint32_t(2)); }); });
return undefined;
}
// back 14770
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56784 = c[0]; 
(void)({ const Value t114729[] = {P15_56784, ({ const Value t114730[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t114730, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one_488, undefined, t114729, uint32_t(5)); });
(void)({ const Value t114731[] = {P15_56784, ({ const Value t114732[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan_447, undefined, t114732, uint32_t(5)); }), Value(function(w8339, "", 0, {P15_56784}, 2))}; call(G.inside3_452, undefined, t114731, uint32_t(3)); });
(void)({ const Value t114733[] = {P15_56784, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents_508, undefined, t114733, uint32_t(6)); });
(void)({ const Value t114734 = P15_56784; ({ const Value t114735[] = {({ const Value t114736[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx3_445, undefined, t114736, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t114734, NM(117), SITE(74981), t114735, uint32_t(4)); }); });
(void)({ const Value t114737[] = {P15_56784, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(7150), Value(true), Value(3.0)}; call(G.lam_7231, undefined, t114737, uint32_t(5)); });
(void)({ const Value t114738[] = {P15_56784, Value(36.0), Value(66.0), TX(120), Value(126.0), Value(121.0)}; call(G.bump_7234, undefined, t114738, uint32_t(6)); });
(void)({ const Value t114739 = P15_56784; ({ const Value t114740[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t114739, NM(136), SITE(74982), t114740, uint32_t(4)); }); });
(void)({ const Value t114741 = P15_56784; ({ const Value t114742[] = {TX(287), ({ const Value t114743[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx3_445, undefined, t114743, uint32_t(5)); })}; invoke(t114741, NM(133), SITE(74983), t114742, uint32_t(2)); }); });
for (Walk t114744(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t114744.next();) { Value x_56785 = t114744.now();
(void)({ const Value t114745 = P15_56784; ({ const Value t114746[] = {({ const Value t114747[] = {Value((num(x_56785) - 4.0)), Value(349.0), add(x_56785, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx3_445, undefined, t114747, uint32_t(5)); }), TX(59)}; invoke(t114745, NM(116), SITE(74984), t114746, uint32_t(2)); }); });
}
(void)({ const Value t114748[] = {P15_56784, Value(108.0), Value(340.0)}; call(G.tops_524, undefined, t114748, uint32_t(3)); });
(void)({ const Value t114749[] = {P15_56784, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(152)}; call(G.rungs_489, undefined, t114749, uint32_t(7)); });
(void)({ const Value t114750[] = {P15_56784, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe_460, undefined, t114750, uint32_t(4)); });
(void)({ const Value t114751 = P15_56784; ({ const Value t114752[] = {({ const Value t114753[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx3_445, undefined, t114753, uint32_t(5)); }), TX(6947)}; invoke(t114751, NM(129), SITE(74985), t114752, uint32_t(2)); }); });
(void)({ const Value t114754 = P15_56784; ({ const Value t114755[] = {({ const Value t114756[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx3_445, undefined, t114756, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114754, NM(116), SITE(74986), t114755, uint32_t(3)); }); });
return undefined;
}
// function 23975
Value w8653(const Call& c) { (void)c;   const Value d_58027 = c.fn->held_()[0];  Value m3_58036 = c[0]; 
return Value(({ double t121669 = ({ Value t121666 = element(m3_58036, 1.0); (num(t121666) * std::cos(num(get(d_58027, NM(244), SITE(77584))))); }); (t121669 - ({ double t121668 = ({ Value t121667 = element(m3_58036, 2.0); (num(t121667) - num(element(element(get(d_58027, NM(236), SITE(77585)), 0.0), 1.0))); }); (t121668 * std::sin(num(get(d_58027, NM(244), SITE(77586))))); })); }));
}
// apart 24038
Value w8684(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58089 = c[0]; Value b_58090 = c[1]; 
Value p_58091 = ({ const Value t121838[] = {a2_58089}; call(G.rgb4_724, undefined, t121838, uint32_t(1)); }); Value q2_58092 = ({ const Value t121839[] = {b_58090}; call(G.rgb4_724, undefined, t121839, uint32_t(1)); });
return Value(({ double t121843 = ({ Value t121840 = element(p_58091, 0.0); (num(t121840) - num(element(q2_58092, 0.0))); }); double t121844 = ({ Value t121841 = element(p_58091, 1.0); (num(t121841) - num(element(q2_58092, 1.0))); }); Jhypot({t121843, t121844, ({ Value t121842 = element(p_58091, 2.0); (num(t121842) - num(element(q2_58092, 2.0))); })}); }));
}
// t 24048
Value f8689(double f3_58109, double o_58110, double r4_58111, Value a2_58101, double ux_58106, double uy_58107) { 
return ({ const Value t121870 = ({ const Value t121868 = listed({Value((num(add(element(get(a2_58101, NM(183), SITE(77694)), 0.0), Value((ux_58106 * f3_58109)))) - (uy_58107 * o_58110))), add(add(element(get(a2_58101, NM(183), SITE(77695)), 1.0), Value((uy_58107 * f3_58109))), Value((ux_58106 * o_58110))), Value(r4_58111)}); ({ const Value t121869[] = {Value(function(w8690, "", 1, {}, 2))}; invoke(t121868, NM(16), SITE(77696), t121869, uint32_t(1)); }); }); invoke(t121870, NM(17), SITE(77697), nullptr, uint32_t(0)); });
}
// dash 27075
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58515 = c[0]; 
(void)({ const Value t125407 = P15_58515; ({ const Value t125408[] = {({ const Value t125409[] = {TX(8819)}; call(G.shut_739, undefined, t125409, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t125407, NM(116), SITE(78854), t125408, uint32_t(2)); }); });
(void)({ const Value t125410 = P15_58515; ({ const Value t125411[] = {TX(8820), Value(0.4), TX(129), Value(0.5)}; invoke(t125410, NM(117), SITE(78855), t125411, uint32_t(4)); }); });
(void)({ const Value t125412 = P15_58515; ({ const Value t125413[] = {({ const Value t125414[] = {TX(8821)}; call(G.shut_739, undefined, t125414, uint32_t(1)); }), Value((-60.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(43.0)})}), listed({Value(0.7), listed({Value(58.0), Value(61.0), Value(63.0)})}), listed({Value(0.92), listed({Value(84.0), Value(88.0), Value(90.0)})}), listed({Value(1.0), listed({Value(116.0), Value(120.0), Value(122.0)})})})}; invoke(t125412, NM(127), SITE(78856), t125413, uint32_t(4)); }); });

(void)f8777(({ const Value t125415[] = {TX(8822)}; call(G.shut_739, undefined, t125415, uint32_t(1)); }), (-46.0), (-16.0), P15_58515);
(void)f8777(({ const Value t125416[] = {TX(8823)}; call(G.shut_739, undefined, t125416, uint32_t(1)); }), (-60.0), (-23.0), P15_58515);
for (Walk t125417(listed({listed({TX(8824), Value(0.0)}), listed({TX(8825), Value(0.0)}), listed({TX(8826), Value(0.0)}), listed({TX(8827), Value(0.0)}), listed({TX(8828), Value(0.0)})})); t125417.next();) { const Value t125418 = listOf(t125417.now()); Value d_58521 = element(t125418, 0.0); Value y_58522 = element(t125418, 1.0);
(void)({ const Value t125419 = P15_58515; ({ const Value t125420[] = {d_58521, Value(0.3), listed({Value(58.0), Value(30.0), Value(16.0)}), Value(0.5)}; invoke(t125419, NM(117), SITE(78857), t125420, uint32_t(4)); }); });
}

(void)f8778(Value((-8.4)), (-27.2), 11.2, Value(90.0), P15_58515);
(void)f8778(Value(12.6), (-27.2), 10.2, Value(200.0), P15_58515);
(void)f8778(Value((-25.8)), (-22.8), 4.4, Value(130.0), P15_58515);
(void)f8778(Value((-25.8)), (-32.6), 4.4, Value(60.0), P15_58515);
(void)f8778(Value(27.0), (-22.8), 3.8, Value(110.0), P15_58515);
(void)f8778(Value(27.0), (-31.6), 3.8, Value(70.0), P15_58515);
for (Walk t125421(listed({Value(42.4), Value(52.0), Value(61.6)})); t125421.next();) { Value x_58527 = t125421.now();
(void)f8778(x_58527, (-31.0), 4.4, undefined, P15_58515);
}
{ double x_58528 = 40.0;
for (; (x_58528 < 68.0); (void)(x_58528 = (x_58528 + 4.0))) {
{
(void)({ const Value t125423 = P15_58515; ({ const Value t125424[] = {glue({TX(89), Value(x_58528), TX(8829)}), Value(1.2), TX(116), Value(1.0)}; invoke(t125423, NM(117), SITE(78858), t125424, uint32_t(4)); }); });
(void)({ const Value t125425 = P15_58515; ({ const Value t125426[] = {({ const Value t125427[] = {Value(x_58528), Value((-46.4)), Value(1.0)}; call(G.ov4_741, undefined, t125427, uint32_t(3)); }), TX(116)}; invoke(t125425, NM(116), SITE(78859), t125426, uint32_t(2)); }); });
}
} }
(void)({ const Value t125428 = P15_58515; ({ const Value t125429[] = {({ const Value t125430[] = {Value(47.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125430, uint32_t(3)); }), listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t125428, NM(116), SITE(78860), t125429, uint32_t(2)); }); });
(void)({ const Value t125431 = P15_58515; ({ const Value t125432[] = {({ const Value t125433[] = {Value(59.0), Value((-55.0)), Value(2.6)}; call(G.ov4_741, undefined, t125433, uint32_t(3)); }), listed({Value(196.0), Value(160.0), Value(40.0)})}; invoke(t125431, NM(116), SITE(78861), t125432, uint32_t(2)); }); });
(void)({ const Value t125434[] = {P15_58515, Value((-52.0)), Value((-34.0)), Value(12.0), Value(7.0), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125434, uint32_t(7)); });
(void)({ const Value t125435[] = {P15_58515, Value(73.6), Value((-34.6)), Value(8.0), Value(5.6), Value(3.0), Value(2.0)}; call(G.vent2_750, undefined, t125435, uint32_t(7)); });
return undefined;
}
// function 27381
Value w8802(const Call& c) { (void)c;     Value v_58609 = c[0]; 
return element(v_58609, 0.0);
}
// draw 27388
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58611 = c[0]; Value s2_58612 = c[1]; 
for (Walk t125905(({ const Value t125906[] = {s2_58612}; call(G.rows_785, undefined, t125906, uint32_t(1)); })); t125905.next();) { Value q2_58613 = t125905.now();
{
if (truthy(get(q2_58613, NM(200), SITE(79035)))) {
{
(void)({ const Value t125907 = P15_58611; invoke(t125907, NM(200), SITE(79036), nullptr, uint32_t(0)); });
continue;
}
}
bool two11_58614 = equal(get(q2_58613, NM(2222), SITE(79037)), TX(2973));
for (Walk t125908(get(q2_58613, NM(798), SITE(79038))); t125908.next();) { Value g_58615 = t125908.now();
{
const Value t125909 = g_58615; needObject(t125909); Value d_58616 = get(t125909, NM(550), SITE(79039)); Value x02_58617 = get(t125909, NM(321), SITE(79040)); Value x12_58618 = get(t125909, NM(322), SITE(79041)); Value y02_58619 = get(t125909, NM(368), SITE(79042)); Value y12_58620 = get(t125909, NM(369), SITE(79043));
if (truthy(get(q2_58613, NM(133), SITE(79044)))) {
{
(void)({ const Value t125910 = P15_58611; ({ const Value t125911[] = {get(q2_58613, NM(478), SITE(79045)), d_58616, ({ Value t125912 = G.LENS_787; element(t125912, get(q2_58613, NM(478), SITE(79046))); })}; invoke(t125910, NM(133), SITE(79047), t125911, uint32_t(3)); }); });
if (two11_58614) {
(void)({ const Value t125913 = P15_58611; ({ const Value t125914[] = {d_58616, Value(0.3), TX(70), Value(0.6)}; invoke(t125913, NM(128), SITE(79048), t125914, uint32_t(4)); }); });
}
continue;
}
}
bool paint4_58621 = (equal(get(q2_58613, NM(478), SITE(79049)), TX(120)) || equal(get(q2_58613, NM(478), SITE(79050)), TX(117))); const Value t125918 = listOf(({ const Value t125917 = ({ Value t125915 = G.MADE_781; element(t125915, get(q2_58613, NM(478), SITE(79051))); }); truthy(t125917) ? t125917 : listed({(equal(element(get(q2_58613, NM(478), SITE(79055)), 0.0), TX(1788)) ? ({ const Value t125916[] = {get(q2_58613, NM(478), SITE(79052))}; call(G.hex_780, undefined, t125916, uint32_t(1)); }) : (equal(get(q2_58613, NM(478), SITE(79054)), TX(117)) ? TX(165) : get(q2_58613, NM(478), SITE(79053)))), TX(70), Value((paint4_58621 ? 0.42 : 0.45)), Value((paint4_58621 ? 0.34 : 0.25))}); })); Value c2_58622 = element(t125918, 0.0); Value foot8_58623 = element(t125918, 1.0); Value a2_58624 = element(t125918, 2.0); Value b_58625 = element(t125918, 3.0);
if (truthy(get(q2_58613, NM(4), SITE(79056)))) {
{
Value l_58628 = (two11_58614 ? TX(7381) : TX(2562));
if (less(get(q2_58613, NM(4), SITE(79057)), Value(0.7), 0)) {
{
(void)({ const Value t125919 = P15_58611; const Value t125920 = element(t125919, l_58628); ({ const Value t125921[] = {d_58616, get(q2_58613, NM(4), SITE(79058)), c2_58622, Value(1.0)}; call(t125920, t125919, t125921, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t125922 = P15_58611; const Value t125923 = element(t125922, l_58628); ({ const Value t125924[] = {d_58616, add(get(q2_58613, NM(4), SITE(79059)), Value(0.5)), TX(70), Value(0.65)}; call(t125923, t125922, t125924, uint32_t(4)); }); });
(void)({ const Value t125925 = P15_58611; const Value t125926 = element(t125925, l_58628); ({ const Value t125927[] = {d_58616, get(q2_58613, NM(4), SITE(79060)), c2_58622, Value(1.0)}; call(t125926, t125925, t125927, uint32_t(4)); }); });
(void)({ const Value t125928 = P15_58611; const Value t125929 = element(t125928, l_58628); ({ const Value t125930[] = {d_58616, Value((num(get(q2_58613, NM(4), SITE(79061))) * 0.28)), TX(92), Value(Jmin(0.6, num(b_58625)))}; call(t125929, t125928, t125930, uint32_t(4)); }); });
continue;
}
}
Value f3_58626 = (two11_58614 ? TX(74) : TX(250)); bool glass3_58627 = equal(get(q2_58613, NM(478), SITE(79062)), TX(118));
(void)({ const Value t125931 = P15_58611; const Value t125932 = element(t125931, f3_58626); ({ const Value t125933[] = {d_58616, c2_58622, Value((glass3_58627 ? 0.42 : 1.0))}; call(t125932, t125931, t125933, uint32_t(3)); }); });
if (truthy(get(q2_58613, NM(271), SITE(79063)))) {
{
Value t_58629 = listed({listed({Value(0.0), foot8_58623, a2_58624}), listed({Value(0.22), foot8_58623, Value((num(a2_58624) * 0.2))}), listed({Value(0.36), TX(92), b_58625}), listed({Value(0.52), TX(92), Value(0.0)}), listed({Value(0.78), foot8_58623, Value((num(a2_58624) * 0.35))}), listed({Value(1.0), foot8_58623, a2_58624})});
(void)({ const Value t125934 = P15_58611; ({ const Value t125935[] = {d_58616, x02_58617, x12_58618, t_58629}; invoke(t125934, NM(131), SITE(79064), t125935, uint32_t(4)); }); });
if (two11_58614) {
{
(void)({ const Value t125936 = get(P15_58611, NM(186), SITE(79065)); invoke(t125936, NM(35), SITE(79066), nullptr, uint32_t(0)); });
(void)({ const Value t125937 = get(P15_58611, NM(186), SITE(79067)); ({ const Value t125938[] = {Value((-1.0)), Value(1.0)}; invoke(t125937, NM(188), SITE(79068), t125938, uint32_t(2)); }); });
(void)({ const Value t125939 = P15_58611; ({ const Value t125940[] = {d_58616, x02_58617, x12_58618, t_58629}; invoke(t125939, NM(131), SITE(79069), t125940, uint32_t(4)); }); });
(void)({ const Value t125941 = get(P15_58611, NM(186), SITE(79070)); invoke(t125941, NM(40), SITE(79071), nullptr, uint32_t(0)); });
}
}
}
} else {
(void)({ const Value t125942 = P15_58611; const Value t125943 = element(t125942, (two11_58614 ? TX(8891) : TX(199))); ({ const Value t125944[] = {d_58616, y02_58619, y12_58620, listed({listed({Value(0.0), foot8_58623, a2_58624}), listed({Value(0.5), foot8_58623, Value((num(a2_58624) * 0.22))}), listed({Value(0.62), TX(92), Value((num(b_58625) * 0.1))}), listed({Value(1.0), TX(92), b_58625})})}; call(t125943, t125942, t125944, uint32_t(4)); }); });
}
(void)({ const Value t125945 = P15_58611; const Value t125946 = element(t125945, (two11_58614 ? TX(7381) : TX(2562))); ({ const Value t125947[] = {d_58616, Value(0.38), (glass3_58627 ? listed({Value(200.0), Value(210.0), Value(216.0)}) : TX(70)), Value(0.65)}; call(t125946, t125945, t125947, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// dash 28411
Value w8860(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58873 = c[0]; 
(void)({ const Value t126845 = P15_58873; ({ const Value t126846[] = {TX(9029), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t126845, NM(116), SITE(79389), t126846, uint32_t(2)); }); });
(void)({ const Value t126847 = P15_58873; ({ const Value t126848[] = {TX(9030), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t126847, NM(127), SITE(79390), t126848, uint32_t(4)); }); });
(void)({ const Value t126849 = P15_58873; ({ const Value t126850[] = {TX(9031), TX(70)}; invoke(t126849, NM(116), SITE(79391), t126850, uint32_t(2)); }); });
(void)({ const Value t126851 = P15_58873; ({ const Value t126852[] = {TX(9032), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t126851, NM(117), SITE(79392), t126852, uint32_t(4)); }); });

(void)f8861(30.0, (-24.0), 9.0, 8.0, P15_58873);
(void)({ const Value t126853 = P15_58873; ({ const Value t126854[] = {TX(9033), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t126853, NM(127), SITE(79393), t126854, uint32_t(4)); }); });
(void)({ const Value t126855 = P15_58873; ({ const Value t126856[] = {TX(9034), Value(0.5), TX(70), Value(0.6)}; invoke(t126855, NM(117), SITE(79394), t126856, uint32_t(4)); }); });
(void)f8861((-47.0), (-22.0), 12.4, 5.0, P15_58873);
(void)f8861((-33.6), (-22.0), 12.4, 5.0, P15_58873);
(void)f8861((-73.0), (-22.6), 9.4, 5.6, P15_58873);
for (Walk t126857(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t126857.next();) { Value x_58880 = t126857.now();
{
(void)({ const Value t126858 = P15_58873; ({ const Value t126859[] = {({ const Value t126860[] = {x_58880, Value((-29.4)), Value(3.0)}; call(G.ell_805, undefined, t126860, uint32_t(3)); }), TX(70)}; invoke(t126858, NM(116), SITE(79395), t126859, uint32_t(2)); }); });
(void)({ const Value t126861 = P15_58873; ({ const Value t126862[] = {({ const Value t126863[] = {x_58880, Value((-29.4)), Value(2.1)}; call(G.ell_805, undefined, t126863, uint32_t(3)); }), TX(119)}; invoke(t126861, NM(116), SITE(79396), t126862, uint32_t(2)); }); });
(void)({ const Value t126864 = P15_58873; ({ const Value t126865[] = {glue({TX(89), x_58880, TX(9035), add(x_58880, Value(0.9)), TX(9036)}), Value(0.4), TX(152), Value(0.9)}; invoke(t126864, NM(117), SITE(79397), t126865, uint32_t(4)); }); });
}
}
(void)({ const Value t126866 = P15_58873; ({ const Value t126867[] = {({ const Value t126868[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box5_806, undefined, t126868, uint32_t(5)); }), TX(70)}; invoke(t126866, NM(116), SITE(79398), t126867, uint32_t(2)); }); });
(void)({ const Value t126869 = P15_58873; ({ const Value t126870[] = {({ const Value t126871[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box5_806, undefined, t126871, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t126869, NM(116), SITE(79399), t126870, uint32_t(2)); }); });
(void)({ const Value t126872 = P15_58873; ({ const Value t126873[] = {({ const Value t126874[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t126874, uint32_t(5)); }), TX(70)}; invoke(t126872, NM(116), SITE(79400), t126873, uint32_t(2)); }); });
(void)({ const Value t126875 = P15_58873; ({ const Value t126876[] = {({ const Value t126877[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_805, undefined, t126877, uint32_t(3)); }), TX(59)}; invoke(t126875, NM(116), SITE(79401), t126876, uint32_t(2)); }); });
(void)({ const Value t126878 = P15_58873; ({ const Value t126879[] = {({ const Value t126880[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126880, uint32_t(3)); }), TX(70)}; invoke(t126878, NM(116), SITE(79402), t126879, uint32_t(2)); }); });
(void)({ const Value t126881 = P15_58873; ({ const Value t126882[] = {({ const Value t126883[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_805, undefined, t126883, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t126881, NM(117), SITE(79403), t126882, uint32_t(4)); }); });
(void)({ const Value t126884 = P15_58873; ({ const Value t126885[] = {TX(9037), Value(1.4), TX(128), Value(1.0)}; invoke(t126884, NM(117), SITE(79404), t126885, uint32_t(4)); }); });
(void)({ const Value t126886 = P15_58873; ({ const Value t126887[] = {({ const Value t126888[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_805, undefined, t126888, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(129)}), listed({Value(1.0), TX(116)})})}; invoke(t126886, NM(127), SITE(79405), t126887, uint32_t(4)); }); });
(void)({ const Value t126889 = P15_58873; ({ const Value t126890[] = {TX(9038), Value(0.5), TX(70), Value(0.7)}; invoke(t126889, NM(117), SITE(79406), t126890, uint32_t(4)); }); });
(void)({ const Value t126891[] = {P15_58873, Value((-52.0)), Value(20.0)}; call(G.mirror_811, undefined, t126891, uint32_t(3)); });
return undefined;
}
// front 31025
Value w8975(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59504 = c[0]; 
(void)({ const Value t131320 = P15_59504; ({ const Value t131321[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131320, NM(150), SITE(81158), t131321, uint32_t(3)); }); });
(void)({ const Value t131322 = P15_59504; ({ const Value t131323[] = {TX(9956), TX(70)}; invoke(t131322, NM(116), SITE(81159), t131323, uint32_t(2)); }); });
(void)({ const Value t131324 = P15_59504; ({ const Value t131325[] = {TX(9957), TX(281)}; invoke(t131324, NM(129), SITE(81160), t131325, uint32_t(2)); }); });
Value O2_59505 = ({ const Value t131326[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131326, uint32_t(1)); });
(void)({ const Value t131327[] = {P15_59504, O2_59505, Value(86.0), Value(134.2), made(SHAPE(1469), {Value(0.28)})}; call(G.shell2_839, undefined, t131327, uint32_t(5)); });
(void)({ const Value t131328[] = {P15_59504, ({ const Value t131329[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131329, uint32_t(1)); }), ({ const Value t131330[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131330, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131328, uint32_t(5)); });
(void)({ const Value t131331 = P15_59504; ({ const Value t131332[] = {TX(9958), Value(1.0), TX(70)}; invoke(t131331, NM(117), SITE(81161), t131332, uint32_t(3)); }); });
(void)({ const Value t131333 = P15_59504; ({ const Value t131334[] = {({ const Value t131335[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131335, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131333, NM(127), SITE(81162), t131334, uint32_t(4)); }); });
(void)({ const Value t131336 = P15_59504; ({ const Value t131337[] = {TX(9959), Value(0.5), TX(123), Value(0.8)}; invoke(t131336, NM(128), SITE(81163), t131337, uint32_t(4)); }); });
(void)({ const Value t131338 = P15_59504; ({ const Value t131339[] = {TX(9960), Value(0.6), TX(113), Value(0.6)}; invoke(t131338, NM(128), SITE(81164), t131339, uint32_t(4)); }); });
(void)({ const Value t131340 = P15_59504; ({ const Value t131341[] = {TX(9961), Value(0.4), TX(123), Value(0.5)}; invoke(t131340, NM(128), SITE(81165), t131341, uint32_t(4)); }); });
(void)({ const Value t131342[] = {P15_59504, TX(9962), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131342, uint32_t(5)); });
(void)({ const Value t131343[] = {P15_59504, TX(9963), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131343, uint32_t(5)); });
Value L5_59506 = TX(9964);
(void)({ const Value t131344 = P15_59504; ({ const Value t131345[] = {L5_59506, TX(70)}; invoke(t131344, NM(129), SITE(81166), t131345, uint32_t(2)); }); });
(void)({ const Value t131346 = P15_59504; ({ const Value t131347[] = {TX(117), TX(9965), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131346, NM(133), SITE(81167), t131347, uint32_t(3)); }); });
(void)({ const Value t131348 = P15_59504; ({ const Value t131349[] = {TX(143), TX(9966), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131348, NM(133), SITE(81168), t131349, uint32_t(3)); }); });
if (!truthy(({ const Value t131350[] = {P15_59504, TX(117)}; call(G.on_841, undefined, t131350, uint32_t(2)); }))) {
{
(void)({ const Value t131351 = P15_59504; ({ const Value t131352[] = {TX(9965), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131351, NM(135), SITE(81169), t131352, uint32_t(4)); }); });
(void)({ const Value t131353 = P15_59504; ({ const Value t131354[] = {({ const Value t131355[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131355, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131353, NM(129), SITE(81170), t131354, uint32_t(3)); }); });
(void)({ const Value t131356 = P15_59504; ({ const Value t131357[] = {({ const Value t131358[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131358, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131356, NM(129), SITE(81171), t131357, uint32_t(3)); }); });
(void)({ const Value t131359 = P15_59504; ({ const Value t131360[] = {({ const Value t131361[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131361, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131359, NM(129), SITE(81172), t131360, uint32_t(3)); }); });
(void)({ const Value t131362 = P15_59504; ({ const Value t131363[] = {({ const Value t131364[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131364, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131362, NM(128), SITE(81173), t131363, uint32_t(4)); }); });
(void)({ const Value t131365 = P15_59504; ({ const Value t131366[] = {({ const Value t131367[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131367, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131365, NM(129), SITE(81174), t131366, uint32_t(3)); }); });
}
}
{ double x_59511 = 35.4;
for (; (x_59511 < 63.0); (void)(x_59511 = (x_59511 + 1.7))) {
(void)({ const Value t131369 = P15_59504; ({ const Value t131370[] = {glue({TX(89), Value(x_59511), TX(9967), Value(x_59511), TX(9968)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131369, NM(128), SITE(81175), t131370, uint32_t(4)); }); });
} }
for (Walk t131371(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131371.next();) { Value y_59512 = t131371.now();
(void)({ const Value t131372 = P15_59504; ({ const Value t131373[] = {glue({TX(9969), y_59512, TX(7205), y_59512}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131372, NM(128), SITE(81176), t131373, uint32_t(4)); }); });
}
(void)({ const Value t131374 = P15_59504; ({ const Value t131375[] = {L5_59506, Value(0.4), TX(70), Value(0.8)}; invoke(t131374, NM(128), SITE(81177), t131375, uint32_t(4)); }); });
Value f3_59507 = TX(9970); Value i_59508 = TX(9971);
(void)({ const Value t131376 = P15_59504; ({ const Value t131377[] = {f3_59507, TX(116)}; invoke(t131376, NM(116), SITE(81178), t131377, uint32_t(2)); }); });
(void)({ const Value t131378 = P15_59504; ({ const Value t131379[] = {f3_59507, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131378, NM(127), SITE(81179), t131379, uint32_t(4)); }); });
(void)({ const Value t131380 = P15_59504; ({ const Value t131381[] = {f3_59507, Value(0.45), TX(70), Value(0.8)}; invoke(t131380, NM(117), SITE(81180), t131381, uint32_t(4)); }); });
(void)({ const Value t131382 = P15_59504; ({ const Value t131383[] = {i_59508, TX(70)}; invoke(t131382, NM(116), SITE(81181), t131383, uint32_t(2)); }); });
{ double k_59513 = 0.0;
for (; (k_59513 < 20.0); (k_59513 = (k_59513 + 1.0))) {
if (truthy(Jmod(k_59513, 4.0))) {
(void)({ const Value t131385 = P15_59504; ({ const Value t131386[] = {glue({TX(9972), Value((52.8 + (k_59513 * 0.95))), TX(9973), Value((52.8 + (k_59513 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131385, NM(117), SITE(81182), t131386, uint32_t(4)); }); });
}
} }
{ double k_59514 = 1.0;
for (; (k_59514 < 5.0); (k_59514 = (k_59514 + 1.0))) {
{
double y_59515 = (52.8 + (k_59514 * 3.8)); double x_59516 = (27.8 + (k_59514 * 0.32));
(void)({ const Value t131388 = P15_59504; ({ const Value t131389[] = {glue({TX(89), Value((-x_59516)), TX(1), Value(y_59515), TX(69), Value(x_59516), TX(1), Value(y_59515)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131388, NM(117), SITE(81183), t131389, uint32_t(4)); }); });
}
} }
(void)({ const Value t131390 = P15_59504; ({ const Value t131391[] = {TX(9974), Value(1.1), TX(116), Value(1.0)}; invoke(t131390, NM(117), SITE(81184), t131391, uint32_t(4)); }); });
(void)({ const Value t131392 = P15_59504; ({ const Value t131393[] = {i_59508, Value(0.4), TX(70), Value(0.8)}; invoke(t131392, NM(117), SITE(81185), t131393, uint32_t(4)); }); });
(void)({ const Value t131394 = P15_59504; ({ const Value t131395[] = {({ const Value t131396[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131396, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131394, NM(127), SITE(81186), t131395, uint32_t(4)); }); });
(void)({ const Value t131397 = P15_59504; ({ const Value t131398[] = {TX(9975), Value(0.7), TX(70), Value(0.8)}; invoke(t131397, NM(117), SITE(81187), t131398, uint32_t(4)); }); });
(void)({ const Value t131399 = P15_59504; ({ const Value t131400[] = {TX(9976), Value(0.7), TX(70), Value(0.75)}; invoke(t131399, NM(117), SITE(81188), t131400, uint32_t(4)); }); });
(void)({ const Value t131401 = P15_59504; ({ const Value t131402[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131401, NM(136), SITE(81189), t131402, uint32_t(4)); }); });
(void)({ const Value t131403 = P15_59504; ({ const Value t131404[] = {({ const Value t131405[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131405, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1971), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.65)})})}; invoke(t131403, NM(127), SITE(81190), t131404, uint32_t(4)); }); });
Value m3_59509 = TX(9977);
(void)({ const Value t131406 = P15_59504; ({ const Value t131407[] = {m3_59509, TX(70)}; invoke(t131406, NM(116), SITE(81191), t131407, uint32_t(2)); }); });
for (Walk t131408(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131408.next();) { Value y_59517 = t131408.now();
(void)({ const Value t131409 = P15_59504; ({ const Value t131410[] = {glue({TX(9978), y_59517, TX(9979), y_59517}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131409, NM(117), SITE(81192), t131410, uint32_t(4)); }); });
}
{ double x_59518 = (-38.0);
for (; (x_59518 < 40.0); (void)(x_59518 = (x_59518 + 2.4))) {
(void)({ const Value t131412 = P15_59504; ({ const Value t131413[] = {glue({TX(89), Value(x_59518), TX(9980), Value(x_59518), TX(9981)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131412, NM(117), SITE(81193), t131413, uint32_t(4)); }); });
} }
for (Walk t131414(listed({Value(14.0), Value(30.0)})); t131414.next();) { Value x_59519 = t131414.now();
(void)({ const Value t131415 = P15_59504; ({ const Value t131416[] = {glue({TX(89), Value((num(x_59519) - 0.7)), TX(9982)}), TX(281)}; invoke(t131415, NM(129), SITE(81194), t131416, uint32_t(2)); }); });
}
Value s2_59510 = TX(9983);
(void)({ const Value t131417 = P15_59504; ({ const Value t131418[] = {s2_59510, TX(281)}; invoke(t131417, NM(116), SITE(81195), t131418, uint32_t(2)); }); });
(void)({ const Value t131419 = P15_59504; ({ const Value t131420[] = {s2_59510, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1971), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131419, NM(127), SITE(81196), t131420, uint32_t(4)); }); });
(void)({ const Value t131421 = P15_59504; ({ const Value t131422[] = {TX(9984), Value(0.4), TX(123), Value(0.6)}; invoke(t131421, NM(117), SITE(81197), t131422, uint32_t(4)); }); });
(void)({ const Value t131423 = P15_59504; ({ const Value t131424[] = {TX(9985), Value(0.5), TX(123), Value(0.6)}; invoke(t131423, NM(128), SITE(81198), t131424, uint32_t(4)); }); });
return undefined;
}
// bonnet 33639
Value w9074(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60199 = c[0]; 
(void)({ const Value t135874[] = {P15_60199, get(get(P15_60199, NM(171), SITE(82909)), NM(328), SITE(82910)), Value(function(w9075, "", 0, {P15_60199}, 2))}; call(G.dress2_747, undefined, t135874, uint32_t(3)); });
return undefined;
}
// d 35535
Value f9196(double e_60948, double w_60949, Value k_60950, double o_60951, Value P15_60939, double b_60945, double c2_60946, Value L5_60940, double a2_60944, double y_60942) { Globals& G = *now_; 
return ({ const Value t139441 = P15_60939; ({ const Value t139442[] = {glue({TX(89), ({ const Value t139443[] = {Value((b_60945 - e_60948))}; call(G.N3_922, undefined, t139443, uint32_t(1)); }), TX(6904), ({ const Value t139444[] = {Value(((((b_60945 + c2_60946) / 2.0) + 1.0) - e_60948))}; call(G.N3_922, undefined, t139444, uint32_t(1)); }), TX(1), ({ const Value t139445[] = {Value((num(L5_60940) * 0.45))}; call(G.N3_922, undefined, t139445, uint32_t(1)); }), TX(67), ({ const Value t139446[] = {Value((c2_60946 - e_60948))}; call(G.N3_922, undefined, t139446, uint32_t(1)); }), TX(1), ({ const Value t139447[] = {Value(((num(L5_60940) - 36.0) - e_60948))}; call(G.N3_922, undefined, t139447, uint32_t(1)); }), TX(69), ({ const Value t139448[] = {Value(((a2_60944 - 1.4) - e_60948))}; call(G.N3_922, undefined, t139448, uint32_t(1)); }), TX(1), ({ const Value t139449[] = {Value(((num(L5_60940) - 35.0) - e_60948))}; call(G.N3_922, undefined, t139449, uint32_t(1)); }), TX(69), ({ const Value t139450[] = {Value(((a2_60944 - 2.0) - e_60948))}; call(G.N3_922, undefined, t139450, uint32_t(1)); }), TX(1), ({ const Value t139451[] = {Value(((y_60942 - 2.0) - e_60948))}; call(G.N3_922, undefined, t139451, uint32_t(1)); }), TX(90), ({ const Value t139452[] = {Value((a2_60944 * 0.5))}; call(G.N3_922, undefined, t139452, uint32_t(1)); }), TX(1), ({ const Value t139453[] = {Value((y_60942 - e_60948))}; call(G.N3_922, undefined, t139453, uint32_t(1)); }), TX(160), ({ const Value t139454[] = {Value((y_60942 - e_60948))}; call(G.N3_922, undefined, t139454, uint32_t(1)); })}), Value(w_60949), k_60950, Value(o_60951)}; invoke(t139441, NM(128), SITE(84005), t139442, uint32_t(4)); }); });
}
// U 35745
Value w9243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61154 = c[0]; Value k_61155 = c[1]; 
Value q2_61156 = get(self, NM(806), SITE(84139)); const Value t139790 = listOf(get(q2_61156, NM(191), SITE(84140))); Value uf_61157 = element(t139790, 0.0); Value vf_61158 = element(t139790, 1.0); const Value t139791 = listOf(get(q2_61156, NM(13), SITE(84141))); Value ut_61159 = element(t139791, 0.0); Value vt_61160 = element(t139791, 1.0); const Value t139793 = listOf(({ const Value t139792 = get(q2_61156, NM(62), SITE(84142)); truthy(t139792) ? t139792 : listed({Value(9.0), Value(12.0)}); })); Value wf_61161 = element(t139793, 0.0); Value wt_61162 = element(t139793, 1.0);
return listed({Value(({ Value t139799 = ({ Value t139797 = ({ const Value t139794[] = {uf_61157, ut_61159, t_61154}; call(G.mix5_947, undefined, t139794, uint32_t(3)); }); add(t139797, Value(({ Value t139796 = ({ const Value t139795[] = {wf_61161, wt_61162, t_61154}; call(G.mix5_947, undefined, t139795, uint32_t(3)); }); (num(t139796) * (0.3 + (0.7 * num(k_61155)))); }))); }); (num(t139799) - (num(({ const Value t139798 = get(q2_61156, NM(1965), SITE(84143)); truthy(t139798) ? t139798 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61154)))))); })), add(vf_61158, Value(((num(vt_61160) - num(vf_61158)) * num(t_61154))))});
}
// function 35752
Value w9247(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H7_61169 = num(c.fn->held_()[0]); const Value k_61179 = c.fn->held_()[1]; const Value base11_61171 = c.fn->held_()[2]; const Value g_61181 = c.fn->held_()[3]; const Value vf_61166 = c.fn->held_()[4]; const Value o_61180 = c.fn->held_()[5];  const Value t139857 = listOf(c[0]); Value h4_61182 = element(t139857, 0.0); Value m3_61183 = element(t139857, 1.0); 
Value e_61184 = ({ const Value t139858 = self; ({ const Value t139859[] = {Value((num(h4_61182) / H7_61169)), k_61179}; invoke(t139858, NM(1071), SITE(84172), t139859, uint32_t(2)); }); }); Value y_61185 = (truthy(h4_61182) ? element(e_61184, 1.0) : ({ const Value t139860[] = {Value((num(element(e_61184, 0.0)) - num(g_61181)))}; call(base11_61171, undefined, t139860, uint32_t(1)); })); double u_61186 = ({ Value t139863 = add((truthy(h4_61182) ? element(e_61184, 0.0) : element(({ const Value t139861 = self; ({ const Value t139862[] = {Value(((num(y_61185) - num(vf_61166)) / H7_61169)), k_61179}; invoke(t139861, NM(1071), SITE(84173), t139862, uint32_t(2)); }); }), 0.0)), o_61180); (num(t139863) - (num(g_61181) * num(m3_61183))); });
return listed({Value(u_61186), y_61185});
}
// function 35806
Value w9259(const Call& c) { (void)c;   const double low9_61250 = num(c.fn->held_()[0]);  Value p_61261 = c[0]; 
return Value(less(element(p_61261, 1.0), Value(low9_61250), 0));
}
// before 36748
Value w9318(const Call& c) { (void)c;     Value D11_61445 = c[0]; Value P15_61446 = c[1]; Value isFar_61447 = c[2]; 
Value p_61448 = (truthy(isFar_61447) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t141142 = P15_61446; ({ const Value t141143[] = {({ const Value t141144 = D11_61445; ({ const Value t141145[] = {p_61448, Value(false)}; invoke(t141144, NM(124), SITE(84817), t141145, uint32_t(2)); }); }), Value(1.7), TX(281), Value(1.0)}; invoke(t141142, NM(117), SITE(84818), t141143, uint32_t(4)); }); });
(void)({ const Value t141146 = P15_61446; ({ const Value t141147[] = {({ const Value t141148 = D11_61445; ({ const Value t141149[] = {({ const Value t141150 = p_61448; ({ const Value t141151[] = {Value(function(w9319, "", 1, {}, 2))}; invoke(t141150, NM(16), SITE(84819), t141151, uint32_t(1)); }); }), Value(false)}; invoke(t141148, NM(124), SITE(84820), t141149, uint32_t(2)); }); }), Value(0.5), TX(70), Value(0.9)}; invoke(t141146, NM(117), SITE(84821), t141147, uint32_t(4)); }); });
if (!truthy(isFar_61447)) {
{
(void)({ const Value t141152 = P15_61446; ({ const Value t141153[] = {({ const Value t141154 = D11_61445; ({ const Value t141155[] = {TX(11494)}; invoke(t141154, NM(124), SITE(84822), t141155, uint32_t(1)); }); }), TX(70)}; invoke(t141152, NM(116), SITE(84823), t141153, uint32_t(2)); }); });
}
}
return undefined;
}
// door 37170
Value w9339(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61514 = c[0]; 
Value I2_61515 = TX(11574);
(void)({ const Value t141628 = D11_61514; ({ const Value t141629[] = {I2_61515, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t141628, NM(116), SITE(85045), t141629, uint32_t(2)); }); });
(void)({ const Value t141630 = D11_61514; ({ const Value t141631[] = {I2_61515, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t141630, NM(48), SITE(85046), t141631, uint32_t(4)); }); });
(void)({ const Value t141632 = D11_61514; ({ const Value t141633[] = {({ const Value t141634 = D11_61514; ({ const Value t141635[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t141634, NM(476), SITE(85047), t141635, uint32_t(5)); }); }), TX(70)}; invoke(t141632, NM(116), SITE(85048), t141633, uint32_t(2)); }); });
(void)({ const Value t141636 = D11_61514; ({ const Value t141637[] = {({ const Value t141638 = D11_61514; ({ const Value t141639[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t141638, NM(476), SITE(85049), t141639, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141636, NM(116), SITE(85050), t141637, uint32_t(4)); }); });
(void)({ const Value t141640 = D11_61514; ({ const Value t141641[] = {TX(11575), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t141640, NM(116), SITE(85051), t141641, uint32_t(4)); }); });
for (Walk t141642(listed({Value(34.0), Value(40.0), Value(46.0)})); t141642.next();) { Value b_61516 = t141642.now();
(void)({ const Value t141643 = D11_61514; ({ const Value t141644[] = {({ const Value t141645 = D11_61514; ({ const Value t141646[] = {b_61516, Value(31.4), add(b_61516, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t141645, NM(476), SITE(85052), t141646, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t141643, NM(116), SITE(85053), t141644, uint32_t(4)); }); });
}
(void)({ const Value t141647 = D11_61514; ({ const Value t141648[] = {TX(11576), Value(0.4), TX(70), Value(0.7)}; invoke(t141647, NM(117), SITE(85054), t141648, uint32_t(4)); }); });
(void)({ const Value t141649[] = {D11_61514, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_968, undefined, t141649, uint32_t(4)); });
return undefined;
}
// still4 40311
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62497 = c[0]; Value H7_62498 = c[1]; Value far8_62499 = c[2]; Value own9_62500 = c[3]; 
return ({ Value t143367 = ({ const Value t143362 = K2_62497; ({ const Value t143363[] = {H7_62498, far8_62499}; invoke(t143362, NM(593), SITE(86333), t143363, uint32_t(2)); }); }); double t143368 = (0.58 - (0.5 * num(({ const Value t143364[] = {K2_62497}; call(G.roughOf_1183, undefined, t143364, uint32_t(1)); })))); f525(K2_62497, H7_62498, far8_62499, t143367, t143368, ({ const Value t143365 = get(K2_62497, NM(207), SITE(86334)); ({ const Value t143366[] = {own9_62500}; invoke(t143365, NM(193), SITE(86335), t143366, uint32_t(1)); }); }), Value(90.0)); });
}
// PX0 40791
Value w9614(const Call& c) { (void)c;     Value K2_62748 = c[0]; Value X_62749 = c[1]; 
return ({ const Value t144057 = K2_62748; ({ const Value t144058[] = {X_62749, Value(54.0)}; invoke(t144057, NM(592), SITE(86783), t144058, uint32_t(2)); }); });
}
// cab 41675
Value w9698(const Call& c) { (void)c;     Value K2_63180 = c[0]; Value X_63181 = c[1]; Value z_63182 = c[2]; Value t145085 = c[3]; if (t145085.undef()) t145085 = TX(187); Value k_63183 = t145085; Value t145086 = c[4]; if (t145086.undef()) t145086 = TX(11615); Value paint4_63184 = t145086; 
return ({ const Value t145087 = K2_63180; ({ const Value t145088[] = {made(SHAPE(520), {k_63183, X_63181, Value(1.0), Value(0.0), Value(4.6), paint4_63184, Value(0.0), Value(1.0), Value(true)}), z_63182, Value(function(w9699, "", 1, {K2_63180, z_63182}, 2))}; invoke(t145087, NM(1596), SITE(87416), t145088, uint32_t(3)); }); });
}
// function 42160
Value w9760(const Call& c) { (void)c;      
return Value(4.97);
}
// refuge 42956
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63871 = c[0]; Value i_63872 = c[1]; Value T6_63873 = c[2]; 
const Value t146923 = K2_63871; needObject(t146923); Value c2_63874 = get(t146923, NM(186), SITE(88597)); const Value t146924 = T6_63873; needObject(t146924); Value m3_63875 = get(t146924, NM(302), SITE(88598)); Value X_63876 = get(t146924, NM(477), SITE(88599)); Value y_63877 = get(t146924, NM(8), SITE(88600)); Value mat5_63878 = get(t146924, NM(559), SITE(88601)); double w_63879 = 17.0;
(void)({ const Value t146925 = get(T6_63873, NM(49), SITE(88602)); set(c2_63874, NM(289), t146925, SITE(88603)); t146925; });
(void)({ const double t146926 = 0.8; set(c2_63874, NM(290), Value(t146926), SITE(88604)); t146926; });

(void)({ Value t146928 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_63879), Value(0.0)}), listed({Value((w_63879 + 4.0)), Value((-4.0))})}); f9851(t146928, ({ const Value t146927[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_63878, undefined, t146927, uint32_t(1)); }), c2_63874, X_63876, m3_63875, y_63877); });
(void)({ Value t146930 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_63879), Value(7.5)}), listed({Value(w_63879), Value(0.0)})}); f9851(t146930, ({ const Value t146929[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_63878, undefined, t146929, uint32_t(1)); }), c2_63874, X_63876, m3_63875, y_63877); });
(void)({ Value t146933 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_63879 - 2.0)), Value(11.5)}), listed({Value((w_63879 + 1.0)), Value(7.3)})}); f9851(t146933, (less(get(K2_63871, NM(613), SITE(88605)), Value(0.3), 1) ? ({ const Value t146931[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_63878, undefined, t146931, uint32_t(1)); }) : ({ const Value t146932[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_63878, undefined, t146932, uint32_t(1)); })), c2_63874, X_63876, m3_63875, y_63877); });
{ double f3_63886 = 0.0;
for (; (f3_63886 < 2.0); (f3_63886 = (f3_63886 + 1.0))) {
{ double e_63887 = 0.0;
for (; (e_63887 < 6.0); (e_63887 = (e_63887 + 1.0))) {
{
(void)({ const Value t146947 = ({ const Value t146936 = K2_63871; ({ const Value t146937[] = {({ const Value t146938[] = {K2_63871, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t146939 = get(K2_63871, NM(207), SITE(88606)); ({ const Value t146940[] = {({ const Value t146941 = T6_63873; ({ const Value t146942[] = {Value(4.0), Value(({ double t146943 = (e_63887 * 2.0); (t146943 + f3_63886); }))}; invoke(t146941, NM(61), SITE(88607), t146942, uint32_t(2)); }); }), ({ const Value t146944 = T6_63873; ({ const Value t146945[] = {Value(14.0), Value(({ double t146946 = (e_63887 * 2.0); (t146946 + f3_63886); }))}; invoke(t146944, NM(61), SITE(88608), t146945, uint32_t(2)); }); })}; invoke(t146939, NM(154), SITE(88609), t146940, uint32_t(2)); }); }))))}; call(G.lamp2_1347, undefined, t146938, uint32_t(3)); })}; invoke(t146936, NM(555), SITE(88610), t146937, uint32_t(1)); }); }); set(c2_63874, NM(27), t146947, SITE(88611)); t146947; });
(void)({ const Value t146948 = c2_63874; ({ const Value t146949[] = {add(X_63876, Value(((1.4 + (e_63887 * 2.7)) * num(m3_63875)))), Value((num(y_63877) - ((2.6 + (f3_63886 * 3.2)) * num(m3_63875)))), Value(Jmax(1.0, (1.1 * num(m3_63875)))), Value(Jmax(1.0, (1.3 * num(m3_63875))))}; invoke(t146948, NM(46), SITE(88612), t146949, uint32_t(4)); }); });
if (less(m3_63875, Value(1.0), 1)) {
{
(void)({ const Value t146951 = ({ const Value t146950[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_63878, undefined, t146950, uint32_t(1)); }); set(c2_63874, NM(27), t146951, SITE(88613)); t146951; });
(void)({ const Value t146952 = c2_63874; ({ const Value t146953[] = {add(X_63876, Value(((0.9 + (e_63887 * 2.7)) * num(m3_63875)))), Value((num(y_63877) - ((2.6 + (f3_63886 * 3.2)) * num(m3_63875)))), Value((0.45 * num(m3_63875))), Value((1.3 * num(m3_63875)))}; invoke(t146952, NM(46), SITE(88614), t146953, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t146955 = ({ const Value t146954[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_63878, undefined, t146954, uint32_t(1)); }); set(c2_63874, NM(27), t146955, SITE(88615)); t146955; });
if (less(m3_63875, Value(0.7), 1)) {
(void)({ const Value t146956 = c2_63874; ({ const Value t146957[] = {add(X_63876, Value((7.9 * num(m3_63875)))), Value((num(y_63877) - (2.3 * num(m3_63875)))), Value((1.3 * num(m3_63875))), Value((2.3 * num(m3_63875)))}; invoke(t146956, NM(46), SITE(88616), t146957, uint32_t(4)); }); });
}
(void)({ Value t146958 = add(X_63876, Value(((w_63879 + 2.5) * num(m3_63875)))); f582(K2_63871, t146958, y_63877, Value(Jmax(num(m3_63875), 0.8)), 8.0, get(i_63872, NM(492), SITE(88617))); });
return undefined;
}
// hull4 44653
Value w9959(const Call& c) { (void)c;     Value P15_64626 = c[0]; Value len3_64627 = c[1]; Value up6_64628 = c[2]; Value col_64629 = c[3]; Value low9_64630 = c[4]; 
double h4_64631 = (num(len3_64627) / 2.0);
(void)({ const Value t149290 = P15_64626; ({ const Value t149291[] = {listed({listed({Value((-h4_64631)), Value(0.0)}), listed({Value(((-h4_64631) - (num(len3_64627) * 0.004))), up6_64628}), listed({Value((h4_64631 - (num(len3_64627) * 0.03))), Value((num(up6_64628) * 1.02))}), listed({Value((h4_64631 + (num(len3_64627) * 0.02))), Value((num(up6_64628) * 1.25))}), listed({Value((h4_64631 - (num(len3_64627) * 0.035))), Value(0.0)})}), col_64629}; invoke(t149290, NM(562), SITE(90345), t149291, uint32_t(2)); }); });
if (truthy(low9_64630)) {
(void)({ const Value t149292 = P15_64626; ({ const Value t149293[] = {listed({listed({Value((-h4_64631)), Value(0.0)}), listed({Value((-h4_64631)), Value((num(up6_64628) * 0.16))}), listed({Value((h4_64631 - (num(len3_64627) * 0.03))), Value((num(up6_64628) * 0.16))}), listed({Value((h4_64631 - (num(len3_64627) * 0.035))), Value(0.0)})}), low9_64630, Value(false)}; invoke(t149292, NM(562), SITE(90346), t149293, uint32_t(3)); }); });
}
return undefined;
}
// spires 44940
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64800 = c[0]; Value i_64801 = c[1]; Value T6_64802 = c[2]; 
Value g_64803 = ({ const Value t149782 = K2_64800; ({ const Value t149783[] = {Value(0.3), get(T6_64802, NM(302), SITE(90642))}; invoke(t149782, NM(34), SITE(90643), t149783, uint32_t(2)); }); }); Value P15_64804 = f477(K2_64800, T6_64802, made(SHAPE(963), {g_64803}));
{ double e_64805 = 0.0;
for (; (e_64805 < 30.0); (e_64805 = (e_64805 + 1.0))) {
{
double a2_64806 = ({ double t149787 = ((e_64805 - 15.0) * 21.0); (t149787 + (9.0 * num(({ const Value t149785 = T6_64802; ({ const Value t149786[] = {Value(1.0), Value(e_64805)}; invoke(t149785, NM(61), SITE(90644), t149786, uint32_t(2)); }); })))); }); double h4_64807 = (17.0 + (12.0 * num(({ const Value t149788 = T6_64802; ({ const Value t149789[] = {Value(2.0), Value(e_64805)}; invoke(t149788, NM(61), SITE(90645), t149789, uint32_t(2)); }); })))); double w_64808 = (18.0 + (8.0 * num(({ const Value t149790 = T6_64802; ({ const Value t149791[] = {Value(3.0), Value(e_64805)}; invoke(t149790, NM(61), SITE(90646), t149791, uint32_t(2)); }); })))); Value q2_64809 = ({ const Value t149792 = T6_64802; ({ const Value t149793[] = {Value(4.0), Value(e_64805)}; invoke(t149792, NM(61), SITE(90647), t149793, uint32_t(2)); }); });
(void)({ const Value t149794 = P15_64804; ({ const Value t149795[] = {Value(a2_64806), Value((-3.0)), Value(w_64808), Value(h4_64807), (less(q2_64809, Value(0.5), 0) ? listed({Value(150.0), Value(92.0), Value(74.0)}) : (less(q2_64809, Value(0.8), 0) ? listed({Value(186.0), Value(176.0), Value(158.0)}) : listed({Value(132.0), Value(130.0), Value(126.0)})))}; invoke(t149794, NM(476), SITE(90648), t149795, uint32_t(5)); }); });
(void)({ const Value t149796 = P15_64804; ({ const Value t149797[] = {listed({listed({Value((a2_64806 - 0.5)), Value((h4_64807 - 3.4))}), listed({Value((a2_64806 + 3.0)), Value((h4_64807 + 3.0))}), listed({Value(((a2_64806 + w_64808) - 3.0)), Value((h4_64807 + 3.0))}), listed({Value(((a2_64806 + w_64808) + 0.5)), Value((h4_64807 - 3.4))})}), ({ const Value t149798 = P15_64804; ({ const Value t149799[] = {(less(q2_64809, Value(0.4), 0) ? G.COPPER2_1376 : G.TILE_1161)}; invoke(t149798, NM(565), SITE(90649), t149799, uint32_t(1)); }); })}; invoke(t149796, NM(562), SITE(90650), t149797, uint32_t(2)); }); });
(void)({ const Value t149800 = P15_64804; ({ const Value t149801[] = {Value((a2_64806 + 2.0)), Value(4.0), Value(4.0), Value(3.0), Value(4.6), Value(5.0), Value(1.8), Value(2.4), ({ Value t149802 = get(i_64801, NM(492), SITE(90651)); add(t149802, Value(e_64805)); }), made(SHAPE(1526), {Value(0.8)})}; invoke(t149800, NM(569), SITE(90652), t149801, uint32_t(10)); }); });
}
} }
(void)({ const Value t149803 = listed({listed({Value((-190.0)), Value(132.0), Value(0.0)}), listed({Value((-104.0)), Value(109.0), Value(1.0)}), listed({Value((-22.0)), Value(132.0), Value(2.0)}), listed({Value(70.0), Value(147.0), Value(0.0)}), listed({Value(168.0), Value(114.0), Value(3.0)})}); ({ const Value t149804[] = {Value(function(w9976, "", 1, {P15_64804}, 2))}; invoke(t149803, NM(21), SITE(90653), t149804, uint32_t(1)); }); });
return undefined;
}
// has3 46260
Value w10083(const Call& c) { (void)c;     Value K2_65644 = c[0]; Value k_65645 = c[1]; 
return ({ const Value t152191 = element(({ Value t152189 = get(K2_65644, NM(646), SITE(92076)); element(t152189, get(K2_65644, NM(647), SITE(92077))); }), k_65645); truthy(t152191) ? t152191 : element(({ Value t152190 = get(K2_65644, NM(646), SITE(92078)); element(t152190, get(K2_65644, NM(649), SITE(92079))); }), k_65645); });
}
// function 47539
Value w10180(const Call& c) { (void)c;     Value b_66038 = c[0]; 
return listed({listed({Value((-8.0)), b_66038}), listed({Value((-2.6)), b_66038})});
}
// rvtow 49989
Value w10331(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_1592, NM(2551), SITE(93336)), get(G.TOW_1593, NM(2942), SITE(93337))});
}
// function 50831
Value w10375(const Call& c) { (void)c;     Value q2_66786 = c[0]; 
(void)({ const double t154732 = 0.9; set(q2_66786, NM(66), Value(t154732), SITE(93733)); t154732; });
return undefined;
}
// beside 51379
Value w10405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_66893 = c[0]; Value s2_66894 = c[1]; Value v_66895 = c[2]; Value here3_66896 = c[3]; Value off3_66897 = c[4]; 
Value T6_66898 = get(self, NM(790), SITE(93979)); double me_66899 = Jmax(0.0, num(({ const Value t154989 = T6_66898; ({ const Value t154990[] = {get(T6_66898, NM(143), SITE(93980))}; invoke(t154989, NM(159), SITE(93981), t154990, uint32_t(1)); }); })));
for (Walk t154991(get(T6_66898, NM(117), SITE(93982))); t154991.next();) { Value o2_66905 = t154991.now();
if (truthy(({ const bool t154995 = (((less(get(o2_66905, NM(370), SITE(93983)), Value(0.0), 1) && !truthy(get(o2_66905, NM(822), SITE(93984)))) && !truthy(get(o2_66905, NM(780), SITE(93985)))) && !truthy(get(o2_66905, NM(2957), SITE(93986)))); !t154995 ? Value(t154995) : ({ const Value t154994 = get(o2_66905, NM(845), SITE(93987)); truthy(t154994) ? t154994 : ({ const Value t154993 = ({ const Value t154992 = get(o2_66905, NM(1473), SITE(93988)); !truthy(t154992) ? t154992 : get(get(get(T6_66898, NM(4), SITE(93989)), NM(104), SITE(93990)), NM(735), SITE(93991)); }); !truthy(t154993) ? t154993 : Value(less(v_66895, Value(45.0), 1)); }); }); }))) {
{
double d2_66906 = (num(get(o2_66905, NM(103), SITE(93992))) - num(s2_66894)); bool by3_66907 = ((((std::fabs(d2_66906) < 15.0) && less(v_66895, Value(25.0), 1)) && !truthy(off3_66897)) && (std::fabs((num(get(o2_66905, NM(81), SITE(93993))) - me_66899)) > 0.45));
(void)({ const Value t154999 = (by3_66907 ? add(({ const Value t154996 = get(o2_66905, NM(2040), SITE(93994)); truthy(t154996) ? t154996 : Value(0.0); }), dt_66893) : Value(Jmax(0.0, ({ Value t154998 = ({ const Value t154997 = get(o2_66905, NM(2040), SITE(93995)); truthy(t154997) ? t154997 : Value(0.0); }); (num(t154998) - (num(dt_66893) * 2.0)); })))); set(o2_66905, NM(2040), t154999, SITE(93996)); t154999; });
if (truthy(({ const Value t155007 = ({ const Value t155006 = ({ const Value t155005 = ({ const Value t155004 = ({ const Value t155003 = ({ const Value t155001 = ({ const Value t155000 = get(self, NM(680), SITE(93997)); truthy(t155000) ? t155000 : get(o2_66905, NM(2494), SITE(93998)); }); truthy(t155001) ? t155001 : off3_66897; }); truthy(t155003) ? t155003 : Value(({ Value t155002 = get(T6_66898, NM(502), SITE(93999)); less(t155002, get(self, NM(2335), SITE(94000)), 0); })); }); truthy(t155004) ? t155004 : Value(less(v_66895, Value(25.0), 0)); }); truthy(t155005) ? t155005 : Value((std::fabs(d2_66906) > 35.0)); }); truthy(t155006) ? t155006 : Value((std::fabs((num(get(o2_66905, NM(296), SITE(94001))) - num(v_66895))) > 9.0)); }); truthy(t155007) ? t155007 : get(self, NM(2971), SITE(94002)); }))) {
continue;
}
bool may_66908 = (equal(get(here3_66896, NM(733), SITE(94003)), Value(0.0)) || (!truthy(get(get(get(T6_66898, NM(4), SITE(94004)), NM(104), SITE(94005)), NM(735), SITE(94006))) && equal(get(o2_66905, NM(845), SITE(94007)), TX(11825))));
if (((!may_66908 || !((less(get(self, NM(791), SITE(94008)), Value(0.5), 1) && less(get(o2_66905, NM(1236), SITE(94009)), Value(2.0), 1)) || less(get(o2_66905, NM(2040), SITE(94010)), Value(1.5), 1))) || (less(get(o2_66905, NM(2981), SITE(94011)), Value(100000000.0), 0) && ({ Value t155008 = get(o2_66905, NM(2981), SITE(94012)); less(t155008, Value((num(v_66895) - 3.0)), 0); })))) {
continue;
}
(void)({ const Value t155013 = made(SHAPE(1621), {o2_66905, ({ const Value t155009 = self; ({ const Value t155010[] = {Value(2000.0), Value(6000.0)}; invoke(t155009, NM(664), SITE(94013), t155010, uint32_t(2)); }); }), ({ const Value t155011 = self; ({ const Value t155012[] = {Value(6.0), Value(10.0)}; invoke(t155011, NM(664), SITE(94014), t155012, uint32_t(2)); }); }), Value(false), Value(0.0), Value(0.0), Value(0.0), v_66895}); set(self, NM(680), t155013, SITE(94015)); t155013; });
(void)({ const Value t155015 = o2_66905; Value t155014 = get(t155015, NM(1113), SITE(94016)); if (!truthy(t155014)) { t155014 = get(o2_66905, NM(1473), SITE(94018)); set(t155015, NM(1113), t155014, SITE(94017)); } t155014; });
({ const Value t155016 = get(self, NM(1972), SITE(94019)); const Value t155018 = get(t155016, NM(680), SITE(94020)); const double t155019 = (num(t155018) + 1.0); set(t155016, NM(680), Value(t155019), SITE(94021)); t155019; });
}
}
}
Value r4_66900 = get(self, NM(680), SITE(94022));
(void)({ const bool t155020 = !!truthy(r4_66900); set(self, NM(2972), Value(t155020), SITE(94023)); t155020; });
if (!truthy(r4_66900)) {
return undefined;
}
Value o_66901 = get(r4_66900, NM(171), SITE(94024)); double d_66902 = (num(get(o_66901, NM(103), SITE(94025))) - num(s2_66894));
(void)({ const Value t155021 = r4_66900; const Value t155023 = get(t155021, NM(174), SITE(94026)); const Value t155024 = add(t155023, dt_66893); set(t155021, NM(174), t155024, SITE(94027)); t155024; });
(void)({ const Value t155025 = r4_66900; const Value t155027 = get(t155025, NM(12), SITE(94028)); const double t155028 = (num(t155027) - (num(v_66895) * num(dt_66893))); set(t155025, NM(12), Value(t155028), SITE(94029)); t155028; });
(void)({ const Value t155029 = ((std::fabs(d_66902) > 70.0) ? add(get(r4_66900, NM(1571), SITE(94030)), dt_66893) : Value(0.0)); set(r4_66900, NM(1571), t155029, SITE(94031)); t155029; });
(void)({ const double t155030 = Jmax(num(get(r4_66900, NM(296), SITE(94032))), num(v_66895)); set(r4_66900, NM(296), Value(t155030), SITE(94033)); t155030; });
if ((!truthy(get(r4_66900, NM(271), SITE(94034))) && (less(get(T6_66898, NM(1314), SITE(94035)), Value(7.0), 0) || (equal(get(T6_66898, NM(792), SITE(94036)), Value(1.0)) && (me_66899 < 0.5))))) {
(void)({ const double t155032 = ((((d_66902 > (-3.0)) && ({ Value t155031 = get(o_66901, NM(440), SITE(94037)); less(t155031, add(v_66895, Value(4.0)), 1); })) ? 1.0 : (-1.0)) * 34.0); set(r4_66900, NM(271), Value(t155032), SITE(94038)); t155032; });
} else {
if (truthy(({ const Value t155034 = ({ const Value t155033 = get(r4_66900, NM(271), SITE(94039)); !truthy(t155033) ? t155033 : Value(less(get(T6_66898, NM(1314), SITE(94040)), Value(9.0), 1)); }); !truthy(t155034) ? t155034 : Value((std::fabs((num(get(T6_66898, NM(792), SITE(94041))) - me_66899)) < 0.1)); }))) {
(void)({ const double t155035 = 0.0; set(r4_66900, NM(271), Value(t155035), SITE(94042)); t155035; });
}
}
Value x_66903 = ({ const Value t155036 = get(r4_66900, NM(271), SITE(94043)); truthy(t155036) ? t155036 : Value(((4.5 * std::sin((num(get(r4_66900, NM(174), SITE(94044))) * 0.42))) + 1.5)); });
(void)({ const Value t155040 = ({ Value t155039 = ({ Value t155038 = ({ const Value t155037[] = {Value((0.11 * (num(x_66903) - d_66902))), Value((-2.4)), Value(2.4)}; call(G.clamp4_264, undefined, t155037, uint32_t(3)); }); add(t155038, Value((0.6 * (num(v_66895) - num(get(o_66901, NM(296), SITE(94045))))))); }); add(t155039, Value((0.5 * num(get(self, NM(791), SITE(94046)))))); }); set(o_66901, NM(2691), t155040, SITE(94047)); t155040; });
(void)({ const bool t155041 = (equal(get(o_66901, NM(776), SITE(94048)), Value(1.0)) && (me_66899 < 0.5)); set(o_66901, NM(1123), Value(t155041), SITE(94049)); t155041; });
if (truthy(({ const bool t155045 = ((!truthy(get(r4_66900, NM(2238), SITE(94050))) && ({ Value t155042 = get(o_66901, NM(2040), SITE(94051)); less(t155042, get(r4_66900, NM(1320), SITE(94052)), 3); })) && !truthy(get(r4_66900, NM(271), SITE(94053)))); !t155045 ? Value(t155045) : ({ const Value t155043 = get(T6_66898, NM(1446), SITE(94054)); ({ const Value t155044[] = {o_66901, Value(3.0), TX(3434)}; invoke(t155043, NM(2943), SITE(94055), t155044, uint32_t(3)); }); }); }))) {
{
(void)({ const bool t155046 = true; set(r4_66900, NM(2238), Value(t155046), SITE(94056)); t155046; });
(void)({ const double t155047 = 0.5; set(o_66901, NM(66), Value(t155047), SITE(94057)); t155047; });
(void)({ const double t155048 = 2.2; set(o_66901, NM(805), Value(t155048), SITE(94058)); t155048; });
({ const Value t155049 = get(self, NM(1972), SITE(94059)); const Value t155051 = get(t155049, NM(432), SITE(94060)); const double t155052 = (num(t155051) + 1.0); set(t155049, NM(432), Value(t155052), SITE(94061)); t155052; });
(void)({ const double t155056 = ({ Value t155055 = get(r4_66900, NM(12), SITE(94062)); Jmin(num(t155055), num(({ const Value t155053 = self; ({ const Value t155054[] = {Value(1200.0), Value(3500.0)}; invoke(t155053, NM(664), SITE(94063), t155054, uint32_t(2)); }); }))); }); set(r4_66900, NM(12), Value(t155056), SITE(94064)); t155056; });
(void)({ const Value t155060 = ({ Value t155059 = get(T6_66898, NM(502), SITE(94065)); add(t155059, ({ const Value t155057 = self; ({ const Value t155058[] = {Value(240.0), Value(540.0)}; invoke(t155057, NM(664), SITE(94066), t155058, uint32_t(2)); }); })); }); set(self, NM(2335), t155060, SITE(94067)); t155060; });
}
}
bool sign4_66904 = (less(get(o_66901, NM(2981), SITE(94068)), Value(100000000.0), 0) && ({ double t155064 = std::sqrt(({ double t155063 = Jpow(num(get(o_66901, NM(2981), SITE(94069))), 2.0); (t155063 + ({ double t155062 = (2.0 * num(get(o_66901, NM(840), SITE(94070)))); (t155062 * Jmax(0.0, ({ Value t155061 = get(o_66901, NM(2982), SITE(94071)); (num(t155061) - num(get(o_66901, NM(103), SITE(94072)))); }))); })); })); less(Value(t155064), add(get(o_66901, NM(296), SITE(94073)), Value(3.0)), 0); }));
if (truthy(({ const Value t155074 = ({ const Value t155071 = ({ const Value t155070 = ({ const Value t155069 = ({ const Value t155068 = ({ const Value t155067 = ({ const bool t155066 = sign4_66904; t155066 ? Value(t155066) : ({ const Value t155065 = get(here3_66896, NM(733), SITE(94074)); !truthy(t155065) ? t155065 : get(get(get(T6_66898, NM(4), SITE(94075)), NM(104), SITE(94076)), NM(735), SITE(94077)); }); }); truthy(t155067) ? t155067 : Value(less(get(r4_66900, NM(12), SITE(94078)), Value(0.0), 0)); }); truthy(t155068) ? t155068 : Value(less(get(r4_66900, NM(1571), SITE(94079)), Value(3.0), 1)); }); truthy(t155069) ? t155069 : Value(less(v_66895, Value(22.0), 0)); }); truthy(t155070) ? t155070 : Value((less(v_66895, Value((num(get(r4_66900, NM(296), SITE(94080))) - 5.0)), 0) && !truthy(get(r4_66900, NM(271), SITE(94081))))); }); truthy(t155071) ? t155071 : off3_66897; }); truthy(t155074) ? t155074 : Value(!truthy(({ const Value t155072 = get(T6_66898, NM(117), SITE(94082)); ({ const Value t155073[] = {o_66901}; invoke(t155072, NM(443), SITE(94083), t155073, uint32_t(1)); }); }))); }))) {
{
(void)({ const Value t155075 = ({ 0.0; undefined; }); set(o_66901, NM(2691), t155075, SITE(94084)); t155075; });
(void)({ const bool t155076 = false; set(o_66901, NM(1123), Value(t155076), SITE(94085)); t155076; });
(void)({ const bool t155077 = true; set(o_66901, NM(2494), Value(t155077), SITE(94086)); t155077; });
Value to2_66909 = ((({ double t155078 = (num(get(o_66901, NM(13), SITE(94087))) * 0.95); less(Value(t155078), add(v_66895, Value(7.0)), 1); }) && (d_66902 > (-8.0))) ? add(v_66895, Value(9.0)) : Value((num(v_66895) - 7.0))); double lim9_66910 = (num(get(here3_66896, NM(733), SITE(94088))) / 3.6);
if ((!sign4_66904 && less(get(r4_66900, NM(1571), SITE(94089)), Value(3.0), 2))) {
{
(void)({ const double t155079 = Jmin(num(get(o_66901, NM(440), SITE(94090))), num(to2_66909)); set(o_66901, NM(735), Value(t155079), SITE(94091)); t155079; });
if (truthy(({ const double t155080 = lim9_66910; !truthy(t155080) ? Value(t155080) : Value(equal(get(o_66901, NM(845), SITE(94092)), TX(11825))); }))) {
(void)({ const Value t155082 = ({ const Value t155081[] = {Value((num(to2_66909) / lim9_66910)), Value(1.0), Value(2.4)}; call(G.clamp4_264, undefined, t155081, uint32_t(3)); }); set(o_66901, NM(159), t155082, SITE(94093)); t155082; });
}
}
}
(void)({ const double t155083 = 0.0; set(o_66901, NM(1307), Value(t155083), SITE(94094)); t155083; });
(void)({ const Value t155084 = null; set(self, NM(680), t155084, SITE(94095)); t155084; });
(void)({ const bool t155085 = false; set(self, NM(2972), Value(t155085), SITE(94096)); t155085; });
(void)({ const double t155087 = ({ Value t155086 = get(self, NM(2335), SITE(94097)); Jmax(num(t155086), num(add(get(T6_66898, NM(502), SITE(94098)), Value(60.0)))); }); set(self, NM(2335), Value(t155087), SITE(94099)); t155087; });
}
}
return undefined;
}
// secs 51932
Value w10464(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67213 = c[0]; Value l_67214 = c[1]; 
return ({ const Value t155857 = get(get(get(self, NM(790), SITE(94917)), NM(1512), SITE(94918)), NM(846), SITE(94919)); ({ const Value t155858[] = {o_67213, Value(((num(l_67214) - num(({ const Value t155859 = self; ({ const Value t155860[] = {o_67213}; invoke(t155859, NM(776), SITE(94920), t155860, uint32_t(1)); }); }))) * 3.7))}; invoke(t155857, NM(166), SITE(94921), t155858, uint32_t(2)); }); });
}
// claim 52642
Value w10530(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_67573 = c[0]; Value t_67574 = c[1]; Value me_67575 = c[2]; Value W9_67576 = c[3]; 
Value l_67577 = ({ const Value t156664 = self; ({ const Value t156665[] = {o_67573, t_67574, me_67575, W9_67576}; invoke(t156664, NM(100), SITE(95732), t156665, uint32_t(4)); }); }); Value E2_67578 = ({ const Value t156666 = self; ({ const Value t156667[] = {o_67573, W9_67576}; invoke(t156666, NM(1420), SITE(95733), t156667, uint32_t(2)); }); }); Value wrong_67579 = ({ const Value t156668 = l_67577; ({ const Value t156669[] = {Value(function(w10531, "", 1, {o_67573, E2_67578, self}, 2))}; invoke(t156668, NM(70), SITE(95734), t156669, uint32_t(1)); }); });
for (Walk t156670(wrong_67579); t156670.next();) { Value e_67581 = t156670.now();
{
Value rest5_67582 = ({ const Value t156671 = l_67577; ({ const Value t156672[] = {Value(function(w10532, "", 1, {e_67581}, 2))}; invoke(t156671, NM(70), SITE(95735), t156672, uint32_t(1)); }); }); Value r4_67583 = ({ const Value t156673 = self; ({ const Value t156674[] = {o_67573, t_67574, me_67575, W9_67576, rest5_67582}; invoke(t156673, NM(208), SITE(95736), t156674, uint32_t(5)); }); });
if (truthy(({ const Value t156676 = ({ const bool t156675 = !truthy(r4_67583); t156675 ? Value(t156675) : get(r4_67583, NM(3018), SITE(95737)); }); truthy(t156676) ? t156676 : Value(less(get(r4_67583, NM(1069), SITE(95738)), Value(0.0), 1)); }))) {
continue;
}
Value q2_67584 = get(e_67581, NM(806), SITE(95739)); Value h4_67585 = ({ const Value t156677[] = {o_67573}; call(G.halfOf_1700, undefined, t156677, uint32_t(1)); }); Value L5_67586 = ({ const Value t156678 = self; ({ const Value t156679[] = {q2_67584, W9_67576, o_67573}; invoke(t156678, NM(1186), SITE(95740), t156679, uint32_t(3)); }); }); Value u_67587 = ({ Value t156681; t156681 = ({ const Value t156682 = self; const Value t156683 = get(t156682, NM(2666), SITE(95741)); if (t156683.none()) goto L156680; ({ const Value t156684[] = {q2_67584}; call(t156683, t156682, t156684, uint32_t(1)); }); }); L156680: t156681; });
if (truthy(u_67587)) {
(void)({ const Value t156685 = L5_67586; ({ const Value t156686[] = {u_67587}; invoke(t156685, NM(2), SITE(95742), t156686, uint32_t(1)); }); });
}
Value m3_67588 = Value(function(w10533, "m3", 1, {r4_67583, o_67573, h4_67585, self}, 2)); Value way4_67590 = ({ const Value t156687 = self; ({ const Value t156688[] = {q2_67584, Value(function(w10535, "", 0, {q2_67584, e_67581, m3_67588, W9_67576, h4_67585, L5_67586, o_67573, self}, 2))}; invoke(t156687, NM(660), SITE(95743), t156688, uint32_t(2)); }); });
if (truthy(({ const Value t156689 = way4_67590; !truthy(t156689) ? t156689 : Value(!less(get(way4_67590, NM(1069), SITE(95744)), Value(0.0), 1)); }))) {
return ({ Obj* t156690 = object(4); copyInto(t156690, r4_67583); t156690->put(NM(453), q2_67584); t156690->put(NM(428), get(way4_67590, NM(493), SITE(95745))); t156690->put(NM(474), way4_67590); Value{t156690}; });
}
}
}
return null;
}
// wrong 52883
Value w10556(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!equal(get(self, NM(152), SITE(96011)), null) || ({ Value t156961 = get(get(self, NM(790), SITE(96012)), NM(143), SITE(96013)); less(t156961, Value((num(({ const Value t156960 = ({ Value t156958; t156958 = ({ const Value t156959 = get(self, NM(806), SITE(96014)); if (t156959.none()) goto L156957; get(t156959, NM(126), SITE(96015)); }); L156957: t156958; }); !t156960.none() ? t156960 : get(self, NM(126), SITE(96016)); })) - 0.5)), 1); })));
}
// fresh 53647
Value w10602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t158118 = null; set(self, NM(425), t158118, SITE(97235)); t158118; });
(void)({ const bool t158119 = false; set(self, NM(1764), Value(t158119), SITE(97236)); t158119; });
(void)({ const Value t158120 = made(SHAPE(1659), {Value(0.0), Value(0.0)}); set(self, NM(1972), t158120, SITE(97237)); t158120; });
return undefined;
}
// broad 54473
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68417 = c[0]; 
return Value((num(({ Value t159263 = add(({ const Value t159257[] = {o_68417}; call(G.halfOf_1700, undefined, t159257, uint32_t(1)); }), Value(0.05)); add(t159263, Value(({ double t159262 = (num(get(o_68417, NM(85), SITE(98413))) / 2.0); (t159262 * std::fabs(std::sin(num(({ const Value t159261 = ({ Value t159259; t159259 = ({ const Value t159260 = get(o_68417, NM(665), SITE(98414)); if (t159260.none()) goto L159258; get(t159260, NM(847), SITE(98415)); }); L159258: t159259; }); truthy(t159261) ? t159261 : Value(0.0); }))))); }))); })) / 3.7));
}
// function 56425
Value w10833(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_69329 = c.fn->held_()[0]; const Value dirt2_69336 = c.fn->held_()[1]; const Value area6_69332 = c.fn->held_()[2]; const Value j_69328 = c.fn->held_()[3];  Value h4_69338 = c[0]; 
Value X_69339 = add(S03_69329, Value(({ Value t161744 = ({ const Value t161743[] = {Value(0.0)}; call(h4_69338, undefined, t161743, uint32_t(1)); }); (num(t161744) * G.CELL6_1813); }))); double l_69340 = (5.0 + (14.0 * num(({ const Value t161745[] = {Value(1.0)}; call(h4_69338, undefined, t161745, uint32_t(1)); })))); Value o_69341 = ({ Value t161747 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t161747, double(i32((num(({ const Value t161746[] = {Value(2.0)}; call(h4_69338, undefined, t161746, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t161750 = ({ const Value t161748[] = {X_69339}; call(dirt2_69336, undefined, t161748, uint32_t(1)); }); !truthy(t161750) ? t161750 : ({ const Value t161749[] = {add(X_69339, Value(l_69340))}; call(dirt2_69336, undefined, t161749, uint32_t(1)); }); }))) {
(void)({ const Value t161751[] = {({ const Value t161752 = self; ({ const Value t161753[] = {add(X_69339, Value((l_69340 / 2.0))), o_69341, Value((0.45 + (0.5 * num(({ const Value t161754[] = {Value(3.0)}; call(h4_69338, undefined, t161754, uint32_t(1)); }))))), Value((l_69340 / 1.6)), ({ double t161757 = (num(j_69328) * 3.0); add(Value(t161757), ({ const Value t161755[] = {Value((num(({ const Value t161756[] = {Value(4.0)}; call(h4_69338, undefined, t161756, uint32_t(1)); })) * 900.0))}; call(G.floor_1820, undefined, t161755, uint32_t(1)); })); })}; invoke(t161752, NM(1957), SITE(100931), t161753, uint32_t(5)); }); }), Value((less(({ const Value t161758[] = {Value(5.0)}; call(h4_69338, undefined, t161758, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(286), {Value(3.0)})}; call(area6_69332, undefined, t161751, uint32_t(3)); });
}
return undefined;
}
// function 56520
Value w10857(const Call& c) { (void)c;     Value p_69439 = c[0]; Value q2_69440 = c[1]; 
return Value((num(p_69439) - num(q2_69440)));
}
// juggle 56730
Value w10963(const Call& c) { Globals& G = *now_; (void)c;     Value t_69584 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t162194[] = {Value((num(t_69584) * 9.0))}; call(G.sin3_1842, undefined, t162194, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t162195[] = {Value((num(t_69584) * 9.0))}; call(G.sin3_1842, undefined, t162195, uint32_t(1)); })))))}), Value((-0.3))});
}
// ride 56742
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value t_69594 = c[0]; 
return made(SHAPE(1731), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t162217[] = {Value((num(t_69594) * 5.0))}; call(G.cos2_1843, undefined, t162217, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t162218[] = {Value((num(t_69594) * 5.0))}; call(G.sin3_1842, undefined, t162218, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t162219[] = {Value((num(t_69594) * 5.0))}; call(G.cos2_1843, undefined, t162219, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t162220[] = {Value((num(t_69594) * 5.0))}; call(G.sin3_1842, undefined, t162220, uint32_t(1)); })))))})})});
}
// keep 60813
Value w11060(const Call& c) { Globals& G = *now_; (void)c;     Value m3_69916 = c[0]; Value k_69917 = c[1]; Value f3_69918 = c[2]; 
Value v_69919 = ({ const Value t162738 = m3_69916; ({ const Value t162739[] = {k_69917}; invoke(t162738, NM(75), SITE(101276), t162739, uint32_t(1)); }); });
if (({ Value t162740 = v_69919; equal(t162740, ({ 0.0; undefined; })); })) {
{
if (({ Value t162741 = get(m3_69916, NM(111), SITE(101277)); less(t162741, Value(G.KEEP5_1977), 1); })) {
(void)({ const Value t162742 = m3_69916; invoke(t162742, NM(530), SITE(101278), nullptr, uint32_t(0)); });
}
(void)({ const Value t162743 = m3_69916; ({ const Value t162744[] = {k_69917, (v_69919 = call(f3_69918, undefined, nullptr, uint32_t(0)))}; invoke(t162743, NM(76), SITE(101279), t162744, uint32_t(2)); }); });
}
}
return v_69919;
}
// function 61292
Value w11134(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q5_70230 = c[0]; 
return Value(!equal(q5_70230, get(self, NM(776), SITE(101789))));
}
// table3 63754
Value w11327(const Call& c) { (void)c;     Value S44_71030 = c[0]; Value t166291 = c[1]; if (t166291.undef()) t166291 = Value(1.8); Value w_71031 = t166291; 
return ({ const Value t166292 = S44_71030; ({ const Value t166293[] = {(equal(get(get(S44_71030, NM(1136), SITE(103955)), NM(83), SITE(103956)), TX(55)) ? TX(1109) : ({ const Value t166294 = S44_71030; ({ const Value t166295[] = {TX(11913), TX(1109)}; invoke(t166294, NM(1128), SITE(103954), t166295, uint32_t(2)); }); })), get(S44_71030, NM(7), SITE(103957)), Value((num(get(S44_71030, NM(493), SITE(103958))) - 0.04)), made(SHAPE(1767), {({ const Value t166296 = S44_71030; ({ const Value t166297[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t166296, NM(1128), SITE(103959), t166297, uint32_t(3)); }); })})}; invoke(t166292, NM(411), SITE(103960), t166293, uint32_t(4)); }); });
}
// function 63786
Value w11335(const Call& c) { (void)c;   const Value S44_71033 = c.fn->held_()[0];  Value a2_71052 = c[0]; 
return ({ const Value t166391 = a2_71052; ({ const Value t166392[] = {({ const Value t166393 = S44_71033; ({ const Value t166394[] = {TX(1178), TX(1133), TX(499)}; invoke(t166393, NM(1128), SITE(104017), t166394, uint32_t(3)); }); }), Value(3.0)}; invoke(t166391, NM(1131), SITE(104018), t166392, uint32_t(2)); }); });
}
// push 67819
static Sleeper g11376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_71153 = c.fn->held_()[0]; const Value S44_71152 = c.fn->held_()[1]; const Value c2_71154 = c.fn->held_()[2]; Value x_71156 = c[0]; 
(void)({ const Value t166791 = TX(1375); set(a2_71153, NM(361), t166791, SITE(104313)); t166791; });
double dir_71157 = (less(x_71156, get(a2_71153, NM(7), SITE(104314)), 0) ? (-1.0) : 1.0);
(void)({ const Value t166792 = S44_71152; ({ const Value t166793[] = {({ const Value t166794 = Value(function(w11377, "", 0, {a2_71153, c2_71154}, 0)); call(t166794, undefined, nullptr, uint32_t(0)); })}; invoke(t166792, NM(453), SITE(104315), t166793, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166795 = a2_71153; ({ const Value t166796[] = {x_71156, get(S44_71152, NM(493), SITE(104316)), made(SHAPE(275), {Value(true), Value(0.95)})}; invoke(t166795, NM(1127), SITE(104317), t166796, uint32_t(3)); }); })});
co_return undefined;
}
Value w11376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68221
Value w11403(const Call& c) { (void)c;   const Value p_71246 = c.fn->held_()[0];  Value a2_71247 = c[0]; 
return ({ const Value t167584 = a2_71247; ({ const Value t167585[] = {p_71246, Value(3.3), made(SHAPE(272), {Value(1.0)})}; invoke(t167584, NM(1131), SITE(104887), t167585, uint32_t(3)); }); });
}
// function 68282
static Sleeper g11409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71259 = c[0]; 
Value a2_71260 = ({ const Value t167686 = S44_71259; ({ const Value t167687[] = {TX(1119), TX(13)}; invoke(t167686, NM(1129), SITE(104952), t167687, uint32_t(2)); }); }); Value b_71261 = ({ const Value t167688 = S44_71259; ({ const Value t167689[] = {TX(1342), TX(13)}; invoke(t167688, NM(1129), SITE(104953), t167689, uint32_t(2)); }); });
(void)({ const Value t167690 = b_71261; const Value t167692 = get(t167690, NM(7), SITE(104954)); const double t167693 = (num(t167692) - 1.0); set(t167690, NM(7), Value(t167693), SITE(104955)); t167693; });
(void)(co_await Each{({ const Value t167694 = S44_71259; ({ const Value t167695[] = {({ const Value t167696 = a2_71260; ({ const Value t167697[] = {Value((num(get(S44_71259, NM(7), SITE(104956))) - 0.6)), get(S44_71259, NM(493), SITE(104957))}; invoke(t167696, NM(1127), SITE(104958), t167697, uint32_t(2)); }); }), ({ const Value t167698 = b_71261; ({ const Value t167699[] = {add(get(S44_71259, NM(7), SITE(104959)), Value(0.6)), get(S44_71259, NM(493), SITE(104960))}; invoke(t167698, NM(1127), SITE(104961), t167699, uint32_t(2)); }); })}; invoke(t167694, NM(292), SITE(104962), t167695, uint32_t(2)); }); })});
(void)({ const double t167700 = 1.0; set(a2_71260, NM(370), Value(t167700), SITE(104963)); t167700; });
(void)({ const double t167701 = (-1.0); set(b_71261, NM(370), Value(t167701), SITE(104964)); t167701; });
(void)({ const Value t167702 = S44_71259; ({ const Value t167703[] = {TX(1379), Value((-20.0)), a2_71260}; invoke(t167702, NM(1113), SITE(104965), t167703, uint32_t(3)); }); });
{ double i_71262 = 0.0;
for (; (i_71262 < 4.0); (i_71262 = (i_71262 + 1.0))) {
(void)(co_await Each{({ const Value t167705 = S44_71259; ({ const Value t167706[] = {({ const Value t167707 = a2_71260; ({ const Value t167708[] = {(truthy(double(i32(i_71262) & i32(1.0))) ? TX(1379) : TX(1396)), ({ const Value t167709 = S44_71259; ({ const Value t167710[] = {Value(2.0), Value(4.0)}; invoke(t167709, NM(126), SITE(104966), t167710, uint32_t(2)); }); })}; invoke(t167707, NM(1131), SITE(104967), t167708, uint32_t(2)); }); }), ({ const Value t167711 = b_71261; ({ const Value t167712[] = {(truthy(double(i32(i_71262) & i32(1.0))) ? TX(1209) : TX(1379)), ({ const Value t167713 = S44_71259; ({ const Value t167714[] = {Value(2.0), Value(4.0)}; invoke(t167713, NM(126), SITE(104968), t167714, uint32_t(2)); }); })}; invoke(t167711, NM(1131), SITE(104969), t167712, uint32_t(2)); }); })}; invoke(t167705, NM(292), SITE(104970), t167706, uint32_t(2)); }); })});
} }
if (truthy(({ const Value t167715 = S44_71259; ({ const Value t167716[] = {Value(0.6)}; invoke(t167715, NM(124), SITE(104971), t167716, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167717 = S44_71259; ({ const Value t167718[] = {({ const Value t167719 = a2_71260; ({ const Value t167720[] = {TX(1237), Value(2.4)}; invoke(t167719, NM(1131), SITE(104972), t167720, uint32_t(2)); }); }), ({ const Value t167721 = b_71261; ({ const Value t167722[] = {TX(1396), Value(2.4), made(SHAPE(272), {Value(1.0)})}; invoke(t167721, NM(1131), SITE(104973), t167722, uint32_t(3)); }); })}; invoke(t167717, NM(292), SITE(104974), t167718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167723 = a2_71260; ({ const Value t167724[] = {Value((num(get(b_71261, NM(7), SITE(104975))) - 0.45)), get(S44_71259, NM(493), SITE(104976))}; invoke(t167723, NM(1127), SITE(104977), t167724, uint32_t(2)); }); })});
(void)({ const double t167725 = (-1.0); set(b_71261, NM(370), Value(t167725), SITE(104978)); t167725; });
(void)(co_await Each{({ const Value t167726 = S44_71259; ({ const Value t167727[] = {({ const Value t167728 = a2_71260; ({ const Value t167729[] = {TX(1569), Value(3.5)}; invoke(t167728, NM(1131), SITE(104979), t167729, uint32_t(2)); }); }), ({ const Value t167730 = b_71261; ({ const Value t167731[] = {TX(1569), Value(3.5)}; invoke(t167730, NM(1131), SITE(104980), t167731, uint32_t(2)); }); })}; invoke(t167726, NM(292), SITE(104981), t167727, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167732 = S44_71259; ({ const Value t167733[] = {({ const Value t167734 = a2_71260; ({ const Value t167735[] = {Value(1.0)}; invoke(t167734, NM(143), SITE(104982), t167735, uint32_t(1)); }); }), ({ const Value t167736 = b_71261; ({ const Value t167737[] = {Value(1.0)}; invoke(t167736, NM(143), SITE(104983), t167737, uint32_t(1)); }); })}; invoke(t167732, NM(292), SITE(104984), t167733, uint32_t(2)); }); })});
}
} else {
{
(void)({ const Value t167738 = S44_71259; ({ const Value t167739[] = {({ const Value t167740 = b_71261; ({ const Value t167741[] = {Value(1.0), made(SHAPE(270), {Value(1.9)})}; invoke(t167740, NM(143), SITE(104985), t167741, uint32_t(2)); }); })}; invoke(t167738, NM(453), SITE(104986), t167739, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167742 = a2_71260; ({ const Value t167743[] = {TX(1382), Value(2.0)}; invoke(t167742, NM(1131), SITE(104987), t167743, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167744 = a2_71260; ({ const Value t167745[] = {TX(1209), Value(3.0)}; invoke(t167744, NM(1131), SITE(104988), t167745, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167746 = a2_71260; ({ const Value t167747[] = {Value(1.0), made(SHAPE(270), {Value(1.8)})}; invoke(t167746, NM(143), SITE(104989), t167747, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w11409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// flap 69642
Value w11489(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_71519 = c.fn->held_()[0];  Value dt_71532 = c[0]; 
(void)({ const Value t169035 = self; const Value t169037 = get(t169035, NM(1039), SITE(105971)); const Value t169038 = add(t169037, Value(({ double t169042 = ({ double t169041 = ({ double t169039 = (num(dt_71532) * G.TAU20_2193); (t169039 * num(get(q2_71519, NM(2690), SITE(105972)))); }); (t169041 / Jpow(num(({ const Value t169040 = get(self, NM(152), SITE(105973)); truthy(t169040) ? t169040 : Value(1.0); })), 0.5)); }); (t169042 * (less(get(self, NM(739), SITE(105974)), Value(0.7), 1) ? 1.12 : 0.9)); }))); set(t169035, NM(1039), t169038, SITE(105975)); t169038; });
return undefined;
}
// wait 69836
static Sleeper g11510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value secs2_71602 = c[0]; 
Value t_71603 = Value(0.0);
while (less(t_71603, secs2_71602, 0)) {
(void)(t_71603 = ({ Value t169275 = t_71603; add(t169275, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// block 70355
Value w11601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71869 = c[0]; Value z_71870 = c[1]; Value x02_71871 = c[2]; Value z0_71872 = c[3]; 
if (truthy(({ const Value t170133 = ({ const Value t170130 = get(self, NM(374), SITE(107023)); !truthy(t170130) ? t170130 : ({ const Value t170128 = self; ({ const Value t170129[] = {x_71869, z_71870}; invoke(t170128, NM(3146), SITE(107024), t170129, uint32_t(2)); }); }); }); !truthy(t170133) ? t170133 : Value(!truthy(({ const Value t170131 = self; ({ const Value t170132[] = {x02_71871, z0_71872}; invoke(t170131, NM(3146), SITE(107025), t170132, uint32_t(2)); }); }))); }))) {
return made(SHAPE(119), {({ const Value t170134[] = {get(self, NM(374), SITE(107026))}; call(G.abs8_2190, undefined, t170134, uint32_t(1)); })});
}
Value P15_71873 = get(get(self, NM(1136), SITE(107027)), NM(103), SITE(107028));
for (Walk t170135(get(get(self, NM(1516), SITE(107029)), NM(117), SITE(107030))); t170135.next();) { Value g_71878 = t170135.now();
{
Value l_71879 = ({ const Value t170142 = ({ Value t170137; t170137 = ({ const Value t170138 = get(g_71878, NM(639), SITE(107031)); if (t170138.none()) goto L170136; get(t170138, NM(117), SITE(107032)); }); L170136: t170137; }); truthy(t170142) ? t170142 : ({ Value t170140; t170140 = ({ const Value t170141 = get(g_71878, NM(1513), SITE(107033)); if (t170141.none()) goto L170139; get(t170141, NM(117), SITE(107034)); }); L170139: t170140; }); });
if (truthy(l_71879)) {
{

if (truthy(({ const Value t170143 = f11603(x_71869, z_71870, l_71879, P15_71873); !truthy(t170143) ? t170143 : Value(!truthy(f11603(x02_71871, z0_71872, l_71879, P15_71873))); }))) {
return g_71878;
}
}
}
}
}
for (Walk t170144(get(get(self, NM(1516), SITE(107035)), NM(117), SITE(107036))); t170144.next();) { Value g_71886 = t170144.now();
{
Value b_71887 = get(g_71886, NM(476), SITE(107037));
if ((!truthy(b_71887) || (less(({ const Value t170145[] = {get(g_71886, NM(296), SITE(107038))}; call(G.abs8_2190, undefined, t170145, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_71886, NM(847), SITE(107039)))))) {
continue;
}
Value n3_71889 = f11605(x_71869, z_71870, P15_71873, b_71887);
if ((less(n3_71889, Value(0.3), 0) && less(n3_71889, Value((num(f11605(x02_71871, z0_71872, P15_71873, b_71887)) - 0.0001)), 0))) {
return g_71886;
}
}
}
for (Walk t170146(get(get(self, NM(1516), SITE(107040)), NM(117), SITE(107041))); t170146.next();) { Value g_71894 = t170146.now();
if (truthy(({ const Value t170157 = f11602(g_71894, x_71869, z_71870, P15_71873); !truthy(t170157) ? t170157 : ({ const bool t170156 = !truthy(f11602(g_71894, x02_71871, z0_71872, P15_71873)); t170156 ? Value(t170156) : ({ const Value t170155 = ({ const Value t170147 = get(g_71894, NM(1135), SITE(107042)); truthy(t170147) ? t170147 : Value(less(get(g_71894, NM(174), SITE(107043)), Value(0.0), 0)); }); !truthy(t170155) ? t170155 : Value(({ Value t170154 = ({ const Value t170148[] = {Value(({ Value t170149 = add(x_71869, P15_71873); (num(t170149) - num(get(g_71894, NM(103), SITE(107044)))); })), Value((({ double t170150 = (30.0 - num(z_71870)); (t170150 - num(get(g_71894, NM(442), SITE(107045)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170148, uint32_t(2)); }); less(t170154, ({ const Value t170151[] = {Value(({ Value t170152 = add(x02_71871, P15_71873); (num(t170152) - num(get(g_71894, NM(103), SITE(107046)))); })), Value((({ double t170153 = (30.0 - num(z0_71872)); (t170153 - num(get(g_71894, NM(442), SITE(107047)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170151, uint32_t(2)); }), 0); })); }); }); }))) {
return g_71894;
}
}
return null;
}
// stone 70597
Value w11647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72027 = c[0]; Value a2_72028 = c[1]; Value x_72029 = c[2]; Value y_72030 = c[3]; Value m3_72031 = c[4]; Value t_72032 = c[5]; Value line10_72033 = c[6]; 
Value P15_72034 = ({ const Value t170480[] = {K2_72027, a2_72028, x_72029, y_72030, m3_72031, line10_72033}; call(G.pen2_2212, undefined, t170480, uint32_t(6)); }); Value k_72035 = ({ const Value t170481 = get(a2_72028, NM(111), SITE(107287)); truthy(t170481) ? t170481 : Value(1.0); });
if (truthy(get(a2_72028, NM(66), SITE(107288)))) {
{
Value g_72036 = ({ const Value t170482 = get(K2_72027, NM(186), SITE(107289)); ({ const Value t170483[] = {x_72029, Value((num(y_72030) - (0.08 * num(m3_72031)))), Value(0.0), x_72029, Value((num(y_72030) - (0.08 * num(m3_72031)))), Value((0.9 * num(m3_72031)))}; invoke(t170482, NM(44), SITE(107290), t170483, uint32_t(6)); }); });
(void)({ const Value t170484 = g_72036; ({ const Value t170485[] = {Value(0.0), TX(11963)}; invoke(t170484, NM(45), SITE(107291), t170485, uint32_t(2)); }); });
(void)({ const Value t170486 = g_72036; ({ const Value t170487[] = {Value(1.0), TX(11964)}; invoke(t170486, NM(45), SITE(107292), t170487, uint32_t(2)); }); });
(void)({ const Value t170488 = g_72036; set(get(K2_72027, NM(186), SITE(107293)), NM(27), t170488, SITE(107294)); t170488; });
(void)({ const Value t170489 = get(K2_72027, NM(186), SITE(107295)); ({ const Value t170490[] = {Value((num(x_72029) - (0.9 * num(m3_72031)))), Value((num(y_72030) - num(m3_72031))), Value((1.8 * num(m3_72031))), Value((1.8 * num(m3_72031)))}; invoke(t170489, NM(46), SITE(107296), t170490, uint32_t(4)); }); });
}
}
(void)({ const Value t170491 = P15_72034; ({ const Value t170492[] = {listed({listed({Value(((-0.17) * num(k_72035))), Value(0.0)}), listed({Value(((-0.19) * num(k_72035))), Value(0.1)}), listed({Value(((-0.09) * num(k_72035))), Value(0.19)}), listed({Value((0.1 * num(k_72035))), Value(0.18)}), listed({Value((0.18 * num(k_72035))), Value(0.09)}), listed({Value((0.15 * num(k_72035))), Value(0.0)})}), (truthy(get(a2_72028, NM(66), SITE(107298))) ? TX(11965) : ({ const Value t170493[] = {({ const Value t170494 = get(a2_72028, NM(512), SITE(107297)); truthy(t170494) ? t170494 : TX(11966); })}; call(t_72032, undefined, t170493, uint32_t(1)); }))}; invoke(t170491, NM(581), SITE(107299), t170492, uint32_t(2)); }); });
return undefined;
}
// tripod 70639
Value w11652(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72073 = c[0]; Value a2_72074 = c[1]; Value x_72075 = c[2]; Value y_72076 = c[3]; Value m3_72077 = c[4]; Value t_72078 = c[5]; Value line10_72079 = c[6]; 
Value P15_72080 = ({ const Value t170551[] = {K2_72073, a2_72074, x_72075, y_72076, m3_72077, line10_72079}; call(G.pen2_2212, undefined, t170551, uint32_t(6)); });
for (Walk t170552(listed({Value((-0.34)), Value(0.3), Value(0.02)})); t170552.next();) { Value q2_72081 = t170552.now();
(void)({ const Value t170553 = P15_72080; ({ const Value t170554[] = {listed({listed({q2_72081, Value(0.0)}), listed({Value(0.0), Value(1.25)})}), ({ const Value t170555[] = {TX(11976)}; call(t_72078, undefined, t170555, uint32_t(1)); }), Value(0.035)}; invoke(t170553, NM(49), SITE(107319), t170554, uint32_t(3)); }); });
}
(void)({ const Value t170556 = P15_72080; ({ const Value t170557[] = {Value((-0.12)), Value(1.25), Value(0.28), Value(0.2), ({ const Value t170558[] = {TX(11977)}; call(t_72078, undefined, t170558, uint32_t(1)); })}; invoke(t170556, NM(476), SITE(107320), t170557, uint32_t(5)); }); });
(void)({ const Value t170559 = P15_72080; ({ const Value t170560[] = {Value(0.16), Value(1.3), Value(0.08), Value(0.1), ({ const Value t170561[] = {TX(11978)}; call(t_72078, undefined, t170561, uint32_t(1)); })}; invoke(t170559, NM(476), SITE(107321), t170560, uint32_t(5)); }); });
return undefined;
}
// ladder 70760
Value w11681(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72308 = c[0]; Value a2_72309 = c[1]; Value x_72310 = c[2]; Value y_72311 = c[3]; Value m3_72312 = c[4]; Value t_72313 = c[5]; 
Value P15_72314 = ({ const Value t170788[] = {K2_72308, a2_72309, x_72310, y_72311, m3_72312}; call(G.pen2_2212, undefined, t170788, uint32_t(5)); }); Value q2_72315 = ({ const Value t170789[] = {TX(1511)}; call(t_72313, undefined, t170789, uint32_t(1)); });
(void)({ const Value t170790 = P15_72314; ({ const Value t170791[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_72315, Value(0.05)}; invoke(t170790, NM(49), SITE(107411), t170791, uint32_t(3)); }); });
(void)({ const Value t170792 = P15_72314; ({ const Value t170793[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_72315, Value(0.05)}; invoke(t170792, NM(49), SITE(107412), t170793, uint32_t(3)); }); });
{ double i_72316 = 1.0;
for (; (i_72316 < 10.0); (i_72316 = (i_72316 + 1.0))) {
(void)({ const Value t170795 = P15_72314; ({ const Value t170796[] = {listed({listed({Value(((-0.5) + (i_72316 * 0.06))), Value((i_72316 * 0.32))}), listed({Value(((-0.2) + (i_72316 * 0.055))), Value((i_72316 * 0.32))})}), q2_72315}; invoke(t170795, NM(49), SITE(107413), t170796, uint32_t(2)); }); });
} }
return undefined;
}
// crate 70771
Value w11683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72325 = c[0]; Value a2_72326 = c[1]; Value x_72327 = c[2]; Value y_72328 = c[3]; Value m3_72329 = c[4]; Value t_72330 = c[5]; Value line10_72331 = c[6]; 
Value P15_72332 = ({ const Value t170804[] = {K2_72325, a2_72326, x_72327, y_72328, m3_72329, line10_72331}; call(G.pen2_2212, undefined, t170804, uint32_t(6)); });
(void)({ const Value t170805 = P15_72332; ({ const Value t170806[] = {Value((-0.35)), Value(0.0), Value(0.7), Value(0.34), ({ const Value t170807[] = {TX(886)}; call(t_72330, undefined, t170807, uint32_t(1)); })}; invoke(t170805, NM(476), SITE(107416), t170806, uint32_t(5)); }); });
{ double i_72333 = 0.0;
for (; (i_72333 < 5.0); (i_72333 = (i_72333 + 1.0))) {
(void)({ const Value t170809 = P15_72332; ({ const Value t170810[] = {Value(((-0.26) + (i_72333 * 0.13))), Value(0.36), Value(0.07), ({ const Value t170811[] = {({ const Value t170813 = get(a2_72326, NM(512), SITE(107417)); truthy(t170813) ? t170813 : ({ Value t170812 = listed({TX(863), TX(887), TX(865)}); element(t170812, Jmod(i_72333, 3.0)); }); })}; call(t_72330, undefined, t170811, uint32_t(1)); }), Value(false)}; invoke(t170809, NM(349), SITE(107418), t170810, uint32_t(5)); }); });
} }
return undefined;
}
// tyre 70776
Value w11684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72334 = c[0]; Value a2_72335 = c[1]; Value x_72336 = c[2]; Value y_72337 = c[3]; Value m3_72338 = c[4]; Value t_72339 = c[5]; Value line10_72340 = c[6]; 
Value P15_72341 = ({ const Value t170814[] = {K2_72334, a2_72335, x_72336, y_72337, m3_72338, line10_72340}; call(G.pen2_2212, undefined, t170814, uint32_t(6)); });
(void)({ const Value t170815 = P15_72341; ({ const Value t170816[] = {Value(0.0), Value(0.31), Value(0.31), ({ const Value t170817[] = {TX(892)}; call(t_72339, undefined, t170817, uint32_t(1)); })}; invoke(t170815, NM(349), SITE(107419), t170816, uint32_t(4)); }); });
(void)({ const Value t170818 = P15_72341; ({ const Value t170819[] = {Value(0.0), Value(0.31), Value(0.16), ({ const Value t170820[] = {TX(520)}; call(t_72339, undefined, t170820, uint32_t(1)); }), Value(false)}; invoke(t170818, NM(349), SITE(107420), t170819, uint32_t(5)); }); });
return undefined;
}
// glider 71138
Value w11720(const Call& c) { (void)c;     Value c2_72582 = c[0]; Value x_72583 = c[1]; Value y_72584 = c[2]; Value m3_72585 = c[3]; Value d_72586 = c[4]; Value o_72587 = c[5]; 
double k_72588 = Jmax(num(m3_72585), 0.55);
(void)({ const Value t171365 = ({ const Value t171363 = o_72587; ({ const Value t171364[] = {listed({Value(222.0), Value(224.0), Value(224.0)})}; invoke(t171363, NM(178), SITE(107830), t171364, uint32_t(1)); }); }); set(c2_72582, NM(27), t171365, SITE(107831)); t171365; });
(void)({ const Value t171366 = get(o_72587, NM(190), SITE(107832)); set(c2_72582, NM(289), t171366, SITE(107833)); t171366; });
(void)({ const double t171367 = 0.7; set(c2_72582, NM(290), Value(t171367), SITE(107834)); t171367; });
(void)({ const Value t171368 = c2_72582; invoke(t171368, NM(35), SITE(107835), nullptr, uint32_t(0)); });
(void)({ const Value t171369 = c2_72582; ({ const Value t171370[] = {x_72583, y_72584}; invoke(t171369, NM(187), SITE(107836), t171370, uint32_t(2)); }); });
(void)({ const Value t171371 = c2_72582; ({ const Value t171372[] = {Value((num(d_72586) * k_72588)), Value(k_72588)}; invoke(t171371, NM(188), SITE(107837), t171372, uint32_t(2)); }); });
(void)({ const Value t171373 = c2_72582; invoke(t171373, NM(119), SITE(107838), nullptr, uint32_t(0)); });
(void)({ const Value t171374 = c2_72582; ({ const Value t171375[] = {Value(3.2), Value(0.0)}; invoke(t171374, NM(326), SITE(107839), t171375, uint32_t(2)); }); });
(void)({ const Value t171376 = c2_72582; ({ const Value t171377[] = {Value(1.6), Value((-0.6)), Value(0.0), Value((-0.4))}; invoke(t171376, NM(327), SITE(107840), t171377, uint32_t(4)); }); });
(void)({ const Value t171378 = c2_72582; ({ const Value t171379[] = {Value((-3.6)), Value((-0.1))}; invoke(t171378, NM(276), SITE(107841), t171379, uint32_t(2)); }); });
(void)({ const Value t171380 = c2_72582; ({ const Value t171381[] = {Value((-4.0)), Value((-1.3))}; invoke(t171380, NM(276), SITE(107842), t171381, uint32_t(2)); }); });
(void)({ const Value t171382 = c2_72582; ({ const Value t171383[] = {Value((-3.3)), Value((-1.3))}; invoke(t171382, NM(276), SITE(107843), t171383, uint32_t(2)); }); });
(void)({ const Value t171384 = c2_72582; ({ const Value t171385[] = {Value((-2.9)), Value(0.1)}; invoke(t171384, NM(276), SITE(107844), t171385, uint32_t(2)); }); });
(void)({ const Value t171386 = c2_72582; ({ const Value t171387[] = {Value(0.0), Value(0.6), Value(3.2), Value(0.0)}; invoke(t171386, NM(327), SITE(107845), t171387, uint32_t(4)); }); });
(void)({ const Value t171388 = c2_72582; invoke(t171388, NM(204), SITE(107846), nullptr, uint32_t(0)); });
(void)({ const Value t171389 = c2_72582; invoke(t171389, NM(119), SITE(107847), nullptr, uint32_t(0)); });
double w_72589 = (2.0 + (7.0 * num(({ const Value t171390 = get(o_72587, NM(639), SITE(107848)); truthy(t171390) ? t171390 : Value(0.15); }))));
(void)({ const Value t171391 = c2_72582; ({ const Value t171392[] = {Value(0.9), Value((-0.3))}; invoke(t171391, NM(326), SITE(107849), t171392, uint32_t(2)); }); });
(void)({ const Value t171393 = c2_72582; ({ const Value t171394[] = {Value((0.6 - (w_72589 * 0.15))), Value(((-0.3) - (w_72589 * 0.35)))}; invoke(t171393, NM(276), SITE(107850), t171394, uint32_t(2)); }); });
(void)({ const Value t171395 = c2_72582; ({ const Value t171396[] = {Value(0.0), Value((-0.2))}; invoke(t171395, NM(276), SITE(107851), t171396, uint32_t(2)); }); });
(void)({ const Value t171397 = c2_72582; ({ const Value t171398[] = {Value((0.2 + (w_72589 * 0.1))), Value((w_72589 * 0.28))}; invoke(t171397, NM(276), SITE(107852), t171398, uint32_t(2)); }); });
(void)({ const Value t171399 = c2_72582; invoke(t171399, NM(277), SITE(107853), nullptr, uint32_t(0)); });
(void)({ const Value t171400 = c2_72582; invoke(t171400, NM(204), SITE(107854), nullptr, uint32_t(0)); });
(void)({ const Value t171401 = c2_72582; invoke(t171401, NM(40), SITE(107855), nullptr, uint32_t(0)); });
return undefined;
}
// cost 72278
double f11754(Value z_72803, Value q2_72790, Value a2_72795, Value b_72796, Value K2_72774, double T6_72801) { Globals& G = *now_; 
return ({ double t172106 = ({ double t172104 = ({ double t172101 = ({ double t172098 = std::fabs((num(z_72803) - num(get(q2_72790, NM(493), SITE(108408))))); (t172098 + (equal(z_72803, Value(G.MID2_2242)) ? 1.2 : 0.0)); }); (t172101 + ((less(a2_72795, Value(2.4), 0) && (({ double t172100 = (num(z_72803) - G.OURS2_2238); (t172100 * ({ Value t172099 = get(q2_72790, NM(493), SITE(108409)); (num(t172099) - G.OURS2_2238); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172104 + ((less(b_72796, Value(2.4), 0) && (({ double t172103 = (num(z_72803) - G.THEIRS2_2239); (t172103 * ({ Value t172102 = get(q2_72790, NM(493), SITE(108410)); (num(t172102) - G.THEIRS2_2239); })); }) < 0.0)) ? 1.5 : 0.0)); }); (t172106 + (({ double t172105 = std::fabs((num(z_72803) - num(get(q2_72790, NM(493), SITE(108411))))); (t172105 > (num(get(K2_72774, NM(617), SITE(108412))) * (T6_72801 - 0.15))); }) ? 9.0 : 0.0)); });
}
// box 72578
Value w11789(const Call& c) { Globals& G = *now_; (void)c;      
return G.box9_2451;
}
// get 74059
Value w11934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73540 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_73607 = c[0]; Value kind3_73608 = c[1]; Value cw_73609 = c[2]; Value ch2_73610 = c[3]; Value seed2_73611 = c[4]; Value p_73612 = c[5]; Value seen4_73613 = c[6]; Value light5_73614 = c[7]; Value order3_73615 = c[8]; 
double step5_73616 = (({ Value t173332 = get(light5_73614, NM(428), SITE(108831)); equal(t173332, ({ 0.0; undefined; })); }) ? G.FORMS3_2331 : ({ double t173331 = G.FORMS3_2331; Jmin(t173331, std::floor(num(get(light5_73614, NM(428), SITE(108830))))); })); Value make6_73617 = Value(function(w11935, "make6", 2, {Value(step5_73616), kind3_73608, cw_73609, ch2_73610, seed2_73611, p_73612, self}, 2));
Value q2_73618 = ({ const Value t173336 = ({ const Value t173333 = get(self, NM(663), SITE(108832)); ({ const Value t173334[] = {key7_73607}; invoke(t173333, NM(75), SITE(108833), t173334, uint32_t(1)); }); }); truthy(t173336) ? t173336 : ({ const Value t173335[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173335, uint32_t(2)); }); });
if (truthy(({ const Value t173339 = ({ const Value t173337 = get(q2_73618, NM(124), SITE(108834)); !truthy(t173337) ? t173337 : p_73612; }); !truthy(t173339) ? t173339 : Value(({ Value t173338 = get(get(q2_73618, NM(124), SITE(108835)), NM(717), SITE(108836)); !equal(t173338, get(p_73612, NM(717), SITE(108837))); })); }))) {
{
(void)({ const Value t173340 = self; ({ const Value t173341[] = {key7_73607, q2_73618}; invoke(t173340, NM(1122), SITE(108838), t173341, uint32_t(2)); }); });
(void)(q2_73618 = ({ const Value t173342[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173342, uint32_t(2)); }));
}
}
if (truthy(({ const Value t173349 = ({ const bool t173345 = ({ Value t173343 = get(light5_73614, NM(428), SITE(108839)); !equal(t173343, ({ 0.0; undefined; })); }); !t173345 ? Value(t173345) : ({ const Value t173344 = get(self, NM(485), SITE(108840)); truthy(t173344) ? t173344 : Value(less(get(light5_73614, NM(265), SITE(108841)), Value(0.02), 0)); }); }); !truthy(t173349) ? t173349 : Value((({ Value t173348 = get(q2_73618, NM(655), SITE(108845)); less(t173348, Value(G.FORMS3_2331), 1); }) ? !less(get(light5_73614, NM(456), SITE(108842)), Value(0.0), 1) : (std::fabs(({ Value t173347 = get(q2_73618, NM(655), SITE(108843)); (num(t173347) - ({ double t173346 = G.FORMS3_2331; Jmin(t173346, num(get(light5_73614, NM(428), SITE(108844)))); })); })) > 1.01))); }))) {
{
(void)({ const Value t173350 = self; ({ const Value t173351[] = {key7_73607, q2_73618}; invoke(t173350, NM(1122), SITE(108846), t173351, uint32_t(2)); }); });
(void)(q2_73618 = ({ const Value t173352[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173352, uint32_t(2)); }));
}
}
bool other2_73619 = ((((num(get(q2_73618, NM(863), SITE(108847))) / num(cw_73609)) < 0.6) || ((num(get(q2_73618, NM(863), SITE(108848))) / num(cw_73609)) > 2.2)) || !!truthy(({ const Value t173354 = get(q2_73618, NM(124), SITE(108849)); !truthy(t173354) ? t173354 : Value(({ Value t173353 = get(get(q2_73618, NM(124), SITE(108850)), NM(1238), SITE(108851)); !equal(t173353, get(p_73612, NM(1238), SITE(108852))); })); })));
if ((other2_73619 && !truthy(get(q2_73618, NM(907), SITE(108853))))) {
{
(void)({ const Value t173355 = self; ({ const Value t173356[] = {key7_73607, q2_73618}; invoke(t173355, NM(1122), SITE(108854), t173356, uint32_t(2)); }); });
(void)(q2_73618 = ({ const Value t173357[] = {key7_73607, Value(0.0)}; call(make6_73617, undefined, t173357, uint32_t(2)); }));
}
} else {
if (other2_73619) {
{
Value e_73624 = get(q2_73618, NM(113), SITE(108855));
if (truthy(({ const Value t173361 = e_73624; !truthy(t173361) ? t173361 : ({ const bool t173360 = (!equal(get(e_73624, NM(863), SITE(108856)), cw_73609) && (((num(get(e_73624, NM(863), SITE(108857))) / num(cw_73609)) < 0.6) || ((num(get(e_73624, NM(863), SITE(108858))) / num(cw_73609)) > 2.2))); t173360 ? Value(t173360) : ({ const Value t173359 = get(e_73624, NM(124), SITE(108859)); !truthy(t173359) ? t173359 : Value(({ Value t173358 = get(get(e_73624, NM(124), SITE(108860)), NM(1238), SITE(108861)); !equal(t173358, get(p_73612, NM(1238), SITE(108862))); })); }); }); }))) {
{
(void)({ const Value t173362 = self; ({ const Value t173363[] = {get(e_73624, NM(221), SITE(108863)), e_73624}; invoke(t173362, NM(1122), SITE(108864), t173363, uint32_t(2)); }); });
(void)({ const Value t173364 = null; set(q2_73618, NM(113), t173364, SITE(108865)); t173364; });
}
}
Value m3_73625 = ({ const Value t173366 = q2_73618; Value t173365 = get(t173366, NM(113), SITE(108866)); if (!truthy(t173365)) { t173365 = ({ const Value t173367[] = {add(TX(1958), key7_73607), get(q2_73618, NM(2861), SITE(108868)), get(q2_73618, NM(655), SITE(108869))}; call(make6_73617, undefined, t173367, uint32_t(3)); }); set(t173366, NM(113), t173365, SITE(108867)); } t173365; });
if (truthy(({ const Value t173373 = ({ const Value t173368 = self; ({ const Value t173369[] = {m3_73625, seen4_73613, light5_73614, Value(0.4)}; invoke(t173368, NM(774), SITE(108870), t173369, uint32_t(4)); }); }); !truthy(t173373) ? t173373 : ({ const Value t173372 = get(q2_73618, NM(1390), SITE(108871)); truthy(t173372) ? t173372 : Value(({ double t173371 = ({ Value t173370 = get(self, NM(502), SITE(108872)); (num(t173370) - num(get(q2_73618, NM(1316), SITE(108873)))); }); (t173371 >= G.VEIL_2330); })); }); }))) {
{
if (!truthy(get(_Heaven_73540->v, NM(1155), SITE(108874)))) {
(void)({ const Value t173374 = get(self, NM(502), SITE(108875)); set(m3_73625, NM(1316), t173374, SITE(108876)); t173374; });
}
(void)({ const Value t173375 = get(self, NM(663), SITE(108877)); ({ const Value t173376[] = {get(m3_73625, NM(221), SITE(108878))}; invoke(t173375, NM(115), SITE(108879), t173376, uint32_t(1)); }); });
(void)({ const Value t173377 = key7_73607; set(m3_73625, NM(221), t173377, SITE(108880)); t173377; });
(void)({ const Value t173378 = get(self, NM(663), SITE(108881)); ({ const Value t173379[] = {key7_73607, m3_73625}; invoke(t173378, NM(76), SITE(108882), t173379, uint32_t(2)); }); });
(void)({ const Value t173380 = null; set(q2_73618, NM(113), t173380, SITE(108883)); t173380; });
if (truthy(get(q2_73618, NM(1317), SITE(108884)))) {
{
(void)({ const Value t173381 = self; ({ const Value t173382[] = {get(q2_73618, NM(1317), SITE(108885))}; invoke(t173381, NM(735), SITE(108886), t173382, uint32_t(1)); }); });
(void)({ const Value t173383 = null; set(q2_73618, NM(1317), t173383, SITE(108887)); t173383; });
}
}
(void)({ const Value t173384 = q2_73618; set(m3_73625, NM(1317), t173384, SITE(108888)); t173384; });
(void)(q2_73618 = m3_73625);
}
}
}
} else {
if (truthy(get(q2_73618, NM(113), SITE(108889)))) {
{
(void)({ const Value t173385 = self; ({ const Value t173386[] = {get(get(q2_73618, NM(113), SITE(108890)), NM(221), SITE(108891)), get(q2_73618, NM(113), SITE(108892))}; invoke(t173385, NM(1122), SITE(108893), t173386, uint32_t(2)); }); });
(void)({ const Value t173387 = null; set(q2_73618, NM(113), t173387, SITE(108894)); t173387; });
}
}
}
}
return ({ const Value t173388 = self; ({ const Value t173389[] = {q2_73618, seen4_73613, light5_73614, order3_73615}; invoke(t173388, NM(774), SITE(108895), t173389, uint32_t(4)); }); });
}
// seeing 74789
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value base11_73723 = c[0]; Value rain2_73724 = c[1]; Value snowy7_73725 = c[2]; Value fog_73726 = c[3]; Value sand3_73727 = c[4]; 
Value i_73728 = ({ const Value t173754[] = {rain2_73724}; call(G.mmh_2354, undefined, t173754, uint32_t(1)); });
double k_73729 = ({ double t173756 = ({ double t173755 = (3.912 / num(base11_73723)); (t173755 + (((1.0 - num(snowy7_73725)) * 0.00036) * Jpow(num(i_73728), 0.63))); }); (t173756 + ((num(snowy7_73725) * 0.009) * Jpow(num(rain2_73724), 1.5))); });
if (less(fog_73726, Value(0.0), 1)) {
(void)(k_73729 = ({ double t173760 = k_73729; (t173760 + ({ double t173759 = (num(({ const Value t173757[] = {fog_73726, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173757, uint32_t(3)); })) * 3.912); (t173759 / std::exp(num(({ const Value t173758[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_73726), 0.55))}; call(G.mix3_265, undefined, t173758, uint32_t(3)); })))); })); }));
}
if (less(sand3_73727, Value(0.0), 1)) {
(void)(k_73729 = ({ double t173764 = k_73729; (t173764 + ({ double t173763 = (num(({ const Value t173761[] = {sand3_73727, Value(0.0), Value(0.12)}; call(G.ease_267, undefined, t173761, uint32_t(3)); })) * 3.912); (t173763 / std::exp(num(({ const Value t173762[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_73727), 0.6))}; call(G.mix3_265, undefined, t173762, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_73729));
}
// floods 75348
Value w11995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73944 = c[0]; Value b_73945 = c[1]; 
Value out10_73946 = Value(array()); double G22_73947 = 900.0; Value w_73948 = get(self, NM(500), SITE(110152));
if (less(get(get(self, NM(640), SITE(110153)), NM(567), SITE(110154)), Value(2.0), 0)) {
return out10_73946;
}
{ double i_73949 = (std::floor((num(a2_73944) / G22_73947)) - 1.0);
for (; ({ double t174654 = i_73949; (t174654 <= (std::floor((num(b_73945) / G22_73947)) + 1.0)); }); (i_73949 = (i_73949 + 1.0))) {
{
Box* d_73950 = box(({ const Value t174655 = get(self, NM(3187), SITE(110155)); ({ const Value t174656[] = {Value(i_73949)}; invoke(t174655, NM(75), SITE(110156), t174656, uint32_t(1)); }); }));
if (({ Value t174657 = d_73950->v; equal(t174657, ({ 0.0; undefined; })); })) {
{
(void)(d_73950->v = null);
Value lo_73955 = Value(1000000000.0); Value at19_73956 = Value(0.0);
{ double q2_73959 = 0.0;
for (; (q2_73959 <= G22_73947); (void)(q2_73959 = (q2_73959 + 30.0))) {
{
Value h4_73960 = ({ const Value t174659 = w_73948; ({ const Value t174660[] = {Value(({ double t174661 = (i_73949 * G22_73947); (t174661 + q2_73959); }))}; invoke(t174659, NM(42), SITE(110157), t174660, uint32_t(1)); }); });
if (less(h4_73960, lo_73955, 0)) {
{
(void)(lo_73955 = h4_73960);
(void)(at19_73956 = Value(({ double t174662 = (i_73949 * G22_73947); (t174662 + q2_73959); })));
}
}
}
} }
{ double e_73961 = 15.0;
for (; (e_73961 > 0.4); (void)(e_73961 = (e_73961 / 2.0))) {
for (Walk t174664(listed({Value(({ Value t174665 = at19_73956; (num(t174665) - e_73961); })), ({ Value t174666 = at19_73956; add(t174666, Value(e_73961)); })})); t174664.next();) { Value q2_73962 = t174664.now();
if (({ Value t174669 = ({ const Value t174667 = w_73948; ({ const Value t174668[] = {q2_73962}; invoke(t174667, NM(42), SITE(110158), t174668, uint32_t(1)); }); }); less(t174669, lo_73955, 0); })) {
{
(void)(lo_73955 = ({ const Value t174670 = w_73948; ({ const Value t174671[] = {q2_73962}; invoke(t174670, NM(42), SITE(110159), t174671, uint32_t(1)); }); }));
(void)(at19_73956 = q2_73962);
}
}
}
} }
Value p_73957 = ({ const Value t174672 = w_73948; ({ const Value t174673[] = {at19_73956, Value(12.0)}; invoke(t174672, NM(81), SITE(110160), t174673, uint32_t(2)); }); }); double slope2_73958 = ({ double t174679 = ({ Value t174678 = ({ const Value t174674 = w_73948; ({ const Value t174675[] = {Value((num(at19_73956) - 120.0))}; invoke(t174674, NM(42), SITE(110161), t174675, uint32_t(1)); }); }); Jmin(num(t174678), num(({ const Value t174676 = w_73948; ({ const Value t174677[] = {add(at19_73956, Value(120.0))}; invoke(t174676, NM(42), SITE(110162), t174677, uint32_t(1)); }); }))); }); (t174679 - num(lo_73955)); });
if ((((((((({ Value t174680 = at19_73956; less(t174680, Value(((i_73949 * G22_73947) + 30.0)), 1); }) && ({ Value t174681 = at19_73956; less(t174681, Value((((i_73949 * G22_73947) + G22_73947) - 30.0)), 0); })) && (slope2_73958 > 0.5)) && !truthy(get(p_73957, NM(720), SITE(110163)))) && !truthy(get(p_73957, NM(751), SITE(110164)))) && !truthy(get(p_73957, NM(487), SITE(110165)))) && !truthy(lengthOf(({ const Value t174682 = w_73948; ({ const Value t174683[] = {Value((num(at19_73956) - 160.0)), add(at19_73956, Value(160.0)), TX(54)}; invoke(t174682, NM(100), SITE(110166), t174683, uint32_t(3)); }); }), SITE(110167)))) && less(get(p_73957, NM(42), SITE(110168)), Value(1500.0), 0))) {
(void)(d_73950->v = made(SHAPE(1854), {at19_73956, lo_73955}));
}
if (less(get(get(self, NM(3187), SITE(110169)), NM(111), SITE(110170)), Value(60.0), 1)) {
(void)({ const Value t174684 = get(self, NM(3187), SITE(110171)); invoke(t174684, NM(530), SITE(110172), nullptr, uint32_t(0)); });
}
(void)({ const Value t174685 = get(self, NM(3187), SITE(110173)); ({ const Value t174686[] = {Value(i_73949), d_73950->v}; invoke(t174685, NM(76), SITE(110174), t174686, uint32_t(2)); }); });
}
}
if (!truthy(d_73950->v)) {
continue;
}
Value top3_73951 = ({ Value t174687 = get(d_73950->v, NM(319), SITE(110175)); add(t174687, Value((num(get(get(self, NM(640), SITE(110176)), NM(567), SITE(110177))) / 100.0))); }); double l_73953 = f11996((-1.0), w_73948, d_73950, top3_73951); double r4_73954 = f11996(1.0, w_73948, d_73950, top3_73951);
if (((less(add(get(d_73950->v, NM(103), SITE(110178)), Value(r4_73954)), a2_73944, 1) && less(Value((num(get(d_73950->v, NM(103), SITE(110179))) - l_73953)), b_73945, 0)) && ((l_73953 + r4_73954) > 6.0))) {
(void)({ const Value t174688 = out10_73946; ({ const Value t174689[] = {made(SHAPE(1855), {get(d_73950->v, NM(103), SITE(110180)), Value((num(get(d_73950->v, NM(103), SITE(110181))) - l_73953)), add(get(d_73950->v, NM(103), SITE(110182)), Value(r4_73954)), top3_73951})}; invoke(t174688, NM(2), SITE(110183), t174689, uint32_t(1)); }); });
}
}
} }
return out10_73946;
}
// cone 75896
Value w12040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74150 = c[0]; Value e_74151 = c[1]; Value c2_74152 = c[2]; Value P15_74153 = c[3]; Value t_74154 = c[4]; 
(void)({ const Value t175291 = c2_74152; ({ const Value t175292[] = {Value(0.0), Value(0.28)}; invoke(t175291, NM(187), SITE(110649), t175292, uint32_t(2)); }); });
(void)({ const Value t175293 = c2_74152; ({ const Value t175294[] = {Value(({ double t175295 = ((-num(t_74154)) * 5.0); (t175295 * Jsign(num(get(e_74151, NM(3210), SITE(110650))))); }))}; invoke(t175293, NM(279), SITE(110651), t175294, uint32_t(1)); }); });
(void)({ const Value t175297 = ({ const Value t175296[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_74153, undefined, t175296, uint32_t(1)); }); set(c2_74152, NM(27), t175297, SITE(110652)); t175297; });
(void)({ const Value t175298 = c2_74152; invoke(t175298, NM(119), SITE(110653), nullptr, uint32_t(0)); });
(void)({ const Value t175299 = c2_74152; ({ const Value t175300[] = {Value((-0.3)), Value((-0.35))}; invoke(t175299, NM(326), SITE(110654), t175300, uint32_t(2)); }); });
(void)({ const Value t175301 = c2_74152; ({ const Value t175302[] = {Value(0.3), Value((-0.35))}; invoke(t175301, NM(276), SITE(110655), t175302, uint32_t(2)); }); });
(void)({ const Value t175303 = c2_74152; ({ const Value t175304[] = {Value(0.3), Value((-0.28))}; invoke(t175303, NM(276), SITE(110656), t175304, uint32_t(2)); }); });
(void)({ const Value t175305 = c2_74152; ({ const Value t175306[] = {Value(0.2), Value((-0.28))}; invoke(t175305, NM(276), SITE(110657), t175306, uint32_t(2)); }); });
(void)({ const Value t175307 = c2_74152; ({ const Value t175308[] = {Value(0.05), Value(0.4)}; invoke(t175307, NM(276), SITE(110658), t175308, uint32_t(2)); }); });
(void)({ const Value t175309 = c2_74152; ({ const Value t175310[] = {Value((-0.05)), Value(0.4)}; invoke(t175309, NM(276), SITE(110659), t175310, uint32_t(2)); }); });
(void)({ const Value t175311 = c2_74152; ({ const Value t175312[] = {Value((-0.2)), Value((-0.28))}; invoke(t175311, NM(276), SITE(110660), t175312, uint32_t(2)); }); });
(void)({ const Value t175313 = c2_74152; ({ const Value t175314[] = {Value((-0.3)), Value((-0.28))}; invoke(t175313, NM(276), SITE(110661), t175314, uint32_t(2)); }); });
(void)({ const Value t175315 = c2_74152; invoke(t175315, NM(277), SITE(110662), nullptr, uint32_t(0)); });
(void)({ const Value t175316 = c2_74152; invoke(t175316, NM(204), SITE(110663), nullptr, uint32_t(0)); });
(void)({ const Value t175318 = ({ const Value t175317[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_74153, undefined, t175317, uint32_t(1)); }); set(c2_74152, NM(27), t175318, SITE(110664)); t175318; });
(void)({ const Value t175319 = c2_74152; ({ const Value t175320[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t175319, NM(46), SITE(110665), t175320, uint32_t(4)); }); });
return undefined;
}
// function 76069
Value w12055(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st6_74195 = c.fn->held_()[0]; const Value h4_74194 = c.fn->held_()[1]; const Value X_74225 = c.fn->held_()[2]; const Value c2_74187 = c.fn->held_()[3]; const double side8_74205 = num(c.fn->held_()[4]); const Value P15_74192 = c.fn->held_()[5];   
Value f3_74226 = ({ const Value t175574[] = {st6_74195, Value((0.24 + (0.08 * num(({ const Value t175575[] = {add(Value(30.0), X_74225)}; call(h4_74194, undefined, t175575, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t175576[] = {add(Value(30.0), X_74225)}; call(h4_74194, undefined, t175576, uint32_t(1)); })))))}; call(G.ease_267, undefined, t175574, uint32_t(3)); });
(void)({ const Value t175577 = c2_74187; ({ const Value t175578[] = {Value(((side8_74205 * num(f3_74226)) * 1.5))}; invoke(t175577, NM(279), SITE(110855), t175578, uint32_t(1)); }); });
(void)({ const Value t175579 = c2_74187; ({ const Value t175580[] = {Value(0.0), Value((num(f3_74226) * 0.2))}; invoke(t175579, NM(187), SITE(110856), t175580, uint32_t(2)); }); });
(void)({ const Value t175581 = c2_74187; ({ const Value t175582[] = {Value((less(X_74225, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t175581, NM(188), SITE(110857), t175582, uint32_t(2)); }); });
(void)({ const Value t175583 = self; ({ const Value t175584[] = {c2_74187, ({ const Value t175585[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P15_74192, undefined, t175585, uint32_t(1)); }), Value(0.0)}; invoke(t175583, NM(801), SITE(110858), t175584, uint32_t(3)); }); });
return undefined;
}
// beat 76330
Value w12072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_74298 = c[0]; Value t175952 = c[1]; if (t175952.undef()) t175952 = Value(0.0); Value id_74299 = t175952; 
Value r4_74300 = get(here3_74298, NM(489), SITE(111150));
(void)({ const Value t175954 = self; Value t175953 = get(t175954, NM(1912), SITE(111151)); if (t175953.none()) { t175953 = Value(0.0); set(t175954, NM(1912), t175953, SITE(111152)); } t175953; });
return ({ double t175958 = ({ Value t175956 = get(self, NM(1912), SITE(111153)); (num(t175956) * (0.9 + (0.2 * num(({ const Value t175955[] = {id_74299, Value(72.0)}; call(G.hash_268, undefined, t175955, uint32_t(2)); }))))); }); add(Value(t175958), ({ const Value t175957[] = {id_74299, Value(73.0)}; call(G.hash_268, undefined, t175957, uint32_t(2)); })); });
}
// function 76897
Value w12127(const Call& c) { (void)c;   const Value R6_74633 = c.fn->held_()[0];  Value i_74689 = c[0]; 
return add(element(get(R6_74633, NM(1503), SITE(111914)), i_74689), Value(0.55));
}
// lift 78347
Value w12266(const Call& c) { (void)c;      
return undefined;
}
// hump 78516
Value w12279(const Call& c) { (void)c;     Value p_75744 = c[0]; Value G22_75745 = c[1]; Value t178930 = c[2]; if (t178930.undef()) t178930 = Value(0.0); Value pitch_75746 = t178930; Value t178931 = c[3]; if (t178931.undef()) t178931 = Value(0.0); Value j_75747 = t178931; Value t178932 = c[4]; if (t178932.undef()) t178932 = Value(object()); Value o_75748 = t178932; 
if (truthy(get(o_75748, NM(294), SITE(113391)))) {
return undefined;
}
const Value t178933 = listOf(listed({Value(1.66), Value(0.963)})); Value hx7_75749 = element(t178933, 0.0); Value hy2_75750 = element(t178933, 1.0); double a2_75751 = (((num(({ const Value t178934 = get(o_75748, NM(164), SITE(113392)); truthy(t178934) ? t178934 : Value(0.0); })) * 47.0) * M_PI) / 180.0);
(void)({ const Value t178935 = p_75744; ({ const Value t178936[] = {Value(0.0), get(G22_75745, NM(61), SITE(113393)), Value(function(w12282, "", 1, {G22_75745, p_75744, hx7_75749, hy2_75750, Value(a2_75751)}, 2)), pitch_75746}; invoke(t178935, NM(664), SITE(113394), t178936, uint32_t(4)); }); });
return undefined;
}
// doomed 78756
Value w12325(const Call& c) { Globals& G = *now_; (void)c;     Value place9_75887 = c[0]; 
return Value(!!truthy(({ const Value t179235 = element(G.OUT2_2492, place9_75887); !truthy(t179235) ? t179235 : ({ Value t179234 = G.DOOM_2493; element(t179234, element(element(G.OUT2_2492, place9_75887), 0.0)); }); })));
}
// hoprow 78895
Value w12342(const Call& c) { (void)c;     Value s2_75958 = c[0]; 
return made(SHAPE(3), {({ const Value t179318 = listed({Value((-0.44)), Value((-0.22)), Value(0.0), Value(0.22), Value(0.44)}); ({ const Value t179319[] = {Value(function(w12343, "", 2, {s2_75958}, 2))}; invoke(t179318, NM(206), SITE(113583), t179319, uint32_t(1)); }); })});
}
// path2 79634
Value w12386(const Call& c) { (void)c;     Value K2_76256 = c[0]; Value R6_76257 = c[1]; Value z_76258 = c[2]; Value on14_76259 = c[3]; Value t179921 = c[4]; if (t179921.undef()) t179921 = Value(0.0); Value up6_76260 = t179921; 
const Value t179922 = K2_76256; needObject(t179922); Value c2_76261 = get(t179922, NM(186), SITE(114054)); Value PX_76262 = get(t179922, NM(592), SITE(114055)); Value PY_76263 = get(t179922, NM(593), SITE(114056));
bool pen7_76264 = false;
{ double i_76265 = 0.0;
for (; ({ double t179924 = i_76265; less(Value(t179924), get(R6_76257, NM(1416), SITE(114057)), 2); }); (i_76265 = (i_76265 + 1.0))) {
{
if (truthy(({ const Value t179926 = on14_76259; !truthy(t179926) ? t179926 : Value(!truthy(({ const Value t179925[] = {Value(i_76265)}; call(on14_76259, undefined, t179925, uint32_t(1)); }))); }))) {
{
(void)(pen7_76264 = false);
continue;
}
}
Value X_76266 = ({ Value t179928 = get(R6_76257, NM(498), SITE(114058)); add(t179928, Value(({ double t179927 = i_76265; (t179927 * num(get(R6_76257, NM(1414), SITE(114059)))); }))); }); Value q2_76267 = (equal(Value(kindOf(z_76258)), TX(1960)) ? z_76258 : ({ const Value t179929[] = {Value(i_76265)}; call(z_76258, undefined, t179929, uint32_t(1)); })); Value x_76268 = ({ const Value t179930[] = {X_76266, q2_76267}; call(PX_76262, undefined, t179930, uint32_t(2)); }); Value y_76269 = ({ const Value t179931[] = {add(({ Value t179932 = get(R6_76257, NM(876), SITE(114060)); element(t179932, i_76265); }), up6_76260), q2_76267}; call(PY_76263, undefined, t179931, uint32_t(2)); });
if (pen7_76264) { (void)({ const Value t179933 = c2_76261; ({ const Value t179934[] = {x_76268, y_76269}; invoke(t179933, NM(276), SITE(114061), t179934, uint32_t(2)); }); });
 } else { (void)({ const Value t179935 = c2_76261; ({ const Value t179936[] = {x_76268, y_76269}; invoke(t179935, NM(326), SITE(114062), t179936, uint32_t(2)); }); });
 }
(void)(pen7_76264 = true);
}
} }
return undefined;
}
// function 80405
Value w12415(const Call& c) { (void)c;     Value v_76415 = c[0]; 
return Value(std::exp((-Jpow((num(v_76415) / 62.0), 1.9))));
}
// under5 80898
Value w12438(const Call& c) { (void)c;     Value K2_76478 = c[0]; Value P15_76479 = c[1]; Value f3_76480 = c[2]; 
if (truthy(get(K2_76478, NM(761), SITE(114205)))) {
(void)({ const Value t180293 = get(get(K2_76478, NM(761), SITE(114206)), NM(176), SITE(114207)); ({ const Value t180294[] = {f3_76480}; invoke(t180293, NM(2), SITE(114208), t180294, uint32_t(1)); }); });
} else {
(void)({ const Value t180295[] = {K2_76478, P15_76479}; call(f3_76480, undefined, t180295, uint32_t(2)); });
}
return undefined;
}
// shore 81388
Value w12463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76657 = c[0]; Value z_76658 = c[1]; Value h4_76659 = c[2]; 
Value w_76660 = get(self, NM(4), SITE(114484));
if ((({ Value t180693 = get(self, NM(1240), SITE(114485)); equal(t180693, ({ 0.0; undefined; })); }) || (std::fabs((num(X_76657) - num(get(self, NM(1240), SITE(114486))))) > 2000.0))) {
{
(void)({ const Value t180694 = X_76657; set(self, NM(1240), t180694, SITE(114487)); t180694; });
Value l_76661 = ({ const Value t180695 = w_76660; ({ const Value t180696[] = {Value((num(X_76657) - 5200.0)), add(X_76657, Value(5200.0)), TX(616)}; invoke(t180695, NM(100), SITE(114488), t180696, uint32_t(3)); }); });
(void)({ const Value t180699 = ({ const Value t180697 = l_76661; ({ const Value t180698[] = {Value(function(w12464, "", 1, {}, 2))}; invoke(t180697, NM(70), SITE(114489), t180698, uint32_t(1)); }); }); set(self, NM(1700), t180699, SITE(114490)); t180699; });
(void)({ const Value t180702 = ({ const Value t180700 = l_76661; ({ const Value t180701[] = {Value(function(w12465, "", 1, {}, 2))}; invoke(t180700, NM(70), SITE(114491), t180701, uint32_t(1)); }); }); set(self, NM(530), t180702, SITE(114492)); t180702; });
}
}
if (truthy(({ const bool t180703 = less(z_76658, Value(620.0), 0); !t180703 ? Value(t180703) : get(get(w_76660, NM(104), SITE(114493)), NM(1064), SITE(114494)); }))) {
for (Walk t180704(get(self, NM(1700), SITE(114495))); t180704.next();) { Value i_76664 = t180704.now();
{
double q2_76665 = (1.0 - num(({ const Value t180705[] = {Value(std::fabs((num(X_76657) - num(get(i_76664, NM(103), SITE(114496)))))), Value(330.0), Value(760.0)}; call(G.ease_267, undefined, t180705, uint32_t(3)); })));
if ((q2_76665 > 0.0)) {
(void)(h4_76659 = ({ const Value t180706[] = {h4_76659, Value(({ Value t180710 = h4_76659; Jmin(num(t180710), ({ double t180709 = (num(({ const Value t180707 = w_76660; ({ const Value t180708[] = {get(i_76664, NM(103), SITE(114497))}; invoke(t180707, NM(42), SITE(114498), t180708, uint32_t(1)); }); })) - 2.2); (t180709 - (num(z_76658) * 0.0155)); })); })), Value(q2_76665)}; call(G.mix3_265, undefined, t180706, uint32_t(3)); }));
}
}
}
}
return h4_76659;
}
// function 88045
Value w12653(const Call& c) { Globals& G = *now_; (void)c;   const Value V5_77836 = c.fn->held_()[0]; const Value soft9_77839 = c.fn->held_()[1]; const Value low9_77837 = c.fn->held_()[2]; const Value more8_77838 = c.fn->held_()[3];  Value X_77840 = c[0]; Value z_77841 = c[1]; Value base11_77842 = c[2]; Value k_77843 = c[3]; Value sd_77844 = c[4]; Value w_77845 = c[5]; 
Value B14_77846 = ({ const Value t183646[] = {w_77845, X_77840}; call(G.shoreAt_2752, undefined, t183646, uint32_t(2)); }); double R6_77847 = (0.5 + (0.5 * num(({ const Value t183647[] = {sd_77844, add(Value(1430.0), k_77843), Value((num(X_77840) / ((num(z_77841) * 0.9) + 400.0)))}; call(G.noise_269, undefined, t183647, uint32_t(3)); })))); Value q2_77848 = ({ const Value t183648[] = {sd_77844, add(Value(1440.0), k_77843), Value((num(X_77840) / ((num(z_77841) * 0.16) + 80.0)))}; call(G.noise_269, undefined, t183648, uint32_t(3)); });
if (less(z_77841, Value(62.0), 0)) {
return Value(({ Value t183650 = add(V5_77836, Value(1.6)); Jmax(num(t183650), ({ double t183649 = (num(base11_77842) - 1.4); (t183649 + (0.3 * num(q2_77848))); })); }));
}
if (less(z_77841, Value(78.0), 0)) {
return Value((less(B14_77846, Value(90.0), 0) ? ({ Value t183651 = add(V5_77836, Value(1.4)); Jmax(num(t183651), (num(base11_77842) - 2.0)); }) : ({ Value t183652 = add(V5_77836, Value(0.9)); Jmax(num(t183652), (num(base11_77842) - 3.4)); })));
}
double L5_77850 = (200.0 * num(({ const Value t183653[] = {z_77841, Value(78.0), Value(110.0)}; call(G.ease_267, undefined, t183653, uint32_t(3)); })));
Value y_77851 = f12654(B14_77846, base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847);
if ((L5_77850 > 20.0)) {
{
Value b0_77853 = ({ const Value t183654[] = {w_77845, Value((num(X_77840) - L5_77850))}; call(G.shoreAt_2752, undefined, t183654, uint32_t(2)); }); Value b1_77854 = ({ const Value t183655[] = {w_77845, add(X_77840, Value(L5_77850))}; call(G.shoreAt_2752, undefined, t183655, uint32_t(2)); });
if ((std::fabs((num(b1_77854) - num(b0_77853))) > 60.0)) {
{
(void)(y_77851 = ({ double t183657 = (num(({ Value t183656 = f12654(b0_77853, base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847); add(t183656, f12654(b1_77854, base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847)); })) / 2.0); add(Value(t183657), y_77851); }));
for (Walk t183658(listed({Value(0.25), Value(0.5), Value(0.75)})); t183658.next();) { Value e_77855 = t183658.now();
(void)(y_77851 = ({ Value t183662 = y_77851; add(t183662, ({ Value t183661 = f12654(({ const Value t183659[] = {w_77845, Value((num(X_77840) - (L5_77850 * num(e_77855))))}; call(G.shoreAt_2752, undefined, t183659, uint32_t(2)); }), base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847); add(t183661, f12654(({ const Value t183660[] = {w_77845, add(X_77840, Value((L5_77850 * num(e_77855))))}; call(G.shoreAt_2752, undefined, t183660, uint32_t(2)); }), base11_77842, V5_77836, z_77841, soft9_77839, low9_77837, more8_77838, R6_77847)); })); }));
}
(void)(y_77851 = Value((num(y_77851) / 8.0)));
}
}
}
}
return ({ const Value t183663[] = {Value((num(V5_77836) - 3.0)), ({ Value t183664 = y_77851; add(t183664, Value(((2.0 + (num(z_77841) * 0.003)) * num(q2_77848)))); }), ({ const Value t183665[] = {Value((num(z_77841) - num(B14_77846))), Value(((-12.0) - (num(z_77841) * 0.05))), Value((8.0 + (num(z_77841) * 0.05)))}; call(G.ease_267, undefined, t183665, uint32_t(3)); })}; call(G.mix3_265, undefined, t183663, uint32_t(3)); });
}
// function 89663
Value w12828(const Call& c) { (void)c;   const Value P15_78564 = c.fn->held_()[0];  const Value t185092 = listOf(c[0]); Value x_78572 = element(t185092, 0.0); Value y_78573 = element(t185092, 1.0); 
return listed({({ const Value t185093 = P15_78564; ({ const Value t185094[] = {x_78572}; invoke(t185093, NM(477), SITE(117191), t185094, uint32_t(1)); }); }), ({ const Value t185095 = P15_78564; ({ const Value t185096[] = {y_78573}; invoke(t185095, NM(560), SITE(117192), t185096, uint32_t(1)); }); })});
}
// yucca 89829
Value w12858(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t185302[] = {Value(5.0), G.yucca_2839}; call(G.set4_2830, undefined, t185302, uint32_t(2)); });
}
// diner 90296
Value w12874(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78787 = c[0]; Value i_78788 = c[1]; Value T6_78789 = c[2]; 
const Value t185445 = T6_78789; needObject(t185445); Value r4_78790 = get(t185445, NM(61), SITE(117332)); Value P15_78791 = ({ const Value t185446[] = {K2_78787, get(T6_78789, NM(477), SITE(117333)), add(get(T6_78789, NM(8), SITE(117334)), Value(1.0)), get(T6_78789, NM(302), SITE(117335)), get(T6_78789, NM(49), SITE(117336))}; call(G.pen4_2825, undefined, t185446, uint32_t(5)); }); Value mat5_78792 = ({ const Value t185447[] = {K2_78787}; call(G.near5_2823, undefined, t185447, uint32_t(1)); }); Value steel_78793 = ({ const Value t185448[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_78792, undefined, t185448, uint32_t(1)); }); Value red_78794 = ({ const Value t185449[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_78792, undefined, t185449, uint32_t(1)); }); const Value t185450 = K2_78787; needObject(t185450); Value c2_78795 = get(t185450, NM(186), SITE(117337)); Value L5_78796 = get(t185450, NM(207), SITE(117338));
(void)({ const double t185451 = 0.9; set(c2_78795, NM(290), Value(t185451), SITE(117339)); t185451; });
(void)({ const Value t185452 = P15_78791; ({ const Value t185453[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t185454[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_78792, undefined, t185454, uint32_t(1)); })}; invoke(t185452, NM(476), SITE(117340), t185453, uint32_t(5)); }); });
(void)({ const Value t185455 = P15_78791; ({ const Value t185456[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_78793}; invoke(t185455, NM(562), SITE(117341), t185456, uint32_t(2)); }); });
for (Walk t185457(listed({Value(0.95), Value(3.15)})); t185457.next();) { Value b_78799 = t185457.now();
(void)({ const Value t185458 = P15_78791; ({ const Value t185459[] = {Value((-9.8)), b_78799, Value(19.6), Value(0.16), red_78794, Value(false)}; invoke(t185458, NM(476), SITE(117342), t185459, uint32_t(6)); }); });
}
if (less(get(T6_78789, NM(302), SITE(117343)), Value(3.0), 1)) {
(void)({ const Value t185460 = P15_78791; ({ const Value t185461[] = {({ const Value t185462 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t185463[] = {Value(function(w12875, "", 1, {}, 2))}; invoke(t185462, NM(16), SITE(117344), t185463, uint32_t(1)); }); }), ({ const Value t185464 = K2_78787; ({ const Value t185465[] = {G.BLACK9_2820, Value(0.22)}; invoke(t185464, NM(555), SITE(117345), t185465, uint32_t(2)); }); }), Value(0.7)}; invoke(t185460, NM(210), SITE(117346), t185461, uint32_t(3)); }); });
}
Value gl_78797 = ({ const Value t185466 = K2_78787; ({ const Value t185467[] = {({ const Value t185468 = K2_78787; ({ const Value t185469[] = {({ const Value t185470 = L5_78796; ({ const Value t185471[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t185470, NM(193), SITE(117347), t185471, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L5_78796, NM(65), SITE(117348)))))}; invoke(t185468, NM(556), SITE(117349), t185469, uint32_t(3)); }); })}; invoke(t185466, NM(555), SITE(117350), t185467, uint32_t(1)); }); });
{ double e_78801 = 0.0;
for (; (e_78801 < 8.0); (e_78801 = (e_78801 + 1.0))) {
if (!(e_78801 == 4.0)) {
{
(void)({ const Value t185473 = P15_78791; ({ const Value t185474[] = {Value(((-9.2) + (e_78801 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_78797}; invoke(t185473, NM(476), SITE(117351), t185474, uint32_t(5)); }); });
if (less(({ const Value t185475[] = {Value((20.0 + e_78801))}; call(r4_78790, undefined, t185475, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t185478 = ({ const Value t185476 = K2_78787; ({ const Value t185477[] = {G.BLACK9_2820, Value(0.55)}; invoke(t185476, NM(555), SITE(117352), t185477, uint32_t(2)); }); }); set(c2_78795, NM(27), t185478, SITE(117353)); t185478; });
(void)({ const Value t185479 = P15_78791; ({ const Value t185480[] = {Value(((-8.2) + (e_78801 * 2.32))), Value(2.32), Value(0.17), get(c2_78795, NM(27), SITE(117354))}; invoke(t185479, NM(349), SITE(117355), t185480, uint32_t(4)); }); });
(void)({ const Value t185481 = P15_78791; ({ const Value t185482[] = {Value(((-8.44) + (e_78801 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_78795, NM(27), SITE(117356)), Value(false)}; invoke(t185481, NM(476), SITE(117357), t185482, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t185483 = P15_78791; ({ const Value t185484[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_78794}; invoke(t185483, NM(476), SITE(117358), t185484, uint32_t(5)); }); });
(void)({ const Value t185485 = P15_78791; ({ const Value t185486[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_78797}; invoke(t185485, NM(476), SITE(117359), t185486, uint32_t(5)); }); });
(void)({ const Value t185487 = P15_78791; ({ const Value t185488[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t185489[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_78792, undefined, t185489, uint32_t(1)); })}; invoke(t185487, NM(476), SITE(117360), t185488, uint32_t(5)); }); });
Value on14_78798 = ({ const Value t185490[] = {K2_78787, get(i_78788, NM(492), SITE(117361))}; call(G.flick2_2829, undefined, t185490, uint32_t(2)); });
(void)({ const Value t185491 = P15_78791; ({ const Value t185492[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t185491, NM(210), SITE(117362), t185492, uint32_t(1)); }); });
(void)({ const Value t185493[] = {K2_78787, ({ const Value t185494 = P15_78791; ({ const Value t185495[] = {Value(0.0)}; invoke(t185494, NM(477), SITE(117363), t185495, uint32_t(1)); }); }), ({ const Value t185496 = P15_78791; ({ const Value t185497[] = {Value(5.6)}; invoke(t185496, NM(560), SITE(117364), t185497, uint32_t(1)); }); }), Value((9.0 * num(get(T6_78789, NM(302), SITE(117365))))), get(G.NEON2_2822, NM(24), SITE(117366)), Value(((0.36 * num(get(L5_78796, NM(65), SITE(117367)))) * num(on14_78798)))}; call(G.glow2_2826, undefined, t185493, uint32_t(6)); });
(void)({ const Value t185498 = P15_78791; ({ const Value t185499[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t185500[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_78792, undefined, t185500, uint32_t(1)); })}; invoke(t185498, NM(562), SITE(117368), t185499, uint32_t(2)); }); });
(void)({ const Value t185501[] = {K2_78787, P15_78791, TX(11895), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_2822, NM(24), SITE(117369)), on14_78798}; call(G.neonText_2828, undefined, t185501, uint32_t(8)); });
(void)({ const Value t185502[] = {K2_78787, P15_78791, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_2822, NM(1655), SITE(117370)), Value(1.0)}; call(G.tube5_2827, undefined, t185502, uint32_t(5)); });
(void)({ const Value t185503[] = {K2_78787, P15_78791, (less(({ const Value t185504[] = {Value(3.0)}; call(r4_78790, undefined, t185504, uint32_t(1)); }), Value(0.5), 0) ? TX(12508) : TX(11896)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_2822, NM(1107), SITE(117371))}; call(G.neonText_2828, undefined, t185503, uint32_t(7)); });
(void)({ const Value t185505 = P15_78791; ({ const Value t185506[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t185505, NM(210), SITE(117372), t185506, uint32_t(1)); }); });
if (less(get(L5_78796, NM(65), SITE(117373)), Value(0.01), 1)) {
{
(void)({ const Value t185509 = ({ const Value t185507 = K2_78787; ({ const Value t185508[] = {G.WARM12_2819, Value((0.12 * num(get(L5_78796, NM(65), SITE(117374)))))}; invoke(t185507, NM(555), SITE(117375), t185508, uint32_t(2)); }); }); set(c2_78795, NM(27), t185509, SITE(117376)); t185509; });
(void)({ const Value t185510 = c2_78795; ({ const Value t185511[] = {({ const Value t185512 = P15_78791; ({ const Value t185513[] = {Value((-10.0))}; invoke(t185512, NM(477), SITE(117377), t185513, uint32_t(1)); }); }), ({ const Value t185514 = P15_78791; ({ const Value t185515[] = {Value(0.0)}; invoke(t185514, NM(560), SITE(117378), t185515, uint32_t(1)); }); }), Value((20.0 * num(get(T6_78789, NM(302), SITE(117379))))), Value((1.6 * num(get(T6_78789, NM(302), SITE(117380)))))}; invoke(t185510, NM(46), SITE(117381), t185511, uint32_t(4)); }); });
}
}
(void)({ const Value t185516[] = {K2_78787, i_78788, Value((num(get(i_78788, NM(493), SITE(117382))) - 5.0)), ({ const Value t185517 = listed({listed({Value((-13.0)), TX(1735), TX(12509), Value(1.0)}), listed({Value(15.5), TX(259), TX(12510), Value((-1.0))}), listed({Value(17.6), TX(259), TX(1478), Value((-1.0))})}); ({ const Value t185518[] = {Value(function(w12876, "", 2, {r4_78790}, 2))}; invoke(t185517, NM(70), SITE(117383), t185518, uint32_t(1)); }); })}; call(G.cars_2858, undefined, t185516, uint32_t(4)); });
(void)({ const Value t185519[] = {K2_78787, Value((1.0 - num(({ const Value t185520[] = {K2_78787, ({ const Value t185521[] = {Value(62.0)}; call(r4_78790, undefined, t185521, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__2859, undefined, t185520, uint32_t(4)); })))), Value(function(w12877, "", 0, {K2_78787, i_78788}, 2))}; call(G.shown_2860, undefined, t185519, uint32_t(3)); });
return undefined;
}
// ranch 90534
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78927 = c[0]; Value i_78928 = c[1]; Value T6_78929 = c[2]; 
const Value t185967 = T6_78929; needObject(t185967); Value r4_78930 = get(t185967, NM(61), SITE(117648)); Value P15_78931 = ({ const Value t185968[] = {K2_78927, get(T6_78929, NM(477), SITE(117649)), add(get(T6_78929, NM(8), SITE(117650)), Value(1.0)), get(T6_78929, NM(302), SITE(117651)), get(T6_78929, NM(49), SITE(117652))}; call(G.pen4_2825, undefined, t185968, uint32_t(5)); }); Value wood5_78932 = ({ const Value t185969 = T6_78929; ({ const Value t185970[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t185969, NM(559), SITE(117653), t185970, uint32_t(1)); }); }); Value roof6_78933 = ({ const Value t185971 = T6_78929; ({ const Value t185972[] = {listed({Value(112.0), Value(92.0), Value(84.0)})}; invoke(t185971, NM(559), SITE(117654), t185972, uint32_t(1)); }); }); const Value t185973 = K2_78927; needObject(t185973); Value c2_78934 = get(t185973, NM(186), SITE(117655)); Value wind_78935 = ({ const Value t185974[] = {get(get(K2_78927, NM(501), SITE(117656)), NM(600), SITE(117657)), Value(1.0), Value(8.0)}; call(G.clamp4_264, undefined, t185974, uint32_t(3)); });
(void)({ const double t185975 = 0.9; set(c2_78934, NM(290), Value(t185975), SITE(117658)); t185975; });
(void)({ const Value t185976 = P15_78931; ({ const Value t185977[] = {Value((-16.0)), Value(0.0), Value(14.0), Value(3.0), ({ const Value t185978 = T6_78929; ({ const Value t185979[] = {listed({Value(194.0), Value(170.0), Value(138.0)})}; invoke(t185978, NM(559), SITE(117659), t185979, uint32_t(1)); }); })}; invoke(t185976, NM(476), SITE(117660), t185977, uint32_t(5)); }); });
(void)({ const Value t185980 = P15_78931; ({ const Value t185981[] = {listed({listed({Value((-18.4)), Value(2.6)}), listed({Value((-14.0)), Value(5.2)}), listed({Value((-4.0)), Value(5.2)}), listed({Value(0.4), Value(2.6)})}), roof6_78933}; invoke(t185980, NM(562), SITE(117661), t185981, uint32_t(2)); }); });
(void)({ const Value t185982 = P15_78931; ({ const Value t185983[] = {({ const Value t185984 = listed({Value((-17.6)), Value((-13.8)), Value((-10.0)), Value((-6.2)), Value((-2.4)), Value((-0.3))}); ({ const Value t185985[] = {Value(function(w12889, "", 1, {}, 2))}; invoke(t185984, NM(16), SITE(117662), t185985, uint32_t(1)); }); }), wood5_78932, Value(Jmax(1.0, (0.16 * num(get(T6_78929, NM(302), SITE(117663))))))}; invoke(t185982, NM(210), SITE(117664), t185983, uint32_t(3)); }); });
for (Walk t185986(listed({listed({Value((-14.6)), Value(1.6)}), listed({Value((-8.0)), Value(1.6)}), listed({Value((-4.8)), Value(1.6)})})); t185986.next();) { const Value t185987 = listOf(t185986.now()); Value a2_78938 = element(t185987, 0.0); Value b_78939 = element(t185987, 1.0);
(void)({ const Value t185988 = P15_78931; ({ const Value t185989[] = {a2_78938, Value(0.9), b_78939, Value(1.1), ({ const Value t185990[] = {K2_78927, ({ const Value t185991[] = {Value(double(i32(num(add(a2_78938, Value(40.0)))) | i32(0.0)))}; call(r4_78930, undefined, t185991, uint32_t(1)); })}; call(G.pane6_2824, undefined, t185990, uint32_t(2)); })}; invoke(t185988, NM(476), SITE(117665), t185989, uint32_t(5)); }); });
}
(void)({ const Value t185992 = P15_78931; ({ const Value t185993[] = {Value((-11.4)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t185994 = T6_78929; ({ const Value t185995[] = {listed({Value(96.0), Value(62.0), Value(48.0)})}; invoke(t185994, NM(559), SITE(117666), t185995, uint32_t(1)); }); })}; invoke(t185992, NM(476), SITE(117667), t185993, uint32_t(5)); }); });
(void)({ const Value t185996 = P15_78931; ({ const Value t185997[] = {Value((-6.6)), Value(4.4), Value(1.0), Value(1.9), ({ const Value t185998 = T6_78929; ({ const Value t185999[] = {listed({Value(150.0), Value(118.0), Value(96.0)})}; invoke(t185998, NM(559), SITE(117668), t185999, uint32_t(1)); }); })}; invoke(t185996, NM(476), SITE(117669), t185997, uint32_t(5)); }); });
(void)({ const Value t186000 = P15_78931; ({ const Value t186001[] = {Value(8.0), Value(0.0), Value(9.0), Value(4.4), ({ const Value t186002 = T6_78929; ({ const Value t186003[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186002, NM(559), SITE(117670), t186003, uint32_t(1)); }); })}; invoke(t186000, NM(476), SITE(117671), t186001, uint32_t(5)); }); });
(void)({ const Value t186004 = P15_78931; ({ const Value t186005[] = {listed({listed({Value(7.4), Value(4.3)}), listed({Value(8.6), Value(7.0)}), listed({Value(12.5), Value(9.0)}), listed({Value(16.4), Value(7.0)}), listed({Value(17.6), Value(4.3)})}), ({ const Value t186006 = T6_78929; ({ const Value t186007[] = {listed({Value(150.0), Value(60.0), Value(48.0)})}; invoke(t186006, NM(559), SITE(117672), t186007, uint32_t(1)); }); })}; invoke(t186004, NM(562), SITE(117673), t186005, uint32_t(2)); }); });
(void)({ const Value t186008 = P15_78931; ({ const Value t186009[] = {Value(11.0), Value(0.0), Value(3.0), Value(3.2), ({ const Value t186010 = T6_78929; ({ const Value t186011[] = {listed({Value(108.0), Value(44.0), Value(38.0)})}; invoke(t186010, NM(559), SITE(117674), t186011, uint32_t(1)); }); })}; invoke(t186008, NM(476), SITE(117675), t186009, uint32_t(5)); }); });
(void)({ const Value t186012 = P15_78931; ({ const Value t186013[] = {listed({listed({listed({Value(11.0), Value(0.0)}), listed({Value(14.0), Value(3.2)})}), listed({listed({Value(14.0), Value(0.0)}), listed({Value(11.0), Value(3.2)})}), listed({listed({Value(11.6), Value(5.4)}), listed({Value(13.4), Value(5.4)})})}), ({ const Value t186014 = T6_78929; ({ const Value t186015[] = {listed({Value(208.0), Value(196.0), Value(178.0)})}; invoke(t186014, NM(559), SITE(117676), t186015, uint32_t(1)); }); }), Value(0.9)}; invoke(t186012, NM(210), SITE(117677), t186013, uint32_t(3)); }); });
Value f3_78936 = Value(array());
for (Walk t186016(listed({Value(0.6), Value(1.2)})); t186016.next();) { Value b_78940 = t186016.now();
(void)({ const Value t186017 = f3_78936; ({ const Value t186018[] = {listed({listed({Value(20.0), b_78940}), listed({Value(44.0), b_78940})})}; invoke(t186017, NM(2), SITE(117678), t186018, uint32_t(1)); }); });
}
{ double a2_78941 = 20.0;
for (; (a2_78941 <= 44.0); (void)(a2_78941 = (a2_78941 + 3.0))) {
(void)({ const Value t186020 = f3_78936; ({ const Value t186021[] = {listed({listed({Value(a2_78941), Value(0.0)}), listed({Value(a2_78941), Value(1.5)})})}; invoke(t186020, NM(2), SITE(117679), t186021, uint32_t(1)); }); });
} }
(void)({ const Value t186022 = P15_78931; ({ const Value t186023[] = {f3_78936, wood5_78932, Value(1.0)}; invoke(t186022, NM(210), SITE(117680), t186023, uint32_t(3)); }); });
(void)({ const Value t186024 = P15_78931; ({ const Value t186025[] = {listed({listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-25.4)), Value(10.0)})}), listed({listed({Value((-23.0)), Value(0.0)}), listed({Value((-24.6)), Value(10.0)})}), listed({listed({Value((-26.6)), Value(2.6)}), listed({Value((-23.4)), Value(2.6)})}), listed({listed({Value((-26.0)), Value(6.0)}), listed({Value((-24.0)), Value(6.0)})}), listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-23.4)), Value(2.6)})})})}; invoke(t186024, NM(210), SITE(117681), t186025, uint32_t(1)); }); });
{ double e_78942 = 0.0;
for (; (e_78942 < 10.0); (e_78942 = (e_78942 + 1.0))) {
{
Value t_78943 = ({ Value t186030 = ({ const Value t186027 = K2_78927; ({ const Value t186028[] = {TX(12511), Value((num(wind_78935) * 0.34))}; invoke(t186027, NM(639), SITE(117682), t186028, uint32_t(2)); }); }); add(t186030, Value((({ double t186029 = e_78942; (t186029 * G.TAU36_2817); }) / 10.0))); });
(void)({ const Value t186031 = P15_78931; ({ const Value t186032[] = {listed({listed({listed({Value((-25.0)), Value(10.4)}), listed({Value(((-25.0) + (std::cos(num(t_78943)) * 1.6))), Value((10.4 + (std::sin(num(t_78943)) * 1.7)))})})}), get(T6_78929, NM(49), SITE(117683)), Value(0.8)}; invoke(t186031, NM(210), SITE(117684), t186032, uint32_t(3)); }); });
}
} }
(void)({ const Value t186033 = P15_78931; ({ const Value t186034[] = {listed({listed({Value((-27.4)), Value(10.6)}), listed({Value((-29.0)), Value(11.4)}), listed({Value((-29.0)), Value(9.6)})}), ({ const Value t186035 = T6_78929; ({ const Value t186036[] = {listed({Value(176.0), Value(70.0), Value(54.0)})}; invoke(t186035, NM(559), SITE(117685), t186036, uint32_t(1)); }); })}; invoke(t186033, NM(562), SITE(117686), t186034, uint32_t(2)); }); });
(void)({ const Value t186037 = P15_78931; ({ const Value t186038[] = {Value((-33.0)), Value(0.0), Value(4.2), Value(2.0), ({ const Value t186039 = T6_78929; ({ const Value t186040[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t186039, NM(559), SITE(117687), t186040, uint32_t(1)); }); })}; invoke(t186037, NM(476), SITE(117688), t186038, uint32_t(5)); }); });
(void)({ const Value t186041 = P15_78931; ({ const Value t186042[] = {listed({listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(5.6)})}), listed({listed({Value((-37.0)), Value(0.0)}), listed({Value((-37.0)), Value(5.6)})}), listed({listed({Value((-45.0)), Value(5.4)}), listed({Value((-36.0)), Value(5.4)})})}), wood5_78932, Value(Jmax(1.3, (0.3 * num(get(T6_78929, NM(302), SITE(117689))))))}; invoke(t186041, NM(210), SITE(117690), t186042, uint32_t(3)); }); });
if (less(get(T6_78929, NM(302), SITE(117691)), Value(2.0), 1)) {
{
(void)({ const Value t186043 = P15_78931; ({ const Value t186044[] = {listed({listed({Value((-40.8)), Value(4.8)}), listed({Value((-40.2)), Value(4.8)}), listed({Value((-40.3)), Value(3.9)}), listed({Value((-40.5)), Value(3.6)}), listed({Value((-40.7)), Value(3.9)})}), ({ const Value t186045 = T6_78929; ({ const Value t186046[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186045, NM(559), SITE(117692), t186046, uint32_t(1)); }); }), Value(false)}; invoke(t186043, NM(562), SITE(117693), t186044, uint32_t(3)); }); });
(void)({ const Value t186047 = P15_78931; ({ const Value t186048[] = {listed({listed({listed({Value((-41.6)), Value(5.1)}), listed({Value((-41.0)), Value(4.6)}), listed({Value((-40.0)), Value(4.6)}), listed({Value((-39.4)), Value(5.1)})})}), ({ const Value t186049 = T6_78929; ({ const Value t186050[] = {listed({Value(224.0), Value(216.0), Value(198.0)})}; invoke(t186049, NM(559), SITE(117694), t186050, uint32_t(1)); }); }), Value(1.2)}; invoke(t186047, NM(210), SITE(117695), t186048, uint32_t(3)); }); });
}
}
{ Box* e_78944 = box(Value(0.0));
for (bool t186051 = false;; t186051 = true) { if (t186051) { e_78944 = box(e_78944->v); (e_78944->v = Value((num(e_78944->v) + 1.0)));
 } if (!less(e_78944->v, Value(3.0), 0)) break;
if (less(({ const Value t186052[] = {add(Value(60.0), e_78944->v)}; call(r4_78930, undefined, t186052, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t186053[] = {K2_78927, Value((1.0 - num(({ const Value t186054[] = {K2_78927, ({ const Value t186055[] = {add(Value(64.0), e_78944->v)}; call(r4_78930, undefined, t186055, uint32_t(1)); })}; call(G.night__2859, undefined, t186054, uint32_t(2)); })))), Value(function(w12890, "", 0, {K2_78927, i_78928, Value(reinterpret_cast<uint64_t>(e_78944), 0), r4_78930}, 2))}; call(G.shown_2860, undefined, t186053, uint32_t(3)); });
}
} }
(void)({ const Value t186056[] = {K2_78927, i_78928, Value((num(get(i_78928, NM(493), SITE(117696))) - 3.0)), listed({listed({Value(3.0), TX(1735), TX(12512), Value(1.0)})})}; call(G.cars_2858, undefined, t186056, uint32_t(4)); });
return undefined;
}
// rise 93357
double f13107(Value d_79883, double L5_79875, double R6_79876) { 
double a2_79884 = Jmin(1.0, Jmax(0.0, ((std::fabs(num(d_79883)) - 105.0) / ((L5_79875 + R6_79876) - 105.0))));
return (5.0 + (((30.0 * a2_79884) * a2_79884) * (3.0 - (2.0 * a2_79884))));
}
// weaver 95156
Value w13302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81069 = c[0]; Value q2_81070 = c[1]; Value T6_81071 = c[2]; 
Value P15_81072 = f477(K2_81069, T6_81071, undefined);
(void)({ const Value t191407 = P15_81072; ({ const Value t191408[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(2.7)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(2.7)})}), listed({listed({Value((-3.3)), Value(2.7)}), listed({Value(3.3), Value(2.7)})}), listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.3)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(2.3)})}), listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(1.4), Value(2.2)})}), listed({listed({Value((-1.4)), Value(0.3)}), listed({Value(1.4), Value(0.3)})})}), listed({Value(128.0), Value(96.0), Value(70.0)}), Value(1.5)}; invoke(t191407, NM(210), SITE(121031), t191408, uint32_t(3)); }); });
(void)({ const Value t191409 = P15_81072; ({ const Value t191410[] = {listed({listed({Value((-3.6)), Value(2.7)}), listed({Value((-3.4)), Value(3.0)}), listed({Value(3.4), Value(3.05)}), listed({Value(3.7), Value(2.7)})}), listed({Value(140.0), Value(132.0), Value(92.0)})}; invoke(t191409, NM(562), SITE(121032), t191410, uint32_t(2)); }); });
(void)({ const Value t191411 = P15_81072; ({ const Value t191412[] = {({ const Value t191413 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t191414[] = {Value(function(w13303, "", 1, {}, 2))}; invoke(t191413, NM(16), SITE(121033), t191414, uint32_t(1)); }); }), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.7)}; invoke(t191411, NM(210), SITE(121034), t191412, uint32_t(3)); }); });
(void)({ const Value t191415 = P15_81072; ({ const Value t191416[] = {Value((-1.1)), Value(0.35), Value(2.2), Value(1.0), listed({Value(168.0), Value(54.0), Value(46.0)})}; invoke(t191415, NM(476), SITE(121035), t191416, uint32_t(5)); }); });
(void)({ const Value t191417 = P15_81072; ({ const Value t191418[] = {listed({listed({Value((-0.6)), Value(0.85)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.6), Value(0.85)}), listed({Value(0.0), Value(1.25)})}), listed({Value(230.0), Value(218.0), Value(192.0)}), Value(false)}; invoke(t191417, NM(562), SITE(121036), t191418, uint32_t(3)); }); });
(void)({ const Value t191419 = P15_81072; ({ const Value t191420[] = {listed({listed({Value((-0.3)), Value(0.85)}), listed({Value(0.0), Value(0.62)}), listed({Value(0.3), Value(0.85)}), listed({Value(0.0), Value(1.08)})}), listed({Value(50.0), Value(46.0), Value(50.0)}), Value(false)}; invoke(t191419, NM(562), SITE(121037), t191420, uint32_t(3)); }); });
if (truthy(({ const Value t191421[] = {K2_81069}; call(G.out5_3001, undefined, t191421, uint32_t(1)); }))) {
{
(void)({ const Value t191422[] = {K2_81069, q2_81070, Value(1.9), made(SHAPE(1968), {TX(1320), Value((-1.0)), TX(12888), TX(1424), TX(12889)})}; call(G.one7_3004, undefined, t191422, uint32_t(4)); });
(void)({ const Value t191423[] = {K2_81069, q2_81070, Value((-4.4)), made(SHAPE(272), {Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191423, uint32_t(5)); });
(void)({ const Value t191424[] = {K2_81069, q2_81070, Value((-5.4)), made(SHAPE(276), {Value(1.0), TX(1075)}), Value(2.0)}; call(G.one7_3004, undefined, t191424, uint32_t(5)); });
}
}
return undefined;
}
// mapreaders 95314
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81168 = c[0]; Value q2_81169 = c[1]; Value T6_81170 = c[2]; 
Value P15_81171 = f477(K2_81168, T6_81170, undefined);
(void)({ const Value t191615[] = {K2_81168, q2_81169, Value((-0.4)), made(SHAPE(1912), {Value(1.0), TX(498), TX(511)})}; call(G.one7_3004, undefined, t191615, uint32_t(4)); });
(void)({ const Value t191616[] = {K2_81168, q2_81169, Value(0.7), made(SHAPE(1579), {Value((-1.0)), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191616, uint32_t(5)); });
(void)({ const Value t191617 = P15_81171; ({ const Value t191618[] = {Value((-0.1)), Value(1.0), Value(0.8), Value(0.5), listed({Value(230.0), Value(226.0), Value(210.0)})}; invoke(t191617, NM(476), SITE(121167), t191618, uint32_t(5)); }); });
(void)({ const Value t191619 = P15_81171; ({ const Value t191620[] = {Value((-1.6)), Value(0.0), Value(0.4), Value(0.7), listed({Value(190.0), Value(60.0), Value(70.0)})}; invoke(t191619, NM(476), SITE(121168), t191620, uint32_t(5)); }); });
(void)({ const Value t191621 = P15_81171; ({ const Value t191622[] = {Value(1.4), Value(0.0), Value(0.4), Value(0.7), listed({Value(60.0), Value(90.0), Value(130.0)})}; invoke(t191621, NM(476), SITE(121169), t191622, uint32_t(5)); }); });
return undefined;
}
// function 96417
Value w13441(const Call& c) { (void)c;     Value a2_81862 = c[0]; 
return listed({listed({a2_81862, Value(4.0)}), listed({a2_81862, Value(70.0)})});
}
// lobe 97435
Value w13499(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82163 = c[0]; Value x_82164 = c[1]; Value y_82165 = c[2]; Value rx_82166 = c[3]; Value ry_82167 = c[4]; Value t194160 = c[5]; if (t194160.undef()) t194160 = Value(14.0); Value n3_82168 = t194160; Value t194161 = c[6]; if (t194161.undef()) t194161 = Value(0.16); Value rough_82169 = t194161; 
Value l_82170 = Value(array());
{ double e_82171 = 0.0;
for (; less(Value(e_82171), n3_82168, 0); (e_82171 = (e_82171 + 1.0))) {
{
double a2_82172 = ({ double t194163 = (e_82171 / num(n3_82168)); (t194163 * G.TAU38_3052); }); double k_82173 = ({ double t194167 = (1.0 - num(rough_82169)); (t194167 + ({ double t194166 = ({ double t194165 = (2.0 * num(rough_82169)); (t194165 * num(({ const Value t194164[] = {s2_82163, Value(e_82171), n3_82168}; call(G.hash_268, undefined, t194164, uint32_t(3)); }))); }); (t194166 * (truthy(double(i32(e_82171) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194168 = l_82170; ({ const Value t194169[] = {listed({add(x_82164, Value(((std::cos(a2_82172) * num(rx_82166)) * k_82173))), Value(Jmax(0.01, num(add(y_82165, Value(((std::sin(a2_82172) * num(ry_82167)) * k_82173))))))})}; invoke(t194168, NM(2), SITE(122726), t194169, uint32_t(1)); }); });
}
} }
return l_82170;
}
// banana 97547
Value w13517(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82299 = c[0]; 
Value L5_82300 = Value(array()); double n3_82301 = 7.0;
{ double i_82302 = 0.0;
for (; (i_82302 < n3_82301); (i_82302 = (i_82302 + 1.0))) {
{
double a2_82303 = ({ double t194331 = ((-1.15) + ((2.3 * i_82302) / (n3_82301 - 1.0))); (t194331 + (0.2 * (num(({ const Value t194330[] = {s2_82299, Value(i_82302)}; call(G.hash_268, undefined, t194330, uint32_t(2)); })) - 0.5))); }); double r4_82304 = (0.62 + (0.2 * num(({ const Value t194332[] = {s2_82299, Value(i_82302), Value(2.0)}; call(G.hash_268, undefined, t194332, uint32_t(3)); })))); double x_82305 = ((std::sin(a2_82303) * r4_82304) * 0.8); double y_82306 = (0.28 + ((std::cos(a2_82303) * r4_82304) * 0.86)); double w_82307 = 0.07;
(void)({ const Value t194333 = L5_82300; ({ const Value t194334[] = {listed({listed({Value(0.0), Value(0.26)}), listed({Value(((x_82305 * 0.5) - w_82307)), Value((0.26 + ((y_82306 - 0.22) * 0.62)))}), listed({Value(((x_82305 * 0.86) - (w_82307 * 0.4))), Value(y_82306)}), listed({Value(x_82305), Value((y_82306 - 0.1))}), listed({Value(((x_82305 * 0.8) + w_82307)), Value((y_82306 - 0.16))}), listed({Value(((x_82305 * 0.4) + w_82307)), Value((0.26 + ((y_82306 - 0.3) * 0.4)))})})}; invoke(t194333, NM(2), SITE(122761), t194334, uint32_t(1)); }); });
}
} }
return ({ const Value t194335[] = {L5_82300, listed({({ const Value t194336[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.34), Value(0.05), Value(0.035)}; call(G.stick2_3055, undefined, t194336, uint32_t(6)); }), ({ const Value t194337[] = {Value(0.12), Value(0.0), Value(0.1), Value(0.26), Value(0.035), Value(0.025)}; call(G.stick2_3055, undefined, t194337, uint32_t(6)); })})}; call(G.many2_3054, undefined, t194335, uint32_t(2)); });
}
// function 97656
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82418 = c[0]; 
return ({ const Value t194456[] = {add(s2_82418, Value(80.0)), made(SHAPE(2017), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round9_3062, undefined, t194456, uint32_t(2)); });
}
// pumpkids 98311
Value w13651(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82843 = c[0]; Value q2_82844 = c[1]; Value T6_82845 = c[2]; 
Value P15_82846 = ({ const Value t195346[] = {K2_82843, q2_82844, T6_82845}; call(G.straight3_3097, undefined, t195346, uint32_t(3)); }); Value iron_82847 = ({ const Value t195347 = T6_82845; ({ const Value t195348[] = {listed({Value(88.0), Value(118.0), Value(134.0)})}; invoke(t195347, NM(204), SITE(123300), t195348, uint32_t(1)); }); }); double a2_82848 = (std::sin((num(get(K2_82843, NM(502), SITE(123301))) * 3.0)) * 0.3);
(void)({ const Value t195349 = P15_82846; ({ const Value t195350[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), ({ const Value t195351 = T6_82845; ({ const Value t195352[] = {listed({Value(168.0), Value(164.0), Value(154.0)})}; invoke(t195351, NM(204), SITE(123302), t195352, uint32_t(1)); }); })}; invoke(t195349, NM(476), SITE(123303), t195350, uint32_t(5)); }); });
(void)({ const Value t195353 = P15_82846; ({ const Value t195354[] = {Value((-0.12)), Value(0.1), Value(0.24), Value(0.95), iron_82847}; invoke(t195353, NM(476), SITE(123304), t195354, uint32_t(5)); }); });
(void)({ const Value t195355 = P15_82846; ({ const Value t195356[] = {listed({listed({listed({Value(0.1), Value(0.82)}), listed({Value(0.5), Value(0.76)}), listed({Value(0.52), Value(0.62)})}), listed({listed({Value((-0.1)), Value(1.0)}), listed({Value((-1.05)), Value((1.1 + a2_82848))})})}), iron_82847, Value(Jmax(1.8, (0.08 * num(get(P15_82846, NM(302), SITE(123305))))))}; invoke(t195355, NM(210), SITE(123306), t195356, uint32_t(3)); }); });
if (less(get(get(K2_82843, NM(207), SITE(123307)), NM(576), SITE(123308)), Value(0.2), 1)) {
(void)({ const Value t195357 = P15_82846; ({ const Value t195358[] = {listed({listed({listed({Value(0.52), Value(0.6)}), listed({Value(0.52), Value(0.38)})})}), ({ const Value t195359 = K2_82843; ({ const Value t195360[] = {listed({Value(176.0), Value(210.0), Value(226.0)}), Value(0.9)}; invoke(t195359, NM(555), SITE(123309), t195360, uint32_t(2)); }); }), Value(1.4)}; invoke(t195357, NM(210), SITE(123310), t195358, uint32_t(3)); }); });
}
(void)({ const Value t195361[] = {P15_82846, ({ const Value t195362 = T6_82845; ({ const Value t195363[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195362, NM(204), SITE(123311), t195363, uint32_t(1)); }); }), Value(0.0)}; call(G.can2_3103, undefined, t195361, uint32_t(3)); });
(void)({ const Value t195364 = P15_82846; ({ const Value t195365[] = {listed({listed({Value(0.36), Value(0.0)}), listed({Value(0.36), Value(0.34)}), listed({Value(0.7), Value(0.34)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t195366 = T6_82845; ({ const Value t195367[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t195366, NM(204), SITE(123312), t195367, uint32_t(1)); }); })}; invoke(t195364, NM(562), SITE(123313), t195365, uint32_t(2)); }); });
(void)({ const Value t195368 = K2_82843; ({ const Value t195369[] = {Value((num(get(q2_82844, NM(103), SITE(123314))) - 1.25)), get(q2_82844, NM(493), SITE(123315)), ({ Obj* t195370 = object(4); copyInto(t195370, ({ const Value t195371 = K2_82843; ({ const Value t195372[] = {get(q2_82844, NM(495), SITE(123316))}; invoke(t195371, NM(631), SITE(123317), t195372, uint32_t(1)); }); })); t195370->put(NM(152), Value(0.74)); t195370->put(NM(361), TX(1076)); t195370->put(NM(370), Value(1.0)); Value{t195370}; })}; invoke(t195368, NM(505), SITE(123318), t195369, uint32_t(3)); }); });
{ double j_82849 = 0.0;
for (; ({ double t195375 = j_82849; less(Value(t195375), ({ const Value t195374[] = {T6_82845, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t195374, uint32_t(4)); }), 0); }); (j_82849 = (j_82849 + 1.0))) {
(void)({ const Value t195376 = K2_82843; ({ const Value t195377[] = {({ Value t195378 = add(get(q2_82844, NM(103), SITE(123319)), Value(1.5)); add(t195378, Value((j_82849 * 0.8))); }), ({ Value t195379 = get(q2_82844, NM(493), SITE(123320)); add(t195379, Value((0.2 * j_82849))); }), ({ Obj* t195380 = object(4); copyInto(t195380, ({ const Value t195381 = K2_82843; ({ const Value t195382[] = {add(({ Value t195383 = get(q2_82844, NM(495), SITE(123321)); add(t195383, Value(j_82849)); }), Value(1.0))}; invoke(t195381, NM(631), SITE(123322), t195382, uint32_t(1)); }); })); t195380->put(NM(152), Value((0.6 + (0.2 * num(({ const Value t195384 = T6_82845; ({ const Value t195385[] = {Value((9.0 + j_82849))}; invoke(t195384, NM(61), SITE(123323), t195385, uint32_t(1)); }); })))))); t195380->put(NM(361), ((j_82849 == 1.0) ? TX(1413) : TX(500))); t195380->put(NM(370), Value((-1.0))); Value{t195380}; })}; invoke(t195376, NM(505), SITE(123324), t195377, uint32_t(3)); }); });
} }
return undefined;
}
// dam 98593
Value w13684(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83023 = c[0]; Value P15_83024 = c[1]; Value mat5_83025 = c[2]; Value x_83026 = c[3]; Value w_83027 = c[4]; 
(void)({ const Value t195889 = P15_83024; ({ const Value t195890[] = {x_83026, Value(0.0), w_83027, Value(1.3), ({ const Value t195891[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_83025, undefined, t195891, uint32_t(1)); })}; invoke(t195889, NM(476), SITE(123658), t195890, uint32_t(5)); }); });
if (less(get(P15_83024, NM(302), SITE(123659)), Value(3.0), 1)) {
(void)({ const Value t195892 = P15_83024; ({ const Value t195893[] = {listed({listed({listed({x_83026, Value(0.65)}), listed({add(x_83026, w_83027), Value(0.65)})})}), ({ const Value t195894 = K2_83023; ({ const Value t195895[] = {G.BLACK10_3087, Value(0.2)}; invoke(t195894, NM(555), SITE(123660), t195895, uint32_t(2)); }); }), Value(0.7)}; invoke(t195892, NM(210), SITE(123661), t195893, uint32_t(3)); }); });
}
(void)({ const Value t195896 = get(K2_83023, NM(186), SITE(123662)); invoke(t195896, NM(119), SITE(123663), nullptr, uint32_t(0)); });
(void)({ const Value t195897 = get(K2_83023, NM(186), SITE(123664)); ({ const Value t195898[] = {({ const Value t195899 = P15_83024; ({ const Value t195900[] = {add(x_83026, Value((num(w_83027) / 2.0)))}; invoke(t195899, NM(477), SITE(123665), t195900, uint32_t(1)); }); }), ({ const Value t195901 = P15_83024; ({ const Value t195902[] = {Value(1.3)}; invoke(t195901, NM(560), SITE(123666), t195902, uint32_t(1)); }); }), Value(({ double t195903 = (num(w_83027) / 2.0); (t195903 * num(get(P15_83024, NM(302), SITE(123667)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_83024, NM(302), SITE(123668)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t195897, NM(324), SITE(123669), t195898, uint32_t(7)); }); });
(void)({ Value t195909 = get(K2_83023, NM(186), SITE(123676)); ({ const Value t195908 = ({ const Value t195904 = K2_83023; ({ const Value t195905[] = {({ const Value t195906 = K2_83023; ({ const Value t195907[] = {get(get(K2_83023, NM(207), SITE(123670)), NM(579), SITE(123671)), get(get(K2_83023, NM(207), SITE(123672)), NM(13), SITE(123673)), Value(0.4)}; invoke(t195906, NM(556), SITE(123674), t195907, uint32_t(3)); }); })}; invoke(t195904, NM(555), SITE(123675), t195905, uint32_t(1)); }); }); set(t195909, NM(27), t195908, SITE(123677)); t195908; }); });
(void)({ const Value t195910 = get(K2_83023, NM(186), SITE(123678)); invoke(t195910, NM(204), SITE(123679), nullptr, uint32_t(0)); });
(void)({ const Value t195911 = get(K2_83023, NM(186), SITE(123680)); invoke(t195911, NM(291), SITE(123681), nullptr, uint32_t(0)); });
return undefined;
}
// room 99685
Value w13765(const Call& c) { Globals& G = *now_; (void)c;     Value i_83526 = c[0]; 
return ({ const Value t197507 = ({ Value t197506 = made(SHAPE(2063), {made(SHAPE(2064), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1920), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t197506, ({ const Value t197505[] = {i_83526}; call(G.look2_3130, undefined, t197505, uint32_t(1)); })); }); truthy(t197507) ? t197507 : made(SHAPE(2064), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 99865
Value w13798(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83642 = c.fn->held_()[0];  Value n3_83655 = c[0]; Value X_83656 = c[1]; Value z_83657 = c[2]; Value o_83658 = c[3]; 
return ({ const Value t197895[] = {K2_83642, null, Value(function(w13799, "", 1, {X_83656, z_83657, n3_83655, o_83658}, 2))}; call(G.alive_2608, undefined, t197895, uint32_t(3)); });
}
// many3 100645
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value l_84004 = c[0]; 
return ({ const Value t198882 = global(NM(50), SITE(125609)); ({ const Value t198883[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {({ const Value t198884 = l_84004; ({ const Value t198885[] = {G.turned_3182}; invoke(t198884, NM(16), SITE(125610), t198885, uint32_t(1)); }); })})}; invoke(t198882, NM(55), SITE(125611), t198883, uint32_t(2)); }); });
}
// cone4 101556
Value w13958(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84263 = c[0]; Value x_84264 = c[1]; Value y_84265 = c[2]; Value m3_84266 = c[3]; Value t199291 = c[4]; if (t199291.undef()) t199291 = Value(1.74); Value up6_84267 = t199291; Value t199292 = c[5]; if (t199292.undef()) t199292 = Value(0.27); Value w_84268 = t199292; Value t199293 = c[6]; if (t199293.undef()) t199293 = Value(53.0); Value z_84269 = t199293; 
if ((less(m3_84266, Value(2.6), 3) && equal(({ const Value t199294[] = {get(K2_84263, NM(500), SITE(125738)), get(K2_84263, NM(103), SITE(125739))}; call(G.peopleAt_991, undefined, t199294, uint32_t(2)); }), TX(1273)))) {
(void)({ const Value t199295[] = {K2_84263, x_84264, y_84265, m3_84266, up6_84267, w_84268, z_84269}; call(G.hat2_3224, undefined, t199295, uint32_t(7)); });
}
return undefined;
}
// B3 103199
Value w14077(const Call& c) { (void)c;     Value w_85338 = c[0]; Value d_85339 = c[1]; Value h4_85340 = c[2]; Value m3_85341 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_85338, d_85339, h4_85340}), m3_85341});
}
// function 103958
Value w14102(const Call& c) { (void)c;   const double b_85472 = num(c.fn->held_()[0]);  Value e_85473 = c[0]; 
return listed({listed({listed({Value((b_85472 + (num(e_85473) * 4.0))), Value(0.3)}), listed({Value((b_85472 + (num(e_85473) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85472), Value((0.4 + (double(i32(num(e_85473)) & i32(1.0)) * 0.4)))}), listed({Value((b_85472 + 12.0)), Value((0.4 + (double(i32(num(e_85473)) & i32(1.0)) * 0.4)))})})});
}
// function 104107
Value w14114(const Call& c) { (void)c;     Value __85573 = c[0]; Value e_85574 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_85574) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_85574) * 1.36))), Value(7.9)})});
}
// coco 105055
Value w14199(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205085[] = {Value(7.0), ({ const Value t205086[] = {G.palm4_3189}; call(G.mid3_3204, undefined, t205086, uint32_t(1)); })}; call(G.set7_3181, undefined, t205085, uint32_t(2)); });
}
// nightfood 106124
Value w14277(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86799 = c[0]; Value i_86800 = c[1]; Value T6_86801 = c[2]; 
Value P15_86802 = ({ const Value t206636[] = {K2_86799, i_86800, T6_86801}; call(G.PT2_3291, undefined, t206636, uint32_t(3)); }); const Value t206637 = K2_86799; needObject(t206637); Value L5_86803 = get(t206637, NM(207), SITE(130320)); Value c2_86804 = get(t206637, NM(186), SITE(130321)); Value time_86805 = get(t206637, NM(502), SITE(130322)); double t_86807 = Jmod((Jmod(num(get(get(K2_86799, NM(268), SITE(130323)), NM(174), SITE(130324))), 24.0) + 24.0), 24.0); Value eve6_86808 = ({ Value t206640 = ({ const Value t206638[] = {Value(t_86807), Value(16.8), Value(18.6)}; call(G.ease_267, undefined, t206638, uint32_t(3)); }); add(t206640, Value(((t_86807 < 6.0) ? (1.0 - num(({ const Value t206639[] = {Value(t_86807), Value(0.0), Value(1.4)}; call(G.ease_267, undefined, t206639, uint32_t(3)); }))) : 0.0))); });
{ double e_86812 = 0.0;
for (; (e_86812 < 9.0); (e_86812 = (e_86812 + 1.0))) {
{
double a2_86813 = ((-22.0) + (e_86812 * 5.0));
(void)({ const Value t206642 = P15_86802; ({ const Value t206643[] = {listed({listed({listed({Value((a2_86813 + 1.9)), Value(0.8)}), listed({Value((a2_86813 + 1.9)), Value(2.7)})})}), ({ const Value t206644 = T6_86801; ({ const Value t206645[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206644, NM(559), SITE(130325), t206645, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_86801, NM(302), SITE(130326))))))}; invoke(t206642, NM(210), SITE(130327), t206643, uint32_t(3)); }); });
(void)({ const Value t206646 = P15_86802; ({ const Value t206647[] = {listed({listed({Value((a2_86813 - 0.1)), Value(2.3)}), listed({Value((a2_86813 + 0.5)), Value(2.75)}), listed({Value((a2_86813 + 1.9)), Value(2.95)}), listed({Value((a2_86813 + 3.3)), Value(2.75)}), listed({Value((a2_86813 + 3.9)), Value(2.3)})}), ({ const Value t206648 = T6_86801; ({ const Value t206649[] = {({ Value t206650 = listed({listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(196.0), Value(86.0), Value(66.0)}), listed({Value(230.0), Value(224.0), Value(206.0)}), listed({Value(90.0), Value(134.0), Value(128.0)})}); element(t206650, Jmod(e_86812, 4.0)); })}; invoke(t206648, NM(559), SITE(130328), t206649, uint32_t(1)); }); })}; invoke(t206646, NM(562), SITE(130329), t206647, uint32_t(2)); }); });
(void)({ const Value t206651 = P15_86802; ({ const Value t206652[] = {Value(a2_86813), Value(0.0), Value(3.8), Value(0.85), ({ const Value t206653 = T6_86801; ({ const Value t206654[] = {({ Value t206655 = listed({listed({Value(84.0), Value(128.0), Value(150.0)}), listed({Value(206.0), Value(96.0), Value(72.0)}), listed({Value(214.0), Value(176.0), Value(84.0)})}); element(t206655, Jmod(e_86812, 3.0)); })}; invoke(t206653, NM(559), SITE(130330), t206654, uint32_t(1)); }); })}; invoke(t206651, NM(476), SITE(130331), t206652, uint32_t(5)); }); });
if (less(eve6_86808, Value(0.3), 1)) {
{ double k_86814 = 0.0;
for (; (k_86814 < 8.0); (k_86814 = (k_86814 + 1.0))) {
(void)({ const Value t206657 = P15_86802; ({ const Value t206658[] = {Value(((a2_86813 + 0.3) + (k_86814 * 0.45))), Value(1.0), Value(0.16), ({ const Value t206659 = T6_86801; ({ const Value t206660[] = {({ Value t206662 = listed({listed({Value(214.0), Value(112.0), Value(62.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(226.0), Value(178.0), Value(84.0)})}); element(t206662, Jmod(({ double t206661 = e_86812; (t206661 + k_86814); }), 3.0)); })}; invoke(t206659, NM(559), SITE(130332), t206660, uint32_t(1)); }); }), Value(false)}; invoke(t206657, NM(349), SITE(130333), t206658, uint32_t(5)); }); });
} }
}
if (less(eve6_86808, Value(0.05), 1)) {
{
(void)({ const Value t206663 = P15_86802; ({ const Value t206664[] = {listed({listed({listed({Value((a2_86813 + 0.2)), Value(0.85)}), listed({Value((a2_86813 + 0.2)), Value(2.0)})})}), get(T6_86801, NM(49), SITE(130334)), Value(0.9)}; invoke(t206663, NM(210), SITE(130335), t206664, uint32_t(3)); }); });
(void)({ Value t206669 = add(add(get(i_86800, NM(103), SITE(130336)), Value(a2_86813)), Value(2.0)); Value t206670 = add(get(i_86800, NM(493), SITE(130337)), Value(0.5)); f14278(t206669, t206670, ({ Obj* t206665 = object(3); copyInto(t206665, ({ const Value t206666 = K2_86799; ({ const Value t206667[] = {({ Value t206668 = get(i_86800, NM(492), SITE(130338)); add(t206668, Value(e_86812)); })}; invoke(t206666, NM(631), SITE(130339), t206667, uint32_t(1)); }); })); t206665->put(NM(370), Value((truthy(double(i32(e_86812) & i32(1.0))) ? 1.0 : (-1.0)))); t206665->put(NM(460), TX(12930)); Value{t206665}; }), c2_86804, P15_86802, K2_86799); });
{ double q2_86815 = 0.0;
for (; (q2_86815 < 4.0); (q2_86815 = (q2_86815 + 1.0))) {
{
Value u_86816 = ({ double t206672 = q2_86815; f417(time_86805, 0.2, t206672, Value(4.0), Value((e_86812 * 0.13))); });
if ((Jmod(e_86812, 2.0) == 0.0)) {
(void)({ Value t206681 = ({ const Value t206673 = P15_86802; ({ const Value t206674[] = {add(Value((a2_86813 + 1.5)), u_86816)}; invoke(t206673, NM(477), SITE(130340), t206674, uint32_t(1)); }); }); Value t206682 = ({ const Value t206675 = P15_86802; ({ const Value t206676[] = {Value((1.2 + (4.6 * num(u_86816))))}; invoke(t206675, NM(560), SITE(130341), t206676, uint32_t(1)); }); }); double t206683 = ({ double t206677 = (0.3 + (1.3 * num(u_86816))); (t206677 * num(get(T6_86801, NM(302), SITE(130342)))); }); Value t206684 = ({ const Value t206678 = K2_86799; ({ const Value t206679[] = {get(L5_86803, NM(579), SITE(130343)), G.WARM17_3286, Value((0.4 * num(get(L5_86803, NM(65), SITE(130344)))))}; invoke(t206678, NM(556), SITE(130345), t206679, uint32_t(3)); }); }); double t206685 = ({ double t206680 = (0.36 * num(eve6_86808)); (t206680 * (1.0 - num(u_86816))); }); f425(c2_86804, t206681, t206682, t206683, t206684, Value(t206685), Value(q2_86815)); });
}
}
} }
}
}
}
} }
{ double e_86817 = 0.0;
for (; (e_86817 < 8.0); (e_86817 = (e_86817 + 1.0))) {
if ((less(eve6_86808, Value(0.3), 1) || (e_86817 < 2.0))) {
(void)({ double t206696 = ({ double t206689 = ({ double t206687 = (num(get(i_86800, NM(103), SITE(130346))) - 20.0); (t206687 + (e_86817 * 5.6)); }); (t206689 + (1.6 * std::sin(({ double t206688 = (num(time_86805) * 0.15); (t206688 + (e_86817 * 2.0)); })))); }); double t206697 = (num(get(i_86800, NM(493), SITE(130347))) - 1.8); f14278(Value(t206696), Value(t206697), ({ Obj* t206690 = object(3); copyInto(t206690, ({ const Value t206691 = K2_86799; ({ const Value t206692[] = {Value(({ double t206693 = Jmod(num(get(i_86800, NM(492), SITE(130348))), 50.0); (t206693 + e_86817); }))}; invoke(t206691, NM(631), SITE(130349), t206692, uint32_t(1)); }); })); t206690->put(NM(370), Value(((std::cos(({ double t206694 = (num(time_86805) * 0.15); (t206694 + (e_86817 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t206690->put(NM(496), (truthy(Jmod(e_86817, 3.0)) ? Value(({ double t206695 = (num(time_86805) * 2.4); (t206695 + e_86817); })) : ({ 0.0; undefined; }))); Value{t206690}; }), c2_86804, P15_86802, K2_86799); });
}
} }
for (Walk t206698(listed({Value((-26.0)), Value(25.0)})); t206698.next();) { Value a2_86818 = t206698.now();
(void)({ Value t206701 = add(get(i_86800, NM(103), SITE(130350)), a2_86818); Value t206702 = get(i_86800, NM(493), SITE(130351)); double t206703 = double(i32(num(a2_86818)) & i32(7.0)); Value t206704 = get(T6_86801, NM(559), SITE(130352)); Value t206705 = ({ 0.0; undefined; }); f2980(K2_86799, TX(2239), t206701, t206702, Value(10.0), Value(t206703), t206704, t206705, ({ const Value t206699 = P15_86802; ({ const Value t206700[] = {Value(0.0)}; invoke(t206699, NM(560), SITE(130353), t206700, uint32_t(1)); }); })); });
}
if (less(get(L5_86803, NM(65), SITE(130354)), Value(0.01), 1)) {
{
(void)({ const Value t206706[] = {K2_86799, P15_86802, ({ const Value t206707 = global(NM(122), SITE(130355)); ({ const Value t206708[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w14279, "", 2, {}, 2))}; invoke(t206707, NM(123), SITE(130356), t206708, uint32_t(2)); }); }), G.OIL_3289, eve6_86808, Value(2.4)}; call(G.lampRow_3234, undefined, t206706, uint32_t(6)); });
(void)({ const Value t206709[] = {K2_86799, ({ const Value t206710 = P15_86802; ({ const Value t206711[] = {Value(0.0)}; invoke(t206710, NM(477), SITE(130357), t206711, uint32_t(1)); }); }), ({ const Value t206712 = P15_86802; ({ const Value t206713[] = {Value(2.0)}; invoke(t206712, NM(560), SITE(130358), t206713, uint32_t(1)); }); }), Value((25.0 * num(get(T6_86801, NM(302), SITE(130359))))), G.OIL_3289, Value(({ double t206714 = (0.3 * num(eve6_86808)); (t206714 * num(get(L5_86803, NM(65), SITE(130360)))); }))}; call(G.glow3_3175, undefined, t206709, uint32_t(6)); });
}
}
return undefined;
}
// function 106392
Value w14307(const Call& c) { Globals& G = *now_; (void)c;   const double n3_86988 = num(c.fn->held_()[0]); const Value K2_86982 = c.fn->held_()[1]; const Value q2_86983 = c.fn->held_()[2]; const double dir_86985 = num(c.fn->held_()[3]); const Value u_86986 = c.fn->held_()[4]; const Value T6_86984 = c.fn->held_()[5];   
{ double j_86994 = 0.0;
for (; (j_86994 < n3_86988); (j_86994 = (j_86994 + 1.0))) {
(void)({ const Value t207191 = K2_86982; ({ const Value t207192[] = {TX(1609), ({ Value t207193 = get(q2_86983, NM(103), SITE(130690)); add(t207193, Value((dir_86985 * (num(u_86986) - (j_86994 * 3.0))))); }), ({ Value t207194 = get(q2_86983, NM(493), SITE(130691)); add(t207194, Value((Jmod(j_86994, 2.0) * 1.1))); }), made(SHAPE(2107), {Value(dir_86985), Value(({ double t207195 = (num(u_86986) * 1.6); (t207195 + j_86994); })), ({ Value t207196 = get(K2_86982, NM(502), SITE(130692)); add(t207196, Value(j_86994)); }), ({ Value t207198 = listed({TX(13184), TX(12872), TX(13208)}); element(t207198, Jmod(double(i32(num(({ double t207197 = j_86994; add(Value(t207197), get(q2_86983, NM(495), SITE(130693))); }))) & i32(255.0)), 3.0)); }), TX(13185)})}; invoke(t207191, NM(1152), SITE(130694), t207192, uint32_t(4)); }); });
} }
double X_86989 = (({ Value t207199 = get(q2_86983, NM(103), SITE(130695)); (num(t207199) - (dir_86985 * ((n3_86988 * 3.0) - num(u_86986)))); }) - (dir_86985 * 0.4));
(void)({ const Value t207200 = K2_86982; ({ const Value t207201[] = {Value(X_86989), Value((num(get(q2_86983, NM(493), SITE(130696))) - 0.3)), ({ Obj* t207202 = object(4); copyInto(t207202, ({ const Value t207203 = K2_86982; ({ const Value t207204[] = {get(q2_86983, NM(495), SITE(130697))}; invoke(t207203, NM(631), SITE(130698), t207204, uint32_t(1)); }); })); t207202->put(NM(370), Value(dir_86985)); t207202->put(NM(496), Value((num(u_86986) * 4.2))); t207202->put(NM(84), TX(1389)); Value{t207202}; })}; invoke(t207200, NM(505), SITE(130699), t207201, uint32_t(3)); }); });
const Value t207206 = listOf(({ const Value t207205[] = {K2_86982, Value(X_86989), Value((num(get(q2_86983, NM(493), SITE(130700))) - 0.3))}; call(G.foot4_3225, undefined, t207205, uint32_t(3)); })); Value x_86990 = element(t207206, 0.0); Value y_86991 = element(t207206, 1.0); Value m3_86992 = element(t207206, 2.0); Value P15_86993 = ({ const Value t207207[] = {K2_86982, x_86990, y_86991, m3_86992, get(T6_86984, NM(190), SITE(130701)), Value(dir_86985)}; call(G.pen5_3174, undefined, t207207, uint32_t(6)); });
(void)({ const Value t207208 = P15_86993; ({ const Value t207209[] = {listed({listed({Value((-0.38)), Value(1.64)}), listed({Value(0.0), Value(2.02)}), listed({Value(0.38), Value(1.64)})}), ({ const Value t207210 = T6_86984; ({ const Value t207211[] = {listed({Value(196.0), Value(164.0), Value(104.0)})}; invoke(t207210, NM(204), SITE(130702), t207211, uint32_t(1)); }); })}; invoke(t207208, NM(562), SITE(130703), t207209, uint32_t(2)); }); });
return undefined;
}
// species 107019
Value w14360(const Call& c) { (void)c;     Value r4_87208 = c[0]; 
return (less(r4_87208, Value(0.4), 0) ? listed({TX(2228), Value(4.0), Value(7.0)}) : (less(r4_87208, Value(0.64), 0) ? listed({TX(2176), Value(5.0), Value(9.0)}) : (less(r4_87208, Value(0.84), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : listed({TX(2014), Value(0.8), Value(1.8)}))));
}
// soft4 109330
Value w14531(const Call& c) { Globals& G = *now_; (void)c;     Value f3_87750 = c[0]; 
return ({ const Value t208688 = global(NM(50), SITE(131498)); ({ const Value t208689[] = {({ const Value t208690[] = {Value(5.0), f3_87750}; call(G.set7_3181, undefined, t208690, uint32_t(2)); }), made(SHAPE(1016), {Value(true)})}; invoke(t208688, NM(55), SITE(131499), t208689, uint32_t(2)); }); });
}
// beachcart 110703
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88479 = c[0]; Value q2_88480 = c[1]; Value T6_88481 = c[2]; 
Value P15_88482 = ({ const Value t211060[] = {K2_88479, T6_88481}; call(G.small6_3422, undefined, t211060, uint32_t(2)); }); Value f3_88483 = get(T6_88481, NM(204), SITE(132881)); const Value t211061 = T6_88481; needObject(t211061); Value r4_88484 = get(t211061, NM(61), SITE(132882));
(void)({ const Value t211062[] = {K2_88479, P15_88482, Value(0.2), Value(3.0), ({ const Value t211063[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_88483, undefined, t211063, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t211062, uint32_t(6)); });
(void)({ const Value t211064 = P15_88482; ({ const Value t211065[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t211066[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_88483, undefined, t211066, uint32_t(1)); })}; invoke(t211064, NM(476), SITE(132883), t211065, uint32_t(5)); }); });
(void)({ const Value t211067 = P15_88482; ({ const Value t211068[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t211069[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_88483, undefined, t211069, uint32_t(1)); }), Value(false)}; invoke(t211067, NM(476), SITE(132884), t211068, uint32_t(6)); }); });
(void)({ const Value t211070 = P15_88482; ({ const Value t211071[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t211072[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88483, undefined, t211072, uint32_t(1)); })}; invoke(t211070, NM(349), SITE(132885), t211071, uint32_t(4)); }); });
(void)({ const Value t211073 = P15_88482; ({ const Value t211074[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t211075[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_88483, undefined, t211075, uint32_t(1)); })}; invoke(t211073, NM(349), SITE(132886), t211074, uint32_t(4)); }); });
(void)({ const Value t211076 = P15_88482; ({ const Value t211077[] = {({ Value t211079 = listed({TX(13397), TX(13398), TX(13399)}); element(t211079, double(i32((num(({ const Value t211078[] = {Value(1.0)}; call(r4_88484, undefined, t211078, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t211080 = K2_88479; ({ const Value t211081[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t211080, NM(555), SITE(132887), t211081, uint32_t(1)); }); })}; invoke(t211076, NM(39), SITE(132888), t211077, uint32_t(5)); }); });
(void)({ const Value t211082 = K2_88479; ({ const Value t211083[] = {Value((num(get(q2_88480, NM(103), SITE(132889))) - 2.2)), get(q2_88480, NM(493), SITE(132890)), ({ Obj* t211084 = object(3); copyInto(t211084, ({ const Value t211085 = K2_88479; ({ const Value t211086[] = {get(q2_88480, NM(495), SITE(132891))}; invoke(t211085, NM(631), SITE(132892), t211086, uint32_t(1)); }); })); t211084->put(NM(297), Value(2.0)); t211084->put(NM(469), TX(13204)); Value{t211084}; })}; invoke(t211082, NM(505), SITE(132893), t211083, uint32_t(3)); }); });
(void)({ const Value t211087[] = {K2_88479, add(get(q2_88480, NM(103), SITE(132894)), Value(2.4)), get(q2_88480, NM(493), SITE(132895)), add(get(q2_88480, NM(495), SITE(132896)), Value(7.0)), made(SHAPE(1957), {Value(0.7), Value((-1.0))})}; call(G.swim_3428, undefined, t211087, uint32_t(5)); });
return undefined;
}
// bonfire 110785
Value w14641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88552 = c[0]; Value q2_88553 = c[1]; Value T6_88554 = c[2]; 
Value P15_88555 = ({ const Value t211232[] = {K2_88552, T6_88554}; call(G.small6_3422, undefined, t211232, uint32_t(2)); }); Value t_88556 = get(K2_88552, NM(502), SITE(133005)); double f3_88557 = (0.8 + ({ double t211233 = (0.2 * std::sin((num(t_88556) * 9.0))); (t211233 * std::sin((num(t_88556) * 5.3))); }));
(void)({ const Value t211234[] = {K2_88552, ({ const Value t211235 = P15_88555; ({ const Value t211236[] = {Value(0.0)}; invoke(t211235, NM(477), SITE(133006), t211236, uint32_t(1)); }); }), ({ const Value t211237 = P15_88555; ({ const Value t211238[] = {Value(0.6)}; invoke(t211237, NM(560), SITE(133007), t211238, uint32_t(1)); }); }), Value((4.4 * num(get(T6_88554, NM(302), SITE(133008))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_88557) * num(get(get(K2_88552, NM(207), SITE(133009)), NM(65), SITE(133010)))))}; call(G.glow3_3175, undefined, t211234, uint32_t(6)); });
for (Walk t211239(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t211239.next();) { const Value t211240 = listOf(t211239.now()); Value a2_88558 = element(t211240, 0.0); Value h4_88559 = element(t211240, 1.0); Value col_88560 = element(t211240, 2.0);
(void)({ const Value t211241 = P15_88555; ({ const Value t211242[] = {listed({listed({Value((num(a2_88558) - 0.4)), Value(0.05)}), listed({Value((num(a2_88558) - 0.35)), Value((0.5 * num(h4_88559))), add(a2_88558, Value((0.1 * std::sin(({ double t211243 = (num(t_88556) * 7.0); (t211243 + (num(a2_88558) * 9.0)); }))))), Value(((1.3 * num(h4_88559)) * f3_88557))}), listed({add(a2_88558, Value(0.4)), Value((0.5 * num(h4_88559))), add(a2_88558, Value(0.4)), Value(0.05)})}), ({ const Value t211244 = K2_88552; ({ const Value t211245[] = {col_88560, Value(0.92)}; invoke(t211244, NM(555), SITE(133011), t211245, uint32_t(2)); }); }), Value(false)}; invoke(t211241, NM(747), SITE(133012), t211242, uint32_t(3)); }); });
}
(void)({ const Value t211246 = P15_88555; ({ const Value t211247[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t211248 = T6_88554; ({ const Value t211249[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t211248, NM(204), SITE(133013), t211249, uint32_t(1)); }); }), Value(2.0)}; invoke(t211246, NM(210), SITE(133014), t211247, uint32_t(3)); }); });
for (Walk t211250(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t211250.next();) { const Value t211251 = listOf(t211250.now()); Value a2_88561 = element(t211251, 0.0); Value d_88562 = element(t211251, 1.0);
(void)({ const Value t211252 = K2_88552; ({ const Value t211253[] = {add(get(q2_88553, NM(103), SITE(133015)), a2_88561), get(q2_88553, NM(493), SITE(133016)), ({ Obj* t211254 = object(4); copyInto(t211254, ({ const Value t211255 = K2_88552; ({ const Value t211256[] = {Value(({ double t211257 = (double(i32((num(a2_88561) * 7.0)) | i32(0.0)) + 50.0); (t211257 + double(i32(num(get(q2_88553, NM(495), SITE(133017)))) & i32(7.0))); }))}; invoke(t211255, NM(631), SITE(133018), t211256, uint32_t(1)); }); })); t211254->put(NM(361), TX(1320)); t211254->put(NM(801), TX(2171)); t211254->put(NM(370), d_88562); Value{t211254}; })}; invoke(t211252, NM(505), SITE(133019), t211253, uint32_t(3)); }); });
}
return undefined;
}
// dark3 111561
Value w14707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88934 = c[0]; Value a2_88935 = c[1]; 
return ({ const Value t212402 = K2_88934; ({ const Value t212403[] = {G.BLACK16_3478, a2_88935}; invoke(t212402, NM(555), SITE(133827), t212403, uint32_t(2)); }); });
}
// megayacht 112244
Value w14740(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89110 = c[0]; Value i_89111 = c[1]; Value T6_89112 = c[2]; 
Value P15_89113 = ({ const Value t212708[] = {K2_89110, i_89111, T6_89112}; call(G.float_3423, undefined, t212708, uint32_t(3)); }); const Value t212709 = T6_89112; needObject(t212709); Value mat5_89114 = get(t212709, NM(559), SITE(133959)); Value r4_89115 = get(t212709, NM(61), SITE(133960)); Value q2_89116 = ({ const Value t212710[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_89114, undefined, t212710, uint32_t(1)); }); Value g_89117 = ({ const Value t212711 = K2_89110; ({ const Value t212712[] = {({ const Value t212713 = K2_89110; ({ const Value t212714[] = {({ const Value t212715 = get(K2_89110, NM(207), SITE(133961)); ({ const Value t212716[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t212715, NM(193), SITE(133962), t212716, uint32_t(1)); }); }), G.WARM19_3477, Value((0.8 * num(({ const Value t212717 = get(K2_89110, NM(207), SITE(133963)); ({ const Value t212718[] = {Value(0.4), Value(0.5)}; invoke(t212717, NM(154), SITE(133964), t212718, uint32_t(2)); }); }))))}; invoke(t212713, NM(556), SITE(133965), t212714, uint32_t(3)); }); })}; invoke(t212711, NM(555), SITE(133966), t212712, uint32_t(1)); }); }); Value hull6_89118 = ((Jmod(num(get(i_89111, NM(492), SITE(133967))), 3.0) == 1.0) ? ({ const Value t212719[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_89114, undefined, t212719, uint32_t(1)); }) : q2_89116); double k_89119 = (less(({ const Value t212720[] = {Value(1.0)}; call(r4_89115, undefined, t212720, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q6_89120 = ({ const Value t212721[] = {K2_89110, ({ const Value t212722 = P15_89113; ({ const Value t212723[] = {Value(0.0)}; invoke(t212722, NM(477), SITE(133968), t212723, uint32_t(1)); }); }), ({ const Value t212724 = P15_89113; ({ const Value t212725[] = {Value(0.0)}; invoke(t212724, NM(560), SITE(133969), t212725, uint32_t(1)); }); }), Value((num(get(P15_89113, NM(302), SITE(133970))) * k_89119)), get(P15_89113, NM(190), SITE(133971)), Value((less(({ const Value t212726[] = {Value(2.0)}; call(r4_89115, undefined, t212726, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t212721, uint32_t(6)); });
if (less(get(get(K2_89110, NM(207), SITE(133972)), NM(65), SITE(133973)), Value(0.02), 1)) {
(void)({ const Value t212727[] = {K2_89110, ({ const Value t212728 = Q6_89120; ({ const Value t212729[] = {Value(0.0)}; invoke(t212728, NM(477), SITE(133974), t212729, uint32_t(1)); }); }), ({ const Value t212730 = Q6_89120; ({ const Value t212731[] = {Value(0.0)}; invoke(t212730, NM(560), SITE(133975), t212731, uint32_t(1)); }); }), Value((26.0 * num(get(Q6_89120, NM(302), SITE(133976))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K2_89110, NM(207), SITE(133977)), NM(65), SITE(133978)))))}; call(G.glow3_3175, undefined, t212727, uint32_t(6)); });
}
(void)({ const Value t212732 = Q6_89120; ({ const Value t212733[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_89118}; invoke(t212732, NM(747), SITE(133979), t212733, uint32_t(2)); }); });
(void)({ const Value t212734 = Q6_89120; ({ const Value t212735[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_89116}; invoke(t212734, NM(476), SITE(133980), t212735, uint32_t(5)); }); });
(void)({ const Value t212736 = Q6_89120; ({ const Value t212737[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_89116}; invoke(t212736, NM(562), SITE(133981), t212737, uint32_t(2)); }); });
(void)({ const Value t212738 = Q6_89120; ({ const Value t212739[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_89116}; invoke(t212738, NM(562), SITE(133982), t212739, uint32_t(2)); }); });
(void)({ const Value t212740 = Q6_89120; ({ const Value t212741[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_89116}; invoke(t212740, NM(562), SITE(133983), t212741, uint32_t(2)); }); });
for (Walk t212742(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t212742.next();) { const Value t212743 = listOf(t212742.now()); Value a2_89121 = element(t212743, 0.0); Value b_89122 = element(t212743, 1.0); Value w_89123 = element(t212743, 2.0);
(void)({ const Value t212744 = Q6_89120; ({ const Value t212745[] = {listed({listed({a2_89121, b_89122}), listed({a2_89121, add(b_89122, Value(1.2))}), listed({Value((num(add(a2_89121, w_89123)) - 1.0)), add(b_89122, Value(1.2))}), listed({add(add(a2_89121, w_89123), Value(1.0)), b_89122})}), g_89117, Value(false)}; invoke(t212744, NM(562), SITE(133984), t212745, uint32_t(3)); }); });
}
(void)({ const Value t212746 = Q6_89120; ({ const Value t212747[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_89116}; invoke(t212746, NM(562), SITE(133985), t212747, uint32_t(2)); }); });
(void)({ const Value t212748 = Q6_89120; ({ const Value t212749[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t212750[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_89114, undefined, t212750, uint32_t(1)); }), Value(1.2)}; invoke(t212748, NM(210), SITE(133986), t212749, uint32_t(3)); }); });
(void)({ const Value t212751 = Q6_89120; ({ const Value t212752[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_89116}; invoke(t212751, NM(349), SITE(133987), t212752, uint32_t(4)); }); });
(void)({ const Value t212753 = Q6_89120; ({ const Value t212754[] = {({ Arr* t212755 = array(3); t212755->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t212755, ({ const Value t212756[] = {Q6_89120, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__3524, undefined, t212756, uint32_t(6)); })); t212755->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t212755}; }), ({ const Value t212757[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_89114, undefined, t212757, uint32_t(1)); }), Value(0.9)}; invoke(t212753, NM(210), SITE(133988), t212754, uint32_t(3)); }); });
{ double e_89124 = 0.0;
for (; (e_89124 < 3.0); (e_89124 = (e_89124 + 1.0))) {
(void)({ const Value t212759[] = {K2_89110, Q6_89120, Value(((-28.0) + (e_89124 * 2.4))), Value(4.7), ({ const Value t212760[] = {({ Value t212762 = G.SHADE_3417; element(t212762, Jmod(num(({ double t212761 = e_89124; add(Value(t212761), get(i_89111, NM(492), SITE(133989))); })), 6.0)); })}; call(mat5_89114, undefined, t212760, uint32_t(1)); }), ({ const Value t212763[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_89114, undefined, t212763, uint32_t(1)); }), Value(double(i32(e_89124) & i32(1.0)))}; call(G.body_3494, undefined, t212759, uint32_t(7)); });
} }
(void)({ const Value t212764[] = {K2_89110, Q6_89120, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM19_3477}; call(G.lampRow_3234, undefined, t212764, uint32_t(4)); });
return undefined;
}
// function 113101
Value w14819(const Call& c) { (void)c;   const Value K2_89710 = c.fn->held_()[0]; const Value i_89711 = c.fn->held_()[1];  Value X_89727 = c[0]; 
return ({ const Value t214755 = get(K2_89710, NM(104), SITE(135037)); ({ const Value t214756[] = {X_89727, Value((num(get(i_89711, NM(493), SITE(135038))) - 1.0))}; invoke(t214755, NM(81), SITE(135039), t214756, uint32_t(2)); }); });
}
// poolhotel 113976
Value w14914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90255 = c[0]; Value i_90256 = c[1]; Value T6_90257 = c[2]; 
Value P15_90258 = ({ const Value t216316[] = {K2_90255, get(T6_90257, NM(477), SITE(135922)), add(({ const Value t216317 = K2_90255; ({ const Value t216318[] = {({ const Value t216319 = get(K2_90255, NM(500), SITE(135923)); ({ const Value t216320[] = {get(i_90256, NM(103), SITE(135924))}; invoke(t216319, NM(42), SITE(135925), t216320, uint32_t(1)); }); }), get(i_90256, NM(493), SITE(135926))}; invoke(t216317, NM(593), SITE(135927), t216318, uint32_t(2)); }); }), Value(1.0)), get(T6_90257, NM(302), SITE(135928)), get(T6_90257, NM(49), SITE(135929))}; call(G.pen5_3174, undefined, t216316, uint32_t(5)); }); Value mat5_90259 = ({ const Value t216321[] = {K2_90255}; call(G.near6_3171, undefined, t216321, uint32_t(1)); }); const Value t216322 = K2_90255; needObject(t216322); Value L5_90260 = get(t216322, NM(207), SITE(135930)); double w_90261 = 52.0; double a2_90262 = (-26.0); Value wall6_90263 = ({ const Value t216323[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90259, undefined, t216323, uint32_t(1)); });
(void)({ const double t216324 = 0.9; set(get(K2_90255, NM(186), SITE(135931)), NM(290), Value(t216324), SITE(135932)); t216324; });
(void)({ const Value t216325 = P15_90258; ({ const Value t216326[] = {listed({listed({Value(a2_90262), Value(0.0)}), listed({Value(a2_90262), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90262 + w_90261)), Value(30.0)}), listed({Value((a2_90262 + w_90261)), Value(0.0)})}), wall6_90263}; invoke(t216325, NM(747), SITE(135933), t216326, uint32_t(2)); }); });
{ double f3_90264 = 0.0;
for (; (f3_90264 < 8.0); (f3_90264 = (f3_90264 + 1.0))) {
{
double y_90265 = (5.0 + (f3_90264 * 3.2));
(void)({ const Value t216328 = P15_90258; ({ const Value t216329[] = {listed({listed({Value((a2_90262 + 1.0)), Value(y_90265)}), listed({Value((a2_90262 + 1.0)), Value((y_90265 + 1.7))}), listed({Value(0.0), Value(((y_90265 + 1.7) + ((0.4 * f3_90264) / 2.0))), Value(((a2_90262 + w_90261) - 1.0)), Value((y_90265 + 1.7))}), listed({Value(((a2_90262 + w_90261) - 1.0)), Value(y_90265)}), listed({Value(0.0), Value((y_90265 + ((0.4 * f3_90264) / 2.0))), Value((a2_90262 + 1.0)), Value(y_90265)})}), ({ const Value t216330 = K2_90255; ({ const Value t216331[] = {({ const Value t216332 = K2_90255; ({ const Value t216333[] = {({ const Value t216334 = L5_90260; ({ const Value t216335[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t216334, NM(193), SITE(135934), t216335, uint32_t(1)); }); }), get(L5_90260, NM(579), SITE(135935)), Value(0.2)}; invoke(t216332, NM(556), SITE(135936), t216333, uint32_t(3)); }); })}; invoke(t216330, NM(555), SITE(135937), t216331, uint32_t(1)); }); }), Value(false)}; invoke(t216328, NM(747), SITE(135938), t216329, uint32_t(3)); }); });
if (less(get(L5_90260, NM(65), SITE(135939)), Value(0.01), 1)) {
{ double e_90266 = 0.0;
for (; (e_90266 < 16.0); (e_90266 = (e_90266 + 1.0))) {
{
Value on14_90267 = ({ const Value t216337 = L5_90260; ({ const Value t216338[] = {({ const Value t216339[] = {get(i_90256, NM(492), SITE(135940)), Value(f3_90264), Value(e_90266)}; call(G.hash_268, undefined, t216339, uint32_t(3)); }), ({ const Value t216340[] = {get(i_90256, NM(492), SITE(135941)), Value(e_90266), Value((f3_90264 + 9.0))}; call(G.hash_268, undefined, t216340, uint32_t(3)); })}; invoke(t216337, NM(154), SITE(135942), t216338, uint32_t(2)); }); });
if (less(on14_90267, Value(0.03), 1)) {
(void)({ const Value t216341 = P15_90258; ({ const Value t216342[] = {Value(((a2_90262 + 2.0) + (e_90266 * 3.1))), Value(((y_90265 + 0.1) + ({ double t216343 = (0.2 * f3_90264); (t216343 * (1.0 - (std::fabs((e_90266 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t216344 = K2_90255; ({ const Value t216345[] = {G.WARM20_3535, Value((0.84 * num(on14_90267)))}; invoke(t216344, NM(555), SITE(135943), t216345, uint32_t(2)); }); }), Value(false)}; invoke(t216341, NM(476), SITE(135944), t216342, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t216346 = P15_90258; ({ const Value t216347[] = {({ const Value t216348 = global(NM(122), SITE(135945)); ({ const Value t216349[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14915, "", 2, {Value(a2_90262)}, 2))}; invoke(t216348, NM(123), SITE(135946), t216349, uint32_t(2)); }); }), wall6_90263, Value(1.4)}; invoke(t216346, NM(210), SITE(135947), t216347, uint32_t(3)); }); });
(void)({ const Value t216350 = P15_90258; ({ const Value t216351[] = {Value((a2_90262 - 2.0)), Value(0.0), Value((w_90261 + 4.0)), Value(3.6), ({ const Value t216352[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90259, undefined, t216352, uint32_t(1)); })}; invoke(t216350, NM(476), SITE(135948), t216351, uint32_t(5)); }); });
(void)({ const Value t216353 = P15_90258; ({ const Value t216354[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t216355 = K2_90255; ({ const Value t216356[] = {({ const Value t216357 = K2_90255; ({ const Value t216358[] = {({ const Value t216359 = L5_90260; ({ const Value t216360[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t216359, NM(193), SITE(135949), t216360, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t216361 = L5_90260; ({ const Value t216362[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216361, NM(220), SITE(135950), t216362, uint32_t(4)); }); }))))}; invoke(t216357, NM(556), SITE(135951), t216358, uint32_t(3)); }); })}; invoke(t216355, NM(555), SITE(135952), t216356, uint32_t(1)); }); })}; invoke(t216353, NM(476), SITE(135953), t216354, uint32_t(5)); }); });
(void)({ Value t216365 = get(i_90256, NM(492), SITE(135954)); f615(K2_90255, P15_90258, Value((-9.0)), 0.0, 18.0, 3.2, t216365, ({ const Value t216363 = L5_90260; ({ const Value t216364[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t216363, NM(220), SITE(135955), t216364, uint32_t(4)); }); })); });
(void)({ const Value t216366 = P15_90258; ({ const Value t216367[] = {({ Arr* t216368 = array(2); t216368->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t216368, ({ const Value t216369 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t216370[] = {Value(function(w14916, "", 1, {}, 2))}; invoke(t216369, NM(16), SITE(135956), t216370, uint32_t(1)); }); })); Value{t216368}; }), ({ const Value t216371[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90259, undefined, t216371, uint32_t(1)); }), Value(1.4)}; invoke(t216366, NM(210), SITE(135957), t216367, uint32_t(3)); }); });
(void)({ const Value t216372[] = {K2_90255, P15_90258, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3169, NM(1027), SITE(135958)), Value(1.0)}; call(G.neonText2_3177, undefined, t216372, uint32_t(8)); });
for (Walk t216373(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t216373.next();) { Value x_90271 = t216373.now();
(void)({ double t216375 = (10.0 + double(i32(num(x_90271)) & i32(3.0))); Value t216376 = add(x_90271, Value(40.0)); f3284(K2_90255, P15_90258, x_90271, Value(t216375), t216376, ({ const Value t216374[] = {G.LEAF3_3536}; call(mat5_90259, undefined, t216374, uint32_t(1)); }), TX(2240)); });
}
(void)({ const Value t216377 = P15_90258; ({ const Value t216378[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t216379[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90259, undefined, t216379, uint32_t(1)); })}; invoke(t216377, NM(476), SITE(135959), t216378, uint32_t(5)); }); });
(void)({ const Value t216380 = P15_90258; ({ const Value t216381[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t216382[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90259, undefined, t216382, uint32_t(1)); }), Value(false)}; invoke(t216380, NM(476), SITE(135960), t216381, uint32_t(6)); }); });
(void)({ const Value t216383 = P15_90258; ({ const Value t216384[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t216385[] = {G.CREAM6_3537}; call(mat5_90259, undefined, t216385, uint32_t(1)); }), Value(1.6)}; invoke(t216383, NM(210), SITE(135961), t216384, uint32_t(3)); }); });
if (truthy(({ const Value t216386[] = {K2_90255}; call(G.fair2_3549, undefined, t216386, uint32_t(1)); }))) {
{ double e_90272 = 0.0;
for (; (e_90272 < 4.0); (e_90272 = (e_90272 + 1.0))) {
{
(void)({ const Value t216388[] = {P15_90258, Value((13.0 + (e_90272 * 3.4))), ({ const Value t216389[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90259, undefined, t216389, uint32_t(1)); }), Value(double(i32(e_90272) & i32(1.0)))}; call(G.lounger_3456, undefined, t216388, uint32_t(4)); });
(void)({ const Value t216390[] = {K2_90255, P15_90258, Value((14.4 + (e_90272 * 3.4))), Value(2.3), ({ const Value t216391[] = {({ Value t216392 = G.SHADE_3417; element(t216392, e_90272); })}; call(mat5_90259, undefined, t216391, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3457, undefined, t216390, uint32_t(6)); });
}
} }
}
return undefined;
}
// beach3 114061
Value w14927(const Call& c) { Globals& G = *now_; (void)c;     Value X_90293 = c[0]; Value z_90294 = c[1]; Value base11_90295 = c[2]; Value k_90296 = c[3]; Value sd_90297 = c[4]; 
Value shore6_90298 = add(({ const Value t216409[] = {sd_90297, X_90293}; call(G.SHORE_3178, undefined, t216409, uint32_t(2)); }), Value(6.0)); Value n3_90299 = ({ const Value t216410[] = {sd_90297, k_90296, X_90293, Value(((num(z_90294) * 0.42) + 230.0)), Value(((num(z_90294) * 0.15) + 70.0)), Value(((num(z_90294) * 0.05) + 22.0))}; call(G.N33_3564, undefined, t216410, uint32_t(6)); });
if (less(z_90294, shore6_90298, 0)) {
return ({ Value t216415 = ({ const Value t216411[] = {Value((num(base11_90295) - 0.6)), ({ const Value t216412[] = {Value(Jmax(2.3, (num(base11_90295) - 3.2))), Value(0.9), ({ const Value t216413[] = {z_90294, Value(58.0), shore6_90298}; call(G.ease_267, undefined, t216413, uint32_t(3)); })}; call(G.mix3_265, undefined, t216412, uint32_t(3)); }), ({ const Value t216414[] = {z_90294, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t216414, uint32_t(3)); })}; call(G.mix3_265, undefined, t216411, uint32_t(3)); }); add(t216415, Value((0.25 * num(n3_90299)))); });
}
return Value(((less(z_90294, Value(1500.0), 1) && less(({ const Value t216416[] = {sd_90297, k_90296, X_90293, z_90294, Value(0.3)}; call(G.key_3565, undefined, t216416, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90294))) : (-8.0)));
}
// function 114271
Value w14943(const Call& c) { (void)c;     Value e_90335 = c[0]; 
return Value(less(get(e_90335, NM(65), SITE(135990)), Value(0.3), 1));
}
// species 114341
Value w14947(const Call& c) { (void)c;     Value r4_90339 = c[0]; 
return (less(r4_90339, Value(0.4), 0) ? listed({TX(2239), Value(7.0), Value(12.0)}) : (less(r4_90339, Value(0.6), 0) ? listed({TX(2241), Value(8.0), Value(12.0)}) : (less(r4_90339, Value(0.8), 0) ? listed({TX(2283), Value(2.0), Value(4.0)}) : listed({TX(2247), Value(5.0), Value(9.0)}))));
}
// r4 115638
Value f15054(double i_90680, Value sd_90675) { Globals& G = *now_; 
return ({ const Value t216975[] = {sd_90675, Value(2.0), Value(i_90680)}; call(G.hash_268, undefined, t216975, uint32_t(3)); });
}
// function 116115
Value w15104(const Call& c) { (void)c;     Value v_91030 = c[0]; 
return Value((num(v_91030) * 0.4));
}
// half6 116757
double f15195(Value z_91346, Value d_91344) { 
return std::sqrt(Jmax(0.0, ({ double t218431 = ({ Value t218430 = get(d_91344, NM(329), SITE(137143)); (num(t218430) * num(get(d_91344, NM(329), SITE(137144)))); }); (t218431 - Jpow((num(z_91346) - num(get(d_91344, NM(1745), SITE(137145)))), 2.0)); })));
}
// dusty 117517
Value w15232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91439 = c[0]; Value P15_91440 = c[1]; Value x_91441 = c[2]; Value y_91442 = c[3]; Value r4_91443 = c[4]; Value m3_91444 = c[5]; Value k_91445 = c[6]; Value t218606 = c[7]; if (t218606.undef()) t218606 = Value(5.0); Value n3_91446 = t218606; 
({ const Value t218607 = G.fumes_3696; const Value t218609 = get(t218607, NM(126), SITE(137277)); const double t218610 = (num(t218609) + 1.0); set(t218607, NM(126), Value(t218610), SITE(137278)); t218610; });
{ double i_91447 = 0.0;
for (; less(Value(i_91447), n3_91446, 0); (i_91447 = (i_91447 + 1.0))) {
{
Value u_91448 = ({ Value t218613 = get(K2_91439, NM(502), SITE(137279)); double t218614 = i_91447; f417(t218613, 0.12, t218614, n3_91446, ({ const Value t218612[] = {k_91445, Value(9.0)}; call(G.hash_268, undefined, t218612, uint32_t(2)); })); });
(void)({ const Value t218615[] = {K2_91439, ({ const Value t218616 = P15_91440; ({ const Value t218617[] = {({ Value t218619 = add(x_91441, Value((((num(({ const Value t218618[] = {k_91445, Value(i_91447)}; call(G.hash_268, undefined, t218618, uint32_t(2)); })) - 0.5) * 2.0) * num(r4_91443)))); add(t218619, Value((num(u_91448) * 1.6))); })}; invoke(t218616, NM(477), SITE(137280), t218617, uint32_t(1)); }); }), ({ const Value t218620 = P15_91440; ({ const Value t218621[] = {add(y_91442, Value(((num(u_91448) * num(r4_91443)) * 1.6)))}; invoke(t218620, NM(560), SITE(137281), t218621, uint32_t(1)); }); }), Value((({ double t218622 = (num(r4_91443) * 0.5); (t218622 + (num(r4_91443) * num(u_91448))); }) * num(m3_91444))), ({ const Value t218623 = K2_91439; ({ const Value t218624[] = {({ const Value t218625 = get(K2_91439, NM(207), SITE(137282)); ({ const Value t218626[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t218625, NM(193), SITE(137283), t218626, uint32_t(1)); }); }), get(get(K2_91439, NM(207), SITE(137284)), NM(104), SITE(137285)), Value(0.15)}; invoke(t218623, NM(556), SITE(137286), t218624, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_91448)))))}; call(G.glow3_3175, undefined, t218615, uint32_t(6)); });
}
} }
return undefined;
}
// windows2 121813
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92702 = c[0]; Value u_92703 = c[1]; Value p_92704 = c[2]; 
return Value(({ Value t221812 = ({ const Value t221805 = get(K2_92702, NM(207), SITE(139133)); ({ const Value t221806[] = {u_92703, p_92704}; invoke(t221805, NM(154), SITE(139134), t221806, uint32_t(2)); }); }); Jmax(num(t221812), ((Jmod(num(get(get(K2_92702, NM(268), SITE(139137)), NM(174), SITE(139138))), 24.0) > 12.0) ? ({ double t221811 = ({ Value t221810 = ({ const Value t221807[] = {({ const Value t221808[] = {K2_92702}; call(G.eve3_3904, undefined, t221808, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_92703)))), Value((0.4 + (0.6 * num(u_92703))))}; call(G.ease_267, undefined, t221807, uint32_t(3)); }); (num(t221810) * num(({ const Value t221809[] = {get(get(K2_92702, NM(207), SITE(139135)), NM(65), SITE(139136)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t221809, uint32_t(3)); }))); }); (t221811 * (less(u_92703, add(p_92704, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 124937
Value w15640(const Call& c) { (void)c;   const Value k_93585 = c.fn->held_()[0];  Value q2_93587 = c[0]; Value e_93588 = c[1]; 
return Value(((num(q2_93587) - ((num(k_93585) * (num(e_93588) - 15.0)) * 100.0)) - 2.0));
}
// oden 126631
Value w15804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94727 = c[0]; Value q2_94728 = c[1]; Value T6_94729 = c[2]; 
Value P15_94730 = ({ const Value t226701[] = {K2_94727, T6_94729}; call(G.at11_4051, undefined, t226701, uint32_t(2)); });
(void)({ const Value t226702 = T6_94729; ({ const Value t226703[] = {get(T6_94729, NM(7), SITE(141648)), get(T6_94729, NM(8), SITE(141649)), Value(1.8)}; invoke(t226702, NM(239), SITE(141650), t226703, uint32_t(3)); }); });
(void)({ const Value t226704[] = {K2_94727, P15_94730, Value(3.0), TX(2406), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_94728, NM(495), SITE(141651))}; call(G.stand4_4058, undefined, t226704, uint32_t(7)); });
(void)({ const Value t226705[] = {K2_94727, P15_94730, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(2), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_3917, undefined, t226705, uint32_t(8)); });
(void)({ const Value t226706[] = {K2_94727, P15_94730, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_94728, NM(495), SITE(141652))}; call(G.steam_3953, undefined, t226706, uint32_t(8)); });
(void)({ const Value t226707 = K2_94727; ({ const Value t226708[] = {Value((num(get(q2_94728, NM(103), SITE(141653))) - 0.2)), add(get(q2_94728, NM(493), SITE(141654)), Value(0.4)), ({ Obj* t226709 = object(4); copyInto(t226709, ({ const Value t226710 = K2_94727; ({ const Value t226711[] = {get(q2_94728, NM(495), SITE(141655))}; invoke(t226710, NM(631), SITE(141656), t226711, uint32_t(1)); }); })); t226709->put(NM(460), TX(2285)); t226709->put(NM(297), Value(1.0)); t226709->put(NM(469), TX(2285)); Value{t226709}; })}; invoke(t226707, NM(505), SITE(141657), t226708, uint32_t(3)); }); });
{ double e_94731 = 0.0;
for (; (e_94731 < 2.0); (e_94731 = (e_94731 + 1.0))) {
(void)({ const Value t226713 = K2_94727; ({ const Value t226714[] = {Value(({ double t226715 = (num(get(q2_94728, NM(103), SITE(141658))) - 1.0); (t226715 + (e_94731 * 1.3)); })), Value((num(get(q2_94728, NM(493), SITE(141659))) - 0.4)), ({ Obj* t226716 = object(4); copyInto(t226716, ({ const Value t226717 = K2_94727; ({ const Value t226718[] = {({ Value t226719 = add(get(q2_94728, NM(495), SITE(141660)), Value(2.0)); add(t226719, Value(e_94731)); })}; invoke(t226717, NM(631), SITE(141661), t226718, uint32_t(1)); }); })); t226716->put(NM(361), TX(1320)); t226716->put(NM(801), TX(1497)); t226716->put(NM(370), Value((truthy(e_94731) ? (-1.0) : 1.0))); Value{t226716}; })}; invoke(t226713, NM(505), SITE(141662), t226714, uint32_t(3)); }); });
} }
return undefined;
}
// N35 127521
Value w15895(const Call& c) { Globals& G = *now_; (void)c;     Value sd_95206 = c[0]; Value k_95207 = c[1]; Value X_95208 = c[2]; Value a2_95209 = c[3]; Value b_95210 = c[4]; Value c2_95211 = c[5]; 
return Value(({ double t227973 = ({ double t227971 = (num(({ const Value t227969[] = {sd_95206, k_95207, Value((num(X_95208) / num(a2_95209)))}; call(G.noise_269, undefined, t227969, uint32_t(3)); })) * 0.6); (t227971 + (num(({ const Value t227970[] = {sd_95206, add(k_95207, Value(40.0)), Value((num(X_95208) / num(b_95210)))}; call(G.noise_269, undefined, t227970, uint32_t(3)); })) * 0.27)); }); (t227973 + (num(({ const Value t227972[] = {sd_95206, add(k_95207, Value(80.0)), Value((num(X_95208) / num(c2_95211)))}; call(G.noise_269, undefined, t227972, uint32_t(3)); })) * 0.13)); }));
}
// knolls2 127556
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value X_95263 = c[0]; Value z_95264 = c[1]; Value base11_95265 = c[2]; Value k_95266 = c[3]; Value sd_95267 = c[4]; 
Value n3_95268 = ({ const Value t228019[] = {sd_95267, k_95266, X_95263, Value(((num(z_95264) * 0.42) + 190.0)), Value(((num(z_95264) * 0.15) + 60.0)), Value(((num(z_95264) * 0.05) + 20.0))}; call(G.N35_4101, undefined, t228019, uint32_t(6)); }); double off3_95269 = Jmax(0.0, (num(z_95264) - 40.0)); Value r4_95270 = ({ const Value t228020[] = {sd_95267, add(k_95266, Value(100.0)), X_95263, Value(((num(z_95264) * 0.3) + 210.0))}; call(G.ridge6_4102, undefined, t228020, uint32_t(4)); });
return ({ Value t228023 = ({ Value t228022 = add(base11_95265, Value(((Jmin(off3_95269, 340.0) * 0.15) * ({ double t228021 = (0.35 + (0.95 * num(r4_95270))); (t228021 + (0.3 * num(n3_95268))); })))); add(t228022, Value((less(z_95264, Value(500.0), 1) ? ((Jmin(num(z_95264), 5000.0) * 0.02) * num(r4_95270)) : 0.0))); }); add(t228023, Value((less(z_95264, Value(5000.0), 1) ? (160.0 * num(r4_95270)) : 0.0))); });
}
// glide 128263
Value w15936(const Call& c) { Globals& G = *now_; (void)c;     Value d_95347 = c[0]; 
return Value((less(d_95347, Value(G.PLAIN4_4138), 2) ? 0.0 : Jmin(2000.0, (2.5 * (num(d_95347) - G.PLAIN4_4138)))));
}
// back 128349
Value w15944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_95387 = c[0]; 
while (less(get(self, NM(302), SITE(142499)), m3_95387, 1)) {
{
double N8_95388 = 1000.0; double m0_95389 = (num(get(self, NM(302), SITE(142500))) - N8_95388);
if (less(add(get(self, NM(171), SITE(142501)), Value(m0_95389)), Value(1.0), 0)) {
(void)({ const Value t228261 = self; ({ const Value t228262[] = {Value((N8_95388 + (G.BLOCK2_4131 * 4.0))), Value(0.0)}; invoke(t228261, NM(673), SITE(142502), t228262, uint32_t(2)); }); });
}
Value i0_95390 = add(get(self, NM(171), SITE(142503)), Value(m0_95389)); Value s2_95391 = ({ Value t228263 = get(self, NM(486), SITE(142504)); add(t228263, Value((m0_95389 * G.STEP9_4130))); });
(void)({ const Value t228264 = ({ const Value t228268 = self; ({ const Value t228269[] = {s2_95391}; invoke(t228268, NM(1134), SITE(142507), t228269, uint32_t(1)); }); }); const Value t228265 = listOf(t228264); ({ const Value t228266 = element(t228265, 0.0); put(get(self, NM(1502), SITE(142505)), i0_95390, t228266); t228266; }); ({ const Value t228267 = element(t228265, 1.0); put(get(self, NM(1195), SITE(142506)), i0_95390, t228267); t228267; }); t228264; });
{ double n3_95392 = 1.0;
for (; (n3_95392 < N8_95388); (n3_95392 = (n3_95392 + 1.0))) {
{
Value i_95393 = add(i0_95390, Value(n3_95392));
Value a0_95394 = ({ Value t228271 = get(self, NM(1502), SITE(142508)); element(t228271, (num(i_95393) - 1.0)); }); Value want_95395 = ({ const Value t228272 = self; ({ const Value t228273[] = {add(s2_95391, Value(({ double t228274 = n3_95392; (t228274 * G.STEP9_4130); })))}; invoke(t228272, NM(3375), SITE(142509), t228273, uint32_t(1)); }); }); Value was_95396 = ({ const Value t228275 = self; ({ const Value t228276[] = {Value(({ Value t228278 = add(s2_95391, Value(({ double t228277 = n3_95392; (t228277 * G.STEP9_4130); }))); (num(t228278) - G.STEP9_4130); }))}; invoke(t228275, NM(3375), SITE(142510), t228276, uint32_t(1)); }); });
(void)({ Value t228283 = get(self, NM(1195), SITE(142513)); ({ const Value t228282 = (truthy(get(self, NM(1746), SITE(142512))) ? ({ const Value t228279[] = {a0_95394, want_95395, was_95396}; call(G.steer2_4142, undefined, t228279, uint32_t(3)); }) : ({ const Value t228280[] = {({ Value t228281 = get(self, NM(1195), SITE(142511)); element(t228281, (num(i_95393) - 1.0)); }), a0_95394, want_95395, was_95396}; call(G.turn3_4136, undefined, t228280, uint32_t(4)); })); put(t228283, i_95393, t228282); t228282; }); });
(void)({ Value t228288 = get(self, NM(1502), SITE(142516)); ({ const Value t228287 = ({ Value t228286 = ({ Value t228284 = get(self, NM(1502), SITE(142514)); element(t228284, (num(i_95393) - 1.0)); }); add(t228286, Value(({ Value t228285 = element(get(self, NM(1195), SITE(142515)), i_95393); (num(t228285) * G.STEP9_4130); }))); }); put(t228288, i_95393, t228287); t228287; }); });
}
} }
{ Value i_95397 = add(i0_95390, Value(N8_95388));
for (; less(i_95397, i0_95390, 1); (i_95397 = Value((num(i_95397) - 1.0)))) {
{
double a2_95398 = (num(({ Value t228292 = ({ Value t228290 = get(self, NM(1502), SITE(142517)); element(t228290, i_95397); }); add(t228292, ({ Value t228291 = get(self, NM(1502), SITE(142518)); element(t228291, (num(i_95397) - 1.0)); })); })) / 2.0);
(void)({ Value t228296 = get(self, NM(477), SITE(142520)); double t228297 = (num(i_95397) - 1.0); ({ const double t228295 = ({ Value t228294 = ({ Value t228293 = get(self, NM(477), SITE(142519)); element(t228293, i_95397); }); (num(t228294) - (std::sin(a2_95398) * G.STEP9_4130)); }); put(t228296, Value(t228297), Value(t228295)); t228295; }); });
(void)({ Value t228301 = get(self, NM(867), SITE(142522)); double t228302 = (num(i_95397) - 1.0); ({ const Value t228300 = ({ Value t228299 = ({ Value t228298 = get(self, NM(867), SITE(142521)); element(t228298, i_95397); }); add(t228299, Value((std::cos(a2_95398) * G.STEP9_4130))); }); put(t228301, Value(t228302), t228300); t228300; }); });
if (truthy(get(self, NM(1746), SITE(142523)))) {
{
(void)({ Value t228306 = get(self, NM(876), SITE(142525)); double t228307 = (num(i_95397) - 1.0); ({ const double t228305 = ({ Value t228304 = ({ Value t228303 = get(self, NM(876), SITE(142524)); element(t228303, i_95397); }); (num(t228304) - (a2_95398 * G.STEP9_4130)); }); put(t228306, Value(t228307), Value(t228305)); t228305; }); });
(void)({ Value t228319 = get(self, NM(1253), SITE(142530)); double t228320 = (num(i_95397) - 1.0); ({ const double t228318 = ({ double t228317 = ({ Value t228311 = ({ Value t228308 = get(self, NM(1253), SITE(142526)); element(t228308, i_95397); }); (num(t228311) - ({ Value t228310 = ({ Value t228309 = get(self, NM(876), SITE(142527)); element(t228309, (num(i_95397) - 1.0)); }); (num(t228310) * G.STEP9_4130); })); }); (t228317 - (({ double t228316 = ({ Value t228315 = ({ double t228314 = (2.0 * num(({ Value t228312 = get(self, NM(1502), SITE(142528)); element(t228312, (num(i_95397) - 1.0)); }))); add(Value(t228314), ({ Value t228313 = get(self, NM(1502), SITE(142529)); element(t228313, i_95397); })); }); (num(t228315) * G.STEP9_4130); }); (t228316 * G.STEP9_4130); }) / 6.0)); }); put(t228319, Value(t228320), Value(t228318)); t228318; }); });
(void)({ Value t228328 = get(self, NM(1071), SITE(142534)); double t228329 = (num(i_95397) - 1.0); ({ const double t228327 = ({ Value t228326 = ({ Value t228321 = get(self, NM(1071), SITE(142531)); element(t228321, i_95397); }); (num(t228326) - ({ double t228325 = (num(({ Value t228324 = ({ Value t228322 = get(self, NM(477), SITE(142532)); element(t228322, i_95397); }); add(t228324, ({ Value t228323 = get(self, NM(477), SITE(142533)); element(t228323, (num(i_95397) - 1.0)); })); })) / 2.0); (t228325 * G.STEP9_4130); })); }); put(t228328, Value(t228329), Value(t228327)); t228327; }); });
(void)({ Value t228337 = get(self, NM(789), SITE(142538)); double t228338 = (num(i_95397) - 1.0); ({ const double t228336 = ({ Value t228335 = ({ Value t228330 = get(self, NM(789), SITE(142535)); element(t228330, i_95397); }); (num(t228335) - ({ double t228334 = (num(({ Value t228333 = ({ Value t228331 = get(self, NM(867), SITE(142536)); element(t228331, i_95397); }); add(t228333, ({ Value t228332 = get(self, NM(867), SITE(142537)); element(t228332, (num(i_95397) - 1.0)); })); })) / 2.0); (t228334 * G.STEP9_4130); })); }); put(t228337, Value(t228338), Value(t228336)); t228336; }); });
}
}
}
} }
(void)({ const double t228339 = m0_95389; set(self, NM(302), Value(t228339), SITE(142539)); t228339; });
}
}
return undefined;
}
// pines 129553
Value w16048(const Call& c) { Globals& G = *now_; (void)c;     Value sc_95830 = c[0]; Value X_95831 = c[1]; 
if (!equal(get(get(get(sc_95830, NM(4), SITE(143150)), NM(104), SITE(143151)), NM(80), SITE(143152)), TX(509))) {
return Value(0.0);
}
const Value t229061 = listOf(({ const Value t229059 = get(sc_95830, NM(4), SITE(143153)); ({ const Value t229060[] = {X_95831}; invoke(t229059, NM(684), SITE(143154), t229060, uint32_t(1)); }); })); Value a2_95832 = element(t229061, 0.0); Value b_95833 = element(t229061, 1.0); Value t_95834 = element(t229061, 2.0); Value R6_95835 = get(get(sc_95830, NM(104), SITE(143155)), NM(646), SITE(143156));
return ({ const Value t229062[] = {Value((truthy(get(element(R6_95835, a2_95832), NM(1671), SITE(143157))) ? 1.0 : 0.0)), Value((truthy(get(element(R6_95835, b_95833), NM(1671), SITE(143158))) ? 1.0 : 0.0)), t_95834}; call(G.mix3_265, undefined, t229062, uint32_t(3)); });
}
// function 130851
Value w16110(const Call& c) { (void)c;   const Value T6_96166 = c.fn->held_()[0]; const Value s2_96187 = c.fn->held_()[1];  Value o_96188 = c[0]; 
return ({ const Value t229524 = T6_96166; ({ const Value t229525[] = {s2_96187, o_96188}; invoke(t229524, NM(145), SITE(143373), t229525, uint32_t(2)); }); });
}
// onEnd 130997
Value w16131(const Call& c) { (void)c;     Value l_96328 = c[0]; Value s2_96329 = c[1]; Value o_96330 = c[2]; Value y_96331 = c[3]; Value w_96332 = c[4]; Value h4_96333 = c[5]; Value c2_96334 = c[6]; Value t229787 = c[7]; if (t229787.undef()) t229787 = Value(0.05); Value z_96335 = t229787; 
return ({ const Value t229788 = l_96328; ({ const Value t229789[] = {made(SHAPE(2244), {s2_96329, o_96330, y_96331, w_96332, h4_96333, c2_96334, z_96335})}; invoke(t229788, NM(2), SITE(143541), t229789, uint32_t(1)); }); });
}
// hasWord 131152
Value w16148(const Call& c) { Globals& G = *now_; (void)c;     Value w_96417 = c[0]; Value i_96418 = c[1]; 
return Value(!!truthy(({ const Value t229871[] = {w_96417, i_96418}; call(G.wordFor_4295, undefined, t229871, uint32_t(2)); })));
}
// at 131514
Value w16171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_96505 = c[0]; Value X_96506 = c[1]; Value t230035 = c[2]; if (t230035.undef()) t230035 = TX(2089); Value what_96507 = t230035; 
Value u_96508 = ({ const Value t230036[] = {({ double t230038 = ({ double t230037 = (num(X_96506) - num(get(l_96505, NM(103), SITE(143689)))); (t230037 / G.GAP3_4324); }); add(Value(t230038), get(l_96505, NM(126), SITE(143690))); }), Value(0.0), Value((num(lengthOf(get(l_96505, NM(542), SITE(143691)), SITE(143692))) - 1.001))}; call(G.clamp4_264, undefined, t230036, uint32_t(3)); }); double i_96509 = std::floor(num(u_96508));
return ({ const Value t230039[] = {element(element(l_96505, what_96507), i_96509), element(element(l_96505, what_96507), (i_96509 + 1.0)), Value((num(u_96508) - i_96509))}; call(G.mix3_265, undefined, t230039, uint32_t(3)); });
}
// mix33 131596
Value w16184(const Call& c) { (void)c;     Value a2_96607 = c[0]; Value b_96608 = c[1]; Value t_96609 = c[2]; 
return ({ const Value t230179 = a2_96607; ({ const Value t230180[] = {Value(function(w16185, "", 2, {b_96608, t_96609}, 2))}; invoke(t230179, NM(16), SITE(143778), t230180, uint32_t(1)); }); });
}
// function 131664
Value w16195(const Call& c) { (void)c;   const Value f3_96670 = c.fn->held_()[0]; const Value b_96671 = c.fn->held_()[1];  Value i_96701 = c[0]; 
return Value((num(({ Value t230324 = element(f3_96670, i_96701); add(t230324, element(b_96671, i_96701)); })) / 2.0));
}
// container 133312
Value w16293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97361 = c[0]; Value d_97362 = c[1]; Value y_97363 = c[2]; Value c2_97364 = c[3]; Value t231459 = c[4]; if (t231459.undef()) t231459 = Value(12.2); Value long4_97365 = t231459; 
(void)({ const Value t231460 = self; ({ const Value t231461[] = {X_97361, add(X_97361, long4_97365), d_97362, add(d_97362, Value(2.44)), y_97363, add(y_97363, Value(2.59)), c2_97364}; invoke(t231460, NM(476), SITE(144448), t231461, uint32_t(7)); }); });
double m3_97366 = Jround((num(long4_97365) / 0.6));
{ double i_97367 = 0.0;
for (; (i_97367 < m3_97366); (i_97367 = (i_97367 + 1.0))) {
(void)({ const Value t231463 = self; ({ const Value t231464[] = {add(X_97361, Value((((i_97367 + 0.3) * num(long4_97365)) / m3_97366))), add(X_97361, Value((((i_97367 + 0.62) * num(long4_97365)) / m3_97366))), add(y_97363, Value(0.18)), add(y_97363, Value(2.42)), Value((num(d_97362) - 0.015)), ({ const Value t231465[] = {c2_97364, Value(0.8)}; call(G.dim10_4378, undefined, t231465, uint32_t(2)); })}; invoke(t231463, NM(621), SITE(144449), t231464, uint32_t(6)); }); });
} }
(void)({ const Value t231466 = self; ({ const Value t231467[] = {X_97361, add(X_97361, long4_97365), y_97363, add(y_97363, Value(0.13)), Value((num(d_97362) - 0.02)), ({ const Value t231468[] = {c2_97364, Value(0.7)}; call(G.dim10_4378, undefined, t231468, uint32_t(2)); })}; invoke(t231466, NM(621), SITE(144450), t231467, uint32_t(6)); }); });
(void)({ const Value t231469 = self; ({ const Value t231470[] = {X_97361, add(X_97361, long4_97365), add(y_97363, Value(2.46)), add(y_97363, Value(2.59)), Value((num(d_97362) - 0.02)), ({ const Value t231471[] = {c2_97364, Value(1.02)}; call(G.dim10_4378, undefined, t231471, uint32_t(2)); })}; invoke(t231469, NM(621), SITE(144451), t231470, uint32_t(6)); }); });
return undefined;
}
// straw 133394
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97428 = c[0]; Value a2_97429 = c[1]; Value b_97430 = c[2]; 
{ double X_97431 = (std::ceil((num(a2_97429) / 1.1)) * 1.1);
for (; less(Value(X_97431), b_97430, 0); (void)(X_97431 = (X_97431 + 1.1))) {
for (Walk t231583(listed({Value(0.0), Value(0.46)})); t231583.next();) { Value y_97432 = t231583.now();
{
double e_97433 = (truthy(y_97432) ? 0.5 : 0.0); Value c2_97434 = ({ const Value t231584[] = {get(G.C2_4379, NM(3398), SITE(144499)), Value((0.84 + (0.26 * num(({ const Value t231585[] = {Value(79.0), Value(Jround((X_97431 * 10.0))), add(get(K2_97428, NM(103), SITE(144500)), Value(2.0)), y_97432}; call(G.hash_268, undefined, t231585, uint32_t(4)); })))))}; call(G.dim10_4378, undefined, t231584, uint32_t(2)); });
(void)({ const Value t231586 = K2_97428; ({ const Value t231587[] = {Value((X_97431 + e_97433)), Value(((X_97431 + e_97433) + 1.06)), y_97432, add(y_97432, Value(0.44)), Value(0.06), ({ const Value t231588[] = {c2_97434, Value(0.9)}; call(G.dim10_4378, undefined, t231588, uint32_t(2)); })}; invoke(t231586, NM(621), SITE(144501), t231587, uint32_t(6)); }); });
(void)({ const Value t231589 = K2_97428; ({ const Value t231590[] = {Value((X_97431 + e_97433)), Value(((X_97431 + e_97433) + 1.06)), Value(0.06), Value(0.52), add(y_97432, Value(0.44)), add(y_97432, Value(0.44)), ({ const Value t231591[] = {c2_97434, Value(1.1)}; call(G.dim10_4378, undefined, t231591, uint32_t(2)); })}; invoke(t231589, NM(700), SITE(144502), t231590, uint32_t(7)); }); });
for (Walk t231592(listed({Value(0.12), Value(0.3)})); t231592.next();) { Value q2_97435 = t231592.now();
(void)({ const Value t231593 = K2_97428; ({ const Value t231594[] = {Value((X_97431 + e_97433)), Value(((X_97431 + e_97433) + 1.06)), add(y_97432, q2_97435), add(add(y_97432, q2_97435), Value(0.025)), Value(0.05), ({ const Value t231595[] = {c2_97434, Value(0.66)}; call(G.dim10_4378, undefined, t231595, uint32_t(2)); })}; invoke(t231593, NM(621), SITE(144503), t231594, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// hands 134545
Value w16384(const Call& c) { Globals& G = *now_; (void)c;     Value hour_97901 = c[0]; 
double min13_97902 = std::floor(((num(add(hour_97901, Value(G.FAST2_4397))) * 60.0) + 0.000001)); double h4_97903 = ((Jmod((Jmod((min13_97902 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_97904 = ((Jmod((Jmod((min13_97902 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f16385(h4_97903, 0.52, 0.085), f16385(m3_97904, 0.84, 0.055)});
}
// rimAt 135050
Value w16401(const Call& c) { (void)c;     Value w_97976 = c[0]; Value X_97977 = c[1]; 
return ({ const Value t233260 = w_97976; ({ const Value t233261[] = {X_97977, Value(function(w16402, "", 1, {}, 2))}; invoke(t233260, NM(267), SITE(145376), t233261, uint32_t(2)); }); });
}
// function 136298
Value w16567(const Call& c) { (void)c;   const Value L5_98732 = c.fn->held_()[0]; const Value pt_98734 = c.fn->held_()[1]; const Value f3_98770 = c.fn->held_()[2]; const Value c2_98771 = c.fn->held_()[3];  Value A3_98772 = c[0]; Value B14_98773 = c[1]; Value C7_98774 = c[2]; Value D11_98775 = c[3]; 
return ({ const Value t234606 = L5_98732; ({ const Value t234607[] = {({ Arr* t234608 = array(2); t234608->push(f3_98770); spread(t234608, A3_98772); const Value t234608r = call(pt_98734, undefined, t234608->a, uint32_t(t234608->n)); keep(t234608); t234608r; }), ({ Arr* t234609 = array(2); t234609->push(f3_98770); spread(t234609, B14_98773); const Value t234609r = call(pt_98734, undefined, t234609->a, uint32_t(t234609->n)); keep(t234609); t234609r; }), ({ Arr* t234610 = array(2); t234610->push(f3_98770); spread(t234610, C7_98774); const Value t234610r = call(pt_98734, undefined, t234610->a, uint32_t(t234610->n)); keep(t234610); t234610r; }), ({ Arr* t234611 = array(2); t234611->push(f3_98770); spread(t234611, D11_98775); const Value t234611r = call(pt_98734, undefined, t234611->a, uint32_t(t234611->n)); keep(t234611); t234611r; }), c2_98771, Value(18.0)}; invoke(t234606, NM(1749), SITE(146214), t234607, uint32_t(6)); }); });
}
// rib 136399
Value f16590(Value p_98916, Value q2_98917, double wd_98918, Value col_98919, Value C7_98865, Value d_98844, Value L5_98846) { Globals& G = *now_; 
Value m3_98920 = listed({Value((num(({ Value t234819 = element(p_98916, 0.0); add(t234819, element(q2_98917, 0.0)); })) / 2.0)), Value((num(({ Value t234820 = element(p_98916, 1.0); add(t234820, element(q2_98917, 1.0)); })) / 2.0)), Value((num(({ Value t234821 = element(p_98916, 2.0); add(t234821, element(q2_98917, 2.0)); })) / 2.0))}); Value n3_98921 = f16585(f16583(m3_98920, listed({element(C7_98865, 0.0), Value(({ Value t234822 = element(C7_98865, 1.0); (num(t234822) - (num(get(d_98844, NM(227), SITE(146312))) * 0.4)); })), element(C7_98865, 2.0)}))); Value t_98922 = f16585(f16584(f16583(q2_98917, p_98916), n3_98921)); double h4_98923 = (wd_98918 / 2.0);
(void)f16591(t_98922, col_98919, L5_98846, p_98916, h4_98923, q2_98917);
(void)({ Value t234824 = f16587(n3_98921, t_98922, 0.001); f16591(t234824, ({ const Value t234823[] = {col_98919, Value(0.74)}; call(G.dim12_4476, undefined, t234823, uint32_t(2)); }), L5_98846, p_98916, h4_98923, q2_98917); });
return undefined;
}
// function 136563
Value w16648(const Call& c) { (void)c;   const Value o_99164 = c.fn->held_()[0]; const Value e_99172 = c.fn->held_()[1];  Value f3_99174 = c[0]; 
return add(({ const Value t235123[] = {f3_99174}; call(o_99164, undefined, t235123, uint32_t(1)); }), e_99172);
}
// P15 136670
Value f16682(double e_99362, double r4_99363, double u_99364, Value pt_99357, Value f3_99358, Value o_99359, Value Q6_99347, Value wd_99351) { 
Value p_99365 = ({ const Value t235308[] = {f3_99358, add(add(o_99359, Value((num(get(Q6_99347, NM(271), SITE(146657))) * 9.0))), Value(((std::sin(e_99362) * r4_99363) * 24.0))), Value(u_99364)}; call(pt_99357, undefined, t235308, uint32_t(3)); }); double d_99366 = (((std::cos(e_99362) * r4_99363) * num(wd_99351)) * 1.15);
return listed({({ Value t235309 = element(p_99365, 0.0); add(t235309, Value((num(get(f3_99358, NM(126), SITE(146658))) * d_99366))); }), element(p_99365, 1.0), Value(({ Value t235310 = element(p_99365, 2.0); (num(t235310) - (num(get(f3_99358, NM(186), SITE(146659))) * d_99366)); }))});
}
// ccw 137506
Value w16756(const Call& c) { Globals& G = *now_; (void)c;     Value p_99726 = c[0]; 
return (less(({ const Value t235904[] = {p_99726}; call(G.area5_4497, undefined, t235904, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t235903 = ({ const Value t235902 = p_99726; invoke(t235902, NM(74), SITE(147260), nullptr, uint32_t(0)); }); invoke(t235903, NM(59), SITE(147261), nullptr, uint32_t(0)); }) : p_99726);
}
// function 141784
Value w17036(const Call& c) { (void)c;     Value v_100974 = c[0]; 
return Value((num(v_100974) * 0.8));
}
// function 142089
Value w17098(const Call& c) { (void)c;   Box* X_101232 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_101234 = c[0]; 
return Value((({ Value t239212 = X_101232->v; less(t239212, Value((num(get(i_101234, NM(103), SITE(149890))) - 5.0)), 1); }) && ({ Value t239213 = X_101232->v; less(t239213, add(get(i_101234, NM(101), SITE(149891)), Value(5.0)), 0); })));
}
// fence 142139
Value w17109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_101271 = c[0]; Value at19_101272 = c[1]; Value out10_101273 = c[2]; 
Value a2_101274 = get(out10_101273, NM(103), SITE(149944)); Value b_101275 = add(a2_101274, get(out10_101273, NM(85), SITE(149945))); Value E2_101276 = get(self, NM(271), SITE(149946)); Value WALL8_101277 = listed({Value(150.0), Value(144.0), Value(130.0)}); Value cols3_101279 = construct(global(NM(679), SITE(149947)), nullptr, uint32_t(0)); Value C7_101280 = Value(function(w17112, "C7", 1, {cols3_101279, out10_101273, self}, 2));
for (Walk t239259(listed({Value((-1.0)), Value(1.0)})); t239259.next();) { Value side8_101292 = t239259.now();
{
Value runs5_101293 = ({ Arr* t239260 = array(1); spread(t239260, ({ const Value t239261 = E2_101276; ({ const Value t239262[] = {Value((num(a2_101274) - 32.0)), add(b_101275, Value(32.0)), side8_101292}; invoke(t239261, NM(293), SITE(149948), t239262, uint32_t(3)); }); })); Value{t239260}; }); Value bri_101294 = ({ const Value t239263 = get(out10_101273, NM(100), SITE(149949)); ({ const Value t239264[] = {Value(function(w17114, "", 1, {}, 2))}; invoke(t239263, NM(70), SITE(149950), t239264, uint32_t(1)); }); }); Value steel_101295 = ({ const Value t239265 = runs5_101293; ({ const Value t239266[] = {Value(function(w17115, "", 1, {}, 2))}; invoke(t239265, NM(70), SITE(149951), t239266, uint32_t(1)); }); });
for (Walk t239267(bri_101294); t239267.next();) { Value i_101298 = t239267.now();
for (Walk t239268(listed({listed({get(i_101298, NM(103), SITE(149952)), Value((-1.0))}), listed({get(i_101298, NM(101), SITE(149953)), Value(1.0)})})); t239268.next();) { const Value t239269 = listOf(t239268.now()); Value s2_101299 = element(t239269, 0.0); Value d_101300 = element(t239269, 1.0);
{
Value f3_101301 = add(s2_101299, Value((num(d_101300) * 16.0)));
if (((!truthy(({ const Value t239270 = steel_101295; ({ const Value t239271[] = {Value(function(w17116, "", 1, {d_101300, s2_101299}, 2))}; invoke(t239270, NM(73), SITE(149954), t239271, uint32_t(1)); }); })) && !truthy(({ const Value t239272 = bri_101294; ({ const Value t239273[] = {Value(function(w17117, "", 1, {i_101298, s2_101299, f3_101301}, 2))}; invoke(t239272, NM(73), SITE(149955), t239273, uint32_t(1)); }); }))) && !truthy(({ const Value t239274 = get(out10_101273, NM(100), SITE(149956)); ({ const Value t239275[] = {Value(function(w17118, "", 1, {s2_101299, f3_101301}, 2))}; invoke(t239274, NM(73), SITE(149957), t239275, uint32_t(1)); }); })))) {
(void)({ const Value t239276 = runs5_101293; ({ const Value t239277[] = {made(SHAPE(2328), {Value(Jmin(num(s2_101299), num(f3_101301))), Value(Jmax(num(s2_101299), num(f3_101301))), Value(0.0), Value(1.0), Value(function(w17119, "up", 1, {s2_101299}, 2))})}; invoke(t239276, NM(2), SITE(149958), t239277, uint32_t(1)); }); });
}
}
}
}
for (Walk t239278(runs5_101293); t239278.next();) { Value g_101306 = t239278.now();
{
Box* ga_101307 = box(get(g_101306, NM(60), SITE(149959))); Box* gb_101308 = box(get(g_101306, NM(129), SITE(149960)));
Value to2_101309 = (equal(get(g_101306, NM(83), SITE(149963)), Value(2.0)) ? Value(array()) : ({ const Value t239279 = get(out10_101273, NM(100), SITE(149961)); ({ const Value t239280[] = {Value(function(w17120, "", 1, {}, 2))}; invoke(t239279, NM(70), SITE(149962), t239280, uint32_t(1)); }); }));
for (Walk t239281(to2_101309); t239281.next();) { Value i_101318 = t239281.now();
{
if ((({ Value t239282 = get(i_101318, NM(103), SITE(149964)); less(t239282, Value((num(gb_101308->v) - 1.0)), 3); }) && ({ Value t239283 = get(i_101318, NM(103), SITE(149965)); less(t239283, add(gb_101308->v, Value(32.0)), 0); }))) {
(void)(gb_101308->v = get(i_101318, NM(103), SITE(149966)));
}
if ((({ Value t239284 = get(i_101318, NM(101), SITE(149967)); less(t239284, add(ga_101307->v, Value(1.0)), 2); }) && ({ Value t239285 = get(i_101318, NM(101), SITE(149968)); less(t239285, Value((num(ga_101307->v) - 32.0)), 1); }))) {
(void)(ga_101307->v = get(i_101318, NM(101), SITE(149969)));
}
}
}
double x02_101310 = Jmax(num(ga_101307->v), num(a2_101274)); double x12_101311 = Jmin(num(gb_101308->v), num(b_101275));
if (((x12_101311 - x02_101310) < 0.5)) {
continue;
}
Value o_101313 = Value(function(w17122, "o", 1, {to2_101309, side8_101292, self}, 2)); Value l_101316 = f17113(x02_101310, x12_101311, (10.0 / num(({ const Value t239286 = self; ({ const Value t239287[] = {Value(std::floor((({ Value t239288 = get(out10_101273, NM(103), SITE(149970)); (num(t239288) / G.PIECE_4679); }) + 0.5)))}; invoke(t239286, NM(2672), SITE(149971), t239287, uint32_t(1)); }); }))));
if (equal(get(g_101306, NM(83), SITE(149972)), Value(2.0))) {
{
{ Box* X_101331 = box(Value((std::ceil(((x02_101310 + 0.9) / 5.0)) * 5.0)));
for (bool t239289 = false;; t239289 = true) { if (t239289) { X_101331 = box(X_101331->v); (void)(X_101331->v = add(X_101331->v, Value(5.0)));
 } if (!less(X_101331->v, Value(x12_101311), 0)) break;
if (((({ Value t239290 = add(X_101331->v, Value(1.7)); less(t239290, get(g_101306, NM(129), SITE(149973)), 0); }) && !truthy(({ const Value t239291 = bri_101294; ({ const Value t239292[] = {Value(function(w17125, "", 1, {Value(reinterpret_cast<uint64_t>(X_101331), 0)}, 2))}; invoke(t239291, NM(73), SITE(149974), t239292, uint32_t(1)); }); }))) && !truthy(({ const Value t239293 = runs5_101293; ({ const Value t239294[] = {Value(function(w17126, "", 1, {Value(reinterpret_cast<uint64_t>(X_101331), 0)}, 2))}; invoke(t239293, NM(73), SITE(149975), t239294, uint32_t(1)); }); })))) {
{
Value p_101334 = ({ const Value t239295[] = {X_101331->v}; call(C7_101280, undefined, t239295, uint32_t(1)); });
(void)({ const Value t239296 = self; ({ const Value t239297[] = {L5_101271, p_101334, at19_101272, ({ const Value t239298[] = {p_101334}; call(o_101313, undefined, t239298, uint32_t(1)); }), Value(0.5), Value(0.55), Value(1.7), ({ const Value t239299 = self; ({ const Value t239300[] = {WALL8_101277, Value(0.6)}; invoke(t239299, NM(584), SITE(149976), t239300, uint32_t(2)); }); })}; invoke(t239296, NM(1097), SITE(149977), t239297, uint32_t(8)); }); });
}
}
} }
continue;
}
}
{ double i_101335 = 0.0;
for (; ({ double t239302 = (i_101335 + 1.0); less(Value(t239302), lengthOf(l_101316, SITE(149978)), 0); }); (i_101335 = (i_101335 + 1.0))) {
{
Value A3_101336 = element(l_101316, i_101335); Value B14_101337 = element(l_101316, (i_101335 + 1.0));
if (equal(get(g_101306, NM(83), SITE(149979)), Value(1.0))) {
{
Value f3_101344 = Value(function(w17128, "f3", 1, {C7_101280, o_101313, self}, 2)); Value fa_101345 = ({ const Value t239303[] = {A3_101336}; call(f3_101344, undefined, t239303, uint32_t(1)); }); Value fb2_101346 = ({ const Value t239304[] = {B14_101337}; call(f3_101344, undefined, t239304, uint32_t(1)); });
if ((Jmin(num(fa_101345), num(fb2_101346)) < (-0.2))) {
(void)({ const Value t239305 = L5_101271; ({ const Value t239306[] = {f17124(A3_101336, 0.0, fa_101345, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, 0.0, fb2_101346, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(B14_101337, 0.0, Value((-0.1)), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17124(A3_101336, 0.0, Value((-0.1)), C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309), f17110(WALL8_101277, 0.86), Value(3.0)}; invoke(t239305, NM(1749), SITE(149980), t239306, uint32_t(6)); }); });
}
(void)f17127((-0.1), 0.78, f17110(WALL8_101277, 0.92), MISSING, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
(void)f17127(0.78, 0.78, ({ const Value t239307 = self; ({ const Value t239308[] = {f17110(WALL8_101277, 1.06), Value(0.9)}; invoke(t239307, NM(584), SITE(149981), t239308, uint32_t(2)); }); }), 0.0, 0.42, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
(void)f17127(0.78, (-0.6), f17110(WALL8_101277, 0.7), 0.42, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
}
} else {
{
(void)f17127(0.44, 0.74, G.STEEL11_4699, MISSING, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
(void)f17127(0.74, 0.77, G.WHITE32_4701, MISSING, MISSING, L5_101271, A3_101336, B14_101337, C7_101280, at19_101272, o_101313, side8_101292, gb_101308, g_101306, ga_101307, to2_101309);
}
}
}
} }
if (!truthy(get(g_101306, NM(83), SITE(149982)))) {
{ double X_101349 = (std::ceil((x02_101310 / 5.0)) * 5.0);
for (; (X_101349 < x12_101311); (void)(X_101349 = (X_101349 + 5.0))) {
{
Value p_101350 = ({ const Value t239310[] = {Value(X_101349)}; call(C7_101280, undefined, t239310, uint32_t(1)); }); Value u_101351 = f17121(Value(X_101349), gb_101308, g_101306, ga_101307);
if (less(u_101351, Value(0.15), 1)) {
{
double b2_101352 = Jmin((-0.5), (num(({ const Value t239311 = self; ({ const Value t239312[] = {p_101350, ({ Value t239314 = ({ const Value t239313[] = {p_101350}; call(o_101313, undefined, t239313, uint32_t(1)); }); add(t239314, Value((num(side8_101292) * 0.06))); })}; invoke(t239311, NM(1933), SITE(149983), t239312, uint32_t(2)); }); })) - 0.15));
(void)({ const Value t239315 = self; ({ const Value t239316[] = {L5_101271, p_101350, at19_101272, ({ Value t239318 = ({ const Value t239317[] = {p_101350}; call(o_101313, undefined, t239317, uint32_t(1)); }); add(t239318, Value((num(side8_101292) * 0.06))); }), Value(0.1), Value((((0.5 + f17123(Value(X_101349), g_101306, to2_101309)) * num(u_101351)) - b2_101352)), Value(0.1), G.POLE4_4700, Value(b2_101352)}; invoke(t239315, NM(1097), SITE(149984), t239316, uint32_t(9)); }); });
}
}
}
} }
}
}
}
if (truthy(({ const Value t239319 = E2_101276; ({ const Value t239320[] = {add(a2_101274, Value(1.0))}; invoke(t239319, NM(1615), SITE(149985), t239320, uint32_t(1)); }); }))) {
{
Value ch2_101353 = ({ const Value t239321 = get(self, NM(4), SITE(149986)); ({ const Value t239322[] = {add(a2_101274, Value(1.0))}; invoke(t239321, NM(480), SITE(149987), t239322, uint32_t(1)); }); }); Value m3_101354 = (less(side8_101292, Value(0.0), 1) ? ({ Value t239323 = get(ch2_101353, NM(486), SITE(149988)); add(t239323, get(ch2_101353, NM(101), SITE(149989))); }) : Value(0.0)); Value l_101355 = (less(side8_101292, Value(0.0), 0) ? ({ const Value t239324 = get(self, NM(268), SITE(149990)); ({ const Value t239325[] = {a2_101274, b_101275}; invoke(t239324, NM(1812), SITE(149991), t239325, uint32_t(2)); }); }) : ({ const Value t239326 = get(self, NM(268), SITE(149992)); ({ const Value t239327[] = {Value((num(m3_101354) - num(b_101275))), Value((num(m3_101354) - num(a2_101274)))}; invoke(t239326, NM(1812), SITE(149993), t239327, uint32_t(2)); }); }));
for (Walk t239328(l_101355); t239328.next();) { Value q2_101356 = t239328.now();
{
Value X_101357 = (less(side8_101292, Value(0.0), 0) ? get(q2_101356, NM(103), SITE(149994)) : Value((num(m3_101354) - num(get(q2_101356, NM(103), SITE(149995))))));
if (truthy(({ const Value t239337 = ({ const Value t239334 = ({ const Value t239333 = ({ const Value t239332 = ({ const Value t239329 = get(q2_101356, NM(1500), SITE(149996)); truthy(t239329) ? t239329 : Value(less(get(q2_101356, NM(493), SITE(149997)), Value(46.0), 0)); }); truthy(t239332) ? t239332 : Value(!truthy(({ const Value t239330 = E2_101276; ({ const Value t239331[] = {get(q2_101356, NM(91), SITE(149998))}; invoke(t239330, NM(1506), SITE(149999), t239331, uint32_t(1)); }); }))); }); truthy(t239333) ? t239333 : Value(less(X_101357, a2_101274, 0)); }); truthy(t239334) ? t239334 : Value(less(X_101357, b_101275, 3)); }); truthy(t239337) ? t239337 : Value(!truthy(({ const Value t239335 = E2_101276; ({ const Value t239336[] = {X_101357, get(q2_101356, NM(493), SITE(150000)), side8_101292}; invoke(t239335, NM(1556), SITE(150001), t239336, uint32_t(3)); }); }))); }))) {
continue;
}
Value p_101358 = ({ const Value t239338 = self; ({ const Value t239339[] = {X_101357, out10_101273}; invoke(t239338, NM(178), SITE(150002), t239339, uint32_t(2)); }); }); Value e_101359 = (less(side8_101292, Value(0.0), 0) ? get(p_101358, NM(1784), SITE(150003)) : get(p_101358, NM(1788), SITE(150004))); double o1_101360 = (less(side8_101292, Value(0.0), 0) ? ((num(get(q2_101356, NM(493), SITE(150005))) - 30.0) + 2.0) : ((num(({ Value t239340 = get(p_101358, NM(1785), SITE(150006)); add(t239340, get(q2_101356, NM(493), SITE(150007))); })) - 35.6) + 2.0)); Value col_101361 = ({ const Value t239341 = self; ({ const Value t239342[] = {({ const Value t239343[] = {listed({Value(158.0), Value(142.0), Value(116.0)}), get(({ const Value t239344 = self; ({ const Value t239345[] = {X_101357, Value(56.0), Value(0.0), side8_101292}; invoke(t239344, NM(1787), SITE(150008), t239345, uint32_t(4)); }); }), NM(186), SITE(150009)), Value(0.4)}; call(G.mixc12_4698, undefined, t239343, uint32_t(3)); }), Value(0.6)}; invoke(t239341, NM(584), SITE(150010), t239342, uint32_t(2)); }); }); Value P15_101362 = Value(function(w17129, "P15", 2, {e_101359, X_101357, out10_101273, at19_101272, side8_101292, self}, 2));
{ double o_101367 = (num(e_101359) - 0.05);
for (; (o_101367 < o1_101360); (void)(o_101367 = (o_101367 + 2.5))) {
{
double u_101368 = Jmin(o1_101360, (o_101367 + 2.5));
for (Walk t239347(listed({listed({Value((-1.0)), Value((-0.32))}), listed({Value(0.32), Value(1.0)})})); t239347.next();) { const Value t239348 = listOf(t239347.now()); Value d0_101369 = element(t239348, 0.0); Value d1_101370 = element(t239348, 1.0);
{
Value s0_101371 = (less(side8_101292, Value(0.0), 0) ? d1_101370 : d0_101369); Value s1_101372 = (less(side8_101292, Value(0.0), 0) ? d0_101369 : d1_101370);
(void)({ const Value t239349 = L5_101271; ({ const Value t239350[] = {({ const Value t239351[] = {Value(o_101367), s0_101371}; call(P15_101362, undefined, t239351, uint32_t(2)); }), ({ const Value t239352[] = {Value(o_101367), s1_101372}; call(P15_101362, undefined, t239352, uint32_t(2)); }), ({ const Value t239353[] = {Value(u_101368), s1_101372}; call(P15_101362, undefined, t239353, uint32_t(2)); }), ({ const Value t239354[] = {Value(u_101368), s0_101371}; call(P15_101362, undefined, t239354, uint32_t(2)); }), col_101361, Value(0.0), listed({add(X_101357, d0_101369), Value(o_101367)}), listed({add(X_101357, d1_101370), Value(o_101367)}), listed({add(X_101357, d1_101370), Value(u_101368)}), listed({add(X_101357, d0_101369), Value(u_101368)})}; invoke(t239349, NM(1749), SITE(150011), t239350, uint32_t(10)); }); });
}
}
}
} }
}
}
}
}
for (Walk t239355(({ const Value t239356 = E2_101276; ({ const Value t239357[] = {a2_101274, b_101275, side8_101292}; invoke(t239356, NM(1553), SITE(150012), t239357, uint32_t(3)); }); })); t239355.next();) { Value q2_101373 = t239355.now();
if (!truthy(get(q2_101373, NM(487), SITE(150013)))) {
{
Value l_101374 = ({ double t239358 = Jmax(num(a2_101274), num(get(q2_101373, NM(60), SITE(150014)))); f17113(t239358, Jmin(num(b_101275), num(get(q2_101373, NM(129), SITE(150015)))), 2.5); }); Value tar5_101377 = ({ const Value t239362 = get(({ const Value t239360 = ({ const Value t239359[] = {get(self, NM(4), SITE(150016))}; call(G.ageOf_1840, undefined, t239359, uint32_t(1)); }); ({ const Value t239361[] = {get(q2_101373, NM(103), SITE(150017))}; invoke(t239360, NM(256), SITE(150018), t239361, uint32_t(1)); }); }), NM(168), SITE(150019)); ({ const Value t239363[] = {Value(function(w17132, "", 1, {}, 2))}; invoke(t239362, NM(16), SITE(150020), t239363, uint32_t(1)); }); }); Value col_101378 = ({ const Value t239364 = self; ({ const Value t239365[] = {(truthy(get(q2_101373, NM(1504), SITE(150024))) ? tar5_101377 : ({ const Value t239366[] = {listed({Value(156.0), Value(147.0), Value(133.0)}), get(({ const Value t239367 = self; ({ const Value t239368[] = {get(q2_101373, NM(103), SITE(150021)), Value(46.0), Value(0.0), side8_101292}; invoke(t239367, NM(1787), SITE(150022), t239368, uint32_t(4)); }); }), NM(186), SITE(150023)), Value(0.1)}; call(G.mixc12_4698, undefined, t239366, uint32_t(3)); })), Value(0.95)}; invoke(t239364, NM(584), SITE(150025), t239365, uint32_t(2)); }); });
{ double i_101382 = 0.0;
for (; ({ double t239370 = (i_101382 + 1.0); less(Value(t239370), lengthOf(l_101374, SITE(150026)), 0); }); (i_101382 = (i_101382 + 1.0))) {
{
Value A3_101383 = element(l_101374, i_101382); Value B14_101384 = element(l_101374, (i_101382 + 1.0)); bool j_101387 = less(side8_101292, Value(0.0), 0); double k0_101388 = double(j_101387); double k1_101389 = (1.0 - k0_101388);
(void)({ const Value t239371 = L5_101271; ({ const Value t239372[] = {(j_101387 ? f17133(A3_101383, 1.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(A3_101383, 0.0, C7_101280, at19_101272, side8_101292, q2_101373)), (j_101387 ? f17133(A3_101383, 0.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(A3_101383, 1.0, C7_101280, at19_101272, side8_101292, q2_101373)), (j_101387 ? f17133(B14_101384, 0.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(B14_101384, 1.0, C7_101280, at19_101272, side8_101292, q2_101373)), (j_101387 ? f17133(B14_101384, 1.0, C7_101280, at19_101272, side8_101292, q2_101373) : f17133(B14_101384, 0.0, C7_101280, at19_101272, side8_101292, q2_101373)), col_101378, Value(0.0), f17134(A3_101383, k0_101388, side8_101292), f17134(A3_101383, k1_101389, side8_101292), f17134(B14_101384, k1_101389, side8_101292), f17134(B14_101384, k0_101388, side8_101292)}; invoke(t239371, NM(1749), SITE(150027), t239372, uint32_t(10)); }); });
}
} }
}
}
}
}
}
return undefined;
}
// X_ 142246
double f17136(double i_101415, Value slot_101416) { 
return ((i_101415 + 0.3) * num(slot_101416));
}
// stamp 142525
Value w17175(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101712 = c[0]; Value out10_101713 = c[1]; Value t240047 = c[2]; if (t240047.undef()) t240047 = Value(2.0); Value level2_101714 = t240047; 
Value slope2_101715 = (equal(get(i_101712, NM(83), SITE(150664)), TX(272)) ? Value(function(w17176, "", 1, {i_101712, self}, 2)) : (equal(get(i_101712, NM(83), SITE(150663)), TX(2161)) ? Value(function(w17177, "", 1, {i_101712, self}, 2)) : null)); Value f3_101716 = element(element(G.LEVELS2_4691, level2_101714), 1.0); Value old3_101718 = get(i_101712, NM(1820), SITE(150665)); Value opt_101719 = made(SHAPE(2338), {get(self, NM(613), SITE(150666)), (truthy(get(i_101712, NM(456), SITE(150668))) ? null : get(i_101712, NM(476), SITE(150667))), Value((!!truthy(get(i_101712, NM(655), SITE(150669))) && !truthy(get(i_101712, NM(456), SITE(150670))))), ({ const bool t240055 = !truthy(get(i_101712, NM(655), SITE(150671))); !t240055 ? Value(t240055) : ((equal(get(i_101712, NM(83), SITE(150685)), TX(272)) || equal(get(i_101712, NM(83), SITE(150686)), TX(2161))) ? ({ const Value t240048[] = {get(i_101712, NM(83), SITE(150672)), slope2_101715}; call(G.read4_4537, undefined, t240048, uint32_t(2)); }) : ((equal(get(i_101712, NM(83), SITE(150683)), TX(1589)) || equal(get(i_101712, NM(83), SITE(150684)), TX(1111))) ? ({ const Value t240049[] = {get(i_101712, NM(83), SITE(150673))}; call(G.read4_4537, undefined, t240049, uint32_t(1)); }) : (equal(get(i_101712, NM(83), SITE(150682)), TX(4497)) ? ({ const Value t240050[] = {get(get(i_101712, NM(806), SITE(150674)), NM(478), SITE(150675))}; call(G.read4_4537, undefined, t240050, uint32_t(1)); }) : (truthy(({ const bool t240054 = equal(get(i_101712, NM(83), SITE(150678)), TX(13921)); !t240054 ? Value(t240054) : ({ const Value t240052 = G.HUTS_4299; ({ const Value t240053[] = {get(get(i_101712, NM(806), SITE(150679)), NM(91), SITE(150680))}; invoke(t240052, NM(84), SITE(150681), t240053, uint32_t(1)); }); }); })) ? ({ const Value t240051[] = {get(get(i_101712, NM(806), SITE(150676)), NM(91), SITE(150677))}; call(G.read4_4537, undefined, t240051, uint32_t(1)); }) : null)))); })});
(void)({ const bool t240056 = true; set(i_101712, NM(1072), Value(t240056), SITE(150687)); t240056; });
(void)({ const Value t240057 = level2_101714; set(i_101712, NM(702), t240057, SITE(150688)); t240057; });
(void)({ const bool t240058 = false; set(i_101712, NM(456), Value(t240058), SITE(150689)); t240058; });
Value w_101720 = get(self, NM(4), SITE(150690)); Value st6_101721 = get(self, NM(268), SITE(150691)); Value paint4_101722 = Value(function(w17179, "paint4", 2, {st6_101721, i_101712, opt_101719, f3_101716, old3_101718}, 2));
Value m0_101723 = get(i_101712, NM(302), SITE(150692)); Value g0_101724 = get(i_101712, NM(568), SITE(150693)); Value c0_101725 = get(i_101712, NM(234), SITE(150694)); Value h0_101726 = get(i_101712, NM(713), SITE(150695));
(void)({ const Value t240062 = ({ const Value t240061 = ({ const Value t240060 = ({ const Value t240059 = null; set(i_101712, NM(713), t240059, SITE(150696)); t240059; }); set(i_101712, NM(234), t240060, SITE(150697)); t240060; }); set(i_101712, NM(568), t240061, SITE(150698)); t240061; }); set(i_101712, NM(302), t240062, SITE(150699)); t240062; });
{ Finally fin_240063([&] {
(void)({ const Value t240064 = get(self, NM(522), SITE(150700)); ({ const Value t240065[] = {m0_101723}; invoke(t240064, NM(735), SITE(150701), t240065, uint32_t(1)); }); });
(void)({ const Value t240066 = get(self, NM(522), SITE(150702)); ({ const Value t240067[] = {g0_101724}; invoke(t240066, NM(735), SITE(150703), t240067, uint32_t(1)); }); });
(void)({ const Value t240068 = get(self, NM(522), SITE(150704)); ({ const Value t240069[] = {c0_101725}; invoke(t240068, NM(735), SITE(150705), t240069, uint32_t(1)); }); });
(void)({ const Value t240070 = get(self, NM(522), SITE(150706)); ({ const Value t240071[] = {h0_101726}; invoke(t240070, NM(735), SITE(150707), t240071, uint32_t(1)); }); });
});
try {
if (equal(get(i_101712, NM(83), SITE(150708)), TX(1108))) {
{
Value c3_101745 = ({ Value t240073 = get(i_101712, NM(39), SITE(150709)); f4858(t240073, get(i_101712, NM(32), SITE(150710))); }); Value t_101746 = ({ const Value t240074 = get(self, NM(522), SITE(150711)); ({ const Value t240075[] = {Value(256.0), Value(128.0)}; invoke(t240074, NM(1434), SITE(150712), t240075, uint32_t(2)); }); });
(void)({ const Value t240076 = get(self, NM(522), SITE(150713)); ({ const Value t240077[] = {t_101746, c3_101745}; invoke(t240076, NM(204), SITE(150714), t240077, uint32_t(2)); }); });
(void)({ const Value t240078 = made(SHAPE(2339), {t_101746, listed({Value(1.0), Value(1.0), Value(1.0)}), Value((-0.8)), Value(0.8), Value(1.05), Value(1.85), Value(1.0), Value(function(w17180, "free", 0, {t_101746, self}, 2))}); set(i_101712, NM(1820), t240078, SITE(150715)); t240078; });
Value p2_101747 = ({ const Value t240079 = self; ({ const Value t240080[] = {get(i_101712, NM(477), SITE(150716)), out10_101713}; invoke(t240079, NM(178), SITE(150717), t240080, uint32_t(2)); }); });
(void)({ const Value t240081 = self; ({ const Value t240082[] = {i_101712, out10_101713, p2_101747, (less(get(i_101712, NM(271), SITE(150720)), Value(0.0), 0) ? Value(((-num(get(p2_101747, NM(1784), SITE(150718)))) - 1.3)) : add(get(p2_101747, NM(1785), SITE(150719)), Value(1.3))), get(p2_101747, NM(542), SITE(150721))}; invoke(t240081, NM(875), SITE(150722), t240082, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150723)), TX(1679))) {
{
Value Q7_101748 = ({ const Value t240083 = w_101720; ({ const Value t240084[] = {get(i_101712, NM(477), SITE(150724))}; invoke(t240083, NM(497), SITE(150725), t240084, uint32_t(1)); }); }); Value z_101749 = ({ Value t240089 = ({ const Value t240085[] = {Q7_101748}; call(G.farOf_299, undefined, t240085, uint32_t(1)); }); add(t240089, ({ const Value t240086[] = {Q7_101748, Value((-1.0)), ({ const Value t240087 = get(self, NM(271), SITE(150726)); ({ const Value t240088[] = {get(i_101712, NM(477), SITE(150727)), Value((-1.0))}; invoke(t240087, NM(763), SITE(150728), t240088, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t240086, uint32_t(3)); })); }); Value H8_101750 = ({ const Value t240090 = w_101720; ({ const Value t240091[] = {get(i_101712, NM(477), SITE(150729))}; invoke(t240090, NM(42), SITE(150730), t240091, uint32_t(1)); }); });
(void)({ const Value t240093 = ({ Value t240092 = made(SHAPE(2340), {get(i_101712, NM(477), SITE(150731)), z_101749, H8_101750, Value(15.0), Value(5.0), Value(256.0)}); f17179(t240092, Value(function(w17181, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240093, SITE(150732)); t240093; });
if (!truthy(get(i_101712, NM(1820), SITE(150733)))) {
return undefined;
}
Value p2_101751 = ({ const Value t240094 = self; ({ const Value t240095[] = {get(i_101712, NM(477), SITE(150734)), out10_101713}; invoke(t240094, NM(178), SITE(150735), t240095, uint32_t(2)); }); }); Value o_101752 = ({ const Value t240096 = self; ({ const Value t240097[] = {get(i_101712, NM(477), SITE(150736)), p2_101751, get(get(i_101712, NM(1820), SITE(150737)), NM(321), SITE(150738)), ({ const Value t240098[] = {Q7_101748, Value(1.0), ({ const Value t240099 = get(self, NM(271), SITE(150739)); ({ const Value t240100[] = {get(i_101712, NM(477), SITE(150740)), Value(1.0)}; invoke(t240099, NM(763), SITE(150741), t240100, uint32_t(2)); }); })}; call(G.signOff_1982, undefined, t240098, uint32_t(3)); }), out10_101713}; invoke(t240096, NM(3508), SITE(150742), t240097, uint32_t(5)); }); });
if (truthy(({ const bool t240102 = !truthy(get(self, NM(606), SITE(150743))); !t240102 ? Value(t240102) : ({ const Value t240101[] = {w_101720, get(i_101712, NM(477), SITE(150744))}; call(G.at12_4188, undefined, t240101, uint32_t(2)); }); }))) {
{
(void)({ const Value t240103 = self; ({ const Value t240104[] = {i_101712, out10_101713, p2_101751, ({ Value t240105 = add(get(p2_101751, NM(1785), SITE(150745)), Value(0.25)); add(t240105, Value(Jmax(0.0, ((-num(get(get(i_101712, NM(1820), SITE(150746)), NM(321), SITE(150747)))) - 0.85)))); }), get(p2_101751, NM(542), SITE(150748)), Value(false), Value((-0.7))}; invoke(t240103, NM(875), SITE(150749), t240104, uint32_t(7)); }); });
return undefined;
}
}
(void)({ const Value t240106 = self; ({ const Value t240107[] = {i_101712, out10_101713, p2_101751, o_101752, get(p2_101751, NM(542), SITE(150750)), Value(false), Value(({ Value t240114 = ({ const Value t240108 = self; ({ const Value t240109[] = {p2_101751, add(o_101752, get(get(i_101712, NM(1820), SITE(150751)), NM(321), SITE(150752)))}; invoke(t240108, NM(1933), SITE(150753), t240109, uint32_t(2)); }); }); Value t240115 = ({ const Value t240110 = self; ({ const Value t240111[] = {p2_101751, o_101752}; invoke(t240110, NM(1933), SITE(150754), t240111, uint32_t(2)); }); }); Jmin(Jmin(Jmin(0.0, num(t240114)), num(t240115)), num(({ const Value t240112 = self; ({ const Value t240113[] = {p2_101751, add(o_101752, get(get(i_101712, NM(1820), SITE(150755)), NM(322), SITE(150756)))}; invoke(t240112, NM(1933), SITE(150757), t240113, uint32_t(2)); }); }))); }))}; invoke(t240106, NM(875), SITE(150758), t240107, uint32_t(7)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150759)), TX(2609))) {
{
(void)({ const Value t240119 = ({ Value t240118 = made(SHAPE(2341), {Value((num(get(get(i_101712, NM(495), SITE(150760)), NM(103), SITE(150761))) - 58.0)), Value(26.3), ({ const Value t240116 = w_101720; ({ const Value t240117[] = {Value((num(get(get(i_101712, NM(495), SITE(150762)), NM(103), SITE(150763))) - 58.0))}; invoke(t240116, NM(42), SITE(150764), t240117, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(1024.0), Value(512.0)}); f17179(t240118, Value(function(w17183, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240119, SITE(150765)); t240119; });
if (!truthy(get(i_101712, NM(1820), SITE(150766)))) {
return undefined;
}
Value p2_101754 = ({ const Value t240120 = self; ({ const Value t240121[] = {get(i_101712, NM(477), SITE(150767)), out10_101713}; invoke(t240120, NM(178), SITE(150768), t240121, uint32_t(2)); }); });
(void)({ const Value t240122 = self; ({ const Value t240123[] = {i_101712, out10_101713, p2_101754, Value(({ Value t240124 = add(get(p2_101754, NM(1785), SITE(150769)), Value(1.4)); (num(t240124) - num(get(get(i_101712, NM(1820), SITE(150770)), NM(321), SITE(150771)))); })), ({ const Value t240125 = self; ({ const Value t240126[] = {p2_101754, Value(1.0), Value(({ Value t240127 = add(get(p2_101754, NM(1785), SITE(150772)), Value(1.4)); (num(t240127) - num(get(get(i_101712, NM(1820), SITE(150773)), NM(321), SITE(150774)))); })), get(i_101712, NM(477), SITE(150775))}; invoke(t240125, NM(1264), SITE(150776), t240126, uint32_t(4)); }); })}; invoke(t240122, NM(875), SITE(150777), t240123, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150778)), TX(2608))) {
{
(void)({ const Value t240131 = ({ Value t240130 = made(SHAPE(2341), {get(get(i_101712, NM(495), SITE(150779)), NM(103), SITE(150780)), Value(25.0), ({ const Value t240128 = w_101720; ({ const Value t240129[] = {get(get(i_101712, NM(495), SITE(150781)), NM(103), SITE(150782))}; invoke(t240128, NM(42), SITE(150783), t240129, uint32_t(1)); }); }), Value(26.0), Value(3.0), Value(512.0), Value(128.0)}); f17179(t240130, Value(function(w17184, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240131, SITE(150784)); t240131; });
if (truthy(get(i_101712, NM(1820), SITE(150785)))) {
(void)({ const Value t240134 = ({ const Value t240132 = get(self, NM(522), SITE(150786)); ({ const Value t240133[] = {TX(2617), f4339(self, i_101712, out10_101713)}; invoke(t240132, NM(1889), SITE(150787), t240133, uint32_t(2)); }); }); set(i_101712, NM(302), t240134, SITE(150788)); t240134; });
}
return undefined;
}
}
if ((equal(get(i_101712, NM(83), SITE(150789)), TX(1589)) || equal(get(i_101712, NM(83), SITE(150790)), TX(1111)))) {
{
bool shop2_101757 = equal(get(i_101712, NM(83), SITE(150791)), TX(1589)); Value H8_101758 = ({ const Value t240135 = w_101720; ({ const Value t240136[] = {get(i_101712, NM(58), SITE(150792))}; invoke(t240135, NM(42), SITE(150793), t240136, uint32_t(1)); }); });
(void)({ const Value t240138 = ({ Value t240137 = made(SHAPE(2342), {get(i_101712, NM(58), SITE(150794)), (shop2_101757 ? Value(25.0) : get(G.WC_2107, NM(493), SITE(150795))), H8_101758, Value(26.0), Value(3.0), Value((shop2_101757 ? 1024.0 : 512.0)), Value(512.0), Value(true), Value(true), Value(!shop2_101757)}); f17179(t240137, Value(function(w17185, "", 1, {Value(shop2_101757), i_101712, H8_101758}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240138, SITE(150796)); t240138; });
if ((!truthy(get(i_101712, NM(1820), SITE(150797))) || !truthy(f4721(i_101712, get(i_101712, NM(83), SITE(150798)), undefined)))) {
return undefined;
}
if (shop2_101757) {
(void)({ const Value t240140 = ({ const Value t240139[] = {get(get(w_101720, NM(104), SITE(150799)), NM(80), SITE(150800)), get(i_101712, NM(495), SITE(150801)), get(i_101712, NM(58), SITE(150802)), Value(G.SHOP3_4448)}; call(G.flanks2_4291, undefined, t240139, uint32_t(4)); }); set(i_101712, NM(1886), t240140, SITE(150803)); t240140; });
}
(void)({ const Value t240142 = i_101712; Value t240141 = get(t240142, NM(1136), SITE(150804)); if (!truthy(t240141)) { t240141 = ({ Value t240145 = get(i_101712, NM(58), SITE(150806)); Value t240146 = (shop2_101757 ? Value(G.SHOP3_4448) : get(G.WC_2107, NM(493), SITE(150807))); Value t240147 = listed({(shop2_101757 ? ({ const Value t240143[] = {w_101720, get(i_101712, NM(495), SITE(150808))}; call(G.doorOf_2094, undefined, t240143, uint32_t(2)); }) : Value(({ Value t240144 = get(G.WC_2107, NM(1073), SITE(150809)); (num(t240144) - num(get(G.WC_2107, NM(58), SITE(150810)))); })))}); f4751(self, i_101712, out10_101713, t240145, t240146, (shop2_101757 ? 1.0 : (-1.0)), t240147, get(i_101712, NM(496), SITE(150811))); }); set(t240142, NM(1136), t240141, SITE(150805)); } t240141; });
(void)f4766(self, i_101712, out10_101713, get(i_101712, NM(1136), SITE(150812)));
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150813)), TX(272))) {
{
Value H8_101760 = ({ const Value t240148 = get(self, NM(3390), SITE(150814)); ({ const Value t240149[] = {get(i_101712, NM(1937), SITE(150815)), get(i_101712, NM(493), SITE(150816))}; invoke(t240148, NM(81), SITE(150817), t240149, uint32_t(2)); }); });
(void)({ const Value t240151 = ({ Value t240150 = made(SHAPE(2343), {get(i_101712, NM(1937), SITE(150818)), get(i_101712, NM(493), SITE(150819)), H8_101760, Value(2.2), Value((less(get(i_101712, NM(493), SITE(150820)), Value(240.0), 0) ? 1024.0 : 1536.0)), Value(((less(get(i_101712, NM(493), SITE(150822)), Value(240.0), 0) && less(get(i_101712, NM(227), SITE(150823)), Value(120.0), 0)) ? 512.0 : (less(get(i_101712, NM(493), SITE(150821)), Value(240.0), 0) ? 1024.0 : 900.0))), Value(true), listed({add(get(i_101712, NM(997), SITE(150824)), Value(0.5)), get(i_101712, NM(227), SITE(150825)), Value((less(get(i_101712, NM(493), SITE(150828)), Value(200.0), 0) ? 4.0 : (less(get(i_101712, NM(493), SITE(150827)), Value(300.0), 0) ? 2.4 : (less(get(i_101712, NM(493), SITE(150826)), Value(600.0), 0) ? 1.7 : 1.0))))}), Value(less(get(i_101712, NM(493), SITE(150829)), Value(600.0), 0))}); f17179(t240150, Value(function(w17186, "", 1, {i_101712}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240151, SITE(150830)); t240151; });
if (!truthy(get(i_101712, NM(1820), SITE(150831)))) {
return undefined;
}
Value solid3_101761 = ({ const bool t240152 = less(get(i_101712, NM(493), SITE(150832)), Value(600.0), 0); !t240152 ? Value(t240152) : f4721(i_101712, TX(272), slope2_101715); });
(void)({ const Value t240153 = self; ({ const Value t240154[] = {i_101712, out10_101713, H8_101760, solid3_101761}; invoke(t240153, NM(3509), SITE(150833), t240154, uint32_t(4)); }); });
if (truthy(solid3_101761)) {
(void)f4766(self, i_101712, out10_101713, ({ const Value t240156 = i_101712; Value t240155 = get(t240156, NM(1136), SITE(150834)); if (!truthy(t240155)) { t240155 = ({ Value t240157 = get(i_101712, NM(997), SITE(150836)); Value t240158 = Value(function(w17187, "", 0, {i_101712}, 2)); Value t240159 = Value(function(w17188, "", 3, {i_101712, self}, 2)); f4741(self, i_101712, out10_101713, t240157, t240158, t240159, Value(function(w17189, "", 1, {i_101712, H8_101760, self}, 2))); }); set(t240156, NM(1136), t240155, SITE(150835)); } t240155; }));
}
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150837)), TX(132))) {
{
(void)({ const Value t240160 = get(self, NM(606), SITE(150838)); ({ const Value t240161[] = {self, i_101712, out10_101713, paint4_101722}; invoke(t240160, NM(149), SITE(150839), t240161, uint32_t(4)); }); });
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150840)), TX(2161))) {
{
Value X2_101767 = add(get(i_101712, NM(1937), SITE(150841)), Value(25.0)); Value face7_101768 = ({ const Value t240162 = get(i_101712, NM(169), SITE(150842)); truthy(t240162) ? t240162 : get(get(get(st6_101721, NM(4), SITE(150843)), NM(104), SITE(150844)), NM(1527), SITE(150845)); }); Value z_101769 = (truthy(get(i_101712, NM(169), SITE(150853))) ? get(get(i_101712, NM(169), SITE(150846)), NM(493), SITE(150847)) : (truthy(face7_101768) ? ({ const Value t240163 = face7_101768; ({ const Value t240164[] = {({ const Value t240165 = w_101720; ({ const Value t240166[] = {add(X2_101767, Value((truthy(get(i_101712, NM(485), SITE(150850))) ? (num(({ Value t240167 = element(get(i_101712, NM(485), SITE(150848)), 0.0); add(t240167, element(get(i_101712, NM(485), SITE(150849)), 1.0)); })) / 2.0) : 0.0)))}; invoke(t240165, NM(480), SITE(150851), t240166, uint32_t(1)); }); })}; invoke(t240163, NM(493), SITE(150852), t240164, uint32_t(1)); }); }) : Value(60.0))); Value H8_101770 = ({ const Value t240168 = w_101720; ({ const Value t240169[] = {X2_101767}; invoke(t240168, NM(42), SITE(150854), t240169, uint32_t(1)); }); });
(void)({ const Value t240171 = ({ Value t240170 = made(SHAPE(2344), {X2_101767, z_101769, H8_101770, Value(8.5), Value(2.2), Value(1024.0), Value(512.0), Value(!truthy(get(i_101712, NM(1985), SITE(150855)))), Value(25.2), Value(!truthy(get(i_101712, NM(169), SITE(150856)))), Value(!truthy(get(i_101712, NM(169), SITE(150857))))}); f17179(t240170, Value(function(w17190, "", 1, {face7_101768, st6_101721}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240171, SITE(150858)); t240171; });
if (!truthy(get(i_101712, NM(1820), SITE(150859)))) {
return undefined;
}
if (truthy(get(get(i_101712, NM(1820), SITE(150860)), NM(621), SITE(150861)))) {
(void)({ const Value t240172 = get(get(i_101712, NM(1820), SITE(150862)), NM(621), SITE(150863)); set(i_101712, NM(1985), t240172, SITE(150864)); t240172; });
}
(void)({ Value t240174 = get(i_101712, NM(1820), SITE(150866)); ({ const Value t240173 = get(i_101712, NM(1985), SITE(150865)); set(t240174, NM(621), t240173, SITE(150867)); t240173; }); });
Value solid3_101771 = ({ const bool t240175 = !truthy(get(i_101712, NM(169), SITE(150868))); !t240175 ? Value(t240175) : f4721(i_101712, TX(2161), slope2_101715); });
if ((!truthy(solid3_101771) && !truthy(get(i_101712, NM(169), SITE(150869))))) {
{
(void)({ const Value t240176 = get(i_101712, NM(1820), SITE(150870)); invoke(t240176, NM(735), SITE(150871), nullptr, uint32_t(0)); });
(void)({ const Value t240177 = null; set(i_101712, NM(1820), t240177, SITE(150872)); t240177; });
(void)({ const bool t240178 = true; set(i_101712, NM(1890), Value(t240178), SITE(150873)); t240178; });
return undefined;
}
}
(void)({ const Value t240179 = self; ({ const Value t240180[] = {i_101712, out10_101713, solid3_101771}; invoke(t240179, NM(1494), SITE(150874), t240180, uint32_t(3)); }); });
if (truthy(solid3_101771)) {
{
(void)({ const Value t240182 = i_101712; Value t240181 = get(t240182, NM(1136), SITE(150875)); if (!truthy(t240181)) { t240181 = ({ Value t240183 = Value(function(w17191, "", 1, {i_101712}, 2)); Value t240184 = Value(function(w17192, "", 1, {}, 2)); f4741(self, i_101712, out10_101713, Value(50.0), t240183, t240184, Value(function(w17193, "", 1, {w_101720, X2_101767, H8_101770}, 2))); }); set(t240182, NM(1136), t240181, SITE(150876)); } t240181; });
if (truthy(get(i_101712, NM(485), SITE(150877)))) {
(void)({ Value t240186 = get(i_101712, NM(1136), SITE(150879)); ({ const Value t240185 = get(i_101712, NM(485), SITE(150878)); set(t240186, NM(485), t240185, SITE(150880)); t240185; }); });
}
(void)f4766(self, i_101712, out10_101713, get(i_101712, NM(1136), SITE(150881)));
if (!truthy(get(i_101712, NM(713), SITE(150882)))) {
{
(void)({ const Value t240187 = get(self, NM(522), SITE(150883)); ({ const Value t240188[] = {get(i_101712, NM(302), SITE(150884))}; invoke(t240187, NM(735), SITE(150885), t240188, uint32_t(1)); }); });
(void)({ const Value t240189 = get(self, NM(522), SITE(150886)); ({ const Value t240190[] = {get(i_101712, NM(234), SITE(150887))}; invoke(t240189, NM(735), SITE(150888), t240190, uint32_t(1)); }); });
(void)({ const Value t240191 = get(i_101712, NM(1820), SITE(150889)); invoke(t240191, NM(735), SITE(150890), nullptr, uint32_t(0)); });
(void)({ const Value t240194 = ({ const Value t240193 = ({ const Value t240192 = null; set(i_101712, NM(1820), t240192, SITE(150891)); t240192; }); set(i_101712, NM(234), t240193, SITE(150892)); t240193; }); set(i_101712, NM(302), t240194, SITE(150893)); t240194; });
(void)({ const bool t240195 = true; set(i_101712, NM(1890), Value(t240195), SITE(150894)); t240195; });
}
}
}
}
return undefined;
}
}
if (equal(get(i_101712, NM(83), SITE(150895)), TX(3945))) {
{
Value X2_101776 = add(get(i_101712, NM(1937), SITE(150896)), Value(25.0)); Value G22_101777 = get(i_101712, NM(703), SITE(150897));
(void)({ const Value t240199 = ({ Value t240198 = made(SHAPE(2345), {X2_101776, Value(47.0), ({ const Value t240196 = w_101720; ({ const Value t240197[] = {X2_101776}; invoke(t240196, NM(42), SITE(150898), t240197, uint32_t(1)); }); }), Value(2.0), Value(2048.0), Value(256.0), listed({Value((52.0 + (num(G22_101777) * 1.2))), Value(4.7), Value(17.0)})}); f17179(t240198, Value(function(w17194, "", 1, {st6_101721}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240199, SITE(150899)); t240199; });
if (truthy(get(i_101712, NM(1820), SITE(150900)))) {
(void)({ const Value t240200 = self; ({ const Value t240201[] = {i_101712, out10_101713}; invoke(t240200, NM(3510), SITE(150901), t240201, uint32_t(2)); }); });
}
return undefined;
}
}
if (truthy(({ const bool t240205 = (equal(get(i_101712, NM(83), SITE(150902)), TX(13921)) && !truthy(get(i_101712, NM(3507), SITE(150903)))); !t240205 ? Value(t240205) : ({ const Value t240204 = get(get(i_101712, NM(806), SITE(150904)), NM(1500), SITE(150905)); truthy(t240204) ? t240204 : ({ const Value t240202 = G.LIVE3_4414; ({ const Value t240203[] = {get(get(i_101712, NM(806), SITE(150906)), NM(91), SITE(150907))}; invoke(t240202, NM(84), SITE(150908), t240203, uint32_t(1)); }); }); }); }))) {
{
Value q3_101779 = get(i_101712, NM(806), SITE(150909)); Value p2_101780 = ({ const Value t240206 = self; ({ const Value t240207[] = {get(i_101712, NM(477), SITE(150910)), out10_101713}; invoke(t240206, NM(178), SITE(150911), t240207, uint32_t(2)); }); }); Value edge7_101781 = (less(get(i_101712, NM(271), SITE(150914)), Value(0.0), 0) ? get(p2_101780, NM(1784), SITE(150912)) : get(p2_101780, NM(1785), SITE(150913))); Value z0_101782 = (less(get(i_101712, NM(271), SITE(150916)), Value(0.0), 0) ? add(Value(30.0), get(p2_101780, NM(1784), SITE(150915))) : Value(35.6)); double lat2_101783 = ({ Value t240211 = get(i_101712, NM(271), SITE(150917)); (num(t240211) * num(add(edge7_101781, (truthy(get(q3_101779, NM(1500), SITE(150924))) ? get(q3_101779, NM(442), SITE(150918)) : Value(({ double t240210 = (truthy(({ const Value t240208 = get(self, NM(271), SITE(150919)); ({ const Value t240209[] = {get(i_101712, NM(477), SITE(150920)), get(i_101712, NM(271), SITE(150921))}; invoke(t240208, NM(763), SITE(150922), t240209, uint32_t(2)); }); })) ? 4.4 : 3.5); Jmax(t240210, (num(get(q3_101779, NM(493), SITE(150923))) - num(z0_101782))); })))))); }); Value z_101784 = ({ const Value t240212 = self; ({ const Value t240213[] = {p2_101780, Value(lat2_101783)}; invoke(t240212, NM(1807), SITE(150925), t240213, uint32_t(2)); }); }); Value feet4_101785 = Value(array()); Value h4_101786 = ({ const Value t240214 = self; ({ const Value t240215[] = {p2_101780, get(i_101712, NM(271), SITE(150926)), Value(std::fabs(lat2_101783)), get(i_101712, NM(477), SITE(150927))}; invoke(t240214, NM(1264), SITE(150928), t240215, uint32_t(4)); }); });
if ((less(h4_101786, Value((num(get(p2_101780, NM(542), SITE(150929))) - 200.0)), 0) || (less(get(i_101712, NM(271), SITE(150930)), Value(0.0), 0) && !equal(({ const Value t240216 = self; ({ const Value t240217[] = {get(i_101712, NM(477), SITE(150931)), z_101784, h4_101786}; invoke(t240216, NM(1592), SITE(150932), t240217, uint32_t(3)); }); }), null)))) {
{
(void)({ const bool t240218 = true; set(i_101712, NM(1890), Value(t240218), SITE(150933)); t240218; });
return undefined;
}
}
{ double k_101787 = (-G.FEET_4415);
for (; ({ double t240220 = k_101787; (t240220 <= G.FEET_4415); }); (k_101787 = (k_101787 + 1.0))) {
{
Value X_101788 = ({ Value t240222 = get(i_101712, NM(477), SITE(150934)); add(t240222, Value(({ double t240221 = k_101787; (t240221 * G.STEP10_4416); }))); }); Value P15_101789 = ({ const Value t240223 = self; ({ const Value t240224[] = {X_101788, out10_101713}; invoke(t240223, NM(178), SITE(150935), t240224, uint32_t(2)); }); }); Value e_101790 = (less(get(i_101712, NM(271), SITE(150938)), Value(0.0), 0) ? get(P15_101789, NM(1784), SITE(150936)) : get(P15_101789, NM(1785), SITE(150937)));
{ double j_101791 = (-G.ROWS7_4417);
for (; ({ double t240226 = j_101791; (t240226 <= G.ROWS7_4417); }); (j_101791 = (j_101791 + 1.0))) {
{
double o_101792 = ({ Value t240228 = get(i_101712, NM(271), SITE(150939)); (num(t240228) * (lat2_101783 + ({ double t240227 = j_101791; (t240227 * G.APART4_4418); }))); });
(void)({ const Value t240229 = feet4_101785; ({ const Value t240230[] = {(less(Value(o_101792), add(e_101790, Value(0.3)), 0) ? get(P15_101789, NM(542), SITE(150940)) : ({ const Value t240231 = self; ({ const Value t240232[] = {P15_101789, get(i_101712, NM(271), SITE(150941)), Value(o_101792), X_101788}; invoke(t240231, NM(1264), SITE(150942), t240232, uint32_t(4)); }); }))}; invoke(t240229, NM(2), SITE(150943), t240230, uint32_t(1)); }); });
}
} }
}
} }
if (!truthy(get(q3_101779, NM(1500), SITE(150944)))) {
{
double N8_101793 = ((2.0 * G.ROWS7_4417) + 1.0);
{ double k_101794 = (G.FEET_4415 - 7.0);
for (; ({ double t240234 = k_101794; (t240234 < (G.FEET_4415 + 7.0)); }); (k_101794 = (k_101794 + 1.0))) {
{ double j_101795 = 1.0;
for (; (j_101795 < (N8_101793 - 2.0)); (j_101795 = (j_101795 + 1.0))) {
{
double a2_101796 = ({ double t240236 = (k_101794 * N8_101793); (t240236 + j_101795); }); Value l_101797 = listed({Value(a2_101796), Value((a2_101796 + 1.0)), Value((a2_101796 + N8_101793)), Value(((a2_101796 + N8_101793) + 1.0))}); Value hs_101798 = ({ const Value t240237 = l_101797; ({ const Value t240238[] = {Value(function(w17195, "", 1, {feet4_101785}, 2))}; invoke(t240237, NM(16), SITE(150945), t240238, uint32_t(1)); }); });
if ((({ Value t240243 = ({ const Value t240239 = global(NM(14), SITE(150946)); ({ Arr* t240240 = array(1); spread(t240240, hs_101798); const Value t240240r = invoke(t240239, NM(130), SITE(150947), t240240->a, uint32_t(t240240->n)); keep(t240240); t240240r; }); }); (num(t240243) - num(({ const Value t240241 = global(NM(14), SITE(150948)); ({ Arr* t240242 = array(1); spread(t240242, hs_101798); const Value t240242r = invoke(t240241, NM(134), SITE(150949), t240242->a, uint32_t(t240242->n)); keep(t240242); t240242r; }); }))); }) > 4.0)) {
{
(void)({ const bool t240244 = true; set(i_101712, NM(1890), Value(t240244), SITE(150950)); t240244; });
return undefined;
}
}
Value X_101799 = ({ Value t240247 = get(i_101712, NM(477), SITE(150951)); add(t240247, Value(({ double t240246 = (({ double t240245 = k_101794; (t240245 - G.FEET_4415); }) + 0.5); (t240246 * G.STEP10_4416); }))); }); Value P15_101800 = ({ const Value t240248 = self; ({ const Value t240249[] = {X_101799, out10_101713}; invoke(t240248, NM(178), SITE(150952), t240249, uint32_t(2)); }); }); double o_101801 = ({ Value t240252 = get(i_101712, NM(271), SITE(150953)); (num(t240252) * (lat2_101783 + ({ double t240251 = (({ double t240250 = j_101795; (t240250 - G.ROWS7_4417); }) + 0.5); (t240251 * G.APART4_4418); }))); });
if (less(Value(o_101801), add((less(get(i_101712, NM(271), SITE(150956)), Value(0.0), 0) ? get(P15_101800, NM(1784), SITE(150954)) : get(P15_101800, NM(1785), SITE(150955))), Value(0.4)), 0)) {
continue;
}
double d_101802 = ({ double t240258 = (num(({ Value t240255 = ({ Value t240254 = ({ Value t240253 = element(hs_101798, 0.0); add(t240253, element(hs_101798, 1.0)); }); add(t240254, element(hs_101798, 2.0)); }); add(t240255, element(hs_101798, 3.0)); })) / 4.0); (t240258 - num(({ const Value t240256 = self; ({ const Value t240257[] = {P15_101800, get(i_101712, NM(271), SITE(150957)), Value(o_101801), X_101799}; invoke(t240256, NM(1264), SITE(150958), t240257, uint32_t(4)); }); }))); });
if ((d_101802 > 0.0)) {
for (Walk t240259(l_101797); t240259.next();) { Value m4_101804 = t240259.now();
(void)({ const Value t240260 = feet4_101785; const Value t240261 = m4_101804; const Value t240262 = element(t240260, t240261); const double t240263 = (num(t240262) - (d_101802 + 0.04)); put(t240260, t240261, Value(t240263)); t240263; });
}
}
}
} }
} }
}
}
(void)({ const Value t240264 = made(SHAPE(2346), {get(q3_101779, NM(103), SITE(150959)), get(q3_101779, NM(493), SITE(150960)), get(q3_101779, NM(495), SITE(150961)), get(q3_101779, NM(91), SITE(150962)), get(i_101712, NM(271), SITE(150963)), Value(lat2_101783), feet4_101785, get(q3_101779, NM(1500), SITE(150964))}); set(i_101712, NM(1015), t240264, SITE(150965)); t240264; });
return undefined;
}
}
Value P05_101734 = ({ Value t240266; t240266 = ({ const Value t240267 = get(get(w_101720, NM(104), SITE(150966)), NM(3410), SITE(150967)); if (t240267.none()) goto L240265; element(t240267, get(get(i_101712, NM(806), SITE(150968)), NM(91), SITE(150969))); }); L240265: t240266; });
if (truthy(({ const Value t240269 = P05_101734; !truthy(t240269) ? t240269 : Value(({ Value t240268 = get(i_101712, NM(677), SITE(150970)); equal(t240268, ({ 0.0; undefined; })); })); }))) {
(void)({ const Value t240272 = ({ Obj* t240270 = object(2); copyInto(t240270, get(i_101712, NM(806), SITE(150971))); t240270->put(NM(493), ({ const Value t240271[] = {get(i_101712, NM(806), SITE(150972)), get(self, NM(3390), SITE(150973))}; call(P05_101734, undefined, t240271, uint32_t(2)); })); Value{t240270}; }); set(i_101712, NM(806), t240272, SITE(150974)); t240272; });
}
Value q2_101735 = get(i_101712, NM(806), SITE(150975)); Value hut8_101736 = ({ const Value t240279 = ({ const bool t240275 = (equal(get(i_101712, NM(83), SITE(150976)), TX(13921)) && !truthy(get(i_101712, NM(3507), SITE(150977)))); !t240275 ? Value(t240275) : ({ const Value t240273 = G.HUTS_4299; ({ const Value t240274[] = {get(q2_101735, NM(91), SITE(150978))}; invoke(t240273, NM(84), SITE(150979), t240274, uint32_t(1)); }); }); }); !truthy(t240279) ? t240279 : Value(!truthy(({ const bool t240278 = less(get(q2_101735, NM(493), SITE(150980)), Value(60.0), 0); !t240278 ? Value(t240278) : ({ const Value t240276 = get(out10_101713, NM(100), SITE(150981)); ({ const Value t240277[] = {Value(function(w17196, "", 1, {i_101712}, 2))}; invoke(t240276, NM(73), SITE(150982), t240277, uint32_t(1)); }); }); }))); }); Value H7_101737 = ({ const Value t240280 = get(self, NM(3390), SITE(150983)); ({ const Value t240281[] = {get(q2_101735, NM(103), SITE(150984)), get(q2_101735, NM(493), SITE(150985))}; invoke(t240280, NM(81), SITE(150986), t240281, uint32_t(2)); }); }); Value ground8_101738 = (less(get(q2_101735, NM(493), SITE(150989)), Value(53.0), 0) ? ({ const Value t240282 = w_101720; ({ const Value t240283[] = {get(q2_101735, NM(103), SITE(150987))}; invoke(t240282, NM(42), SITE(150988), t240283, uint32_t(1)); }); }) : H7_101737);
(void)({ const Value t240287 = ({ const bool t240286 = equal(get(i_101712, NM(83), SITE(150990)), TX(13921)); t240286 ? Value(t240286) : ({ const Value t240284 = G.LEVEL6_4713; ({ const Value t240285[] = {get(q2_101735, NM(478), SITE(150991))}; invoke(t240284, NM(84), SITE(150992), t240285, uint32_t(1)); }); }); }); set(i_101712, NM(212), t240287, SITE(150993)); t240287; });
Value Q6_101739 = (truthy(({ const Value t240289 = get(i_101712, NM(212), SITE(150994)); !truthy(t240289) ? t240289 : Value(less(get(q2_101735, NM(493), SITE(150995)), Value(53.0), 0)); })) ? ({ Obj* t240288 = object(2); copyInto(t240288, q2_101735); t240288->put(NM(493), Value(53.0)); Value{t240288}; }) : q2_101735); bool sight_101740 = equal(get(i_101712, NM(83), SITE(150996)), TX(4497)); double m3_101741 = Jmax((sight_101740 ? 2.4 : 5.0), (((17.0 * 30.0) / num(get(q2_101735, NM(493), SITE(150997)))) * 1.25));
(void)({ const Value t240306 = ({ Value t240305 = made(SHAPE(2347), {get(q2_101735, NM(103), SITE(150998)), get(Q6_101739, NM(493), SITE(150999)), (truthy(({ Value t240293; t240293 = ({ const Value t240294 = get(get(get(get(self, NM(268), SITE(151002)), NM(4), SITE(151003)), NM(104), SITE(151004)), NM(1548), SITE(151005)); if (t240294.none()) goto L240292; ({ const Value t240295[] = {get(q2_101735, NM(478), SITE(151006))}; invoke(t240294, NM(84), SITE(151007), t240295, uint32_t(1)); }); }); L240292: t240293; })) ? ({ const Value t240290 = w_101720; ({ const Value t240291[] = {get(q2_101735, NM(103), SITE(151000))}; invoke(t240290, NM(42), SITE(151001), t240291, uint32_t(1)); }); }) : ground8_101738), Value(m3_101741), Value((sight_101740 ? ({ double t240296 = G.SHARP4_4685; (t240296 / Jmax(200.0, num(get(q2_101735, NM(493), SITE(151008))))); }) : 0.0)), Value(3.0), Value(!truthy(({ const Value t240297 = G.ALONG_4709; ({ const Value t240298[] = {get(q2_101735, NM(478), SITE(151009))}; invoke(t240297, NM(84), SITE(151010), t240298, uint32_t(1)); }); }))), Value((truthy(({ const Value t240299 = G.ALONG_4709; ({ const Value t240300[] = {get(q2_101735, NM(478), SITE(151011))}; invoke(t240299, NM(84), SITE(151012), t240300, uint32_t(1)); }); })) ? 1536.0 : 512.0)), ({ const Value t240304 = hut8_101736; truthy(t240304) ? t240304 : Value(((sight_101740 && !truthy(({ const Value t240301 = G.ALONG_4709; ({ const Value t240302[] = {get(q2_101735, NM(478), SITE(151013))}; invoke(t240301, NM(84), SITE(151014), t240302, uint32_t(1)); }); }))) && !truthy(get(({ const Value t240303[] = {get(q2_101735, NM(478), SITE(151015))}; call(G.hintOf_4538, undefined, t240303, uint32_t(1)); }), NM(212), SITE(151016))))); })}); f17179(t240305, Value(function(w17197, "", 1, {i_101712, Value(sight_101740), q2_101735, ground8_101738, Q6_101739}, 2)), st6_101721, i_101712, opt_101719, f3_101716, old3_101718); }); set(i_101712, NM(1820), t240306, SITE(151017)); t240306; });
if (!truthy(get(i_101712, NM(1820), SITE(151018)))) {
return undefined;
}
if (truthy(({ const Value t240310 = ({ const Value t240309 = ({ const bool t240307 = sight_101740; t240307 ? Value(t240307) : hut8_101736; }); !truthy(t240309) ? t240309 : ({ const Value t240308 = get(get(i_101712, NM(1820), SITE(151019)), NM(1883), SITE(151020)); truthy(t240308) ? t240308 : get(i_101712, NM(655), SITE(151021)); }); }); !truthy(t240310) ? t240310 : f4721(i_101712, (truthy(hut8_101736) ? get(q2_101735, NM(91), SITE(151022)) : get(q2_101735, NM(478), SITE(151023))), undefined); }))) {
{
Value lake4_101807 = (less(get(q2_101735, NM(493), SITE(151027)), Value(53.0), 3) ? ({ const Value t240311 = self; ({ const Value t240312[] = {get(q2_101735, NM(103), SITE(151024)), get(q2_101735, NM(493), SITE(151025)), H7_101737}; invoke(t240311, NM(1592), SITE(151026), t240312, uint32_t(3)); }); }) : null); bool wet7_101808 = !equal(lake4_101807, null); Value isle_101809 = ({ const bool t240314 = (wet7_101808 && sight_101740); !t240314 ? Value(t240314) : get(({ const Value t240313[] = {get(q2_101735, NM(478), SITE(151028))}; call(G.hintOf_4538, undefined, t240313, uint32_t(1)); }), NM(1888), SITE(151029)); });
if ((wet7_101808 && less(get(i_101712, NM(271), SITE(151030)), Value(0.0), 1))) {
{
(void)({ const Value t240315 = get(i_101712, NM(1820), SITE(151031)); invoke(t240315, NM(735), SITE(151032), nullptr, uint32_t(0)); });
(void)({ const Value t240316 = null; set(i_101712, NM(1820), t240316, SITE(151033)); t240316; });
(void)({ const bool t240317 = true; set(i_101712, NM(1890), Value(t240317), SITE(151034)); t240317; });
return undefined;
}
}
(void)({ const Value t240319 = i_101712; Value t240318 = get(t240319, NM(1136), SITE(151035)); if (!truthy(t240318)) { t240318 = ({ Value t240322 = ({ const Value t240320 = self; ({ const Value t240321[] = {get(i_101712, NM(477), SITE(151037)), out10_101713}; invoke(t240320, NM(178), SITE(151038), t240321, uint32_t(2)); }); }); Value t240323 = (truthy(hut8_101736) ? get(q2_101735, NM(91), SITE(151039)) : get(q2_101735, NM(478), SITE(151040))); f4726(self, i_101712, out10_101713, t240322, t240323, (truthy(isle_101809) ? add(lake4_101807, Value(0.7)) : (wet7_101808 ? H7_101737 : ({ 0.0; undefined; })))); }); set(t240319, NM(1136), t240318, SITE(151036)); } t240318; });
(void)({ const Value t240324 = isle_101809; set(get(i_101712, NM(1136), SITE(151041)), NM(1888), t240324, SITE(151042)); t240324; });
(void)f4766(self, i_101712, out10_101713, get(i_101712, NM(1136), SITE(151043)));
return undefined;
}
}
Value c2_101742 = get(i_101712, NM(1820), SITE(151044)); Value p_101743 = ({ const Value t240325 = self; ({ const Value t240326[] = {get(i_101712, NM(477), SITE(151045)), out10_101713}; invoke(t240325, NM(178), SITE(151046), t240326, uint32_t(2)); }); }); double half6_101744 = ({ double t240327 = (-num(get(c2_101742, NM(321), SITE(151047)))); Jmax(t240327, num(get(c2_101742, NM(322), SITE(151048)))); });
if (truthy(({ const Value t240333 = ({ const bool t240331 = ({ Value t240328 = get(i_101712, NM(677), SITE(151049)); equal(t240328, ({ 0.0; undefined; })); }); !t240331 ? Value(t240331) : ({ const Value t240329 = G.ONWALL_4712; ({ const Value t240330[] = {get(q2_101735, NM(91), SITE(151050))}; invoke(t240329, NM(84), SITE(151051), t240330, uint32_t(1)); }); }); }); !truthy(t240333) ? t240333 : ({ const Value t240332[] = {w_101720, get(i_101712, NM(477), SITE(151052)), get(out10_101713, NM(100), SITE(151053)), get(i_101712, NM(271), SITE(151054))}; call(G.deckOn_1809, undefined, t240332, uint32_t(4)); }); }))) {
{
(void)({ const double t240336 = ({ Value t240335 = get(i_101712, NM(271), SITE(151055)); (num(t240335) * num(add(add(({ Value t240334 = (less(get(i_101712, NM(271), SITE(151058)), Value(0.0), 0) ? get(p_101743, NM(1784), SITE(151056)) : get(p_101743, NM(1788), SITE(151057))); add(t240334, get(G.WALL_1802, NM(442), SITE(151059))); }), Value(0.35)), Value(half6_101744)))); }); set(i_101712, NM(677), Value(t240336), SITE(151060)); t240336; });
(void)({ const Value t240337 = get(p_101743, NM(542), SITE(151061)); set(i_101712, NM(191), t240337, SITE(151062)); t240337; });
}
}
if (({ Value t240338 = get(i_101712, NM(677), SITE(151063)); equal(t240338, ({ 0.0; undefined; })); })) {
{
Value street9_101810 = ({ const bool t240341 = less(get(q2_101735, NM(493), SITE(151064)), Value(60.0), 0); !t240341 ? Value(t240341) : ({ const Value t240339 = get(out10_101713, NM(100), SITE(151065)); ({ const Value t240340[] = {Value(function(w17198, "", 1, {i_101712}, 2))}; invoke(t240339, NM(73), SITE(151066), t240340, uint32_t(1)); }); }); }); Value z0_101811 = (less(get(i_101712, NM(271), SITE(151068)), Value(0.0), 0) ? add(Value(30.0), get(p_101743, NM(1784), SITE(151067))) : Value(35.6)); double off3_101812 = ({ double t240342 = Jmax(2.0, (num(get(q2_101735, NM(493), SITE(151069))) - num(z0_101811))); (t240342 * (truthy(street9_101810) ? 0.42 : 1.0)); });
Value lat2_101813 = (less(get(i_101712, NM(271), SITE(151072)), Value(0.0), 0) ? Value(((-num(get(p_101743, NM(1784), SITE(151070)))) - off3_101812)) : add(get(p_101743, NM(1785), SITE(151071)), Value(off3_101812)));
Value edge7_101814 = (less(get(i_101712, NM(271), SITE(151075)), Value(0.0), 0) ? get(p_101743, NM(1784), SITE(151073)) : get(p_101743, NM(1785), SITE(151074))); bool wet7_101815 = (!equal(({ const Value t240343 = self; ({ const Value t240344[] = {get(q2_101735, NM(103), SITE(151076)), get(q2_101735, NM(493), SITE(151077)), H7_101737}; invoke(t240343, NM(1592), SITE(151078), t240344, uint32_t(3)); }); }), null) && less(get(q2_101735, NM(493), SITE(151079)), Value(53.0), 3)); Value need3_101816 = ({ Value t240348 = add(edge7_101814, (truthy(get(i_101712, NM(3507), SITE(151085))) ? add(get(G.BAY_1969, NM(62), SITE(151080)), Value(0.7)) : Value((truthy(({ const bool t240347 = !sight_101740; !t240347 ? Value(t240347) : ({ const Value t240345 = get(self, NM(271), SITE(151081)); ({ const Value t240346[] = {get(i_101712, NM(477), SITE(151082)), get(i_101712, NM(271), SITE(151083))}; invoke(t240345, NM(763), SITE(151084), t240346, uint32_t(2)); }); }); })) ? 4.0 : 2.6)))); add(t240348, Value(Jmin(Jmax(num((less(get(i_101712, NM(271), SITE(151088)), Value(0.0), 0) ? get(c2_101742, NM(322), SITE(151086)) : Value((-num(get(c2_101742, NM(321), SITE(151087))))))), Jmin(half6_101744, 60.0)), 150.0))); });
if (less(Value(std::fabs(num(lat2_101813))), need3_101816, 0)) {
(void)(lat2_101813 = Value((num(get(i_101712, NM(271), SITE(151089))) * num(need3_101816))));
}
if ((wet7_101815 && less(get(i_101712, NM(271), SITE(151090)), Value(0.0), 1))) {
{
(void)({ const Value t240349 = get(i_101712, NM(1820), SITE(151091)); invoke(t240349, NM(735), SITE(151092), nullptr, uint32_t(0)); });
(void)({ const Value t240350 = null; set(i_101712, NM(1820), t240350, SITE(151093)); t240350; });
(void)({ const bool t240351 = true; set(i_101712, NM(1890), Value(t240351), SITE(151094)); t240351; });
return undefined;
}
}
Value z_101817 = ({ const Value t240352 = self; ({ const Value t240353[] = {p_101743, lat2_101813}; invoke(t240352, NM(1807), SITE(151095), t240353, uint32_t(2)); }); }); Value h4_101818 = ({ const Value t240354 = self; ({ const Value t240355[] = {p_101743, get(i_101712, NM(271), SITE(151096)), Value(std::fabs(num(lat2_101813))), get(i_101712, NM(477), SITE(151097))}; invoke(t240354, NM(1264), SITE(151098), t240355, uint32_t(4)); }); });
if ((less(get(i_101712, NM(271), SITE(151099)), Value(0.0), 0) && less(h4_101818, Value((num(get(p_101743, NM(542), SITE(151100))) - 200.0)), 0))) {
{
(void)({ const Value t240356 = get(i_101712, NM(1820), SITE(151101)); invoke(t240356, NM(735), SITE(151102), nullptr, uint32_t(0)); });
(void)({ const Value t240357 = null; set(i_101712, NM(1820), t240357, SITE(151103)); t240357; });
(void)({ const bool t240358 = true; set(i_101712, NM(1890), Value(t240358), SITE(151104)); t240358; });
return undefined;
}
}
(void)({ const Value t240359 = lat2_101813; set(i_101712, NM(677), t240359, SITE(151105)); t240359; });
Value W9_101819 = (less(get(i_101712, NM(271), SITE(151108)), Value(0.0), 0) ? ({ const Value t240360 = self; ({ const Value t240361[] = {get(i_101712, NM(477), SITE(151106)), z_101817, h4_101818}; invoke(t240360, NM(1592), SITE(151107), t240361, uint32_t(3)); }); }) : null);
(void)({ const Value t240363 = (wet7_101815 ? H7_101737 : Value(Jmax(num(h4_101818), num(({ const Value t240362 = W9_101819; !t240362.none() ? t240362 : Value((-1000000000.0)); }))))); set(i_101712, NM(191), t240363, SITE(151109)); t240363; });
(void)({ const bool t240364 = (wet7_101815 || !equal(W9_101819, null)); set(i_101712, NM(1552), Value(t240364), SITE(151110)); t240364; });
if (equal(get(q2_101735, NM(91), SITE(151111)), TX(2011))) {
{
(void)({ const double t240365 = 0.0; set(i_101712, NM(258), Value(t240365), SITE(151112)); t240365; });
for (Walk t240366(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t240366.next();) { Value u_101821 = t240366.now();
(void)({ const double t240372 = ({ Value t240371 = get(i_101712, NM(258), SITE(151113)); Jmin(num(t240371), (({ Value t240370 = ({ const Value t240367 = self; ({ const Value t240368[] = {p_101743, get(i_101712, NM(271), SITE(151114)), Value(({ Value t240369 = add(edge7_101814, Value(0.1)); Jmax(num(t240369), std::fabs(num(add(lat2_101813, u_101821)))); })), get(i_101712, NM(477), SITE(151115))}; invoke(t240367, NM(1264), SITE(151116), t240368, uint32_t(4)); }); }); (num(t240370) - num(get(i_101712, NM(191), SITE(151117)))); }) - 0.2)); }); set(i_101712, NM(258), Value(t240372), SITE(151118)); t240372; });
}
}
} else {
if (((!wet7_101815 && equal(W9_101819, null)) && (({ Value t240373 = get(c2_101742, NM(322), SITE(151119)); (num(t240373) - num(get(c2_101742, NM(321), SITE(151120)))); }) > 6.0))) {
{
Value low9_101822 = get(i_101712, NM(191), SITE(151121)); Value high4_101823 = get(i_101712, NM(191), SITE(151122));
for (Walk t240374(listed({Value((num(get(c2_101742, NM(321), SITE(151123))) * 0.9)), Value((num(get(c2_101742, NM(321), SITE(151124))) * 0.5)), Value((num(get(c2_101742, NM(322), SITE(151125))) * 0.5)), Value((num(get(c2_101742, NM(322), SITE(151126))) * 0.9))})); t240374.next();) { Value u_101824 = t240374.now();
{
Value o_101825 = add(lat2_101813, u_101824);
if (({ double t240375 = (num(o_101825) * num(get(i_101712, NM(271), SITE(151127)))); less(Value(t240375), add(edge7_101814, Value(1.0)), 0); })) {
continue;
}
Value h5_101826 = ({ const Value t240376 = self; ({ const Value t240377[] = {p_101743, get(i_101712, NM(271), SITE(151128)), Value(std::fabs(num(o_101825))), get(i_101712, NM(477), SITE(151129))}; invoke(t240376, NM(1264), SITE(151130), t240377, uint32_t(4)); }); });
(void)(low9_101822 = Value(Jmin(num(low9_101822), num(h5_101826))));
(void)(high4_101823 = Value(Jmax(num(high4_101823), num(h5_101826))));
}
}
if (((((sight_101740 && !equal(get(q2_101735, NM(478), SITE(151131)), TX(13923))) && (half6_101744 < 45.0)) && (({ Value t240378 = high4_101823; (num(t240378) - num(low9_101822)); }) > 0.7)) && (({ Value t240379 = high4_101823; (num(t240379) - num(low9_101822)); }) < 7.0))) {
{
(void)({ const double t240380 = (num(high4_101823) - 0.3); set(i_101712, NM(191), Value(t240380), SITE(151132)); t240380; });
(void)({ const Value t240381 = low9_101822; set(i_101712, NM(969), t240381, SITE(151133)); t240381; });
}
} else {
(void)({ const double t240382 = 1.0; set(i_101712, NM(3511), Value(t240382), SITE(151134)); t240382; });
}
}
} else {
if (((!wet7_101815 && equal(W9_101819, null)) && (({ Value t240383 = get(c2_101742, NM(322), SITE(151135)); (num(t240383) - num(get(c2_101742, NM(321), SITE(151136)))); }) > 1.6))) {
(void)({ const double t240384 = 1.0; set(i_101712, NM(3511), Value(t240384), SITE(151137)); t240384; });
}
}
}
if (truthy(({ const Value t240386 = ({ const Value t240385 = get(i_101712, NM(3511), SITE(151138)); !truthy(t240385) ? t240385 : Value(!sight_101740); }); !truthy(t240386) ? t240386 : Value(!equal(get(q2_101735, NM(91), SITE(151139)), TX(2011))); }))) {
{ Value u_101827 = get(c2_101742, NM(321), SITE(151140)); Value was_101828 = null;
for (; ({ Value t240388 = u_101827; less(t240388, get(c2_101742, NM(322), SITE(151141)), 2); }); (void)(u_101827 = add(u_101827, Value(2.0)))) {
{
Value o_101829 = ({ Value t240389 = lat2_101813; add(t240389, u_101827); });
if (({ double t240390 = (num(o_101829) * num(get(i_101712, NM(271), SITE(151142)))); less(Value(t240390), add(edge7_101814, Value(1.0)), 0); })) {
continue;
}
Value h5_101830 = ({ const Value t240391 = self; ({ const Value t240392[] = {p_101743, get(i_101712, NM(271), SITE(151143)), Value(std::fabs(num(o_101829))), get(i_101712, NM(477), SITE(151144))}; invoke(t240391, NM(1264), SITE(151145), t240392, uint32_t(4)); }); });
if ((!equal(was_101828, null) && (std::fabs((num(h5_101830) - num(was_101828))) > 2.0))) {
{
(void)({ const Value t240393 = get(i_101712, NM(1820), SITE(151146)); invoke(t240393, NM(735), SITE(151147), nullptr, uint32_t(0)); });
(void)({ const Value t240394 = null; set(i_101712, NM(1820), t240394, SITE(151148)); t240394; });
(void)({ const bool t240395 = true; set(i_101712, NM(1890), Value(t240395), SITE(151149)); t240395; });
return undefined;
}
}
(void)(was_101828 = h5_101830);
}
} }
}
}
}
if (truthy(({ const Value t240401 = ({ const Value t240396 = G.ALONG_4709; ({ const Value t240397[] = {get(q2_101735, NM(478), SITE(151150))}; invoke(t240396, NM(84), SITE(151151), t240397, uint32_t(1)); }); }); truthy(t240401) ? t240401 : Value((sight_101740 && ({ Value t240400 = (less(get(i_101712, NM(271), SITE(151155)), Value(0.0), 0) ? get(c2_101742, NM(322), SITE(151152)) : Value(({ double t240398 = (-num(get(c2_101742, NM(321), SITE(151153)))); Jmax(t240398, num(get(c2_101742, NM(322), SITE(151154)))); }))); less(t240400, Value((({ double t240399 = std::fabs(num(get(i_101712, NM(677), SITE(151156)))); (t240399 - num((less(get(i_101712, NM(271), SITE(151159)), Value(0.0), 0) ? get(p_101743, NM(1784), SITE(151157)) : get(p_101743, NM(1785), SITE(151158))))); }) - 1.0)), 1); }))); }))) {
{
if (truthy(({ const Value t240404 = ({ const Value t240402 = G.ALONG_4709; ({ const Value t240403[] = {get(q2_101735, NM(478), SITE(151160))}; invoke(t240402, NM(84), SITE(151161), t240403, uint32_t(1)); }); }); truthy(t240404) ? t240404 : get(i_101712, NM(1552), SITE(151162)); }))) {
(void)({ const Value t240405 = self; ({ const Value t240406[] = {i_101712, out10_101713}; invoke(t240405, NM(642), SITE(151163), t240406, uint32_t(2)); }); });
} else {
(void)({ const Value t240407 = self; ({ const Value t240408[] = {i_101712, out10_101713, ground8_101738}; invoke(t240407, NM(432), SITE(151164), t240408, uint32_t(3)); }); });
}
(void)({ const bool t240409 = true; set(i_101712, NM(282), Value(t240409), SITE(151165)); t240409; });
(void)({ const Value t240410 = ({ 0.0; undefined; }); set(i_101712, NM(969), t240410, SITE(151166)); t240410; });
}
} else {
if (truthy(get(i_101712, NM(3511), SITE(151167)))) {
(void)({ const Value t240411 = self; ({ const Value t240412[] = {i_101712, out10_101713, p_101743, ground8_101738, Value((less(get(i_101712, NM(271), SITE(151168)), Value(0.0), 1) && !truthy(get(get(i_101712, NM(1820), SITE(151169)), NM(39), SITE(151170)))))}; invoke(t240411, NM(3511), SITE(151171), t240412, uint32_t(5)); }); });
} else {
(void)({ const Value t240413 = self; ({ const Value t240414[] = {i_101712, out10_101713, p_101743, get(i_101712, NM(677), SITE(151172)), Value(({ Value t240416 = get(i_101712, NM(191), SITE(151173)); (num(t240416) - (truthy(({ const bool t240415 = sight_101740; !t240415 ? Value(t240415) : get(i_101712, NM(212), SITE(151174)); })) ? 0.25 : 0.0)); })), Value((less(get(i_101712, NM(271), SITE(151175)), Value(0.0), 1) && !truthy(get(get(i_101712, NM(1820), SITE(151176)), NM(39), SITE(151177))))), get(i_101712, NM(258), SITE(151178))}; invoke(t240413, NM(875), SITE(151179), t240414, uint32_t(7)); }); });
}
}
if (({ Value t240417 = get(i_101712, NM(969), SITE(151180)); !equal(t240417, ({ 0.0; undefined; })); })) {
(void)({ const Value t240418 = self; ({ const Value t240419[] = {i_101712, out10_101713}; invoke(t240418, NM(3512), SITE(151181), t240419, uint32_t(2)); }); });
}
if (truthy(({ Value t240421; t240421 = ({ const Value t240423 = ({ const Value t240422 = get(i_101712, NM(1820), SITE(151182)); if (t240422.none()) goto L240420; get(t240422, NM(1821), SITE(151183)); }); if (t240423.none()) goto L240420; lengthOf(t240423, SITE(151184)); }); L240420: t240421; }))) {
{
Value c3_101831 = get(i_101712, NM(1820), SITE(151185)); bool flip4_101832 = (less(get(i_101712, NM(271), SITE(151186)), Value(0.0), 1) && !truthy(get(c3_101831, NM(39), SITE(151187)))); Value r0_101833 = ({ const Value t240424[] = {p_101743, get(i_101712, NM(677), SITE(151188))}; call(G.square_4149, undefined, t240424, uint32_t(2)); }); Value l0_101834 = ({ const Value t240425[] = {p_101743, get(i_101712, NM(677), SITE(151189))}; call(G.bow2_4151, undefined, t240425, uint32_t(2)); });
(void)({ const Value t240427 = ({ const Value t240426[] = {get(c3_101831, NM(1821), SITE(151190)), Value(function(w17199, "", 2, {i_101712, out10_101713, Value(flip4_101832), c3_101831, r0_101833, l0_101834, self}, 2))}; call(G.vents2_4304, undefined, t240426, uint32_t(2)); }); set(i_101712, NM(1821), t240427, SITE(151191)); t240427; });
}
}
if (!sight_101740) {
(void)({ const bool t240428 = true; set(i_101712, NM(2334), Value(t240428), SITE(151192)); t240428; });
}
}
 catch (Thrown& t240072) { (void)t240072; Value e_101839 = t240072.v;
(void)({ const bool t240429 = !truthy(get(i_101712, NM(302), SITE(151193))); set(i_101712, NM(1890), Value(t240429), SITE(151194)); t240429; });
if (!truthy(get(self, NM(2236), SITE(151195)))) {
(void)({ const Value t240430 = construct(global(NM(306), SITE(151196)), nullptr, uint32_t(0)); set(self, NM(2236), t240430, SITE(151197)); t240430; });
}
Value n3_101840 = ({ const Value t240438 = ({ const Value t240437 = ({ Value t240432; t240432 = ({ const Value t240433 = get(i_101712, NM(806), SITE(151198)); if (t240433.none()) goto L240431; get(t240433, NM(478), SITE(151199)); }); L240431: t240432; }); truthy(t240437) ? t240437 : ({ Value t240435; t240435 = ({ const Value t240436 = get(i_101712, NM(806), SITE(151200)); if (t240436.none()) goto L240434; get(t240436, NM(91), SITE(151201)); }); L240434: t240435; }); }); truthy(t240438) ? t240438 : get(i_101712, NM(83), SITE(151202)); });
if (!truthy(({ const Value t240439 = get(self, NM(2236), SITE(151203)); ({ const Value t240440[] = {n3_101840}; invoke(t240439, NM(84), SITE(151204), t240440, uint32_t(1)); }); }))) {
{
(void)({ const Value t240441 = get(self, NM(2236), SITE(151205)); ({ const Value t240442[] = {n3_101840}; invoke(t240441, NM(307), SITE(151206), t240442, uint32_t(1)); }); });
(void)({ const Value t240443 = global(NM(2498), SITE(151207)); ({ const Value t240444[] = {TX(13924), n3_101840, get(e_101839, NM(2817), SITE(151208))}; invoke(t240443, NM(32), SITE(151209), t240444, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// quad2 142924
Value f17223(Value L5_102048, Value a2_102049, Value b_102050, Value y02_102051, Value y12_102052, double ua_102053, double ub_102054, Value c2_102023) { 
double va_102055 = ({ double t240847 = (num(get(c2_102023, NM(369), SITE(151667))) - num(y02_102051)); (t240847 / ({ Value t240846 = get(c2_102023, NM(369), SITE(151668)); (num(t240846) - num(get(c2_102023, NM(368), SITE(151669)))); })); }); double vb_102056 = ({ double t240849 = (num(get(c2_102023, NM(369), SITE(151670))) - num(y12_102052)); (t240849 / ({ Value t240848 = get(c2_102023, NM(369), SITE(151671)); (num(t240848) - num(get(c2_102023, NM(368), SITE(151672)))); })); });
(void)({ const Value t240850 = L5_102048; ({ const Value t240851[] = {element(a2_102049, 0.0), add(element(a2_102049, 2.0), y02_102051), element(a2_102049, 1.0), Value(ua_102053), Value(va_102055), element(b_102050, 0.0), add(element(b_102050, 2.0), y02_102051), element(b_102050, 1.0), Value(ub_102054), Value(va_102055), element(b_102050, 0.0), add(element(b_102050, 2.0), y12_102052), element(b_102050, 1.0), Value(ub_102054), Value(vb_102056), element(a2_102049, 0.0), add(element(a2_102049, 2.0), y02_102051), element(a2_102049, 1.0), Value(ua_102053), Value(va_102055), element(b_102050, 0.0), add(element(b_102050, 2.0), y12_102052), element(b_102050, 1.0), Value(ub_102054), Value(vb_102056), element(a2_102049, 0.0), add(element(a2_102049, 2.0), y12_102052), element(a2_102049, 1.0), Value(ua_102053), Value(vb_102056)}; invoke(t240850, NM(2), SITE(151673), t240851, uint32_t(30)); }); });
return undefined;
}
// function 143089
Value w17246(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102247 = c[0]; 
return ({ const Value t241122 = self; ({ const Value t241123[] = {k_102247}; invoke(t241122, NM(2480), SITE(151904), t241123, uint32_t(1)); }); });
}
// drive 143462
Value w17271(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102370 = c[0]; Value a2_102371 = c[1]; Value dt_102372 = c[2]; 
(void)({ const Value t241636 = s2_102370; set(self, NM(81), t241636, SITE(152517)); t241636; });
(void)({ const Value t241637 = a2_102371; set(self, NM(474), t241637, SITE(152518)); t241637; });
Value F6_102373 = get(self, NM(3525), SITE(152519));
if (!truthy(F6_102373)) {
return undefined;
}
double k_102374 = Jmin(1.0, (num(dt_102372) / 25.0)); double k4_102375 = Jmin(1.0, (num(dt_102372) / 4.0)); double vz_102376 = (num(({ const Value t241641 = ({ Value t241639; t241639 = ({ const Value t241640 = get(self, NM(1369), SITE(152520)); if (t241640.none()) goto L241638; element(t241640, 1.0); }); L241638: t241639; }); truthy(t241641) ? t241641 : Value(0.0); })) * num(dt_102372));
for (Walk t241642(F6_102373); t241642.next();) { const Value t241643 = listOf(t241642.now()); Value id_102377 = element(t241643, 0.0); Value e_102378 = element(t241643, 1.0);
{
(void)({ const Value t241644 = e_102378; const Value t241646 = get(t241644, NM(124), SITE(152521)); const Value t241647 = add(t241646, Value(({ double t241648 = (num(s2_102370) - num(get(e_102378, NM(103), SITE(152522)))); (t241648 / num(get(e_102378, NM(527), SITE(152523)))); }))); set(t241644, NM(124), t241647, SITE(152524)); t241647; });
{
double v_102379 = (num(dt_102372) / (truthy(({ const Value t241649[] = {e_102378}; call(G.great2_4728, undefined, t241649, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t241650 = e_102378; const Value t241652 = get(t241650, NM(1083), SITE(152525)); const Value t241653 = add(t241652, Value(Jmax((-v_102379), Jmin(v_102379, ({ Value t241655 = ({ const Value t241654[] = {get(e_102378, NM(124), SITE(152526))}; call(G.lifeOf_4729, undefined, t241654, uint32_t(1)); }); (num(t241655) - num(get(e_102378, NM(1083), SITE(152527)))); }))))); set(t241650, NM(1083), t241653, SITE(152528)); t241653; });
}
(void)({ const Value t241656 = self; ({ const Value t241657[] = {e_102378, Value((num(s2_102370) - num(get(e_102378, NM(103), SITE(152529))))), dt_102372, a2_102371}; invoke(t241656, NM(2729), SITE(152530), t241657, uint32_t(4)); }); });
if (truthy(vz_102376)) {
{
(void)({ const Value t241658 = self; ({ const Value t241659[] = {e_102378, Value(vz_102376), Value(0.0), a2_102371}; invoke(t241658, NM(2729), SITE(152531), t241659, uint32_t(4)); }); });
(void)({ const Value t241660 = s2_102370; set(e_102378, NM(103), t241660, SITE(152532)); t241660; });
}
}
(void)({ const Value t241661 = e_102378; const Value t241663 = get(t241661, NM(1502), SITE(152533)); const Value t241664 = add(t241663, Value((num(get(e_102378, NM(1134), SITE(152534))) * k_102374))); set(t241661, NM(1502), t241664, SITE(152535)); t241664; });
(void)({ const Value t241665 = e_102378; const Value t241667 = get(t241665, NM(1134), SITE(152536)); const double t241668 = (num(t241667) - (num(get(e_102378, NM(1134), SITE(152537))) * k_102374)); set(t241665, NM(1134), Value(t241668), SITE(152538)); t241668; });
(void)({ const Value t241669 = e_102378; const Value t241671 = get(t241669, NM(493), SITE(152539)); const Value t241672 = add(t241671, Value((num(get(e_102378, NM(158), SITE(152540))) * k_102374))); set(t241669, NM(493), t241672, SITE(152541)); t241672; });
(void)({ const Value t241673 = e_102378; const Value t241675 = get(t241673, NM(158), SITE(152542)); const double t241676 = (num(t241675) - (num(get(e_102378, NM(158), SITE(152543))) * k_102374)); set(t241673, NM(158), Value(t241676), SITE(152544)); t241676; });
(void)({ const Value t241677 = e_102378; const Value t241679 = get(t241677, NM(4), SITE(152545)); const Value t241680 = add(t241679, Value((({ Value t241681 = get(e_102378, NM(3539), SITE(152546)); (num(t241681) - num(get(e_102378, NM(4), SITE(152547)))); }) * k4_102375))); set(t241677, NM(4), t241680, SITE(152548)); t241680; });
(void)({ const Value t241682 = e_102378; const Value t241684 = get(t241682, NM(140), SITE(152549)); const Value t241685 = add(t241684, Value((({ Value t241686 = get(e_102378, NM(3213), SITE(152550)); (num(t241686) - num(get(e_102378, NM(140), SITE(152551)))); }) * k4_102375))); set(t241682, NM(140), t241685, SITE(152552)); t241685; });
(void)({ const Value t241687 = e_102378; const Value t241689 = get(t241687, NM(1297), SITE(152553)); const Value t241690 = add(t241689, Value((({ Value t241691 = get(e_102378, NM(3540), SITE(152554)); (num(t241691) - num(get(e_102378, NM(1297), SITE(152555)))); }) * k4_102375))); set(t241687, NM(1297), t241690, SITE(152556)); t241690; });
{
double v_102380 = (num(dt_102372) * num((truthy(({ const Value t241692[] = {e_102378}; call(G.great2_4728, undefined, t241692, uint32_t(1)); })) ? get(e_102378, NM(681), SITE(152557)) : Value(0.1))));
(void)({ const Value t241693 = e_102378; const Value t241695 = get(t241693, NM(171), SITE(152558)); const Value t241696 = add(t241695, Value(Jmax((-v_102380), Jmin(v_102380, ({ Value t241697 = get(e_102378, NM(220), SITE(152559)); (num(t241697) - num(get(e_102378, NM(171), SITE(152560)))); }))))); set(t241693, NM(171), t241696, SITE(152561)); t241696; });
}
if (truthy(({ const Value t241703 = get(e_102378, NM(2063), SITE(152562)); !truthy(t241703) ? t241703 : Value(less(({ const Value t241698 = e_102378; const Value t241700 = get(t241698, NM(302), SITE(152563)); const Value t241701 = add(t241700, Value((num(dt_102372) / num((truthy(({ const Value t241702[] = {e_102378}; call(G.great2_4728, undefined, t241702, uint32_t(1)); })) ? get(e_102378, NM(1996), SITE(152564)) : Value(1.8)))))); set(t241698, NM(302), t241701, SITE(152565)); t241701; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t241704 = get(e_102378, NM(2063), SITE(152566)); set(e_102378, NM(174), t241704, SITE(152567)); t241704; });
(void)({ const Value t241705 = get(e_102378, NM(2420), SITE(152568)); set(e_102378, NM(495), t241705, SITE(152569)); t241705; });
(void)({ const Value t241706 = get(e_102378, NM(3537), SITE(152570)); set(e_102378, NM(2063), t241706, SITE(152571)); t241706; });
(void)({ const Value t241707 = get(e_102378, NM(3538), SITE(152572)); set(e_102378, NM(2420), t241707, SITE(152573)); t241707; });
(void)({ const Value t241708 = null; set(e_102378, NM(3537), t241708, SITE(152574)); t241708; });
(void)({ const double t241709 = 0.0; set(e_102378, NM(3538), Value(t241709), SITE(152575)); t241709; });
(void)({ const double t241710 = 0.0; set(e_102378, NM(302), Value(t241710), SITE(152576)); t241710; });
}
}
if (((!truthy(get(e_102378, NM(220), SITE(152577))) && less(get(e_102378, NM(171), SITE(152578)), Value(0.004), 0)) || (less(get(e_102378, NM(124), SITE(152579)), Value(1.02), 1) && less(get(e_102378, NM(1083), SITE(152580)), Value(0.01), 0)))) {
(void)({ const Value t241711 = F6_102373; ({ const Value t241712[] = {id_102377}; invoke(t241711, NM(115), SITE(152581), t241712, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 143717
Value w17308(const Call& c) { Globals& G = *now_; (void)c;   const Value B14_102527 = c.fn->held_()[0];  Value n3_102537 = c[0]; Value i_102538 = c[1]; 
return ({ const Value t242083[] = {n3_102537, element(get(B14_102527, NM(579), SITE(152925)), i_102538), Value(0.55)}; call(G.mix11_4739, undefined, t242083, uint32_t(3)); });
}
// born 145568
Value w17426(const Call& c) { (void)c;      
return ({ const Value t242903[] = {({ const Value t242904[] = {TX(13946), TX(13947)}; construct(global(NM(3561), SITE(153576)), t242904, uint32_t(2)); }), made(SHAPE(2380), {TX(13948)})}; construct(global(NM(3562), SITE(153577)), t242903, uint32_t(2)); });
}
// function 145772
Value w17449(const Call& c) { (void)c;   const Value o_103034 = c.fn->held_()[0];  Value p_103036 = c[0]; 
Value m3_103037 = ({ const Value t243222 = o_103034; ({ const Value t243223[] = {get(p_103036, NM(1889), SITE(153899))}; invoke(t243222, NM(75), SITE(153900), t243223, uint32_t(1)); }); }); Value t_103038 = ({ const Value t243224 = o_103034; ({ const Value t243225[] = {get(p_103036, NM(1434), SITE(153901))}; invoke(t243224, NM(75), SITE(153902), t243225, uint32_t(1)); }); });
(void)({ const Value t243226 = o_103034; ({ const Value t243227[] = {get(p_103036, NM(1889), SITE(153903))}; invoke(t243226, NM(115), SITE(153904), t243227, uint32_t(1)); }); });
(void)({ const Value t243228 = o_103034; ({ const Value t243229[] = {get(p_103036, NM(1434), SITE(153905))}; invoke(t243228, NM(115), SITE(153906), t243229, uint32_t(1)); }); });
return ({ Obj* t243230 = object(3); copyInto(t243230, p_103036); t243230->put(NM(1889), m3_103037); t243230->put(NM(1434), t_103038); Value{t243230}; });
}
// waits 146266
Value w17510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_103327 = c[0]; Value ms_103328 = c[1]; 
if (less(ms_103328, Value(40.0), 0)) {
(void)({ const bool t243767 = false; set(self, NM(2310), Value(t243767), SITE(154353)); t243767; });
}
if (truthy(({ const bool t243768 = less(ms_103328, Value(3000.0), 1); t243768 ? Value(t243768) : get(self, NM(2310), SITE(154354)); }))) {
return Value(false);
}
Value t_103329 = get(({ const Value t243769 = get(self, NM(4), SITE(154355)); ({ const Value t243770[] = {s2_103327}; invoke(t243769, NM(480), SITE(154356), t243770, uint32_t(1)); }); }), NM(176), SITE(154357));
if ((!truthy(({ const Value t243771[] = {get(self, NM(4), SITE(154358)), s2_103327}; call(G.domeAt_3607, undefined, t243771, uint32_t(2)); })) && !truthy(({ Value t243773; t243773 = ({ const Value t243775 = ({ const Value t243774 = t_103329; if (t243774.none()) goto L243772; get(t243774, NM(102), SITE(154359)); }); ({ const Value t243776[] = {Value(function(w17511, "", 1, {s2_103327}, 2))}; invoke(t243775, NM(73), SITE(154360), t243776, uint32_t(1)); }); }); L243772: t243773; })))) {
return Value(false);
}
for (Walk t243777(({ const Value t243778 = get(get(get(self, NM(1502), SITE(154361)), NM(173), SITE(154362)), NM(450), SITE(154363)); invoke(t243778, NM(1411), SITE(154364), nullptr, uint32_t(0)); })); t243777.next();) { Value q2_103331 = t243777.now();
if (truthy(({ const bool t243782 = (less(add(get(q2_103331, NM(103), SITE(154365)), Value(100.0)), s2_103327, 1) && ({ Value t243779 = get(q2_103331, NM(103), SITE(154366)); less(t243779, add(s2_103327, Value(300.0)), 0); })); !t243782 ? Value(t243782) : ({ const Value t243780 = get(q2_103331, NM(663), SITE(154367)); ({ const Value t243781[] = {Value(function(w17512, "", 1, {}, 2))}; invoke(t243780, NM(73), SITE(154368), t243781, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t243783 = true; set(self, NM(2310), Value(t243783), SITE(154369)); t243783; });
return Value(false);
}
}
}
return Value(true);
}
// THROW 146922
Value w17562(const Call& c) { (void)c;     Value attr_103756 = c[0]; Value body3_103757 = c[1]; Value cut3_103758 = c[2]; 
return listed({glue({TX(13960), attr_103756, TX(13966), body3_103757, TX(13967)}), glue({TX(13968), cut3_103758, TX(13969)})});
}
// function 148949
Value w17697(const Call& c) { (void)c;   const Value s2_104482 = c.fn->held_()[0]; const Value back6_104494 = c.fn->held_()[1];  Value q2_104577 = c[0]; 
return ({ const Value t247461 = get(q2_104577, NM(552), SITE(157553)); !truthy(t247461) ? t247461 : Value(({ Value t247460 = add(get(q2_104577, NM(103), SITE(157554)), Value(200.0)); less(t247460, Value(((num(s2_104482) - num(back6_104494)) - 4.0)), 1); })); });
}
// function 149018
Value w17703(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value s2_104482 = c.fn->held_()[0]; const Value back6_104494 = c.fn->held_()[1]; const Value here3_104515 = c.fn->held_()[2]; const Value open__104516 = c.fn->held_()[3]; const Value L5_104514 = c.fn->held_()[4];   
return ({ double t247472 = ((num(s2_104482) - num(back6_104494)) - 6.0); f5310(self, s2_104482, t247472, (truthy(get(here3_104515, NM(720), SITE(157565))) ? 0.0 : ({ Value t247471 = ({ const Value t247469 = get(open__104516, NM(489), SITE(157563)); truthy(t247469) ? t247469 : Value(0.0); }); (num(t247471) * (1.0 - num(({ const Value t247470 = get(open__104516, NM(1102), SITE(157564)); truthy(t247470) ? t247470 : Value(0.0); })))); })), L5_104514); });
}
// function 149836
Value w17803(const Call& c) { Globals& G = *now_; (void)c;     Value n3_105155 = c[0]; 
return Value(Jround(num(({ const Value t248652[] = {n3_105155, Value(0.0), Value(255.0)}; call(G.clamp15_4961, undefined, t248652, uint32_t(3)); }))));
}
// cell 150264
Value w17841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105358 = c[0]; Value w_105359 = c[1]; 
return Value(({ double t249346 = ({ double t249343 = std::floor(num(({ const Value t249342[] = {Value((num(w_105359) / G.CELL17_4989)), Value(0.0), Value((G.GW2_4991 - 1.0))}; call(G.clamp16_4984, undefined, t249342, uint32_t(3)); }))); (t249343 * G.GX_4990); }); (t249346 + std::floor(num(({ const Value t249344[] = {Value(({ Value t249345 = add(u_105358, Value((num(get(get(self, NM(124), SITE(159307)), NM(365), SITE(159308))) / 2.0))); (num(t249345) / G.CELL17_4989); })), Value(0.0), Value((G.GX_4990 - 1.0))}; call(G.clamp16_4984, undefined, t249344, uint32_t(3)); })))); }));
}
// breath 152629
Value w18009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106373 = c[0]; Value dt_106374 = c[1]; Value v_106375 = c[2]; 
Value g_106376 = get(self, NM(3449), SITE(161251)); Value i_106377 = get(self, NM(3741), SITE(161252)); bool run9_106378 = (less(get(t_106373, NM(2532), SITE(161253)), Value(0.0), 1) && less(get(t_106373, NM(2000), SITE(161254)), Value(0.0), 1)); double n3_106379 = ({ Value t251988 = ({ const Value t251986 = get(t_106373, NM(0), SITE(161255)); truthy(t251986) ? t251986 : Value(0.0); }); (num(t251988) / num(({ const Value t251987 = get(i_106377, NM(2005), SITE(161256)); truthy(t251987) ? t251987 : Value(6000.0); }))); }); Value ped_106380 = ({ const Value t251990 = ({ const Value t251989 = get(t_106373, NM(2862), SITE(161257)); !t251989.none() ? t251989 : get(t_106373, NM(803), SITE(161258)); }); !t251990.none() ? t251990 : Value(0.0); }); Value pops_106381 = ({ const Value t251991 = get(get(self, NM(186), SITE(161259)), NM(3801), SITE(161260)); truthy(t251991) ? t251991 : Value(0.0); });
(void)({ const double t251993 = Jmax(0.0, ({ Value t251992 = get(self, NM(3752), SITE(161261)); (num(t251992) - (num(dt_106374) * 5.0)); })); set(self, NM(3752), Value(t251993), SITE(161262)); t251993; });
(void)({ const double t251995 = Jmax(0.0, ({ Value t251994 = get(self, NM(79), SITE(161263)); (num(t251994) - (num(dt_106374) * 6.0)); })); set(self, NM(79), Value(t251995), SITE(161264)); t251995; });
(void)({ const double t251997 = Jmax(0.0, ({ Value t251996 = get(self, NM(3750), SITE(161265)); (num(t251996) - (num(dt_106374) * 3.0)); })); set(self, NM(3750), Value(t251997), SITE(161266)); t251997; });
(void)({ const Value t251999 = (run9_106378 ? add(({ const Value t251998 = get(self, NM(2364), SITE(161267)); truthy(t251998) ? t251998 : Value(0.0); }), dt_106374) : Value(0.0)); set(self, NM(2364), t251999, SITE(161268)); t251999; });
if (!run9_106378) {
{
(void)({ const double t252000 = 0.0; set(self, NM(3744), Value(t252000), SITE(161269)); t252000; });
return undefined;
}
}
Value cold3_106382 = ({ const Value t252001[] = {Value(((52.0 - num(({ const Value t252002 = get(t_106373, NM(2694), SITE(161270)); !t252002.none() ? t252002 : Value(80.0); }))) / 30.0))}; call(G.clamp19_5015, undefined, t252001, uint32_t(1)); });
if (((less(cold3_106382, Value(0.0), 1) && less(v_106375, Value(12.0), 0)) && !truthy(get(i_106377, NM(2266), SITE(161271))))) {
{ Value k_106385 = ({ const Value t252004 = self; ({ const Value t252005[] = {Value(5.0), Value(((7.0 * num(cold3_106382)) + (4.0 * n3_106379))), dt_106374}; invoke(t252004, NM(669), SITE(161272), t252005, uint32_t(3)); }); });
for (; truthy(({ const double t252006 = num(k_106385); k_106385 = Value((t252006 - 1.0)); t252006; })); ) {
(void)({ const Value t252007 = self; ({ const Value t252008[] = {Value(7.0), Value(1.3), add(Value(1.0), cold3_106382)}; invoke(t252007, NM(3767), SITE(161273), t252008, uint32_t(3)); }); });
} }
}
if (truthy(get(i_106377, NM(2266), SITE(161274)))) {
{
Value lack_106386 = ({ const Value t252009[] = {Value((1.1 - ({ Value t252012 = ({ const Value t252010 = get(t_106373, NM(2054), SITE(161275)); truthy(t252010) ? t252010 : Value(0.0); }); (num(t252012) / Jmax(0.3, num(({ const Value t252011 = get(i_106377, NM(2054), SITE(161276)); truthy(t252011) ? t252011 : Value(1.0); })))); })))}; call(G.clamp19_5015, undefined, t252009, uint32_t(1)); }); double soot_106387 = ({ double t252013 = (num(ped_106380) * (0.12 + (0.88 * num(lack_106386)))); (t252013 * (equal(get(self, NM(83), SITE(161277)), TX(766)) ? 1.0 : 0.35)); });
if ((soot_106387 > 0.05)) {
{ Value k_106388 = ({ const Value t252015 = self; ({ const Value t252016[] = {Value(5.0), Value((34.0 * soot_106387)), dt_106374}; invoke(t252015, NM(669), SITE(161278), t252016, uint32_t(3)); }); });
for (; truthy(({ const double t252017 = num(k_106388); k_106388 = Value((t252017 - 1.0)); t252017; })); ) {
(void)({ const Value t252018 = self; ({ const Value t252019[] = {Value(2.0), Value((1.3 + soot_106387)), Value((0.55 + (0.7 * soot_106387))), Value((1.0 + n3_106379))}; invoke(t252018, NM(3767), SITE(161279), t252019, uint32_t(4)); }); });
} }
}
}
}
if ((equal(get(i_106377, NM(83), SITE(161280)), TX(763)) && equal(get(self, NM(425), SITE(161281)), Value(61.0)))) {
{
(void)({ const double t252024 = ((less(ped_106380, Value(0.08), 0) && (n3_106379 > 0.3)) ? Jmin(1.0, num(({ Value t252021 = ({ const Value t252020 = get(self, NM(3802), SITE(161282)); truthy(t252020) ? t252020 : Value(0.0); }); add(t252021, Value((num(dt_106374) * 0.3))); }))) : Jmax(0.0, ({ Value t252023 = ({ const Value t252022 = get(self, NM(3802), SITE(161283)); truthy(t252022) ? t252022 : Value(0.0); }); (num(t252023) - (num(dt_106374) * 0.7)); }))); set(self, NM(3802), Value(t252024), SITE(161284)); t252024; });
Value rich_106389 = (less(ped_106380, Value(0.08), 1) ? get(self, NM(3802), SITE(161285)) : Value(0.0));
{ Value k_106390 = ({ const Value t252026 = self; ({ const Value t252027[] = {Value(5.0), Value(({ double t252029 = ({ double t252028 = (7.0 + (12.0 * num(cold3_106382))); (t252028 + ((10.0 * n3_106379) * (0.4 + (0.6 * num(ped_106380))))); }); (t252029 + (30.0 * num(rich_106389))); })), dt_106374}; invoke(t252026, NM(669), SITE(161286), t252027, uint32_t(3)); }); });
for (; truthy(({ const double t252030 = num(k_106390); k_106390 = Value((t252030 - 1.0)); t252030; })); ) {
(void)({ const Value t252031 = self; ({ const Value t252032[] = {Value(8.0), add(({ const Value t252033[] = {Value(1.3), Value(2.3)}; call(G.between4_4565, undefined, t252033, uint32_t(2)); }), rich_106389), Value(({ double t252034 = (1.0 + (0.4 * num(cold3_106382))); (t252034 + (0.5 * num(rich_106389))); }))}; invoke(t252031, NM(3767), SITE(161287), t252032, uint32_t(3)); }); });
} }
}
} else {
if (equal(get(i_106377, NM(83), SITE(161288)), TX(763))) {
{ Value k_106391 = ({ const Value t252036 = self; ({ const Value t252037[] = {Value(5.0), Value((5.0 + (9.0 * n3_106379))), dt_106374}; invoke(t252036, NM(669), SITE(161289), t252037, uint32_t(3)); }); });
for (; truthy(({ const double t252038 = num(k_106391); k_106391 = Value((t252038 - 1.0)); t252038; })); ) {
(void)({ const Value t252039 = self; ({ const Value t252040[] = {Value(4.0), ({ const Value t252041[] = {Value(1.2), Value(2.2)}; call(G.between4_4565, undefined, t252041, uint32_t(2)); }), Value((0.9 + (less(cold3_106382, Value(0.0), 1) ? 0.5 : 0.0)))}; invoke(t252039, NM(3767), SITE(161290), t252040, uint32_t(3)); }); });
} }
}
}
bool lift6_106383 = (less(get(self, NM(3744), SITE(161291)), Value(0.5), 1) && less(ped_106380, Value(0.12), 0)); bool shift_106384 = (less(get(t_106373, NM(2596), SITE(161292)), Value(0.0), 1) && !truthy(get(self, NM(3803), SITE(161293))));
(void)({ const bool t252042 = (less(ped_106380, Value(0.08), 0) && (n3_106379 > 0.55)); set(self, NM(159), Value(t252042), SITE(161294)); t252042; });
if (less(get(t_106373, NM(79), SITE(161295)), Value(0.0), 1)) {
(void)({ const double t252044 = ({ Value t252043 = get(self, NM(79), SITE(161296)); Jmax(num(t252043), num(get(t_106373, NM(79), SITE(161297)))); }); set(self, NM(79), Value(t252044), SITE(161298)); t252044; });
} else {
if (truthy(({ const Value t252048 = pops_106381; !truthy(t252048) ? t252048 : ({ const Value t252047 = ({ const Value t252046 = get(self, NM(159), SITE(161299)); !truthy(t252046) ? t252046 : Value(({ Value t252045 = call(G.rnd2_4563, undefined, nullptr, uint32_t(0)); less(t252045, Value(((num(dt_106374) * 7.0) * num(pops_106381))), 0); })); }); truthy(t252047) ? t252047 : Value(((shift_106384 && (n3_106379 > 0.7)) && less(call(G.rnd2_4563, undefined, nullptr, uint32_t(0)), Value(0.6), 0))); }); }))) {
{
(void)({ const Value t252050 = ({ const Value t252049[] = {Value(0.4), Value(1.0)}; call(G.between4_4565, undefined, t252049, uint32_t(2)); }); set(self, NM(79), t252050, SITE(161300)); t252050; });
if (less(get(self, NM(79), SITE(161301)), Value(0.7), 1)) {
(void)({ const Value t252051 = self; ({ const Value t252052[] = {Value(4.0), Value(0.7), Value(0.7)}; invoke(t252051, NM(3767), SITE(161302), t252052, uint32_t(3)); }); });
}
}
}
}
if ((((lift6_106383 && equal(get(i_106377, NM(2058), SITE(161303)), TX(2875))) && less(get(t_106373, NM(2054), SITE(161304)), Value(0.35), 1)) && !truthy(get(i_106377, NM(2266), SITE(161305))))) {
{ double k_106392 = 0.0;
for (; (k_106392 < 4.0); (k_106392 = (k_106392 + 1.0))) {
(void)({ const Value t252054 = self; ({ const Value t252055[] = {Value(7.0), ({ Value t252056 = get(self, NM(321), SITE(161306)); add(t252056, (less(get(get(self, NM(186), SITE(161310)), NM(2134), SITE(161311)), Value(1.0), 1) ? Value((num(get(g_106376, NM(166), SITE(161307))) - 0.5)) : get(get(self, NM(186), SITE(161308)), NM(2134), SITE(161309)))); }), Value(0.5), ({ double t252057 = (num(v_106375) - 1.0); add(Value(t252057), call(G.bi_4564, undefined, nullptr, uint32_t(0))); }), add(Value(0.8), call(G.rnd2_4563, undefined, nullptr, uint32_t(0))), Value(0.5), Value(1.6)}; invoke(t252054, NM(1018), SITE(161312), t252055, uint32_t(7)); }); });
} }
}
(void)({ const double t252059 = Jmax(num(ped_106380), ({ Value t252058 = get(self, NM(3744), SITE(161313)); (num(t252058) - (num(dt_106374) * 6.0)); })); set(self, NM(3744), Value(t252059), SITE(161314)); t252059; });
(void)({ const bool t252060 = less(get(t_106373, NM(2596), SITE(161315)), Value(0.0), 1); set(self, NM(3803), Value(t252060), SITE(161316)); t252060; });
if (less(get(self, NM(3751), SITE(161317)), Value(0.0), 1)) {
{
(void)({ const Value t252061 = self; const Value t252063 = get(t252061, NM(3751), SITE(161318)); const double t252064 = (num(t252063) - (num(dt_106374) * 0.9)); set(t252061, NM(3751), Value(t252064), SITE(161319)); t252064; });
if ((less(get(self, NM(3751), SITE(161320)), Value(0.72), 1) || (less(get(self, NM(3751), SITE(161321)), Value(0.2), 1) && less(get(self, NM(3751), SITE(161322)), Value(0.42), 0)))) {
{ Value k_106393 = ({ const Value t252066 = self; ({ const Value t252067[] = {Value(6.0), Value(60.0), dt_106374}; invoke(t252066, NM(669), SITE(161323), t252067, uint32_t(3)); }); });
for (; truthy(({ const double t252068 = num(k_106393); k_106393 = Value((t252068 - 1.0)); t252068; })); ) {
(void)({ const Value t252069 = self; ({ const Value t252070[] = {Value(1.0), ({ Value t252071 = get(self, NM(321), SITE(161324)); add(t252071, Value((equal(get(self, NM(83), SITE(161327)), TX(772)) ? (num(get(self, NM(435), SITE(161325))) * 0.6) : (num(get(g_106376, NM(149), SITE(161326))) - 0.6)))); }), Value((num(get(g_106376, NM(227), SITE(161328))) * 0.72)), Value(({ double t252072 = (num(v_106375) - 1.5); (t252072 + (num(call(G.bi_4564, undefined, nullptr, uint32_t(0))) * 0.6)); })), ({ const Value t252073[] = {Value(6.0), Value(9.0)}; call(G.between4_4565, undefined, t252073, uint32_t(2)); }), Value(0.75), Value(0.65)}; invoke(t252069, NM(1018), SITE(161329), t252070, uint32_t(7)); }); });
} }
}
}
}
return undefined;
}
// function 153914
Value w18081(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_106973 = c.fn->held_()[0];  Value i_106977 = c[0]; 
return Value(((num(({ const Value t253874[] = {add(Value((num(n3_106973) * 7.0)), i_106977)}; call(G.rand_5094, undefined, t253874, uint32_t(1)); })) * 2.0) - 1.0));
}
// function 155862
Value w18259(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value store5_107962 = c.fn->held_()[0]; const Value cars6_107961 = c.fn->held_()[1];  Value e_107965 = c[0]; 
Value d_107966 = get(e_107965, NM(235), SITE(165797));
if ((({ Value t256731 = get(d_107966, NM(495), SITE(165798)); !equal(t256731, get(self, NM(495), SITE(165799))); }) || ({ Value t256732 = get(d_107966, NM(221), SITE(165800)); !equal(t256732, get(self, NM(221), SITE(165801))); }))) {
return undefined;
}
if (truthy(get(d_107966, NM(1072), SITE(165802)))) {
{
(void)({ const Value t256733 = store5_107962; ({ const Value t256734[] = {add(TX(14145), get(d_107966, NM(495), SITE(165803))), made(SHAPE(2523), {get(d_107966, NM(221), SITE(165804)), get(d_107966, NM(2050), SITE(165805))})}; invoke(t256733, NM(76), SITE(165806), t256734, uint32_t(2)); }); });
(void)({ const Value t256735 = null; set(self, NM(1015), t256735, SITE(165807)); t256735; });
(void)({ const Value t256736 = get(self, NM(3851), SITE(165808)); invoke(t256736, NM(3873), SITE(165809), nullptr, uint32_t(0)); });
(void)({ const Value t256737 = self; invoke(t256737, NM(3872), SITE(165810), nullptr, uint32_t(0)); });
}
} else {
if (less(lengthOf(get(get(d_107966, NM(2050), SITE(165811)), NM(0), SITE(165812)), SITE(165813)), Value(1.0), 1)) {
{
(void)({ const Value t256738 = get(d_107966, NM(2050), SITE(165814)); set(self, NM(1015), t256738, SITE(165815)); t256738; });
(void)({ const Value t256739 = get(self, NM(747), SITE(165816)); ({ const Value t256740[] = {({ const Value t256741 = self; invoke(t256741, NM(1137), SITE(165817), nullptr, uint32_t(0)); }), get(element(cars6_107961, get(d_107966, NM(495), SITE(165818))), NM(2050), SITE(165819)), get(d_107966, NM(2050), SITE(165820))}; invoke(t256739, NM(76), SITE(165821), t256740, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 156093
Value w18295(const Call& c) { (void)c;   const Value done2_108060 = c.fn->held_()[0];   
return ({ const Value t257095[] = {Value(true)}; call(done2_108060, undefined, t257095, uint32_t(1)); });
}
// tail3 156435
Value w18332(const Call& c) { Globals& G = *now_; (void)c;     Value o_108167 = c[0]; Value foe_108168 = c[1]; 
return Value((!equal(foe_108168, G.WALL6_5197) && ({ double t257331 = ({ Value t257329 = get(o_108167, NM(103), SITE(166393)); (num(t257329) - num(get(foe_108168, NM(103), SITE(166394)))); }); (t257331 > (0.35 * num(({ Value t257330 = get(o_108167, NM(85), SITE(166395)); add(t257330, get(foe_108168, NM(85), SITE(166396))); })))); })));
}
// carries2 157052
Value w18368(const Call& c) { Globals& G = *now_; (void)c;     Value curve9_108312 = c[0]; Value mu_108313 = c[1]; Value t257831 = c[2]; if (t257831.undef()) t257831 = Value(0.0); Value c2_108314 = t257831; Value t257832 = c[3]; if (t257832.undef()) t257832 = Value(0.82); Value share9_108315 = t257832; 
double A3_108316 = ({ double t257833 = (num(share9_108315) * num(mu_108313)); (t257833 * G.G19_5224); }); double d_108317 = (std::fabs(num(curve9_108312)) - (A3_108316 * num(c2_108314)));
return Value((((d_108317 * 1000000.0) < A3_108316) ? 1000.0 : std::sqrt((A3_108316 / d_108317))));
}
// closed 158101
Value w18458(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value L5_108796 = get(self, NM(2597), SITE(168120));
if (truthy(({ const Value t259121 = L5_108796; !truthy(t259121) ? t259121 : get(self, NM(220), SITE(168121)); }))) {
(void)({ const Value t259122 = L5_108796; ({ const Value t259123[] = {TX(13)}; invoke(t259122, NM(660), SITE(168122), t259123, uint32_t(1)); }); });
} else {
(void)({ const Value t259124 = null; set(self, NM(2597), t259124, SITE(168123)); t259124; });
}
(void)({ const bool t259126 = ({ const bool t259125 = false; set(self, NM(1892), Value(t259125), SITE(168124)); t259125; }); set(self, NM(1891), Value(t259126), SITE(168125)); t259126; });
(void)({ const Value t259127 = null; set(self, NM(142), t259127, SITE(168126)); t259127; });
(void)({ const Value t259128 = self; invoke(t259128, NM(1820), SITE(168127), nullptr, uint32_t(0)); });
return undefined;
}
// tap 158228
Value w18472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_108811 = c[0]; 
Value n3_108812 = get(self, NM(1392), SITE(168239)); const Value t259222 = listOf(({ const Value t259220 = v_108811; ({ const Value t259221[] = {TX(115)}; invoke(t259220, NM(20), SITE(168240), t259221, uint32_t(1)); }); })); Value k_108813 = element(t259222, 0.0); Value i_108814 = element(t259222, 1.0); Value q2_108815 = tail(t259222, 2); Value name_108816 = ({ const Value t259223 = q2_108815; ({ const Value t259224[] = {TX(115)}; invoke(t259223, NM(17), SITE(168241), t259224, uint32_t(1)); }); });
if (equal(k_108813, TX(5030))) {
return ({ const Value t259225 = self; invoke(t259225, NM(101), SITE(168242), nullptr, uint32_t(0)); });
}
if (equal(k_108813, TX(272))) {
{
if (truthy(n3_108812)) {
{
(void)({ const Value t259226 = TX(2); set(self, NM(3944), t259226, SITE(168243)); t259226; });
if (equal(get(self, NM(2526), SITE(168244)), TX(14299))) {
(void)({ const Value t259227 = n3_108812; invoke(t259227, NM(2415), SITE(168245), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t259228 = n3_108812; invoke(t259228, NM(3948), SITE(168246), nullptr, uint32_t(0)); });
(void)({ const Value t259229 = n3_108812; ({ const Value t259230[] = {Value(true)}; invoke(t259229, NM(2179), SITE(168247), t259230, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t259231 = self; invoke(t259231, NM(1139), SITE(168248), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (!truthy(n3_108812)) {
return undefined;
}
if ((equal(k_108813, TX(14302)) || equal(k_108813, TX(3058)))) {
return ({ ({ const Value t259232 = n3_108812; ({ const Value t259233[] = {Value(equal(k_108813, TX(14302)))}; invoke(t259232, NM(2122), SITE(168249), t259233, uint32_t(1)); }); }); undefined; });
}
if (equal(k_108813, TX(278))) {
return ({ ({ const double t259234 = num(i_108814); set(self, NM(255), Value(t259234), SITE(168250)); t259234; }); undefined; });
}
if (equal(k_108813, TX(14303))) {
{
Value l_108817 = get(n3_108812, NM(450), SITE(168251)); Value at19_108818 = (equal(element(l_108817, num(i_108814)), name_108816) ? Value(num(i_108814)) : ({ const Value t259235 = l_108817; ({ const Value t259236[] = {name_108816}; invoke(t259235, NM(229), SITE(168252), t259236, uint32_t(1)); }); }));
if (truthy(({ const bool t259239 = less(at19_108818, Value(0.0), 3); !t259239 ? Value(t259239) : ({ const Value t259237 = n3_108812; ({ const Value t259238[] = {at19_108818}; invoke(t259237, NM(3952), SITE(168253), t259238, uint32_t(1)); }); }); }))) {
(void)({ const Value t259240 = name_108816; set(self, NM(3944), t259240, SITE(168254)); t259240; });
}
}
}
return undefined;
}
// function 159571
Value w18630(const Call& c) { Globals& G = *now_; (void)c;     Value e_109298 = c[0]; 
return Value(({ double t261263 = ({ double t261261 = ({ Value t261258 = ({ Value t261255 = ({ const Value t261252[] = {e_109298, TX(2213)}; call(G.at16_5326, undefined, t261252, uint32_t(2)); }); add(t261255, Value(({ double t261254 = (0.6 * num(({ const Value t261253[] = {e_109298, TX(14437), TX(610)}; call(G.at16_5326, undefined, t261253, uint32_t(3)); }))); (t261254 * num(get(e_109298, NM(1743), SITE(170280)))); }))); }); (num(t261258) * num(({ Value t261257 = ({ double t261256 = (num(get(e_109298, NM(426), SITE(170281))) * 1.2); add(Value(t261256), get(e_109298, NM(607), SITE(170282))); }); add(t261257, Value((0.25 * num(get(e_109298, NM(576), SITE(170283)))))); }))); }); (t261261 * num(({ const Value t261259 = e_109298; ({ const Value t261260[] = {Value(105.0), Value(190.0), Value(8.0)}; invoke(t261259, NM(678), SITE(170284), t261260, uint32_t(3)); }); }))); }); (t261263 * num(({ const Value t261262[] = {get(e_109298, NM(490), SITE(170285)), Value(10.0), Value(15.0)}; call(G.up3_5324, undefined, t261262, uint32_t(3)); }))); }));
}
// function 159598
Value w18656(const Call& c) { Globals& G = *now_; (void)c;     Value e_109324 = c[0]; 
return Value(({ double t261483 = (({ Value t261480 = ({ const Value t261477[] = {e_109324, TX(2106), TX(1255), TX(14443)}; call(G.at16_5326, undefined, t261477, uint32_t(4)); }); (num(t261480) * num(({ Value t261479 = ({ double t261478 = (0.7 * num(get(e_109324, NM(576), SITE(170391)))); add(Value(t261478), get(e_109324, NM(426), SITE(170392))); }); add(t261479, Value((0.25 * num(get(e_109324, NM(607), SITE(170393)))))); }))); }) * 0.7); (t261483 * num(add(({ const Value t261481 = e_109324; ({ const Value t261482[] = {Value(50.0), Value(310.0)}; invoke(t261481, NM(678), SITE(170394), t261482, uint32_t(2)); }); }), Value(0.15)))); }));
}
// function 159662
Value w18715(const Call& c) { Globals& G = *now_; (void)c;     Value e_109383 = c[0]; 
return Value((({ Value t261852 = ({ const Value t261849[] = {e_109383, TX(13265), TX(14460), TX(12671), TX(600), TX(14461), TX(11741)}; call(G.at16_5326, undefined, t261849, uint32_t(7)); }); (num(t261852) * num(({ const Value t261850 = e_109383; ({ const Value t261851[] = {Value((-1.0)), Value(4.0)}; invoke(t261850, NM(651), SITE(170571), t261851, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159667
Value w18720(const Call& c) { Globals& G = *now_; (void)c;     Value e_109388 = c[0]; 
return Value((({ Value t261878 = ({ Value t261876 = ({ const Value t261873 = e_109388; ({ const Value t261874[] = {TX(34)}; invoke(t261873, NM(81), SITE(170584), t261874, uint32_t(1)); }); }); add(t261876, ({ const Value t261875[] = {e_109388, TX(13265)}; call(G.at16_5326, undefined, t261875, uint32_t(2)); })); }); (num(t261878) * num(({ Value t261877 = get(e_109388, NM(576), SITE(170585)); add(t261877, Value((0.5 * num(get(e_109388, NM(426), SITE(170586)))))); }))); }) * 0.35));
}
// function 159910
Value w18896(const Call& c) { (void)c;     Value e_109572 = c[0]; 
return Value((({ Value t263025 = ({ const Value t263021 = e_109572; ({ const Value t263022[] = {TX(24), TX(2100)}; invoke(t263021, NM(81), SITE(171130), t263022, uint32_t(2)); }); }); (num(t263025) * num(({ const Value t263023 = e_109572; ({ const Value t263024[] = {Value(2.0), Value(8.0)}; invoke(t263023, NM(651), SITE(171131), t263024, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159934
Value w18919(const Call& c) { (void)c;     Value e_109595 = c[0]; 
return Value(({ double t263155 = ({ double t263152 = (truthy(get(e_109595, NM(1441), SITE(171209))) ? 1.6 : 0.15); (t263152 * num(({ Value t263151 = ({ Value t263150 = get(e_109595, NM(607), SITE(171210)); add(t263150, get(e_109595, NM(426), SITE(171211))); }); add(t263151, Value((0.3 * num(get(e_109595, NM(576), SITE(171212)))))); }))); }); (t263155 * num(({ const Value t263153 = e_109595; ({ const Value t263154[] = {TX(3653), TX(628), TX(492), TX(496)}; invoke(t263153, NM(81), SITE(171213), t263154, uint32_t(4)); }); }))); }));
}
// sense 160031
Value w18984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109663 = c[0]; 
const Value t263635 = o_109663; needObject(t263635); Value land2_109664 = get(t263635, NM(104), SITE(171502)); Value t263636 = get(t263635, NM(756), SITE(171503)); if (t263636.undef()) t263636 = Value(object()); Value a2_109665 = t263636; Value t263637 = get(t263635, NM(488), SITE(171504)); if (t263637.undef()) t263637 = Value(12.0); Value hour_109666 = t263637; Value t263638 = get(t263635, NM(576), SITE(171505)); if (t263638.undef()) t263638 = Value(160.0); Value day17_109667 = t263638; Value t263639 = get(t263635, NM(678), SITE(171506)); if (t263639.undef()) t263639 = Value(2026.0); Value year_109668 = t263639; Value region2_109669 = (truthy(({ const Value t263644 = get(a2_109665, NM(650), SITE(171508)); !truthy(t263644) ? t263644 : Value(({ Value t263643 = ({ Value t263641; t263641 = ({ const Value t263642 = element(G.TAG_5348, land2_109664); if (t263642.none()) goto L263640; element(t263642, get(a2_109665, NM(650), SITE(171509))); }); L263640: t263641; }); !equal(t263643, ({ 0.0; undefined; })); })); })) ? get(a2_109665, NM(650), SITE(171507)) : element(G.HOME6_5349, land2_109664)); Value h4_109670 = ({ const Value t263645 = get(a2_109665, NM(42), SITE(171510)); !t263645.none() ? t263645 : Value(300.0); }); Value tags_109671 = ({ const Value t263646[] = {({ const Value t263651 = ({ const Value t263650 = ({ Value t263648; t263648 = ({ const Value t263649 = element(G.TAG_5348, land2_109664); if (t263649.none()) goto L263647; element(t263649, region2_109669); }); L263647: t263648; }); truthy(t263650) ? t263650 : TX(2); }); ({ const Value t263652[] = {TX(67)}; invoke(t263651, NM(20), SITE(171511), t263652, uint32_t(1)); }); })}; construct(global(NM(306), SITE(171512)), t263646, uint32_t(1)); });
if ((equal(land2_109664, TX(56)) || (equal(region2_109669, TX(622)) && equal(land2_109664, TX(49))))) {
{
if (less(h4_109670, Value(1950.0), 1)) {
(void)({ const Value t263653 = tags_109671; ({ const Value t263654[] = {TX(2054)}; invoke(t263653, NM(115), SITE(171513), t263654, uint32_t(1)); }); });
}
if (less(h4_109670, Value(1300.0), 0)) {
(void)({ const Value t263655 = tags_109671; ({ const Value t263656[] = {TX(14439)}; invoke(t263655, NM(115), SITE(171514), t263656, uint32_t(1)); }); });
}
if (less(h4_109670, Value(2300.0), 1)) {
(void)({ const Value t263657 = tags_109671; ({ const Value t263658[] = {TX(179)}; invoke(t263657, NM(115), SITE(171515), t263658, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t263661 = get(a2_109665, NM(487), SITE(171516)); !truthy(t263661) ? t263661 : Value(!truthy(({ const Value t263659 = tags_109671; ({ const Value t263660[] = {TX(492)}; invoke(t263659, NM(84), SITE(171517), t263660, uint32_t(1)); }); }))); }))) {
(void)({ const Value t263662 = tags_109671; ({ const Value t263663[] = {TX(492)}; invoke(t263662, NM(307), SITE(171518), t263663, uint32_t(1)); }); });
}
double doy_109672 = (Jmod((Jmod((num(add(day17_109667, Value(std::floor((num(hour_109666) / 24.0))))) - 1.0), 365.0) + 365.0), 365.0) + 1.0); double hr_109673 = Jmod((Jmod(num(hour_109666), 24.0) + 24.0), 24.0); Value sun_109674 = ({ const Value t263670 = get(o_109663, NM(575), SITE(171519)); !t263670.none() ? t263670 : Value((truthy(({ Value t263668; t263668 = ({ const Value t263669 = get(o_109663, NM(500), SITE(171525)); if (t263669.none()) goto L263667; get(t263669, NM(602), SITE(171526)); }); L263667: t263668; })) ? ({ Value t263666 = get(get(({ const Value t263664 = get(o_109663, NM(500), SITE(171520)); ({ const Value t263665[] = {hour_109666}; invoke(t263664, NM(602), SITE(171521), t263665, uint32_t(1)); }); }), NM(575), SITE(171522)), NM(605), SITE(171523)); (num(t263666) * G.DEG2_5347); }) : (less(get(o_109663, NM(65), SITE(171524)), Value(0.55), 1) ? (-20.0) : 35.0))); }); bool am_109675 = (truthy(get(o_109663, NM(585), SITE(171527))) ? (hr_109673 < 12.5) : (hr_109673 < 12.8)); Value rain2_109676 = ({ const Value t263671[] = {((({ Value t263675 = get(a2_109665, NM(757), SITE(171531)); !equal(t263675, ({ 0.0; undefined; })); }) && !truthy(get(a2_109665, NM(720), SITE(171532)))) ? ({ const Value t263672 = get(a2_109665, NM(489), SITE(171528)); !t263672.none() ? t263672 : Value(0.0); }) : ({ const Value t263674 = ({ const Value t263673 = get(a2_109665, NM(489), SITE(171529)); !t263673.none() ? t263673 : get(o_109663, NM(489), SITE(171530)); }); !t263674.none() ? t263674 : Value(0.0); }))}; call(G.lim4_5345, undefined, t263671, uint32_t(1)); });
if (less(rain2_109676, Value(0.08), 1)) {
{
(void)({ const Value t263676 = get(self, NM(174), SITE(171533)); set(self, NM(3480), t263676, SITE(171534)); t263676; });
(void)({ const bool t263677 = true; set(self, NM(4069), Value(t263677), SITE(171535)); t263677; });
}
}
Value S44_109677 = self; Value dayly_109678 = ({ const Value t263678[] = {sun_109674, Value((-3.0)), Value(6.0)}; call(G.up4_5346, undefined, t263678, uint32_t(3)); }); Value E2_109679 = made(SHAPE(2583), {land2_109664, region2_109669, tags_109671, Value(doy_109672), Value(hr_109673), sun_109674, Value((am_109675 ? 1.0 : 0.0)), Value((less(sun_109674, Value(38.0), 1) || (((hr_109673 > 11.0) && (hr_109673 < 15.5)) && less(sun_109674, Value(12.0), 1)))), h4_109670, ({ const Value t263680 = ({ const Value t263679 = get(a2_109665, NM(490), SITE(171536)); !t263679.none() ? t263679 : get(o_109663, NM(490), SITE(171537)); }); !t263680.none() ? t263680 : Value(15.0); }), (less(get(a2_109665, NM(1102), SITE(171538)), Value(0.5), 1) ? Value(0.0) : rain2_109676), (less(get(a2_109665, NM(1102), SITE(171539)), Value(0.5), 1) ? rain2_109676 : Value(0.0)), ({ const Value t263685 = ({ const Value t263683 = ({ const Value t263681 = get(self, NM(4069), SITE(171540)); !truthy(t263681) ? t263681 : Value(less(rain2_109676, Value(0.06), 0)); }); !truthy(t263683) ? t263683 : Value((({ Value t263682 = get(self, NM(174), SITE(171541)); (num(t263682) - num(get(self, NM(3480), SITE(171542)))); }) < 600.0)); }); !truthy(t263685) ? t263685 : Value((({ Value t263684 = get(self, NM(174), SITE(171543)); (num(t263684) - num(get(self, NM(3480), SITE(171544)))); }) > 4.0)); }), ({ const Value t263686[] = {({ const Value t263687 = get(a2_109665, NM(1063), SITE(171545)); !t263687.none() ? t263687 : Value(0.0); })}; call(G.lim4_5345, undefined, t263686, uint32_t(1)); }), ({ const Value t263688 = get(a2_109665, NM(600), SITE(171546)); !t263688.none() ? t263688 : Value(3.0); }), ({ const Value t263689[] = {({ const Value t263690 = get(a2_109665, NM(1278), SITE(171547)); !t263690.none() ? t263690 : Value(0.0); })}; call(G.lim4_5345, undefined, t263689, uint32_t(1)); }), ({ const Value t263691[] = {({ const Value t263692 = get(a2_109665, NM(534), SITE(171548)); !t263692.none() ? t263692 : Value(0.0); })}; call(G.lim4_5345, undefined, t263691, uint32_t(1)); }), ({ const Value t263693 = get(a2_109665, NM(1246), SITE(171549)); !t263693.none() ? t263693 : Value(0.0); }), Value((!!truthy(get(a2_109665, NM(720), SITE(171550))) && !(equal(land2_109664, TX(452)) && !equal(({ Value t263695; t263695 = ({ const Value t263697 = ({ const Value t263696 = get(o_109663, NM(500), SITE(171551)); if (t263696.none()) goto L263694; get(t263696, NM(104), SITE(171552)); }); if (t263697.none()) goto L263694; const Value t263698 = get(t263697, NM(2076), SITE(171553)); if (t263698.none()) goto L263694; ({ const Value t263699[] = {get(o_109663, NM(500), SITE(171554)), get(self, NM(1911), SITE(171555))}; call(t263698, t263697, t263699, uint32_t(2)); }); }); L263694: t263695; }), TX(1101))))), (equal(land2_109664, TX(452)) ? ({ const Value t263706 = ({ Value t263701; t263701 = ({ const Value t263703 = ({ const Value t263702 = get(o_109663, NM(500), SITE(171556)); if (t263702.none()) goto L263700; get(t263702, NM(104), SITE(171557)); }); if (t263703.none()) goto L263700; const Value t263704 = get(t263703, NM(2076), SITE(171558)); if (t263704.none()) goto L263700; ({ const Value t263705[] = {get(o_109663, NM(500), SITE(171559)), get(self, NM(1911), SITE(171560))}; call(t263704, t263703, t263705, uint32_t(2)); }); }); L263700: t263701; }); truthy(t263706) ? t263706 : TX(2); }) : TX(2)), dayly_109678, ({ const Value t263707[] = {Value((-num(sun_109674))), Value(5.0), Value(11.0)}; call(G.up4_5346, undefined, t263707, uint32_t(3)); }), Value((am_109675 ? 0.0 : ({ Value t263710 = ({ const Value t263708[] = {sun_109674, Value((-10.0)), Value((-3.0))}; call(G.up4_5346, undefined, t263708, uint32_t(3)); }); (num(t263710) * (1.0 - num(({ const Value t263709[] = {sun_109674, Value(5.0), Value(12.0)}; call(G.up4_5346, undefined, t263709, uint32_t(3)); })))); }))), Value((am_109675 ? ({ Value t263713 = ({ const Value t263711[] = {sun_109674, Value((-11.0)), Value((-4.0))}; call(G.up4_5346, undefined, t263711, uint32_t(3)); }); (num(t263713) * (1.0 - num(({ const Value t263712[] = {sun_109674, Value(8.0), Value(18.0)}; call(G.up4_5346, undefined, t263712, uint32_t(3)); })))); }) : 0.0)), ({ const Value t263717 = ({ const Value t263714[] = {({ const Value t263715 = global(NM(768), SITE(171561)); ({ const Value t263716[] = {year_109668, Value(0.0), Value(doy_109672)}; invoke(t263715, NM(769), SITE(171562), t263716, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171563)), t263714, uint32_t(1)); }); invoke(t263717, NM(4074), SITE(171564), nullptr, uint32_t(0)); }), Value(function(w18985, "sees", 2, {S44_109677}, 2)), Value(equal(({ const Value t263721 = ({ const Value t263718[] = {({ const Value t263719 = global(NM(768), SITE(171565)); ({ const Value t263720[] = {year_109668, Value(0.0), Value(doy_109672)}; invoke(t263719, NM(769), SITE(171566), t263720, uint32_t(3)); }); })}; construct(global(NM(768), SITE(171567)), t263718, uint32_t(1)); }); invoke(t263721, NM(4074), SITE(171568), nullptr, uint32_t(0)); }), Value(0.0))), ({ const Value t263722 = S44_109677; ({ const Value t263723[] = {TX(627), Value(900.0)}; invoke(t263722, NM(3378), SITE(171569), t263723, uint32_t(2)); }); }), Value(function(w18986, "at", 0, {tags_109671}, 2)), Value(function(w18988, "sun_", 2, {sun_109674}, 2)), Value(function(w18989, "year", 2, {Value(doy_109672)}, 2)), Value(function(w18990, "near", 1, {S44_109677}, 2)), Value(function(w18991, "wave", 1, {S44_109677}, 2))});
(void)({ const double t263731 = (truthy(({ const Value t263729 = E2_109679; ({ const Value t263730[] = {TX(2605), TX(1949)}; invoke(t263729, NM(81), SITE(171572), t263730, uint32_t(2)); }); })) ? 1.0 : (truthy(({ const Value t263728 = ({ const Value t263724 = E2_109679; ({ const Value t263725[] = {TX(636), TX(1952)}; invoke(t263724, NM(81), SITE(171570), t263725, uint32_t(2)); }); }); !truthy(t263728) ? t263728 : Value(!truthy(({ const Value t263726 = E2_109679; ({ const Value t263727[] = {TX(492)}; invoke(t263726, NM(81), SITE(171571), t263727, uint32_t(1)); }); }))); })) ? 0.5 : 0.0)); set(E2_109679, NM(172), Value(t263731), SITE(171573)); t263731; });
(void)({ const bool t263732 = less(get(E2_109679, NM(1063), SITE(171574)), Value(0.5), 1); set(E2_109679, NM(4075), Value(t263732), SITE(171575)); t263732; });
(void)({ const Value t263755 = (truthy(({ const Value t263753 = tags_109671; ({ const Value t263754[] = {TX(3246)}; invoke(t263753, NM(84), SITE(171584), t263754, uint32_t(1)); }); })) ? TX(3246) : (truthy(({ const Value t263751 = tags_109671; ({ const Value t263752[] = {TX(775)}; invoke(t263751, NM(84), SITE(171583), t263752, uint32_t(1)); }); })) ? TX(775) : (truthy(({ const Value t263749 = tags_109671; ({ const Value t263750[] = {TX(492)}; invoke(t263749, NM(84), SITE(171582), t263750, uint32_t(1)); }); })) ? TX(492) : (truthy(({ const bool t263748 = (equal(land2_109664, TX(56)) || (equal(region2_109669, TX(622)) && equal(land2_109664, TX(49)))); t263748 ? Value(t263748) : ({ const Value t263746 = tags_109671; ({ const Value t263747[] = {TX(14434)}; invoke(t263746, NM(84), SITE(171581), t263747, uint32_t(1)); }); }); })) ? TX(14443) : (truthy(({ const Value t263744 = tags_109671; ({ const Value t263745[] = {TX(1966)}; invoke(t263744, NM(84), SITE(171580), t263745, uint32_t(1)); }); })) ? TX(1966) : (truthy(({ const Value t263743 = ({ const Value t263740 = ({ const Value t263737 = ({ const Value t263733 = tags_109671; ({ const Value t263734[] = {TX(2054)}; invoke(t263733, NM(84), SITE(171576), t263734, uint32_t(1)); }); }); !truthy(t263737) ? t263737 : Value(!truthy(({ const Value t263735 = tags_109671; ({ const Value t263736[] = {TX(265)}; invoke(t263735, NM(84), SITE(171577), t263736, uint32_t(1)); }); }))); }); truthy(t263740) ? t263740 : ({ const Value t263738 = tags_109671; ({ const Value t263739[] = {TX(34)}; invoke(t263738, NM(84), SITE(171578), t263739, uint32_t(1)); }); }); }); truthy(t263743) ? t263743 : ({ const Value t263741 = tags_109671; ({ const Value t263742[] = {TX(2238)}; invoke(t263741, NM(84), SITE(171579), t263742, uint32_t(1)); }); }); })) ? TX(2054) : TX(265))))))); set(E2_109679, NM(4076), t263755, SITE(171585)); t263755; });
return E2_109679;
}
// function 160843
Value w19084(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_110062 = c[0]; 
return ({ const Value t265155 = self; ({ const Value t265156[] = {k2_110062}; invoke(t265155, NM(3103), SITE(172915), t265156, uint32_t(1)); }); });
}
// tune 161041
Value w19100(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_110132 = c[0]; 
bool close3_110133 = less(get(self, NM(450), SITE(173159)), Value(0.02), 1); Value soon2_110134 = ({ const bool t265421 = close3_110133; t265421 ? Value(t265421) : ({ const Value t265419 = listed({TX(63), TX(265), TX(3024), TX(40), TX(650), TX(1103), TX(530), TX(1104)}); ({ const Value t265420[] = {state4_110132}; invoke(t265419, NM(443), SITE(173160), t265420, uint32_t(1)); }); }); }); Value m3_110135 = get(self, NM(219), SITE(173161));
if (less(get(self, NM(2541), SITE(173162)), Value(0.004), 0)) {
return undefined;
}
if (truthy(({ const Value t265425 = ({ const bool t265422 = !truthy(m3_110135); !t265422 ? Value(t265422) : soon2_110134; }); !truthy(t265425) ? t265425 : Value(({ Value t265424 = get(self, NM(174), SITE(173163)); less(t265424, ({ const Value t265423 = get(self, NM(4117), SITE(173164)); !t265423.none() ? t265423 : Value((-1.0)); }), 1); })); }))) {
{
Value k_110136 = ({ const Value t265426 = self; invoke(t265426, NM(1128), SITE(173165), nullptr, uint32_t(0)); });
if (!truthy(k_110136)) {
return undefined;
}
Value l_110137 = ({ const Value t265427 = get(element(get(self, NM(4103), SITE(173166)), k_110136), NM(664), SITE(173167)); truthy(t265427) ? t265427 : listed({Value(0.0)}); });
(void)({ const Value t265430 = made(SHAPE(2629), {k_110136, (truthy(get(self, NM(1441), SITE(173170))) ? Value(0.0) : element(l_110137, double(i32(({ Value t265429 = ({ const Value t265428 = self; invoke(t265428, NM(1383), SITE(173168), nullptr, uint32_t(0)); }); (num(t265429) * num(lengthOf(l_110137, SITE(173169)))); })) | i32(0.0)))), Value(true)}); set(self, NM(219), t265430, SITE(173171)); t265430; });
(void)({ const bool t265431 = false; set(self, NM(1441), Value(t265431), SITE(173172)); t265431; });
if (truthy(({ const Value t265432 = self; invoke(t265432, NM(4030), SITE(173173), nullptr, uint32_t(0)); }))) {
(void)({ const Value t265433 = self; ({ const Value t265434[] = {add(TX(14536), k_110136)}; invoke(t265433, NM(1321), SITE(173174), t265434, uint32_t(1)); }); });
}
}
} else {
if (truthy(({ const Value t265435 = m3_110135; !truthy(t265435) ? t265435 : Value(close3_110133); }))) {
{
(void)({ const Value t265436 = null; set(self, NM(1135), t265436, SITE(173175)); t265436; });
if (truthy(get(m3_110135, NM(1069), SITE(173176)))) {
{
if (truthy(({ const Value t265438 = get(self, NM(140), SITE(173177)); !truthy(t265438) ? t265438 : Value(!truthy(({ const Value t265437 = self; invoke(t265437, NM(1015), SITE(173178), nullptr, uint32_t(0)); }))); }))) {
return undefined;
}
(void)({ const bool t265439 = false; set(m3_110135, NM(1069), Value(t265439), SITE(173179)); t265439; });
(void)({ const Value t265440 = get(self, NM(174), SITE(173180)); set(m3_110135, NM(123), t265440, SITE(173181)); t265440; });
(void)({ const double t265444 = ({ Value t265443 = ({ Value t265442 = get(self, NM(174), SITE(173182)); add(t265442, get(({ Value t265441 = get(self, NM(4103), SITE(173183)); element(t265441, get(m3_110135, NM(152), SITE(173184))); }), NM(103), SITE(173185))); }); (num(t265443) - num(get(m3_110135, NM(81), SITE(173186)))); }); set(m3_110135, NM(428), Value(t265444), SITE(173187)); t265444; });
(void)({ Value t265446; t265446 = ({ const Value t265447 = self; const Value t265448 = get(t265447, NM(2089), SITE(173188)); if (t265448.none()) goto L265445; ({ const Value t265449[] = {made(SHAPE(2630), {get(self, NM(174), SITE(173189)), get(m3_110135, NM(152), SITE(173190)), get(m3_110135, NM(81), SITE(173191))})}; call(t265448, t265447, t265449, uint32_t(1)); }); }); L265445: t265446; });
(void)({ const Value t265450 = self; ({ const Value t265451[] = {m3_110135}; invoke(t265450, NM(1124), SITE(173192), t265451, uint32_t(1)); }); });
}
} else {
if (({ Value t265452 = get(self, NM(174), SITE(173193)); less(t265452, add(get(m3_110135, NM(428), SITE(173194)), Value(1.4)), 1); })) {
{
(void)({ const Value t265453 = null; set(self, NM(219), t265453, SITE(173195)); t265453; });
(void)({ const bool t265454 = true; set(self, NM(1441), Value(t265454), SITE(173196)); t265454; });
}
}
}
}
} else {
if (truthy(({ const Value t265456 = ({ const Value t265455 = m3_110135; !truthy(t265455) ? t265455 : Value(!close3_110133); }); !truthy(t265456) ? t265456 : Value(!truthy(get(m3_110135, NM(1069), SITE(173197)))); }))) {
{
(void)({ const Value t265458 = self; Value t265457 = get(t265458, NM(1135), SITE(173198)); if (t265457.none()) { t265457 = get(self, NM(174), SITE(173200)); set(t265458, NM(1135), t265457, SITE(173199)); } t265457; });
if ((({ Value t265459 = get(self, NM(174), SITE(173201)); (num(t265459) - num(get(self, NM(1135), SITE(173202)))); }) > 2.5)) {
{
(void)({ const Value t265460 = self; ({ const Value t265461[] = {Value(0.5)}; invoke(t265460, NM(4107), SITE(173203), t265461, uint32_t(1)); }); });
(void)({ const Value t265462 = null; set(self, NM(1135), t265462, SITE(173204)); t265462; });
}
}
}
}
}
}
return undefined;
}
// function 161222
Value w19126(const Call& c) { (void)c;     Value r4_110209 = c[0]; 
return (truthy(get(r4_110209, NM(1328), SITE(173453))) ? ({ const Value t265708 = r4_110209; invoke(t265708, NM(4031), SITE(173452), nullptr, uint32_t(0)); }) : null);
}
// function 161670
Value w19170(const Call& c) { (void)c;   const Value c2_110392 = c.fn->held_()[0]; Box* r4_110393 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_110432 = c[0]; Value n3_110433 = c[1]; 
double y_110434 = 0.0; double a2_110435 = 0.0;
double p_110436 = (34.0 / num(get(c2_110392, NM(4140), SITE(174113))));
{ double i_110437 = 0.0;
for (; less(Value(i_110437), n3_110433, 0); (i_110437 = (i_110437 + 1.0))) {
{
if ((((f19164(r4_110393) * 0.5) + 0.5) < p_110436)) {
(void)(a2_110435 = ({ double t266402 = a2_110435; (t266402 + (0.12 / (0.06 + std::fabs(f19164(r4_110393))))); }));
}
(void)(a2_110435 = ({ double t266403 = a2_110435; (t266403 * (1.0 - (260.0 / num(get(c2_110392, NM(4140), SITE(174114)))))); }));
(void)(y_110434 = ({ double t266404 = f19164(r4_110393); (t266404 * Jmin(a2_110435, 1.6)); }));
(void)({ double t266406 = i_110437; ({ const double t266405 = (0.3 * y_110434); put(x_110432, Value(t266406), Value(t266405)); t266405; }); });
}
} }
return undefined;
}
// function 161847
Value w19186(const Call& c) { (void)c;   const Value r4_110484 = c.fn->held_()[0];  Value k_110491 = c[0]; 
return element(r4_110484, k_110491);
}
// function 162034
Value w19207(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value d_110567 = c[0]; 
(void)({ const Value t266852 = ({ const Value t266850 = global(NM(50), SITE(174566)); ({ const Value t266851[] = {d_110567}; invoke(t266850, NM(71), SITE(174567), t266851, uint32_t(1)); }); }); set(self, NM(1186), t266852, SITE(174568)); t266852; });
return undefined;
}
// function 162145
Value w19231(const Call& c) { (void)c;   const Value files_110632 = c.fn->held_()[0]; const Value n3_110639 = c.fn->held_()[1];  Value e_110640 = c[0]; 
return ({ const Value t267098 = global(NM(2498), SITE(174752)); ({ const Value t267099[] = {TX(14549), element(files_110632, n3_110639), e_110640}; invoke(t267098, NM(32), SITE(174753), t267099, uint32_t(3)); }); });
}
// function 162234
Value w19259(const Call& c) { (void)c;   const Value ago_110697 = c.fn->held_()[0]; const Value old3_110698 = c.fn->held_()[1]; const Value past_110695 = c.fn->held_()[2]; const double rare4_110696 = num(c.fn->held_()[3]);  Value c2_110718 = c[0]; 
return Value(less(Value(f19257(c2_110718, past_110695, rare4_110696)), old3_110698, 3));
}
// function 162388
Value w19310(const Call& c) { (void)c;     Value x_110841 = c[0]; 
return Value(!equal(x_110841, ({ 0.0; undefined; })));
}
// function 162714
Value w19335(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110945 = c[0]; 
return ({ const Value t267967[] = {q2_110945}; call(G.evened_58, undefined, t267967, uint32_t(1)); });
}
// clouds 163908
Value w19431(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_111493 = c[0]; 
const Value t269713 = K2_111493; needObject(t269713); Value c2_111494 = get(t269713, NM(186), SITE(176945)); Value box11_111495 = get(t269713, NM(476), SITE(176946)); Value right2_111496 = get(t269713, NM(595), SITE(176947)); Value L5_111497 = get(t269713, NM(207), SITE(176948)); Value yh_111498 = get(t269713, NM(856), SITE(176949)); Value here3_111499 = get(t269713, NM(501), SITE(176950)); double H7_111500 = (num(yh_111498) - num(get(box11_111495, NM(8), SITE(176951)))); double n3_111501 = 9.0; Value body3_111502 = ({ const Value t269714[] = {({ const Value t269715[] = {get(L5_111497, NM(579), SITE(176952)), get(L5_111497, NM(13), SITE(176953)), Value(0.35)}; call(G.mixc3_2555, undefined, t269715, uint32_t(3)); }), G.WHITE34_5416, Value((0.3 * num(get(L5_111497, NM(576), SITE(176954)))))}; call(G.mixc3_2555, undefined, t269714, uint32_t(3)); }); double a2_111503 = ({ double t269718 = (0.55 * num(({ const Value t269716[] = {get(here3_111499, NM(533), SITE(176955)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t269716, uint32_t(3)); }))); (t269718 * (1.0 - (0.6 * num(({ const Value t269717[] = {get(here3_111499, NM(533), SITE(176956)), Value(0.75), Value(1.0)}; call(G.ease_267, undefined, t269717, uint32_t(3)); }))))); });
if ((a2_111503 < 0.02)) {
return undefined;
}
{ double i_111504 = 0.0;
for (; (i_111504 < n3_111501); (i_111504 = (i_111504 + 1.0))) {
{
if (({ Value t269721 = ({ const Value t269720[] = {Value(5.0), Value(31.0), Value(i_111504)}; call(G.hash_268, undefined, t269720, uint32_t(3)); }); less(t269721, add(Value(0.25), get(here3_111499, NM(533), SITE(176957))), 1); })) {
continue;
}
double G22_111505 = (num(get(box11_111495, NM(4), SITE(176958))) * 1.9); double sp_111506 = (0.4 + (0.6 * num(({ const Value t269722[] = {Value(5.0), Value(32.0), Value(i_111504)}; call(G.hash_268, undefined, t269722, uint32_t(3)); })))); Value x_111507 = ({ double t269731 = ({ double t269730 = Jmod((Jmod(({ double t269729 = ({ double t269728 = (num(({ const Value t269723[] = {Value(5.0), Value(33.0), Value(i_111504)}; call(G.hash_268, undefined, t269723, uint32_t(3)); })) * G22_111505); (t269728 + (num(({ const Value t269726 = ({ const Value t269725 = self; Value t269724 = get(t269725, NM(1135), SITE(176959)); if (!truthy(t269724)) { t269724 = construct(G.Gone_1102, nullptr, uint32_t(0)); set(t269725, NM(1135), t269724, SITE(176960)); } t269724; }); ({ const Value t269727[] = {TX(1718), Value((num(get(here3_111499, NM(600), SITE(176961))) * 0.5))}; invoke(t269726, NM(639), SITE(176962), t269727, uint32_t(2)); }); })) * sp_111506)); }); (t269729 - ((num(get(K2_111493, NM(103), SITE(176963))) * 0.02) * sp_111506)); }), G22_111505) + G22_111505), G22_111505); (t269730 - (num(get(box11_111495, NM(4), SITE(176964))) * 0.45)); }); add(Value(t269731), get(box11_111495, NM(7), SITE(176965))); }); Value y_111508 = ({ Value t269733 = get(box11_111495, NM(8), SITE(176966)); add(t269733, Value((H7_111500 * (0.12 + (0.6 * num(({ const Value t269732[] = {Value(5.0), Value(34.0), Value(i_111504)}; call(G.hash_268, undefined, t269732, uint32_t(3)); }))))))); }); double r4_111509 = ({ Value t269735 = get(box11_111495, NM(4), SITE(176967)); (num(t269735) * (0.09 + (0.13 * num(({ const Value t269734[] = {Value(5.0), Value(35.0), Value(i_111504)}; call(G.hash_268, undefined, t269734, uint32_t(3)); }))))); });
{ double e_111510 = 0.0;
for (; (e_111510 < 5.0); (e_111510 = (e_111510 + 1.0))) {
{
Value q2_111511 = ({ const Value t269737[] = {Value(i_111504), Value(36.0), Value(e_111510)}; call(G.hash_268, undefined, t269737, uint32_t(3)); });
(void)({ Value t269738 = add(x_111507, Value((((e_111510 - 2.0) * r4_111509) * 0.5))); double t269739 = (num(y_111508) - ((r4_111509 * 0.1) * num(q2_111511))); double t269740 = (r4_111509 * (0.45 + (0.4 * num(q2_111511)))); double t269741 = (r4_111509 * (0.1 + (0.1 * num(q2_111511)))); f2028(c2_111494, t269738, Value(t269739), Value(t269740), Value(t269741), body3_111502, Value((a2_111503 * (0.5 + (0.4 * num(q2_111511)))))); });
}
} }
}
} }
(void)({ right2_111496; undefined; });
return undefined;
}
// function 164015
Value w19444(const Call& c) { (void)c;   const Value c2_111524 = c.fn->held_()[0]; const Value X_111533 = c.fn->held_()[1]; const Value y_111521 = c.fn->held_()[2]; const double m3_111532 = num(c.fn->held_()[3]); const Value box11_111525 = c.fn->held_()[4]; const Value s2_111529 = c.fn->held_()[5];  const Value t269974 = listOf(c[0]); Value a2_111610 = element(t269974, 0.0); Value h4_111611 = element(t269974, 1.0); Value i_111612 = c[1]; 
return (truthy(i_111612) ? ({ const Value t269975 = c2_111524; ({ const Value t269976[] = {f19434(a2_111610, box11_111525, s2_111529, m3_111532), Value((num(y_111521) - (num(h4_111611) * m3_111532)))}; invoke(t269975, NM(276), SITE(177148), t269976, uint32_t(2)); }); }) : ({ const Value t269977 = c2_111524; ({ const Value t269978[] = {f19434(a2_111610, box11_111525, s2_111529, m3_111532), Value((num(y_111521) - (num(h4_111611) * m3_111532)))}; invoke(t269977, NM(326), SITE(177149), t269978, uint32_t(2)); }); }));
}
// esc2 164966
Value w19542(const Call& c) { (void)c;     Value s2_112133 = c[0]; 
return ({ const Value t270950 = Value(toStr(s2_112133)); ({ const Value t270951[] = {regex(TX(14135), "g"), Value(function(w19543, "", 1, {}, 2))}; invoke(t270950, NM(1654), SITE(177993), t270951, uint32_t(2)); }); });
}
// constructor 165544
Value w19586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271634 = self; invoke(t271634, NM(530), SITE(178710), nullptr, uint32_t(0)); });
(void)({ const double t271637 = ({ const double t271636 = ({ const double t271635 = 0.0; set(self, NM(735), Value(t271635), SITE(178711)); t271635; }); set(self, NM(4185), Value(t271636), SITE(178712)); t271636; }); set(self, NM(60), Value(t271637), SITE(178713)); t271637; });
(void)({ const double t271638 = (-0.3); set(self, NM(4186), Value(t271638), SITE(178714)); t271638; });
(void)({ const double t271639 = 4.5; set(self, NM(3110), Value(t271639), SITE(178715)); t271639; });
(void)({ const Value t271640 = made(SHAPE(2703), {Value(0.0), Value((-0.3)), Value(0.0), Value(0.0)}); set(self, NM(1416), t271640, SITE(178716)); t271640; });
return self;
}
// function 166994
Value w19714(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_112857 = c[0]; 
(void)({ const Value t273621 = global(NM(2498), SITE(180712)); ({ const Value t273622[] = {TX(14085), get(e_112857, NM(2817), SITE(180713))}; invoke(t273621, NM(32), SITE(180714), t273622, uint32_t(2)); }); });
(void)({ const Value t273623 = null; set(self, NM(2954), t273623, SITE(180715)); t273623; });
(void)({ const Value t273624 = TX(14088); set(self, NM(2592), t273624, SITE(180716)); t273624; });
return undefined;
}
// word_ 167406
Value w19747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113010 = c[0]; 
Value f3_113011 = get(self, NM(710), SITE(181526)); Value d_113012 = Value(function(w19748, "d", 1, {}, 2)); bool full_113013 = ({ Value t274329 = get(t_113010, NM(2585), SITE(181527)); less(t274329, Value((num(({ const Value t274328 = get(self, NM(3851), SITE(181528)); invoke(t274328, NM(775), SITE(181529), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_113014 = add(({ const Value t274330 = get(f3_113011, NM(1098), SITE(181530)); !t274330.none() ? t274330 : Value(0.0); }), Value(1.0));
Value self2_113016 = ({ const bool t274334 = !!truthy(({ Value t274332; t274332 = ({ const Value t274333 = get(self, NM(4220), SITE(181531)); if (t274333.none()) goto L274331; get(t274333, NM(485), SITE(181532)); }); L274331: t274332; })); !t274334 ? Value(t274334) : get(get(self, NM(1098), SITE(181533)), NM(664), SITE(181534)); }); Value quiet4_113017 = get(self, NM(203), SITE(181535));
if (truthy(({ const Value t274338 = ({ const Value t274337 = ({ const Value t274336 = ({ const Value t274335 = self2_113016; !truthy(t274335) ? t274335 : Value(!equal(get(f3_113011, NM(777), SITE(181536)), TX(55))); }); !truthy(t274336) ? t274336 : Value(!equal(get(f3_113011, NM(777), SITE(181537)), TX(530))); }); !truthy(t274337) ? t274337 : Value(!equal(get(f3_113011, NM(777), SITE(181538)), TX(1104))); }); !truthy(t274338) ? t274338 : Value((std::fabs(num(get(t_113010, NM(1991), SITE(181539)))) > 0.5)); }))) {
return (truthy(quiet4_113017) ? null : listed({(less(get(({ const Value t274339 = get(self, NM(3851), SITE(181540)); invoke(t274339, NM(4193), SITE(181541), nullptr, uint32_t(0)); }), NM(2026), SITE(181542)), Value(0.05), 1) ? TX(14711) : TX(14712)), TX(3061)}));
}
{
Value w_113026 = ({ const Value t274343 = ({ const bool t274340 = !truthy(get(self, NM(143), SITE(181543))); !t274340 ? Value(t274340) : get(self, NM(500), SITE(181544)); }); !truthy(t274343) ? t274343 : ({ const Value t274342 = get(get(({ const Value t274341[] = {get(self, NM(500), SITE(181545))}; call(G.liveOf_2669, undefined, t274341, uint32_t(1)); }), NM(827), SITE(181546)), NM(1185), SITE(181547)); invoke(t274342, NM(1634), SITE(181548), nullptr, uint32_t(0)); }); });
if (truthy(w_113026)) {
return w_113026;
}
}
{
Value w_113027 = ({ const Value t274348 = ({ const bool t274344 = !truthy(get(self, NM(143), SITE(181549))); !t274344 ? Value(t274344) : get(self, NM(500), SITE(181550)); }); !truthy(t274348) ? t274348 : ({ const Value t274346 = get(get(({ const Value t274345[] = {get(self, NM(500), SITE(181551))}; call(G.liveOf_2669, undefined, t274345, uint32_t(1)); }), NM(827), SITE(181552)), NM(1512), SITE(181553)); ({ const Value t274347[] = {d_113012, (truthy(get(self, NM(1849), SITE(181555))) ? (truthy(get(self, NM(2629), SITE(181554))) ? TX(13) : TX(9)) : TX(2))}; invoke(t274346, NM(1634), SITE(181556), t274347, uint32_t(2)); }); }); });
if (truthy(w_113027)) {
return w_113027;
}
}
bool rest5_113018 = equal(({ Value t274350; t274350 = ({ const Value t274351 = get(f3_113011, NM(779), SITE(181557)); if (t274351.none()) goto L274349; get(t274351, NM(83), SITE(181558)); }); L274349: t274350; }), TX(55)); bool low__113019 = less(get(t_113010, NM(2616), SITE(181559)), Value(30.0), 0);
if (truthy(get(self, NM(143), SITE(181560)))) {
return (equal(get(get(self, NM(143), SITE(181566)), NM(83), SITE(181567)), TX(1111)) ? listed({TX(14713), TX(2)}) : (truthy(get(get(self, NM(143), SITE(181564)), NM(1167), SITE(181565))) ? listed({glue({TX(14714), (truthy(get(({ const Value t274352 = get(self, NM(3851), SITE(181561)); invoke(t274352, NM(4193), SITE(181562), nullptr, uint32_t(0)); }), NM(1904), SITE(181563))) ? TX(772) : TX(2743))}), TX(2)}) : listed({TX(14715), TX(3061)})));
}
Value at__113020 = ({ Value t274354; t274354 = ({ const Value t274355 = get(f3_113011, NM(779), SITE(181568)); if (t274355.none()) goto L274353; get(t274355, NM(103), SITE(181569)); }); L274353: t274354; });
if ((equal(get(f3_113011, NM(777), SITE(181570)), TX(63)) && !equal(({ Value t274357; t274357 = ({ const Value t274358 = get(self, NM(4230), SITE(181571)); if (t274358.none()) goto L274356; get(t274358, NM(103), SITE(181572)); }); L274356: t274357; }), at__113020))) {
(void)({ const Value t274359 = made(SHAPE(2666), {at__113020, get(self, NM(502), SITE(181573))}); set(self, NM(4230), t274359, SITE(181574)); t274359; });
}
bool said2_113021 = (((equal(get(f3_113011, NM(777), SITE(181575)), TX(63)) && !low__113019) && !truthy(get(t_113010, NM(2696), SITE(181576)))) && (({ Value t274360 = get(self, NM(502), SITE(181577)); (num(t274360) - num(get(get(self, NM(4230), SITE(181578)), NM(174), SITE(181579)))); }) > 6.0));
if ((rest5_113018 && !equal(get(f3_113011, NM(777), SITE(181580)), TX(305)))) {
{
if (equal(get(f3_113011, NM(777), SITE(181581)), TX(55))) {
return listed({TX(14716), TX(3061)});
}
if (equal(get(f3_113011, NM(777), SITE(181582)), TX(40))) {
return ((less(get(f3_113011, NM(3956), SITE(181587)), Value((-3.0)), 0) && less(get(t_113010, NM(1991), SITE(181588)), Value(12.0), 1)) ? null : (less(get(f3_113011, NM(3956), SITE(181586)), Value(0.0), 1) ? listed({glue({TX(14717), f19749(get(f3_113011, NM(3956), SITE(181583)))}), TX(3061)}) : (less(get(f3_113011, NM(3956), SITE(181585)), Value((-3.0)), 0) ? listed({glue({TX(14718), f19749(get(f3_113011, NM(3956), SITE(181584))), TX(14719)}), TX(5301)}) : listed({TX(14720), TX(3061)}))));
}
if (equal(get(f3_113011, NM(777), SITE(181589)), TX(3024))) {
return listed({TX(14701), TX(3061)});
}
if ((equal(get(f3_113011, NM(777), SITE(181590)), TX(14400)) && less(get(t_113010, NM(1991), SITE(181591)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274361 = get(self, NM(3851), SITE(181592)); invoke(t274361, NM(4193), SITE(181593), nullptr, uint32_t(0)); }), NM(1904), SITE(181594))) ? TX(14721) : TX(14722)), TX(2)});
}
if (truthy(({ const Value t274362 = get(get(self, NM(1098), SITE(181595)), NM(664), SITE(181596)); truthy(t274362) ? t274362 : Value(less(get(f3_113011, NM(3956), SITE(181597)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(1098), SITE(181598)), NM(639), SITE(181599)))) {
return null;
}
if (((((less(get(t_113010, NM(2585), SITE(181600)), Value(0.0), 1) && !low__113019) && !truthy(({ Value t274364; t274364 = ({ const Value t274365 = get(get(self, NM(500), SITE(181601)), NM(1507), SITE(181602)); if (t274365.none()) goto L274363; ({ const Value t274366[] = {get(self, NM(1911), SITE(181603)), d_113012}; invoke(t274365, NM(1634), SITE(181604), t274366, uint32_t(2)); }); }); L274363: t274364; }))) && !said2_113021) && (equal(get(f3_113011, NM(777), SITE(181605)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181606)), TX(63))))) {
return listed({glue({TX(14723), (less(get(f3_113011, NM(3956), SITE(181608)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3956), SITE(181607)))), TX(14724)}), TX(2)});
}
}
}
if ((rest5_113018 && !equal(get(f3_113011, NM(777), SITE(181609)), TX(305)))) {
{
if (less(get(t_113010, NM(2585), SITE(181610)), Value(0.0), 2)) {
return (less(get(t_113010, NM(1991), SITE(181611)), Value(2.0), 0) ? listed({TX(14725), TX(3030)}) : listed({TX(14726), TX(3030)}));
}
Value h4_113028 = ({ Value t274368; t274368 = ({ const Value t274369 = get(get(self, NM(500), SITE(181612)), NM(1507), SITE(181613)); if (t274369.none()) goto L274367; ({ const Value t274370[] = {get(self, NM(1911), SITE(181614)), d_113012}; invoke(t274369, NM(1634), SITE(181615), t274370, uint32_t(2)); }); }); L274367: t274368; });
if (truthy(h4_113028)) {
return h4_113028;
}
if (low__113019) {
return ({ const Value t274371 = self; ({ const Value t274372[] = {d_113012}; invoke(t274371, NM(4231), SITE(181616), t274372, uint32_t(1)); }); });
}
return null;
}
}
if (truthy(({ const Value t274373 = get(get(self, NM(1098), SITE(181617)), NM(664), SITE(181618)); !truthy(t274373) ? t274373 : get(f3_113011, NM(57), SITE(181619)); }))) {
return ((less(get(get(self, NM(1098), SITE(181622)), NM(2236), SITE(181623)), Value(0.0), 1) || less(get(t_113010, NM(1991), SITE(181624)), Value(1.0), 0)) ? listed({glue({TX(14727), (({ bool t274374 = less(get(f3_113011, NM(57), SITE(181620)), Value(0.0), 1); equal(Value(t274374), get(self, NM(2629), SITE(181621))); }) ? TX(13) : TX(9))}), TX(5301)}) : null);
}
if (truthy(({ const Value t274376 = ({ const Value t274375 = get(get(self, NM(1098), SITE(181625)), NM(639), SITE(181626)); !truthy(t274375) ? t274375 : Value(!truthy(get(get(self, NM(1098), SITE(181627)), NM(664), SITE(181628)))); }); !truthy(t274376) ? t274376 : Value((equal(get(f3_113011, NM(777), SITE(181629)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181630)), TX(63)))); }))) {
return null;
}
if (equal(get(f3_113011, NM(777), SITE(181631)), TX(1103))) {
return listed({TX(14728), TX(3061)});
}
if (truthy(({ const Value t274382 = ({ const bool t274377 = equal(get(f3_113011, NM(777), SITE(181632)), TX(40)); !t274377 ? Value(t274377) : get(get(self, NM(1098), SITE(181633)), NM(664), SITE(181634)); }); !truthy(t274382) ? t274382 : ({ Value t274379; t274379 = ({ const Value t274381 = get(({ const Value t274380 = get(self, NM(3851), SITE(181635)); invoke(t274380, NM(4193), SITE(181636), nullptr, uint32_t(0)); }), NM(2537), SITE(181637)); if (t274381.none()) goto L274378; get(t274381, NM(1098), SITE(181638)); }); L274378: t274379; }); }))) {
return (less(get(f3_113011, NM(3956), SITE(181642)), Value(1.5), 1) ? listed({glue({TX(14729), n3_113014, TX(3787), f19749(get(f3_113011, NM(3956), SITE(181639)))}), TX(3061)}) : (less(get(f3_113011, NM(3956), SITE(181641)), Value((-1.5)), 0) ? listed({glue({TX(14718), f19749(get(f3_113011, NM(3956), SITE(181640))), TX(14730), n3_113014}), TX(5301)}) : listed({glue({TX(14731), n3_113014}), TX(3061)})));
}
if (equal(get(f3_113011, NM(777), SITE(181643)), TX(3024))) {
return listed({TX(14732), TX(3061)});
}
if (truthy(({ const bool t274384 = equal(get(f3_113011, NM(777), SITE(181644)), TX(1104)); t274384 ? Value(t274384) : ({ const bool t274383 = equal(get(f3_113011, NM(777), SITE(181645)), TX(650)); !t274383 ? Value(t274383) : get(self, NM(4211), SITE(181646)); }); }))) {
return listed({TX(14733), TX(3061)});
}
double flown_113022 = ({ Value t274388 = ({ const Value t274385 = get(self, NM(2254), SITE(181647)); truthy(t274385) ? t274385 : Value(0.0); }); Jmin(num(t274388), ({ Value t274387 = get(t_113010, NM(2585), SITE(181648)); (num(t274387) - num(({ const Value t274386 = get(self, NM(3005), SITE(181649)); !t274386.none() ? t274386 : get(t_113010, NM(2585), SITE(181650)); }))); })); });
if (truthy(({ const bool t274390 = equal(get(f3_113011, NM(777), SITE(181651)), TX(530)); t274390 ? Value(t274390) : ({ const bool t274389 = equal(get(f3_113011, NM(777), SITE(181652)), TX(650)); !t274389 ? Value(t274389) : get(get(self, NM(1098), SITE(181653)), NM(664), SITE(181654)); }); }))) {
return ((flown_113022 < 1.0) ? listed({TX(5394), TX(3061)}) : listed({glue({({ const Value t274391 = G.U_21; ({ const Value t274392[] = {TX(5326), Value(flown_113022)}; invoke(t274391, NM(103), SITE(181655), t274392, uint32_t(2)); }); }), TX(14124)}), TX(3061)}));
}
if ((equal(get(f3_113011, NM(777), SITE(181656)), TX(14400)) && less(get(t_113010, NM(1991), SITE(181657)), Value(2.0), 0))) {
return listed({(truthy(get(({ const Value t274393 = get(self, NM(3851), SITE(181658)); invoke(t274393, NM(4193), SITE(181659), nullptr, uint32_t(0)); }), NM(1904), SITE(181660))) ? TX(14721) : TX(14722)), TX(2)});
}
if (less(get(t_113010, NM(2585), SITE(181661)), Value(0.0), 2)) {
return (less(get(t_113010, NM(1991), SITE(181662)), Value(2.0), 0) ? listed({TX(14725), TX(3030)}) : listed({TX(14726), TX(3030)}));
}
{
Value h4_113029 = ({ Value t274395; t274395 = ({ const Value t274396 = get(get(self, NM(500), SITE(181663)), NM(1507), SITE(181664)); if (t274396.none()) goto L274394; ({ const Value t274397[] = {get(self, NM(1911), SITE(181665)), d_113012}; invoke(t274396, NM(1634), SITE(181666), t274397, uint32_t(2)); }); }); L274394: t274395; });
if (truthy(h4_113029)) {
return h4_113029;
}
Value l_113030 = ({ Value t274399; t274399 = ({ const Value t274400 = get(get(self, NM(500), SITE(181667)), NM(104), SITE(181668)); const Value t274401 = get(t274400, NM(4232), SITE(181669)); if (t274401.none()) goto L274398; ({ const Value t274402[] = {get(self, NM(500), SITE(181670)), get(self, NM(1911), SITE(181671))}; call(t274401, t274400, t274402, uint32_t(2)); }); }); L274398: t274399; });
if (truthy(l_113030)) {
return listed({l_113030, TX(2)});
}
}
if (full_113013) {
return null;
}
bool low9_113023 = (less(get(t_113010, NM(2616), SITE(181672)), Value(30.0), 0) || !!truthy(get(t_113010, NM(2696), SITE(181673))));
if (truthy(({ const Value t274408 = ({ const Value t274407 = ({ Value t274404; t274404 = ({ const Value t274406 = get(({ const Value t274405 = get(self, NM(3851), SITE(181674)); invoke(t274405, NM(4193), SITE(181675), nullptr, uint32_t(0)); }), NM(2537), SITE(181676)); if (t274406.none()) goto L274403; get(t274406, NM(1098), SITE(181677)); }); L274403: t274404; }); !truthy(t274407) ? t274407 : Value(!said2_113021); }); !truthy(t274408) ? t274408 : Value((equal(get(f3_113011, NM(777), SITE(181678)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181679)), TX(63)))); }))) {
return listed({glue({TX(14734), (less(get(f3_113011, NM(3956), SITE(181681)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3956), SITE(181680)))), TX(14735), (truthy(get(self, NM(1849), SITE(181683))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181682))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113023 ? TX(5301) : TX(2))});
}
if (((equal(get(f3_113011, NM(777), SITE(181684)), TX(265)) || equal(get(f3_113011, NM(777), SITE(181685)), TX(40))) || equal(get(f3_113011, NM(777), SITE(181686)), TX(650)))) {
return (truthy(get(get(self, NM(1098), SITE(181692)), NM(664), SITE(181693))) ? (full_113013 ? null : listed({TX(14732), TX(3061)})) : (equal(get(f3_113011, NM(777), SITE(181691)), TX(265)) ? listed({glue({TX(14734), (less(get(f3_113011, NM(3956), SITE(181688)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3956), SITE(181687)))), TX(14735), (truthy(get(self, NM(1849), SITE(181690))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181689))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113023 ? TX(5301) : TX(2))}) : null));
}
if ((equal(get(f3_113011, NM(777), SITE(181694)), TX(63)) && !said2_113021)) {
return listed({glue({TX(14734), (less(get(f3_113011, NM(3956), SITE(181696)), Value(15.0), 0) ? TX(4843) : f19748(get(f3_113011, NM(3956), SITE(181695)))), TX(14735), (truthy(get(self, NM(1849), SITE(181698))) ? glue({TX(14736), (truthy(get(self, NM(2629), SITE(181697))) ? TX(13) : TX(9))}) : TX(2))}), (low9_113023 ? TX(5301) : TX(2))});
}
if (low9_113023) {
return ({ const Value t274409 = self; ({ const Value t274410[] = {d_113012}; invoke(t274409, NM(4231), SITE(181699), t274410, uint32_t(1)); }); });
}
return null;
}
// m3 167408
Value f19749(Value q2_113025) { Globals& G = *now_; 
return (less(get(G.U_21, NM(152), SITE(181703)), Value(1.0), 0) ? add(Value(Jmax(1.0, Jround((std::fabs(num(q2_113025)) * 3.2808)))), TX(2042)) : add(Value(Jmax(1.0, Jround(std::fabs(num(q2_113025))))), TX(1964)));
}
// go 168545
Value w19873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_113619 = c[0]; 
(void)(n3_113619 = ({ const Value t276078[] = {n3_113619, Value(0.0), Value((G.PAGES_5572 - 1.0))}; call(G.clamp36_5568, undefined, t276078, uint32_t(3)); }));
if (((equal(get(self, NM(2125), SITE(183497)), Value(0.0)) && less(n3_113619, Value(0.0), 1)) && !equal(get(self, NM(1221), SITE(183498)), TX(767)))) {
(void)({ const Value t276079 = self; invoke(t276079, NM(723), SITE(183499), nullptr, uint32_t(0)); });
}
(void)({ const Value t276080 = n3_113619; set(self, NM(2125), t276080, SITE(183500)); t276080; });
(void)({ const bool t276081 = true; set(self, NM(2967), Value(t276081), SITE(183501)); t276081; });
(void)({ const Value t276082 = self; invoke(t276082, NM(986), SITE(183502), nullptr, uint32_t(0)); });
return undefined;
}
// stripe 168793
Value f19899(double a2_113728, double b_113729, double long4_113730, double every2_113731, Value col_113732, double near15_113733, double far8_113734, Value x_113685, Value S44_113699, double vx_113692, double eye5_113704, double bend4_113700, double K2_113702, double hy2_113693, double high4_113698) { if (missing(near15_113733)) near15_113733 = 1.4; if (missing(far8_113734)) far8_113734 = 150.0; 
(void)({ const Value t276452 = col_113732; set(x_113685, NM(27), t276452, SITE(183886)); t276452; });
(void)({ const Value t276453 = x_113685; invoke(t276453, NM(119), SITE(183887), nullptr, uint32_t(0)); });
{ double i_113735 = std::floor((num(add(S44_113699, Value(near15_113733))) / every2_113731));
for (; (((i_113735 * every2_113731) - num(S44_113699)) < far8_113734); (i_113735 = (i_113735 + 1.0))) {
{
double z0_113736 = Jmax(near15_113733, ((i_113735 * every2_113731) - num(S44_113699))); double z1_113737 = Jmin(far8_113734, (((i_113735 * every2_113731) + long4_113730) - num(S44_113699)));
if ((z1_113737 <= z0_113736)) {
continue;
}
(void)({ const Value t276455 = x_113685; ({ const Value t276456[] = {Value(f19896(a2_113728, Value(z0_113736), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(Value(z0_113736), hy2_113693, high4_113698, K2_113702))}; invoke(t276455, NM(326), SITE(183888), t276456, uint32_t(2)); }); });
(void)({ const Value t276457 = x_113685; ({ const Value t276458[] = {Value(f19896(b_113729, Value(z0_113736), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(Value(z0_113736), hy2_113693, high4_113698, K2_113702))}; invoke(t276457, NM(276), SITE(183889), t276458, uint32_t(2)); }); });
(void)({ const Value t276459 = x_113685; ({ const Value t276460[] = {Value(f19896(b_113729, Value(z1_113737), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(Value(z1_113737), hy2_113693, high4_113698, K2_113702))}; invoke(t276459, NM(276), SITE(183890), t276460, uint32_t(2)); }); });
(void)({ const Value t276461 = x_113685; ({ const Value t276462[] = {Value(f19896(a2_113728, Value(z1_113737), vx_113692, eye5_113704, bend4_113700, K2_113702)), Value(f19897(Value(z1_113737), hy2_113693, high4_113698, K2_113702))}; invoke(t276461, NM(276), SITE(183891), t276462, uint32_t(2)); }); });
(void)({ const Value t276463 = x_113685; invoke(t276463, NM(277), SITE(183892), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t276464 = x_113685; invoke(t276464, NM(204), SITE(183893), nullptr, uint32_t(0)); });
return undefined;
}
// find 169037
Value w19917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value best2_113834 = null;
for (Walk t276640(({ const Value t276641 = self; invoke(t276641, NM(75), SITE(184001), nullptr, uint32_t(0)); })); t276640.next();) { Value p_113835 = t276640.now();
if (truthy(({ const Value t276646 = ({ const Value t276643 = ({ const Value t276642 = p_113835; !truthy(t276642) ? t276642 : Value(!equal(get(p_113835, NM(4271), SITE(184002)), Value(false))); }); !truthy(t276643) ? t276643 : Value(less(lengthOf(get(p_113835, NM(2679), SITE(184003)), SITE(184004)), Value(6.0), 3)); }); !truthy(t276646) ? t276646 : Value((!truthy(best2_113834) || (({ Value t276644 = get(p_113835, NM(4272), SITE(184005)); less(t276644, get(best2_113834, NM(4272), SITE(184006)), 1); }) && (std::fabs(({ Value t276645 = get(p_113835, NM(4272), SITE(184007)); (num(t276645) - num(get(best2_113834, NM(4272), SITE(184008)))); })) > 4000.0)))); }))) {
(void)(best2_113834 = p_113835);
}
}
return best2_113834;
}
// app 169310
Value w19952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t277004; t277004 = ({ const Value t277006 = ({ const Value t277005 = get(global(NM(421), SITE(184334)), NM(2798), SITE(184335)); if (t277005.none()) goto L277003; get(t277005, NM(2799), SITE(184336)); }); if (t277006.none()) goto L277003; get(t277006, NM(4288), SITE(184337)); }); L277003: t277004; });
}
// tease 171130
Value w20052(const Call& c) { (void)c;      
return TX(14919);
}
// lines 171208
Value w20073(const Call& c) { (void)c;     Value x_114401 = c[0]; 
return listed({listed({TX(2), TX(15010)}), listed({TX(3234), TX(15011), TX(15012)}), listed({TX(3234), TX(15013), TX(15012)}), listed({TX(248), TX(1139)}), listed({TX(2), TX(15014)}), listed({TX(2649), TX(15015), TX(15016)}), listed({TX(3234), TX(15017), TX(15018)}), listed({TX(2), TX(15019)})});
}
// then 171241
Value w20082(const Call& c) { (void)c;     Value x_114407 = c[0]; Value k_114408 = c[1]; 
return (equal(k_114408, TX(3555)) ? listed({listed({TX(3495), TX(15056), TX(14960)})}) : listed({listed({TX(3495), TX(15057), TX(15058)})}));
}
// then 171317
Value w20106(const Call& c) { (void)c;     Value x_114428 = c[0]; Value k_114429 = c[1]; 
return (equal(k_114429, TX(14012)) ? listed({listed({TX(15116), TX(15134), TX(15135)}), listed({TX(15116), TX(15136), TX(15119)})}) : listed({listed({TX(248), TX(1071)}), listed({TX(15120), TX(15137), TX(15138)}), listed({TX(248), TX(15126)}), listed({TX(15116), TX(15139), TX(15140)}), listed({TX(2), TX(15141)})}));
}
// log 171322
Value w20108(const Call& c) { (void)c;     Value x_114432 = c[0]; Value k_114433 = c[1]; 
return glue({TX(15142), (equal(k_114433, TX(13072)) ? TX(15143) : TX(15144))});
}
// function 172023
Value w20329(const Call& c) { (void)c;     Value x_114643 = c[0]; 
return ({ const Value t278705 = ({ Value t278703; t278703 = ({ const Value t278704 = get(x_114643, NM(116), SITE(186385)); if (t278704.none()) goto L278702; get(t278704, NM(100), SITE(186386)); }); L278702: t278703; }); truthy(t278705) ? t278705 : Value(less(get(x_114643, NM(126), SITE(186387)), Value(19.0), 1)); });
}
// noRuns 172891
Value w20429(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114838 = c[0]; Value t278995 = c[1]; if (t278995.undef()) t278995 = Value(2.0); Value dist_114839 = t278995; Value t278996 = c[2]; if (t278996.undef()) t278996 = TX(2); Value ground8_114840 = t278996; 
Value l_114841 = ({ const Value t279001 = ({ const Value t279000 = ({ Value t278998; t278998 = ({ const Value t278999 = car3_114838; if (t278999.none()) goto L278997; get(t278999, NM(2089), SITE(186574)); }); L278997: t278998; }); truthy(t279000) ? t279000 : Value(array()); }); ({ const Value t279002[] = {Value(function(w20430, "", 1, {}, 2))}; invoke(t279001, NM(70), SITE(186575), t279002, uint32_t(1)); }); }); Value same_114842 = ({ const Value t279003 = l_114841; ({ const Value t279004[] = {Value(function(w20431, "", 1, {dist_114839}, 2))}; invoke(t279003, NM(70), SITE(186576), t279004, uint32_t(1)); }); }); Value here3_114843 = ({ const Value t279005 = same_114842; ({ const Value t279006[] = {Value(function(w20432, "", 1, {ground8_114840}, 2))}; invoke(t279005, NM(70), SITE(186577), t279006, uint32_t(1)); }); });
if (!truthy(lengthOf(l_114841, SITE(186578)))) {
return glue({TX(15925), ({ const Value t279007[] = {({ Value t279009; t279009 = ({ const Value t279010 = car3_114838; if (t279010.none()) goto L279008; get(t279010, NM(495), SITE(186579)); }); L279008: t279009; })}; call(G.ride5_5735, undefined, t279007, uint32_t(1)); }), TX(15926)});
}
if (!truthy(lengthOf(same_114842, SITE(186580)))) {
return glue({TX(15927), element(G.OVER6_5818, dist_114839), TX(2883)});
}
if (!truthy(lengthOf(here3_114843, SITE(186581)))) {
return (equal(ground8_114840, TX(14618)) ? TX(15928) : TX(15929));
}
return (truthy(({ const Value t279011 = here3_114843; ({ const Value t279012[] = {Value(function(w20433, "", 1, {}, 2))}; invoke(t279011, NM(73), SITE(186582), t279012, uint32_t(1)); }); })) ? TX(15930) : TX(15931));
}
// k 174444
bool f20727(Value i_115378) { Globals& G = *now_; 
return ((!truthy(({ const Value t280656 = listed({TX(3355), TX(1613)}); ({ const Value t280657[] = {({ Value t280659; t280659 = ({ const Value t280660 = element(G.CARS6_5720, i_115378); if (t280660.none()) goto L280658; get(t280660, NM(83), SITE(187847)); }); L280658: t280659; })}; invoke(t280656, NM(443), SITE(187848), t280657, uint32_t(1)); }); })) && !equal(({ Value t280662; t280662 = ({ const Value t280663 = element(G.CARS6_5720, i_115378); if (t280663.none()) goto L280661; get(t280663, NM(484), SITE(187849)); }); L280661: t280662; }), TX(2575))) && !equal(({ Value t280665; t280665 = ({ const Value t280666 = element(G.CARS6_5720, i_115378); if (t280666.none()) goto L280664; get(t280666, NM(484), SITE(187850)); }); L280664: t280665; }), TX(3360)));
}
// briefing 175515
Value w20775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115481 = c[0]; Value r4_115482 = c[1]; 
return (equal(get(r4_115482, NM(1221), SITE(188059)), TX(3656)) ? TX(16271) : (equal(get(r4_115482, NM(83), SITE(188058)), TX(3551)) ? glue({TX(16265), ({ const Value t280867[] = {get(get(s2_115481, NM(2240), SITE(188045)), NM(986), SITE(188046)), Value(3.0)}; call(G.sec5_5711, undefined, t280867, uint32_t(2)); }), TX(2883)}) : (equal(get(r4_115482, NM(83), SITE(188057)), TX(767)) ? TX(16272) : (truthy(get(r4_115482, NM(211), SITE(188056))) ? TX(16273) : (truthy(get(r4_115482, NM(2290), SITE(188055))) ? glue({TX(16274), ({ const Value t280868[] = {get(r4_115482, NM(2291), SITE(188047))}; call(G.sec5_5711, undefined, t280868, uint32_t(1)); }), TX(2883)}) : (equal(get(r4_115482, NM(83), SITE(188054)), TX(3554)) ? (truthy(get(get(get(s2_115481, NM(2240), SITE(188051)), NM(127), SITE(188052)), NM(1027), SITE(188053))) ? TX(16275) : glue({({ const Value t280869[] = {get(get(get(s2_115481, NM(2240), SITE(188048)), NM(127), SITE(188049)), NM(2304), SITE(188050))}; call(G.money_5709, undefined, t280869, uint32_t(1)); }), TX(16276)})) : TX(16273)))))));
}
// function 175633
Value w20827(const Call& c) { (void)c;   const Value k_115603 = c.fn->held_()[0];  Value d_115604 = c[0]; 
return Value(equal(element(d_115604, 0.0), k_115603));
}
// thing 175789
Value w20936(const Call& c) { (void)c;     Value s2_115789 = c[0]; Value n3_115790 = c[1]; Value t_115791 = c[2]; 
(void)({ const Value t282285 = ({ const Value t282284 = get(s2_115789, NM(2197), SITE(189511)); Value t282283 = get(t282284, NM(1477), SITE(189509)); if (!truthy(t282283)) { t282283 = Value(array()); set(t282284, NM(1477), t282283, SITE(189510)); } t282283; }); ({ const Value t282286[] = {made(SHAPE(1396), {n3_115790, t_115791})}; invoke(t282285, NM(2), SITE(189512), t282286, uint32_t(1)); }); });
return undefined;
}
// scene 175794
Value w20940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115796 = c[0]; Value id_115797 = c[1]; 
return ({ const Value t282294 = G.TALE_5978; ({ const Value t282295[] = {s2_115796, id_115797}; invoke(t282294, NM(2202), SITE(189520), t282295, uint32_t(2)); }); });
}
// function 176731
Value w21032(const Call& c) { (void)c;     Value c2_116018 = c[0]; 
return ({ const Value t282964 = c2_116018; ({ const Value t282965[] = {TX(1679), Value(function(w21033, "", 1, {c2_116018}, 2))}; invoke(t282964, NM(2432), SITE(190406), t282965, uint32_t(2)); }); });
}
// function 176768
Value w21044(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116044 = c.fn->held_()[0];  Value p2_116046 = c[0]; 
Value d_116047 = ({ const Value t283035 = get(get(c2_116044, NM(103), SITE(190474)), NM(2445), SITE(190475)); truthy(t283035) ? t283035 : construct(global(NM(768), SITE(190476)), nullptr, uint32_t(0)); }); double q2_116048 = Jmod(num(get(c2_116044, NM(174), SITE(190477))), 2.0);
(void)({ const Value t283036[] = {p2_116046, d_116047, made(SHAPE(2917), {add(({ const Value t283037 = d_116047; invoke(t283037, NM(4163), SITE(190478), nullptr, uint32_t(0)); }), Value(((q2_116048 > 1.7) ? (-0.6) : 0.0)))})}; call(G.hubclock_2453, undefined, t283036, uint32_t(3)); });
return undefined;
}
// under 177455
Value w21178(const Call& c) { Globals& G = *now_; (void)c;      
return G.under9_6083;
}
// under9 177765
Value w21210(const Call& c) { Globals& G = *now_; (void)c;     Value p_116414 = c[0]; Value t283967 = c[1]; if (t283967.undef()) t283967 = Value(object()); Value s2_116415 = t283967; 
(void)({ const Value t283968 = p_116414; ({ const Value t283969[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t283968, NM(239), SITE(191294), t283969, uint32_t(3)); }); });
(void)({ const Value t283970 = p_116414; ({ const Value t283971[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12117)}; invoke(t283970, NM(61), SITE(191295), t283971, uint32_t(5)); }); });
for (Walk t283972(listed({Value(0.12), Value(0.62)})); t283972.next();) { Value a2_116417 = t283972.now();
(void)({ const Value t283973 = p_116414; ({ const Value t283974[] = {a2_116417, Value(0.05), Value(0.05), G.IRON_6072}; invoke(t283973, NM(171), SITE(191296), t283974, uint32_t(4)); }); });
}
Value c2_116416 = ({ const Value t283975 = get(s2_116415, NM(186), SITE(191297)); truthy(t283975) ? t283975 : TX(16850); });
(void)({ const Value t283976 = p_116414; ({ const Value t283977[] = {TX(16851), ({ const Value t283978 = p_116414; ({ const Value t283979[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16852)}), listed({Value(1.0), c2_116416})}; invoke(t283978, NM(127), SITE(191298), t283979, uint32_t(6)); }); })}; invoke(t283976, NM(550), SITE(191299), t283977, uint32_t(2)); }); });
(void)({ const Value t283980[] = {p_116414, listed({TX(16853), TX(16854), TX(16855)})}; call(G.folds_6081, undefined, t283980, uint32_t(2)); });
if (truthy(get(s2_116415, NM(167), SITE(191300)))) {
(void)({ const Value t283981 = p_116414; ({ const Value t283982[] = {Value(0.4), Value(0.4), Value(function(w21211, "", 1, {s2_116415}, 2)), Value((-0.05))}; invoke(t283981, NM(664), SITE(191301), t283982, uint32_t(4)); }); });
}
return undefined;
}
// function 178260
Value w21264(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116562 = c.fn->held_()[0];  Value p_116563 = c[0]; 
Value d_116564 = ({ const Value t284342 = get(get(c2_116562, NM(103), SITE(191565)), NM(2445), SITE(191566)); truthy(t284342) ? t284342 : construct(global(NM(768), SITE(191567)), nullptr, uint32_t(0)); }); Value lit8_116565 = ({ const Value t284347 = ({ const Value t284346 = ({ const Value t284344 = get(get(c2_116562, NM(103), SITE(191568)), NM(4367), SITE(191569)); truthy(t284344) ? t284344 : Value(less(({ const Value t284343 = d_116564; invoke(t284343, NM(1381), SITE(191570), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t284346) ? t284346 : Value(less(({ const Value t284345 = d_116564; invoke(t284345, NM(1381), SITE(191571), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t284347) ? t284347 : Value((Jmod(num(get(c2_116562, NM(174), SITE(191572))), 40.0) < 26.0)); });
if (truthy(lit8_116565)) {
(void)({ const Value t284348 = p_116563; ({ const Value t284349[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t284348, NM(524), SITE(191573), t284349, uint32_t(6)); }); });
}
(void)({ const Value t284350 = p_116563; ({ const Value t284351[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2643), Value(0.0)}; invoke(t284350, NM(61), SITE(191574), t284351, uint32_t(6)); }); });
if (truthy(lit8_116565)) {
(void)({ const Value t284352 = p_116563; ({ const Value t284353[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_116562, NM(174), SITE(191575))) * 14.0))))), TX(16913), Value(0.0)}; invoke(t284352, NM(549), SITE(191576), t284353, uint32_t(6)); }); });
}
(void)({ const Value t284354 = p_116563; ({ const Value t284355[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_6069}; invoke(t284354, NM(171), SITE(191577), t284355, uint32_t(4)); }); });
(void)({ const Value t284356 = p_116563; ({ const Value t284357[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4568), Value(0.0)}; invoke(t284356, NM(171), SITE(191578), t284357, uint32_t(5)); }); });
double h4_116566 = ({ double t284360 = Jmod(num(({ const Value t284358 = d_116564; invoke(t284358, NM(1381), SITE(191579), nullptr, uint32_t(0)); })), 12.0); (t284360 + (num(({ const Value t284359 = d_116564; invoke(t284359, NM(1382), SITE(191580), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_116567 = (num(({ const Value t284361 = d_116564; invoke(t284361, NM(1382), SITE(191581), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t284362 = p_116563; ({ const Value t284363[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_116566 / 12.0) * num(G.TAU73_6052))) * 0.018))), Value((0.2 + (std::cos(((h4_116566 / 12.0) * num(G.TAU73_6052))) * 0.018)))})}), G.INK11_6056, Value(0.006)}; invoke(t284362, NM(117), SITE(191582), t284363, uint32_t(3)); }); });
(void)({ const Value t284364 = p_116563; ({ const Value t284365[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_116567 * num(G.TAU73_6052))) * 0.029))), Value((0.2 + (std::cos((m3_116567 * num(G.TAU73_6052))) * 0.029)))})}), G.INK11_6056, Value(0.004)}; invoke(t284364, NM(117), SITE(191583), t284365, uint32_t(3)); }); });
if (truthy(get(get(c2_116562, NM(103), SITE(191584)), NM(4368), SITE(191585)))) {
return undefined;
}
if (truthy(lit8_116565)) {
(void)({ const Value t284366 = p_116563; ({ const Value t284367[] = {Value(0.04), Value(0.0), Value(function(w21265, "", 1, {c2_116562}, 2))}; invoke(t284366, NM(664), SITE(191586), t284367, uint32_t(3)); }); });
} else {
{
(void)({ const Value t284368 = p_116563; ({ const Value t284369[] = {TX(16914), TX(12218), Value(0.0)}; invoke(t284368, NM(550), SITE(191587), t284369, uint32_t(3)); }); });
(void)({ const Value t284370 = p_116563; ({ const Value t284371[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16915), Value(0.0)}; invoke(t284370, NM(61), SITE(191588), t284371, uint32_t(6)); }); });
}
}
return undefined;
}
// function 178634
Value w21342(const Call& c) { (void)c;     Value c2_116772 = c[0]; 
return Value(!less(get(c2_116772, NM(754), SITE(191968)), Value(0.0), 1));
}
// LIVE 178678
Value w21375(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE8_6136;
}
// key6 179757
Value w21464(const Call& c) { (void)c;     Value s2_116978 = c[0]; 
return ({ const Value t285510 = listed({get(s2_116978, NM(2399), SITE(192429)), get(s2_116978, NM(2447), SITE(192430)), get(s2_116978, NM(2448), SITE(192431)), get(s2_116978, NM(4377), SITE(192432)), get(s2_116978, NM(4378), SITE(192433)), get(s2_116978, NM(2443), SITE(192434))}); invoke(t285510, NM(17), SITE(192435), nullptr, uint32_t(0)); });
}
// function 179815
Value w21479(const Call& c) { (void)c;   const double o_117023 = num(c.fn->held_()[0]);  Value p_117025 = c[0]; 
(void)({ const Value t285608 = p_117025; ({ const Value t285609[] = {Value((-0.63)), Value((-0.05)), Value(1.26), Value(0.05), TX(6352)}; invoke(t285608, NM(61), SITE(192495), t285609, uint32_t(5)); }); });
(void)({ const Value t285610 = p_117025; ({ const Value t285611[] = {Value((-0.6)), Value((-0.085)), Value(1.2), Value(0.035), ((o_117023 > 0.5) ? TX(17066) : TX(4535)), Value(0.0)}; invoke(t285610, NM(61), SITE(192496), t285611, uint32_t(6)); }); });
if ((o_117023 > 0.3)) {
{
(void)({ const Value t285612 = p_117025; ({ const Value t285613[] = {Value(0.0), Value((-0.2)), Value(1.5), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.34 * o_117023)), Value(0.5)}; invoke(t285612, NM(524), SITE(192497), t285613, uint32_t(6)); }); });
(void)({ const Value t285614 = p_117025; ({ const Value t285615[] = {Value(0.0), Value((-1.3)), Value(1.8), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.13 * o_117023)), Value(1.2)}; invoke(t285614, NM(524), SITE(192498), t285615, uint32_t(6)); }); });
}
}
return undefined;
}
// shadesOn 180298
Value w21579(const Call& c) { (void)c;     Value p_117235 = c[0]; Value t286211 = c[1]; if (t286211.undef()) t286211 = Value(1.0); Value s2_117236 = t286211; 
(void)({ const Value t286212 = p_117235; ({ const Value t286213[] = {Value(((-0.07) * num(s2_117236))), Value(0.0), Value((0.06 * num(s2_117236))), Value((0.034 * num(s2_117236))), TX(14580), Value(0.0), Value(0.01)}; invoke(t286212, NM(61), SITE(192951), t286213, uint32_t(7)); }); });
(void)({ const Value t286214 = p_117235; ({ const Value t286215[] = {Value((0.01 * num(s2_117236))), Value(0.0), Value((0.06 * num(s2_117236))), Value((0.034 * num(s2_117236))), TX(14580), Value(0.0), Value(0.01)}; invoke(t286214, NM(61), SITE(192952), t286215, uint32_t(7)); }); });
(void)({ const Value t286216 = p_117235; ({ const Value t286217[] = {listed({listed({Value(((-0.07) * num(s2_117236))), Value((0.03 * num(s2_117236)))}), listed({Value((0.07 * num(s2_117236))), Value((0.03 * num(s2_117236)))})}), TX(14580), Value((0.008 * num(s2_117236)))}; invoke(t286216, NM(117), SITE(192953), t286217, uint32_t(3)); }); });
return undefined;
}
// function 180443
Value w21595(const Call& c) { (void)c;   const Value shop2_117241 = c.fn->held_()[0]; const bool truck3_117253 = truthy(c.fn->held_()[1]);  Value p2_117293 = c[0]; 
if (equal(get(get(shop2_117241, NM(806), SITE(193075)), NM(2146), SITE(193076)), TX(2747))) {
{
(void)({ const Value t286460 = p2_117293; ({ const Value t286461[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286460, NM(239), SITE(193077), t286461, uint32_t(3)); }); });
(void)({ const Value t286462 = p2_117293; ({ const Value t286463[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(12118)}; invoke(t286462, NM(124), SITE(193078), t286463, uint32_t(2)); }); });
(void)({ const Value t286464 = p2_117293; ({ const Value t286465[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(12118)}; invoke(t286464, NM(124), SITE(193079), t286465, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_117241, NM(806), SITE(193080)), NM(2146), SITE(193081)), TX(4699))) {
{
(void)({ const Value t286466 = p2_117293; ({ const Value t286467[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286466, NM(239), SITE(193082), t286467, uint32_t(3)); }); });
for (Walk t286468(listed({Value((-0.3)), Value(0.3)})); t286468.next();) { Value a2_117294 = t286468.now();
(void)({ const Value t286469 = p2_117293; ({ const Value t286470[] = {a2_117294, Value(0.0), Value(function(w21596, "", 1, {}, 2))}; invoke(t286469, NM(664), SITE(193083), t286470, uint32_t(3)); }); });
}
}
} else {
if (truck3_117253) {
{
(void)({ const Value t286471 = p2_117293; ({ const Value t286472[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(12118)}; invoke(t286471, NM(61), SITE(193084), t286472, uint32_t(5)); }); });
for (Walk t286473(listed({Value((-0.7)), Value(0.55)})); t286473.next();) { Value a2_117296 = t286473.now();
(void)({ const Value t286474 = p2_117293; ({ const Value t286475[] = {a2_117296, Value((-0.02)), Value(0.16), Value(0.14), TX(17117)}; invoke(t286474, NM(61), SITE(193085), t286475, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t286476 = p2_117293; ({ const Value t286477[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t286476, NM(239), SITE(193086), t286477, uint32_t(3)); }); });
for (Walk t286478(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t286478.next();) { Value a2_117297 = t286478.now();
(void)({ const Value t286479 = p2_117293; ({ const Value t286480[] = {a2_117297, Value(0.0), Value(0.1), Value(0.1), TX(12118)}; invoke(t286479, NM(61), SITE(193087), t286480, uint32_t(5)); }); });
}
(void)({ const Value t286481 = p2_117293; ({ const Value t286482[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17158)}; invoke(t286481, NM(61), SITE(193088), t286482, uint32_t(5)); }); });
(void)({ const Value t286483 = p2_117293; ({ const Value t286484[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17159)}; invoke(t286483, NM(61), SITE(193089), t286484, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// state 180467
Value w21599(const Call& c) { (void)c;     Value shop2_117304 = c[0]; Value s2_117305 = c[1]; 
return made(SHAPE(2963), {Value(1.0)});
}
// where 182222
Value f21739(Value t_117699, double hole5_117696, Value a2_117695) { Globals& G = *now_; 
return ({ const Value t287233[] = {Value(hole5_117696), a2_117695, (less(t_117699, Value(4.0), 0) ? ({ const Value t287234[] = {Value((num(t_117699) / 4.0))}; call(G.clamp52_6276, undefined, t287234, uint32_t(1)); }) : Value((less(t_117699, Value(7.0), 0) ? 1.0 : (1.0 - num(({ const Value t287235[] = {Value(((num(t_117699) - 7.0) / 5.0))}; call(G.clamp52_6276, undefined, t287235, uint32_t(1)); }))))))}; call(G.mix27_6277, undefined, t287233, uint32_t(3)); });
}
// function 182282
Value w21760(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117747 = c[0]; 
Value w_117748 = ({ const Value t287352[] = {TX(3158), get(get(c2_117747, NM(876), SITE(193647)), NM(715), SITE(193648))}; construct(G.Way2_6036, t287352, uint32_t(2)); });
(void)({ const Value t287359 = ({ const Value t287357 = ({ const Value t287355 = ({ const Value t287353 = w_117748; ({ const Value t287354[] = {Value(1.0)}; invoke(t287353, NM(169), SITE(193649), t287354, uint32_t(1)); }); }); ({ const Value t287356[] = {TX(1183), Value(6.4), made(SHAPE(181), {TX(498)})}; invoke(t287355, NM(1131), SITE(193650), t287356, uint32_t(3)); }); }); ({ const Value t287358[] = {TX(1237), Value(1.6)}; invoke(t287357, NM(1131), SITE(193651), t287358, uint32_t(2)); }); }); invoke(t287359, NM(101), SITE(193652), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117748, NM(174), SITE(193653)), listed({listed({Value(1.2), TX(3158), TX(498)})}), Value(array()), Value(function(w21761, "at", 1, {w_117748}, 2))});
}
// function 182353
Value w21783(const Call& c) { (void)c;   const Value t0_117812 = c.fn->held_()[0];  Value q2_117813 = c[0]; 
return listed({Value((num(add(t0_117812, q2_117813)) - 0.02)), TX(1077), Value(0.0), Value(0.2)});
}
// function 182574
Value w21854(const Call& c) { (void)c;     Value c2_118005 = c[0]; 
return get(c2_118005, NM(1286), SITE(194178));
}
// view 183431
Value w21956(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(195108)), NM(715), SITE(195109)), Value(0.5)), Value(1.45), Value(2.0)});
}
// shows 183990
Value w22061(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118588 = c[0]; 
return ({ const Value t290095 = ({ const bool t290094 = equal(({ Value t290089; t290089 = ({ const Value t290090 = v_118588; if (t290090.none()) goto L290088; get(t290090, NM(2170), SITE(196210)); }); L290088: t290089; }), TX(637)); t290094 ? Value(t290094) : ({ Value t290092; t290092 = ({ const Value t290093 = v_118588; if (t290093.none()) goto L290091; get(t290093, NM(673), SITE(196211)); }); L290091: t290092; }); }); !truthy(t290095) ? t290095 : Value(!looseEqual(get(v_118588, NM(495), SITE(196212)), null)); });
}
// buy 184428
Value w22143(const Call& c) { Globals& G = *now_; (void)c;     Value d_118793 = c[0]; 
return made(SHAPE(2964), {TX(15826), listed({({ const Value t290563[] = {d_118793, Value(function(w22144, "", 1, {d_118793}, 2)), Value(16.2)}; call(G.scene2_6352, undefined, t290563, uint32_t(3)); })})});
}
// puff2 184452
Value w22150(const Call& c) { (void)c;     Value x_118806 = c[0]; Value X_118807 = c[1]; Value Y_118808 = c[2]; Value r4_118809 = c[3]; Value col_118810 = c[4]; Value a2_118811 = c[5]; 
Value G22_118812 = ({ const Value t290570 = x_118806; ({ const Value t290571[] = {X_118807, Y_118808, Value(0.0), X_118807, Y_118808, Value(Jmax(1.0, num(r4_118809)))}; invoke(t290570, NM(44), SITE(196667), t290571, uint32_t(6)); }); });
(void)({ const Value t290572 = G22_118812; ({ const Value t290573[] = {Value(0.0), glue({TX(218), element(col_118810, 0.0), TX(1), element(col_118810, 1.0), TX(1), element(col_118810, 2.0), TX(1), a2_118811, TX(22)})}; invoke(t290572, NM(45), SITE(196668), t290573, uint32_t(2)); }); });
(void)({ const Value t290574 = G22_118812; ({ const Value t290575[] = {Value(1.0), glue({TX(218), element(col_118810, 0.0), TX(1), element(col_118810, 1.0), TX(1), element(col_118810, 2.0), TX(469)})}; invoke(t290574, NM(45), SITE(196669), t290575, uint32_t(2)); }); });
(void)({ const Value t290576 = G22_118812; set(x_118806, NM(27), t290576, SITE(196670)); t290576; });
(void)({ const Value t290577 = x_118806; ({ const Value t290578[] = {Value((num(X_118807) - num(r4_118809))), Value((num(Y_118808) - num(r4_118809))), Value((2.0 * num(r4_118809))), Value((2.0 * num(r4_118809)))}; invoke(t290577, NM(46), SITE(196671), t290578, uint32_t(4)); }); });
return undefined;
}
// on 185336
Value w22274(const Call& c) { Globals& G = *now_; (void)c;     Value c2_119271 = c[0]; Value n3_119272 = c[1]; 
return Value(({ Value t291689 = ({ const Value t291687[] = {get(c2_119271, NM(174), SITE(197342)), element(G.LOTS3_6429, n3_119272), add(element(G.LOTS3_6429, n3_119272), Value(0.16))}; call(G.st3_6395, undefined, t291687, uint32_t(3)); }); (num(t291689) * (0.8 + (0.2 * num(({ const Value t291688[] = {get(c2_119271, NM(174), SITE(197343)), add(element(G.LOTS3_6429, n3_119272), Value(0.1)), add(element(G.LOTS3_6429, n3_119272), Value(1.3))}; call(G.st3_6395, undefined, t291688, uint32_t(3)); }))))); }));
}
// live 185533
Value w22297(const Call& c) { Globals& G = *now_; (void)c;     Value p_119370 = c[0]; Value c2_119371 = c[1]; 
if (({ Value t292017 = get(c2_119371, NM(174), SITE(197535)); less(t292017, Value(G.COME_6434), 2); })) {
return undefined;
}
Value w_119372 = ({ const Value t292018 = G.bank6_6441; ({ const Value t292019[] = {c2_119371}; invoke(t292018, NM(474), SITE(197536), t292019, uint32_t(1)); }); }); double at19_119373 = ({ Value t292020 = get(w_119372, NM(477), SITE(197537)); (num(t292020) - num(get(G.TRUCK2_6439, NM(270), SITE(197538)))); }); double a2_119374 = std::asin(num(({ const Value t292021[] = {Value(({ Value t292022 = get(w_119372, NM(145), SITE(197539)); (num(t292022) / num(get(w_119372, NM(435), SITE(197540)))); }))}; call(G.clamp57_6392, undefined, t292021, uint32_t(1)); }))); double rear2_119375 = ({ double t292024 = ({ Value t292023 = (truthy(get(w_119372, NM(735), SITE(197543))) ? get(w_119372, NM(499), SITE(197541)) : get(w_119372, NM(477), SITE(197542))); (num(t292023) - num(get(G.TRUCK2_6439, NM(270), SITE(197544)))); }); (t292024 - (num(get(w_119372, NM(435), SITE(197545))) * std::cos(a2_119374))); }); Value r4_119376 = get(element(get(get(w_119372, NM(1502), SITE(197546)), NM(236), SITE(197547)), 0.0), NM(61), SITE(197548)); double y_119377 = (-0.42);
(void)({ const Value t292025 = p_119370; ({ const Value t292026[] = {Value(0.0), Value(y_119377), Value(function(w22298, "", 1, {w_119372, Value(rear2_119375), r4_119376, Value(a2_119374), c2_119371}, 2))}; invoke(t292025, NM(664), SITE(197549), t292026, uint32_t(3)); }); });
return undefined;
}
// rag 186436
Value f22398(double i_119855) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t293390[] = {Value(7.0), Value(i_119855)}; call(G.hash_268, undefined, t293390, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t293391[] = {Value(8.0), Value(i_119855)}; call(G.hash_268, undefined, t293391, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t293392[] = {Value(9.0), Value(i_119855)}; call(G.hash_268, undefined, t293392, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 186804
Value w22459(const Call& c) { (void)c;   const Value d_120038 = c.fn->held_()[0];  const Value t293785 = listOf(c[0]); Value k_120040 = element(t293785, 0.0); Value v_120041 = element(t293785, 1.0); 
return glue({({ const Value t293786 = d_120038; ({ const Value t293787[] = {k_120040}; invoke(t293786, NM(554), SITE(199068), t293787, uint32_t(1)); }); }), TX(67), (less(v_120041, Value(0.0), 1) ? TX(37) : TX(38)), TX(67), ({ const Value t293788 = d_120038; ({ const Value t293789[] = {Value(std::fabs(num(v_120041)))}; invoke(t293788, NM(2106), SITE(199069), t293789, uint32_t(1)); }); })});
}
// starter 187682
Value w22574(const Call& c) { (void)c;     Value q2_120581 = c[0]; 
return made(SHAPE(3078), {Value(10.5), Value(8.4), listed({TX(3637), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(617), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(617), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(617), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4682), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1672), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4897), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22575, "back", 1, {}, 2)), Value(function(w22576, "live", 2, {}, 2))});
}
// function 187994
Value w22632(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120705 = c.fn->held_()[0];  Value p2_120714 = c[0]; 
(void)({ const Value t295419 = p2_120714; ({ const Value t295420[] = {Value(0.006), Value((-0.006)), Value(0.36), Value(0.32), TX(17932), Value(0.0)}; invoke(t295419, NM(61), SITE(199951), t295420, uint32_t(6)); }); });
(void)({ const Value t295421 = p2_120714; ({ const Value t295422[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.32), TX(17933), G.INK21_6520, Value(0.002), Value(0.003)}; invoke(t295421, NM(61), SITE(199952), t295422, uint32_t(8)); }); });
{ double i_120715 = 1.0;
for (; (i_120715 < 6.0); (i_120715 = (i_120715 + 1.0))) {
(void)({ const Value t295424 = p2_120714; ({ const Value t295425[] = {Value(0.0), Value((0.045 * i_120715)), Value(0.36), Value(0.0012), TX(17934), Value(0.0)}; invoke(t295424, NM(61), SITE(199953), t295425, uint32_t(6)); }); });
} }
if (!looseEqual(({ Value t295427; t295427 = ({ const Value t295428 = get(q2_120705, NM(1607), SITE(199954)); if (t295428.none()) goto L295426; get(t295428, NM(495), SITE(199955)); }); L295426: t295427; }), null)) {
{
Value L5_120716 = ({ const Value t295429[] = {get(q2_120705, NM(1607), SITE(199956))}; call(G.long3_6532, undefined, t295429, uint32_t(1)); });
(void)({ const Value t295430 = p2_120714; ({ const Value t295431[] = {get(get(q2_120705, NM(1607), SITE(199957)), NM(495), SITE(199958)), Value((0.18 - ((num(({ const Value t295432[] = {get(q2_120705, NM(1607), SITE(199959))}; call(G.mid5_6533, undefined, t295432, uint32_t(1)); })) * 0.27) / num(L5_120716)))), Value(0.1), Value((0.27 / num(L5_120716))), made(SHAPE(3101), {TX(308), TX(4701), Value(1.0), Value(0.0)})}; invoke(t295430, NM(1137), SITE(199960), t295431, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t295433 = p2_120714; ({ const Value t295434[] = {listed({listed({Value(0.1), Value(0.11)}), listed({Value(0.22), Value(0.09)}), listed({Value(0.22), Value(0.2)}), listed({Value(0.1), Value(0.22)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t295433, NM(124), SITE(199961), t295434, uint32_t(4)); }); });
(void)({ const Value t295435 = p2_120714; ({ const Value t295436[] = {listed({listed({Value(0.22), Value(0.09)}), listed({Value(0.28), Value(0.13)}), listed({Value(0.28), Value(0.235)}), listed({Value(0.22), Value(0.2)})}), Value(0.0), TX(4701), Value(0.004)}; invoke(t295435, NM(124), SITE(199962), t295436, uint32_t(4)); }); });
(void)({ const Value t295437 = p2_120714; ({ const Value t295438[] = {listed({listed({Value(0.1), Value(0.22)}), listed({Value(0.165), Value(0.25)}), listed({Value(0.28), Value(0.235)})}), TX(4701), Value(0.004)}; invoke(t295437, NM(117), SITE(199963), t295438, uint32_t(3)); }); });
(void)({ const Value t295439 = p2_120714; ({ const Value t295440[] = {listed({listed({Value(0.16), Value(0.1)}), listed({Value(0.16), Value(0.21)}), listed({Value(0.22), Value(0.243)})}), TX(4701), Value(0.003)}; invoke(t295439, NM(117), SITE(199964), t295440, uint32_t(3)); }); });
}
}
(void)({ const Value t295441 = p2_120714; ({ const Value t295442[] = {({ const Value t295446 = ({ Value t295444; t295444 = ({ const Value t295445 = get(q2_120705, NM(1607), SITE(199965)); if (t295445.none()) goto L295443; get(t295445, NM(1075), SITE(199966)); }); L295443: t295444; }); truthy(t295446) ? t295446 : TX(2); }), Value(0.18), Value(0.036), Value(0.05), TX(17415), TX(11), Value(600.0)}; invoke(t295441, NM(174), SITE(199967), t295442, uint32_t(7)); }); });
(void)({ const Value t295447 = p2_120714; ({ const Value t295448[] = {({ const Value t295452 = ({ Value t295450; t295450 = ({ const Value t295451 = get(q2_120705, NM(1607), SITE(199968)); if (t295451.none()) goto L295449; get(t295451, NM(255), SITE(199969)); }); L295449: t295450; }); truthy(t295452) ? t295452 : TX(2); }), Value(0.18), Value(0.272), Value(0.032), TX(4701), TX(11), Value(600.0)}; invoke(t295447, NM(174), SITE(199970), t295448, uint32_t(7)); }); });
return undefined;
}
// function 188324
Value w22685(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120846 = c[0]; 
(void)({ const Value t295843 = p2_120846; ({ const Value t295844[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17938), G.INK21_6520, Value(0.01)}; invoke(t295843, NM(61), SITE(200123), t295844, uint32_t(7)); }); });
(void)({ const Value t295845 = p2_120846; ({ const Value t295846[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4420), Value(0.0)}; invoke(t295845, NM(61), SITE(200124), t295846, uint32_t(6)); }); });
return undefined;
}
// moth 189056
Value w22772(const Call& c) { Globals& G = *now_; (void)c;     Value p_121093 = c[0]; Value t_121094 = c[1]; Value a2_121095 = c[2]; Value b_121096 = c[3]; Value t296512 = c[4]; if (t296512.undef()) t296512 = Value(0.16); Value r4_121097 = t296512; Value t296513 = c[5]; if (t296513.undef()) t296513 = Value(1.0); Value k_121098 = t296513; 
double q2_121099 = (num(t_121094) * 2.1); Value x_121100 = add(a2_121095, Value((num(r4_121097) * num(({ Value t296516 = ({ const Value t296514[] = {Value(q2_121099)}; call(G.sin11_6560, undefined, t296514, uint32_t(1)); }); add(t296516, Value((0.35 * num(({ const Value t296515[] = {Value(((q2_121099 * 2.7) + 1.0))}; call(G.sin11_6560, undefined, t296515, uint32_t(1)); }))))); }))))); Value y_121101 = add(b_121096, Value(({ double t296520 = (num(r4_121097) * 0.7); (t296520 * num(({ Value t296519 = ({ const Value t296517[] = {Value((q2_121099 * 1.3))}; call(G.cos10_6561, undefined, t296517, uint32_t(1)); }); add(t296519, Value((0.3 * num(({ const Value t296518[] = {Value((q2_121099 * 3.1))}; call(G.sin11_6560, undefined, t296518, uint32_t(1)); }))))); }))); }))); double f3_121102 = (0.35 + (0.65 * num(({ const Value t296521[] = {({ const Value t296522[] = {Value((num(t_121094) * 31.0))}; call(G.sin11_6560, undefined, t296522, uint32_t(1)); })}; call(G.abs12_6562, undefined, t296521, uint32_t(1)); }))));
(void)({ const Value t296523 = p_121093; ({ const Value t296524[] = {x_121100, y_121101, Value(function(w22773, "", 1, {Value(f3_121102)}, 2)), Value((0.4 * num(({ const Value t296525[] = {Value((q2_121099 * 1.7))}; call(G.sin11_6560, undefined, t296525, uint32_t(1)); })))), k_121098}; invoke(t296523, NM(664), SITE(200474), t296524, uint32_t(5)); }); });
return undefined;
}
// magnet 189483
Value w22846(const Call& c) { Globals& G = *now_; (void)c;     Value p_121385 = c[0]; Value a2_121386 = c[1]; Value b_121387 = c[2]; Value c2_121388 = c[3]; 
(void)({ const Value t297155 = p_121385; ({ const Value t297156[] = {a2_121386, b_121387, Value(0.011), c2_121388, G.INK22_6575, Value(0.001)}; invoke(t297155, NM(171), SITE(200785), t297156, uint32_t(6)); }); });
(void)({ const Value t297157 = p_121385; ({ const Value t297158[] = {Value((num(a2_121386) - 0.003)), add(b_121387, Value(0.003)), Value(0.004), TX(6438), Value(0.0)}; invoke(t297157, NM(171), SITE(200786), t297158, uint32_t(5)); }); });
return undefined;
}
// chalkout 189676
Value w22881(const Call& c) { (void)c;      
return made(SHAPE(3125), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18251), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22882, "back", 3, {}, 2)), Value(function(w22883, "live", 3, {}, 2))});
}
// back 189767
Value w22902(const Call& c) { Globals& G = *now_; (void)c;     Value p_121495 = c[0]; Value w_121496 = c[1]; Value h4_121497 = c[2]; 
(void)({ const Value t297559 = p_121495; ({ const Value t297560[] = {Value((-0.1)), Value(0.0), add(w_121496, Value(0.2)), add(h4_121497, Value(0.2)), ({ const Value t297561 = p_121495; ({ const Value t297562[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.4), listed({Value(0.0), TX(18277)}), listed({Value(1.0), TX(18278)})}; invoke(t297561, NM(127), SITE(200948), t297562, uint32_t(6)); }); }), Value(0.0)}; invoke(t297559, NM(61), SITE(200949), t297560, uint32_t(6)); }); });
(void)({ const Value t297563 = p_121495; ({ const Value t297564[] = {Value((-0.1)), Value(0.0), add(w_121496, Value(0.2)), Value(0.82), TX(18279), Value(0.0)}; invoke(t297563, NM(61), SITE(200950), t297564, uint32_t(6)); }); });
(void)({ const Value t297565 = p_121495; ({ const Value t297566[] = {Value((-0.1)), Value(0.8), add(w_121496, Value(0.2)), Value(0.05), TX(18280)}; invoke(t297565, NM(61), SITE(200951), t297566, uint32_t(5)); }); });
(void)({ const Value t297567 = p_121495; ({ const Value t297568[] = {glue({TX(18281), Value((num(w_121496) / 2.0)), TX(18282), add(w_121496, Value(0.1)), TX(18283)}), TX(17259)}; invoke(t297567, NM(550), SITE(200952), t297568, uint32_t(2)); }); });
for (Walk t297569(listed({Value(0.18), Value(1.42), Value(2.66)})); t297569.next();) { Value a2_121498 = t297569.now();
{
(void)({ const Value t297570 = p_121495; ({ const Value t297571[] = {a2_121498, Value(1.12), Value(1.08), Value(0.78), ({ const Value t297572 = p_121495; ({ const Value t297573[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.9), listed({Value(0.0), TX(18284)}), listed({Value(0.35), TX(18285)}), listed({Value(1.0), TX(18286)})}; invoke(t297572, NM(127), SITE(200953), t297573, uint32_t(7)); }); }), TX(18280), Value(0.08), Value(0.05)}; invoke(t297570, NM(61), SITE(200954), t297571, uint32_t(8)); }); });
(void)({ const Value t297574 = p_121495; ({ const Value t297575[] = {listed({listed({a2_121498, Value(1.9)}), listed({add(a2_121498, Value(0.22)), Value(1.9)}), listed({add(a2_121498, Value(0.1)), Value(1.12)}), listed({a2_121498, Value(1.12)})}), TX(18287)}; invoke(t297574, NM(124), SITE(200955), t297575, uint32_t(2)); }); });
}
}
(void)({ const Value t297576 = p_121495; ({ const Value t297577[] = {Value((-0.1)), Value((-2.0)), add(w_121496, Value(0.2)), Value(2.02), ({ const Value t297578 = p_121495; ({ const Value t297579[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.5)), listed({Value(0.0), TX(18288)}), listed({Value(1.0), TX(18289)})}; invoke(t297578, NM(127), SITE(200956), t297579, uint32_t(6)); }); }), Value(0.0)}; invoke(t297576, NM(61), SITE(200957), t297577, uint32_t(6)); }); });
(void)({ const Value t297580 = p_121495; ({ const Value t297581[] = {Value(3.62), Value(0.0), Value(0.66), Value(0.84), TX(17440), G.INK22_6575, Value(0.03)}; invoke(t297580, NM(61), SITE(200958), t297581, uint32_t(7)); }); });
(void)({ const Value t297582 = p_121495; ({ const Value t297583[] = {Value(3.7), Value(0.15), Value(0.3), Value(0.34), TX(18290), G.INK22_6575, Value(0.02)}; invoke(t297582, NM(61), SITE(200959), t297583, uint32_t(7)); }); });
(void)({ const Value t297584 = p_121495; ({ const Value t297585[] = {Value(3.73), Value(0.2), Value(0.24), Value(0.2), TX(6581), Value(0.0)}; invoke(t297584, NM(61), SITE(200960), t297585, uint32_t(6)); }); });
(void)({ const Value t297586 = p_121495; ({ const Value t297587[] = {listed({listed({Value(4.1), Value(0.84)}), listed({Value(4.1), Value(3.0)})}), TX(5932), Value(0.09)}; invoke(t297586, NM(570), SITE(200961), t297587, uint32_t(3)); }); });
(void)({ const Value t297588 = p_121495; ({ const Value t297589[] = {Value(3.82), Value(0.86), Value(function(w22903, "", 1, {}, 2))}; invoke(t297588, NM(664), SITE(200962), t297589, uint32_t(3)); }); });
(void)({ const Value t297590 = p_121495; ({ const Value t297591[] = {Value(0.32), Value(2.0), Value(0.5), Value(0.28), TX(18146)}; invoke(t297590, NM(61), SITE(200963), t297591, uint32_t(5)); }); });
(void)({ const Value t297592 = p_121495; ({ const Value t297593[] = {Value(0.35), Value(2.03), Value(0.44), Value(0.22), TX(18291), Value(0.0)}; invoke(t297592, NM(61), SITE(200964), t297593, uint32_t(6)); }); });
{ double r4_121500 = 0.0;
for (; (r4_121500 < 2.0); (r4_121500 = (r4_121500 + 1.0))) {
{ double i_121501 = 0.0;
for (; (i_121501 < 6.0); (i_121501 = (i_121501 + 1.0))) {
{
(void)({ const Value t297596 = p_121495; ({ const Value t297597[] = {Value((0.4 + (i_121501 * 0.068))), Value((2.13 + (r4_121500 * 0.06))), Value((0.018 + (truthy(({ const double t297598 = r4_121500; !truthy(t297598) ? Value(t297598) : Value((i_121501 == 3.0)); })) ? 0.006 : 0.0))), TX(16965), Value(0.0)}; invoke(t297596, NM(171), SITE(200965), t297597, uint32_t(5)); }); });
(void)({ const Value t297599 = p_121495; ({ const Value t297600[] = {Value((0.38 + (i_121501 * 0.068))), Value((2.05 + (r4_121500 * 0.06))), Value(0.04), Value(0.065), ({ Value t297602 = listed({TX(17834), TX(18292), TX(18293), TX(18153)}); element(t297602, Jmod(({ double t297601 = i_121501; (t297601 + r4_121500); }), 4.0)); }), Value(0.0)}; invoke(t297599, NM(61), SITE(200966), t297600, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t297603 = p_121495; ({ const Value t297604[] = {listed({listed({Value(0.62), Value(2.06)}), listed({Value(0.62), Value(2.24)})}), TX(4032), Value(0.006)}; invoke(t297603, NM(117), SITE(200967), t297604, uint32_t(3)); }); });
(void)({ const Value t297605 = p_121495; ({ const Value t297606[] = {Value(0.62), Value(2.055), Value(0.018), Value(0.0), TX(4032), Value(0.005)}; invoke(t297605, NM(171), SITE(200968), t297606, uint32_t(6)); }); });
(void)({ const Value t297607 = p_121495; ({ const Value t297608[] = {Value(0.95), Value(1.98), Value(2.5), Value(0.03), TX(17859)}; invoke(t297607, NM(61), SITE(200969), t297608, uint32_t(5)); }); });
{ double i_121502 = 0.0;
for (; (i_121502 < 26.0); (i_121502 = (i_121502 + 1.0))) {
(void)({ const Value t297610 = p_121495; ({ const Value t297611[] = {Value((1.0 + (i_121502 * 0.09))), Value(2.01), Value(0.07), Value((0.2 + (0.05 * num(({ const Value t297612[] = {Value(i_121502), Value(2.0)}; call(G.hash_268, undefined, t297612, uint32_t(2)); }))))), ({ Value t297614 = listed({TX(4469), TX(17834), TX(17375), TX(18269)}); element(t297614, double(i32((num(({ const Value t297613[] = {Value(i_121502), Value(5.0)}; call(G.hash_268, undefined, t297613, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), G.INK22_6575, Value(0.004)}; invoke(t297610, NM(61), SITE(200970), t297611, uint32_t(7)); }); });
} }
for (Walk t297615(listed({Value(0.75), Value(2.6)})); t297615.next();) { Value a2_121503 = t297615.now();
{
(void)({ const Value t297616 = p_121495; ({ const Value t297617[] = {Value((num(a2_121503) - 0.34)), Value(0.0), Value(0.62), Value(0.44), TX(17834), G.INK22_6575, Value(0.03)}; invoke(t297616, NM(61), SITE(200971), t297617, uint32_t(7)); }); });
(void)({ const Value t297618 = p_121495; ({ const Value t297619[] = {add(a2_121503, Value((less(a2_121503, Value(2.0), 0) ? (-0.4) : 0.2))), Value(0.1), Value(0.14), Value(1.0), TX(17834), G.INK22_6575, Value(0.04)}; invoke(t297618, NM(61), SITE(200972), t297619, uint32_t(7)); }); });
}
}
(void)({ const Value t297620[] = {p_121495, Value(1.22), Value(0.92), Value(0.72), TX(1840)}; call(G.table9_6601, undefined, t297620, uint32_t(5)); });
for (Walk t297621(listed({Value(1.42), Value(1.98)})); t297621.next();) { Value a2_121504 = t297621.now();
(void)({ const Value t297622 = p_121495; ({ const Value t297623[] = {a2_121504, Value(0.72), Value(function(w22904, "", 1, {a2_121504}, 2))}; invoke(t297622, NM(664), SITE(200973), t297623, uint32_t(3)); }); });
}
(void)({ const Value t297624 = p_121495; ({ const Value t297625[] = {Value(1.7), Value(0.72), Value(function(w22905, "", 1, {}, 2))}; invoke(t297624, NM(664), SITE(200974), t297625, uint32_t(3)); }); });
return undefined;
}
// holdline 190087
Value w22953(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5031), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w22954, "back", 3, {}, 2)), Value(function(w22955, "live", 3, {}, 2)), Value(function(w22956, "over", 1, {}, 2))});
}
// function 190280
Value w22985(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121706 = c.fn->held_()[0]; const Value dir_121707 = c.fn->held_()[1]; const Value c2_121708 = c.fn->held_()[2];  Value p2_121710 = c[0]; 
return ({ const Value t298277[] = {p2_121710, a2_121706, dir_121707, c2_121708}; call(G.chair2_6600, undefined, t298277, uint32_t(4)); });
}
// live 190465
Value w23016(const Call& c) { Globals& G = *now_; (void)c;     Value p_121812 = c[0]; Value t_121813 = c[1]; Value q3_121814 = c[2]; 
bool away3_121815 = (equal(get(q3_121814, NM(1128), SITE(201346)), TX(15370)) && less(({ const Value t298467[] = {q3_121814, t_121813}; call(G.now3_6625, undefined, t298467, uint32_t(2)); }), Value(0.4), 1)); Value b_121816 = add(({ const Value t298468[] = {q3_121814, Value(1.9)}; call(G.pit2_6623, undefined, t298468, uint32_t(2)); }), Value(0.06));
if (away3_121815) {
(void)({ const Value t298469 = p_121812; ({ const Value t298470[] = {Value(0.1), Value(((num(get(q3_121814, NM(542), SITE(201347))) * 0.3) - 0.04)), Value(function(w23017, "", 1, {}, 2))}; invoke(t298469, NM(664), SITE(201348), t298470, uint32_t(3)); }); });
}
(void)f6771(p_121812, TX(2651), (away3_121815 ? 0.74 : 0.4), b_121816, 1.9, made(SHAPE(3182), {t_121813, TX(2299), Value((away3_121815 ? (-1.0) : 1.0)), Value(((({ Value t298474 = ({ Value t298472; t298472 = ({ const Value t298473 = get(q3_121814, NM(177), SITE(201349)); if (t298473.none()) goto L298471; get(t298473, NM(2215), SITE(201350)); }); L298471: t298472; }); !equal(t298474, ({ 0.0; undefined; })); }) && !away3_121815) ? 0.06 : 0.0)), ({ const Value t298475 = q3_121814; ({ const Value t298476[] = {TX(2651), t_121813}; invoke(t298475, NM(2503), SITE(201351), t298476, uint32_t(2)); }); }), (truthy(get(q3_121814, NM(1128), SITE(201352))) ? TX(2) : TX(4956)), (away3_121815 ? TX(2) : (((Jmod(num(t_121813), 9.0) > 6.6) && (Jmod(num(t_121813), 9.0) < 7.4)) ? TX(4937) : TX(2))), Value((!truthy(get(q3_121814, NM(1128), SITE(201353))) && !truthy(get(q3_121814, NM(780), SITE(201354))))), Value(0.4)}));
return undefined;
}
// function 190467
Value w23017(const Call& c) { (void)c;     Value p2_121817 = c[0]; 
(void)({ const Value t298477 = p2_121817; ({ const Value t298478[] = {Value(61.0), Value(0.0), Value(0.0), Value(0.13), made(SHAPE(984), {Value(0.0), Value(1.0)})}; invoke(t298477, NM(1137), SITE(201355), t298478, uint32_t(5)); }); });
(void)({ const Value t298479 = p2_121817; ({ const Value t298480[] = {Value(0.2), Value(0.12), Value(0.16), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.3)}; invoke(t298479, NM(524), SITE(201356), t298480, uint32_t(5)); }); });
return undefined;
}
// live 190618
Value w23046(const Call& c) { Globals& G = *now_; (void)c;     Value p_121915 = c[0]; Value t_121916 = c[1]; Value q3_121917 = c[2]; 
bool go4_121918 = (equal(get(q3_121917, NM(1128), SITE(201473)), TX(2896)) && less(({ const Value t298744[] = {q3_121917, t_121916}; call(G.now3_6625, undefined, t298744, uint32_t(2)); }), Value(0.6), 1));
(void)({ double t298750 = (num(({ const Value t298745[] = {q3_121917, Value(1.3)}; call(G.pit2_6623, undefined, t298745, uint32_t(2)); })) - (go4_121918 ? 0.13 : 0.0)); f6771(p_121915, TX(3492), 0.66, Value(t298750), 1.3, made(SHAPE(3188), {t_121916, (go4_121918 ? TX(2299) : TX(1375)), listed({Value(0.2), Value((-0.34))}), listed({Value((-0.1)), Value((-0.44))}), TX(4984), (go4_121918 ? Value(0.0) : Value(function(w23047, "", 2, {}, 2))), ({ const Value t298746 = q3_121917; ({ const Value t298747[] = {TX(3492), t_121916}; invoke(t298746, NM(2503), SITE(201474), t298747, uint32_t(2)); }); }), (truthy(({ const Value t298748 = q3_121917; ({ const Value t298749[] = {TX(3492), t_121916}; invoke(t298748, NM(2503), SITE(201475), t298749, uint32_t(2)); }); })) ? TX(2) : ((Jmod(num(t_121916), 12.0) > 8.0) ? TX(3002) : TX(2))), TX(4956)})); });
if (go4_121918) {
(void)({ const Value t298751 = p_121915; ({ const Value t298752[] = {Value((0.66 + 0.05)), Value(((num(({ const Value t298753[] = {q3_121917, Value(1.3)}; call(G.pit2_6623, undefined, t298753, uint32_t(2)); })) - 0.13) + 0.305)), Value(function(w23049, "", 1, {}, 2)), Value((-0.07))}; invoke(t298751, NM(664), SITE(201476), t298752, uint32_t(4)); }); });
}
return undefined;
}
// tinnear 190992
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122165 = c[0]; 
return ({ const Value t299353[] = {Value(0.7), Value(0.0), Value(function(w23127, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(120.0), Value(124.0), Value(146.0)}), listed({listed({Value(0.34), Value(0.24), Value(0.34), Value(0.3), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.75)})}), listed({listed({Value(0.4), TX(1120), Value((-12.0)), Value(0.5)}), listed({Value(0.0), TX(12054), Value((-14.0)), Value(0.5), Value(0.4)})}), Value(function(w23128, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299353, uint32_t(4)); });
}
// function 191068
Value w23145(const Call& c) { Globals& G = *now_; (void)c;     Value p_122220 = c[0]; Value w_122221 = c[1]; Value h4_122222 = c[2]; 
(void)({ const Value t299466[] = {p_122220, w_122221, h4_122222, TX(5033), TX(18591)}; call(G.night10_6539, undefined, t299466, uint32_t(5)); });
(void)({ const Value t299467 = p_122220; ({ const Value t299468[] = {Value((-0.1)), Value((-0.1)), add(w_122221, Value(0.2)), Value((num(h4_122222) * 0.3)), TX(18369), Value(0.0)}; invoke(t299467, NM(61), SITE(201805), t299468, uint32_t(6)); }); });
return undefined;
}
// all 191530
Value w23219(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double n3_122435 = 0.0;
(void)({ const bool t300146 = true; set(self, NM(845), Value(t300146), SITE(202394)); t300146; });
while (truthy(({ const Value t300148 = lengthOf(get(self, NM(210), SITE(202395)), SITE(202396)); !truthy(t300148) ? t300148 : Value((({ const double t300147 = n3_122435; n3_122435 = (t300147 + 1.0); t300147; }) < 60.0)); }))) {
{
Value told5_122436 = get(self, NM(2236), SITE(202397));
(void)({ const Value t300149 = self; invoke(t300149, NM(113), SITE(202398), nullptr, uint32_t(0)); });
if (!equal(told5_122436, get(self, NM(2236), SITE(202399)))) {
break;
}
}
}
(void)({ const bool t300150 = false; set(self, NM(845), Value(t300150), SITE(202400)); t300150; });
(void)({ Value t300152; t300152 = ({ const Value t300153 = get(get(self, NM(3851), SITE(202401)), NM(2385), SITE(202402)); if (t300153.none()) goto L300151; invoke(t300153, NM(1150), SITE(202403), nullptr, uint32_t(0)); }); L300151: t300152; });
return undefined;
}
// count 191566
Value w23224(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_122444 = c[0]; 
Value l_122445 = ({ const Value t300194 = get(self, NM(3851), SITE(202461)); ({ const Value t300195[] = {get(self, NM(80), SITE(202462)), k_122444}; invoke(t300194, NM(1441), SITE(202463), t300195, uint32_t(2)); }); });
(void)({ const bool t300196 = true; set(self, NM(2236), Value(t300196), SITE(202464)); t300196; });
(void)({ const bool t300197 = true; set(get(self, NM(7), SITE(202465)), NM(1158), Value(t300197), SITE(202466)); t300197; });
(void)({ const Value t300198 = get(self, NM(210), SITE(202467)); ({ Arr* t300199 = array(1); spread(t300199, l_122445); const Value t300199r = invoke(t300198, NM(2), SITE(202468), t300199->a, uint32_t(t300199->n)); keep(t300199); t300199r; }); });
(void)({ const Value t300200 = l_122445; set(self, NM(147), t300200, SITE(202469)); t300200; });
(void)({ const Value t300201 = get(self, NM(76), SITE(202470)); set(self, NM(81), t300201, SITE(202471)); t300201; });
for (Walk t300202(({ const Value t300203 = self; ({ const Value t300204[] = {made(SHAPE(3217), {Value(array())}), get(self, NM(76), SITE(202472)), l_122445, get(self, NM(76), SITE(202473))}; invoke(t300203, NM(425), SITE(202474), t300204, uint32_t(4)); }); })); t300202.next();) { Value q2_122446 = t300202.now();
(void)({ const Value t300205 = get(get(self, NM(1510), SITE(202475)), NM(234), SITE(202476)); ({ const Value t300206[] = {q2_122446}; invoke(t300205, NM(307), SITE(202477), t300206, uint32_t(1)); }); });
}
(void)({ const Value t300207 = get(self, NM(3851), SITE(202478)); ({ const Value t300208[] = {get(self, NM(80), SITE(202479)), k_122444}; invoke(t300207, NM(1072), SITE(202480), t300208, uint32_t(2)); }); });
return undefined;
}
// LINE5 191645
Value w23232(const Call& c) { (void)c;     Value l_122454 = c[0]; Value w_122455 = c[1]; Value h4_122456 = c[2]; Value pad3_122457 = c[3]; Value flat12_122458 = c[4]; 
Value xs_122459 = ({ const Value t300251 = l_122454; ({ const Value t300252[] = {Value(function(w23233, "", 1, {}, 2))}; invoke(t300251, NM(16), SITE(202520), t300252, uint32_t(1)); }); }); Value ys_122460 = ({ const Value t300253 = l_122454; ({ const Value t300254[] = {Value(function(w23234, "", 1, {}, 2))}; invoke(t300253, NM(16), SITE(202521), t300254, uint32_t(1)); }); }); double x02_122461 = num(({ const Value t300255 = global(NM(14), SITE(202522)); ({ Arr* t300256 = array(1); spread(t300256, xs_122459); const Value t300256r = invoke(t300255, NM(134), SITE(202523), t300256->a, uint32_t(t300256->n)); keep(t300256); t300256r; }); })); double y02_122462 = num(({ const Value t300257 = global(NM(14), SITE(202524)); ({ Arr* t300258 = array(1); spread(t300258, ys_122460); const Value t300258r = invoke(t300257, NM(134), SITE(202525), t300258->a, uint32_t(t300258->n)); keep(t300258); t300258r; }); })); double k_122463 = (truthy(flat12_122458) ? 1.0 : ({ double t300265 = ({ double t300261 = (num(w_122455) - (2.0 * num(pad3_122457))); (t300261 / Jmax(0.000001, (num(({ const Value t300259 = global(NM(14), SITE(202526)); ({ Arr* t300260 = array(1); spread(t300260, xs_122459); const Value t300260r = invoke(t300259, NM(130), SITE(202527), t300260->a, uint32_t(t300260->n)); keep(t300260); t300260r; }); })) - x02_122461))); }); Jmin(t300265, ({ double t300264 = (num(h4_122456) - (2.0 * num(pad3_122457))); (t300264 / Jmax(0.000001, (num(({ const Value t300262 = global(NM(14), SITE(202528)); ({ Arr* t300263 = array(1); spread(t300263, ys_122460); const Value t300263r = invoke(t300262, NM(130), SITE(202529), t300263->a, uint32_t(t300263->n)); keep(t300263); t300263r; }); })) - y02_122462))); })); }));
return ({ const Value t300266 = l_122454; ({ const Value t300267[] = {Value(function(w23235, "", 1, {pad3_122457, Value(x02_122461), Value(k_122463), Value(y02_122462)}, 2))}; invoke(t300266, NM(16), SITE(202530), t300267, uint32_t(1)); }); });
}
// function 192383
Value w23383(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122977 = c[0]; 
return ({ const Value t301427[] = {p2_122977, Value(2.0)}; call(G.lying_2414, undefined, t301427, uint32_t(2)); });
}
// function 192410
Value w23388(const Call& c) { (void)c;     Value q2_122987 = c[0]; 
return element(q2_122987, 1.0);
}
// function 192977
Value w23495(const Call& c) { (void)c;     Value a2_123188 = c[0]; Value q2_123189 = c[1]; 
return add(a2_123188, element(q2_123189, 1.0));
}
// function 193287
Value w23631(const Call& c) { (void)c;     const Value t303346 = listOf(c[0]); Value w_123484 = element(t303346, 0.0); 
return w_123484;
}
// best 193709
Value w23678(const Call& c) { Globals& G = *now_; (void)c;     Value i_123542 = c[0]; 
return (truthy(get(G.S43_6763, NM(680), SITE(205434))) ? null : ({ const Value t303547 = G.store4_5146; ({ const Value t303548[] = {({ const Value t303549[] = {i_123542}; call(G.bestKey_6769, undefined, t303549, uint32_t(1)); }), null}; invoke(t303547, NM(75), SITE(205433), t303548, uint32_t(2)); }); }));
}
// function 194709
Value w23776(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6910 = Value(0.0));
(void)({ const Value t304377[] = {Value(false)}; call(G.power_6916, undefined, t304377, uint32_t(1)); });
return undefined;
}
// bUp 194823
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.downUp_6937, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t304473 = G.cranking_6923; !truthy(t304473) ? t304473 : Value(!truthy(call(G.easy_6934, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t304474[] = {Value(false)}; call(G.crank7_6924, undefined, t304474, uint32_t(1)); });
}
if (truthy(G.spraying_6830)) {
(void)f6851(Value(false));
}
return undefined;
}
// function 195307
Value w23879(const Call& c) { (void)c;     Value x_123793 = c[0]; 
return glue({TX(14348), x_123793, TX(2848)});
}
// function 195408
Value w23934(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_123881 = c.fn->held_()[0];  const Value t305205 = listOf(c[0]); Value a2_123882 = element(t305205, 0.0); 
return ({ const Value t305207 = ({ const Value t305206[] = {element(get(G.pad2_7151, NM(16), SITE(206961)), a2_123882)}; call(G.codes_5586, undefined, t305206, uint32_t(1)); }); ({ const Value t305208[] = {c2_123881}; invoke(t305207, NM(443), SITE(206962), t305208, uint32_t(1)); }); });
}
// function 195415
Value w23941(const Call& c) { (void)c;     Value q2_123900 = c[0]; 
return (truthy(({ const Value t305233 = q2_123900; ({ const Value t305234[] = {TX(5198)}; invoke(t305233, NM(201), SITE(206973), t305234, uint32_t(1)); }); })) ? TX(19561) : (truthy(({ const Value t305231 = q2_123900; ({ const Value t305232[] = {TX(19552)}; invoke(t305231, NM(201), SITE(206972), t305232, uint32_t(1)); }); })) ? q2_123900 : element(({ const Value t305229 = q2_123900; ({ const Value t305230[] = {regex(TX(19562), "")}; invoke(t305229, NM(20), SITE(206971), t305230, uint32_t(1)); }); }), 0.0)));
}
// function 195558
Value w23986(const Call& c) { Globals& G = *now_; (void)c;   const Value l_123952 = c.fn->held_()[0];  Value k_123953 = c[0]; 
return Value(({ Value t305492 = element(get(G.S43_6763, NM(2537), SITE(207165)), k_123953); equal(t305492, element(l_123952, k_123953)); }));
}
// set 196081
Value w24039(const Call& c) { Globals& G = *now_; (void)c;     Value k_124010 = c[0]; Value v_124011 = c[1]; 
return ({ const Value t305962 = ({ const Value t305959 = get(G.S43_6763, NM(680), SITE(207570)); !truthy(t305959) ? t305959 : Value(((equal(k_124010, TX(14672)) || equal(k_124010, TX(14673))) || equal(k_124010, TX(14677)))); }); truthy(t305962) ? t305962 : ({ const Value t305960 = G.store4_5146; ({ const Value t305961[] = {k_124010, v_124011}; invoke(t305960, NM(76), SITE(207571), t305961, uint32_t(2)); }); }); });
}
// function 196680
Value w24171(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togThree_6966, undefined, nullptr, uint32_t(0));
}
// upWord 197050
Value w24225(const Call& c) { Globals& G = *now_; (void)c;      
Value b_124202 = (truthy(({ const Value t306770 = get(G.body2_6737, NM(18), SITE(208222)); ({ const Value t306771[] = {TX(5058)}; invoke(t306770, NM(2082), SITE(208223), t306771, uint32_t(1)); }); })) ? ({ const Value t306767 = G.pad2_7151; ({ const Value t306768[] = {element(({ const Value t306769[] = {get(get(G.pad2_7151, NM(16), SITE(208219)), NM(145), SITE(208220))}; call(G.codes_5586, undefined, t306769, uint32_t(1)); }), 0.0)}; invoke(t306767, NM(91), SITE(208221), t306768, uint32_t(1)); }); }) : TX(2));
return (truthy(b_124202) ? glue({b_124202, TX(19809)}) : TX(19810));
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)w30, "leafwork.js:53 function"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)f246, "carart.js:1354 cut3"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)w496, "germanykit.js:26 tube"},
{(const void*)w661, "bends.js:19 sweep"},
{(const void*)w679, "road.js:72 function"},
{(const void*)f739, "road.js:209 at19"}, {(const void*)w739, "road.js:209 at19"},
{(const void*)f870, "roadcars.js:138 beacon2"},
{(const void*)w979, "figure.js:207 banana"},
{(const void*)f1170, "stationroom.js:11 side8"},
{(const void*)w1217, "stationkinds.js:146 text"},
{(const void*)g1324, "stationlocal.js:50 function"}, {(const void*)w1324, "stationlocal.js:50 function"},
{(const void*)g1325, "stationlocal.js:51 function"}, {(const void*)w1325, "stationlocal.js:51 function"},
{(const void*)g1373, "stationlocal.js:76 function"}, {(const void*)w1373, "stationlocal.js:76 function"},
{(const void*)w1458, "stationlocal.js:128 function"},
{(const void*)w1476, "stationlocal.js:139 function"},
{(const void*)w1502, "stationlocal.js:161 function"},
{(const void*)g1634, "stationwild.js:57 function"}, {(const void*)w1634, "stationwild.js:57 function"},
{(const void*)g1644, "stationwild.js:61 function"}, {(const void*)w1644, "stationwild.js:61 function"},
{(const void*)w1666, "stationwild.js:65 function"},
{(const void*)w1736, "stationrest.js:71 function"},
{(const void*)g1785, "stationmoonrest.js:40 function"}, {(const void*)w1785, "stationmoonrest.js:40 function"},
{(const void*)g1806, "stationplays.js:30 idle"}, {(const void*)w1806, "stationplays.js:30 idle"},
{(const void*)w1834, "stationmoon.js:17 function"},
{(const void*)f1902, "stationway.js:30 at19"},
{(const void*)w2048, "shopwrecks.js:41 function"},
{(const void*)f2052, "shopwrecks.js:46 blown"}, {(const void*)w2052, "shopwrecks.js:46 blown"},
{(const void*)w2124, "roadpaint.js:27 function"},
{(const void*)f2200, "roadpaint.js:88 grass4"}, {(const void*)w2200, "roadpaint.js:88 grass4"},
{(const void*)f2219, "roadpaint.js:118 laneSign"},
{(const void*)w2308, "roadview.js:406 function"},
{(const void*)f2331, "roadview.js:452 bushes"},
{(const void*)f2362, "roadview.js:497 dim15"},
{(const void*)f2386, "roadview.js:554 body3"},
{(const void*)w2632, "roadview.js:319 function"},
{(const void*)f2762, "nevadaview.js:81 r4"},
{(const void*)w2818, "nevadaview.js:331 function"},
{(const void*)w2861, "nevadaland.js:107 function"},
{(const void*)w2889, "nevadaland.js:161 function"},
{(const void*)w2964, "nevadacity.js:161 function"},
{(const void*)w2977, "africahouses.js:31 back"},
{(const void*)w3004, "africaview.js:91 function"},
{(const void*)f3075, "asiaview.js:99 hi"},
{(const void*)w3241, "africaplaces.js:99 function"},
{(const void*)w3269, "floridaview.js:84 function"},
{(const void*)f3283, "floridaview.js:119 over15"}, {(const void*)w3283, "floridaview.js:119 over15"},
{(const void*)f3440, "mooncity.js:62 r4"},
{(const void*)w3483, "mooncity.js:110 function"},
{(const void*)f3519, "mooncity.js:142 t"},
{(const void*)f3643, "moonlockview.js:66 roof3"},
{(const void*)f3773, "japankit.js:170 high4"},
{(const void*)f3914, "japantokyo.js:237 either3"},
{(const void*)w3928, "japantowns.js:30 function"},
{(const void*)w4140, "earth.js:75 function"},
{(const void*)w4149, "earth.js:82 function"},
{(const void*)w4231, "gorge.js:74 function"},
{(const void*)w4233, "gorge.js:74 function"},
{(const void*)f4266, "sown.js:23 hang"},
{(const void*)w4273, "sown.js:38 function"},
{(const void*)f4353, "gallery.js:15 ro"}, {(const void*)w4353, "gallery.js:15 ro"},
{(const void*)f4431, "fans.js:32 X"},
{(const void*)w4441, "sites.js:287 fields"},
{(const void*)w4468, "sites.js:321 function"},
{(const void*)w4482, "sites.js:341 function"},
{(const void*)f4503, "mend.js:19 side8"},
{(const void*)f4528, "canyon.js:30 low9"},
{(const void*)f4680, "form3.js:138 edge7"},
{(const void*)f4707, "form3.js:194 loose"},
{(const void*)f4779, "lineup.js:19 gap2"},
{(const void*)f4849, "meet.js:17 dim15"},
{(const void*)f4866, "meet.js:92 lights2"}, {(const void*)w4866, "meet.js:92 lights2"},
{(const void*)f4870, "meet.js:98 tone3"}, {(const void*)w4870, "meet.js:98 tone3"},
{(const void*)w4871, "meet.js:99 function"},
{(const void*)f4884, "meet.js:120 at19"},
{(const void*)w5154, "solid.js:80 function"},
{(const void*)w5198, "solid.js:105 function"},
{(const void*)w5236, "solid.js:145 function"},
{(const void*)w5243, "solid.js:147 function"},
{(const void*)f5357, "scene.js:200 limb3"},
{(const void*)w5449, "rivals.js:47 function"},
{(const void*)w5519, "board.js:140 function"},
{(const void*)f5617, "builder.js:35 buildable"},
{(const void*)w5632, "builder.js:51 rest"},
{(const void*)w5697, "story.js:550 function"},
{(const void*)w5704, "story.js:588 level"},
{(const void*)w5737, "careerroad.js:53 function"},
{(const void*)w5792, "career.js:353 function"},
{(const void*)w5865, "career.js:681 function"},
{(const void*)f5896, "career.js:743 k"},
{(const void*)w5931, "career.js:851 function"},
{(const void*)w5968, "career.js:929 function"},
{(const void*)w6049, "shoprudy.js:35 function"},
{(const void*)w6067, "shoprudy.js:40 function"},
{(const void*)w6097, "shopmarta.js:19 function"},
{(const void*)w6176, "shopollie.js:72 function"},
{(const void*)f6386, "shopshed.js:162 pushed"},
{(const void*)w6431, "shopshed.js:219 fx"},
{(const void*)f6546, "shopacts.js:14 wheels"}, {(const void*)w6546, "shopacts.js:14 wheels"},
{(const void*)w6553, "shopacts.js:23 function"},
{(const void*)w6565, "shopacts.js:39 function"},
{(const void*)w6615, "shopacts.js:105 function"},
{(const void*)f6665, "shopdeal.js:8 rust"},
{(const void*)f6690, "shopdeal.js:87 dx"},
{(const void*)w6945, "clocks.js:1 under"},
{(const void*)w7017, "draw.js:179 keys"},
{(const void*)w7064, "draw.js:250 worry"},
{(const void*)w7202, "dials2.js:116 back"},
{(const void*)w7271, "dials2.js:308 max"},
{(const void*)w7358, "dials.js:32 snail"},
{(const void*)w7486, "dials.js:277 band"},
{(const void*)w7515, "dials.js:339 wing"},
{(const void*)w7550, "dials.js:402 live"},
{(const void*)w7571, "dials.js:421 X"},
{(const void*)w7679, "clocks.js:27 V"},
{(const void*)w7682, "clocks.js:36 tx"},
{(const void*)w7738, "clocks.js:221 under"},
{(const void*)w7739, "clocks.js:227 chief"},
{(const void*)w7765, "clocks.js:273 tints"},
{(const void*)w7821, "report.js:25 push"},
{(const void*)w7834, "report.js:42 function"},
{(const void*)w7907, "motion.js:35 rnd"},
{(const void*)w7985, "loads.js:9 carried"},
{(const void*)w8010, "loads.js:33 function"},
{(const void*)w8140, "traffic.js:160 bigear"},
{(const void*)w8268, "traffic.js:405 back"},
{(const void*)w8338, "traffic.js:511 back"},
{(const void*)w8653, "carart.js:1474 function"},
{(const void*)w8684, "carart.js:1501 apart"},
{(const void*)f8689, "carart.js:1505 t"},
{(const void*)w8776, "young.js:592 dash"},
{(const void*)w8802, "bikes.js:13 function"},
{(const void*)w8804, "bikes.js:14 draw"},
{(const void*)w8860, "street.js:90 dash"},
{(const void*)w8975, "icons.js:542 front"},
{(const void*)w9074, "cars2.js:189 bonnet"},
{(const void*)f9196, "hoods.js:100 d"},
{(const void*)w9243, "room.js:47 U"},
{(const void*)w9247, "room.js:51 function"},
{(const void*)w9259, "room.js:68 function"},
{(const void*)w9318, "icons.js:40 before"},
{(const void*)w9339, "cars2.js:33 door"},
{(const void*)w9580, "waterface.js:29 still4"},
{(const void*)w9614, "germanyview.js:87 PX0"},
{(const void*)w9698, "germanydom.js:56 cab"},
{(const void*)w9760, "pumproofs.js:39 function"},
{(const void*)w9850, "alpsview.js:41 refuge"},
{(const void*)w9959, "germanysights.js:9 hull4"},
{(const void*)w9975, "germanysights.js:62 spires"},
{(const void*)w10083, "germanyland.js:60 has3"},
{(const void*)w10180, "germanylittles.js:54 function"},
{(const void*)w10331, "roadcars.js:68 rvtow"},
{(const void*)w10375, "roadhorn.js:68 function"},
{(const void*)w10405, "roadfast.js:34 beside"},
{(const void*)w10464, "roadclose.js:75 secs"},
{(const void*)w10530, "roadroom.js:67 claim"},
{(const void*)w10556, "roadhand.js:50 wrong"},
{(const void*)w10602, "roadround.js:8 fresh"},
{(const void*)w10676, "traffic.js:77 broad"},
{(const void*)w10833, "roadage.js:152 function"},
{(const void*)w10857, "roadage.js:174 function"},
{(const void*)w10963, "figure.js:111 juggle"},
{(const void*)w10972, "figure.js:120 ride"},
{(const void*)w11060, "roadside.js:28 keep"},
{(const void*)w11134, "roadyard.js:86 function"},
{(const void*)w11327, "stationlocal.js:33 table3"},
{(const void*)w11335, "stationlocal.js:38 function"},
{(const void*)g11376, "stationplays.js:81 push"}, {(const void*)w11376, "stationplays.js:81 push"},
{(const void*)w11403, "stationplays.js:98 function"},
{(const void*)g11409, "stationplays.js:103 function"}, {(const void*)w11409, "stationplays.js:103 function"},
{(const void*)w11489, "stationlife.js:61 flap"},
{(const void*)g11510, "stationlife.js:97 wait"}, {(const void*)w11510, "stationlife.js:97 wait"},
{(const void*)w11601, "stationlife.js:201 block"},
{(const void*)w11647, "stationlife.js:252 stone"},
{(const void*)w11652, "stationlife.js:256 tripod"},
{(const void*)w11681, "stationlife.js:263 ladder"},
{(const void*)w11683, "stationlife.js:263 crate"},
{(const void*)w11684, "stationlife.js:263 tyre"},
{(const void*)w11720, "roadsky.js:69 glider"},
{(const void*)f11754, "roadherd.js:47 cost"},
{(const void*)w11789, "shopthings.js:1 box"},
{(const void*)w11934, "clouds.js:156 get"},
{(const void*)w11953, "weather.js:52 seeing"},
{(const void*)w11995, "weather.js:206 floods"},
{(const void*)w12040, "wild.js:71 cone"},
{(const void*)w12055, "wild.js:90 function"},
{(const void*)w12072, "wild.js:128 beat"},
{(const void*)w12127, "weatherview.js:89 function"},
{(const void*)w12266, "shopwrecks.js:4 lift"},
{(const void*)w12279, "shopwrecks.js:67 hump"},
{(const void*)w12325, "outside.js:14 doomed"},
{(const void*)w12342, "cropforms.js:15 hoprow"},
{(const void*)w12386, "roadpaint.js:8 path2"},
{(const void*)w12415, "light.js:47 function"},
{(const void*)w12438, "stills.js:10 under5"},
{(const void*)w12463, "roadview.js:83 shore"},
{(const void*)w12653, "alpsland.js:12 function"},
{(const void*)w12828, "nevadaview.js:20 function"},
{(const void*)w12858, "nevadaview.js:46 yucca"},
{(const void*)w12874, "nevadaview.js:168 diner"},
{(const void*)w12888, "nevadaview.js:208 ranch"},
{(const void*)f13107, "lap.js:14 rise"},
{(const void*)w13302, "nevadalittles.js:62 weaver"},
{(const void*)w13320, "nevadalittles.js:84 mapreaders"},
{(const void*)w13441, "nevadacity.js:58 function"},
{(const void*)w13499, "africaplants.js:5 lobe"},
{(const void*)w13517, "africaplants.js:21 banana"},
{(const void*)w13545, "africaplants.js:35 function"},
{(const void*)w13651, "africalittles.js:75 pumpkids"},
{(const void*)w13684, "africaview.js:10 dam"},
{(const void*)w13765, "africaview.js:150 room"},
{(const void*)w13798, "stalls.js:22 function"},
{(const void*)w13901, "asiaview.js:33 many3"},
{(const void*)w13958, "asiaview.js:214 cone4"},
{(const void*)w14077, "asiaview.js:468 B3"},
{(const void*)w14102, "asiaplaces.js:149 function"},
{(const void*)w14114, "asiaplaces.js:166 function"},
{(const void*)w14199, "africaplaces.js:11 coco"},
{(const void*)w14277, "africaplaces.js:184 nightfood"},
{(const void*)w14307, "africaplaces.js:223 function"},
{(const void*)w14360, "africa.js:92 species"},
{(const void*)w14531, "floridaview.js:29 soft4"},
{(const void*)w14632, "floridaview.js:233 beachcart"},
{(const void*)w14641, "floridaview.js:242 bonfire"},
{(const void*)w14707, "floridaplaces.js:7 dark3"},
{(const void*)w14740, "floridaplaces.js:147 megayacht"},
{(const void*)w14819, "floridaplaces.js:224 function"},
{(const void*)w14914, "floridacity.js:52 poolhotel"},
{(const void*)w14927, "florida.js:11 beach3"},
{(const void*)w14943, "florida.js:46 function"},
{(const void*)w14947, "florida.js:53 species"},
{(const void*)f15054, "moonstamp.js:56 r4"},
{(const void*)w15104, "moontown.js:44 function"},
{(const void*)f15195, "mooncity.js:16 half6"},
{(const void*)w15232, "mooncity.js:134 dusty"},
{(const void*)w15492, "japankit.js:44 windows2"},
{(const void*)w15640, "japanplaces.js:22 function"},
{(const void*)w15804, "japanlittles.js:100 oden"},
{(const void*)w15895, "japan.js:6 N35"},
{(const void*)w15905, "japan.js:21 knolls2"},
{(const void*)w15936, "track.js:9 glide"},
{(const void*)w15944, "track.js:26 back"},
{(const void*)w16048, "earth.js:20 pines"},
{(const void*)w16110, "roofs.js:53 function"},
{(const void*)w16131, "roofs.js:97 onEnd"},
{(const void*)w16148, "roofs.js:148 hasWord"},
{(const void*)w16171, "rails.js:23 at"},
{(const void*)w16184, "rails.js:51 mix33"},
{(const void*)w16195, "rails.js:74 function"},
{(const void*)w16293, "sites.js:115 container"},
{(const void*)w16302, "sites.js:128 straw"},
{(const void*)w16384, "sites.js:306 hands"},
{(const void*)w16401, "canyon.js:13 rimAt"},
{(const void*)w16567, "moon.js:114 function"},
{(const void*)f16590, "moon.js:131 rib"},
{(const void*)w16648, "moon.js:158 function"},
{(const void*)f16682, "moon.js:170 P15"},
{(const void*)w16756, "form3.js:88 ccw"},
{(const void*)w17036, "scene.js:221 function"},
{(const void*)w17098, "scene.js:280 function"},
{(const void*)w17109, "scene.js:291 fence"},
{(const void*)f17136, "scene.js:310 X_"},
{(const void*)w17175, "scene.js:370 stamp"},
{(const void*)f17223, "scene.js:432 quad2"},
{(const void*)w17246, "scene.js:466 function"},
{(const void*)w17271, "sky.js:56 drive"},
{(const void*)w17308, "pen.js:38 function"},
{(const void*)w17426, "mirror.js:3 born"},
{(const void*)w17449, "mirror.js:32 function"},
{(const void*)w17510, "moonview.js:51 waits"},
{(const void*)w17562, "gl.js:73 THROW"},
{(const void*)w17697, "view.js:59 function"},
{(const void*)w17703, "view.js:67 function"},
{(const void*)w17803, "cab.js:28 function"},
{(const void*)w17841, "glass.js:17 cell"},
{(const void*)w18009, "scene.js:455 breath"},
{(const void*)w18081, "crash.js:33 function"},
{(const void*)w18259, "garage.js:26 function"},
{(const void*)w18295, "garage.js:72 function"},
{(const void*)w18332, "body.js:10 tail3"},
{(const void*)w18368, "wheel.js:19 carries2"},
{(const void*)w18458, "eveningroad.js:48 closed"},
{(const void*)w18472, "evening.js:40 tap"},
{(const void*)w18630, "surroundlife.js:28 function"},
{(const void*)w18656, "surroundlife.js:55 function"},
{(const void*)w18715, "surroundlife.js:117 function"},
{(const void*)w18720, "surroundlife.js:122 function"},
{(const void*)w18896, "surround.js:97 function"},
{(const void*)w18919, "surround.js:121 function"},
{(const void*)w18984, "surround.js:181 sense"},
{(const void*)w19084, "station.js:76 function"},
{(const void*)w19100, "station.js:117 tune"},
{(const void*)w19126, "station.js:153 function"},
{(const void*)w19170, "station.js:227 function"},
{(const void*)w19186, "radio.js:35 function"},
{(const void*)w19207, "announcer.js:27 function"},
{(const void*)w19231, "announcer.js:62 function"},
{(const void*)w19259, "announcer.js:82 function"},
{(const void*)w19310, "announcer.js:128 function"},
{(const void*)w19335, "stage.js:75 function"},
{(const void*)w19431, "venue.js:93 clouds"},
{(const void*)w19444, "venue.js:108 function"},
{(const void*)w19542, "board.js:119 esc2"},
{(const void*)w19586, "roadaid.js:61 constructor"},
{(const void*)w19714, "tour.js:76 function"},
{(const void*)w19747, "tour.js:164 word_"},
{(const void*)f19749, "tour.js:166 m3"},
{(const void*)w19873, "hello.js:39 go"},
{(const void*)f19899, "hello.js:79 stripe"},
{(const void*)w19917, "pad.js:32 find"},
{(const void*)w19952, "rumble.js:8 app"},
{(const void*)w20052, "story.js:29 tease"},
{(const void*)w20073, "story.js:75 lines"},
{(const void*)w20082, "story.js:93 then"},
{(const void*)w20106, "story.js:133 then"},
{(const void*)w20108, "story.js:135 log"},
{(const void*)w20329, "story.js:518 function"},
{(const void*)w20429, "career.js:247 noRuns"},
{(const void*)f20727, "career.js:672 k"},
{(const void*)w20775, "career.js:950 briefing"},
{(const void*)w20827, "career.js:1009 function"},
{(const void*)w20936, "career.js:1074 thing"},
{(const void*)w20940, "career.js:1075 scene"},
{(const void*)w21032, "shoprudy.js:61 function"},
{(const void*)w21044, "shoprudy.js:65 function"},
{(const void*)w21178, "shopollie.js:1 under"},
{(const void*)w21210, "shopollie.js:39 under9"},
{(const void*)w21264, "shopollie.js:110 function"},
{(const void*)w21342, "shopollie.js:191 function"},
{(const void*)w21375, "shopdrive.js:1 LIVE"},
{(const void*)w21464, "shophome.js:74 key6"},
{(const void*)w21479, "shophome.js:89 function"},
{(const void*)w21579, "shopshed.js:36 shadesOn"},
{(const void*)w21595, "shopshed.js:54 function"},
{(const void*)w21599, "shopshed.js:55 state"},
{(const void*)f21739, "shoplife.js:20 where"},
{(const void*)w21760, "shoplife.js:24 function"},
{(const void*)w21783, "shoplife.js:31 function"},
{(const void*)w21854, "shoplife.js:56 function"},
{(const void*)w21956, "shop.js:33 view"},
{(const void*)w22061, "shopview.js:21 shows"},
{(const void*)w22143, "shopdeal.js:106 buy"},
{(const void*)w22150, "shopbig.js:5 puff2"},
{(const void*)w22274, "firstplaces.js:118 on"},
{(const void*)w22297, "firstplaces.js:156 live"},
{(const void*)f22398, "firstevening.js:176 rag"},
{(const void*)w22459, "tin.js:71 function"},
{(const void*)w22574, "weekcard.js:76 starter"},
{(const void*)w22632, "weekcard.js:120 function"},
{(const void*)w22685, "weekcard.js:152 function"},
{(const void*)w22772, "storynear.js:102 moth"},
{(const void*)w22846, "storyart.js:86 magnet"},
{(const void*)w22881, "storyart.js:102 chalkout"},
{(const void*)w22902, "storyart.js:114 back"},
{(const void*)w22953, "storyart.js:137 holdline"},
{(const void*)w22985, "storyart.js:150 function"},
{(const void*)w23016, "storyart.js:176 live"},
{(const void*)w23017, "storyart.js:176 function"},
{(const void*)w23046, "storyart.js:189 live"},
{(const void*)w23126, "storyart.js:215 tinnear"},
{(const void*)w23145, "storyart.js:222 function"},
{(const void*)w23219, "storyview.js:54 all"},
{(const void*)w23224, "storyview.js:64 count"},
{(const void*)w23232, "roadpages.js:19 LINE5"},
{(const void*)w23383, "roadcards.js:106 function"},
{(const void*)w23388, "roadcards.js:111 function"},
{(const void*)w23495, "careerview.js:158 function"},
{(const void*)w23631, "storyvoice.js:24 function"},
{(const void*)w23678, "main.js:112 best"},
{(const void*)w23776, "main.js:296 function"},
{(const void*)w23802, "main.js:311 bUp"},
{(const void*)w23879, "main.js:394 function"},
{(const void*)w23934, "main.js:434 function"},
{(const void*)w23941, "main.js:436 function"},
{(const void*)w23986, "main.js:473 function"},
{(const void*)w24039, "main.js:538 set"},
{(const void*)w24171, "main.js:633 function"},
{(const void*)w24225, "main.js:689 upWord"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
