#include "game.hpp"
// there2 9149
Value f18(Value x_8715, Value y_8716, Box* y02_8705, Value leafy_8701) { 
return ({ const bool t377 = less(y_8716, y02_8705->v, 1); !t377 ? Value(t377) : ({ const Value t375 = leafy_8701; ({ const Value t376[] = {Value(function(w19, "", 1, {x_8715, y_8716}, 2))}; invoke(t375, NM(73), SITE(202), t376, uint32_t(1)); }); }); });
}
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
// crest2 18421
Value f153(Value c2_9649, Value q2_9650, double d_9651, Value x_9652, Value y_9653, Value style_9654, double a2_9655) { Globals& G = *now_; 
if (((!truthy(q2_9650) || !equal(Value(kindOf(q2_9650)), TX(193))) || (a2_9655 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9649; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9649; ({ const Value t2050[] = {q2_9650}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9649; ({ const Value t2052[] = {Value(((-num(x_9652)) * d_9651)), Value(((-num(y_9653)) * d_9651))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9655; set(c2_9649, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9654; set(c2_9649, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9649; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9650}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9649; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// function 19933
Value w215(const Call& c) { (void)c;      
return TX(206);
}
// shade2 20039
Value f220(Value c2_10227, Value glass3_10228, Value q2_10229, double a2_10230, double k_10231, Value eye5_10232) { Globals& G = *now_; if (missing(a2_10230)) a2_10230 = 1.0; if (missing(k_10231)) k_10231 = 1.0; if (missing(eye5_10232)) eye5_10232 = Value(0.0); 
(void)({ const Value t2932 = c2_10227; invoke(t2932, NM(35), SITE(1378), nullptr, uint32_t(0)); });
(void)({ const Value t2933 = c2_10227; ({ const Value t2934[] = {glass3_10228}; invoke(t2933, NM(121), SITE(1379), t2934, uint32_t(1)); }); });
if (!(k_10231 == 1.0)) {
(void)({ const Value t2935 = c2_10227; ({ const Value t2936[] = {Value(k_10231), Value(k_10231)}; invoke(t2935, NM(188), SITE(1380), t2936, uint32_t(2)); }); });
}
if (truthy(eye5_10232)) {
{
(void)({ const Value t2937 = c2_10227; ({ const Value t2938[] = {Value(0.0), Value((num(eye5_10232) * (1.0 - G.LIES_665)))}; invoke(t2937, NM(187), SITE(1381), t2938, uint32_t(2)); }); });
(void)({ const Value t2939 = c2_10227; ({ const Value t2940[] = {Value(1.0), Value(G.LIES_665)}; invoke(t2939, NM(188), SITE(1382), t2940, uint32_t(2)); }); });
}
}
(void)({ const Value t2941 = TX(210); set(c2_10227, NM(27), t2941, SITE(1383)); t2941; });
if (!(a2_10230 == 1.0)) {
(void)({ const Value t2942 = c2_10227; const Value t2944 = get(t2942, NM(30), SITE(1384)); const double t2945 = (num(t2944) * a2_10230); set(t2942, NM(30), Value(t2945), SITE(1385)); t2945; });
}
(void)({ const Value t2946 = c2_10227; ({ const Value t2947[] = {get(q2_10229, NM(211), SITE(1386))}; invoke(t2946, NM(204), SITE(1387), t2947, uint32_t(1)); }); });
(void)({ const Value t2948 = TX(211); set(c2_10227, NM(27), t2948, SITE(1388)); t2948; });
(void)({ const Value t2949 = c2_10227; ({ const Value t2950[] = {get(q2_10229, NM(300), SITE(1389))}; invoke(t2949, NM(204), SITE(1390), t2950, uint32_t(1)); }); });
(void)({ const Value t2951 = c2_10227; invoke(t2951, NM(40), SITE(1391), nullptr, uint32_t(0)); });
return undefined;
}
// seg2 24574
Value f335(double r0_11017, double r12_11018, double e_11019, Value h4_11020, double v_11021, Value ctx_10777, Value tone3_10795, Value base11_10805) { if (missing(v_11021)) v_11021 = 1.0; 
(void)({ const Value t5205 = ctx_10777; invoke(t5205, NM(119), SITE(3087), nullptr, uint32_t(0)); });
(void)({ const Value t5206 = ctx_10777; ({ const Value t5207[] = {Value(0.0), Value(0.0), Value(r12_11018), Value((-e_11019)), Value(e_11019)}; invoke(t5206, NM(275), SITE(3088), t5207, uint32_t(5)); }); });
(void)({ const Value t5208 = ctx_10777; ({ const Value t5209[] = {Value(0.0), Value(0.0), Value(r0_11017), Value((e_11019 * 0.94)), Value(((-e_11019) * 0.94)), Value(true)}; invoke(t5208, NM(275), SITE(3089), t5209, uint32_t(6)); }); });
(void)({ const Value t5210 = ctx_10777; invoke(t5210, NM(277), SITE(3090), nullptr, uint32_t(0)); });
(void)({ const Value t5212 = ({ const Value t5211[] = {h4_11020}; call(tone3_10795, undefined, t5211, uint32_t(1)); }); set(ctx_10777, NM(27), t5212, SITE(3091)); t5212; });
(void)({ const double t5213 = (num(base11_10805) * v_11021); set(ctx_10777, NM(30), Value(t5213), SITE(3092)); t5213; });
(void)({ const Value t5214 = ctx_10777; invoke(t5214, NM(204), SITE(3093), nullptr, uint32_t(0)); });
return undefined;
}
// function 25325
Value w363(const Call& c) { (void)c;     Value v_11205 = c[0]; 
return Value((num(v_11205) * 100.0));
}
// dim 38154
Value w432(const Call& c) { Globals& G = *now_; (void)c;   Box* P15_11546 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value css12_11529 = c.fn->held_()[1]; const Value L5_11531 = c.fn->held_()[2]; const Value c2_11528 = c.fn->held_()[3];  Value l_11589 = c[0]; Value t6167 = c[1]; if (t6167.undef()) t6167 = Value(0.2); Value a2_11590 = t6167; 
(void)({ const Value t6168 = P15_11546->v; ({ const Value t6169[] = {l_11589}; invoke(t6168, NM(314), SITE(3723), t6169, uint32_t(1)); }); });
(void)({ const Value t6171 = ({ const Value t6170[] = {G.BLACK3_1032, Value((num(a2_11590) * (0.45 + (0.55 * num(get(L5_11531, NM(502), SITE(3724)))))))}; call(css12_11529, undefined, t6170, uint32_t(2)); }); set(c2_11528, NM(27), t6171, SITE(3725)); t6171; });
(void)({ const Value t6172 = c2_11528; invoke(t6172, NM(204), SITE(3726), nullptr, uint32_t(0)); });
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
// area6 45364
Value f582(Value l_12903, Value q2_12904, Value c2_12877, Value X_12887, Value Yb_12888, Value x_12873, Value m3_12875, Value y_12874) { 
(void)({ const Value t8991 = c2_12877; invoke(t8991, NM(119), SITE(5502), nullptr, uint32_t(0)); });
{ double i_12905 = 0.0;
for (; ({ double t8993 = i_12905; less(Value(t8993), lengthOf(l_12903, SITE(5503)), 0); }); (i_12905 = (i_12905 + 1.0))) {
(void)({ const Value t8994 = c2_12877; const Value t8995 = element(t8994, (truthy(i_12905) ? TX(257) : TX(258))); ({ const Value t8996[] = {f580(element(element(l_12903, i_12905), 0.0), x_12873, m3_12875), Value(f581(element(element(l_12903, i_12905), 1.0), y_12874, m3_12875))}; call(t8995, t8994, t8996, uint32_t(2)); }); });
} }
(void)({ const Value t8997 = c2_12877; invoke(t8997, NM(277), SITE(5504), nullptr, uint32_t(0)); });
(void)({ const Value t8998 = q2_12904; set(c2_12877, NM(27), t8998, SITE(5505)); t8998; });
(void)({ const Value t8999 = c2_12877; invoke(t8999, NM(204), SITE(5506), nullptr, uint32_t(0)); });
(void)({ const Value t9000 = c2_12877; invoke(t9000, NM(291), SITE(5507), nullptr, uint32_t(0)); });
return undefined;
}
// gab 45378
Value f584(double a2_12913, double w2_12914, double H7_12915, double R6_12916, Value wall6_12917, Value roof6_12918, Value walls2_12891, Value dim15_12885, Value css12_12878, Value mixc18_12879, Value K2_12872, Value o_12876, Value L5_12880, Value c2_12877, Value X_12887, Value Yb_12888, Value x_12873, Value m3_12875, Value y_12874) { 
(void)({ const Value t9005 = walls2_12891; ({ const Value t9006[] = {listed({Value(a2_12913), Value(w2_12914), Value(H7_12915), Value(R6_12916)})}; invoke(t9005, NM(2), SITE(5509), t9006, uint32_t(1)); }); });
(void)({ Value t9007 = listed({listed({Value(a2_12913), Value(0.0)}), listed({Value(a2_12913), Value(H7_12915)}), listed({Value((a2_12913 + (w2_12914 / 2.0))), Value((H7_12915 + R6_12916))}), listed({Value((a2_12913 + w2_12914)), Value(H7_12915)}), listed({Value((a2_12913 + w2_12914)), Value(0.0)})}); f582(t9007, f578(wall6_12917, css12_12878, mixc18_12879, K2_12872, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
(void)({ Value t9008 = listed({listed({Value((a2_12913 - 0.5)), Value((H7_12915 - 0.4))}), listed({Value((a2_12913 + (w2_12914 / 2.0))), Value(((H7_12915 + R6_12916) + 0.5))}), listed({Value(((a2_12913 + w2_12914) + 0.5)), Value((H7_12915 - 0.4))}), listed({Value((a2_12913 + (w2_12914 / 2.0))), Value(((H7_12915 + R6_12916) - 0.8))})}); f582(t9008, f579(roof6_12918, K2_12872, dim15_12885, css12_12878, mixc18_12879, o_12876, L5_12880), c2_12877, X_12887, Yb_12888, x_12873, m3_12875, y_12874); });
return undefined;
}
// off3 47496
double f609(double on14_13124, Box* x_13101, Value L5_13093, Box* psi_13102, Value turn8_13094) { Globals& G = *now_; if (missing(on14_13124)) on14_13124 = 0.0; 
Value u_13125 = ({ const Value t9427[] = {Value((num(add(x_13101->v, Value(on14_13124))) / num(L5_13093)))}; call(G.clamp4_264, undefined, t9427, uint32_t(1)); });
return ({ Value t9429 = psi_13102->v; (num(t9429) - ({ double t9428 = ((num(turn8_13094) * num(u_13125)) * num(u_13125)); (t9428 * (3.0 - (2.0 * num(u_13125)))); })); });
}
// heading 48239
Value w777(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_13193 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13192 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13162 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13156 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13152 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13170 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13164 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13188 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_13818 = c[0]; 
Value c2_13819 = f736(s2_13818, here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188); double u_13820 = ({ double t10600 = (num(s2_13818) - num(get(c2_13819, NM(461), SITE(6580)))); (t10600 / num(get(c2_13819, NM(207), SITE(6581)))); });
return ({ const Value t10601[] = {Value(f734(c2_13819, seed2_13152)), Value(f734(f706(c2_13819, journeys9_13162, JOURNEYS_13156, seed2_13152), seed2_13152)), ({ const Value t10602[] = {Value(u_13820)}; call(G.S2_266, undefined, t10602, uint32_t(1)); })}; call(G.mix3_265, undefined, t10601, uint32_t(3)); });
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
// leg3 58895
Value f1092(Value l_15801, Box* c2_15674) { 
(void)({ Value t15136 = c2_15674->v; Value t15137 = get(l_15801, NM(124), SITE(9649)); f1088(t15136, t15137, get(l_15801, NM(4), SITE(9650))); });
return undefined;
}
Value w1092(const Call& c) { (void)c; Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1092(c[0], c2_15674)); }
// function 62045
Value w1210(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16749 = num(c.fn->held_()[0]);  Value v_16753 = c[0]; 
return ({ const Value t18874[] = {Value(255.0), Value((num(v_16753) * light5_16749))}; call(G.min7_2071, undefined, t18874, uint32_t(2)); });
}
// disc 62905
Value w1262(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const double m3_17043 = num(c.fn->held_()[1]); const Value css12_17033 = c.fn->held_()[2];  Value x_17071 = c[0]; Value y_17072 = c[1]; Value r4_17073 = c[2]; Value fill_17074 = c[3]; 
(void)({ const Value t19371 = c2_17031; invoke(t19371, NM(119), SITE(12285), nullptr, uint32_t(0)); });
(void)({ const Value t19372 = c2_17031; ({ const Value t19373[] = {({ const Value t19374 = self; ({ const Value t19375[] = {x_17071}; invoke(t19374, NM(481), SITE(12286), t19375, uint32_t(1)); }); }), ({ const Value t19376 = self; ({ const Value t19377[] = {y_17072, x_17071}; invoke(t19376, NM(485), SITE(12287), t19377, uint32_t(2)); }); }), Value((num(r4_17073) * m3_17043)), Value(0.0), Value(7.0)}; invoke(t19372, NM(275), SITE(12288), t19373, uint32_t(5)); }); });
(void)({ const Value t19379 = (equal(Value(kindOf(fill_17074)), TX(495)) ? fill_17074 : ({ const Value t19378[] = {fill_17074, Value(1.0)}; call(css12_17033, undefined, t19378, uint32_t(2)); })); set(c2_17031, NM(27), t19379, SITE(12289)); t19379; });
(void)({ const Value t19380 = c2_17031; invoke(t19380, NM(204), SITE(12290), nullptr, uint32_t(0)); });
return undefined;
}
// text 62911
Value w1263(const Call& c) { (void)c; Value self = c.self;  const Value K2_17027 = c.fn->held_()[0]; const double m3_17043 = num(c.fn->held_()[1]); const Value c2_17031 = c.fn->held_()[2];  Value t_17075 = c[0]; Value x_17076 = c[1]; Value y_17077 = c[2]; Value h4_17078 = c[3]; Value col_17079 = c[4]; Value t19381 = c[5]; if (t19381.undef()) t19381 = Value(600.0); Value w_17080 = t19381; Value t19382 = c[6]; if (t19382.undef()) t19382 = TX(13); Value al_17081 = t19382; 
(void)({ const Value t19385 = ({ const Value t19383 = K2_17027; ({ const Value t19384[] = {Value(Jmax(7.0, (num(h4_17078) * m3_17043))), w_17080}; invoke(t19383, NM(514), SITE(12291), t19384, uint32_t(2)); }); }); set(c2_17031, NM(26), t19385, SITE(12292)); t19385; });
(void)({ const Value t19386 = al_17081; set(c2_17031, NM(31), t19386, SITE(12293)); t19386; });
(void)({ const Value t19387 = col_17079; set(c2_17031, NM(27), t19387, SITE(12294)); t19387; });
(void)({ const Value t19388 = c2_17031; ({ const Value t19389[] = {t_17075, ({ const Value t19390 = self; ({ const Value t19391[] = {x_17076}; invoke(t19390, NM(481), SITE(12295), t19391, uint32_t(1)); }); }), ({ const Value t19392 = self; ({ const Value t19393[] = {y_17077, x_17076}; invoke(t19392, NM(485), SITE(12296), t19393, uint32_t(2)); }); })}; invoke(t19388, NM(33), SITE(12297), t19389, uint32_t(3)); }); });
(void)({ const Value t19394 = TX(13); set(c2_17031, NM(31), t19394, SITE(12298)); t19394; });
return undefined;
}
// function 63688
Value w1305(const Call& c) { (void)c;   const Value look7_17267 = c.fn->held_()[0]; const Value P15_17268 = c.fn->held_()[1]; const Value x_17297 = c.fn->held_()[2];  Value K3_17299 = c[0]; Value B14_17300 = c[1]; 
return (truthy(get(look7_17267, NM(1115), SITE(12661))) ? ({ const Value t19889 = look7_17267; ({ const Value t19890[] = {K3_17299, B14_17300, look7_17267, P15_17268, x_17297, Value(0.0)}; invoke(t19889, NM(1115), SITE(12660), t19890, uint32_t(6)); }); }) : f1334(B14_17300, look7_17267, P15_17268, x_17297, 0.0));
}
// function 64522
static Sleeper g1406(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17625 = c[0]; 
Value s2_17626 = ({ const Value t21252 = S44_17625; ({ const Value t21253[] = {TX(1443), null, made(SHAPE(288), {add(get(S44_17625, NM(7), SITE(13429)), Value(1.2)), get(S44_17625, NM(522), SITE(13430))})}; invoke(t21252, NM(1139), SITE(13431), t21253, uint32_t(3)); }); }); Value a2_17627 = ({ const Value t21254 = S44_17625; ({ const Value t21255[] = {TX(1135), TX(13)}; invoke(t21254, NM(1138), SITE(13432), t21255, uint32_t(2)); }); });
(void)({ const double t21256 = (-1.0); set(s2_17626, NM(370), Value(t21256), SITE(13433)); t21256; });
(void)(co_await Each{({ const Value t21257 = a2_17627; ({ const Value t21258[] = {get(S44_17625, NM(7), SITE(13434)), get(S44_17625, NM(522), SITE(13435))}; invoke(t21257, NM(1136), SITE(13436), t21258, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21259 = S44_17625; ({ const Value t21260[] = {Value(0.5)}; invoke(t21259, NM(859), SITE(13437), t21260, uint32_t(1)); }); })});
(void)({ const Value t21261 = S44_17625; ({ const Value t21262[] = {TX(1444), Value((-14.0)), a2_17627}; invoke(t21261, NM(1122), SITE(13438), t21262, uint32_t(3)); }); });
(void)({ const Value t21263 = TX(1408); set(a2_17627, NM(361), t21263, SITE(13439)); t21263; });
(void)(co_await Each{({ const Value t21264 = S44_17625; ({ const Value t21265[] = {Value(1.3)}; invoke(t21264, NM(859), SITE(13440), t21265, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21266 = a2_17627; ({ const Value t21267[] = {Value((num(get(S44_17625, NM(7), SITE(13441))) - 1.6)), get(S44_17625, NM(522), SITE(13442)), made(SHAPE(282), {Value(true)})}; invoke(t21266, NM(1136), SITE(13443), t21267, uint32_t(3)); }); })});
(void)({ const double t21268 = 1.0; set(a2_17627, NM(370), Value(t21268), SITE(13444)); t21268; });
(void)(co_await Each{({ const Value t21269 = a2_17627; ({ const Value t21270[] = {TX(929), Value(2.0)}; invoke(t21269, NM(1140), SITE(13445), t21270, uint32_t(2)); }); })});
Value b_17628 = ({ const Value t21271 = S44_17625; ({ const Value t21272[] = {TX(1210), TX(9)}; invoke(t21271, NM(1138), SITE(13446), t21272, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21273 = b_17628; ({ const Value t21274[] = {add(get(S44_17625, NM(7), SITE(13447)), Value(2.3)), get(S44_17625, NM(522), SITE(13448))}; invoke(t21273, NM(1136), SITE(13449), t21274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21275 = b_17628; ({ const Value t21276[] = {TX(1239), Value(2.5), made(SHAPE(273), {Value((-1.0))})}; invoke(t21275, NM(1140), SITE(13450), t21276, uint32_t(3)); }); })});
(void)({ const bool t21277 = true; set(s2_17626, NM(1144), Value(t21277), SITE(13451)); t21277; });
(void)({ const Value t21278 = TX(1131); set(b_17628, NM(84), t21278, SITE(13452)); t21278; });
(void)(co_await Each{({ const Value t21279 = S44_17625; ({ const Value t21280[] = {({ const Value t21281 = b_17628; ({ const Value t21282[] = {TX(1213), Value(3.0)}; invoke(t21281, NM(1140), SITE(13453), t21282, uint32_t(2)); }); }), ({ const Value t21283 = a2_17627; ({ const Value t21284[] = {TX(1386), Value(3.0)}; invoke(t21283, NM(1140), SITE(13454), t21284, uint32_t(2)); }); })}; invoke(t21279, NM(292), SITE(13455), t21280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21285 = b_17628; ({ const Value t21286[] = {Value(1.0)}; invoke(t21285, NM(143), SITE(13456), t21286, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21287 = a2_17627; ({ const Value t21288[] = {TX(1137), Value(1.5)}; invoke(t21287, NM(1140), SITE(13457), t21288, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21289 = a2_17627; ({ const Value t21290[] = {Value((-1.0))}; invoke(t21289, NM(143), SITE(13458), t21290, uint32_t(1)); }); })});
co_return undefined;
}
Value w1406(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1406(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 64664
Value w1428(const Call& c) { (void)c;     Value S44_17667 = c[0]; 
return ({ const Value t21585 = S44_17667; ({ const Value t21586[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t21585, NM(1137), SITE(13651), t21586, uint32_t(3)); }); });
}
// function 64727
static Sleeper g1440(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_17693 = c[0]; 
Value a2_17694 = ({ const Value t21699 = S44_17693; ({ const Value t21700[] = {({ Obj* t21701 = object(5); copyInto(t21701, ({ const Value t21702 = S44_17693; ({ const Value t21703[] = {({ const Value t21704 = S44_17693; ({ const Value t21705[] = {TX(1123), TX(53)}; invoke(t21704, NM(1137), SITE(13735), t21705, uint32_t(2)); }); })}; invoke(t21702, NM(425), SITE(13736), t21703, uint32_t(1)); }); })); t21701->put(NM(297), Value(1.0)); t21701->put(NM(597), TX(1451)); t21701->put(NM(590), Value(1.0)); t21701->put(NM(588), TX(1292)); Value{t21701}; }), TX(13)}; invoke(t21699, NM(1138), SITE(13737), t21700, uint32_t(2)); }); });
(void)({ const Value t21706 = TX(1471); set(a2_17694, NM(84), t21706, SITE(13738)); t21706; });
(void)(co_await Each{({ const Value t21707 = a2_17694; ({ const Value t21708[] = {Value((num(get(S44_17693, NM(7), SITE(13739))) - 1.0)), get(S44_17693, NM(522), SITE(13740))}; invoke(t21707, NM(1136), SITE(13741), t21708, uint32_t(2)); }); })});
(void)({ const double t21709 = 1.0; set(a2_17694, NM(370), Value(t21709), SITE(13742)); t21709; });
Value b_17695 = ({ const Value t21710 = S44_17693; ({ const Value t21711[] = {TX(1404), Value((num(get(S44_17693, NM(7), SITE(13743))) - 0.4)), get(S44_17693, NM(522), SITE(13744)), made(SHAPE(280), {TX(715)})}; invoke(t21710, NM(411), SITE(13745), t21711, uint32_t(4)); }); });
{ double i_17697 = 0.0;
for (; (i_17697 < 2.0); (i_17697 = (i_17697 + 1.0))) {
(void)(co_await Each{({ const Value t21713 = a2_17694; ({ const Value t21714[] = {TX(1472), Value(2.4)}; invoke(t21713, NM(1140), SITE(13746), t21714, uint32_t(2)); }); })});
} }
double t_17696 = 0.0;
(void)({ const Value t21715 = S44_17693; ({ const Value t21716[] = {TX(1442), Value((-22.0)), a2_17694}; invoke(t21715, NM(1122), SITE(13747), t21716, uint32_t(3)); }); });
while ((t_17696 < 1.0)) {
{
(void)(t_17696 = ({ double t21717 = t_17696; (t21717 + (num((co_await Rest{undefined})) / 1.0)); }));
(void)({ const Value t21718 = b_17695; const Value t21720 = get(t21718, NM(7), SITE(13748)); const Value t21721 = add(t21720, Value(0.3)); set(t21718, NM(7), t21721, SITE(13749)); t21721; });
(void)({ const double t21722 = (5.0 * t_17696); set(b_17695, NM(145), Value(t21722), SITE(13750)); t21722; });
}
}
(void)({ const bool t21723 = true; set(b_17695, NM(1144), Value(t21723), SITE(13751)); t21723; });
if (truthy(({ const Value t21724 = S44_17693; ({ const Value t21725[] = {Value(0.35)}; invoke(t21724, NM(124), SITE(13752), t21725, uint32_t(1)); }); }))) {
{
(void)({ const Value t21726 = S44_17693; ({ const Value t21727[] = {TX(1473), Value((-10.0)), made(SHAPE(288), {add(get(S44_17693, NM(7), SITE(13753)), Value(9.0)), get(G.Z_2175, NM(568), SITE(13754))})}; invoke(t21726, NM(1122), SITE(13755), t21727, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21728 = a2_17694; ({ const Value t21729[] = {TX(1386), Value(2.0)}; invoke(t21728, NM(1140), SITE(13756), t21729, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21730 = a2_17694; ({ const Value t21731[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t21730, NM(143), SITE(13757), t21731, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21732 = a2_17694; ({ const Value t21733[] = {TX(1133), Value(3.0)}; invoke(t21732, NM(1140), SITE(13758), t21733, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21734 = a2_17694; ({ const Value t21735[] = {Value(1.0)}; invoke(t21734, NM(143), SITE(13759), t21735, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1440(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1440(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64762
static Sleeper g1442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17701 = c[0]; 
Value a2_17702 = ({ const Value t21774 = S44_17701; ({ const Value t21775[] = {({ Obj* t21776 = object(5); copyInto(t21776, ({ const Value t21777 = S44_17701; ({ const Value t21778[] = {TX(53)}; invoke(t21777, NM(425), SITE(13784), t21778, uint32_t(1)); }); })); t21776->put(NM(297), Value(2.0)); t21776->put(NM(597), TX(514)); t21776->put(NM(786), Value(2.0)); t21776->put(NM(84), ({ 0.0; undefined; })); Value{t21776}; }), TX(13)}; invoke(t21774, NM(1138), SITE(13785), t21775, uint32_t(2)); }); });
(void)({ const Value t21779 = listed({TX(1475), Value((-0.06)), Value(1.42), TX(1281)}); set(a2_17702, NM(220), t21779, SITE(13786)); t21779; });
(void)(co_await Each{({ const Value t21780 = a2_17702; ({ const Value t21781[] = {get(S44_17701, NM(7), SITE(13787)), get(S44_17701, NM(522), SITE(13788))}; invoke(t21780, NM(1136), SITE(13789), t21781, uint32_t(2)); }); })});
(void)({ const Value t21782 = S44_17701; ({ const Value t21783[] = {TX(1476), Value((-12.0)), a2_17702}; invoke(t21782, NM(1122), SITE(13790), t21783, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21784 = a2_17702; ({ const Value t21785[] = {TX(1183), Value(2.5)}; invoke(t21784, NM(1140), SITE(13791), t21785, uint32_t(2)); }); })});
Value k_17703 = ({ const Value t21786 = S44_17701; ({ const Value t21787[] = {TX(1403), TX(9)}; invoke(t21786, NM(1138), SITE(13792), t21787, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21788 = k_17703; ({ const Value t21789[] = {add(get(S44_17701, NM(7), SITE(13793)), Value(1.0)), get(S44_17701, NM(522), SITE(13794))}; invoke(t21788, NM(1136), SITE(13795), t21789, uint32_t(2)); }); })});
(void)({ const double t21790 = 1.0; set(a2_17702, NM(370), Value(t21790), SITE(13796)); t21790; });
(void)(co_await Each{({ const Value t21791 = k_17703; ({ const Value t21792[] = {TX(929), Value(2.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t21791, NM(1140), SITE(13797), t21792, uint32_t(3)); }); })});
(void)({ const Value t21793 = S44_17701; ({ const Value t21794[] = {TX(1476), Value((-12.0)), a2_17702}; invoke(t21793, NM(1122), SITE(13798), t21794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21795 = S44_17701; ({ const Value t21796[] = {({ const Value t21797 = k_17703; ({ const Value t21798[] = {TX(1408), Value(2.5)}; invoke(t21797, NM(1140), SITE(13799), t21798, uint32_t(2)); }); }), ({ const Value t21799 = a2_17702; ({ const Value t21800[] = {TX(1379), Value(2.5), made(SHAPE(182), {TX(1127)})}; invoke(t21799, NM(1140), SITE(13800), t21800, uint32_t(3)); }); })}; invoke(t21795, NM(292), SITE(13801), t21796, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21801 = S44_17701; ({ const Value t21802[] = {({ const Value t21803 = a2_17702; ({ const Value t21804[] = {Value((-1.0))}; invoke(t21803, NM(143), SITE(13802), t21804, uint32_t(1)); }); }), ({ const Value t21805 = k_17703; ({ const Value t21806[] = {Value(1.0)}; invoke(t21805, NM(143), SITE(13803), t21806, uint32_t(1)); }); })}; invoke(t21801, NM(292), SITE(13804), t21802, uint32_t(2)); }); })});
co_return undefined;
}
Value w1442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65103
Value w1508(const Call& c) { (void)c;     Value a2_17830 = c[0]; 
return ({ const Value t22531 = a2_17830; ({ const Value t22532[] = {Value(1.0)}; invoke(t22531, NM(143), SITE(14334), t22532, uint32_t(1)); }); });
}
// function 65216
Value w1524(const Call& c) { (void)c;   const Value S44_17862 = c.fn->held_()[0];  Value a2_17871 = c[0]; 
return ({ const Value t22802 = a2_17871; ({ const Value t22803[] = {({ const Value t22804 = S44_17862; ({ const Value t22805[] = {Value((-1.0)), Value(1.0)}; invoke(t22804, NM(1137), SITE(14501), t22805, uint32_t(2)); }); })}; invoke(t22802, NM(143), SITE(14502), t22803, uint32_t(1)); }); });
}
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
// function 67271
static Sleeper g1767(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18455 = c[0]; 
Value a2_18456 = ({ const Value t27106 = S44_18455; ({ const Value t27107[] = {TX(1135), ({ const Value t27108 = S44_18455; ({ const Value t27109[] = {TX(13), TX(9)}; invoke(t27108, NM(1137), SITE(17373), t27109, uint32_t(2)); }); })}; invoke(t27106, NM(1138), SITE(17374), t27107, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t27110 = a2_18456; ({ const Value t27111[] = {get(S44_18455, NM(7), SITE(17375)), get(S44_18455, NM(522), SITE(17376))}; invoke(t27110, NM(1136), SITE(17377), t27111, uint32_t(2)); }); })});
const Value t27113 = listOf(({ const Value t27112[] = {S44_18455}; call(G.snack_2183, undefined, t27112, uint32_t(1)); })); Value has10_18457 = element(t27113, 0.0); Value p_18458 = element(t27113, 1.0);
(void)(co_await Each{({ const Value t27114 = a2_18456; ({ const Value t27115[] = {p_18458, ({ const Value t27116 = S44_18455; ({ const Value t27117[] = {Value(8.0), Value(16.0)}; invoke(t27116, NM(126), SITE(17378), t27117, uint32_t(2)); }); }), made(SHAPE(185), {has10_18457, TX(1624)})}; invoke(t27114, NM(1140), SITE(17379), t27115, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27118[] = {S44_18455, a2_18456, ({ const Value t27119 = S44_18455; ({ const Value t27120[] = {Value(10.0), Value(25.0)}; invoke(t27119, NM(126), SITE(17380), t27120, uint32_t(2)); }); })}; call(G.idle_7561, undefined, t27118, uint32_t(3)); })});
if (truthy(({ const Value t27121 = S44_18455; ({ const Value t27122[] = {Value(0.3)}; invoke(t27121, NM(124), SITE(17381), t27122, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t27123[] = {S44_18455, a2_18456, Value(14.0)}; call(G.smoker_7560, undefined, t27123, uint32_t(3)); })});
}
(void)(co_await Each{({ const Value t27124 = a2_18456; invoke(t27124, NM(143), SITE(17382), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1767(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1767(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69304
Value w1870(const Call& c) { (void)c;     Value a2_18810 = c[0]; 
return Value(({ const double t29251 = 1.0; set(a2_18810, NM(370), Value(t29251), SITE(18751)); t29251; }));
}
// f3 73689
Value w1986(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_19650 = c.fn->held_()[0]; const Value t1_19651 = c.fn->held_()[1]; const double W9_19634 = num(c.fn->held_()[2]); const Value size2_19653 = c.fn->held_()[3]; const Value q2_19649 = c.fn->held_()[4]; const Value wide4_19652 = c.fn->held_()[5]; const Value seed2_19630 = c.fn->held_()[6]; const Value ends4_19654 = c.fn->held_()[7]; const Value p_19632 = c.fn->held_()[8];  Value x_19655 = c[0]; Value y_19656 = c[1]; 
double t_19657 = Jmax(0.02, num(({ const Value t31372[] = {t0_19650, t1_19651, y_19656}; call(G.mix3_265, undefined, t31372, uint32_t(3)); }))); double Z7_19658 = (1.0 / t_19657); double u_19659 = (((num(x_19655) / W9_19634) * 2.0) - 1.0); Value lod_19660 = ({ const Value t31373[] = {Value((t_19657 * num(size2_19653))), Value(0.05), Value(0.2)}; call(G.ease_267, undefined, t31373, uint32_t(3)); });
(void)({ const Value t31374[] = {Value((((u_19659 * num(wide4_19652)) * Z7_19658) * num(size2_19653))), Value((Z7_19658 * num(size2_19653))), lod_19660}; call(q2_19649, undefined, t31374, uint32_t(3)); });
double U2_19661 = std::fabs(u_19659); double e_19662 = ({ double t31388 = ({ double t31385 = (1.0 - num(({ const Value t31375[] = {Value(({ double t31382 = (U2_19661 + (0.22 * num(({ const Value t31376[] = {Value(({ double t31377 = (num(x_19655) * 0.16); (t31377 + (num(seed2_19630) * 0.137)); })), Value(((num(y_19656) * 0.22) + 0.5))}; call(G.fb_2288, undefined, t31376, uint32_t(2)); })))); (t31382 + ((U2_19661 > 0.3) ? ({ double t31381 = (0.34 * num(({ const Value t31378[] = {Value(U2_19661), Value(0.3), Value(0.7)}; call(G.ease_267, undefined, t31378, uint32_t(3)); }))); (t31381 * num(({ const Value t31379[] = {Value(({ double t31380 = (num(x_19655) * 0.5); (t31380 + (num(seed2_19630) * 0.071)); })), Value(((num(y_19656) * 2.6) + (0.4 * u_19659)))}; call(G.fb_2288, undefined, t31379, uint32_t(2)); }))); }) : 0.0)); })), Value((1.0 - (num(ends4_19654) * 3.0))), Value(0.97)}; call(G.ease_267, undefined, t31375, uint32_t(3)); }))); (t31385 * num(({ const Value t31383[] = {y_19656, Value((-0.02)), ({ const Value t31384 = get(p_19632, NM(433), SITE(20267)); !t31384.none() ? t31384 : Value(0.22); })}; call(G.ease_267, undefined, t31383, uint32_t(3)); }))); }); (t31388 * (1.0 - num(({ const Value t31386[] = {y_19656, ({ const Value t31387 = get(p_19632, NM(227), SITE(20268)); !t31387.none() ? t31387 : Value(0.86); }), Value(1.02)}; call(G.ease_267, undefined, t31386, uint32_t(3)); })))); });
(void)(G.A_2290 = Value((num(({ const Value t31389[] = {Value(({ double t31390 = (num(G.A_2290) * ((1.25 * e_19662) - (0.25 * (1.0 - e_19662)))); (t31390 - ((0.35 * (1.0 - e_19662)) * (1.0 - num(G.A_2290)))); }))}; call(G.clamp4_264, undefined, t31389, uint32_t(1)); })) * Jmin(1.0, (e_19662 * 4.0)))));
return undefined;
}
// one11 74915
Value f2015(Value q2_20212, Value n3_20213, Value z2_20199, Value f3_20020, Value dz_20021, Value id_20193, Value stay_20034, Value X_20195, Value m4_20198, Value carX_20027, Value S44_20191, double come_20204, Value H7_20028, double on14_20205, bool swift_20047, Value r4_20174, double seed2_20202, double half0_20048, Value box11_20016, Value right3_20017, Value yh_20019, double soon2_20040, Value here3_20025, double clear2_20032, Value L5_20015, Value K2_20013, Value cx_20030, Value rain2_20033, Box* SPOT2_20056, Box* drawn2_20044, Value time_20024, Value c2_20014) { 
Value Z7_20214 = add(z2_20199, element(q2_20212, 2.0)); double M7_20215 = (num(f3_20020) / num(add(Z7_20214, dz_20021))); Value key7_20216 = add(id_20193, Value((num(add(n3_20213, Value(1.0))) * 100000000.0))); Value x_20217 = (truthy(stay_20034) ? add(X_20195, Value((num(element(q2_20212, 1.0)) * num(m4_20198)))) : add(carX_20027, Value((num(({ double t32441 = ((num(X_20195) - num(carX_20027)) / num(m4_20198)); add(Value(t32441), element(q2_20212, 1.0)); })) * M7_20215)))); Value in__20218 = ({ const Value t32443 = get(S44_20191, NM(446), SITE(20964)); !truthy(t32443) ? t32443 : Value(({ double t32442 = (num(x_20217) - ((num(element(q2_20212, 3.0)) * M7_20215) / 2.0)); f2005(t32442, add(x_20217, Value(((num(element(q2_20212, 3.0)) * M7_20215) / 2.0))), stay_20034, carX_20027, half0_20048, box11_20016, right3_20017); })); });
Value e_20219 = Value(come_20204); Value k_20220 = undefined;
if (equal(element(q2_20212, 0.0), TX(1804))) {
{
(void)(k_20220 = ({ const Value t32444 = H7_20028; ({ const Value t32445[] = {key7_20216}; invoke(t32444, NM(1318), SITE(20965), t32445, uint32_t(1)); }); }));
(void)({ const Value t32446 = H7_20028; ({ const Value t32447[] = {k_20220, TX(1804), Value(on14_20205), in__20218, Value(swift_20047), get(S44_20191, NM(1314), SITE(20966))}; invoke(t32446, NM(1319), SITE(20967), t32447, uint32_t(6)); }); });
if (!less(get(k_20220, NM(296), SITE(20968)), Value(0.0), 1)) {
return undefined;
}
(void)(e_20219 = Value(({ Value t32448 = get(k_20220, NM(296), SITE(20969)); (num(t32448) * num(get(k_20220, NM(116), SITE(20970)))); })));
}
} else {
(void)(e_20219 = ({ const Value t32449 = H7_20028; ({ const Value t32450[] = {key7_20216, Value(come_20204), in__20218, Value(swift_20047)}; invoke(t32449, NM(589), SITE(20971), t32450, uint32_t(4)); }); }));
}
if (less(e_20219, Value(0.0), 1)) {
(void)({ Value t32452 = element(q2_20212, 0.0); double t32453 = (seed2_20202 + (17.0 * num(add(n3_20213, Value(1.0))))); Value t32454 = element(q2_20212, 3.0); Value t32455 = element(q2_20212, 4.0); Value t32456 = element(q2_20212, 5.0); Value t32457 = e_20219; double t32458 = ({ Value t32451 = element(q2_20212, 6.0); (num(t32451) * num(get(r4_20174, NM(1307), SITE(20972)))); }); Value t32459 = ({ 0.0; undefined; }); Value t32460 = ({ 0.0; undefined; }); Value t32461 = ({ 0.0; undefined; }); f2013(r4_20174, t32452, key7_20216, t32453, Z7_20214, Value(M7_20215), x_20217, t32454, t32455, t32456, t32457, Value(t32458), t32459, t32460, t32461, k_20220, f3_20020, yh_20019, dz_20021, box11_20016, soon2_20040, right3_20017, here3_20025, clear2_20032, L5_20015, H7_20028, K2_20013, cx_20030, stay_20034, rain2_20033, carX_20027, SPOT2_20056, drawn2_20044, time_20024, c2_20014); });
}
return undefined;
}
// function 80175
Value w2152(const Call& c) { (void)c;   const Value z_21213 = c.fn->held_()[0]; const Value e_21212 = c.fn->held_()[1];  Value X_21214 = c[0]; 
return Value((num(add(({ const Value t34282[] = {X_21214}; call(z_21213, undefined, t34282, uint32_t(1)); }), e_21212)) - 0.3));
}
// function 80350
Value w2187(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21422 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34627 = G.OURS_289; (t34627 + ({ double t34626 = G.LANE_288; (t34626 * (num(l_21422->v) - 0.5)); })); }));
}
// pole3 80531
Value f2234(Value z_21586, Value X_21587, double high4_21588, double arm3_21589, Value out10_21562, Value f3_21571, Value dz_21572, Value PX_21564, Value PY_21565, Value world_21566, Value mixc18_21568, Value L5_21569, Value kind3_21577, Value smear_21576, Value css12_21567, Value c2_21563, Value BLACK23_21573, Value now5_21582) { 
return ({ const Value t34816 = out10_21562; ({ const Value t34817[] = {listed({z_21586, Value(function(w2235, "", 0, {f3_21571, z_21586, dz_21572, PX_21564, X_21587, PY_21565, world_21566, mixc18_21568, L5_21569, kind3_21577, smear_21576, css12_21567, c2_21563, Value(high4_21588), Value(arm3_21589), BLACK23_21573, now5_21582}, 2))})}; invoke(t34816, NM(2), SITE(22447), t34817, uint32_t(1)); }); });
}
// function 81032
Value w2257(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_21685 = c.fn->held_()[0];  Value o_21895 = c[0]; 
return ({ const Value t35539[] = {({ const Value t35540 = L5_21685; ({ const Value t35541[] = {o_21895}; invoke(t35540, NM(193), SITE(22646), t35541, uint32_t(1)); }); }), ({ const Value t35542[] = {({ const Value t35543 = L5_21685; ({ const Value t35544[] = {o_21895}; invoke(t35543, NM(66), SITE(22647), t35544, uint32_t(1)); }); }), get(L5_21685, NM(349), SITE(22648)), Value(0.34)}; call(G.mixc3_2579, undefined, t35542, uint32_t(3)); }), Value((0.85 * num(get(L5_21685, NM(1447), SITE(22649)))))}; call(G.mixc3_2579, undefined, t35539, uint32_t(3)); });
}
// paintSky 81142
Value f2264(Value c2_21984, Value L5_21985, Value x_21986, Value y_21987, Value w_21988, double h4_21989, Value fine2_21990) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value k_21991 = ({ const Value t35647 = G.cans_2623; ({ const Value t35648[] = {get(L5_21985, NM(1442), SITE(22660))}; invoke(t35647, NM(75), SITE(22661), t35648, uint32_t(1)); }); });
if (!truthy(k_21991)) {
(void)({ const Value t35649 = G.cans_2623; ({ const Value t35650[] = {get(L5_21985, NM(1442), SITE(22662)), (k_21991 = Value(object()))}; invoke(t35649, NM(76), SITE(22663), t35650, uint32_t(2)); }); });
}
double W9_21992 = (truthy(fine2_21990) ? Jmax(1.0, Jround(num(w_21988))) : (G.TX_2609 * 6.0)); double H7_21993 = (truthy(fine2_21990) ? Jmax(1.0, Jround(h4_21989)) : (G.TY_2610 * 6.0));
Value q2_21994 = (truthy(fine2_21990) ? get(k_21991, NM(285), SITE(22664)) : get(k_21991, NM(589), SITE(22665)));
if (((!truthy(q2_21994) || !equal(get(q2_21994, NM(1013), SITE(22666)), Value(W9_21992))) || !equal(get(q2_21994, NM(552), SITE(22667)), Value(H7_21993)))) {
{
const Value t35651 = f1990(Value(W9_21992), Value(H7_21993), undefined, undefined); needObject(t35651); Value el2_21996 = get(t35651, NM(923), SITE(22668)); Value g_21997 = get(t35651, NM(127), SITE(22669));
(void)(q2_21994 = made(SHAPE(419), {el2_21996, g_21997, Value(W9_21992), Value(H7_21993), ({ const Value t35652 = g_21997; ({ const Value t35653[] = {Value(W9_21992), Value(H7_21993)}; invoke(t35652, NM(887), SITE(22670), t35653, uint32_t(2)); }); }), Value((-1.0))}));
if (truthy(fine2_21990)) {
(void)({ Value t35655 = k_21991; ({ const Value t35654 = q2_21994; set(t35655, NM(285), t35654, SITE(22671)); t35654; }); });
} else {
(void)({ Value t35657 = k_21991; ({ const Value t35656 = q2_21994; set(t35657, NM(589), t35656, SITE(22672)); t35656; }); });
}
}
}
if (!truthy(get(q2_21994, NM(1257), SITE(22673)))) {
return undefined;
}
if ((({ Value t35658 = get(q2_21994, NM(126), SITE(22674)); !equal(t35658, get(L5_21985, NM(126), SITE(22675))); }) || ({ Value t35659 = get(L5_21985, NM(126), SITE(22676)); equal(t35659, ({ 0.0; undefined; })); }))) {
{
(void)({ Value t35661 = q2_21994; ({ const Value t35660 = get(L5_21985, NM(126), SITE(22677)); set(t35661, NM(126), t35660, SITE(22678)); t35660; }); });
(void)({ Value t35662 = get(L5_21985, NM(1442), SITE(22679)); f2262(t35662, get(get(q2_21994, NM(1257), SITE(22680)), NM(235), SITE(22681)), W9_21992, H7_21993); });
if (truthy(get(q2_21994, NM(555), SITE(22682)))) {
(void)({ const Value t35663 = ({ Value t35667 = get(q2_21994, NM(547), SITE(22687)); f1990(Value(W9_21992), Value(H7_21993), t35667, get(q2_21994, NM(127), SITE(22688))); }); const Value t35664 = t35663; needObject(t35664); ({ const Value t35665 = get(t35664, NM(923), SITE(22683)); set(q2_21994, NM(547), t35665, SITE(22684)); t35665; }); ({ const Value t35666 = get(t35664, NM(127), SITE(22685)); set(q2_21994, NM(127), t35666, SITE(22686)); t35666; }); t35663; });
}
(void)({ const bool t35668 = true; set(q2_21994, NM(555), Value(t35668), SITE(22689)); t35668; });
(void)({ const Value t35669 = get(q2_21994, NM(127), SITE(22690)); ({ const Value t35670[] = {get(q2_21994, NM(1257), SITE(22691)), Value(0.0), Value(0.0)}; invoke(t35669, NM(243), SITE(22692), t35670, uint32_t(3)); }); });
}
}
(void)({ const bool t35671 = true; set(c2_21984, NM(1263), Value(t35671), SITE(22693)); t35671; });
if (truthy(fine2_21990)) {
{
(void)({ const Value t35672 = c2_21984; ({ const Value t35673[] = {get(q2_21994, NM(547), SITE(22694)), x_21986, y_21987, w_21988, Value(h4_21989)}; invoke(t35672, NM(47), SITE(22695), t35673, uint32_t(5)); }); });
return undefined;
}
}
Value n3_21995 = ({ const bool t35675 = equal(get(c2_21984, NM(30), SITE(22696)), Value(1.0)); !t35675 ? Value(t35675) : ({ const Value t35674[] = {c2_21984}; call(G.speck_2625, undefined, t35674, uint32_t(1)); }); });
if (truthy(n3_21995)) {
{
Value m3_21998 = ({ Value t35677; t35677 = ({ const Value t35678 = c2_21984; const Value t35679 = get(t35678, NM(471), SITE(22697)); if (t35679.none()) goto L35676; call(t35679, t35678, nullptr, uint32_t(0)); }); L35676: t35677; });
if (truthy(({ const Value t35683 = ({ Value t35681; t35681 = ({ const Value t35682 = m3_21998; if (t35682.none()) goto L35680; get(t35682, NM(60), SITE(22698)); }); L35680: t35681; }); !truthy(t35683) ? t35683 : get(n3_21995, NM(118), SITE(22699)); }))) {
(void)({ const Value t35684 = n3_21995; ({ const Value t35685[] = {made(SHAPE(420), {Value((1.0 / num(get(m3_21998, NM(60), SITE(22700))))), Value(0.0), Value(0.0), Value((1.0 / num(get(m3_21998, NM(473), SITE(22701))))), Value(0.0), Value(0.0)})}; invoke(t35684, NM(118), SITE(22702), t35685, uint32_t(1)); }); });
}
(void)({ const Value t35686 = n3_21995; set(c2_21984, NM(27), t35686, SITE(22703)); t35686; });
(void)({ const Value t35687 = c2_21984; ({ const Value t35688[] = {x_21986, y_21987, w_21988, Value(h4_21989)}; invoke(t35687, NM(46), SITE(22704), t35688, uint32_t(4)); }); });
(void)({ const double t35689 = (254.0 / 255.0); set(c2_21984, NM(30), Value(t35689), SITE(22705)); t35689; });
}
}
(void)({ const Value t35690 = c2_21984; ({ const Value t35691[] = {get(q2_21994, NM(547), SITE(22706)), Value(0.5), Value(0.5), Value((W9_21992 - 1.0)), Value((H7_21993 - 1.0)), x_21986, y_21987, w_21988, Value(h4_21989)}; invoke(t35690, NM(47), SITE(22707), t35691, uint32_t(9)); }); });
if (truthy(n3_21995)) {
(void)({ const double t35692 = 1.0; set(c2_21984, NM(30), Value(t35692), SITE(22708)); t35692; });
}
return undefined;
}
// mistOf 81360
Value f2265(Value K2_21999) { Globals& G = *now_; 
const Value t35693 = K2_21999; needObject(t35693); Value L5_22000 = get(t35693, NM(207), SITE(22709)); Value here3_22001 = get(t35693, NM(504), SITE(22710)); Value world_22002 = get(t35693, NM(515), SITE(22711)); Value st6_22003 = get(t35693, NM(268), SITE(22712)); double die2_22004 = ((num(({ const Value t35694[] = {get(world_22002, NM(516), SITE(22713)), Value(887.0), Value(((num(get(st6_22003, NM(174), SITE(22714))) / 24.0) + 0.3))}; call(G.noise_269, undefined, t35694, uint32_t(3)); })) * 0.5) + 0.5); double still13_22005 = (1.0 - num(({ const Value t35695[] = {Value(std::fabs(num(({ const Value t35696 = get(here3_22001, NM(505), SITE(22715)); truthy(t35696) ? t35696 : Value(0.0); })))), Value(5.0), Value(11.0)}; call(G.ease_267, undefined, t35695, uint32_t(3)); }))); double dawn_22006 = ({ Value t35699 = ({ const Value t35697[] = {get(L5_22000, NM(547), SITE(22716)), Value((-12.0)), Value((-3.0))}; call(G.ease_267, undefined, t35697, uint32_t(3)); }); (num(t35699) * (1.0 - num(({ const Value t35698[] = {get(L5_22000, NM(547), SITE(22717)), Value(4.0), Value(11.0)}; call(G.ease_267, undefined, t35698, uint32_t(3)); })))); });
return ({ const Value t35700[] = {Value(({ double t35711 = ({ double t35709 = ({ double t35707 = ({ double t35705 = (({ double t35704 = (dawn_22006 * num(({ const Value t35701[] = {Value(0.2), Value(1.0), ({ const Value t35702[] = {Value((-num(get(L5_22000, NM(295), SITE(22718))))), Value((-0.3)), Value(0.3)}; call(G.ease_267, undefined, t35702, uint32_t(3)); })}; call(G.mix3_265, undefined, t35701, uint32_t(3)); }))); (t35704 * (1.0 - (0.7 * num(({ const Value t35703[] = {get(here3_22001, NM(551), SITE(22719)), Value(0.3), Value(0.9)}; call(G.ease_267, undefined, t35703, uint32_t(3)); }))))); }) * still13_22005); (t35705 * (1.0 - num(get(here3_22001, NM(542), SITE(22720))))); }); (t35707 * (1.0 - num(({ const Value t35706 = get(here3_22001, NM(564), SITE(22721)); truthy(t35706) ? t35706 : Value(0.0); })))); }); (t35709 * num(({ const Value t35708[] = {Value((die2_22004 + (0.35 * num(get(here3_22001, NM(729), SITE(22722)))))), Value(0.12), Value(0.62)}; call(G.ease_267, undefined, t35708, uint32_t(3)); }))); }); (t35711 * (truthy(get(({ Value t35710 = get(K2_21999, NM(619), SITE(22723)); element(t35710, get(here3_22001, NM(623), SITE(22724))); }), NM(719), SITE(22725))) ? 0.1 : 1.0)); }))}; call(G.clamp4_264, undefined, t35700, uint32_t(1)); });
}
// function 85003
Value w2446(const Call& c) { (void)c;   Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double W9_23810 = num(c.fn->held_()[2]); const double m3_23659 = num(c.fn->held_()[3]); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double T7_23811 = num(c.fn->held_()[5]);  const Value t40648 = listOf(c[0]); Value a2_23813 = element(t40648, 0.0); Value b_23814 = element(t40648, 1.0); Value j_23815 = c[1]; 
return ({ const Value t40649 = c2_22179->v; const Value t40650 = element(t40649, (truthy(j_23815) ? TX(257) : TX(258))); ({ const Value t40651[] = {({ Value t40652 = X_23660->v; add(t40652, Value((((num(a2_23813) * W9_23810) * 0.5) * m3_23659))); }), Value(({ Value t40653 = y_23661->v; (num(t40653) - ((num(b_23814) * T7_23811) * m3_23659)); }))}; call(t40650, t40649, t40651, uint32_t(2)); }); });
}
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
// top3 85686
double f2485(double X_24110, Value world_22181, Box* white2_22231) { Globals& G = *now_; 
Value h5_24111 = ({ const Value t41465 = world_22181; ({ const Value t41466[] = {Value(X_24110)}; invoke(t41465, NM(42), SITE(26274), t41466, uint32_t(1)); }); }); double high4_24112 = ({ double t41471 = ({ Value t41470 = ({ const Value t41467[] = {h5_24111, Value(1500.0), Value(2150.0)}; call(G.ease_267, undefined, t41467, uint32_t(3)); }); (num(t41470) * num(({ const Value t41468[] = {({ const Value t41469[] = {get(world_22181, NM(516), SITE(26275)), Value(830.0), Value((X_24110 / 700.0))}; call(G.noise_269, undefined, t41469, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_267, undefined, t41468, uint32_t(3)); }))); }); (t41471 * (less(white2_22231->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t41476 = (({ double t41474 = (0.32 + (0.22 * num(({ const Value t41472[] = {get(world_22181, NM(516), SITE(26276)), Value(831.0), Value((X_24110 / 7.0))}; call(G.noise_269, undefined, t41472, uint32_t(3)); })))); (t41474 + (0.1 * num(({ const Value t41473[] = {get(world_22181, NM(516), SITE(26277)), Value(832.0), Value((X_24110 / 1.7))}; call(G.noise_269, undefined, t41473, uint32_t(3)); })))); }) * num(white2_22231->v)); (t41476 + (high4_24112 * (1.7 + (0.25 * num(({ const Value t41475[] = {get(world_22181, NM(516), SITE(26278)), Value(833.0), Value((X_24110 / 60.0))}; call(G.noise_269, undefined, t41475, uint32_t(3)); })))))); });
}
// zOf2 86589
double f2575(double e_24647, double z0_24625) { 
return ((e_24647 < 5.0) ? (z0_24625 - (e_24647 * 1.45)) : ((z0_24625 - 5.8) * Jpow(0.88, (e_24647 - 4.0))));
}
// function 82863
Value w2644(const Call& c) { (void)c;     Value i_24993 = c[0]; 
return Value((equal(get(i_24993, NM(83), SITE(27501)), TX(54)) || (equal(get(i_24993, NM(83), SITE(27502)), TX(55)) && ({ Value t43549 = get(i_24993, NM(516), SITE(27503)); !equal(t43549, ({ 0.0; undefined; })); }))));
}
// function 83194
Value w2676(const Call& c) { (void)c;   Box* land3_22197 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_25055 = c.fn->held_()[1];  Value X_25146 = c[0]; 
return ({ const Value t43656 = land3_22197->v; ({ const Value t43657[] = {X_25146, z_25055}; invoke(t43656, NM(81), SITE(27584), t43657, uint32_t(2)); }); });
}
// r 88705
Value w2763(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_25602 = c.fn->held_()[0]; const Value q2_25604 = c.fn->held_()[1];  Value n3_25607 = c[0]; 
return ({ const Value t44492[] = {get(get(K2_25602, NM(515), SITE(28221)), NM(516), SITE(28222)), add(Value(1750.0), n3_25607), ({ const Value t44493 = get(q2_25604, NM(127), SITE(28223)); truthy(t44493) ? t44493 : Value(0.0); })}; call(G.hash_268, undefined, t44492, uint32_t(3)); });
}
// function 92409
Value w2893(const Call& c) { Globals& G = *now_; (void)c;   const Value z_26496 = c.fn->held_()[0]; const double X_26494 = num(c.fn->held_()[1]); const Value w_26495 = c.fn->held_()[2];  Value q2_26497 = c[0]; 
return Value(((({ Value t46260 = get(q2_26497, NM(522), SITE(29315)); less(t46260, Value((num(z_26496) - 25.0)), 1); }) && ({ Value t46263 = add(Value(X_26494), w_26495); less(t46263, Value(({ Value t46262 = get(q2_26497, NM(103), SITE(29316)); (num(t46262) - num(({ Value t46261 = G.HALF3_2941; element(t46261, get(q2_26497, NM(603), SITE(29317))); }))); })), 1); })) && less(Value(X_26494), ({ Value t46265 = get(q2_26497, NM(103), SITE(29318)); add(t46265, ({ Value t46264 = G.HALF3_2941; element(t46264, get(q2_26497, NM(603), SITE(29319))); })); }), 0)));
}
// function 92617
Value w2918(const Call& c) { (void)c;   const double a2_26625 = num(c.fn->held_()[0]); const double e_26629 = num(c.fn->held_()[1]); const double b_26626 = num(c.fn->held_()[2]); const double h4_26628 = num(c.fn->held_()[3]); const double W9_26627 = num(c.fn->held_()[4]);  Value __26630 = c[0]; Value k_26631 = c[1]; 
return listed({listed({Value(((a2_26625 - 0.4) + ((e_26629 * num(add(k_26631, Value(1.0)))) / 5.0))), Value((b_26626 + ((h4_26628 * num(add(k_26631, Value(1.0)))) / 5.0)))}), listed({Value((((a2_26625 + W9_26627) + 0.4) - ((e_26629 * num(add(k_26631, Value(1.0)))) / 5.0))), Value((b_26626 + ((h4_26628 * num(add(k_26631, Value(1.0)))) / 5.0)))})});
}
// corner2 97143
Value f2951(Value K2_26908, Value P15_26909, double a2_26910, double w_26911, double h4_26912, Value C7_26913, Value D11_26914, Value name_26915, Value s2_26916) { Globals& G = *now_; 
Value L5_26917 = get(K2_26908, NM(207), SITE(29811));
(void)({ const Value t47174 = P15_26909; ({ const Value t47175[] = {Value(a2_26910), Value(0.0), Value(w_26911), Value(h4_26912), listed({Value(120.0), Value(62.0), Value(58.0)})}; invoke(t47174, NM(488), SITE(29812), t47175, uint32_t(5)); }); });
(void)({ const Value t47176 = P15_26909; ({ const Value t47177[] = {listed({listed({Value(a2_26910), Value(0.2)}), listed({Value(a2_26910), Value(3.8)}), listed({Value((a2_26910 + w_26911)), Value(3.8)}), listed({Value((a2_26910 + w_26911)), Value(0.2)})}), ({ const Value t47178 = K2_26908; ({ const Value t47179[] = {({ const Value t47180 = K2_26908; ({ const Value t47181[] = {({ const Value t47182 = L5_26917; ({ const Value t47183[] = {listed({Value(84.0), Value(66.0), Value(60.0)})}; invoke(t47182, NM(193), SITE(29813), t47183, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.85 * num(({ const Value t47184 = L5_26917; ({ const Value t47185[] = {Value(0.35), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t47184, NM(220), SITE(29814), t47185, uint32_t(4)); }); }))))}; invoke(t47180, NM(480), SITE(29815), t47181, uint32_t(3)); }); })}; invoke(t47178, NM(479), SITE(29816), t47179, uint32_t(1)); }); }), Value(false)}; invoke(t47176, NM(487), SITE(29817), t47177, uint32_t(3)); }); });
if (less(get(P15_26909, NM(302), SITE(29818)), Value(4.0), 1)) {
(void)({ const Value t47186[] = {K2_26908, P15_26909, Value(function(w2952, "", 2, {s2_26916, Value(w_26911), Value(a2_26910)}, 2))}; call(G.alive_2632, undefined, t47186, uint32_t(3)); });
}
{ double e_26927 = 0.0;
for (; (e_26927 < 4.0); (e_26927 = (e_26927 + 1.0))) {
{
double y_26928 = (4.4 + ((e_26927 * (h4_26912 - 5.4)) / 4.0));
(void)({ const Value t47188 = P15_26909; ({ const Value t47189[] = {Value((a2_26910 - 0.3)), Value(y_26928), Value((w_26911 + 0.6)), Value(0.5), listed({Value(226.0), Value(196.0), Value(130.0)}), Value(false)}; invoke(t47188, NM(488), SITE(29819), t47189, uint32_t(6)); }); });
(void)({ const Value t47190[] = {K2_26908, P15_26909, Value(a2_26910), Value((y_26928 + 0.25)), Value((a2_26910 + w_26911)), Value((y_26928 + 0.25)), Value(Jround((w_26911 * 1.2))), (truthy(double(i32(e_26927) & i32(1.0))) ? listed({Value(255.0), Value(150.0), Value(90.0)}) : listed({Value(255.0), Value(226.0), Value(150.0)})), Value((less(get(P15_26909, NM(302), SITE(29820)), Value(5.0), 1) ? 1.8 : 1.2)), Value((1.8 + (e_26927 * 0.3)))}; call(G.bulbs_3050, undefined, t47190, uint32_t(10)); });
}
} }
Value l_26918 = ({ const Value t47191[] = {Value(18.0), Value(function(w2953, "", 1, {Value(a2_26910), Value(w_26911), Value(h4_26912)}, 2))}; call(G.ring2_3053, undefined, t47191, uint32_t(2)); });
(void)({ const Value t47192[] = {K2_26908, P15_26909, listed({l_26918}), D11_26914, Value(1.8)}; call(G.tube5_2851, undefined, t47192, uint32_t(5)); });
{
double g_26930 = Jmin(2.6, ((w_26911 / num(lengthOf(name_26915, SITE(29821)))) * 1.5)); double b_26931 = (((num(lengthOf(name_26915, SITE(29822))) * g_26930) * 0.44) + 1.6);
(void)({ const Value t47193 = P15_26909; ({ const Value t47194[] = {Value(((a2_26910 + (w_26911 / 2.0)) - (b_26931 / 2.0))), Value(((h4_26912 * 0.62) - (g_26930 * 0.3))), Value(b_26931), Value((g_26930 * 1.42)), listed({Value(54.0), Value(42.0), Value(54.0)})}; invoke(t47193, NM(488), SITE(29823), t47194, uint32_t(5)); }); });
(void)({ const Value t47195[] = {K2_26908, P15_26909, name_26915, Value((a2_26910 + (w_26911 / 2.0))), Value((h4_26912 * 0.62)), Value(g_26930), C7_26913, ({ const Value t47196[] = {K2_26908, s2_26916}; call(G.flick2_2853, undefined, t47196, uint32_t(2)); })}; call(G.word2_3051, undefined, t47195, uint32_t(8)); });
}
(void)({ const Value t47197[] = {K2_26908, P15_26909, Value(function(w2954, "", 2, {Value(a2_26910), Value(h4_26912), Value(w_26911), C7_26913}, 2))}; call(G.alive_2632, undefined, t47197, uint32_t(3)); });
return undefined;
}
// X 99746
Value w3026(const Call& c) { (void)c;   const Value P15_27338 = c.fn->held_()[0];  Value a2_27373 = c[0]; 
return ({ const Value t48296 = P15_27338; ({ const Value t48297[] = {a2_27373}; invoke(t48296, NM(481), SITE(30482), t48297, uint32_t(1)); }); });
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
// H7 112175
double f3350(double X_30265, Value sd_30253, Value F6_30252, Value n3_30235) { Globals& G = *now_; 
Value q2_30266 = f3349(X_30265, sd_30253, n3_30235, F6_30252);
return (less(q2_30266, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54331[] = {sd_30253, Value(1767.0), Value(std::floor((X_30265 / num(F6_30252))))}; call(G.hash_268, undefined, t54331, uint32_t(3)); })))) : (less(q2_30266, Value(0.74), 0) ? 0.5 : 0.0));
}
// mirror7 117172
Value f3441(Value K2_31012, Value Q6_31013, Value D11_31014, double X_31015, Value z_31016, Value o_31017) { 
Value g_31018 = ({ const Value t56159 = Q6_31013; ({ const Value t56160[] = {Value(X_31015)}; invoke(t56159, NM(611), SITE(35045), t56160, uint32_t(1)); }); }); double w_31019 = (num(g_31018) - num(get(o_31017, NM(397), SITE(35046))));
(void)({ Value t56162 = ({ Obj* t56161 = object(1); copyInto(t56161, D11_31014); Value{t56161}; }); double t56163 = ((2.0 * w_31019) - num(g_31018)); f3436(K2_31012, Q6_31013, t56162, Value(X_31015), z_31016, Value(t56163), made(SHAPE(552), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// function 117709
Value w3497(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31320 = c.fn->held_()[0]; const double X_31396 = num(c.fn->held_()[1]); const double z_31398 = num(c.fn->held_()[2]); const Value busy3_31315 = c.fn->held_()[3]; const Value time_31313 = c.fn->held_()[4]; const Value r4_31395 = c.fn->held_()[5]; const Value K2_31308 = c.fn->held_()[6]; const Value seen4_31318 = c.fn->held_()[7]; const Value Q6_31309 = c.fn->held_()[8];   
(void)f3481(TX(2318), Value(X_31396), Value(z_31398), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3733, seen4_31318, K2_31308, Q6_31309);
if (less(busy3_31315, Value(0.4), 1)) {
{ double e_31408 = 0.0;
for (; (e_31408 < 3.0); (e_31408 = (e_31408 + 1.0))) {
{
double u_31409 = (std::sin(({ double t57063 = (num(time_31313) * (0.5 + (0.2 * num(({ const Value t57062[] = {Value((6.0 + e_31408))}; call(r4_31395, undefined, t57062, uint32_t(1)); }))))); (t57063 + (e_31408 * 2.0)); })) * 2.6);
(void)f3463(K2_31308, Value((X_31396 + u_31409)), Value((z_31398 - 0.3)), ({ Obj* t57064 = object(7); copyInto(t57064, f3460(Value(std::floor((num(({ const Value t57065[] = {Value((9.0 + e_31408))}; call(r4_31395, undefined, t57065, uint32_t(1)); })) * 1000000.0))))); t57064->put(NM(152), Value(0.62)); t57064->put(NM(563), Value((e_31408 == 1.0))); t57064->put(NM(784), Value(Jmod(({ double t57066 = (num(time_31313) * 6.0); (t57066 + e_31408); }), 10000.0))); t57064->put(NM(370), Value(((std::cos(({ double t57068 = (num(time_31313) * (0.5 + (0.2 * num(({ const Value t57067[] = {Value((6.0 + e_31408))}; call(r4_31395, undefined, t57067, uint32_t(1)); }))))); (t57068 + (e_31408 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t57064->put(NM(788), Value(0.0)); t57064->put(NM(80), Value(e_31408)); Value{t57064}; }), MISSING);
}
} }
}
return undefined;
}
// r4 118183
Value f3557(double n3_31715, Value Q6_31695, double z_31708, Box* i_31711) { Globals& G = *now_; 
return ({ const Value t57885[] = {get(Q6_31695, NM(516), SITE(36056)), Value((7120.0 + n3_31715)), Value(z_31708), i_31711->v}; call(G.hash_268, undefined, t57885, uint32_t(4)); });
}
// r4 121726
Value f3755(Value n3_33234, Value world_33210, Box* i_33229) { Globals& G = *now_; 
return ({ const Value t61159[] = {get(world_33210, NM(516), SITE(38121)), add(Value(3700.0), n3_33234), i_33229->v}; call(G.hash_268, undefined, t61159, uint32_t(3)); });
}
Value w3755(const Call& c) { (void)c; const Value world_33210 = c.fn->held_()[0]; Box* i_33229 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3755(c[0], world_33210, i_33229)); }
// function 122834
Value w3789(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33490 = c.fn->held_()[0];  Value e_33491 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33490, Value(((num(e_33491) * G.TAU54_3907) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33490, Value(((num(e_33491) * G.TAU54_3907) / 3.0))))))))})});
}
// function 123179
Value w3820(const Call& c) { (void)c;     Value q2_33745 = c[0]; 
return Value((truthy(get(q2_33745, NM(699), SITE(38725))) ? 1.0 : 0.0));
}
// function 130055
Value w4137(const Call& c) { (void)c;   const Value l_36221 = c.fn->held_()[0]; const Value A3_36220 = c.fn->held_()[1]; const Value i_36222 = c.fn->held_()[2]; const Value N8_36132 = c.fn->held_()[3];  Value v_36223 = c[0]; Value j_36224 = c[1]; 
return ((less(j_36224, Value(4.0), 0) || less(j_36224, Value((num(lengthOf(l_36221, SITE(41765))) - 4.0)), 3)) ? v_36223 : Value(f4134(A3_36220, i_36222, j_36224, N8_36132)));
}
// function 130151
Value w4164(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_36278 = c.fn->held_()[0]; const Value wall6_36313 = c.fn->held_()[1];  Value e_36314 = c[0]; 
return ({ const Value t68214[] = {({ const Value t68215[] = {sc_36278, get(e_36314, NM(1204), SITE(41972))}; call(G.A__4232, undefined, t68215, uint32_t(2)); }), ({ const Value t68216[] = {listed({Value(255.0), Value(240.0), Value(205.0)}), get(get(e_36314, NM(1204), SITE(41973)), NM(259), SITE(41974))}; call(G.dim6_4215, undefined, t68216, uint32_t(2)); }), Value((0.9 * Jmax(num(wall6_36313), num(get(get(e_36314, NM(1204), SITE(41975)), NM(61), SITE(41976))))))}; call(G.mixc7_4214, undefined, t68214, uint32_t(3)); });
}
// function 130873
Value w4309(const Call& c) { (void)c;   const Value P15_37309 = c.fn->held_()[0];  Value e_37322 = c[0]; 
return ({ Value t69797 = add(get(get(P15_37309, NM(1204), SITE(43105)), NM(123), SITE(43106)), Value(0.6)); add(t69797, Value((num(e_37322) * 3.4))); });
}
// function 130877
Value w4315(const Call& c) { (void)c;   const Value X_37327 = c.fn->held_()[0];  Value q2_37339 = c[0]; 
return Value((less(X_37327, get(q2_37339, NM(103), SITE(43115)), 1) && less(X_37327, get(q2_37339, NM(101), SITE(43116)), 0)));
}
// look 135137
Value w4499(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38827 = c.fn->held_()[0];   
return made(SHAPE(689), {({ const Value t72226 = get(({ const Value t72225[] = {w_38827}; call(G.siteOf_4415, undefined, t72225, uint32_t(1)); }), NM(168), SITE(44339)); truthy(t72226) ? t72226 : listed({Value(102.0), Value(103.0), Value(105.0)}); }), Value(1.0)});
}
// function 135153
Value w4506(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38863 = c.fn->held_()[0]; const double k_38866 = num(c.fn->held_()[1]); const Value c2_38865 = c.fn->held_()[2];  Value v_38867 = c[0]; Value i_38868 = c[1]; 
return ({ const Value t72256[] = {Value(1.95), Value(({ double t72258 = (num(v_38867) * num(element(t_38863, i_38868))); (t72258 / ({ double t72257 = (k_38866 * num(element(c2_38865, i_38868))); (t72257 + ((1.0 - k_38866) * num(element(t_38863, i_38868)))); })); }))}; call(G.min10_4418, undefined, t72256, uint32_t(2)); });
}
// put42 138150
Value f4682(Value b0_40072, Value b1_40073, Value h0_40074, Value h1_40075, Value c2_40076, double up6_40077, Value x_40056, Value sx_40057, Value n3_40058, Value f3_39743, Value V5_39747, Box* at19_39771) { Globals& G = *now_; if (missing(up6_40077)) up6_40077 = 0.0; 
Value o_40078 = add(x_40056, Value((num(sx_40057) * (0.03 + (0.025 * up6_40077)))));
if (!truthy(({ double t74384 = (num(add(b0_40072, b1_40073)) / 2.0); f4680(t74384, (num(add(h0_40074, h1_40075)) / 2.0), f3_39743, x_40056); }))) {
(void)({ Value t74385 = listed({listed({o_40078, h0_40074, b0_40072}), listed({o_40078, h0_40074, b1_40073}), listed({o_40078, h1_40075, b1_40073}), listed({o_40078, h1_40075, b0_40072})}); f4659(t74385, G.PLAIN6_4539, c2_40076, n3_40058, undefined, undefined, V5_39747, at19_39771); });
}
return undefined;
}
// function 138379
Value w4719(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_40259 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_40260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card5_40215 = c.fn->held_()[2]; const double q2_40227 = num(c.fn->held_()[3]); const double k_40221 = num(c.fn->held_()[4]);  Value s2_40293 = c[0]; 
return Value(less(({ const Value t74755[] = {get(s2_40293, NM(321), SITE(46326)), get(s2_40293, NM(322), SITE(46327)), f4717(x02_40259->v, card5_40215, q2_40227, k_40221), f4717(x12_40260->v, card5_40215, q2_40227, k_40221)}; call(G.cross4_4518, undefined, t74755, uint32_t(4)); }), Value(0.0), 1));
}
// function 138544
Value w4733(const Call& c) { (void)c;     Value s2_40398 = c[0]; 
return ({ Value t74908 = get(s2_40398, NM(129), SITE(46464)); add(t74908, get(s2_40398, NM(1084), SITE(46465))); });
}
// slab4 139869
Value f4858(Value X0_41102, Value X1_41103, double o0_41104, Value o1_41105, Value y_41106, Value c2_41107, double k_41108, Value L5_40965, Value out10_40966, Value cache2_40971, Value sc_40964, Value S03_40968) { if (missing(k_41108)) k_41108 = 3.0; 
return ({ const Value t76382 = L5_40965; ({ const Value t76383[] = {f4853(X0_41102, Value(o0_41104), y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X0_41102, o1_41105, y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41103, o1_41105, y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), f4853(X1_41103, Value(o0_41104), y_41106, out10_40966, cache2_40971, sc_40964, S03_40968), c2_41107, Value(k_41108)}; invoke(t76382, NM(767), SITE(47441), t76383, uint32_t(6)); }); });
}
// function 144166
Value w5021(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_42197 = c.fn->held_()[0]; const double k_42200 = num(c.fn->held_()[1]);  Value e_42204 = c[0]; Value j_42205 = c[1]; 
return ({ const Value t77821[] = {e_42204, element(get(r4_42197, NM(126), SITE(48376)), j_42205), Value(k_42200)}; call(G.mix3_265, undefined, t77821, uint32_t(3)); });
}
// function 144394
Value w5066(const Call& c) { (void)c;   const Value n3_42443 = c.fn->held_()[0]; const Value o_42435 = c.fn->held_()[1];  const Value t78199 = listOf(c[0]); Value J4_42470 = element(t78199, 0.0); Value z_42471 = element(t78199, 1.0); Value i_42472 = element(t78199, 2.0); Value wear6_42473 = element(t78199, 3.0); Value hat3_42474 = element(t78199, 4.0); 
Value q2_42475 = add(n3_42443, Value((num(i_42472) * 5.0))); Value sk_42476 = (truthy(({ const Value t78202 = listed({TX(688), TX(175)}); ({ const Value t78203[] = {get(o_42435, NM(83), SITE(48628))}; invoke(t78202, NM(443), SITE(48629), t78203, uint32_t(1)); }); })) ? ({ Value t78200 = listed({TX(2712), TX(2713), TX(2714)}); element(t78200, Jmod(num(q2_42475), 3.0)); }) : ({ Value t78201 = listed({TX(2707), TX(2714), TX(2715)}); element(t78201, Jmod(num(q2_42475), 3.0)); }));
return made(SHAPE(757), {J4_42470, z_42471, ({ const Value t78204 = hat3_42474; !t78204.none() ? t78204 : Value((truthy(wear6_42473) ? 2.0 : 0.0)); }), Value(7.0), ({ const Value t78209 = wear6_42473; truthy(t78209) ? t78209 : made(SHAPE(758), {({ Value t78205 = listed({TX(2716), TX(2717), TX(2718)}); element(t78205, Jmod(num(q2_42475), 3.0)); }), TX(2694), ({ Value t78206 = listed({TX(2702), TX(2703), TX(2704), TX(2705), TX(2719), TX(2706)}); element(t78206, Jmod(num(q2_42475), 6.0)); }), ({ Value t78207 = listed({TX(2720), TX(2721), TX(2722)}); element(t78207, Jmod(num(q2_42475), 3.0)); }), TX(685), sk_42476, sk_42476, sk_42476, (truthy(Jmod(num(q2_42475), 3.0)) ? sk_42476 : TX(687)), ({ Value t78208 = listed({TX(2708), TX(2723), TX(2709)}); element(t78208, Jmod(num(q2_42475), 3.0)); })}); })});
}
// function 144463
Value w5082(const Call& c) { (void)c;     Value p_42539 = c[0]; 
return listed({element(p_42539, 0.0), element(p_42539, 1.0)});
}
// bare6 144627
Value f5101(Value z_42659, Value Ol_42570, Value len3_42562) { Globals& G = *now_; 
return element(({ const Value t79301 = Ol_42570; ({ const Value t79302[] = {({ const Value t79303[] = {z_42659, Value(1.0), Value((num(len3_42562) - 1.0))}; call(G.clamp4_264, undefined, t79303, uint32_t(3)); })}; invoke(t79301, NM(81), SITE(49267), t79302, uint32_t(1)); }); }), 0.0);
}
// function 145035
Value w5196(const Call& c) { (void)c;     Value p_43133 = c[0]; Value q2_43134 = c[1]; 
return ((!truthy(p_43133) || ({ Value t79762 = element(q2_43134, 0.0); less(t79762, element(p_43133, 0.0), 1); })) ? q2_43134 : p_43133);
}
// function 146623
Value w5302(const Call& c) { (void)c;     Value h4_43762 = c[0]; 
return listed({add(get(h4_43762, NM(60), SITE(49719)), Value(20.0)), Value((num(get(h4_43762, NM(129), SITE(49720))) - 20.0))});
}
// line10 148590
Value f5321(Value Z7_44036, double d_44037, double h4_44038, Value b_44024, double z_44021) { if (missing(h4_44038)) h4_44038 = 0.07; 
return ({ const Value t80815 = b_44024; ({ const Value t80816[] = {Value((z_44021 - num(Z7_44036))), Value(h4_44038), Value(d_44037)}; invoke(t80815, NM(2), SITE(50167), t80816, uint32_t(3)); }); });
}
// rename 156232
Value f5409(Value c2_44663, Value v_44664) { Globals& G = *now_; 
Value n3_44665 = call(G.all5_5175, undefined, nullptr, uint32_t(0)); Value t_44666 = ({ const Value t82162[] = {v_44664}; call(G.clean2_5176, undefined, t82162, uint32_t(1)); });
if ((!truthy(t_44666) || equal(t_44666, get(get(c2_44663, NM(1274), SITE(51088)), NM(91), SITE(51089))))) {
(void)eraseAt(n3_44665, get(c2_44663, NM(532), SITE(51090)));
} else {
(void)({ const Value t82163 = t_44666; put(n3_44665, get(c2_44663, NM(532), SITE(51091)), t82163); t82163; });
}
(void)({ const Value t82164 = G.store4_5170; ({ const Value t82165[] = {TX(2866), n3_44665}; invoke(t82164, NM(76), SITE(51092), t82165, uint32_t(2)); }); });
return ({ const Value t82166[] = {c2_44663}; call(G.called_5178, undefined, t82166, uint32_t(1)); });
}
// function 172123
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45843 = c.fn->held_()[0];  Value k_45849 = c[0]; 
return Value(({ Value t84448 = get(element(G.KITS_130, k_45849), NM(6), SITE(53040)); equal(t84448, get(c2_45843, NM(532), SITE(53041))); }));
}
// function 171939
Value w5643(const Call& c) { (void)c;   const Value c2_46013 = c.fn->held_()[0];  Value g_46015 = c[0]; 
return Value(({ Value t84914 = get(g_46015, NM(1146), SITE(53498)); !equal(t84914, get(c2_46013, NM(80), SITE(53499))); }));
}
// of4 173365
Value f5715(Value s2_46256, double k_46257, Value l_46258, Value stamp3_46223) { 
return element(l_46258, std::floor(({ Value t85333 = f5714(s2_46256, k_46257, stamp3_46223); (num(t85333) * num(lengthOf(l_46258, SITE(53938)))); })));
}
// home 173522
Value w5747(const Call& c) { Globals& G = *now_; (void)c;   const Value note2_46225 = c.fn->held_()[0]; const Value money2_46229 = c.fn->held_()[1];  Value s2_46367 = c[0]; 
Value e_46368 = get(s2_46367, NM(2255), SITE(54239));
if (equal(get(e_46368, NM(1913), SITE(54240)), TX(2398))) {
{
(void)({ const Value t85654[] = {s2_46367, glue({TX(3322), get(e_46368, NM(91), SITE(54241)), TX(3323), ({ const Value t85655[] = {get(e_46368, NM(2249), SITE(54242))}; call(money2_46229, undefined, t85655, uint32_t(1)); }), TX(3324), get(({ Value t85656 = G.CIRCLES_5733; element(t85656, get(e_46368, NM(104), SITE(54243))); }), NM(91), SITE(54244)), TX(2884)})}; call(note2_46225, undefined, t85654, uint32_t(2)); });
(void)({ const Value t85657 = null; set(get(s2_46367, NM(2090), SITE(54245)), NM(219), t85657, SITE(54246)); t85657; });
}
}
(void)({ const Value t85658 = null; set(s2_46367, NM(2255), t85658, SITE(54247)); t85658; });
return undefined;
}
// theirRun 174027
Value w5786(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46509 = c[0]; Value id_46510 = c[1]; Value dist_46511 = c[2]; Value t86078 = c[3]; if (t86078.undef()) t86078 = Value(object()); const Value t86079 = t86078; needObject(t86079); Value t86080 = get(t86079, NM(2305), SITE(54629)); if (t86080.undef()) t86080 = Value(true); Value bracket_46512 = t86080; Value t86081 = get(t86079, NM(2309), SITE(54630)); if (t86081.undef()) t86081 = Value(false); Value vsYou_46513 = t86081; Value t86082 = get(t86079, NM(1567), SITE(54631)); if (t86082.undef()) t86082 = Value(1.0); Value field5_46514 = t86082; 
Value p_46515 = ({ const Value t86083[] = {s2_46509, id_46510}; call(G.person5_5875, undefined, t86083, uint32_t(2)); }); Value m3_46516 = (truthy(({ const Value t86085 = vsYou_46513; !truthy(t86085) ? t86085 : ({ const Value t86084[] = {id_46510}; call(G.isRival_5874, undefined, t86084, uint32_t(1)); }); })) ? element(get(s2_46509, NM(2181), SITE(54632)), id_46510) : null); Value hot3_46517 = (truthy(m3_46516) ? ({ const Value t86086[] = {get(m3_46516, NM(563), SITE(54633)), Value((-3.0)), Value(3.0)}; call(G.clamp43_5752, undefined, t86086, uint32_t(3)); }) : Value(0.0)); double base11_46518 = ({ double t86093 = ({ double t86091 = (({ Value t86088 = element(get(({ Value t86087 = G.T5_5772; element(t86087, get(p_46515, NM(532), SITE(54634))); }), NM(2022), SITE(54635)), dist_46511); (num(t86088) * num(get(p_46515, NM(442), SITE(54636)))); }) * num(field5_46514)); (t86091 * num(({ const Value t86089[] = {get(p_46515, NM(532), SITE(54637)), dist_46511, ({ const Value t86090[] = {get(s2_46509, NM(2255), SITE(54638))}; call(G.groundOf_5857, undefined, t86090, uint32_t(1)); })}; call(G.over22_5856, undefined, t86089, uint32_t(3)); }))); }); (t86093 * num(({ const Value t86092[] = {s2_46509, get(s2_46509, NM(2255), SITE(54639)), get(p_46515, NM(532), SITE(54640)), dist_46511}; call(G.flatK_5862, undefined, t86092, uint32_t(4)); }))); }); double scale_46519 = std::sqrt((num(element(get(({ Value t86094 = G.T5_5772; element(t86094, get(p_46515, NM(532), SITE(54641))); }), NM(2022), SITE(54642)), dist_46511)) / 13.5));
double rt_46520 = ({ double t86100 = ({ Value t86097 = ({ Value t86096 = get(p_46515, NM(1600), SITE(54643)); add(t86096, ({ Value t86095 = G.LEVELHAND_5808; element(t86095, get(s2_46509, NM(677), SITE(54644))); })); }); (num(t86097) - (0.006 * num(hot3_46517))); }); (t86100 + ({ double t86099 = (num(get(p_46515, NM(2301), SITE(54645))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_46517))))); (t86099 * num(({ const Value t86098[] = {s2_46509}; call(G.bell4_5760, undefined, t86098, uint32_t(1)); }))); })); });
Value et_46521 = Value(({ double t86104 = (base11_46518 + ({ double t86102 = (num(get(p_46515, NM(801), SITE(54646))) * scale_46519); (t86102 * num(({ const Value t86101[] = {s2_46509}; call(G.bell4_5760, undefined, t86101, uint32_t(1)); }))); })); (t86104 + (std::fabs(num(({ const Value t86103[] = {s2_46509}; call(G.bell4_5760, undefined, t86103, uint32_t(1)); }))) * 0.01)); })); Value dial_46522 = ({ const Value t86105[] = {({ Value t86107 = add(Value(base11_46518), get(p_46515, NM(211), SITE(54647))); add(t86107, Value((truthy(({ const Value t86106[] = {s2_46509, Value(0.5)}; call(G.hit_5763, undefined, t86106, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_5753, undefined, t86105, uint32_t(1)); });
if (truthy(({ const Value t86108[] = {s2_46509, Value(0.012)}; call(G.hit_5763, undefined, t86108, uint32_t(2)); }))) {
return made(SHAPE(918), {({ const Value t86109[] = {Value(rt_46520)}; call(G.r3_5754, undefined, t86109, uint32_t(1)); }), null, dial_46522});
}
if (truthy(({ const Value t86114 = ({ const Value t86110 = bracket_46512; !truthy(t86110) ? t86110 : Value(less(et_46521, dial_46522, 0)); }); !truthy(t86114) ? t86114 : ({ const Value t86111[] = {s2_46509, ({ const Value t86113 = get(p_46515, NM(898), SITE(54648)); !t86113.none() ? t86113 : Value((truthy(({ const Value t86112[] = {id_46510}; call(G.isRival_5874, undefined, t86112, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_5763, undefined, t86111, uint32_t(2)); }); }))) {
(void)(et_46521 = add(dial_46522, ({ const Value t86115[] = {s2_46509, Value(0.0), Value(0.025)}; call(G.between5_5762, undefined, t86115, uint32_t(3)); })));
}
return made(SHAPE(918), {({ const Value t86116[] = {Value(rt_46520)}; call(G.r3_5754, undefined, t86116, uint32_t(1)); }), ({ const Value t86117[] = {et_46521}; call(G.r3_5754, undefined, t86117, uint32_t(1)); }), dial_46522});
}
// function 174395
Value w5840(const Call& c) { Globals& G = *now_; (void)c;     Value x_46678 = c[0]; Value y_46679 = c[1]; 
return Value(({ Value t86722 = get(element(G.CARS6_5767, x_46678), NM(2261), SITE(55156)); (num(t86722) - num(get(element(G.CARS6_5767, y_46679), NM(2261), SITE(55157)))); }));
}
// function 175617
Value w5882(const Call& c) { (void)c;     Value x_46839 = c[0]; 
return element(x_46839, 1.0);
}
// function 175701
Value w5894(const Call& c) { (void)c;   const Value q2_46846 = c.fn->held_()[0];  Value i_46873 = c[0]; 
return Value((!equal(get(q2_46846, NM(2342), SITE(55801)), TX(3642)) || !equal(i_46873, Value(19.0))));
}
// n3 175813
Value f5913(Value l_46939) { 
return ({ const Value t87614 = ({ Value t87612; t87612 = lengthOf(({ const Value t87613 = l_46939; if (t87613.none()) goto L87611; get(t87613, NM(2294), SITE(56033)); }), SITE(56034)); L87611: t87612; }); truthy(t87614) ? t87614 : Value(0.0); });
}
// function 179986
Value w6259(const Call& c) { (void)c;   const Value dim15_48099 = c.fn->held_()[0];  Value p2_48185 = c[0]; 
(void)({ const Value t91289 = p2_48185; ({ const Value t91290[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t91289, NM(239), SITE(58816), t91290, uint32_t(3)); }); });
for (Walk t91291(listed({Value(0.12), Value(0.66)})); t91291.next();) { Value a2_48186 = t91291.now();
(void)({ const Value t91292 = p2_48185; ({ const Value t91293[] = {a2_48186, Value(0.06), Value(0.055), TX(661)}; invoke(t91292, NM(171), SITE(58817), t91293, uint32_t(4)); }); });
}
(void)({ const Value t91294 = p2_48185; ({ const Value t91295[] = {listed({listed({Value(0.1), Value(0.12)}), listed({Value(0.7), Value(0.14)})}), ({ const Value t91296[] = {TX(1903)}; call(dim15_48099, undefined, t91296, uint32_t(1)); }), Value(0.02)}; invoke(t91294, NM(117), SITE(58818), t91295, uint32_t(3)); }); });
(void)({ const Value t91297 = p2_48185; ({ const Value t91298[] = {listed({listed({Value(0.7), Value(0.14)}), listed({Value(0.62), Value(0.5)})}), ({ const Value t91299[] = {TX(1903)}; call(dim15_48099, undefined, t91299, uint32_t(1)); }), Value(0.02)}; invoke(t91297, NM(117), SITE(58819), t91298, uint32_t(3)); }); });
(void)({ const Value t91300 = p2_48185; ({ const Value t91301[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value(0.72), Value(0.8)}), listed({Value(0.64), Value(0.48)}), listed({Value(0.12), Value(0.48)})}), Value(0.0), ({ const Value t91302[] = {TX(1903)}; call(dim15_48099, undefined, t91302, uint32_t(1)); }), Value(0.016)}; invoke(t91300, NM(124), SITE(58820), t91301, uint32_t(4)); }); });
{ double n3_48187 = 1.0;
for (; (n3_48187 < 7.0); (n3_48187 = (n3_48187 + 1.0))) {
(void)({ const Value t91304 = p2_48185; ({ const Value t91305[] = {listed({listed({Value((0.04 + (n3_48187 * 0.1))), Value((0.91 - (n3_48187 * 0.017)))}), listed({Value((0.12 + (n3_48187 * 0.075))), Value(0.48)})}), ({ const Value t91306[] = {TX(1903)}; call(dim15_48099, undefined, t91306, uint32_t(1)); }), Value(0.007)}; invoke(t91304, NM(117), SITE(58821), t91305, uint32_t(3)); }); });
} }
(void)({ const Value t91307 = p2_48185; ({ const Value t91308[] = {listed({listed({Value(0.04), Value(0.92)}), listed({Value((-0.04)), Value(1.0)})}), ({ const Value t91309[] = {TX(4378)}; call(dim15_48099, undefined, t91309, uint32_t(1)); }), Value(0.026)}; invoke(t91307, NM(117), SITE(58822), t91308, uint32_t(3)); }); });
(void)({ const Value t91310 = p2_48185; ({ const Value t91311[] = {Value(0.3), Value(0.5), Value(function(w6260, "", 1, {}, 2)), Value(0.5), Value(0.55)}; invoke(t91310, NM(638), SITE(58823), t91311, uint32_t(5)); }); });
return undefined;
}
// function 180343
Value w6276(const Call& c) { (void)c;     Value q3_48244 = c[0]; 
return listed({get(q3_48244, NM(80), SITE(58917)), q3_48244});
}
// function 180679
Value w6293(const Call& c) { Globals& G = *now_; (void)c;   const Value p_48256 = c.fn->held_()[0]; const Value X_48251 = c.fn->held_()[1]; const Value B14_48255 = c.fn->held_()[2]; const Value k_48250 = c.fn->held_()[3]; const Value P15_48247 = c.fn->held_()[4];  Value n3_48306 = c[0]; Value i_48307 = c[1]; 
return ({ Value t91797 = add(TX(4498), i_48307); f6288(t91797, (truthy(({ const Value t91795 = regex(TX(4549), ""); ({ const Value t91796[] = {n3_48306}; invoke(t91795, NM(72), SITE(59075), t91796, uint32_t(1)); }); })) ? G.shell4_6214 : (truthy(({ const Value t91793 = regex(TX(4548), "i"); ({ const Value t91794[] = {n3_48306}; invoke(t91793, NM(72), SITE(59074), t91794, uint32_t(1)); }); })) ? G.piston_6215 : (truthy(({ const Value t91791 = regex(TX(4547), "i"); ({ const Value t91792[] = {n3_48306}; invoke(t91791, NM(72), SITE(59073), t91792, uint32_t(1)); }); })) ? G.pinion_6216 : G.shaft_6217))), p_48256, X_48251, B14_48255, k_48250, P15_48247); });
}
// function 180781
Value w6319(const Call& c) { (void)c;     Value p3_48345 = c[0]; 
(void)({ const Value t91947 = p3_48345; ({ const Value t91948[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4569), Value(0.0)}; invoke(t91947, NM(61), SITE(59147), t91948, uint32_t(6)); }); });
(void)({ const Value t91949 = p3_48345; ({ const Value t91950[] = {TX(4589), Value(0.095), Value(0.19), Value(0.03), TX(4551)}; invoke(t91949, NM(174), SITE(59148), t91950, uint32_t(5)); }); });
(void)({ const Value t91951 = p3_48345; ({ const Value t91952[] = {TX(4590), Value(0.095), Value(0.13), Value(0.03), TX(4551)}; invoke(t91951, NM(174), SITE(59149), t91952, uint32_t(5)); }); });
(void)({ const Value t91953 = p3_48345; ({ const Value t91954[] = {TX(4591), Value(0.095), Value(0.09), Value(0.03), TX(4551)}; invoke(t91953, NM(174), SITE(59150), t91954, uint32_t(5)); }); });
(void)({ const Value t91955 = p3_48345; ({ const Value t91956[] = {TX(4592), Value(0.095), Value(0.05), Value(0.03), TX(4551)}; invoke(t91955, NM(174), SITE(59151), t91956, uint32_t(5)); }); });
return undefined;
}
// extras3 181032
Value f6334(Value c2_48376, Value where_48377, Value at19_48378) { Globals& G = *now_; 
const Value t92041 = c2_48376; needObject(t92041); Value p_48379 = get(t92041, NM(124), SITE(59195)); Value P15_48380 = get(t92041, NM(892), SITE(59196)); Value V5_48381 = get(t92041, NM(806), SITE(59197)); Value X_48382 = get(t92041, NM(481), SITE(59198)); Value s2_48383 = get(t92041, NM(103), SITE(59199)); Value t_48384 = get(t92041, NM(174), SITE(59200)); Value k_48385 = get(V5_48381, NM(152), SITE(59201));
if (truthy(get(P15_48380, NM(143), SITE(59202)))) {
return undefined;
}
if (equal(where_48377, TX(1535))) {
{
if (truthy(get(s2_48383, NM(2462), SITE(59203)))) {
(void)({ const Value t92042[] = {add(get(P15_48380, NM(186), SITE(59204)), Value(0.56)), Value(1.06), Value(function(w6335, "", 1, {}, 2))}; call(at19_48378, undefined, t92042, uint32_t(3)); });
}
if (truthy(get(s2_48383, NM(2463), SITE(59205)))) {
(void)({ const Value t92043[] = {add(get(get(get(P15_48380, NM(81), SITE(59206)), NM(2420), SITE(59207)), NM(7), SITE(59208)), Value(1.0)), Value(0.5), Value(function(w6337, "", 1, {}, 2))}; call(at19_48378, undefined, t92043, uint32_t(3)); });
}
if (truthy(get(s2_48383, NM(2456), SITE(59209)))) {
(void)({ const Value t92044[] = {Value((num(get(P15_48380, NM(186), SITE(59210))) - 0.4)), Value((G.HIGH10_6198 - 0.02)), Value(function(w6339, "", 1, {t_48384}, 2))}; call(at19_48378, undefined, t92044, uint32_t(3)); });
}
}
}
if (equal(where_48377, TX(132))) {
{
if (truthy(get(s2_48383, NM(778), SITE(59211)))) {
(void)({ const Value t92045 = p_48379; ({ const Value t92046[] = {({ const Value t92047[] = {Value((num(get(P15_48380, NM(117), SITE(59212))) - 0.2))}; call(X_48382, undefined, t92047, uint32_t(1)); }), Value(({ Value t92048 = get(V5_48381, NM(8), SITE(59213)); (num(t92048) - (0.04 * num(k_48385))); })), Value(function(w6341, "", 1, {}, 2))}; invoke(t92045, NM(81), SITE(59214), t92046, uint32_t(3)); }); });
}
if (truthy(({ const Value t92049 = get(s2_48383, NM(2464), SITE(59215)); !truthy(t92049) ? t92049 : Value(!truthy(get(c2_48376, NM(563), SITE(59216)))); }))) {
{
double u_48397 = Jmod((num(t_48384) * 0.02), 1.0); Value a2_48398 = ({ const Value t92050[] = {Value((num(get(P15_48380, NM(12), SITE(59217))) - 0.3)), add(get(P15_48380, NM(526), SITE(59218)), Value(0.3)), Value(u_48397)}; call(G.mix23_6190, undefined, t92050, uint32_t(3)); });
(void)({ const Value t92051 = p_48379; ({ const Value t92052[] = {({ const Value t92053[] = {a2_48398}; call(X_48382, undefined, t92053, uint32_t(1)); }), get(V5_48381, NM(8), SITE(59219)), Value(function(w6342, "", 1, {t_48384}, 2))}; invoke(t92051, NM(81), SITE(59220), t92052, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t92054 = get(s2_48383, NM(2465), SITE(59221)); !truthy(t92054) ? t92054 : Value(!truthy(get(c2_48376, NM(563), SITE(59222)))); }))) {
(void)({ const Value t92055 = p_48379; ({ const Value t92056[] = {({ const Value t92057[] = {add(get(get(get(P15_48380, NM(81), SITE(59223)), NM(1574), SITE(59224)), NM(7), SITE(59225)), Value(0.8))}; call(X_48382, undefined, t92057, uint32_t(1)); }), Value(({ Value t92058 = get(V5_48381, NM(456), SITE(59226)); (num(t92058) - (num(get(P15_48380, NM(13), SITE(59227))) * num(k_48385))); })), Value(function(w6343, "", 1, {t_48384}, 2))}; invoke(t92055, NM(81), SITE(59228), t92056, uint32_t(3)); }); });
}
}
}
return undefined;
}
Value w6334(const Call& c) { (void)c;  return Value(f6334(c[0], c[1], c[2])); }
// function 181087
Value w6344(const Call& c) { (void)c;   const Value t_48384 = c.fn->held_()[0];  Value p3_48405 = c[0]; 
(void)({ const Value t92123 = p3_48405; ({ const Value t92124[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(1038), {Value(1.0)})}; invoke(t92123, NM(1146), SITE(59258), t92124, uint32_t(5)); }); });
(void)({ const Value t92125 = p3_48405; ({ const Value t92126[] = {Value(0.0), Value(0.07), Value(function(w6345, "", 1, {t_48384}, 2)), Value(0.0), Value(0.7)}; invoke(t92125, NM(638), SITE(59259), t92126, uint32_t(5)); }); });
return undefined;
}
// view 182018
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const double x02_48589 = num(c.fn->held_()[0]); const double mid6_48591 = num(c.fn->held_()[1]);  Value t_48592 = c[0]; 
return (truthy(({ const Value t92644[] = {t_48592, Value(7.4), Value(10.6)}; call(G.on7_6243, undefined, t92644, uint32_t(3)); })) ? listed({Value((x02_48589 + 0.1)), Value(0.2), Value(6.0)}) : listed({({ const Value t92640[] = {Value((mid6_48591 - 0.45)), Value(mid6_48591), ({ const Value t92641[] = {t_48592, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92641, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92640, uint32_t(3)); }), Value(1.15), ({ const Value t92642[] = {Value(1.12), Value(1.3), ({ const Value t92643[] = {t_48592, Value(4.0), Value(5.4)}; call(G.S37_6242, undefined, t92643, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92642, uint32_t(3)); })}));
}
// function 182110
Value w6435(const Call& c) { (void)c;   const Value G23_48675 = c.fn->held_()[0];  Value q2_48692 = c[0]; 
return Value(function(w6436, "", 1, {G23_48675}, 2));
}
// function 182247
Value w6494(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48839 = c.fn->held_()[0]; const Value t_48849 = c.fn->held_()[1]; const double dx_48850 = num(c.fn->held_()[2]); const Value G23_48840 = c.fn->held_()[3]; const double hit3_48841 = num(c.fn->held_()[4]); const double q2_48854 = num(c.fn->held_()[5]);  Value p_48858 = c[0]; 
(void)({ const Value t93041[] = {p_48858, get(P15_48839, NM(568), SITE(59831)), f6489(t_48849, hit3_48841), Value(1.0)}; call(G.mesh2_2514, undefined, t93041, uint32_t(4)); });
(void)({ const Value t93042 = p_48858; ({ const Value t93043[] = {add(add(Value(dx_48850), get(G23_48840, NM(394), SITE(59832))), Value(0.16)), Value(0.86), Value(function(w6495, "", 1, {}, 2))}; invoke(t93042, NM(638), SITE(59833), t93043, uint32_t(3)); }); });
if (less(t_48849, Value(hit3_48841), 1)) {
(void)({ const Value t93044 = p_48858; ({ const Value t93045[] = {add(add(get(P15_48839, NM(568), SITE(59834)), Value(0.55)), Value((1.1 * q2_48854))), Value(0.1), Value(function(w6496, "", 1, {}, 2)), Value(((-q2_48854) * 11.0))}; invoke(t93044, NM(638), SITE(59835), t93045, uint32_t(4)); }); });
}
return undefined;
}
// function 182975
Value w6651(const Call& c) { (void)c;     Value q2_49475 = c[0]; 
return Value(less(element(q2_49475, 0.0), Value(4.0), 0));
}
// at 185403
Value w6687(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49667 = c.fn->held_()[0]; const Value y_49660 = c.fn->held_()[1]; const Value back6_49663 = c.fn->held_()[2]; const Value a2_49657 = c.fn->held_()[3]; const Value q2_49656 = c.fn->held_()[4]; const Value kick_49662 = c.fn->held_()[5]; const Value c2_49652 = c.fn->held_()[6]; const Value G23_49655 = c.fn->held_()[7]; const Value d_49653 = c.fn->held_()[8]; const Value A3_49664 = c.fn->held_()[9]; const Value B14_49665 = c.fn->held_()[10]; const Value f3_49658 = c.fn->held_()[11];  Value t_49671 = c[0]; 
Value m3_49672 = (less(t_49671, D11_49667, 0) ? ({ const Value t94515 = y_49660; ({ const Value t94516[] = {Value(Jmin(num(t_49671), num(back6_49663)))}; invoke(t94515, NM(81), SITE(60756), t94516, uint32_t(1)); }); }) : made(SHAPE(1079), {TX(3155), a2_49657, Value(1.0), (less(t_49671, add(D11_49667, Value(1.7)), 0) ? TX(1400) : TX(1446)), Value((num(t_49671) - num(D11_49667)))})); Value s2_49673 = ({ Obj* t94517 = object(7); t94517->put(NM(425), get(q2_49656, NM(425), SITE(60757))); t94517->put(NM(7), add(a2_49657, Value(1.0))); t94517->put(NM(370), Value((-1.0))); t94517->put(NM(361), (truthy(({ const Value t94518[] = {t_49671, add(kick_49662, Value(0.2)), add(kick_49662, Value(2.6))}; call(G.on11_6387, undefined, t94518, uint32_t(3)); })) ? get(q2_49656, NM(2503), SITE(60758)) : get(q2_49656, NM(698), SITE(60759)))); t94517->put(NM(174), t_49671); copyInto(t94517, (truthy(get(q2_49656, NM(737), SITE(60762))) ? made(SHAPE(185), {get(q2_49656, NM(737), SITE(60760)), get(q2_49656, NM(792), SITE(60761))}) : Value(0.0))); copyInto(t94517, (truthy(get(q2_49656, NM(286), SITE(60763))) ? made(SHAPE(347), {Value(1.0)}) : Value(0.0))); Value{t94517}; }); Value o_49674 = ({ const Value t94519[] = {q2_49656, c2_49652, t_49671, kick_49662}; call(G.props_6395, undefined, t94519, uint32_t(4)); }); Value z_49675 = ({ const Value t94520[] = {G23_49655, get(d_49653, NM(302), SITE(60764)), t_49671}; call(G.see2_6400, undefined, t94520, uint32_t(3)); });
if (truthy(({ const Value t94522 = ({ const Value t94521[] = {t_49671, A3_49664, D11_49667}; call(G.on11_6387, undefined, t94521, uint32_t(3)); }); !truthy(t94522) ? t94522 : m3_49672; }))) {
(void)({ const double t94523 = 1.0; set(m3_49672, NM(1144), Value(t94523), SITE(60765)); t94523; });
}
return made(SHAPE(1161), {made(SHAPE(1162), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49671) - num(kick_49662))) * 0.06))))}), ({ Arr* t94524 = array(3); spread(t94524, get(o_49674, NM(2426), SITE(60766))); t94524->push(s2_49673); spread(t94524, (truthy(({ const Value t94525 = m3_49672; !truthy(t94525) ? t94525 : Value(!truthy(get(m3_49672, NM(1144), SITE(60767)))); })) ? listed({m3_49672}) : Value(array()))); Value{t94524}; }), get(o_49674, NM(158), SITE(60768)), get(z_49675, NM(433), SITE(60769)), ({ Arr* t94526 = array(3); spread(t94526, get(z_49675, NM(159), SITE(60770))); spread(t94526, (truthy(({ const Value t94527[] = {t_49671, A3_49664, B14_49665}; call(G.on11_6387, undefined, t94527, uint32_t(3)); })) ? listed({Value(function(w6688, "", 1, {f3_49658, d_49653}, 2))}) : Value(array()))); spread(t94526, get(o_49674, NM(149), SITE(60771))); Value{t94526}; })});
}
// buy 185450
Value f6696(Value c2_49711, Value d_49712) { Globals& G = *now_; 
const Value t94590 = c2_49711; needObject(t94590); Value P15_49713 = get(t94590, NM(892), SITE(60820)); Value G23_49714 = get(t94590, NM(678), SITE(60821)); Value q2_49715 = ({ Value t94591 = G.SELLERS_6394; element(t94591, get(d_49712, NM(123), SITE(60822))); }); Value a2_49716 = ({ const Value t94592[] = {P15_49713}; call(G.spot5_6396, undefined, t94592, uint32_t(1)); }); double bank7_49717 = (truthy(get(d_49712, NM(567), SITE(60823))) ? 1.0 : 0.0); double t1_49718 = (1.0 + (bank7_49717 * 3.0)); double t2_49719 = (t1_49718 + 3.8); double walk6_49720 = (t2_49719 + 3.1); Value w_49721 = ({ const Value t94593[] = {TX(3155), add(a2_49716, Value(0.1)), made(SHAPE(336), {Value(walk6_49720)})}; construct(G.Way2_6083, t94593, uint32_t(3)); });
(void)({ const Value t94599 = ({ const Value t94597 = ({ const Value t94594 = w_49721; ({ const Value t94595[] = {(truthy(({ const Value t94596[] = {G23_49714}; call(G.pushed2_6401, undefined, t94596, uint32_t(1)); })) ? Value((num(get(get(G23_49714, NM(149), SITE(60824)), NM(7), SITE(60825))) - 0.25)) : get(G23_49714, NM(186), SITE(60826))), Value(1.7)}; invoke(t94594, NM(1136), SITE(60827), t94595, uint32_t(2)); }); }); ({ const Value t94598[] = {Value((-1.0))}; invoke(t94597, NM(169), SITE(60828), t94598, uint32_t(1)); }); }); ({ const Value t94600[] = {Value(1.0)}; invoke(t94599, NM(101), SITE(60829), t94600, uint32_t(1)); }); });
Value go4_49722 = add(get(w_49721, NM(174), SITE(60830)), Value(0.5)); Value len3_49723 = add(go4_49722, Value(3.6)); Value foot8_49724 = ({ const Value t94601[] = {G23_49714}; call(G.pushed2_6401, undefined, t94601, uint32_t(1)); });

return made(SHAPE(1166), {len3_49723, ({ const Value t94602[] = {P15_49713, G23_49714}; call(G.look5_6397, undefined, t94602, uint32_t(2)); }), (truthy(foot8_49724) ? null : listed({add(go4_49722, Value(0.1))})), Value((truthy(foot8_49724) ? 0.0 : (num(len3_49723) - 0.1))), ({ Arr* t94603 = array(2); spread(t94603, (truthy(bank7_49717) ? listed({listed({Value(0.6), TX(4875), TX(4876)})}) : Value(array()))); t94603->push(listed({Value((t2_49719 + 0.5)), get(q2_49715, NM(425), SITE(60831)), (truthy(({ const double t94606 = Jmod(num(get(d_49712, NM(80), SITE(60832))), 2.0); truthy(t94606) ? Value(t94606) : ({ const Value t94604 = listed({TX(776), TX(3356)}); ({ const Value t94605[] = {get(G23_49714, NM(83), SITE(60833))}; invoke(t94604, NM(443), SITE(60834), t94605, uint32_t(1)); }); }); })) ? TX(4877) : TX(4878))})); Value{t94603}; }), ({ Arr* t94607 = array(3); t94607->push(listed({Value(t1_49718), TX(1143), Value(2.0), Value(0.7)})); t94607->push(listed({Value(t2_49719), TX(1409), Value(0.0), Value(0.7)})); spread(t94607, (truthy(foot8_49724) ? Value(array()) : listed({listed({get(w_49721, NM(174), SITE(60835)), TX(1523), Value(0.0), Value(0.4)})}))); Value{t94607}; }), Value(function(w6698, "at", 1, {Value(walk6_49720), a2_49716, w_49721, q2_49715, c2_49711, G23_49714, d_49712, Value(t1_49718), Value(t2_49719), go4_49722, Value(bank7_49717), P15_49713, foot8_49724}, 0))});
}
// function 185514
Value w6710(const Call& c) { (void)c;   const Value n3_49771 = c.fn->held_()[0];  Value l2_49776 = c[0]; 
return Value(!truthy(({ const Value t94750 = get(n3_49771, NM(1318), SITE(60946)); ({ const Value t94751[] = {Value(function(w6711, "", 1, {l2_49776}, 2))}; invoke(t94750, NM(73), SITE(60947), t94751, uint32_t(1)); }); })));
}
// at 185613
Value w6745(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_49886 = c.fn->held_()[0]; const double B14_49889 = num(c.fn->held_()[1]); const double A3_49888 = num(c.fn->held_()[2]); const Value d_49883 = c.fn->held_()[3]; const Value P15_49884 = c.fn->held_()[4];  Value t_49892 = c[0]; 
Value o_49893 = made(SHAPE(1184), {TX(4730), add(a2_49886, Value(0.95)), Value((-1.0)), (less(t_49892, Value(B14_49889), 0) ? TX(1380) : TX(1379)), TX(4621), TX(4908), t_49892}); Value y_49894 = ({ Obj* t94867 = object(6); t94867->put(NM(425), TX(3155)); t94867->put(NM(7), a2_49886); t94867->put(NM(370), Value(1.0)); t94867->put(NM(361), (less(t_49892, Value(A3_49888), 0) ? TX(1213) : (less(t_49892, Value((B14_49889 + 1.4)), 0) ? TX(509) : TX(1125)))); t94867->put(NM(174), t_49892); copyInto(t94867, (less(t_49892, Value((B14_49889 + 1.4)), 1) ? made(SHAPE(182), {TX(1078)}) : Value(0.0))); Value{t94867}; });
(void)({ const Value t94868 = ((less(t_49892, Value(B14_49889), 1) && less(t_49892, Value((B14_49889 + 1.4)), 0)) ? made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin(((num(t_49892) - B14_49889) * 6.0)))))}) : ({ 0.0; undefined; })); set(y_49894, NM(892), t94868, SITE(61036)); t94868; });
if (!truthy(get(y_49894, NM(892), SITE(61037)))) {
(void)eraseName(y_49894, NM(892));
}
if ((less(t_49892, Value(B14_49889), 1) && less(t_49892, Value((B14_49889 + 1.4)), 0))) {
(void)({ const Value t94869 = made(SHAPE(1065), {Value((0.16 * Jmax(0.0, std::sin((((num(t_49892) - B14_49889) * 6.0) - 2.0)))))}); set(o_49893, NM(892), t94869, SITE(61038)); t94869; });
}
return ({ Obj* t94870 = object(4); t94870->put(NM(1146), Value(object())); copyInto(t94870, (truthy(({ const Value t94871[] = {t_49892, Value(A3_49888), Value(B14_49889)}; call(G.on12_6413, undefined, t94871, uint32_t(3)); })) ? made(SHAPE(1185), {Value(1.0), Value(array())}) : made(SHAPE(1186), {listed({o_49893, y_49894})}))); t94870->put(NM(76), made(SHAPE(1177), {({ const Value t94872[] = {get(d_49883, NM(2105), SITE(61039))}; call(G.sec6_6420, undefined, t94872, uint32_t(1)); }), Value(0.0)})); t94870->put(NM(149), (truthy(({ const Value t94873[] = {t_49892, Value(A3_49888), Value(B14_49889)}; call(G.on12_6413, undefined, t94873, uint32_t(3)); })) ? listed({Value(function(w6746, "", 1, {P15_49884, d_49883, t_49892, Value(A3_49888)}, 2))}) : (less(t_49892, Value(B14_49889), 1) ? listed({Value(function(w6747, "", 1, {t_49892, Value(B14_49889), a2_49886}, 2))}) : Value(array())))); Value{t94870}; });
}
// function 194395
Value w6816(const Call& c) { (void)c;   const Value list5_50179 = c.fn->held_()[0];  Value f3_50184 = c[0]; 
return ({ const Value t95550 = list5_50179; ({ const Value t95551[] = {f3_50184}; invoke(t95550, NM(208), SITE(61558), t95551, uint32_t(1)); }); });
}
// tell 277
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value y_50646 = c[0]; Value t98189 = c[1]; if (t98189.undef()) t98189 = Value(8.0); Value r4_50647 = t98189; Value t98190 = c[2]; if (t98190.undef()) t98190 = Value(8.0); Value l_50648 = t98190; 
(void)(l_50648 = Value(Jround(num(l_50648))));
if ((std::fabs(({ Value t98191 = l_50648; (num(t98191) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50648);
(void)({ const Value t98192 = get(get(global(NM(5), SITE(64462)), NM(6), SITE(64463)), NM(22), SITE(64464)); ({ const Value t98193[] = {TX(5377), add(l_50648, TX(8))}; invoke(t98192, NM(23), SITE(64465), t98193, uint32_t(2)); }); });
}
}
double n3_50649 = Jround((num(global(NM(10), SITE(64466))) - num(y_50646))); double q2_50650 = Jround(num(r4_50647));
if ((std::fabs((n3_50649 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50649);
(void)({ const Value t98194 = get(get(global(NM(5), SITE(64467)), NM(6), SITE(64468)), NM(22), SITE(64469)); ({ const Value t98195[] = {TX(5378), add(Value(n3_50649), TX(8))}; invoke(t98194, NM(23), SITE(64470), t98195, uint32_t(2)); }); });
}
}
if (!(q2_50650 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50650);
(void)({ const Value t98196 = get(get(global(NM(5), SITE(64471)), NM(6), SITE(64472)), NM(22), SITE(64473)); ({ const Value t98197[] = {TX(5379), add(Value(q2_50650), TX(8))}; invoke(t98196, NM(23), SITE(64474), t98197, uint32_t(2)); }); });
}
}
return undefined;
}
// pastel 928
Value w7070(const Call& c) { Globals& G = *now_; (void)c;      
Value p_50992 = get(G.EYE_113, NM(36), SITE(65194));
return (less(p_50992, Value(0.02), 0) ? get(G.C_30, NM(211), SITE(65195)) : glue({TX(470), Value(Jround((185.0 + (52.0 * num(p_50992))))), TX(1), Value(Jround((194.0 + (45.0 * num(p_50992))))), TX(1), Value(Jround((200.0 + (41.0 * num(p_50992))))), TX(22)}));
}
// function 1180
Value w7118(const Call& c) { Globals& G = *now_; (void)c;   const double far8_51201 = num(c.fn->held_()[0]); const double L5_51196 = num(c.fn->held_()[1]); const Value w_51178 = c.fn->held_()[2]; const Value cw_51189 = c.fn->held_()[3]; const double n3_51195 = num(c.fn->held_()[4]); const double up6_51177 = num(c.fn->held_()[5]); const double h4_51179 = num(c.fn->held_()[6]); const double side8_51197 = num(c.fn->held_()[7]); const double y02_51202 = num(c.fn->held_()[8]); const double ch2_51199 = num(c.fn->held_()[9]);  Value i_51212 = c[0]; 
return (truthy(({ const double t99505 = far8_51201; !truthy(t99505) ? Value(t99505) : Value(less(i_51212, Value(L5_51196), 3)); })) ? listed({Value((far8_51201 + (({ double t99502 = (num(i_51212) - L5_51196); (t99502 * ((num(w_51178) - far8_51201) - num(cw_51189))); }) / Jmax(1.0, ((n3_51195 - L5_51196) - 1.0))))), Value(({ double t99504 = (((up6_51177 + h4_51179) - 81.0) - num(call(G.keys_76, undefined, nullptr, uint32_t(0)))); (t99504 + (truthy(({ const Value t99503 = call(G.keys_76, undefined, nullptr, uint32_t(0)); !truthy(t99503) ? t99503 : call(G.lens_74, undefined, nullptr, uint32_t(0)); })) ? 10.0 : 0.0)); }))}) : listed({Value((less(i_51212, Value(L5_51196), 0) ? 0.0 : side8_51197)), Value((y02_51202 + (num((less(i_51212, Value(L5_51196), 0) ? i_51212 : Value((num(i_51212) - L5_51196)))) * ch2_51199)))}));
}
// mix2 7466
Value w7668(const Call& c) { (void)c;     Value a2_54450 = c[0]; Value b_54451 = c[1]; Value f3_54452 = c[2]; 
return add(a2_54450, Value(((num(b_54451) - num(a2_54450)) * num(f3_54452))));
}
// under 8026
Value w7746(const Call& c) { Globals& G = *now_; (void)c;     Value i_54710 = c[0]; Value x_54711 = c[1]; Value r4_54712 = c[2]; Value tilt2_54713 = c[3]; 
double y_54714 = INFINITY;
for (Walk t108176(({ const Value t108178[] = {i_54710}; call(G.large_227, undefined, t108178, uint32_t(1)); })); t108176.next();) { const Value t108177 = listOf(t108176.now()); Value a2_54715 = element(t108177, 0.0); Value b_54716 = element(t108177, 1.0); Value q2_54717 = element(t108177, 2.0); Value a0_54718 = element(t108177, 3.0); Value a1_54719 = element(t108177, 4.0);
{ double j_54720 = 0.0;
for (; (j_54720 <= 16.0); (j_54720 = (j_54720 + 1.0))) {
{
Value g_54721 = ({ const Value t108180[] = {({ const Value t108181[] = {a0_54718, a1_54719, Value((j_54720 / 16.0))}; call(G.mix2_189, undefined, t108181, uint32_t(3)); })}; call(G.rad_190, undefined, t108180, uint32_t(1)); }); double X_54722 = (num(add(a2_54715, Value(((std::cos(num(g_54721)) * num(q2_54717)) * 0.8)))) - num(x_54711)); double Y_54723 = ((num(b_54716) - ((std::sin(num(g_54721)) * num(q2_54717)) * 0.8)) - 0.75);
if (less(Value(std::fabs(X_54722)), r4_54712, 0)) {
(void)(y_54714 = ({ double t108182 = y_54714; Jmin(t108182, (Y_54723 - (num(tilt2_54713) * std::sqrt(((num(r4_54712) * num(r4_54712)) - (X_54722 * X_54722)))))); }));
}
}
} }
}
return Value(y_54714);
}
// rnd 9720
Value w7915(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.dice_340 = ({ double t109917 = G.dice_340; double(i32(t109917) ^ i32(double(int32_t(u32(G.dice_340) << (u32(13.0) & 31))))); }));
(void)(G.dice_340 = ({ double t109918 = G.dice_340; double(i32(t109918) ^ i32(double(u32(G.dice_340) >> (u32(17.0) & 31)))); }));
(void)(G.dice_340 = ({ double t109919 = G.dice_340; double(i32(t109919) ^ i32(double(int32_t(u32(G.dice_340) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.dice_340) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 10686
Value w8006(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_56018 = c.fn->held_()[0]; const Value top3_56019 = c.fn->held_()[1];  Value P15_56020 = c[0]; Value w_56021 = c[1]; Value h4_56022 = c[2]; 
{ double e_56023 = 0.0;
for (; (e_56023 < 9.0); (e_56023 = (e_56023 + 1.0))) {
{
double a2_56024 = (((e_56023 / 8.0) - 0.5) * 1.9); double l_56025 = (num(h4_56022) * (0.72 + (0.24 * num(({ const Value t111059[] = {Value(e_56023), Value(5.0)}; call(G.hash_268, undefined, t111059, uint32_t(2)); }))))); double X_56026 = ((num(w_56021) / 2.0) + ((l_56025 * 0.62) * std::sin(a2_56024))); double Y_56027 = (l_56025 * std::cos((a2_56024 * 0.75))); double k_56028 = (0.7 + (0.4 * num(({ const Value t111060[] = {Value(e_56023), Value(8.0)}; call(G.hash_268, undefined, t111060, uint32_t(2)); }))));
(void)({ const Value t111061 = P15_56020; ({ const Value t111062[] = {glue({TX(89), Value(((num(w_56021) / 2.0) - 2.0)), TX(6904), Value(((((num(w_56021) / 2.0) + X_56026) / 2.0) - 5.0)), TX(1), Value((Y_56027 * 0.6)), TX(67), Value(X_56026), TX(1), Value(Y_56027), TX(90), Value(((((num(w_56021) / 2.0) + X_56026) / 2.0) + 5.0)), TX(1), Value((Y_56027 * 0.5)), TX(67), Value(((num(w_56021) / 2.0) + 2.0)), TX(6905)}), ({ const Value t111063 = q2_56018; ({ const Value t111064[] = {Value(function(w8007, "", 1, {Value(k_56028)}, 2))}; invoke(t111063, NM(16), SITE(74046), t111064, uint32_t(1)); }); })}; invoke(t111061, NM(116), SITE(74047), t111062, uint32_t(2)); }); });
if (truthy(top3_56019)) {
(void)({ const Value t111065 = P15_56020; ({ const Value t111066[] = {({ const Value t111067[] = {Value(X_56026), Value((Y_56027 - 1.0)), Value(4.2)}; call(G.ov_401, undefined, t111067, uint32_t(3)); }), ({ const Value t111068 = top3_56019; ({ const Value t111069[] = {Value(function(w8008, "", 1, {Value(k_56028)}, 2))}; invoke(t111068, NM(16), SITE(74048), t111069, uint32_t(1)); }); })}; invoke(t111065, NM(116), SITE(74049), t111066, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// side 10714
Value w8011(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56042 = c[0]; Value w_56043 = c[1]; Value h4_56044 = c[2]; 
(void)({ const Value t111101 = P15_56042; ({ const Value t111102[] = {({ const Value t111103[] = {Value((-4.0)), Value((-4.0)), add(w_56043, Value(4.0)), add(h4_56044, Value(4.0))}; call(G.bx_400, undefined, t111103, uint32_t(4)); }), listed({Value(196.0), Value(201.0), Value(202.0)})}; invoke(t111101, NM(116), SITE(74060), t111102, uint32_t(2)); }); });
(void)({ const Value t111104 = P15_56042; ({ const Value t111105[] = {({ const Value t111106[] = {Value((-4.0)), Value((-4.0)), add(w_56043, Value(4.0)), add(h4_56044, Value(4.0))}; call(G.bx_400, undefined, t111106, uint32_t(4)); }), Value(0.0), h4_56044, listed({listed({Value(0.0), TX(70), Value(0.22)}), listed({Value(0.4), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t111104, NM(127), SITE(74061), t111105, uint32_t(4)); }); });
(void)({ const Value t111107 = P15_56042; ({ const Value t111108[] = {({ const Value t111109[] = {Value((-4.0)), Value((-4.0)), add(w_56043, Value(4.0)), Value(7.0)}; call(G.bx_400, undefined, t111109, uint32_t(4)); }), listed({Value(66.0), Value(70.0), Value(72.0)})}; invoke(t111107, NM(116), SITE(74062), t111108, uint32_t(2)); }); });
(void)({ const Value t111110 = P15_56042; ({ const Value t111111[] = {glue({TX(6908), w_56043, TX(6909)}), Value(1.4), TX(70), Value(0.4)}; invoke(t111110, NM(117), SITE(74063), t111111, uint32_t(4)); }); });
(void)({ const Value t111112 = P15_56042; ({ const Value t111113[] = {({ const Value t111114[] = {Value(1.0), Value(1.0), Value((num(w_56043) - 1.0)), Value((num(h4_56044) - 1.0))}; call(G.bx_400, undefined, t111114, uint32_t(4)); }), Value(1.2), TX(70), Value(0.35)}; invoke(t111112, NM(117), SITE(74064), t111113, uint32_t(4)); }); });
(void)f64(P15_56042, w_56043);
return undefined;
}
// function 11196
Value w8062(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56247 = c.fn->held_()[0];  Value s2_56262 = c[0]; 
return ({ const Value t111475[] = {K2_56247, Value((-92.0)), Value(21.0), Value((num(s2_56262) * 53.0)), Value(10.0), TX(6928)}; call(G.roll_435, undefined, t111475, uint32_t(6)); });
}
// function 11259
Value w8071(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56278 = c.fn->held_()[0];  Value s2_56280 = c[0]; 
(void)({ const Value t111548[] = {K2_56278, listed({Value(200.0), Value(30.0), Value((num(s2_56280) * 7.0))}), listed({Value(178.0), Value(92.0), Value((num(s2_56280) * 7.0))}), Value(2.0), G.CHROME_417}; call(G.rod_433, undefined, t111548, uint32_t(5)); });
(void)({ const Value t111549[] = {K2_56278, listed({Value(75.0), Value(30.0), Value((num(s2_56280) * 8.0))}), listed({Value(118.0), Value(48.0), Value((num(s2_56280) * 6.0))}), Value(2.0), G.DARK3_418}; call(G.rod_433, undefined, t111549, uint32_t(5)); });
(void)({ const Value t111550[] = {K2_56278, listed({Value(75.0), Value(34.0), Value((num(s2_56280) * 9.0))}), listed({Value(90.0), Value(78.0), Value((num(s2_56280) * 8.0))}), Value(2.2), G.DARK3_418}; call(G.rod_433, undefined, t111550, uint32_t(5)); });
return undefined;
}
// face 12825
Value w8195(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56615 = c[0]; 
(void)({ const Value t113063 = P15_56615; ({ const Value t113064[] = {({ const Value t113065[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx3_445, undefined, t113065, uint32_t(4)); }), TX(165)}; invoke(t113063, NM(116), SITE(74629), t113064, uint32_t(2)); }); });
return undefined;
}
// nose 13923
Value w8277(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56794 = c[0]; 
(void)({ const Value t114146 = P15_56794; ({ const Value t114147[] = {({ const Value t114148[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t114148, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t114146, NM(116), SITE(74938), t114147, uint32_t(3)); }); });
(void)({ const Value t114149[] = {P15_56794, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t114149, uint32_t(4)); });
(void)f130(P15_56794, made(SHAPE(1424), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8278, "lamps", 1, {}, 0))}));
(void)({ const Value t114150 = P15_56794; ({ const Value t114151[] = {({ const Value t114152[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t114152, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114150, NM(117), SITE(74939), t114151, uint32_t(4)); }); });
(void)({ const Value t114153 = P15_56794; ({ const Value t114154[] = {({ const Value t114155[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t114155, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t114153, NM(116), SITE(74940), t114154, uint32_t(3)); }); });
return undefined;
}
// nose 14025
Value w8284(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56811 = c[0]; 
(void)f130(P15_56811, made(SHAPE(1425), {Value(121.0), Value(48.0), Value(296.0), TX(165), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(119)}), ({ const Value t114260[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair_530, undefined, t114260, uint32_t(5)); }), Value(1.0)}));
for (Walk t114261(listed({Value(84.0)})); t114261.next();) { Value x_56813 = t114261.now();
{
(void)({ const Value t114262 = P15_56811; ({ const Value t114263[] = {glue({TX(89), x_56813, TX(7099), Value((num(x_56813) - 6.0)), TX(7100)}), Value(3.0), TX(119), Value(1.0)}; invoke(t114262, NM(128), SITE(74976), t114263, uint32_t(4)); }); });
(void)({ const Value t114264 = P15_56811; ({ const Value t114265[] = {({ const Value t114266[] = {Value((num(x_56813) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov3_446, undefined, t114266, uint32_t(3)); }), TX(119)}; invoke(t114264, NM(129), SITE(74977), t114265, uint32_t(2)); }); });
(void)({ const Value t114267 = P15_56811; ({ const Value t114268[] = {TX(117), ({ const Value t114269[] = {Value((num(x_56813) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov3_446, undefined, t114269, uint32_t(3)); })}; invoke(t114267, NM(133), SITE(74978), t114268, uint32_t(2)); }); });
(void)({ const Value t114270 = P15_56811; ({ const Value t114271[] = {TX(143), ({ const Value t114272[] = {add(x_56813, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov3_446, undefined, t114272, uint32_t(3)); })}; invoke(t114270, NM(133), SITE(74979), t114271, uint32_t(2)); }); });
}
}
Value b_56812 = ({ const Value t114273[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_444, undefined, t114273, uint32_t(6)); });
(void)({ const Value t114274 = P15_56811; ({ const Value t114275[] = {b_56812, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t114274, NM(116), SITE(74980), t114275, uint32_t(2)); }); });
(void)({ const Value t114276 = P15_56811; ({ const Value t114277[] = {b_56812, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.35), TX(70), Value(0.0)}), listed({Value(0.6), TX(92), Value(0.22)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t114276, NM(127), SITE(74981), t114277, uint32_t(4)); }); });
(void)({ const Value t114278 = P15_56811; ({ const Value t114279[] = {b_56812, Value(0.9), TX(70), Value(0.6)}; invoke(t114278, NM(117), SITE(74982), t114279, uint32_t(4)); }); });
(void)({ const Value t114280 = P15_56811; ({ const Value t114281[] = {({ const Value t114282[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx3_445, undefined, t114282, uint32_t(5)); }), TX(128)}; invoke(t114280, NM(116), SITE(74983), t114281, uint32_t(2)); }); });
{ double x_56814 = (-120.0);
for (; (x_56814 < 140.0); (void)(x_56814 = (x_56814 + 44.0))) {
(void)({ const Value t114284 = P15_56811; ({ const Value t114285[] = {glue({TX(89), Value(x_56814), TX(7101), Value((x_56814 - 2.0)), TX(1), ({ const Value t114286[] = {Value((100.0 + (x_56814 * 0.05)))}; call(G.N2_442, undefined, t114286, uint32_t(1)); })}), Value(1.0), TX(70), Value(0.3)}; invoke(t114284, NM(117), SITE(74984), t114285, uint32_t(4)); }); });
} }
for (Walk t114287(listed({Value((-144.0)), Value(144.0)})); t114287.next();) { Value x_56815 = t114287.now();
{
(void)({ const Value t114288 = P15_56811; ({ const Value t114289[] = {({ const Value t114290[] = {Value((num(x_56815) - 3.0)), Value(92.0), add(x_56815, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx3_445, undefined, t114290, uint32_t(5)); }), TX(92)}; invoke(t114288, NM(116), SITE(74985), t114289, uint32_t(2)); }); });
{ double y_56816 = 96.0;
for (; (y_56816 < 150.0); (void)(y_56816 = (y_56816 + 18.0))) {
(void)({ const Value t114292 = P15_56811; ({ const Value t114293[] = {({ const Value t114294[] = {Value((num(x_56815) - 3.0)), Value(y_56816), add(x_56815, Value(3.0)), Value((y_56816 + 9.0))}; call(G.bx3_445, undefined, t114294, uint32_t(4)); }), TX(59)}; invoke(t114292, NM(116), SITE(74986), t114293, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 14458
Value w8320(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56907 = c.fn->held_()[0]; const Value O2_56908 = c.fn->held_()[1];   
{ double j_56909 = 0.0;
for (; (j_56909 < 9.0); (j_56909 = (j_56909 + 1.0))) {
{ double i_56910 = (-10.0);
for (; (i_56910 < 11.0); (i_56910 = (i_56910 + 1.0))) {
{
double x_56911 = ({ double t114695 = (i_56910 * 12.0); (t114695 + (double(i32(j_56909) & i32(1.0)) * 6.0)); }); double y_56912 = (294.0 + (j_56909 * 8.4)); double q2_56913 = Jmod((({ double t114696 = (i_56910 * 7.0); (t114696 + (j_56909 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t114697 = P15_56907; ({ const Value t114698[] = {({ const Value t114699[] = {Value(x_56911), Value(y_56912), Value(6.6)}; call(G.ov3_446, undefined, t114699, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_56913)}; invoke(t114697, NM(116), SITE(75115), t114698, uint32_t(2)); }); });
(void)({ const Value t114700 = P15_56907; ({ const Value t114701[] = {({ const Value t114702[] = {Value((x_56911 + 1.4)), Value((y_56912 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov3_446, undefined, t114702, uint32_t(4)); }), TX(92), Value(0.16)}; invoke(t114700, NM(116), SITE(75116), t114701, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t114703 = P15_56907; ({ const Value t114704[] = {O2_56908, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t114703, NM(127), SITE(75117), t114704, uint32_t(4)); }); });
return undefined;
}
// L5 14573
Value w8332(const Call& c) { (void)c;   const Value P15_56935 = c.fn->held_()[0]; const Value dx_56938 = c.fn->held_()[1]; const Value y_56939 = c.fn->held_()[2]; const Value c2_56940 = c.fn->held_()[3];  Value q2_56944 = restArgs(c, 0); 
return ({ const Value t114871 = P15_56935; ({ const Value t114872[] = {add(TX(89), ({ const Value t114875 = ({ const Value t114873 = q2_56944; ({ const Value t114874[] = {Value(function(w8333, "", 1, {dx_56938, y_56939}, 2))}; invoke(t114873, NM(16), SITE(75167), t114874, uint32_t(1)); }); }); ({ const Value t114876[] = {TX(69)}; invoke(t114875, NM(17), SITE(75168), t114876, uint32_t(1)); }); })), Value(3.0), c2_56940, Value(1.0)}; invoke(t114871, NM(117), SITE(75169), t114872, uint32_t(4)); }); });
}
// nose 14645
Value w8338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56953 = c[0]; 
(void)({ const Value t114929 = P15_56953; ({ const Value t114930[] = {({ const Value t114931[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx3_445, undefined, t114931, uint32_t(5)); }), TX(118)}; invoke(t114929, NM(129), SITE(75184), t114930, uint32_t(2)); }); });
(void)({ const Value t114932[] = {P15_56953, Value(60.0), Value(60.0)}; call(G.drawbar_541, undefined, t114932, uint32_t(3)); });
return undefined;
}
// mooncar 15382
Value w8381(const Call& c) { (void)c;     Value q2_57108 = c[0]; 
return f109(({ Obj* t115940 = object(4); t115940->put(NM(152), Value(0.7)); t115940->put(NM(138), Value(100.0)); copyInto(t115940, q2_57108); t115940->put(NM(147), ({ Obj* t115941 = object(2); t115941->put(NM(233), listed({TX(7213), TX(7214)})); copyInto(t115941, ({ const Value t115942 = get(q2_57108, NM(147), SITE(75581)); truthy(t115942) ? t115942 : Value(object()); })); Value{t115941}; })); Value{t115940}; }));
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
// function 19234
Value w8547(const Call& c) { (void)c;   const Value i_57859 = c.fn->held_()[0];  Value t_57860 = c[0]; 
Value m3_57861 = ({ const Value t121292 = t_57860; ({ const Value t121293[] = {regex(TX(8152), "")}; invoke(t121292, NM(309), SITE(77417), t121293, uint32_t(1)); }); });
if (!truthy(m3_57861)) {
throw Thrown{({ const Value t121294[] = {add(add(add(TX(8153), i_57859), TX(2954)), t_57860)}; call(global(NM(1619), SITE(77418)), undefined, t121294, uint32_t(1)); })};
}
const Value t121302 = listOf(({ const Value t121300 = ({ const Value t121298 = ({ const Value t121296 = ({ const Value t121295 = element(m3_57861, 2.0); invoke(t121295, NM(328), SITE(77419), nullptr, uint32_t(0)); }); ({ const Value t121297[] = {regex(TX(244), "")}; invoke(t121296, NM(20), SITE(77420), t121297, uint32_t(1)); }); }); ({ const Value t121299[] = {global(NM(332), SITE(77421))}; invoke(t121298, NM(70), SITE(77422), t121299, uint32_t(1)); }); }); ({ const Value t121301[] = {global(NM(305), SITE(77423))}; invoke(t121300, NM(16), SITE(77424), t121301, uint32_t(1)); }); })); Value t121303 = element(t121302, 0.0); if (t121303.undef()) t121303 = Value(0.0); Value k_57862 = t121303; Value t121304 = element(t121302, 1.0); if (t121304.undef()) t121304 = Value(10.0); Value reach9_57863 = t121304; Value t121305 = element(t121302, 2.0); if (t121305.undef()) t121305 = Value(1.0); Value soft9_57864 = t121305; Value t121306 = element(t121302, 3.0); if (t121306.undef()) t121306 = Value(0.15); Value a2_57865 = t121306; Value t121307 = element(t121302, 4.0); if (t121307.undef()) t121307 = Value(0.15); Value b_57866 = t121307;
return made(SHAPE(1440), {element(m3_57861, 1.0), k_57862, reach9_57863, (truthy(({ const Value t121308 = regex(TX(196), ""); ({ const Value t121309[] = {element(m3_57861, 1.0)}; invoke(t121308, NM(72), SITE(77425), t121309, uint32_t(1)); }); })) ? reach9_57863 : soft9_57864), a2_57865, b_57866, element(m3_57861, 3.0)});
}
// function 24001
Value w8673(const Call& c) { (void)c;   const Value y_58240 = c.fn->held_()[0]; const Value t_58237 = c.fn->held_()[1];  Value v_58243 = c[0]; Value n3_58244 = c[1]; 
return ({ const Value t122065 = ({ const Value t122063 = Value(Jround(num(add(v_58243, Value(((num(element(y_58240, n3_58244)) - num(v_58243)) * num(t_58237))))))); ({ const Value t122064[] = {Value(16.0)}; invoke(t122063, NM(1202), SITE(77876), t122064, uint32_t(1)); }); }); ({ const Value t122066[] = {Value(2.0), TX(10)}; invoke(t122065, NM(1203), SITE(77877), t122066, uint32_t(2)); }); });
}
// bonnet 28007
Value w8840(const Call& c) { (void)c;      
return undefined;
}
// draw 29095
Value w8892(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59188 = c[0]; 
(void)({ const Value t128331 = P15_59188; ({ const Value t128332[] = {({ const Value t128333[] = {Value(0.0), Value(0.0), Value(18.8)}; call(G.ell_805, undefined, t128333, uint32_t(3)); }), Value(2.7), listed({Value(142.0), Value(70.0), Value(32.0)}), Value(1.0)}; invoke(t128331, NM(117), SITE(80103), t128332, uint32_t(4)); }); });
(void)({ const Value t128334 = P15_59188; ({ const Value t128335[] = {({ const Value t128336[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_805, undefined, t128336, uint32_t(3)); }), Value(0.8), listed({Value(198.0), Value(118.0), Value(66.0)}), Value(0.8)}; invoke(t128334, NM(117), SITE(80104), t128335, uint32_t(4)); }); });
(void)({ const Value t128337 = P15_59188; ({ const Value t128338[] = {({ const Value t128339[] = {Value(0.0), Value(0.0), Value(17.8)}; call(G.ell_805, undefined, t128339, uint32_t(3)); }), Value(0.5), listed({Value(88.0), Value(40.0), Value(18.0)}), Value(0.8)}; invoke(t128337, NM(117), SITE(80105), t128338, uint32_t(4)); }); });
for (Walk t128340(listed({Value(10.0), Value(170.0), Value(270.0)})); t128340.next();) { Value a2_59189 = t128340.now();
{
double c2_59190 = std::cos(((num(a2_59189) * M_PI) / 180.0)); double s2_59191 = std::sin(((num(a2_59189) * M_PI) / 180.0));
Value S44_59193 = glue({TX(89), f8893(Value(3.0), 2.2, c2_59190, s2_59191), TX(69), f8893(Value(17.8), 2.7, c2_59190, s2_59191), TX(69), f8893(Value(17.8), (-2.7), c2_59190, s2_59191), TX(69), f8893(Value(3.0), (-2.2), c2_59190, s2_59191), TX(91)});
(void)({ const Value t128341 = P15_59188; ({ const Value t128342[] = {S44_59193, TX(152)}; invoke(t128341, NM(116), SITE(80106), t128342, uint32_t(2)); }); });
(void)({ const Value t128343 = P15_59188; ({ const Value t128344[] = {S44_59193, Value(0.35), TX(123), Value(0.5)}; invoke(t128343, NM(117), SITE(80107), t128344, uint32_t(4)); }); });
(void)({ const Value t128345 = listed({listed({Value(7.6), Value(0.7)}), listed({Value(9.8), Value(0.9)}), listed({Value(12.4), Value(1.15)}), listed({Value(15.2), Value(1.4)})}); ({ const Value t128346[] = {Value(function(w8894, "", 1, {P15_59188, Value(c2_59190), Value(s2_59191)}, 2))}; invoke(t128345, NM(21), SITE(80108), t128346, uint32_t(1)); }); });
}
}
(void)({ const Value t128347 = P15_59188; ({ const Value t128348[] = {({ const Value t128349[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128349, uint32_t(3)); }), TX(152)}; invoke(t128347, NM(116), SITE(80109), t128348, uint32_t(2)); }); });
(void)({ const Value t128350 = P15_59188; ({ const Value t128351[] = {({ const Value t128352[] = {Value(0.0), Value(0.0), Value(4.9)}; call(G.ell_805, undefined, t128352, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128350, NM(117), SITE(80110), t128351, uint32_t(4)); }); });
(void)({ const Value t128353 = P15_59188; ({ const Value t128354[] = {({ const Value t128355[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ell_805, undefined, t128355, uint32_t(3)); }), TX(70)}; invoke(t128353, NM(116), SITE(80111), t128354, uint32_t(2)); }); });
(void)({ const Value t128356 = P15_59188; ({ const Value t128357[] = {({ const Value t128358[] = {Value(0.0), Value(0.0), Value(3.5)}; call(G.ell_805, undefined, t128358, uint32_t(3)); }), Value(0.4), TX(152), Value(0.9)}; invoke(t128356, NM(117), SITE(80112), t128357, uint32_t(4)); }); });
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
// function 33611
Value w9081(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60379 = c.fn->held_()[0];   
Value c2_60382 = ({ const Value t136209[] = {TX(10850)}; call(G.shut_739, undefined, t136209, uint32_t(1)); });
(void)({ const Value t136210 = P15_60379; ({ const Value t136211[] = {c2_60382}; invoke(t136210, NM(129), SITE(83158), t136211, uint32_t(1)); }); });
(void)({ const Value t136212 = P15_60379; ({ const Value t136213[] = {c2_60382, Value(46.0), Value(55.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t136212, NM(135), SITE(83159), t136213, uint32_t(4)); }); });
return undefined;
}
// draw 35187
Value w9159(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60888 = c[0]; Value L5_60889 = c[1]; Value X_60890 = c[2]; 
(void)({ const Value t139188 = P15_60888; ({ const Value t139189[] = {({ const Value t139190[] = {Value(((-num(({ const Value t139191[] = {Value(4.0)}; call(X_60890, undefined, t139191, uint32_t(1)); }))) * 0.46)), Value(3.0), Value((num(({ const Value t139192[] = {Value(4.0)}; call(X_60890, undefined, t139192, uint32_t(1)); })) * 0.46)), Value(8.0), Value(2.0)}; call(G.box6_932, undefined, t139190, uint32_t(5)); }), TX(70), Value(0.92)}; invoke(t139188, NM(116), SITE(84180), t139189, uint32_t(3)); }); });
const Value t139194 = listOf(({ const Value t139193[] = {P15_60888, L5_60889, X_60890, made(SHAPE(1482), {Value(0.7), Value(0.5), Value(13.0), Value(22.0), Value(8.0), Value(10.0)})}; call(G.gap_926, undefined, t139193, uint32_t(4)); })); Value x_60891 = element(t139194, 0.0); Value y_60892 = element(t139194, 1.0);
(void)({ const Value t139195[] = {P15_60888, ({ const Value t139196[] = {Value((num(x_60891) * 1.46)), Value(0.0), Value((num(x_60891) * 1.5)), Value((num(y_60892) - 6.0)), Value(4.0)}; call(G.two3_935, undefined, t139196, uint32_t(5)); }), Value(0.42), Value(2.2)}; call(G.fold_928, undefined, t139195, uint32_t(4)); });
(void)({ const Value t139197[] = {P15_60888, Value((num(x_60891) * 1.3)), Value((num(x_60891) * 1.14)), Value(6.0), add(L5_60889, Value(20.0)), Value((-11.0)), Value(13.0), made(SHAPE(1483), {Value((num(L5_60889) * 0.62))})}; call(G.swell_923, undefined, t139197, uint32_t(8)); });
(void)({ const Value t139198[] = {P15_60888, Value((num(x_60891) * 1.62)), Value((num(x_60891) * 1.66)), Value(0.0), add(L5_60889, Value(20.0)), Value(5.0), Value(17.0), made(SHAPE(1475), {Value(2.0)})}; call(G.wing2_924, undefined, t139198, uint32_t(8)); });
(void)({ const Value t139199[] = {P15_60888, Value((num(x_60891) * 0.62)), Value((num(x_60891) * 0.5)), Value(8.0), add(L5_60889, Value(20.0)), Value(0.9), Value(12.0)}; call(G.swell_923, undefined, t139199, uint32_t(7)); });
(void)({ const Value t139200[] = {P15_60888, ({ const Value t139201[] = {Value((num(x_60891) * 1.18)), Value(8.0), Value((num(x_60891) * 1.14)), Value((num(y_60892) - 6.0)), Value(3.0)}; call(G.two3_935, undefined, t139201, uint32_t(5)); }), Value(3.0), Value(0.12)}; call(G.dim2_925, undefined, t139200, uint32_t(4)); });
return undefined;
}
// ground 35714
Value w9244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_61313 = c[0]; Value t140061 = c[1]; if (t140061.undef()) t140061 = Value(1.0); Value a2_61314 = t140061; 
Value e_61315 = Value(array()); Value down5_61316 = ({ const Value t140062[] = {get(self, NM(1009), SITE(84349))}; call(G.list2_948, undefined, t140062, uint32_t(1)); });
{ Value u_61318 = get(self, NM(2901), SITE(84350));
for (; less(u_61318, Value(100.0), 0); (void)(u_61318 = add(u_61318, Value(4.0)))) {
(void)({ const Value t140064 = e_61315; ({ const Value t140065[] = {listed({u_61318, ({ const Value t140066 = self; ({ const Value t140067[] = {u_61318}; invoke(t140066, NM(13), SITE(84351), t140067, uint32_t(1)); }); }), Value(({ Value t140068 = u_61318; equal(t140068, get(self, NM(2901), SITE(84352))); }))})}; invoke(t140064, NM(2), SITE(84353), t140065, uint32_t(1)); }); });
} }
Value d_61317 = ({ const Value t140069[] = {({ const Value t140078 = ({ Arr* t140070 = array(5); spread(t140070, e_61315); t140070->push(listed({Value(100.0), ({ const Value t140071 = self; ({ const Value t140072[] = {Value(100.0)}; invoke(t140071, NM(13), SITE(84354), t140072, uint32_t(1)); }); }), Value(true)})); t140070->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t140070->push(listed({element(({ const Value t140073 = down5_61316; ({ const Value t140074[] = {Value((-1.0))}; invoke(t140073, NM(81), SITE(84355), t140074, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t140070, ({ const Value t140077 = ({ const Value t140075 = down5_61316; ({ const Value t140076[] = {Value(1.0)}; invoke(t140075, NM(74), SITE(84356), t140076, uint32_t(1)); }); }); invoke(t140077, NM(59), SITE(84357), nullptr, uint32_t(0)); })); Value{t140070}; }); ({ const Value t140079[] = {Value(function(w9245, "", 1, {self}, 2))}; invoke(t140078, NM(16), SITE(84358), t140079, uint32_t(1)); }); }), Value(true)}; call(G.curve2_949, undefined, t140069, uint32_t(2)); });
(void)({ const Value t140080 = d_61317; set(self, NM(192), t140080, SITE(84359)); t140080; });
(void)({ const Value t140081 = get(self, NM(892), SITE(84360)); ({ const Value t140082[] = {d_61317, col_61313, a2_61314}; invoke(t140081, NM(116), SITE(84361), t140082, uint32_t(3)); }); });
return d_61317;
}
// post 35782
Value w9262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_61393 = c[0]; Value u1_61394 = c[1]; Value v_61395 = c[2]; Value t140237 = c[3]; if (t140237.undef()) t140237 = Value(1.6); Value w_61396 = t140237; Value t140238 = c[4]; if (t140238.undef()) t140238 = TX(70); Value col_61397 = t140238; 
Value a2_61398 = ({ const Value t140239 = self; ({ const Value t140240[] = {u0_61393}; invoke(t140239, NM(13), SITE(84458), t140240, uint32_t(1)); }); }); const Value t140241 = listOf(get(get(self, NM(779), SITE(84459)), NM(191), SITE(84460))); Value vf_61399 = element(t140241, 1.0); Value vt_61400 = element(get(get(self, NM(779), SITE(84461)), NM(13), SITE(84462)), 1.0); Value fr_61401 = (truthy(get(get(self, NM(779), SITE(84465)), NM(386), SITE(84466))) ? element(get(get(self, NM(779), SITE(84463)), NM(386), SITE(84464)), 0.0) : Value(0.0));
double o_61402 = ({ double t140242 = (num(w_61396) * 0.5); (t140242 / num(get(self, NM(103), SITE(84467)))); }); double W9_61403 = (std::fabs(o_61402) + 0.3);
Value u_61404 = u1_61394; Value y_61405 = v_61395;
{ double i_61408 = 1.0;
for (; (i_61408 <= 240.0); (i_61408 = (i_61408 + 1.0))) {
{
Value n3_61409 = ({ const Value t140244[] = {a2_61398, v_61395, Value((i_61408 / 40.0))}; call(G.mix5_947, undefined, t140244, uint32_t(3)); }); Value x_61410 = ({ const Value t140245[] = {u0_61393, u1_61394, Value((i_61408 / 40.0))}; call(G.mix5_947, undefined, t140245, uint32_t(3)); });
(void)(u_61404 = x_61410);
(void)(y_61405 = n3_61409);
if ((({ Value t140249 = add(element(({ const Value t140246 = self; ({ const Value t140247[] = {Value(({ double t140248 = (num(n3_61409) - num(vf_61399)); (t140248 / (num(vt_61400) - num(vf_61399))); })), Value(1.0)}; invoke(t140246, NM(861), SITE(84468), t140247, uint32_t(2)); }); }), 0.0), fr_61401); less(t140249, add(x_61410, Value(W9_61403)), 3); }) || less(n3_61409, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_61405) - num(a2_61398)) < 6.0)) {
return undefined;
}
Value b_61406 = add(({ const Value t140250 = self; ({ const Value t140251[] = {Value((num(u0_61393) - o_61402))}; invoke(t140250, NM(13), SITE(84469), t140251, uint32_t(1)); }); }), Value(0.1)); Value d_61407 = add(({ const Value t140252 = self; ({ const Value t140253[] = {add(u0_61393, Value(o_61402))}; invoke(t140252, NM(13), SITE(84470), t140253, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t140254 = get(self, NM(892), SITE(84471)); ({ const Value t140255[] = {({ const Value t140256 = self; ({ const Value t140257[] = {listed({listed({Value((num(u0_61393) - o_61402)), b_61406, Value(true)}), listed({Value((num(u_61404) - o_61402)), y_61405, Value(true)}), listed({add(u_61404, Value(o_61402)), y_61405, Value(true)}), listed({add(u0_61393, Value(o_61402)), d_61407, Value(true)})})}; invoke(t140256, NM(124), SITE(84472), t140257, uint32_t(1)); }); }), col_61397}; invoke(t140254, NM(116), SITE(84473), t140255, uint32_t(2)); }); });
(void)({ const Value t140258 = get(self, NM(892), SITE(84474)); ({ const Value t140259[] = {({ const Value t140260 = self; ({ const Value t140261[] = {listed({listed({Value((num(u0_61393) - (o_61402 * 0.5))), add(b_61406, Value(0.2))}), listed({Value((num(u_61404) - (o_61402 * 0.5))), y_61405})}), Value(false)}; invoke(t140260, NM(124), SITE(84475), t140261, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t140258, NM(117), SITE(84476), t140259, uint32_t(4)); }); });
return undefined;
}
// function 35823
Value w9270(const Call& c) { (void)c;     Value n3_61450 = c[0]; 
return Value(Jround((num(n3_61450) * 0.92)));
}
// door 36727
Value w9325(const Call& c) { (void)c;     Value D11_61629 = c[0]; 
Value I2_61630 = TX(11491);
(void)({ const Value t141462 = D11_61629; ({ const Value t141463[] = {I2_61630, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t141462, NM(116), SITE(85058), t141463, uint32_t(2)); }); });
(void)({ const Value t141464 = D11_61629; ({ const Value t141465[] = {I2_61630, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t141464, NM(48), SITE(85059), t141465, uint32_t(4)); }); });
(void)({ const Value t141466 = D11_61629; ({ const Value t141467[] = {TX(11492), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t141466, NM(127), SITE(85060), t141467, uint32_t(2)); }); });
(void)({ const Value t141468 = D11_61629; ({ const Value t141469[] = {TX(11493), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t141468, NM(117), SITE(85061), t141469, uint32_t(4)); }); });
(void)({ const Value t141470 = D11_61629; ({ const Value t141471[] = {({ const Value t141472 = D11_61629; ({ const Value t141473[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141472, NM(15), SITE(85062), t141473, uint32_t(3)); }); }), TX(70), Value(1.0), Value(3.0)}; invoke(t141470, NM(116), SITE(85063), t141471, uint32_t(4)); }); });
(void)({ const Value t141474 = D11_61629; ({ const Value t141475[] = {({ const Value t141476 = D11_61629; ({ const Value t141477[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t141476, NM(15), SITE(85064), t141477, uint32_t(3)); }); }), Value(0.4), TX(152), Value(0.7), Value(3.0)}; invoke(t141474, NM(48), SITE(85065), t141475, uint32_t(5)); }); });
(void)({ const Value t141478 = D11_61629; ({ const Value t141479[] = {({ const Value t141480 = D11_61629; ({ const Value t141481[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t141480, NM(488), SITE(85066), t141481, uint32_t(5)); }); }), TX(128), Value(0.9), Value(1.2)}; invoke(t141478, NM(116), SITE(85067), t141479, uint32_t(4)); }); });
return undefined;
}
// wall 37284
Value w9354(const Call& c) { (void)c;     Value D11_61720 = c[0]; Value q2_61721 = c[1]; Value P15_61722 = c[2]; Value far8_61723 = c[3]; 
Value m3_61724 = (truthy(far8_61723) ? ({ const Value t142124 = get(q2_61721, NM(2903), SITE(85371)); !t142124.none() ? t142124 : get(q2_61721, NM(397), SITE(85372)); }) : get(q2_61721, NM(397), SITE(85373))); Value sail2_61725 = (truthy(far8_61723) ? ({ const Value t142125 = get(q2_61721, NM(2904), SITE(85374)); !t142125.none() ? t142125 : get(q2_61721, NM(2905), SITE(85375)); }) : get(q2_61721, NM(2905), SITE(85376))); Value post2_61726 = (truthy(far8_61723) ? ({ const Value t142126 = get(q2_61721, NM(2906), SITE(85377)); !t142126.none() ? t142126 : get(q2_61721, NM(766), SITE(85378)); }) : get(q2_61721, NM(766), SITE(85379)));
if (truthy(get(q2_61721, NM(294), SITE(85380)))) {
return ({ const Value t142127 = q2_61721; ({ const Value t142128[] = {D11_61720, P15_61722, far8_61723}; invoke(t142127, NM(1083), SITE(85381), t142128, uint32_t(3)); }); });
}
(void)({ Value t142130; t142130 = ({ const Value t142131 = q2_61721; const Value t142132 = get(t142131, NM(1299), SITE(85382)); if (t142132.none()) goto L142129; ({ const Value t142133[] = {D11_61720, P15_61722, far8_61723}; call(t142132, t142131, t142133, uint32_t(3)); }); }); L142129: t142130; });
if (truthy(m3_61724)) {
(void)({ const Value t142134 = D11_61720; ({ const Value t142135[] = {m3_61724}; invoke(t142134, NM(397), SITE(85383), t142135, uint32_t(1)); }); });
}
(void)({ const Value t142136 = D11_61720; ({ const Value t142137[] = {get(q2_61721, NM(178), SITE(85384))}; invoke(t142136, NM(611), SITE(85385), t142137, uint32_t(1)); }); });
Value c2_61727 = get(P15_61722, NM(186), SITE(85386));
(void)({ const Value t142138 = c2_61727; invoke(t142138, NM(35), SITE(85387), nullptr, uint32_t(0)); });
(void)({ const Value t142139 = c2_61727; ({ const Value t142140[] = {({ const Value t142141[] = {get(D11_61720, NM(192), SITE(85388))}; construct(global(NM(274), SITE(85389)), t142141, uint32_t(1)); })}; invoke(t142139, NM(121), SITE(85390), t142140, uint32_t(1)); }); });
if (truthy(get(q2_61721, NM(374), SITE(85391)))) {
(void)({ const Value t142142 = D11_61720; ({ Arr* t142143 = array(1); spread(t142143, get(q2_61721, NM(374), SITE(85392))); const Value t142143r = invoke(t142142, NM(374), SITE(85393), t142143->a, uint32_t(t142143->n)); keep(t142143); t142143r; }); });
}
(void)({ Value t142145; t142145 = ({ const Value t142146 = q2_61721; const Value t142147 = get(t142146, NM(1083), SITE(85394)); if (t142147.none()) goto L142144; ({ const Value t142148[] = {D11_61720, P15_61722, far8_61723}; call(t142147, t142146, t142148, uint32_t(3)); }); }); L142144: t142145; });
(void)({ const Value t142149 = P15_61722; ({ const Value t142150[] = {get(D11_61720, NM(192), SITE(85395)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(70), Value(1.0)}), listed({Value(0.45), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t142149, NM(127), SITE(85396), t142150, uint32_t(4)); }); });
(void)({ const Value t142151 = c2_61727; invoke(t142151, NM(40), SITE(85397), nullptr, uint32_t(0)); });
(void)({ const Value t142152 = D11_61720; ({ const Value t142153[] = {get(q2_61721, NM(2907), SITE(85398))}; invoke(t142152, NM(2907), SITE(85399), t142153, uint32_t(1)); }); });
(void)({ const Value t142154 = D11_61720; ({ const Value t142155[] = {get(q2_61721, NM(359), SITE(85400))}; invoke(t142154, NM(359), SITE(85401), t142155, uint32_t(1)); }); });
if (truthy(get(D11_61720, NM(294), SITE(85402)))) {
return ({ Value t142157; t142157 = ({ const Value t142158 = q2_61721; const Value t142159 = get(t142158, NM(1449), SITE(85403)); if (t142159.none()) goto L142156; ({ const Value t142160[] = {D11_61720, P15_61722, far8_61723}; call(t142159, t142158, t142160, uint32_t(3)); }); }); L142156: t142157; });
}
if (truthy(post2_61726)) {
(void)({ const Value t142161 = D11_61720; ({ Arr* t142162 = array(1); spread(t142162, post2_61726); const Value t142162r = invoke(t142161, NM(766), SITE(85404), t142162->a, uint32_t(t142162->n)); keep(t142162); t142162r; }); });
}
if (truthy(sail2_61725)) {
(void)({ const Value t142163 = D11_61720; ({ Arr* t142164 = array(1); spread(t142164, sail2_61725); const Value t142164r = invoke(t142163, NM(2905), SITE(85405), t142164->a, uint32_t(t142164->n)); keep(t142164); t142164r; }); });
}
(void)({ const Value t142165 = D11_61720; invoke(t142165, NM(2902), SITE(85406), nullptr, uint32_t(0)); });
(void)({ Value t142167; t142167 = ({ const Value t142168 = q2_61721; const Value t142169 = get(t142168, NM(1449), SITE(85407)); if (t142169.none()) goto L142166; ({ const Value t142170[] = {D11_61720, P15_61722, far8_61723}; call(t142169, t142168, t142170, uint32_t(3)); }); }); L142166: t142167; });
return undefined;
}
// ball 38011
Value w9401(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61927 = c[0]; Value x_61928 = c[1]; Value y_61929 = c[2]; Value r4_61930 = c[3]; Value col_61931 = c[4]; Value a2_61932 = c[5]; Value n3_61933 = c[6]; 
Value M7_61934 = ({ const Value t142499 = c2_61927; invoke(t142499, NM(471), SITE(85655), nullptr, uint32_t(0)); }); double k_61935 = ({ Value t142500 = get(M7_61934, NM(60), SITE(85656)); Jhypot(num(t142500), num(get(M7_61934, NM(129), SITE(85657)))); }); Value X_61936 = ({ double t142502 = ({ double t142501 = (num(get(M7_61934, NM(60), SITE(85658))) * num(x_61928)); (t142501 + (num(get(M7_61934, NM(186), SITE(85659))) * num(y_61929))); }); add(Value(t142502), get(M7_61934, NM(472), SITE(85660))); }); Value Y_61937 = ({ double t142504 = ({ double t142503 = (num(get(M7_61934, NM(129), SITE(85661))) * num(x_61928)); (t142503 + (num(get(M7_61934, NM(473), SITE(85662))) * num(y_61929))); }); add(Value(t142504), get(M7_61934, NM(116), SITE(85663))); }); double R6_61938 = (num(r4_61930) * k_61935); double A3_61939 = (num(a2_61932) * num(get(c2_61927, NM(30), SITE(85664))));
if (truthy(({ const Value t142508 = ({ const Value t142505 = G.last_1022; !truthy(t142505) ? t142505 : Value((std::fabs((num(n3_61933) - num(get(G.last_1022, NM(126), SITE(85665))))) == 1.0)); }); !truthy(t142508) ? t142508 : Value(({ Value t142507 = ({ Value t142506 = G.list3_1021; element(t142506, (num(lengthOf(G.list3_1021, SITE(85666))) - 1.0)); }); equal(t142507, get(G.last_1022, NM(779), SITE(85667))); })); }))) {
{
Value q3_61941 = get(G.last_1022, NM(779), SITE(85668)); Value l_61942 = get(G.last_1022, NM(117), SITE(85669));
(void)({ const Value t142509 = l_61942; ({ const Value t142510[] = {listed({X_61936, Y_61937, Value(R6_61938)})}; invoke(t142509, NM(2), SITE(85670), t142510, uint32_t(1)); }); });
Value a0_61943 = element(l_61942, 0.0); Value b0_61944 = element(l_61942, 0.0);
for (Walk t142511(l_61942); t142511.next();) { Value p_61945 = t142511.now();
if (({ Value t142512 = element(p_61945, 2.0); less(t142512, element(a0_61943, 2.0), 0); })) {
(void)(a0_61943 = p_61945);
}
}
for (Walk t142513(l_61942); t142513.next();) { Value p_61946 = t142513.now();
if (({ double t142520 = ({ double t142516 = ({ Value t142514 = element(p_61946, 0.0); (num(t142514) - num(element(a0_61943, 0.0))); }); Jhypot(t142516, ({ Value t142515 = element(p_61946, 1.0); (num(t142515) - num(element(a0_61943, 1.0))); })); }); (t142520 > ({ double t142519 = ({ Value t142517 = element(b0_61944, 0.0); (num(t142517) - num(element(a0_61943, 0.0))); }); Jhypot(t142519, ({ Value t142518 = element(b0_61944, 1.0); (num(t142518) - num(element(a0_61943, 1.0))); })); })); })) {
(void)(b0_61944 = p_61946);
}
}
(void)({ const Value t142521 = element(a0_61943, 0.0); put(q3_61941, Value(0.0), t142521); t142521; });
(void)({ const Value t142522 = element(a0_61943, 1.0); put(q3_61941, Value(1.0), t142522); t142522; });
(void)({ const double t142524 = ({ Value t142523 = element(b0_61944, 0.0); (num(t142523) - num(element(a0_61943, 0.0))); }); put(q3_61941, Value(2.0), Value(t142524)); t142524; });
(void)({ const double t142526 = ({ Value t142525 = element(b0_61944, 1.0); (num(t142525) - num(element(a0_61943, 1.0))); }); put(q3_61941, Value(3.0), Value(t142526)); t142526; });
(void)({ const Value t142527 = element(a0_61943, 2.0); put(q3_61941, Value(4.0), t142527); t142527; });
(void)({ const double t142529 = ({ Value t142528 = element(a0_61943, 2.0); Jmax(num(t142528), num(element(b0_61944, 2.0))); }); put(q3_61941, Value(5.0), Value(t142529)); t142529; });
(void)({ const double t142530 = Jmax(num(element(q3_61941, 7.0)), A3_61939); put(q3_61941, Value(7.0), Value(t142530)); t142530; });
(void)({ const Value t142531 = n3_61933; set(G.last_1022, NM(126), t142531, SITE(85671)); t142531; });
return undefined;
}
}
Value q2_61940 = listed({X_61936, Y_61937, Value(0.0), Value(((-2.0) * R6_61938)), Value(R6_61938), Value((R6_61938 * 1.6)), col_61931, Value(A3_61939)});
(void)({ const Value t142532 = G.list3_1021; ({ const Value t142533[] = {q2_61940}; invoke(t142532, NM(2), SITE(85672), t142533, uint32_t(1)); }); });
(void)(G.last_1022 = made(SHAPE(1510), {n3_61933, q2_61940, listed({listed({X_61936, Y_61937, Value(R6_61938)})})}));
return undefined;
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
// run4 39609
Value w9495(const Call& c) { (void)c;     Value K2_62416 = c[0]; Value P15_62417 = c[1]; Value v_62418 = c[2]; Value ph_62419 = c[3]; Value dir_62420 = c[4]; 
return Value((num(dir_62420) * ({ double t143614 = Jmod(num(add(Value(Jmod(({ double t143613 = (num(get(K2_62416, NM(507), SITE(86478))) * num(v_62418)); (t143613 + (num(ph_62419) * num(P15_62417))); }), num(P15_62417))), P15_62417)), num(P15_62417)); (t143614 - (num(P15_62417) / 2.0)); })));
}
// function 39710
Value w9517(const Call& c) { (void)c;     Value q2_62548 = c[0]; 
return element(q2_62548, 1.0);
}
// kindAt 40180
Value w9550(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62714 = c[0]; Value z_62715 = c[1]; Value g_62716 = c[2]; Value G23_62717 = c[3]; 
Value type_62718 = get(({ const Value t144312 = get(K2_62714, NM(515), SITE(86877)); ({ const Value t144313[] = {Value((num(add(g_62716, Value(0.5))) * num(G23_62717)))}; invoke(t144312, NM(455), SITE(86878), t144313, uint32_t(1)); }); }), NM(199), SITE(86879)); Value p_62719 = element(G.PLACES_1141, type_62718);
return (truthy(({ const Value t144318 = p_62719; !truthy(t144318) ? t144318 : ({ const Value t144316 = element(p_62719, 0.0); ({ const Value t144317[] = {z_62715}; invoke(t144316, NM(443), SITE(86881), t144317, uint32_t(1)); }); }); })) ? ({ Value t144314 = get(K2_62714, NM(515), SITE(86880)); Value t144315 = element(p_62719, 0.0); f505(t144314, type_62718, t144315, element(p_62719, 1.0), z_62715, g_62716, G23_62717); }) : null);
}
// function 40555
Value w9597(const Call& c) { (void)c;   const Value c2_62909 = c.fn->held_()[0];  Value v_62937 = c[0]; Value e_62938 = c[1]; 
return ({ const Value t144867 = c2_62909; const Value t144868 = element(t144867, (truthy(e_62938) ? TX(257) : TX(258))); ({ const Value t144869[] = {element(v_62937, 0.0), element(v_62937, 1.0)}; call(t144868, t144867, t144869, uint32_t(2)); }); });
}
// thick 41155
Value w9663(const Call& c) { Globals& G = *now_; (void)c;     Value x_63191 = c[0]; 
return ({ const Value t145426[] = {Value(1.0), Value(0.3), ({ const Value t145427[] = {Value(((std::fabs(num(x_63191)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t145427, uint32_t(3)); })}; call(G.mix3_265, undefined, t145426, uint32_t(3)); });
}
// function 41305
Value w9704(const Call& c) { (void)c;     Value v_63329 = c[0]; 
return Value((num(v_63329) * 0.66));
}
// function 41531
Value w9738(const Call& c) { (void)c;     Value __63490 = c[0]; Value e_63491 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_63491) * 0.5))), Value(2.9)}), listed({Value(((-9.0) + (num(e_63491) * 0.5))), Value(3.95)})});
}
// green5 42164
double f9793(Value a3_63769, double h4_63737, Value i_63734, Value K2_63733, Value P15_63736, double peak3_63739, double W9_63738) { Globals& G = *now_; 
return ({ double t146979 = f9787(a3_63769, K2_63733, i_63734, P15_63736); (t146979 + ({ double t146978 = f9792(a3_63769, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736); Jmin(t146978, ({ double t146977 = (h4_63737 * (0.38 + (0.15 * num(({ const Value t146974[] = {get(i_63734, NM(516), SITE(88601)), Value(11.0), Value((num(a3_63769) / 52.0))}; call(G.noise_269, undefined, t146974, uint32_t(3)); }))))); (t146977 + ({ double t146976 = (34.0 * num(({ const Value t146975[] = {get(i_63734, NM(516), SITE(88602)), Value(12.0), Value((num(a3_63769) / 13.0))}; call(G.noise_269, undefined, t146975, uint32_t(3)); }))); (t146976 * Jmin(1.0, (f9792(a3_63769, peak3_63739, W9_63738, h4_63737, i_63734, K2_63733, P15_63736) / 60.0))); })); })); })); });
}
Value w9793(const Call& c) { (void)c; const double h4_63737 = num(c.fn->held_()[0]); const Value i_63734 = c.fn->held_()[1]; const Value K2_63733 = c.fn->held_()[2]; const Value P15_63736 = c.fn->held_()[3]; const double peak3_63739 = num(c.fn->held_()[4]); const double W9_63738 = num(c.fn->held_()[5]); return Value(f9793(c[0], h4_63737, i_63734, K2_63733, P15_63736, peak3_63739, W9_63738)); }
// css_ 42488
Value w9828(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63977 = c[0]; Value a2_63978 = c[1]; 
return ({ const Value t147465 = K2_63977; ({ const Value t147466[] = {({ const Value t147467[] = {K2_63977, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_63978) * num(({ const Value t147468 = get(K2_63977, NM(207), SITE(88933)); ({ const Value t147469[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t147468, NM(220), SITE(88934), t147469, uint32_t(4)); }); }))))}; call(G.lamp2_1290, undefined, t147467, uint32_t(3)); })}; invoke(t147465, NM(479), SITE(88935), t147466, uint32_t(1)); }); });
}
// snowpoles 43279
Value w9867(const Call& c) { (void)c;     Value K2_64284 = c[0]; Value q2_64285 = c[1]; Value T6_64286 = c[2]; 
const Value t148633 = K2_64284; needObject(t148633); Value c2_64287 = get(t148633, NM(186), SITE(89837)); const Value t148634 = T6_64286; needObject(t148634); Value m3_64288 = get(t148634, NM(302), SITE(89838));
{ double j_64289 = 0.0;
for (; (j_64289 < 12.0); (j_64289 = (j_64289 + 1.0))) {
{
const Value t148639 = listOf(({ const Value t148636 = T6_64286; ({ const Value t148637[] = {({ Value t148638 = get(q2_64285, NM(103), SITE(89839)); add(t148638, Value(((j_64289 - 6.0) * 12.0))); })}; invoke(t148636, NM(81), SITE(89840), t148637, uint32_t(1)); }); })); Value x_64290 = element(t148639, 0.0); Value y_64291 = element(t148639, 1.0);
(void)({ const double t148640 = Jmax(1.2, (0.09 * num(m3_64288))); set(c2_64287, NM(290), Value(t148640), SITE(89841)); t148640; });
{ double e_64292 = 0.0;
for (; (e_64292 < 5.0); (e_64292 = (e_64292 + 1.0))) {
{
(void)({ const Value t148644 = ({ const Value t148642 = T6_64286; ({ const Value t148643[] = {(truthy(double(i32(e_64292) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t148642, NM(204), SITE(89842), t148643, uint32_t(1)); }); }); set(c2_64287, NM(289), t148644, SITE(89843)); t148644; });
(void)({ const Value t148645 = c2_64287; invoke(t148645, NM(119), SITE(89844), nullptr, uint32_t(0)); });
(void)({ const Value t148646 = c2_64287; ({ const Value t148647[] = {x_64290, Value((num(y_64291) - ((e_64292 * 0.6) * num(m3_64288))))}; invoke(t148646, NM(326), SITE(89845), t148647, uint32_t(2)); }); });
(void)({ const Value t148648 = c2_64287; ({ const Value t148649[] = {x_64290, Value((num(y_64291) - (((e_64292 + 1.0) * 0.6) * num(m3_64288))))}; invoke(t148648, NM(276), SITE(89846), t148649, uint32_t(2)); }); });
(void)({ const Value t148650 = c2_64287; invoke(t148650, NM(291), SITE(89847), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// bavfarm 44164
Value w9912(const Call& c) { (void)c;     Value K2_64671 = c[0]; Value i_64672 = c[1]; Value T6_64673 = c[2]; 
Value P15_64674 = f419(K2_64671, T6_64673, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t149756 = T6_64673; ({ const Value t149757[] = {Value(1.0)}; invoke(t149756, NM(61), SITE(90572), t149757, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_64675 = ({ Value t149760 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t149760, double(i32((num(({ const Value t149758 = T6_64673; ({ const Value t149759[] = {Value(2.0)}; invoke(t149758, NM(61), SITE(90573), t149759, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_64676 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t149761 = P15_64674; ({ const Value t149762[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_64676, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t149761, NM(282), SITE(90574), t149762, uint32_t(9)); }); });
(void)({ const Value t149763 = P15_64674; ({ const Value t149764[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_64675}; invoke(t149763, NM(488), SITE(90575), t149764, uint32_t(5)); }); });
(void)({ const Value t149765 = P15_64674; ({ const Value t149766[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t149765, NM(488), SITE(90576), t149766, uint32_t(5)); }); });
(void)({ const Value t149767 = P15_64674; ({ const Value t149768[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_64676}; invoke(t149767, NM(487), SITE(90577), t149768, uint32_t(2)); }); });
(void)({ const Value t149769 = P15_64674; ({ const Value t149770[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_64675}; invoke(t149769, NM(487), SITE(90578), t149770, uint32_t(2)); }); });
(void)({ const Value t149771 = P15_64674; ({ const Value t149772[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_64672, NM(516), SITE(90579)), made(SHAPE(67), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t149771, NM(495), SITE(90580), t149772, uint32_t(10)); }); });
(void)({ const Value t149773 = P15_64674; ({ const Value t149774[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_64675}; invoke(t149773, NM(488), SITE(90581), t149774, uint32_t(5)); }); });
if ((less(get(get(K2_64671, NM(207), SITE(90582)), NM(502), SITE(90583)), Value(0.1), 1) && less(get(K2_64671, NM(559), SITE(90584)), Value(0.3), 0))) {
(void)({ const Value t149775 = P15_64674; ({ const Value t149776[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t149779 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t149779, double(i32((num(({ const Value t149777 = T6_64673; ({ const Value t149778[] = {Value(4.0)}; invoke(t149777, NM(61), SITE(90585), t149778, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t149775, NM(488), SITE(90586), t149776, uint32_t(6)); }); });
}
(void)({ const Value t149780 = P15_64674; ({ const Value t149781[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t149782 = P15_64674; ({ const Value t149783[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t149782, NM(491), SITE(90587), t149783, uint32_t(1)); }); })}; invoke(t149780, NM(487), SITE(90588), t149781, uint32_t(2)); }); });
(void)({ const Value t149784 = P15_64674; ({ const Value t149785[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149784, NM(488), SITE(90589), t149785, uint32_t(5)); }); });
(void)({ const Value t149786 = P15_64674; ({ const Value t149787[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t149786, NM(487), SITE(90590), t149787, uint32_t(2)); }); });
(void)({ const Value t149788 = P15_64674; ({ const Value t149789[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(225), Value(Jmod(num(get(i_64672, NM(516), SITE(90591))), 6.0))}; invoke(t149788, NM(500), SITE(90592), t149789, uint32_t(5)); }); });
if (less(({ const Value t149790 = T6_64673; ({ const Value t149791[] = {Value(5.0)}; invoke(t149790, NM(61), SITE(90593), t149791, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_64677 = 0.0;
for (; (e_64677 < 5.0); (e_64677 = (e_64677 + 1.0))) {
(void)({ const Value t149793 = P15_64674; ({ const Value t149794[] = {Value((43.0 + (e_64677 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t149793, NM(488), SITE(90594), t149794, uint32_t(5)); }); });
} }
}
return undefined;
}
// boathouses 44491
Value w9933(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64875 = c[0]; Value i_64876 = c[1]; Value T6_64877 = c[2]; 
Value R6_64878 = ({ const Value t150391[] = {K2_64875}; call(G.river2_1313, undefined, t150391, uint32_t(1)); });
if (!truthy(R6_64878)) {
return undefined;
}
double n3_64879 = (5.0 + double(i32((num(({ const Value t150392 = T6_64877; ({ const Value t150393[] = {Value(1.0)}; invoke(t150392, NM(61), SITE(90943), t150393, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_64880 = ({ const Value t150394 = K2_64875; ({ const Value t150395[] = {get(R6_64878, NM(677), SITE(90944)), get(i_64876, NM(522), SITE(90945))}; invoke(t150394, NM(524), SITE(90946), t150395, uint32_t(2)); }); });
{ double e_64882 = 0.0;
for (; (e_64882 < n3_64879); (e_64882 = (e_64882 + 1.0))) {
{
Value P16_64883 = ({ Value t150398 = ({ Obj* t150397 = object(2); copyInto(t150397, T6_64877); t150397->put(NM(8), y_64880); Value{t150397}; }); f419(K2_64875, t150398, made(SHAPE(1085), {Value(((e_64882 - (n3_64879 / 2.0)) * 7.6))})); }); Value s2_64884 = ({ Value t150399 = get(i_64876, NM(516), SITE(90947)); add(t150399, Value(e_64882)); }); Value q2_64885 = ({ Value t150401 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t150401, double(i32((num(({ const Value t150400[] = {s2_64884, Value(1.0)}; call(G.hash_268, undefined, t150400, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_64886 = less(({ const Value t150402[] = {s2_64884, Value(2.0)}; call(G.hash_268, undefined, t150402, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t150403 = P16_64883; ({ const Value t150404[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P16_64883, NM(190), SITE(90948)), Value(1.0)}; invoke(t150403, NM(210), SITE(90949), t150404, uint32_t(3)); }); });
(void)({ const Value t150405 = P16_64883; ({ const Value t150406[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_64885, (reed3_64886 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t150405, NM(494), SITE(90950), t150406, uint32_t(8)); }); });
(void)({ const Value t150407 = P16_64883; ({ const Value t150408[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t150407, NM(488), SITE(90951), t150408, uint32_t(5)); }); });
(void)({ const Value t150409 = P16_64883; ({ const Value t150410[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t150409, NM(488), SITE(90952), t150410, uint32_t(6)); }); });
if (less(({ const Value t150411[] = {s2_64884, Value(3.0)}; call(G.hash_268, undefined, t150411, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t150412 = P16_64883; ({ const Value t150413[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_1031, Value(0.7), ({ const Value t150414[] = {s2_64884, Value(4.0)}; call(G.hash_268, undefined, t150414, uint32_t(2)); })}; invoke(t150412, NM(133), SITE(90953), t150413, uint32_t(6)); }); });
}
}
} }
Value P15_64881 = f419(K2_64875, ({ Obj* t150415 = object(2); copyInto(t150415, T6_64877); t150415->put(NM(8), y_64880); Value{t150415}; }), undefined);
(void)({ const Value t150416 = P15_64881; ({ const Value t150417[] = {Value((((-n3_64879) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t150416, NM(488), SITE(90954), t150417, uint32_t(5)); }); });
(void)({ const Value t150418 = P15_64881; ({ const Value t150419[] = {({ const Value t150420 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150421[] = {Value(function(w9934, "", 1, {Value(n3_64879)}, 2))}; invoke(t150420, NM(16), SITE(90955), t150421, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t150418, NM(210), SITE(90956), t150419, uint32_t(3)); }); });
(void)({ const Value t150422[] = {K2_64875, P15_64881, Value(((-n3_64879) * 3.8)), Value((n3_64879 * 3.8)), Value(2.0)}; call(G.mirror3_1042, undefined, t150422, uint32_t(5)); });
return undefined;
}
// bed 46307
Value w10082(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65650 = c[0]; Value a2_65651 = c[1]; Value w_65652 = c[2]; Value n3_65653 = c[3]; Value cols3_65654 = c[4]; Value t152239 = c[5]; if (t152239.undef()) t152239 = Value(0.0); Value b_65655 = t152239; Value t152240 = c[6]; if (t152240.undef()) t152240 = Value(0.6); Value h4_65656 = t152240; 
(void)({ const Value t152241 = P15_65650; ({ const Value t152242[] = {({ Arr* t152243 = array(3); t152243->push(listed({a2_65651, b_65655})); spread(t152243, ({ const Value t152244 = global(NM(122), SITE(92090)); ({ const Value t152245[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w10083, "", 2, {a2_65651, w_65652, b_65655, h4_65656}, 2))}; invoke(t152244, NM(123), SITE(92091), t152245, uint32_t(2)); }); })); t152243->push(listed({add(a2_65651, w_65652), b_65655})); Value{t152243}; }), listed({Value(78.0), Value(104.0), Value(58.0)})}; invoke(t152241, NM(487), SITE(92092), t152242, uint32_t(2)); }); });
{ double e_65659 = 0.0;
for (; less(Value(e_65659), n3_65653, 0); (e_65659 = (e_65659 + 1.0))) {
{
double u_65660 = (0.08 + (0.84 * num(({ const Value t152247[] = {Value(e_65659), n3_65653}; call(G.hash_268, undefined, t152247, uint32_t(2)); }))));
(void)({ const Value t152248 = P15_65650; ({ const Value t152249[] = {add(a2_65651, Value((num(w_65652) * u_65660))), add(add(b_65655, Value(((num(h4_65656) * (0.3 + (0.55 * num(({ const Value t152250[] = {Value(e_65659), n3_65653, Value(2.0)}; call(G.hash_268, undefined, t152250, uint32_t(3)); }))))) * (0.62 + (0.38 * std::sin((M_PI * u_65660))))))), Value(0.06)), Value((0.085 + (0.03 * num(({ const Value t152251[] = {Value(e_65659), n3_65653, Value(3.0)}; call(G.hash_268, undefined, t152251, uint32_t(3)); }))))), element(cols3_65654, ({ double t152252 = e_65659; Jmod(t152252, num(lengthOf(cols3_65654, SITE(92093)))); })), Value(false)}; invoke(t152248, NM(349), SITE(92094), t152249, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 51449
Value w10448(const Call& c) { Globals& G = *now_; (void)c;     Value n3_67320 = c[0]; Value i_67321 = c[1]; 
(void)({ const Value t155661 = i_67321; put(G.number_1700, n3_67320, t155661); t155661; });
return undefined;
}
// function 52694
Value w10585(const Call& c) { (void)c;     Value i_67867 = c[0]; 
return Value(((equal(get(i_67867, NM(83), SITE(95798)), TX(54)) || equal(get(i_67867, NM(83), SITE(95799)), TX(55))) || equal(get(i_67867, NM(83), SITE(95800)), TX(369))));
}
// lane0 53664
Value w10676(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68378 = c[0]; 
Value q2_68379 = ({ const Value t158297 = get(get(self, NM(807), SITE(96925)), NM(4), SITE(96926)); ({ const Value t158298[] = {X_68378}; invoke(t158297, NM(661), SITE(96927), t158298, uint32_t(1)); }); });
return Value(({ double t158302 = ({ double t158301 = (({ Value t158300 = ({ const Value t158299[] = {q2_68379}; call(G.farOf_299, undefined, t158299, uint32_t(1)); }); (num(t158300) - num(get(q2_68379, NM(57), SITE(96928)))); }) - 1.9); (t158301 - G.OURS_289); }); (t158302 / G.LANE_288); }));
}
// steady 54249
Value w10719(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68662 = c[0]; 
return Value(((less(get(o_68662, NM(370), SITE(97794)), Value(0.0), 1) && !!truthy(get(o_68662, NM(850), SITE(97795)))) && less(get(o_68662, NM(81), SITE(97796)), Value(0.45), 0)));
}
// constructor 54532
Value w10731(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_68781 = c[0]; 
(void)({ const Value t159590 = T6_68781; set(self, NM(807), t159590, SITE(98284)); t159590; });
(void)({ const Value t159591 = self; invoke(t159591, NM(1398), SITE(98285), nullptr, uint32_t(0)); });
return self;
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
// function 56959
Value w10885(const Call& c) { (void)c;     Value i_69643 = c[0]; 
return Value((equal(get(i_69643, NM(83), SITE(101690)), TX(54)) || (equal(get(i_69643, NM(83), SITE(101691)), TX(55)) && ({ Value t162476 = get(i_69643, NM(516), SITE(101692)); !equal(t162476, ({ 0.0; undefined; })); }))));
}
// h4 57235
Value w10947(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value X0_69960 = c.fn->held_()[0]; Box* e_69963 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value u_69962 = c.fn->held_()[2]; const Value d_69961 = c.fn->held_()[3];  Value q2_69971 = c[0]; 
return ({ const Value t163096 = self; ({ const Value t163097[] = {add(Value(240.0), q2_69971), ({ const Value t163098[] = {X0_69960}; call(G.round7_1911, undefined, t163098, uint32_t(1)); }), Value(({ double t163100 = ({ double t163099 = (num(e_69963->v) * 4.0); (t163099 + (less(u_69962, Value(0.0), 1) ? 1.0 : 0.0)); }); (t163100 + (less(d_69961, Value(0.0), 1) ? 2.0 : 0.0)); }))}; invoke(t163096, NM(140), SITE(101949), t163097, uint32_t(3)); }); });
}
// cry 57553
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value t_70260 = c[0]; 
return made(SHAPE(1720), {listed({Value(0.13), Value(0.12)}), listed({Value(0.11), Value(0.1)}), Value((0.12 + (0.03 * num(({ const Value t163611[] = {Value((num(t_70260) * 8.0))}; call(G.sin4_1932, undefined, t163611, uint32_t(1)); }))))), Value(0.35)});
}
// P5 58605
Value w11124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70372 = c[0]; 
return (G.DOM3_1964 ? ({ const Value t163786[] = {s2_70372}; construct(global(NM(274), SITE(102110)), t163786, uint32_t(1)); }) : s2_70372);
}
// top2 62276
Value w11227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70756 = c[0]; Value T6_70757 = c[1]; Value q2_70758 = c[2]; 
return (less(get(K2_70756, NM(559), SITE(102754)), Value(0.3), 1) ? ({ const Value t164702 = K2_70756; ({ const Value t164703[] = {({ const Value t164704 = T6_70757; ({ const Value t164705[] = {q2_70758}; invoke(t164704, NM(892), SITE(102749), t164705, uint32_t(1)); }); }), ({ const Value t164706 = T6_70757; ({ const Value t164707[] = {G.SNOW_2087}; invoke(t164706, NM(892), SITE(102750), t164707, uint32_t(1)); }); }), Value(Jmin(1.0, (num(get(K2_70756, NM(559), SITE(102751))) * 1.3)))}; invoke(t164702, NM(480), SITE(102752), t164703, uint32_t(3)); }); }) : ({ const Value t164708 = T6_70757; ({ const Value t164709[] = {q2_70758}; invoke(t164708, NM(892), SITE(102753), t164709, uint32_t(1)); }); }));
}
// function 62579
Value w11254(const Call& c) { (void)c;   const Value k_70952 = c.fn->held_()[0];  Value v_70953 = c[0]; 
return Value((num(v_70953) * num(k_70952)));
}
// function 62639
Value w11258(const Call& c) { (void)c;     Value __70983 = c[0]; Value e_70984 = c[1]; 
return listed({listed({Value((4.6 + (num(e_70984) * 0.72))), Value(0.0)}), listed({Value((5.3 + (num(e_70984) * 0.72))), Value(1.5)})});
}
// picnic 64103
Value w11369(const Call& c) { (void)c;     Value t167077 = c[0]; if (t167077.undef()) t167077 = Value(object()); Value o_71419 = t167077; 
return Value(function(w11370, "", 1, {o_71419}, 0));
}
// seats2 66610
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value T6_71463 = c[0]; 
return listed({listed({Value(({ Value t167222 = get(T6_71463, NM(7), SITE(104593)); (num(t167222) - G.SEAT2_2129); })), Value((G.TZ_2130 - 0.04)), Value(1.0)}), listed({({ Value t167223 = get(T6_71463, NM(7), SITE(104594)); add(t167223, Value(G.SEAT2_2129)); }), Value((G.TZ_2130 - 0.04)), Value((-1.0))}), listed({Value((({ Value t167224 = get(T6_71463, NM(7), SITE(104595)); (num(t167224) - G.SEAT2_2129); }) - 0.16)), Value((G.TZ_2130 + 0.42)), Value(1.0)}), listed({add(({ Value t167225 = get(T6_71463, NM(7), SITE(104596)); add(t167225, Value(G.SEAT2_2129)); }), Value(0.16)), Value((G.TZ_2130 + 0.42)), Value((-1.0))})});
}
// function 68368
static Sleeper g11430(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71593 = c[0]; 
Value a2_71594 = ({ const Value t167940 = S44_71593; ({ const Value t167941[] = {({ const Value t167942 = S44_71593; ({ const Value t167943[] = {TX(1346), TX(1123), TX(1122)}; invoke(t167942, NM(1137), SITE(105124), t167943, uint32_t(3)); }); }), ({ const Value t167944 = S44_71593; ({ const Value t167945[] = {TX(13), TX(9)}; invoke(t167944, NM(1137), SITE(105125), t167945, uint32_t(2)); }); })}; invoke(t167940, NM(1138), SITE(105126), t167941, uint32_t(2)); }); }); Value c2_71595 = ({ const Value t167946 = S44_71593; ({ const Value t167947[] = {TX(1677), ({ Value t167948 = get(a2_71594, NM(7), SITE(105127)); add(t167948, Value((num(get(a2_71594, NM(370), SITE(105128))) * 0.7))); }), Value((num(get(S44_71593, NM(522), SITE(105129))) - 0.05)), made(SHAPE(280), {({ const Value t167949 = S44_71593; ({ const Value t167950[] = {TX(11925), TX(1315), TX(11783)}; invoke(t167949, NM(1137), SITE(105130), t167950, uint32_t(3)); }); })})}; invoke(t167946, NM(411), SITE(105131), t167947, uint32_t(4)); }); });
(void)({ const Value t167951 = S44_71593; ({ const Value t167952[] = {({ const Value t167953 = Value(function(w11431, "", 0, {a2_71594, c2_71595}, 0)); call(t167953, undefined, nullptr, uint32_t(0)); })}; invoke(t167951, NM(453), SITE(105132), t167952, uint32_t(1)); }); });
(void)({ const Value t167954 = TX(1379); set(a2_71594, NM(361), t167954, SITE(105133)); t167954; });
(void)({ const double t167955 = 1.0; set(a2_71594, NM(400), Value(t167955), SITE(105134)); t167955; });
(void)(co_await Each{({ const Value t167956 = a2_71594; ({ const Value t167957[] = {get(S44_71593, NM(7), SITE(105135)), get(S44_71593, NM(522), SITE(105136)), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167956, NM(1136), SITE(105137), t167957, uint32_t(3)); }); })});
if (truthy(({ const Value t167958 = S44_71593; ({ const Value t167959[] = {Value(0.6)}; invoke(t167958, NM(124), SITE(105138), t167959, uint32_t(1)); }); }))) {
{
(void)({ const Value t167960 = S44_71593; ({ const Value t167961[] = {TX(1678), Value((-22.0)), c2_71595}; invoke(t167960, NM(1122), SITE(105139), t167961, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167962 = a2_71594; ({ const Value t167963[] = {TX(117), Value(3.0)}; invoke(t167962, NM(1140), SITE(105140), t167963, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167964 = a2_71594; ({ const Value t167965[] = {TX(1679), ({ const Value t167966 = S44_71593; ({ const Value t167967[] = {Value(8.0), Value(16.0)}; invoke(t167966, NM(126), SITE(105141), t167967, uint32_t(2)); }); }), made(SHAPE(182), {TX(11926)})}; invoke(t167964, NM(1140), SITE(105142), t167965, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t167968 = a2_71594; ({ const Value t167969[] = {TX(117), Value(2.0)}; invoke(t167968, NM(1140), SITE(105143), t167969, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t167970 = a2_71594; ({ const Value t167971[] = {TX(117), Value(3.0)}; invoke(t167970, NM(1140), SITE(105144), t167971, uint32_t(2)); }); })});
}
(void)({ const Value t167972 = TX(1379); set(a2_71594, NM(361), t167972, SITE(105145)); t167972; });
(void)(co_await Each{({ const Value t167973 = a2_71594; ({ const Value t167974[] = {Value((equal(get(a2_71594, NM(123), SITE(105146)), TX(13)) ? 1.0 : (-1.0))), made(SHAPE(276), {Value(true), Value(1.0)})}; invoke(t167973, NM(143), SITE(105147), t167974, uint32_t(2)); }); })});
co_return undefined;
}
Value w11430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// block 70703
Value w11642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_72256 = c[0]; Value z_72257 = c[1]; Value x02_72258 = c[2]; Value z0_72259 = c[3]; 
if (truthy(({ const Value t170912 = ({ const Value t170909 = get(self, NM(374), SITE(107558)); !truthy(t170909) ? t170909 : ({ const Value t170907 = self; ({ const Value t170908[] = {x_72256, z_72257}; invoke(t170907, NM(3165), SITE(107559), t170908, uint32_t(2)); }); }); }); !truthy(t170912) ? t170912 : Value(!truthy(({ const Value t170910 = self; ({ const Value t170911[] = {x02_72258, z0_72259}; invoke(t170910, NM(3165), SITE(107560), t170911, uint32_t(2)); }); }))); }))) {
return made(SHAPE(107), {({ const Value t170913[] = {get(self, NM(374), SITE(107561))}; call(G.abs8_2214, undefined, t170913, uint32_t(1)); })});
}
Value P15_72260 = get(get(self, NM(1145), SITE(107562)), NM(103), SITE(107563));
for (Walk t170914(get(get(self, NM(1524), SITE(107564)), NM(117), SITE(107565))); t170914.next();) { Value g_72265 = t170914.now();
{
Value l_72266 = ({ const Value t170921 = ({ Value t170916; t170916 = ({ const Value t170917 = get(g_72265, NM(610), SITE(107566)); if (t170917.none()) goto L170915; get(t170917, NM(117), SITE(107567)); }); L170915: t170916; }); truthy(t170921) ? t170921 : ({ Value t170919; t170919 = ({ const Value t170920 = get(g_72265, NM(1521), SITE(107568)); if (t170920.none()) goto L170918; get(t170920, NM(117), SITE(107569)); }); L170918: t170919; }); });
if (truthy(l_72266)) {
{

if (truthy(({ const Value t170922 = f11644(x_72256, z_72257, l_72266, P15_72260); !truthy(t170922) ? t170922 : Value(!truthy(f11644(x02_72258, z0_72259, l_72266, P15_72260))); }))) {
return g_72265;
}
}
}
}
}
for (Walk t170923(get(get(self, NM(1524), SITE(107570)), NM(117), SITE(107571))); t170923.next();) { Value g_72273 = t170923.now();
{
Value b_72274 = get(g_72273, NM(488), SITE(107572));
if ((!truthy(b_72274) || (less(({ const Value t170924[] = {get(g_72273, NM(296), SITE(107573))}; call(G.abs8_2214, undefined, t170924, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_72273, NM(857), SITE(107574)))))) {
continue;
}
Value n3_72276 = f11646(x_72256, z_72257, P15_72260, b_72274);
if ((less(n3_72276, Value(0.3), 0) && less(n3_72276, Value((num(f11646(x02_72258, z0_72259, P15_72260, b_72274)) - 0.0001)), 0))) {
return g_72273;
}
}
}
for (Walk t170925(get(get(self, NM(1524), SITE(107575)), NM(117), SITE(107576))); t170925.next();) { Value g_72281 = t170925.now();
if (truthy(({ const Value t170936 = f11643(g_72281, x_72256, z_72257, P15_72260); !truthy(t170936) ? t170936 : ({ const bool t170935 = !truthy(f11643(g_72281, x02_72258, z0_72259, P15_72260)); t170935 ? Value(t170935) : ({ const Value t170934 = ({ const Value t170926 = get(g_72281, NM(1144), SITE(107577)); truthy(t170926) ? t170926 : Value(less(get(g_72281, NM(174), SITE(107578)), Value(0.0), 0)); }); !truthy(t170934) ? t170934 : Value(({ Value t170933 = ({ const Value t170927[] = {Value(({ Value t170928 = add(x_72256, P15_72260); (num(t170928) - num(get(g_72281, NM(103), SITE(107579)))); })), Value((({ double t170929 = (30.0 - num(z_72257)); (t170929 - num(get(g_72281, NM(442), SITE(107580)))); }) * 2.0))}; call(G.hypot5_2215, undefined, t170927, uint32_t(2)); }); less(t170933, ({ const Value t170930[] = {Value(({ Value t170931 = add(x02_72258, P15_72260); (num(t170931) - num(get(g_72281, NM(103), SITE(107581)))); })), Value((({ double t170932 = (30.0 - num(z0_72259)); (t170932 - num(get(g_72281, NM(442), SITE(107582)))); }) * 2.0))}; call(G.hypot5_2215, undefined, t170930, uint32_t(2)); }), 0); })); }); }); }))) {
return g_72281;
}
}
return null;
}
// function 70763
Value w11652(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_72288 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_72287 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value x12_72289 = c.fn->held_()[2];  const Value t171064 = listOf(c[0]); Value zb_72310 = element(t171064, 0.0); Value a3_72311 = element(t171064, 1.0); Value b_72312 = element(t171064, 2.0); 
return Value((less(({ const Value t171065[] = {Value((num(zb_72310) - num(z0_72288->v)))}; call(G.abs8_2214, undefined, t171065, uint32_t(1)); }), Value(0.85), 0) && (less(x02_72287->v, a3_72311, 2) ? (({ Value t171066 = x02_72287->v; less(t171066, Value((num(a3_72311) - 1.0)), 1); }) && less(x12_72289, a3_72311, 1)) : (({ Value t171067 = x02_72287->v; less(t171067, add(b_72312, Value(1.0)), 0); }) && less(x12_72289, b_72312, 0)))));
}
// pass 74319
Value w11970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_73961 = c[0]; 
Value stay_73962 = get(get(K2_73961, NM(268), SITE(109255)), NM(1132), SITE(109256)); Value at19_73963 = (truthy(stay_73962) ? get(stay_73962, NM(219), SITE(109257)) : get(K2_73961, NM(507), SITE(109258))); Value l_73964 = get(self, NM(1294), SITE(109259)); Value t_73965 = get(get(K2_73961, NM(268), SITE(109260)), NM(174), SITE(109261));
({ const Value t174016 = self; const Value t174018 = get(t174016, NM(610), SITE(109262)); const double t174019 = (num(t174018) + 1.0); set(t174016, NM(610), Value(t174019), SITE(109263)); t174019; });
bool leap3_73966 = (!truthy(l_73964) || !!truthy(({ const Value t174020 = stay_73962; !truthy(t174020) ? t174020 : get(stay_73962, NM(460), SITE(109264)); })));
if (truthy(l_73964)) {
{
double gap3_73967 = (num(at19_73963) - num(get(l_73964, NM(81), SITE(109265)))); double way4_73968 = std::fabs(({ Value t174021 = get(K2_73961, NM(103), SITE(109266)); (num(t174021) - num(get(l_73964, NM(103), SITE(109267)))); })); double d_73969 = (num(t_73965) - num(get(l_73964, NM(174), SITE(109268)))); double h4_73970 = std::fabs((d_73969 - (24.0 * Jround((d_73969 / 24.0))))); double long4_73971 = Jmax(0.0, gap3_73967);
(void)({ const Value t174023 = ({ const Value t174022[] = {Value(gap3_73967), Value(0.0), Value((truthy(stay_73962) ? 60.0 : 0.25))}; call(G.clamp4_264, undefined, t174022, uint32_t(3)); }); set(self, NM(1315), t174023, SITE(109269)); t174023; });
if (((((gap3_73967 < (-1.0)) || (way4_73968 > (300.0 + (130.0 * long4_73971)))) || (h4_73970 > (0.06 + (0.1 * long4_73971)))) || ((!truthy(stay_73962) && (gap3_73967 > 2.0)) && (way4_73968 > 60.0)))) {
(void)(leap3_73966 = true);
}
}
} else {
(void)({ const double t174024 = 0.0; set(self, NM(1315), Value(t174024), SITE(109270)); t174024; });
}
if (leap3_73966) {
(void)({ const Value t174025 = (truthy(stay_73962) ? at19_73963 : add(at19_73963, Value(0.15))); set(self, NM(1538), t174025, SITE(109271)); t174025; });
}
(void)({ const bool t174026 = less(at19_73963, get(self, NM(1538), SITE(109272)), 2); set(self, NM(460), Value(t174026), SITE(109273)); t174026; });
(void)({ const bool t174029 = ((!truthy(l_73964) || (std::fabs(({ Value t174027 = get(K2_73961, NM(4), SITE(109274)); (num(t174027) - num(get(l_73964, NM(4), SITE(109275)))); })) > 1.0)) || (std::fabs((({ Value t174028 = get(K2_73961, NM(116), SITE(109276)); (num(t174028) / num(get(l_73964, NM(116), SITE(109277)))); }) - 1.0)) > 0.2)); set(self, NM(3045), Value(t174029), SITE(109278)); t174029; });
(void)({ const Value t174030 = made(SHAPE(1842), {at19_73963, get(K2_73961, NM(103), SITE(109279)), t_73965, get(K2_73961, NM(4), SITE(109280)), get(K2_73961, NM(116), SITE(109281))}); set(self, NM(1294), t174030, SITE(109282)); t174030; });
if (truthy(({ const Value t174033 = ({ const bool t174031 = !truthy(stay_73962); !t174031 ? Value(t174031) : l_73964; }); !truthy(t174033) ? t174033 : ({ const bool t174032 = leap3_73966; t174032 ? Value(t174032) : get(self, NM(3045), SITE(109283)); }); }))) {
{
(void)({ const Value t174034 = add(get(self, NM(126), SITE(109284)), Value(24.0)); set(self, NM(1322), t174034, SITE(109285)); t174034; });
(void)({ const Value t174035 = add(get(self, NM(126), SITE(109286)), Value(150.0)); set(self, NM(1091), t174035, SITE(109287)); t174035; });
}
}
if (truthy(({ const Value t174037 = ({ const bool t174036 = leap3_73966; !t174036 ? Value(t174036) : l_73964; }); !truthy(t174037) ? t174037 : Value(!truthy(stay_73962)); }))) {
{
(void)({ const Value t174038 = null; set(self, NM(3177), t174038, SITE(109288)); t174038; });
for (Walk t174039(({ const Value t174040 = get(self, NM(637), SITE(109289)); invoke(t174040, NM(1419), SITE(109290), nullptr, uint32_t(0)); })); t174039.next();) { Value q2_73972 = t174039.now();
if (truthy(get(q2_73972, NM(923), SITE(109291)))) {
{
(void)({ const bool t174041 = true; set(q2_73972, NM(1398), Value(t174041), SITE(109292)); t174041; });
if (truthy(get(q2_73972, NM(1325), SITE(109293)))) {
{
(void)({ const Value t174042 = self; ({ const Value t174043[] = {get(q2_73972, NM(1325), SITE(109294))}; invoke(t174042, NM(710), SITE(109295), t174043, uint32_t(1)); }); });
(void)({ const Value t174044 = null; set(q2_73972, NM(1325), t174044, SITE(109296)); t174044; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(610), SITE(109297))), 60.0) == 0.0)) {
{
for (Walk t174045(get(self, NM(1317), SITE(109298))); t174045.next();) { const Value t174046 = listOf(t174045.now()); Value id_73973 = element(t174046, 0.0); Value q2_73974 = element(t174046, 1.0);
if (({ Value t174047 = get(q2_73974, NM(126), SITE(109299)); less(t174047, Value((num(get(self, NM(610), SITE(109300))) - 2.0)), 0); })) {
(void)({ const Value t174048 = get(self, NM(1317), SITE(109301)); ({ const Value t174049[] = {id_73973}; invoke(t174048, NM(115), SITE(109302), t174049, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 77111
Value w12155(const Call& c) { (void)c;     Value v_74965 = c[0]; 
return Value((num(v_74965) / 100.0));
}
// function 77184
Value w12160(const Call& c) { (void)c;   const double w_75042 = num(c.fn->held_()[0]);  Value q2_75044 = c[0]; 
return Value((num(q2_75044) - w_75042));
}
// o 77960
Value w12215(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75776 = c[0]; Value b_75777 = c[1]; Value r4_75778 = c[2]; Value f3_75779 = c[3]; Value t178699 = c[4]; if (t178699.undef()) t178699 = Value(1.0); Value s2_75780 = t178699; Value lw_75781 = c[5]; 
Value x_75782 = get(self, NM(7), SITE(113366));
(void)({ const Value t178700 = x_75782; invoke(t178700, NM(119), SITE(113367), nullptr, uint32_t(0)); });
(void)({ const Value t178701 = x_75782; ({ const Value t178702[] = {a2_75776, b_75777, r4_75778, Value(0.0), Value(G.TAU29_2421)}; invoke(t178701, NM(275), SITE(113368), t178702, uint32_t(5)); }); });
if (truthy(f3_75779)) {
{
(void)({ const Value t178703 = f3_75779; set(x_75782, NM(27), t178703, SITE(113369)); t178703; });
(void)({ const Value t178704 = x_75782; invoke(t178704, NM(204), SITE(113370), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178705 = self; ({ const Value t178706[] = {s2_75780, lw_75781}; invoke(t178705, NM(190), SITE(113371), t178706, uint32_t(2)); }); });
return undefined;
}
// spanner 78378
Value w12256(const Call& c) { (void)c;     Value p_75953 = c[0]; Value L5_75954 = c[1]; Value t179149 = c[2]; if (t179149.undef()) t179149 = TX(4354); Value c2_75955 = t179149; 
(void)({ const Value t179150 = p_75953; ({ const Value t179151[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L5_75954) - 0.02))})}), c2_75955, Value(0.016)}; invoke(t179150, NM(117), SITE(113619), t179151, uint32_t(3)); }); });
(void)({ const Value t179152 = p_75953; ({ const Value t179153[] = {Value(0.0), Value((num(L5_75954) - 0.012)), Value(0.02), Value(0.0), c2_75955, Value(0.012)}; invoke(t179152, NM(171), SITE(113620), t179153, uint32_t(6)); }); });
(void)({ const Value t179154 = p_75953; ({ const Value t179155[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_75955, Value(0.013)}; invoke(t179154, NM(275), SITE(113621), t179155, uint32_t(7)); }); });
return undefined;
}
// function 78592
Value w12284(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_76051 = c.fn->held_()[0]; const Value f3_76052 = c.fn->held_()[1]; const Value d_76053 = c.fn->held_()[2]; const Value w_76054 = c.fn->held_()[3];  Value p2_76059 = c[0]; 
return ({ const Value t179530[] = {p2_76059, s2_76051, f3_76052, d_76053, w_76054}; call(G.head3_2480, undefined, t179530, uint32_t(5)); });
}
// robot 78641
Value w12292(const Call& c) { (void)c;     Value p_76086 = c[0]; Value t179592 = c[1]; if (t179592.undef()) t179592 = Value(object()); Value s2_76087 = t179592; 
(void)({ const Value t179593 = p_76086; ({ const Value t179594[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t179593, NM(239), SITE(113869), t179594, uint32_t(3)); }); });
(void)({ const Value t179595 = p_76086; ({ const Value t179596[] = {TX(12228), TX(798)}; invoke(t179595, NM(473), SITE(113870), t179596, uint32_t(2)); }); });
(void)({ const Value t179597 = p_76086; ({ const Value t179598[] = {Value((-0.17)), Value(0.03), Value(0.34), Value(0.015), TX(1836), Value(0.0)}; invoke(t179597, NM(61), SITE(113871), t179598, uint32_t(6)); }); });
(void)({ const Value t179599 = p_76086; ({ const Value t179600[] = {Value((less(get(s2_76087, NM(370), SITE(113872)), Value(0.0), 1) ? 0.1 : (-0.1))), Value(0.078), Value(0.01), ((Jmod(num(get(s2_76087, NM(174), SITE(113873))), 1.2) < 0.6) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t179599, NM(171), SITE(113874), t179600, uint32_t(5)); }); });
if (truthy(get(s2_76087, NM(922), SITE(113875)))) {
(void)({ const Value t179601 = p_76086; ({ const Value t179602[] = {Value(0.0), Value(0.09), Value(function(w12293, "", 1, {}, 2))}; invoke(t179601, NM(638), SITE(113876), t179602, uint32_t(3)); }); });
}
return undefined;
}
// function 78862
Value w12319(const Call& c) { (void)c;   const Value s2_76128 = c.fn->held_()[0];  Value p2_76130 = c[0]; 
return f2070(p2_76130, s2_76128);
}
// state 78918
Value w12338(const Call& c) { (void)c;      
return made(SHAPE(1875), {Value(0.0)});
}
// band4 79996
Value w12428(const Call& c) { (void)c;     Value K2_76659 = c[0]; Value R6_76660 = c[1]; Value za_76661 = c[2]; Value zb_76662 = c[3]; Value a2_76663 = c[4]; Value b_76664 = c[5]; 
const Value t180729 = K2_76659; needObject(t180729); Value c2_76665 = get(t180729, NM(186), SITE(114603)); Value PX_76666 = get(t180729, NM(523), SITE(114604)); Value PY_76667 = get(t180729, NM(524), SITE(114605)); Value world_76668 = get(t180729, NM(515), SITE(114606)); Value XS_76669 = ({ const Value t180730 = K2_76659; ({ const Value t180731[] = {a2_76663, b_76664, get(R6_76660, NM(1422), SITE(114607))}; invoke(t180730, NM(615), SITE(114608), t180731, uint32_t(3)); }); }); double n3_76670 = (num(lengthOf(XS_76669, SITE(114609))) - 1.0);
(void)({ const Value t180732 = c2_76665; invoke(t180732, NM(119), SITE(114610), nullptr, uint32_t(0)); });
{ double k_76674 = 0.0;
for (; (k_76674 <= n3_76670); (k_76674 = (k_76674 + 1.0))) {
{
Value X_76675 = element(XS_76669, k_76674); Value z_76676 = f12429(za_76661, X_76675);
(void)({ const Value t180734 = c2_76665; ({ const Value t180735[] = {({ const Value t180736[] = {X_76675, z_76676}; call(PX_76666, undefined, t180736, uint32_t(2)); }), ({ const Value t180737[] = {({ const Value t180738 = world_76668; ({ const Value t180739[] = {X_76675}; invoke(t180738, NM(42), SITE(114611), t180739, uint32_t(1)); }); }), z_76676}; call(PY_76667, undefined, t180737, uint32_t(2)); })}; invoke(t180734, NM(276), SITE(114612), t180735, uint32_t(2)); }); });
}
} }
{ double k_76677 = n3_76670;
for (; (k_76677 >= 0.0); (k_76677 = (k_76677 - 1.0))) {
{
Value X_76678 = element(XS_76669, k_76677); Value z_76679 = f12429(zb_76662, X_76678);
(void)({ const Value t180741 = c2_76665; ({ const Value t180742[] = {({ const Value t180743[] = {X_76678, z_76679}; call(PX_76666, undefined, t180743, uint32_t(2)); }), ({ const Value t180744[] = {({ const Value t180745 = world_76668; ({ const Value t180746[] = {X_76678}; invoke(t180745, NM(42), SITE(114613), t180746, uint32_t(1)); }); }), z_76679}; call(PY_76667, undefined, t180744, uint32_t(2)); })}; invoke(t180741, NM(276), SITE(114614), t180742, uint32_t(2)); }); });
}
} }
(void)({ const Value t180747 = c2_76665; invoke(t180747, NM(277), SITE(114615), nullptr, uint32_t(0)); });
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
// near23 88457
Value w12700(const Call& c) { (void)c;     Value K2_78276 = c[0]; Value z_78277 = c[1]; 
const Value t184490 = K2_78276; needObject(t184490); Value css12_78278 = get(t184490, NM(479), SITE(116828)); Value mixc18_78279 = get(t184490, NM(480), SITE(116829)); Value L5_78280 = get(t184490, NM(207), SITE(116830)); double dark5_78281 = (0.5 * (1.0 - num(get(L5_78280, NM(502), SITE(116831))))); Value mat5_78282 = Value(function(w12701, "mat5", 1, {css12_78278, mixc18_78279, K2_78276, z_78277, L5_78280, Value(dark5_78281)}, 2));
(void)({ const Value t184491 = Value(function(w12702, "", 1, {K2_78276, mat5_78282, css12_78278, mixc18_78279, z_78277, L5_78280, Value(dark5_78281)}, 2)); set(mat5_78282, NM(501), t184491, SITE(116832)); t184491; });
return mat5_78282;
}
// function 89018
Value w12763(const Call& c) { (void)c;     Value e_78501 = c[0]; 
return Value(less(get(get(e_78501, NM(504), SITE(117127)), NM(42), SITE(117128)), Value(1700.0), 0));
}
// washing 89155
Value w12782(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78580 = c[0]; Value q2_78581 = c[1]; Value T6_78582 = c[2]; 
Value P15_78583 = f419(K2_78580, T6_78582, undefined); Value w_78584 = ({ const Value t185014[] = {Value((num(({ const Value t185015 = get(get(K2_78580, NM(504), SITE(117201)), NM(541), SITE(117202)); truthy(t185015) ? t185015 : Value(2.0); })) / 9.0)), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t185014, uint32_t(3)); });
(void)({ const Value t185016 = P15_78583; ({ const Value t185017[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(2.2)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.2)})})}), listed({Value(120.0), Value(94.0), Value(70.0)}), Value(1.3)}; invoke(t185016, NM(210), SITE(117203), t185017, uint32_t(3)); }); });
(void)({ const Value t185018 = P15_78583; ({ const Value t185019[] = {listed({({ const Value t185020 = global(NM(122), SITE(117204)); ({ const Value t185021[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w12783, "", 2, {}, 2))}; invoke(t185020, NM(123), SITE(117205), t185021, uint32_t(2)); }); })}), get(P15_78583, NM(190), SITE(117206)), Value(0.8)}; invoke(t185018, NM(210), SITE(117207), t185019, uint32_t(3)); }); });
if (truthy(({ const bool t185023 = (less(get(get(K2_78580, NM(504), SITE(117208)), NM(542), SITE(117209)), Value(0.1), 1) || less(get(get(K2_78580, NM(207), SITE(117210)), NM(577), SITE(117211)), Value(0.0), 0)); t185023 ? Value(t185023) : ({ const Value t185022[] = {K2_78580}; call(G.snowy3_2815, undefined, t185022, uint32_t(1)); }); }))) {
return undefined;
}
{ double e_78587 = 0.0;
for (; (e_78587 < 7.0); (e_78587 = (e_78587 + 1.0))) {
{
double a2_78588 = ((-3.5) + (e_78587 * 1.02)); double b_78589 = (2.06 - (0.3 * std::sin((((e_78587 + 0.6) / 8.0) * M_PI)))); double s2_78590 = ({ double t185026 = ((0.12 * std::sin(({ double t185025 = (num(get(K2_78580, NM(507), SITE(117212))) * 2.0); (t185025 + e_78587); }))) * num(w_78584)); (t185026 + (0.3 * num(w_78584))); });
(void)({ const Value t185027 = P15_78583; ({ const Value t185028[] = {listed({listed({Value(a2_78588), Value(b_78589)}), listed({Value((a2_78588 + 0.75)), Value(b_78589)}), listed({Value(((a2_78588 + 0.75) + s2_78590)), Value((b_78589 - 0.85))}), listed({Value((a2_78588 + s2_78590)), Value((b_78589 - 0.85))})}), ({ Value t185029 = listed({listed({Value(236.0), Value(234.0), Value(226.0)}), listed({Value(150.0), Value(178.0), Value(200.0)}), listed({Value(214.0), Value(120.0), Value(110.0)}), listed({Value(236.0), Value(226.0), Value(180.0)})}); element(t185029, double(i32((e_78587 * 3.0)) & i32(3.0))); })}; invoke(t185027, NM(487), SITE(117213), t185028, uint32_t(2)); }); });
}
} }
return undefined;
}
// text 90015
Value w12866(const Call& c) { (void)c;   const Value m3_78908 = c.fn->held_()[0]; const Value K2_78905 = c.fn->held_()[1]; const Value c2_78911 = c.fn->held_()[2]; const Value X_78912 = c.fn->held_()[3]; const Value Y_78913 = c.fn->held_()[4]; const Value x_78906 = c.fn->held_()[5]; const Value dir_78910 = c.fn->held_()[6]; const Value y_78907 = c.fn->held_()[7];  Value t_78937 = c[0]; Value a2_78938 = c[1]; Value b_78939 = c[2]; Value h4_78940 = c[3]; Value col_78941 = c[4]; Value t185833 = c[5]; if (t185833.undef()) t185833 = TX(11); Value al_78942 = t185833; Value t185834 = c[6]; if (t185834.undef()) t185834 = Value(700.0); Value w_78943 = t185834; 
if (((num(h4_78940) * num(m3_78908)) < 3.4)) {
return undefined;
}
(void)({ const Value t185837 = ({ const Value t185835 = K2_78905; ({ const Value t185836[] = {Value((num(h4_78940) * num(m3_78908))), w_78943}; invoke(t185835, NM(514), SITE(117700), t185836, uint32_t(2)); }); }); set(c2_78911, NM(26), t185837, SITE(117701)); t185837; });
(void)({ const Value t185838 = al_78942; set(c2_78911, NM(31), t185838, SITE(117702)); t185838; });
(void)({ const Value t185839 = col_78941; set(c2_78911, NM(27), t185839, SITE(117703)); t185839; });
(void)({ const Value t185840 = c2_78911; ({ const Value t185841[] = {t_78937, f12860(a2_78938, x_78906, m3_78908, dir_78910), Value(f12861(b_78939, y_78907, m3_78908))}; invoke(t185840, NM(33), SITE(117704), t185841, uint32_t(3)); }); });
(void)({ const Value t185842 = TX(13); set(c2_78911, NM(31), t185842, SITE(117705)); t185842; });
return undefined;
}
// trailerRibs 90215
Value w12902(const Call& c) { (void)c;     Value a2_79116 = c[0]; Value b_79117 = c[1]; Value n3_79118 = c[2]; Value y02_79119 = c[3]; Value y12_79120 = c[4]; 
return ({ const Value t186098 = ({ const Value t186096 = global(NM(122), SITE(117797)); ({ const Value t186097[] = {made(SHAPE(6), {n3_79118}), Value(function(w12903, "", 2, {a2_79116, b_79117, n3_79118, y02_79119, y12_79120}, 2))}; invoke(t186096, NM(123), SITE(117798), t186097, uint32_t(2)); }); }); ({ const Value t186099[] = {TX(2)}; invoke(t186098, NM(17), SITE(117799), t186099, uint32_t(1)); }); });
}
// cars 90587
Value w12907(const Call& c) { (void)c;     Value K2_79132 = c[0]; Value i_79133 = c[1]; Value z_79134 = c[2]; Value list5_79135 = c[3]; 
for (Walk t186123(list5_79135); t186123.next();) { const Value t186124 = listOf(t186123.now()); Value x_79136 = element(t186124, 0.0); Value k_79137 = element(t186124, 1.0); Value col_79138 = element(t186124, 2.0); Value dir_79139 = element(t186124, 3.0);
(void)({ const Value t186125 = K2_79132; ({ const Value t186126[] = {made(SHAPE(521), {k_79137, add(get(i_79133, NM(103), SITE(117806)), x_79136), ({ const Value t186127 = dir_79139; truthy(t186127) ? t186127 : Value(1.0); }), Value(0.0), Value(5.0), col_79138, Value(0.0), Value(1.0), Value(true)}), z_79134, Value(function(w12908, "", 1, {K2_79132, z_79134}, 2))}; invoke(t186125, NM(1604), SITE(117807), t186126, uint32_t(3)); }); });
}
return undefined;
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
// species 92960
Value w13116(const Call& c) { (void)c;     Value r4_80171 = c[0]; Value d_80172 = c[1]; Value H7_80173 = c[2]; 
return (less(r4_80171, Value(0.66), 0) ? listed({TX(12813), Value(9.0), Value(19.0)}) : (less(r4_80171, Value(0.84), 0) ? listed({TX(499), Value(9.0), Value(20.0)}) : (less(r4_80171, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(504), Value(0.7), Value(2.6)}))));
}
// day6 93747
Value w13152(const Call& c) { (void)c;     Value K2_80284 = c[0]; 
return Value((less(get(get(K2_80284, NM(207), SITE(119645)), NM(577), SITE(119646)), Value((-3.0)), 1) && less(get(get(K2_80284, NM(504), SITE(119647)), NM(542), SITE(119648)), Value(0.3), 0)));
}
// huntlodge 94605
Value w13239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80845 = c[0]; Value i_80846 = c[1]; Value T6_80847 = c[2]; 
(void)({ const Value t190605[] = {K2_80845, i_80846, Value(function(w13240, "", 0, {K2_80845, T6_80847, i_80846}, 2))}; call(G.rooted_3011, undefined, t190605, uint32_t(3)); });
(void)({ const Value t190606[] = {K2_80845, i_80846, Value(Jmax(53.0, (num(get(i_80846, NM(522), SITE(120579))) - 5.0))), listed({listed({Value((-18.0)), TX(1738), element(G.PAINT_3012, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_3012, 3.0)}), listed({Value(15.0), TX(1738), element(G.PAINT_3012, 5.0), Value((-1.0))})})}; call(G.cars2_3009, undefined, t190606, uint32_t(4)); });
return undefined;
}
// function 94606
Value w13240(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_80845 = c.fn->held_()[0]; const Value T6_80847 = c.fn->held_()[1]; const Value i_80846 = c.fn->held_()[2];   
Value P15_80848 = ({ const Value t190607[] = {K2_80845, T6_80847}; call(G.kit3_3002, undefined, t190607, uint32_t(2)); }); Value log_80849 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t190608 = P15_80848; ({ const Value t190609[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_80849, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t190608, NM(282), SITE(120580), t190609, uint32_t(9)); }); });
(void)({ const Value t190610 = P15_80848; ({ const Value t190611[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_80849, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t190610, NM(494), SITE(120581), t190611, uint32_t(8)); }); });
(void)({ const Value t190612 = P15_80848; ({ const Value t190613[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t190614 = K2_80845; ({ const Value t190615[] = {({ const Value t190616 = K2_80845; ({ const Value t190617[] = {({ const Value t190618 = get(K2_80845, NM(207), SITE(120582)); ({ const Value t190619[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t190618, NM(193), SITE(120583), t190619, uint32_t(1)); }); }), G.WARM3_1031, Value((0.85 * num(({ const Value t190620 = get(K2_80845, NM(207), SITE(120584)); ({ const Value t190621[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t190620, NM(220), SITE(120585), t190621, uint32_t(4)); }); }))))}; invoke(t190616, NM(480), SITE(120586), t190617, uint32_t(3)); }); })}; invoke(t190614, NM(479), SITE(120587), t190615, uint32_t(1)); }); })}; invoke(t190612, NM(487), SITE(120588), t190613, uint32_t(2)); }); });
(void)({ const Value t190622 = P15_80848; ({ const Value t190623[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_80849, Value(1.4)}; invoke(t190622, NM(210), SITE(120589), t190623, uint32_t(3)); }); });
(void)({ const Value t190624 = P15_80848; ({ const Value t190625[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t190624, NM(488), SITE(120590), t190625, uint32_t(5)); }); });
(void)({ const Value t190626 = P15_80848; ({ const Value t190627[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_80846, NM(516), SITE(120591))}; invoke(t190626, NM(495), SITE(120592), t190627, uint32_t(9)); }); });
(void)({ const Value t190628 = P15_80848; ({ const Value t190629[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t190628, NM(499), SITE(120593), t190629, uint32_t(7)); }); });
(void)({ const Value t190630 = P15_80848; ({ const Value t190631[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t190630, NM(210), SITE(120594), t190631, uint32_t(3)); }); });
for (Walk t190632(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t190632.next();) { const Value t190633 = listOf(t190632.now()); Value a2_80850 = element(t190633, 0.0); Value h4_80851 = element(t190633, 1.0);
(void)({ const Value t190634 = P15_80848; ({ const Value t190635[] = {a2_80850, Value((-1.0)), h4_80851, TX(499), Value(double(i32(num(a2_80850)) & i32(7.0)))}; invoke(t190634, NM(500), SITE(120595), t190635, uint32_t(5)); }); });
}
return undefined;
}
// oldsawmill 94640
Value w13243(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80858 = c[0]; Value i_80859 = c[1]; Value T6_80860 = c[2]; 
Value P15_80861 = ({ const Value t190667[] = {K2_80858, T6_80860, made(SHAPE(273), {Value((less(({ const Value t190668 = T6_80860; ({ const Value t190669[] = {Value(1.0)}; invoke(t190668, NM(61), SITE(120623), t190669, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190667, uint32_t(3)); });
(void)({ const Value t190670 = P15_80861; ({ const Value t190671[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t190670, NM(487), SITE(120624), t190671, uint32_t(2)); }); });
(void)({ const Value t190672 = P15_80861; ({ const Value t190673[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t190672, NM(215), SITE(120625), t190673, uint32_t(2)); }); });
(void)({ const Value t190674 = P15_80861; ({ const Value t190675[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t190674, NM(210), SITE(120626), t190675, uint32_t(3)); }); });
(void)({ const Value t190676 = P15_80861; ({ const Value t190677[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t190676, NM(488), SITE(120627), t190677, uint32_t(5)); }); });
(void)({ const Value t190678 = P15_80861; ({ const Value t190679[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t190678, NM(487), SITE(120628), t190679, uint32_t(2)); }); });
(void)({ const Value t190680 = P15_80861; ({ const Value t190681[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t190680, NM(488), SITE(120629), t190681, uint32_t(5)); }); });
(void)({ const Value t190682 = P15_80861; ({ const Value t190683[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t190682, NM(210), SITE(120630), t190683, uint32_t(3)); }); });
{ double e_80862 = 0.0;
for (; (e_80862 < 9.0); (e_80862 = (e_80862 + 1.0))) {
(void)({ const Value t190685 = P15_80861; ({ const Value t190686[] = {Value(({ double t190687 = ((-28.0) + (Jmod(e_80862, 5.0) * 1.5)); (t190687 + ((e_80862 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_80862 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t190685, NM(349), SITE(120631), t190686, uint32_t(4)); }); });
} }
return undefined;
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
// fire 95332
Value w13322(const Call& c) { (void)c;     Value K2_81341 = c[0]; Value P15_81342 = c[1]; Value a2_81343 = c[2]; Value b_81344 = c[3]; Value t191905 = c[4]; if (t191905.undef()) t191905 = Value(1.0); Value k_81345 = t191905; 
(void)({ const Value t191906 = P15_81342; ({ const Value t191907[] = {listed({listed({listed({Value((num(a2_81343) - (0.5 * num(k_81345)))), b_81344}), listed({add(a2_81343, Value((0.5 * num(k_81345)))), add(b_81344, Value((0.2 * num(k_81345))))})}), listed({listed({add(a2_81343, Value((0.5 * num(k_81345)))), b_81344}), listed({Value((num(a2_81343) - (0.5 * num(k_81345)))), add(b_81344, Value((0.2 * num(k_81345))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191906, NM(210), SITE(121374), t191907, uint32_t(3)); }); });
if (less(get(get(K2_81341, NM(504), SITE(121375)), NM(542), SITE(121376)), Value(0.4), 1)) {
return undefined;
}
double f3_81346 = (num(get(K2_81341, NM(507), SITE(121377))) * 7.0);
(void)({ const Value t191908 = P15_81342; ({ const Value t191909[] = {a2_81343, add(b_81344, Value(0.5)), Value((4.5 * num(k_81345))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_81341, NM(207), SITE(121378)), NM(65), SITE(121379)))))) * (1.0 + (0.1 * std::sin(f3_81346)))))}; invoke(t191908, NM(498), SITE(121380), t191909, uint32_t(5)); }); });
(void)({ const Value t191910 = P15_81342; ({ const Value t191911[] = {listed({listed({Value((num(a2_81343) - (0.36 * num(k_81345)))), add(b_81344, Value(0.1))}), listed({Value((num(a2_81343) - (0.18 * num(k_81345)))), add(b_81344, Value(((0.7 + (0.1 * std::sin(f3_81346))) * num(k_81345))))}), listed({a2_81343, add(b_81344, Value(((0.45 + (0.1 * std::sin((f3_81346 * 1.3)))) * num(k_81345))))}), listed({add(a2_81343, Value((0.12 * num(k_81345)))), add(b_81344, Value(((0.95 + (0.14 * std::sin((f3_81346 * 0.8)))) * num(k_81345))))}), listed({add(a2_81343, Value((0.36 * num(k_81345)))), add(b_81344, Value(0.1))})}), ({ const Value t191912 = K2_81341; ({ const Value t191913[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191912, NM(479), SITE(121381), t191913, uint32_t(2)); }); }), Value(false)}; invoke(t191910, NM(487), SITE(121382), t191911, uint32_t(3)); }); });
(void)({ const Value t191914 = P15_81342; ({ const Value t191915[] = {a2_81343, add(b_81344, Value((1.1 * num(k_81345)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191914, NM(499), SITE(121383), t191915, uint32_t(7)); }); });
return undefined;
}
// showgirls 95634
Value w13356(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81528 = c[0]; Value q2_81529 = c[1]; Value T6_81530 = c[2]; 
if (less(get(get(K2_81528, NM(504), SITE(121662)), NM(542), SITE(121663)), Value(0.3), 1)) {
return undefined;
}
Value P15_81531 = f419(K2_81528, T6_81530, undefined); Value c2_81532 = ({ Value t192346 = listed({listed({Value(214.0), Value(60.0), Value(110.0)}), listed({Value(80.0), Value(150.0), Value(190.0)}), listed({Value(236.0), Value(190.0), Value(70.0)})}); element(t192346, Jmod(std::fabs(num(get(q2_81529, NM(532), SITE(121664)))), 3.0)); }); double sw_81533 = (0.1 * std::sin((num(get(K2_81528, NM(507), SITE(121665))) * 2.0)));
for (Walk t192347(listed({Value((-1.0)), Value(1.0)})); t192347.next();) { Value a2_81534 = t192347.now();
{
{ double e_81535 = 0.0;
for (; (e_81535 < 7.0); (e_81535 = (e_81535 + 1.0))) {
{
double u_81536 = ((-1.3) + ((e_81535 * 2.6) / 6.0));
(void)({ const Value t192349 = P15_81531; ({ const Value t192350[] = {listed({listed({listed({a2_81534, Value(1.4)}), listed({add(a2_81534, Value((std::sin(u_81536) * 0.62))), Value((1.45 + (std::cos(u_81536) * 0.72)))}), listed({add(a2_81534, Value((std::sin(u_81536) * (0.95 + (sw_81533 * 0.3))))), Value((1.35 + (std::cos(u_81536) * 1.1)))})})}), c2_81532, Value(Jmax(2.0, (0.22 * num(get(T6_81530, NM(302), SITE(121666))))))}; invoke(t192349, NM(210), SITE(121667), t192350, uint32_t(3)); }); });
}
} }
(void)({ const Value t192351 = K2_81528; ({ const Value t192352[] = {add(get(q2_81529, NM(103), SITE(121668)), a2_81534), get(q2_81529, NM(522), SITE(121669)), ({ Obj* t192353 = object(5); copyInto(t192353, ({ const Value t192354 = K2_81528; ({ const Value t192355[] = {add(get(q2_81529, NM(532), SITE(121670)), a2_81534)}; invoke(t192354, NM(578), SITE(121671), t192355, uint32_t(1)); }); })); t192353->put(NM(588), ({ const Value t192356 = K2_81528; ({ const Value t192357[] = {c2_81532}; invoke(t192356, NM(479), SITE(121672), t192357, uint32_t(1)); }); })); t192353->put(NM(258), TX(12897)); t192353->put(NM(361), ((std::sin(num(add(Value((num(get(K2_81528, NM(507), SITE(121673))) * 0.6)), a2_81534))) > 0.3) ? TX(1417) : TX(509))); t192353->put(NM(370), Value((-num(a2_81534)))); Value{t192353}; })}; invoke(t192351, NM(579), SITE(121674), t192352, uint32_t(3)); }); });
(void)({ const Value t192358 = P15_81531; ({ const Value t192359[] = {listed({listed({listed({a2_81534, Value(1.86)}), listed({Value((num(a2_81534) - 0.1)), Value(2.4)})}), listed({listed({a2_81534, Value(1.86)}), listed({add(a2_81534, Value(0.12)), Value(2.42)})}), listed({listed({a2_81534, Value(1.86)}), listed({add(a2_81534, Value(0.02)), Value(2.5)})})}), c2_81532, Value(Jmax(1.6, (0.1 * num(get(T6_81530, NM(302), SITE(121675))))))}; invoke(t192358, NM(210), SITE(121676), t192359, uint32_t(3)); }); });
}
}
(void)({ const Value t192360[] = {K2_81528, q2_81529, Value(4.0), made(SHAPE(299), {TX(1079), Value((-1.0))}), Value(3.0)}; call(G.one7_3028, undefined, t192360, uint32_t(5)); });
(void)({ const Value t192361[] = {K2_81528, q2_81529, Value(0.0), made(SHAPE(1574), {Value(1.0), TX(1417)}), Value(4.0)}; call(G.one7_3028, undefined, t192361, uint32_t(5)); });
return undefined;
}
// cars3 96499
Value w13456(const Call& c) { (void)c;     Value K2_82059 = c[0]; Value i_82060 = c[1]; Value z_82061 = c[2]; Value l_82062 = c[3]; 
for (Walk t193710(l_82062); t193710.next();) { const Value t193711 = listOf(t193710.now()); Value d_82063 = element(t193711, 0.0); Value k_82064 = element(t193711, 1.0); Value paint4_82065 = element(t193711, 2.0); Value t193712 = element(t193711, 3.0); if (t193712.undef()) t193712 = Value(1.0); Value dir_82066 = t193712; Value t193713 = element(t193711, 4.0); if (t193713.undef()) t193713 = Value(4.7); Value len3_82067 = t193713;
(void)({ const Value t193714 = K2_82059; ({ const Value t193715[] = {made(SHAPE(521), {k_82064, add(get(i_82060, NM(103), SITE(122520)), d_82063), dir_82066, Value(0.0), len3_82067, paint4_82065, Value(0.0), Value(1.0), Value(true)}), z_82061, Value(function(w13457, "", 1, {z_82061, K2_82059}, 2))}; invoke(t193714, NM(1604), SITE(122521), t193715, uint32_t(3)); }); });
}
return undefined;
}
// function 96743
Value w13478(const Call& c) { Globals& G = *now_; (void)c;   const double s2_82226 = num(c.fn->held_()[0]);  Value u_82230 = c[0]; 
return listed({Value((s2_82226 * ({ Value t194183 = f13475((num(u_82230) * 56.0)); (num(t194183) - num(({ const Value t194182[] = {Value(11.0), Value(7.0), u_82230}; call(G.mix3_265, undefined, t194182, uint32_t(3)); }))); }))), Value(({ double t194184 = (num(u_82230) * 56.0); (t194184 - (truthy(u_82230) ? 0.0 : 8.0)); }))});
}
// mulecorral 97039
Value w13503(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82412 = c[0]; Value i_82413 = c[1]; Value T6_82414 = c[2]; 
Value P15_82415 = ({ const Value t194705[] = {K2_82412, ({ const Value t194706[] = {K2_82412, i_82413, T6_82414}; call(G.atRoad_3046, undefined, t194706, uint32_t(3)); })}; call(G.kit4_3044, undefined, t194705, uint32_t(2)); });
(void)({ const Value t194707 = P15_82415; ({ const Value t194708[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t194707, NM(488), SITE(123088), t194708, uint32_t(5)); }); });
(void)({ const Value t194709 = P15_82415; ({ const Value t194710[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t194711 = P15_82415; ({ const Value t194712[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t194711, NM(491), SITE(123089), t194712, uint32_t(1)); }); })}; invoke(t194709, NM(487), SITE(123090), t194710, uint32_t(2)); }); });
(void)({ const Value t194713 = P15_82415; ({ const Value t194714[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t194713, NM(488), SITE(123091), t194714, uint32_t(5)); }); });
Value l_82416 = Value(array());
for (Walk t194715(listed({Value(0.5), Value(1.0), Value(1.45)})); t194715.next();) { Value b_82417 = t194715.now();
(void)({ const Value t194716 = l_82416; ({ const Value t194717[] = {listed({listed({Value((-10.0)), b_82417}), listed({Value(16.0), b_82417})})}; invoke(t194716, NM(2), SITE(123092), t194717, uint32_t(1)); }); });
}
{ double e_82418 = 0.0;
for (; (e_82418 < 11.0); (e_82418 = (e_82418 + 1.0))) {
(void)({ const Value t194719 = l_82416; ({ const Value t194720[] = {listed({listed({Value(((-10.0) + (e_82418 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82418 * 2.6))), Value(1.6)})})}; invoke(t194719, NM(2), SITE(123093), t194720, uint32_t(1)); }); });
} }
{ double e_82419 = 0.0;
for (; (e_82419 < 7.0); (e_82419 = (e_82419 + 1.0))) {
{
Value h4_82420 = ({ const Value t194722[] = {get(i_82413, NM(516), SITE(123094)), Value(e_82419)}; call(G.hash_268, undefined, t194722, uint32_t(2)); });
(void)({ const Value t194723 = K2_82412; ({ const Value t194724[] = {TX(1222), add(Value(({ double t194725 = (num(get(i_82413, NM(103), SITE(123095))) - 7.0); (t194725 + (e_82419 * 3.1)); })), h4_82420), Value((num(get(i_82413, NM(522), SITE(123096))) - 0.1)), made(SHAPE(2015), {Value((less(h4_82420, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t194726[] = {Value(std::sin(({ double t194727 = (num(get(K2_82412, NM(507), SITE(123097))) * 0.15); (t194727 + (e_82419 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t194726, uint32_t(3)); }), ({ Value t194728 = get(K2_82412, NM(507), SITE(123098)); add(t194728, Value(e_82419)); }), ({ Value t194729 = listed({TX(12874), TX(12991), TX(11629), TX(12542)}); element(t194729, double(i32((num(h4_82420) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t194723, NM(1161), SITE(123099), t194724, uint32_t(4)); }); });
}
} }
(void)({ const Value t194730 = P15_82415; ({ const Value t194731[] = {l_82416, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82415, NM(302), SITE(123100))))))}; invoke(t194730, NM(210), SITE(123101), t194731, uint32_t(3)); }); });
{ double e_82421 = 0.0;
for (; (e_82421 < 4.0); (e_82421 = (e_82421 + 1.0))) {
(void)({ const Value t194733 = P15_82415; ({ const Value t194734[] = {listed({listed({Value(((-9.0) + (e_82421 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82421 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82421 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82421 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82421 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t194733, NM(487), SITE(123102), t194734, uint32_t(2)); }); });
} }
(void)({ const Value t194735 = P15_82415; ({ const Value t194736[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t194735, NM(488), SITE(123103), t194736, uint32_t(5)); }); });
(void)({ const Value t194737[] = {K2_82412, i_82413, Value((num(get(i_82413, NM(522), SITE(123104))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1907), {Value(1.0), Value(2.0), TX(12992), TX(1080)})}), listed({Value(8.0), made(SHAPE(1904), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1951), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3047, undefined, t194737, uint32_t(4)); });
(void)({ const Value t194738 = P15_82415; ({ const Value t194739[] = {Value(22.0), Value(0.0), Value(5.0), TX(503), Value(3.0)}; invoke(t194738, NM(500), SITE(123105), t194739, uint32_t(5)); }); });
return undefined;
}
// h4 97074
Value f13506(double q2_82447, Value i_82423, Box* e_82443, Value z_82429) { Globals& G = *now_; 
return ({ const Value t194802[] = {get(i_82423, NM(516), SITE(123152)), e_82443->v, add(add(Value(q2_82447), z_82429), Value(40.0))}; call(G.hash_268, undefined, t194802, uint32_t(3)); });
}
// maize 98028
Value w13591(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195253[] = {Value(5.0), G.maize_3093}; call(G.set6_3077, undefined, t195253, uint32_t(2)); });
}
// SKIRT 98938
Value w13718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83383 = c[0]; 
return ({ const Value t196638 = K2_83383; ({ const Value t196639[] = {G.BLACK10_3111, Value(0.22)}; invoke(t196638, NM(479), SITE(124159), t196639, uint32_t(2)); }); });
}
// function 100103
Value w13811(const Call& c) { (void)c;     Value a2_83940 = c[0]; 
return listed({listed({Value((num(a2_83940) * 0.5)), Value(6.5)}), listed({a2_83940, Value(2.9)})});
}
// function 100497
Value w13872(const Call& c) { (void)c;   const Value P15_84141 = c.fn->held_()[0]; const Value K2_84143 = c.fn->held_()[1]; const Value S44_84140 = c.fn->held_()[2]; const Value cane2_84144 = c.fn->held_()[3]; const Value mat5_84142 = c.fn->held_()[4];   
{ double e_84145 = 0.0;
for (; (e_84145 < 3.0); (e_84145 = (e_84145 + 1.0))) {
{
double x_84146 = ((-1.6) + (e_84145 * 1.35));
(void)({ const Value t198946 = P15_84141; ({ const Value t198947[] = {listed({listed({Value((x_84146 - 0.56)), Value(0.0)}), listed({Value((x_84146 - 0.54)), Value(0.4)}), listed({Value((x_84146 - 0.3)), Value(0.68)}), listed({Value((x_84146 + 0.3)), Value(0.68)}), listed({Value((x_84146 + 0.54)), Value(0.4)}), listed({Value((x_84146 + 0.56)), Value(0.0)})}), ({ const Value t198948 = K2_84143; ({ const Value t198949[] = {({ const Value t198950 = get(K2_84143, NM(207), SITE(125702)); ({ const Value t198951[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t198950, NM(193), SITE(125703), t198951, uint32_t(1)); }); }), Value(0.35)}; invoke(t198948, NM(479), SITE(125704), t198949, uint32_t(2)); }); })}; invoke(t198946, NM(487), SITE(125705), t198947, uint32_t(2)); }); });
(void)({ const Value t198952 = K2_84143; ({ const Value t198953[] = {TX(1486), Value((num(add(get(S44_84140, NM(481), SITE(125706)), Value(x_84146))) - 0.14)), get(S44_84140, NM(522), SITE(125707)), made(SHAPE(2049), {Value((truthy(double(i32(e_84145) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t198954 = (num(get(K2_84143, NM(507), SITE(125708))) * 1.6); (t198954 + (e_84145 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t198956 = listed({TX(13056), TX(516), TX(13049)}); element(t198956, Jmod(num(({ double t198955 = e_84145; add(Value(t198955), get(S44_84140, NM(532), SITE(125709))); })), 3.0)); })})}; invoke(t198952, NM(1161), SITE(125710), t198953, uint32_t(4)); }); });
(void)({ const Value t198957 = P15_84141; ({ const Value t198958[] = {({ const Value t198961 = ({ const Value t198959 = global(NM(122), SITE(125711)); ({ const Value t198960[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w13873, "", 2, {Value(x_84146)}, 2))}; invoke(t198959, NM(123), SITE(125712), t198960, uint32_t(2)); }); }); ({ const Value t198962[] = {listed({listed({listed({Value((x_84146 - 0.56)), Value(0.3)}), listed({Value((x_84146 + 0.56)), Value(0.3)})}), listed({listed({Value((x_84146 - 0.3)), Value(0.68)}), listed({Value((x_84146 + 0.3)), Value(0.68)})})})}; invoke(t198961, NM(358), SITE(125713), t198962, uint32_t(1)); }); }), cane2_84144, Value(1.0)}; invoke(t198957, NM(210), SITE(125714), t198958, uint32_t(3)); }); });
}
} }
{ double e_84149 = 0.0;
for (; (e_84149 < 2.0); (e_84149 = (e_84149 + 1.0))) {
{
double t_84150 = ({ double t198964 = (num(get(K2_84143, NM(507), SITE(125715))) * 0.3); (t198964 + (e_84149 * 2.0)); });
(void)({ const Value t198965 = K2_84143; ({ const Value t198966[] = {TX(1486), add(({ Value t198967 = add(get(S44_84140, NM(481), SITE(125716)), Value(2.1)); add(t198967, Value((e_84149 * 0.8))); }), Value((0.4 * std::sin(t_84150)))), Value((num(get(S44_84140, NM(522), SITE(125717))) - 0.8)), made(SHAPE(2049), {Value(((std::cos(t_84150) > 0.0) ? 1.0 : (-1.0))), Value((t_84150 * 6.0)), Value(((std::sin(({ double t198968 = (num(get(K2_84143, NM(507), SITE(125718))) * 1.9); (t198968 + e_84149); })) > 0.1) ? 1.0 : 0.0)), ({ Value t198969 = listed({TX(13109), TX(876)}); element(t198969, e_84149); })})}; invoke(t198965, NM(1161), SITE(125719), t198966, uint32_t(4)); }); });
}
} }
(void)({ const Value t198970 = P15_84141; ({ const Value t198971[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.14)}), listed({Value(1.9), Value(0.14)}), listed({Value(1.8), Value(0.0)})}), ({ const Value t198972[] = {listed({Value(70.0), Value(116.0), Value(166.0)})}; call(mat5_84142, undefined, t198972, uint32_t(1)); })}; invoke(t198970, NM(487), SITE(125720), t198971, uint32_t(2)); }); });
return undefined;
}
// function 100590
Value w13887(const Call& c) { (void)c;   const Value P15_84181 = c.fn->held_()[0]; const Value mat5_84182 = c.fn->held_()[1];   
{ double e_84191 = 0.0;
for (; (e_84191 < 3.0); (e_84191 = (e_84191 + 1.0))) {
(void)({ const Value t199141 = P15_84181; ({ const Value t199142[] = {listed({listed({Value((2.1 + (e_84191 * 0.06))), Value((0.2 * e_84191))}), listed({Value((1.9 + (e_84191 * 0.06))), Value(((0.2 * e_84191) + 0.24))}), listed({Value((2.7 + (e_84191 * 0.06))), Value(((0.2 * e_84191) + 0.24))}), listed({Value((2.5 + (e_84191 * 0.06))), Value((0.2 * e_84191))})}), ({ const Value t199143[] = {listed({Value(222.0), Value(178.0), Value(104.0)})}; call(mat5_84182, undefined, t199143, uint32_t(1)); })}; invoke(t199141, NM(487), SITE(125832), t199142, uint32_t(2)); }); });
} }
return undefined;
}
// fern 101179
Value w13962(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84555 = c[0]; 
Value m3_84556 = Value(array());
{ double i_84557 = 0.0;
for (; (i_84557 < 9.0); (i_84557 = (i_84557 + 1.0))) {
{
Value a2_84558 = ({ Value t199897 = ({ const Value t199895[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_84557 / 8.0))}; call(G.mix3_265, undefined, t199895, uint32_t(3)); }); add(t199897, Value((0.1 * (num(({ const Value t199896[] = {s2_84555, Value(i_84557)}; call(G.hash_268, undefined, t199896, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t199898 = m3_84556; ({ const Value t199899[] = {({ const Value t199900[] = {Value(0.0), Value(0.04), a2_84558, Value((0.72 + (0.3 * num(({ const Value t199901[] = {s2_84555, Value(i_84557), Value(2.0)}; call(G.hash_268, undefined, t199901, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_84558)))) + 0.04)), Value(0.1)}; call(G.frond_3212, undefined, t199900, uint32_t(6)); })}; invoke(t199898, NM(2), SITE(126203), t199899, uint32_t(1)); }); });
}
} }
return ({ const Value t199902[] = {m3_84556}; call(G.many3_3207, undefined, t199902, uint32_t(1)); });
}
// banj 101264
Value w13986(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200018[] = {Value(6.0), ({ const Value t200019[] = {G.banj_3227}; call(G.mid3_3228, undefined, t200019, uint32_t(1)); })}; call(G.set7_3205, undefined, t200018, uint32_t(2)); });
}
// hat2 101931
Value w14000(const Call& c) { (void)c;     Value K2_84659 = c[0]; Value x_84660 = c[1]; Value y_84661 = c[2]; Value m3_84662 = c[3]; Value up6_84663 = c[4]; Value w_84664 = c[5]; Value z_84665 = c[6]; 
const Value t200088 = K2_84659; needObject(t200088); Value c2_84666 = get(t200088, NM(186), SITE(126280));
(void)({ const Value t200089 = c2_84666; invoke(t200089, NM(119), SITE(126281), nullptr, uint32_t(0)); });
(void)({ const Value t200090 = c2_84666; ({ const Value t200091[] = {Value((num(x_84660) - (num(w_84664) * num(m3_84662)))), Value((num(y_84661) - ((num(up6_84663) - 0.1) * num(m3_84662))))}; invoke(t200090, NM(326), SITE(126282), t200091, uint32_t(2)); }); });
(void)({ const Value t200092 = c2_84666; ({ const Value t200093[] = {add(x_84660, Value((0.02 * num(m3_84662)))), Value((num(y_84661) - (num(add(up6_84663, Value(0.13))) * num(m3_84662))))}; invoke(t200092, NM(276), SITE(126283), t200093, uint32_t(2)); }); });
(void)({ const Value t200094 = c2_84666; ({ const Value t200095[] = {add(x_84660, Value((num(add(w_84664, Value(0.03))) * num(m3_84662)))), Value((num(y_84661) - ((num(up6_84663) - 0.1) * num(m3_84662))))}; invoke(t200094, NM(276), SITE(126284), t200095, uint32_t(2)); }); });
(void)({ const Value t200096 = c2_84666; ({ const Value t200097[] = {x_84660, Value((num(y_84661) - ((num(up6_84663) - 0.15) * num(m3_84662)))), Value((num(x_84660) - (num(w_84664) * num(m3_84662)))), Value((num(y_84661) - ((num(up6_84663) - 0.1) * num(m3_84662))))}; invoke(t200096, NM(327), SITE(126285), t200097, uint32_t(4)); }); });
(void)({ const Value t200106 = ({ const Value t200098 = K2_84659; ({ const Value t200099[] = {({ const Value t200100 = K2_84659; ({ const Value t200101[] = {({ const Value t200102 = K2_84659; ({ const Value t200103[] = {z_84665, ({ const Value t200104 = get(K2_84659, NM(207), SITE(126286)); ({ const Value t200105[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t200104, NM(193), SITE(126287), t200105, uint32_t(1)); }); })}; invoke(t200102, NM(372), SITE(126288), t200103, uint32_t(2)); }); }), get(get(K2_84659, NM(207), SITE(126289)), NM(104), SITE(126290)), Value((0.3 * num(get(get(K2_84659, NM(207), SITE(126291)), NM(65), SITE(126292)))))}; invoke(t200100, NM(480), SITE(126293), t200101, uint32_t(3)); }); })}; invoke(t200098, NM(479), SITE(126294), t200099, uint32_t(1)); }); }); set(c2_84666, NM(27), t200106, SITE(126295)); t200106; });
(void)({ const Value t200107 = c2_84666; invoke(t200107, NM(204), SITE(126296), nullptr, uint32_t(0)); });
(void)({ const Value t200110 = ({ const Value t200108 = K2_84659; ({ const Value t200109[] = {get(K2_84659, NM(49), SITE(126297)), Value(0.6)}; invoke(t200108, NM(479), SITE(126298), t200109, uint32_t(2)); }); }); set(c2_84666, NM(289), t200110, SITE(126299)); t200110; });
(void)({ const double t200111 = 0.7; set(c2_84666, NM(290), Value(t200111), SITE(126300)); t200111; });
(void)({ const Value t200112 = c2_84666; invoke(t200112, NM(291), SITE(126301), nullptr, uint32_t(0)); });
return undefined;
}
// win3 104527
Value f14159(double a2_85998, double b_85999, double w_86000, double h5_86001, Value k_86002, Value P15_85990, Value K2_85987, Value sh4_85995, Value pale2_85993) { Globals& G = *now_; 
(void)({ const Value t204021 = P15_85990; ({ const Value t204022[] = {listed({listed({Value((a2_85998 - w_86000)), Value(b_85999)}), listed({Value((a2_85998 - w_86000)), Value(((b_85999 + h5_86001) - w_86000))}), listed({Value((a2_85998 - w_86000)), Value((b_85999 + h5_86001)), Value(a2_85998), Value((b_85999 + h5_86001))}), listed({Value((a2_85998 + w_86000)), Value((b_85999 + h5_86001)), Value((a2_85998 + w_86000)), Value(((b_85999 + h5_86001) - w_86000))}), listed({Value((a2_85998 + w_86000)), Value(b_85999)})}), (less(k_86002, Value(0.7), 0) ? ({ const Value t204023[] = {K2_85987, k_86002}; call(G.pane7_3197, undefined, t204023, uint32_t(2)); }) : sh4_85995)}; invoke(t204021, NM(722), SITE(128862), t204022, uint32_t(2)); }); });
(void)({ const Value t204024 = P15_85990; ({ const Value t204025[] = {listed({listed({listed({Value(a2_85998), Value(b_85999)}), listed({Value(a2_85998), Value((b_85999 + h5_86001))})}), listed({listed({Value((a2_85998 - w_86000)), Value((b_85999 + (h5_86001 * 0.5)))}), listed({Value((a2_85998 + w_86000)), Value((b_85999 + (h5_86001 * 0.5)))})})}), pale2_85993, Value(0.8)}; invoke(t204024, NM(210), SITE(128863), t204025, uint32_t(3)); }); });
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
// function 106331
Value w14300(const Call& c) { (void)c;   const Value K2_87056 = c.fn->held_()[0]; const Value i_87057 = c.fn->held_()[1];   
{ double e_87074 = 0.0;
for (; (e_87074 < 4.0); (e_87074 = (e_87074 + 1.0))) {
(void)({ double t207031 = ({ double t207029 = (num(get(i_87057, NM(103), SITE(130605))) - 20.0); (t207029 + (e_87074 * 13.0)); }); double t207032 = (num(get(i_87057, NM(522), SITE(130606))) - 2.0); Value t207033 = ({ Value t207030 = get(i_87057, NM(516), SITE(130607)); add(t207030, Value(e_87074)); }); f3276(K2_87056, Value(t207031), Value(t207032), t207033, Value((truthy(double(i32(e_87074) & i32(1.0))) ? 1.0 : (-1.0))), undefined); });
} }
return undefined;
}
// dhowyard 106388
Value w14306(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87113 = c[0]; Value i_87114 = c[1]; Value T6_87115 = c[2]; 
Value P15_87116 = ({ const Value t207172[] = {K2_87113, T6_87115, ({ const Value t207173[] = {T6_87115}; call(G.flip2_3317, undefined, t207173, uint32_t(1)); }), Value(2.0)}; call(G.P02_3314, undefined, t207172, uint32_t(4)); }); Value wood5_87117 = ({ const Value t207174 = T6_87115; ({ const Value t207175[] = {listed({Value(150.0), Value(110.0), Value(78.0)})}; invoke(t207174, NM(484), SITE(130704), t207175, uint32_t(1)); }); }); Value rib_87118 = ({ const Value t207176 = T6_87115; ({ const Value t207177[] = {listed({Value(186.0), Value(146.0), Value(104.0)})}; invoke(t207176, NM(484), SITE(130705), t207177, uint32_t(1)); }); });
(void)({ const Value t207178 = P15_87116; ({ const Value t207179[] = {listed({listed({Value((-9.0)), Value(4.6)}), listed({Value((-8.4)), Value(1.4), Value((-6.0)), Value(0.7)}), listed({Value(5.0), Value(0.7)}), listed({Value(8.4), Value(1.6), Value(11.0), Value(4.8)}), listed({Value(6.0), Value(3.3), Value(0.0), Value(3.0)}), listed({Value((-5.0)), Value(3.2), Value((-9.0)), Value(4.6)})}), wood5_87117}; invoke(t207178, NM(722), SITE(130706), t207179, uint32_t(2)); }); });
(void)({ const Value t207180 = P15_87116; ({ const Value t207181[] = {({ const Value t207182 = global(NM(122), SITE(130707)); ({ const Value t207183[] = {made(SHAPE(6), {Value(11.0)}), Value(function(w14307, "", 2, {}, 2))}; invoke(t207182, NM(123), SITE(130708), t207183, uint32_t(2)); }); }), rib_87118, Value(Jmax(1.2, (0.2 * num(get(T6_87115, NM(302), SITE(130709))))))}; invoke(t207180, NM(210), SITE(130710), t207181, uint32_t(3)); }); });
(void)({ const Value t207184 = P15_87116; ({ const Value t207185[] = {listed({listed({listed({Value((-8.4)), Value(2.6)}), listed({Value(9.0), Value(2.6)})}), listed({listed({Value((-7.6)), Value(1.6)}), listed({Value(7.6), Value(1.6)})})}), ({ const Value t207186[] = {K2_87113, Value(0.24)}; call(G.shade8_3316, undefined, t207186, uint32_t(2)); }), Value(0.8)}; invoke(t207184, NM(210), SITE(130711), t207185, uint32_t(3)); }); });
(void)({ const Value t207187 = P15_87116; ({ const Value t207188[] = {listed({listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-6.0)), Value(2.2)})}), listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-0.4)), Value(1.4)})}), listed({listed({Value(8.6), Value(0.0)}), listed({Value(6.8), Value(2.2)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.2), Value(1.2)})})}), ({ const Value t207189 = T6_87115; ({ const Value t207190[] = {listed({Value(120.0), Value(96.0), Value(74.0)})}; invoke(t207189, NM(484), SITE(130712), t207190, uint32_t(1)); }); }), Value(Jmax(1.2, (0.18 * num(get(T6_87115, NM(302), SITE(130713))))))}; invoke(t207187, NM(210), SITE(130714), t207188, uint32_t(3)); }); });
(void)({ const Value t207191[] = {K2_87113, ({ const Value t207192[] = {K2_87113, get(i_87114, NM(516), SITE(130715))}; call(G.day10_3104, undefined, t207192, uint32_t(2)); }), Value(function(w14308, "", 0, {K2_87113, i_87114}, 2))}; call(G.show_3106, undefined, t207191, uint32_t(3)); });
(void)({ Value t207193 = add(get(i_87114, NM(103), SITE(130716)), Value(17.0)); Value t207194 = add(get(i_87114, NM(522), SITE(130717)), Value(1.0)); f3001(K2_87113, TX(2241), t207193, t207194, Value(11.0), Value(2.0), get(T6_87115, NM(484), SITE(130718)), undefined, undefined); });
(void)({ double t207195 = (num(get(i_87114, NM(103), SITE(130719))) - 15.0); Value t207196 = add(get(i_87114, NM(522), SITE(130720)), Value(1.0)); f3001(K2_87113, TX(2241), Value(t207195), t207196, Value(9.0), Value(4.0), get(T6_87115, NM(484), SITE(130721)), undefined, undefined); });
(void)({ const Value t207197 = P15_87116; ({ const Value t207198[] = {listed({listed({listed({Value(12.0), Value(0.3)}), listed({Value(18.0), Value(0.3)})}), listed({listed({Value(12.4), Value(0.6)}), listed({Value(17.4), Value(0.6)})})}), rib_87118, Value(Jmax(1.4, (0.3 * num(get(T6_87115, NM(302), SITE(130722))))))}; invoke(t207197, NM(210), SITE(130723), t207198, uint32_t(3)); }); });
return undefined;
}
// small6 109556
Value w14555(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88024 = c[0]; Value T6_88025 = c[1]; 
(void)({ const double t209303 = 0.9; set(get(K2_88024, NM(186), SITE(131954)), NM(290), Value(t209303), SITE(131955)); t209303; });
return ({ const Value t209304[] = {K2_88024, get(T6_88025, NM(7), SITE(131956)), get(T6_88025, NM(8), SITE(131957)), get(T6_88025, NM(302), SITE(131958)), get(T6_88025, NM(190), SITE(131959))}; call(G.pen5_3198, undefined, t209304, uint32_t(5)); });
}
// sawgrass 109703
Value w14583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209499[] = {G.sawgrass_3460}; call(G.soft4_3462, undefined, t209499, uint32_t(1)); });
}
// function 110375
Value w14616(const Call& c) { (void)c;   const Value x_88406 = c.fn->held_()[0]; const Value w_88407 = c.fn->held_()[1];  Value __88412 = c[0]; Value v_88413 = c[1]; 
return listed({listed({x_88406, Value((5.0 + (num(v_88413) * 6.0)))}), listed({add(x_88406, w_88407), Value((5.0 + (num(v_88413) * 6.0)))})});
}
// function 110474
Value w14626(const Call& c) { (void)c;     Value x_88481 = c[0]; 
return listed({listed({x_88481, Value(2.3)}), listed({add(x_88481, Value(0.3)), Value(3.4)}), listed({x_88481, Value(4.3)})});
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
// swimmer 110972
Value w14664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88783 = c[0]; Value X_88784 = c[1]; Value z_88785 = c[2]; Value seed2_88786 = c[3]; 
double m3_88787 = ({ Value t211627 = get(K2_88783, NM(116), SITE(133278)); (num(t211627) / num(add(z_88785, get(K2_88783, NM(517), SITE(133279))))); }); Value x_88788 = ({ const Value t211628 = K2_88783; ({ const Value t211629[] = {X_88784, z_88785}; invoke(t211628, NM(523), SITE(133280), t211629, uint32_t(2)); }); }); Value y_88789 = ({ const Value t211630 = K2_88783; ({ const Value t211631[] = {Value(0.0), z_88785}; invoke(t211630, NM(524), SITE(133281), t211631, uint32_t(2)); }); });
(void)({ Value t211639 = get(K2_88783, NM(186), SITE(133288)); ({ const Value t211638 = ({ const Value t211632 = K2_88783; ({ const Value t211633[] = {({ const Value t211634 = K2_88783; ({ const Value t211635[] = {({ const Value t211636 = get(K2_88783, NM(207), SITE(133282)); ({ const Value t211637[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; invoke(t211636, NM(193), SITE(133283), t211637, uint32_t(1)); }); }), get(get(K2_88783, NM(207), SITE(133284)), NM(104), SITE(133285)), Value(0.25)}; invoke(t211634, NM(480), SITE(133286), t211635, uint32_t(3)); }); })}; invoke(t211632, NM(479), SITE(133287), t211633, uint32_t(1)); }); }); set(t211639, NM(27), t211638, SITE(133289)); t211638; }); });
(void)({ const Value t211640 = get(K2_88783, NM(186), SITE(133290)); invoke(t211640, NM(119), SITE(133291), nullptr, uint32_t(0)); });
(void)({ const Value t211641 = get(K2_88783, NM(186), SITE(133292)); ({ const Value t211642[] = {x_88788, Value((num(y_88789) - (0.2 * m3_88787))), Value(Jmax(1.0, (0.17 * m3_88787))), Value(0.0), Value(G.TAU44_3433)}; invoke(t211641, NM(275), SITE(133293), t211642, uint32_t(5)); }); });
(void)({ const Value t211643 = get(K2_88783, NM(186), SITE(133294)); invoke(t211643, NM(204), SITE(133295), nullptr, uint32_t(0)); });
(void)({ Value t211647 = get(K2_88783, NM(186), SITE(133299)); ({ const Value t211646 = ({ const Value t211644 = K2_88783; ({ const Value t211645[] = {G.WHITE17_3434, Value((0.3 + (0.3 * num(get(get(K2_88783, NM(207), SITE(133296)), NM(502), SITE(133297))))))}; invoke(t211644, NM(479), SITE(133298), t211645, uint32_t(2)); }); }); set(t211647, NM(27), t211646, SITE(133300)); t211646; }); });
(void)({ const Value t211648 = get(K2_88783, NM(186), SITE(133301)); ({ const Value t211649[] = {Value((num(x_88788) - (0.5 * m3_88787))), y_88789, Value(m3_88787), Value(1.0)}; invoke(t211648, NM(46), SITE(133302), t211649, uint32_t(4)); }); });
(void)({ seed2_88786; undefined; });
return undefined;
}
// PT3 111929
Value w14747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89319 = c[0]; Value i_89320 = c[1]; Value T6_89321 = c[2]; Value t213187 = c[3]; if (t213187.undef()) t213187 = Value(1.0); Value dir_89322 = t213187; 
(void)({ const double t213188 = 0.9; set(get(K2_89319, NM(186), SITE(134357)), NM(290), Value(t213188), SITE(134358)); t213188; });
return ({ const Value t213189[] = {K2_89319, get(T6_89321, NM(481), SITE(134359)), add(({ const Value t213190 = K2_89319; ({ const Value t213191[] = {({ const Value t213192 = get(K2_89319, NM(515), SITE(134360)); ({ const Value t213193[] = {get(i_89320, NM(103), SITE(134361))}; invoke(t213192, NM(42), SITE(134362), t213193, uint32_t(1)); }); }), get(i_89320, NM(522), SITE(134363))}; invoke(t213190, NM(524), SITE(134364), t213191, uint32_t(2)); }); }), Value(2.0)), get(T6_89321, NM(302), SITE(134365)), get(T6_89321, NM(49), SITE(134366)), dir_89322}; call(G.pen5_3198, undefined, t213189, uint32_t(6)); });
}
// function 111998
Value w14762(const Call& c) { Globals& G = *now_; (void)c;     Value i_89399 = c[0]; 
return ({ Value t213323 = G.SHORES2_3523; element(t213323, get(i_89399, NM(603), SITE(134438))); });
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
// axle 113422
Value f14857(Value x_90091, double k_90092, Value P15_90083, double y_90087, Value mat5_90084) { if (missing(k_90092)) k_90092 = 0.46; 
(void)({ const Value t215467 = P15_90083; ({ const Value t215468[] = {x_90091, Value(((y_90087 + k_90092) - 0.1)), Value(k_90092), ({ const Value t215469[] = {listed({Value(56.0), Value(54.0), Value(54.0)})}; call(mat5_90084, undefined, t215469, uint32_t(1)); })}; invoke(t215467, NM(349), SITE(135541), t215468, uint32_t(4)); }); });
return undefined;
}
// function 113868
Value w14906(const Call& c) { Globals& G = *now_; (void)c;   const double cx_90405 = num(c.fn->held_()[0]); const double h4_90403 = num(c.fn->held_()[1]); const double r4_90402 = num(c.fn->held_()[2]); const double d_90394 = num(c.fn->held_()[3]);  Value __90410 = c[0]; Value e_90411 = c[1]; 
double a2_90412 = ({ double t216458 = (num(e_90411) / 9.0); (t216458 * G.TAU45_3499); });
return listed({listed({Value(f14904(cx_90405, d_90394)), Value((h4_90403 + 0.3))}), listed({Value(f14904((cx_90405 + (std::cos(a2_90412) * r4_90402)), d_90394)), Value((h4_90403 + ((std::sin(a2_90412) * r4_90402) * 0.4)))})});
}
// function 114682
Value w14986(const Call& c) { Globals& G = *now_; (void)c;     Value e_90726 = c[0]; 
return ({ const Value t217237 = ({ const Value t217236[] = {e_90726}; call(G.fair3_3585, undefined, t217236, uint32_t(1)); }); !truthy(t217237) ? t217237 : Value((less(get(e_90726, NM(560), SITE(136531)), Value(290.0), 1) || less(get(e_90726, NM(560), SITE(136532)), Value(150.0), 0))); });
}
// function 115089
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value e_90752 = c[0]; 
return ({ const Value t217258 = ({ const Value t217257 = ({ const Value t217256[] = {e_90752}; call(G.night6_3584, undefined, t217256, uint32_t(1)); }); !truthy(t217257) ? t217257 : Value(less(get(e_90752, NM(560), SITE(136560)), Value(70.0), 1)); }); !truthy(t217258) ? t217258 : Value(less(get(e_90752, NM(560), SITE(136561)), Value(170.0), 0)); });
}
// nameAt 116293
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value l_91297 = c[0]; Value n3_91298 = c[1]; 
double b_91299 = std::floor((num(n3_91298) / 22.0)); double p_91300 = (num(n3_91298) - (b_91299 * 22.0)); double u_91301 = ((p_91300 < 11.0) ? 0.0 : 1.0); double at19_91302 = (1.0 + std::floor((10.0 * num(({ const Value t218183[] = {Value(7910.0), Value(b_91299), Value(u_91301)}; call(G.hash_268, undefined, t218183, uint32_t(3)); }))))); double off3_91303 = std::floor((11.0 * num(({ const Value t218184[] = {Value(7911.0), Value(b_91299), Value(u_91301)}; call(G.hash_268, undefined, t218184, uint32_t(3)); }))));
return element(l_91297, ((u_91301 * 11.0) + Jmod((((p_91300 - (u_91301 * 11.0)) * at19_91302) + off3_91303), 11.0)));
}
// BENCH2 117542
Value w15251(const Call& c) { (void)c;     Value B14_91775 = c[0]; 
(void)({ const Value t219290 = B14_91775; ({ const Value t219291[] = {Value((-0.95)), Value(0.42), Value(1.9), Value(0.1), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219290, NM(488), SITE(137734), t219291, uint32_t(5)); }); });
(void)({ const Value t219292 = B14_91775; ({ const Value t219293[] = {Value((-0.95)), Value(0.72), Value(1.9), Value(0.16), listed({Value(150.0), Value(116.0), Value(84.0)})}; invoke(t219292, NM(488), SITE(137735), t219293, uint32_t(5)); }); });
(void)({ const Value t219294 = B14_91775; ({ const Value t219295[] = {listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219294, NM(49), SITE(137736), t219295, uint32_t(3)); }); });
(void)({ const Value t219296 = B14_91775; ({ const Value t219297[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(0.9)})}), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.08)}; invoke(t219296, NM(49), SITE(137737), t219297, uint32_t(3)); }); });
return undefined;
}
// function 118747
Value w15278(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91847 = c.fn->held_()[0]; const Value w_91846 = c.fn->held_()[1]; const Value side8_91848 = c.fn->held_()[2];   
bool hall5_91849 = ({ Value t219433 = get(q2_91847, NM(60), SITE(137841)); !equal(t219433, ({ 0.0; undefined; })); }); Value L5_91850 = (hall5_91849 ? ({ const Value t219434[] = {w_91846, q2_91847}; call(G.hallPlace_3712, undefined, t219434, uint32_t(2)); }) : ({ const Value t219435[] = {w_91846, q2_91847}; call(G.domePlace_3713, undefined, t219435, uint32_t(2)); }));
if (less(side8_91848, Value(0.0), 0)) {
return ({ const Value t219436 = global(NM(50), SITE(137842)); ({ const Value t219437[] = {({ const Value t219438 = global(NM(50), SITE(137843)); ({ const Value t219439[] = {L5_91850}; invoke(t219438, NM(1616), SITE(137844), t219439, uint32_t(1)); }); }), made(SHAPE(2181), {Value(function(w15279, "s", 1, {}, 2)), side8_91848, (hall5_91849 ? get(q2_91847, NM(64), SITE(137845)) : ({ Value t219440 = get(q2_91847, NM(1753), SITE(137846)); add(t219440, get(q2_91847, NM(329), SITE(137847))); }))})}; invoke(t219436, NM(55), SITE(137848), t219437, uint32_t(2)); }); });
}
Value sum5_91851 = (hall5_91849 ? ({ Value t219441 = get(q2_91847, NM(60), SITE(137849)); add(t219441, get(q2_91847, NM(129), SITE(137850))); }) : Value((2.0 * num(get(q2_91847, NM(331), SITE(137851)))))); Value s2_91852 = Value(function(w15280, "s2", 1, {sum5_91851}, 2)); Value seed2_91853 = add(get(L5_91850, NM(516), SITE(137852)), Value(7.0));
if (hall5_91849) {
{
Value h4_91857 = ({ Obj* t219442 = object(2); copyInto(t219442, q2_91847); t219442->put(NM(516), seed2_91853); Value{t219442}; });
return ({ Obj* t219443 = object(11); copyInto(t219443, ({ const Value t219444[] = {w_91846, q2_91847}; call(G.hallPlace_3712, undefined, t219444, uint32_t(2)); })); t219443->put(NM(140), h4_91857); t219443->put(NM(80), add(TX(2092), seed2_91853)); t219443->put(NM(516), seed2_91853); t219443->put(NM(1733), get(L5_91850, NM(516), SITE(137853))); t219443->put(NM(271), side8_91848); t219443->put(NM(103), s2_91852); t219443->put(NM(57), get(q2_91847, NM(64), SITE(137854))); t219443->put(NM(611), Value(function(w15281, "ground", 1, {w_91846, s2_91852, q2_91847, sum5_91851}, 2))); t219443->put(NM(491), Value(function(w15282, "roof", 2, {h4_91857, w_91846}, 2))); t219443->put(NM(1314), Value(function(w15283, "may", 2, {h4_91857, w_91846}, 2))); Value{t219443}; });
}
}

return made(SHAPE(2182), {q2_91847, add(TX(392), seed2_91853), seed2_91853, get(L5_91850, NM(516), SITE(137855)), TX(273), side8_91848, s2_91852, ({ double t219445 = (60.0 - num(get(q2_91847, NM(1753), SITE(137856)))); add(Value(t219445), get(q2_91847, NM(329), SITE(137857))); }), Value(function(w15285, "a", 1, {q2_91847}, 2)), Value(function(w15286, "b", 1, {q2_91847}, 2)), Value(function(w15287, "ground", 1, {w_91846, s2_91852, q2_91847, sum5_91851}, 2)), Value(function(w15288, "may", 2, {q2_91847}, 2))});
}
// roof 118753
Value w15282(const Call& c) { (void)c;   const Value h4_91857 = c.fn->held_()[0]; const Value w_91846 = c.fn->held_()[1];  Value X_91859 = c[0]; Value z_91860 = c[1]; 
return Value(f3416(h4_91857, X_91859, z_91860, get(w_91846, NM(516), SITE(137861))));
}
// boardWord 119934
Value w15350(const Call& c) { (void)c;     Value q2_92086 = c[0]; Value S44_92087 = c[1]; Value i_92088 = c[2]; Value k_92089 = c[3]; Value time_92090 = c[4]; 
bool pump_92091 = (std::fabs(num(element(get(S44_92087, NM(473), SITE(138092)), i_92088))) > 0.012);
return ({ Value t219937 = ({ Value t219936 = add(k_92089, Value(Jround(({ Value t219934 = element(get(S44_92087, NM(124), SITE(138093)), i_92088); (num(t219934) * (equal(k_92089, TX(2357)) ? 1013.0 : 300.0)); })))); add(t219936, (pump_92091 ? ({ Value t219935 = add(TX(2594), Value(Jsign(num(element(get(S44_92087, NM(473), SITE(138094)), i_92088))))); add(t219935, (equal(k_92089, TX(2357)) ? Value((Jmod((num(time_92090) * 2.0), 1.0) < 0.7)) : TX(2))); }) : TX(2))); }); add(t219937, (less(element(get(S44_92087, NM(1725), SITE(138095)), i_92088), Value(0.3), 1) ? TX(2290) : TX(2))); });
}
// add6 120330
Value w15378(const Call& c) { Globals& G = *now_; (void)c;     Value name_92308 = c[0]; Value q2_92309 = c[1]; Value can5_92310 = c[2]; 
for (Walk t220640(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t220640.next();) { Value k_92311 = t220640.now();
if (equal(Value(kindOf(element(q2_92309, k_92311))), TX(495))) {
(void)({ const Value t220642 = ({ const Value t220641[] = {element(q2_92309, k_92311)}; call(G.P23_2836, undefined, t220641, uint32_t(1)); }); put(q2_92309, k_92311, t220642); t220642; });
}
}
(void)({ const Value t220644 = G.CARS_1682; const Value t220645 = name_92308; Value t220643 = element(t220644, t220645); if (!truthy(t220643)) { t220643 = q2_92309; put(t220644, t220645, t220643); } t220643; });
(void)({ const Value t220647 = G.CAN_1716; const Value t220648 = name_92308; Value t220646 = element(t220647, t220648); if (!truthy(t220646)) { t220646 = can5_92310; put(t220647, t220648, t220646); } t220646; });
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
// q2 121412
Value f15451(double p_92731, double w_92732, double u_92728, double v_92729) { 
return listed({Value(((3.6 + (p_92731 * u_92728)) - (w_92732 * v_92729))), Value(((14.0 + (p_92731 * v_92729)) + (w_92732 * u_92728)))});
}
// L_ 121439
Value f15454(Value u_92753, Value A3_92748, Value B14_92749) { Globals& G = *now_; 
return listed({({ const Value t221909[] = {element(A3_92748, 0.0), element(B14_92749, 0.0), u_92753}; call(G.mix3_265, undefined, t221909, uint32_t(3)); }), Value(({ Value t221912 = add(({ const Value t221910[] = {element(A3_92748, 1.0), element(B14_92749, 1.0), u_92753}; call(G.mix3_265, undefined, t221910, uint32_t(3)); }), Value(1.0)); (num(t221912) - ({ double t221911 = (20.0 * num(u_92753)); (t221911 * (1.0 - num(u_92753))); })); }))});
}
// drill 121643
Value w15473(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92900 = c[0]; Value q2_92901 = c[1]; Value T6_92902 = c[2]; 
Value P15_92903 = ({ const Value t222260[] = {K2_92900, T6_92902}; call(G.small8_3863, undefined, t222260, uint32_t(2)); }); Value f3_92904 = get(T6_92902, NM(204), SITE(139497)); double a2_92905 = (num(get(K2_92900, NM(507), SITE(139498))) * 6.0);
(void)({ const Value t222261 = T6_92902; ({ const Value t222262[] = {get(T6_92902, NM(7), SITE(139499)), get(T6_92902, NM(8), SITE(139500)), Value(3.0)}; invoke(t222261, NM(239), SITE(139501), t222262, uint32_t(3)); }); });
(void)({ const Value t222263 = P15_92903; ({ const Value t222264[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value(0.0), Value(6.4)}), listed({Value(1.8), Value(0.0)})}), listed({listed({Value((-1.0)), Value(2.8)}), listed({Value(1.0), Value(2.8)})})}), null, Value(1.2)}; invoke(t222263, NM(210), SITE(139502), t222264, uint32_t(3)); }); });
(void)({ const Value t222265 = P15_92903; ({ const Value t222266[] = {listed({listed({listed({Value(0.0), Value(6.2)}), listed({Value(0.0), Value(0.0)})})}), null, Value(2.0)}; invoke(t222265, NM(210), SITE(139503), t222266, uint32_t(3)); }); });
(void)({ const Value t222267 = P15_92903; ({ const Value t222268[] = {Value((-0.5)), Value((3.0 + (0.9 * std::sin((num(get(K2_92900, NM(507), SITE(139504))) * 0.4))))), Value(1.0), Value(1.1), ({ const Value t222269[] = {listed({Value(206.0), Value(160.0), Value(62.0)})}; call(f3_92904, undefined, t222269, uint32_t(1)); })}; invoke(t222267, NM(488), SITE(139505), t222268, uint32_t(5)); }); });
(void)({ const Value t222270 = P15_92903; ({ const Value t222271[] = {listed({listed({listed({Value(((-0.5) * std::cos(a2_92905))), Value(1.0)}), listed({Value((0.5 * std::cos(a2_92905))), Value(1.3)})})}), null, Value(1.2)}; invoke(t222270, NM(210), SITE(139506), t222271, uint32_t(3)); }); });
(void)({ const Value t222272 = P15_92903; ({ const Value t222273[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value(0.9), Value(2.8), Value(0.0)})}), ({ const Value t222274[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(f3_92904, undefined, t222274, uint32_t(1)); })}; invoke(t222272, NM(722), SITE(139507), t222273, uint32_t(2)); }); });
(void)({ const Value t222275[] = {K2_92900, Value((num(get(q2_92901, NM(103), SITE(139508))) - 3.2)), get(q2_92901, NM(522), SITE(139509)), made(SHAPE(2185), {Value(1.0), TX(1080), element(G.HUE2_3871, 2.0)})}; call(G.who_3872, undefined, t222275, uint32_t(4)); });
return undefined;
}
// shoji 124228
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93725 = c[0]; Value P15_93726 = c[1]; Value a2_93727 = c[2]; Value b_93728 = c[3]; Value w_93729 = c[4]; Value h4_93730 = c[5]; Value n3_93731 = c[6]; Value s2_93732 = c[7]; Value wood5_93733 = c[8]; 
Value on14_93734 = ({ const Value t223629[] = {K2_93725, ({ const Value t223630[] = {s2_93732, Value(3.0)}; call(G.hash_268, undefined, t223630, uint32_t(2)); }), Value(0.35)}; call(G.windows2_3929, undefined, t223629, uint32_t(3)); });
(void)({ const Value t223631 = P15_93726; ({ const Value t223632[] = {a2_93727, b_93728, w_93729, h4_93730, ({ const Value t223633 = K2_93725; ({ const Value t223634[] = {({ const Value t223635 = K2_93725; ({ const Value t223636[] = {({ const Value t223637 = get(K2_93725, NM(207), SITE(140141)); ({ const Value t223638[] = {listed({Value(226.0), Value(220.0), Value(202.0)})}; invoke(t223637, NM(193), SITE(140142), t223638, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(148.0)}), Value((0.92 * num(on14_93734)))}; invoke(t223635, NM(480), SITE(140143), t223636, uint32_t(3)); }); })}; invoke(t223633, NM(479), SITE(140144), t223634, uint32_t(1)); }); })}; invoke(t223631, NM(488), SITE(140145), t223632, uint32_t(5)); }); });
if (less(get(P15_93726, NM(302), SITE(140146)), Value(2.4), 0)) {
return undefined;
}
Value l_93735 = Value(array());
{ double e_93736 = 0.0;
for (; less(Value(e_93736), n3_93731, 2); (e_93736 = (e_93736 + 1.0))) {
(void)({ const Value t223640 = l_93735; ({ const Value t223641[] = {listed({listed({add(a2_93727, Value(((num(w_93729) * e_93736) / num(n3_93731)))), b_93728}), listed({add(a2_93727, Value(((num(w_93729) * e_93736) / num(n3_93731)))), add(b_93728, h4_93730)})})}; invoke(t223640, NM(2), SITE(140147), t223641, uint32_t(1)); }); });
} }
{ double e_93737 = 1.0;
for (; (e_93737 < 3.0); (e_93737 = (e_93737 + 1.0))) {
(void)({ const Value t223643 = l_93735; ({ const Value t223644[] = {listed({listed({a2_93727, add(b_93728, Value(((num(h4_93730) * e_93737) / 3.0)))}), listed({add(a2_93727, w_93729), add(b_93728, Value(((num(h4_93730) * e_93737) / 3.0)))})})}; invoke(t223643, NM(2), SITE(140148), t223644, uint32_t(1)); }); });
} }
(void)({ const Value t223645 = P15_93726; ({ const Value t223646[] = {l_93735, wood5_93733, Value(Jmax(0.7, (0.06 * num(get(P15_93726, NM(302), SITE(140149))))))}; invoke(t223645, NM(210), SITE(140150), t223646, uint32_t(3)); }); });
if (less(on14_93734, Value(0.1), 1)) {
(void)({ const Value t223647[] = {K2_93725, P15_93726, a2_93727, b_93728, w_93729, h4_93730, G.WARM25_3909, Value((0.22 * num(on14_93734)))}; call(G.halo4_3933, undefined, t223647, uint32_t(8)); });
}
return undefined;
}
// truckshow 127070
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95157 = c[0]; Value q2_95158 = c[1]; Value T6_95159 = c[2]; 
Value H7_95160 = get(get(K2_95157, NM(515), SITE(142289)), NM(42), SITE(142290)); Value P15_95161 = get(get(get(get(K2_95157, NM(515), SITE(142291)), NM(104), SITE(142292)), NM(843), SITE(142293)), NM(193), SITE(142294));
{ double e_95162 = 0.0;
for (; (e_95162 < 1.0); (e_95162 = (e_95162 + 1.0))) {
(void)({ const Value t227653 = K2_95157; ({ const Value t227654[] = {made(SHAPE(564), {TX(13786), add(Value(40.0), ({ const Value t227655[] = {get(q2_95158, NM(532), SITE(142295)), Value(60.0)}; call(G.mod2_3982, undefined, t227655, uint32_t(2)); })), ({ Value t227656 = get(q2_95158, NM(103), SITE(142296)); add(t227656, Value((e_95162 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_95161, ({ const Value t227657[] = {get(q2_95158, NM(532), SITE(142297)), lengthOf(P15_95161, SITE(142298))}; call(G.mod2_3982, undefined, t227657, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_95158, NM(522), SITE(142299)), H7_95160}; invoke(t227653, NM(1604), SITE(142300), t227654, uint32_t(3)); }); });
} }
return undefined;
}
// surfers 127178
Value w15862(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95237 = c[0]; Value q2_95238 = c[1]; Value T6_95239 = c[2]; 
(void)({ const Value t227875[] = {K2_95237, get(q2_95238, NM(103), SITE(142452)), get(q2_95238, NM(522), SITE(142453)), get(q2_95238, NM(532), SITE(142454)), Value(40.0), Value(1.1), Value(object()), Value(function(w15863, "", 3, {K2_95237, q2_95238, T6_95239}, 2))}; call(G.goes_4040, undefined, t227875, uint32_t(8)); });
return undefined;
}
// steamvent 127368
Value w15887(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95389 = c[0]; Value q2_95390 = c[1]; Value T6_95391 = c[2]; 
Value P15_95392 = ({ const Value t228276[] = {K2_95389, T6_95391}; call(G.at11_4075, undefined, t228276, uint32_t(2)); }); Value f3_95393 = ({ const Value t228277[] = {K2_95389}; call(G.near6_3195, undefined, t228277, uint32_t(1)); });
(void)({ const Value t228278 = T6_95391; ({ const Value t228279[] = {get(T6_95391, NM(7), SITE(142641)), get(T6_95391, NM(8), SITE(142642)), Value(0.8)}; invoke(t228278, NM(239), SITE(142643), t228279, uint32_t(3)); }); });
(void)({ const Value t228280 = P15_95392; ({ const Value t228281[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(0.5), ({ const Value t228282[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_95393, undefined, t228282, uint32_t(1)); })}; invoke(t228280, NM(488), SITE(142644), t228281, uint32_t(5)); }); });
(void)({ const Value t228283 = P15_95392; ({ const Value t228284[] = {listed({listed({listed({Value((-0.4)), Value(0.5)}), listed({Value((-0.4)), Value(1.1)})}), listed({listed({Value(0.3), Value(0.5)}), listed({Value(0.3), Value(0.9)})})}), ({ const Value t228285[] = {listed({Value(176.0), Value(178.0), Value(176.0)})}; call(f3_95393, undefined, t228285, uint32_t(1)); }), Value(2.2)}; invoke(t228283, NM(210), SITE(142645), t228284, uint32_t(3)); }); });
{ double e_95394 = 0.0;
for (; (e_95394 < 3.0); (e_95394 = (e_95394 + 1.0))) {
(void)({ const Value t228287 = P15_95392; ({ const Value t228288[] = {Value(((-0.6) + (e_95394 * 0.42))), Value(0.5), Value(0.36), Value(0.1), ({ const Value t228289[] = {listed({Value(190.0), Value(160.0), Value(116.0)})}; call(f3_95393, undefined, t228289, uint32_t(1)); }), Value(false)}; invoke(t228287, NM(488), SITE(142646), t228288, uint32_t(6)); }); });
} }
(void)({ const Value t228290[] = {K2_95389, P15_95392, Value(0.0), Value(0.7), Value(1.0), Value(5.4), Value(1.2), get(q2_95390, NM(532), SITE(142647))}; call(G.steam_3977, undefined, t228290, uint32_t(8)); });
return undefined;
}
// canopy2 127682
Value w15918(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95561 = c[0]; Value n3_95562 = c[1]; Value z_95563 = c[2]; Value i0_95564 = c[3]; Value N8_95565 = c[4]; Value x02_95566 = c[5]; Value dx_95567 = c[6]; Value SP_95568 = c[7]; Value Y_95569 = c[8]; 
if (truthy(({ const bool t228751 = (less(z_95563, Value(480.0), 2) && less(z_95563, Value(95.0), 3)); !t228751 ? Value(t228751) : ({ const Value t228750 = get(({ Value t228748 = get(K2_95561, NM(619), SITE(142904)); element(t228748, get(K2_95561, NM(620), SITE(142905))); }), NM(1118), SITE(142906)); truthy(t228750) ? t228750 : get(({ Value t228749 = get(K2_95561, NM(619), SITE(142907)); element(t228749, get(K2_95561, NM(622), SITE(142908))); }), NM(1118), SITE(142909)); }); }))) {
(void)({ const Value t228752[] = {Value(function(w15919, "", 0, {K2_95561, n3_95562, z_95563, i0_95564, N8_95565, x02_95566, dx_95567, SP_95568, Y_95569}, 2))}; call(G.plain2_1077, undefined, t228752, uint32_t(1)); });
}
return undefined;
}
// species 127968
Value w15955(const Call& c) { (void)c;     Value r4_95703 = c[0]; 
return (less(r4_95703, Value(0.5), 0) ? listed({TX(2433), Value(8.0), Value(14.0)}) : (less(r4_95703, Value(0.8), 0) ? listed({TX(2446), Value(8.0), Value(14.0)}) : listed({TX(2447), Value(8.0), Value(13.0)})));
}
// closeTo 129443
Value w16074(const Call& c) { Globals& G = *now_; (void)c;     Value sc_96182 = c[0]; Value X_96183 = c[1]; Value z_96184 = c[2]; Value side8_96185 = c[3]; 
return Value(((less(z_96184, Value(57.0), 2) && less(z_96184, add(({ const Value t229803[] = {get(sc_96182, NM(4), SITE(143644)), X_96183, side8_96185}; call(G.tarAt_1495, undefined, t229803, uint32_t(3)); }), Value(4.2)), 1)) && (truthy(f2075(get(sc_96182, NM(4), SITE(143654)), X_96183, side8_96185)) ? less(z_96184, add(({ const Value t229804[] = {get(sc_96182, NM(4), SITE(143645)), X_96183, side8_96185}; call(G.tarAt_1495, undefined, t229804, uint32_t(3)); }), Value(5.5)), 1) : ((equal(get(get(get(sc_96182, NM(4), SITE(143646)), NM(104), SITE(143647)), NM(80), SITE(143648)), TX(531)) || equal(get(get(get(sc_96182, NM(4), SITE(143649)), NM(104), SITE(143650)), NM(80), SITE(143651)), TX(527))) && less(({ const Value t229805 = get(sc_96182, NM(4), SITE(143652)); ({ const Value t229806[] = {X_96183, Value(function(w16075, "", 1, {}, 2))}; invoke(t229805, NM(267), SITE(143653), t229806, uint32_t(2)); }); }), Value(0.75), 1)))));
}
// near 131736
Value w16195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96822 = c[0]; Value b_96823 = c[1]; 
Value out10_96824 = Value(array());
for (Walk t230688(({ const Value t230689 = get(get(self, NM(186), SITE(144125)), NM(4), SITE(144126)); ({ const Value t230690[] = {Value((num(a2_96822) - G.REACH7_4338)), add(b_96823, Value(G.REACH7_4338)), TX(587)}; invoke(t230689, NM(100), SITE(144127), t230690, uint32_t(3)); }); })); t230688.next();) { Value i_96825 = t230688.now();
{
if (!truthy(({ const Value t230691[] = {i_96825}; call(G.isTrain_1278, undefined, t230691, uint32_t(1)); }))) {
continue;
}
Value g_96826 = ({ const Value t230692 = get(get(self, NM(186), SITE(144128)), NM(3404), SITE(144129)); ({ const Value t230693[] = {i_96825, Value(4.6)}; invoke(t230692, NM(1621), SITE(144130), t230693, uint32_t(2)); }); });
if (((!truthy(({ const Value t230694[] = {g_96826}; call(G.isTrain_1278, undefined, t230694, uint32_t(1)); })) || less(a2_96822, add(({ Value t230696 = get(g_96826, NM(103), SITE(144131)); add(t230696, get(({ Value t230695 = G.LINES2_4336; element(t230695, get(g_96826, NM(603), SITE(144132))); }), NM(295), SITE(144133))); }), Value(80.0)), 1)) || less(b_96823, Value((({ Value t230698 = get(g_96826, NM(103), SITE(144134)); (num(t230698) - num(get(({ Value t230697 = G.LINES2_4336; element(t230697, get(g_96826, NM(603), SITE(144135))); }), NM(295), SITE(144136)))); }) - 80.0)), 0))) {
continue;
}
(void)({ const Value t230699 = out10_96824; ({ const Value t230700[] = {({ const Value t230701 = self; ({ const Value t230702[] = {g_96826}; invoke(t230701, NM(49), SITE(144137), t230702, uint32_t(1)); }); })}; invoke(t230699, NM(2), SITE(144138), t230700, uint32_t(1)); }); });
}
}
return out10_96824;
}
// of2 132645
Value w16252(const Call& c) { Globals& G = *now_; (void)c;     Value set8_97195 = c[0]; Value n3_97196 = c[1]; 
Value id_97197 = add(set8_97195, n3_97196);
Value q2_97198 = ({ const Value t231158 = G.READ_4384; ({ const Value t231159[] = {id_97197}; invoke(t231158, NM(75), SITE(144456), t231159, uint32_t(1)); }); });
if (!truthy(q2_97198)) {
{
Value l_97199 = ({ const Value t231161 = ({ Value t231160 = element(G.MIX2_4383, set8_97195); element(t231160, add(n3_97196, Value(1.0))); }); ({ const Value t231162[] = {TX(1)}; invoke(t231161, NM(20), SITE(144457), t231162, uint32_t(1)); }); });
(void)({ const Value t231163 = G.READ_4384; ({ const Value t231164[] = {id_97197, (q2_97198 = made(SHAPE(2251), {element(l_97199, 0.0), f16253(element(l_97199, 1.0)), f16253(element(l_97199, 2.0)), (equal(element(l_97199, 3.0), TX(114)) ? null : element(l_97199, 3.0)), f16253(element(l_97199, 4.0)), (equal(element(l_97199, 5.0), TX(114)) ? null : element(l_97199, 5.0)), element(l_97199, 6.0), Value(equal(element(l_97199, 7.0), TX(53))), Value(equal(element(l_97199, 7.0), TX(1403))), ({ Value t231165 = G.FROM_4382; element(t231165, element(element(G.MIX2_4383, set8_97195), 0.0)); })}))}; invoke(t231163, NM(76), SITE(144458), t231164, uint32_t(2)); }); });
}
}
return q2_97198;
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
// sheet3 135864
Value w16464(const Call& c) { Globals& G = *now_; (void)c;      
Value k_98433 = ({ const Value t234119 = global(NM(5), SITE(145960)); ({ const Value t234120[] = {TX(19)}; invoke(t234119, NM(41), SITE(145961), t234120, uint32_t(1)); }); });
(void)({ const double t234122 = ({ const double t234121 = G.CELL16_4479; set(k_98433, NM(42), Value(t234121), SITE(145962)); t234121; }); set(k_98433, NM(29), Value(t234122), SITE(145963)); t234122; });
return ({ const Value t234123 = k_98433; ({ const Value t234124[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234123, NM(43), SITE(145964), t234124, uint32_t(2)); }); });
}
// fix 136017
Value w16482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_98502 = c[0]; Value pick7_98503 = c[1]; 
Value q2_98504 = ({ const Value t234305 = get(self, NM(1743), SITE(146083)); ({ const Value t234306[] = {add(add(TX(2594), name_98502), pick7_98503)}; invoke(t234305, NM(75), SITE(146084), t234306, uint32_t(1)); }); });
if (truthy(({ const Value t234307 = q2_98504; !truthy(t234307) ? t234307 : Value(!truthy(get(q2_98504, NM(1336), SITE(146085)))); }))) {
{
(void)({ const bool t234308 = true; set(q2_98504, NM(1336), Value(t234308), SITE(146086)); t234308; });
(void)({ const double t234310 = ({ const double t234309 = (num(get(self, NM(62), SITE(146087))) / 0.97); set(q2_98504, NM(140), Value(t234309), SITE(146088)); t234309; }); set(q2_98504, NM(4), Value(t234310), SITE(146089)); t234310; });
}
}
return q2_98504;
}
// linesOf 136156
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value w_98645 = c[0]; Value q2_98646 = c[1]; Value side8_98647 = c[2]; 
Value m3_98648 = ({ const Value t234568 = G.LINES3_4502; ({ const Value t234569[] = {w_98645}; invoke(t234568, NM(75), SITE(146272), t234569, uint32_t(1)); }); });
if (!truthy(m3_98648)) {
(void)({ const Value t234570 = G.LINES3_4502; ({ const Value t234571[] = {w_98645, (m3_98648 = construct(global(NM(653), SITE(146273)), nullptr, uint32_t(0)))}; invoke(t234570, NM(76), SITE(146274), t234571, uint32_t(2)); }); });
}
Value id_98649 = add(({ Value t234574 = (({ Value t234572 = get(q2_98646, NM(60), SITE(146275)); !equal(t234572, ({ 0.0; undefined; })); }) ? TX(2092) : TX(392)); add(t234574, Value(Jround(num(({ const Value t234573 = get(q2_98646, NM(60), SITE(146276)); !t234573.none() ? t234573 : get(q2_98646, NM(103), SITE(146277)); }))))); }), side8_98647);
Box* l_98650 = box(({ const Value t234575 = m3_98648; ({ const Value t234576[] = {id_98649}; invoke(t234575, NM(75), SITE(146278), t234576, uint32_t(1)); }); }));
if (!truthy(l_98650->v)) {
{
Value Q6_98651 = ({ const Value t234577[] = {w_98645, q2_98646, side8_98647}; call(G.place32_3747, undefined, t234577, uint32_t(3)); }); Value mid6_98652 = (({ Value t234579 = get(q2_98646, NM(60), SITE(146282)); !equal(t234579, ({ 0.0; undefined; })); }) ? Value((num(({ Value t234578 = get(q2_98646, NM(60), SITE(146279)); add(t234578, get(q2_98646, NM(129), SITE(146280))); })) / 2.0)) : get(q2_98646, NM(331), SITE(146281)));
(void)(l_98650->v = made(SHAPE(2280), {Q6_98651, Value(array()), ({ 0.0; undefined; })}));
(void)({ Value t234580 = add(mid6_98652, Value(1.0)); f3618(w_98645, Q6_98651, mid6_98652, t234580, Value(function(w16502, "", 2, {Value(reinterpret_cast<uint64_t>(l_98650), 0)}, 2)), undefined); });
if (less(get(m3_98648, NM(111), SITE(146283)), Value(60.0), 1)) {
(void)({ const Value t234581 = m3_98648; invoke(t234581, NM(478), SITE(146284), nullptr, uint32_t(0)); });
}
(void)({ const Value t234582 = m3_98648; ({ const Value t234583[] = {id_98649, l_98650->v}; invoke(t234582, NM(76), SITE(146285), t234583, uint32_t(2)); }); });
}
}
return l_98650->v;
}
// constructor 136180
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_98660 = c[0]; Value w_98661 = c[1]; Value st6_98662 = c[2]; 
(void)({ const Value t234595 = gl_98660; set(self, NM(537), t234595, SITE(146294)); t234595; });
(void)({ const Value t234596 = w_98661; set(self, NM(4), t234596, SITE(146295)); t234596; });
(void)({ const Value t234597 = st6_98662; set(self, NM(268), t234597, SITE(146296)); t234597; });
(void)({ const Value t234598 = construct(global(NM(653), SITE(146297)), nullptr, uint32_t(0)); set(self, NM(2810), t234598, SITE(146298)); t234598; });
(void)({ const Value t234603 = ({ const Value t234601 = ({ const Value t234599 = global(NM(5), SITE(146299)); ({ const Value t234600[] = {TX(19)}; invoke(t234599, NM(41), SITE(146300), t234600, uint32_t(1)); }); }); ({ const Value t234602[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234601, NM(43), SITE(146301), t234602, uint32_t(2)); }); }); set(self, NM(186), t234603, SITE(146302)); t234603; });
(void)({ const Value t234608 = ({ const Value t234606 = ({ const Value t234604 = global(NM(5), SITE(146303)); ({ const Value t234605[] = {TX(19)}; invoke(t234604, NM(41), SITE(146304), t234605, uint32_t(1)); }); }); ({ const Value t234607[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t234606, NM(43), SITE(146305), t234607, uint32_t(2)); }); }); set(self, NM(1805), t234608, SITE(146306)); t234608; });
(void)({ const Value t234609 = null; set(self, NM(3438), t234609, SITE(146307)); t234609; });
return self;
}
// r0 136573
Value f16592(Value f3_99139) { 
return add(get(f3_99139, NM(770), SITE(146747)), Value(1.2));
}
Value w16592(const Call& c) { (void)c;  return Value(f16592(c[0])); }
// dark4 137940
Value w16808(const Call& c) { (void)c;     Value c2_100180 = c[0]; Value k_100181 = c[1]; 
return ({ const Value t236820 = c2_100180; ({ const Value t236821[] = {Value(function(w16809, "", 1, {k_100181}, 2))}; invoke(t236820, NM(16), SITE(147893), t236821, uint32_t(1)); }); });
}
// over 139662
Value w16885(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100411 = c[0]; 
return Value(({ Value t237412 = ({ const Value t237411 = get(q2_100411, NM(302), SITE(148267)); truthy(t237411) ? t237411 : Value(0.0); }); Jmin(num(t237412), G.WAY4_4608); }));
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
// function 141963
Value w17058(const Call& c) { (void)c;   const Value J4_101174 = c.fn->held_()[0];  Value q2_101266 = c[0]; Value j_101267 = c[1]; 
return ({ const bool t239455 = less(j_101267, J4_101174, 3); !t239455 ? Value(t239455) : get(get(q2_101266, NM(1204), SITE(149984)), NM(514), SITE(149985)); });
}
// U3 142012
Value f17061(Value q2_101309) { 
return listed({element(get(q2_101309, NM(124), SITE(149990)), 0.0), add(element(get(q2_101309, NM(124), SITE(149991)), 1.0), Value(0.7)), element(get(q2_101309, NM(124), SITE(149992)), 2.0)});
}
// function 142187
Value w17104(const Call& c) { (void)c;     Value i_101433 = c[0]; 
return Value(equal(get(i_101433, NM(83), SITE(150127)), TX(592)));
}
// function 142759
Value w17201(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_102051 = c.fn->held_()[0]; const Value ch2_102013 = c.fn->held_()[1];  Value e_102052 = c[0]; 
return Value(({ double t240786 = std::fabs(({ Value t240785 = get(e_102052, NM(103), SITE(151139)); (num(t240785) - f17200(q2_102051, ch2_102013)); })); less(Value(t240786), add(get(G.STOP_1423, NM(123), SITE(151140)), Value(20.0)), 0); }));
}
// function 142838
Value w17214(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value t_102126 = c[0]; 
return Value((((equal(get(t_102126, NM(83), SITE(151791)), TX(486)) && !truthy(get(t_102126, NM(459), SITE(151792)))) && ({ Value t241269 = get(i_102109, NM(481), SITE(151793)); less(t241269, add(get(t_102126, NM(103), SITE(151794)), Value(70.0)), 1); })) && ({ Value t241270 = get(i_102109, NM(481), SITE(151795)); less(t241270, Value((num(get(t_102126, NM(101), SITE(151796))) - 120.0)), 0); })));
}
// function 142944
Value w17230(const Call& c) { (void)c;   const Value i_102109 = c.fn->held_()[0];  Value p2_102173 = c[0]; 
return (less(get(i_102109, NM(271), SITE(151856)), Value(0.0), 0) ? Value(({ double t241316 = (-num(get(p2_102173, NM(768), SITE(151852)))); (t241316 - num(({ const Value t241315 = get(i_102109, NM(442), SITE(151853)); truthy(t241315) ? t241315 : Value(11.0); }))); })) : ({ Value t241318 = get(p2_102173, NM(774), SITE(151854)); add(t241318, ({ const Value t241317 = get(i_102109, NM(442), SITE(151855)); truthy(t241317) ? t241317 : Value(11.0); })); }));
}
// great2 143500
Value w17290(const Call& c) { (void)c;     Value e_102680 = c[0]; 
return Value((equal(get(e_102680, NM(83), SITE(152674)), TX(1800)) || equal(get(e_102680, NM(83), SITE(152675)), TX(1804))));
}
// size 143642
Value w17300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_102723 = c[0]; Value h4_102724 = c[1]; Value f3_102725 = c[2]; Value dpr2_102726 = c[3]; 
Value f1_102727 = ({ const Value t242264 = get(self, NM(456), SITE(152882)); truthy(t242264) ? t242264 : Value((less(w_102723, h4_102724, 1) ? (num(h4_102724) * 0.86) : (num(w_102723) * 0.76))); }); double wide4_102728 = Jmin(num(f3_102725), (num(f1_102727) * 0.85)); double up6_102729 = (((G.TOP9_4735 * num(h4_102724)) / wide4_102728) + 0.27); double half6_102730 = ({ double t242265 = std::atan(((num(w_102723) / 2.0) / wide4_102728)); (t242265 + G.EDGE5_4740); }); double B14_102731 = ((2.0 * half6_102730) * num(f1_102727)); double A3_102732 = ((up6_102729 + G.DOWN_4734) * num(f1_102727)); double q2_102733 = Jmin(Jmin(Jmin(num(dpr2_102726), 2.0), (2048.0 / B14_102731)), std::sqrt((2700000.0 / (A3_102732 * B14_102731)))); double W9_102734 = Jround((B14_102731 * q2_102733)); double H7_102735 = Jround((A3_102732 * q2_102733)); double F6_102736 = (num(f1_102727) * q2_102733);
if (truthy(({ const Value t242271 = ({ const Value t242270 = ({ const Value t242267 = ({ const Value t242266 = get(self, NM(1013), SITE(152883)); !truthy(t242266) ? t242266 : Value((std::fabs((num(get(self, NM(1013), SITE(152884))) - W9_102734)) < (W9_102734 * 0.1))); }); !truthy(t242267) ? t242267 : Value((std::fabs((num(get(self, NM(514), SITE(152885))) - F6_102736)) < (F6_102736 * 0.2))); }); !truthy(t242270) ? t242270 : Value((({ double t242269 = ({ Value t242268 = get(self, NM(552), SITE(152886)); (num(t242268) / num(get(self, NM(514), SITE(152887)))); }); (t242269 - G.DOWN_4734); }) > (up6_102729 - 0.1))); }); !truthy(t242271) ? t242271 : Value(less(get(self, NM(552), SITE(152888)), Value((H7_102735 * 1.2)), 0)); }))) {
return undefined;
}
(void)({ const double t242272 = W9_102734; set(self, NM(1013), Value(t242272), SITE(152889)); t242272; });
(void)({ const double t242273 = H7_102735; set(self, NM(552), Value(t242273), SITE(152890)); t242273; });
(void)({ const double t242274 = F6_102736; set(self, NM(514), Value(t242274), SITE(152891)); t242274; });
(void)({ const bool t242275 = true; set(self, NM(3540), Value(t242275), SITE(152892)); t242275; });
return undefined;
}
// hear 145893
Value w17465(const Call& c) { (void)c;     Value k_103379 = c[0]; Value n3_103380 = c[1]; Value q2_103381 = c[2]; Value up6_103382 = c[3]; 
Box* on14_103383 = box(Value(false));
(void)({ const Value t243740 = Value(function(w17466, "", 1, {n3_103380, Value(reinterpret_cast<uint64_t>(on14_103383), 0), up6_103382, q2_103381}, 2)); set(k_103379, NM(3577), t243740, SITE(154173)); t243740; });
return undefined;
}
// function 146255
Value w17502(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_103482 = c.fn->held_()[0];  const Value t244130 = listOf(c[0]); Value k_103484 = element(t244130, 0.0); Value n3_103485 = element(t244130, 3.0); 
return listed({n3_103485, (truthy(({ const Value t244132 = listed({TX(1567), TX(13953), TX(3303)}); ({ const Value t244133[] = {k_103484}; invoke(t244132, NM(443), SITE(154543), t244133, uint32_t(1)); }); })) ? ({ Value t244131 = G.DAMAGE_4804; element(t244131, element(r4_103482, k_103484)); }) : (equal(k_103484, TX(54)) ? Value((1.0 - num(element(r4_103482, k_103484)))) : element(r4_103482, k_103484)))});
}
// function 146597
Value w17552(const Call& c) { (void)c;     Value c2_103759 = c[0]; 
return Value((num(c2_103759) / 255.0));
}
// function 146673
Value w17560(const Call& c) { (void)c;     Value i_103781 = c[0]; 
return Value(equal(({ Value t244732; t244732 = ({ const Value t244734 = ({ const Value t244733 = i_103781; if (t244733.none()) goto L244731; get(t244733, NM(302), SITE(155082)); }); if (t244734.none()) goto L244731; get(t244734, NM(83), SITE(155083)); }); L244731: t244732; }), TX(13615)));
}
// at19 147624
Value f17615(Value q2_104256, Value e_104250) { 
return listed({Value(({ Value t245999 = get(q2_104256, NM(7), SITE(156130)); (num(t245999) - num(element(e_104250, 0.0))); })), Value(({ Value t246000 = get(q2_104256, NM(8), SITE(156131)); (num(t246000) - num(element(e_104250, 1.0))); })), Value(({ Value t246001 = get(q2_104256, NM(522), SITE(156132)); (num(t246001) - num(element(e_104250, 2.0))); }))});
}
// function 148407
Value w17675(const Call& c) { (void)c;   const double day17_104589 = num(c.fn->held_()[0]);  Value v_104600 = c[0]; 
return Value((num(v_104600) * day17_104589));
}
// function 149564
Value w17775(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104942 = c.fn->held_()[0];   
return f4878(self, st6_104942);
}
// roofed_ 149922
Value w17805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_105342 = c[0]; Value z_105343 = c[1]; 
Value l_105344 = get(self, NM(2100), SITE(158925)); Value e_105345 = get(self, NM(287), SITE(158926));
double k_105346 = 1000000.0;
if (!truthy(l_105344)) {
return Value((-1.0));
}
for (Walk t249131(l_105344); t249131.next();) { Value q2_105347 = t249131.now();
{ double n3_105348 = 0.0;
for (; (n3_105348 < 3.0); (n3_105348 = (n3_105348 + 1.0))) {
(void)(k_105346 = ({ double t249137 = k_105346; Jmin(t249137, num(({ double t249136 = ({ double t249135 = ({ Value t249133 = element(q2_105347, (n3_105348 * 4.0)); (num(t249133) * (num(x_105342) - num(element(e_105345, 0.0)))); }); (t249135 + ({ Value t249134 = element(q2_105347, ((n3_105348 * 4.0) + 1.0)); (num(t249134) * (num(z_105343) - num(element(e_105345, 2.0)))); })); }); add(Value(t249136), element(q2_105347, ((n3_105348 * 4.0) + 2.0))); }))); }));
} }
}
return Value(k_105346);
}
// function 150200
Value w17834(const Call& c) { (void)c;   const Value q2_105580 = c.fn->held_()[0];  Value i_105581 = c[0]; 
return ({ const Value t249629[] = {({ const Value t249630 = element(q2_105580, 1.0); ({ const Value t249631[] = {i_105581, add(i_105581, Value(2.0))}; invoke(t249630, NM(74), SITE(159309), t249631, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(159308)), undefined, t249629, uint32_t(2)); });
}
// squat 150259
Value w17845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(true);
}
// still 150717
Value w17893(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!truthy(get(self, NM(126), SITE(160109))) && !truthy(({ Value t250395; t250395 = ({ const Value t250397 = ({ const Value t250396 = get(self, NM(779), SITE(160110)); if (t250396.none()) goto L250394; get(t250396, NM(2651), SITE(160111)); }); if (t250397.none()) goto L250394; get(t250397, NM(1136), SITE(160112)); }); L250394: t250395; }))));
}
// ease9 151450
Value w17930(const Call& c) { Globals& G = *now_; (void)c;     Value x_106211 = c[0]; Value a2_106212 = c[1]; Value b_106213 = c[2]; 
(void)(x_106211 = ({ const Value t251091[] = {Value(({ double t251092 = (num(x_106211) - num(a2_106212)); (t251092 / (num(b_106213) - num(a2_106212))); }))}; call(G.clamp20_5023, undefined, t251091, uint32_t(1)); }));
return Value(({ double t251094 = ({ Value t251093 = x_106211; (num(t251093) * num(x_106211)); }); (t251094 * (3.0 - (2.0 * num(x_106211)))); }));
}
// grain 151454
Value w17931(const Call& c) { (void)c;     Value n3_106214 = c[0]; 
(void)(n3_106214 = Value(Jimul(({ Value t251095 = n3_106214; double(i32(num(t251095)) ^ i32(double(u32(num(n3_106214)) >> (u32(15.0) & 31)))); }), 739982445.0)));
(void)(n3_106214 = Value(Jimul(({ Value t251096 = n3_106214; double(i32(num(t251096)) ^ i32(double(u32(num(n3_106214)) >> (u32(12.0) & 31)))); }), 695872825.0)));
return Value(((double(u32(({ Value t251097 = n3_106214; double(i32(num(t251097)) ^ i32(double(u32(num(n3_106214)) >> (u32(15.0) & 31)))); })) >> (u32(0.0) & 31)) / 2147483648.0) - 1.0));
}
// cheer 153921
Value w18101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_107285 = get(self, NM(404), SITE(163229));
return (truthy(f3_107285) ? made(SHAPE(2480), {Value(({ Value t254275 = ({ const Value t254273[] = {Value((num(get(f3_107285, NM(174), SITE(163230))) * 3.0))}; call(G.ease10_5039, undefined, t254273, uint32_t(1)); }); (num(t254275) * (1.0 - num(({ const Value t254274[] = {Value(((num(get(f3_107285, NM(174), SITE(163231))) * 3.0) - 11.0))}; call(G.ease10_5039, undefined, t254274, uint32_t(1)); })))); })), Value((equal(get(f3_107285, NM(83), SITE(163233)), TX(1417)) ? std::sin((({ Value t254276 = get(f3_107285, NM(174), SITE(163232)); (num(t254276) * G.TAU63_5032); }) * 1.6)) : 0.0)), Value((equal(get(f3_107285, NM(83), SITE(163235)), TX(14036)) ? (std::sin((({ Value t254277 = get(f3_107285, NM(174), SITE(163234)); (num(t254277) * G.TAU63_5032); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_107285, NM(83), SITE(163236)), TX(14036)))}) : null);
}
// dot4 155875
Value f18253(Value m3_108331, Value y_108332, Value c2_108333, Value big4_108334, Value x_108307, double P15_108316, Value FIN_108311, Value end2_108310, double W9_108317) { 
double p_108335 = f18250(m3_108331, P15_108316, FIN_108311, end2_108310, W9_108317);
(void)({ const Value t257469 = c2_108333; set(x_108307, NM(27), t257469, SITE(166306)); t257469; });
(void)({ const Value t257470 = x_108307; ({ const Value t257471[] = {Value(f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317)), Value((num(y_108332) - (truthy(big4_108334) ? 0.5 : 0.0))), Value((p_108335 - f18250(Value(0.0), P15_108316, FIN_108311, end2_108310, W9_108317))), Value((truthy(big4_108334) ? 3.0 : 2.0))}; invoke(t257470, NM(46), SITE(166307), t257471, uint32_t(4)); }); });
double q2_108336 = (truthy(big4_108334) ? 1.35 : 1.1);
(void)({ const Value t257472 = x_108307; invoke(t257472, NM(119), SITE(166308), nullptr, uint32_t(0)); });
(void)({ const Value t257473 = x_108307; ({ const Value t257474[] = {Value((p_108335 + (6.0 * q2_108336))), add(y_108332, Value(0.7))}; invoke(t257473, NM(326), SITE(166309), t257474, uint32_t(2)); }); });
(void)({ const Value t257475 = x_108307; ({ const Value t257476[] = {Value((p_108335 - (5.0 * q2_108336))), Value((num(add(y_108332, Value(0.7))) - (4.5 * q2_108336)))}; invoke(t257475, NM(276), SITE(166310), t257476, uint32_t(2)); }); });
(void)({ const Value t257477 = x_108307; ({ const Value t257478[] = {Value((p_108335 - (5.0 * q2_108336))), add(add(y_108332, Value(0.7)), Value((4.5 * q2_108336)))}; invoke(t257477, NM(276), SITE(166311), t257478, uint32_t(2)); }); });
(void)({ const Value t257479 = x_108307; invoke(t257479, NM(204), SITE(166312), nullptr, uint32_t(0)); });
return undefined;
}
// function 156149
Value w18285(const Call& c) { Globals& G = *now_; (void)c;   const Value id_108415 = c.fn->held_()[0];  Value k_108416 = c[0]; 
return ({ const Value t257664[] = {id_108415, k_108416}; call(G.mine3_5166, undefined, t257664, uint32_t(2)); });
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
// net3 156858
Value w18377(const Call& c) { Globals& G = *now_; (void)c;      
return G.N7_5199;
}
// friend 156859
Value w18378(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t258401 = ({ const Value t258400 = G.N7_5199; !truthy(t258400) ? t258400 : get(G.N7_5199, NM(220), SITE(167241)); }); !truthy(t258401) ? t258401 : Value(equal(get(G.N7_5199, NM(1145), SITE(167242)), Value(5.0))); })) ? G.N7_5199 : null);
}
// unready 157203
Value w18401(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t258512 = true; set(self, NM(3923), Value(t258512), SITE(167320)); t258512; });
(void)({ Value t258514 = get(self, NM(1851), SITE(167321)); ({ const bool t258513 = false; put(t258514, get(self, NM(1291), SITE(167322)), Value(t258513)); t258513; }); });
(void)({ const Value t258515 = self; invoke(t258515, NM(1131), SITE(167323), nullptr, uint32_t(0)); });
return undefined;
}
// ease13 157526
Value w18421(const Call& c) { Globals& G = *now_; (void)c;     Value x_108800 = c[0]; Value a2_108801 = c[1]; Value b_108802 = c[2]; 
(void)(x_108800 = ({ const Value t258928[] = {Value(({ double t258929 = (num(x_108800) - num(a2_108801)); (t258929 / (num(b_108802) - num(a2_108801))); }))}; call(G.clamp26_5251, undefined, t258928, uint32_t(1)); }));
return Value(({ double t258931 = ({ Value t258930 = x_108800; (num(t258930) * num(x_108800)); }); (t258931 * (3.0 - (2.0 * num(x_108800)))); }));
}
// missed 157843
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_108911 = c[0]; Value A3_108912 = c[1]; 
if (truthy(({ const Value t259260 = ({ const Value t259259 = get(self, NM(610), SITE(167975)); truthy(t259259) ? t259259 : Value(less(get(self, NM(2055), SITE(167976)), Value(3.0), 0)); }); truthy(t259260) ? t259260 : Value((less(u_108911, Value(0.15), 0) && less(get(self, NM(2058), SITE(167977)), Value(0.035), 0))); }))) {
return undefined;
}
Value x_108913 = get(self, NM(2058), SITE(167978)); double q2_108914 = ({ Value t259263 = ({ const Value t259261[] = {x_108913, Value(0.08), Value(0.24)}; call(G.ease14_5266, undefined, t259261, uint32_t(3)); }); (num(t259263) * num(({ const Value t259262[] = {u_108911, Value(0.3), Value(1.5)}; call(G.ease14_5266, undefined, t259262, uint32_t(3)); }))); });
(void)({ const double t259264 = 0.0; set(self, NM(2058), Value(t259264), SITE(167979)); t259264; });
if ((less(x_108913, Value(0.02), 0) || !less(get(self, NM(2059), SITE(167980)), Value(0.0001), 1))) {
return undefined;
}
if (less(x_108913, Value(0.07), 1)) {
{
(void)({ const double t259265 = 0.0; set(self, NM(2055), Value(t259265), SITE(167981)); t259265; });
if ((q2_108914 > 0.1)) {
{
(void)({ const double t259266 = Jmax(num(get(self, NM(2063), SITE(167982))), q2_108914); set(self, NM(2063), Value(t259266), SITE(167983)); t259266; });
({ const Value t259267 = self; const Value t259269 = get(t259267, NM(2064), SITE(167984)); const double t259270 = (num(t259269) + 1.0); set(t259267, NM(2064), Value(t259270), SITE(167985)); t259270; });
}
}
double to2_108915 = ({ double t259279 = ({ double t259275 = ({ Value t259271 = get(self, NM(60), SITE(167986)); (num(t259271) / num(add(Value(1.0), x_108913))); }); (t259275 * ({ double t259274 = ((0.96 - (0.09 * num(({ const Value t259272[] = {x_108913, Value(0.07), Value(0.13)}; call(G.ease14_5266, undefined, t259272, uint32_t(3)); })))) - (0.24 * q2_108914)); (t259274 - (0.14 * num(({ const Value t259273[] = {x_108913, Value(0.2), Value(0.6)}; call(G.ease14_5266, undefined, t259273, uint32_t(3)); })))); })); }); (t259279 - ({ double t259278 = ((9.0 * num(({ const Value t259276[] = {x_108913, Value(0.07), Value(0.12)}; call(G.ease14_5266, undefined, t259276, uint32_t(3)); }))) + (6.0 * q2_108914)); (t259278 * num(({ const Value t259277[] = {Value(((num(A3_108912) / G.G20_5264) - 1.0)), Value(0.0), Value(1.5)}; call(G.clamp27_5265, undefined, t259277, uint32_t(3)); }))); })); });
(void)({ const double t259280 = Jmax(0.0, (num(get(self, NM(60), SITE(167987))) - Jmax(8.0, to2_108915))); set(self, NM(2056), Value(t259280), SITE(167988)); t259280; });
}
}
return undefined;
}
// safeAt 158517
Value w18489(const Call& c) { Globals& G = *now_; (void)c;     Value k_109243 = c[0]; 
return Value(({ double t260013 = G.TOP11_5321; Jmin(t260013, std::sqrt((G.G22_5320 / Jmax(1e-9, std::fabs(num(k_109243)))))); }));
}
// function 160293
Value w18751(const Call& c) { Globals& G = *now_; (void)c;     Value e_109892 = c[0]; 
return Value((({ Value t262877 = ({ const Value t262874[] = {e_109892, TX(2103), TX(13074), TX(594), TX(14464)}; call(G.at16_5367, undefined, t262874, uint32_t(5)); }); (num(t262877) * num(({ const Value t262875 = e_109892; ({ const Value t262876[] = {Value((-2.0)), Value(3.0)}; invoke(t262875, NM(624), SITE(171403), t262876, uint32_t(2)); }); }))); }) * 0.9));
}
// function 160298
Value w18756(const Call& c) { Globals& G = *now_; (void)c;     Value e_109897 = c[0]; 
return Value((({ double t262907 = ({ Value t262904 = ({ const Value t262901[] = {e_109897, TX(14462), TX(14463)}; call(G.at16_5367, undefined, t262901, uint32_t(3)); }); (num(t262904) * num(({ const Value t262902 = e_109897; ({ const Value t262903[] = {Value((-1.0)), Value(4.0)}; invoke(t262902, NM(624), SITE(171418), t262903, uint32_t(2)); }); }))); }); (t262907 * num((equal(get(e_109897, NM(623), SITE(171420)), TX(14463)) ? Value(0.7) : ({ const Value t262905 = e_109897; ({ const Value t262906[] = {Value(270.0), Value(110.0)}; invoke(t262905, NM(652), SITE(171419), t262906, uint32_t(2)); }); })))); }) * 0.9));
}
// function 160361
Value w18813(const Call& c) { Globals& G = *now_; (void)c;     Value e_109954 = c[0]; 
return Value((({ double t263304 = ({ Value t263302 = ({ Value t263300 = ({ const Value t263296 = e_109954; ({ const Value t263297[] = {Value(1800.0)}; invoke(t263296, NM(450), SITE(171601), t263297, uint32_t(1)); }); }); add(t263300, Value((0.5 * num(({ const Value t263298 = e_109954; ({ const Value t263299[] = {TX(486)}; invoke(t263298, NM(81), SITE(171602), t263299, uint32_t(1)); }); }))))); }); (num(t263302) * num(({ const Value t263301[] = {e_109954}; call(G.work_5370, undefined, t263301, uint32_t(1)); }))); }); (t263304 * num(({ const Value t263303[] = {get(e_109954, NM(608), SITE(171603)), Value((-4.0)), Value(3.0)}; call(G.up3_5365, undefined, t263303, uint32_t(3)); }))); }) * 0.3));
}
// function 160455
Value w18895(const Call& c) { (void)c;     Value e_110039 = c[0]; 
return Value(1.0);
}
// function 160581
Value w18970(const Call& c) { (void)c;     Value e_110119 = c[0]; 
return Value((({ double t264271 = ({ double t264269 = (num(({ const Value t264265 = e_110119; ({ const Value t264266[] = {TX(1969)}; invoke(t264265, NM(81), SITE(172077), t264266, uint32_t(1)); }); })) * 1.3); (t264269 + (0.3 * num(({ const Value t264267 = e_110119; ({ const Value t264268[] = {TX(2103), TX(24)}; invoke(t264267, NM(81), SITE(172078), t264268, uint32_t(2)); }); })))); }); (t264271 * num(({ Value t264270 = get(e_110119, NM(502), SITE(172079)); add(t264270, get(e_110119, NM(426), SITE(172080))); }))); }) * 0.7));
}
// between 160690
Value w19049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t264833 = listOf(c[0]); Value a2_110200 = element(t264833, 0.0); Value b_110201 = element(t264833, 1.0); 
return add(a2_110200, Value(({ double t264835 = (num(b_110201) - num(a2_110200)); (t264835 * num(({ const Value t264834 = self; invoke(t264834, NM(1391), SITE(172422), nullptr, uint32_t(0)); }))); })));
}
// ring7 161052
Value w19102(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C7_110383 = c.fn->held_()[0];  Value k_110401 = c[0]; Value wait_110402 = c[1]; Value rate_110403 = c[2]; Value L5_110404 = c[3]; 
return ({ const Value t265599 = get(self, NM(2177), SITE(173116)); ({ const Value t265600[] = {made(SHAPE(2596), {add(get(self, NM(174), SITE(173117)), wait_110402), Value(function(w19103, "do", 0, {k_110401, C7_110383, L5_110404, rate_110403, self}, 2))})}; invoke(t265599, NM(2), SITE(173118), t265600, uint32_t(1)); }); });
}
// takes_ 161073
Value w19105(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110412 = c[0]; 
return ({ const Value t265612 = get(self, NM(171), SITE(173131)); ({ const Value t265613[] = {k_110412}; invoke(t265612, NM(3126), SITE(173132), t265613, uint32_t(1)); }); });
}
// function 161236
Value w19120(const Call& c) { (void)c;     Value a2_110488 = c[0]; Value b_110489 = c[1]; 
return Value(({ double t265920 = ({ Value t265918 = element(b_110489, 2.0); (num(t265918) * Jpow(10.0, (num(element(b_110489, 1.0)) / 20.0))); }); (t265920 - ({ Value t265919 = element(a2_110488, 2.0); (num(t265919) * Jpow(10.0, (num(element(a2_110488, 1.0)) / 20.0))); })); }));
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
// out10 162329
Value w19234(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110966 = c[0]; 
return ({ ({ const Value t267595 = g2_110966; ({ const Value t267596[] = {get(self, NM(2393), SITE(175032))}; invoke(t267595, NM(4058), SITE(175033), t267596, uint32_t(1)); }); }); (g2_110966); });
}
// function 162805
Value w19296(const Call& c) { (void)c;   const Value n3_111174 = c.fn->held_()[0];  const Value t268297 = listOf(c[0]); Value c2_111175 = element(t268297, 1.0); 
return Value(equal(({ const Value t268298 = element(c2_111175, 5.0); truthy(t268298) ? t268298 : Value(0.0); }), n3_111174));
}
// function 162892
Value w19319(const Call& c) { (void)c;   const Value lim9_111231 = c.fn->held_()[0];  Value c2_111249 = c[0]; 
return Value(({ Value t268470 = get(c2_111249, NM(110), SITE(175778)); less(t268470, add(lim9_111231, Value(0.001)), 2); }));
}
// function 163045
Value w19372(const Call& c) { (void)c;     Value l_111373 = c[0]; 
return ({ const Value t268812 = l_111373; ({ const Value t268813[] = {Value(function(w19373, "", 1, {}, 2))}; invoke(t268812, NM(16), SITE(176044), t268813, uint32_t(1)); }); });
}
// function 164791
Value w19529(const Call& c) { (void)c;      
return Value(0.0);
}
// function 165131
Value w19570(const Call& c) { (void)c;     Value v_112529 = c[0]; 
return Value((num(v_112529) * 255.0));
}
// thin 165235
Value w19585(const Call& c) { (void)c;     Value x_112553 = c[0]; 
if (truthy(get(x_112553, NM(25), SITE(178670)))) {
{
(void)({ const Value t271916 = TX(14648); set(x_112553, NM(37), t271916, SITE(178671)); t271916; });
(void)({ const double t271917 = 4.0; set(x_112553, NM(25), Value(t271917), SITE(178672)); t271917; });
}
}
return undefined;
}
// constructor 166561
Value w19677(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_113021 = c[0]; 
(void)({ const Value t273319 = send2_113021; set(self, NM(2539), t273319, SITE(180095)); t273319; });
(void)({ const Value t273321 = ({ const Value t273320[] = {Value(G.MOST23_5541)}; construct(global(NM(77), SITE(180096)), t273320, uint32_t(1)); }); set(self, NM(220), t273321, SITE(180097)); t273321; });
(void)({ const double t273322 = 0.0; set(self, NM(174), Value(t273322), SITE(180098)); t273322; });
return self;
}
// function 167674
Value w19758(const Call& c) { (void)c;     Value l_113502 = c[0]; 
return get(l_113502, NM(91), SITE(181590));
}
// fresh 167764
Value w19770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275020 = Value(object()); set(self, NM(400), t275020, SITE(181690)); t275020; });
(void)({ const double t275021 = 0.0; set(self, NM(2603), Value(t275021), SITE(181691)); t275021; });
(void)({ const double t275022 = 1200.0; set(self, NM(1912), Value(t275022), SITE(181692)); t275022; });
(void)({ const Value t275023 = null; set(self, NM(515), t275023, SITE(181693)); t275023; });
(void)({ const Value t275024 = self; ({ const Value t275025[] = {Value(true)}; invoke(t275024, NM(35), SITE(181694), t275025, uint32_t(1)); }); });
return undefined;
}
// news 167899
Value w19780(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t275227 = ({ Value t275226 = get(get(self, NM(76), SITE(181991)), NM(668), SITE(181992)); equal(t275226, Value(G.LIVE2_2362)); }); !t275227 ? Value(t275227) : get(self, NM(2475), SITE(181993)); }))) {
{
Value w_113553 = get(self, NM(2475), SITE(181994));
(void)({ Value t275228 = get(w_113553, NM(1145), SITE(181995)); f2031(t275228, Value(function(w19781, "", 1, {w_113553}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 168824
Value w19872(const Call& c) { (void)c;   const Value x_113866 = c.fn->held_()[0];  Value s2_114010 = c[0]; Value q2_114011 = c[1]; 
return add(add(s2_114010, f19871(q2_114011, x_113866)), Value(9.0));
}
// function 168828
Value w19875(const Call& c) { (void)c;     Value a2_114016 = c[0]; Value b_114017 = c[1]; 
return add(a2_114016, b_114017);
}
// attempt 169663
static Sleeper g19976(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if ((equal(get(self, NM(1230), SITE(185090)), TX(5130)) || equal(get(self, NM(1230), SITE(185091)), TX(14850)))) {
co_return undefined;
}
(void)({ const Value t277947 = TX(14850); set(self, NM(1230), t277947, SITE(185092)); t277947; });
(void)({ const double t277948 = 1.0; set(self, NM(753), Value(t277948), SITE(185093)); t277948; });
(void)({ const double t277949 = 0.0; set(self, NM(2792), Value(t277949), SITE(185094)); t277949; });
Value s2_114371 = (co_await Wait{({ const Value t277950 = get(get(self, NM(171), SITE(185095)), NM(1237), SITE(185096)); ({ const Value t277951[] = {Value(true)}; invoke(t277950, NM(751), SITE(185097), t277951, uint32_t(1)); }); })});
if (truthy(({ const Value t277952 = get(self, NM(159), SITE(185098)); truthy(t277952) ? t277952 : Value(!equal(get(self, NM(1230), SITE(185099)), TX(14850))); }))) {
co_return undefined;
}
if (equal(s2_114371, TX(2613))) {
{
(void)({ const Value t277953 = TX(5130); set(self, NM(1230), t277953, SITE(185100)); t277953; });
(void)({ const Value t277954 = self; ({ const Value t277955[] = {TX(5130)}; invoke(t277954, NM(2356), SITE(185101), t277955, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t277956 = TX(14843); set(self, NM(1230), t277956, SITE(185102)); t277956; });
(void)({ const Value t277957 = self; ({ const Value t277958[] = {(equal(s2_114371, TX(3059)) ? TX(3059) : TX(305))}; invoke(t277957, NM(2356), SITE(185103), t277958, uint32_t(1)); }); });
(void)({ const bool t277961 = false; set(({ const Value t277959 = get(self, NM(547), SITE(185104)); ({ const Value t277960[] = {TX(14851)}; invoke(t277959, NM(2586), SITE(185105), t277960, uint32_t(1)); }); }), NM(1167), Value(t277961), SITE(185106)); t277961; });
}
}
(void)({ const bool t277964 = true; set(({ const Value t277962 = get(self, NM(547), SITE(185107)); ({ const Value t277963[] = {TX(14822)}; invoke(t277962, NM(2586), SITE(185108), t277963, uint32_t(1)); }); }), NM(1167), Value(t277964), SITE(185109)); t277964; });
(void)({ const Value t277967 = get(({ const Value t277965 = get(self, NM(547), SITE(185110)); ({ const Value t277966[] = {TX(14852)}; invoke(t277965, NM(2586), SITE(185111), t277966, uint32_t(1)); }); }), NM(18), SITE(185112)); ({ const Value t277968[] = {TX(5130), Value(equal(s2_114371, TX(2613)))}; invoke(t277967, NM(19), SITE(185113), t277968, uint32_t(2)); }); });
(void)({ Value t277970; t277970 = ({ const Value t277971 = get(self, NM(171), SITE(185114)); const Value t277972 = get(t277971, NM(1878), SITE(185115)); if (t277972.none()) goto L277969; call(t277972, t277971, nullptr, uint32_t(0)); }); L277969: t277970; });
co_return undefined;
}
Value w19976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 170200
Value w20027(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_114613 = c[0]; Value i_114614 = c[1]; 
if (less(v_114613, Value((-0.9)), 0)) {
(void)({ const double t278682 = (-1.0); put(get(self, NM(698), SITE(185748)), i_114614, Value(t278682)); t278682; });
}
return undefined;
}
// step 170458
Value w20054(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_114695 = c[0]; Value dt_114696 = c[1]; Value t278904 = c[2]; if (t278904.undef()) t278904 = Value(object()); const Value t278905 = t278904; needObject(t278905); Value t278906 = get(t278905, NM(220), SITE(185949)); if (t278906.undef()) t278906 = Value(true); Value on14_114697 = t278906; Value t278907 = get(t278905, NM(670), SITE(185950)); if (t278907.undef()) t278907 = null; Value road7_114698 = t278907; 
(void)({ const Value t278908 = self; const Value t278910 = get(t278908, NM(807), SITE(185951)); const Value t278911 = add(t278910, dt_114696); set(t278908, NM(807), t278911, SITE(185952)); t278911; });
if ((!truthy(get(get(self, NM(985), SITE(185953)), NM(220), SITE(185954))) || !truthy(get(self, NM(449), SITE(185955))))) {
{
(void)({ const Value t278912 = null; set(self, NM(38), t278912, SITE(185956)); t278912; });
return ({ const Value t278913 = self; ({ const Value t278914[] = {Value(0.0), Value(0.0)}; invoke(t278913, NM(2539), SITE(185957), t278914, uint32_t(2)); }); });
}
}
Value s2_114699 = Value(0.0); Value w_114700 = Value(0.0);
if (truthy(({ const Value t278915 = on14_114697; !truthy(t278915) ? t278915 : t_114695; }))) {
{
double g_114701 = Jround(num(({ const Value t278916 = get(t_114695, NM(38), SITE(185958)); truthy(t278916) ? t278916 : Value(0.0); })));
if ((((!equal(get(self, NM(38), SITE(185959)), null) && !equal(Value(g_114701), get(self, NM(38), SITE(185960)))) && !(g_114701 == 0.0)) && less(get(t_114695, NM(2543), SITE(185961)), Value(0.0), 1))) {
{
double hard_114704 = ({ Value t278923 = ({ const Value t278917[] = {Value(({ Value t278920 = ({ const Value t278918 = get(t_114695, NM(0), SITE(185962)); truthy(t278918) ? t278918 : Value(0.0); }); (num(t278920) / num(({ const Value t278919 = get(t_114695, NM(2006), SITE(185963)); truthy(t278919) ? t278919 : Value(7000.0); }))); }))}; call(G.clamp41_5644, undefined, t278917, uint32_t(1)); }); (num(t278923) * (0.4 + (0.6 * num(({ const Value t278921[] = {({ const Value t278922 = get(t_114695, NM(820), SITE(185964)); truthy(t278922) ? t278922 : Value(0.0); })}; call(G.clamp41_5644, undefined, t278921, uint32_t(1)); }))))); });
(void)({ const Value t278924 = self; ({ const Value t278925[] = {Value((55.0 + (40.0 * hard_114704))), Value((0.22 + (0.5 * hard_114704))), Value((0.15 + (0.3 * hard_114704)))}; invoke(t278924, NM(860), SITE(185965), t278925, uint32_t(3)); }); });
}
}
(void)({ const double t278926 = g_114701; set(self, NM(38), Value(t278926), SITE(185966)); t278926; });
bool go4_114702 = (equal(get(t_114695, NM(1913), SITE(185967)), Value(2.0)) && !equal(get(self, NM(1913), SITE(185968)), Value(2.0)));
(void)({ const Value t278927 = get(t_114695, NM(1913), SITE(185969)); set(self, NM(1913), t278927, SITE(185970)); t278927; });
if (go4_114702) {
(void)({ const Value t278928 = self; ({ const Value t278929[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t278928, NM(860), SITE(185971), t278929, uint32_t(3)); }); });
}
(void)({ const Value t278930 = ({ const Value t278932 = self; ({ const Value t278933[] = {t_114695, dt_114696, road7_114698}; invoke(t278932, NM(4325), SITE(185972), t278933, uint32_t(3)); }); }); const Value t278931 = listOf(t278930); s2_114699 = element(t278931, 0.0); w_114700 = element(t278931, 1.0); t278930; });
(void)({ const Value t278936 = (less(({ Value t278935 = s2_114699; add(t278935, w_114700); }), Value(0.1), 1) ? add(get(self, NM(282), SITE(185973)), dt_114696) : Value(Jmax(0.0, ({ Value t278934 = get(self, NM(282), SITE(185974)); (num(t278934) - (num(dt_114696) * 2.0)); })))); set(self, NM(282), t278936, SITE(185975)); t278936; });
double k_114703 = (1.0 - (0.45 * num(({ const Value t278937[] = {Value(((num(get(self, NM(282), SITE(185976))) - 1.5) / 3.0))}; call(G.clamp41_5644, undefined, t278937, uint32_t(1)); }))));
(void)(s2_114699 = Value((num(s2_114699) * k_114703)));
(void)(w_114700 = Value((num(w_114700) * k_114703)));
}
} else {
(void)({ const Value t278938 = null; set(self, NM(38), t278938, SITE(185977)); t278938; });
}
(void)({ const Value t278941 = ({ const Value t278939 = get(self, NM(1985), SITE(185978)); ({ const Value t278940[] = {Value(function(w20055, "", 1, {self}, 2))}; invoke(t278939, NM(70), SITE(185979), t278940, uint32_t(1)); }); }); set(self, NM(1985), t278941, SITE(185980)); t278941; });
for (Walk t278942(get(self, NM(1985), SITE(185981))); t278942.next();) { Value h4_114706 = t278942.now();
if (({ Value t278943 = get(h4_114706, NM(60), SITE(185982)); less(t278943, get(self, NM(807), SITE(185983)), 2); })) {
{
(void)(s2_114699 = Value(({ Value t278944 = s2_114699; Jmax(num(t278944), num(get(h4_114706, NM(103), SITE(185984)))); })));
(void)(w_114700 = Value(({ Value t278945 = w_114700; Jmax(num(t278945), num(get(h4_114706, NM(4), SITE(185985)))); })));
}
}
}
(void)({ const Value t278946 = self; ({ const Value t278947[] = {({ const Value t278948[] = {Value(({ Value t278949 = s2_114699; (num(t278949) * num(get(self, NM(449), SITE(185986)))); }))}; call(G.clamp41_5644, undefined, t278948, uint32_t(1)); }), ({ const Value t278950[] = {Value(({ Value t278951 = w_114700; (num(t278951) * num(get(self, NM(449), SITE(185987)))); }))}; call(G.clamp41_5644, undefined, t278950, uint32_t(1)); })}; invoke(t278946, NM(2539), SITE(185988), t278947, uint32_t(2)); }); });
return undefined;
}
// tease 172334
Value w20184(const Call& c) { (void)c;      
return TX(15083);
}
// lines 172439
Value w20216(const Call& c) { (void)c;     Value x_115181 = c[0]; 
return listed({listed({TX(2), TX(15208)}), listed({TX(248), TX(3250)}), listed({TX(2), TX(15209)}), listed({TX(2), TX(15210)}), listed({TX(2), TX(15211)}), listed({TX(2), TX(15212)}), listed({TX(2), (truthy(get(get(x_115181, NM(116), SITE(187619)), NM(150), SITE(187620))) ? TX(15213) : TX(15214))})});
}
// lines 172510
Value w20237(const Call& c) { Globals& G = *now_; (void)c;     Value x_115204 = c[0]; 
return ({ Arr* t280371 = array(13); t280371->push(listed({TX(2), TX(15315)})); t280371->push(listed({TX(14949), TX(15316), TX(14048)})); t280371->push(listed({TX(248), TX(15317)})); t280371->push(listed({TX(2651), TX(15318), TX(15319)})); spread(t280371, (truthy(({ const Value t280372[] = {x_115204}; call(G.told3_5713, undefined, t280372, uint32_t(1)); })) ? listed({listed({TX(2651), TX(15320), TX(117)})}) : (equal(get(get(x_115204, NM(116), SITE(187639)), NM(2210), SITE(187640)), TX(3233)) ? listed({listed({TX(2651), TX(15321), TX(117)})}) : (truthy(get(get(x_115204, NM(116), SITE(187637)), NM(2210), SITE(187638))) ? listed({listed({TX(2651), TX(15322), TX(117)})}) : Value(array()))))); t280371->push(listed({TX(14949), TX(15323), TX(4837)})); spread(t280371, (truthy(get(get(x_115204, NM(116), SITE(187641)), NM(4338), SITE(187642))) ? listed({listed({TX(2), TX(15324)}), listed({TX(2651), TX(15325), TX(15326)}), listed({TX(2), TX(15327)}), listed({TX(2651), TX(15328), TX(15329)})}) : listed({listed({TX(248), TX(15330)}), listed({TX(2), TX(15331)}), listed({TX(2651), TX(15332), TX(15329)}), listed({TX(2651), TX(15333), TX(15329)}), listed({TX(2651), TX(15334), TX(6779)}), listed({TX(2651), TX(15335), TX(6779)})}))); t280371->push(listed({TX(248), TX(15336)})); t280371->push(listed({TX(2651), TX(15337), TX(117)})); t280371->push(listed({TX(2651), TX(15338), TX(117)})); t280371->push(listed({TX(248), TX(15339)})); t280371->push(listed({TX(2), TX(15340)})); t280371->push(listed({TX(2651), TX(15341), TX(117)})); Value{t280371}; });
}
// log 172881
Value w20343(const Call& c) { (void)c;     Value x_115303 = c[0]; Value k_115304 = c[1]; 
return (equal(k_115304, TX(2330)) ? TX(15710) : TX(15711));
}
// function 173095
Value w20415(const Call& c) { (void)c;     Value x_115372 = c[0]; 
return Value((less(get(x_115372, NM(126), SITE(187916)), Value(3.0), 1) && less(get(x_115372, NM(126), SITE(187917)), Value(9.0), 0)));
}
// grown5 173743
Value w20471(const Call& c) { (void)c;     Value x_115467 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t280612 = get(x_115467, NM(127), SITE(187974)); !t280612.none() ? t280612 : Value(1.0); })))));
}
// function 173851
Value w20492(const Call& c) { Globals& G = *now_; (void)c;     const Value t280679 = listOf(c[0]); Value k_115499 = element(t280679, 0.0); Value v_115500 = element(t280679, 1.0); 
return glue({({ const Value t280680[] = {k_115499}; call(G.cap3_5830, undefined, t280680, uint32_t(1)); }), TX(67), ({ const Value t280681[] = {v_115500}; call(G.plus_5835, undefined, t280681, uint32_t(1)); })});
}
// shortK 173950
Value w20514(const Call& c) { Globals& G = *now_; (void)c;     Value i_115547 = c[0]; 
return Value((truthy(element(G.T5_5772, i_115547)) ? (1.0 - ({ double t280760 = ({ double t280759 = G.SHORT5_5858; (t280759 / (num(element(get(element(G.T5_5772, i_115547), NM(2023), SITE(188085)), 2.0)) / 3.6)); }); (t280760 / num(element(get(element(G.T5_5772, i_115547), NM(2022), SITE(188086)), 2.0))); })) : 1.0));
}
// flat10 173952
Value w20516(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115549 = c[0]; Value e_115550 = c[1]; Value t280761 = c[2]; if (t280761.undef()) t280761 = Value(2.0); Value dist_115551 = t280761; 
return ({ const bool t280766 = (equal(dist_115551, Value(2.0)) && !truthy(({ Value t280763; t280763 = ({ const Value t280764 = get(s2_115549, NM(2212), SITE(188089)); if (t280764.none()) goto L280762; get(t280764, NM(49), SITE(188090)); }); L280762: t280763; }))); !t280766 ? Value(t280766) : ({ const Value t280765[] = {e_115550}; call(G.atHome_5860, undefined, t280765, uint32_t(1)); }); });
}
// function 173970
Value w20525(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_115573 = c.fn->held_()[0];  Value d_115577 = c[0]; 
return Value(less(lengthOf(({ const Value t280815[] = {car3_115573, d_115577}; call(G.lastRuns_5863, undefined, t280815, uint32_t(2)); }), SITE(188120)), Value(1.0), 1));
}
// q4 174346
Value w20582(const Call& c) { (void)c;     Value q2_115675 = c[0]; 
return Value(equal(get(q2_115675, NM(152), SITE(188255)), TX(2744)));
}
// swap 174952
Value w20745(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115919 = c[0]; Value id_115920 = c[1]; Value k_115921 = c[2]; 
(void)({ const Value t281718[] = {s2_115919}; call(G.free2_5944, undefined, t281718, uint32_t(1)); });
Value c2_115922 = ({ const Value t281719[] = {s2_115919, id_115920}; call(G.own8_5871, undefined, t281719, uint32_t(2)); }); Value n3_115923 = ({ Value t281721; t281721 = ({ Value t281723 = ({ const Value t281722 = c2_115922; if (t281722.none()) goto L281720; get(t281722, NM(1090), SITE(188804)); }); element(t281723, num(k_115921)); }); L281720: t281721; });
(void)({ const Value t281724[] = {n3_115923, TX(3199)}; call(G.need2_5943, undefined, t281724, uint32_t(2)); });
(void)({ Value t281726 = get(c2_115922, NM(1090), SITE(188806)); double t281727 = num(k_115921); ({ const Value t281725 = get(c2_115922, NM(1845), SITE(188805)); put(t281726, Value(t281727), t281725); t281725; }); });
(void)({ const Value t281728 = n3_115923; set(c2_115922, NM(1845), t281728, SITE(188807)); t281728; });
return undefined;
}
// homeSum 176151
Value w20847(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116169 = c[0]; 
Value z_116170 = ({ const Value t282573[] = {s2_116169}; call(global(NM(2203), SITE(189470)), undefined, t282573, uint32_t(1)); });
(void)({ const Value t282574 = Value(array()); set(z_116170, NM(2254), t282574, SITE(189471)); t282574; });
(void)({ const Value t282575 = G.A2_5947; ({ const Value t282576[] = {z_116170}; invoke(t282575, NM(690), SITE(189472), t282576, uint32_t(1)); }); });
return ({ Obj* t282577 = object(2); copyInto(t282577, ({ const Value t282578[] = {Value(({ Value t282579 = get(z_116170, NM(2121), SITE(189473)); (num(t282579) - num(get(s2_116169, NM(2121), SITE(189474)))); }))}; call(G.net4_5957, undefined, t282578, uint32_t(1)); })); t282577->put(NM(717), ({ const Value t282580[] = {get(z_116170, NM(2254), SITE(189475))}; call(G.movesText_5836, undefined, t282580, uint32_t(1)); })); Value{t282577}; });
}
// function 176727
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value c3_116371 = c[0]; 
return ({ const Value t283419[] = {c3_116371}; call(G.winterCar_5995, undefined, t283419, uint32_t(1)); });
}
// table 176814
Value w21007(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116487 = c[0]; 
return made(SHAPE(2908), {TX(1113), TX(3963), TX(16687), G.SCREENS_6016, ({ const Value t283999 = ({ const Value t283997 = global(NM(50), SITE(190958)); ({ const Value t283998[] = {G.CLASSES_5803}; invoke(t283997, NM(112), SITE(190959), t283998, uint32_t(1)); }); }); ({ const Value t284000[] = {Value(function(w21008, "", 1, {s2_116487}, 2))}; invoke(t283999, NM(16), SITE(190960), t284000, uint32_t(1)); }); }), listed({made(SHAPE(850), {TX(16688), (truthy(lengthOf(get(s2_116487, NM(2294), SITE(190964)), SITE(190965))) ? add(({ const Value t284003 = ({ const Value t284001 = get(s2_116487, NM(2294), SITE(190961)); ({ const Value t284002[] = {Value(function(w21010, "", 1, {}, 2))}; invoke(t284001, NM(16), SITE(190962), t284002, uint32_t(1)); }); }); ({ const Value t284004[] = {TX(3039)}; invoke(t284003, NM(17), SITE(190963), t284004, uint32_t(1)); }); }), TX(2884)) : TX(16689)), Value(array())}), made(SHAPE(850), {TX(16690), ({ const Value t284011 = ({ const Value t284009 = ({ const Value t284007 = ({ const Value t284005 = global(NM(50), SITE(190966)); ({ const Value t284006[] = {get(s2_116487, NM(1224), SITE(190967))}; invoke(t284005, NM(71), SITE(190968), t284006, uint32_t(1)); }); }); ({ const Value t284008[] = {Value(function(w21011, "", 1, {}, 2))}; invoke(t284007, NM(16), SITE(190969), t284008, uint32_t(1)); }); }); ({ const Value t284010[] = {TX(3039)}; invoke(t284009, NM(17), SITE(190970), t284010, uint32_t(1)); }); }); truthy(t284011) ? t284011 : TX(16689); }), Value(array())})})});
}
// plan 177296
Value w21117(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_8374;
}
// css9 177469
Value w21123(const Call& c) { (void)c;     Value c2_116750 = c[0]; Value t284779 = c[1]; if (t284779.undef()) t284779 = Value(1.0); Value a2_116751 = t284779; 
return glue({TX(218), element(c2_116750, 0.0), TX(1), element(c2_116750, 1.0), TX(1), element(c2_116750, 2.0), TX(1), a2_116751, TX(22)});
}
// function 177857
Value w21145(const Call& c) { (void)c;   const Value c2_116791 = c.fn->held_()[0];  Value p_116792 = c[0]; 
return ({ const Value t284870 = p_116792; ({ const Value t284871[] = {Value(0.21), Value(0.24), Value(function(w21146, "", 1, {c2_116791}, 2))}; invoke(t284870, NM(638), SITE(192040), t284871, uint32_t(3)); }); });
}
// function 177894
Value w21159(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116815 = c[0]; 
double a2_116816 = ({ double t284918 = (std::sin((num(get(c2_116815, NM(174), SITE(192100))) * 1.1)) * 0.05); (t284918 + (({ Value t284917 = ({ const Value t284916 = get(get(c2_116815, NM(103), SITE(192101)), NM(1852), SITE(192102)); truthy(t284916) ? t284916 : Value(0.0); }); (num(t284917) * std::sin((num(get(c2_116815, NM(174), SITE(192103))) * 5.0))); }) * 0.4)); }); double L5_116817 = 1.05; double top3_116818 = Jmax(0.0, ({ Value t284920 = get(get(c2_116815, NM(806), SITE(192104)), NM(456), SITE(192105)); (num(t284920) - ({ double t284919 = G.HIGH7_6049; (t284919 * num(get(get(c2_116815, NM(806), SITE(192106)), NM(152), SITE(192107)))); })); })); Value X0_116819 = ({ const Value t284921 = c2_116815; ({ const Value t284922[] = {get(get(c2_116815, NM(892), SITE(192108)), NM(1672), SITE(192109))}; invoke(t284921, NM(481), SITE(192110), t284922, uint32_t(1)); }); });
(void)({ const Value t284923 = get(c2_116815, NM(124), SITE(192111)); ({ const Value t284924[] = {X0_116819, Value(top3_116818), Value(function(w21160, "", 1, {Value(L5_116817), c2_116815, Value(a2_116816)}, 2))}; invoke(t284923, NM(81), SITE(192112), t284924, uint32_t(3)); }); });
(void)({ Value t284927 = get(c2_116815, NM(103), SITE(192119)); ({ const Value t284926 = listed({add(get(get(c2_116815, NM(892), SITE(192113)), NM(1672), SITE(192114)), Value((std::sin(a2_116816) * 1.2))), Value(((({ double t284925 = (num(get(get(c2_116815, NM(806), SITE(192115)), NM(456), SITE(192116))) - top3_116818); (t284925 / num(get(get(c2_116815, NM(806), SITE(192117)), NM(152), SITE(192118)))); }) - L5_116817) - 0.2))}); set(t284927, NM(4390), t284926, SITE(192120)); t284926; }); });
return undefined;
}
// function 178094
Value w21186(const Call& c) { (void)c;   const Value tape2_116886 = c.fn->held_()[0];  Value p2_116916 = c[0]; 
return ({ const Value t285212 = p2_116916; ({ const Value t285213[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_116886, Value(0.0)}; invoke(t285212, NM(61), SITE(192385), t285213, uint32_t(6)); }); });
}
// covered 178519
Value w21258(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_6129;
}
// star2 178805
Value w21301(const Call& c) { Globals& G = *now_; (void)c;     Value p_117137 = c[0]; Value t285722 = c[1]; if (t285722.undef()) t285722 = Value(0.0); Value a2_117138 = t285722; 
double R6_117139 = 0.55;
(void)({ const Value t285723 = p_117137; ({ const Value t285724[] = {Value(0.0), Value(0.0), Value(0.3), TX(667)}; invoke(t285723, NM(171), SITE(192814), t285724, uint32_t(4)); }); });
{ double n3_117140 = 0.0;
for (; (n3_117140 < 9.0); (n3_117140 = (n3_117140 + 1.0))) {
(void)({ const Value t285726 = p_117137; ({ const Value t285727[] = {Value(0.0), Value(0.0), Value(function(w21302, "", 1, {Value(R6_117139)}, 2)), add(Value((({ double t285728 = n3_117140; (t285728 * num(G.TAU73_6099)); }) / 9.0)), a2_117138)}; invoke(t285726, NM(638), SITE(192815), t285727, uint32_t(4)); }); });
} }
(void)({ const Value t285729 = p_117137; ({ const Value t285730[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t285731 = p_117137; ({ const Value t285732[] = {Value((-0.19)), Value(0.19), Value(0.19), Value((-0.19)), listed({Value(0.0), TX(12082)}), listed({Value(0.5), TX(6465)}), listed({Value(1.0), TX(1849)})}; invoke(t285731, NM(127), SITE(192816), t285732, uint32_t(7)); }); })}; invoke(t285729, NM(171), SITE(192817), t285730, uint32_t(4)); }); });
{ double n3_117144 = 0.0;
for (; (n3_117144 < 9.0); (n3_117144 = (n3_117144 + 1.0))) {
(void)({ const Value t285734 = p_117137; ({ const Value t285735[] = {Value((std::cos((({ double t285736 = n3_117144; (t285736 * num(G.TAU73_6099)); }) / 9.0)) * 0.16)), Value((std::sin((({ double t285737 = n3_117144; (t285737 * num(G.TAU73_6099)); }) / 9.0)) * 0.16)), Value(0.011), TX(12087), Value(0.0)}; invoke(t285734, NM(171), SITE(192818), t285735, uint32_t(5)); }); });
} }
(void)({ const Value t285738 = p_117137; ({ const Value t285739[] = {Value(0.0), Value(0.0), Value(0.09), TX(1833)}; invoke(t285738, NM(171), SITE(192819), t285739, uint32_t(4)); }); });
(void)({ const Value t285740 = p_117137; ({ const Value t285741[] = {Value(0.0), Value(0.0), Value(0.035), TX(12079)}; invoke(t285740, NM(171), SITE(192820), t285741, uint32_t(4)); }); });
return undefined;
}
// under9 178846
Value w21307(const Call& c) { Globals& G = *now_; (void)c;     Value p_117154 = c[0]; Value t285788 = c[1]; if (t285788.undef()) t285788 = Value(object()); Value s2_117155 = t285788; 
(void)({ const Value t285789 = p_117154; ({ const Value t285790[] = {Value(0.37), Value(0.44), Value(0.5)}; invoke(t285789, NM(239), SITE(192841), t285790, uint32_t(3)); }); });
(void)({ const Value t285791 = p_117154; ({ const Value t285792[] = {Value(0.06), Value(0.1), Value(0.62), Value(0.04), TX(12118)}; invoke(t285791, NM(61), SITE(192842), t285792, uint32_t(5)); }); });
for (Walk t285793(listed({Value(0.12), Value(0.62)})); t285793.next();) { Value a2_117157 = t285793.now();
(void)({ const Value t285794 = p_117154; ({ const Value t285795[] = {a2_117157, Value(0.05), Value(0.05), G.IRON_6119}; invoke(t285794, NM(171), SITE(192843), t285795, uint32_t(4)); }); });
}
Value c2_117156 = ({ const Value t285796 = get(s2_117155, NM(186), SITE(192844)); truthy(t285796) ? t285796 : TX(16870); });
(void)({ const Value t285797 = p_117154; ({ const Value t285798[] = {TX(16871), ({ const Value t285799 = p_117154; ({ const Value t285800[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.8), listed({Value(0.0), TX(16872)}), listed({Value(1.0), c2_117156})}; invoke(t285799, NM(127), SITE(192845), t285800, uint32_t(6)); }); })}; invoke(t285797, NM(473), SITE(192846), t285798, uint32_t(2)); }); });
(void)({ const Value t285801[] = {p_117154, listed({TX(16873), TX(16874), TX(16875)})}; call(G.folds_6128, undefined, t285801, uint32_t(2)); });
if (truthy(get(s2_117155, NM(167), SITE(192847)))) {
(void)({ const Value t285802 = p_117154; ({ const Value t285803[] = {Value(0.4), Value(0.4), Value(function(w21308, "", 1, {s2_117155}, 2)), Value((-0.05))}; invoke(t285802, NM(638), SITE(192848), t285803, uint32_t(4)); }); });
}
return undefined;
}
// hand7 179280
Value f21338(double u_117260, double l_117261, double w_117262, Value p_117255) { Globals& G = *now_; 
return ({ const Value t286076 = p_117255; ({ const Value t286077[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_117260 * num(G.TAU73_6099))) * l_117261))), Value((0.51 + (std::cos((u_117260 * num(G.TAU73_6099))) * l_117261)))})}), G.INK11_6103, Value(w_117262)}; invoke(t286076, NM(117), SITE(193022), t286077, uint32_t(3)); }); });
}
// function 179312
Value w21351(const Call& c) { (void)c;   const Value c2_117278 = c.fn->held_()[0];  Value p_117280 = c[0]; 
(void)({ const Value t286124 = p_117280; ({ const Value t286125[] = {Value(0.02), Value(0.0), Value(function(w21352, "", 1, {}, 2))}; invoke(t286124, NM(638), SITE(193071), t286125, uint32_t(3)); }); });
{ double n3_117282 = 0.0;
for (; (n3_117282 < 3.0); (n3_117282 = (n3_117282 + 1.0))) {
{
Value f3_117283 = ({ Value t286127 = get(c2_117278, NM(174), SITE(193072)); f379(t286127, 0.3, n3_117282, Value(3.0), undefined); });
(void)({ const Value t286128 = p_117280; ({ const Value t286129[] = {Value((0.02 + (0.02 * std::sin(({ double t286130 = (num(get(c2_117278, NM(174), SITE(193073))) * 1.6); (t286130 + (n3_117282 * 2.0)); }))))), Value((0.11 + (num(f3_117283) * 0.3))), Value((0.025 + (num(f3_117283) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.3 * std::sin((num(f3_117283) * M_PI))))}; invoke(t286128, NM(470), SITE(193074), t286129, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 179369
Value w21365(const Call& c) { (void)c;   const double u_117312 = num(c.fn->held_()[0]);  Value p_117314 = c[0]; 
double L5_117315 = (0.25 + (0.75 * u_117312));
(void)({ const Value t286203 = p_117314; ({ const Value t286204[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L5_117315))})}), TX(16936), Value(0.003)}; invoke(t286203, NM(117), SITE(193158), t286204, uint32_t(3)); }); });
(void)({ const Value t286205 = p_117314; ({ const Value t286206[] = {Value(0.0), Value((-L5_117315)), Value(0.012), TX(16937), Value(0.0)}; invoke(t286205, NM(171), SITE(193159), t286206, uint32_t(5)); }); });
for (Walk t286207(listed({Value((-1.0)), Value(1.0)})); t286207.next();) { Value d_117316 = t286207.now();
{ double n3_117317 = 0.0;
for (; (n3_117317 < 3.0); (n3_117317 = (n3_117317 + 1.0))) {
(void)({ const Value t286209 = p_117314; ({ const Value t286210[] = {listed({listed({Value(0.0), Value((-L5_117315))}), listed({Value((num(d_117316) * 0.02)), Value((((-L5_117315) + 0.012) - (n3_117317 * 0.01)))}), listed({Value((num(d_117316) * 0.028)), Value((((-L5_117315) - 0.008) - (n3_117317 * 0.01)))})}), TX(16937), Value(0.003)}; invoke(t286209, NM(117), SITE(193160), t286210, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 179381
Value w21369(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_117328 = c.fn->held_()[0]; const Value t_117330 = c.fn->held_()[1]; const Value pull2_117331 = c.fn->held_()[2]; const Value side8_117332 = c.fn->held_()[3];  Value p2_117334 = c[0]; 
(void)({ const Value t286233 = p2_117334; ({ const Value t286234[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4153)}; invoke(t286233, NM(171), SITE(193170), t286234, uint32_t(4)); }); });
(void)({ const Value t286235 = p2_117334; ({ const Value t286236[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4290)}; invoke(t286235, NM(171), SITE(193171), t286236, uint32_t(4)); }); });
double L5_117335 = (G.BEAM2_6113 - num(hook_117328));
(void)({ const Value t286237[] = {p2_117334, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_117335 - 0.06))))})}; call(G.chain2_2456, undefined, t286237, uint32_t(3)); });
(void)({ const Value t286238 = p2_117334; ({ const Value t286239[] = {Value(0.0), Value((-L5_117335)), Value(0.035), Value((-2.4)), Value(1.6), TX(12082), Value(0.018)}; invoke(t286238, NM(275), SITE(193172), t286239, uint32_t(7)); }); });
double H7_117336 = (G.BEAM2_6113 - 1.02); double j_117337 = Jmod(((num(t_117330) * 1.2) * num(pull2_117331)), 0.09);
for (Walk t286240((truthy(pull2_117331) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t286240.next();) { Value q2_117338 = t286240.now();
{ double n3_117339 = 0.0;
for (; (n3_117339 < std::floor(((H7_117336 - 0.25) / 0.045))); (n3_117339 = (n3_117339 + 1.0))) {
(void)({ const Value t286242 = p2_117334; ({ const Value t286243[] = {Value((num(side8_117332) * num(q2_117338))), Value(({ double t286244 = ((-0.24) - (n3_117339 * 0.045)); (t286244 - Jmod((less(q2_117338, Value(0.1), 1) ? j_117337 : (0.045 - j_117337)), 0.045)); })), Value(0.011), Value(0.0), TX(12178), Value(0.005)}; invoke(t286242, NM(171), SITE(193173), t286243, uint32_t(6)); }); });
} }
}
(void)({ const Value t286245 = p2_117334; ({ const Value t286246[] = {Value((num(side8_117332) * 0.1)), Value(((-H7_117336) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6099, TX(12178), Value(0.008)}; invoke(t286245, NM(275), SITE(193174), t286246, uint32_t(7)); }); });
return undefined;
}
// function 179821
Value w21496(const Call& c) { (void)c;   const Value d_117527 = c.fn->held_()[0];  Value q2_117535 = c[0]; 
return Value((num(q2_117535) * (0.2 + (0.8 * num(d_117527)))));
}
// function 180238
Value w21515(const Call& c) { (void)c;     Value c2_117599 = c[0]; 
if (truthy(({ const Value t286908 = ({ const Value t286906 = listed({TX(628), TX(3638)}); ({ const Value t286907[] = {get(get(c2_117599, NM(892), SITE(193719)), NM(1145), SITE(193720))}; invoke(t286906, NM(443), SITE(193721), t286907, uint32_t(1)); }); }); truthy(t286908) ? t286908 : get(get(c2_117599, NM(103), SITE(193722)), NM(729), SITE(193723)); }))) {
return undefined;
}
{ Box* n3_117600 = box(Value(0.0));
for (bool t286909 = false;; t286909 = true) { if (t286909) { n3_117600 = box(n3_117600->v); (n3_117600->v = Value((num(n3_117600->v) + 1.0)));
 } if (!less(n3_117600->v, Value(4.0), 0)) break;
{
Value u_117601 = ({ Value t286910 = get(c2_117599, NM(174), SITE(193724)); f379(t286910, 0.08, num(n3_117600->v), Value(4.0), undefined); });
(void)({ const Value t286911 = get(c2_117599, NM(124), SITE(193725)); ({ const Value t286912[] = {({ const Value t286913 = c2_117599; ({ const Value t286914[] = {add(get(get(c2_117599, NM(892), SITE(193726)), NM(12), SITE(193727)), Value(0.55))}; invoke(t286913, NM(481), SITE(193728), t286914, uint32_t(1)); }); }), Value(({ Value t286916 = get(get(c2_117599, NM(806), SITE(193729)), NM(456), SITE(193730)); (num(t286916) - ({ double t286915 = (1.95 + (num(u_117601) * 1.5)); (t286915 * num(get(get(c2_117599, NM(806), SITE(193731)), NM(152), SITE(193732)))); })); })), Value(function(w21516, "", 1, {u_117601, c2_117599, Value(reinterpret_cast<uint64_t>(n3_117600), 0)}, 2))}; invoke(t286911, NM(81), SITE(193733), t286912, uint32_t(3)); }); });
}
} }
return undefined;
}
// at 181124
Value w21616(const Call& c) { Globals& G = *now_; (void)c;   const Value g_117850 = c.fn->held_()[0]; const Value t0_117852 = c.fn->held_()[1]; const Value t1_117853 = c.fn->held_()[2]; const double x_117849 = num(c.fn->held_()[3]); const Value P15_117848 = c.fn->held_()[4]; const Value h4_117851 = c.fn->held_()[5];  Value t_117854 = c[0]; 
Value m3_117855 = ({ const Value t287680 = g_117850; ({ const Value t287681[] = {t_117854}; invoke(t287680, NM(81), SITE(194271), t287681, uint32_t(1)); }); }); Value run9_117856 = ({ const Value t287682[] = {t_117854, add(t0_117852, Value(5.9)), add(t0_117852, Value(10.0))}; call(G.on6_6195, undefined, t287682, uint32_t(3)); }); Value a2_117857 = (less(t_117854, t0_117852, 0) ? (truthy(m3_117855) ? add(get(m3_117855, NM(7), SITE(194272)), Value(0.86)) : Value((-99.0))) : Value((less(t_117854, t1_117853, 0) ? (Jmax((x_117849 - 0.35), num(add(get(P15_117848, NM(12), SITE(194273)), Value(0.42)))) + 0.86) : (truthy(m3_117855) ? (num(get(m3_117855, NM(7), SITE(194274))) - 0.86) : (-99.0)))));
return made(SHAPE(2961), {({ const Value t287683 = h4_117851; ({ const Value t287684[] = {t_117854}; invoke(t287683, NM(81), SITE(194275), t287684, uint32_t(1)); }); }), listed({m3_117855}), made(SHAPE(282), {run9_117856}), (less(a2_117857, Value((-90.0)), 1) ? listed({Value(function(w21617, "", 1, {a2_117857, t_117854, run9_117856, t1_117853}, 2))}) : Value(array()))});
}
// function 181571
Value w21703(const Call& c) { (void)c;     Value c2_118058 = c[0]; 
{ double n3_118059 = 0.0;
for (; (n3_118059 < 9.0); (n3_118059 = (n3_118059 + 1.0))) {
{
Value u_118060 = ({ Value t288343 = get(c2_118058, NM(174), SITE(194674)); f379(t288343, 0.05, n3_118059, Value(9.0), undefined); });
(void)({ const Value t288344 = get(c2_118058, NM(124), SITE(194675)); ({ const Value t288345[] = {({ const Value t288346 = c2_118058; ({ const Value t288347[] = {Value(({ double t288350 = ({ double t288348 = (num(get(get(c2_118058, NM(892), SITE(194676)), NM(186), SITE(194677))) - 0.9); (t288348 + (n3_118059 * 0.22)); }); (t288350 + (0.1 * std::sin(num(({ Value t288349 = get(c2_118058, NM(174), SITE(194678)); add(t288349, Value(n3_118059)); }))))); }))}; invoke(t288346, NM(481), SITE(194679), t288347, uint32_t(1)); }); }), Value(({ Value t288352 = get(get(c2_118058, NM(806), SITE(194680)), NM(8), SITE(194681)); (num(t288352) - ({ double t288351 = (0.4 + (num(u_118060) * 1.7)); (t288351 * num(get(get(c2_118058, NM(806), SITE(194682)), NM(152), SITE(194683)))); })); })), Value(function(w21704, "", 1, {u_118060}, 2))}; invoke(t288344, NM(81), SITE(194684), t288345, uint32_t(3)); }); });
}
} }
return undefined;
}
// still 181660
Value w21717(const Call& c) { Globals& G = *now_; (void)c;     Value x_118107 = c[0]; Value V5_118108 = c[1]; Value P15_118109 = c[2]; Value s2_118110 = c[3]; 
const Value t288457 = V5_118108; needObject(t288457); Value k_118111 = get(t288457, NM(152), SITE(194753)); Value X_118112 = get(t288457, NM(481), SITE(194754)); Value g_118113 = get(t288457, NM(8), SITE(194755)); Value w_118114 = get(t288457, NM(4), SITE(194756)); Value h4_118115 = get(t288457, NM(140), SITE(194757)); Value B14_118116 = get(V5_118108, NM(456), SITE(194758)); Value R6_118117 = ({ const Value t288458[] = {Value(41.0)}; call(G.rng6_6244, undefined, t288458, uint32_t(1)); }); Value p_118118 = ({ const Value t288459[] = {x_118107, k_118111}; construct(G.Pen2_2429, t288459, uint32_t(2)); }); double L5_118119 = (num(w_118114) / num(k_118111));
Value G23_118120 = ({ const Value t288460 = x_118107; ({ const Value t288461[] = {Value(0.0), Value(0.0), Value(0.0), B14_118116}; invoke(t288460, NM(301), SITE(194759), t288461, uint32_t(4)); }); });
(void)({ const Value t288462 = G23_118120; ({ const Value t288463[] = {Value(0.0), TX(17201)}; invoke(t288462, NM(45), SITE(194760), t288463, uint32_t(2)); }); });
(void)({ const Value t288464 = G23_118120; ({ const Value t288465[] = {Value(1.0), TX(17202)}; invoke(t288464, NM(45), SITE(194761), t288465, uint32_t(2)); }); });
(void)({ const Value t288466 = G23_118120; set(x_118107, NM(27), t288466, SITE(194762)); t288466; });
(void)({ const Value t288467 = x_118107; ({ const Value t288468[] = {Value(0.0), Value(0.0), w_118114, B14_118116}; invoke(t288467, NM(46), SITE(194763), t288468, uint32_t(4)); }); });
{ double n3_118121 = 0.0;
for (; (n3_118121 < 60.0); (n3_118121 = (n3_118121 + 1.0))) {
{
(void)({ const Value t288470 = glue({TX(4084), Value((0.7 * num(call(R6_118117, undefined, nullptr, uint32_t(0))))), TX(22)}); set(x_118107, NM(27), t288470, SITE(194764)); t288470; });
(void)({ const Value t288471 = x_118107; ({ const Value t288472[] = {Value((num(call(R6_118117, undefined, nullptr, uint32_t(0))) * num(w_118114))), Value(((num(call(R6_118117, undefined, nullptr, uint32_t(0))) * num(B14_118116)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t288471, NM(46), SITE(194765), t288472, uint32_t(4)); }); });
}
} }
(void)({ const Value t288473 = p_118118; ({ const Value t288474[] = {({ const Value t288475[] = {add(get(P15_118109, NM(186), SITE(194766)), Value(2.6))}; call(X_118112, undefined, t288475, uint32_t(1)); }), Value(Jmax(26.0, (num(B14_118116) - (3.6 * num(k_118111))))), Value(function(w21718, "", 1, {}, 2))}; invoke(t288473, NM(81), SITE(194767), t288474, uint32_t(3)); }); });
(void)({ const Value t288476 = p_118118; ({ const Value t288477[] = {Value(0.0), B14_118116, Value(function(w21719, "", 1, {Value(L5_118119), R6_118117}, 2))}; invoke(t288476, NM(81), SITE(194768), t288477, uint32_t(3)); }); });
(void)(G23_118120 = ({ const Value t288478 = x_118107; ({ const Value t288479[] = {Value(0.0), B14_118116, Value(0.0), h4_118115}; invoke(t288478, NM(301), SITE(194769), t288479, uint32_t(4)); }); }));
(void)({ const Value t288480 = G23_118120; ({ const Value t288481[] = {Value(0.0), TX(17203)}; invoke(t288480, NM(45), SITE(194770), t288481, uint32_t(2)); }); });
(void)({ const Value t288482 = G23_118120; ({ const Value t288483[] = {Value(1.0), TX(4743)}; invoke(t288482, NM(45), SITE(194771), t288483, uint32_t(2)); }); });
(void)({ const Value t288484 = G23_118120; set(x_118107, NM(27), t288484, SITE(194772)); t288484; });
(void)({ const Value t288485 = x_118107; ({ const Value t288486[] = {Value(0.0), B14_118116, w_118114, Value((num(h4_118115) - num(B14_118116)))}; invoke(t288485, NM(46), SITE(194773), t288486, uint32_t(4)); }); });
{ double n3_118128 = 0.0;
for (; (n3_118128 < (L5_118119 * 30.0)); (n3_118128 = (n3_118128 + 1.0))) {
{
double a2_118129 = (num(call(R6_118117, undefined, nullptr, uint32_t(0))) * num(w_118114)); Value b_118130 = add(B14_118116, Value(({ Value t288488 = call(R6_118117, undefined, nullptr, uint32_t(0)); (num(t288488) * (num(h4_118115) - num(B14_118116))); })));
(void)({ const Value t288489 = (less(call(R6_118117, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(4744) : TX(17204)); set(x_118107, NM(289), t288489, SITE(194774)); t288489; });
(void)({ const double t288490 = 1.2; set(x_118107, NM(290), Value(t288490), SITE(194775)); t288490; });
(void)({ const Value t288491 = x_118107; invoke(t288491, NM(119), SITE(194776), nullptr, uint32_t(0)); });
(void)({ const Value t288492 = x_118107; ({ const Value t288493[] = {Value(a2_118129), b_118130}; invoke(t288492, NM(326), SITE(194777), t288493, uint32_t(2)); }); });
(void)({ const Value t288494 = x_118107; ({ const Value t288495[] = {Value((a2_118129 + ((num(call(R6_118117, undefined, nullptr, uint32_t(0))) - 0.5) * 6.0))), Value((num(b_118130) - (0.12 * num(k_118111))))}; invoke(t288494, NM(276), SITE(194778), t288495, uint32_t(2)); }); });
(void)({ const Value t288496 = x_118107; invoke(t288496, NM(291), SITE(194779), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 181910
Value w21775(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_118262 = c.fn->held_()[0]; const Value t_118263 = c.fn->held_()[1]; const Value run9_118264 = c.fn->held_()[2];  Value p_118265 = c[0]; 
return ({ const Value t288814[] = {p_118265, Value((num(get(G23_118262, NM(394), SITE(194953))) - 0.3)), made(SHAPE(1022), {t_118263, run9_118264})}; call(G.dropped_6269, undefined, t288814, uint32_t(3)); });
}
// at 183592
Value w21924(const Call& c) { (void)c;   const Value w_118690 = c.fn->held_()[0]; const Value SHUT2_118692 = c.fn->held_()[1]; const Value t0_118691 = c.fn->held_()[2]; const Value x_118689 = c.fn->held_()[3];  Value t_118693 = c[0]; 
Value m3_118694 = ({ const Value t289726 = w_118690; ({ const Value t289727[] = {t_118693}; invoke(t289726, NM(81), SITE(195645), t289727, uint32_t(1)); }); }); bool shut3_118695 = less(t_118693, SHUT2_118692, 3);
if ((equal(get(m3_118694, NM(361), SITE(195646)), TX(1238)) && less(t_118693, add(t0_118691, Value(1.0)), 0))) {
(void)({ const Value t289728 = TX(3365); set(m3_118694, NM(84), t289728, SITE(195647)); t289728; });
}
return made(SHAPE(3008), {m3_118694, Value(shut3_118695), listed({Value(function(w21925, "", 1, {x_118689, t_118693, t0_118691, Value(shut3_118695)}, 2))})});
}
// function 183663
Value w21959(const Call& c) { (void)c;      
return Value(1.0);
}
// function 183835
Value w21980(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_118788 = c.fn->held_()[0];  Value k_118791 = c[0]; 
return ({ const Value t289957 = ({ const Value t289955 = self; ({ const Value t289956[] = {k_118791}; invoke(t289955, NM(84), SITE(195845), t289956, uint32_t(1)); }); }); !truthy(t289957) ? t289957 : Value(!equal(k_118791, element(get(self, NM(1294), SITE(195846)), id_118788))); });
}
// ctx 184097
Value w21998(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_118852 = get(self, NM(268), SITE(196037));
return (truthy(({ Value t290170; t290170 = ({ const Value t290171 = s2_118852; if (t290171.none()) goto L290169; const Value t290172 = get(t290171, NM(780), SITE(196040)); if (t290172.none()) goto L290169; call(t290172, t290171, nullptr, uint32_t(0)); }); L290169: t290170; })) ? get(get(s2_118852, NM(140), SITE(196038)), NM(2220), SITE(196039)) : null);
}
// function 184663
Value w22081(const Call& c) { (void)c;   Box* X_119072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Y_119073 = c.fn->held_()[1];  Value q2_119076 = c[0]; 
double dx_119077 = ({ double t291114 = ({ Value t291111 = get(q2_119076, NM(7), SITE(196974)); (num(t291111) - num(X_119072->v)); }); Jmax(Jmax(t291114, 0.0), ({ double t291113 = ({ Value t291112 = X_119072->v; (num(t291112) - num(get(q2_119076, NM(7), SITE(196975)))); }); (t291113 - num(get(q2_119076, NM(4), SITE(196976)))); })); }); double dy_119078 = ({ double t291116 = (num(get(q2_119076, NM(8), SITE(196977))) - num(Y_119073)); Jmax(Jmax(t291116, 0.0), ({ double t291115 = (num(Y_119073) - num(get(q2_119076, NM(8), SITE(196978)))); (t291115 - num(get(q2_119076, NM(140), SITE(196979)))); })); });
return listed({Value(((Jhypot(dx_119077, dy_119078) * 40.0) + std::sqrt(({ Value t291117 = get(q2_119076, NM(4), SITE(196980)); (num(t291117) * num(get(q2_119076, NM(140), SITE(196981)))); })))), q2_119076, Value(Jhypot(dx_119077, dy_119078))});
}
// function 185039
Value w22146(const Call& c) { (void)c;     Value f3_119315 = c[0]; 
return Value(equal(get(f3_119315, NM(116), SITE(197700)), TX(3544)));
}
// hold 185051
Value w22152(const Call& c) { (void)c;   const Value snd_119318 = c.fn->held_()[0];  Value q2_119322 = restArgs(c, 0); 
return ({ const Value t291883 = snd_119318; ({ Arr* t291884 = array(1); spread(t291884, q2_119322); const Value t291884r = invoke(t291883, NM(737), SITE(197734), t291884->a, uint32_t(t291884->n)); keep(t291884); t291884r; }); });
}
// job 185109
Value w22169(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_119346 = c[0]; Value was_119347 = c[1]; Value next3_119348 = c[2]; 
Value gone2_119349 = ({ const Value t291998 = get(was_119347, NM(1516), SITE(197853)); ({ const Value t291999[] = {Value(function(w22170, "", 1, {next3_119348}, 2))}; invoke(t291998, NM(208), SITE(197854), t291999, uint32_t(1)); }); }); Value m3_119350 = get(get(self, NM(606), SITE(197855)), NM(2855), SITE(197856));
if (truthy(({ const Value t292000 = gone2_119349; !truthy(t292000) ? t292000 : Value(!truthy(get(m3_119350, NM(177), SITE(197857)))); }))) {
{
(void)({ const Value t292002 = made(SHAPE(1201), {get(gone2_119349, NM(532), SITE(197858)), ({ const Value t292001[] = {gone2_119349}; call(G.coatOf2_5846, undefined, t292001, uint32_t(1)); })}); set(m3_119350, NM(177), t292002, SITE(197859)); t292002; });
(void)({ const Value t292003 = get(self, NM(606), SITE(197860)); invoke(t292003, NM(35), SITE(197861), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t292010 = ({ const Value t292005 = ({ const bool t292004 = equal(element(a2_119346, 0.0), TX(2613)); !t292004 ? Value(t292004) : get(was_119347, NM(2222), SITE(197862)); }); !truthy(t292005) ? t292005 : Value(!truthy(get(get(was_119347, NM(2222), SITE(197863)), NM(670), SITE(197864)))); }); !truthy(t292010) ? t292010 : ({ Value t292007; t292007 = ({ const Value t292008 = get(get(was_119347, NM(2222), SITE(197865)), NM(2104), SITE(197866)); if (t292008.none()) goto L292006; ({ const Value t292009[] = {Value(function(w22172, "", 1, {}, 2))}; invoke(t292008, NM(73), SITE(197867), t292009, uint32_t(1)); }); }); L292006: t292007; }); }))) {
{
(void)({ const Value t292011 = (truthy(get(get(was_119347, NM(2222), SITE(197874)), NM(2266), SITE(197875))) ? TX(17350) : (truthy(get(get(was_119347, NM(2222), SITE(197872)), NM(2235), SITE(197873))) ? glue({get(get(was_119347, NM(2222), SITE(197868)), NM(2235), SITE(197869)), TX(17351), (less(get(get(was_119347, NM(2222), SITE(197870)), NM(2235), SITE(197871)), Value(1.0), 1) ? TX(12981) : TX(2))}) : TX(17352))); set(m3_119350, NM(1294), t292011, SITE(197876)); t292011; });
(void)({ const Value t292012 = get(self, NM(606), SITE(197877)); invoke(t292012, NM(35), SITE(197878), nullptr, uint32_t(0)); });
}
}
Value own9_119351 = ({ const Value t292013 = self; ({ const Value t292014[] = {a2_119346, was_119347, next3_119348}; invoke(t292013, NM(1997), SITE(197879), t292014, uint32_t(3)); }); });
if (!equal(own9_119351, ({ 0.0; undefined; }))) {
return own9_119351;
}
Value id_119352 = (equal(element(a2_119346, 0.0), TX(2785)) ? element(a2_119346, 2.0) : element(a2_119346, 1.0)); Value b_119353 = ({ const Value t292015 = get(was_119347, NM(1516), SITE(197880)); ({ const Value t292016[] = {Value(function(w22173, "", 1, {id_119352}, 2))}; invoke(t292015, NM(208), SITE(197881), t292016, uint32_t(1)); }); }); Value c2_119354 = ({ const Value t292017 = get(next3_119348, NM(1516), SITE(197882)); ({ const Value t292018[] = {Value(function(w22174, "", 1, {id_119352}, 2))}; invoke(t292017, NM(208), SITE(197883), t292018, uint32_t(1)); }); }); Value spare4_119355 = ({ const bool t292022 = equal(element(a2_119346, 0.0), TX(3140)); !t292022 ? Value(t292022) : ({ Value t292020; t292020 = ({ const Value t292021 = b_119353; if (t292021.none()) goto L292019; get(t292021, NM(2148), SITE(197884)); }); L292019: t292020; }); }); Value act5_119356 = (truthy(spare4_119355) ? f6654(listed({TX(1080), id_119352, get(get(b_119353, NM(2148), SITE(197885)), NM(603), SITE(197886))})) : f6654(a2_119346));
if ((!truthy(act5_119356) || !truthy(c2_119354))) {
return null;
}
Value who3_119357 = (truthy(spare4_119355) ? TX(3155) : ({ const Value t292024 = ({ const Value t292023[] = {a2_119346}; call(G.whoFor_6319, undefined, t292023, uint32_t(1)); }); truthy(t292024) ? t292024 : null; })); Value room9_119358 = ({ const Value t292025 = self; ({ const Value t292026[] = {who3_119357}; invoke(t292025, NM(81), SITE(197887), t292026, uint32_t(1)); }); });
return ({ const Value t292027 = self; ({ const Value t292028[] = {next3_119348, id_119352, room9_119358, act5_119356, made(SHAPE(3043), {(equal(element(a2_119346, 0.0), TX(2785)) ? element(a2_119346, 1.0) : element(a2_119346, 2.0)), (equal(element(a2_119346, 0.0), TX(1217)) ? ({ const Value t292029[] = {b_119353}; call(G.coatOf2_5846, undefined, t292029, uint32_t(1)); }) : ({ 0.0; undefined; })), (equal(element(a2_119346, 0.0), TX(4839)) ? Value(num(element(a2_119346, 2.0))) : ({ 0.0; undefined; })), ((equal(who3_119357, TX(3155)) && !equal(({ const Value t292030[] = {room9_119358}; call(G.HOST_6373, undefined, t292030, uint32_t(1)); }), who3_119357)) ? who3_119357 : null), Value((equal(who3_119357, TX(3159)) && ({ Value t292033 = ({ const Value t292031[] = {c2_119354}; call(G.loose2_6379, undefined, t292031, uint32_t(1)); }); less(t292033, ({ const Value t292032[] = {b_119353}; call(G.loose2_6379, undefined, t292032, uint32_t(1)); }), 1); }))), Value(function(w22175, "engine", 1, {next3_119348, c2_119354, self}, 2))})}; invoke(t292027, NM(1112), SITE(197888), t292028, uint32_t(5)); }); });
}
// now 185844
Value w22285(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(219), SITE(198419));
}
// function 185878
Value w22295(const Call& c) { (void)c;   const Value q2_119662 = c.fn->held_()[0];  Value c2_119664 = c[0]; 
return Value(({ Value t292744 = get(c2_119664, NM(532), SITE(198479)); equal(t292744, get(q2_119662, NM(532), SITE(198480))); }));
}
// over 186635
Value w22399(const Call& c) { Globals& G = *now_; (void)c;     Value p_120127 = c[0]; Value c2_120128 = c[1]; 
(void)({ const Value t293879 = ({ Arr* t293878 = array(1); spread(t293878, TX(17608)); Value{t293878}; }); ({ const Value t293880[] = {Value(function(w22400, "", 2, {c2_120128, p_120127}, 2))}; invoke(t293879, NM(21), SITE(199128), t293880, uint32_t(1)); }); });
Value G23_120129 = ({ const Value t293881 = G.bank6_6488; ({ const Value t293882[] = {c2_120128}; invoke(t293881, NM(292), SITE(199129), t293882, uint32_t(1)); }); });
if (less(G23_120129, Value(0.01), 1)) {
(void)({ const Value t293883 = p_120127; ({ const Value t293884[] = {Value((0.5 * num(G23_120129))), Value(function(w22402, "", 1, {}, 2))}; invoke(t293883, NM(1200), SITE(199130), t293884, uint32_t(2)); }); });
}
for (Walk t293885(listed({Value((-5.25)), Value(4.98)})); t293885.next();) { Value a2_120138 = t293885.now();
{
(void)({ const Value t293886 = p_120127; ({ const Value t293887[] = {listed({listed({Value((num(a2_120138) - 0.2)), Value(3.95)}), listed({Value((num(a2_120138) - 0.14)), Value(4.36)}), listed({add(a2_120138, Value(0.14)), Value(4.36)}), listed({add(a2_120138, Value(0.2)), Value(3.95)})}), TX(17609), Value(0.0)}; invoke(t293886, NM(124), SITE(199131), t293887, uint32_t(3)); }); });
(void)({ const Value t293888 = p_120127; ({ const Value t293889[] = {a2_120138, Value(4.15), Value(1.3), G.WARM27_6447, Value(0.5)}; invoke(t293888, NM(470), SITE(199132), t293889, uint32_t(5)); }); });
}
}
Value w_120130 = (({ Value t293892 = get(c2_120128, NM(174), SITE(199134)); less(t293892, Value(G.COME_6481), 1); }) ? ({ const Value t293890 = G.bank6_6488; ({ const Value t293891[] = {c2_120128}; invoke(t293890, NM(762), SITE(199133), t293891, uint32_t(1)); }); }) : null);
if (truthy(({ Value t293894; t293894 = ({ const Value t293895 = w_120130; if (t293895.none()) goto L293893; get(t293895, NM(446), SITE(199135)); }); L293893: t293894; }))) {
(void)({ const Value t293896 = p_120127; ({ const Value t293897[] = {get(w_120130, NM(481), SITE(199136)), Value((-0.42)), Value(function(w22403, "", 1, {}, 2))}; invoke(t293896, NM(638), SITE(199137), t293897, uint32_t(3)); }); });
}
return undefined;
}
// plant 187332
Value w22465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t294869 = self; needObject(t294869); Value x_120440 = get(t294869, NM(7), SITE(200102)); Value L5_120441 = get(t294869, NM(207), SITE(200103)); Value T6_120442 = get(t294869, NM(807), SITE(200104)); Value P15_120443 = get(L5_120441, NM(2962), SITE(200105)); Value r4_120444 = get(L5_120441, NM(647), SITE(200106)); Value p_120445 = ({ const Value t294870[] = {x_120440, r4_120444}; construct(G.Pen5_6492, t294870, uint32_t(2)); });
(void)({ const Value t294871 = p_120445; ({ const Value t294872[] = {Value(({ Value t294875 = ({ Value t294873 = get(P15_120443, NM(7), SITE(200107)); add(t294873, get(P15_120443, NM(4), SITE(200108))); }); (num(t294875) - (num(r4_120444) * (({ Value t294874 = get(get(L5_120441, NM(2962), SITE(200109)), NM(4), SITE(200110)); less(t294874, Value((num(get(get(L5_120441, NM(2962), SITE(200111)), NM(140), SITE(200112))) * 1.5)), 1); }) ? 0.55 : 0.13))); })), ({ Value t294877 = ({ Value t294876 = get(P15_120443, NM(8), SITE(200113)); add(t294876, get(P15_120443, NM(140), SITE(200114))); }); add(t294877, Value((num(r4_120444) * 0.046))); }), Value(function(w22466, "", 1, {T6_120442}, 2))}; invoke(t294871, NM(81), SITE(200115), t294872, uint32_t(3)); }); });
return undefined;
}
// function 187569
Value w22515(const Call& c) { (void)c;   const double w_120642 = num(c.fn->held_()[0]); const double h4_120643 = num(c.fn->held_()[1]); const Value col_120672 = c.fn->held_()[2]; const Value more8_120674 = c.fn->held_()[3];  Value p2_120676 = c[0]; 
(void)({ const Value t295312 = p2_120676; ({ const Value t295313[] = {Value(((-w_120642) / 2.0)), Value(((-h4_120643) / 2.0)), Value(w_120642), Value(h4_120643), col_120672, Value(1.0), Value(0.0), Value(0.001)}; invoke(t295312, NM(61), SITE(200374), t295313, uint32_t(8)); }); });
(void)({ Value t295315; t295315 = ({ const Value t295316 = more8_120674; if (t295316.none()) goto L295314; ({ const Value t295317[] = {p2_120676}; call(t295316, undefined, t295317, uint32_t(1)); }); }); L295314: t295315; });
return undefined;
}
// function 187903
Value w22559(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value x_120788 = c.fn->held_()[0]; const Value k_120787 = c.fn->held_()[1];  Value p2_120791 = c[0]; 
for (Walk t295649(listed({Value(0.16), Value(0.84)})); t295649.next();) { Value a2_120792 = t295649.now();
{
(void)({ const Value t295650 = p2_120791; ({ const Value t295651[] = {Value((num(a2_120792) - 0.009)), Value((-0.05)), Value(0.018), Value(0.035), TX(12118)}; invoke(t295650, NM(61), SITE(200653), t295651, uint32_t(5)); }); });
}
}
(void)({ const Value t295652 = p2_120791; ({ const Value t295653[] = {Value(0.0), Value((-0.046)), Value(G.WIDE16_6526), Value(0.03), TX(17756), Value(0.0)}; invoke(t295652, NM(61), SITE(200654), t295653, uint32_t(6)); }); });
(void)({ const Value t295654 = self; ({ const Value t295655[] = {p2_120791}; invoke(t295654, NM(1868), SITE(200655), t295655, uint32_t(1)); }); });
for (Walk t295656(listed({listed({Value(0.285), Value(0.046), Value(0.112), TX(17757), TX(17667)}), listed({Value(0.4), Value(0.041), Value(0.094), TX(17758), TX(17667)}), listed({Value(0.503), Value(0.036), Value(0.078), TX(17759), TX(17667)})})); t295656.next();) { const Value t295657 = listOf(t295656.now()); Value a2_120793 = element(t295657, 0.0); Value w_120794 = element(t295657, 1.0); Value h4_120795 = element(t295657, 2.0); Value c2_120796 = element(t295657, 3.0); Value e_120797 = element(t295657, 4.0);
(void)({ const Value t295658 = p2_120791; ({ const Value t295659[] = {a2_120793, Value(0.0), Value(function(w22560, "", 1, {w_120794, h4_120795, c2_120796, e_120797}, 2))}; invoke(t295658, NM(638), SITE(200656), t295659, uint32_t(3)); }); });
}
(void)({ const Value t295660 = self; ({ const Value t295661[] = {p2_120791}; invoke(t295660, NM(4474), SITE(200657), t295661, uint32_t(1)); }); });
(void)({ const Value t295662 = TX(225); set(x_120788, NM(325), t295662, SITE(200658)); t295662; });
(void)({ const Value t295663 = x_120788; invoke(t295663, NM(119), SITE(200659), nullptr, uint32_t(0)); });
{ double i_120799 = 0.0;
for (; (i_120799 <= 30.0); (i_120799 = (i_120799 + 1.0))) {
(void)({ const Value t295665 = x_120788; ({ const Value t295666[] = {Value(({ double t295667 = (i_120799 / 30.0); (t295667 * G.WIDE16_6526); })), ({ const Value t295668 = self; ({ const Value t295669[] = {Value((i_120799 / 30.0))}; invoke(t295668, NM(49), SITE(200660), t295669, uint32_t(1)); }); })}; invoke(t295665, NM(276), SITE(200661), t295666, uint32_t(2)); }); });
} }
(void)({ const Value t295670 = TX(17760); set(x_120788, NM(289), t295670, SITE(200662)); t295670; });
(void)({ const double t295671 = ((0.0036 * num(k_120787)) / num(k_120787)); set(x_120788, NM(290), Value(t295671), SITE(200663)); t295671; });
(void)({ const Value t295672 = x_120788; invoke(t295672, NM(291), SITE(200664), nullptr, uint32_t(0)); });
return undefined;
}
// pack 188003
Value w22573(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120838 = c[0]; Value a2_120839 = c[1]; Value b_120840 = c[2]; Value n3_120841 = c[3]; Value held6_120842 = c[4]; 
(void)({ const Value t295808 = p_120838; ({ const Value t295809[] = {Value((num(a2_120839) - 0.078)), b_120840, Value(0.156), Value(0.021), ({ const Value t295810 = p_120838; ({ const Value t295811[] = {Value(0.0), b_120840, Value(0.0), add(b_120840, Value(0.021)), listed({Value(0.0), TX(17788)}), listed({Value(1.0), TX(17789)})}; invoke(t295810, NM(127), SITE(200767), t295811, uint32_t(6)); }); }), Value(1.0), Value(0.003), Value(0.0016)}; invoke(t295808, NM(61), SITE(200768), t295809, uint32_t(8)); }); });
{ double i_120843 = 1.0;
for (; (i_120843 < 5.0); (i_120843 = (i_120843 + 1.0))) {
(void)({ const Value t295813 = p_120838; ({ const Value t295814[] = {listed({listed({Value((num(a2_120839) - 0.075)), add(b_120840, Value((i_120843 * 0.0042)))}), listed({add(a2_120839, Value(0.075)), add(b_120840, Value((i_120843 * 0.0042)))})}), TX(17790), Value(0.0008)}; invoke(t295813, NM(117), SITE(200769), t295814, uint32_t(3)); }); });
} }
(void)({ const Value t295815 = p_120838; ({ const Value t295816[] = {Value(({ double t295818 = (num(a2_120839) - 0.012); (t295818 + (truthy(held6_120842) ? 0.0 : ((num(({ const Value t295817[] = {Value(9.0), n3_120841}; call(G.hash_268, undefined, t295817, uint32_t(2)); })) - 0.5) * 0.03))); })), Value((num(b_120840) - 0.001)), Value(0.02), Value(0.023), TX(17791), TX(17792), Value(0.002), Value(0.001)}; invoke(t295815, NM(61), SITE(200770), t295816, uint32_t(8)); }); });
return undefined;
}
// function 188310
Value w22615(const Call& c) { (void)c;     Value q2_121030 = c[0]; 
return Value((less(element(q2_121030, 0.0), Value(0.0), 1) && less(element(q2_121030, 0.0), Value(2.2), 0)));
}
// one11 188649
Value f22662(Value p_121277, double w_121273, double h4_121274, Value k_121271, Value q2_121270) { 
return ({ const Value t296796 = p_121277; ({ const Value t296797[] = {Value((w_121273 / 2.0)), Value((h4_121274 - (0.06 * num(k_121271)))), Value(function(w22663, "", 1, {q2_121270}, 2))}; invoke(t296796, NM(81), SITE(201323), t296797, uint32_t(3)); }); });
}
// back 188876
Value w22687(const Call& c) { Globals& G = *now_; (void)c;     Value p_121353 = c[0]; 
for (Walk t297035(listed({Value(1.35), Value(3.05)})); t297035.next();) { Value a2_121354 = t297035.now();
(void)({ const Value t297036 = p_121353; ({ const Value t297037[] = {a2_121354, Value(0.0), Value(0.09), Value(1.7), TX(4145)}; invoke(t297036, NM(61), SITE(201417), t297037, uint32_t(5)); }); });
}
(void)({ const Value t297038 = p_121353; ({ const Value t297039[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(4043), G.INK21_6567, Value(0.02)}; invoke(t297038, NM(61), SITE(201418), t297039, uint32_t(7)); }); });
(void)({ const Value t297040 = p_121353; ({ const Value t297041[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17935), G.INK21_6567, Value(0.01)}; invoke(t297040, NM(61), SITE(201419), t297041, uint32_t(7)); }); });
for (Walk t297042(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1944), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4534), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17936), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17937), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1944), Value((-0.05))})})); t297042.next();) { const Value t297043 = listOf(t297042.now()); Value a2_121355 = element(t297043, 0.0); Value y_121356 = element(t297043, 1.0); Value w_121357 = element(t297043, 2.0); Value h4_121358 = element(t297043, 3.0); Value c2_121359 = element(t297043, 4.0); Value r4_121360 = element(t297043, 5.0);
(void)({ const Value t297044 = p_121353; ({ const Value t297045[] = {a2_121355, y_121356, Value(function(w22688, "", 1, {w_121357, h4_121358, c2_121359}, 2)), r4_121360}; invoke(t297044, NM(638), SITE(201420), t297045, uint32_t(4)); }); });
}
return undefined;
}
// function 189132
Value w22733(const Call& c) { (void)c;   const Value c2_121470 = c.fn->held_()[0];  Value x_121473 = c[0]; Value k_121474 = c[1]; 
return ({ const Value t297337 = x_121473; ({ const Value t297338[] = {c2_121470, Value(((-num(get(c2_121470, NM(29), SITE(201560)))) / 2.0)), Value(({ double t297339 = (-num(get(c2_121470, NM(42), SITE(201561)))); (t297339 + (0.06 * num(k_121474))); }))}; invoke(t297337, NM(47), SITE(201562), t297338, uint32_t(3)); }); });
}
// function 189405
Value w22782(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121586 = c[0]; 
(void)({ const Value t297664 = p2_121586; ({ const Value t297665[] = {Value((-0.2)), Value(0.0), Value(0.42), Value(0.36), TX(17958), G.INK21_6567, Value(0.01)}; invoke(t297664, NM(61), SITE(201670), t297665, uint32_t(7)); }); });
(void)({ const Value t297666 = p2_121586; ({ const Value t297667[] = {Value((-0.17)), Value(0.1), Value(0.36), Value(0.04), TX(4421), Value(0.0)}; invoke(t297666, NM(61), SITE(201671), t297667, uint32_t(6)); }); });
return undefined;
}
// function 190732
Value w22974(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122193 = c[0]; 
(void)({ const Value t299258 = p3_122193; ({ const Value t299259[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.13), TX(1867), G.INK22_6622, Value(0.01)}; invoke(t299258, NM(61), SITE(202449), t299259, uint32_t(7)); }); });
(void)({ const Value t299260 = p3_122193; ({ const Value t299261[] = {Value(0.0), Value(0.035), Value(0.16), Value(0.06), TX(18260), Value(0.0)}; invoke(t299260, NM(61), SITE(202450), t299261, uint32_t(6)); }); });
return undefined;
}
// back 190769
Value w22983(const Call& c) { Globals& G = *now_; (void)c;     Value p_122208 = c[0]; Value w_122209 = c[1]; Value h4_122210 = c[2]; 
(void)({ const Value t299286[] = {p_122208, w_122209, h4_122210, TX(18196), TX(18274)}; call(G.night10_6586, undefined, t299286, uint32_t(5)); });
(void)({ const Value t299287[] = {p_122208, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6633, undefined, t299287, uint32_t(4)); });
(void)({ const Value t299288[] = {p_122208, w_122209, Value(0.7)}; call(G.hills4_6631, undefined, t299288, uint32_t(3)); });
(void)({ const Value t299289[] = {p_122208, w_122209, Value(0.6)}; call(G.trees2_6632, undefined, t299289, uint32_t(3)); });
(void)({ const Value t299290 = p_122208; ({ const Value t299291[] = {Value((-0.1)), Value(0.2), add(w_122209, Value(0.2)), Value(0.46), TX(17858), Value(0.0)}; invoke(t299290, NM(61), SITE(202460), t299291, uint32_t(6)); }); });
(void)({ const Value t299292[] = {p_122208, w_122209, Value(0.22), TX(18275), TX(18276), Value(50.0)}; call(G.grass2_6630, undefined, t299292, uint32_t(6)); });
(void)({ const Value t299293[] = {p_122208, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(1018), {Value(1.0)})}; call(G.tower5_6642, undefined, t299293, uint32_t(5)); });
(void)({ const Value t299294 = p_122208; ({ const Value t299295[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1843), Value(0.07)}; invoke(t299294, NM(496), SITE(202461), t299295, uint32_t(3)); }); });
(void)({ const Value t299296 = p_122208; ({ const Value t299297[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1843), Value(0.07)}; invoke(t299296, NM(496), SITE(202462), t299297, uint32_t(3)); }); });
(void)({ const Value t299298 = p_122208; ({ const Value t299299[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5879), G.INK22_6622, Value(0.04)}; invoke(t299298, NM(61), SITE(202463), t299299, uint32_t(7)); }); });
(void)({ const Value t299300 = p_122208; ({ const Value t299301[] = {TX(18277), Value(3.5), Value(2.66), Value(0.12), TX(4471), TX(13), Value(600.0)}; invoke(t299300, NM(174), SITE(202464), t299301, uint32_t(7)); }); });
(void)({ const Value t299302 = p_122208; ({ const Value t299303[] = {TX(18278), Value(4.25), Value(2.1), Value(0.52), TX(18279), TX(11), Value(600.0)}; invoke(t299302, NM(174), SITE(202465), t299303, uint32_t(7)); }); });
return undefined;
}
// back 190799
Value w22990(const Call& c) { Globals& G = *now_; (void)c;     Value p_122215 = c[0]; Value w_122216 = c[1]; Value h4_122217 = c[2]; 
(void)({ const Value t299314[] = {p_122215, w_122216, h4_122217, listed({TX(18280), TX(18281)}), made(SHAPE(3152), {TX(18282), listed({TX(5657), TX(18283)})})}; call(G.room7_6651, undefined, t299314, uint32_t(5)); });
{ double y_122218 = 0.12;
for (; (y_122218 < 1.05); (void)(y_122218 = (y_122218 + 0.155))) {
(void)({ const Value t299316 = p_122215; ({ const Value t299317[] = {listed({listed({Value((-0.1)), Value(y_122218)}), listed({add(w_122216, Value(0.1)), Value(y_122218)})}), TX(18284), Value(0.008)}; invoke(t299316, NM(117), SITE(202471), t299317, uint32_t(3)); }); });
} }
{ double a2_122219 = 0.0;
for (; less(Value(a2_122219), w_122216, 0); (void)(a2_122219 = (a2_122219 + 0.31))) {
(void)({ const Value t299319 = p_122215; ({ const Value t299320[] = {listed({listed({Value(a2_122219), Value(0.12)}), listed({Value(a2_122219), Value(1.05)})}), TX(17942), Value(0.008)}; invoke(t299319, NM(117), SITE(202472), t299320, uint32_t(3)); }); });
} }
(void)({ const Value t299321 = p_122215; ({ const Value t299322[] = {Value((-0.1)), Value(1.05), add(w_122216, Value(0.2)), Value(0.05), TX(18285), Value(0.0)}; invoke(t299321, NM(61), SITE(202473), t299322, uint32_t(6)); }); });
(void)({ const Value t299323[] = {p_122215, Value(0.55), Value(1.2), Value(1.7), Value(1.2), TX(18286), TX(18287)}; call(G.window_2_6649, undefined, t299323, uint32_t(7)); });
(void)({ const Value t299324 = p_122215; ({ const Value t299325[] = {listed({listed({Value(0.5), Value(0.0)}), listed({Value(2.3), Value(0.0)}), listed({Value(3.0), Value((-0.5))}), listed({Value(1.0), Value((-0.5))})}), TX(18288), Value(0.0)}; invoke(t299324, NM(124), SITE(202474), t299325, uint32_t(3)); }); });
(void)({ const Value t299326 = p_122215; ({ const Value t299327[] = {Value(2.75), Value(1.35), Value(1.1), Value(0.85), TX(18166), G.INK22_6622, Value(0.02)}; invoke(t299326, NM(61), SITE(202475), t299327, uint32_t(7)); }); });
(void)({ const Value t299328 = p_122215; ({ const Value t299329[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(2.86), Value(2.08)})}), TX(1843), Value(0.012)}; invoke(t299328, NM(117), SITE(202476), t299329, uint32_t(3)); }); });
(void)({ const Value t299330 = p_122215; ({ const Value t299331[] = {listed({listed({Value(2.86), Value(1.45)}), listed({Value(3.74), Value(1.45)})}), TX(1843), Value(0.012)}; invoke(t299330, NM(117), SITE(202477), t299331, uint32_t(3)); }); });
(void)({ const Value t299332 = p_122215; ({ const Value t299333[] = {listed({listed({Value(2.9), Value(1.52)}), listed({Value(3.1), Value(1.66)}), listed({Value(3.35), Value(1.86)}), listed({Value(3.55), Value(1.95)}), listed({Value(3.7), Value(1.9)})}), TX(17435), Value(0.02)}; invoke(t299332, NM(117), SITE(202478), t299333, uint32_t(3)); }); });
(void)({ const Value t299334 = p_122215; ({ const Value t299335[] = {listed({listed({Value(2.9), Value(1.58)}), listed({Value(3.15), Value(1.8)}), listed({Value(3.4), Value(1.86)}), listed({Value(3.7), Value(1.72)})}), TX(17850), Value(0.02)}; invoke(t299334, NM(117), SITE(202479), t299335, uint32_t(3)); }); });
(void)({ const Value t299336 = p_122215; ({ const Value t299337[] = {Value(4.15), Value(1.3), Value(0.95), Value(0.06), TX(17879)}; invoke(t299336, NM(61), SITE(202480), t299337, uint32_t(5)); }); });
{ double i_122220 = 0.0;
for (; (i_122220 < 7.0); (i_122220 = (i_122220 + 1.0))) {
(void)({ const Value t299339 = p_122215; ({ const Value t299340[] = {Value((4.2 + (i_122220 * 0.125))), Value(1.36), Value(0.1), Value(0.26), ({ Value t299341 = listed({TX(4470), TX(17854), TX(17395), TX(18289)}); element(t299341, Jmod(i_122220, 4.0)); }), G.INK22_6622, Value(0.006)}; invoke(t299339, NM(61), SITE(202481), t299340, uint32_t(7)); }); });
} }
(void)({ const Value t299342 = p_122215; ({ const Value t299343[] = {Value(5.35), Value(0.0), Value(function(w22991, "", 1, {}, 2))}; invoke(t299342, NM(638), SITE(202482), t299343, uint32_t(3)); }); });
(void)({ const Value t299344 = p_122215; ({ const Value t299345[] = {Value(3.0), Value((-0.32)), Value(1.7), Value(0.1), TX(5932), G.INK22_6622, Value(0.02)}; invoke(t299344, NM(61), SITE(202483), t299345, uint32_t(7)); }); });
{ double i_122223 = 0.0;
for (; (i_122223 < 9.0); (i_122223 = (i_122223 + 1.0))) {
(void)({ const Value t299347 = p_122215; ({ const Value t299348[] = {listed({listed({Value((3.06 + (i_122223 * 0.19))), Value((-0.31))}), listed({Value((3.06 + (i_122223 * 0.19))), Value((-0.23))})}), TX(4471), Value(0.02)}; invoke(t299347, NM(117), SITE(202484), t299348, uint32_t(3)); }); });
} }
return undefined;
}
// home 191074
Value w23035(const Call& c) { (void)c;      
return made(SHAPE(3131), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4714), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18361), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w23036, "back", 4, {}, 2)), Value(function(w23039, "live", 3, {}, 2)), Value(function(w23041, "over", 1, {}, 2))});
}
// function 191361
Value w23082(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_122446 = c.fn->held_()[0]; const Value dir_122447 = c.fn->held_()[1]; const Value c2_122448 = c.fn->held_()[2];  Value p2_122450 = c[0]; 
return ({ const Value t300098[] = {p2_122450, a2_122446, dir_122447, c2_122448}; call(G.chair2_6647, undefined, t300098, uint32_t(4)); });
}
// now4 191442
Value w23086(const Call& c) { (void)c;     Value q2_122459 = c[0]; Value t_122460 = c[1]; 
return Value((!truthy(get(q2_122459, NM(1137), SITE(202805))) ? (-1.0) : (truthy(get(q2_122459, NM(757), SITE(202804))) ? 99.0 : (num(t_122460) - num(get(q2_122459, NM(4482), SITE(202803)))))));
}
// speck2 191464
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value p_122474 = c[0]; Value w_122475 = c[1]; Value h4_122476 = c[2]; Value base11_122477 = c[3]; 
(void)({ const Value t300138 = p_122474; ({ const Value t300139[] = {Value((-0.1)), Value((-0.2)), add(w_122475, Value(0.2)), add(h4_122476, Value(0.4)), base11_122477, Value(0.0)}; invoke(t300138, NM(61), SITE(202826), t300139, uint32_t(6)); }); });
{ double i_122478 = 0.0;
for (; (i_122478 < 420.0); (i_122478 = (i_122478 + 1.0))) {
(void)({ const Value t300141 = p_122474; ({ const Value t300142[] = {Value((num(({ const Value t300143[] = {Value(1.0), Value(i_122478)}; call(G.hash_268, undefined, t300143, uint32_t(2)); })) * num(w_122475))), Value((num(({ const Value t300144[] = {Value(2.0), Value(i_122478)}; call(G.hash_268, undefined, t300144, uint32_t(2)); })) * num(h4_122476))), Value((0.006 * num(w_122475))), Value((0.004 * num(w_122475))), (truthy(Jmod(i_122478, 2.0)) ? TX(18241) : TX(18415)), Value(0.0)}; invoke(t300141, NM(61), SITE(202827), t300142, uint32_t(6)); }); });
} }
return undefined;
}
// helmet2 191492
Value w23096(const Call& c) { (void)c;     Value p_122499 = c[0]; Value a2_122500 = c[1]; Value b_122501 = c[2]; Value s2_122502 = c[3]; Value t_122503 = c[4]; Value wet7_122504 = c[5]; 
return ({ const Value t300201 = p_122499; ({ const Value t300202[] = {a2_122500, b_122501, Value(function(w23097, "", 1, {wet7_122504, t_122503}, 2)), Value(0.0), s2_122502}; invoke(t300201, NM(638), SITE(202855), t300202, uint32_t(5)); }); });
}
// slipOf 191502
Value w23098(const Call& c) { (void)c;     Value p_122508 = c[0]; Value a2_122509 = c[1]; Value b_122510 = c[2]; Value rot_122511 = c[3]; Value f3_122512 = c[4]; 
return ({ const Value t300217 = p_122508; ({ const Value t300218[] = {a2_122509, b_122510, Value(function(w23099, "", 1, {f3_122512}, 2)), rot_122511}; invoke(t300217, NM(638), SITE(202861), t300218, uint32_t(4)); }); });
}
// function 192013
Value w23215(const Call& c) { (void)c;     Value p3_122874 = c[0]; 
(void)({ const Value t301092 = p3_122874; ({ const Value t301093[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), Value(0.0), TX(18214), Value(0.006), Value(0.003)}; invoke(t301092, NM(61), SITE(203271), t301093, uint32_t(8)); }); });
(void)({ const Value t301094 = p3_122874; ({ const Value t301095[] = {Value((-0.03)), Value((-0.045)), Value(0.025), Value(0.045), Value(0.0), TX(18214), Value(0.004), Value(0.003)}; invoke(t301094, NM(61), SITE(203272), t301095, uint32_t(8)); }); });
(void)({ const Value t301096 = p3_122874; ({ const Value t301097[] = {listed({listed({Value(0.04), Value(0.018)}), listed({Value(0.075), Value(0.018)})}), TX(18214), Value(0.003)}; invoke(t301096, NM(117), SITE(203273), t301097, uint32_t(3)); }); });
return undefined;
}
// does 192346
Value w23282(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_123072 = c[0]; 
for (Walk t301572(({ const Value t301573 = s2_123072; ({ const Value t301574[] = {TX(67)}; invoke(t301573, NM(20), SITE(203535), t301574, uint32_t(1)); }); })); t301572.next();) { Value q2_123073 = t301572.now();
{
const Value t301577 = listOf(({ const Value t301575 = q2_123073; ({ const Value t301576[] = {TX(115)}; invoke(t301575, NM(20), SITE(203536), t301576, uint32_t(1)); }); })); Value who3_123074 = element(t301577, 0.0); Value what_123075 = element(t301577, 1.0);
(void)({ const Value t301578 = what_123075; put(get(self, NM(4481), SITE(203537)), who3_123074, t301578); t301578; });
(void)({ const Value t301580 = get(self, NM(177), SITE(203538)); const Value t301581 = who3_123074; Value t301579 = element(t301580, t301581); if (t301579.none()) { t301579 = get(self, NM(174), SITE(203539)); put(t301580, t301581, t301579); } t301579; });
if (({ Value t301583 = ({ const Value t301582[] = {who3_123074}; call(G.LOOK9_6629, undefined, t301582, uint32_t(1)); }); !equal(t301583, get(G.LOOKS6_6329, NM(1128), SITE(203540))); })) {
(void)({ Value t301585; t301585 = ({ const Value t301586 = get(self, NM(234), SITE(203541)); if (t301586.none()) goto L301584; ({ const Value t301587[] = {who3_123074}; invoke(t301586, NM(307), SITE(203542), t301587, uint32_t(1)); }); }); L301584: t301585; });
}
}
}
return undefined;
}
// open 192559
Value w23309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_123165 = c[0]; 
Value S44_123166 = ({ const Value t301876 = ({ const Value t301874 = get(self, NM(3876), SITE(203838)); ({ const Value t301875[] = {id_123165}; invoke(t301874, NM(2217), SITE(203839), t301875, uint32_t(1)); }); }); set(self, NM(863), t301876, SITE(203840)); t301876; });
(void)({ const Value t301877 = id_123165; set(self, NM(80), t301877, SITE(203841)); t301877; });
(void)({ const bool t301878 = true; set(self, NM(220), Value(t301878), SITE(203842)); t301878; });
(void)({ const bool t301879 = false; set(self, NM(2251), Value(t301879), SITE(203843)); t301879; });
(void)({ const Value t301880 = Value(array()); set(self, NM(147), t301880, SITE(203844)); t301880; });
(void)({ const Value t301882 = ({ const Value t301881 = get(S44_123166, NM(210), SITE(203845)); invoke(t301881, NM(74), SITE(203846), nullptr, uint32_t(0)); }); set(self, NM(210), t301882, SITE(203847)); t301882; });
(void)({ const Value t301883 = get(S44_123166, NM(751), SITE(203848)); set(self, NM(751), t301883, SITE(203849)); t301883; });
(void)({ const Value t301884 = get(S44_123166, NM(76), SITE(203850)); set(self, NM(76), t301884, SITE(203851)); t301884; });
(void)({ Value t301886 = get(self, NM(107), SITE(203853)); ({ const Value t301885 = get(S44_123166, NM(107), SITE(203852)); set(t301886, NM(109), t301885, SITE(203854)); t301885; }); });
(void)({ Value t301888; t301888 = ({ const Value t301889 = get(get(self, NM(3876), SITE(203855)), NM(2398), SITE(203856)); if (t301889.none()) goto L301887; ({ const Value t301890[] = {({ const Value t301891[] = {({ const Value t301894 = ({ const Value t301892 = get(S44_123166, NM(210), SITE(203857)); ({ const Value t301893[] = {Value(function(w23310, "", 1, {}, 2))}; invoke(t301892, NM(70), SITE(203858), t301893, uint32_t(1)); }); }); ({ const Value t301895[] = {Value(function(w23311, "", 1, {}, 2))}; invoke(t301894, NM(16), SITE(203859), t301895, uint32_t(1)); }); })}; construct(global(NM(306), SITE(203860)), t301891, uint32_t(1)); })}; invoke(t301889, NM(834), SITE(203861), t301890, uint32_t(1)); }); }); L301887: t301888; });
(void)({ const Value t301896 = TX(2); set(get(self, NM(2338), SITE(203862)), NM(108), t301896, SITE(203863)); t301896; });
(void)({ const Value t301897 = TX(2); set(self, NM(1313), t301897, SITE(203864)); t301897; });
(void)({ const bool t301898 = false; set(get(self, NM(7), SITE(203865)), NM(1167), Value(t301898), SITE(203866)); t301898; });
(void)({ const Value t301899 = get(self, NM(488), SITE(203867)); ({ const Value t301900[] = {TX(64), get(S44_123166, NM(107), SITE(203868))}; invoke(t301899, NM(106), SITE(203869), t301900, uint32_t(2)); }); });
(void)({ const Value t301901 = get(get(self, NM(547), SITE(203870)), NM(18), SITE(203871)); ({ const Value t301902[] = {TX(18653)}; invoke(t301901, NM(307), SITE(203872), t301902, uint32_t(1)); }); });
(void)({ const Value t301903 = get(self, NM(547), SITE(203873)); ({ const Value t301904[] = {get(self, NM(488), SITE(203874))}; invoke(t301903, NM(2565), SITE(203875), t301904, uint32_t(1)); }); });
(void)({ Value t301906; t301906 = ({ const Value t301907 = get(get(self, NM(3876), SITE(203876)), NM(1122), SITE(203877)); if (t301907.none()) goto L301905; invoke(t301907, NM(4435), SITE(203878), nullptr, uint32_t(0)); }); L301905: t301906; });
(void)({ const Value t301908 = self; ({ const Value t301909[] = {get(self, NM(1518), SITE(203879)), S44_123166}; invoke(t301908, NM(691), SITE(203880), t301909, uint32_t(2)); }); });
(void)({ const Value t301910 = self; invoke(t301910, NM(113), SITE(203881), nullptr, uint32_t(0)); });
(void)({ const Value t301911 = self; invoke(t301911, NM(2753), SITE(203882), nullptr, uint32_t(0)); });
return undefined;
}
// answer 192638
Value w23319(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_123181 = c[0]; 
Value c2_123182 = ({ Value t302000; t302000 = ({ const Value t302002 = ({ const Value t302001 = get(self, NM(751), SITE(203993)); if (t302001.none()) goto L301999; get(t302001, NM(2183), SITE(203994)); }); ({ const Value t302003[] = {Value(function(w23320, "", 1, {k_123181}, 2))}; invoke(t302002, NM(208), SITE(203995), t302003, uint32_t(1)); }); }); L301999: t302000; });
if (truthy(({ const Value t302005 = ({ const bool t302004 = !truthy(c2_123182); t302004 ? Value(t302004) : get(c2_123182, NM(442), SITE(203996)); }); truthy(t302005) ? t302005 : get(self, NM(2251), SITE(203997)); }))) {
return undefined;
}
(void)({ const Value t302006 = self; ({ const Value t302007[] = {k_123181, c2_123182}; invoke(t302006, NM(1973), SITE(203998), t302007, uint32_t(2)); }); });
(void)({ const Value t302008 = get(self, NM(1518), SITE(203999)); ({ const Value t302009[] = {k_123181}; invoke(t302008, NM(4431), SITE(204000), t302009, uint32_t(1)); }); });
(void)({ const Value t302010 = self; ({ const Value t302011[] = {listed({TX(2), (truthy(({ const Value t302012 = regex(TX(18663), ""); ({ const Value t302013[] = {get(c2_123182, NM(2184), SITE(204003))}; invoke(t302012, NM(72), SITE(204004), t302013, uint32_t(1)); }); })) ? get(c2_123182, NM(2184), SITE(204001)) : add(get(c2_123182, NM(2184), SITE(204002)), TX(2884))), TX(2), TX(16074)})}; invoke(t302010, NM(49), SITE(204005), t302011, uint32_t(1)); }); });
(void)({ const Value t302014 = self; invoke(t302014, NM(112), SITE(204006), nullptr, uint32_t(0)); });
return undefined;
}
// timeFor 192688
Value w23326(const Call& c) { Globals& G = *now_; (void)c;     Value me_123189 = c[0]; Value track3_123190 = c[1]; 
return Value((truthy(({ const Value t302060[] = {get(me_123189, NM(532), SITE(204061))}; call(G.hasPace_5285, undefined, t302060, uint32_t(1)); })) ? ({ Value t302058 = get(me_123189, NM(532), SITE(204058)); Value t302059 = get(me_123189, NM(2011), SITE(204059)); f5453(t302058, track3_123190, t302059, get(me_123189, NM(449), SITE(204060)), undefined, undefined, undefined); }) : 0.0));
}
// bake 193501
Value w23489(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_123734 = get(self, NM(679), SITE(204796)); Value W9_123735 = get(E2_123734, NM(4), SITE(204797)); const Value t303294 = listOf(({ const Value t303292 = self; ({ const Value t303293[] = {Value(G.HIGH15_6710), Value(0.0)}; invoke(t303292, NM(2810), SITE(204798), t303293, uint32_t(2)); }); })); Value b_123736 = element(t303294, 0.0); Value l_123737 = element(t303294, 1.0); double M7_123738 = ({ const double t303295 = (num(get(get(self, NM(186), SITE(204799)), NM(29), SITE(204800))) / num(W9_123735)); set(self, NM(1424), Value(t303295), SITE(204801)); t303295; });
(void)({ const double t303297 = Jround(({ Value t303296 = get(get(self, NM(186), SITE(204802)), NM(42), SITE(204803)); (num(t303296) - (num(get(E2_123734, NM(433), SITE(204804))) * M7_123738)); })); set(self, NM(368), Value(t303297), SITE(204805)); t303297; });
double h4_123739 = ({ double t303298 = (num(get(get(self, NM(186), SITE(204806)), NM(42), SITE(204807))) / M7_123738); (t303298 - num(get(E2_123734, NM(433), SITE(204808)))); });
(void)({ const Value t303302 = ({ const Value t303299[] = {({ const Value t303300 = b_123736; ({ const Value t303301[] = {TX(20)}; invoke(t303300, NM(43), SITE(204809), t303301, uint32_t(1)); }); }), Value(M7_123738)}; construct(G.Pen10_6703, t303299, uint32_t(2)); }); ({ const Value t303303[] = {Value(0.0), get(self, NM(368), SITE(204810)), Value(function(w23490, "", 1, {E2_123734, W9_123735, Value(h4_123739)}, 2))}; invoke(t303302, NM(81), SITE(204811), t303303, uint32_t(3)); }); });
Value y_123740 = ({ const Value t303304 = l_123737; ({ const Value t303305[] = {TX(20)}; invoke(t303304, NM(43), SITE(204812), t303305, uint32_t(1)); }); });
(void)({ const Value t303306 = glue({TX(470), get(E2_123734, NM(1252), SITE(204813)), TX(22)}); set(y_123740, NM(27), t303306, SITE(204814)); t303306; });
(void)({ const Value t303307 = y_123740; ({ const Value t303308[] = {Value(0.0), Value(0.0), get(l_123737, NM(29), SITE(204815)), get(l_123737, NM(42), SITE(204816))}; invoke(t303307, NM(46), SITE(204817), t303308, uint32_t(4)); }); });
(void)({ const Value t303309 = TX(751); set(y_123740, NM(468), t303309, SITE(204818)); t303309; });
for (Walk t303310(({ const Value t303312 = get(E2_123734, NM(197), SITE(204819)); truthy(t303312) ? t303312 : Value(array()); })); t303310.next();) { const Value t303311 = listOf(t303310.now()); Value a2_123742 = element(t303311, 0.0); Value b2_123743 = element(t303311, 1.0); Value r4_123744 = element(t303311, 2.0); Value q2_123745 = element(t303311, 3.0); Value c2_123746 = element(t303311, 4.0); Value al_123747 = element(t303311, 5.0);
(void)({ double t303314 = (num(a2_123742) * M7_123738); double t303315 = ({ Value t303313 = get(self, NM(368), SITE(204820)); (num(t303313) - (num(b2_123743) * M7_123738)); }); double t303316 = (num(r4_123744) * M7_123738); f2046(y_123740, Value(t303314), Value(t303315), Value(t303316), Value((num(q2_123745) * M7_123738)), c2_123746, al_123747); });
}
return undefined;
}
// function 194252
Value w23684(const Call& c) { (void)c;     Value c2_124142 = c[0]; 
return get(c2_124142, NM(2191), SITE(206455));
}
// function 194368
Value w23729(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value me_124220 = c.fn->held_()[0]; const Value l_124222 = c.fn->held_()[1]; const Value q2_124218 = c.fn->held_()[2]; const Value room9_124221 = c.fn->held_()[3]; const Value again4_124219 = c.fn->held_()[4];  Value ok2_124225 = c[0]; 
Box* on14_124227 = box();
if (((!truthy(ok2_124225) || !equal(me_124220, get(self, NM(610), SITE(206750)))) || !truthy(({ const Value t305168 = l_124222; ({ const Value t305169[] = {Value(function(w23730, "", 1, {q2_124218, self}, 2))}; invoke(t305168, NM(529), SITE(206751), t305169, uint32_t(1)); }); })))) {
return undefined;
}
Box* k_124226 = box(Value(0.0));
(void)({ const Value t305170 = get(q2_124218, NM(80), SITE(206752)); set(self, NM(2131), t305170, SITE(206753)); t305170; });
on14_124227->v = Value(function(w23731, "on14", 0, {me_124220, Value(reinterpret_cast<uint64_t>(k_124226), 0), l_124222, q2_124218, room9_124221, Value(reinterpret_cast<uint64_t>(on14_124227), 0), self}, 2));
(void)({ const Value t305172 = ({ const Value t305171[] = {on14_124227->v, Value((truthy(again4_124219) ? 0.0 : 900.0))}; call(global(NM(223), SITE(206754)), undefined, t305171, uint32_t(2)); }); set(self, NM(113), t305172, SITE(206755)); t305172; });
return undefined;
}
// handDown 195570
Value w23843(const Call& c) { Globals& G = *now_; (void)c;      
if (G.shut2_6825) {
return undefined;
}
(void)(G.handSelf_6912 = false);
(void)(G.handOff_6911 = G.handOn_6909);
if (!truthy(G.handOff_6911)) {
(void)({ const Value t305986[] = {call(G.keeps2_6921, undefined, nullptr, uint32_t(0))}; call(G.takes2_6922, undefined, t305986, uint32_t(1)); });
}
(void)({ const Value t305987[] = {Value(!truthy(G.handOn_6909))}; call(G.hand6_6913, undefined, t305987, uint32_t(1)); });
(void)(G.handAt_6910 = ({ const Value t305988 = global(NM(218), SITE(207564)); invoke(t305988, NM(219), SITE(207565), nullptr, uint32_t(0)); }));
(void)(G.pulled_6914 = !truthy(G.handOff_6911));
return undefined;
}
// handUp 195579
Value w23844(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.pulled_6914) {
return undefined;
}
(void)(G.pulled_6914 = false);
(void)(G.handAt_6910 = ({ const Value t305989 = global(NM(218), SITE(207566)); invoke(t305989, NM(219), SITE(207567), nullptr, uint32_t(0)); }));
if (truthy(({ const Value t305990 = G.latch_6916; !truthy(t305990) ? t305990 : call(G.keeps2_6921, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.setHand_6923, undefined, nullptr, uint32_t(0));
} else {
(void)({ const Value t305991[] = {Value(false)}; call(G.hand6_6913, undefined, t305991, uint32_t(1)); });
}
return undefined;
}
// function 195958
Value w23917(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_124446 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y02_124447 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* t0_124448 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_124449 = c[0]; 
(void)(x02_124446->v = get(e_124449, NM(2570), SITE(207876)));
(void)(y02_124447->v = get(e_124449, NM(2571), SITE(207877)));
(void)(t0_124448->v = ({ const Value t306341[] = {e_124449}; call(G.fingerTime_51, undefined, t306341, uint32_t(1)); }));
return undefined;
}
// function 197770
Value w24264(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124892 = c[0]; 
(void)(G.byPad_6901 = q2_124892);
(void)call(G.foot7_6903, undefined, nullptr, uint32_t(0));
return undefined;
}
// lit 197774
Value w24265(const Call& c) { Globals& G = *now_; (void)c;     Value l_124893 = c[0]; 
if (equal(G.sheet9_7036, TX(19406))) {
(void)({ const Value t308355 = ({ const Value t308353 = G.shEl_7038; ({ const Value t308354[] = {TX(19821)}; invoke(t308353, NM(2590), SITE(209590), t308354, uint32_t(1)); }); }); ({ const Value t308356[] = {Value(function(w24266, "", 1, {l_124893}, 2))}; invoke(t308355, NM(21), SITE(209591), t308356, uint32_t(1)); }); });
}
return undefined;
}
void endOf26() {}
extern const Place PLACES26[] = {{(const void*)f18, "leafwork.js:28 there2"},
{(const void*)w30, "leafwork.js:53 function"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)w215, "bones.js:90 function"},
{(const void*)f220, "dusk.js:43 shade2"},
{(const void*)f335, "carart.js:1584 seg2"},
{(const void*)w363, "carart.js:1667 function"},
{(const void*)w432, "germanykit.js:17 dim"},
{(const void*)f514, "germanydom.js:22 cathedral"},
{(const void*)f582, "germanyland.js:84 area6"},
{(const void*)f584, "germanyland.js:85 gab"},
{(const void*)f609, "bends.js:13 off3"},
{(const void*)w777, "road.js:222 heading"},
{(const void*)w1091, "fauna.js:140 function"},
{(const void*)f1092, "fauna.js:150 leg3"}, {(const void*)w1092, "fauna.js:150 leg3"},
{(const void*)w1210, "stationroom.js:83 function"},
{(const void*)w1262, "roadstop.js:38 disc"},
{(const void*)w1263, "roadstop.js:39 text"},
{(const void*)w1305, "restplace.js:43 function"},
{(const void*)g1406, "stationlocal.js:89 function"}, {(const void*)w1406, "stationlocal.js:89 function"},
{(const void*)w1428, "stationlocal.js:105 n"},
{(const void*)g1440, "stationlocal.js:111 function"}, {(const void*)w1440, "stationlocal.js:111 function"},
{(const void*)g1442, "stationlocal.js:113 function"}, {(const void*)w1442, "stationlocal.js:113 function"},
{(const void*)w1508, "stationlocal.js:149 function"},
{(const void*)w1524, "stationlocal.js:161 function"},
{(const void*)g1555, "stationwild.js:18 function"}, {(const void*)w1555, "stationwild.js:18 function"},
{(const void*)g1767, "stationrest.js:75 function"}, {(const void*)w1767, "stationrest.js:75 function"},
{(const void*)w1870, "stationmoon.js:25 function"},
{(const void*)w1986, "cloudpaint.js:210 f3"},
{(const void*)f2015, "clouds.js:265 one11"},
{(const void*)w2152, "roadpaint.js:38 function"},
{(const void*)w2187, "roadpaint.js:72 function"},
{(const void*)f2234, "roadpaint.js:111 pole3"},
{(const void*)w2257, "light.js:129 function"},
{(const void*)f2264, "light.js:176 paintSky"},
{(const void*)f2265, "lightview.js:8 mistOf"},
{(const void*)w2446, "roadview.js:611 function"},
{(const void*)f2477, "roadview.js:670 face7"},
{(const void*)f2485, "roadview.js:725 top3"},
{(const void*)f2575, "roadview.js:883 zOf2"},
{(const void*)w2644, "roadview.js:311 function"},
{(const void*)w2676, "roadview.js:362 function"},
{(const void*)w2763, "alpsland.js:76 r"},
{(const void*)w2893, "nevadaland.js:128 function"},
{(const void*)w2918, "nevadaland.js:168 function"},
{(const void*)f2951, "nevadacity.js:125 corner2"},
{(const void*)w3026, "africaview.js:91 X"},
{(const void*)f3172, "asiaview.js:452 cables"},
{(const void*)f3186, "asiaplaces.js:55 ranks"},
{(const void*)f3269, "africaplaces.js:112 clayhouse"}, {(const void*)w3269, "africaplaces.js:112 clayhouse"},
{(const void*)f3289, "floridaview.js:83 oldbridge"},
{(const void*)f3301, "floridaview.js:108 grass"},
{(const void*)f3350, "floridaplaces.js:70 H7"},
{(const void*)f3441, "mooncity.js:35 mirror7"},
{(const void*)w3497, "mooncity.js:108 function"},
{(const void*)f3557, "mooncity.js:175 r4"},
{(const void*)f3755, "dreamview.js:171 r4"}, {(const void*)w3755, "dreamview.js:171 r4"},
{(const void*)w3789, "japankit.js:160 function"},
{(const void*)w3820, "japantokyo.js:51 function"},
{(const void*)w4137, "earth.js:47 function"},
{(const void*)w4164, "earth.js:77 function"},
{(const void*)w4309, "sown.js:49 function"},
{(const void*)w4315, "sown.js:49 function"},
{(const void*)w4499, "mend.js:12 look"},
{(const void*)w4506, "mend.js:18 function"},
{(const void*)f4682, "form3.js:136 put42"},
{(const void*)w4719, "form3.js:202 function"},
{(const void*)w4733, "houses.js:16 function"},
{(const void*)f4858, "meet.js:18 slab4"},
{(const void*)w5021, "skin.js:15 function"},
{(const void*)w5066, "solid.js:12 function"},
{(const void*)w5082, "solid.js:24 function"},
{(const void*)f5101, "solid.js:45 bare6"},
{(const void*)w5196, "solid.js:98 function"},
{(const void*)w5302, "moonview.js:38 function"},
{(const void*)f5321, "rear.js:23 line10"},
{(const void*)f5409, "names.js:8 rename"},
{(const void*)w5582, "builder.js:111 function"},
{(const void*)w5643, "builder.js:53 function"},
{(const void*)f5715, "careerroad.js:18 of4"},
{(const void*)w5747, "careerroad.js:62 home"},
{(const void*)w5786, "career.js:278 theirRun"},
{(const void*)w5840, "career.js:426 function"},
{(const void*)w5882, "career.js:704 function"},
{(const void*)w5894, "career.js:723 function"},
{(const void*)f5913, "career.js:762 n3"},
{(const void*)w6259, "shopdrive.js:42 function"},
{(const void*)w6276, "shophome.js:22 function"},
{(const void*)w6293, "shophome.js:56 function"},
{(const void*)w6319, "shophome.js:64 function"},
{(const void*)f6334, "shophome.js:107 extras3"}, {(const void*)w6334, "shophome.js:107 extras3"},
{(const void*)w6344, "shophome.js:116 function"},
{(const void*)w6407, "shopshed.js:184 view"},
{(const void*)w6435, "shopshed.js:219 function"},
{(const void*)w6494, "shopshed.js:272 function"},
{(const void*)w6651, "shopacts.js:177 function"},
{(const void*)w6687, "shopdeal.js:66 at"},
{(const void*)f6696, "shopdeal.js:86 buy"},
{(const void*)w6710, "shopdeal.js:112 function"},
{(const void*)w6745, "shopbig.js:41 at"},
{(const void*)w6816, "main.js:19 function"},
{(const void*)w6974, "draw.js:35 tell"},
{(const void*)w7070, "draw.js:248 pastel"},
{(const void*)w7118, "draw.js:304 function"},
{(const void*)w7668, "clocks.js:6 mix2"},
{(const void*)w7746, "clocks.js:221 under"},
{(const void*)w7915, "motion.js:35 rnd"},
{(const void*)w8006, "loads.js:24 function"},
{(const void*)w8011, "loads.js:28 side"},
{(const void*)w8062, "threewheel.js:49 function"},
{(const void*)w8071, "threewheel.js:64 function"},
{(const void*)w8195, "traffic.js:258 face"},
{(const void*)w8277, "traffic.js:406 nose"},
{(const void*)w8284, "traffic.js:416 nose"},
{(const void*)w8320, "traffic.js:470 function"},
{(const void*)w8332, "traffic.js:493 L5"},
{(const void*)w8338, "traffic.js:500 nose"},
{(const void*)w8381, "traffic.js:584 mooncar"},
{(const void*)w8485, "eight.js:202 dash"},
{(const void*)w8530, "v12.js:69 dash"},
{(const void*)w8547, "carforms.js:378 function"},
{(const void*)w8673, "carart.js:1486 function"},
{(const void*)w8840, "bikes.js:477 bonnet"},
{(const void*)w8892, "street.js:316 draw"},
{(const void*)w9031, "cars3.js:182 front"},
{(const void*)w9081, "cars2.js:182 function"},
{(const void*)w9159, "hoods.js:43 draw"},
{(const void*)w9244, "room.js:39 ground"},
{(const void*)w9262, "room.js:62 post"},
{(const void*)w9270, "room.js:74 function"},
{(const void*)w9325, "icons.js:34 door"},
{(const void*)w9354, "sides.js:7 wall"},
{(const void*)w9401, "puff.js:14 ball"},
{(const void*)w9488, "germanyview.js:62 blackfarm"},
{(const void*)w9495, "germanyview.js:81 run4"},
{(const void*)w9517, "germanyview.js:99 function"},
{(const void*)w9550, "germanchurches.js:57 kindAt"},
{(const void*)w9597, "germanydom.js:66 function"},
{(const void*)w9663, "pumproofs.js:30 thick"},
{(const void*)w9704, "germanystation.js:20 function"},
{(const void*)w9738, "germanystation.js:83 function"},
{(const void*)f9793, "alpsview.js:63 green5"}, {(const void*)w9793, "alpsview.js:63 green5"},
{(const void*)w9828, "alpsview.js:110 css_"},
{(const void*)w9867, "alpsview.js:164 snowpoles"},
{(const void*)w9912, "germanysights.js:81 bavfarm"},
{(const void*)w9933, "germanysights.js:112 boathouses"},
{(const void*)w10082, "germanylittles.js:10 bed"},
{(const void*)w10448, "roadhorn.js:7 function"},
{(const void*)w10585, "roadclose.js:51 function"},
{(const void*)w10676, "roadhand.js:36 lane0"},
{(const void*)w10719, "roadhand.js:142 steady"},
{(const void*)w10731, "roadround.js:7 constructor"},
{(const void*)w10854, "traffic.js:261 down"},
{(const void*)w10885, "roadage.js:53 function"},
{(const void*)w10947, "roadage.js:136 h4"},
{(const void*)w11048, "figure.js:71 cry"},
{(const void*)w11124, "fauna.js:14 P5"},
{(const void*)w11227, "stationkinds.js:22 top2"},
{(const void*)w11254, "stationkinds.js:110 function"},
{(const void*)w11258, "stationkinds.js:129 function"},
{(const void*)w11369, "stationlocal.js:35 picnic"},
{(const void*)w11385, "stationrest.js:25 seats2"},
{(const void*)g11430, "stationplays.js:90 function"}, {(const void*)w11430, "stationplays.js:90 function"},
{(const void*)w11642, "stationlife.js:201 block"},
{(const void*)w11652, "stationlife.js:210 function"},
{(const void*)w11970, "clouds.js:139 pass"},
{(const void*)w12155, "weatherview.js:69 function"},
{(const void*)w12160, "weatherview.js:83 function"},
{(const void*)w12215, "shopthings.js:29 o"},
{(const void*)w12256, "shopthings.js:102 spanner"},
{(const void*)w12284, "shopthings.js:126 function"},
{(const void*)w12292, "shopthings.js:133 robot"},
{(const void*)w12319, "shopwrecks.js:62 function"},
{(const void*)w12338, "shopwrecks.js:83 state"},
{(const void*)w12428, "roadpaint.js:9 band4"},
{(const void*)w12609, "alpssights.js:71 penstock"},
{(const void*)w12700, "alpsland.js:22 near23"},
{(const void*)w12763, "alpsregions.js:41 function"},
{(const void*)w12782, "alpslittles.js:25 washing"},
{(const void*)w12866, "nevadaview.js:17 text"},
{(const void*)w12902, "nevadaview.js:64 trailerRibs"},
{(const void*)w12907, "nevadaview.js:145 cars"},
{(const void*)w12938, "nevadaview.js:227 giant"},
{(const void*)w13116, "nevadaregions.js:40 species"},
{(const void*)w13152, "nevadasights.js:6 day6"},
{(const void*)w13239, "nevadasights.js:102 huntlodge"},
{(const void*)w13240, "nevadasights.js:102 function"},
{(const void*)w13243, "nevadasights.js:106 oldsawmill"},
{(const void*)w13282, "nevadasights.js:153 pivot"},
{(const void*)w13322, "nevadalittles.js:25 fire"},
{(const void*)w13356, "nevadalittles.js:78 showgirls"},
{(const void*)w13456, "nevadacity.js:8 cars3"},
{(const void*)w13478, "nevadacity.js:51 function"},
{(const void*)w13503, "nevadacity.js:105 mulecorral"},
{(const void*)f13506, "nevadacity.js:110 h4"},
{(const void*)w13591, "africaplants.js:35 maize"},
{(const void*)w13718, "africaview.js:6 SKIRT"},
{(const void*)w13811, "africaview.js:158 function"},
{(const void*)w13872, "africamarket.js:23 function"},
{(const void*)w13887, "africamarket.js:33 function"},
{(const void*)w13962, "asiaview.js:53 fern"},
{(const void*)w13986, "asiaview.js:65 banj"},
{(const void*)w14000, "asiaview.js:215 hat2"},
{(const void*)f14159, "asiaplaces.js:170 win3"},
{(const void*)w14210, "asiaplaces.js:227 cabbages"},
{(const void*)w14288, "africaplaces.js:150 ksar"},
{(const void*)w14300, "africaplaces.js:164 function"},
{(const void*)w14306, "africaplaces.js:172 dhowyard"},
{(const void*)w14555, "floridaview.js:12 small6"},
{(const void*)w14583, "floridaview.js:30 sawgrass"},
{(const void*)w14616, "floridaview.js:165 function"},
{(const void*)w14626, "floridaview.js:175 function"},
{(const void*)w14630, "floridaview.js:180 seaplane"},
{(const void*)w14664, "floridaview.js:223 swimmer"},
{(const void*)w14747, "floridaplaces.js:7 PT3"},
{(const void*)w14762, "floridaplaces.js:29 function"},
{(const void*)w14830, "floridaplaces.js:202 glassboats"},
{(const void*)f14857, "floridaplaces.js:222 axle"},
{(const void*)w14906, "floridaplaces.js:272 function"},
{(const void*)w14986, "florida.js:51 function"},
{(const void*)w15012, "florida.js:94 function"},
{(const void*)w15133, "moontown.js:19 nameAt"},
{(const void*)w15251, "mooncity.js:88 BENCH2"},
{(const void*)w15278, "mooncity.js:239 function"},
{(const void*)w15282, "mooncity.js:241 roof"},
{(const void*)w15350, "moonlockview.js:130 boardWord"},
{(const void*)w15378, "mooncars.js:4 add6"},
{(const void*)w15386, "moonstation.js:34 rock"},
{(const void*)f15451, "dreamview.js:119 q2"},
{(const void*)f15454, "dreamview.js:122 L_"},
{(const void*)w15473, "dreamview.js:156 drill"},
{(const void*)w15649, "japantowns.js:6 shoji"},
{(const void*)w15851, "japanlittles.js:106 truckshow"},
{(const void*)w15862, "japanlittles.js:117 surfers"},
{(const void*)w15887, "japanlittles.js:143 steamvent"},
{(const void*)w15918, "japanview.js:9 canopy2"},
{(const void*)w15955, "japan.js:39 species"},
{(const void*)w16074, "coarse.js:19 closeTo"},
{(const void*)w16195, "rails.js:11 near"},
{(const void*)w16252, "fans.js:25 of2"},
{(const void*)w16391, "sites.js:213 build"},
{(const void*)w16464, "close.js:4 sheet3"},
{(const void*)w16482, "close.js:20 fix"},
{(const void*)w16501, "moon.js:17 linesOf"},
{(const void*)w16504, "moon.js:21 constructor"},
{(const void*)f16592, "moon.js:111 r0"}, {(const void*)w16592, "moon.js:111 r0"},
{(const void*)w16808, "form3.js:106 dark4"},
{(const void*)w16885, "cast.js:30 over"},
{(const void*)w17003, "scene.js:155 colours"},
{(const void*)w17058, "scene.js:209 function"},
{(const void*)f17061, "scene.js:210 U3"},
{(const void*)w17104, "scene.js:242 function"},
{(const void*)w17201, "scene.js:356 function"},
{(const void*)w17214, "scene.js:373 function"},
{(const void*)w17230, "scene.js:384 function"},
{(const void*)w17290, "sky.js:7 great2"},
{(const void*)w17300, "sky.js:31 size"},
{(const void*)w17465, "mirror.js:5 hear"},
{(const void*)w17502, "rules.js:51 function"},
{(const void*)w17552, "moonview.js:23 function"},
{(const void*)w17560, "moonview.js:51 function"},
{(const void*)f17615, "sunmap.js:22 at19"},
{(const void*)w17675, "fall.js:15 function"},
{(const void*)w17775, "view.js:83 function"},
{(const void*)w17805, "view.js:152 roofed_"},
{(const void*)w17834, "cab.js:7 function"},
{(const void*)w17845, "cab.js:26 squat"},
{(const void*)w17893, "glass.js:19 still"},
{(const void*)w17930, "heat.js:3 ease9"},
{(const void*)w17931, "heat.js:4 grain"},
{(const void*)w18101, "scene.js:617 cheer"},
{(const void*)f18253, "strip.js:104 dot4"},
{(const void*)w18285, "profile.js:5 function"},
{(const void*)w18329, "garage.js:44 open"},
{(const void*)w18345, "garage.js:67 function"},
{(const void*)w18377, "together.js:6 net3"},
{(const void*)w18378, "together.js:6 friend"},
{(const void*)w18401, "link.js:19 unready"},
{(const void*)w18421, "manual.js:6 ease13"},
{(const void*)w18444, "wheel.js:65 missed"},
{(const void*)w18489, "courses.js:12 safeAt"},
{(const void*)w18751, "surroundlife.js:86 function"},
{(const void*)w18756, "surroundlife.js:91 function"},
{(const void*)w18813, "surroundlife.js:152 function"},
{(const void*)w18895, "surroundlife.js:211 function"},
{(const void*)w18970, "surround.js:105 function"},
{(const void*)w19049, "surround.js:178 between"},
{(const void*)w19102, "surround.js:253 ring7"},
{(const void*)w19105, "surround.js:257 takes_"},
{(const void*)w19120, "surround.js:288 function"},
{(const void*)w19143, "station.js:53 scene"},
{(const void*)w19234, "station.js:226 out10"},
{(const void*)w19296, "announcer.js:62 function"},
{(const void*)w19319, "announcer.js:79 function"},
{(const void*)w19372, "announcer.js:126 function"},
{(const void*)w19529, "venue.js:128 function"},
{(const void*)w19570, "venue.js:178 function"},
{(const void*)w19585, "board.js:36 thin"},
{(const void*)w19677, "heard.js:7 constructor"},
{(const void*)w19758, "tour.js:5 function"},
{(const void*)w19770, "tour.js:31 fresh"},
{(const void*)w19780, "tour.js:52 news"},
{(const void*)w19872, "tour.js:263 function"},
{(const void*)w19875, "tour.js:263 function"},
{(const void*)g19976, "hello.js:48 attempt"}, {(const void*)w19976, "hello.js:48 attempt"},
{(const void*)w20027, "pad.js:54 function"},
{(const void*)w20054, "rumble.js:28 step"},
{(const void*)w20184, "story.js:100 tease"},
{(const void*)w20216, "story.js:156 lines"},
{(const void*)w20237, "story.js:200 lines"},
{(const void*)w20343, "story.js:371 log"},
{(const void*)w20415, "story.js:509 function"},
{(const void*)w20471, "career.js:115 grown5"},
{(const void*)w20492, "career.js:192 function"},
{(const void*)w20514, "career.js:239 shortK"},
{(const void*)w20516, "career.js:239 flat10"},
{(const void*)w20525, "career.js:245 function"},
{(const void*)w20582, "career.js:406 q4"},
{(const void*)w20745, "career.js:579 swap"},
{(const void*)w20847, "career.js:827 homeSum"},
{(const void*)w20941, "career.js:1015 function"},
{(const void*)w21007, "career.js:1055 table"},
{(const void*)w21117, "shoprudy.js:1 plan"},
{(const void*)w21123, "shopyard.js:4 css9"},
{(const void*)w21145, "shoprudy.js:67 function"},
{(const void*)w21159, "shoprudy.js:72 function"},
{(const void*)w21186, "shopcar.js:34 function"},
{(const void*)w21258, "shopollie.js:1 covered"},
{(const void*)w21301, "shopollie.js:33 star2"},
{(const void*)w21307, "shopollie.js:39 under9"},
{(const void*)f21338, "shopollie.js:102 hand7"},
{(const void*)w21351, "shopollie.js:107 function"},
{(const void*)w21365, "shopollie.js:112 function"},
{(const void*)w21369, "shopollie.js:116 function"},
{(const void*)w21496, "shopdrive.js:27 function"},
{(const void*)w21515, "shopdrive.js:66 function"},
{(const void*)w21616, "shophome.js:130 at"},
{(const void*)w21703, "shopshed.js:59 function"},
{(const void*)w21717, "shopshed.js:81 still"},
{(const void*)w21775, "shopshed.js:161 function"},
{(const void*)w21924, "shoplife.js:45 at"},
{(const void*)w21959, "shoplife.js:57 function"},
{(const void*)w21980, "shopvoice.js:53 function"},
{(const void*)w21998, "shopsound.js:21 ctx"},
{(const void*)w22081, "shop.js:59 function"},
{(const void*)w22146, "shopview.js:13 function"},
{(const void*)w22152, "shopview.js:18 hold"},
{(const void*)w22169, "shopview.js:33 job"},
{(const void*)w22285, "shopfilm.js:37 now"},
{(const void*)w22295, "shopfilm.js:43 function"},
{(const void*)w22399, "firstplaces.js:161 over"},
{(const void*)w22465, "firstevening.js:142 plant"},
{(const void*)w22515, "firstevening.js:186 function"},
{(const void*)w22559, "tin.js:77 function"},
{(const void*)w22573, "tin.js:102 pack"},
{(const void*)w22615, "lastweek.js:66 function"},
{(const void*)f22662, "weekcard.js:58 one11"},
{(const void*)w22687, "weekcard.js:94 back"},
{(const void*)w22733, "weekcard.js:123 function"},
{(const void*)w22782, "weekcard.js:152 function"},
{(const void*)w22974, "storyart.js:100 function"},
{(const void*)w22983, "storyart.js:104 back"},
{(const void*)w22990, "storyart.js:107 back"},
{(const void*)w23035, "storyart.js:132 home"},
{(const void*)w23082, "storyart.js:150 function"},
{(const void*)w23086, "storyart.js:158 now4"},
{(const void*)w23090, "storyart.js:163 speck2"},
{(const void*)w23096, "storyart.js:167 helmet2"},
{(const void*)w23098, "storyart.js:168 slipOf"},
{(const void*)w23215, "storyart.js:212 function"},
{(const void*)w23282, "storyart.js:249 does"},
{(const void*)w23309, "storyview.js:42 open"},
{(const void*)w23319, "storyview.js:62 answer"},
{(const void*)w23326, "careerfield.js:10 timeFor"},
{(const void*)w23489, "roadcards.js:114 bake"},
{(const void*)w23684, "careerview.js:263 function"},
{(const void*)w23729, "storyvoice.js:24 function"},
{(const void*)w23843, "main.js:274 handDown"},
{(const void*)w23844, "main.js:274 handUp"},
{(const void*)w23917, "main.js:315 function"},
{(const void*)w24264, "main.js:633 function"},
{(const void*)w24265, "main.js:633 lit"},
{(const void*)endOf26, nullptr}};
extern const size_t PLACED26 = sizeof PLACES26 / sizeof(Place);
