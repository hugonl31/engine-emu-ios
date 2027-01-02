#include "game.hpp"
// on14 9176
Value f25(double u_8752, double t_8753, Value f3_8748) { 
Value b_8754 = ({ Value t388 = get(f3_8748, NM(60), SITE(204)); add(t388, Value((u_8752 * num(get(f3_8748, NM(62), SITE(205)))))); });
return listed({({ Value t389 = get(f3_8748, NM(7), SITE(206)); add(t389, Value(((std::cos(num(b_8754)) * num(get(f3_8748, NM(61), SITE(207)))) * t_8753))); }), Value(({ Value t391 = ({ Value t390 = get(f3_8748, NM(8), SITE(208)); add(t390, Value(((std::sin(num(b_8754)) * num(get(f3_8748, NM(61), SITE(209)))) * t_8753))); }); (num(t391) - ((num(get(f3_8748, NM(61), SITE(210))) * 0.2) * std::fabs(u_8752))); }))});
}
// plainOf 9404
Value f35(Value sh4_8927, Value far8_8928) { Globals& G = *now_; if (missing(far8_8928)) far8_8928 = Value(false); 
Value kept17_8929 = (truthy(far8_8928) ? G.roughs_286 : G.plains_285);
Value p_8930 = ({ const Value t475 = kept17_8929; ({ const Value t476[] = {sh4_8927}; invoke(t475, NM(75), SITE(241), t476, uint32_t(1)); }); });
if (({ Value t477 = p_8930; !equal(t477, ({ 0.0; undefined; })); })) {
return p_8930;
}
(void)({ const Value t478 = kept17_8929; ({ const Value t479[] = {sh4_8927, (p_8930 = sh4_8927)}; invoke(t478, NM(76), SITE(242), t479, uint32_t(2)); }); });
Value all6_8931 = get(sh4_8927, NM(51), SITE(243));
if ((!truthy(all6_8931) || less(lengthOf(all6_8931, SITE(244)), Value(4.0), 0))) {
return p_8930;
}
const Value t481 = listOf(({ const Value t480[] = {all6_8931}; call(G.box_278, undefined, t480, uint32_t(1)); })); Value x02_8932 = element(t481, 0.0); Value x12_8933 = element(t481, 1.0); Value y02_8934 = element(t481, 2.0); Value y12_8935 = element(t481, 3.0); double G23_8936 = ({ double t483 = ({ double t482 = (num(y12_8935) - num(y02_8934)); Jmax(t482, ((num(x12_8933) - num(x02_8932)) * 0.7)); }); (t483 / (truthy(far8_8928) ? 40.0 : G.FINE__287)); });
if (!(G23_8936 > 0.0)) {
return p_8930;
}
double W9_8937 = (std::ceil(((num(x12_8933) - num(x02_8932)) / G23_8936)) + 2.0); double H7_8938 = (std::ceil(((num(y12_8935) - num(y02_8934)) / G23_8936)) + 2.0); Value M7_8939 = ({ const Value t484[] = {Value((W9_8937 * H7_8938))}; construct(global(NM(77), SITE(245)), t484, uint32_t(1)); });
for (Walk t485(all6_8931); t485.next();) { Value l_8943 = t485.now();
{ double j_8944 = 1.0;
for (; (j_8944 < (H7_8938 - 1.0)); (j_8944 = (j_8944 + 1.0))) {
{
Value y_8945 = add(y02_8934, Value(((j_8944 - 0.5) * G23_8936))); Value c2_8946 = Value(array());
{ double i_8947 = 0.0; double k_8948 = (num(lengthOf(l_8943, SITE(246))) - 1.0);
for (; ({ double t489 = i_8947; less(Value(t489), lengthOf(l_8943, SITE(247)), 0); }); (void)(k_8948 = ({ const double t487 = i_8947; i_8947 = (t487 + 1.0); t487; }))) {
{
Value a2_8949 = element(l_8943, k_8948); Value b_8950 = element(l_8943, i_8947);
if (({ bool t490 = less(element(a2_8949, 1.0), y_8945, 1); !(t490 == less(element(b_8950, 1.0), y_8945, 1)); })) {
(void)({ const Value t491 = c2_8946; ({ const Value t492[] = {({ Value t497 = element(a2_8949, 0.0); add(t497, Value(({ double t496 = ({ double t494 = ({ Value t493 = element(b_8950, 0.0); (num(t493) - num(element(a2_8949, 0.0))); }); (t494 * (num(y_8945) - num(element(a2_8949, 1.0)))); }); (t496 / ({ Value t495 = element(b_8950, 1.0); (num(t495) - num(element(a2_8949, 1.0))); })); }))); })}; invoke(t491, NM(2), SITE(248), t492, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t498 = c2_8946; ({ const Value t499[] = {Value(function(w36, "", 2, {}, 2))}; invoke(t498, NM(78), SITE(249), t499, uint32_t(1)); }); });
{ double e_8953 = 0.0;
for (; ({ double t501 = (e_8953 + 1.0); less(Value(t501), lengthOf(c2_8946, SITE(250)), 0); }); (void)(e_8953 = (e_8953 + 2.0))) {
{
double a2_8954 = (((num(element(c2_8946, e_8953)) - num(x02_8932)) / G23_8936) + 0.5); double b_8955 = (((num(element(c2_8946, (e_8953 + 1.0))) - num(x02_8932)) / G23_8936) + 0.5);
double m3_8956 = std::ceil(a2_8954); double n4_8957 = (std::ceil(b_8955) - 1.0);
if (({ double t502 = n4_8957; (t502 < m3_8956); })) {
(void)(m3_8956 = (n4_8957 = Jround(((a2_8954 + b_8955) / 2.0))));
}
{ double i_8958 = Jmax(1.0, m3_8956);
for (; ({ double t504 = i_8958; (t504 <= Jmin((W9_8937 - 2.0), n4_8957)); }); (i_8958 = (i_8958 + 1.0))) {
(void)({ const double t506 = 1.0; put(M7_8939, Value(({ double t505 = (j_8944 * W9_8937); (t505 + i_8958); })), Value(t506)); t506; });
} }
}
} }
}
} }
}
Value out10_8940 = Value(array());
if (!f39(M7_8939, W9_8937, H7_8938, 1.0, (W9_8937 - 1.0), out10_8940, 0.0)) {
return p_8930;
}
Value n3_8941 = Value(0.0); Value was_8942 = Value(0.0);
for (Walk t507(out10_8940); t507.next();) { Value l_8959 = t507.now();
(void)(n3_8941 = ({ Value t508 = n3_8941; add(t508, add(lengthOf(l_8959, SITE(251)), Value(8.0))); }));
}
for (Walk t509(all6_8931); t509.next();) { Value l_8960 = t509.now();
(void)(was_8942 = ({ Value t510 = was_8942; add(t510, add(lengthOf(l_8960, SITE(252)), Value(8.0))); }));
}
if (({ Value t511 = n3_8941; less(t511, Value((num(was_8942) * 0.8)), 1); })) {
return p_8930;
}
(void)(p_8930 = made(SHAPE(3), {({ const Value t512 = out10_8940; ({ const Value t513[] = {Value(function(w37, "", 1, {x02_8932, Value(G23_8936), y02_8934}, 2))}; invoke(t512, NM(16), SITE(253), t513, uint32_t(1)); }); })}));
for (Walk t514(get(p_8930, NM(51), SITE(254))); t514.next();) { Value l_8964 = t514.now();
{
double a2_8965 = 0.0;
{ double i_8966 = 0.0; double j_8967 = (num(lengthOf(l_8964, SITE(255))) - 1.0);
for (; ({ double t517 = i_8966; less(Value(t517), lengthOf(l_8964, SITE(256)), 0); }); (void)(j_8967 = ({ const double t515 = i_8966; i_8966 = (t515 + 1.0); t515; }))) {
(void)(a2_8965 = ({ double t521 = a2_8965; (t521 + ({ double t520 = ({ Value t518 = element(element(l_8964, j_8967), 0.0); (num(t518) * num(element(element(l_8964, i_8966), 1.0))); }); (t520 - ({ Value t519 = element(element(l_8964, i_8966), 0.0); (num(t519) * num(element(element(l_8964, j_8967), 1.0))); })); })); }));
} }
if ((a2_8965 > 0.0)) {
(void)({ const Value t522 = l_8964; invoke(t522, NM(59), SITE(257), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t523 = kept17_8929; ({ const Value t524[] = {sh4_8927, p_8930}; invoke(t523, NM(76), SITE(258), t524, uint32_t(2)); }); });
return p_8930;
}
// function 11481
Value w103(const Call& c) { (void)c;   const Value q2_9379 = c.fn->held_()[0]; const Value P15_9388 = c.fn->held_()[1];   
return ({ Value t1110; t1110 = ({ const Value t1111 = q2_9379; const Value t1112 = get(t1111, NM(160), SITE(528)); if (t1112.none()) goto L1109; ({ const Value t1113[] = {P15_9388}; call(t1112, t1111, t1113, uint32_t(1)); }); }); L1109: t1110; });
}
// windows 23545
Value f250(Value p_10480, Value q2_10481, Value spec2_10482, Value bare6_10483) { Globals& G = *now_; 
const Value t3462 = listOf(({ const Value t3460 = spec2_10482; ({ const Value t3461[] = {TX(254)}; invoke(t3460, NM(20), SITE(1790), t3461, uint32_t(1)); }); })); Value a2_10484 = element(t3462, 0.0); Value b_10485 = element(t3462, 1.0); const Value t3467 = listOf(({ const Value t3465 = ({ const Value t3463 = a2_10484; ({ const Value t3464[] = {TX(243)}; invoke(t3463, NM(20), SITE(1791), t3464, uint32_t(1)); }); }); ({ const Value t3466[] = {Value(function(w251, "", 1, {}, 2))}; invoke(t3465, NM(16), SITE(1792), t3466, uint32_t(1)); }); })); Value head6_10486 = element(t3467, 0.0); Value sp_10487 = tail(t3467, 1); const Value t3472 = listOf(({ const Value t3470 = ({ const Value t3468 = head6_10486; ({ const Value t3469[] = {regex(TX(244), "")}; invoke(t3468, NM(20), SITE(1793), t3469, uint32_t(1)); }); }); ({ const Value t3471[] = {global(NM(305), SITE(1794))}; invoke(t3470, NM(16), SITE(1795), t3471, uint32_t(1)); }); })); Value n3_10488 = element(t3472, 0.0); Value r0_10489 = element(t3472, 1.0); Value r12_10490 = element(t3472, 2.0); Value t3473 = element(t3472, 3.0); if (t3473.undef()) t3473 = Value(0.0); Value turn8_10491 = t3473; Value S44_10492 = ({ const Value t3474 = sp_10487; ({ const Value t3475[] = {Value(function(w252, "", 1, {}, 2))}; invoke(t3474, NM(16), SITE(1796), t3475, uint32_t(1)); }); }); Value L5_10493 = Value(array());
{ double i_10509 = 0.0;
for (; less(Value(i_10509), n3_10488, 0); (i_10509 = (i_10509 + 1.0))) {
for (Walk t3477(S44_10492); t3477.next();) { Value s2_10510 = t3477.now();
(void)({ const Value t3478 = L5_10493; ({ const Value t3479[] = {({ Obj* t3480 = object(2); copyInto(t3480, s2_10510); t3480->put(NM(174), Value(({ double t3483 = (({ Value t3482 = ({ double t3481 = i_10509; add(Value(t3481), get(s2_10510, NM(81), SITE(1797))); }); (num(t3482) * G.TAU6_678); }) / num(n3_10488)); (t3483 + ((num(turn8_10491) * G.TAU6_678) / 360.0)); }))); Value{t3480}; })}; invoke(t3478, NM(2), SITE(1798), t3479, uint32_t(1)); }); });
}
} }


(void)({ const Value t3484 = L5_10493; ({ const Value t3485[] = {Value(function(w257, "", 2, {L5_10493, r12_10490, p_10480, q2_10481, r0_10489}, 2))}; invoke(t3484, NM(21), SITE(1799), t3485, uint32_t(1)); }); });
if (truthy(bare6_10483)) {
return undefined;
}
(void)({ const Value t3486 = p_10480; ({ const Value t3487[] = {Value(0.11), Value(0.0)}; invoke(t3486, NM(326), SITE(1800), t3487, uint32_t(2)); }); });
(void)({ const Value t3488 = p_10480; ({ const Value t3489[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU6_678)}; invoke(t3488, NM(275), SITE(1801), t3489, uint32_t(5)); }); });
Value o_10498 = ({ const Value t3496 = ({ const Value t3494 = ({ const Value t3492 = ({ const Value t3491 = ({ const Value t3490 = b_10485; truthy(t3490) ? t3490 : TX(2); }); invoke(t3491, NM(328), SITE(1802), nullptr, uint32_t(0)); }); ({ const Value t3493[] = {regex(TX(244), "")}; invoke(t3492, NM(20), SITE(1803), t3493, uint32_t(1)); }); }); ({ const Value t3495[] = {global(NM(332), SITE(1804))}; invoke(t3494, NM(70), SITE(1805), t3495, uint32_t(1)); }); }); ({ const Value t3497[] = {global(NM(305), SITE(1806))}; invoke(t3496, NM(16), SITE(1807), t3497, uint32_t(1)); }); });
{ double i_10561 = 0.0;
for (; ({ double t3499 = i_10561; less(Value(t3499), lengthOf(o_10498, SITE(1808)), 0); }); (void)(i_10561 = (i_10561 + 3.0))) {
{ double j_10562 = 0.0;
for (; ({ double t3501 = j_10562; less(Value(t3501), element(o_10498, i_10561), 0); }); (j_10562 = (j_10562 + 1.0))) {
{
double t_10563 = ({ double t3504 = ({ double t3503 = ({ double t3502 = (j_10562 + 0.5); (t3502 * G.TAU6_678); }); (t3503 / num(element(o_10498, i_10561))); }); (t3504 + ((num(turn8_10491) * G.TAU6_678) / 360.0)); }); double x_10564 = (num(element(o_10498, (i_10561 + 1.0))) * std::cos(t_10563)); double y_10565 = (num(element(o_10498, (i_10561 + 1.0))) * std::sin(t_10563));
(void)({ const Value t3505 = p_10480; ({ const Value t3506[] = {add(Value(x_10564), element(o_10498, (i_10561 + 2.0))), Value(y_10565)}; invoke(t3505, NM(326), SITE(1809), t3506, uint32_t(2)); }); });
(void)({ const Value t3507 = p_10480; ({ const Value t3508[] = {Value(x_10564), Value(y_10565), element(o_10498, (i_10561 + 2.0)), Value(0.0), Value(G.TAU6_678)}; invoke(t3507, NM(275), SITE(1810), t3508, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// pane10 24286
Value f325(Value q2_10957, Value open11_10829, Value P15_10794, Value ctx_10777, Value d_10784, Value rgb12_10815, Value base11_10805, Value tone3_10795, Value lv_10790, double W9_10802, Value edge8_10810, Value o_10782, Value p_10785, Value i_10778, double fin2_10792, Value a2_10783, double u_10803, Value grey2_10816, Value ink2_10796) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10829; !truthy(t4631) ? t4631 : P15_10794; }); !truthy(t4632) ? t4632 : q2_10957; }))) {
{
Value g2_10959 = ({ const Value t4633 = ctx_10777; ({ const Value t4634[] = {Value(0.0), get(d_10784, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10784, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10959; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10815, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10959; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10815, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10959; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10815, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10805; set(ctx_10777, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10959; set(ctx_10777, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10777; ({ const Value t4644[] = {q2_10957}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10795, undefined, t4645, uint32_t(1)); }); set(ctx_10777, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10805) * 0.2); set(ctx_10777, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10777; ({ const Value t4649[] = {q2_10957}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10790) ? (W9_10802 * 0.75) : (W9_10802 * 0.8)); f303(Value(t4650), Value((truthy(lv_10790) ? 0.8 : 0.75)), u_10803, ctx_10777, base11_10805); });
(void)({ const Value t4651 = edge8_10810; set(ctx_10777, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10777; ({ const Value t4653[] = {q2_10957}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10794)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10790) ? (W9_10802 * 0.75) : (W9_10802 * 0.8)); f304(q2_10957, t4654, Value(t4655), Value((truthy(lv_10790) ? 0.8 : 0.75)), base11_10805, ctx_10777, P15_10794, grey2_10816, edge8_10810, ink2_10796, u_10803); });
}
if (!truthy(q2_10957)) {
return undefined;
}
Value g_10958 = ({ const Value t4656 = ctx_10777; ({ const Value t4657[] = {Value(0.0), get(d_10784, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10784, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10782, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10960 = element(t4659, 0.0); Value h4_10961 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10958; ({ const Value t4661[] = {t_10960, ({ const Value t4662[] = {h4_10961}; call(tone3_10795, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10805; set(ctx_10777, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10958; set(ctx_10777, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10777; ({ const Value t4666[] = {q2_10957}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10790; !truthy(t4667) ? t4667 : Value(equal(q2_10957, get(p_10785, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10778); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10782, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10782, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10778, element(G.SITS_650, i_10778)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10777, q2_10957, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10782, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10782, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10790, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10777; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10777; ({ const Value t4678[] = {q2_10957}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10777; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10777; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10777, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10777, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10777; ({ const Value t4686[] = {q2_10957}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10777; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10962 = get(d_10784, NM(227), SITE(2690)); double m3_10963 = (num(get(a2_10783, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10815, TX(1), Value((truthy(get(o_10782, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10777, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10805) * fin2_10792); set(ctx_10777, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10777; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10964 = element(t4692, 0.0); Value w_10965 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10777; ({ const Value t4694[] = {add(Value(m3_10963), e_10964), Value((num(H7_10962) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10777; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10963), e_10964); add(t4697, Value((num(H7_10962) * 0.42))); }), H7_10962}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10777; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10963), e_10964); add(t4700, Value((num(H7_10962) * 0.42))); }), w_10965), H7_10962}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10777; ({ const Value t4702[] = {add(add(Value(m3_10963), e_10964), w_10965), Value((num(H7_10962) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10777; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10777; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10777; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10790) ? (W9_10802 * 0.75) : (W9_10802 * 0.8)); f303(Value(t4706), Value((truthy(lv_10790) ? 0.8 : 0.75)), u_10803, ctx_10777, base11_10805); });
(void)({ const Value t4707 = (truthy(get(o_10782, NM(233), SITE(2703))) ? TX(389) : edge8_10810); set(ctx_10777, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10777; ({ const Value t4709[] = {q2_10957}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// lens5 25242
Value f358(Value y2_11166, double h4_11167, Value L5_11168, Value ctx_10777, Value tone3_10795) { 
Value g_11169 = ({ const Value t5699 = ctx_10777; ({ const Value t5700[] = {Value(0.0), add(y2_11166, Value(h4_11167)), Value(0.0), Value((num(y2_11166) - h4_11167))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11168; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11169, L5_11168, tone3_10795}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11169;
}
// burn 31523
Value f364(Value x_11220, Value list5_11221, Value t_11222, bool all6_11223, Value lamps4_11224) { Globals& G = *now_; 
if (!(({ Value t5712 = get(t_11222, NM(449), SITE(3445)); equal(t5712, ({ 0.0; undefined; })); }) || less(get(t_11222, NM(449), SITE(3446)), Value(0.0), 1))) {
return undefined;
}
for (Walk t5713(list5_11221); t5713.next();) { const Value t5714 = listOf(t5713.now()); Value what_11225 = element(t5714, 0.0); Value X_11226 = element(t5714, 1.0); Value y_11227 = element(t5714, 2.0); Value w_11228 = element(t5714, 3.0); Value h4_11229 = element(t5714, 4.0); Value c2_11230 = element(t5714, 5.0);
{
if ((!all6_11223 && !truthy(({ const Value t5715 = G.BURNS_866; const Value t5716 = element(t5715, what_11225); ({ const Value t5717[] = {t_11222, lamps4_11224}; call(t5716, t5715, t5717, uint32_t(2)); }); })))) {
continue;
}
double Y_11231 = (-num(y_11227)); double r4_11232 = (Jmax(num(w_11228), num(h4_11229)) * 1.5); Value v_11233 = element(G.LIT3_864, c2_11230); Value g_11234 = ({ const Value t5718 = x_11220; ({ const Value t5719[] = {X_11226, Value(Y_11231), Value(0.0), X_11226, Value(Y_11231), Value(r4_11232)}; invoke(t5718, NM(44), SITE(3447), t5719, uint32_t(6)); }); });
(void)({ const Value t5720 = g_11234; ({ const Value t5721[] = {Value(0.0), glue({TX(218), v_11233, TX(467)})}; invoke(t5720, NM(45), SITE(3448), t5721, uint32_t(2)); }); });
(void)({ const Value t5722 = g_11234; ({ const Value t5723[] = {Value(0.45), glue({TX(218), v_11233, TX(468)})}; invoke(t5722, NM(45), SITE(3449), t5723, uint32_t(2)); }); });
(void)({ const Value t5724 = g_11234; ({ const Value t5725[] = {Value(1.0), glue({TX(218), v_11233, TX(469)})}; invoke(t5724, NM(45), SITE(3450), t5725, uint32_t(2)); }); });
(void)({ const Value t5726 = g_11234; set(x_11220, NM(27), t5726, SITE(3451)); t5726; });
(void)({ const Value t5727 = x_11220; ({ const Value t5728[] = {Value((num(X_11226) - r4_11232)), Value((Y_11231 - r4_11232)), Value((2.0 * r4_11232)), Value((2.0 * r4_11232))}; invoke(t5727, NM(46), SITE(3452), t5728, uint32_t(4)); }); });
(void)({ const Value t5729 = glue({TX(470), v_11233, TX(22)}); set(x_11220, NM(27), t5729, SITE(3453)); t5729; });
double e_11235 = (Jmin(num(w_11228), num(h4_11229)) * 0.22); double a2_11236 = ((num(X_11226) - (num(w_11228) / 2.0)) + 0.12); double b_11237 = ((Y_11231 - (num(h4_11229) / 2.0)) + 0.12); double W9_11238 = (num(w_11228) - 0.24); double H7_11239 = (num(h4_11229) - 0.24);
(void)({ const Value t5730 = x_11220; invoke(t5730, NM(119), SITE(3454), nullptr, uint32_t(0)); });
(void)({ const Value t5731 = x_11220; ({ const Value t5732[] = {Value((a2_11236 + e_11235)), Value(b_11237)}; invoke(t5731, NM(326), SITE(3455), t5732, uint32_t(2)); }); });
(void)({ const Value t5733 = x_11220; ({ const Value t5734[] = {Value(((a2_11236 + W9_11238) - e_11235)), Value(b_11237)}; invoke(t5733, NM(276), SITE(3456), t5734, uint32_t(2)); }); });
(void)({ const Value t5735 = x_11220; ({ const Value t5736[] = {Value((a2_11236 + W9_11238)), Value((b_11237 + e_11235))}; invoke(t5735, NM(276), SITE(3457), t5736, uint32_t(2)); }); });
(void)({ const Value t5737 = x_11220; ({ const Value t5738[] = {Value((a2_11236 + W9_11238)), Value(((b_11237 + H7_11239) - e_11235))}; invoke(t5737, NM(276), SITE(3458), t5738, uint32_t(2)); }); });
(void)({ const Value t5739 = x_11220; ({ const Value t5740[] = {Value(((a2_11236 + W9_11238) - e_11235)), Value((b_11237 + H7_11239))}; invoke(t5739, NM(276), SITE(3459), t5740, uint32_t(2)); }); });
(void)({ const Value t5741 = x_11220; ({ const Value t5742[] = {Value((a2_11236 + e_11235)), Value((b_11237 + H7_11239))}; invoke(t5741, NM(276), SITE(3460), t5742, uint32_t(2)); }); });
(void)({ const Value t5743 = x_11220; ({ const Value t5744[] = {Value(a2_11236), Value(((b_11237 + H7_11239) - e_11235))}; invoke(t5743, NM(276), SITE(3461), t5744, uint32_t(2)); }); });
(void)({ const Value t5745 = x_11220; ({ const Value t5746[] = {Value(a2_11236), Value((b_11237 + e_11235))}; invoke(t5745, NM(276), SITE(3462), t5746, uint32_t(2)); }); });
(void)({ const Value t5747 = x_11220; invoke(t5747, NM(277), SITE(3463), nullptr, uint32_t(0)); });
(void)({ const Value t5748 = x_11220; invoke(t5748, NM(204), SITE(3464), nullptr, uint32_t(0)); });
(void)({ const Value t5749 = TX(471); set(x_11220, NM(27), t5749, SITE(3465)); t5749; });
(void)({ const Value t5750 = x_11220; ({ const Value t5751[] = {Value((num(X_11226) - (num(w_11228) * 0.22))), Value((Y_11231 - (num(h4_11229) * 0.24))), Value((num(w_11228) * 0.44)), Value((num(h4_11229) * 0.36))}; invoke(t5750, NM(46), SITE(3466), t5751, uint32_t(4)); }); });
}
}
return undefined;
}
// gust 37679
Value f382(Value s2_11335, double n3_11336, double way4_11337, double seed2_11338, Value f3_11339) { Globals& G = *now_; 
{ Box* j_11340 = box(Value(0.0));
for (bool t5847 = false;; t5847 = true) { if (t5847) { j_11340 = box(j_11340->v); (j_11340->v = Value((num(j_11340->v) + 1.0)));
 } if (!less(j_11340->v, Value(n3_11336), 0)) break;
{
double pace5_11341 = (0.72 + (0.56 * num(({ const Value t5848[] = {Value(seed2_11338), j_11340->v, Value(1.0)}; call(G.hash_268, undefined, t5848, uint32_t(3)); })))); Value p_11342 = ({ double t5852 = ({ double t5850 = (num(s2_11335) * pace5_11341); (t5850 / (way4_11337 * (0.85 + (0.4 * num(({ const Value t5849[] = {Value(seed2_11338), j_11340->v, Value(2.0)}; call(G.hash_268, undefined, t5849, uint32_t(3)); })))))); }); add(Value(t5852), ({ const Value t5851[] = {Value(seed2_11338), j_11340->v, Value(3.0)}; call(G.hash_268, undefined, t5851, uint32_t(3)); })); }); double k_11343 = std::floor(num(p_11342));
(void)({ const Value t5853[] = {Value((num(p_11342) - k_11343)), Value(pace5_11341), Value(function(w383, "", 1, {Value(seed2_11338), Value(reinterpret_cast<uint64_t>(j_11340), 0), Value(k_11343)}, 2)), j_11340->v}; call(f3_11339, undefined, t5853, uint32_t(4)); });
}
} }
return undefined;
}
// beginPath 37865
Value w399(const Call& c) { (void)c; Value self = c.self;  Box* subs_11377 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cur_11378 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* told6_11379 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value own9_11375 = c.fn->held_()[3];   
(void)(subs_11377->v = Value(array()));
(void)(cur_11378->v = null);
(void)(told6_11379->v = Value(false));
(void)({ const Value t5970 = get(own9_11375, NM(119), SITE(3606)); ({ const Value t5971[] = {self}; invoke(t5970, NM(467), SITE(3607), t5971, uint32_t(1)); }); });
return undefined;
}
// smoke 38276
Value w446(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_11525 = c.fn->held_()[0]; const Value mixc18_11530 = c.fn->held_()[1]; const Value L5_11531 = c.fn->held_()[2]; const Value c2_11528 = c.fn->held_()[3]; const Value X_11539 = c.fn->held_()[4]; const double m3_11533 = num(c.fn->held_()[5]); const Value Y_11540 = c.fn->held_()[6]; const Value x_11535 = c.fn->held_()[7]; Box* ox_11545 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_11534 = c.fn->held_()[9]; const double y_11536 = num(c.fn->held_()[10]);  Value a2_11699 = c[0]; Value b_11700 = c[1]; Value r0_11701 = c[2]; Value r12_11702 = c[3]; Value rise_11703 = c[4]; Value t6357 = c[5]; if (t6357.undef()) t6357 = Value(0.4); Value al_11704 = t6357; Value t6358 = c[6]; if (t6358.undef()) t6358 = Value(12.0); Value n3_11705 = t6358; Value q2_11706 = c[7]; 
double d_11707 = (-Jsign(num(({ const Value t6359 = get(get(K2_11525, NM(504), SITE(3805)), NM(505), SITE(3806)); truthy(t6359) ? t6359 : Value(1.0); })))); Value tint4_11708 = ({ const Value t6360[] = {get(L5_11531, NM(506), SITE(3807)), ({ const Value t6361 = q2_11706; truthy(t6361) ? t6361 : G.WHITE3_1030; }), Value((truthy(q2_11706) ? (0.6 * num(get(L5_11531, NM(502), SITE(3808)))) : 0.3))}; call(mixc18_11530, undefined, t6360, uint32_t(3)); });
{ double e_11709 = (num(n3_11705) - 1.0);
for (; (e_11709 >= 0.0); (e_11709 = (e_11709 - 1.0))) {
{
Value u_11710 = ({ Value t6364 = get(K2_11525, NM(507), SITE(3809)); double t6365 = e_11709; f379(t6364, 0.035, t6365, n3_11705, ({ const Value t6363[] = {Value(double(i32((num(a2_11699) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t6363, uint32_t(2)); })); }); double ew_11711 = Jmin(1.0, (num(u_11710) * 7.0));
(void)({ Value t6370 = ({ Value t6366 = f420(a2_11699, x_11535, ox_11545, m3_11533, dir_11534); add(t6366, Value(((d_11707 * ((Jpow(num(u_11710), 1.35) * num(rise_11703)) * 1.1)) * m3_11533))); }); double t6371 = ({ double t6367 = f421(b_11700, y_11536, m3_11533); (t6367 - (((1.0 - Jpow((1.0 - num(u_11710)), 1.6)) * num(rise_11703)) * m3_11533)); }); double t6372 = Jmax(1.0, (num(({ const Value t6368[] = {r0_11701, r12_11702, u_11710}; call(G.mix3_265, undefined, t6368, uint32_t(3)); })) * m3_11533)); double t6373 = ({ double t6369 = (num(al_11704) * ew_11711); (t6369 * Jpow((1.0 - num(u_11710)), 1.3)); }); f417(c2_11528, t6370, Value(t6371), t6372, tint4_11708, Value(t6373), Value(e_11709)); });
}
} }
return undefined;
}
// function 39756
Value w492(const Call& c) { (void)c;     Value p_12210 = c[0]; 
return element(p_12210, 4.0);
}
// r4 40438
Value f521(double n4_12422, double i_12413) { Globals& G = *now_; 
return ({ const Value t7776[] = {Value(i_12413), Value(n4_12422), Value(71.0)}; call(G.hash_268, undefined, t7776, uint32_t(3)); });
}
// function 40442
Value w522(const Call& c) { (void)c;     Value v_12423 = c[0]; 
return Value((num(v_12423) * 0.88));
}
// function 47641
Value w726(const Call& c) { (void)c;   const Value key7_13650 = c.fn->held_()[0];  Value q2_13652 = c[0]; 
return Value(equal(f723(element(q2_13652, 0.0)), key7_13650));
}
// each4 48206
Value f765(double a2_13782, Value b_13783, Value f3_13784, Box* find2_13193, Box* here3_13192, Box* journeys9_13162, Box* JOURNEYS_13156, Box* seed2_13152, Box* N8_13170, Box* chapters_13164, Box* build9_13188) { 
Value c2_13785 = f736(Value(a2_13782), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188);
while (true) {
{
(void)({ const Value t10570[] = {c2_13785}; call(f3_13784, undefined, t10570, uint32_t(1)); });
if (less(get(c2_13785, NM(101), SITE(6557)), b_13783, 3)) {
break;
}
(void)(c2_13785 = f736(add(get(c2_13785, NM(101), SITE(6558)), Value(0.01)), here3_13192, journeys9_13162, JOURNEYS_13156, seed2_13152, N8_13170, chapters_13164, build9_13188));
}
}
return undefined;
}
// function 48223
Value w770(const Call& c) { (void)c;   const Value s2_13794 = c.fn->held_()[0];  Value i_13799 = c[0]; 
return Value(less(get(i_13799, NM(103), SITE(6570)), s2_13794, 1));
}
// apart2 49325
Value f824(Value l_14179) { Globals& G = *now_; 
(void)({ const Value t11083 = l_14179; ({ const Value t11084[] = {Value(function(w825, "", 2, {}, 2))}; invoke(t11083, NM(78), SITE(6912), t11084, uint32_t(1)); }); });
for (Walk t11085(l_14179); t11085.next();) { Value p_14182 = t11085.now();
(void)({ const Value t11086 = get(p_14182, NM(522), SITE(6913)); set(p_14182, NM(553), t11086, SITE(6914)); t11086; });
}
{ double k_14183 = 0.0;
for (; (k_14183 < 3.0); (k_14183 = (k_14183 + 1.0))) {
{ double i_14184 = 0.0;
for (; ({ double t11089 = i_14184; less(Value(t11089), lengthOf(l_14179, SITE(6915)), 0); }); (i_14184 = (i_14184 + 1.0))) {
{ double j_14185 = (i_14184 + 1.0);
for (; (({ double t11091 = j_14185; less(Value(t11091), lengthOf(l_14179, SITE(6916)), 0); }) && ({ double t11093 = ({ Value t11092 = get(element(l_14179, j_14185), NM(481), SITE(6917)); (num(t11092) - num(get(element(l_14179, i_14184), NM(481), SITE(6918)))); }); (t11093 < G.SOON_1553); })); (j_14185 = (j_14185 + 1.0))) {
{
Value p_14186 = element(l_14179, i_14184); Value q2_14187 = element(l_14179, j_14185);
if ((({ Value t11094 = get(p_14186, NM(271), SITE(6919)); !equal(t11094, get(q2_14187, NM(271), SITE(6920))); }) || ({ double t11095 = std::floor(num(get(p_14186, NM(532), SITE(6921)))); (t11095 == std::floor(num(get(q2_14187, NM(532), SITE(6922))))); }))) {
continue;
}
double e_14188 = ({ Value t11096 = get(q2_14187, NM(553), SITE(6923)); (num(t11096) - num(get(p_14186, NM(553), SITE(6924)))); }); double g_14189 = ((std::fabs(e_14188) > 0.000001) ? Jsign(e_14188) : (({ Value t11097 = get(p_14186, NM(532), SITE(6925)); less(t11097, get(q2_14187, NM(532), SITE(6926)), 0); }) ? 1.0 : (-1.0))); double d_14190 = (({ Value t11098 = get(q2_14187, NM(522), SITE(6927)); (num(t11098) - num(get(p_14186, NM(522), SITE(6928)))); }) * g_14189); double need3_14191 = ({ double t11102 = G.ROOM3_1552; (t11102 * num(({ const Value t11099[] = {Value(({ double t11101 = G.SOON_1553; (t11101 - std::fabs(({ Value t11100 = get(q2_14187, NM(481), SITE(6929)); (num(t11100) - num(get(p_14186, NM(481), SITE(6930)))); }))); })), Value(0.0), Value((G.SOON_1553 - 0.6))}; call(G.ease_267, undefined, t11099, uint32_t(3)); }))); });
if ((d_14190 >= need3_14191)) {
continue;
}
double m3_14192 = ((need3_14191 - d_14190) * g_14189); double a2_14193 = (({ Value t11104 = get(p_14186, NM(784), SITE(6932)); equal(t11104, ({ 0.0; undefined; })); }) ? 0.0 : (({ Value t11103 = get(q2_14187, NM(784), SITE(6931)); equal(t11103, ({ 0.0; undefined; })); }) ? 1.0 : 0.5));
(void)({ const Value t11105 = p_14186; const Value t11107 = get(t11105, NM(522), SITE(6933)); const double t11108 = (num(t11107) - (m3_14192 * a2_14193)); set(t11105, NM(522), Value(t11108), SITE(6934)); t11108; });
(void)({ const Value t11109 = p_14186; const Value t11111 = get(t11109, NM(171), SITE(6935)); const double t11112 = (num(t11111) - ((num(get(p_14186, NM(271), SITE(6936))) * m3_14192) * a2_14193)); set(t11109, NM(171), Value(t11112), SITE(6937)); t11112; });
(void)({ const Value t11113 = q2_14187; const Value t11115 = get(t11113, NM(522), SITE(6938)); const Value t11116 = add(t11115, Value((m3_14192 * (1.0 - a2_14193)))); set(t11113, NM(522), t11116, SITE(6939)); t11116; });
(void)({ const Value t11117 = q2_14187; const Value t11119 = get(t11117, NM(171), SITE(6940)); const Value t11120 = add(t11119, Value(((num(get(q2_14187, NM(271), SITE(6941))) * m3_14192) * (1.0 - a2_14193)))); set(t11117, NM(171), t11120, SITE(6942)); t11120; });
}
} }
} }
} }
return l_14179;
}
// line10 50840
Value f890(Value Xa_14724, Value Ha_14725, Value Xb_14726, Value Hb_14727) { 
double g3_14728 = ({ double t12029 = (num(Hb_14727) - num(Ha_14725)); (t12029 / (num(Xb_14726) - num(Xa_14724))); });
return listed({Value(g3_14728), Value(function(w891, "", 1, {Ha_14725, Value(g3_14728), Xa_14724}, 2))});
}
// look 52341
Value f920(Value o_15000, Value U2_15001, Value mid6_15002, Value things21_15003, Value far8_15004, double back6_15005, Value tightest_15006, Value rec_15007, Value thin4_15008) { Globals& G = *now_; if (missing(far8_15004)) far8_15004 = Value(60.0); if (missing(back6_15005)) back6_15005 = 0.0; if (missing(rec_15007)) rec_15007 = null; if (missing(thin4_15008)) thin4_15008 = Value(false); 
Value q2_15009 = G.probe_1765; Value w_15010 = ({ const Value t12796[] = {o_15000}; call(G.width_1758, undefined, t12796, uint32_t(1)); }); Value me_15011 = made(SHAPE(154), {Value(0.0), Value(0.0), Value((num(get(o_15000, NM(85), SITE(8301))) / 2.0)), Value((num(w_15010) / 2.0)), Value(1.0), Value(0.0)});
Value u0_15013 = ({ const Value t12797 = get(o_15000, NM(125), SITE(8302)); !t12797.none() ? t12797 : get(o_15000, NM(442), SITE(8303)); });
(void)({ const Value t12798 = get(o_15000, NM(103), SITE(8304)); set(q2_15009, NM(103), t12798, SITE(8305)); t12798; });
(void)({ const Value t12799 = u0_15013; set(q2_15009, NM(125), t12799, SITE(8306)); t12799; });
(void)({ const Value t12801 = ({ const Value t12800 = get(o_15000, NM(857), SITE(8307)); truthy(t12800) ? t12800 : Value(0.0); }); set(q2_15009, NM(857), t12801, SITE(8308)); t12801; });
if (truthy(back6_15005)) {
(void)f919(q2_15009, u0_15013, Value((-back6_15005)), Value(1.0), get(o_15000, NM(85), SITE(8309)), undefined, undefined);
}
Value from4_15014 = get(q2_15009, NM(103), SITE(8310));
(void)f921(q2_15009, me_15011, mid6_15002);
Value l_15015 = Value(array());
for (Walk t12802(things21_15003); t12802.next();) { Value t_15019 = t12802.now();
{
if ((({ Value t12804 = add(({ Value t12803 = get(get(t_15019, NM(488), SITE(8311)), NM(7), SITE(8312)); add(t12803, get(get(t_15019, NM(488), SITE(8313)), NM(60), SITE(8314))); }), Value(1.0)); less(t12804, Value(((num(from4_15014) - (num(get(o_15000, NM(85), SITE(8315))) / 2.0)) - 0.5)), 0); }) || ({ double t12807 = ({ Value t12805 = get(get(t_15019, NM(488), SITE(8316)), NM(7), SITE(8317)); (num(t12805) - num(get(get(t_15019, NM(488), SITE(8318)), NM(60), SITE(8319)))); }); less(Value(t12807), ({ Value t12806 = add(from4_15014, far8_15004); add(t12806, get(o_15000, NM(85), SITE(8320))); }), 1); }))) {
continue;
}
for (Walk t12808((truthy(get(t_15019, NM(211), SITE(8324))) ? (truthy(({ const bool t12813 = less(({ const Value t12812 = get(o_15000, NM(858), SITE(8322)); truthy(t12812) ? t12812 : get(o_15000, NM(859), SITE(8323)); }), Value(7.0), 1); t12813 ? Value(t12813) : thin4_15008; })) ? ({ const Value t12810 = G.SOFT3_1764; ({ const Value t12811[] = {Value(1.0)}; invoke(t12810, NM(74), SITE(8321), t12811, uint32_t(1)); }); }) : G.SOFT3_1764) : (truthy(thin4_15008) ? G.THIN3_1762 : G.HARD2_1763))); t12808.next();) { const Value t12809 = listOf(t12808.now()); Value m3_15020 = element(t12809, 0.0); Value n3_15021 = element(t12809, 1.0);
if (!f918(me_15011, get(t_15019, NM(488), SITE(8325)), m3_15020, n3_15021)) {
{
(void)({ const Value t12814 = l_15015; ({ const Value t12815[] = {listed({t_15019, m3_15020, n3_15021})}; invoke(t12814, NM(2), SITE(8326), t12815, uint32_t(1)); }); });
break;
}
}
}
}
}
double gone2_15016 = 0.0; Value done2_15017 = undefined;
if (truthy(rec_15007)) {
(void)({ const Value t12816 = rec_15007; ({ const Value t12817[] = {made(SHAPE(155), {({ Obj* t12818 = object(1); copyInto(t12818, me_15011); Value{t12818}; }), Value(0.0)})}; invoke(t12816, NM(2), SITE(8327), t12817, uint32_t(1)); }); });
}
while (less(Value(gone2_15016), far8_15004, 0)) {
{
double ds_15022 = ((gone2_15016 < 12.0) ? 0.15 : ((gone2_15016 < 20.0) ? 0.4 : 1.0));
(void)({ Value t12821 = ({ const Value t12819[] = {Value(1.5), get(o_15000, NM(296), SITE(8328))}; call(G.max2_1739, undefined, t12819, uint32_t(2)); }); Value t12822 = get(o_15000, NM(85), SITE(8329)); f919(q2_15009, U2_15001, Value(ds_15022), t12821, t12822, ({ const Value t12820 = get(o_15000, NM(211), SITE(8330)); truthy(t12820) ? t12820 : Value(2.5); }), tightest_15006); });
(void)(gone2_15016 = (gone2_15016 + ds_15022));
(void)f921(q2_15009, me_15011, mid6_15002);
for (Walk t12823(l_15015); t12823.next();) { const Value t12824 = listOf(t12823.now()); Value t_15023 = element(t12824, 0.0); Value m3_15024 = element(t12824, 1.0); Value n3_15025 = element(t12824, 2.0);
if (f918(me_15011, get(t_15023, NM(488), SITE(8331)), m3_15024, n3_15025)) {
return made(SHAPE(156), {Value((gone2_15016 - ds_15022)), t_15023, get(q2_15009, NM(125), SITE(8332)), U2_15001, done2_15017, get(q2_15009, NM(103), SITE(8333))});
}
}
if (({ Value t12825 = done2_15017; equal(t12825, ({ 0.0; undefined; })); })) {
{
if (truthy(({ const Value t12829 = rec_15007; !truthy(t12829) ? t12829 : Value(({ double t12828 = gone2_15016; less(Value(t12828), add(get(({ const Value t12826 = rec_15007; ({ const Value t12827[] = {Value((-1.0))}; invoke(t12826, NM(81), SITE(8334), t12827, uint32_t(1)); }); }), NM(81), SITE(8335)), Value(0.7)), 1); })); }))) {
(void)({ const Value t12830 = rec_15007; ({ const Value t12831[] = {made(SHAPE(155), {({ Obj* t12832 = object(1); copyInto(t12832, me_15011); Value{t12832}; }), Value(gone2_15016)})}; invoke(t12830, NM(2), SITE(8336), t12831, uint32_t(1)); }); });
}
if (truthy(({ const Value t12833[] = {Value((num(get(q2_15009, NM(125), SITE(8337))) - num(U2_15001))), get(q2_15009, NM(857), SITE(8338))}; call(G.inLane_1766, undefined, t12833, uint32_t(2)); }))) {
{
(void)(done2_15017 = Value(gone2_15016));
if (truthy(rec_15007)) {
{
(void)({ const Value t12834 = rec_15007; ({ const Value t12835[] = {made(SHAPE(155), {({ Obj* t12836 = object(1); copyInto(t12836, me_15011); Value{t12836}; }), Value(gone2_15016)})}; invoke(t12834, NM(2), SITE(8339), t12835, uint32_t(1)); }); });
(void)({ const Value t12837 = get(q2_15009, NM(103), SITE(8340)); set(rec_15007, NM(101), t12837, SITE(8341)); t12837; });
}
}
}
}
}
}
}
}
return made(SHAPE(156), {far8_15004, null, get(q2_15009, NM(125), SITE(8342)), U2_15001, done2_15017, get(q2_15009, NM(103), SITE(8343))});
}
// ground3 56823
Value f951(Value a2_15360, Value b_15361, Value z0_15362, Value z1_15363, double dz_15364, Value tint4_15365) { Globals& G = *now_; 
double q2_15366 = (std::floor((dz_15364 * 2.0)) / 2.0); double k_15367 = ((dz_15364 - q2_15366) * 2.0);
(void)({ const Value t13524[] = {tint4_15365}; call(G.toned_1899, undefined, t13524, uint32_t(1)); });

return ((k_15367 < 0.01) ? listed({f952(q2_15366, 1.0, z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364)}) : ((k_15367 > 0.99) ? listed({f952((q2_15366 + 0.5), 1.0, z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364)}) : listed({f952(q2_15366, (1.0 - k_15367), z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364), f952((q2_15366 + 0.5), k_15367, z0_15362, z1_15363, a2_15360, b_15361, tint4_15365, dz_15364)})));
}
// paper 58338
Value w1029(const Call& c) { (void)c;   const Value x_15593 = c.fn->held_()[0]; const Value y_15594 = c.fn->held_()[1]; const Value tint4_15585 = c.fn->held_()[2]; const Value area6_15588 = c.fn->held_()[3];   
return ({ double t14426 = (num(x_15593) - 0.02); double t14427 = (num(y_15594) - 0.04); f991(Value(t14426), Value(t14427), 0.2, 0.26, ({ const Value t14425[] = {TX(837)}; call(tint4_15585, undefined, t14425, uint32_t(1)); }), undefined, area6_15588); });
}
// trumpet 58462
Value w1062(const Call& c) { (void)c;   const Value S44_15590 = c.fn->held_()[0]; const Value tint4_15585 = c.fn->held_()[1]; const Value area6_15588 = c.fn->held_()[2]; const Value line10_15586 = c.fn->held_()[3]; const Value c2_15582 = c.fn->held_()[4]; const Value w_15583 = c.fn->held_()[5];   
(void)({ Value t14573 = listed({listed({add(element(S44_15590, 0.0), Value(0.14)), add(element(S44_15590, 1.0), Value(0.16))}), listed({add(element(S44_15590, 0.0), Value(0.55)), add(element(S44_15590, 1.0), Value(0.14))})}); f992(t14573, 0.035, ({ const Value t14572[] = {TX(877)}; call(tint4_15585, undefined, t14572, uint32_t(1)); }), line10_15586, c2_15582, w_15583); });
(void)({ const Value t14574[] = {listed({listed({add(element(S44_15590, 0.0), Value(0.52)), add(element(S44_15590, 1.0), Value(0.15))}), listed({add(element(S44_15590, 0.0), Value(0.66)), add(element(S44_15590, 1.0), Value(0.23))}), listed({add(element(S44_15590, 0.0), Value(0.66)), add(element(S44_15590, 1.0), Value(0.05))})}), ({ const Value t14575[] = {TX(877)}; call(tint4_15585, undefined, t14575, uint32_t(1)); })}; call(area6_15588, undefined, t14574, uint32_t(2)); });
return undefined;
}
// function 59267
Value w1111(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_15674 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_15938 = c.fn->held_()[1]; const Value Y_15939 = c.fn->held_()[2]; const Value a2_15940 = c.fn->held_()[3]; const Value b_15941 = c.fn->held_()[4]; const Value pale2_15702 = c.fn->held_()[5]; const bool near14_15690 = truthy(c.fn->held_()[6]);   
(void)({ const Value t15600 = c2_15674->v; invoke(t15600, NM(119), SITE(9931), nullptr, uint32_t(0)); });
(void)({ const Value t15601 = c2_15674->v; ({ const Value t15602[] = {X_15938, Y_15939, a2_15940, b_15941, Value(0.0), Value(0.0), Value(G.TAU17_1953)}; invoke(t15601, NM(324), SITE(9932), t15602, uint32_t(7)); }); });
(void)({ Value t15605 = c2_15674->v; ({ const Value t15604 = ({ const Value t15603[] = {pale2_15702, TX(951), Value(0.6)}; call(G.blend3_1968, undefined, t15603, uint32_t(3)); }); set(t15605, NM(27), t15604, SITE(9933)); t15604; }); });
(void)({ const Value t15606 = c2_15674->v; invoke(t15606, NM(204), SITE(9934), nullptr, uint32_t(0)); });
if (near14_15690) {
{
(void)({ const Value t15607 = c2_15674->v; invoke(t15607, NM(119), SITE(9935), nullptr, uint32_t(0)); });
(void)({ const Value t15608 = c2_15674->v; ({ const Value t15609[] = {Value((num(X_15938) - 0.03)), Value((num(Y_15939) - (num(b_15941) * 0.8)))}; invoke(t15608, NM(326), SITE(9936), t15609, uint32_t(2)); }); });
(void)({ const Value t15610 = c2_15674->v; ({ const Value t15611[] = {Value((num(X_15938) - 0.03)), Value((num(Y_15939) - (num(b_15941) * 1.35)))}; invoke(t15610, NM(276), SITE(9937), t15611, uint32_t(2)); }); });
(void)({ const Value t15612 = c2_15674->v; ({ const Value t15613[] = {add(X_15938, Value(0.05)), Value((num(Y_15939) - (num(b_15941) * 0.8)))}; invoke(t15612, NM(326), SITE(9938), t15613, uint32_t(2)); }); });
(void)({ const Value t15614 = c2_15674->v; ({ const Value t15615[] = {add(X_15938, Value(0.055)), Value((num(Y_15939) - (num(b_15941) * 1.3)))}; invoke(t15614, NM(276), SITE(9939), t15615, uint32_t(2)); }); });
(void)({ Value t15617 = c2_15674->v; ({ const Value t15616 = get(c2_15674->v, NM(27), SITE(9940)); set(t15617, NM(289), t15616, SITE(9941)); t15616; }); });
(void)({ const double t15618 = 0.028; set(c2_15674->v, NM(290), Value(t15618), SITE(9942)); t15618; });
(void)({ const Value t15619 = c2_15674->v; invoke(t15619, NM(291), SITE(9943), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// hands2 60635
Value f1152(double f3_16319, Box* c2_16244, Value paws_16272, Value K2_16251, Value hand7_16263) { Globals& G = *now_; 
(void)({ const Value t17309 = c2_16244->v; invoke(t17309, NM(119), SITE(10975), nullptr, uint32_t(0)); });
(void)({ Value t17310 = c2_16244->v; Value t17311 = element(element(paws_16272, f3_16319), 0.0); f1088(t17310, t17311, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t17312 = c2_16244->v; Value t17313 = element(element(paws_16272, f3_16319), 1.0); f1088(t17312, t17313, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t17314 = K2_16251; ({ const Value t17315[] = {(truthy(f3_16319) ? ({ const Value t17316[] = {hand7_16263, TX(915), Value(0.34)}; call(G.blend3_1968, undefined, t17316, uint32_t(3)); }) : hand7_16263)}; invoke(t17314, NM(204), SITE(10976), t17315, uint32_t(1)); }); });
return undefined;
}
// F6 61990
Value f1198(Value v_16694, Value a2_16695, Value css12_16669, Value I2_16684, Value T6_16662, Value n3_16674) { 
return ({ const Value t18840[] = {f1196(v_16694, T6_16662, n3_16674), a2_16695}; call(css12_16669, undefined, t18840, uint32_t(2)); });
}
// R6 62696
Value f1229(Value x_16886, Value h4_16887, Value mid6_16882) { 
return listed({({ const Value t19099 = mid6_16882; ({ const Value t19100[] = {x_16886}; invoke(t19099, NM(481), SITE(12116), t19100, uint32_t(1)); }); }), ({ const Value t19101 = mid6_16882; ({ const Value t19102[] = {h4_16887}; invoke(t19101, NM(485), SITE(12117), t19102, uint32_t(1)); }); })});
}
// rect 62871
Value w1257(const Call& c) { (void)c; Value self = c.self;  const Value c2_17031 = c.fn->held_()[0]; const double m3_17043 = num(c.fn->held_()[1]); const Value css12_17033 = c.fn->held_()[2]; const Value ink2_17029 = c.fn->held_()[3];  Value x_17049 = c[0]; Value y_17050 = c[1]; Value w_17051 = c[2]; Value h4_17052 = c[3]; Value fill_17053 = c[4]; Value t19316 = c[5]; if (t19316.undef()) t19316 = Value(true); Value stroke_17054 = t19316; Value t19317 = c[6]; if (t19317.undef()) t19317 = Value(1.0); Value al_17055 = t19317; 
(void)({ const Value t19318 = c2_17031; invoke(t19318, NM(119), SITE(12259), nullptr, uint32_t(0)); });
(void)({ const Value t19319 = c2_17031; ({ const Value t19320[] = {({ const Value t19321 = self; ({ const Value t19322[] = {x_17049}; invoke(t19321, NM(481), SITE(12260), t19322, uint32_t(1)); }); }), ({ const Value t19323 = self; ({ const Value t19324[] = {add(y_17050, h4_17052), x_17049}; invoke(t19323, NM(485), SITE(12261), t19324, uint32_t(2)); }); }), Value((num(w_17051) * m3_17043)), Value((num(h4_17052) * m3_17043))}; invoke(t19319, NM(120), SITE(12262), t19320, uint32_t(4)); }); });
if (truthy(fill_17053)) {
{
(void)({ const Value t19326 = (equal(Value(kindOf(fill_17053)), TX(495)) ? fill_17053 : ({ const Value t19325[] = {fill_17053, al_17055}; call(css12_17033, undefined, t19325, uint32_t(2)); })); set(c2_17031, NM(27), t19326, SITE(12263)); t19326; });
(void)({ const Value t19327 = c2_17031; invoke(t19327, NM(204), SITE(12264), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_17054)) {
{
(void)({ const Value t19328 = ink2_17029; set(c2_17031, NM(289), t19328, SITE(12265)); t19328; });
(void)({ const double t19329 = 1.0; set(c2_17031, NM(290), Value(t19329), SITE(12266)); t19329; });
(void)({ const Value t19330 = c2_17031; invoke(t19330, NM(291), SITE(12267), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// restFront 63669
Value f1294(Value K2_17255, Value i_17256) { Globals& G = *now_; 
const Value t19814 = K2_17255; needObject(t19814); Value c2_17257 = get(t19814, NM(186), SITE(12613)); Value world_17258 = get(t19814, NM(515), SITE(12614)); Value css12_17259 = get(t19814, NM(479), SITE(12615)); Value mixc18_17260 = get(t19814, NM(480), SITE(12616)); Value L5_17261 = get(t19814, NM(207), SITE(12617)); Value dz_17262 = get(t19814, NM(517), SITE(12618)); Value line10_17263 = get(t19814, NM(49), SITE(12619)); Value ink2_17264 = ({ const Value t19815[] = {({ const Value t19816[] = {line10_17263, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17260, undefined, t19816, uint32_t(3)); }), Value(0.9)}; call(css12_17259, undefined, t19815, uint32_t(2)); }); Value box11_17265 = f1251(K2_17255, i_17256, ink2_17264, undefined); Value out10_17266 = Value(array()); Value look7_17267 = ({ Obj* t19817 = object(3); copyInto(t19817, ({ const Value t19818[] = {world_17258, i_17256}; call(G.lookOf3_2140, undefined, t19818, uint32_t(2)); })); t19817->put(NM(486), get(K2_17255, NM(559), SITE(12620))); t19817->put(NM(1111), ({ const Value t19819[] = {get(L5_17261, NM(104), SITE(12621)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19820 = (0.2 + (0.16 * num(get(L5_17261, NM(548), SITE(12622))))); (t19820 + (0.64 * num(get(L5_17261, NM(502), SITE(12623))))); }))}; call(mixc18_17260, undefined, t19819, uint32_t(3)); })); Value{t19817}; }); Value P15_17268 = ({ const Value t19821[] = {K2_17255}; call(G.paintOf2_2142, undefined, t19821, uint32_t(1)); }); Value r4_17269 = Value(function(w1295, "r4", 1, {i_17256}, 2)); Value n3_17270 = get(L5_17261, NM(65), SITE(12624));
Value warm16_17273 = Value(function(w1302, "warm16", 0, {css12_17259, n3_17270}, 2));
(void)({ Value t19822 = get(G.WC_2131, NM(522), SITE(12625)); double t19823 = (num(get(G.WC_2131, NM(60), SITE(12626))) - 1.0); Value t19824 = add(get(G.WC_2131, NM(129), SITE(12627)), Value(1.0)); f1298(TX(1111), t19822, t19823, t19824, 8.0, Value(function(w1303, "", 2, {look7_17267, P15_17268, warm16_17273, i_17256}, 2)), 3.2, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
(void)({ const Value t19825 = G.TABLES_2128; ({ const Value t19826[] = {Value(function(w1304, "", 2, {look7_17267, P15_17268, r4_17269, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264}, 2))}; invoke(t19825, NM(21), SITE(12628), t19826, uint32_t(1)); }); });
(void)({ const Value t19827 = G.LAMPS3_2132; ({ const Value t19828[] = {Value(function(w1308, "", 2, {P15_17268, css12_17259, mixc18_17260, n3_17270, c2_17257, look7_17267, K2_17255, box11_17265, out10_17266}, 2))}; invoke(t19827, NM(21), SITE(12629), t19828, uint32_t(1)); }); });
(void)({ double t19829 = (G.BIN_2133 - 0.4); double t19830 = (G.BIN_2133 + 1.2); f1296(24.5, t19829, Value(t19830), Value(function(w1310, "", 1, {P15_17268}, 2)), box11_17265, out10_17266, c2_17257); });
(void)({ double t19831 = (G.BOARD2_2134 - 1.4); double t19832 = (G.BOARD2_2134 + 1.4); f1298(TX(1112), Value(25.4), t19831, Value(t19832), 4.0, Value(function(w1311, "", 2, {look7_17267, P15_17268, r4_17269}, 2)), MISSING, box11_17265, out10_17266, c2_17257, K2_17255, i_17256, ink2_17264); });
(void)({ double t19833 = (G.SCOPE_2135 - 0.6); double t19834 = (G.SCOPE_2135 + 0.6); f1296(27.4, t19833, Value(t19834), Value(function(w1312, "", 1, {P15_17268}, 2)), box11_17265, out10_17266, c2_17257); });
if (truthy(get(look7_17267, NM(1112), SITE(12630)))) {
(void)f1296(26.6, (-24.5), Value((-17.0)), Value(function(w1313, "", 1, {K2_17255, P15_17268, r4_17269}, 2)), box11_17265, out10_17266, c2_17257);
}
if (truthy(get(look7_17267, NM(830), SITE(12631)))) {
(void)f1296(26.6, (-25.0), Value((-16.8)), Value(function(w1314, "", 1, {look7_17267, K2_17255, P15_17268, r4_17269}, 2)), box11_17265, out10_17266, c2_17257);
}
if (truthy(get(look7_17267, NM(1113), SITE(12632)))) {
(void)f1296(27.6, (-16.0), Value(6.0), Value(function(w1315, "", 1, {P15_17268}, 2)), box11_17265, out10_17266, c2_17257);
}
Value kinds4_17274 = (truthy(get(look7_17267, NM(475), SITE(12640))) ? ({ const Value t19835 = get(look7_17267, NM(475), SITE(12633)); ({ const Value t19836[] = {Value(function(w1316, "", 1, {K2_17255}, 2))}; invoke(t19835, NM(70), SITE(12634), t19836, uint32_t(1)); }); }) : (truthy(({ Value t19842; t19842 = ({ const Value t19844 = ({ Value t19843 = get(K2_17255, NM(619), SITE(12637)); element(t19843, get(K2_17255, NM(620), SITE(12638))); }); if (t19844.none()) goto L19841; get(t19844, NM(1114), SITE(12639)); }); L19841: t19842; })) ? ({ const Value t19839 = ({ const Value t19837 = listed({Value(0.12), Value(0.34), Value(0.55), Value(0.78), Value(0.95)}); ({ const Value t19838[] = {Value(function(w1317, "", 2, {K2_17255, r4_17269, i_17256}, 2))}; invoke(t19837, NM(16), SITE(12635), t19838, uint32_t(1)); }); }); ({ const Value t19840[] = {Value(function(w1318, "", 1, {K2_17255}, 2))}; invoke(t19839, NM(70), SITE(12636), t19840, uint32_t(1)); }); }) : Value(array())));
if (truthy(lengthOf(kinds4_17274, SITE(12641)))) {
(void)({ const Value t19845 = listed({Value((-28.6)), Value((-17.4)), Value(14.4), Value(18.6), Value(25.5), Value(33.0)}); ({ const Value t19846[] = {Value(function(w1319, "", 2, {r4_17269, look7_17267, kinds4_17274, K2_17255, i_17256, box11_17265, out10_17266, c2_17257, ink2_17264}, 2))}; invoke(t19845, NM(21), SITE(12642), t19846, uint32_t(1)); }); });
}
return out10_17266;
}
// restCard 63739
Value f1321(Value K2_17338, Value i_17339, Value level2_17340) { Globals& G = *now_; 
const Value t19979 = K2_17338; needObject(t19979); Value c2_17341 = get(t19979, NM(186), SITE(12699)); Value world_17342 = get(t19979, NM(515), SITE(12700)); Value css12_17343 = get(t19979, NM(479), SITE(12701)); Value mixc18_17344 = get(t19979, NM(480), SITE(12702)); Value L5_17345 = get(t19979, NM(207), SITE(12703)); Value line10_17346 = get(t19979, NM(49), SITE(12704)); Value ink2_17347 = ({ const Value t19980[] = {({ const Value t19981[] = {line10_17346, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_17344, undefined, t19981, uint32_t(3)); }), Value(0.9)}; call(css12_17343, undefined, t19980, uint32_t(2)); }); Value look7_17348 = ({ Obj* t19982 = object(3); copyInto(t19982, ({ const Value t19983[] = {world_17342, i_17339}; call(G.lookOf3_2140, undefined, t19983, uint32_t(2)); })); t19982->put(NM(486), get(K2_17338, NM(559), SITE(12705))); t19982->put(NM(1111), ({ const Value t19984[] = {get(L5_17345, NM(104), SITE(12706)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t19985 = (0.2 + (0.16 * num(get(L5_17345, NM(548), SITE(12707))))); (t19985 + (0.64 * num(get(L5_17345, NM(502), SITE(12708))))); }))}; call(mixc18_17344, undefined, t19984, uint32_t(3)); })); Value{t19982}; }); Value n3_17349 = get(L5_17345, NM(65), SITE(12709));
(void)({ const Value t19986 = c2_17341; invoke(t19986, NM(35), SITE(12710), nullptr, uint32_t(0)); });
(void)({ const Value t19988 = ({ const Value t19987 = get(look7_17348, NM(688), SITE(12711)); truthy(t19987) ? t19987 : G.house_7536; }); ({ const Value t19989[] = {K2_17338, ({ const Value t19990 = f1251(K2_17338, i_17339, ink2_17347, level2_17340); ({ const Value t19991[] = {get(G.WC_2131, NM(522), SITE(12712))}; call(t19990, undefined, t19991, uint32_t(1)); }); }), look7_17348, ({ const Value t19992[] = {K2_17338}; call(G.paintOf2_2142, undefined, t19992, uint32_t(1)); }), Value(function(w1322, "", 0, {css12_17343, n3_17349}, 2)), i_17339, G.WC_2131}; call(t19988, undefined, t19989, uint32_t(7)); }); });
(void)({ const Value t19993 = c2_17341; invoke(t19993, NM(40), SITE(12713), nullptr, uint32_t(0)); });
return undefined;
}
// function 64231
static Sleeper g1351(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17498 = c.fn->held_()[0]; const Value i_17512 = c.fn->held_()[1]; const Value a2_17511 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t20639 = S44_17498; ({ const Value t20640[] = {Value((num(i_17512) * 0.3))}; invoke(t20639, NM(859), SITE(13015), t20640, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20641 = a2_17511; ({ const Value t20642[] = {Value(1.0), made(SHAPE(271), {Value((1.0 - (0.05 * num(i_17512))))})}; invoke(t20641, NM(143), SITE(13016), t20642, uint32_t(2)); }); })});
co_return undefined;
}
Value w1351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64277
Value w1355(const Call& c) { (void)c;     Value a2_17523 = c[0]; 
return ({ const Value t20738 = TX(1393); set(a2_17523, NM(84), t20738, SITE(13081)); t20738; });
}
// function 64281
Value w1358(const Call& c) { (void)c;     Value a2_17527 = c[0]; 
return ({ const Value t20744 = a2_17527; ({ const Value t20745[] = {Value(1.0), made(SHAPE(271), {Value(1.7)})}; invoke(t20744, NM(143), SITE(13086), t20745, uint32_t(2)); }); });
}
// function 64988
static Sleeper g1487(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_17788 = c.fn->held_()[0]; const Value S44_17781 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22271 = d_17788; ({ const Value t22272[] = {add(element(get(S44_17781, NM(545), SITE(14147)), 1.0), Value(7.0)), get(d_17788, NM(522), SITE(14148)), made(SHAPE(271), {Value(0.9)})}; invoke(t22271, NM(1136), SITE(14149), t22272, uint32_t(3)); }); })});
(void)({ const bool t22273 = true; set(d_17788, NM(1144), Value(t22273), SITE(14150)); t22273; });
co_return undefined;
}
Value w1487(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1487(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65792
Value w1601(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_18043 = c.fn->held_()[0];  Value a2_18054 = c[0]; Value i_18055 = c[1]; 
return ({ const Value t24238 = a2_18054; ({ const Value t24239[] = {Value(({ double t24240 = (num(D11_18043) - 2.4); (t24240 - (num(i_18055) * 0.7)); })), get(G.Z_2175, NM(784), SITE(15437))}; invoke(t24238, NM(1136), SITE(15438), t24239, uint32_t(2)); }); });
}
// function 66841
Value w1715(const Call& c) { (void)c;   const Value S44_18307 = c.fn->held_()[0];  Value a2_18316 = c[0]; Value k_18317 = c[1]; 
return ({ const Value t26149 = a2_18316; ({ const Value t26150[] = {({ const Value t26151 = S44_18307; ({ const Value t26152[] = {TX(1133), TX(929), TX(1213), TX(1385)}; invoke(t26151, NM(1137), SITE(16738), t26152, uint32_t(4)); }); }), ({ const Value t26153 = S44_18307; ({ const Value t26154[] = {Value(3.0), Value(6.0)}; invoke(t26153, NM(126), SITE(16739), t26154, uint32_t(2)); }); }), made(SHAPE(182), {(truthy(k_18317) ? ({ 0.0; undefined; }) : ({ const Value t26155 = S44_18307; ({ const Value t26156[] = {({ 0.0; undefined; }), TX(1667)}; invoke(t26155, NM(1137), SITE(16740), t26156, uint32_t(2)); }); }))})}; invoke(t26149, NM(1140), SITE(16741), t26150, uint32_t(3)); }); });
}
// function 66905
Value w1728(const Call& c) { (void)c;   const Value at19_18345 = c.fn->held_()[0]; const Value S44_18341 = c.fn->held_()[1];  Value a2_18346 = c[0]; Value i_18347 = c[1]; 
return ({ const Value t26351 = a2_18346; ({ const Value t26352[] = {add(at19_18345, Value(((num(i_18347) - 1.0) * 0.9))), ({ Value t26353 = get(S44_18341, NM(522), SITE(16858)); add(t26353, Value(((num(i_18347) - 1.0) * 0.14))); }), made(SHAPE(282), {Value(true)})}; invoke(t26351, NM(1136), SITE(16859), t26352, uint32_t(3)); }); });
}
// function 69179
Value w1846(const Call& c) { (void)c;   const Value S44_18757 = c.fn->held_()[0];  Value a2_18764 = c[0]; 
return ({ const Value t28942 = a2_18764; ({ const Value t28943[] = {({ const Value t28944 = S44_18757; ({ const Value t28945[] = {TX(1417), TX(1265), TX(1213), TX(286)}; invoke(t28944, NM(1137), SITE(18548), t28945, uint32_t(4)); }); }), Value(2.6)}; invoke(t28942, NM(1140), SITE(18549), t28943, uint32_t(2)); }); });
}
// top3 75045
double f2025(Value X_20376, double G23_20359, double zz_20357, Value H7_20338, Value z_20341, Value eye5_20360, Value land3_20354) { Globals& G = *now_; 
double u_20377 = (num(X_20376) / G23_20359); double i_20378 = std::floor(u_20377); double t_20379 = (u_20377 - i_20378); double k2_20380 = ((t_20379 * t_20379) * (3.0 - (2.0 * t_20379)));
return ({ Value t32656 = ({ Value t32653 = add(add(({ const Value t32651[] = {f2024(i_20378, z_20341, H7_20338, land3_20354, G23_20359, zz_20357), f2024((i_20378 + 1.0), z_20341, H7_20338, land3_20354, G23_20359, zz_20357), Value(k2_20380)}; call(G.mix3_265, undefined, t32651, uint32_t(3)); }), Value(34.0)), Value((zz_20357 * 0.008))); add(t32653, Value(((6.0 + (zz_20357 * 0.0012)) * num(({ const Value t32652[] = {get(H7_20338, NM(516), SITE(21128)), Value(3450.0), Value((num(X_20376) / 900.0)), z_20341}; call(G.noise_269, undefined, t32652, uint32_t(4)); }))))); }); Jmin(num(t32656), ({ double t32655 = ((num(eye5_20360) - 5.0) - (zz_20357 * 0.0035)); (t32655 + (400.0 * num(({ const Value t32654[] = {Value(zz_20357), Value(1100.0), Value(2600.0)}; call(G.ease_267, undefined, t32654, uint32_t(3)); })))); })); });
}
// function 79148
Value w2078(const Call& c) { (void)c;   Box* flag3_20655 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20669 = c[0]; 
return Value((truthy(element(q2_20669, flag3_20655->v)) ? 1.0 : 0.0));
}
// function 79304
Value w2088(const Call& c) { Globals& G = *now_; (void)c;   const double v_20745 = num(c.fn->held_()[0]); const Value sd_20720 = c.fn->held_()[1]; const Value m3_20710 = c.fn->held_()[2];  Value p_20748 = c[0]; 
return Value(({ Value t33681 = element(p_20748, 1.0); (num(t33681) - (((v_20745 + 1.7) + (0.5 * num(({ const Value t33680[] = {sd_20720, Value(1012.0), Value((num(element(p_20748, 3.0)) / 15.0))}; call(G.noise_269, undefined, t33680, uint32_t(3)); })))) * num(m3_20710))); }));
}
// fill 79569
Value f2116(Value col_20998, double al_20999, Value fn_21000, Value c2_20930, Value l_20963, Value css12_20931, Value tone3_20948, Value z_20927) { Globals& G = *now_; 
if ((al_20999 < 0.015)) {
return undefined;
}
(void)({ const Value t33908 = c2_20930; invoke(t33908, NM(119), SITE(21763), nullptr, uint32_t(0)); });
for (Walk t33909(l_20963); t33909.next();) { Value q2_21001 = t33909.now();
(void)({ Arr* t33910 = array(1); spread(t33910, q2_21001); const Value t33910r = call(fn_21000, undefined, t33910->a, uint32_t(t33910->n)); keep(t33910); t33910r; });
}
(void)({ const Value t33914 = ({ const Value t33911[] = {({ const Value t33912[] = {z_20927, col_20998}; call(tone3_20948, undefined, t33912, uint32_t(2)); }), ({ const Value t33913[] = {Value(al_20999)}; call(G.clamp4_264, undefined, t33913, uint32_t(1)); })}; call(css12_20931, undefined, t33911, uint32_t(2)); }); set(c2_20930, NM(27), t33914, SITE(21764)); t33914; });
(void)({ const Value t33915 = c2_20930; invoke(t33915, NM(204), SITE(21765), nullptr, uint32_t(0)); });
return undefined;
}
// function 80359
Value w2196(const Call& c) { (void)c;   const Value c2_21306 = c.fn->held_()[0]; const Value PX_21307 = c.fn->held_()[1]; const Value X0_21320 = c.fn->held_()[2]; const Value dX_21322 = c.fn->held_()[3]; Box* mid6_21346 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_21318 = c.fn->held_()[5]; const Value a2_21431 = c.fn->held_()[6]; const Value PY_21308 = c.fn->held_()[7]; const Value H7_21324 = c.fn->held_()[8];  Value i_21436 = c[0]; Value n3_21437 = c[1]; 
return ({ const Value t34659 = c2_21306; const Value t34660 = element(t34659, (truthy(n3_21437) ? TX(257) : TX(258))); ({ const Value t34661[] = {({ const Value t34662[] = {add(X0_21320, Value((num(i_21436) * num(dX_21322)))), Value(({ double t34663 = f2197(element(Q6_21318, i_21436)); (t34663 + (num(a2_21431) * f2194(i_21436, Q6_21318))); }))}; call(PX_21307, undefined, t34662, uint32_t(2)); }), ({ const Value t34664[] = {({ const Value t34665[] = {add(X0_21320, Value((num(i_21436) * num(dX_21322))))}; call(H7_21324, undefined, t34665, uint32_t(1)); }), Value(({ double t34666 = f2197(element(Q6_21318, i_21436)); (t34666 + (num(a2_21431) * f2194(i_21436, Q6_21318))); }))}; call(PY_21308, undefined, t34664, uint32_t(2)); })}; call(t34660, t34659, t34661, uint32_t(2)); }); });
}
// zw 80425
double f2222(Value q2_21495) { 
return (({ double t34698 = f2209(q2_21495); (t34698 + f2210(q2_21495)); }) / 2.0);
}
Value w2222(const Call& c) { (void)c;  return Value(f2222(c[0])); }
// curb 80469
Value f2224(Value K2_21506, Value R6_21507) { Globals& G = *now_; 
const Value t34704 = K2_21506; needObject(t34704); Value c2_21508 = get(t34704, NM(186), SITE(22340)); Value css12_21509 = get(t34704, NM(479), SITE(22341)); Value mixc18_21510 = get(t34704, NM(480), SITE(22342)); Value L5_21511 = get(t34704, NM(207), SITE(22343)); Value WHITE36_21512 = get(t34704, NM(1234), SITE(22344)); Value on14_21513 = Value(function(w2225, "on14", 1, {R6_21507}, 2));
for (Walk t34705(listed({listed({Value(function(w2226, "", 1, {R6_21507}, 2)), Value(0.7)}), listed({Value(function(w2227, "", 1, {R6_21507}, 2)), Value(0.95)})})); t34705.next();) { const Value t34706 = listOf(t34705.now()); Value z_21517 = element(t34706, 0.0); Value a2_21518 = element(t34706, 1.0);
{
(void)({ const Value t34707 = c2_21508; invoke(t34707, NM(119), SITE(22345), nullptr, uint32_t(0)); });
(void)({ const Value t34708[] = {K2_21506, R6_21507, z_21517, on14_21513, Value(0.06)}; call(G.path2_2560, undefined, t34708, uint32_t(5)); });
(void)({ const Value t34713 = ({ const Value t34709[] = {({ const Value t34710[] = {({ const Value t34711 = L5_21511; ({ const Value t34712[] = {listed({Value(164.0), Value(162.0), Value(156.0)})}; invoke(t34711, NM(193), SITE(22346), t34712, uint32_t(1)); }); }), WHITE36_21512, Value(0.1)}; call(mixc18_21510, undefined, t34710, uint32_t(3)); }), a2_21518}; call(css12_21509, undefined, t34709, uint32_t(2)); }); set(c2_21508, NM(289), t34713, SITE(22347)); t34713; });
(void)({ const double t34714 = 1.7; set(c2_21508, NM(290), Value(t34714), SITE(22348)); t34714; });
(void)({ const Value t34715 = c2_21508; invoke(t34715, NM(291), SITE(22349), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// toned2 82787
Value f2297(Value q2_22650) { 
return ({ const Value t37820 = q2_22650; ({ const Value t37821[] = {Value(function(w2298, "", 2, {q2_22650}, 2))}; invoke(t37820, NM(16), SITE(24239), t37821, uint32_t(1)); }); });
}
// lumps 83344
Value f2318(Value l_22800, Value col_22801, double up6_22802, Box* c2_22179, Box* tone3_22280, Value z_22754, Box* frost_22270, Box* L5_22237, Box* snowy7_22269, Box* white2_22231, Box* ground9_22273, Box* airy2_22278, Value st6_22182, Box* here3_22207) { Globals& G = *now_; 
(void)({ const Value t38144 = c2_22179->v; invoke(t38144, NM(119), SITE(24402), nullptr, uint32_t(0)); });
for (Walk t38145(l_22800); t38145.next();) { const Value t38146 = listOf(t38145.now()); Value x_22803 = element(t38146, 0.0); Value y_22804 = element(t38146, 1.0); Value w2_22805 = element(t38146, 2.0); Value h5_22806 = element(t38146, 3.0);
{
(void)({ const Value t38147 = c2_22179->v; ({ const Value t38148[] = {Value((num(x_22803) - num(w2_22805))), add(y_22804, Value((num(w2_22805) * 0.1)))}; invoke(t38147, NM(326), SITE(24403), t38148, uint32_t(2)); }); });
(void)({ const Value t38149 = c2_22179->v; ({ const Value t38150[] = {Value((num(x_22803) - (num(w2_22805) * (0.8 + (0.2 * num(({ const Value t38151[] = {Value(4.0)}; call(h5_22806, undefined, t38151, uint32_t(1)); }))))))), Value((num(y_22804) - ({ double t38153 = (num(w2_22805) * up6_22802); (t38153 * (0.5 + (0.3 * num(({ const Value t38152[] = {Value(5.0)}; call(h5_22806, undefined, t38152, uint32_t(1)); }))))); })))}; invoke(t38149, NM(276), SITE(24404), t38150, uint32_t(2)); }); });
(void)({ const Value t38154 = c2_22179->v; ({ const Value t38155[] = {Value((num(x_22803) - (num(w2_22805) * 0.2))), Value((num(y_22804) - ({ double t38157 = (num(w2_22805) * up6_22802); (t38157 * (0.9 + (0.3 * num(({ const Value t38156[] = {Value(6.0)}; call(h5_22806, undefined, t38156, uint32_t(1)); }))))); })))}; invoke(t38154, NM(276), SITE(24405), t38155, uint32_t(2)); }); });
(void)({ const Value t38158 = c2_22179->v; ({ const Value t38159[] = {add(x_22803, Value((num(w2_22805) * 0.5))), Value((num(y_22804) - ({ double t38161 = (num(w2_22805) * up6_22802); (t38161 * (0.8 + (0.2 * num(({ const Value t38160[] = {Value(7.0)}; call(h5_22806, undefined, t38160, uint32_t(1)); }))))); })))}; invoke(t38158, NM(276), SITE(24406), t38159, uint32_t(2)); }); });
(void)({ const Value t38162 = c2_22179->v; ({ const Value t38163[] = {add(x_22803, w2_22805), add(y_22804, Value((num(w2_22805) * 0.1)))}; invoke(t38162, NM(276), SITE(24407), t38163, uint32_t(2)); }); });
(void)({ const Value t38164 = c2_22179->v; invoke(t38164, NM(277), SITE(24408), nullptr, uint32_t(0)); });
}
}
(void)({ Value t38169 = c2_22179->v; ({ const Value t38168 = ({ const Value t38165[] = {f2611(z_22754, f2607(({ const Value t38166 = L5_22237->v; ({ const Value t38167[] = {col_22801}; invoke(t38166, NM(193), SITE(24409), t38167, uint32_t(1)); }); }), Value(0.6), snowy7_22269, white2_22231), ground9_22273, L5_22237, airy2_22278, st6_22182, here3_22207)}; call(G.css2_2578, undefined, t38165, uint32_t(1)); }); set(t38169, NM(27), t38168, SITE(24410)); t38168; }); });
(void)({ const Value t38170 = c2_22179->v; invoke(t38170, NM(204), SITE(24411), nullptr, uint32_t(0)); });
return undefined;
}
// function 83944
Value w2378(const Call& c) { (void)c;     Value R7_23270 = c[0]; 
return get(R7_23270, NM(454), SITE(24857));
}
// red 84573
Value f2440(Value x_23686, Value yy_23687, Value a2_23688, Box* L5_22237, double m3_23659, double haze2_23663, Box* c2_22179, Box* X_23660, Box* y_23661) { Globals& G = *now_; if (missing(a2_23688)) a2_23688 = Value(1.0); 
if (less(get(L5_22237->v, NM(65), SITE(25775)), Value(0.02), 0)) {
return undefined;
}
Value q2_23689 = ({ const Value t40619[] = {Value(((1.6 * m3_23659) * 2.0)), Value(1.4), Value(2.6)}; call(G.clamp4_264, undefined, t40619, uint32_t(3)); });
(void)({ Value t40622 = c2_22179->v; ({ const Value t40621 = ({ const Value t40620[] = {G.RED9_2656, Value(((num(get(L5_22237->v, NM(65), SITE(25776))) * num(a2_23688)) * (0.9 - (0.5 * haze2_23663))))}; call(G.css2_2578, undefined, t40620, uint32_t(2)); }); set(t40622, NM(27), t40621, SITE(25777)); t40621; }); });
(void)({ const Value t40623 = c2_22179->v; ({ const Value t40624[] = {Value(({ Value t40626 = ({ Value t40625 = X_23660->v; add(t40625, Value((num(x_23686) * m3_23659))); }); (num(t40626) - (num(q2_23689) / 2.0)); })), Value(({ double t40628 = ({ Value t40627 = y_23661->v; (num(t40627) - (num(yy_23687) * m3_23659)); }); (t40628 - (num(q2_23689) / 2.0)); })), q2_23689, q2_23689}; invoke(t40623, NM(46), SITE(25778), t40624, uint32_t(4)); }); });
return undefined;
}
Value w2440(const Call& c) { (void)c; Box* L5_22237 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_23659 = num(c.fn->held_()[1]); const double haze2_23663 = num(c.fn->held_()[2]); Box* c2_22179 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* X_23660 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* y_23661 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2440(c[0], c[1], c[2], L5_22237, m3_23659, haze2_23663, c2_22179, X_23660, y_23661)); }
// verge5 86569
Value f2569(Value R03_24606, Value world_22181, Value V5_22319, Box* X0_22315, double dX_22314, double M7_22317, Value bridges_22332, Box* tunnels_22333, Box* near14_22331, Box* smear_22281, Box* RG_22193, Box* stop2_22335, Box* f3_22200, Box* bot_22213, Box* yh_22212, Box* dz_22192, Box* bare6_22228, Box* white2_22231, Value rested_22398, Value N__22321, Value P15_22318, Box* X1_22316, Box* s2_22202, Value off3_22190, Box* frost_22270, Box* L5_22237, Box* dry6_22271, Box* now5_22262, Box* ground9_22273, Box* carX_22210, Value box11_22180, Box* right3_22214, Box* eye5_22208, Box* c2_22179, Box* PX_22215, Box* PY_22216, Box* WX_22238, Box* pale2_22275, Box* autumn2_22227, Box* rock3_22274, Box* line10_22276, Box* LEAFS2_22265, Box* stations_22334, Value st6_22182, Box* keep4_22291, Box* big4_22284, Box* turn8_22196, Box* sunX_22221, Box* view10_22217, Box* along4_22411, Box* inTunnel_22297, Box* land3_22197, Box* v_22189, Box* vel_22188, Box* k_22199, Box* H0_22209, Box* here3_22207, Box* here__22235, Box* time_22194, Box* sky3_22218, Box* lamps4_22250, Box* lampK_22247, Box* glare2_22254, Box* thick_22256, Box* win3_22259, Box* hour_22255, Box* dew_22283, Box* doy_22226, Box* sunEl_22219, Box* snow2_22229, Box* ra_22232, Box* rb_22233, Box* rt_22234, Box* own9_22187, Box* len3_22198, Box* water5_22296, Box* seaNow_22305, Box* FARS2_22310, Box* motor_22311, Box* tone3_22280, Box* across4_22363, Box* airy2_22278, Box* ride6_22450, Box* veh_22452, Box* folk4_22404, Box* lives_22400, Box* herd_22408, Box* animal_22406, Box* stroll2_22405, Box* looks_22403, Box* dust2_22409, Box* blinkOn_22410, Box* headlamp_22454, Box* clearOf_22338, Box* kit__22287, Box* snowy7_22269, Box* LIT6_22322, Box* rests_22183, Box* SOFT11_22240, Box* note2_22285, Box* gone__22195, Box* mo_22186, Box* need3_22245, Box* facing_22224, Box* w_22184) { Globals& G = *now_; 
Value q2_24608 = ({ const Value t42829[] = {Value(((num(smear_22281->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42829, uint32_t(1)); }); Value RR_24609 = element(RG_22193->v, R03_24606); bool town2_24610 = (!!truthy(get(RR_24609, NM(462), SITE(27105))) && !truthy(get(RR_24609, NM(142), SITE(27106)))); Value open__24611 = (truthy(({ const bool t42830 = town2_24610; !t42830 ? Value(t42830) : stop2_22335->v; })) ? add(get(G.STOP_1423, NM(123), SITE(27107)), Value(40.0)) : Value(0.0)); double zb__24612 = (Jmax(3.0, ({ double t42831 = (3.9 * num(f3_22200->v)); (t42831 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); })) - num(dz_22192->v)); Value side__24613 = (town2_24610 ? ({ const Value t42832[] = {({ Obj* t42833 = object(4); copyInto(t42833, f2613(st6_22182, keep4_22291, big4_22284, turn8_22196, sunX_22221, view10_22217, along4_22411, inTunnel_22297, c2_22179, box11_22180, right3_22214, world_22181, land3_22197, s2_22202, v_22189, vel_22188, f3_22200, k_22199, dz_22192, PX_22215, PY_22216, H0_22209, yh_22212, bot_22213, X0_22315, X1_22316, L5_22237, line10_22276, pale2_22275, white2_22231, here3_22207, here__22235, time_22194, sky3_22218, lamps4_22250, lampK_22247, glare2_22254, thick_22256, win3_22259, hour_22255, dew_22283, doy_22226, sunEl_22219, bare6_22228, autumn2_22227, snow2_22229, ra_22232, rb_22233, rt_22234, RG_22193, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, tone3_22280, across4_22363, airy2_22278, frost_22270, dry6_22271, ground9_22273, rock3_22274, smear_22281, ride6_22450, veh_22452, folk4_22404, lives_22400, herd_22408, animal_22406, stroll2_22405, looks_22403, dust2_22409, blinkOn_22410, headlamp_22454, near14_22331, clearOf_22338, kit__22287)); t42833->put(NM(450), near14_22331->v); t42833->put(NM(1414), Value(({ Value t42835 = ({ const Value t42834[] = {Value((1.4 - (num(bare6_22228->v) * 2.0)))}; call(G.clamp4_264, undefined, t42834, uint32_t(1)); }); (num(t42835) * (1.0 - num(white2_22231->v))); }))); t42833->put(NM(1594), Value(function(w2571, "parked", 2, {rested_22398, world_22181, Value(reinterpret_cast<uint64_t>(land3_22197), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(white2_22231), 0), Value(reinterpret_cast<uint64_t>(here3_22207), 0), Value(reinterpret_cast<uint64_t>(bare6_22228), 0), Value(reinterpret_cast<uint64_t>(autumn2_22227), 0), Value(reinterpret_cast<uint64_t>(sunEl_22219), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0)}, 2))); Value{t42833}; }), made(SHAPE(490), {N__22321, P15_22318, X0_22315->v, Value(dX_22314), Value(M7_22317)}), (truthy(open__24611) ? listed({listed({Value((num(get(stop2_22335->v, NM(103), SITE(27108))) - num(open__24611))), add(get(stop2_22335->v, NM(103), SITE(27109)), open__24611)})}) : Value(array()))}; construct(G.Townside_1577, t42832, uint32_t(3)); }) : null); Value some__24615 = ({ const Value t42840 = ({ const Value t42839 = ({ const Value t42838 = ({ const Value t42837 = ({ const bool t42836 = !town2_24610; t42836 ? Value(t42836) : open__24611; }); truthy(t42837) ? t42837 : get(side__24613, NM(211), SITE(27110)); }); truthy(t42838) ? t42838 : Value(!equal(lengthOf(get(side__24613, NM(329), SITE(27111)), SITE(27112)), Value(1.0))); }); truthy(t42839) ? t42839 : Value(less(element(element(get(side__24613, NM(329), SITE(27113)), 0.0), 0.0), X0_22315->v, 1)); }); truthy(t42840) ? t42840 : Value(less(element(element(get(side__24613, NM(329), SITE(27114)), 0.0), 1.0), X1_22316->v, 0)); }); bool dryland_24616 = !!truthy(get(RR_24609, NM(719), SITE(27115))); bool stony_24617 = ((!!truthy(get(RR_24609, NM(1555), SITE(27116))) || dryland_24616) || !!truthy(get(RR_24609, NM(1395), SITE(27117)))); double zA_24618 = ((num(f2635(s2_22202->v, world_22181)) - 0.9) - num(off3_22190)); double summer3_24619 = (1.0 - num(bare6_22228->v)); bool mow_24620 = ((equal(get(get(world_22181, NM(104), SITE(27118)), NM(80), SITE(27119)), TX(56)) || equal(get(get(world_22181, NM(104), SITE(27120)), NM(80), SITE(27121)), TX(49))) && !stony_24617);
Value leaf4_24621 = f2607(f2602(({ const Value t42841 = L5_22237->v; ({ const Value t42842[] = {f2608(({ const Value t42843 = f2603(get(RR_24609, NM(1537), SITE(27122)), doy_22226); truthy(t42843) ? t42843 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22181, bare6_22228, doy_22226, here3_22207)}; invoke(t42841, NM(193), SITE(27123), t42842, uint32_t(1)); }); }), L5_22237), undefined, snowy7_22269, white2_22231); Value lo_24622 = ({ const Value t42844[] = {leaf4_24621, ground9_22273->v, Value(0.35)}; call(G.mixc3_2579, undefined, t42844, uint32_t(3)); }); Value blade_24623 = Value(array());
if (truthy(({ const bool t42845 = town2_24610; !t42845 ? Value(t42845) : lengthOf(get(side__24613, NM(329), SITE(27124)), SITE(27125)); }))) {
{
Value own__24644 = f2603(({ const Value t42846 = get(RR_24609, NM(1533), SITE(27126)); !t42846.none() ? t42846 : get(get(world_22181, NM(104), SITE(27127)), NM(1533), SITE(27128)); }), doy_22226); Value floor__24645 = (truthy(({ const Value t42847 = global(NM(122), SITE(27129)); ({ const Value t42848[] = {own__24644}; invoke(t42847, NM(773), SITE(27130), t42848, uint32_t(1)); }); })) ? own__24644 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42849 = side__24613; ({ const Value t42850[] = {made(SHAPE(491), {Value(zb__24612), floor__24645, f2336(frost_22270, L5_22237, snowy7_22269, white2_22231), ground9_22273->v, Value((({ Value t42855 = ({ const Value t42851 = global(NM(14), SITE(27131)); ({ Arr* t42852 = array(1); spread(t42852, floor__24645); const Value t42852r = invoke(t42851, NM(130), SITE(27132), t42852->a, uint32_t(t42852->n)); keep(t42852); t42852r; }); }); (num(t42855) - num(({ const Value t42853 = global(NM(14), SITE(27133)); ({ Arr* t42854 = array(1); spread(t42854, floor__24645); const Value t42854r = invoke(t42853, NM(134), SITE(27134), t42854->a, uint32_t(t42854->n)); keep(t42854); t42854r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42856[] = {Value(((num(smear_22281->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42856, uint32_t(1)); }))))})}; invoke(t42849, NM(175), SITE(27135), t42850, uint32_t(1)); }); });
}
}
if (town2_24610) {
(void)({ double t42859 = (num(f2635(s2_22202->v, world_22181)) - 0.1); double t42860 = ({ double t42858 = (7.0 - num(dz_22192->v)); Jmax(t42858, (({ double t42857 = (4.6 * num(f3_22200->v)); (t42857 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); }) - num(dz_22192->v))); }); Value t42861 = get(world_22181, NM(42), SITE(27136)); f2339(Value(t42859), Value(t42860), t42861, get(world_22181, NM(42), SITE(27137)), near14_22331, box11_22180, right3_22214, c2_22179, tone3_22280, line10_22276, L5_22237, airy2_22278, PX_22215, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209, frost_22270, snowy7_22269, white2_22231, ground9_22273, st6_22182, here3_22207); });
}
if (town2_24610) {
{
for (Walk t42862(near14_22331->v); t42862.next();) { Value i_24646 = t42862.now();
if ((equal(get(i_24646, NM(83), SITE(27138)), TX(486)) && !truthy(get(i_24646, NM(459), SITE(27139))))) {
(void)f2300(i_24646, true, LIT6_22322, c2_22179, dz_22192, f3_22200, PX_22215, PY_22216, yh_22212, carX_22210, near14_22331, X0_22315, X1_22316, L5_22237, s2_22202, H0_22209, doy_22226, world_22181, now5_22262, RG_22193);
}
}
(void)f2567(rested_22398, X0_22315, X1_22316, near14_22331, f3_22200, dz_22192, smear_22281, PX_22215, PY_22216, world_22181, L5_22237, line10_22276, c2_22179, box11_22180, glare2_22254, land3_22197, white2_22231, here3_22207, bare6_22228, autumn2_22227, sunEl_22219, doy_22226, rests_22183, airy2_22278, tone3_22280, SOFT11_22240, herd_22408, time_22194, dust2_22409, veh_22452, turn8_22196, blinkOn_22410, folk4_22404, looks_22403, RG_22193, v_22189, s2_22202, frost_22270, LEAFS2_22265, stroll2_22405, carX_22210, yh_22212, H0_22209, st6_22182, keep4_22291, big4_22284, sunX_22221, view10_22217, along4_22411, inTunnel_22297, right3_22214, vel_22188, k_22199, bot_22213, pale2_22275, here__22235, sky3_22218, lamps4_22250, lampK_22247, thick_22256, win3_22259, hour_22255, dew_22283, snow2_22229, ra_22232, rb_22233, rt_22234, now5_22262, own9_22187, len3_22198, water5_22296, seaNow_22305, FARS2_22310, motor_22311, across4_22363, dry6_22271, ground9_22273, rock3_22274, ride6_22450, lives_22400, animal_22406, headlamp_22454, clearOf_22338, kit__22287, WX_22238, note2_22285, gone__22195, snowy7_22269, mo_22186, need3_22245, LIT6_22322, facing_22224, w_22184);
}
}
double z0_24625 = zA_24618; double zMin_24626 = Jmax(8.5, (({ double t42863 = (num(eye5_22208->v) * num(f3_22200->v)); (t42863 / Jmax(1.0, (num(bot_22213->v) - num(yh_22212->v)))); }) - 1.0));
if (truthy(some__24615)) {
{ double e_24648 = 0.0;
for (; (e_24648 < 12.0); (e_24648 = (e_24648 + 1.0))) {
{
double z2_24649 = f2575(e_24648, z0_24625); double m4_24650 = (num(f3_22200->v) / num(add(Value(z2_24649), dz_22192->v))); const Value t42865 = listOf(f2574(z2_24649, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24651 = element(t42865, 0.0); Value b2_24652 = element(t42865, 1.0);
if ((less(add(Value(z2_24649), dz_22192->v), Value(zMin_24626), 0) || (less(add(Value(z2_24649), dz_22192->v), Value(19.0), 0) && less(dz_22192->v, Value(0.0), 1)))) {
continue;
}
double gap3_24653 = ((dryland_24616 ? 2.2 : (stony_24617 ? 1.0 : 0.62)) * ((e_24648 > 4.0) ? 0.82 : 1.0)); double i0_24654 = std::floor((num(a3_24651) / gap3_24653)); double i1_24655 = std::ceil((num(b2_24652) / gap3_24653));
if ((less(q2_24608, Value(0.97), 0) && !truthy(get(RR_24609, NM(1395), SITE(27140))))) {
{
for (Walk t42866(listed({Value(0.0), Value(1.0)})); t42866.next();) { Value two11_24656 = t42866.now();
{
(void)({ const Value t42867 = c2_22179->v; invoke(t42867, NM(119), SITE(27141), nullptr, uint32_t(0)); });
{ double i_24657 = i0_24654;
for (; (i_24657 <= i1_24655); (i_24657 = (i_24657 + 1.0))) {
{
Value r4_24658 = ({ const Value t42869[] = {get(world_22181, NM(516), SITE(27142)), Value((700.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42869, uint32_t(3)); }); double some2_24659 = (dryland_24616 ? 0.5 : (stony_24617 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42870[] = {get(world_22181, NM(516), SITE(27143)), Value((704.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42870, uint32_t(3)); }), Value(0.5), 0))), two11_24656) || less(r4_24658, Value(some2_24659), 1)) || ((mow_24620 && (e_24648 > 2.0)) && less(({ const Value t42871[] = {get(world_22181, NM(516), SITE(27144)), Value((708.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42871, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24660 = (({ double t42872 = i_24657; (t42872 + (num(r4_24658) / some2_24659)); }) * gap3_24653);
if (f2570(X_24660, z2_24649, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) {
continue;
}
double zi_24661 = ((e_24648 > 2.0) ? (z2_24649 * (1.0 - (0.11 * num(({ const Value t42873[] = {get(world_22181, NM(516), SITE(27145)), Value(703.0), Value(i_24657)}; call(G.hash_268, undefined, t42873, uint32_t(3)); }))))) : z2_24649); Value x_24662 = f2590(Value(X_24660), Value(zi_24661), carX_22210, s2_22202, f3_22200, dz_22192); double y_24663 = (f2591(({ const Value t42874 = world_22181; ({ const Value t42875[] = {Value(X_24660)}; invoke(t42874, NM(42), SITE(27146), t42875, uint32_t(1)); }); }), Value(zi_24661), yh_22212, H0_22209, f3_22200, dz_22192) + 1.5); double t_24664 = (((0.12 + (0.34 * Jpow(num(({ const Value t42876[] = {get(world_22181, NM(516), SITE(27147)), Value((706.0 + e_24648)), Value(i_24657)}; call(G.hash_268, undefined, t42876, uint32_t(3)); })), 1.6))) * m4_24650) * (dryland_24616 ? 1.2 : 1.0)); double sway2_24665 = ({ double t42879 = (truthy(WX_22238->v) ? (num(({ const Value t42877 = WX_22238->v; ({ const Value t42878[] = {Value(X_24660), Value(i_24657)}; invoke(t42877, NM(1537), SITE(27148), t42878, uint32_t(2)); }); })) * t_24664) : 0.0); (t42879 - (num(q2_24608) * 10.0)); }); double nb_24666 = (3.0 + double(i32((i_24657 * 7.0)) & i32(3.0)));
{ double j_24667 = 0.0;
for (; (j_24667 < nb_24666); (j_24667 = (j_24667 + 1.0))) {
{
Value u_24668 = ({ const Value t42881[] = {Value(i_24657), Value(j_24667), Value(e_24648)}; call(G.hash_268, undefined, t42881, uint32_t(3)); }); Value X12_24669 = add(x_24662, Value(((((num(u_24668) - 0.5) * gap3_24653) * m4_24650) * 0.7))); double T7_24670 = (t_24664 * (0.55 + (0.6 * num(({ const Value t42882[] = {Value(i_24657), Value(j_24667), Value(9.0)}; call(G.hash_268, undefined, t42882, uint32_t(3)); })))));
(void)({ const Value t42883 = c2_22179->v; ({ const Value t42884[] = {X12_24669, Value(y_24663)}; invoke(t42883, NM(326), SITE(27149), t42884, uint32_t(2)); }); });
(void)({ const Value t42885 = c2_22179->v; ({ const Value t42886[] = {X12_24669, Value((y_24663 - (T7_24670 * 0.7))), ({ Value t42887 = add(X12_24669, Value(sway2_24665)); add(t42887, Value(((num(u_24668) - 0.5) * 5.0))); }), Value((y_24663 - T7_24670))}; invoke(t42885, NM(327), SITE(27150), t42886, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42892 = c2_22179->v; ({ const Value t42891 = ({ const Value t42888[] = {(truthy(two11_24656) ? leaf4_24621 : ({ const Value t42889[] = {leaf4_24621, (truthy(double(i32(e_24648) & i32(1.0))) ? G.BLACK8_2658 : pale2_22275->v), Value((truthy(double(i32(e_24648) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2579, undefined, t42889, uint32_t(3)); })), Value(({ double t42890 = (0.6 + (0.3 * num(get(L5_22237->v, NM(502), SITE(27151))))); (t42890 * (1.0 - num(q2_24608))); }))}; call(G.css2_2578, undefined, t42888, uint32_t(2)); }); set(t42892, NM(289), t42891, SITE(27152)); t42891; }); });
(void)({ const double t42893 = 1.0; set(c2_22179->v, NM(290), Value(t42893), SITE(27153)); t42893; });
(void)({ const Value t42894 = c2_22179->v; invoke(t42894, NM(291), SITE(27154), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24608, Value(0.03), 1)) {
{
(void)({ const Value t42895 = c2_22179->v; invoke(t42895, NM(119), SITE(27155), nullptr, uint32_t(0)); });
double g2_24671 = (gap3_24653 * 2.2);
{ double i_24672 = std::floor(((num(a3_24651) - num(smear_22281->v)) / g2_24671));
for (; ({ double t42897 = i_24672; (t42897 <= ((num(b2_24652) / g2_24671) + 1.0)); }); (i_24672 = (i_24672 + 1.0))) {
{
Value r4_24673 = ({ const Value t42898[] = {get(world_22181, NM(516), SITE(27156)), Value((712.0 + e_24648)), Value(i_24672)}; call(G.hash_268, undefined, t42898, uint32_t(3)); });
if (less(r4_24673, Value(0.8), 1)) {
continue;
}
double X_24674 = (({ double t42899 = i_24672; (t42899 + (num(r4_24673) / 0.8)); }) * g2_24671);
if (f2570(X_24674, z2_24649, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) {
continue;
}
double y_24675 = ({ double t42903 = f2591(({ const Value t42900 = world_22181; ({ const Value t42901[] = {Value(X_24674)}; invoke(t42900, NM(42), SITE(27157), t42901, uint32_t(1)); }); }), Value(z2_24649), yh_22212, H0_22209, f3_22200, dz_22192); (t42903 - ((0.08 + (0.3 * num(({ const Value t42902[] = {get(world_22181, NM(516), SITE(27158)), Value((718.0 + e_24648)), Value(i_24672)}; call(G.hash_268, undefined, t42902, uint32_t(3)); })))) * m4_24650)); }); double W9_24676 = (num(smear_22281->v) * (0.5 + (0.72 * num(({ const Value t42904[] = {get(world_22181, NM(516), SITE(27159)), Value((719.0 + e_24648)), Value(i_24672)}; call(G.hash_268, undefined, t42904, uint32_t(3)); })))));
(void)({ const Value t42905 = c2_22179->v; ({ const Value t42906[] = {f2590(Value((X_24674 - W9_24676)), Value(z2_24649), carX_22210, s2_22202, f3_22200, dz_22192), Value((y_24675 - (({ Value t42911 = ({ const Value t42907 = world_22181; ({ const Value t42908[] = {Value((X_24674 - W9_24676))}; invoke(t42907, NM(42), SITE(27160), t42908, uint32_t(1)); }); }); (num(t42911) - num(({ const Value t42909 = world_22181; ({ const Value t42910[] = {Value(X_24674)}; invoke(t42909, NM(42), SITE(27161), t42910, uint32_t(1)); }); }))); }) * m4_24650)))}; invoke(t42905, NM(326), SITE(27162), t42906, uint32_t(2)); }); });
(void)({ const Value t42912 = c2_22179->v; ({ const Value t42913[] = {f2590(Value((X_24674 + W9_24676)), Value(z2_24649), carX_22210, s2_22202, f3_22200, dz_22192), Value((y_24675 - (({ Value t42918 = ({ const Value t42914 = world_22181; ({ const Value t42915[] = {Value((X_24674 + W9_24676))}; invoke(t42914, NM(42), SITE(27163), t42915, uint32_t(1)); }); }); (num(t42918) - num(({ const Value t42916 = world_22181; ({ const Value t42917[] = {Value(X_24674)}; invoke(t42916, NM(42), SITE(27164), t42917, uint32_t(1)); }); }))); }) * m4_24650)))}; invoke(t42912, NM(276), SITE(27165), t42913, uint32_t(2)); }); });
}
} }
(void)({ Value t42922 = c2_22179->v; ({ const Value t42921 = ({ const Value t42919[] = {(truthy(double(i32(e_24648) & i32(1.0))) ? leaf4_24621 : lo_24622), Value(({ double t42920 = (0.62 * num(q2_24608)); (t42920 * (0.4 + (0.6 * Jmax(num(get(L5_22237->v, NM(502), SITE(27166))), 0.35)))); }))}; call(G.css2_2578, undefined, t42919, uint32_t(2)); }); set(t42922, NM(289), t42921, SITE(27167)); t42921; }); });
(void)({ const double t42923 = 1.5; set(c2_22179->v, NM(290), Value(t42923), SITE(27168)); t42923; });
(void)({ const Value t42924 = c2_22179->v; invoke(t42924, NM(291), SITE(27169), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42931 = ({ const Value t42930 = ({ const Value t42929 = ({ const Value t42928 = ({ const Value t42927 = ({ const Value t42926 = ({ const Value t42925 = some__24615; !truthy(t42925) ? t42925 : Value(!dryland_24616); }); !truthy(t42926) ? t42926 : Value(!truthy(get(RR_24609, NM(1395), SITE(27170)))); }); !truthy(t42927) ? t42927 : Value(less(white2_22231->v, Value(0.15), 0)); }); !truthy(t42928) ? t42928 : Value((summer3_24619 > 0.3)); }); !truthy(t42929) ? t42929 : Value(less(autumn2_22227->v, Value(0.7), 0)); }); !truthy(t42930) ? t42930 : Value(less(q2_24608, Value(0.55), 0)); }); !truthy(t42931) ? t42931 : Value(less(get(L5_22237->v, NM(65), SITE(27171)), Value(0.99), 0)); }))) {
{
Value cols3_24677 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24678 = 0.0;
for (; (e_24678 < 9.0); (e_24678 = (e_24678 + 1.0))) {
{
double z2_24679 = ((e_24678 < 3.0) ? ((zA_24618 - 1.0) - (e_24678 * 2.0)) : (f2575((e_24678 + 2.0), z0_24625) - 0.3));
if (less(add(Value(z2_24679), dz_22192->v), Value(zMin_24626), 0)) {
break;
}
double m4_24680 = (num(f3_22200->v) / num(add(Value(z2_24679), dz_22192->v))); const Value t42933 = listOf(f2574(z2_24679, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24681 = element(t42933, 0.0); Value b2_24682 = element(t42933, 1.0);
{ double i_24683 = std::floor((num(a3_24681) / 1.3));
for (; ({ double t42935 = i_24683; (t42935 < (num(b2_24682) / 1.3)); }); (i_24683 = (i_24683 + 1.0))) {
{
Value r4_24684 = ({ const Value t42936[] = {get(world_22181, NM(516), SITE(27172)), Value((724.0 + e_24678)), Value(i_24683)}; call(G.hash_268, undefined, t42936, uint32_t(3)); }); double X_24685 = (num(add(Value(i_24683), r4_24684)) * 1.3);
if ((less(r4_24684, Value(({ double t42939 = (0.1 + (0.4 * num(({ const Value t42937[] = {get(world_22181, NM(516), SITE(27173)), Value(727.0), Value((X_24685 / 60.0))}; call(G.noise_269, undefined, t42937, uint32_t(3)); })))); (t42939 * num(({ const Value t42938 = get(RR_24609, NM(1414), SITE(27174)); !t42938.none() ? t42938 : Value(1.0); }))); })), 1) || f2570(X_24685, z2_24679, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335))) {
continue;
}
(void)({ Value t42949 = c2_22179->v; ({ const Value t42948 = ({ const Value t42940[] = {({ const Value t42941 = L5_22237->v; ({ const Value t42942[] = {element(cols3_24677, double(i32(num(({ double t42945 = ((num(({ const Value t42943[] = {get(world_22181, NM(516), SITE(27175)), Value(728.0), Value((X_24685 / 90.0))}; call(G.noise_269, undefined, t42943, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42945), ({ const Value t42944[] = {get(world_22181, NM(516), SITE(27176)), Value(729.0), Value(i_24683)}; call(G.hash_268, undefined, t42944, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42941, NM(193), SITE(27177), t42942, uint32_t(1)); }); }), Value(({ double t42947 = (0.9 * (1.0 - (num(q2_24608) / 0.55))); (t42947 * (1.0 - num(({ const Value t42946[] = {get(L5_22237->v, NM(65), SITE(27178)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42946, uint32_t(3)); })))); }))}; call(G.css2_2578, undefined, t42940, uint32_t(2)); }); set(t42949, NM(27), t42948, SITE(27179)); t42948; }); });
Value x_24686 = f2590(Value(X_24685), Value(z2_24679), carX_22210, s2_22202, f3_22200, dz_22192); double y_24687 = f2591(({ const Value t42950 = world_22181; ({ const Value t42951[] = {Value(X_24685)}; invoke(t42950, NM(42), SITE(27180), t42951, uint32_t(1)); }); }), Value(z2_24679), yh_22212, H0_22209, f3_22200, dz_22192); double up6_24688 = ((0.22 + (((e_24678 < 3.0) ? 0.4 : 0.2) * num(r4_24684))) * m4_24680);
if (((m4_24680 > 16.0) && less(q2_24608, Value(0.3), 0))) {
{
(void)({ const Value t42952 = c2_22179->v; invoke(t42952, NM(119), SITE(27181), nullptr, uint32_t(0)); });
(void)({ const Value t42953 = c2_22179->v; ({ const Value t42954[] = {add(x_24686, Value(((num(r4_24684) - 0.3) * 5.0))), Value(y_24687)}; invoke(t42953, NM(326), SITE(27182), t42954, uint32_t(2)); }); });
(void)({ const Value t42955 = c2_22179->v; ({ const Value t42956[] = {x_24686, Value((y_24687 - (up6_24688 * 0.5))), x_24686, Value((y_24687 - up6_24688))}; invoke(t42955, NM(327), SITE(27183), t42956, uint32_t(4)); }); });
(void)({ Value t42959 = c2_22179->v; ({ const Value t42958 = ({ const Value t42957[] = {lo_24622, Value(0.8)}; call(G.css2_2578, undefined, t42957, uint32_t(2)); }); set(t42959, NM(289), t42958, SITE(27184)); t42958; }); });
(void)({ const double t42960 = 1.0; set(c2_22179->v, NM(290), Value(t42960), SITE(27185)); t42960; });
(void)({ const Value t42961 = c2_22179->v; invoke(t42961, NM(291), SITE(27186), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42962 = c2_22179->v; invoke(t42962, NM(119), SITE(27187), nullptr, uint32_t(0)); });
(void)({ const Value t42963 = c2_22179->v; ({ const Value t42964[] = {x_24686, Value((y_24687 - up6_24688)), Value(Jmax(1.3, (0.055 * m4_24680))), Value(0.0), Value(G.TAU35_2641)}; invoke(t42963, NM(275), SITE(27188), t42964, uint32_t(5)); }); });
(void)({ const Value t42965 = c2_22179->v; invoke(t42965, NM(204), SITE(27189), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42966 = stony_24617; !t42966 ? Value(t42966) : some__24615; }))) {
{
Value tops2_24689 = Value(array());
(void)({ const Value t42967 = c2_22179->v; invoke(t42967, NM(119), SITE(27190), nullptr, uint32_t(0)); });
{ double e_24690 = 0.0;
for (; (e_24690 < 7.0); (e_24690 = (e_24690 + 1.0))) {
{
double z2_24691 = ((e_24690 < 3.0) ? ((zA_24618 - 0.6) - (e_24690 * 2.1)) : (f2575((e_24690 + 3.0), z0_24625) - 0.5));
if (less(add(Value(z2_24691), dz_22192->v), Value(zMin_24626), 0)) {
break;
}
double m4_24692 = (num(f3_22200->v) / num(add(Value(z2_24691), dz_22192->v))); const Value t42969 = listOf(f2574(z2_24691, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24693 = element(t42969, 0.0); Value b2_24694 = element(t42969, 1.0);
{ double i_24695 = std::floor((num(a3_24693) / 2.3));
for (; ({ double t42971 = i_24695; (t42971 < (num(b2_24694) / 2.3)); }); (i_24695 = (i_24695 + 1.0))) {
{
Value r4_24696 = ({ const Value t42972[] = {get(world_22181, NM(516), SITE(27191)), Value((734.0 + e_24690)), Value(i_24695)}; call(G.hash_268, undefined, t42972, uint32_t(3)); }); double X_24697 = (num(add(Value(i_24695), r4_24696)) * 2.3);
if ((less(r4_24696, Value(0.45), 1) || f2570(X_24697, z2_24691, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335))) {
continue;
}
Value x_24698 = f2590(Value(X_24697), Value(z2_24691), carX_22210, s2_22202, f3_22200, dz_22192); double y_24699 = (f2591(({ const Value t42973 = world_22181; ({ const Value t42974[] = {Value(X_24697)}; invoke(t42973, NM(42), SITE(27192), t42974, uint32_t(1)); }); }), Value(z2_24691), yh_22212, H0_22209, f3_22200, dz_22192) + 1.0); double u_24700 = (((0.12 + (((0.8 * num(r4_24696)) * num(r4_24696)) * 2.0)) * m4_24692) * 0.6); double W9_24701 = (u_24700 + ((num(smear_22281->v) * m4_24692) * 0.25));
if ((u_24700 > 1.0)) {
(void)({ const Value t42975 = tops2_24689; ({ const Value t42976[] = {x_24698, Value(y_24699), Value(u_24700), Value(W9_24701)}; invoke(t42975, NM(2), SITE(27193), t42976, uint32_t(4)); }); });
}
(void)({ const Value t42977 = c2_22179->v; ({ const Value t42978[] = {Value((num(x_24698) - W9_24701)), Value(y_24699)}; invoke(t42977, NM(326), SITE(27194), t42978, uint32_t(2)); }); });
(void)({ const Value t42979 = c2_22179->v; ({ const Value t42980[] = {Value((num(x_24698) - (W9_24701 * 0.6))), Value((y_24699 - (u_24700 * 0.75)))}; invoke(t42979, NM(276), SITE(27195), t42980, uint32_t(2)); }); });
(void)({ const Value t42981 = c2_22179->v; ({ const Value t42982[] = {add(x_24698, Value((W9_24701 * 0.3))), Value((y_24699 - (u_24700 * 0.9)))}; invoke(t42981, NM(276), SITE(27196), t42982, uint32_t(2)); }); });
(void)({ const Value t42983 = c2_22179->v; ({ const Value t42984[] = {add(x_24698, Value(W9_24701)), Value((y_24699 - (u_24700 * 0.2)))}; invoke(t42983, NM(276), SITE(27197), t42984, uint32_t(2)); }); });
(void)({ const Value t42985 = c2_22179->v; ({ const Value t42986[] = {add(x_24698, Value((W9_24701 * 0.9))), Value(y_24699)}; invoke(t42985, NM(276), SITE(27198), t42986, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42990 = c2_22179->v; ({ const Value t42989 = ({ const Value t42987[] = {({ const Value t42988[] = {rock3_22274->v, G.BLACK8_2658, Value(0.16)}; call(G.mixc3_2579, undefined, t42988, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24608))))}; call(G.css2_2578, undefined, t42987, uint32_t(2)); }); set(t42990, NM(27), t42989, SITE(27199)); t42989; }); });
(void)({ const Value t42991 = c2_22179->v; invoke(t42991, NM(204), SITE(27200), nullptr, uint32_t(0)); });
(void)({ Value t42994 = c2_22179->v; ({ const Value t42993 = ({ const Value t42992[] = {line10_22276->v, Value((0.35 * (1.0 - num(q2_24608))))}; call(G.css2_2578, undefined, t42992, uint32_t(2)); }); set(t42994, NM(289), t42993, SITE(27201)); t42993; }); });
(void)({ const double t42995 = 0.8; set(c2_22179->v, NM(290), Value(t42995), SITE(27202)); t42995; });
(void)({ const Value t42996 = c2_22179->v; invoke(t42996, NM(291), SITE(27203), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24689, SITE(27204)))) {
{
(void)({ const Value t42997 = c2_22179->v; invoke(t42997, NM(119), SITE(27205), nullptr, uint32_t(0)); });
{ double i_24702 = 0.0;
for (; ({ double t42999 = i_24702; less(Value(t42999), lengthOf(tops2_24689, SITE(27206)), 0); }); (void)(i_24702 = (i_24702 + 4.0))) {
{
Value x_24703 = element(tops2_24689, i_24702); Value y_24704 = element(tops2_24689, (i_24702 + 1.0)); Value u_24705 = element(tops2_24689, (i_24702 + 2.0)); Value W9_24706 = element(tops2_24689, (i_24702 + 3.0));
(void)({ const Value t43000 = c2_22179->v; ({ const Value t43001[] = {Value((num(x_24703) - (num(W9_24706) * 0.6))), Value((num(y_24704) - (num(u_24705) * 0.75)))}; invoke(t43000, NM(326), SITE(27207), t43001, uint32_t(2)); }); });
(void)({ const Value t43002 = c2_22179->v; ({ const Value t43003[] = {add(x_24703, Value((num(W9_24706) * 0.3))), Value((num(y_24704) - (num(u_24705) * 0.9)))}; invoke(t43002, NM(276), SITE(27208), t43003, uint32_t(2)); }); });
(void)({ const Value t43004 = c2_22179->v; ({ const Value t43005[] = {add(x_24703, W9_24706), Value((num(y_24704) - (num(u_24705) * 0.2)))}; invoke(t43004, NM(276), SITE(27209), t43005, uint32_t(2)); }); });
(void)({ const Value t43006 = c2_22179->v; ({ const Value t43007[] = {add(x_24703, Value((num(W9_24706) * 0.25))), Value((num(y_24704) - (num(u_24705) * 0.52)))}; invoke(t43006, NM(276), SITE(27210), t43007, uint32_t(2)); }); });
(void)({ const Value t43008 = c2_22179->v; ({ const Value t43009[] = {Value((num(x_24703) - (num(W9_24706) * 0.55))), Value((num(y_24704) - (num(u_24705) * 0.5)))}; invoke(t43008, NM(276), SITE(27211), t43009, uint32_t(2)); }); });
(void)({ const Value t43010 = c2_22179->v; invoke(t43010, NM(277), SITE(27212), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t43014 = c2_22179->v; ({ const Value t43013 = ({ const Value t43011[] = {({ const Value t43012[] = {rock3_22274->v, pale2_22275->v, Value((0.13 + (0.15 * num(get(L5_22237->v, NM(502), SITE(27213))))))}; call(G.mixc3_2579, undefined, t43012, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24608))))}; call(G.css2_2578, undefined, t43011, uint32_t(2)); }); set(t43014, NM(27), t43013, SITE(27214)); t43013; }); });
(void)({ const Value t43015 = c2_22179->v; invoke(t43015, NM(204), SITE(27215), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t43017 = ({ const Value t43016 = get(RR_24609, NM(450), SITE(27216)); !truthy(t43016) ? t43016 : Value(!town2_24610); }); !truthy(t43017) ? t43017 : Value(less(q2_24608, Value(0.97), 0)); }))) {
for (Walk t43018(get(RR_24609, NM(450), SITE(27217))); t43018.next();) { const Value t43019 = listOf(t43018.now()); Value name_24707 = element(t43019, 0.0); Value lo2_24708 = element(t43019, 1.0); Value hi_24709 = element(t43019, 2.0); Value share9_24710 = element(t43019, 3.0); Value col_24711 = element(t43019, 4.0);
{
Value G24_24712 = element(G.SHAPES2_2685, name_24707); Value C7_24713 = ({ const Value t43021 = ({ const Value t43020 = f2603(col_24711, doy_22226); truthy(t43020) ? t43020 : element(LEAFS2_22265->v, name_24707); }); truthy(t43021) ? t43021 : get(LEAFS2_22265->v, NM(1110), SITE(27218)); });
{ double e_24714 = 3.0;
for (; (e_24714 < 12.0); (e_24714 = (e_24714 + 1.0))) {
{
double z2_24715 = (f2575(e_24714, z0_24625) - 0.7); double m4_24716 = (num(f3_22200->v) / num(add(Value(z2_24715), dz_22192->v))); const Value t43023 = listOf(f2574(z2_24715, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a3_24717 = element(t43023, 0.0); Value b2_24718 = element(t43023, 1.0); double gap3_24719 = 3.1; double grow3_24720 = Jmin(1.0, ((num(add(Value(z2_24715), dz_22192->v)) - zMin_24626) / 0.8));
if ((grow3_24720 <= 0.0)) {
break;
}
(void)({ const Value t43024 = c2_22179->v; invoke(t43024, NM(119), SITE(27219), nullptr, uint32_t(0)); });
{ double i_24721 = std::floor(((num(a3_24717) - (num(hi_24709) * 1.5)) / gap3_24719));
for (; ({ double t43026 = i_24721; (t43026 <= (num(add(b2_24718, Value((num(hi_24709) * 1.5)))) / gap3_24719)); }); (i_24721 = (i_24721 + 1.0))) {
{
Value r4_24722 = ({ const Value t43027[] = {get(world_22181, NM(516), SITE(27220)), Value(({ double t43028 = (760.0 + e_24714); (t43028 + (num(lo2_24708) * 90.0)); })), Value(i_24721)}; call(G.hash_268, undefined, t43027, uint32_t(3)); });
if (less(r4_24722, Value((num(share9_24710) * ((0.35 + (1.3 * num(({ const Value t43029[] = {get(world_22181, NM(516), SITE(27221)), Value(758.0), Value(({ double t43030 = (i_24721 / 9.0); (t43030 + (e_24714 * 3.3)); }))}; call(G.noise_269, undefined, t43029, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24723 = (({ double t43031 = i_24721; (t43031 + (num(r4_24722) / num(share9_24710))); }) * gap3_24719);
if (f2570(X_24723, z2_24715, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) {
continue;
}
double zi_24724 = (z2_24715 * (1.0 - (0.1 * num(({ const Value t43032[] = {get(world_22181, NM(516), SITE(27222)), Value(759.0), Value(i_24721)}; call(G.hash_268, undefined, t43032, uint32_t(3)); }))))); double T7_24725 = (num(({ const Value t43033[] = {lo2_24708, hi_24709, ({ const Value t43034[] = {get(world_22181, NM(516), SITE(27223)), Value((757.0 + e_24714)), Value(i_24721)}; call(G.hash_268, undefined, t43034, uint32_t(3)); })}; call(G.mix3_265, undefined, t43033, uint32_t(3)); })) * m4_24716);
if (truthy(WX_22238->v)) {
{
(void)({ const double t43035 = m4_24716; set(WX_22238->v, NM(1502), Value(t43035), SITE(27224)); t43035; });
(void)({ const Value t43036 = f2590(s2_22202->v, Value(zi_24724), carX_22210, s2_22202, f3_22200, dz_22192); set(WX_22238->v, NM(58), t43036, SITE(27225)); t43036; });
(void)(G.BEND_2694 = ({ const Value t43037 = WX_22238->v; ({ const Value t43038[] = {f2590(Value(X_24723), Value(zi_24724), carX_22210, s2_22202, f3_22200, dz_22192), Value(i_24721), name_24707}; invoke(t43037, NM(683), SITE(27226), t43038, uint32_t(3)); }); }));
}
}
(void)({ const Value t43039[] = {c2_22179->v, ({ const Value t43043 = ({ const bool t43041 = (T7_24725 < 44.0); !t43041 ? Value(t43041) : get(element(G24_24712, double(i32(({ double t43040 = (i_24721 * 3.0); (t43040 + e_24714); })) & i32(3.0))), NM(58), SITE(27227)); }); truthy(t43043) ? t43043 : element(G24_24712, double(i32(({ double t43042 = (i_24721 * 3.0); (t43042 + e_24714); })) & i32(3.0))); }), f2590(Value(X_24723), Value(zi_24724), carX_22210, s2_22202, f3_22200, dz_22192), Value((f2591(({ const Value t43044 = world_22181; ({ const Value t43045[] = {Value(X_24723)}; invoke(t43044, NM(42), SITE(27228), t43045, uint32_t(1)); }); }), Value(zi_24724), yh_22212, H0_22209, f3_22200, dz_22192) + 2.0)), Value((T7_24725 * grow3_24720)), Value((1.15 + (((num(smear_22281->v) * m4_24716) * 0.3) / T7_24725)))}; call(G.poly_2696, undefined, t43039, uint32_t(6)); });
}
} }
(void)({ Value t43051 = c2_22179->v; ({ const Value t43050 = ({ const Value t43046[] = {({ const Value t43047[] = {f2607(({ const Value t43048 = L5_22237->v; ({ const Value t43049[] = {C7_24713}; invoke(t43048, NM(193), SITE(27229), t43049, uint32_t(1)); }); }), Value(0.8), snowy7_22269, white2_22231), get(L5_22237->v, NM(104), SITE(27230)), Value((0.3 * (1.0 - num(get(L5_22237->v, NM(502), SITE(27231))))))}; call(G.mixc3_2579, undefined, t43047, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24608))))}; call(G.css2_2578, undefined, t43046, uint32_t(2)); }); set(t43051, NM(27), t43050, SITE(27232)); t43050; }); });
(void)({ const Value t43052[] = {Value(function(w2576, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22179), 0)}, 2))}; call(G.plain2_1077, undefined, t43052, uint32_t(1)); });
if ((less(q2_24608, Value(0.5), 0) && !truthy(get(G24_24712, NM(294), SITE(27233))))) {
{
(void)({ Value t43055 = c2_22179->v; ({ const Value t43054 = ({ const Value t43053[] = {line10_22276->v, Value((0.3 * (1.0 - (2.0 * num(q2_24608)))))}; call(G.css2_2578, undefined, t43053, uint32_t(2)); }); set(t43055, NM(289), t43054, SITE(27234)); t43054; }); });
(void)({ const double t43056 = 0.8; set(c2_22179->v, NM(290), Value(t43056), SITE(27235)); t43056; });
(void)({ const Value t43057 = c2_22179->v; invoke(t43057, NM(291), SITE(27236), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2694 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t43058 = town2_24610; !t43058 ? Value(t43058) : lengthOf(get(side__24613, NM(329), SITE(27237)), SITE(27238)); }))) {
(void)({ const Value t43059 = side__24613; ({ const Value t43060[] = {made(SHAPE(492), {Value(zb__24612), q2_24608, Value(function(w2577, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22322), 0), Value(reinterpret_cast<uint64_t>(near14_22331), 0), Value(reinterpret_cast<uint64_t>(L5_22237), 0), Value(reinterpret_cast<uint64_t>(doy_22226), 0), world_22181, Value(reinterpret_cast<uint64_t>(now5_22262), 0), Value(reinterpret_cast<uint64_t>(RG_22193), 0)}, 2)), Value(function(w2578, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22237), 0)}, 2))})}; invoke(t43059, NM(891), SITE(27239), t43060, uint32_t(1)); }); });
}
double G23_24628 = 340.0; double z_24629 = Jmin((zA_24618 - 3.6), (21.6 - num(off3_22190))); double m3_24630 = (num(f3_22200->v) / num(add(Value(z_24629), dz_22192->v))); const Value t43061 = listOf(f2574(z_24629, s2_22202, carX_22210, box11_22180, dz_22192, f3_22200, right3_22214)); Value a2_24631 = element(t43061, 0.0); Value b_24632 = element(t43061, 1.0);
{ Box* j_24731 = box(Value(std::floor((num(a2_24631) / G23_24628))));
for (bool t43062 = false;; t43062 = true) { if (t43062) { j_24731 = box(j_24731->v); (j_24731->v = Value((num(j_24731->v) + 1.0)));
 } if (!({ Value t43063 = j_24731->v; less(t43063, Value(std::floor((num(b_24632) / G23_24628))), 2); })) break;
{
Value r4_24732 = ({ const Value t43064[] = {get(world_22181, NM(516), SITE(27240)), Value(740.0), j_24731->v}; call(G.hash_268, undefined, t43064, uint32_t(3)); }); Value RF_24733 = element(RG_22193->v, get(({ const Value t43065 = world_22181; ({ const Value t43066[] = {Value((num(add(j_24731->v, Value(0.5))) * G23_24628)), Value(12.0)}; invoke(t43065, NM(81), SITE(27241), t43066, uint32_t(2)); }); }), NM(623), SITE(27242))); bool dryland2_24734 = !!truthy(get(RF_24733, NM(719), SITE(27243)));
if (truthy(({ const Value t43073 = ({ const Value t43070 = ({ const Value t43068 = ({ const Value t43067 = get(RF_24733, NM(462), SITE(27244)); !truthy(t43067) ? t43067 : Value(!truthy(get(RF_24733, NM(142), SITE(27245)))); }); truthy(t43068) ? t43068 : Value(town2_24610); }); truthy(t43070) ? t43070 : Value(less(r4_24732, ({ const Value t43069 = get(RF_24733, NM(1597), SITE(27246)); !t43069.none() ? t43069 : Value((dryland2_24734 ? 0.55 : (less(get(RF_24733, NM(475), SITE(27247)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t43073) ? t43073 : ({ const Value t43071 = stations_22334->v; ({ const Value t43072[] = {Value(function(w2580, "", 1, {Value(reinterpret_cast<uint64_t>(j_24731), 0), Value(G23_24628)}, 2))}; invoke(t43071, NM(73), SITE(27248), t43072, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24735 = (truthy(get(RF_24733, NM(1555), SITE(27249))) ? (less(r4_24732, Value(0.3), 0) ? TX(1535) : TX(2057)) : ((dryland2_24734 || less(r4_24732, Value(0.36), 0)) ? TX(262) : TX(2057))); Value runs5_24737 = Value(array());
{
double A4_24740 = ((num(j_24731->v) * G23_24628) + 12.0); double B15_24741 = ({ double t43075 = (((num(j_24731->v) * G23_24628) + G23_24628) - 12.0); (t43075 - (90.0 * num(({ const Value t43074[] = {get(world_22181, NM(516), SITE(27250)), Value(741.0), j_24731->v}; call(G.hash_268, undefined, t43074, uint32_t(3)); })))); });
Value from4_24742 = null;
{ double X_24743 = A4_24740;
for (; (X_24743 < (B15_24741 + 12.0)); (void)(X_24743 = (X_24743 + 12.0))) {
{
bool ok2_24744 = ((((X_24743 + 12.0) <= B15_24741) && !f2570(X_24743, MISSING, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335)) && !f2570((X_24743 + 12.0), MISSING, world_22181, V5_22319, X0_22315, dX_22314, M7_22317, bridges_22332, tunnels_22333, town2_24610, near14_22331, side__24613, stop2_22335));
if ((ok2_24744 && equal(from4_24742, null))) {
(void)(from4_24742 = Value(X_24743));
}
if ((!ok2_24744 && !equal(from4_24742, null))) {
{
double g_24745 = (equal(kind3_24735, TX(1535)) ? 0.0 : (equal(kind3_24735, TX(262)) ? 3.2 : 2.4)); Value A5_24746 = (truthy(g_24745) ? Value((std::ceil((num(from4_24742) / g_24745)) * g_24745)) : from4_24742); double B16_24747 = (truthy(g_24745) ? (std::floor((X_24743 / g_24745)) * g_24745) : X_24743);
if ((less(Value(B16_24747), a2_24631, 1) && less(A5_24746, b_24632, 0))) {
(void)({ const Value t43077 = runs5_24737; ({ const Value t43078[] = {listed({Value(Jmax(num(A5_24746), num(a2_24631))), Value(Jmin(B16_24747, num(b_24632))), A5_24746, Value(B16_24747)})}; invoke(t43077, NM(2), SITE(27251), t43078, uint32_t(1)); }); });
}
(void)(from4_24742 = null);
}
}
}
} }
}
for (Walk t43079(runs5_24737); t43079.next();) { const Value t43080 = listOf(t43079.now()); Value xa_24748 = element(t43080, 0.0); Value xb_24749 = element(t43080, 1.0); Value A4_24750 = element(t43080, 2.0); Value B15_24751 = element(t43080, 3.0);
{
if (((num(xb_24749) - num(xa_24748)) < 0.1)) {
continue;
}
double n3_24752 = Jmax(2.0, std::ceil(((num(xb_24749) - num(xa_24748)) / 3.0)));
if (equal(kind3_24735, TX(1535))) {
{
Value XS_24763 = Value(array());
{
Value X_24771 = xa_24748;
while (less(X_24771, xb_24749, 0)) {
{
(void)({ const Value t43081 = XS_24763; ({ const Value t43082[] = {X_24771}; invoke(t43081, NM(2), SITE(27252), t43082, uint32_t(1)); }); });
double st7_24772 = ((std::floor(((num(X_24771) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24608, Value(0.6), 0) && less(Value(st7_24772), xb_24749, 0))) {
(void)({ const Value t43083 = XS_24763; ({ const Value t43084[] = {Value((st7_24772 - 0.05))}; invoke(t43083, NM(2), SITE(27253), t43084, uint32_t(1)); }); });
}
(void)(X_24771 = (less(q2_24608, Value(0.6), 0) ? Value(st7_24772) : add(X_24771, Value(1.86))));
}
}
(void)({ const Value t43085 = XS_24763; ({ const Value t43086[] = {xb_24749}; invoke(t43085, NM(2), SITE(27254), t43086, uint32_t(1)); }); });
}

(void)({ const Value t43087 = c2_22179->v; invoke(t43087, NM(119), SITE(27255), nullptr, uint32_t(0)); });
(void)({ const Value t43088 = XS_24763; ({ const Value t43089[] = {Value(function(w2587, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), world_22181, q2_24608, A4_24750, B15_24751, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(z_24629), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(m3_24630), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t43088, NM(21), SITE(27256), t43089, uint32_t(1)); }); });
{ double i_24781 = (num(lengthOf(XS_24763, SITE(27257))) - 1.0);
for (; (i_24781 >= 0.0); (i_24781 = (i_24781 - 1.0))) {
{
const Value t43091 = listOf(f2585(element(XS_24763, i_24781), Value(0.0), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); Value x_24782 = element(t43091, 0.0); Value y_24783 = element(t43091, 1.0);
(void)({ const Value t43092 = c2_22179->v; ({ const Value t43093[] = {x_24782, add(y_24783, Value(2.0))}; invoke(t43092, NM(276), SITE(27258), t43093, uint32_t(2)); }); });
}
} }
(void)({ const Value t43094 = c2_22179->v; invoke(t43094, NM(277), SITE(27259), nullptr, uint32_t(0)); });
(void)({ Value t43098 = c2_22179->v; ({ const Value t43097 = ({ const Value t43095[] = {({ const Value t43096[] = {rock3_22274->v, G.BLACK8_2658, Value(0.1)}; call(G.mixc3_2579, undefined, t43096, uint32_t(3)); })}; call(G.css2_2578, undefined, t43095, uint32_t(1)); }); set(t43098, NM(27), t43097, SITE(27260)); t43097; }); });
(void)({ const Value t43099 = c2_22179->v; invoke(t43099, NM(204), SITE(27261), nullptr, uint32_t(0)); });
(void)({ const Value t43100 = c2_22179->v; invoke(t43100, NM(119), SITE(27262), nullptr, uint32_t(0)); });
(void)({ const Value t43101 = XS_24763; ({ const Value t43102[] = {Value(function(w2588, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22179), 0), world_22181, q2_24608, A4_24750, B15_24751, Value(reinterpret_cast<uint64_t>(PX_22215), 0), Value(z_24629), Value(reinterpret_cast<uint64_t>(PY_22216), 0), Value(m3_24630), Value(reinterpret_cast<uint64_t>(carX_22210), 0), Value(reinterpret_cast<uint64_t>(s2_22202), 0), Value(reinterpret_cast<uint64_t>(f3_22200), 0), Value(reinterpret_cast<uint64_t>(dz_22192), 0), Value(reinterpret_cast<uint64_t>(yh_22212), 0), Value(reinterpret_cast<uint64_t>(H0_22209), 0)}, 2))}; invoke(t43101, NM(21), SITE(27263), t43102, uint32_t(1)); }); });
(void)({ Value t43107 = c2_22179->v; ({ const Value t43106 = ({ const Value t43103[] = {(less(white2_22231->v, Value(0.3), 1) ? ({ const Value t43104[] = {get(L5_22237->v, NM(104), SITE(27264)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22237->v, NM(502), SITE(27265))))))}; call(G.mixc3_2579, undefined, t43104, uint32_t(3)); }) : ({ const Value t43105[] = {rock3_22274->v, pale2_22275->v, Value((0.16 + (0.16 * num(get(L5_22237->v, NM(502), SITE(27266))))))}; call(G.mixc3_2579, undefined, t43105, uint32_t(3)); })), Value(0.9)}; call(G.css2_2578, undefined, t43103, uint32_t(2)); }); set(t43107, NM(289), t43106, SITE(27267)); t43106; }); });
(void)({ Value t43109 = c2_22179->v; ({ const double t43108 = Jmax(1.0, ((less(white2_22231->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24630)); set(t43109, NM(290), Value(t43108), SITE(27268)); t43108; }); });
(void)({ const Value t43110 = c2_22179->v; invoke(t43110, NM(291), SITE(27269), nullptr, uint32_t(0)); });
(void)f2586(0.2, ({ const Value t43111[] = {rock3_22274->v, G.BLACK8_2658, Value(0.5)}; call(G.mixc3_2579, undefined, t43111, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24630)), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
(void)f2586(0.44, ({ const Value t43112[] = {rock3_22274->v, G.BLACK8_2658, Value(0.45)}; call(G.mixc3_2579, undefined, t43112, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24630)), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209);
if (less(q2_24608, Value(0.2), 1)) {
{
(void)({ Value t43114 = ({ const Value t43113[] = {rock3_22274->v, G.BLACK8_2658, Value(0.3)}; call(G.mixc3_2579, undefined, t43113, uint32_t(3)); }); f2586(0.1, t43114, (0.5 * num(q2_24608)), (0.06 * m3_24630), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); });
(void)({ Value t43116 = ({ const Value t43115[] = {rock3_22274->v, pale2_22275->v, Value(0.2)}; call(G.mixc3_2579, undefined, t43115, uint32_t(3)); }); f2586(0.32, t43116, (0.4 * num(q2_24608)), (0.08 * m3_24630), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); });
(void)({ Value t43118 = ({ const Value t43117[] = {rock3_22274->v, G.BLACK8_2658, Value(0.24)}; call(G.mixc3_2579, undefined, t43117, uint32_t(3)); }); f2586(0.55, t43118, (0.5 * num(q2_24608)), (0.05 * m3_24630), c2_22179, XS_24763, world_22181, q2_24608, A4_24750, B15_24751, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, yh_22212, H0_22209); });
}
}
if (less(q2_24608, Value(0.8), 0)) {
{
(void)({ const Value t43119 = c2_22179->v; invoke(t43119, NM(119), SITE(27270), nullptr, uint32_t(0)); });
{ double i_24786 = std::floor((num(xa_24748) / 0.62));
for (; ({ double t43121 = i_24786; (t43121 < (num(xb_24749) / 0.62)); }); (i_24786 = (i_24786 + 1.0))) {
{ double e_24787 = 0.0;
for (; (e_24787 < 3.0); (e_24787 = (e_24787 + 1.0))) {
{
double X_24788 = (({ double t43125 = ({ double t43123 = i_24786; (t43123 + (0.5 * double(i32(e_24787) & i32(1.0)))); }); (t43125 + (0.3 * num(({ const Value t43124[] = {get(world_22181, NM(516), SITE(27271)), Value((744.0 + e_24787)), Value(i_24786)}; call(G.hash_268, undefined, t43124, uint32_t(3)); })))); }) * 0.62); Value u_24789 = ({ Value t43126 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t43126, e_24787); }); double t_24790 = f2584(Value(X_24788), world_22181, q2_24608, A4_24750, B15_24751);
if ((less(Value(X_24788), xa_24748, 0) || less(Value(t_24790), add(u_24789, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t43127 = c2_22179->v; ({ Arr* t43128 = array(1); spread(t43128, f2585(Value(X_24788), u_24789, PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43128r = invoke(t43127, NM(326), SITE(27272), t43128->a, uint32_t(t43128->n)); keep(t43128); t43128r; }); });
(void)({ const Value t43129 = c2_22179->v; ({ Arr* t43130 = array(1); spread(t43130, f2585(Value((X_24788 + 0.05)), Value(Jmin(t_24790, num(add(u_24789, Value(((e_24787 == 1.0) ? 0.24 : 0.2)))))), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); const Value t43130r = invoke(t43129, NM(276), SITE(27273), t43130->a, uint32_t(t43130->n)); keep(t43130); t43130r; }); });
}
} }
} }
(void)({ Value t43134 = c2_22179->v; ({ const Value t43133 = ({ const Value t43131[] = {({ const Value t43132[] = {rock3_22274->v, G.BLACK8_2658, Value(0.6)}; call(G.mixc3_2579, undefined, t43132, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24608))))}; call(G.css2_2578, undefined, t43131, uint32_t(2)); }); set(t43134, NM(289), t43133, SITE(27274)); t43133; }); });
(void)({ const double t43135 = 1.0; set(c2_22179->v, NM(290), Value(t43135), SITE(27275)); t43135; });
(void)({ const Value t43136 = c2_22179->v; invoke(t43136, NM(291), SITE(27276), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t43137 = c2_22179->v; invoke(t43137, NM(119), SITE(27277), nullptr, uint32_t(0)); });
for (Walk t43138(listed({listed({A4_24750, Value(1.0)}), listed({B15_24751, Value((-1.0))})})); t43138.next();) { const Value t43139 = listOf(t43138.now()); Value E2_24791 = element(t43139, 0.0); Value d_24792 = element(t43139, 1.0);
{ double e_24793 = 0.0;
for (; (e_24793 < 7.0); (e_24793 = (e_24793 + 1.0))) {
{
Value X_24794 = add(E2_24791, Value((num(d_24792) * ((9.0 * num(({ const Value t43141[] = {get(world_22181, NM(516), SITE(27278)), Value(747.0), Value(e_24793)}; call(G.hash_268, undefined, t43141, uint32_t(3)); }))) - 2.2)))); double u_24795 = (0.1 + (0.16 * num(({ const Value t43142[] = {get(world_22181, NM(516), SITE(27279)), Value(748.0), Value(e_24793)}; call(G.hash_268, undefined, t43142, uint32_t(3)); })))); double w2_24796 = ((u_24795 * 1.5) + (num(smear_22281->v) * 0.25));
if ((less(X_24794, Value((num(xa_24748) - 3.0)), 0) || less(X_24794, add(xb_24749, Value(3.0)), 1))) {
continue;
}
const Value t43143 = listOf(f2585(X_24794, Value(0.0), PX_22215, z_24629, PY_22216, m3_24630, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209)); Value x_24797 = element(t43143, 0.0); Value y_24798 = element(t43143, 1.0);
(void)({ const Value t43144 = c2_22179->v; ({ const Value t43145[] = {Value((num(x_24797) - (w2_24796 * m3_24630))), add(y_24798, Value(2.0))}; invoke(t43144, NM(326), SITE(27280), t43145, uint32_t(2)); }); });
(void)({ const Value t43146 = c2_22179->v; ({ const Value t43147[] = {Value((num(x_24797) - (u_24795 * m3_24630))), Value((num(y_24798) - ((u_24795 * m3_24630) * 0.8)))}; invoke(t43146, NM(276), SITE(27281), t43147, uint32_t(2)); }); });
(void)({ const Value t43148 = c2_22179->v; ({ const Value t43149[] = {add(x_24797, Value(((u_24795 * 0.5) * m3_24630))), Value((num(y_24798) - (u_24795 * m3_24630)))}; invoke(t43148, NM(276), SITE(27282), t43149, uint32_t(2)); }); });
(void)({ const Value t43150 = c2_22179->v; ({ const Value t43151[] = {add(x_24797, Value((w2_24796 * m3_24630))), add(y_24798, Value(2.0))}; invoke(t43150, NM(276), SITE(27283), t43151, uint32_t(2)); }); });
}
} }
}
(void)({ Value t43155 = c2_22179->v; ({ const Value t43154 = ({ const Value t43152[] = {({ const Value t43153[] = {rock3_22274->v, G.BLACK8_2658, Value(0.04)}; call(G.mixc3_2579, undefined, t43153, uint32_t(3)); })}; call(G.css2_2578, undefined, t43152, uint32_t(1)); }); set(t43155, NM(27), t43154, SITE(27284)); t43154; }); });
(void)({ const Value t43156 = c2_22179->v; invoke(t43156, NM(204), SITE(27285), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24799 = ({ const Value t43157 = L5_22237->v; ({ const Value t43158[] = {(equal(kind3_24735, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t43157, NM(193), SITE(27286), t43158, uint32_t(1)); }); }); double gap3_24800 = (equal(kind3_24735, TX(262)) ? 3.2 : 2.4); double W9_24801 = ((equal(kind3_24735, TX(262)) ? 0.08 : 0.12) * m3_24630); double sm_24802 = ((num(smear_22281->v) * m3_24630) * 0.12);
if (equal(kind3_24735, TX(262))) {
for (Walk t43159(listed({Value(0.35), Value(0.62), Value(0.88)})); t43159.next();) { Value u_24803 = t43159.now();
(void)f2582(u_24803, Jmax(0.8, (0.028 * m3_24630)), ({ const Value t43160 = L5_22237->v; ({ const Value t43161[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t43160, NM(193), SITE(27287), t43161, uint32_t(1)); }); }), 0.7, c2_22179, n3_24752, xa_24748, xb_24749, PX_22215, z_24629, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
} else {
for (Walk t43162(listed({Value(0.42), Value(0.8)})); t43162.next();) { Value u_24804 = t43162.now();
(void)f2582(u_24804, (0.11 * m3_24630), wood5_24799, 0.95, c2_22179, n3_24752, xa_24748, xb_24749, PX_22215, z_24629, PY_22216, carX_22210, s2_22202, f3_22200, dz_22192, world_22181, yh_22212, H0_22209);
}
}
(void)({ const Value t43163 = c2_22179->v; invoke(t43163, NM(119), SITE(27288), nullptr, uint32_t(0)); });
{ double X_24805 = (std::ceil(((num(xa_24748) / gap3_24800) - 0.001)) * gap3_24800);
for (; ({ double t43165 = X_24805; less(Value(t43165), add(xb_24749, Value(0.01)), 0); }); (void)(X_24805 = (X_24805 + gap3_24800))) {
{
Value x_24806 = f2590(Value(X_24805), Value(z_24629), carX_22210, s2_22202, f3_22200, dz_22192); double y_24807 = f2591(Value(f2581(Value(X_24805), world_22181)), Value(z_24629), yh_22212, H0_22209, f3_22200, dz_22192);
(void)({ const Value t43166 = c2_22179->v; ({ const Value t43167[] = {Value(((num(x_24806) - (W9_24801 / 2.0)) - (sm_24802 / 2.0))), Value((y_24807 - (0.98 * m3_24630))), Value((W9_24801 + sm_24802)), Value(((0.98 * m3_24630) + 2.0))}; invoke(t43166, NM(120), SITE(27289), t43167, uint32_t(4)); }); });
}
} }
(void)({ Value t43170 = c2_22179->v; ({ const Value t43169 = ({ const Value t43168[] = {wood5_24799, Value(Jmax(0.7, (W9_24801 / (W9_24801 + (sm_24802 * 0.8)))))}; call(G.css2_2578, undefined, t43168, uint32_t(2)); }); set(t43170, NM(27), t43169, SITE(27290)); t43169; }); });
(void)({ const Value t43171 = c2_22179->v; invoke(t43171, NM(204), SITE(27291), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// laneZ2 86280
Value f2699(Value o_25254, Value world_22181) { 
return ({ const Value t43736 = world_22181; ({ const Value t43737[] = {get(o_25254, NM(103), SITE(27618)), get(o_25254, NM(81), SITE(27619)), get(o_25254, NM(370), SITE(27620))}; invoke(t43736, NM(522), SITE(27621), t43737, uint32_t(3)); }); });
}
Value w2699(const Call& c) { (void)c; const Value world_22181 = c.fn->held_()[0]; return Value(f2699(c[0], world_22181)); }
// function 86958
Value w2725(const Call& c) { (void)c;   const Value c2_25358 = c.fn->held_()[0]; const Value x_25362 = c.fn->held_()[1]; const double a2_25367 = num(c.fn->held_()[2]); const Value b_25368 = c.fn->held_()[3]; const Value w_25364 = c.fn->held_()[4]; const double base11_25383 = num(c.fn->held_()[5]); Box* lo_25378 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_25382 = num(c.fn->held_()[7]); const Value h4_25365 = c.fn->held_()[8]; const Value air_25380 = c.fn->held_()[9];  Value q2_25419 = c[0]; Value i_25420 = c[1]; 
return ({ const Value t44137 = c2_25358; const Value t44138 = element(t44137, (truthy(i_25420) ? TX(257) : TX(258))); ({ const Value t44139[] = {f2721(element(q2_25419, 0.0), x_25362, a2_25367, b_25368, w_25364), Value(f2722(element(q2_25419, 1.0), base11_25383, lo_25378, span7_25382, h4_25365, air_25380))}; call(t44138, t44137, t44139, uint32_t(2)); }); });
}
// mirror6 92035
Value f2856(Value K2_26216, Value i0_26217, Value N8_26218, Value x02_26219, Value dx_26220, Value SP_26221, Value Y_26222, Value z_26223) { Globals& G = *now_; 
const Value t45774 = K2_26216; needObject(t45774); Value c2_26224 = get(t45774, NM(186), SITE(29009)); Value css12_26225 = get(t45774, NM(479), SITE(29010)); Value L5_26226 = get(t45774, NM(207), SITE(29011)); double wet__26227 = ({ Value t45778 = ({ const Value t45775[] = {({ const Value t45777 = ({ const Value t45776 = get(get(K2_26216, NM(504), SITE(29012)), NM(744), SITE(29013)); !t45776.none() ? t45776 : get(get(K2_26216, NM(504), SITE(29014)), NM(729), SITE(29015)); }); !t45777.none() ? t45777 : Value(0.0); }), Value(0.2), Value(0.7)}; call(G.ease_267, undefined, t45775, uint32_t(3)); }); (num(t45778) * (1.0 - num(get(K2_26216, NM(559), SITE(29016))))); });
if ((wet__26227 < 0.02)) {
return undefined;
}
Value on14_26228 = ({ const Value t45779[] = {K2_26216, TX(2100)}; call(G.share3_2917, undefined, t45779, uint32_t(2)); });
(void)({ const Value t45780[] = {N8_26218, Value(function(w2857, "", 1, {on14_26228, i0_26217, dx_26220}, 2)), Value(function(w2858, "", 2, {c2_26224, x02_26219, SP_26221, Y_26222, K2_26216, css12_26225, L5_26226, z_26223, Value(wet__26227)}, 2))}; call(G.runs_2932, undefined, t45780, uint32_t(3)); });
return undefined;
}
// function 93372
Value w2935(const Call& c) { (void)c;   const Value c2_26678 = c.fn->held_()[0];  Value p_26772 = c[0]; Value i_26773 = c[1]; 
return ({ const Value t46983 = c2_26678; const Value t46984 = element(t46983, (truthy(i_26773) ? TX(257) : TX(258))); ({ const Value t46985[] = {element(p_26772, 0.0), element(p_26772, 1.0)}; call(t46984, t46983, t46985, uint32_t(2)); }); });
}
// y 99839
Value f3041(double k_27488, Value V5_27485, double M7_27482) { 
return element(V5_27485, (k_27488 + (2.0 * M7_27482)));
}
// paint_ 99985
Value f3054(Value a3_27612, Value b_27613, Value dX_27588, Value c2_27590, Value X0_27587, Value M7_27586, Value PX_27594, Value A3_27584, Value K2_27583, Value css12_27591, Value mixc18_27592, Value base11_27599, Value L5_27593, Value sd_27601, Value PY_27595, Value world_27596) { Globals& G = *now_; 
double n3_27614 = Jmax(2.0, std::ceil(((num(b_27613) - num(a3_27612)) / num(dX_27588))));
(void)({ const Value t48810 = c2_27590; invoke(t48810, NM(119), SITE(30834), nullptr, uint32_t(0)); });
{ double i_27615 = 0.0;
for (; (i_27615 <= n3_27614); (i_27615 = (i_27615 + 1.0))) {
{
Value X_27616 = ({ const Value t48812[] = {a3_27612, b_27613, Value((i_27615 / n3_27614))}; call(G.mix3_265, undefined, t48812, uint32_t(3)); }); double k_27617 = double(i32(num(({ const Value t48813[] = {Value(((num(X_27616) - num(X0_27587)) / num(dX_27588))), Value(0.0), M7_27586}; call(G.clamp4_264, undefined, t48813, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t48814 = c2_27590; ({ const Value t48815[] = {({ const Value t48816[] = {X_27616, element(A3_27584, k_27617)}; call(PX_27594, undefined, t48816, uint32_t(2)); }), f3053(X_27616, element(A3_27584, k_27617), PY_27595, world_27596)}; invoke(t48814, NM(276), SITE(30835), t48815, uint32_t(2)); }); });
}
} }
{ double i_27618 = n3_27614;
for (; (i_27618 >= 0.0); (i_27618 = (i_27618 - 1.0))) {
{
Value X_27619 = ({ const Value t48818[] = {a3_27612, b_27613, Value((i_27618 / n3_27614))}; call(G.mix3_265, undefined, t48818, uint32_t(3)); });
(void)({ const Value t48819 = c2_27590; ({ const Value t48820[] = {({ const Value t48821[] = {X_27619, Value((truthy(get(K2_27583, NM(1601), SITE(30836))) ? 24.6 : 24.6))}; call(PX_27594, undefined, t48821, uint32_t(2)); }), f3053(X_27619, Value(24.6), PY_27595, world_27596)}; invoke(t48819, NM(276), SITE(30837), t48820, uint32_t(2)); }); });
}
} }
(void)({ const Value t48822 = c2_27590; invoke(t48822, NM(277), SITE(30838), nullptr, uint32_t(0)); });
(void)({ const Value t48827 = ({ const Value t48823[] = {({ const Value t48824[] = {base11_27599, ({ const Value t48825 = L5_27593; ({ const Value t48826[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t48825, NM(193), SITE(30839), t48826, uint32_t(1)); }); }), Value(0.34)}; call(mixc18_27592, undefined, t48824, uint32_t(3)); })}; call(css12_27591, undefined, t48823, uint32_t(1)); }); set(c2_27590, NM(27), t48827, SITE(30840)); t48827; });
(void)({ const Value t48828 = c2_27590; invoke(t48828, NM(204), SITE(30841), nullptr, uint32_t(0)); });
for (Walk t48829(listed({Value(27.1), Value(29.0), Value(32.8), Value(34.6)})); t48829.next();) { Value z_27620 = t48829.now();
{
(void)({ const Value t48830 = c2_27590; invoke(t48830, NM(119), SITE(30842), nullptr, uint32_t(0)); });
{ double i_27621 = 0.0;
for (; (i_27621 <= n3_27614); (i_27621 = (i_27621 + 1.0))) {
{
Value X_27622 = ({ const Value t48832[] = {a3_27612, b_27613, Value((i_27621 / n3_27614))}; call(G.mix3_265, undefined, t48832, uint32_t(3)); });
(void)({ const Value t48833 = c2_27590; ({ const Value t48834[] = {({ const Value t48835[] = {X_27622, add(z_27620, Value((0.25 * num(({ const Value t48836[] = {sd_27601, Value(1830.0), Value((num(X_27622) / 40.0))}; call(G.noise_269, undefined, t48836, uint32_t(3)); })))))}; call(PX_27594, undefined, t48835, uint32_t(2)); }), f3053(X_27622, z_27620, PY_27595, world_27596)}; invoke(t48833, NM(276), SITE(30843), t48834, uint32_t(2)); }); });
}
} }
(void)({ const Value t48839 = ({ const Value t48837[] = {({ const Value t48838[] = {base11_27599, G.BLACK10_3111, Value(0.3)}; call(mixc18_27592, undefined, t48838, uint32_t(3)); }), Value(0.3)}; call(css12_27591, undefined, t48837, uint32_t(2)); }); set(c2_27590, NM(289), t48839, SITE(30844)); t48839; });
(void)({ const double t48840 = (less(z_27620, Value(30.0), 0) ? 5.0 : 3.5); set(c2_27590, NM(290), Value(t48840), SITE(30845)); t48840; });
(void)({ const Value t48841 = c2_27590; invoke(t48841, NM(291), SITE(30846), nullptr, uint32_t(0)); });
}
}
if (((num(get(K2_27583, NM(618), SITE(30847))) * 8.0) < 9.0)) {
{
(void)({ const Value t48844 = ({ const Value t48842[] = {({ const Value t48843[] = {base11_27599, G.WHITE12_3109, Value(0.35)}; call(mixc18_27592, undefined, t48843, uint32_t(3)); }), Value(0.5)}; call(css12_27591, undefined, t48842, uint32_t(2)); }); set(c2_27590, NM(27), t48844, SITE(30848)); t48844; });
{ double X_27623 = (std::ceil((num(a3_27612) / 1.5)) * 1.5);
for (; less(Value(X_27623), b_27613, 0); (void)(X_27623 = (X_27623 + 1.5))) {
{
Value h4_27624 = ({ const Value t48846[] = {sd_27601, Value(1831.0), Value(Jround((X_27623 / 1.5)))}; call(G.hash_268, undefined, t48846, uint32_t(3)); }); double z_27625 = (25.0 + (11.0 * num(h4_27624)));
(void)({ const Value t48847 = c2_27590; ({ const Value t48848[] = {({ const Value t48849[] = {Value(X_27623), Value(z_27625)}; call(PX_27594, undefined, t48849, uint32_t(2)); }), Value((num(f3053(Value(X_27623), Value(z_27625), PY_27595, world_27596)) - 0.6)), Value(1.4), Value(1.0)}; invoke(t48847, NM(46), SITE(30849), t48848, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// function 101698
Value w3131(const Call& c) { (void)c;     Value q2_28238 = c[0]; 
return ({ const Value t50114 = get(q2_28238, NM(1115), SITE(31605)); truthy(t50114) ? t50114 : Value(0.0); });
}
// plume 103713
Value f3174(Value K2_28611) { Globals& G = *now_; 
const Value t50913 = K2_28611; needObject(t50913); Value c2_28612 = get(t50913, NM(186), SITE(32049)); Value L5_28613 = get(t50913, NM(207), SITE(32050)); Value css12_28614 = get(t50913, NM(479), SITE(32051)); Value mixc18_28615 = get(t50913, NM(480), SITE(32052));
for (Walk t50914(({ const Value t50916[] = {get(get(K2_28611, NM(515), SITE(32053)), NM(516), SITE(32054)), get(K2_28611, NM(103), SITE(32055))}; call(G.cones_3286, undefined, t50916, uint32_t(2)); })); t50914.next();) { const Value t50915 = listOf(t50914.now()); Value cx_28616 = element(t50915, 0.0); Value H7_28617 = element(t50915, 1.0);
{
double on14_28618 = ({ Value t50921 = ({ const Value t50917 = get(K2_28611, NM(515), SITE(32056)); ({ const Value t50918[] = {({ const Value t50919[] = {cx_28616, Value((num(get(K2_28611, NM(103), SITE(32057))) - 9000.0)), add(get(K2_28611, NM(103), SITE(32058)), Value(9000.0))}; call(G.clamp4_264, undefined, t50919, uint32_t(3)); }), Value(function(w3175, "", 1, {}, 2))}; invoke(t50917, NM(267), SITE(32059), t50918, uint32_t(2)); }); }); (num(t50921) * num(({ const Value t50920[] = {Value(std::fabs((num(cx_28616) - num(get(K2_28611, NM(103), SITE(32060)))))), Value(13000.0), Value(9000.0)}; call(G.ease_267, undefined, t50920, uint32_t(3)); }))); }); Value x_28619 = ({ const Value t50922 = K2_28611; ({ const Value t50923[] = {cx_28616, Value(G.PEAK2_3285)}; invoke(t50922, NM(523), SITE(32061), t50923, uint32_t(2)); }); }); double m3_28620 = ({ Value t50925 = get(K2_28611, NM(116), SITE(32062)); (num(t50925) / num(({ double t50924 = G.PEAK2_3285; add(Value(t50924), get(K2_28611, NM(517), SITE(32063))); }))); });
if ((((on14_28618 < 0.02) || less(x_28619, Value((num(get(get(K2_28611, NM(488), SITE(32064)), NM(7), SITE(32065))) - 90.0)), 0)) || less(x_28619, add(get(K2_28611, NM(526), SITE(32066)), Value(90.0)), 1))) {
continue;
}
Value y_28621 = ({ const Value t50926 = K2_28611; ({ const Value t50927[] = {({ Value t50930 = ({ const Value t50928 = get(K2_28611, NM(104), SITE(32067)); ({ const Value t50929[] = {cx_28616, Value(G.PEAK2_3285)}; invoke(t50928, NM(81), SITE(32068), t50929, uint32_t(2)); }); }); add(t50930, Value((num(H7_28617) * 0.03))); }), Value(G.PEAK2_3285)}; invoke(t50926, NM(524), SITE(32069), t50927, uint32_t(2)); }); }); double T6_28622 = (num(get(K2_28611, NM(507), SITE(32070))) * 0.011); double burst_28623 = Jmod(num(({ Value t50932 = get(K2_28611, NM(507), SITE(32071)); add(t50932, Value((977.0 * num(({ const Value t50931[] = {get(get(K2_28611, NM(515), SITE(32072)), NM(516), SITE(32073)), Value(2305.0)}; call(G.hash_268, undefined, t50931, uint32_t(2)); }))))); })), 260.0); double k_28624 = ((burst_28623 < 26.0) ? std::sin(((burst_28623 / 26.0) * M_PI)) : 0.0);
{ double i_28626 = 0.0;
for (; (i_28626 < 17.0); (i_28626 = (i_28626 + 1.0))) {
{
double u_28627 = Jmod(((i_28626 / 17.0) + T6_28622), 1.0); double w_28628 = (2.0 * num(({ const Value t50934[] = {get(get(K2_28611, NM(515), SITE(32074)), NM(516), SITE(32075)), Value(2302.0), Value(((u_28627 * 3.0) + (i_28626 * 0.7)))}; call(G.noise_269, undefined, t50934, uint32_t(3)); }))); double X_28629 = (((90.0 * w_28628) + ((1500.0 * u_28627) * u_28627)) * m3_28620); double Y_28630 = ((90.0 + ((1150.0 * Jpow(u_28627, 0.8)) * (1.0 + (0.3 * k_28624)))) * m3_28620); double R6_28631 = (((120.0 + (430.0 * u_28627)) * m3_28620) * (1.0 + (0.25 * k_28624)));
(void)({ Value t50939 = add(x_28619, Value(X_28629)); double t50940 = (num(y_28621) - Y_28630); Value t50941 = ({ const Value t50935[] = {({ const Value t50936[] = {get(L5_28613, NM(506), SITE(32076)), G.WHITE15_3274, Value((0.5 * num(get(L5_28613, NM(502), SITE(32077)))))}; call(mixc18_28615, undefined, t50936, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_28624) * (1.0 - u_28627))))}; call(mixc18_28615, undefined, t50935, uint32_t(3)); }); double t50942 = ({ double t50938 = (((on14_28618 * 0.8) * (1.0 - u_28627)) * num(({ const Value t50937[] = {Value(u_28627), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t50937, uint32_t(3)); }))); (t50938 * ((0.5 + (0.5 * num(get(L5_28613, NM(502), SITE(32078))))) + (0.4 * k_28624))); }); f417(c2_28612, t50939, Value(t50940), R6_28631, t50941, Value(t50942), Value(i_28626)); });
}
} }
if (less(get(L5_28613, NM(65), SITE(32079)), Value(0.01), 1)) {
{
(void)({ const Value t50943[] = {K2_28611, x_28619, Value((num(y_28621) - (90.0 * m3_28620))), Value(((520.0 + (500.0 * k_28624)) * m3_28620)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t50944 = (on14_28618 * num(get(L5_28613, NM(65), SITE(32080)))); (t50944 * ((0.55 + (0.12 * std::sin((num(get(K2_28611, NM(507), SITE(32081))) * 0.9)))) + (0.3 * k_28624))); }))}; call(G.glow3_3199, undefined, t50943, uint32_t(6)); });
if ((k_28624 > 0.02)) {
{
(void)({ const Value t50945 = c2_28612; invoke(t50945, NM(119), SITE(32082), nullptr, uint32_t(0)); });
{ double i_28632 = 0.0;
for (; (i_28632 < 18.0); (i_28632 = (i_28632 + 1.0))) {
{
const Value t50948 = listOf(({ Value t50947 = get(K2_28611, NM(507), SITE(32083)); f380(t50947, Value(0.16), Value(i_28632), Value(23.0)); })); Value u_28633 = element(t50948, 0.0); Value r4_28634 = element(t50948, 1.0); double a2_28635 = ((num(({ const Value t50949[] = {Value(1.0)}; call(r4_28634, undefined, t50949, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_28636 = add(x_28619, Value((((a2_28635 * 520.0) * num(u_28633)) * m3_28620))); double py2_28637 = (num(y_28621) - ({ double t50952 = (({ double t50950 = (900.0 * num(u_28633)); (t50950 - ((1050.0 * num(u_28633)) * num(u_28633))); }) * m3_28620); (t50952 * (0.6 + (0.6 * num(({ const Value t50951[] = {Value(2.0)}; call(r4_28634, undefined, t50951, uint32_t(1)); }))))); }));
(void)({ const Value t50953 = c2_28612; ({ const Value t50954[] = {px3_28636, Value(py2_28637), Value(1.3), Value(1.3)}; invoke(t50953, NM(120), SITE(32084), t50954, uint32_t(4)); }); });
}
} }
(void)({ const Value t50956 = ({ const Value t50955[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on14_28618 * k_28624) * num(get(L5_28613, NM(65), SITE(32085)))))}; call(css12_28614, undefined, t50955, uint32_t(2)); }); set(c2_28612, NM(27), t50956, SITE(32086)); t50956; });
(void)({ const Value t50957 = c2_28612; invoke(t50957, NM(204), SITE(32087), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// shophouse 108419
Value f3278(Value K2_29532, Value i_29533, Value X_29534, Value m3_29535) { Globals& G = *now_; 
Value sd_29536 = get(get(K2_29532, NM(515), SITE(33071)), NM(516), SITE(33072)); double G23_29537 = 4.4; double b_29538 = std::floor((num(i_29533) / 5.0)); Value P15_29541 = ({ const Value t52849[] = {K2_29532, ({ const Value t52850 = K2_29532; ({ const Value t52851[] = {X_29534, Value(60.0)}; invoke(t52850, NM(523), SITE(33073), t52851, uint32_t(2)); }); }), add(({ const Value t52852 = K2_29532; ({ const Value t52853[] = {({ const Value t52854 = get(K2_29532, NM(515), SITE(33074)); ({ const Value t52855[] = {add(X_29534, Value(2.0))}; invoke(t52854, NM(42), SITE(33075), t52855, uint32_t(1)); }); }), Value(60.0)}; invoke(t52852, NM(524), SITE(33076), t52853, uint32_t(2)); }); }), Value(2.0)), m3_29535, ({ const Value t52856 = K2_29532; ({ const Value t52857[] = {get(K2_29532, NM(49), SITE(33077)), Value(0.7)}; invoke(t52856, NM(479), SITE(33078), t52857, uint32_t(2)); }); })}; call(G.pen5_3198, undefined, t52849, uint32_t(5)); }); Value mat5_29542 = ({ const Value t52858[] = {K2_29532}; call(G.near6_3195, undefined, t52858, uint32_t(1)); }); const Value t52859 = K2_29532; needObject(t52859); Value L5_29543 = get(t52859, NM(207), SITE(33079)); double fl_29544 = (2.0 + double(i32((num(f3279(1.0, sd_29536, b_29538)) * 2.6)) | i32(0.0))); bool old3_29545 = less(f3279(2.0, sd_29536, b_29538), Value(0.5), 0); double h4_29546 = 3.4; double top3_29547 = (3.9 + ((fl_29544 - 1.0) * h4_29546)); Value wall6_29548 = ({ const Value t52860[] = {(less(f3280(1.0, sd_29536, i_29533), Value(0.8), 0) ? ({ Value t52861 = (old3_29545 ? listed({listed({Value(226.0), Value(190.0), Value(104.0)}), listed({Value(220.0), Value(204.0), Value(160.0)}), listed({Value(214.0), Value(176.0), Value(110.0)})}) : listed({listed({Value(214.0), Value(210.0), Value(196.0)}), listed({Value(196.0), Value(206.0), Value(204.0)}), listed({Value(222.0), Value(196.0), Value(176.0)})})); element(t52861, double(i32((num(f3279(3.0, sd_29536, b_29538)) * 3.0)) | i32(0.0))); }) : ({ Value t52862 = G.WASH_3246; element(t52862, double(i32((num(f3280(2.0, sd_29536, i_29533)) * 8.0)) | i32(0.0))); }))}; call(mat5_29542, undefined, t52860, uint32_t(1)); }); Value trim2_29549 = ({ const Value t52863[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; call(mat5_29542, undefined, t52863, uint32_t(1)); }); Value t_29550 = get(K2_29532, NM(633), SITE(33080)); bool open11_29551 = (less(t_29550, add(Value(5.6), f3280(3.0, sd_29536, i_29533)), 1) && less(t_29550, Value((20.4 + (2.4 * num(f3280(4.0, sd_29536, i_29533))))), 0)); Value dark5_29552 = ({ const Value t52864[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; call(mat5_29542, undefined, t52864, uint32_t(1)); }); bool big4_29553 = less(m3_29535, Value(5.0), 1);
(void)({ const Value t52865 = P15_29541; ({ const Value t52866[] = {Value(0.0), Value(0.0), Value(G23_29537), Value(top3_29547), wall6_29548}; invoke(t52865, NM(488), SITE(33081), t52866, uint32_t(5)); }); });
if (old3_29545) {
{
(void)({ const Value t52867 = P15_29541; ({ const Value t52868[] = {listed({listed({Value((-0.2)), Value(top3_29547)}), listed({Value(0.1), Value((top3_29547 + 1.7))}), listed({Value((G23_29537 - 0.1)), Value((top3_29547 + 1.7))}), listed({Value((G23_29537 + 0.2)), Value(top3_29547)})}), ({ const Value t52869[] = {listed({Value(166.0), Value(92.0), Value(66.0)})}; call(mat5_29542, undefined, t52869, uint32_t(1)); })}; invoke(t52867, NM(487), SITE(33082), t52868, uint32_t(2)); }); });
(void)({ const Value t52870 = P15_29541; ({ const Value t52871[] = {Value((-0.1)), Value((top3_29547 - 0.2)), Value((G23_29537 + 0.2)), Value(0.26), trim2_29549}; invoke(t52870, NM(488), SITE(33083), t52871, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52872 = P15_29541; ({ const Value t52873[] = {Value((-0.05)), Value((top3_29547 - 0.1)), Value((G23_29537 + 0.1)), Value(0.9), trim2_29549}; invoke(t52872, NM(488), SITE(33084), t52873, uint32_t(5)); }); });
if (less(f3280(5.0, sd_29536, i_29533), Value(0.4), 0)) {
{
(void)({ const Value t52874 = P15_29541; ({ const Value t52875[] = {Value(0.7), Value((top3_29547 + 0.8)), Value(2.4), Value(2.0), wall6_29548}; invoke(t52874, NM(488), SITE(33085), t52875, uint32_t(5)); }); });
(void)({ const Value t52876 = P15_29541; ({ const Value t52877[] = {listed({listed({Value(0.3), Value((top3_29547 + 2.7))}), listed({Value(0.3), Value((top3_29547 + 2.95))}), listed({Value(3.6), Value((top3_29547 + 3.3))}), listed({Value(3.6), Value((top3_29547 + 3.05))})}), ({ const Value t52878[] = {({ Value t52879 = G.TIN3_3244; element(t52879, double(i32((num(f3280(6.0, sd_29536, i_29533)) * 5.0)) | i32(0.0))); })}; call(mat5_29542, undefined, t52878, uint32_t(1)); })}; invoke(t52876, NM(487), SITE(33086), t52877, uint32_t(2)); }); });
}
} else {
if (less(f3280(5.0, sd_29536, i_29533), Value(0.7), 0)) {
{
(void)({ const Value t52880 = P15_29541; ({ const Value t52881[] = {Value(2.9), Value((top3_29547 + 1.8)), Value(0.55), ({ const Value t52882[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29542, undefined, t52882, uint32_t(1)); })}; invoke(t52880, NM(349), SITE(33087), t52881, uint32_t(4)); }); });
(void)({ const Value t52883 = P15_29541; ({ const Value t52884[] = {Value(2.35), Value((top3_29547 + 0.8)), Value(1.1), Value(1.0), ({ const Value t52885[] = {listed({Value(188.0), Value(194.0), Value(196.0)})}; call(mat5_29542, undefined, t52885, uint32_t(1)); })}; invoke(t52883, NM(488), SITE(33088), t52884, uint32_t(5)); }); });
}
}
}
}
}
{ double f3_29556 = 1.0;
for (; (f3_29556 < fl_29544); (f3_29556 = (f3_29556 + 1.0))) {
{
double y_29557 = (3.9 + ((f3_29556 - 1.0) * h4_29546));
if (old3_29545) {
{
for (Walk t52887(listed({Value(0.5), Value(2.5)})); t52887.next();) { Value a2_29558 = t52887.now();
{
(void)({ const Value t52888 = P15_29541; ({ const Value t52889[] = {listed({listed({a2_29558, Value((y_29557 + 0.5))}), listed({a2_29558, Value((y_29557 + 1.9))}), listed({a2_29558, Value((y_29557 + 2.5)), add(a2_29558, Value(0.7)), Value((y_29557 + 2.5))}), listed({add(a2_29558, Value(1.4)), Value((y_29557 + 2.5)), add(a2_29558, Value(1.4)), Value((y_29557 + 1.9))}), listed({add(a2_29558, Value(1.4)), Value((y_29557 + 0.5))})}), ({ const Value t52890[] = {K2_29532, ({ const Value t52891[] = {i_29533, Value(f3_29556), Value(double(i32(num(a2_29558)) | i32(0.0)))}; call(G.hash_268, undefined, t52891, uint32_t(3)); })}; call(G.pane7_3197, undefined, t52890, uint32_t(2)); })}; invoke(t52888, NM(722), SITE(33089), t52889, uint32_t(2)); }); });
(void)({ const Value t52892 = P15_29541; ({ const Value t52893[] = {Value((num(a2_29558) - 0.34)), Value((y_29557 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52894[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29542, undefined, t52894, uint32_t(1)); })}; invoke(t52892, NM(488), SITE(33090), t52893, uint32_t(5)); }); });
(void)({ const Value t52895 = P15_29541; ({ const Value t52896[] = {add(a2_29558, Value(1.4)), Value((y_29557 + 0.5)), Value(0.34), Value(1.5), ({ const Value t52897[] = {listed({Value(84.0), Value(118.0), Value(104.0)})}; call(mat5_29542, undefined, t52897, uint32_t(1)); })}; invoke(t52895, NM(488), SITE(33091), t52896, uint32_t(5)); }); });
}
}
(void)({ const Value t52898 = P15_29541; ({ const Value t52899[] = {Value(0.0), Value((y_29557 - 0.12)), Value(G23_29537), Value(0.22), trim2_29549}; invoke(t52898, NM(488), SITE(33092), t52899, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t52900 = P15_29541; ({ const Value t52901[] = {Value(0.35), Value((y_29557 + 0.1)), Value((G23_29537 - 0.7)), Value(2.5), ({ const Value t52902[] = {K2_29532, ({ const Value t52903[] = {i_29533, Value(f3_29556), Value(3.0)}; call(G.hash_268, undefined, t52903, uint32_t(3)); })}; call(G.pane7_3197, undefined, t52902, uint32_t(2)); })}; invoke(t52900, NM(488), SITE(33093), t52901, uint32_t(5)); }); });
(void)({ const Value t52904 = P15_29541; ({ const Value t52905[] = {listed({listed({listed({Value(1.6), Value((y_29557 + 0.1))}), listed({Value(1.6), Value((y_29557 + 2.6))})}), listed({listed({Value(2.9), Value((y_29557 + 0.1))}), listed({Value(2.9), Value((y_29557 + 2.6))})})}), dark5_29552, Value(1.0)}; invoke(t52904, NM(210), SITE(33094), t52905, uint32_t(3)); }); });
(void)({ const Value t52906 = P15_29541; ({ const Value t52907[] = {Value((-0.02)), Value((y_29557 - 0.15)), Value((G23_29537 + 0.04)), Value(0.25), trim2_29549}; invoke(t52906, NM(488), SITE(33095), t52907, uint32_t(5)); }); });
Value l_29559 = listed({listed({listed({Value(0.0), Value((y_29557 + 1.0))}), listed({Value(G23_29537), Value((y_29557 + 1.0))})})});
if (big4_29553) {
{ double e_29560 = 0.0;
for (; (e_29560 < 8.0); (e_29560 = (e_29560 + 1.0))) {
(void)({ const Value t52909 = l_29559; ({ const Value t52910[] = {listed({listed({Value((0.2 + (e_29560 * 0.57))), Value((y_29557 + 0.1))}), listed({Value((0.2 + (e_29560 * 0.57))), Value((y_29557 + 1.0))})})}; invoke(t52909, NM(2), SITE(33096), t52910, uint32_t(1)); }); });
} }
}
(void)({ const Value t52911 = P15_29541; ({ const Value t52912[] = {l_29559, (less(f3280(7.0, sd_29536, i_29533), Value(0.5), 0) ? trim2_29549 : dark5_29552), Value(0.9)}; invoke(t52911, NM(210), SITE(33097), t52912, uint32_t(3)); }); });
if (less(f3280((8.0 + f3_29556), sd_29536, i_29533), Value(0.4), 0)) {
(void)({ Value t52913 = made(SHAPE(537), {K2_29532, P15_29541, mat5_29542, i_29533}); f3070(t52913, 2.0, (y_29557 + 2.2), 2.4, 4.0, G.CLOTHS_3162, 0.7); });
}
}
}
if (less(f3280((14.0 + f3_29556), sd_29536, i_29533), Value(0.35), 0)) {
(void)({ const Value t52914 = P15_29541; ({ const Value t52915[] = {Value((G23_29537 - 0.95)), Value((y_29557 + 0.2)), Value(0.75), Value(0.5), ({ const Value t52916[] = {listed({Value(206.0), Value(208.0), Value(204.0)})}; call(mat5_29542, undefined, t52916, uint32_t(1)); })}; invoke(t52914, NM(488), SITE(33098), t52915, uint32_t(5)); }); });
}
}
} }
if (open11_29551) {
{
(void)({ const Value t52917 = P15_29541; ({ const Value t52918[] = {Value(0.2), Value(0.05), Value((G23_29537 - 0.4)), Value(2.9), ({ const Value t52919 = K2_29532; ({ const Value t52920[] = {({ const Value t52921 = K2_29532; ({ const Value t52922[] = {({ const Value t52923 = L5_29543; ({ const Value t52924[] = {listed({Value(62.0), Value(56.0), Value(52.0)})}; invoke(t52923, NM(193), SITE(33099), t52924, uint32_t(1)); }); }), listed({Value(255.0), Value(216.0), Value(156.0)}), Value((0.72 * num(get(L5_29543, NM(65), SITE(33100)))))}; invoke(t52921, NM(480), SITE(33101), t52922, uint32_t(3)); }); })}; invoke(t52919, NM(479), SITE(33102), t52920, uint32_t(1)); }); })}; invoke(t52917, NM(488), SITE(33103), t52918, uint32_t(5)); }); });
double g_29561 = double(i32((num(f3280(20.0, sd_29536, i_29533)) * 3.0)) | i32(0.0));
{ double e_29562 = 0.0;
for (; (e_29562 < 5.0); (e_29562 = (e_29562 + 1.0))) {
if ((g_29561 == 0.0)) {
(void)({ const Value t52926 = P15_29541; ({ const Value t52927[] = {Value((0.4 + (e_29562 * 0.74))), Value(0.1), Value(0.6), Value((0.6 + (1.1 * num(({ const Value t52928[] = {i_29533, Value(e_29562), Value(5.0)}; call(G.hash_268, undefined, t52928, uint32_t(3)); }))))), ({ const Value t52929[] = {({ Value t52930 = G.FRUITS_3379; element(t52930, Jmod(double(i32(num(add(Value((e_29562 * 3.0)), i_29533))) & i32(63.0)), 7.0)); })}; call(mat5_29542, undefined, t52929, uint32_t(1)); }), Value(false)}; invoke(t52926, NM(488), SITE(33104), t52927, uint32_t(6)); }); });
} else {
if ((g_29561 == 1.0)) {
(void)({ const Value t52931 = P15_29541; ({ const Value t52932[] = {listed({listed({listed({Value((0.5 + (e_29562 * 0.8))), Value(0.4)}), listed({Value((0.5 + (e_29562 * 0.8))), Value(2.2)})})}), ({ const Value t52933[] = {({ Value t52934 = G.CLOTHS_3162; element(t52934, Jmod(double(i32(num(add(Value((e_29562 * 2.0)), i_29533))) & i32(63.0)), 10.0)); })}; call(mat5_29542, undefined, t52933, uint32_t(1)); }), Value((0.34 * num(m3_29535)))}; invoke(t52931, NM(210), SITE(33105), t52932, uint32_t(3)); }); });
} else {
if ((e_29562 < 3.0)) {
{
(void)({ const Value t52935 = P15_29541; ({ const Value t52936[] = {Value((0.6 + (e_29562 * 1.2))), Value(0.1), Value(0.8), Value(0.9), ({ const Value t52937[] = {listed({Value(150.0), Value(116.0), Value(82.0)})}; call(mat5_29542, undefined, t52937, uint32_t(1)); }), Value(false)}; invoke(t52935, NM(488), SITE(33106), t52936, uint32_t(6)); }); });
}
}
}
}
} }
if (less(f3280(21.0, sd_29536, i_29533), Value(0.6), 0)) {
(void)({ const Value t52938 = K2_29532; ({ const Value t52939[] = {({ Value t52940 = add(X_29534, Value(1.2)); add(t52940, Value((2.0 * num(f3280(22.0, sd_29536, i_29533))))); }), Value(60.0), ({ Obj* t52941 = object(3); copyInto(t52941, ({ const Value t52942 = K2_29532; ({ const Value t52943[] = {Value(double(i32(num(i_29533)) & i32(4095.0)))}; invoke(t52942, NM(578), SITE(33107), t52943, uint32_t(1)); }); })); t52941->put(NM(361), (less(f3280(23.0, sd_29536, i_29533), Value(0.5), 0) ? TX(1324) : TX(509))); t52941->put(NM(370), Value((less(f3280(24.0, sd_29536, i_29533), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t52941}; })}; invoke(t52938, NM(579), SITE(33108), t52939, uint32_t(3)); }); });
}
}
} else {
{
(void)({ const Value t52944 = P15_29541; ({ const Value t52945[] = {Value(0.2), Value(0.05), Value((G23_29537 - 0.4)), Value(2.9), ({ const Value t52946[] = {listed({Value(148.0), Value(154.0), Value(156.0)})}; call(mat5_29542, undefined, t52946, uint32_t(1)); })}; invoke(t52944, NM(488), SITE(33109), t52945, uint32_t(5)); }); });
if (big4_29553) {
(void)({ const Value t52947 = P15_29541; ({ const Value t52948[] = {({ const Value t52949 = listed({Value(0.5), Value(1.0), Value(1.5), Value(2.0), Value(2.5)}); ({ const Value t52950[] = {Value(function(w3281, "", 1, {Value(G23_29537)}, 2))}; invoke(t52949, NM(16), SITE(33110), t52950, uint32_t(1)); }); }), ({ const Value t52951 = K2_29532; ({ const Value t52952[] = {G.BLACK11_3160, Value(0.2)}; invoke(t52951, NM(479), SITE(33111), t52952, uint32_t(2)); }); }), Value(0.6)}; invoke(t52947, NM(210), SITE(33112), t52948, uint32_t(3)); }); });
}
}
}
if (less(f3280(25.0, sd_29536, i_29533), Value(0.82), 0)) {
{
Value w_29564 = ({ Value t52956 = G.KHMER_3388; element(t52956, ({ Value t52955 = ({ double t52954 = ({ double t52953 = (num(i_29533) * 4.0); Jmod(t52953, num(lengthOf(G.KHMER_3388, SITE(33113)))); }); add(Value(t52954), lengthOf(G.KHMER_3388, SITE(33114))); }); Jmod(num(t52955), num(lengthOf(G.KHMER_3388, SITE(33115)))); })); }); Value q22_29565 = ({ Value t52957 = G.TILE3_3380; element(t52957, double(i32((num(f3280(26.0, sd_29536, i_29533)) * 5.0)) | i32(0.0))); });
(void)({ const Value t52958 = P15_29541; ({ const Value t52959[] = {Value(0.1), Value(3.02), Value((G23_29537 - 0.2)), Value(1.24), ({ const Value t52960[] = {q22_29565}; call(mat5_29542, undefined, t52960, uint32_t(1)); })}; invoke(t52958, NM(488), SITE(33116), t52959, uint32_t(5)); }); });
(void)({ const Value t52961 = P15_29541; ({ const Value t52962[] = {element(w_29564, 0.0), Value((G23_29537 / 2.0)), Value(3.62), Value(0.56), ({ const Value t52963 = K2_29532; ({ const Value t52964[] = {({ const Value t52965 = K2_29532; ({ const Value t52966[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), listed({Value(255.0), Value(240.0), Value(190.0)}), get(L5_29543, NM(65), SITE(33117))}; invoke(t52965, NM(480), SITE(33118), t52966, uint32_t(3)); }); }), Value(0.97)}; invoke(t52963, NM(479), SITE(33119), t52964, uint32_t(2)); }); })}; invoke(t52961, NM(39), SITE(33120), t52962, uint32_t(5)); }); });
if (less(m3_29535, Value(5.0), 1)) {
(void)({ const Value t52967 = P15_29541; ({ const Value t52968[] = {element(w_29564, 1.0), Value((G23_29537 / 2.0)), Value(3.14), Value(0.3), ({ const Value t52969 = K2_29532; ({ const Value t52970[] = {listed({Value(246.0), Value(238.0), Value(210.0)}), Value(0.9)}; invoke(t52969, NM(479), SITE(33121), t52970, uint32_t(2)); }); })}; invoke(t52967, NM(39), SITE(33122), t52968, uint32_t(5)); }); });
}
if ((less(f3280(27.0, sd_29536, i_29533), Value(0.4), 0) && less(get(L5_29543, NM(65), SITE(33123)), Value(0.02), 1))) {
(void)({ const Value t52971[] = {K2_29532, P15_29541, listed({listed({listed({Value(0.1), Value(3.02)}), listed({Value((G23_29537 - 0.1)), Value(3.02)}), listed({Value((G23_29537 - 0.1)), Value(4.26)}), listed({Value(0.1), Value(4.26)}), listed({Value(0.1), Value(3.02)})})}), ({ Value t52973 = G.NEON3_3193; element(t52973, ({ Value t52972 = G.COLS4_3194; element(t52972, double(i32((num(f3280(28.0, sd_29536, i_29533)) * 7.0)) | i32(0.0))); })); }), Value(1.1), Value((open11_29551 ? 1.0 : 0.2))}; call(G.tube6_3200, undefined, t52971, uint32_t(6)); });
}
}
}
if (less(f3280(29.0, sd_29536, i_29533), Value(0.5), 0)) {
(void)({ const Value t52974 = P15_29541; ({ const Value t52975[] = {listed({listed({Value((-0.1)), Value(2.95)}), listed({Value((-0.2)), Value(2.3)}), listed({Value((G23_29537 + 0.2)), Value(2.3)}), listed({Value((G23_29537 + 0.1)), Value(2.95)})}), ({ const Value t52976[] = {({ Value t52977 = listed({listed({Value(62.0), Value(118.0), Value(90.0)}), listed({Value(206.0), Value(84.0), Value(62.0)}), listed({Value(62.0), Value(110.0), Value(160.0)}), listed({Value(226.0), Value(206.0), Value(160.0)})}); element(t52977, double(i32((num(f3280(30.0, sd_29536, i_29533)) * 4.0)) | i32(0.0))); })}; call(mat5_29542, undefined, t52976, uint32_t(1)); })}; invoke(t52974, NM(487), SITE(33124), t52975, uint32_t(2)); }); });
}
if ((old3_29545 && less(f3280(31.0, sd_29536, i_29533), Value(0.3), 0))) {
(void)({ const Value t52978 = P15_29541; ({ const Value t52979[] = {({ const Value t52980[] = {Value(double(i32(num(i_29533)) & i32(255.0))), Value((G23_29537 / 2.0)), Value(0.5), Value(0.8), Value(0.5), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t52980, uint32_t(7)); }), ({ const Value t52981[] = {listed({Value(104.0), Value(124.0), Value(76.0)})}; call(mat5_29542, undefined, t52981, uint32_t(1)); })}; invoke(t52978, NM(487), SITE(33125), t52979, uint32_t(2)); }); });
}
return undefined;
}
// function 112474
Value w3370(const Call& c) { (void)c;   const Value w_30451 = c.fn->held_()[0];  Value __30480 = c[0]; Value e_30481 = c[1]; 
return listed({listed({Value(((num(e_30481) * num(w_30451)) / 16.0)), Value(4.2)}), listed({Value(((num(e_30481) * num(w_30451)) / 16.0)), Value(5.0)})});
}
// y 117208
Value f3448(double X_31071, Value K2_31058, Value Q6_31059, double drop4_31062, Value z_31060) { 
return ({ const Value t56269 = K2_31058; ({ const Value t56270[] = {Value((num(({ const Value t56271 = Q6_31059; ({ const Value t56272[] = {Value(X_31071)}; invoke(t56271, NM(611), SITE(35117), t56272, uint32_t(1)); }); })) - drop4_31062)), z_31060}; invoke(t56269, NM(524), SITE(35118), t56270, uint32_t(2)); }); });
}
// r4 117466
Value f3472(double i_31286, double sd_31275) { Globals& G = *now_; 
return ({ const Value t56788[] = {Value(sd_31275), Value(80.0), Value(i_31286)}; call(G.hash_268, undefined, t56788, uint32_t(3)); });
}
// function 118417
Value w3577(const Call& c) { (void)c;     Value v_31887 = c[0]; 
return Value((num(v_31887) * 0.5));
}
// add11 118737
Value f3616(Value Q6_32133, Value X0_32128, Value X1_32129, Value world_32130, Value out10_32127, Value K2_32126) { Globals& G = *now_; 
{ Box* X_32134 = box(Value((std::ceil(((Jmax(num(X0_32128), num(({ const Value t58898 = Q6_32133; ({ const Value t58899[] = {Value(37.0)}; invoke(t58898, NM(60), SITE(36742), t58899, uint32_t(1)); }); }))) - 4.0) / 32.0)) * 32.0)));
for (bool t58897 = false;; t58897 = true) { if (t58897) { X_32134 = box(X_32134->v); (void)(X_32134->v = add(X_32134->v, Value(32.0)));
 } if (!({ Value t58902 = X_32134->v; less(t58902, Value((Jmin(num(X1_32129), num(({ const Value t58900 = Q6_32133; ({ const Value t58901[] = {Value(37.0)}; invoke(t58900, NM(129), SITE(36743), t58901, uint32_t(1)); }); }))) + 4.0)), 0); })) break;
if (((({ Value t58905 = X_32134->v; less(t58905, add(({ const Value t58903 = Q6_32133; ({ const Value t58904[] = {Value(37.0)}; invoke(t58903, NM(60), SITE(36744), t58904, uint32_t(1)); }); }), Value(9.0)), 1); }) && ({ Value t58908 = X_32134->v; less(t58908, Value((num(({ const Value t58906 = Q6_32133; ({ const Value t58907[] = {Value(37.0)}; invoke(t58906, NM(129), SITE(36745), t58907, uint32_t(1)); }); })) - 9.0)), 0); })) && !truthy(({ const Value t58909[] = {world_32130, X_32134->v}; call(G.lockAt_3613, undefined, t58909, uint32_t(2)); })))) {
(void)({ const Value t58910 = out10_32127; ({ const Value t58911[] = {listed({Value(37.3), Value(function(w3617, "", 0, {K2_32126, Value(reinterpret_cast<uint64_t>(X_32134), 0), Q6_32133}, 2))})}; invoke(t58910, NM(2), SITE(36746), t58911, uint32_t(1)); }); });
}
} }
return undefined;
}
// G23 119754
Value f3680(double X_32663, Value K2_32650) { 
return ({ const Value t59986 = get(K2_32650, NM(515), SITE(37375)); ({ const Value t59987[] = {Value(X_32663)}; invoke(t59986, NM(42), SITE(37376), t59987, uint32_t(1)); }); });
}
// pet 120887
Value f3715(Value K2_32909, Value X_32910, double z_32911, Value kind3_32912, double id_32913, Value o_32914) { Globals& G = *now_; if (missing(o_32914)) o_32914 = Value(object()); 
Value B14_32915 = element(G.BEASTS_2038, kind3_32912); Value q2_32916 = ({ const Value t60565[] = {Value(id_32913)}; call(G.coat_2067, undefined, t60565, uint32_t(1)); }); Value t_32917 = ({ const Value t60566[] = {K2_32909}; call(G.tone__3868, undefined, t60566, uint32_t(1)); }); double m3_32918 = ({ Value t60567 = get(K2_32909, NM(116), SITE(37711)); (num(t60567) / num(add(Value(z_32911), get(K2_32909, NM(517), SITE(37712))))); }); Value l_32919 = ({ const Value t60568 = element(G.COATS_2191, kind3_32912); truthy(t60568) ? t60568 : listed({TX(517)}); });
if (!truthy(({ const Value t60569[] = {B14_32915}; call(G.DRESS_2066, undefined, t60569, uint32_t(1)); }))) {
return undefined;
}
(void)({ Value t60598 = get(K2_32909, NM(186), SITE(37713)); Value t60599 = ({ const Value t60570 = K2_32909; ({ const Value t60571[] = {X_32910, Value(z_32911)}; invoke(t60570, NM(523), SITE(37714), t60571, uint32_t(2)); }); }); double t60600 = ({ Value t60579 = add(({ const Value t60572 = K2_32909; ({ const Value t60573[] = {((z_32911 < 52.0) ? ({ const Value t60574 = get(K2_32909, NM(515), SITE(37715)); ({ const Value t60575[] = {X_32910}; invoke(t60574, NM(42), SITE(37716), t60575, uint32_t(1)); }); }) : ({ const Value t60576 = get(K2_32909, NM(104), SITE(37717)); ({ const Value t60577[] = {X_32910, Value(z_32911)}; invoke(t60576, NM(81), SITE(37718), t60577, uint32_t(2)); }); })), Value(z_32911)}; invoke(t60572, NM(524), SITE(37719), t60573, uint32_t(2)); }); }), Value(1.0)); (num(t60579) - (num(({ const Value t60578 = get(o_32914, NM(145), SITE(37720)); truthy(t60578) ? t60578 : Value(0.0); })) * m3_32918)); }); f1173(t60598, kind3_32912, t60599, Value(t60600), Value(m3_32918), ({ Obj* t60580 = object(8); t60580->put(NM(4), Value(0.75)); t60580->put(NM(49), ({ const Value t60581 = K2_32909; ({ const Value t60582[] = {get(K2_32909, NM(49), SITE(37721)), Value(0.7)}; invoke(t60581, NM(479), SITE(37722), t60582, uint32_t(2)); }); })); t60580->put(NM(999), Value(((num(get(K2_32909, NM(507), SITE(37723))) * 5.0) + id_32913))); copyInto(t60580, o_32914); t60580->put(NM(204), ({ const Value t60583[] = {get(q2_32916, NM(178), SITE(37724))}; call(t_32917, undefined, t60583, uint32_t(1)); })); t60580->put(NM(239), ({ const Value t60584 = K2_32909; ({ const Value t60585[] = {({ const Value t60586 = K2_32909; ({ const Value t60587[] = {({ const Value t60588 = get(K2_32909, NM(207), SITE(37725)); ({ const Value t60589[] = {({ const Value t60591 = ({ const Value t60590[] = {get(q2_32916, NM(178), SITE(37726))}; call(G.hx6_3869, undefined, t60590, uint32_t(1)); }); ({ const Value t60592[] = {Value(function(w3716, "", 1, {}, 2))}; invoke(t60591, NM(16), SITE(37727), t60592, uint32_t(1)); }); })}; invoke(t60588, NM(193), SITE(37728), t60589, uint32_t(1)); }); }), get(get(K2_32909, NM(207), SITE(37729)), NM(104), SITE(37730)), Value((0.2 * num(get(get(K2_32909, NM(207), SITE(37731)), NM(65), SITE(37732)))))}; invoke(t60586, NM(480), SITE(37733), t60587, uint32_t(3)); }); })}; invoke(t60584, NM(479), SITE(37734), t60585, uint32_t(1)); }); })); t60580->put(NM(255), ({ const Value t60593[] = {element(l_32919, Jmod(id_32913, num(lengthOf(l_32919, SITE(37735)))))}; call(t_32917, undefined, t60593, uint32_t(1)); })); t60580->put(NM(896), made(SHAPE(370), {({ const Value t60594[] = {get(q2_32916, NM(408), SITE(37736))}; call(t_32917, undefined, t60594, uint32_t(1)); }), ({ const Value t60595[] = {get(q2_32916, NM(790), SITE(37737))}; call(t_32917, undefined, t60595, uint32_t(1)); }), ({ const Value t60597 = get(q2_32916, NM(348), SITE(37738)); !truthy(t60597) ? t60597 : ({ const Value t60596[] = {get(q2_32916, NM(348), SITE(37739))}; call(t_32917, undefined, t60596, uint32_t(1)); }); })})); Value{t60580}; })); });
return undefined;
}
// function 121109
Value w3738(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33102 = c.fn->held_()[0]; const Value o_33103 = c.fn->held_()[1];  Value c2_33111 = c[0]; Value dim15_33112 = c[1]; 
Value lw_33113 = get(c2_33111, NM(290), SITE(37962));
for (Walk t60901(listed({Value((-1.14)), Value(1.14)})); t60901.next();) { Value x_33114 = t60901.now();
{
(void)({ const Value t60902 = c2_33111; invoke(t60902, NM(119), SITE(37963), nullptr, uint32_t(0)); });
(void)({ const Value t60903 = c2_33111; ({ const Value t60904[] = {x_33114, Value(0.41), Value(0.36), Value(0.0), Value(G.TAU53_3850)}; invoke(t60903, NM(275), SITE(37964), t60904, uint32_t(5)); }); });
(void)({ const Value t60907 = ({ const Value t60905 = K2_33102; ({ const Value t60906[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.28)}; invoke(t60905, NM(479), SITE(37965), t60906, uint32_t(2)); }); }); set(c2_33111, NM(27), t60907, SITE(37966)); t60907; });
(void)({ const Value t60908 = c2_33111; invoke(t60908, NM(204), SITE(37967), nullptr, uint32_t(0)); });
(void)({ const Value t60910 = ({ const Value t60909[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; call(dim15_33112, undefined, t60909, uint32_t(1)); }); set(c2_33111, NM(289), t60910, SITE(37968)); t60910; });
(void)({ const double t60911 = 0.09; set(c2_33111, NM(290), Value(t60911), SITE(37969)); t60911; });
(void)({ const Value t60912 = c2_33111; invoke(t60912, NM(291), SITE(37970), nullptr, uint32_t(0)); });
(void)({ const double t60913 = Jmax(0.025, num(lw_33113)); set(c2_33111, NM(290), Value(t60913), SITE(37971)); t60913; });
(void)({ const Value t60914 = c2_33111; invoke(t60914, NM(119), SITE(37972), nullptr, uint32_t(0)); });
{ double e_33115 = 0.0;
for (; (e_33115 < 8.0); (e_33115 = (e_33115 + 1.0))) {
{
double a2_33116 = ({ double t60918 = ({ double t60916 = (e_33115 / 8.0); (t60916 * G.TAU53_3850); }); (t60918 - (num(({ const Value t60917 = get(o_33103, NM(374), SITE(37973)); truthy(t60917) ? t60917 : Value(0.0); })) / 0.41)); });
(void)({ const Value t60919 = c2_33111; ({ const Value t60920[] = {add(x_33114, Value((0.1 * std::cos(a2_33116)))), Value((0.41 + (0.1 * std::sin(a2_33116))))}; invoke(t60919, NM(326), SITE(37974), t60920, uint32_t(2)); }); });
(void)({ const Value t60921 = c2_33111; ({ const Value t60922[] = {add(x_33114, Value((0.33 * std::cos(a2_33116)))), Value((0.41 + (0.33 * std::sin(a2_33116))))}; invoke(t60921, NM(276), SITE(37975), t60922, uint32_t(2)); }); });
}
} }
(void)({ const Value t60923 = c2_33111; invoke(t60923, NM(291), SITE(37976), nullptr, uint32_t(0)); });
(void)({ const Value t60924 = c2_33111; invoke(t60924, NM(119), SITE(37977), nullptr, uint32_t(0)); });
(void)({ const Value t60925 = c2_33111; ({ const Value t60926[] = {x_33114, Value(0.41), Value(0.12), Value(0.0), Value(G.TAU53_3850)}; invoke(t60925, NM(275), SITE(37978), t60926, uint32_t(5)); }); });
(void)({ const Value t60928 = ({ const Value t60927[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(dim15_33112, undefined, t60927, uint32_t(1)); }); set(c2_33111, NM(27), t60928, SITE(37979)); t60928; });
(void)({ const Value t60929 = c2_33111; invoke(t60929, NM(204), SITE(37980), nullptr, uint32_t(0)); });
}
}
(void)({ const double t60930 = (num(lw_33113) * 0.9); set(c2_33111, NM(290), Value(t60930), SITE(37981)); t60930; });
(void)({ const Value t60933 = ({ const Value t60931 = K2_33102; ({ const Value t60932[] = {get(K2_33102, NM(49), SITE(37982)), Value(0.85)}; invoke(t60931, NM(479), SITE(37983), t60932, uint32_t(2)); }); }); set(c2_33111, NM(289), t60933, SITE(37984)); t60933; });
(void)({ const Value t60935 = ({ const Value t60934[] = {G.GOLD5_3860}; call(dim15_33112, undefined, t60934, uint32_t(1)); }); set(c2_33111, NM(27), t60935, SITE(37985)); t60935; });
(void)({ const Value t60936 = c2_33111; invoke(t60936, NM(119), SITE(37986), nullptr, uint32_t(0)); });
(void)({ const Value t60937 = c2_33111; ({ const Value t60938[] = {Value((-1.52)), Value(2.62)}; invoke(t60937, NM(326), SITE(37987), t60938, uint32_t(2)); }); });
(void)({ const Value t60939 = c2_33111; ({ const Value t60940[] = {Value((-1.0)), Value(2.2), Value((-0.48)), Value(2.62)}; invoke(t60939, NM(327), SITE(37988), t60940, uint32_t(4)); }); });
(void)({ const Value t60941 = c2_33111; invoke(t60941, NM(277), SITE(37989), nullptr, uint32_t(0)); });
(void)({ const Value t60942 = c2_33111; invoke(t60942, NM(204), SITE(37990), nullptr, uint32_t(0)); });
(void)({ const Value t60943 = c2_33111; invoke(t60943, NM(291), SITE(37991), nullptr, uint32_t(0)); });
(void)({ const Value t60944 = c2_33111; invoke(t60944, NM(119), SITE(37992), nullptr, uint32_t(0)); });
(void)({ const Value t60945 = c2_33111; ({ const Value t60946[] = {Value(1.04), Value(2.02), Value(0.4), Value(0.24)}; invoke(t60945, NM(120), SITE(37993), t60946, uint32_t(4)); }); });
(void)({ const Value t60948 = ({ const Value t60947[] = {listed({Value(190.0), Value(192.0), Value(192.0)})}; call(dim15_33112, undefined, t60947, uint32_t(1)); }); set(c2_33111, NM(27), t60948, SITE(37994)); t60948; });
(void)({ const Value t60949 = c2_33111; invoke(t60949, NM(204), SITE(37995), nullptr, uint32_t(0)); });
(void)({ const Value t60950 = c2_33111; invoke(t60950, NM(291), SITE(37996), nullptr, uint32_t(0)); });
return undefined;
}
// half6 123289
Value f3831(double h4_33837) { Globals& G = *now_; 
return ((h4_33837 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_33837 / 145.0)), 1.7)) + 11.0)) : ((h4_33837 < 250.0) ? ({ const Value t62395[] = {Value(9.0), Value(3.6), Value(((h4_33837 - 145.0) / 105.0))}; call(G.mix3_265, undefined, t62395, uint32_t(3)); }) : ({ const Value t62396[] = {Value(2.6), Value(0.8), Value(((h4_33837 - 250.0) / 83.0))}; call(G.mix3_265, undefined, t62396, uint32_t(3)); })));
}
// function 123569
Value w3858(const Call& c) { (void)c;   const Value a2_34032 = c.fn->held_()[0]; const Value w_34033 = c.fn->held_()[1]; const double n3_34045 = num(c.fn->held_()[2]); const double g_34042 = num(c.fn->held_()[3]); const double top3_34043 = num(c.fn->held_()[4]);  Value __34054 = c[0]; Value k_34055 = c[1]; 
return listed({listed({({ Value t63006 = add(a2_34032, Value(0.1)); add(t63006, Value(((num(k_34055) * (num(w_34033) - 0.2)) / n3_34045))); }), Value(g_34042)}), listed({({ Value t63007 = add(a2_34032, Value(0.1)); add(t63007, Value(((num(k_34055) * (num(w_34033) - 0.2)) / n3_34045))); }), Value(top3_34043)})});
}
// hh 123803
double f3887(Value X_34223, double H7_34188, Value a0_34211, Value b0_34212) { Globals& G = *now_; 
return (H7_34188 * num(({ const Value t63530[] = {Value(({ double t63531 = (num(X_34223) - num(a0_34211)); Jmin(t63531, (num(b0_34212) - num(X_34223))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63530, uint32_t(3)); })));
}
// wall6 123803
double f3890(Value X_34228, double H7_34188, Value a0_34211, Value b0_34212) { 
return ((f3887(X_34228, H7_34188, a0_34211, b0_34212) < 5.2) ? 0.0 : (f3887(X_34228, H7_34188, a0_34211, b0_34212) - 1.6));
}
Value w3890(const Call& c) { (void)c; const double H7_34188 = num(c.fn->held_()[0]); const Value a0_34211 = c.fn->held_()[1]; const Value b0_34212 = c.fn->held_()[2]; return Value(f3890(c[0], H7_34188, a0_34211, b0_34212)); }
// plazaCell 124018
Value f3907(Value K2_34359, Value P15_34360, Value r4_34361, Value i_34362, Value G23_34363, Value X_34364, Value l_34365) { Globals& G = *now_; 
double n3_34366 = ((std::fabs(num(i_34362)) * 4.0) + 11.0); Value f3_34367 = ({ const Value t63840[] = {K2_34359}; call(G.near6_3195, undefined, t63840, uint32_t(1)); }); Value u_34368 = ({ const Value t63841[] = {Value(1.0)}; call(r4_34361, undefined, t63841, uint32_t(1)); });
if (less(u_34368, Value(0.56), 0)) {
{
(void)({ const Value t63842[] = {K2_34359, P15_34360, Value(0.4), Value(({ double t63844 = (num(G23_34363) - 3.0); (t63844 - (6.0 * num(({ const Value t63843[] = {Value(2.0)}; call(r4_34361, undefined, t63843, uint32_t(1)); })))); })), Value(n3_34366), X_34364, Value((6.0 + double(i32((num(({ const Value t63845[] = {Value(3.0)}; call(r4_34361, undefined, t63845, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_4008, undefined, t63842, uint32_t(7)); });
return undefined;
}
}
if (less(u_34368, Value(0.72), 0)) {
{
(void)({ const Value t63846[] = {K2_34359, X_34364, G23_34363, Value(function(w3908, "", 0, {K2_34359, P15_34360, G23_34363, Value(n3_34366), X_34364, r4_34361}, 2)), Value(function(w3909, "", 0, {K2_34359, P15_34360, G23_34363, Value(n3_34366), X_34364, r4_34361}, 2))}; call(G.pair2_4010, undefined, t63846, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t63847 = P15_34360; ({ const Value t63848[] = {Value(0.0), Value(0.0), G23_34363, Value(0.35), ({ const Value t63849[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_34367, undefined, t63849, uint32_t(1)); })}; invoke(t63847, NM(488), SITE(39486), t63848, uint32_t(5)); }); });
{ double e_34369 = 0.0;
for (; (e_34369 < 4.0); (e_34369 = (e_34369 + 1.0))) {
(void)({ const Value t63851[] = {K2_34359, P15_34360, Value((3.0 + ((e_34369 * num(G23_34363)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t63852[] = {Value(n3_34366), Value(e_34369)}; call(G.hash_268, undefined, t63852, uint32_t(2)); }))))), (truthy(double(i32(e_34369) & i32(1.0))) ? TX(2446) : TX(2447)), ({ const Value t63853[] = {Value((n3_34366 + e_34369)), Value(6.0)}; call(G.mod2_3982, undefined, t63853, uint32_t(2)); })}; call(G.grow2_3969, undefined, t63851, uint32_t(6)); });
} }
if (less(u_34368, Value(0.86), 0)) {
{
(void)({ const Value t63854 = P15_34360; ({ const Value t63855[] = {listed({listed({Value((num(G23_34363) * 0.4)), Value(0.35)}), listed({Value((num(G23_34363) * 0.44)), Value(4.8)}), listed({Value((num(G23_34363) * 0.5)), Value(5.4)}), listed({Value((num(G23_34363) * 0.53)), Value(3.0)}), listed({Value((num(G23_34363) * 0.6)), Value(4.0)}), listed({Value((num(G23_34363) * 0.56)), Value(0.35)})}), ({ const Value t63856[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_34367, undefined, t63856, uint32_t(1)); })}; invoke(t63854, NM(487), SITE(39487), t63855, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t63857 = P15_34360; ({ const Value t63858[] = {Value((num(G23_34363) * 0.3)), Value(0.35), Value((num(G23_34363) * 0.4)), Value(0.5), ({ const Value t63859[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_34367, undefined, t63859, uint32_t(1)); })}; invoke(t63857, NM(488), SITE(39488), t63858, uint32_t(5)); }); });
{ double e_34370 = 0.0;
for (; (e_34370 < 7.0); (e_34370 = (e_34370 + 1.0))) {
{
double x_34371 = (num(G23_34363) * (0.33 + (0.055 * e_34370))); double k_34372 = (1.4 + (1.1 * Jpow(std::sin(({ double t63861 = (num(get(K2_34359, NM(507), SITE(39489))) * 0.7); (t63861 + (e_34370 * 0.9)); })), 2.0)));
(void)({ const Value t63862 = P15_34360; ({ const Value t63863[] = {listed({listed({listed({Value(x_34371), Value(0.8)}), listed({Value(x_34371), Value((0.8 + k_34372))})})}), ({ const Value t63864 = K2_34359; ({ const Value t63865[] = {({ const Value t63866 = K2_34359; ({ const Value t63867[] = {get(get(K2_34359, NM(207), SITE(39490)), NM(506), SITE(39491)), G.WHITE25_3908, Value(0.6)}; invoke(t63866, NM(480), SITE(39492), t63867, uint32_t(3)); }); }), Value(0.7)}; invoke(t63864, NM(479), SITE(39493), t63865, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P15_34360, NM(302), SITE(39494))))))}; invoke(t63862, NM(210), SITE(39495), t63863, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3907(const Call& c) { (void)c;  return Value(f3907(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// behindCity 124174
Value f3925(Value K2_34501, Value flat12_34502) { Globals& G = *now_; if (missing(flat12_34502)) flat12_34502 = Value(false); 
Value l_34503 = ({ const Value t64129 = listed({Value((num(get(K2_34501, NM(613), SITE(39671))) - 40.0)), get(K2_34501, NM(103), SITE(39672)), add(get(K2_34501, NM(614), SITE(39673)), Value(40.0))}); ({ const Value t64130[] = {Value(function(w3926, "", 1, {K2_34501}, 2))}; invoke(t64129, NM(16), SITE(39674), t64130, uint32_t(1)); }); }); Value has10_34504 = Value(function(w3927, "has10", 0, {l_34503}, 2));
if (truthy(({ const Value t64131[] = {TX(2111)}; call(has10_34504, undefined, t64131, uint32_t(1)); }))) {
(void)({ double t64132 = G.FZ_3981; Value t64133 = listed({TX(2111)}); f3808(K2_34501, t64132, 15.0, t64133, get(G.cellOf_4011, NM(837), SITE(39675)), undefined); });
}
if (truthy(({ const Value t64134[] = {TX(777)}; call(has10_34504, undefined, t64134, uint32_t(1)); }))) {
{
(void)({ double t64135 = G.FZ_3981; Value t64136 = listed({TX(777)}); f3808(K2_34501, t64135, 38.0, t64136, G.plazaCell_7971, made(SHAPE(626), {Value(function(w3929, "skip", 2, {}, 2))})); });
if (truthy(flat12_34502)) {
return undefined;
}
(void)f3933(K2_34501);
(void)f3886(K2_34501, Value(function(w3930, "", 1, {K2_34501}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t64137[] = {TX(2395)}; call(has10_34504, undefined, t64137, uint32_t(1)); }))) {
(void)({ double t64138 = G.FZ_3981; Value t64139 = listed({TX(2395)}); f3808(K2_34501, t64138, 14.0, t64139, get(G.cellOf_4011, NM(1773), SITE(39676)), undefined); });
}
if (truthy(({ const Value t64140[] = {TX(2396)}; call(has10_34504, undefined, t64140, uint32_t(1)); }))) {
(void)({ double t64141 = G.FZ_3981; Value t64142 = listed({TX(2396)}); f3808(K2_34501, t64141, 12.0, t64142, get(G.cellOf_4011, NM(1774), SITE(39677)), undefined); });
}
if (truthy(({ const Value t64143[] = {TX(2106)}; call(has10_34504, undefined, t64143, uint32_t(1)); }))) {
(void)({ double t64144 = G.FZ_3981; Value t64145 = listed({TX(2106)}); f3808(K2_34501, t64144, 15.0, t64145, get(G.cellOf_4011, NM(1775), SITE(39678)), undefined); });
}
if (truthy(flat12_34502)) {
return undefined;
}
if (truthy(({ const Value t64146[] = {TX(2394)}; call(has10_34504, undefined, t64146, uint32_t(1)); }))) {
(void)f3900(K2_34501, undefined);
}
if (truthy(({ const Value t64147[] = {TX(2396), TX(2106), TX(2395)}; call(has10_34504, undefined, t64147, uint32_t(3)); }))) {
(void)f3910(K2_34501);
}
return undefined;
}
// pagodas 124809
Value f3976(Value K2_34836, Value i_34837, Value T6_34838) { Globals& G = *now_; 
Value P15_34839 = ({ const Value t65148[] = {K2_34836, T6_34838}; call(G.at10_4036, undefined, t65148, uint32_t(2)); }); Value s2_34840 = get(i_34837, NM(516), SITE(40130)); double n3_34841 = (truthy(Jmod(num(s2_34840), 3.0)) ? 5.0 : 3.0); double H7_34842 = ((n3_34841 == 5.0) ? (34.0 + (14.0 * num(({ const Value t65149 = T6_34838; ({ const Value t65150[] = {Value(1.0)}; invoke(t65149, NM(61), SITE(40131), t65150, uint32_t(1)); }); })))) : 21.0);
(void)({ const Value t65151[] = {K2_34836, P15_34839, listed({listed({Value((-14.0)), Value(10.0), TX(2479)}), listed({Value(15.0), Value(12.0), TX(1823)}), listed({Value((-20.0)), Value(14.0), TX(2447)}), listed({Value(21.0), Value(9.0), TX(2441)})}), s2_34840}; call(G.trees_4041, undefined, t65151, uint32_t(4)); });
(void)f3940(K2_34836, P15_34839, 0.0, H7_34842, n3_34841, made(SHAPE(640), {Value(less(({ const Value t65152 = T6_34838; ({ const Value t65153[] = {Value(2.0)}; invoke(t65152, NM(61), SITE(40132), t65153, uint32_t(1)); }); }), Value(0.5), 0)), s2_34840}));
if ((less(({ const Value t65154[] = {K2_34836}; call(G.eve3_3928, undefined, t65154, uint32_t(1)); }), Value(0.2), 1) && less(({ const Value t65155 = T6_34838; ({ const Value t65156[] = {Value(3.0)}; invoke(t65155, NM(61), SITE(40133), t65156, uint32_t(1)); }); }), Value(0.6), 0))) {
{
(void)({ const Value t65157[] = {K2_34836, P15_34839, Value(((-H7_34842) * 0.16)), Value(0.0), Value((H7_34842 * 0.32)), Value((H7_34842 * 0.8)), listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.55)}; call(G.halo4_3933, undefined, t65157, uint32_t(8)); });
}
}
return undefined;
}
Value w3976(const Call& c) { (void)c;  return Value(f3976(c[0], c[1], c[2])); }
// either3 127686
Value f4040(Value k_35442, Value A3_35439, Value B14_35440) { 
return ({ const Value t66782 = element(A3_35439, k_35442); truthy(t66782) ? t66782 : element(B14_35440, k_35442); });
}
// function 129966
Value w4128(const Call& c) { (void)c;     Value b_36136 = c[0]; 
return Value((!truthy(get(b_36136, NM(137), SITE(41753))) && less(get(b_36136, NM(693), SITE(41754)), Value(7.0), 1)));
}
// rims 130417
Value f4228(Value sc_36632, Value out10_36633, Value S03_36634, Value S110_36635, Value bri_36636) { Globals& G = *now_; 
Value w_36637 = get(sc_36632, NM(4), SITE(42346)); Value land3_36638 = get(sc_36632, NM(104), SITE(42347)); Value id_36639 = get(get(w_36637, NM(104), SITE(42348)), NM(80), SITE(42349)); bool dry6_36640 = (equal(id_36639, TX(48)) && !truthy(get(sc_36632, NM(548), SITE(42350)))); Value green5_36641 = element(made(SHAPE(666), {TX(24), TX(24)}), id_36639);
if ((!truthy(green5_36641) && !dry6_36640)) {
return undefined;
}
for (Walk t68644(bri_36636); t68644.next();) { Value b_36642 = t68644.now();
{
if (truthy(({ const Value t68647 = ({ const Value t68646 = ({ const Value t68645 = get(b_36642, NM(137), SITE(42351)); truthy(t68645) ? t68645 : Value(less(get(b_36642, NM(693), SITE(42352)), Value((dry6_36640 ? 6.0 : 14.0)), 0)); }); truthy(t68646) ? t68646 : Value(less(S110_36635, Value((num(get(b_36642, NM(103), SITE(42353))) - 130.0)), 0)); }); truthy(t68647) ? t68647 : Value(less(S03_36634, add(get(b_36642, NM(101), SITE(42354)), Value(130.0)), 1)); }))) {
continue;
}
double mid6_36643 = (num(({ Value t68648 = get(b_36642, NM(103), SITE(42355)); add(t68648, get(b_36642, NM(101), SITE(42356))); })) / 2.0);
for (Walk t68649(listed({Value((-1.0)), Value(1.0)})); t68649.next();) { Value side8_36644 = t68649.now();
for (Walk t68650(listed({Value((-1.0)), Value(1.0)})); t68650.next();) { Value bank7_36645 = t68650.now();
{
double key7_36646 = double(i32(num(({ Value t68651 = add(Value((num(get(b_36642, NM(103), SITE(42357))) * 4.0)), side8_36644); add(t68651, Value((num(bank7_36645) * 2.0))); }))) | i32(0.0));
{ Box* i_36647 = box(Value(0.0)); double D11_36648 = 6.0;
for (bool t68653 = false;; t68653 = true) { if (t68653) { i_36647 = box(i_36647->v); (i_36647->v = Value((num(i_36647->v) + 1.0)));
(void)(D11_36648 = ({ double t68652 = D11_36648; (t68652 + (1.9 + (D11_36648 * 0.03))); }));
 } if (!(D11_36648 < 190.0)) break;
{
Value q2_36650 = ({ Value t68655 = f4229(0.0, key7_36646, i_36647); add(t68655, Value((0.35 * num(({ const Value t68654[] = {Value(key7_36646), Value(1841.0), Value((D11_36648 / 11.0))}; call(G.noise_269, undefined, t68654, uint32_t(3)); }))))); });
if (less(q2_36650, Value((dry6_36640 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_36651 = ({ double t68656 = (less(side8_36644, Value(0.0), 0) ? 36.0 : 49.0); (t68656 + D11_36648); }); Value c2_36652 = add(Value(mid6_36643), ({ const Value t68657 = land3_36638; ({ const Value t68658[] = {b_36642, Value(z_36651), side8_36644}; invoke(t68657, NM(245), SITE(42358), t68658, uint32_t(3)); }); })); double want_36653 = (0.3 + (1.4 * num(f4229(1.0, key7_36646, i_36647))));
Value X0_36654 = add(c2_36652, Value((num(bank7_36645) * (((num(get(b_36642, NM(85), SITE(42359))) * 0.5) + (z_36651 * 0.06)) + 60.0)))); Value X1_36655 = c2_36652;
if ((({ double t68660 = ({ Value t68659 = X0_36654; Jmax(num(t68659), num(X1_36655)); }); (t68660 < (num(S03_36634) - 15.0)); }) || ({ double t68662 = ({ Value t68661 = X0_36654; Jmin(num(t68661), num(X1_36655)); }); less(Value(t68662), add(S110_36635, Value(15.0)), 1); }))) {
continue;
}
{ double e_36664 = 0.0;
for (; (e_36664 < 10.0); (e_36664 = (e_36664 + 1.0))) {
{
double m3_36665 = (num(({ Value t68664 = X0_36654; add(t68664, X1_36655); })) / 2.0);
if (less(({ const Value t68665 = land3_36638; ({ const Value t68666[] = {Value(m3_36665), Value(z_36651), side8_36644}; invoke(t68665, NM(531), SITE(42360), t68666, uint32_t(3)); }); }), Value(want_36653), 0)) {
(void)(X0_36654 = Value(m3_36665));
} else {
(void)(X1_36655 = Value(m3_36665));
}
}
} }
double X_36656 = (num(({ Value t68667 = X0_36654; add(t68667, X1_36655); })) / 2.0);
{ double e_36666 = 0.0;
for (; (e_36666 < 9.0); (e_36666 = (e_36666 + 1.0))) {
{
Value p2_36667 = ({ const Value t68669 = sc_36632; ({ const Value t68670[] = {Value(X_36656), out10_36633}; invoke(t68669, NM(178), SITE(42361), t68670, uint32_t(2)); }); }); Value o2_36668 = ({ Value t68671 = (less(side8_36644, Value(0.0), 0) ? get(p2_36667, NM(768), SITE(42362)) : get(p2_36667, NM(774), SITE(42363))); add(t68671, Value(D11_36648)); }); double u_36669 = ({ double t68672 = X_36656; (t68672 + (num(bank7_36645) * 3.0)); });
if ((std::fabs(({ Value t68679 = ({ const Value t68673 = sc_36632; ({ const Value t68674[] = {({ const Value t68675 = sc_36632; ({ const Value t68676[] = {Value(u_36669), out10_36633}; invoke(t68675, NM(178), SITE(42364), t68676, uint32_t(2)); }); }), side8_36644, o2_36668, Value(u_36669)}; invoke(t68673, NM(775), SITE(42365), t68674, uint32_t(4)); }); }); (num(t68679) - num(({ const Value t68677 = sc_36632; ({ const Value t68678[] = {p2_36667, side8_36644, o2_36668, Value(X_36656)}; invoke(t68677, NM(775), SITE(42366), t68678, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_36656 = ({ double t68680 = X_36656; (t68680 + (num(bank7_36645) * 1.5)); }));
}
} }
if (((less(Value(X_36656), S03_36634, 0) || less(Value(X_36656), S110_36635, 3)) || ((({ double t68681 = X_36656; (t68681 > (num(get(b_36642, NM(103), SITE(42367))) - 3.0)); }) && ({ double t68682 = X_36656; less(Value(t68682), add(get(b_36642, NM(101), SITE(42368)), Value(3.0)), 0); })) && (D11_36648 < 9.0)))) {
continue;
}
Value p_36657 = ({ const Value t68683 = sc_36632; ({ const Value t68684[] = {Value(X_36656), out10_36633}; invoke(t68683, NM(178), SITE(42369), t68684, uint32_t(2)); }); }); Value o_36658 = ({ Value t68685 = (less(side8_36644, Value(0.0), 0) ? get(p_36657, NM(768), SITE(42370)) : get(p_36657, NM(774), SITE(42371))); add(t68685, Value(D11_36648)); }); Value h4_36659 = ({ const Value t68686 = sc_36632; ({ const Value t68687[] = {p_36657, side8_36644, o_36658, Value(X_36656)}; invoke(t68686, NM(775), SITE(42372), t68687, uint32_t(4)); }); });
if (!equal(({ const Value t68688 = sc_36632; ({ const Value t68689[] = {Value(X_36656), Value(z_36651), h4_36659}; invoke(t68688, NM(777), SITE(42373), t68689, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_36660 = ({ const Value t68690[] = {Value(((num(({ const Value t68691 = sc_36632; ({ const Value t68692[] = {({ const Value t68693 = sc_36632; ({ const Value t68694[] = {Value((X_36656 + 3.0)), out10_36633}; invoke(t68693, NM(178), SITE(42374), t68694, uint32_t(2)); }); }), side8_36644, o_36658, Value((X_36656 + 3.0))}; invoke(t68691, NM(775), SITE(42375), t68692, uint32_t(4)); }); })) - num(h4_36659)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68690, uint32_t(3)); }); Value hd_36661 = ({ const Value t68695[] = {Value(((num(({ const Value t68696 = sc_36632; ({ const Value t68697[] = {p_36657, side8_36644, add(o_36658, Value(3.0)), Value(X_36656)}; invoke(t68696, NM(775), SITE(42376), t68697, uint32_t(4)); }); })) - num(h4_36659)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t68695, uint32_t(3)); }); bool stone3_36662 = (dry6_36640 || less(q2_36650, Value(0.34), 0));
{ Box* m3_36670 = box(Value(0.0)); double M7_36671 = (1.0 + double(i32((num(f4229(2.0, key7_36646, i_36647)) * 2.6)) | i32(0.0)));
for (bool t68698 = false;; t68698 = true) { if (t68698) { m3_36670 = box(m3_36670->v); (m3_36670->v = Value((num(m3_36670->v) + 1.0)));
 } if (!less(m3_36670->v, Value(M7_36671), 0)) break;
(void)({ double t68703 = X_36656; double t68704 = (stone3_36662 ? ({ double t68701 = (dry6_36640 ? (0.5 + ({ double t68699 = (1.1 * num(f4229(3.0, key7_36646, i_36647))); (t68699 * num(f4229(3.0, key7_36646, i_36647))); })) : (0.7 + ({ double t68700 = (2.0 * num(f4229(3.0, key7_36646, i_36647))); (t68700 * num(f4229(3.0, key7_36646, i_36647))); }))); (t68701 * (truthy(m3_36670->v) ? 0.6 : 1.0)); }) : ({ double t68702 = (0.8 + (1.1 * num(f4229(4.0, key7_36646, i_36647)))); (t68702 * (truthy(m3_36670->v) ? 0.7 : 1.0)); })); Value t68705 = Value(function(w4230, "", 1, {Value(key7_36646), Value(reinterpret_cast<uint64_t>(m3_36670), 0), Value(reinterpret_cast<uint64_t>(i_36647), 0)}, 2)); f4220(sc_36632, out10_36633, p_36657, side8_36644, o_36658, t68703, z_36651, h4_36659, hx7_36660, hd_36661, t68704, (stone3_36662 ? null : green5_36641), t68705, num(m3_36670->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// golden2 130847
Value f4300(Value sc_37267, Value out10_37268, Value p_37269, Value side8_37270, Value o_37271, Value X_37272, Value h4_37273, Value high4_37274, Value r4_37275, Value much2_37276, double apples_37277) { Globals& G = *now_; if (missing(apples_37277)) apples_37277 = 0.0; 
Value H7_37278 = get(out10_37268, NM(1807), SITE(43027));
if (!truthy(H7_37278)) {
return undefined;
}
{ double e_37279 = 0.0;
for (; ({ double t69711 = e_37279; (t69711 < (13.0 * num(much2_37276))); }); (e_37279 = (e_37279 + 1.0))) {
{
Value v_37280 = ({ const Value t69712[] = {p_37269, Value((num(side8_37270) * ({ double t69714 = (num(o_37271) - (truthy(apples_37277) ? 0.25 : 0.7)); (t69714 - (0.4 * num(({ const Value t69713[] = {Value((3.0 * e_37279))}; call(r4_37275, undefined, t69713, uint32_t(1)); })))); })))}; call(G.lay3_4171, undefined, t69712, uint32_t(2)); }); Value t_37281 = ({ const Value t69715[] = {Value(((3.0 * e_37279) + 2.0))}; call(r4_37275, undefined, t69715, uint32_t(1)); }); double a2_37282 = ({ double t69717 = (2.0 - (1.1 * num(t_37281))); (t69717 * (num(({ const Value t69716[] = {Value(((3.0 * e_37279) + 1.0))}; call(r4_37275, undefined, t69716, uint32_t(1)); })) - 0.5)); }); double y_37283 = ({ double t69718 = (num(h4_37273) - num(get(out10_37268, NM(8), SITE(43028)))); (t69718 + (truthy(apples_37277) ? (1.15 + (1.5 * num(t_37281))) : (0.6 + (((num(high4_37274) * 0.56) - 0.6) * num(t_37281))))); });

double k_37286 = (truthy(apples_37277) ? 0.62 : 1.0);
(void)f4302((truthy(apples_37277) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37286), (0.035 * k_37286), (0.08 * k_37286), H7_37278, a2_37282, p_37269, v_37280, y_37283);
(void)f4302((truthy(apples_37277) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37286), (0.14 * k_37286), (0.08 * k_37286), (0.04 * k_37286), H7_37278, a2_37282, p_37269, v_37280, y_37283);
}
} }
return undefined;
}
// function 132542
Value w4422(const Call& c) { (void)c;   const Value e_38271 = c.fn->held_()[0]; const Value s2_38272 = c.fn->held_()[1];  Value h4_38273 = c[0]; 
return Value((equal(get(h4_38273, NM(271), SITE(44027)), e_38271) && (std::fabs((num(get(h4_38273, NM(481), SITE(44028))) - num(s2_38272))) < 2.6)));
}
// free4 135094
bool f4495(Value s3_38820, Value w_38815) { 
{ double a2_38821 = (-500.0);
for (; (a2_38821 <= 2100.0); (void)(a2_38821 = (a2_38821 + 260.0))) {
{
Value q2_38822 = ({ const Value t72154 = w_38815; ({ const Value t72155[] = {add(s3_38820, Value(a2_38821)), Value(12.0)}; invoke(t72154, NM(81), SITE(44269), t72155, uint32_t(2)); }); });
if (truthy(({ const Value t72156 = get(q2_38822, NM(695), SITE(44270)); truthy(t72156) ? t72156 : get(q2_38822, NM(726), SITE(44271)); }))) {
return false;
}
}
} }
return true;
}
// hw 137984
double f4638(Value x_39842, Value s2_39765, Box* D11_39778) { Globals& G = *now_; 
Value u_39843 = ({ const Value t74195[] = {Value(({ double t74196 = (num(x_39842) - num(get(s2_39765, NM(321), SITE(45890)))); (t74196 / num(get(s2_39765, NM(4), SITE(45891)))); }))}; call(G.clamp4_264, undefined, t74195, uint32_t(1)); });
return ({ double t74197 = (num(D11_39778->v) / 2.0); (t74197 * Jmin(1.0, (Jpow((Jmin(num(u_39843), ((1.0 - num(u_39843)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 138333
Value w4713(const Call& c) { (void)c;   const Value g_40224 = c.fn->held_()[0]; const Value card5_40215 = c.fn->held_()[1]; const double k_40221 = num(c.fn->held_()[2]);  const Value t74741 = listOf(c[0]); Value x_40240 = element(t74741, 0.0); Value y_40241 = element(t74741, 1.0); Value i_40242 = c[1]; 
return ({ const Value t74742 = g_40224; const Value t74743 = element(t74742, (truthy(i_40242) ? TX(257) : TX(258))); ({ const Value t74744[] = {Value(((num(x_40240) - num(get(card5_40215, NM(321), SITE(46320)))) * k_40221)), Value(((num(get(card5_40215, NM(369), SITE(46321))) - num(y_40241)) * k_40221))}; call(t74743, t74742, t74744, uint32_t(2)); }); });
}
// up6 138642
Value f4752(Value s2_40500, Value lots_40471, Value drawn2_40463, Value ground9_40462, Value off3_40461, Value sg_40465, Value M7_40466, Value cols3_40467, Value sc_40457, Value out10_40459) { 
Value u_40501 = s2_40500;
while (truthy(get(u_40501, NM(176), SITE(46533)))) {
(void)(u_40501 = get(u_40501, NM(176), SITE(46534)));
}
return f4750(Value((num(({ Value t74989 = get(u_40501, NM(321), SITE(46535)); add(t74989, get(u_40501, NM(322), SITE(46536))); })) / 2.0)), lots_40471, drawn2_40463, ground9_40462, off3_40461, sg_40465, M7_40466, cols3_40467, sc_40457, out10_40459);
}
// function 138750
Value w4773(const Call& c) { (void)c;   const Value s2_40634 = c.fn->held_()[0];  Value e_40635 = c[0]; 
return Value((equal(get(e_40635, NM(176), SITE(46753)), s2_40634) && ({ Value t75179 = get(e_40635, NM(369), SITE(46754)); less(t75179, add(get(s2_40634, NM(369), SITE(46755)), Value(2.0)), 1); })));
}
// function 139997
Value w4845(const Call& c) { (void)c;   const double h4_41038 = num(c.fn->held_()[0]); const Value q2_41037 = c.fn->held_()[1]; const Value out10_40966 = c.fn->held_()[2]; const Value cache2_40971 = c.fn->held_()[3]; const Value sc_40964 = c.fn->held_()[4]; const Value S03_40968 = c.fn->held_()[5];  const Value t76324 = listOf(c[0]); Value X_41039 = element(t76324, 0.0); Value o_41040 = element(t76324, 1.0); Value i_41041 = c[1]; 
return f4853(X_41039, o_41040, add(Value(h4_41038), ({ const Value t76328 = ({ Value t76326; t76326 = ({ const Value t76327 = get(q2_41037, NM(8), SITE(47422)); if (t76327.none()) goto L76325; element(t76327, i_41041); }); L76325: t76326; }); truthy(t76328) ? t76328 : Value(0.0); })), out10_40966, cache2_40971, sc_40964, S03_40968);
}
// gateLamps 140583
Value f4921(Value A3_41628, Value s2_41629) { Globals& G = *now_; 
Value g_41630 = get(get(A3_41628, NM(4), SITE(47960)), NM(1933), SITE(47961)); double d_41631 = (num(({ Value t77128 = get(g_41630, NM(103), SITE(47962)); add(t77128, Value(G.AHEAD2_4642)); })) - num(s2_41629));
if (((!truthy(get(g_41630, NM(66), SITE(47963))) || (d_41631 < 0.0)) || (d_41631 > 400.0))) {
return undefined;
}
double X_41632 = (num(({ Value t77129 = get(g_41630, NM(103), SITE(47964)); add(t77129, Value(G.AHEAD2_4642)); })) - 0.4); Value m3_41633 = get(f4898(get(A3_41628, NM(4), SITE(47965)), g_41630, Value(X_41632)), NM(58), SITE(47966));
{ double i_41634 = 0.0;
for (; ({ double t77131 = i_41634; less(Value(t77131), get(g_41630, NM(66), SITE(47967)), 0); }); (i_41634 = (i_41634 + 1.0))) {
{
Value p_41635 = ({ const Value t77132 = get(A3_41628, NM(1565), SITE(47968)); ({ const Value t77133[] = {Value(X_41632), add(m3_41633, ({ Value t77134 = G.EYES2_4655; element(t77134, i_41634); })), Value((G.LOW10_4651 + 0.23))}; invoke(t77132, NM(1059), SITE(47969), t77133, uint32_t(3)); }); });
(void)({ const Value t77135 = A3_41628; ({ const Value t77136[] = {p_41635, Value(0.62), listed({Value(1.0), Value(0.14), Value(0.1)}), Value(0.9)}; invoke(t77135, NM(1059), SITE(47970), t77136, uint32_t(4)); }); });
(void)({ const Value t77137 = A3_41628; ({ const Value t77138[] = {p_41635, Value(0.2), listed({Value(1.0), Value(0.62), Value(0.5)}), Value(0.95)}; invoke(t77137, NM(1059), SITE(47971), t77138, uint32_t(4)); }); });
}
} }
return undefined;
}
// near14 140799
double f4948(Value p_41821, Value hh_41815, double H7_41799, Value a0_41811, Value b0_41812) { Globals& G = *now_; 
return ({ double t77403 = ((-num(get(p_41821, NM(768), SITE(48154)))) - 1.6); (t77403 - (5.5 * (1.0 - num(({ const Value t77402[] = {Value(f4947(get(p_41821, NM(103), SITE(48155)), H7_41799, a0_41811, b0_41812)), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t77402, uint32_t(3)); }))))); });
}
Value w4948(const Call& c) { (void)c; const Value hh_41815 = c.fn->held_()[0]; const double H7_41799 = num(c.fn->held_()[1]); const Value a0_41811 = c.fn->held_()[2]; const Value b0_41812 = c.fn->held_()[3]; return Value(f4948(c[0], hh_41815, H7_41799, a0_41811, b0_41812)); }
// outline4 144401
Value f5072(Value side8_42482, double high4_42483, Value c2_42484, double S44_42485, double kS_42486, double y02_42487, Value pipe6_42488) { Globals& G = *now_; 
double k_42489 = Jmin(2.0, (1400.0 / num(get(side8_42482, NM(85), SITE(48637))))); double W9_42490 = (std::ceil((num(get(side8_42482, NM(85), SITE(48638))) * k_42489)) + 8.0); double H7_42491 = (truthy(get(side8_42482, NM(459), SITE(48639))) ? (std::ceil(((high4_42483 + 60.0) * k_42489)) + 4.0) : (std::floor(((y02_42487 / kS_42486) * k_42489)) + 2.0)); Value d_42492 = ({ const Value t78219[] = {Value((W9_42490 * H7_42491))}; construct(global(NM(77), SITE(48640)), t78219, uint32_t(1)); });
Value a4_42493 = undefined;
if (truthy(get(side8_42482, NM(459), SITE(48641)))) {
{
Value q2_42496 = ({ const Value t78220[] = {Value(W9_42490), Value(H7_42491)}; call(G.sheet5_4762, undefined, t78220, uint32_t(2)); });
(void)({ const Value t78221 = q2_42496; ({ const Value t78222[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(4.0), Value((H7_42491 - 2.0))}; invoke(t78221, NM(118), SITE(48642), t78222, uint32_t(6)); }); });
(void)({ const Value t78223 = side8_42482; ({ const Value t78224[] = {q2_42496, Value(k_42489)}; invoke(t78223, NM(451), SITE(48643), t78224, uint32_t(2)); }); });
(void)(a4_42493 = get(({ const Value t78225 = q2_42496; ({ const Value t78226[] = {Value(0.0), Value(0.0), Value(W9_42490), Value(H7_42491)}; invoke(t78225, NM(242), SITE(48644), t78226, uint32_t(4)); }); }), NM(235), SITE(48645)));
{ double i_42497 = 0.0;
for (; ({ double t78228 = i_42497; less(Value(t78228), lengthOf(d_42492, SITE(48646)), 0); }); (i_42497 = (i_42497 + 1.0))) {
(void)({ double t78231 = i_42497; ({ const Value t78230 = ({ Value t78229 = a4_42493; element(t78229, ((i_42497 * 4.0) + 3.0)); }); put(d_42492, Value(t78231), t78230); t78230; }); });
} }
}
} else {
{
(void)(a4_42493 = get(({ const Value t78232 = c2_42484; ({ const Value t78233[] = {Value(0.0), Value(0.0), Value(S44_42485), Value((std::ceil(y02_42487) + 1.0))}; invoke(t78232, NM(242), SITE(48647), t78233, uint32_t(4)); }); }), NM(235), SITE(48648)));
Value xs_42498 = ({ const Value t78234 = global(NM(122), SITE(48649)); ({ const Value t78235[] = {made(SHAPE(6), {Value(W9_42490)}), Value(function(w5073, "", 2, {Value(k_42489), Value(kS_42486), Value(S44_42485)}, 2))}; invoke(t78234, NM(123), SITE(48650), t78235, uint32_t(2)); }); });
{ double y_42501 = 0.0;
for (; (y_42501 < H7_42491); (y_42501 = (y_42501 + 1.0))) {
{
double Y_42502 = (num(({ const Value t78237[] = {Value(std::floor((y02_42487 - ((((H7_42491 - 2.5) - y_42501) / k_42489) * kS_42486)))), Value(0.0), Value(std::ceil(y02_42487))}; call(G.clamp4_264, undefined, t78237, uint32_t(3)); })) * S44_42485);
{ double x_42503 = 0.0;
for (; (x_42503 < W9_42490); (x_42503 = (x_42503 + 1.0))) {
(void)({ double t78242 = ({ double t78240 = (y_42501 * W9_42490); (t78240 + x_42503); }); ({ const Value t78241 = ({ Value t78239 = a4_42493; element(t78239, ((num(add(Value(Y_42502), element(xs_42498, x_42503))) * 4.0) + 3.0)); }); put(d_42492, Value(t78242), t78241); t78241; }); });
} }
}
} }
}
}
Value top3_42494 = Value(array()); Value low9_42495 = Value(array());
{ double x_42504 = 0.0;
for (; (x_42504 < W9_42490); (x_42504 = (x_42504 + 1.0))) {
{
Value runs5_42505 = Value(array());
double a2_42506 = (-1.0);
{ double y_42508 = 0.0;
for (; (y_42508 <= H7_42491); (y_42508 = (y_42508 + 1.0))) {
{
bool on14_42509 = ((y_42508 < H7_42491) && less(element(d_42492, ({ double t78245 = (y_42508 * W9_42490); (t78245 + x_42504); })), Value(150.0), 1));
if ((on14_42509 && (a2_42506 < 0.0))) {
(void)(a2_42506 = y_42508);
}
if ((!on14_42509 && (a2_42506 >= 0.0))) {
{
if ((({ double t78246 = y_42508; (t78246 - a2_42506); }) > 2.0)) {
(void)({ const Value t78247 = runs5_42505; ({ const Value t78248[] = {listed({Value(a2_42506), Value(y_42508)})}; invoke(t78247, NM(2), SITE(48651), t78248, uint32_t(1)); }); });
}
(void)(a2_42506 = (-1.0));
}
}
}
} }

while (((((less(lengthOf(runs5_42505, SITE(48652)), Value(1.0), 1) && (f5074(({ const Value t78249 = runs5_42505; ({ const Value t78250[] = {Value((-1.0))}; invoke(t78249, NM(81), SITE(48653), t78250, uint32_t(1)); }); }), k_42489) < 9.0)) && (f5074(element(runs5_42505, 0.0), k_42489) > 3.0)) && less(Value((((H7_42491 - 2.0) - num(element(({ const Value t78251 = runs5_42505; ({ const Value t78252[] = {Value((-1.0))}; invoke(t78251, NM(81), SITE(48654), t78252, uint32_t(1)); }); }), 0.0))) / k_42489)), pipe6_42488, 0)) && (({ Value t78257 = element(({ const Value t78253 = runs5_42505; ({ const Value t78254[] = {Value((-1.0))}; invoke(t78253, NM(81), SITE(48655), t78254, uint32_t(1)); }); }), 0.0); (num(t78257) - num(element(({ const Value t78255 = runs5_42505; ({ const Value t78256[] = {Value((-2.0))}; invoke(t78255, NM(81), SITE(48656), t78256, uint32_t(1)); }); }), 1.0))); }) > (2.5 * k_42489)))) {
(void)({ const Value t78258 = runs5_42505; invoke(t78258, NM(79), SITE(48657), nullptr, uint32_t(0)); });
}
while ((((less(lengthOf(runs5_42505, SITE(48658)), Value(1.0), 1) && (f5074(element(runs5_42505, 1.0), k_42489) > 9.0)) && (({ Value t78259 = element(element(runs5_42505, 0.0), 1.0); (num(t78259) - num(element(element(runs5_42505, 0.0), 0.0))); }) < (15.0 * k_42489))) && (({ Value t78260 = element(element(runs5_42505, 1.0), 0.0); (num(t78260) - num(element(element(runs5_42505, 0.0), 1.0))); }) > (2.5 * k_42489)))) {
(void)({ const Value t78261 = runs5_42505; invoke(t78261, NM(224), SITE(48659), nullptr, uint32_t(0)); });
}
if (!truthy(lengthOf(runs5_42505, SITE(48660)))) {
{
(void)({ const Value t78262 = top3_42494; ({ const Value t78263[] = {Value(0.0)}; invoke(t78262, NM(2), SITE(48661), t78263, uint32_t(1)); }); });
(void)({ const Value t78264 = low9_42495; ({ const Value t78265[] = {Value(0.0)}; invoke(t78264, NM(2), SITE(48662), t78265, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t78266 = top3_42494; ({ const Value t78267[] = {Value((((H7_42491 - 2.0) - num(element(element(runs5_42505, 0.0), 0.0))) / k_42489))}; invoke(t78266, NM(2), SITE(48663), t78267, uint32_t(1)); }); });
(void)({ const Value t78268 = low9_42495; ({ const Value t78269[] = {Value((((H7_42491 - 2.0) - num(element(({ const Value t78270 = runs5_42505; ({ const Value t78271[] = {Value((-1.0))}; invoke(t78270, NM(81), SITE(48664), t78271, uint32_t(1)); }); }), 1.0))) / k_42489))}; invoke(t78268, NM(2), SITE(48665), t78269, uint32_t(1)); }); });
}
}
}
} }
return made(SHAPE(759), {Value(function(w5075, "at", 1, {Value(k_42489), Value(W9_42490), top3_42494, low9_42495}, 2)), Value(function(w5076, "fine", 1, {Value(k_42489), Value(W9_42490), Value(H7_42491), top3_42494, d_42492}, 2)), Value(function(w5079, "inside", 3, {Value(H7_42491), Value(k_42489), Value(W9_42490), d_42492}, 2))});
}
// function 144537
Value w5094(const Call& c) { (void)c;   const Value s2_42627 = c.fn->held_()[0];  const Value t79284 = listOf(c[0]); Value a2_42631 = element(t79284, 0.0); Value b_42632 = element(t79284, 1.0); Value i_42633 = c[1]; 
return listed({add(a2_42631, Value((truthy(a2_42631) ? 3.0 : 0.0))), add(b_42632, Value((less(i_42633, Value((num(lengthOf(s2_42627, SITE(49263))) - 4.0)), 1) ? 2.0 : 0.0)))});
}
// function 148645
Value w5328(const Call& c) { (void)c;     Value n4_44063 = c[0]; 
return Value((num(n4_44063) * 0.46));
}
// stack3 165331
Value f5489(Value x_45308, Value L5_45309, double l_45310, Value e_45311, Value y_45312, Value grey2_45313, Value all6_45314) { Globals& G = *now_; 
Value A3_45315 = ({ const Value t83409 = listed({TX(2904), TX(2907), TX(2917)}); ({ const Value t83410[] = {Value(function(w5490, "", 1, {L5_45309}, 2))}; invoke(t83409, NM(16), SITE(52011), t83410, uint32_t(1)); }); });
(void)f5497(x_45308, A3_45315, Value(l_45310), e_45311, Value((num(y_45312) - 32.0)), Value(16.0), grey2_45313, undefined);
(void)({ const Value t83411[] = {x_45308, L5_45309, Value(l_45310), e_45311, Value((num(y_45312) - 52.0)), made(SHAPE(818), {Value(19.0), grey2_45313, Value(1.0)})}; call(G.curve5_8271, undefined, t83411, uint32_t(6)); });
if (truthy(all6_45314)) {
(void)({ const Value t83412[] = {x_45308, L5_45309, Value(l_45310), e_45311, Value((num(y_45312) - 77.0)), made(SHAPE(819), {Value(14.5), Value(27.0), grey2_45313, ({ const Value t83413[] = {L5_45309, TX(13)}; call(G.of3_5490, undefined, t83413, uint32_t(2)); })})}; call(G.big3_8270, undefined, t83412, uint32_t(6)); });
}
return undefined;
}
// W9 165382
Value f5498(Value q2_45361, Value z_45362, Value short2_45363, Value x_45352) { Globals& G = *now_; 
(void)({ const Value t83460 = ({ const Value t83459[] = {z_45362, Value(500.0)}; call(G.F_31, undefined, t83459, uint32_t(2)); }); set(x_45352, NM(26), t83460, SITE(52037)); t83460; });
Value a2_45364 = get(({ const Value t83461 = x_45352; ({ const Value t83462[] = {(truthy(({ const Value t83463 = short2_45363; !truthy(t83463) ? t83463 : get(q2_45361, NM(302), SITE(52040)); })) ? get(q2_45361, NM(302), SITE(52038)) : get(q2_45361, NM(126), SITE(52039)))}; invoke(t83461, NM(28), SITE(52041), t83462, uint32_t(1)); }); }), NM(29), SITE(52042)); double more8_45365 = (truthy(get(q2_45361, NM(1013), SITE(52046))) ? Jmax(0.0, (num(get(({ const Value t83464 = x_45352; ({ const Value t83465[] = {get(q2_45361, NM(556), SITE(52043))}; invoke(t83464, NM(28), SITE(52044), t83465, uint32_t(1)); }); }), NM(29), SITE(52045))) - num(a2_45364))) : 0.0); Value u_45366 = (truthy(get(q2_45361, NM(125), SITE(52050))) ? add(get(({ const Value t83466 = x_45352; ({ const Value t83467[] = {get(q2_45361, NM(125), SITE(52047))}; invoke(t83466, NM(28), SITE(52048), t83467, uint32_t(1)); }); }), NM(29), SITE(52049)), Value(2.5)) : Value(0.0));
(void)({ const Value t83469 = ({ const Value t83468[] = {add(z_45362, Value(0.5)), Value(600.0)}; call(G.F_31, undefined, t83468, uint32_t(2)); }); set(x_45352, NM(26), t83469, SITE(52051)); t83469; });
return listed({a2_45364, get(({ const Value t83470 = x_45352; ({ const Value t83471[] = {get(q2_45361, NM(4), SITE(52052))}; invoke(t83470, NM(28), SITE(52053), t83471, uint32_t(1)); }); }), NM(29), SITE(52054)), u_45366, Value(more8_45365)});
}
// function 171780
Value w5561(const Call& c) { (void)c;   const Value f3_45777 = c.fn->held_()[0]; Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value b_45761 = c.fn->held_()[2];  Value x2_45778 = c[0]; 
return ({ const Value t84193 = ({ const bool t84192 = (equal(get(x2_45778, NM(116), SITE(52773)), f3_45777) && equal(get(element(FAULTS2_45662->v, f3_45777), NM(1946), SITE(52774)), TX(178))); !t84192 ? Value(t84192) : get(b_45761, NM(400), SITE(52775)); }); !truthy(t84193) ? t84193 : Value(!truthy(f5608(b_45761))); });
}
// target 171724
Value f5607(Value k_45918, Value keep4_45919) { Globals& G = *now_; 
return (truthy(keep4_45919) ? get(element(G.KITS_130, k_45918), NM(1316), SITE(53236)) : get(element(G.KITS_130, k_45918), NM(1145), SITE(53237)));
}
// function 171730
Value w5614(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_45931 = c.fn->held_()[0];  Value k2_45933 = c[0]; 
return Value(({ Value t84634 = get(element(G.DOOMED_131, k2_45933), NM(6), SITE(53266)); equal(t84634, get(c2_45931, NM(532), SITE(53267))); }));
}
// function 171737
Value w5621(const Call& c) { (void)c;   Box* bodily_45720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_45662 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45944 = c[0]; 
return Value(!f5619(x_45944, FAULTS2_45662));
}
// function 171859
Value w5634(const Call& c) { (void)c;   const Value e_45982 = c.fn->held_()[0];  Value x_45985 = c[0]; 
return Value(!equal(x_45985, e_45982));
}
// ok 172011
Value w5656(const Call& c) { (void)c;      
return Value(true);
}
// skyFor 175499
Value f5869(Value s2_46792, Value q2_46793) { Globals& G = *now_; 
Value a2_46795 = ({ const Value t87012 = ({ Value t87010 = G.AWAY2_5961; element(t87010, get(q2_46793, NM(1903), SITE(55413))); }); truthy(t87012) ? t87012 : ({ Value t87011 = G.AWAY2_5961; element(t87011, get(q2_46793, NM(1580), SITE(55414))); }); }); const Value t87016 = listOf(({ const Value t87015 = ({ const Value t87014 = a2_46795; truthy(t87014) ? t87014 : ({ Value t87013 = G.HOURS4_5960; element(t87013, get(q2_46793, NM(83), SITE(55415))); }); }); truthy(t87015) ? t87015 : listed({Value(13.0), Value(1.0)}); })); Value h4_46796 = element(t87016, 0.0); Value step5_46797 = element(t87016, 1.0); Value x_46798 = f5870(1.0, s2_46792, q2_46793); Value lots_46799 = listed({listed({TX(3547), Value(0.36)}), listed({TX(3548), Value(0.28)}), listed({TX(3549), Value(0.14)}), listed({TX(3550), Value(0.12)}), listed({TX(3551), Value(0.1)})});
double k_46800 = 0.0; Value y_46801 = f5870(2.0, s2_46792, q2_46793);
while (((k_46800 < 4.0) && less((y_46801 = Value(({ Value t87017 = y_46801; (num(t87017) - num(element(element(lots_46799, k_46800), 1.0))); }))), Value(0.0), 1))) {
(k_46800 = (k_46800 + 1.0));
}
Value sky3_46802 = made(SHAPE(943), {({ const Value t87021 = ({ Value t87019; t87019 = ({ const Value t87020 = a2_46795; if (t87020.none()) goto L87018; element(t87020, 2.0); }); L87018: t87019; }); truthy(t87021) ? t87021 : element(element(lots_46799, k_46800), 0.0); }), ({ const Value t87022[] = {add(h4_46796, Value((0.8 * num(f5870(3.0, s2_46792, q2_46793)))))}; call(G.r2_5753, undefined, t87022, uint32_t(1)); }), step5_46797, TX(2)});
if ((equal(get(q2_46793, NM(83), SITE(55416)), TX(3552)) && equal(get(sky3_46802, NM(4), SITE(55417)), TX(3550)))) {
(void)({ const Value t87023 = TX(3547); set(sky3_46802, NM(4), t87023, SITE(55418)); t87023; });
}
if (truthy(({ const Value t87030 = ({ const Value t87027 = ({ const bool t87024 = equal(get(q2_46793, NM(221), SITE(55419)), TX(3553)); t87024 ? Value(t87024) : get(q2_46793, NM(1903), SITE(55420)); }); truthy(t87027) ? t87027 : ({ const Value t87025 = listed({TX(3552), TX(3554)}); ({ const Value t87026[] = {get(q2_46793, NM(83), SITE(55421))}; invoke(t87025, NM(443), SITE(55422), t87026, uint32_t(1)); }); }); }); truthy(t87030) ? t87030 : ({ const Value t87028 = listed({TX(48), TX(487)}); ({ const Value t87029[] = {get(q2_46793, NM(1580), SITE(55423))}; invoke(t87028, NM(443), SITE(55424), t87029, uint32_t(1)); }); }); }))) {
return sky3_46802;
}
if (equal(get(q2_46793, NM(83), SITE(55425)), TX(3555))) {
{
if (less(x_46798, Value(0.2), 0)) {
(void)({ const Value t87031 = TX(3556); set(sky3_46802, NM(542), t87031, SITE(55426)); t87031; });
}
return sky3_46802;
}
}
if (less(x_46798, Value(0.12), 0)) {
return ({ Obj* t87032 = object(5); copyInto(t87032, sky3_46802); t87032->put(NM(4), TX(3548)); t87032->put(NM(140), ({ const Value t87033[] = {Value((Jmax(num(h4_46796), 17.6) + (0.4 * num(f5870(4.0, s2_46792, q2_46793)))))}; call(G.r2_5753, undefined, t87033, uint32_t(1)); })); t87032->put(NM(655), Value(Jmin(num(step5_46797), 0.8))); t87032->put(NM(542), TX(3557)); Value{t87032}; });
}
if ((less(x_46798, Value(0.16), 0) && equal(get(q2_46793, NM(502), SITE(55427)), TX(3236)))) {
return ({ Obj* t87034 = object(3); copyInto(t87034, sky3_46802); t87034->put(NM(4), TX(3549)); t87034->put(NM(542), TX(3558)); Value{t87034}; });
}
return sky3_46802;
}
// function 176271
Value w5938(const Call& c) { (void)c;     Value l_47066 = c[0]; 
return Value(equal(get(l_47066, NM(1230), SITE(56837)), TX(3356)));
}
// function 177723
Value w6074(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_47412 = c.fn->held_()[0];  Value p3_47489 = c[0]; 
return ({ const Value t89629[] = {p3_47489, ({ Obj* t89630 = object(3); t89630->put(NM(2416), Value(1.0)); t89630->put(NM(186), TX(4166)); copyInto(t89630, get(s2_47412, NM(2409), SITE(57864))); Value{t89630}; })}; call(G.mug_2465, undefined, t89629, uint32_t(2)); });
}
// at 178664
Value w6151(const Call& c) { (void)c;   const Value at19_47771 = c.fn->held_()[0]; const Value a2_47769 = c.fn->held_()[1]; const Value c2_47755 = c.fn->held_()[2]; const double T1_47770 = num(c.fn->held_()[3]); const Value y02_47765 = c.fn->held_()[4]; const double y12_47766 = num(c.fn->held_()[5]); const bool swap4_47761 = truthy(c.fn->held_()[6]); const Value X_47764 = c.fn->held_()[7]; const double end2_47767 = num(c.fn->held_()[8]); const double mx_47768 = num(c.fn->held_()[9]); const Value up6_47763 = c.fn->held_()[10]; const Value i1_47759 = c.fn->held_()[11]; const Value i2_47760 = c.fn->held_()[12];  Value t_47787 = c[0]; 
if (less(t_47787, Value(8.7), 0)) {
return f6144(t_47787, T1_47770, y02_47765, y12_47766, swap4_47761, X_47764, end2_47767, c2_47755, mx_47768, up6_47763, i1_47759, i2_47760);
}
Value q2_47788 = ({ const Value t90207 = a2_47769; ({ const Value t90208[] = {t_47787}; invoke(t90207, NM(81), SITE(58248), t90208, uint32_t(1)); }); });
for (Walk t90209(get(q2_47788, NM(2426), SITE(58249))); t90209.next();) { Value m3_47789 = t90209.now();
if (equal(get(m3_47789, NM(425), SITE(58250)), TX(3155))) {
(void)({ const Value t90210 = get(c2_47755, NM(425), SITE(58251)); set(m3_47789, NM(425), t90210, SITE(58252)); t90210; });
}
}
return q2_47788;
}
// function 179480
Value w6213(const Call& c) { (void)c;   const Value t_47975 = c.fn->held_()[0];  Value p2_47991 = c[0]; 
return ({ const Value t90748 = p2_47991; ({ const Value t90749[] = {Value(0.62), Value(0.975), Value(function(w6214, "", 1, {t_47975}, 2))}; invoke(t90748, NM(638), SITE(58534), t90749, uint32_t(3)); }); });
}
// function 180675
Value w6291(const Call& c) { (void)c;   const Value s2_48248 = c.fn->held_()[0];  Value p2_48304 = c[0]; 
return ({ const Value t91787 = p2_48304; ({ const Value t91788[] = {Value(0.0), Value(0.0), Value(function(w6292, "", 1, {s2_48248}, 2)), Value(0.0), Value(0.95)}; invoke(t91787, NM(638), SITE(59070), t91788, uint32_t(5)); }); });
}
// leaves4 182135
Value f6447(Value c2_48719, Value d_48720) { 
const Value t92806 = c2_48719; needObject(t92806); Value P15_48721 = get(t92806, NM(892), SITE(59647)); Value G23_48722 = get(t92806, NM(678), SITE(59648)); Value X_48723 = add(get(G23_48722, NM(166), SITE(59649)), Value(0.42)); double t0_48724 = 5.0; double t1_48725 = 5.55; double len3_48726 = 15.0; double x02_48727 = (num(get(G23_48722, NM(394), SITE(59650))) - 0.3); double mid6_48728 = (num(add(add(Value((num(get(G23_48722, NM(394), SITE(59651))) - 1.2)), X_48723), Value(1.1))) / 2.0);
return made(SHAPE(1052), {Value(len3_48726), listed({Value(4.2), Value(8.4)}), listed({Value(0.7)}), Value((len3_48726 - 0.1)), Value(function(w6448, "view", 1, {Value(mid6_48728), G23_48722}, 2)), listed({listed({Value(1.4), TX(3052), TX(4707)}), listed({Value(9.4), TX(3052), TX(4708)})}), listed({listed({Value(0.8), TX(4709), Value(0.0), Value(0.3)}), listed({Value(2.0), TX(4709), Value(0.0), Value(0.3)}), listed({Value((t0_48724 - 0.5)), TX(4710), Value(4.0), Value(0.4), Value((t0_48724 - 0.2))}), listed({Value(t0_48724), TX(268), Value(5.0), Value(0.3)}), listed({Value(t1_48725), TX(4711), Value(4.0), Value(0.7)}), listed({Value((t1_48725 + 0.02)), TX(4247), Value(2.0), Value(0.7)})}), Value(function(w6449, "at", 1, {Value(t0_48724), Value(t1_48725), X_48723, d_48720, G23_48722, Value(x02_48727)}, 0))});
}
Value w6447(const Call& c) { (void)c;  return Value(f6447(c[0], c[1])); }
// function 182619
Value w6560(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49113 = c.fn->held_()[0]; const Value n3_49114 = c.fn->held_()[1]; const Value ox_49135 = c.fn->held_()[2]; const Value hx7_49117 = c.fn->held_()[3]; const Value r4_49119 = c.fn->held_()[4]; const Value c2_49112 = c.fn->held_()[5];  Value p2_49150 = c[0]; 
return ({ const Value t93603[] = {p2_49150, get(G23_49113, NM(532), SITE(60186)), n3_49114, Value(((-(num(ox_49135) - num(hx7_49117))) / num(r4_49119))), get(c2_49112, NM(1232), SITE(60187))}; call(G.wheel4_2437, undefined, t93603, uint32_t(5)); });
}
// function 182634
Value w6565(const Call& c) { Globals& G = *now_; (void)c;   const Value x_49160 = c.fn->held_()[0]; const Value y_49161 = c.fn->held_()[1]; const double u_49159 = num(c.fn->held_()[2]); const Value t_49158 = c.fn->held_()[3]; const Value f3_49162 = c.fn->held_()[4];  Value p_49164 = c[0]; 
(void)({ const Value t93626[] = {p_49164, x_49160, y_49161, Value((0.5 + (0.5 * u_49159)))}; call(G.caliper_2439, undefined, t93626, uint32_t(4)); });
if (less(t_49158, Value(1.4), 1)) {
for (Walk t93627(listed({Value(0.0), Value(1.0)})); t93627.next();) { Value n3_49165 = t93627.now();
(void)({ const Value t93628 = p_49164; ({ const Value t93629[] = {Value(({ double t93631 = (num(x_49160) - 0.02); (t93631 + ({ double t93630 = (num(n3_49165) * 0.07); (t93630 * num(add(Value(1.0), f3_49162))); })); })), ({ const Value t93632[] = {Value((num(y_49161) - 0.04)), Value(0.0), Value((num(f3_49162) * num(f3_49162)))}; call(G.mix26_6296, undefined, t93632, uint32_t(3)); }), Value(0.045), Value((less(f3_49162, Value(1.0), 0) ? 0.03 : 0.008)), TX(4807), Value(0.6)}; invoke(t93628, NM(61), SITE(60202), t93629, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t93633[] = {t_49158, Value(2.0), Value(2.6)}; call(G.on9_6301, undefined, t93633, uint32_t(3)); }))) {
(void)({ const Value t93634 = p_49164; ({ const Value t93635[] = {({ const Value t93636[] = {add(x_49160, Value(0.12)), Value((num(x_49160) - 0.02)), ({ const Value t93637[] = {t_49158, Value(2.0), Value(2.5)}; call(G.S39_6300, undefined, t93637, uint32_t(3)); })}; call(G.mix26_6296, undefined, t93636, uint32_t(3)); }), Value((num(y_49161) - 0.02)), Value(0.04), Value(0.045), TX(4808), Value(0.8)}; invoke(t93634, NM(61), SITE(60203), t93635, uint32_t(6)); }); });
}
return undefined;
}
// function 182752
Value w6596(const Call& c) { (void)c;   const Value h4_49267 = c.fn->held_()[0]; const Value i_49263 = c.fn->held_()[1]; const double swing3_49268 = num(c.fn->held_()[2]); const Value c2_49258 = c.fn->held_()[3];  Value p_49270 = c[0]; 
return ({ const Value t93818 = h4_49267; ({ const Value t93819[] = {p_49270, i_49263, made(SHAPE(1032), {Value(swing3_49268), ({ const bool t93820 = equal(get(c2_49258, NM(425), SITE(60301)), TX(3159)); !t93820 ? Value(t93820) : Value(0.0); })})}; invoke(t93818, NM(451), SITE(60302), t93819, uint32_t(3)); }); });
}
// function 182814
Value w6617(const Call& c) { (void)c;   const Value hx7_49337 = c.fn->held_()[0]; const Value hy2_49338 = c.fn->held_()[1]; const Value t_49335 = c.fn->held_()[2];  Value p_49340 = c[0]; 
return ({ const Value t93928 = p_49340; ({ const Value t93929[] = {hx7_49337, hy2_49338, Value(function(w6618, "", 1, {t_49335}, 2)), Value(0.16)}; invoke(t93928, NM(638), SITE(60354), t93929, uint32_t(4)); }); });
}
// fx 182851
Value w6625(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_49363 = c.fn->held_()[0]; const double wx_49359 = num(c.fn->held_()[1]); const double wy_49360 = num(c.fn->held_()[2]); const Value t_49362 = c.fn->held_()[3];  Value x_49366 = c[0]; Value V5_49367 = c[1]; Value X_49368 = c[2]; 
if (truthy(arc2_49363)) {
(void)({ const Value t93980[] = {x_49366, ({ const Value t93981[] = {Value(wx_49359)}; call(X_49368, undefined, t93981, uint32_t(1)); }), Value(({ Value t93982 = get(V5_49367, NM(8), SITE(60381)); (num(t93982) - (wy_49360 * num(get(V5_49367, NM(152), SITE(60382))))); })), get(V5_49367, NM(152), SITE(60383)), t_49362, Value(22.0), Value(0.7)}; call(G.sparks2_6062, undefined, t93980, uint32_t(7)); });
}
return undefined;
}
// function 185683
Value w6758(const Call& c) { (void)c;     Value p2_49936 = c[0]; 
(void)({ const Value t94933 = p2_49936; ({ const Value t94934[] = {TX(4922), TX(4923)}; invoke(t94933, NM(473), SITE(61073), t94934, uint32_t(2)); }); });
(void)({ const Value t94935 = p2_49936; ({ const Value t94936[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4923), Value(0.026)}; invoke(t94935, NM(117), SITE(61074), t94936, uint32_t(3)); }); });
(void)({ const Value t94937 = p2_49936; ({ const Value t94938[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(661), Value(0.014)}; invoke(t94937, NM(275), SITE(61075), t94938, uint32_t(7)); }); });
return undefined;
}
// createElement 11
Value w6936(const Call& c) { (void)c;   const Value el2_50584 = c.fn->held_()[0]; const Value no_50583 = c.fn->held_()[1];  Value k_50585 = c[0]; 
return (equal(k_50585, TX(19)) ? ({ const Value t97992[] = {Value(1.0), Value(1.0)}; construct(global(NM(2095), SITE(64263)), t97992, uint32_t(2)); }) : f6933(no_50583));
}
// function 539
Value w7001(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_50733 = c.fn->held_()[0];  Value c2_50734 = c[0]; 
return Value(!truthy(({ const Value t98480 = ({ const bool t98476 = equal(element(c2_50734, 0.0), TX(5415)); !t98476 ? Value(t98476) : ({ const Value t98474 = G.DRY_5; ({ const Value t98475[] = {get(car3_50733, NM(532), SITE(64779))}; invoke(t98474, NM(84), SITE(64780), t98475, uint32_t(1)); }); }); }); truthy(t98480) ? t98480 : ({ const bool t98479 = equal(element(c2_50734, 0.0), TX(5417)); !t98479 ? Value(t98479) : ({ const Value t98477 = G.AIR_4; ({ const Value t98478[] = {get(car3_50733, NM(532), SITE(64781))}; invoke(t98477, NM(84), SITE(64782), t98478, uint32_t(1)); }); }); }); })));
}
// keys 713
Value w7024(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98643 = get(get(global(NM(5), SITE(64936)), NM(6), SITE(64937)), NM(18), SITE(64938)); ({ const Value t98644[] = {TX(5059)}; invoke(t98643, NM(2097), SITE(64939), t98644, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// function 947
Value w7076(const Call& c) { (void)c;     Value c2_51003 = c[0]; 
return listed({element(c2_51003, 0.0), c2_51003});
}
// back 1796
Value w7194(const Call& c) { (void)c; Value self = c.self;  const Value ITAL_51419 = c.fn->held_()[0];  Value p_51617 = c[0]; Value S44_51618 = c[1]; Value D11_51619 = c[2]; 
Value x_51620 = get(p_51617, NM(7), SITE(66297));
(void)({ const Value t100324 = p_51617; ({ const Value t100325[] = {row({-166.0, -70.0, -120.0, -94.0, 120.0, -94.0, 166.0, -70.0, 166.0, 88.0, -166.0, 88.0}), listed({Value(10.0), Value(14.0), Value(14.0), Value(10.0), Value(6.0), Value(6.0)}), TX(5597), TX(5637), Value(1.4)}; invoke(t100324, NM(509), SITE(66298), t100325, uint32_t(5)); }); });
(void)({ const Value t100326 = p_51617; ({ const Value t100327[] = {Value((-160.0)), Value((-72.0)), Value(320.0), Value(154.0), Value(5.0), ({ const Value t100328 = p_51617; ({ const Value t100329[] = {Value((-160.0)), Value(0.0), Value(160.0), Value(0.0), TX(5638), TX(5639), TX(5640), TX(5641), TX(5642)}; invoke(t100328, NM(335), SITE(66299), t100329, uint32_t(9)); }); })}; invoke(t100326, NM(488), SITE(66300), t100327, uint32_t(6)); }); });
(void)({ const Value t100330 = x_51620; invoke(t100330, NM(35), SITE(66301), nullptr, uint32_t(0)); });
(void)({ const Value t100331 = x_51620; invoke(t100331, NM(121), SITE(66302), nullptr, uint32_t(0)); });
{ double i_51621 = 0.0;
for (; (i_51621 < 78.0); (i_51621 = (i_51621 + 1.0))) {
(void)({ const Value t100333 = p_51617; ({ const Value t100334[] = {(truthy(Jmod(i_51621, 3.0)) ? TX(5643) : TX(5644)), Value(0.7), Value((-160.0)), Value(((-72.0) + (i_51621 * 2.0))), Value(160.0), Value(((-72.0) + (i_51621 * 2.0)))}; invoke(t100333, NM(49), SITE(66303), t100334, uint32_t(6)); }); });
} }
(void)({ const Value t100335 = x_51620; invoke(t100335, NM(40), SITE(66304), nullptr, uint32_t(0)); });
(void)({ const Value t100336 = p_51617; ({ const Value t100337[] = {Value(0.0), Value((-8.0)), Value(82.0), TX(5544)}; invoke(t100336, NM(349), SITE(66305), t100337, uint32_t(4)); }); });
(void)({ const Value t100338 = p_51617; ({ const Value t100339[] = {Value(0.0), Value((-8.0)), Value(80.4), Value(2.4), TX(5645)}; invoke(t100338, NM(48), SITE(66306), t100339, uint32_t(5)); }); });
(void)({ const Value t100340 = p_51617; ({ const Value t100341[] = {Value(0.0), Value((-8.0)), Value(77.0), TX(5597), TX(4853)}; invoke(t100340, NM(930), SITE(66307), t100341, uint32_t(5)); }); });
(void)({ const Value t100342 = p_51617; ({ const Value t100343[] = {S44_51618, get(S44_51618, NM(24), SITE(66308)), get(S44_51618, NM(130), SITE(66309)), Value(73.5), Value(3.4), TX(5646)}; invoke(t100342, NM(1121), SITE(66310), t100343, uint32_t(6)); }); });
(void)({ const Value t100344 = p_51617; ({ const Value t100345[] = {S44_51618, Value(75.0), made(SHAPE(1300), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(5647), TX(5647), TX(5648)})})}; invoke(t100344, NM(2748), SITE(66311), t100345, uint32_t(3)); }); });
(void)({ const Value t100346 = p_51617; ({ const Value t100347[] = {S44_51618, Value(53.0), Value(13.5), TX(5647), made(SHAPE(1298), {ITAL_51419, TX(5649)})}; invoke(t100346, NM(2749), SITE(66312), t100347, uint32_t(5)); }); });
(void)({ const Value t100348 = p_51617; ({ const Value t100349[] = {add(TX(5650), get(S44_51618, NM(2750), SITE(66313))), Value(0.0), Value(18.0), Value(7.6), TX(5651)}; invoke(t100348, NM(440), SITE(66314), t100349, uint32_t(5)); }); });
(void)({ const Value t100350 = listed({TX(5607), TX(5609), TX(5652), TX(5606), TX(5489), TX(5610)}); ({ const Value t100351[] = {Value(function(w7195, "", 2, {p_51617, self}, 2))}; invoke(t100350, NM(21), SITE(66315), t100351, uint32_t(1)); }); });
(void)({ const Value t100352 = p_51617; ({ const Value t100353[] = {Value(87.0), Value((-6.0)), Value(70.0), Value(40.0), Value(3.0), TX(5544), TX(5653), Value(1.4)}; invoke(t100352, NM(154), SITE(66316), t100353, uint32_t(8)); }); });
{ double i_51624 = 0.0;
for (; (i_51624 < 9.0); (i_51624 = (i_51624 + 1.0))) {
if (((i_51624 < 3.0) || (i_51624 > 5.0))) {
{
double q2_51625 = ((-140.0) + (i_51624 * 35.0));
(void)({ const Value t100355 = p_51617; ({ const Value t100356[] = {Value(q2_51625), Value(64.0), Value(5.4), ({ const Value t100357 = p_51617; ({ const Value t100358[] = {Value(q2_51625), Value(64.0), Value(6.0)}; invoke(t100357, NM(1848), SITE(66317), t100358, uint32_t(3)); }); })}; invoke(t100355, NM(349), SITE(66318), t100356, uint32_t(4)); }); });
(void)({ const Value t100359 = p_51617; ({ const Value t100360[] = {TX(2893), Value(2.8), Value(q2_51625), Value(64.0), Value(q2_51625), Value((55.0 + (double(i32(i_51624) & i32(1.0)) * 18.0)))}; invoke(t100359, NM(49), SITE(66319), t100360, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 1963
Value w7204(const Call& c) { (void)c;   const Value clk2_51402 = c.fn->held_()[0]; const Value clamp67_51404 = c.fn->held_()[1]; const Value water5_51407 = c.fn->held_()[2]; const Value fuel2_51408 = c.fn->held_()[3]; const Value oilP2_51405 = c.fn->held_()[4]; const Value oilT2_51406 = c.fn->held_()[5]; const Value volt2_51410 = c.fn->held_()[6]; const Value SANS3_51416 = c.fn->held_()[7]; const Value SOFT11_51420 = c.fn->held_()[8]; const Value TOP17_51424 = c.fn->held_()[9]; const Value bodyOf3_51414 = c.fn->held_()[10]; const Value U2_51413 = c.fn->held_()[11];  Value p_51694 = c[0]; Value S44_51695 = c[1]; Value D11_51696 = c[2]; Value v_51697 = c[3]; 
Value t_51698 = get(v_51697, NM(174), SITE(66439)); Value R6_51699 = TX(5708);
(void)f7205((-90.0), ({ const Value t100573[] = {t_51698}; call(water5_51407, undefined, t100573, uint32_t(1)); }), clk2_51402, clamp67_51404, p_51694, R6_51699);
(void)f7205(0.0, ({ const Value t100574[] = {t_51698, D11_51696}; call(fuel2_51408, undefined, t100574, uint32_t(2)); }), clk2_51402, clamp67_51404, p_51694, R6_51699);
(void)f7205(90.0, Value((1.0 - num(({ const Value t100575[] = {t_51698}; call(oilP2_51405, undefined, t100575, uint32_t(1)); })))), clk2_51402, clamp67_51404, p_51694, R6_51699);
(void)({ const Value t100576 = p_51694; ({ const Value t100577[] = {Value((-62.0)), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100578[] = {t_51698}; call(oilT2_51406, undefined, t100578, uint32_t(1)); }), R6_51699}; invoke(t100576, NM(2753), SITE(66440), t100577, uint32_t(7)); }); });
if (less(get(v_51697, NM(1992), SITE(66441)), Value(0.5), 1)) {
{
if (!truthy(get(D11_51696, NM(1176), SITE(66442)))) {
(void)({ const double t100579 = 0.0; set(D11_51696, NM(2758), Value(t100579), SITE(66443)); t100579; });
}
(void)({ const Value t100580 = D11_51696; const Value t100582 = get(t100580, NM(2758), SITE(66444)); const Value t100583 = add(t100582, get(v_51697, NM(2649), SITE(66445))); set(t100580, NM(2758), t100583, SITE(66446)); t100583; });
}
}
(void)({ const bool t100584 = less(get(v_51697, NM(1992), SITE(66447)), Value(0.5), 1); set(D11_51696, NM(1176), Value(t100584), SITE(66448)); t100584; });
(void)({ const Value t100585 = p_51694; ({ const Value t100586[] = {Value(0.0), Value(65.0), Value(26.0), Value(0.0), Value(360.0), Value(Jmod((num(({ const Value t100587 = get(D11_51696, NM(2758), SITE(66449)); truthy(t100587) ? t100587 : Value(0.0); })) / 60.0), 1.0)), R6_51699}; invoke(t100585, NM(2753), SITE(66450), t100586, uint32_t(7)); }); });
(void)({ const Value t100588 = p_51694; ({ const Value t100589[] = {Value(62.0), Value(65.0), Value(26.0), Value((-120.0)), Value(120.0), ({ const Value t100590[] = {t_51698}; call(volt2_51410, undefined, t100590, uint32_t(1)); }), R6_51699}; invoke(t100588, NM(2753), SITE(66451), t100589, uint32_t(7)); }); });
(void)f7160(p_51694, get(v_51697, NM(1119), SITE(66452)), Value((-11.0)), Value((-4.0)), 14.0, 3.0, TX(5695), undefined, SOFT11_51420);
(void)({ const Value t100591 = p_51694; ({ const Value t100592[] = {get(v_51697, NM(38), SITE(66453)), Value(97.0), Value((-8.0)), Value(15.0), ({ const Value t100593 = v_51697; ({ const Value t100594[] = {TX(5695), TX(5709)}; invoke(t100593, NM(190), SITE(66454), t100594, uint32_t(2)); }); }), ({ Obj* t100595 = object(2); copyInto(t100595, SANS3_51416); t100595->put(NM(1961), Value(20.0)); Value{t100595}; })}; invoke(t100591, NM(2747), SITE(66455), t100592, uint32_t(6)); }); });
for (Walk t100596(listed({listed({Value((-11.0)), ({ const Value t100598[] = {Value(((-124.0) + (248.0 * num(f7165(v_51697, f7161(D11_51696, TOP17_51424, bodyOf3_51414), clamp67_51404, U2_51413)))))}; call(clk2_51402, undefined, t100598, uint32_t(1)); }), Value(47.0)}), listed({Value(97.0), ({ const Value t100599 = p_51694; ({ const Value t100600[] = {S44_51695, get(v_51697, NM(0), SITE(66456))}; invoke(t100599, NM(1510), SITE(66457), t100600, uint32_t(2)); }); }), Value(49.0)})})); t100596.next();) { const Value t100597 = listOf(t100596.now()); Value x_51704 = element(t100597, 0.0); Value w_51705 = element(t100597, 1.0); Value L5_51706 = element(t100597, 2.0);
{
(void)({ const Value t100601 = p_51694; ({ const Value t100602[] = {x_51704, Value((-38.0)), w_51705, TX(5537), L5_51706, Value(4.0), R6_51699, Value(0.0)}; invoke(t100601, NM(1520), SITE(66458), t100602, uint32_t(8)); }); });
(void)({ const Value t100603 = p_51694; ({ const Value t100604[] = {x_51704, Value((-38.0)), Value(9.0), TX(5614)}; invoke(t100603, NM(349), SITE(66459), t100604, uint32_t(4)); }); });
(void)({ const Value t100605 = p_51694; ({ const Value t100606[] = {x_51704, Value((-38.0)), Value(9.0), Value(1.0), TX(4418)}; invoke(t100605, NM(48), SITE(66460), t100606, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2397
Value w7235(const Call& c) { (void)c; Value self = c.self;  const Value figured_51432 = c.fn->held_()[0]; const Value U2_51413 = c.fn->held_()[1]; const Value clk2_51402 = c.fn->held_()[2]; const Value TOP17_51424 = c.fn->held_()[3]; const Value bodyOf3_51414 = c.fn->held_()[4];  Value p_51915 = c[0]; Value S44_51916 = c[1]; Value D11_51917 = c[2]; 
Value W9_51918 = TX(5836); Value st6_51919 = made(SHAPE(1271), {Value(0.54), Value(0.13), Value(0.9)});
(void)({ const Value t101178 = p_51915; ({ const Value t101179[] = {row({-192.0, 78.0, -190.0, -16.0, -120.0, -52.0, -44.0, -84.0, 172.0, -88.0, 190.0, -72.0, 192.0, 78.0, 182.0, 90.0, -182.0, 90.0}), row({12.0, 26.0, 40.0, 40.0, 16.0, 16.0, 12.0, 10.0, 10.0}), ({ const Value t101180 = p_51915; ({ const Value t101181[] = {Value(0.0), Value((-88.0)), Value(0.0), Value(90.0), TX(5837), TX(5701), TX(5780)}; invoke(t101180, NM(335), SITE(66796), t101181, uint32_t(7)); }); }), TX(5544), Value(1.4)}; invoke(t101178, NM(509), SITE(66797), t101179, uint32_t(5)); }); });
(void)({ const Value t101182 = p_51915; ({ const Value t101183[] = {row({-184.0, 72.0, -182.0, -10.0, -116.0, -44.0, -42.0, -76.0, 168.0, -80.0, 182.0, -66.0, 184.0, 72.0, 176.0, 81.0, -176.0, 81.0}), row({9.0, 22.0, 36.0, 36.0, 12.0, 12.0, 9.0, 8.0, 8.0}), TX(5756), TX(5517), Value(1.2)}; invoke(t101182, NM(509), SITE(66798), t101183, uint32_t(5)); }); });
(void)({ const Value t101184[] = {p_51915, Value((-26.0)), Value(0.0), Value(60.0), f7161(D11_51917, TOP17_51424, bodyOf3_51414), made(SHAPE(1324), {Value((-128.0)), Value(128.0), Value(8.4), st6_51919, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_51432, undefined, t101184, uint32_t(6)); });
(void)({ const Value t101185 = p_51915; ({ const Value t101186[] = {get(U2_51413, NM(126), SITE(66799)), Value((-26.0)), Value(20.0), Value(6.8), W9_51918}; invoke(t101185, NM(440), SITE(66800), t101186, uint32_t(5)); }); });
(void)({ const Value t101187 = p_51915; ({ const Value t101188[] = {S44_51916, Value(56.0), made(SHAPE(1297), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W9_51918, W9_51918, W9_51918}), TX(5838)})}; invoke(t101187, NM(2748), SITE(66801), t101188, uint32_t(3)); }); });
(void)({ const Value t101189 = p_51915; ({ const Value t101190[] = {S44_51916, get(S44_51916, NM(24), SITE(66802)), get(S44_51916, NM(130), SITE(66803)), Value(57.0), Value(3.0), TX(5839)}; invoke(t101189, NM(1121), SITE(66804), t101190, uint32_t(6)); }); });
(void)({ const Value t101191 = p_51915; ({ const Value t101192[] = {S44_51916, Value(39.0), Value(12.0), W9_51918, made(SHAPE(1298), {st6_51919, TX(5840)})}; invoke(t101191, NM(2749), SITE(66805), t101192, uint32_t(5)); }); });
(void)({ const Value t101193 = p_51915; ({ const Value t101194[] = {add(add(TX(5534), get(S44_51916, NM(2750), SITE(66806))), TX(2829)), Value(104.0), Value(26.0), Value(6.6), W9_51918, made(SHAPE(1301), {Value(46.0)})}; invoke(t101193, NM(440), SITE(66807), t101194, uint32_t(6)); }); });
for (Walk t101195(get(self, NM(1262), SITE(66808))); t101195.next();) { const Value t101196 = listOf(t101195.now()); Value X_51920 = element(t101196, 0.0); Value y_51921 = element(t101196, 1.0); Value a2_51922 = element(t101196, 2.0); Value b_51923 = element(t101196, 3.0); Value n3_51924 = element(t101196, 4.0);
{
{ double k_51925 = 0.0;
for (; (k_51925 <= 4.0); (k_51925 = (k_51925 + 1.0))) {
{
Value w_51926 = ({ const Value t101198[] = {Value((20.0 + (k_51925 * 22.5)))}; call(clk2_51402, undefined, t101198, uint32_t(1)); }); double c2_51927 = std::cos(num(w_51926)); double s2_51928 = std::sin(num(w_51926)); bool hot3_51929 = (equal(n3_51924, TX(5491)) ? (k_51925 == 4.0) : (k_51925 == 0.0));
(void)({ const Value t101199 = p_51915; ({ const Value t101200[] = {(hot3_51929 ? TX(5838) : W9_51918), Value((truthy(Jmod(k_51925, 2.0)) ? 1.1 : 2.2)), Value(((num(X_51920) - 12.0) + (c2_51927 * 38.0))), add(y_51921, Value((s2_51928 * 38.0))), Value(((num(X_51920) - 12.0) + (c2_51927 * 31.0))), add(y_51921, Value((s2_51928 * 31.0)))}; invoke(t101199, NM(49), SITE(66809), t101200, uint32_t(6)); }); });
}
} }
(void)({ const Value t101201 = p_51915; ({ const Value t101202[] = {(equal(n3_51924, TX(5491)) ? b_51923 : b_51923), add(X_51920, Value(8.0)), Value((num(y_51921) - 42.0)), Value(7.0), W9_51918, st6_51919}; invoke(t101201, NM(2747), SITE(66810), t101202, uint32_t(6)); }); });
(void)({ const Value t101203 = p_51915; ({ const Value t101204[] = {a2_51922, add(X_51920, Value(26.0)), add(y_51921, Value(24.0)), Value(7.0), W9_51918, st6_51919}; invoke(t101203, NM(2747), SITE(66811), t101204, uint32_t(6)); }); });
(void)({ const Value t101205 = p_51915; ({ const Value t101206[] = {n3_51924, Value((num(X_51920) - 6.0)), add(y_51921, Value(34.0)), Value(6.0), TX(5841), made(SHAPE(1301), {Value(34.0)})}; invoke(t101205, NM(440), SITE(66812), t101206, uint32_t(6)); }); });
}
}
(void)({ const Value t101207 = p_51915; ({ const Value t101208[] = {Value((-66.0)), Value(61.0), Value(80.0), Value(14.0), Value(2.0), TX(5842), TX(5544), Value(0.8)}; invoke(t101207, NM(488), SITE(66813), t101208, uint32_t(8)); }); });
return undefined;
}
// max 3524
Value w7336(const Call& c) { (void)c;     Value r4_52651 = c[0]; 
return Value((std::ceil(((num(r4_52651) * 1.2) / 1000.0)) * 1000.0));
}
// lin 4690
Value w7393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_53028 = c[0]; Value y02_53029 = c[1]; Value x12_53030 = c[2]; Value y12_53031 = c[3]; Value s2_53032 = restArgs(c, 4); 
Value g_53033 = ({ const Value t103664 = get(self, NM(7), SITE(68282)); ({ const Value t103665[] = {x02_53028, y02_53029, x12_53030, y12_53031}; invoke(t103664, NM(301), SITE(68283), t103665, uint32_t(4)); }); });
(void)({ const Value t103666 = s2_53032; ({ const Value t103667[] = {Value(function(w7394, "", 2, {g_53033, s2_53032}, 2))}; invoke(t103666, NM(21), SITE(68284), t103667, uint32_t(1)); }); });
return g_53033;
}
// up 5700
Value w7498(const Call& c) { (void)c;     Value f3_53566 = c[0]; 
return Value((22.0 * (1.0 - Jmin(1.0, (num(f3_53566) * 1.5)))));
}
// back 5994
Value w7520(const Call& c) { (void)c; Value self = c.self;    Value p_53681 = c[0]; Value S44_53682 = c[1]; 
(void)({ const Value t105622 = p_53681; ({ const Value t105623[] = {row({-145.0, -14.0, -112.0, -90.0, 112.0, -90.0, 145.0, -14.0, 104.0, 90.0, -104.0, 90.0}), Value(14.0), TX(685), TX(6215), Value(1.6)}; invoke(t105622, NM(509), SITE(69534), t105623, uint32_t(5)); }); });
(void)({ const Value t105624 = p_53681; ({ const Value t105625[] = {row({-136.0, -14.0, -106.0, -82.0, 106.0, -82.0, 136.0, -14.0, 98.0, 81.0, -98.0, 81.0}), Value(10.0), TX(5850), TX(6361)}; invoke(t105624, NM(509), SITE(69535), t105625, uint32_t(4)); }); });
for (Walk t105626(listed({Value((-1.0)), Value(1.0)})); t105626.next();) { Value m3_53684 = t105626.now();
{
(void)({ const Value t105627 = self; ({ const Value t105628[] = {p_53681, m3_53684, Value(0.0), Value(1.0), TX(6462)}; invoke(t105627, NM(390), SITE(69536), t105628, uint32_t(5)); }); });
(void)({ const Value t105629 = self; ({ const Value t105630[] = {p_53681, m3_53684, Value(({ Value t105631 = get(S44_53682, NM(24), SITE(69537)); (num(t105631) / num(get(S44_53682, NM(130), SITE(69538)))); })), Value(1.0), TX(6463)}; invoke(t105629, NM(390), SITE(69539), t105630, uint32_t(5)); }); });
}
}
double st6_53683 = ({ Value t105634 = get(S44_53682, NM(2770), SITE(69540)); (num(t105634) * ((({ Value t105633 = get(S44_53682, NM(130), SITE(69545)); (num(t105633) / num(get(S44_53682, NM(2770), SITE(69546)))); }) > 9.0) ? (less(get(p_53681, NM(152), SITE(69541)), Value(0.6), 0) ? 4.0 : 2.0) : (((({ Value t105632 = get(S44_53682, NM(130), SITE(69542)); (num(t105632) / num(get(S44_53682, NM(2770), SITE(69543)))); }) > 6.0) && less(get(p_53681, NM(152), SITE(69544)), Value(0.6), 0)) ? 2.0 : 1.0))); });
{ double v_53685 = 0.0;
for (; ({ double t105636 = v_53685; less(Value(t105636), get(S44_53682, NM(130), SITE(69547)), 2); }); (void)(v_53685 = (v_53685 + st6_53683))) {
{
double f3_53686 = ({ double t105637 = v_53685; (t105637 / num(get(S44_53682, NM(130), SITE(69548)))); }); const Value t105640 = listOf(({ const Value t105638 = self; ({ const Value t105639[] = {Value(f3_53686), Value(1.0)}; invoke(t105638, NM(81), SITE(69549), t105639, uint32_t(2)); }); })); Value a2_53687 = element(t105640, 0.0); Value b_53688 = element(t105640, 1.0); Value z_53689 = (({ double t105641 = v_53685; less(Value(t105641), get(S44_53682, NM(24), SITE(69550)), 3); }) ? TX(317) : TX(309));
(void)({ const Value t105642 = p_53681; ({ const Value t105643[] = {Value(toStr(Value(({ double t105644 = v_53685; (t105644 / num(get(S44_53682, NM(2750), SITE(69551)))); })))), ((f3_53686 < 0.4) ? Value((num(a2_53687) - 9.0)) : a2_53687), ((f3_53686 < 0.4) ? add(b_53688, Value(((f3_53686 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53688) - 9.5))), Value((9.6 + (f3_53686 * 2.0))), z_53689, made(SHAPE(1315), {Value(700.0)})}; invoke(t105642, NM(39), SITE(69552), t105643, uint32_t(6)); }); });
(void)({ const Value t105645 = p_53681; ({ const Value t105646[] = {Value(toStr(Value(({ double t105647 = v_53685; (t105647 / num(get(S44_53682, NM(2750), SITE(69553)))); })))), Value(((f3_53686 < 0.4) ? (9.0 - num(a2_53687)) : (-num(a2_53687)))), ((f3_53686 < 0.4) ? add(b_53688, Value(((f3_53686 > 0.3) ? 7.0 : 2.0))) : Value((num(b_53688) - 9.5))), Value((9.6 + (f3_53686 * 2.0))), z_53689, made(SHAPE(1315), {Value(700.0)})}; invoke(t105645, NM(39), SITE(69554), t105646, uint32_t(6)); }); });
}
} }
(void)({ const Value t105648 = p_53681; ({ const Value t105649[] = {add(add(TX(5534), get(S44_53682, NM(2750), SITE(69555))), TX(6464)), Value(0.0), Value((-70.0)), Value(7.6), TX(6465)}; invoke(t105648, NM(440), SITE(69556), t105649, uint32_t(5)); }); });
for (Walk t105650(listed({listed({Value((-1.0)), TX(622)}), listed({Value(1.0), TX(5976)})})); t105650.next();) { const Value t105651 = listOf(t105650.now()); Value q2_53690 = element(t105651, 0.0); Value n3_53691 = element(t105651, 1.0);
(void)({ const Value t105652 = p_53681; ({ const Value t105653[] = {n3_53691, Value((num(q2_53690) * 104.0)), Value(21.0), Value(Jmax(10.0, (8.6 / num(get(p_53681, NM(152), SITE(69557)))))), TX(6465)}; invoke(t105652, NM(626), SITE(69558), t105653, uint32_t(5)); }); });
}
return undefined;
}
// back 6710
Value w7601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_54037 = c[0]; Value S44_54038 = c[1]; Value D11_54039 = c[2]; 
(void)({ const Value t106661 = p_54037; ({ const Value t106662[] = {Value((-162.0)), Value((-74.0)), Value(324.0), Value(148.0), Value(8.0), ({ const Value t106663 = p_54037; ({ const Value t106664[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t106663, NM(312), SITE(70220), t106664, uint32_t(3)); }); })}; invoke(t106661, NM(488), SITE(70221), t106662, uint32_t(6)); }); });
(void)({ const Value t106665 = p_54037; ({ const Value t106666[] = {Value((-157.0)), Value((-69.0)), Value(314.0), Value(138.0), Value(6.0), TX(5699)}; invoke(t106665, NM(488), SITE(70222), t106666, uint32_t(6)); }); });
(void)({ const Value t106667 = p_54037; ({ const Value t106668[] = {Value((-157.0)), Value(38.0), Value(314.0), Value(31.0), Value(3.0), TX(6638), TX(6639), Value(9.0)}; invoke(t106667, NM(53), SITE(70223), t106668, uint32_t(8)); }); });
(void)({ const Value t106669 = p_54037; ({ const Value t106670[] = {Value((-150.0)), Value((-62.0)), Value(300.0), Value(94.0), Value(4.0), TX(6640), TX(6641), Value(1.2)}; invoke(t106669, NM(488), SITE(70224), t106670, uint32_t(8)); }); });
(void)({ const Value t106671[] = {Value(38.0), Value(function(w7602, "", 2, {p_54037, S44_54038, self}, 2))}; call(G.rowOf_175, undefined, t106671, uint32_t(2)); });
double n3_54040 = ({ Value t106672 = get(S44_54038, NM(130), SITE(70225)); (num(t106672) / num(get(S44_54038, NM(2770), SITE(70226)))); }); Value e_54041 = ({ const Value t106673 = p_54037; ({ const Value t106674[] = {S44_54038, Value((280.0 / n3_54040)), Value(8.0), Value(0.85)}; invoke(t106673, NM(529), SITE(70227), t106674, uint32_t(4)); }); });
{ Value i_54044 = Value(0.0);
for (; less(i_54044, Value(n3_54040), 2); (void)(i_54044 = add(i_54044, e_54041))) {
(void)({ const Value t106676 = p_54037; ({ const Value t106677[] = {Value(toStr(Value(({ double t106679 = ({ Value t106678 = i_54044; (num(t106678) * num(get(S44_54038, NM(2770), SITE(70228)))); }); (t106679 / num(get(S44_54038, NM(2750), SITE(70229)))); })))), ({ const Value t106680[] = {({ const Value t106681 = self; ({ const Value t106682[] = {Value((num(i_54044) / n3_54040))}; invoke(t106681, NM(481), SITE(70230), t106682, uint32_t(1)); }); }), Value((-138.0)), Value(138.0)}; call(G.clamp2_136, undefined, t106680, uint32_t(3)); }), Value((-51.0)), Value(8.0), (({ double t106684 = ({ Value t106683 = i_54044; (num(t106683) * num(get(S44_54038, NM(2770), SITE(70231)))); }); less(Value(t106684), get(S44_54038, NM(24), SITE(70232)), 3); }) ? TX(6630) : TX(6642)), made(SHAPE(1344), {TX(5979), Value(700.0)})}; invoke(t106676, NM(39), SITE(70233), t106677, uint32_t(6)); }); });
} }
(void)({ const Value t106685 = p_54037; ({ const Value t106686[] = {TX(6643), Value(1.2), Value((-44.0)), Value((-16.0)), Value((-44.0)), Value(26.0)}; invoke(t106685, NM(49), SITE(70234), t106686, uint32_t(6)); }); });
(void)({ const Value t106687 = p_54037; ({ const Value t106688[] = {TX(6643), Value(1.2), Value(68.0), Value((-16.0)), Value(68.0), Value(26.0)}; invoke(t106687, NM(49), SITE(70235), t106688, uint32_t(6)); }); });
{ double i_54045 = 0.0;
for (; (i_54045 < 7.0); (i_54045 = (i_54045 + 1.0))) {
(void)({ const Value t106690 = p_54037; ({ const Value t106691[] = {Value(((-138.0) + (i_54045 * 40.0))), Value(46.0), Value(34.0), Value(15.0), Value(3.0), ({ const Value t106692 = p_54037; ({ const Value t106693[] = {Value(0.0), Value(46.0), Value(0.0), Value(61.0), TX(6644), TX(6350)}; invoke(t106692, NM(335), SITE(70236), t106693, uint32_t(6)); }); }), TX(5934)}; invoke(t106690, NM(488), SITE(70237), t106691, uint32_t(7)); }); });
} }
return undefined;
}
// dim15 7092
Value w7640(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value A3_54239 = c.fn->held_()[0]; const Value x_54224 = c.fn->held_()[1];  Value f3_54267 = c[0]; 
if (less(f3_54267, Value(0.995), 1)) {
return undefined;
}
double m3_54268 = num(({ const Value t107371 = global(NM(14), SITE(70897)); ({ Arr* t107372 = array(2); spread(t107372, get(A3_54239, NM(732), SITE(70898))); t107372->push(Value(0.01)); const Value t107372r = invoke(t107371, NM(130), SITE(70899), t107372->a, uint32_t(t107372->n)); keep(t107372); t107372r; }); }));
(void)({ const Value t107373 = TX(494); set(x_54224, NM(468), t107373, SITE(70900)); t107373; });
(void)({ const Value t107379 = glue({TX(218), ({ const Value t107376 = ({ const Value t107374 = get(A3_54239, NM(732), SITE(70901)); ({ const Value t107375[] = {Value(function(w7641, "", 1, {Value(m3_54268)}, 2))}; invoke(t107374, NM(16), SITE(70902), t107375, uint32_t(1)); }); }); invoke(t107376, NM(17), SITE(70903), nullptr, uint32_t(0)); }), TX(1), ({ const Value t107377 = Value((1.0 - num(f3_54267))); ({ const Value t107378[] = {Value(3.0)}; invoke(t107377, NM(437), SITE(70904), t107378, uint32_t(1)); }); }), TX(22)}); set(x_54224, NM(27), t107379, SITE(70905)); t107379; });
(void)({ const Value t107380 = x_54224; ({ const Value t107381[] = {Value(0.0), Value(0.0), get(get(self, NM(103), SITE(70906)), NM(4), SITE(70907)), get(get(self, NM(103), SITE(70908)), NM(140), SITE(70909))}; invoke(t107380, NM(46), SITE(70910), t107381, uint32_t(4)); }); });
(void)({ const Value t107382 = TX(493); set(x_54224, NM(468), t107382, SITE(70911)); t107382; });
return undefined;
}
// tint 8266
Value w7775(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54842 = c[0]; Value b_54843 = c[1]; Value f3_54844 = c[2]; 
(void)({ const Value t108514 = get(self, NM(207), SITE(72008)); ({ const Value t108515[] = {Value(function(w7776, "", 2, {a2_54842, b_54843, f3_54844}, 2))}; invoke(t108514, NM(21), SITE(72009), t108515, uint32_t(1)); }); });
return undefined;
}
// function 8809
Value w7844(const Call& c) { (void)c;     Value q2_55163 = c[0]; 
return ({ const Value t109438 = global(NM(2616), SITE(72918)); ({ const Value t109439[] = {q2_55163}; invoke(t109438, NM(2617), SITE(72919), t109439, uint32_t(1)); }); });
}
// constructor 8967
Value w7869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109588 = 0.0; set(self, NM(152), Value(t109588), SITE(73055)); t109588; });
(void)({ const double t109589 = 0.0; set(self, NM(145), Value(t109589), SITE(73056)); t109589; });
return self;
}
// zero 9737
Value w7917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t109928 = false; set(self, NM(220), Value(t109928), SITE(73222)); t109928; });
(void)({ const double t109939 = ({ const double t109938 = ({ const double t109937 = ({ const double t109936 = ({ const double t109935 = ({ const double t109934 = ({ const double t109933 = ({ const double t109932 = ({ const double t109931 = ({ const double t109930 = ({ const double t109929 = 0.0; set(self, NM(2874), Value(t109929), SITE(73223)); t109929; }); set(self, NM(296), Value(t109930), SITE(73224)); t109930; }); set(self, NM(412), Value(t109931), SITE(73225)); t109931; }); set(self, NM(2), Value(t109932), SITE(73226)); t109932; }); set(self, NM(698), Value(t109933), SITE(73227)); t109933; }); set(self, NM(448), Value(t109934), SITE(73228)); t109934; }); set(self, NM(452), Value(t109935), SITE(73229)); t109935; }); set(self, NM(483), Value(t109936), SITE(73230)); t109936; }); set(self, NM(482), Value(t109937), SITE(73231)); t109937; }); set(self, NM(158), Value(t109938), SITE(73232)); t109938; }); set(self, NM(124), Value(t109939), SITE(73233)); t109939; });
(void)({ const double t109940 = 1.0; set(self, NM(57), Value(t109940), SITE(73234)); t109940; });
(void)({ const Value t109942 = ({ const Value t109941 = get(self, NM(2875), SITE(73235)); truthy(t109941) ? t109941 : Value(0.0); }); set(self, NM(2875), t109942, SITE(73236)); t109942; });
(void)({ const double t109943 = 9.0; set(self, NM(1245), Value(t109943), SITE(73237)); t109943; });
(void)({ const Value t109944 = null; set(self, NM(2594), t109944, SITE(73238)); t109944; });
(void)({ const double t109945 = 0.0; set(get(self, NM(117), SITE(73239)), NM(82), Value(t109945), SITE(73240)); t109945; });
return undefined;
}
// function 10206
Value w7952(const Call& c) { Globals& G = *now_; (void)c;     const Value t110626 = listOf(c[0]); Value m3_55787 = element(t110626, 0.0); Value d_55788 = element(t110626, 1.0); 
return listed({add(TX(6836), m3_55787), ({ const Value t110627[] = {Value(34.0), glue({TX(6837), d_55788, TX(3002)})}; call(G.pic_352, undefined, t110627, uint32_t(2)); })});
}
// draw 10412
Value w7963(const Call& c) { Globals& G = *now_; (void)c;     Value x_55829 = c[0]; Value w_55830 = c[1]; Value h4_55831 = c[2]; Value r4_55832 = c[3]; 
(void)({ const Value t110751 = TX(6840); set(x_55829, NM(27), t110751, SITE(73911)); t110751; });
(void)({ const Value t110752 = x_55829; ({ const Value t110753[] = {Value(0.0), Value(0.0), w_55830, h4_55831}; invoke(t110752, NM(46), SITE(73912), t110753, uint32_t(4)); }); });
(void)({ const Value t110754[] = {x_55829, w_55830, h4_55831, r4_55832, listed({TX(6841), TX(6842), TX(6843), TX(6844)}), Value(26.0), Value(0.35)}; call(G.cloudy_373, undefined, t110754, uint32_t(7)); });
{ double i_55833 = 0.0;
for (; (i_55833 < 150.0); (i_55833 = (i_55833 + 1.0))) {
{
Value t_55834 = call(r4_55832, undefined, nullptr, uint32_t(0)); double X_55835 = (num(w_55830) * num(t_55834)); double Y_55836 = ({ double t110758 = (num(h4_55831) * (0.62 - (0.3 * num(t_55834)))); (t110758 + ({ double t110757 = ({ double t110756 = (num(h4_55831) * 0.3); (t110756 * (num(call(r4_55832, undefined, nullptr, uint32_t(0))) - 0.5)); }); (t110757 * num(call(r4_55832, undefined, nullptr, uint32_t(0)))); })); }); double R6_55837 = (num(h4_55831) * (0.05 + (0.16 * num(call(r4_55832, undefined, nullptr, uint32_t(0)))))); Value g_55838 = ({ const Value t110759 = x_55829; ({ const Value t110760[] = {Value(X_55835), Value(Y_55836), Value(0.0), Value(X_55835), Value(Y_55836), Value(R6_55837)}; invoke(t110759, NM(44), SITE(73913), t110760, uint32_t(6)); }); });
(void)({ const Value t110761 = g_55838; ({ const Value t110762[] = {Value(0.0), TX(6845)}; invoke(t110761, NM(45), SITE(73914), t110762, uint32_t(2)); }); });
(void)({ const Value t110763 = g_55838; ({ const Value t110764[] = {Value(1.0), TX(6846)}; invoke(t110763, NM(45), SITE(73915), t110764, uint32_t(2)); }); });
(void)({ const Value t110765 = g_55838; set(x_55829, NM(27), t110765, SITE(73916)); t110765; });
(void)({ const Value t110766 = x_55829; ({ const Value t110767[] = {Value((X_55835 - R6_55837)), Value((Y_55836 - R6_55837)), Value((2.0 * R6_55837)), Value((2.0 * R6_55837))}; invoke(t110766, NM(46), SITE(73917), t110767, uint32_t(4)); }); });
}
} }
{ double i_55839 = 0.0;
for (; (i_55839 < 520.0); (i_55839 = (i_55839 + 1.0))) {
{
(void)({ const double t110769 = (0.3 + (0.7 * num(call(r4_55832, undefined, nullptr, uint32_t(0))))); set(x_55829, NM(30), Value(t110769), SITE(73918)); t110769; });
(void)({ const Value t110771 = ({ Value t110770 = listed({TX(309), TX(6847), TX(6848)}); element(t110770, Jmod(i_55839, 3.0)); }); set(x_55829, NM(27), t110771, SITE(73919)); t110771; });
double s2_55840 = ((Jpow(num(call(r4_55832, undefined, nullptr, uint32_t(0))), 6.0) * 2.4) + 0.5);
(void)({ const Value t110772 = x_55829; invoke(t110772, NM(119), SITE(73920), nullptr, uint32_t(0)); });
(void)({ const Value t110773 = x_55829; ({ const Value t110774[] = {Value((num(call(r4_55832, undefined, nullptr, uint32_t(0))) * num(w_55830))), Value((num(call(r4_55832, undefined, nullptr, uint32_t(0))) * num(h4_55831))), Value(s2_55840), Value(0.0), Value(7.0)}; invoke(t110773, NM(275), SITE(73921), t110774, uint32_t(5)); }); });
(void)({ const Value t110775 = x_55829; invoke(t110775, NM(204), SITE(73922), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t110776 = 1.0; set(x_55829, NM(30), Value(t110776), SITE(73923)); t110776; });
return undefined;
}
// keeps 10586
Value w7981(const Call& c) { Globals& G = *now_; (void)c;     Value i_55944 = c[0]; Value p_55945 = c[1]; 
Value l_55946 = element(G.PAINTS_371, i_55944);
return (truthy(l_55946) ? ({ Obj* t110961 = object(3); copyInto(t110961, p_55945); t110961->put(NM(68), get(element(l_55946, 0.0), NM(68), SITE(74020))); t110961->put(NM(392), get(element(l_55946, 0.0), NM(392), SITE(74021))); Value{t110961}; }) : p_55945);
}
// worn 10597
Value w7986(const Call& c) { Globals& G = *now_; (void)c;     Value i_55953 = c[0]; 
return ({ const Value t110982[] = {i_55953, ({ const Value t110984 = element(G.mine_381, i_55953); !t110984.none() ? t110984 : ({ const Value t110983[] = {i_55953}; call(G.first_380, undefined, t110983, uint32_t(1)); }); })}; call(G.paintOf_378, undefined, t110982, uint32_t(2)); });
}
// function 10649
Value w7996(const Call& c) { Globals& G = *now_; (void)c;   const Value o_55979 = c.fn->held_()[0]; const Value l_55981 = c.fn->held_()[1];  Value q2_55982 = c[0]; 
return Value((!equal(q2_55982, o_55979) && equal(({ const Value t111013[] = {q2_55982}; call(G.carried_394, undefined, t111013, uint32_t(1)); }), l_55981)));
}
// built 11256
Value w8070(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56278 = c[0]; 
(void)({ const Value t111505 = K2_56278; ({ const Value t111506[] = {listed({Value(120.0), Value(66.0), Value(9.0)}), listed({Value(261.0), Value(0.0), Value(9.0)}), listed({Value(386.0), Value(0.0), Value(9.0)})}; invoke(t111505, NM(1854), SITE(74187), t111506, uint32_t(3)); }); });
for (Walk t111507(listed({Value(75.0), Value(200.0)})); t111507.next();) { Value x_56279 = t111507.now();
(void)({ const Value t111508[] = {K2_56278, x_56279, Value(30.0), Value(0.0), Value(9.0), TX(6929)}; call(G.roll_435, undefined, t111508, uint32_t(6)); });
}
(void)({ const Value t111509[] = {Value(function(w8071, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111509, uint32_t(1)); });
(void)({ const Value t111510 = K2_56278; ({ const Value t111511[] = {listed({listed({Value(178.0), Value(58.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(200.0), Value(64.0), Value(0.0), Value(2.0), Value(6.0)}), listed({Value(222.0), Value(56.0), Value(0.0), Value(2.0), Value(6.0)})}), TX(120), Value(8.0), Value(1.0), Value(0.3)}; invoke(t111510, NM(496), SITE(74188), t111511, uint32_t(5)); }); });
(void)({ const Value t111512[] = {K2_56278, Value(118.0), Value(30.0), Value((-13.0)), Value(148.0), Value(60.0), Value(13.0), TX(6930)}; call(G.box2_432, undefined, t111512, uint32_t(8)); });
(void)({ const Value t111513 = K2_56278; ({ const Value t111514[] = {listed({listed({Value(118.0), Value(42.0), Value(15.0), Value(3.0), Value(3.0)}), listed({Value(60.0), Value(34.0), Value(16.0), Value(5.0), Value(5.0)})}), G.CHROME_417, Value(8.0), Value(1.0), Value(0.1)}; invoke(t111513, NM(496), SITE(74189), t111514, uint32_t(5)); }); });
(void)({ const Value t111515 = K2_56278; ({ const Value t111516[] = {listed({listed({Value(130.0), Value(86.0), Value(0.0), Value(8.0), Value(10.0)}), listed({Value(150.0), Value(90.0), Value(0.0), Value(12.0), Value(14.0)}), listed({Value(170.0), Value(92.0), Value(0.0), Value(9.0), Value(9.0)})}), TX(120), Value(12.0), Value(2.0), Value(0.4)}; invoke(t111515, NM(496), SITE(74190), t111516, uint32_t(5)); }); });
(void)({ const Value t111517 = K2_56278; ({ const Value t111518[] = {listed({listed({Value(64.0), Value(82.0), Value(0.0), Value(4.0), Value(11.0)}), listed({Value(96.0), Value(80.0), Value(0.0), Value(5.0), Value(14.0)}), listed({Value(132.0), Value(80.0), Value(0.0), Value(5.0), Value(11.0)})}), G.DARK3_418, Value(10.0), Value(1.0), Value(0.4)}; invoke(t111517, NM(496), SITE(74191), t111518, uint32_t(5)); }); });
(void)({ const Value t111519 = K2_56278; ({ const Value t111520[] = {listed({listed({Value(78.0), Value(62.0), Value(0.0), Value(8.0), Value(9.0)}), listed({Value(124.0), Value(66.0), Value(0.0), Value(10.0), Value(9.0)})}), TX(120), Value(10.0), Value(1.0), Value(0.4)}; invoke(t111519, NM(496), SITE(74192), t111520, uint32_t(5)); }); });
(void)({ const Value t111521[] = {K2_56278, listed({Value(178.0), Value(90.0), Value(0.0)}), listed({Value(174.0), Value(103.0), Value(0.0)}), Value(2.4), G.DARK3_418}; call(G.rod_433, undefined, t111521, uint32_t(5)); });
(void)({ const Value t111522[] = {K2_56278, listed({Value(176.0), Value(104.0), Value((-35.0))}), listed({Value(176.0), Value(104.0), Value(35.0)}), Value(1.6), G.DARK3_418}; call(G.rod_433, undefined, t111522, uint32_t(5)); });
(void)({ const Value t111523 = K2_56278; ({ const Value t111524[] = {listed({listed({Value(186.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)}), listed({Value(196.0), Value(96.0), Value(0.0), Value(10.0), Value(10.0)})}), G.CHROME_417, Value(14.0), Value(1.0), Value(0.1)}; invoke(t111523, NM(496), SITE(74193), t111524, uint32_t(5)); }); });
(void)({ const Value t111525 = K2_56278; ({ const Value t111526[] = {listed({listed({Value(197.4), Value(87.0), Value((-9.0))}), listed({Value(197.4), Value(87.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value(9.0)}), listed({Value(197.4), Value(105.0), Value((-9.0))})}), TX(132), listed({Value(1.0), Value(0.0), Value(0.0)})}; invoke(t111525, NM(1962), SITE(74194), t111526, uint32_t(3)); }); });
(void)({ const Value t111527[] = {Value(function(w8072, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111527, uint32_t(1)); });
(void)({ const Value t111528[] = {Value(function(w8073, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111528, uint32_t(1)); });
(void)({ const Value t111529[] = {K2_56278, listed({Value(74.0), Value(78.0), Value(0.0)}), listed({Value(40.0), Value(52.0), Value(0.0)}), Value(3.0), G.DARK3_418}; call(G.rod_433, undefined, t111529, uint32_t(5)); });
(void)({ const Value t111530[] = {Value(function(w8074, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111530, uint32_t(1)); });
(void)({ const Value t111531[] = {K2_56278, Value((-170.0)), Value(44.0), Value((-58.0)), Value(40.0), Value(50.0), Value(58.0), G.FLOOR_422}; call(G.box2_432, undefined, t111531, uint32_t(8)); });
(void)({ const Value t111532[] = {Value(function(w8075, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111532, uint32_t(1)); });
(void)({ const Value t111533[] = {K2_56278, Value((-174.0)), Value(46.0), Value((-62.0)), Value((-170.0)), Value(96.0), Value(62.0), TX(120)}; call(G.box2_432, undefined, t111533, uint32_t(8)); });
(void)({ const Value t111534 = K2_56278; ({ const Value t111535[] = {listed({listed({Value((-174.6)), Value(47.0), Value((-62.0))}), listed({Value((-174.6)), Value(47.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value(62.0)}), listed({Value((-174.6)), Value(96.0), Value((-62.0))})}), TX(104), listed({Value((-1.0)), Value(0.0), Value(0.0)})}; invoke(t111534, NM(1962), SITE(74195), t111535, uint32_t(3)); }); });
(void)({ const Value t111536[] = {K2_56278, Value(36.0), Value(50.0), Value((-58.0)), Value(40.0), Value(96.0), Value(58.0), TX(120)}; call(G.box2_432, undefined, t111536, uint32_t(8)); });
for (Walk t111537(listed({Value((-116.0)), Value(14.0)})); t111537.next();) { Value x_56287 = t111537.now();
{
(void)({ const Value t111538[] = {K2_56278, Value((num(x_56287) - 20.0)), Value(50.0), Value((-57.0)), add(x_56287, Value(20.0)), Value(70.0), Value(57.0), G.DARK3_418}; call(G.box2_432, undefined, t111538, uint32_t(8)); });
(void)({ const Value t111539 = K2_56278; ({ const Value t111540[] = {listed({listed({x_56287, Value(73.0), Value((-56.0)), Value(5.0), Value(21.0)}), listed({x_56287, Value(73.0), Value(56.0), Value(5.0), Value(21.0)})}), G.RED4_420, Value(10.0), Value(1.0), Value(0.1)}; invoke(t111539, NM(496), SITE(74196), t111540, uint32_t(5)); }); });
}
}
(void)({ const Value t111541 = K2_56278; ({ const Value t111542[] = {listed({listed({Value((-140.0)), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value((-146.0)), Value(122.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111541, NM(496), SITE(74197), t111542, uint32_t(5)); }); });
(void)({ const Value t111543 = K2_56278; ({ const Value t111544[] = {listed({listed({Value(30.0), Value(78.0), Value(0.0), Value(5.0), Value(56.0)}), listed({Value(34.0), Value(118.0), Value(0.0), Value(5.0), Value(56.0)})}), G.RED4_420, Value(12.0), Value(1.0), Value(0.4)}; invoke(t111543, NM(496), SITE(74198), t111544, uint32_t(5)); }); });
(void)({ const Value t111545[] = {Value(function(w8076, "", 1, {K2_56278}, 2))}; call(G.both_434, undefined, t111545, uint32_t(1)); });
(void)({ const Value t111546[] = {K2_56278, Value((-184.0)), Value(54.0), Value(194.0), Value(68.0), Value(13.0), TX(120), Value(9.0), G.GOLD2_421}; call(G.roof_437, undefined, t111546, uint32_t(9)); });
(void)({ const Value t111547[] = {K2_56278, listed({Value((-178.0)), Value(46.0), Value((-58.0))}), listed({Value((-178.0)), Value(46.0), Value(58.0)}), Value(2.6), G.CHROME_417, Value(8.0)}; call(G.rod_433, undefined, t111547, uint32_t(6)); });
return undefined;
}
// back 11598
Value w8106(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56409 = c[0]; 
(void)({ const Value t111772[] = {P15_56409, TX(6936)}; call(G.line_468, undefined, t111772, uint32_t(2)); });
(void)({ const Value t111773 = P15_56409; ({ const Value t111774[] = {({ const Value t111775[] = {Value((-29.0)), Value(53.5), Value(29.0), Value(68.5), Value(2.0)}; call(G.bx3_445, undefined, t111775, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111773, NM(116), SITE(74258), t111774, uint32_t(3)); }); });
(void)({ const Value t111776[] = {P15_56409, listed({listed({Value(60.0), Value(73.0)}), listed({Value(78.6), Value(73.0)}), listed({Value(77.4), Value(93.0)}), listed({Value(63.0), Value(93.0)})}), TX(6937), Value(true), Value(3.0)}; call(G.lam_7283, undefined, t111776, uint32_t(5)); });
(void)({ const Value t111777 = P15_56409; ({ const Value t111778[] = {TX(287), ({ const Value t111779[] = {Value((-9.0)), Value(98.4), Value(9.0), Value(100.6), Value(0.8)}; call(G.bx3_445, undefined, t111779, uint32_t(5)); })}; invoke(t111777, NM(133), SITE(74259), t111778, uint32_t(2)); }); });
(void)({ const Value t111780 = P15_56409; ({ const Value t111781[] = {({ const Value t111782[] = {Value((-8.0)), Value(70.5), Value(8.0), Value(73.5), Value(1.4)}; call(G.bx3_445, undefined, t111782, uint32_t(5)); }), TX(119)}; invoke(t111780, NM(116), SITE(74260), t111781, uint32_t(2)); }); });
return undefined;
}
// nose 12226
Value w8156(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56526 = c[0]; 
(void)({ const Value t112365 = P15_56526; ({ const Value t112366[] = {({ const Value t112367[] = {Value(100.0), Value(66.0), Value(146.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_447, undefined, t112367, uint32_t(7)); }), Value(100.0), Value(146.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.45)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t112365, NM(127), SITE(74443), t112366, uint32_t(4)); }); });
(void)({ const Value t112368[] = {P15_56526, TX(6995), TX(6996)}; call(G.line_468, undefined, t112368, uint32_t(3)); });
(void)f115(P15_56526, listed({Value(150.0), Value(89.0), Value(234.0), Value(80.0), Value(9.0), Value((-1.4)), Value(2.0)}), undefined);
(void)({ const Value t112369[] = {P15_56526, Value(92.0)}; call(G.vanface_498, undefined, t112369, uint32_t(2)); });
Value d_56527 = ({ const Value t112370[] = {Value(74.0), Value(48.0), Value(97.0), Value(54.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t112370, uint32_t(7)); });
(void)({ const Value t112371[] = {P15_56526, d_56527, Value(74.0), Value(97.0)}; call(G.hole_470, undefined, t112371, uint32_t(4)); });
(void)({ const Value t112372[] = {P15_56526, Value(76.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(129), Value(0.8), Value(1.6)}; call(G.slats_469, undefined, t112372, uint32_t(9)); });
(void)({ const Value t112373[] = {P15_56526, Value(36.0), Value(70.0), TX(119), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump_7286, undefined, t112373, uint32_t(7)); });
(void)({ const Value t112374[] = {P15_56526, ({ const Value t112375[] = {Value(41.0), Value(46.0), Value(50.0), Value(50.0), Value(3.0)}; call(G.pan_447, undefined, t112375, uint32_t(5)); }), Value(41.0), Value(50.0)}; call(G.hole_470, undefined, t112374, uint32_t(4)); });
(void)({ const Value t112376 = P15_56526; ({ const Value t112377[] = {({ const Value t112378[] = {Value(74.0), Value(50.0), Value(6.4), Value(5.0)}; call(G.ov3_446, undefined, t112378, uint32_t(4)); }), TX(70)}; invoke(t112376, NM(129), SITE(74444), t112377, uint32_t(2)); }); });
(void)({ const Value t112379[] = {P15_56526, Value(59.0), TX(121)}; call(G.plate_7287, undefined, t112379, uint32_t(3)); });
return undefined;
}
// back 12466
Value w8172(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56573 = c[0]; 
(void)({ const Value t112628 = P15_56573; ({ const Value t112629[] = {({ const Value t112630[] = {Value((-119.0)), Value(70.0), Value(119.0), Value(354.0), Value(8.0)}; call(G.bx3_445, undefined, t112630, uint32_t(5)); }), Value(0.7), TX(129), Value(0.45)}; invoke(t112628, NM(117), SITE(74509), t112629, uint32_t(4)); }); });
(void)({ const Value t112631[] = {P15_56573, ({ const Value t112632[] = {Value((-62.0)), Value(226.0), Value(62.0), Value(290.0), Value(9.0)}; call(G.bx3_445, undefined, t112632, uint32_t(5)); }), Value(226.0), Value(290.0), Value(3.0)}; call(G.one_488, undefined, t112631, uint32_t(5)); });
(void)({ const Value t112633 = P15_56573; ({ const Value t112634[] = {({ const Value t112635[] = {Value((-62.0)), Value(268.0), Value(62.0), Value(290.0), Value(7.0)}; call(G.bx3_445, undefined, t112635, uint32_t(5)); }), listed({Value(188.0), Value(176.0), Value(150.0)}), Value(0.3)}; invoke(t112633, NM(116), SITE(74510), t112634, uint32_t(3)); }); });
(void)({ const Value t112636 = P15_56573; ({ const Value t112637[] = {TX(7010), Value(1.2), TX(70), Value(0.8)}; invoke(t112636, NM(117), SITE(74511), t112637, uint32_t(4)); }); });
(void)({ const Value t112638[] = {P15_56573, Value(74.0), Value(98.0), Value(96.0), Value(350.0), Value(9.0)}; call(G.rungs_489, undefined, t112638, uint32_t(6)); });
(void)({ const Value t112639 = P15_56573; ({ const Value t112640[] = {({ const Value t112641[] = {Value((-40.0)), Value(96.0), Value(40.0), Value(152.0), Value(4.0)}; call(G.bx3_445, undefined, t112641, uint32_t(5)); }), TX(281), Value(0.28)}; invoke(t112639, NM(116), SITE(74512), t112640, uint32_t(3)); }); });
(void)({ const Value t112642[] = {P15_56573, Value((-34.0)), Value(34.0), Value(102.0), Value(146.0), Value(8.0)}; call(G.vents_508, undefined, t112642, uint32_t(6)); });
(void)({ const Value t112643[] = {P15_56573, listed({listed({Value(98.0), Value(78.0)}), listed({Value(116.0), Value(78.0)}), listed({Value(116.0), Value(104.0)}), listed({Value(98.0), Value(104.0)})}), TX(7011), Value(true), Value(2.0), TX(116)}; call(G.lam_7283, undefined, t112643, uint32_t(6)); });
(void)({ const Value t112644[] = {P15_56573, Value(48.0), Value(70.0), TX(116), Value(126.0), Value(118.0)}; call(G.bump_7286, undefined, t112644, uint32_t(6)); });
(void)({ const Value t112645 = P15_56573; ({ const Value t112646[] = {Value((-60.0)), Value(82.0), Value(30.5), Value(15.0)}; invoke(t112645, NM(136), SITE(74513), t112646, uint32_t(4)); }); });
for (Walk t112647(listed({Value((-10.0)), Value(0.0), Value(10.0)})); t112647.next();) { Value x_56574 = t112647.now();
(void)({ const Value t112648 = P15_56573; ({ const Value t112649[] = {({ const Value t112650[] = {Value((num(x_56574) - 3.0)), Value(355.0), add(x_56574, Value(3.0)), Value(358.0), Value(1.0)}; call(G.bx3_445, undefined, t112650, uint32_t(5)); }), TX(59)}; invoke(t112648, NM(116), SITE(74514), t112649, uint32_t(2)); }); });
}
(void)({ const Value t112651 = P15_56573; ({ const Value t112652[] = {({ const Value t112653[] = {Value(108.0), Value(352.0), Value(115.0), Value(355.4), Value(1.0)}; call(G.bx3_445, undefined, t112653, uint32_t(5)); }), TX(59)}; invoke(t112651, NM(129), SITE(74515), t112652, uint32_t(2)); }); });
(void)({ const Value t112654 = P15_56573; ({ const Value t112655[] = {TX(287), ({ const Value t112656[] = {Value((-16.0)), Value(340.0), Value(16.0), Value(343.6), Value(1.0)}; call(G.bx3_445, undefined, t112656, uint32_t(5)); })}; invoke(t112654, NM(133), SITE(74516), t112655, uint32_t(2)); }); });
(void)({ const Value t112657 = P15_56573; ({ const Value t112658[] = {({ const Value t112659[] = {Value((-22.0)), Value(58.0), Value(22.0), Value(64.0), Value(1.0)}; call(G.bx3_445, undefined, t112659, uint32_t(5)); }), TX(70)}; invoke(t112657, NM(116), SITE(74517), t112658, uint32_t(2)); }); });
(void)({ const Value t112660[] = {P15_56573, Value(60.0), Value(46.0), Value(4.0)}; call(G.pipe_460, undefined, t112660, uint32_t(4)); });
return undefined;
}
// back 13628
Value w8260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56756 = c[0]; 
(void)({ const Value t113952 = P15_56756; ({ const Value t113953[] = {({ const Value t113954[] = {Value((-114.0)), Value(142.0), Value(114.0), Value(386.0)}; call(G.bx3_445, undefined, t113954, uint32_t(4)); }), Value(1.0), TX(70), Value(0.6)}; invoke(t113952, NM(117), SITE(74879), t113953, uint32_t(4)); }); });
{ double y_56757 = 158.0;
for (; (y_56757 < 372.0); (void)(y_56757 = (y_56757 + 34.0))) {
(void)({ const Value t113956 = P15_56756; ({ const Value t113957[] = {({ const Value t113958[] = {Value(9.0), Value(y_56757), Value(107.0), Value((y_56757 + 18.0)), Value(2.0)}; call(G.bx3_445, undefined, t113958, uint32_t(5)); }), TX(70), Value(0.16)}; invoke(t113956, NM(129), SITE(74880), t113957, uint32_t(3)); }); });
(void)({ const Value t113959 = P15_56756; ({ const Value t113960[] = {glue({TX(7080), Value((y_56757 + 18.0)), TX(146), Value((y_56757 + 18.0))}), Value(0.8), TX(113), Value(0.5)}; invoke(t113959, NM(128), SITE(74881), t113960, uint32_t(4)); }); });
} }
(void)f117(P15_56756, 113.0, 143.0, 385.0, made(SHAPE(1421), {listed({Value(24.0), Value(80.0)}), Value(5.0), Value(44.0)}));
for (Walk t113961(listed({Value(135.0), Value(383.0)})); t113961.next();) { Value y_56758 = t113961.now();
{
(void)({ const Value t113962 = P15_56756; ({ const Value t113963[] = {({ const Value t113964[] = {Value(110.0), y_56758, Value(122.0), add(y_56758, Value(12.0)), Value(1.0)}; call(G.bx3_445, undefined, t113964, uint32_t(5)); }), TX(281)}; invoke(t113962, NM(129), SITE(74882), t113963, uint32_t(2)); }); });
(void)({ const Value t113965 = P15_56756; ({ const Value t113966[] = {({ const Value t113967[] = {Value(116.0), add(y_56758, Value(6.0)), Value(2.6), Value(3.4)}; call(G.ov3_446, undefined, t113967, uint32_t(4)); }), TX(70)}; invoke(t113965, NM(129), SITE(74883), t113966, uint32_t(2)); }); });
}
}
(void)({ const Value t113968 = P15_56756; ({ const Value t113969[] = {({ const Value t113970[] = {Value(14.0), Value(334.0), Value(62.0), Value(339.0), Value(0.5)}; call(G.bx3_445, undefined, t113970, uint32_t(5)); }), TX(92), Value(0.5)}; invoke(t113968, NM(116), SITE(74884), t113969, uint32_t(3)); }); });
(void)({ const Value t113971 = P15_56756; ({ const Value t113972[] = {({ const Value t113973[] = {Value(14.0), Value(326.0), Value(50.0), Value(330.0), Value(0.5)}; call(G.bx3_445, undefined, t113973, uint32_t(5)); }), TX(92), Value(0.4)}; invoke(t113971, NM(116), SITE(74885), t113972, uint32_t(3)); }); });
(void)f118(P15_56756, 132.0, undefined);
(void)({ const Value t113974[] = {P15_56756, Value(146.0), Value(84.0), Value(40.0)}; call(G.sheets_522, undefined, t113974, uint32_t(4)); });
return undefined;
}
// nose 13708
Value w8267(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56773 = c[0]; 
(void)f127(P15_56773, 0.0);
(void)({ const Value t114042[] = {P15_56773, Value(100.0), Value(125.0)}; call(G.deck_529, undefined, t114042, uint32_t(3)); });
(void)({ const Value t114043 = P15_56773; ({ const Value t114044[] = {({ const Value t114045[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_445, undefined, t114045, uint32_t(4)); }), TX(119)}; invoke(t114043, NM(129), SITE(74908), t114044, uint32_t(2)); }); });
return undefined;
}
// first 14750
Value w8343(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56965 = c[0]; 
for (Walk t115053(listed({Value(0.0)})); t115053.next();) { Value x_56966 = t115053.now();
{
Value d_56967 = ({ const Value t115054[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_447, undefined, t115054, uint32_t(5)); });
(void)({ const Value t115055 = P15_56965; ({ const Value t115056[] = {d_56967, TX(113)}; invoke(t115055, NM(116), SITE(75225), t115056, uint32_t(2)); }); });
(void)({ const Value t115057 = P15_56965; ({ const Value t115058[] = {d_56967, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115057, NM(127), SITE(75226), t115058, uint32_t(4)); }); });
(void)({ const Value t115059 = P15_56965; ({ const Value t115060[] = {d_56967, Value(0.5), TX(123), Value(0.6)}; invoke(t115059, NM(117), SITE(75227), t115060, uint32_t(4)); }); });
}
}
return undefined;
}
// function 15287
Value w8376(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_57082 = c.fn->held_()[0]; const Value s2_57084 = c.fn->held_()[1];  const Value t115800 = listOf(c[0]); Value x_57085 = element(t115800, 0.0); Value y_57086 = element(t115800, 1.0); Value t115801 = element(t115800, 2.0); if (t115801.undef()) t115801 = Value(0.0); Value c2_57087 = t115801; 
if (truthy(get(get(P15_57082, NM(171), SITE(75536)), NM(172), SITE(75537)))) {
return undefined;
}
Value d_57088 = glue({TX(89), ({ const Value t115802[] = {Value((num(x_57085) - (20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115802, uint32_t(1)); }), TX(1), ({ const Value t115803[] = {Value((num(y_57086) - (44.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115803, uint32_t(1)); }), TX(124), ({ const Value t115804[] = {Value((num(x_57085) - (21.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115804, uint32_t(1)); }), TX(1), ({ const Value t115805[] = {Value((num(y_57086) - (20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115805, uint32_t(1)); }), TX(67), ({ const Value t115806[] = {Value((num(x_57085) - (10.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115806, uint32_t(1)); }), TX(1), ({ const Value t115807[] = {Value((num(y_57086) - (16.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115807, uint32_t(1)); }), TX(67), x_57085, TX(1), ({ const Value t115808[] = {Value((num(y_57086) - (15.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115808, uint32_t(1)); }), TX(124), ({ const Value t115809[] = {add(x_57085, Value((10.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115809, uint32_t(1)); }), TX(1), ({ const Value t115810[] = {Value((num(y_57086) - (16.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115810, uint32_t(1)); }), TX(67), ({ const Value t115811[] = {add(x_57085, Value((21.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115811, uint32_t(1)); }), TX(1), ({ const Value t115812[] = {Value((num(y_57086) - (20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115812, uint32_t(1)); }), TX(67), ({ const Value t115813[] = {add(x_57085, Value((20.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115813, uint32_t(1)); }), TX(1), ({ const Value t115814[] = {Value((num(y_57086) - (44.0 * num(s2_57084))))}; call(G.N2_442, undefined, t115814, uint32_t(1)); }), TX(91)});
(void)({ const Value t115815 = P15_57082; ({ const Value t115816[] = {d_57088, ({ Value t115817 = G.COATS2_559; element(t115817, Jmod(num(c2_57087), 5.0)); })}; invoke(t115815, NM(116), SITE(75538), t115816, uint32_t(2)); }); });
(void)({ const Value t115818 = P15_57082; ({ const Value t115819[] = {({ const Value t115820[] = {x_57085, y_57086, Value((7.8 * num(s2_57084))), Value((10.0 * num(s2_57084)))}; call(G.ov3_446, undefined, t115820, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t115818, NM(116), SITE(75539), t115819, uint32_t(2)); }); });
(void)({ const Value t115821 = P15_57082; ({ const Value t115822[] = {d_57088, Value((num(y_57086) - (44.0 * num(s2_57084)))), Value((num(y_57086) - (14.0 * num(s2_57084)))), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.15)})})}; invoke(t115821, NM(127), SITE(75540), t115822, uint32_t(4)); }); });
return undefined;
}
// back 15482
Value w8387(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57124 = c[0]; 
(void)({ const Value t116031[] = {P15_57124, ({ const Value t116032[] = {Value(108.0), Value(62.0), Value(146.0), Value(46.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t116032, uint32_t(7)); }), Value(108.0), Value(148.0), Value(2.4)}; call(G.one_488, undefined, t116031, uint32_t(5)); });
(void)({ const Value t116033 = P15_57124; ({ const Value t116034[] = {({ const Value t116035[] = {Value(74.0), Value(84.0), Value(82.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t116035, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t116033, NM(116), SITE(75619), t116034, uint32_t(2)); }); });
(void)({ const Value t116036[] = {P15_57124, TX(60), ({ const Value t116037[] = {Value(38.0), Value(75.0), Value(82.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t116037, uint32_t(5)); })}; call(G.strip_564, undefined, t116036, uint32_t(3)); });
(void)({ const Value t116038[] = {P15_57124, TX(143), ({ const Value t116039[] = {Value(82.4), Value(70.0), Value(90.0), Value(75.4), Value(2.0)}; call(G.bx3_445, undefined, t116039, uint32_t(5)); })}; call(G.strip_564, undefined, t116038, uint32_t(3)); });
(void)({ const Value t116040 = P15_57124; ({ const Value t116041[] = {TX(287), ({ const Value t116042[] = {Value((-20.0)), Value(77.0), Value(20.0), Value(79.6), Value(1.2)}; call(G.bx3_445, undefined, t116042, uint32_t(5)); })}; invoke(t116040, NM(133), SITE(75620), t116041, uint32_t(2)); }); });
(void)({ const Value t116043[] = {P15_57124, Value(25.0), Value(48.0), TX(129), Value(90.0), Value(80.0), Value(1.0)}; call(G.bump_7286, undefined, t116043, uint32_t(7)); });
(void)({ const Value t116044 = P15_57124; ({ const Value t116045[] = {({ const Value t116046[] = {Value(50.0), Value(50.0), Value(70.0), Value(56.0), Value(6.0)}; call(G.pan_447, undefined, t116046, uint32_t(5)); }), Value(0.7), TX(123), Value(0.7)}; invoke(t116044, NM(117), SITE(75621), t116045, uint32_t(4)); }); });
(void)({ const Value t116047 = P15_57124; ({ const Value t116048[] = {({ const Value t116049[] = {Value((-14.0)), Value(58.0), Value(14.0), Value(62.0), Value(2.0)}; call(G.bx3_445, undefined, t116049, uint32_t(5)); }), TX(165)}; invoke(t116047, NM(116), SITE(75622), t116048, uint32_t(2)); }); });
(void)({ const Value t116050 = P15_57124; ({ const Value t116051[] = {({ const Value t116052[] = {Value(58.0), Value(34.0), Value(74.0), Value(38.0), Value(1.0)}; call(G.bx3_445, undefined, t116052, uint32_t(5)); }), TX(118), Value(0.6)}; invoke(t116050, NM(129), SITE(75623), t116051, uint32_t(3)); }); });
(void)({ const Value t116053 = P15_57124; ({ const Value t116054[] = {TX(144), ({ const Value t116055[] = {Value(60.0), Value(34.6), Value(72.0), Value(37.4), Value(1.0)}; call(G.bx3_445, undefined, t116055, uint32_t(5)); })}; invoke(t116053, NM(133), SITE(75624), t116054, uint32_t(2)); }); });
return undefined;
}
// first 15516
Value w8389(const Call& c) { (void)c;     Value P15_57127 = c[0]; 
Value d_57128 = TX(7220);
(void)f86(P15_57127, d_57128, Value(106.0), Value(176.0), undefined);
(void)({ const Value t116074 = P15_57127; ({ const Value t116075[] = {d_57128, Value(1.8), TX(152), Value(0.9)}; invoke(t116074, NM(117), SITE(75629), t116075, uint32_t(4)); }); });
(void)({ const Value t116076 = P15_57127; ({ const Value t116077[] = {TX(7221), TX(92), Value(0.3)}; invoke(t116076, NM(116), SITE(75630), t116077, uint32_t(3)); }); });
return undefined;
}
// function 16258
Value w8464(const Call& c) { (void)c;     Value v_57273 = c[0]; 
return Value((std::fabs(num(get(v_57273, NM(7), SITE(75840)))) > 0.01));
}
// function 20006
Value w8607(const Call& c) { (void)c;     Value q2_58046 = c[0]; 
return get(q2_58046, NM(268), SITE(77633));
}
// tinted 23830
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value pic4_58195 = c[0]; Value c2_58196 = c[1]; 
(void)({ Value t121934 = G.dye_694; if (t121934.none()) { t121934 = ({ const Value t121935 = global(NM(5), SITE(77760)); ({ const Value t121936[] = {TX(19)}; invoke(t121935, NM(41), SITE(77761), t121936, uint32_t(1)); }); }); G.dye_694 = t121934; } t121934; });
(void)({ Value t121938 = G.dye_694; ({ const Value t121937 = get(pic4_58195, NM(29), SITE(77762)); set(t121938, NM(29), t121937, SITE(77763)); t121937; }); });
(void)({ Value t121940 = G.dye_694; ({ const Value t121939 = get(pic4_58195, NM(42), SITE(77764)); set(t121940, NM(42), t121939, SITE(77765)); t121939; }); });
Value x_58197 = ({ const Value t121941 = G.dye_694; ({ const Value t121942[] = {TX(20)}; invoke(t121941, NM(43), SITE(77766), t121942, uint32_t(1)); }); });
(void)({ const Value t121943 = x_58197; ({ const Value t121944[] = {pic4_58195, Value(0.0), Value(0.0)}; invoke(t121943, NM(47), SITE(77767), t121944, uint32_t(3)); }); });
(void)({ const Value t121945 = TX(8167); set(x_58197, NM(468), t121945, SITE(77768)); t121945; });
(void)({ const Value t121946 = c2_58196; set(x_58197, NM(27), t121946, SITE(77769)); t121946; });
(void)({ const Value t121947 = x_58197; ({ const Value t121948[] = {Value(0.0), Value(0.0), get(G.dye_694, NM(29), SITE(77770)), get(G.dye_694, NM(42), SITE(77771))}; invoke(t121947, NM(46), SITE(77772), t121948, uint32_t(4)); }); });
return G.dye_694;
}
// bonnet 27127
Value w8788(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58718 = c[0]; 
(void)({ const Value t125811 = P15_58718; ({ const Value t125812[] = {({ const Value t125813[] = {TX(8834)}; call(G.run2_740, undefined, t125813, uint32_t(1)); }), Value(1.6), TX(116), Value(1.0)}; invoke(t125811, NM(128), SITE(79126), t125812, uint32_t(4)); }); });
(void)({ const Value t125814 = P15_58718; ({ const Value t125815[] = {({ const Value t125816[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125816, uint32_t(3)); }), TX(128)}; invoke(t125814, NM(129), SITE(79127), t125815, uint32_t(2)); }); });
(void)({ const Value t125817 = P15_58718; ({ const Value t125818[] = {({ const Value t125819[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov4_741, undefined, t125819, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(128)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125817, NM(135), SITE(79128), t125818, uint32_t(4)); }); });
(void)({ const Value t125820 = P15_58718; ({ const Value t125821[] = {({ const Value t125822[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125822, uint32_t(3)); }), TX(128)}; invoke(t125820, NM(129), SITE(79129), t125821, uint32_t(2)); }); });
(void)({ const Value t125823 = P15_58718; ({ const Value t125824[] = {({ const Value t125825[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov4_741, undefined, t125825, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(116)})})}; invoke(t125823, NM(135), SITE(79130), t125824, uint32_t(4)); }); });
Value h4_58719 = ({ const Value t125826[] = {TX(8835)}; call(G.half_737, undefined, t125826, uint32_t(1)); });
(void)({ const Value t125827 = P15_58718; ({ const Value t125828[] = {h4_58719, TX(116)}; invoke(t125827, NM(116), SITE(79131), t125828, uint32_t(2)); }); });
(void)({ const Value t125829 = P15_58718; ({ const Value t125830[] = {h4_58719, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125829, NM(127), SITE(79132), t125830, uint32_t(4)); }); });
(void)({ const Value t125831 = P15_58718; ({ const Value t125832[] = {h4_58719, Value(0.4), TX(70), Value(0.5)}; invoke(t125831, NM(117), SITE(79133), t125832, uint32_t(4)); }); });
return undefined;
}
// ell 28245
Value w8855(const Call& c) { (void)c;     Value x_58981 = c[0]; Value y_58982 = c[1]; Value a2_58983 = c[2]; Value t126953 = c[3]; if (t126953.undef()) t126953 = a2_58983; Value b_58984 = t126953; 
return glue({TX(89), Value((num(x_58981) - num(a2_58983))), TX(1), y_58982, TX(6931), a2_58983, TX(1), b_58984, TX(2758), Value((2.0 * num(a2_58983))), TX(6932), a2_58983, TX(1), b_58984, TX(2758), Value(((-2.0) * num(a2_58983))), TX(6905)});
}
// rear 28949
Value w8886(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59159 = c[0]; 
Value D11_59160 = ({ const Value t128057[] = {G.B24_821}; call(G.sym_803, undefined, t128057, uint32_t(1)); });
(void)({ const Value t128058 = P15_59159; ({ const Value t128059[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t128058, NM(150), SITE(79996), t128059, uint32_t(3)); }); });
(void)({ const Value t128060[] = {P15_59159, Value(100.0), Value(27.0), Value(35.0)}; call(G.under2_809, undefined, t128060, uint32_t(4)); });
(void)({ const Value t128061 = P15_59159; ({ const Value t128062[] = {Value(48.0), Value(27.6), Value(3.4)}; invoke(t128061, NM(153), SITE(79997), t128062, uint32_t(3)); }); });
(void)({ const Value t128063 = P15_59159; ({ const Value t128064[] = {D11_59160}; invoke(t128063, NM(116), SITE(79998), t128064, uint32_t(1)); }); });
(void)({ const Value t128065[] = {P15_59159, D11_59160, Value(90.0), Value(33.0), Value(131.4)}; call(G.round6_807, undefined, t128065, uint32_t(5)); });
Value W9_59161 = TX(9241);
(void)({ const Value t128066[] = {P15_59159, W9_59161, TX(9242), Value(102.0), Value(126.0)}; call(G.pane3_810, undefined, t128066, uint32_t(5)); });
(void)({ const Value t128067 = P15_59159; ({ const Value t128068[] = {W9_59161, Value(1.0), TX(152), Value(0.95)}; invoke(t128067, NM(117), SITE(79999), t128068, uint32_t(4)); }); });
(void)({ const Value t128069 = P15_59159; ({ const Value t128070[] = {W9_59161, Value(0.3), TX(123), Value(0.4)}; invoke(t128069, NM(117), SITE(80000), t128070, uint32_t(4)); }); });
(void)({ const Value t128071 = P15_59159; ({ const Value t128072[] = {TX(9243), Value(0.5), TX(281), Value(0.5)}; invoke(t128071, NM(128), SITE(80001), t128072, uint32_t(4)); }); });
(void)({ const Value t128073 = P15_59159; ({ const Value t128074[] = {TX(9244), Value(95.0), Value(128.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t128073, NM(135), SITE(80002), t128074, uint32_t(4)); }); });
Value L5_59162 = TX(9245);
(void)({ const Value t128075 = P15_59159; ({ const Value t128076[] = {L5_59162, Value(85.0), Value(100.0), listed({listed({Value(0.0), TX(113), Value(0.5)}), listed({Value(0.35), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.15)})})}; invoke(t128075, NM(127), SITE(80003), t128076, uint32_t(4)); }); });
(void)({ const Value t128077 = P15_59159; ({ const Value t128078[] = {TX(9246), Value(0.5), TX(123), Value(0.85)}; invoke(t128077, NM(128), SITE(80004), t128078, uint32_t(4)); }); });
(void)({ const Value t128079 = P15_59159; ({ const Value t128080[] = {TX(9247), Value(0.5), TX(281), Value(0.3)}; invoke(t128079, NM(128), SITE(80005), t128080, uint32_t(4)); }); });
Value T6_59163 = ({ const Value t128081[] = {TX(9248)}; call(G.sym_803, undefined, t128081, uint32_t(1)); });
(void)({ const Value t128082 = P15_59159; ({ const Value t128083[] = {T6_59163, TX(281), Value(0.5)}; invoke(t128082, NM(116), SITE(80006), t128083, uint32_t(3)); }); });
(void)({ const Value t128084 = P15_59159; ({ const Value t128085[] = {T6_59163, Value(59.0), Value(89.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.3), TX(281), Value(0.1)}), listed({Value(0.42), TX(113), Value(0.3)}), listed({Value(0.47), TX(281), Value(0.5)}), listed({Value(0.75), TX(281), Value(0.25)}), listed({Value(1.0), TX(70), Value(0.6)})})}; invoke(t128084, NM(127), SITE(80007), t128085, uint32_t(4)); }); });
(void)({ const Value t128086 = P15_59159; ({ const Value t128087[] = {TX(9249), Value(62.0), Value(80.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t128086, NM(135), SITE(80008), t128087, uint32_t(4)); }); });
(void)({ const Value t128088 = P15_59159; ({ const Value t128089[] = {TX(9250), Value(1.5), TX(116), Value(1.0)}; invoke(t128088, NM(128), SITE(80009), t128089, uint32_t(4)); }); });
(void)({ const Value t128090 = P15_59159; ({ const Value t128091[] = {TX(9251), Value(0.3), TX(123), Value(0.5)}; invoke(t128090, NM(128), SITE(80010), t128091, uint32_t(4)); }); });
for (Walk t128092(listed({Value(53.2), Value(62.4), Value(71.6)})); t128092.next();) { Value x_59165 = t128092.now();
{

(void)({ const Value t128093 = P15_59159; ({ const Value t128094[] = {f8887(0.5, x_59165), TX(116)}; invoke(t128093, NM(129), SITE(80011), t128094, uint32_t(2)); }); });
(void)({ const Value t128095 = P15_59159; ({ const Value t128096[] = {f8887(0.6, x_59165), Value(0.3), TX(123), Value(0.7)}; invoke(t128095, NM(128), SITE(80012), t128096, uint32_t(4)); }); });
(void)({ const Value t128097 = P15_59159; ({ const Value t128098[] = {f8887((-0.7), x_59165), TX(70)}; invoke(t128097, NM(129), SITE(80013), t128098, uint32_t(2)); }); });
(void)({ const Value t128099 = P15_59159; ({ const Value t128100[] = {TX(60), f8887((-1.0), x_59165), listed({Value(146.0), Value(22.0), Value(26.0)})}; invoke(t128099, NM(133), SITE(80014), t128100, uint32_t(3)); }); });
(void)({ const Value t128101 = P15_59159; ({ const Value t128102[] = {glue({TX(89), add(x_59165, Value(1.0)), TX(9252), add(x_59165, Value(6.2)), TX(9253)}), Value(0.3), TX(6947), Value(0.7)}; invoke(t128101, NM(128), SITE(80015), t128102, uint32_t(4)); }); });
}
}
(void)({ const Value t128103 = P15_59159; ({ const Value t128104[] = {({ const Value t128105[] = {Value(0.0), Value(80.4), Value(3.0)}; call(G.ell_805, undefined, t128105, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128103, NM(116), SITE(80016), t128104, uint32_t(3)); }); });
(void)({ const Value t128106 = P15_59159; ({ const Value t128107[] = {({ const Value t128108[] = {Value(0.0), Value(80.4), Value(1.8)}; call(G.ell_805, undefined, t128108, uint32_t(3)); }), TX(152)}; invoke(t128106, NM(116), SITE(80017), t128107, uint32_t(2)); }); });
(void)({ const Value t128109 = P15_59159; ({ const Value t128110[] = {({ const Value t128111[] = {Value(0.0), Value(80.4), Value(0.8)}; call(G.ell_805, undefined, t128111, uint32_t(3)); }), TX(70), Value(0.6)}; invoke(t128109, NM(116), SITE(80018), t128110, uint32_t(3)); }); });
(void)({ const Value t128112 = P15_59159; ({ const Value t128113[] = {({ const Value t128114[] = {Value(0.0), Value(70.6), Value(8.2), Value(7.8)}; call(G.ell_805, undefined, t128114, uint32_t(4)); }), TX(70), Value(0.55)}; invoke(t128112, NM(116), SITE(80019), t128113, uint32_t(3)); }); });
(void)({ const Value t128115 = P15_59159; ({ const Value t128116[] = {({ const Value t128117[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128117, uint32_t(3)); }), TX(116)}; invoke(t128115, NM(116), SITE(80020), t128116, uint32_t(2)); }); });
(void)({ const Value t128118 = P15_59159; ({ const Value t128119[] = {({ const Value t128120[] = {Value(0.0), Value(70.8), Value(6.6)}; call(G.ell_805, undefined, t128120, uint32_t(3)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t128118, NM(117), SITE(80021), t128119, uint32_t(4)); }); });
(void)({ const Value t128121 = P15_59159; ({ const Value t128122[] = {({ const Value t128123[] = {Value(0.0), Value(70.8), Value(5.2)}; call(G.ell_805, undefined, t128123, uint32_t(3)); }), TX(129)}; invoke(t128121, NM(116), SITE(80022), t128122, uint32_t(2)); }); });
(void)({ const Value t128124 = P15_59159; ({ const Value t128125[] = {({ const Value t128126[] = {Value(0.0), Value(70.8), Value(5.0)}; call(G.ell_805, undefined, t128126, uint32_t(3)); }), Value(0.5), TX(152), Value(0.9)}; invoke(t128124, NM(117), SITE(80023), t128125, uint32_t(4)); }); });
(void)({ const Value t128127 = P15_59159; ({ const Value t128128[] = {({ const Value t128129[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128129, uint32_t(3)); }), TX(119)}; invoke(t128127, NM(116), SITE(80024), t128128, uint32_t(2)); }); });
(void)({ const Value t128130 = P15_59159; ({ const Value t128131[] = {({ const Value t128132[] = {Value(0.0), Value(70.8), Value(3.4)}; call(G.ell_805, undefined, t128132, uint32_t(3)); }), Value(0.5), TX(152), Value(0.8)}; invoke(t128130, NM(117), SITE(80025), t128131, uint32_t(4)); }); });
(void)({ const Value t128133 = P15_59159; ({ const Value t128134[] = {({ const Value t128135[] = {TX(9254)}; call(G.sym_803, undefined, t128135, uint32_t(1)); }), TX(281), Value(0.35)}; invoke(t128133, NM(116), SITE(80026), t128134, uint32_t(3)); }); });
(void)({ const Value t128136 = P15_59159; ({ const Value t128137[] = {({ const Value t128138[] = {TX(9254)}; call(G.sym_803, undefined, t128138, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.7)})})}; invoke(t128136, NM(127), SITE(80027), t128137, uint32_t(4)); }); });
(void)({ const Value t128139 = P15_59159; ({ const Value t128140[] = {TX(9255), TX(119)}; invoke(t128139, NM(129), SITE(80028), t128140, uint32_t(2)); }); });
(void)({ const Value t128141 = P15_59159; ({ const Value t128142[] = {TX(9256), Value(0.5), TX(129), Value(0.7)}; invoke(t128141, NM(128), SITE(80029), t128142, uint32_t(4)); }); });
(void)({ const Value t128143 = P15_59159; ({ const Value t128144[] = {({ const Value t128145[] = {Value(0.0), Value(41.4), Value(32.0), Value(16.4), Value(0.8)}; call(G.box5_806, undefined, t128145, uint32_t(5)); }), TX(70)}; invoke(t128143, NM(116), SITE(80030), t128144, uint32_t(2)); }); });
(void)({ const Value t128146 = P15_59159; ({ const Value t128147[] = {Value(0.0), Value(41.4), Value(30.0), Value(14.6)}; invoke(t128146, NM(136), SITE(80031), t128147, uint32_t(4)); }); });
(void)({ const Value t128148 = P15_59159; ({ const Value t128149[] = {({ const Value t128150[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128150, uint32_t(3)); }), TX(116)}; invoke(t128148, NM(129), SITE(80032), t128149, uint32_t(2)); }); });
(void)({ const Value t128151 = P15_59159; ({ const Value t128152[] = {({ const Value t128153[] = {Value(61.0), Value(41.4), Value(4.9)}; call(G.ell_805, undefined, t128153, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t128151, NM(128), SITE(80033), t128152, uint32_t(4)); }); });
(void)({ const Value t128154 = P15_59159; ({ const Value t128155[] = {TX(144), ({ const Value t128156[] = {Value(61.0), Value(41.4), Value(3.8)}; call(G.ell_805, undefined, t128156, uint32_t(3)); }), listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t128154, NM(133), SITE(80034), t128155, uint32_t(3)); }); });
Value M7_59164 = ({ const Value t128157[] = {TX(9257)}; call(G.sym_803, undefined, t128157, uint32_t(1)); });
(void)({ const Value t128158 = P15_59159; ({ const Value t128159[] = {M7_59164, TX(116)}; invoke(t128158, NM(116), SITE(80035), t128159, uint32_t(2)); }); });
(void)({ const Value t128160 = P15_59159; ({ const Value t128161[] = {M7_59164, Value(47.0), Value(66.0), listed({listed({Value(0.0), TX(123), Value(0.75)}), listed({Value(0.16), TX(129), Value(0.7)}), listed({Value(0.3), TX(92), Value(0.5)}), listed({Value(0.42), TX(123), Value(0.5)}), listed({Value(0.5), TX(92), Value(0.7)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t128160, NM(127), SITE(80036), t128161, uint32_t(4)); }); });
(void)({ const Value t128162 = P15_59159; ({ const Value t128163[] = {M7_59164, Value(0.4), TX(123), Value(0.8)}; invoke(t128162, NM(117), SITE(80037), t128163, uint32_t(4)); }); });
(void)({ const Value t128164 = P15_59159; ({ const Value t128165[] = {({ const Value t128166[] = {Value(57.0), Value(52.0), Value(0.9)}; call(G.ell_805, undefined, t128166, uint32_t(3)); }), TX(129)}; invoke(t128164, NM(129), SITE(80038), t128165, uint32_t(2)); }); });
return undefined;
}
// front 31021
Value w8983(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59690 = c[0]; 
(void)({ const Value t131660 = P15_59690; ({ const Value t131661[] = {Value(73.4), Value(31.4), Value(23.2)}; invoke(t131660, NM(150), SITE(81409), t131661, uint32_t(3)); }); });
(void)({ const Value t131662 = P15_59690; ({ const Value t131663[] = {TX(9956), TX(70)}; invoke(t131662, NM(116), SITE(81410), t131663, uint32_t(2)); }); });
(void)({ const Value t131664 = P15_59690; ({ const Value t131665[] = {TX(9957), TX(281)}; invoke(t131664, NM(129), SITE(81411), t131665, uint32_t(2)); }); });
Value O2_59691 = ({ const Value t131666[] = {listed({listed({Value(80.0), Value(15.0), Value(1.0)}), listed({Value(85.0), Value(16.6)}), listed({Value(83.0), Value(23.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.4), Value(38.0)}), listed({Value(86.0), Value(48.0)}), listed({Value(85.8), Value(58.0)}), listed({Value(84.4), Value(66.0)}), listed({Value(81.0), Value(74.0)}), listed({Value(76.4), Value(82.0)}), listed({Value(72.4), Value(88.4), Value(1.0)}), listed({Value(70.0), Value(94.0)}), listed({Value(64.4), Value(108.0)}), listed({Value(58.8), Value(122.0)}), listed({Value(54.6), Value(128.6)}), listed({Value(46.0), Value(132.0)}), listed({Value(26.0), Value(133.8)}), listed({Value(0.0), Value(134.2)})})}; call(G.hull2_835, undefined, t131666, uint32_t(1)); });
(void)({ const Value t131667[] = {P15_59690, O2_59691, Value(86.0), Value(134.2), made(SHAPE(1471), {Value(0.28)})}; call(G.shell2_839, undefined, t131667, uint32_t(5)); });
(void)({ const Value t131668[] = {P15_59690, ({ const Value t131669[] = {listed({listed({Value(0.0), Value(88.6)}), listed({Value(64.0), Value(87.0), Value(1.0)}), listed({Value(67.0), Value(90.0), Value(1.0)}), listed({Value(58.8), Value(111.0)}), listed({Value(53.0), Value(123.8)}), listed({Value(48.4), Value(126.8)}), listed({Value(0.0), Value(128.6)})})}; call(G.hull2_835, undefined, t131669, uint32_t(1)); }), ({ const Value t131670[] = {listed({listed({Value(0.0), Value(90.6)}), listed({Value(63.4), Value(89.4), Value(1.0)}), listed({Value(56.0), Value(109.6)}), listed({Value(50.4), Value(121.6)}), listed({Value(46.4), Value(124.6)}), listed({Value(0.0), Value(126.4)})})}; call(G.hull2_835, undefined, t131670, uint32_t(1)); }), Value(90.0), Value(126.0)}; call(G.pane4_840, undefined, t131668, uint32_t(5)); });
(void)({ const Value t131671 = P15_59690; ({ const Value t131672[] = {TX(9958), Value(1.0), TX(70)}; invoke(t131671, NM(117), SITE(81412), t131672, uint32_t(3)); }); });
(void)({ const Value t131673 = P15_59690; ({ const Value t131674[] = {({ const Value t131675[] = {listed({listed({Value(0.0), Value(73.6)}), listed({Value(66.0), Value(72.0), Value(1.0)}), listed({Value(72.6), Value(78.0)}), listed({Value(69.4), Value(86.8), Value(1.0)}), listed({Value(0.0), Value(88.6)})})}; call(G.hull2_835, undefined, t131675, uint32_t(1)); }), Value(72.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.5), TX(113), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t131673, NM(127), SITE(81413), t131674, uint32_t(4)); }); });
(void)({ const Value t131676 = P15_59690; ({ const Value t131677[] = {TX(9959), Value(0.5), TX(123), Value(0.8)}; invoke(t131676, NM(128), SITE(81414), t131677, uint32_t(4)); }); });
(void)({ const Value t131678 = P15_59690; ({ const Value t131679[] = {TX(9960), Value(0.6), TX(113), Value(0.6)}; invoke(t131678, NM(128), SITE(81415), t131679, uint32_t(4)); }); });
(void)({ const Value t131680 = P15_59690; ({ const Value t131681[] = {TX(9961), Value(0.4), TX(123), Value(0.5)}; invoke(t131680, NM(128), SITE(81416), t131681, uint32_t(4)); }); });
(void)({ const Value t131682[] = {P15_59690, TX(9962), Value(71.0), Value(82.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.4)}), listed({Value(1.0), TX(281), Value(0.3)})})}; call(G.side3_843, undefined, t131682, uint32_t(5)); });
(void)({ const Value t131683[] = {P15_59690, TX(9963), Value(80.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; call(G.side3_843, undefined, t131683, uint32_t(5)); });
Value L5_59692 = TX(9964);
(void)({ const Value t131684 = P15_59690; ({ const Value t131685[] = {L5_59692, TX(70)}; invoke(t131684, NM(129), SITE(81417), t131685, uint32_t(2)); }); });
(void)({ const Value t131686 = P15_59690; ({ const Value t131687[] = {TX(117), TX(9965), listed({Value(170.0), Value(180.0), Value(185.0)})}; invoke(t131686, NM(133), SITE(81418), t131687, uint32_t(3)); }); });
(void)({ const Value t131688 = P15_59690; ({ const Value t131689[] = {TX(143), TX(9966), listed({Value(204.0), Value(98.0), Value(26.0)})}; invoke(t131688, NM(133), SITE(81419), t131689, uint32_t(3)); }); });
if (!truthy(({ const Value t131690[] = {P15_59690, TX(117)}; call(G.on_841, undefined, t131690, uint32_t(2)); }))) {
{
(void)({ const Value t131691 = P15_59690; ({ const Value t131692[] = {TX(9965), Value(54.0), Value(70.2), listed({listed({Value(0.0), TX(92), Value(0.4)}), listed({Value(0.4), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.55)}), listed({Value(0.75), listed({Value(150.0), Value(160.0), Value(165.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t131691, NM(135), SITE(81420), t131692, uint32_t(4)); }); });
(void)({ const Value t131693 = P15_59690; ({ const Value t131694[] = {({ const Value t131695[] = {Value(54.4), Value(62.4), Value(6.8), Value(7.0)}; call(G.el_838, undefined, t131695, uint32_t(4)); }), listed({Value(92.0), Value(102.0), Value(108.0)}), Value(0.5)}; invoke(t131693, NM(129), SITE(81421), t131694, uint32_t(3)); }); });
(void)({ const Value t131696 = P15_59690; ({ const Value t131697[] = {({ const Value t131698[] = {Value(54.4), Value(62.4), Value(2.0)}; call(G.el_838, undefined, t131698, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.8)}; invoke(t131696, NM(129), SITE(81422), t131697, uint32_t(3)); }); });
(void)({ const Value t131699 = P15_59690; ({ const Value t131700[] = {({ const Value t131701[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131701, uint32_t(5)); }), listed({Value(112.0), Value(122.0), Value(128.0)}), Value(0.55)}; invoke(t131699, NM(129), SITE(81423), t131700, uint32_t(3)); }); });
(void)({ const Value t131702 = P15_59690; ({ const Value t131703[] = {({ const Value t131704[] = {Value(34.6), Value(55.6), Value(11.4), Value(13.2), Value(1.4)}; call(G.rr_837, undefined, t131704, uint32_t(5)); }), Value(0.4), listed({Value(66.0), Value(74.0), Value(80.0)}), Value(0.7)}; invoke(t131702, NM(128), SITE(81424), t131703, uint32_t(4)); }); });
(void)({ const Value t131705 = P15_59690; ({ const Value t131706[] = {({ const Value t131707[] = {Value(40.3), Value(62.0), Value(1.5)}; call(G.el_838, undefined, t131707, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(216.0)}), Value(0.7)}; invoke(t131705, NM(129), SITE(81425), t131706, uint32_t(3)); }); });
}
}
{ double x_59697 = 35.4;
for (; (x_59697 < 63.0); (void)(x_59697 = (x_59697 + 1.7))) {
(void)({ const Value t131709 = P15_59690; ({ const Value t131710[] = {glue({TX(89), Value(x_59697), TX(9967), Value(x_59697), TX(9968)}), Value(0.2), listed({Value(80.0), Value(90.0), Value(96.0)}), Value(0.4)}; invoke(t131709, NM(128), SITE(81426), t131710, uint32_t(4)); }); });
} }
for (Walk t131711(listed({Value(57.4), Value(60.6), Value(63.8), Value(67.0)})); t131711.next();) { Value y_59698 = t131711.now();
(void)({ const Value t131712 = P15_59690; ({ const Value t131713[] = {glue({TX(9969), y_59698, TX(7205), y_59698}), Value(0.3), listed({Value(120.0), Value(50.0), Value(10.0)}), Value(0.6)}; invoke(t131712, NM(128), SITE(81427), t131713, uint32_t(4)); }); });
}
(void)({ const Value t131714 = P15_59690; ({ const Value t131715[] = {L5_59692, Value(0.4), TX(70), Value(0.8)}; invoke(t131714, NM(128), SITE(81428), t131715, uint32_t(4)); }); });
Value f3_59693 = TX(9970); Value i_59694 = TX(9971);
(void)({ const Value t131716 = P15_59690; ({ const Value t131717[] = {f3_59693, TX(116)}; invoke(t131716, NM(116), SITE(81429), t131717, uint32_t(2)); }); });
(void)({ const Value t131718 = P15_59690; ({ const Value t131719[] = {f3_59693, Value(51.0), Value(77.6), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.4), TX(116), Value(0.0)}), listed({Value(0.82), TX(92), Value(0.55)}), listed({Value(0.9), TX(128), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t131718, NM(127), SITE(81430), t131719, uint32_t(4)); }); });
(void)({ const Value t131720 = P15_59690; ({ const Value t131721[] = {f3_59693, Value(0.45), TX(70), Value(0.8)}; invoke(t131720, NM(117), SITE(81431), t131721, uint32_t(4)); }); });
(void)({ const Value t131722 = P15_59690; ({ const Value t131723[] = {i_59694, TX(70)}; invoke(t131722, NM(116), SITE(81432), t131723, uint32_t(2)); }); });
{ double k_59699 = 0.0;
for (; (k_59699 < 20.0); (k_59699 = (k_59699 + 1.0))) {
if (truthy(Jmod(k_59699, 4.0))) {
(void)({ const Value t131725 = P15_59690; ({ const Value t131726[] = {glue({TX(9972), Value((52.8 + (k_59699 * 0.95))), TX(9973), Value((52.8 + (k_59699 * 0.95)))}), Value(0.3), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t131725, NM(117), SITE(81433), t131726, uint32_t(4)); }); });
}
} }
{ double k_59700 = 1.0;
for (; (k_59700 < 5.0); (k_59700 = (k_59700 + 1.0))) {
{
double y_59701 = (52.8 + (k_59700 * 3.8)); double x_59702 = (27.8 + (k_59700 * 0.32));
(void)({ const Value t131728 = P15_59690; ({ const Value t131729[] = {glue({TX(89), Value((-x_59702)), TX(1), Value(y_59701), TX(69), Value(x_59702), TX(1), Value(y_59701)}), Value(0.7), TX(152), Value(1.0)}; invoke(t131728, NM(117), SITE(81434), t131729, uint32_t(4)); }); });
}
} }
(void)({ const Value t131730 = P15_59690; ({ const Value t131731[] = {TX(9974), Value(1.1), TX(116), Value(1.0)}; invoke(t131730, NM(117), SITE(81435), t131731, uint32_t(4)); }); });
(void)({ const Value t131732 = P15_59690; ({ const Value t131733[] = {i_59694, Value(0.4), TX(70), Value(0.8)}; invoke(t131732, NM(117), SITE(81436), t131733, uint32_t(4)); }); });
(void)({ const Value t131734 = P15_59690; ({ const Value t131735[] = {({ const Value t131736[] = {listed({listed({Value(0.0), Value(40.0)}), listed({Value(85.6), Value(40.0), Value(1.0)}), listed({Value(86.0), Value(49.4), Value(1.0)}), listed({Value(0.0), Value(50.8)})})}; call(G.hull2_835, undefined, t131736, uint32_t(1)); }), Value(40.0), Value(50.8), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(0.88), TX(113), Value(0.55)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t131734, NM(127), SITE(81437), t131735, uint32_t(4)); }); });
(void)({ const Value t131737 = P15_59690; ({ const Value t131738[] = {TX(9975), Value(0.7), TX(70), Value(0.8)}; invoke(t131737, NM(117), SITE(81438), t131738, uint32_t(4)); }); });
(void)({ const Value t131739 = P15_59690; ({ const Value t131740[] = {TX(9976), Value(0.7), TX(70), Value(0.75)}; invoke(t131739, NM(117), SITE(81439), t131740, uint32_t(4)); }); });
(void)({ const Value t131741 = P15_59690; ({ const Value t131742[] = {Value(0.0), Value(43.4), Value(52.0), Value(11.0)}; invoke(t131741, NM(136), SITE(81440), t131742, uint32_t(4)); }); });
(void)({ const Value t131743 = P15_59690; ({ const Value t131744[] = {({ const Value t131745[] = {listed({listed({Value(0.0), Value(24.0)}), listed({Value(82.4), Value(24.0), Value(1.0)}), listed({Value(82.4), Value(30.0)}), listed({Value(85.2), Value(38.8), Value(1.0)}), listed({Value(0.0), Value(38.8)})})}; call(G.hull2_835, undefined, t131745, uint32_t(1)); }), Value(24.0), Value(38.8), listed({listed({Value(0.0), TX(1974), Value(0.1)}), listed({Value(1.0), TX(1974), Value(0.65)})})}; invoke(t131743, NM(127), SITE(81441), t131744, uint32_t(4)); }); });
Value m3_59695 = TX(9977);
(void)({ const Value t131746 = P15_59690; ({ const Value t131747[] = {m3_59695, TX(70)}; invoke(t131746, NM(116), SITE(81442), t131747, uint32_t(2)); }); });
for (Walk t131748(listed({Value(28.4), Value(30.4), Value(32.4), Value(34.4)})); t131748.next();) { Value y_59703 = t131748.now();
(void)({ const Value t131749 = P15_59690; ({ const Value t131750[] = {glue({TX(9978), y_59703, TX(9979), y_59703}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t131749, NM(117), SITE(81443), t131750, uint32_t(4)); }); });
}
{ double x_59704 = (-38.0);
for (; (x_59704 < 40.0); (void)(x_59704 = (x_59704 + 2.4))) {
(void)({ const Value t131752 = P15_59690; ({ const Value t131753[] = {glue({TX(89), Value(x_59704), TX(9980), Value(x_59704), TX(9981)}), Value(0.25), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t131752, NM(117), SITE(81444), t131753, uint32_t(4)); }); });
} }
for (Walk t131754(listed({Value(14.0), Value(30.0)})); t131754.next();) { Value x_59705 = t131754.now();
(void)({ const Value t131755 = P15_59690; ({ const Value t131756[] = {glue({TX(89), Value((num(x_59705) - 0.7)), TX(9982)}), TX(281)}; invoke(t131755, NM(129), SITE(81445), t131756, uint32_t(2)); }); });
}
Value s2_59696 = TX(9983);
(void)({ const Value t131757 = P15_59690; ({ const Value t131758[] = {s2_59696, TX(281)}; invoke(t131757, NM(116), SITE(81446), t131758, uint32_t(2)); }); });
(void)({ const Value t131759 = P15_59690; ({ const Value t131760[] = {s2_59696, Value(15.0), Value(24.8), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.35), TX(1974), Value(0.5)}), listed({Value(0.7), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t131759, NM(127), SITE(81447), t131760, uint32_t(4)); }); });
(void)({ const Value t131761 = P15_59690; ({ const Value t131762[] = {TX(9984), Value(0.4), TX(123), Value(0.6)}; invoke(t131761, NM(117), SITE(81448), t131762, uint32_t(4)); }); });
(void)({ const Value t131763 = P15_59690; ({ const Value t131764[] = {TX(9985), Value(0.5), TX(123), Value(0.6)}; invoke(t131763, NM(128), SITE(81449), t131764, uint32_t(4)); }); });
return undefined;
}
// mesh 31573
Value w9009(const Call& c) { (void)c;     Value P15_59846 = c[0]; Value x02_59847 = c[1]; Value x12_59848 = c[2]; Value y02_59849 = c[3]; Value y12_59850 = c[4]; Value t132535 = c[5]; if (t132535.undef()) t132535 = Value(3.0); Value n3_59851 = t132535; Value t132536 = c[6]; if (t132536.undef()) t132536 = listed({Value(84.0), Value(90.0), Value(94.0)}); Value col_59852 = t132536; Value t132537 = c[7]; if (t132537.undef()) t132537 = Value(0.55); Value a2_59853 = t132537; 
{ Box* x_59854 = box(Value((num(x02_59847) - (num(y12_59850) - num(y02_59849)))));
for (bool t132538 = false;; t132538 = true) { if (t132538) { x_59854 = box(x_59854->v); (void)(x_59854->v = add(x_59854->v, n3_59851));
 } if (!less(x_59854->v, x12_59848, 0)) break;
{

(void)f9010(y02_59849, y12_59850, x02_59847, x_59854, y12_59850, y02_59849, x12_59848, P15_59846, col_59852, a2_59853);
(void)f9010(y12_59850, y02_59849, x02_59847, x_59854, y12_59850, y02_59849, x12_59848, P15_59846, col_59852, a2_59853);
}
} }
return undefined;
}
// door 36777
Value w9329(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61639 = c[0]; 
(void)({ const Value t141519 = D11_61639; ({ const Value t141520[] = {TX(11438), Value(0.45), TX(70), Value(0.75)}; invoke(t141519, NM(117), SITE(85086), t141520, uint32_t(4)); }); });
Value I2_61640 = TX(11499);
(void)({ const Value t141521 = D11_61639; ({ const Value t141522[] = {I2_61640, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141521, NM(116), SITE(85087), t141522, uint32_t(2)); }); });
for (Walk t141523(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141523.next();) { Value h4_61641 = t141523.now();
{
(void)({ const Value t141524 = D11_61639; ({ const Value t141525[] = {listed({listed({Value(4.0), h4_61641}), listed({Value(60.0), h4_61641})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141524, NM(117), SITE(85088), t141525, uint32_t(4)); }); });
(void)({ const Value t141526 = D11_61639; ({ const Value t141527[] = {listed({listed({Value(4.0), add(h4_61641, Value(0.5))}), listed({Value(60.0), add(h4_61641, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141526, NM(117), SITE(85089), t141527, uint32_t(4)); }); });
}
}
(void)({ const Value t141528 = D11_61639; ({ const Value t141529[] = {I2_61640, Value(0.4), TX(70), Value(0.7)}; invoke(t141528, NM(48), SITE(85090), t141529, uint32_t(4)); }); });
(void)({ const Value t141530 = D11_61639; ({ const Value t141531[] = {({ const Value t141532 = D11_61639; ({ const Value t141533[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141532, NM(488), SITE(85091), t141533, uint32_t(5)); }); }), TX(70)}; invoke(t141530, NM(116), SITE(85092), t141531, uint32_t(2)); }); });
(void)({ const Value t141534 = D11_61639; ({ const Value t141535[] = {({ const Value t141536 = D11_61639; ({ const Value t141537[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141536, NM(488), SITE(85093), t141537, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141534, NM(116), SITE(85094), t141535, uint32_t(4)); }); });
(void)({ const Value t141538[] = {D11_61639, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141538, uint32_t(6)); });
(void)({ const Value t141539 = D11_61639; ({ const Value t141540[] = {TX(11500), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141539, NM(116), SITE(85095), t141540, uint32_t(4)); }); });
(void)({ const Value t141541 = D11_61639; ({ const Value t141542[] = {TX(11501), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141541, NM(117), SITE(85096), t141542, uint32_t(5)); }); });
(void)({ const Value t141543[] = {D11_61639, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141543, uint32_t(4)); });
return undefined;
}
// door 36927
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61660 = c[0]; 
(void)({ const Value t141690 = D11_61660; ({ const Value t141691[] = {TX(11527), Value(0.9), TX(116), Value(0.95)}; invoke(t141690, NM(117), SITE(85166), t141691, uint32_t(4)); }); });
(void)({ const Value t141692 = D11_61660; ({ const Value t141693[] = {TX(11528), Value(0.3), TX(70), Value(0.7)}; invoke(t141692, NM(117), SITE(85167), t141693, uint32_t(4)); }); });
(void)({ const Value t141694 = D11_61660; ({ const Value t141695[] = {TX(11529), Value(0.8), TX(116), Value(0.9)}; invoke(t141694, NM(117), SITE(85168), t141695, uint32_t(4)); }); });
(void)({ const Value t141696 = D11_61660; ({ const Value t141697[] = {TX(11530), Value(0.3), TX(70), Value(0.7)}; invoke(t141696, NM(117), SITE(85169), t141697, uint32_t(4)); }); });
(void)({ const Value t141698 = D11_61660; ({ const Value t141699[] = {({ const Value t141700 = D11_61660; ({ const Value t141701[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t141700, NM(15), SITE(85170), t141701, uint32_t(3)); }); }), TX(116), Value(1.0), Value(1.0)}; invoke(t141698, NM(116), SITE(85171), t141699, uint32_t(4)); }); });
(void)({ const Value t141702 = D11_61660; ({ const Value t141703[] = {TX(11531), Value(1.4), TX(116), Value(1.0), Value(3.0)}; invoke(t141702, NM(117), SITE(85172), t141703, uint32_t(5)); }); });
(void)({ const Value t141704 = D11_61660; ({ const Value t141705[] = {TX(11532), Value(0.35), TX(92), Value(0.5), Value(3.0)}; invoke(t141704, NM(117), SITE(85173), t141705, uint32_t(5)); }); });
(void)({ const Value t141706[] = {D11_61660, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(116)}; call(G.crank4_966, undefined, t141706, uint32_t(6)); });
(void)({ const Value t141707 = D11_61660; ({ const Value t141708[] = {TX(11533), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t141707, NM(116), SITE(85174), t141708, uint32_t(4)); }); });
(void)({ const Value t141709 = D11_61660; ({ const Value t141710[] = {TX(11534), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t141709, NM(117), SITE(85175), t141710, uint32_t(5)); }); });
return undefined;
}
// back 37518
Value w9367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61795 = c[0]; Value y_61796 = c[1]; 
return ({ const Value t142276[] = {get(self, NM(1302), SITE(85457)), x_61795, y_61796}; call(G.at3_980, undefined, t142276, uint32_t(3)); });
}
// function 37667
Value w9386(const Call& c) { (void)c;   const Value X_61868 = c.fn->held_()[0]; const Value r4_61869 = c.fn->held_()[1];  Value i_61870 = c[0]; 
return Value(((({ Value t142395 = get(i_61870, NM(101), SITE(85580)); !equal(t142395, ({ 0.0; undefined; })); }) && !equal(get(i_61870, NM(83), SITE(85581)), TX(486))) ? (less(X_61868, Value((num(get(i_61870, NM(103), SITE(85572))) - num(r4_61869))), 1) && less(X_61868, add(get(i_61870, NM(101), SITE(85573)), r4_61869), 0)) : (((!equal(get(i_61870, NM(83), SITE(85574)), TX(486)) && !equal(get(i_61870, NM(83), SITE(85575)), TX(587))) || less(Value(std::fabs((num(X_61868) - num(get(i_61870, NM(103), SITE(85576)))))), r4_61869, 0)) && ({ double t142394 = std::fabs((num(X_61868) - num(get(i_61870, NM(103), SITE(85577))))); less(Value(t142394), ((equal(get(i_61870, NM(83), SITE(85578)), TX(54)) || equal(get(i_61870, NM(83), SITE(85579)), TX(55))) ? Value(90.0) : r4_61869), 0); }))));
}
// run3 38345
Value w9406(const Call& c) { (void)c;     Value K2_61953 = c[0]; Value way4_61954 = c[1]; Value v_61955 = c[2]; Value ph_61956 = c[3]; Value dir_61957 = c[4]; 
return Value((num(dir_61957) * ({ double t142546 = Jmod(num(add(Value(Jmod(({ double t142545 = (num(get(K2_61953, NM(507), SITE(85686))) * num(v_61955)); (t142545 + (num(ph_61956) * num(way4_61954))); }), num(way4_61954))), way4_61954)), num(way4_61954)); (t142546 - (num(way4_61954) / 2.0)); })));
}
// closePath 38680
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1058 = false);
(void)({ const Value t142656 = get(G.P2_1043, NM(277), SITE(85759)); ({ const Value t142657[] = {self}; invoke(t142656, NM(467), SITE(85760), t142657, uint32_t(1)); }); });
return undefined;
}
// save 38726
Value w9436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_1059) {
(void)call(G.flush_1070, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t142674 = G.stack2_1055; ({ const Value t142675[] = {G.kx_1053, G.ky_1054}; invoke(t142674, NM(2), SITE(85777), t142675, uint32_t(2)); }); });
(void)({ const Value t142676 = get(G.P2_1043, NM(35), SITE(85778)); ({ const Value t142677[] = {self}; invoke(t142676, NM(467), SITE(85779), t142677, uint32_t(1)); }); });
return undefined;
}
// sun 39297
Value w9471(const Call& c) { (void)c;   const Value K2_62201 = c.fn->held_()[0];  Value q2_62203 = c[0]; 
return ({ const Value t142962 = K2_62201; ({ const Value t142963[] = {({ const Value t142964 = K2_62201; ({ const Value t142965[] = {({ const Value t142966 = get(K2_62201, NM(207), SITE(86055)); ({ const Value t142967[] = {q2_62203}; invoke(t142966, NM(624), SITE(86056), t142967, uint32_t(1)); }); }), get(get(K2_62201, NM(207), SITE(86057)), NM(104), SITE(86058)), Value(0.14)}; invoke(t142964, NM(480), SITE(86059), t142965, uint32_t(3)); }); })}; invoke(t142962, NM(479), SITE(86060), t142963, uint32_t(1)); }); });
}
// lines 39312
Value w9477(const Call& c) { (void)c;   const Value c2_62210 = c.fn->held_()[0]; const Value X_62211 = c.fn->held_()[1]; const Value Y_62212 = c.fn->held_()[2]; const Value x_62205 = c.fn->held_()[3]; const Value m3_62207 = c.fn->held_()[4]; const Value dir_62209 = c.fn->held_()[5]; const Value y_62206 = c.fn->held_()[6];  Value l_62222 = c[0]; Value col_62223 = c[1]; Value w_62224 = c[2]; 
(void)({ const Value t142986 = c2_62210; invoke(t142986, NM(119), SITE(86071), nullptr, uint32_t(0)); });
for (Walk t142987(l_62222); t142987.next();) { Value q2_62225 = t142987.now();
(void)({ const Value t142988 = q2_62225; ({ const Value t142989[] = {Value(function(w9478, "", 2, {c2_62210, X_62211, Y_62212, x_62205, m3_62207, dir_62209, y_62206}, 2))}; invoke(t142988, NM(21), SITE(86072), t142989, uint32_t(1)); }); });
}
(void)({ const Value t142990 = col_62223; set(c2_62210, NM(289), t142990, SITE(86073)); t142990; });
(void)({ const Value t142991 = w_62224; set(c2_62210, NM(290), t142991, SITE(86074)); t142991; });
(void)({ const Value t142992 = c2_62210; invoke(t142992, NM(291), SITE(86075), nullptr, uint32_t(0)); });
return undefined;
}
// longRoof 39367
Value w9481(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62237 = c[0]; Value P15_62238 = c[1]; Value a2_62239 = c[2]; Value w_62240 = c[3]; Value eave_62241 = c[4]; Value top3_62242 = c[5]; Value hip_62243 = c[6]; Value col_62244 = c[7]; Value lines7_62245 = c[8]; 
(void)({ const Value t143009 = P15_62238; ({ const Value t143010[] = {listed({listed({Value((num(a2_62239) - 0.6)), eave_62241}), listed({add(a2_62239, hip_62243), top3_62242}), listed({Value((num(add(a2_62239, w_62240)) - num(hip_62243))), top3_62242}), listed({add(add(a2_62239, w_62240), Value(0.6)), eave_62241})}), col_62244}; invoke(t143009, NM(487), SITE(86086), t143010, uint32_t(2)); }); });
if (truthy(lines7_62245)) {
{
Value l_62246 = Value(array());
{ double e_62247 = 1.0;
for (; less(Value(e_62247), lines7_62245, 0); (e_62247 = (e_62247 + 1.0))) {
{
double u_62248 = (e_62247 / num(lines7_62245));
(void)({ const Value t143012 = l_62246; ({ const Value t143013[] = {listed({listed({Value(({ double t143014 = (num(a2_62239) - 0.6); (t143014 + (num(add(hip_62243, Value(0.6))) * u_62248)); })), ({ const Value t143015[] = {eave_62241, top3_62242, Value(u_62248)}; call(G.mix3_265, undefined, t143015, uint32_t(3)); })}), listed({Value(({ Value t143016 = add(add(a2_62239, w_62240), Value(0.6)); (num(t143016) - (num(add(hip_62243, Value(0.6))) * u_62248)); })), ({ const Value t143017[] = {eave_62241, top3_62242, Value(u_62248)}; call(G.mix3_265, undefined, t143017, uint32_t(3)); })})})}; invoke(t143012, NM(2), SITE(86087), t143013, uint32_t(1)); }); });
}
} }
(void)({ const Value t143018 = P15_62238; ({ const Value t143019[] = {l_62246, ({ const Value t143020 = K2_62237; ({ const Value t143021[] = {({ const Value t143022 = K2_62237; ({ const Value t143023[] = {get(get(K2_62237, NM(207), SITE(86088)), NM(104), SITE(86089)), G.BLACK5_1100, Value(0.4)}; invoke(t143022, NM(480), SITE(86090), t143023, uint32_t(3)); }); }), Value(0.3)}; invoke(t143020, NM(479), SITE(86091), t143021, uint32_t(2)); }); }), Value(0.6)}; invoke(t143018, NM(210), SITE(86092), t143019, uint32_t(3)); }); });
}
}
return undefined;
}
// sure 40483
Value w9581(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_62840 = c.fn->held_()[0]; const Value z_62842 = c.fn->held_()[1];  Value g_62855 = c[0]; 
return ({ const Value t144600[] = {K2_62840, Value((equal(z_62842, Value(900.0)) ? 620.0 : 330.0)), g_62855, Value(104.0)}; call(G.kindAt_1142, undefined, t144600, uint32_t(4)); });
}
// function 41171
Value w9672(const Call& c) { Globals& G = *now_; (void)c;     Value x_63207 = c[0]; 
return add(({ Value t145458 = get(G.PLANE_1244, NM(176), SITE(87629)); add(t145458, ({ const Value t145456 = G.PLANE_1244; ({ const Value t145457[] = {x_63207}; invoke(t145456, NM(1214), SITE(87630), t145457, uint32_t(1)); }); })); }), Value(0.02));
}
// function 41430
Value w9721(const Call& c) { (void)c;   const Value ridge9_63414 = c.fn->held_()[0];  Value y_63420 = c[0]; 
return Value(less(y_63420, ridge9_63414, 0));
}
// h4 44661
double f9943(Value x_64968, double D11_64964, double W9_64965) { 
return ((D11_64964 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_64968)) - W9_64965)) / 130.0) * (D11_64964 + 0.6)));
}
// function 44935
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65119 = c[0]; Value i_65120 = c[1]; Value T6_65121 = c[2]; 
return ({ const Value t151268 = G.sights3_1321; ({ const Value t151269[] = {K2_65119, i_65120, T6_65121}; invoke(t151268, NM(2924), SITE(91463), t151269, uint32_t(3)); }); });
}
// share 44944
Value w9971(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65135 = c[0]; Value X_65136 = c[1]; Value z_65137 = c[2]; 
return ({ const Value t151283[] = {sd_65135, X_65136, z_65137}; call(G.mesa_1331, undefined, t151283, uint32_t(3)); });
}
// species 46195
Value w10071(const Call& c) { (void)c;     Value r4_65614 = c[0]; 
return (less(r4_65614, Value(0.55), 0) ? listed({TX(501), Value(8.0), Value(16.0)}) : (less(r4_65614, Value(0.85), 0) ? listed({TX(11728), Value(7.0), Value(13.0)}) : listed({TX(24), Value(0.8), Value(2.4)})));
}
// out 46292
Value w10074(const Call& c) { (void)c;     Value K2_65617 = c[0]; 
return Value((less(get(get(K2_65617, NM(207), SITE(92064)), NM(577), SITE(92065)), Value((-4.0)), 1) && less(get(get(K2_65617, NM(504), SITE(92066)), NM(542), SITE(92067)), Value(0.3), 0)));
}
// storknest 46645
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65849 = c[0]; Value q2_65850 = c[1]; Value T6_65851 = c[2]; 
Value P15_65852 = f419(K2_65849, T6_65851, undefined); Value doy_65853 = ({ const Value t152773[] = {K2_65849}; call(G.doyOf_1039, undefined, t152773, uint32_t(1)); }); bool here3_65854 = (less(doy_65853, Value(84.0), 1) && less(doy_65853, Value(238.0), 0));
(void)({ const Value t152774 = P15_65852; ({ const Value t152775[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(8.6)})})}), listed({Value(140.0), Value(118.0), Value(92.0)}), Value(Jmax(1.6, (0.24 * num(get(T6_65851, NM(302), SITE(92405))))))}; invoke(t152774, NM(210), SITE(92406), t152775, uint32_t(3)); }); });
(void)({ const Value t152776 = P15_65852; ({ const Value t152777[] = {listed({listed({Value((-0.95)), Value(8.6)}), listed({Value((-0.8)), Value(9.4)}), listed({Value(0.8), Value(9.4)}), listed({Value(0.95), Value(8.6)})}), listed({Value(112.0), Value(90.0), Value(66.0)})}; invoke(t152776, NM(487), SITE(92407), t152777, uint32_t(2)); }); });
(void)({ const Value t152778 = P15_65852; ({ const Value t152779[] = {({ const Value t152780 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t152781[] = {Value(function(w10112, "", 1, {}, 2))}; invoke(t152780, NM(16), SITE(92408), t152781, uint32_t(1)); }); }), get(P15_65852, NM(190), SITE(92409)), Value(0.7)}; invoke(t152778, NM(210), SITE(92410), t152779, uint32_t(3)); }); });
if (!here3_65854) {
return undefined;
}
for (Walk t152782(listed({listed({Value((-0.2)), Value(1.0)}), listed({Value(0.42), Value((-1.0))})})); t152782.next();) { const Value t152783 = listOf(t152782.now()); Value a2_65856 = element(t152783, 0.0); Value d_65857 = element(t152783, 1.0);
{
(void)({ const Value t152784 = P15_65852; ({ const Value t152785[] = {listed({listed({listed({a2_65856, Value(9.4)}), listed({a2_65856, Value(10.0)})})}), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t152784, NM(210), SITE(92411), t152785, uint32_t(3)); }); });
(void)({ const Value t152786 = P15_65852; ({ const Value t152787[] = {a2_65856, Value(10.2), Value(0.42), Value(0.2), listed({Value(232.0), Value(230.0), Value(224.0)})}; invoke(t152786, NM(490), SITE(92412), t152787, uint32_t(5)); }); });
(void)({ const Value t152788 = P15_65852; ({ const Value t152789[] = {listed({listed({Value((num(a2_65856) - (0.42 * num(d_65857)))), Value(10.2)}), listed({Value((num(a2_65856) - (0.72 * num(d_65857)))), Value(10.0)}), listed({Value((num(a2_65856) - (0.2 * num(d_65857)))), Value(10.02)})}), listed({Value(40.0), Value(42.0), Value(44.0)}), Value(false)}; invoke(t152788, NM(487), SITE(92413), t152789, uint32_t(3)); }); });
(void)({ const Value t152790 = P15_65852; ({ const Value t152791[] = {listed({listed({listed({add(a2_65856, Value((0.3 * num(d_65857)))), Value(10.3)}), listed({add(a2_65856, Value((0.36 * num(d_65857)))), Value(10.75)})})}), listed({Value(230.0), Value(228.0), Value(222.0)}), Value(2.0)}; invoke(t152790, NM(210), SITE(92414), t152791, uint32_t(3)); }); });
(void)({ const Value t152792 = P15_65852; ({ const Value t152793[] = {listed({listed({listed({add(a2_65856, Value((0.38 * num(d_65857)))), Value(10.78)}), listed({add(a2_65856, Value((0.85 * num(d_65857)))), Value(10.66)})})}), listed({Value(204.0), Value(74.0), Value(48.0)}), Value(1.4)}; invoke(t152792, NM(210), SITE(92415), t152793, uint32_t(3)); }); });
}
}
return undefined;
}
// constructor 48774
Value w10216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_66284 = c[0]; Value land3_66285 = c[1]; 
(void)({ const Value t153787 = w_66284; set(self, NM(4), t153787, SITE(93039)); t153787; });
(void)({ const Value t153788 = land3_66285; set(self, NM(104), t153788, SITE(93040)); t153788; });
(void)({ const bool t153789 = (equal(get(get(w_66284, NM(104), SITE(93041)), NM(80), SITE(93042)), TX(191)) && !truthy(get(w_66284, NM(457), SITE(93043)))); set(self, NM(548), Value(t153789), SITE(93044)); t153789; });
(void)({ const Value t153790 = listed({construct(global(NM(653), SITE(93045)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93046)), nullptr, uint32_t(0))}); set(self, NM(329), t153790, SITE(93047)); t153790; });
(void)({ const Value t153791 = listed({construct(global(NM(653), SITE(93048)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93049)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93050)), nullptr, uint32_t(0)), construct(global(NM(653), SITE(93051)), nullptr, uint32_t(0))}); set(self, NM(365), t153791, SITE(93052)); t153791; });
(void)({ const Value t153792 = (truthy(get(self, NM(548), SITE(93054))) ? construct(global(NM(306), SITE(93053)), nullptr, uint32_t(0)) : G.WHEELS_1516); set(self, NM(1564), t153792, SITE(93055)); t153792; });
return self;
}
// inYard 52282
Value w10534(const Call& c) { Globals& G = *now_; (void)c;     Value d_67662 = c[0]; Value off3_67663 = c[1]; 
return Value((less(off3_67663, Value(9.0), 1) || (less(off3_67663, Value(5.0), 1) && ({ Value t156657 = ({ const Value t156656[] = {d_67662}; call(G.abs_1735, undefined, t156656, uint32_t(1)); }); less(t156657, Value((num(get(G.STOP_1423, NM(428), SITE(95292))) - 4.0)), 0); }))));
}
// fork 52283
Value w10535(const Call& c) { Globals& G = *now_; (void)c;     Value d_67664 = c[0]; 
return ({ const Value t156658[] = {Value(28.1), Value((31.75 - ({ Value t156660 = ({ const Value t156659[] = {d_67664}; call(G.slip_1428, undefined, t156659, uint32_t(1)); }); (num(t156660) * num(get(G.YARD_1743, NM(811), SITE(95293)))); })))}; call(G.min2_1738, undefined, t156658, uint32_t(2)); });
}
// function 53034
Value w10611(const Call& c) { (void)c;     Value e_67994 = c[0]; Value n3_67995 = c[1]; Value l_67996 = c[2]; 
Value off3_67997 = (truthy(n3_67995) ? element(get(element(l_67996, 0.0), NM(418), SITE(96181)), 0.0) : Value(0.0)); Value a2_67998 = add(off3_67997, get(e_67994, NM(166), SITE(96182))); Value b_67999 = add(off3_67997, get(e_67994, NM(158), SITE(96183)));
return made(SHAPE(1650), {Value((num(a2_67998) - num(b_67999))), Value((num(add(a2_67998, b_67999)) / 2.0))});
}
// function 54199
Value w10716(const Call& c) { (void)c;     Value p_68644 = c[0]; Value q3_68645 = c[1]; 
return Value(({ Value t159100 = get(p_68644, NM(1246), SITE(97750)); (num(t159100) - num(get(q3_68645, NM(1246), SITE(97751)))); }));
}
// backs 54300
Value w10723(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68691 = c[0]; Value t_68692 = c[1]; Value me_68693 = c[2]; Value g_68694 = c[3]; Value rel_68695 = c[4]; 
Value T6_68696 = get(self, NM(807), SITE(97892));
if (({ Value t159234 = get(o_68691, NM(3061), SITE(97893)); less(t159234, get(T6_68696, NM(507), SITE(97894)), 1); })) {
return undefined;
}
Value r4_68697 = ({ const Value t159235 = self; ({ const Value t159236[] = {o_68691, t_68692, me_68693, Value(Jmin(9.0, num(add(add(t_68692, Value((num(add(({ Value t159237 = get(o_68691, NM(85), SITE(97895)); add(t159237, get(T6_68696, NM(85), SITE(97896))); }), Value(6.0))) / Jmax(2.0, num(rel_68695))))), Value(1.0)))))}; invoke(t159235, NM(762), SITE(97897), t159236, uint32_t(4)); }); });
if (((!truthy(r4_68697) || less(get(r4_68697, NM(859), SITE(97898)), Value(0.0), 1)) || (({ Value t159240 = get(r4_68697, NM(3038), SITE(97899)); less(t159240, add(({ const Value t159238 = self; ({ const Value t159239[] = {o_68691}; invoke(t159238, NM(3059), SITE(97900), t159239, uint32_t(1)); }); }), Value(0.5)), 1); }) && less(g_68694, Value(4.0), 1)))) {
return undefined;
}
(void)({ const Value t159241 = add(get(T6_68696, NM(507), SITE(97901)), Value(1.6)); set(o_68691, NM(3061), t159241, SITE(97902)); t159241; });
Value why_68698 = (truthy(get(r4_68697, NM(442), SITE(97908))) ? TX(11856) : (truthy(get(r4_68697, NM(3039), SITE(97907))) ? TX(3051) : (truthy(({ const Value t159242[] = {get(r4_68697, NM(522), SITE(97903)), ({ const Value t159243 = get(T6_68696, NM(4), SITE(97904)); ({ const Value t159244[] = {get(o_68691, NM(103), SITE(97905))}; invoke(t159243, NM(661), SITE(97906), t159244, uint32_t(1)); }); })}; call(G.S__1819, undefined, t159242, uint32_t(2)); })) ? TX(2331) : TX(1408))));
(void)({ const Value t159245 = self; ({ const Value t159246[] = {o_68691, r4_68697, t_68692, why_68698, Value(G.LONG3_1710)}; invoke(t159245, NM(3062), SITE(97909), t159246, uint32_t(5)); }); });
return undefined;
}
// secs 54721
Value w10749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68866 = c[0]; Value miss_68867 = c[1]; 
return Value((less(get(o_68866, NM(296), SITE(98565)), Value(4.0), 0) ? ({ double t159856 = ({ Value t159855 = ({ const Value t159853 = self; ({ const Value t159854[] = {o_68866, miss_68867}; invoke(t159853, NM(563), SITE(98558), t159854, uint32_t(2)); }); }); (num(t159855) / Jmax(1.0, num(get(o_68866, NM(296), SITE(98559))))); }); Jmax(t159856, (2.0 * std::sqrt((num(miss_68867) / 0.5)))); }) : ({ double t159861 = ((num(({ const Value t159857 = get(get(get(self, NM(807), SITE(98560)), NM(1520), SITE(98561)), NM(863), SITE(98562)); ({ const Value t159858[] = {o_68866, Value((num(miss_68867) * G.LANE4_1825))}; invoke(t159857, NM(166), SITE(98563), t159858, uint32_t(2)); }); })) * 1.4) + 0.2); (t159861 + (less(miss_68867, Value(0.03), 1) ? ({ Value t159860 = ({ const Value t159859[] = {o_68866}; call(G.tailWay_1793, undefined, t159859, uint32_t(1)); }); (num(t159860) / num(get(o_68866, NM(296), SITE(98564)))); }) : 0.0)); })));
}
// brim 55755
Value w10842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69316 = c[0]; Value v_69317 = c[1]; Value t161264 = c[2]; if (t161264.undef()) t161264 = get(self, NM(3045), SITE(100173)); Value far8_69318 = t161264; 
Value g_69319 = ({ const Value t161265 = self; ({ const Value t161266[] = {s2_69316, v_69317}; invoke(t161265, NM(611), SITE(100174), t161266, uint32_t(2)); }); });
if (truthy(({ const Value t161267 = far8_69318; truthy(t161267) ? t161267 : Value(!truthy(get(self, NM(518), SITE(100175)))); }))) {
return g_69319;
}
Value q2_69320 = ({ const Value t161268 = get(self, NM(4), SITE(100176)); ({ const Value t161269[] = {s2_69316}; invoke(t161268, NM(661), SITE(100177), t161269, uint32_t(1)); }); }); Value h4_69321 = ({ const Value t161270[] = {self}; call(G.halfOf_1802, undefined, t161270, uint32_t(1)); });
return Value(Jmax(num(g_69319), ((-((num(({ Value t161273 = add(Value(1.9), get(q2_69320, NM(203), SITE(100178))); add(t161273, ({ const Value t161271 = get(self, NM(518), SITE(100179)); ({ const Value t161272[] = {q2_69320, Value(1.0), Value((2.0 * num(h4_69321)))}; invoke(t161271, NM(450), SITE(100180), t161272, uint32_t(3)); }); })); })) - 0.08) - num(h4_69321))) / 2.4)));
}
// squat 57487
Value w11016(const Call& c) { Globals& G = *now_; (void)c;     Value t_70217 = c[0]; 
return made(SHAPE(1715), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t163526[] = {Value((num(t_70217) * 0.6))}; call(G.sin4_1932, undefined, t163526, uint32_t(1)); }))))});
}
// siteat 57489
Value w11018(const Call& c) { Globals& G = *now_; (void)c;     Value t_70219 = c[0]; 
Value u_70220 = ({ const Value t163528[] = {t_70219, Value(3.6), Value(0.5)}; call(G.tog_1943, undefined, t163528, uint32_t(3)); });
return made(SHAPE(1716), {Value(0.47), Value(0.06), ({ const Value t163529[] = {listed({Value(0.34), Value((-0.26))}), listed({Value(0.15), Value(0.1)}), u_70220}; call(G.mid2_1944, undefined, t163529, uint32_t(3)); }), listed({Value(0.3), Value((-0.28))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.38), Value(0.0)})}), Value(0.12)});
}
// function 58761
Value w11134(const Call& c) { (void)c;     Value a2_70432 = c[0]; Value b_70433 = c[1]; 
return add(Value((num(a2_70432) * 7.0)), b_70433);
}
// macaqueWalk 61247
Value w11160(const Call& c) { (void)c;      
return Value(0.4);
}
// function 61295
Value w11168(const Call& c) { (void)c;   const double X_70570 = num(c.fn->held_()[0]); const double Y_70571 = num(c.fn->held_()[1]);  Value p_70575 = c[0]; 
return Value(({ double t164126 = (num(element(p_70575, 0.0)) - X_70570); Jhypot(t164126, (num(element(p_70575, 1.0)) - Y_70571)); }));
}
// function 61776
Value w11206(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70673 = c.fn->held_()[0];  Value a2_70674 = c[0]; 
return ({ const Value t164324 = ({ const Value t164321 = ({ const Value t164318 = get(a2_70674, NM(638), SITE(102442)); !truthy(t164318) ? t164318 : Value(!truthy(get(a2_70674, NM(1144), SITE(102443)))); }); !truthy(t164321) ? t164321 : Value(less(({ const Value t164319[] = {Value(({ Value t164320 = get(a2_70674, NM(7), SITE(102444)); (num(t164320) - num(get(q2_70673, NM(7), SITE(102445)))); }))}; call(G.abs6_2073, undefined, t164319, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t164324) ? t164324 : Value(less(({ const Value t164322[] = {Value(({ Value t164323 = get(a2_70674, NM(522), SITE(102446)); (num(t164323) - num(get(q2_70673, NM(522), SITE(102447)))); }))}; call(G.abs6_2073, undefined, t164322, uint32_t(1)); }), Value(0.5), 0)); });
}
// hand 61920
static Sleeper g11220(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_70719 = c[0]; 
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t164551 = S44_70719; ({ const Value t164552[] = {({ const Value t164553 = S44_70719; ({ const Value t164554[] = {Value(12.0), Value(70.0)}; invoke(t164553, NM(126), SITE(102648), t164554, uint32_t(2)); }); })}; invoke(t164551, NM(859), SITE(102649), t164552, uint32_t(1)); }); })});
if (truthy(get(self, NM(3138), SITE(102650)))) {
continue;
}
Value a2_70720 = ({ const Value t164555 = S44_70719; ({ const Value t164556[] = {({ Obj* t164557 = object(5); copyInto(t164557, ({ const Value t164558 = S44_70719; ({ const Value t164559[] = {({ const Value t164560 = S44_70719; ({ const Value t164561[] = {TX(1169), TX(1346), TX(1123)}; invoke(t164560, NM(1137), SITE(102651), t164561, uint32_t(3)); }); })}; invoke(t164558, NM(425), SITE(102652), t164559, uint32_t(1)); }); })); t164557->put(NM(84), ({ 0.0; undefined; })); t164557->put(NM(297), Value(0.0)); t164557->put(NM(286), Value(0.0)); t164557->put(NM(907), TX(1777)); Value{t164557}; }), get(get(self, NM(124), SITE(102653)), NM(781), SITE(102654)), add(get(G.IN_2080, NM(158), SITE(102655)), Value(0.1))}; invoke(t164555, NM(691), SITE(102656), t164556, uint32_t(3)); }); });
(void)({ const bool t164562 = true; set(a2_70720, NM(638), Value(t164562), SITE(102657)); t164562; });
if (truthy(({ const Value t164563 = S44_70719; ({ const Value t164564[] = {Value(0.65)}; invoke(t164563, NM(124), SITE(102658), t164564, uint32_t(1)); }); }))) {
{
(void)({ const Value t164565 = TX(178); set(a2_70720, NM(84), t164565, SITE(102659)); t164565; });
(void)({ const Value t164566 = TX(1389); set(a2_70720, NM(698), t164566, SITE(102660)); t164566; });
(void)({ const Value t164567 = TX(889); set(a2_70720, NM(792), t164567, SITE(102661)); t164567; });
{ Value i_70721 = ({ const Value t164569 = S44_70719; ({ const Value t164570[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t164569, NM(1137), SITE(102662), t164570, uint32_t(3)); }); });
for (; truthy(({ const double t164571 = num(i_70721); i_70721 = Value((t164571 - 1.0)); t164571; })); ) {
{
Value q2_70722 = ({ const Value t164572 = self; ({ const Value t164573[] = {S44_70719}; invoke(t164572, NM(1059), SITE(102663), t164573, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164574 = a2_70720; ({ const Value t164575[] = {get(q2_70722, NM(7), SITE(102664)), get(q2_70722, NM(522), SITE(102665)), made(SHAPE(1755), {Value(true), Value(true)})}; invoke(t164574, NM(1136), SITE(102666), t164575, uint32_t(3)); }); })});
(void)({ const Value t164576 = ({ 0.0; undefined; }); set(a2_70720, NM(84), t164576, SITE(102667)); t164576; });
(void)({ const double t164577 = 0.0; set(a2_70720, NM(698), Value(t164577), SITE(102668)); t164577; });
{ Value n3_70723 = ({ const Value t164579 = S44_70719; ({ const Value t164580[] = {Value(2.0), Value(3.0), Value(5.0)}; invoke(t164579, NM(1137), SITE(102669), t164580, uint32_t(3)); }); });
for (; truthy(({ const double t164581 = num(n3_70723); n3_70723 = Value((t164581 - 1.0)); t164581; })); ) {
{
(void)(co_await Each{({ const Value t164582 = a2_70720; ({ const Value t164583[] = {TX(117), ({ const Value t164584 = S44_70719; ({ const Value t164585[] = {Value(1.0), Value(2.0)}; invoke(t164584, NM(126), SITE(102670), t164585, uint32_t(2)); }); })}; invoke(t164582, NM(1140), SITE(102671), t164583, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t164586 = a2_70720; ({ const Value t164587[] = {TX(929), ({ const Value t164588 = S44_70719; ({ const Value t164589[] = {Value(0.8), Value(1.6)}; invoke(t164588, NM(126), SITE(102672), t164589, uint32_t(2)); }); })}; invoke(t164586, NM(1140), SITE(102673), t164587, uint32_t(2)); }); })});
}
} }
}
} }
}
} else {
{
(void)({ const Value t164590 = TX(1081); set(a2_70720, NM(84), t164590, SITE(102674)); t164590; });
{ Value i_70724 = ({ const Value t164592 = S44_70719; ({ const Value t164593[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t164592, NM(1137), SITE(102675), t164593, uint32_t(3)); }); });
for (; truthy(({ const double t164594 = num(i_70724); i_70724 = Value((t164594 - 1.0)); t164594; })); ) {
{
Value q2_70725 = ({ const Value t164595 = self; ({ const Value t164596[] = {S44_70719}; invoke(t164595, NM(1059), SITE(102676), t164596, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t164597 = a2_70720; ({ const Value t164598[] = {get(q2_70725, NM(7), SITE(102677)), get(q2_70725, NM(522), SITE(102678)), made(SHAPE(1756), {Value(true), Value(0.8)})}; invoke(t164597, NM(1136), SITE(102679), t164598, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t164599 = a2_70720; ({ const Value t164600[] = {TX(588), ({ const Value t164601 = S44_70719; ({ const Value t164602[] = {Value(4.0), Value(9.0)}; invoke(t164601, NM(126), SITE(102680), t164602, uint32_t(2)); }); }), made(SHAPE(182), {TX(1081)})}; invoke(t164599, NM(1140), SITE(102681), t164600, uint32_t(3)); }); })});
}
} }
(void)({ const Value t164603 = ({ 0.0; undefined; }); set(a2_70720, NM(84), t164603, SITE(102682)); t164603; });
}
}
(void)(co_await Each{({ const Value t164604 = a2_70720; ({ const Value t164605[] = {get(get(self, NM(124), SITE(102683)), NM(781), SITE(102684)), add(get(G.IN_2080, NM(158), SITE(102685)), Value(0.1)), made(SHAPE(1754), {Value(true)})}; invoke(t164604, NM(1136), SITE(102686), t164605, uint32_t(3)); }); })});
(void)({ const bool t164606 = true; set(a2_70720, NM(1144), Value(t164606), SITE(102687)); t164606; });
}
} }
co_return undefined;
}
Value w11220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// rear 63510
Value w11326(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_71280 = c[0]; Value i_71281 = c[1]; Value m3_71282 = c[2]; 
double x_71283 = ({ Value t166511 = get(g_71280, NM(103), SITE(104050)); (num(t166511) - (({ double t166510 = std::cos(num(get(g_71280, NM(857), SITE(104051)))); (t166510 * num(add(get(g_71280, NM(85), SITE(104052)), m3_71282))); }) / 2.0)); }); Value y_71284 = ({ const Value t166512[] = {Value((x_71283 - num(get(i_71281, NM(103), SITE(104053))))), Value(({ Value t166514 = get(g_71280, NM(442), SITE(104054)); (num(t166514) - (({ double t166513 = std::sin(num(get(g_71280, NM(857), SITE(104055)))); (t166513 * num(add(get(g_71280, NM(85), SITE(104056)), m3_71282))); }) / 2.0)); }))}; call(G.lat_1751, undefined, t166512, uint32_t(2)); });
return ({ const Value t166515[] = {Value(x_71283), y_71284, m3_71282, ({ const Value t166516[] = {g_71280}; call(G.width_1758, undefined, t166516, uint32_t(1)); }), get(g_71280, NM(857), SITE(104057))}; call(G.box8_1759, undefined, t166515, uint32_t(5)); });
}
// capOf 63547
Value w11335(const Call& c) { (void)c;     Value len3_71305 = c[0]; 
return (less(len3_71305, Value(2.7), 0) ? listed({Value(0.12), Value(0.55)}) : listed({Value(((-num(len3_71305)) * 0.3)), Value(0.0)}));
}
// roofBird 63987
Value w11354(const Call& c) { (void)c;     Value kind3_71376 = c[0]; Value t166767 = c[1]; if (t166767.undef()) t166767 = Value(object()); Value o_71377 = t166767; 
return Value(function(w11355, "", 1, {kind3_71376, o_71377}, 0));
}
// snack 67827
Value w11408(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71516 = c[0]; 
Value L5_71517 = get(get(S44_71516, NM(219), SITE(104732)), NM(104), SITE(104733)); Value l_71518 = ({ Arr* t167401 = array(1); spread(t167401, G.FOOD_2182); Value{t167401}; });
if (less(get(get(S44_71516, NM(219), SITE(104734)), NM(608), SITE(104735)), Value(10.0), 0)) {
(void)({ const Value t167402 = l_71518; ({ const Value t167403[] = {Value(4.0), Value(1.0)}; invoke(t167402, NM(540), SITE(104736), t167403, uint32_t(2)); }); });
}
if ((equal(L5_71517, TX(49)) || equal(L5_71517, TX(56)))) {
(void)({ const Value t167404 = l_71518; ({ const Value t167405[] = {listed({TX(1134), TX(1126)}), listed({TX(1152), TX(1125)})}; invoke(t167404, NM(2), SITE(104737), t167405, uint32_t(2)); }); });
}
if (equal(L5_71517, TX(527))) {
(void)({ const Value t167406 = l_71518; ({ const Value t167407[] = {listed({TX(1283), TX(1126)}), listed({TX(1140), TX(1126)}), listed({TX(1290), TX(1126)})}; invoke(t167406, NM(2), SITE(104738), t167407, uint32_t(3)); }); });
}
if (equal(L5_71517, TX(531))) {
(void)({ const Value t167408 = l_71518; ({ const Value t167409[] = {listed({TX(1283), TX(1126)}), listed({TX(1002), TX(1413)}), listed({TX(1290), TX(1126)})}; invoke(t167408, NM(2), SITE(104739), t167409, uint32_t(3)); }); });
}
if (equal(L5_71517, TX(487))) {
(void)({ const Value t167410 = l_71518; ({ const Value t167411[] = {listed({TX(1140), TX(1126)}), listed({TX(1290), TX(1126)})}; invoke(t167410, NM(2), SITE(104740), t167411, uint32_t(2)); }); });
}
if (equal(L5_71517, TX(47))) {
(void)({ const Value t167412 = l_71518; ({ const Value t167413[] = {listed({TX(1002), TX(1413)}), listed({TX(1290), TX(1126)})}; invoke(t167412, NM(2), SITE(104741), t167413, uint32_t(2)); }); });
}
return ({ const Value t167414 = S44_71516; ({ const Value t167415[] = {l_71518}; invoke(t167414, NM(1137), SITE(104742), t167415, uint32_t(1)); }); });
}
// hx4 69763
Value w11511(const Call& c) { (void)c;     Value s2_71826 = c[0]; 
return ({ const Value t169484 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t169485[] = {Value(function(w11512, "", 1, {s2_71826}, 2))}; invoke(t169484, NM(16), SITE(106210), t169485, uint32_t(1)); }); });
}
// life 69775
Value w11514(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(863), SITE(106218)), NM(1093), SITE(106219));
}
// deep4 70719
Value f11646(Value a2_72277, Value c2_72278, Value P15_72260, Value b_72274) { Globals& G = *now_; 
double X_72279 = ({ Value t170950 = add(a2_72277, P15_72260); (num(t170950) - num(get(b_72274, NM(7), SITE(107594)))); }); double Y_72280 = ({ double t170951 = (30.0 - num(c2_72278)); (t170951 - num(get(b_72274, NM(8), SITE(107595)))); });
return ({ const Value t170952[] = {Value(({ Value t170955 = ({ const Value t170953[] = {Value(({ double t170954 = (X_72279 * num(get(b_72274, NM(186), SITE(107596)))); (t170954 + (Y_72280 * num(get(b_72274, NM(103), SITE(107597))))); }))}; call(G.abs8_2214, undefined, t170953, uint32_t(1)); }); (num(t170955) - num(get(b_72274, NM(60), SITE(107598)))); })), Value(({ Value t170958 = ({ const Value t170956[] = {Value(({ double t170957 = (Y_72280 * num(get(b_72274, NM(186), SITE(107599)))); (t170957 - (X_72279 * num(get(b_72274, NM(103), SITE(107600))))); }))}; call(G.abs8_2214, undefined, t170956, uint32_t(1)); }); (num(t170958) - num(get(b_72274, NM(129), SITE(107601)))); }))}; call(G.max9_2213, undefined, t170952, uint32_t(2)); });
}
// function 70792
Value w11657(const Call& c) { (void)c;     Value a2_72333 = c[0]; 
return ({ const Value t171086 = ({ const Value t171085 = get(a2_72333, NM(638), SITE(107681)); !truthy(t171085) ? t171085 : Value(!truthy(get(a2_72333, NM(1167), SITE(107682)))); }); !truthy(t171086) ? t171086 : Value(!truthy(get(a2_72333, NM(1144), SITE(107683)))); });
}
// fight 71244
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72818 = c[0]; Value a2_72819 = c[1]; Value x_72820 = c[2]; Value y_72821 = c[3]; Value m3_72822 = c[4]; Value t_72823 = c[5]; 
Value P15_72824 = ({ const Value t171812[] = {K2_72818, a2_72819, x_72820, y_72821, m3_72822}; call(G.pen2_2236, undefined, t171812, uint32_t(5)); });
(void)({ const Value t171813 = get(K2_72818, NM(186), SITE(108083)); invoke(t171813, NM(35), SITE(108084), nullptr, uint32_t(0)); });
{ double i_72825 = 0.0;
for (; (i_72825 < 6.0); (i_72825 = (i_72825 + 1.0))) {
{
(void)({ const double t171815 = 0.3; set(get(K2_72818, NM(186), SITE(108085)), NM(30), Value(t171815), SITE(108086)); t171815; });
(void)({ const Value t171816 = P15_72824; ({ const Value t171817[] = {Value((0.5 * std::sin(({ double t171818 = (num(get(K2_72818, NM(507), SITE(108087))) * 6.0); (t171818 + (i_72825 * 2.1)); })))), Value((0.25 + (0.2 * std::cos(({ double t171819 = (num(get(K2_72818, NM(507), SITE(108088))) * 7.0); (t171819 + i_72825); }))))), Value(0.16), ({ const Value t171820[] = {TX(12007)}; call(t_72823, undefined, t171820, uint32_t(1)); }), Value(false)}; invoke(t171816, NM(349), SITE(108089), t171817, uint32_t(5)); }); });
}
} }
(void)({ const Value t171821 = get(K2_72818, NM(186), SITE(108090)); invoke(t171821, NM(40), SITE(108091), nullptr, uint32_t(0)); });
return undefined;
}
// near14 72653
bool f11797(double c2_73197, Value q2_73177) { Globals& G = *now_; 
return (({ double t172887 = std::fabs((num(get(q2_73177, NM(522), SITE(108948))) - c2_73197)); (t172887 < G.CLEAR3_2265); }) || (equal(get(q2_73177, NM(1230), SITE(108949)), TX(1797)) && ({ double t172890 = ({ double t172888 = (num(get(q2_73177, NM(766), SITE(108950))) - c2_73197); (t172888 * (num(get(q2_73177, NM(522), SITE(108951))) - c2_73197)); }); (t172890 <= ({ double t172889 = G.CLEAR3_2265; (t172889 * std::fabs((num(get(q2_73177, NM(522), SITE(108952))) - c2_73197))); })); })));
}
// blend_ 74290
Value w11967(const Call& c) { (void)c;   const Value world_73934 = c.fn->held_()[0]; const Value s2_73935 = c.fn->held_()[1];  Value k_73943 = c[0]; 
return ({ const Value t173972 = world_73934; ({ const Value t173973[] = {s2_73935, Value(function(w11968, "", 1, {k_73943}, 2))}; invoke(t173972, NM(267), SITE(109224), t173973, uint32_t(2)); }); });
}
// put 75210
Value w11998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice2_74127 = c[0]; Value t174607 = c[1]; if (t174607.undef()) t174607 = Value(false); Value at19_74128 = t174607; 
(void)({ const Value t174608 = (truthy(element(G.WEATHERS_2361, choice2_74127)) ? choice2_74127 : Value(0.0)); set(self, NM(3192), t174608, SITE(109943)); t174608; });
(void)({ const double t174609 = (truthy(at19_74128) ? 0.0 : 90.0); set(self, NM(1300), Value(t174609), SITE(109944)); t174609; });
if (({ Value t174610 = get(self, NM(3192), SITE(109945)); equal(t174610, Value(G.RANDOM_2363)); })) {
{
(void)({ const double t174611 = 0.0; set(self, NM(3199), Value(t174611), SITE(109946)); t174611; });
(void)({ const double t174612 = 3.0; set(self, NM(113), Value(t174612), SITE(109947)); t174612; });
if (truthy(at19_74128)) {
(void)({ const Value t174613 = self; ({ const Value t174614[] = {TX(12032), Value(0.0)}; invoke(t174613, NM(610), SITE(109948), t174614, uint32_t(2)); }); });
}
(void)({ const double t174615 = (truthy(at19_74128) ? 1.0 : 20.0); set(self, NM(3200), Value(t174615), SITE(109949)); t174615; });
return undefined;
}
}
(void)({ const Value t174616 = self; ({ const Value t174617[] = {(({ Value t174619 = get(self, NM(3192), SITE(109952)); equal(t174619, Value(G.LIVE2_2362)); }) ? (truthy(get(self, NM(780), SITE(109950))) ? TX(12033) : TX(3549)) : ({ Value t174618 = G.WEATHERS_2361; element(t174618, get(self, NM(3192), SITE(109951))); })), Value((truthy(at19_74128) ? 0.0 : 9.0))}; invoke(t174616, NM(610), SITE(109953), t174617, uint32_t(2)); }); });
if (!truthy(at19_74128)) {
(void)({ const Value t174621 = add(({ const Value t174620 = get(self, NM(2600), SITE(109954)); truthy(t174620) ? t174620 : Value(0.0); }), Value(1.0)); set(self, NM(2600), t174621, SITE(109955)); t174621; });
}
return undefined;
}
// function 76723
Value w12119(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K2_74702 = c.fn->held_()[0]; const double left_74721 = num(c.fn->held_()[1]); const Value X_74720 = c.fn->held_()[2]; const Value e_74718 = c.fn->held_()[3]; const Value time_74705 = c.fn->held_()[4]; const Value here3_74704 = c.fn->held_()[5];   
Value was_74722 = get(get(K2_74702, NM(186), SITE(111750)), NM(30), SITE(111751));
(void)({ Value t176801 = get(K2_74702, NM(186), SITE(111752)); ({ const double t176800 = (num(was_74722) * num(({ const Value t176799[] = {Value(left_74721), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t176799, uint32_t(3)); }))); set(t176801, NM(30), Value(t176800), SITE(111753)); t176800; }); });
(void)({ const Value t176802 = K2_74702; ({ const Value t176803[] = {X_74720, get(e_74718, NM(522), SITE(111754)), ({ Obj* t176804 = object(5); copyInto(t176804, ({ const Value t176805 = K2_74702; ({ const Value t176806[] = {get(e_74718, NM(80), SITE(111755))}; invoke(t176805, NM(578), SITE(111756), t176806, uint32_t(1)); }); })); t176804->put(NM(784), Value(((num(time_74705) - num(get(e_74718, NM(1246), SITE(111757)))) * 11.0))); t176804->put(NM(563), Value(true)); t176804->put(NM(370), Value((-num(get(e_74718, NM(271), SITE(111758)))))); t176804->put(NM(1078), Value(true)); Value{t176804}; })}; invoke(t176802, NM(579), SITE(111759), t176803, uint32_t(3)); }); });
double m3_74723 = ({ Value t176808 = get(K2_74702, NM(116), SITE(111760)); (num(t176808) / num(({ Value t176807 = get(e_74718, NM(522), SITE(111761)); add(t176807, get(K2_74702, NM(517), SITE(111762))); }))); }); Value x_74724 = ({ const Value t176809 = K2_74702; ({ const Value t176810[] = {X_74720, get(e_74718, NM(522), SITE(111763))}; invoke(t176809, NM(523), SITE(111764), t176810, uint32_t(2)); }); }); Value y_74725 = ({ const Value t176811 = K2_74702; ({ const Value t176812[] = {({ const Value t176813 = get(self, NM(4), SITE(111765)); ({ const Value t176814[] = {X_74720}; invoke(t176813, NM(42), SITE(111766), t176814, uint32_t(1)); }); }), get(e_74718, NM(522), SITE(111767))}; invoke(t176811, NM(524), SITE(111768), t176812, uint32_t(2)); }); });
if (less(get(here3_74704, NM(729), SITE(111769)), Value(0.4), 1)) {
{
double s2_74726 = std::fabs(std::sin(((num(time_74705) - num(get(e_74718, NM(1246), SITE(111770)))) * 11.0)));
(void)({ Value t176820 = get(K2_74702, NM(186), SITE(111776)); ({ const Value t176819 = ({ const Value t176815 = K2_74702; ({ const Value t176816[] = {({ const Value t176817 = K2_74702; ({ const Value t176818[] = {get(get(K2_74702, NM(207), SITE(111771)), NM(506), SITE(111772)), get(K2_74702, NM(1234), SITE(111773)), Value(0.5)}; invoke(t176817, NM(480), SITE(111774), t176818, uint32_t(3)); }); }), Value((0.7 * s2_74726))}; invoke(t176815, NM(479), SITE(111775), t176816, uint32_t(2)); }); }); set(t176820, NM(289), t176819, SITE(111777)); t176819; }); });
(void)({ const double t176821 = 0.9; set(get(K2_74702, NM(186), SITE(111778)), NM(290), Value(t176821), SITE(111779)); t176821; });
(void)({ const Value t176822 = get(K2_74702, NM(186), SITE(111780)); invoke(t176822, NM(119), SITE(111781), nullptr, uint32_t(0)); });
for (Walk t176823(listed({Value((-0.9)), Value((-0.4)), Value(0.4), Value(0.9)})); t176823.next();) { Value a2_74727 = t176823.now();
{
(void)({ const Value t176824 = get(K2_74702, NM(186), SITE(111782)); ({ const Value t176825[] = {add(x_74724, Value(((num(a2_74727) * 0.25) * m3_74723))), Value((num(y_74725) - (0.05 * m3_74723)))}; invoke(t176824, NM(326), SITE(111783), t176825, uint32_t(2)); }); });
(void)({ const Value t176826 = get(K2_74702, NM(186), SITE(111784)); ({ const Value t176827[] = {add(x_74724, Value(((num(a2_74727) * 0.5) * m3_74723))), Value((num(y_74725) - ((0.1 + (0.22 * s2_74726)) * m3_74723)))}; invoke(t176826, NM(276), SITE(111785), t176827, uint32_t(2)); }); });
}
}
(void)({ const Value t176828 = get(K2_74702, NM(186), SITE(111786)); invoke(t176828, NM(291), SITE(111787), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t176829 = was_74722; set(get(K2_74702, NM(186), SITE(111788)), NM(30), t176829, SITE(111789)); t176829; });
return undefined;
}
// tins 78547
Value w12277(const Call& c) { (void)c;     Value p_76028 = c[0]; Value l_76029 = c[1]; 
return ({ const Value t179428 = l_76029; ({ const Value t179429[] = {Value(function(w12278, "", 1, {p_76028}, 2))}; invoke(t179428, NM(21), SITE(113775), t179429, uint32_t(1)); }); });
}
// tower2 87242
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77508 = c[0]; Value P15_77509 = c[1]; Value a2_77510 = c[2]; Value w_77511 = c[3]; Value h4_77512 = c[4]; Value s2_77513 = c[5]; Value t182382 = c[6]; if (t182382.undef()) t182382 = G.PALE3_2721; Value col_77514 = t182382; Value t182383 = c[7]; if (t182383.undef()) t182383 = Value((-14.0)); Value low9_77515 = t182383; 
double n3_77516 = 9.0; Value L5_77517 = Value(array()); Value R_2_77518 = Value(array());
{ double e_77523 = 0.0;
for (; (e_77523 <= n3_77516); (e_77523 = (e_77523 + 1.0))) {
{
double u_77524 = (e_77523 / n3_77516); double t_77525 = (1.0 - (0.42 * Jpow(u_77524, 1.6)));
(void)({ const Value t182385 = L5_77517; ({ const Value t182386[] = {listed({Value((num(a2_77510) - (num(w_77511) * ((0.5 * t_77525) + (0.07 * (num(({ const Value t182387[] = {s2_77513, Value(e_77523)}; call(G.hash_268, undefined, t182387, uint32_t(2)); })) - 0.4)))))), Value((num(h4_77512) * u_77524))})}; invoke(t182385, NM(2), SITE(115561), t182386, uint32_t(1)); }); });
(void)({ const Value t182388 = R_2_77518; ({ const Value t182389[] = {listed({add(a2_77510, Value((num(w_77511) * ((0.5 * t_77525) + (0.07 * (num(({ const Value t182390[] = {s2_77513, Value(e_77523), Value(1.0)}; call(G.hash_268, undefined, t182390, uint32_t(3)); })) - 0.4)))))), Value((num(h4_77512) * u_77524))})}; invoke(t182388, NM(2), SITE(115562), t182389, uint32_t(1)); }); });
}
} }
Value top3_77519 = listed({listed({Value((num(a2_77510) - (num(w_77511) * 0.2))), Value((num(h4_77512) * 1.03))}), listed({Value((num(a2_77510) - (num(w_77511) * 0.06))), Value((num(h4_77512) * (1.06 + (0.06 * num(({ const Value t182391[] = {s2_77513, Value(7.0)}; call(G.hash_268, undefined, t182391, uint32_t(2)); }))))))}), listed({add(a2_77510, Value((num(w_77511) * 0.08))), Value((num(h4_77512) * 1.02))}), listed({add(a2_77510, Value((num(w_77511) * 0.2))), Value((num(h4_77512) * 1.045))})});
(void)({ const Value t182392 = P15_77509; ({ const Value t182393[] = {({ Arr* t182394 = array(5); t182394->push(listed({Value((num(a2_77510) - (num(w_77511) * 0.62))), low9_77515})); spread(t182394, L5_77517); spread(t182394, top3_77519); spread(t182394, ({ const Value t182395 = R_2_77518; invoke(t182395, NM(59), SITE(115563), nullptr, uint32_t(0)); })); t182394->push(listed({add(a2_77510, Value((num(w_77511) * 0.64))), low9_77515})); Value{t182394}; }), ({ const Value t182396 = K2_77508; ({ const Value t182397[] = {col_77514, Value(0.22)}; invoke(t182396, NM(512), SITE(115564), t182397, uint32_t(2)); }); })}; invoke(t182392, NM(487), SITE(115565), t182393, uint32_t(2)); }); });
(void)({ const Value t182398 = P15_77509; ({ const Value t182399[] = {({ Arr* t182400 = array(5); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.06))), Value((num(h4_77512) * 1.02))})); spread(t182400, ({ const Value t182401 = R_2_77518; ({ const Value t182402[] = {Value(function(w12579, "", 1, {}, 2))}; invoke(t182401, NM(16), SITE(115566), t182402, uint32_t(1)); }); })); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.64))), low9_77515})); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.1))), low9_77515})); t182400->push(listed({add(a2_77510, Value((num(w_77511) * 0.16))), Value((num(h4_77512) * 0.4))})); Value{t182400}; }), Value(0.2)}; invoke(t182398, NM(215), SITE(115567), t182399, uint32_t(2)); }); });
Value q2_77520 = Value(array());
{ double e_77528 = 1.0;
for (; (e_77528 < 8.0); (e_77528 = (e_77528 + 1.0))) {
{
double u_77529 = (e_77528 / 8.0); double k_77530 = (0.4 * (1.0 - (0.4 * u_77529)));
(void)({ const Value t182404 = q2_77520; ({ const Value t182405[] = {listed({listed({Value((num(a2_77510) - (num(w_77511) * k_77530))), Value((num(h4_77512) * u_77529))}), listed({Value((num(a2_77510) - ((num(w_77511) * k_77530) * 0.2))), Value((num(h4_77512) * (u_77529 + 0.012)))}), listed({add(a2_77510, Value(({ double t182407 = (num(w_77511) * k_77530); (t182407 * num(({ const Value t182406[] = {s2_77513, Value(e_77528), Value(3.0)}; call(G.hash_268, undefined, t182406, uint32_t(3)); }))); }))), Value((num(h4_77512) * (u_77529 - 0.01)))})})}; invoke(t182404, NM(2), SITE(115568), t182405, uint32_t(1)); }); });
}
} }
(void)({ const Value t182408 = P15_77509; ({ const Value t182409[] = {q2_77520, ({ const Value t182410 = K2_77508; ({ const Value t182411[] = {(less(get(K2_77508, NM(559), SITE(115569)), Value(0.4), 1) ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(104.0), Value(88.0), Value(78.0)})), Value(0.55)}; invoke(t182410, NM(479), SITE(115570), t182411, uint32_t(2)); }); }), Value(0.9)}; invoke(t182408, NM(210), SITE(115571), t182409, uint32_t(3)); }); });
Value v_77521 = Value(array());
{ double e_77531 = 0.0;
for (; (e_77531 < 5.0); (e_77531 = (e_77531 + 1.0))) {
{
Value x_77532 = add(a2_77510, Value(((num(w_77511) * (num(({ const Value t182413[] = {s2_77513, Value(e_77531), Value(5.0)}; call(G.hash_268, undefined, t182413, uint32_t(3)); })) - 0.5)) * 0.7))); double y_77533 = (num(h4_77512) * (0.35 + (0.55 * num(({ const Value t182414[] = {s2_77513, Value(e_77531), Value(6.0)}; call(G.hash_268, undefined, t182414, uint32_t(3)); })))));
(void)({ const Value t182415 = v_77521; ({ const Value t182416[] = {listed({listed({x_77532, Value(y_77533)}), listed({add(x_77532, Value((num(w_77511) * 0.03))), Value((y_77533 - (num(h4_77512) * 0.16)))}), listed({Value((num(x_77532) - (num(w_77511) * 0.01))), Value((y_77533 - (num(h4_77512) * 0.3)))})})}; invoke(t182415, NM(2), SITE(115572), t182416, uint32_t(1)); }); });
}
} }
(void)({ const Value t182417 = P15_77509; ({ const Value t182418[] = {v_77521, ({ const Value t182419 = K2_77508; ({ const Value t182420[] = {G.BLACK3_1032, Value(0.3)}; invoke(t182419, NM(479), SITE(115573), t182420, uint32_t(2)); }); }), Value(0.8)}; invoke(t182417, NM(210), SITE(115574), t182418, uint32_t(3)); }); });
Value f3_77522 = ({ const Value t182421 = get(get(K2_77508, NM(207), SITE(115575)), NM(875), SITE(115576)); truthy(t182421) ? t182421 : Value(0.0); });
if (less(f3_77522, Value(0.05), 1)) {
{
(void)({ const Value t182422 = P15_77509; ({ const Value t182423[] = {({ Arr* t182424 = array(5); t182424->push(listed({Value((num(a2_77510) - (num(w_77511) * 0.5))), Value((num(h4_77512) * 0.2))})); spread(t182424, ({ const Value t182425 = L5_77517; ({ const Value t182426[] = {Value(2.0)}; invoke(t182425, NM(74), SITE(115577), t182426, uint32_t(1)); }); })); spread(t182424, top3_77519); t182424->push(listed({add(a2_77510, Value((num(w_77511) * 0.3))), Value((num(h4_77512) * 0.9))})); t182424->push(listed({add(a2_77510, Value((num(w_77511) * 0.1))), Value((num(h4_77512) * 0.2))})); Value{t182424}; })}; invoke(t182422, NM(314), SITE(115578), t182423, uint32_t(1)); }); });
(void)({ Value t182430 = get(K2_77508, NM(186), SITE(115580)); ({ const Value t182429 = ({ const Value t182427 = K2_77508; ({ const Value t182428[] = {listed({Value(232.0), Value(128.0), Value(96.0)}), Value((0.4 * num(f3_77522)))}; invoke(t182427, NM(479), SITE(115579), t182428, uint32_t(2)); }); }); set(t182430, NM(27), t182429, SITE(115581)); t182429; }); });
(void)({ const Value t182431 = get(K2_77508, NM(186), SITE(115582)); invoke(t182431, NM(204), SITE(115583), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 87430
Value w12590(const Call& c) { (void)c;     Value __77616 = c[0]; Value e_77617 = c[1]; 
return listed({Value(((-50.0) + (num(e_77617) * 1.5))), Value((12.0 + (double(i32(double(i32(num(e_77617)) >> (u32(1.0) & 31))) & i32(1.0)) * 0.9)))});
}
// sign2 88647
Value w12727(const Call& c) { (void)c;     Value K2_78399 = c[0]; Value P15_78400 = c[1]; Value t_78401 = c[2]; Value w_78402 = c[3]; Value b_78403 = c[4]; Value t184726 = c[5]; if (t184726.undef()) t184726 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_78404 = t184726; 
const Value t184727 = K2_78399; needObject(t184727); Value c2_78405 = get(t184727, NM(186), SITE(116985));
(void)({ const Value t184730 = ({ const Value t184728 = K2_78399; ({ const Value t184729[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P15_78400, NM(302), SITE(116986))))))), Value(700.0)}; invoke(t184728, NM(514), SITE(116987), t184729, uint32_t(2)); }); }); set(c2_78405, NM(26), t184730, SITE(116988)); t184730; });
Value W9_78406 = add(get(({ const Value t184731 = c2_78405; ({ const Value t184732[] = {t_78401}; invoke(t184731, NM(28), SITE(116989), t184732, uint32_t(1)); }); }), NM(29), SITE(116990)), Value(6.0));
if (less(W9_78406, Value((num(w_78402) * num(get(P15_78400, NM(302), SITE(116991))))), 1)) {
return undefined;
}
(void)({ const Value t184733 = P15_78400; ({ const Value t184734[] = {Value(({ double t184735 = (num(w_78402) / 2.0); (t184735 - ((num(W9_78406) / num(get(P15_78400, NM(302), SITE(116992)))) / 2.0)); })), b_78403, Value((num(W9_78406) / num(get(P15_78400, NM(302), SITE(116993))))), Value(Jmax(0.95, (9.0 / num(get(P15_78400, NM(302), SITE(116994)))))), q2_78404, Value(false)}; invoke(t184733, NM(488), SITE(116995), t184734, uint32_t(6)); }); });
(void)({ const Value t184739 = ({ const Value t184736 = K2_78399; ({ const Value t184737[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t184738 = (0.55 + (0.4 * num(get(get(K2_78399, NM(207), SITE(116996)), NM(502), SITE(116997))))); (t184738 + (0.3 * num(get(get(K2_78399, NM(207), SITE(116998)), NM(65), SITE(116999))))); }))}; invoke(t184736, NM(479), SITE(117000), t184737, uint32_t(2)); }); }); set(c2_78405, NM(27), t184739, SITE(117001)); t184739; });
(void)({ const Value t184740 = TX(11); set(c2_78405, NM(31), t184740, SITE(117002)); t184740; });
(void)({ const Value t184741 = c2_78405; ({ const Value t184742[] = {t_78401, ({ const Value t184743 = P15_78400; ({ const Value t184744[] = {Value((num(w_78402) / 2.0))}; invoke(t184743, NM(481), SITE(117003), t184744, uint32_t(1)); }); }), ({ const Value t184745 = P15_78400; ({ const Value t184746[] = {add(b_78403, Value(0.16))}; invoke(t184745, NM(485), SITE(117004), t184746, uint32_t(1)); }); })}; invoke(t184741, NM(33), SITE(117005), t184742, uint32_t(3)); }); });
(void)({ const Value t184747 = TX(13); set(c2_78405, NM(31), t184747, SITE(117006)); t184747; });
return undefined;
}
// engadin 88658
Value w12728(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78407 = c[0]; Value x_78408 = c[1]; Value y_78409 = c[2]; Value m3_78410 = c[3]; Value o_78411 = c[4]; 
Value r4_78412 = Value(function(w12729, "r4", 1, {o_78411}, 2)); Value P15_78413 = f419(K2_78407, made(SHAPE(76), {x_78408, y_78409, m3_78410, ({ const Value t184748[] = {K2_78407}; call(G.near_1101, undefined, t184748, uint32_t(1)); }), get(K2_78407, NM(190), SITE(117007)), r4_78412}), undefined); Value w_78414 = get(o_78411, NM(4), SITE(117008)); double H7_78415 = (8.6 + (2.4 * num(f12729(Value(1.0), o_78411)))); Value wall6_78416 = ({ Value t184749 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t184749, double(i32((num(f12729(Value(2.0), o_78411)) * 4.0)) | i32(0.0))); }); Value dark5_78417 = ({ const Value t184750 = wall6_78416; ({ const Value t184751[] = {Value(function(w12730, "", 1, {}, 2))}; invoke(t184750, NM(16), SITE(117009), t184751, uint32_t(1)); }); }); double rise_78418 = (num(w_78414) * 0.2);
(void)({ const Value t184752 = P15_78413; ({ const Value t184753[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78415)}), listed({Value((num(w_78414) / 2.0)), Value((H7_78415 + rise_78418))}), listed({w_78414, Value(H7_78415)}), listed({w_78414, Value((-0.3))})}), wall6_78416}; invoke(t184752, NM(487), SITE(117010), t184753, uint32_t(2)); }); });
if (less(m3_78410, Value(3.0), 1)) {
{
Value l_78424 = Value(array());
for (Walk t184754(listed({Value(0.35), Value((num(w_78414) - 1.25))})); t184754.next();) { Value a3_78425 = t184754.now();
{ double e_78426 = 0.0;
for (; (e_78426 < ((H7_78415 / 0.9) - 1.0)); (e_78426 = (e_78426 + 1.0))) {
{
(void)({ const Value t184756 = l_78424; ({ const Value t184757[] = {listed({listed({a3_78425, Value((0.3 + (e_78426 * 0.9)))}), listed({add(a3_78425, Value(0.9)), Value((0.3 + (e_78426 * 0.9)))}), listed({add(a3_78425, Value(0.9)), Value((1.2 + (e_78426 * 0.9)))}), listed({a3_78425, Value((1.2 + (e_78426 * 0.9)))}), listed({a3_78425, Value((0.3 + (e_78426 * 0.9)))})}), listed({listed({a3_78425, Value((0.3 + (e_78426 * 0.9)))}), listed({add(a3_78425, Value(0.9)), Value((1.2 + (e_78426 * 0.9)))})})}; invoke(t184756, NM(2), SITE(117011), t184757, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t184758 = P15_78413; ({ const Value t184759[] = {l_78424, dark5_78417, Value(0.8)}; invoke(t184758, NM(210), SITE(117012), t184759, uint32_t(3)); }); });
(void)({ const Value t184760 = P15_78413; ({ const Value t184761[] = {listed({({ const Value t184762 = global(NM(122), SITE(117013)); ({ const Value t184763[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12731, "", 2, {w_78414, Value(H7_78415)}, 2))}; invoke(t184762, NM(123), SITE(117014), t184763, uint32_t(2)); }); })}), dark5_78417, Value(0.9)}; invoke(t184760, NM(210), SITE(117015), t184761, uint32_t(3)); }); });
(void)({ const Value t184764 = P15_78413; ({ const Value t184765[] = {Value((num(w_78414) / 2.0)), Value((H7_78415 + (rise_78418 * 0.3))), Value(0.75), null}; invoke(t184764, NM(349), SITE(117016), t184765, uint32_t(4)); }); });
(void)({ const Value t184766 = P15_78413; ({ const Value t184767[] = {({ const Value t184768 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t184769[] = {Value(function(w12732, "", 1, {w_78414, Value(H7_78415), Value(rise_78418)}, 2))}; invoke(t184768, NM(16), SITE(117017), t184769, uint32_t(1)); }); }), dark5_78417, Value(0.8)}; invoke(t184766, NM(210), SITE(117018), t184767, uint32_t(3)); }); });
}
}
double nx_78419 = Jmax(3.0, Jround((num(w_78414) / 3.2))); double d_78420 = ((num(w_78414) - 3.0) / nx_78419);
{ double f3_78430 = 0.0;
for (; (f3_78430 < 3.0); (f3_78430 = (f3_78430 + 1.0))) {
{ double e_78431 = 0.0;
for (; (e_78431 < nx_78419); (e_78431 = (e_78431 + 1.0))) {
{
if (truthy(({ const bool t184774 = !truthy(f3_78430); !t184774 ? Value(t184774) : ({ const bool t184773 = (e_78431 == 1.0); t184773 ? Value(t184773) : ({ const bool t184772 = (e_78431 == (nx_78419 - 1.0)); !t184772 ? Value(t184772) : get(o_78411, NM(606), SITE(117019)); }); }); }))) {
continue;
}
double a3_78432 = (1.5 + (d_78420 * (e_78431 + 0.5))); double b_78433 = (1.1 + (f3_78430 * 2.75));
(void)({ const Value t184775 = P15_78413; ({ const Value t184776[] = {listed({listed({Value((a3_78432 - 0.85)), Value((b_78433 - 0.3))}), listed({Value((a3_78432 - 0.85)), Value((b_78433 + 1.35))}), listed({Value((a3_78432 + 0.85)), Value((b_78433 + 1.35))}), listed({Value((a3_78432 + 0.85)), Value((b_78433 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78410, Value(3.0), 1))}; invoke(t184775, NM(487), SITE(117020), t184776, uint32_t(3)); }); });
(void)({ const Value t184777 = P15_78413; ({ const Value t184778[] = {listed({listed({Value((a3_78432 - 0.85)), Value((b_78433 - 0.3))}), listed({Value((a3_78432 - 0.48)), Value(b_78433)}), listed({Value((a3_78432 - 0.48)), Value((b_78433 + 1.05))}), listed({Value((a3_78432 - 0.85)), Value((b_78433 + 1.35))})}), dark5_78417, Value(false)}; invoke(t184777, NM(487), SITE(117021), t184778, uint32_t(3)); }); });
(void)({ const Value t184779 = P15_78413; ({ const Value t184780[] = {Value((a3_78432 - 0.48)), Value(b_78433), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t184782 = ({ Value t184781 = get(o_78411, NM(516), SITE(117022)); add(t184781, Value((f3_78430 * 9.0))); }); add(t184782, Value(e_78431)); })}; invoke(t184779, NM(495), SITE(117023), t184780, uint32_t(9)); }); });
if (truthy(({ const Value t184786 = ({ const Value t184784 = ({ const double t184783 = f3_78430; !truthy(t184783) ? Value(t184783) : Value(less(get(K2_78407, NM(559), SITE(117024)), Value(0.3), 0)); }); !truthy(t184784) ? t184784 : Value(less(get(get(K2_78407, NM(207), SITE(117025)), NM(502), SITE(117026)), Value(0.1), 1)); }); !truthy(t184786) ? t184786 : Value(less(f12729(Value(({ double t184785 = (20.0 + e_78431); (t184785 + (f3_78430 * 9.0)); })), o_78411), Value(0.5), 0)); }))) {
(void)({ const Value t184787 = P15_78413; ({ const Value t184788[] = {Value((a3_78432 - 0.6)), Value((b_78433 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t184787, NM(488), SITE(117027), t184788, uint32_t(6)); }); });
}
}
} }
} }
double a2_78421 = (1.5 + (d_78420 * 1.5));
(void)({ const Value t184789 = P15_78413; ({ const Value t184790[] = {listed({listed({Value((a2_78421 - 1.3)), Value(0.0)}), listed({Value((a2_78421 - 1.3)), Value(2.1)}), listed({Value((a2_78421 - 0.8)), Value(2.9)}), listed({Value(a2_78421), Value(3.2)}), listed({Value((a2_78421 + 0.8)), Value(2.9)}), listed({Value((a2_78421 + 1.3)), Value(2.1)}), listed({Value((a2_78421 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t184789, NM(487), SITE(117028), t184790, uint32_t(2)); }); });
(void)({ const Value t184791 = P15_78413; ({ const Value t184792[] = {listed({listed({listed({Value(a2_78421), Value(0.0)}), listed({Value(a2_78421), Value(3.2)})})}), get(P15_78413, NM(190), SITE(117029)), Value(0.9)}; invoke(t184791, NM(210), SITE(117030), t184792, uint32_t(3)); }); });
(void)({ const Value t184793 = P15_78413; ({ const Value t184794[] = {listed({listed({Value((-1.0)), Value((H7_78415 - (1.0 * 0.4)))}), listed({Value((num(w_78414) / 2.0)), Value(((H7_78415 + rise_78418) + 0.1))}), listed({add(w_78414, Value(1.0)), Value((H7_78415 - 0.4))}), listed({add(w_78414, Value(1.0)), Value(H7_78415)}), listed({Value((num(w_78414) / 2.0)), Value(((H7_78415 + rise_78418) + 0.6))}), listed({Value((-1.0)), Value(H7_78415)})}), ({ const Value t184795 = P15_78413; ({ const Value t184796[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184795, NM(491), SITE(117031), t184796, uint32_t(1)); }); })}; invoke(t184793, NM(487), SITE(117032), t184794, uint32_t(2)); }); });
if (less(f12729(Value(5.0), o_78411), Value(0.7), 0)) {
(void)({ const Value t184797 = P15_78413; ({ const Value t184798[] = {Value((num(w_78414) * 0.68)), Value((H7_78415 + (rise_78418 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184797, NM(488), SITE(117033), t184798, uint32_t(5)); }); });
}
if (truthy(get(o_78411, NM(606), SITE(117034)))) {
(void)({ const Value t184799[] = {K2_78407, P15_78413, ({ Value t184800 = get(get(G.DIALECT_1355, NM(1534), SITE(117035)), NM(3290), SITE(117036)); element(t184800, Jmod((Jmod(num(get(o_78411, NM(626), SITE(117037))), 7.0) + 7.0), 7.0)); }), w_78414, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2789, undefined, t184799, uint32_t(6)); });
}
return undefined;
}
// scooters 89127
Value w12780(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78564 = c[0]; Value q2_78565 = c[1]; Value T6_78566 = c[2]; 
Value P15_78567 = f419(K2_78564, T6_78566, undefined);
{ double e_78568 = 0.0;
for (; (e_78568 < 4.0); (e_78568 = (e_78568 + 1.0))) {
{
double a2_78569 = ((-4.0) + (e_78568 * 1.9)); Value c2_78570 = ({ Value t184984 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t184984, double(i32(num(({ double t184983 = e_78568; add(Value(t184983), get(q2_78565, NM(532), SITE(117189))); }))) & i32(3.0))); });
for (Walk t184985(listed({Value((-0.55)), Value(0.6)})); t184985.next();) { Value b_78571 = t184985.now();
(void)({ const Value t184986 = P15_78567; ({ const Value t184987[] = {add(Value(a2_78569), b_78571), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t184986, NM(349), SITE(117190), t184987, uint32_t(4)); }); });
}
(void)({ const Value t184988 = P15_78567; ({ const Value t184989[] = {listed({listed({Value((a2_78569 - 0.9)), Value(0.4)}), listed({Value((a2_78569 - 0.75)), Value(0.85)}), listed({Value((a2_78569 - 0.1)), Value(0.8)}), listed({Value((a2_78569 + 0.05)), Value(0.38)}), listed({Value((a2_78569 + 0.35)), Value(0.36)}), listed({Value((a2_78569 + 0.5)), Value(1.02)}), listed({Value((a2_78569 + 0.64)), Value(0.98)}), listed({Value((a2_78569 + 0.55)), Value(0.24)}), listed({Value((a2_78569 - 0.3)), Value(0.22)})}), c2_78570}; invoke(t184988, NM(487), SITE(117191), t184989, uint32_t(2)); }); });
(void)({ const Value t184990 = P15_78567; ({ const Value t184991[] = {listed({listed({Value((a2_78569 - 0.75)), Value(0.85)}), listed({Value((a2_78569 - 0.7)), Value(0.98)}), listed({Value((a2_78569 - 0.05)), Value(0.95)}), listed({Value((a2_78569 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t184990, NM(487), SITE(117192), t184991, uint32_t(2)); }); });
(void)({ const Value t184992 = P15_78567; ({ const Value t184993[] = {listed({listed({listed({Value((a2_78569 + 0.5)), Value(1.02)}), listed({Value((a2_78569 + 0.36)), Value(1.12)})})}), get(P15_78567, NM(190), SITE(117193)), Value(1.1)}; invoke(t184992, NM(210), SITE(117194), t184993, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t184994[] = {K2_78564}; call(G.out4_2813, undefined, t184994, uint32_t(1)); }))) {
{
(void)({ const Value t184995[] = {K2_78564, q2_78565, Value(4.0), made(SHAPE(277), {Value((-1.0)), TX(1078)})}; call(G.one6_2816, undefined, t184995, uint32_t(4)); });
(void)({ const Value t184996[] = {K2_78564, q2_78565, Value(4.9), made(SHAPE(1574), {Value((-1.0)), TX(1417)}), Value(1.0)}; call(G.one6_2816, undefined, t184996, uint32_t(5)); });
}
}
return undefined;
}
// applecrates 89262
Value w12791(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78638 = c[0]; Value q2_78639 = c[1]; Value T6_78640 = c[2]; 
Value P15_78641 = f419(K2_78638, T6_78640, undefined);
{ double e_78642 = 0.0;
for (; (e_78642 < 5.0); (e_78642 = (e_78642 + 1.0))) {
{ double u_78643 = 0.0;
for (; ({ double t185176 = u_78643; (t185176 < ((e_78642 < 2.0) ? 3.0 : ((e_78642 < 4.0) ? 2.0 : 1.0))); }); (u_78643 = (u_78643 + 1.0))) {
{
(void)({ const Value t185177 = P15_78641; ({ const Value t185178[] = {Value(((-3.0) + (e_78642 * 1.35))), Value((u_78643 * 0.85)), Value(1.25), Value(0.8), listed({Value(176.0), Value(138.0), Value(92.0)})}; invoke(t185177, NM(488), SITE(117294), t185178, uint32_t(5)); }); });
(void)({ const Value t185179 = P15_78641; ({ const Value t185180[] = {Value(((-2.9) + (e_78642 * 1.35))), Value(((u_78643 * 0.85) + 0.62)), Value(1.05), Value(0.22), (truthy(double(i32(e_78642) & i32(1.0))) ? listed({Value(190.0), Value(56.0), Value(46.0)}) : listed({Value(170.0), Value(178.0), Value(74.0)})), Value(false)}; invoke(t185179, NM(488), SITE(117295), t185180, uint32_t(6)); }); });
}
} }
} }
if (truthy(({ const Value t185181[] = {K2_78638}; call(G.out4_2813, undefined, t185181, uint32_t(1)); }))) {
{
(void)({ const Value t185182[] = {K2_78638, q2_78639, Value((-4.4)), made(SHAPE(1911), {Value(1.0), TX(1080), Value(2.0), TX(11759)})}; call(G.one6_2816, undefined, t185182, uint32_t(4)); });
(void)({ const Value t185183 = K2_78638; ({ const Value t185184[] = {made(SHAPE(1912), {TX(180), add(get(q2_78639, NM(103), SITE(117296)), Value(7.5)), Value(1.0), Value(0.0), Value(3.6), Value(1.0), TX(12467), Value(0.0)}), get(q2_78639, NM(522), SITE(117297)), Value(function(w12792, "", 1, {K2_78638, q2_78639}, 2))}; invoke(t185183, NM(1604), SITE(117298), t185184, uint32_t(3)); }); });
}
}
return undefined;
}
// passdogs 89412
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78724 = c[0]; Value q2_78725 = c[1]; Value T6_78726 = c[2]; 
if (!truthy(({ const Value t185351[] = {K2_78724}; call(G.out4_2813, undefined, t185351, uint32_t(1)); }))) {
return undefined;
}
Value g_78727 = ({ const Value t185352[] = {K2_78724, Value(24.0), Value(0.9), Value((num(({ const Value t185353 = T6_78726; ({ const Value t185354[] = {Value(1.0)}; invoke(t185353, NM(61), SITE(117393), t185354, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1038, undefined, t185352, uint32_t(4)); });
(void)({ const Value t185355[] = {K2_78724, q2_78725, get(g_78727, NM(7), SITE(117394)), made(SHAPE(1915), {Value((num(get(g_78727, NM(762), SITE(117395))) * 4.4)), get(g_78727, NM(370), SITE(117396)), Value(2.0), TX(2025), TX(2309), TX(2309)})}; call(G.one6_2816, undefined, t185355, uint32_t(4)); });
for (Walk t185356(listed({Value(1.6), Value(3.0)})); t185356.next();) { Value e_78728 = t185356.now();
{
(void)({ const Value t185357 = K2_78724; ({ const Value t185358[] = {TX(970), ({ Value t185360 = ({ Value t185359 = get(q2_78725, NM(103), SITE(117397)); add(t185359, get(g_78727, NM(7), SITE(117398))); }); add(t185360, Value((num(get(g_78727, NM(370), SITE(117399))) * num(e_78728)))); }), get(q2_78725, NM(522), SITE(117400)), made(SHAPE(1594), {get(g_78727, NM(370), SITE(117401)), add(Value((num(get(g_78727, NM(762), SITE(117402))) * 3.0)), e_78728), (less(e_78728, Value(2.0), 1) ? TX(1302) : TX(12484)), Value(1.35), Value((num(get(K2_78724, NM(507), SITE(117403))) * 4.0))})}; invoke(t185357, NM(1161), SITE(117404), t185358, uint32_t(4)); }); });
}
}
return undefined;
}
// cushion 90147
Value w12886(const Call& c) { Globals& G = *now_; (void)c;     Value s2_79059 = c[0]; 
Value l_79060 = listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})});
{ double e_79061 = 0.0;
for (; (e_79061 < 15.0); (e_79061 = (e_79061 + 1.0))) {
{
double a2_79062 = (M_PI * (1.06 - ((1.12 * e_79061) / 14.0))); double k_79063 = ({ double t186013 = (truthy(double(i32(e_79061) & i32(1.0))) ? 0.88 : 1.04); (t186013 + (0.1 * (num(({ const Value t186012[] = {s2_79059, Value(e_79061), Value(25.0)}; call(G.hash_268, undefined, t186012, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t186014 = l_79060; ({ const Value t186015[] = {listed({Value(((std::cos(a2_79062) * 0.58) * k_79063)), Value(Jmax(0.03, (0.12 + ((std::sin(a2_79062) * 0.82) * k_79063))))})}; invoke(t186014, NM(2), SITE(117783), t186015, uint32_t(1)); }); });
}
} }
return ({ const Value t186016[] = {listed({l_79060})}; call(G.many_2855, undefined, t186016, uint32_t(1)); });
}
// slickrock 91840
Value w13036(const Call& c) { Globals& G = *now_; (void)c;     Value X_79898 = c[0]; Value z_79899 = c[1]; Value base11_79900 = c[2]; Value k_79901 = c[3]; Value sd_79902 = c[4]; 
double off3_79903 = Jmax(0.0, (num(z_79899) - 36.0)); Value q2_79904 = ({ const Value t188550[] = {sd_79902, add(Value(1440.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.16) + 50.0)))}; call(G.noise_269, undefined, t188550, uint32_t(3)); }); Value R6_79905 = ({ const Value t188551[] = {sd_79902, add(Value(1430.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t188551, uint32_t(3)); });
if (less(z_79899, Value(400.0), 0)) {
return Value(({ Value t188554 = ({ Value t188552 = add(base11_79900, Value((off3_79903 * (0.012 + (0.03 * num(R6_79905)))))); add(t188552, Value(((0.6 + (off3_79903 * 0.012)) * num(q2_79904)))); }); (num(t188554) - (1.6 * num(({ const Value t188553[] = {Value(off3_79903), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t188553, uint32_t(3)); })))); }));
}
Value H7_79906 = ({ const Value t188555 = element(G.WALL2_2913, z_79899); !t188555.none() ? t188555 : Value((less(z_79899, Value(700.0), 0) ? 17.0 : (less(z_79899, Value(1300.0), 0) ? 40.0 : (less(z_79899, Value(2600.0), 0) ? 92.0 : (less(z_79899, Value(5000.0), 0) ? 170.0 : (less(z_79899, Value(9000.0), 0) ? 260.0 : (less(z_79899, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_79907 = ({ const Value t188556[] = {sd_79902, X_79898, z_79899}; call(G.mesa2_2912, undefined, t188556, uint32_t(3)); }); double up6_79908 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t188557[] = {sd_79902, add(Value(1764.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.7) + 200.0)))}; call(G.noise_269, undefined, t188557, uint32_t(3)); })))));
return ({ Value t188563 = ({ Value t188560 = ({ Value t188559 = ({ Value t188558 = add(base11_79900, Value((off3_79903 * 0.01))); add(t188558, Value((6.0 * num(R6_79905)))); }); add(t188559, Value((1.6 * num(q2_79904)))); }); add(t188560, Value(((num(H7_79906) * num(M7_79907)) * up6_79908))); }); add(t188563, Value((({ double t188562 = (num(H7_79906) * 0.12); (t188562 * Jmax(0.0, num(({ const Value t188561[] = {sd_79902, add(Value(1766.0), k_79901), Value((num(X_79898) / ((num(z_79899) * 0.06) + 20.0)))}; call(G.noise_269, undefined, t188561, uint32_t(3)); })))); }) * num(M7_79907)))); });
}
// kindOf5 92507
Value w13092(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80130 = c[0]; Value i_80131 = c[1]; 
return (equal(i_80131, element(({ const Value t188880[] = {get(K2_80130, NM(515), SITE(119549)), ({ const Value t188881[] = {K2_80130, Value((num(i_80131) * 24.0))}; call(G.townAt_989, undefined, t188881, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once2_988, undefined, t188880, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t188879 = G.ROW__2953; element(t188879, Jmod((Jmod(num(add(i_80131, Value(double(i32((num(({ const Value t188878[] = {get(get(K2_80130, NM(515), SITE(119547)), NM(516), SITE(119548)), Value(1859.0), Value(std::floor((num(i_80131) / 13.0)))}; call(G.hash_268, undefined, t188878, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// creek 95279
Value w13311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81271 = c[0]; Value P15_81272 = c[1]; Value a2_81273 = c[2]; Value b_81274 = c[3]; Value s2_81275 = c[4]; 
double n3_81276 = 16.0; Value up6_81277 = Value(array()); Value low9_81278 = Value(array());
{ double e_81279 = 0.0;
for (; (e_81279 <= n3_81276); (e_81279 = (e_81279 + 1.0))) {
{
double u_81280 = (e_81279 / n3_81276); Value x_81281 = add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * u_81280))); double w_81282 = (0.17 * Jpow(std::sin((M_PI * u_81280)), 0.5));
(void)({ const Value t191812 = up6_81277; ({ const Value t191813[] = {listed({x_81281, Value((0.05 + (w_81282 * (0.7 + (0.6 * num(({ const Value t191814[] = {s2_81275, Value(e_81279), Value(1.0)}; call(G.hash_268, undefined, t191814, uint32_t(3)); })))))))})}; invoke(t191812, NM(2), SITE(121308), t191813, uint32_t(1)); }); });
(void)({ const Value t191815 = low9_81278; ({ const Value t191816[] = {listed({x_81281, Value((0.02 - (w_81282 * (0.7 + (0.6 * num(({ const Value t191817[] = {s2_81275, Value(e_81279), Value(2.0)}; call(G.hash_268, undefined, t191817, uint32_t(3)); })))))))})}; invoke(t191815, NM(2), SITE(121309), t191816, uint32_t(1)); }); });
}
} }
(void)({ const Value t191818 = P15_81272; ({ const Value t191819[] = {({ Arr* t191820 = array(2); spread(t191820, up6_81277); spread(t191820, ({ const Value t191821 = low9_81278; invoke(t191821, NM(59), SITE(121310), nullptr, uint32_t(0)); })); Value{t191820}; }), ({ const Value t191822 = K2_81271; ({ const Value t191823[] = {({ const Value t191824 = K2_81271; ({ const Value t191825[] = {get(get(K2_81271, NM(207), SITE(121311)), NM(506), SITE(121312)), get(get(K2_81271, NM(207), SITE(121313)), NM(104), SITE(121314)), Value(0.4)}; invoke(t191824, NM(480), SITE(121315), t191825, uint32_t(3)); }); })}; invoke(t191822, NM(479), SITE(121316), t191823, uint32_t(1)); }); }), Value(false)}; invoke(t191818, NM(487), SITE(121317), t191819, uint32_t(3)); }); });
(void)({ const Value t191826 = P15_81272; ({ const Value t191827[] = {listed({listed({listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.2))), Value(0.06)}), listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.55))), Value((-0.03))}), listed({add(a2_81273, Value(((num(b_81274) - num(a2_81273)) * 0.8))), Value(0.0)})})}), ({ const Value t191828 = K2_81271; ({ const Value t191829[] = {({ const Value t191830 = K2_81271; ({ const Value t191831[] = {get(get(K2_81271, NM(207), SITE(121318)), NM(506), SITE(121319)), G.WHITE3_1030, Value((0.4 * num(get(get(K2_81271, NM(207), SITE(121320)), NM(502), SITE(121321)))))}; invoke(t191830, NM(480), SITE(121322), t191831, uint32_t(3)); }); }), Value(0.7)}; invoke(t191828, NM(479), SITE(121323), t191829, uint32_t(2)); }); }), Value(0.8)}; invoke(t191826, NM(210), SITE(121324), t191827, uint32_t(3)); }); });
{ double e_81283 = 0.0;
for (; (e_81283 < 7.0); (e_81283 = (e_81283 + 1.0))) {
{
Value x_81284 = add(a2_81273, Value(({ double t191834 = (num(b_81274) - num(a2_81273)); (t191834 * (0.06 + (0.88 * num(({ const Value t191833[] = {s2_81275, Value(e_81283), Value(3.0)}; call(G.hash_268, undefined, t191833, uint32_t(3)); }))))); }))); double y_81285 = (truthy(double(i32(e_81283) & i32(1.0))) ? 0.12 : (-0.16)); double k_81286 = (0.14 + (0.16 * num(({ const Value t191835[] = {s2_81275, Value(e_81283), Value(4.0)}; call(G.hash_268, undefined, t191835, uint32_t(3)); }))));
(void)({ const Value t191836 = P15_81272; ({ const Value t191837[] = {listed({listed({Value((num(x_81284) - k_81286)), Value(y_81285)}), listed({Value((num(x_81284) - (k_81286 * 0.6))), Value((y_81285 + (k_81286 * 0.8)))}), listed({add(x_81284, Value((k_81286 * 0.5))), Value((y_81285 + (k_81286 * 0.7)))}), listed({add(x_81284, Value(k_81286)), Value(y_81285)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t191836, NM(487), SITE(121325), t191837, uint32_t(2)); }); });
}
} }
return undefined;
}
// wash3 96502
Value w13458(const Call& c) { (void)c;     Value K2_82069 = c[0]; Value P15_82070 = c[1]; Value l_82071 = c[2]; Value col_82072 = c[3]; Value t193720 = c[4]; if (t193720.undef()) t193720 = Value(0.5); Value al_82073 = t193720; 
double v_82074 = (num(get(get(K2_82069, NM(207), SITE(122526)), NM(65), SITE(122527))) * num(al_82073));
if ((v_82074 < 0.02)) {
return undefined;
}
Value c2_82075 = get(K2_82069, NM(186), SITE(122528));
double a0_82076 = 1000000000.0; double a1_82077 = (-1000000000.0);
for (Walk t193721(l_82071); t193721.next();) { const Value t193722 = listOf(t193721.now()); Value b_82079 = element(t193722, 1.0);
{
(void)(a0_82076 = Jmin(a0_82076, Jmax(0.0, num(b_82079))));
(void)(a1_82077 = Jmax(a1_82077, num(b_82079)));
}
}
Value g_82078 = ({ const Value t193723 = c2_82075; ({ const Value t193724[] = {Value(0.0), ({ const Value t193725 = P15_82070; ({ const Value t193726[] = {Value(a0_82076)}; invoke(t193725, NM(485), SITE(122529), t193726, uint32_t(1)); }); }), Value(0.0), ({ const Value t193727 = P15_82070; ({ const Value t193728[] = {Value(a1_82077)}; invoke(t193727, NM(485), SITE(122530), t193728, uint32_t(1)); }); })}; invoke(t193723, NM(301), SITE(122531), t193724, uint32_t(4)); }); });
(void)({ const Value t193729 = g_82078; ({ const Value t193730[] = {Value(0.0), ({ const Value t193731 = K2_82069; ({ const Value t193732[] = {col_82072, Value(v_82074)}; invoke(t193731, NM(479), SITE(122532), t193732, uint32_t(2)); }); })}; invoke(t193729, NM(45), SITE(122533), t193730, uint32_t(2)); }); });
(void)({ const Value t193733 = g_82078; ({ const Value t193734[] = {Value(0.5), ({ const Value t193735 = K2_82069; ({ const Value t193736[] = {col_82072, Value((v_82074 * 0.55))}; invoke(t193735, NM(479), SITE(122534), t193736, uint32_t(2)); }); })}; invoke(t193733, NM(45), SITE(122535), t193734, uint32_t(2)); }); });
(void)({ const Value t193737 = g_82078; ({ const Value t193738[] = {Value(1.0), ({ const Value t193739 = K2_82069; ({ const Value t193740[] = {col_82072, Value((v_82074 * 0.22))}; invoke(t193739, NM(479), SITE(122536), t193740, uint32_t(2)); }); })}; invoke(t193737, NM(45), SITE(122537), t193738, uint32_t(2)); }); });
(void)({ const Value t193741 = P15_82070; ({ const Value t193742[] = {l_82071}; invoke(t193741, NM(314), SITE(122538), t193742, uint32_t(1)); }); });
(void)({ const Value t193743 = g_82078; set(c2_82075, NM(27), t193743, SITE(122539)); t193743; });
(void)({ const Value t193744 = c2_82075; invoke(t193744, NM(204), SITE(122540), nullptr, uint32_t(0)); });
return undefined;
}
// stick2 97803
Value w13539(const Call& c) { (void)c;     Value x02_82543 = c[0]; Value y02_82544 = c[1]; Value x12_82545 = c[2]; Value y12_82546 = c[3]; Value w0_82547 = c[4]; Value t194949 = c[5]; if (t194949.undef()) t194949 = w0_82547; Value w1_82548 = t194949; 
double d_82549 = ({ const double t194951 = ({ double t194950 = (num(x12_82545) - num(x02_82543)); Jhypot(t194950, (num(y12_82546) - num(y02_82544))); }); truthy(t194951) ? t194951 : 1.0; }); double a2_82550 = ((-(num(y12_82546) - num(y02_82544))) / d_82549); double b_82551 = ((num(x12_82545) - num(x02_82543)) / d_82549);
return listed({listed({add(x02_82543, Value((a2_82550 * num(w0_82547)))), add(y02_82544, Value((b_82551 * num(w0_82547))))}), listed({add(x12_82545, Value((a2_82550 * num(w1_82548)))), add(y12_82546, Value((b_82551 * num(w1_82548))))}), listed({Value((num(x12_82545) - (a2_82550 * num(w1_82548)))), Value((num(y12_82546) - (b_82551 * num(w1_82548))))}), listed({Value((num(x02_82543) - (a2_82550 * num(w0_82547)))), Value((num(y02_82544) - (b_82551 * num(w0_82547))))})});
}
// goats 98624
Value w13683(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83197 = c[0]; Value q2_83198 = c[1]; Value T6_83199 = c[2]; 
(void)({ const Value t196002 = K2_83197; ({ const Value t196003[] = {q2_83198, TX(1146), made(SHAPE(1539), {({ const Value t196004[] = {T6_83199, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3122, undefined, t196004, uint32_t(4)); }), Value(11.0)})}; invoke(t196002, NM(1579), SITE(123767), t196003, uint32_t(3)); }); });
if (less(({ const Value t196005 = T6_83199; ({ const Value t196006[] = {Value(5.0)}; invoke(t196005, NM(61), SITE(123768), t196006, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t196007[] = {K2_83197, ({ const Value t196008[] = {K2_83197, get(q2_83198, NM(532), SITE(123769)), Value((-0.6))}; call(G.day10_3104, undefined, t196008, uint32_t(3)); }), Value(function(w13684, "", 0, {K2_83197, q2_83198}, 2))}; call(G.show_3106, undefined, t196007, uint32_t(3)); });
}
return undefined;
}
// function 99339
Value w13772(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83671 = c.fn->held_()[0]; const Value i_83672 = c.fn->held_()[1]; const Value T6_83673 = c.fn->held_()[2];   
return ({ const Value t197538 = G.things5_3149; ({ const Value t197539[] = {K2_83671, i_83672, T6_83673}; invoke(t197538, NM(3328), SITE(124801), t197539, uint32_t(3)); }); });
}
// shop 100062
Value w13807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83916 = c[0]; Value i_83917 = c[1]; Value B14_83918 = c[2]; Value T6_83919 = c[3]; 
Value P15_83920 = ({ const Value t198300[] = {K2_83916, ({ const Value t198301 = B14_83918; ({ const Value t198302[] = {Value(0.0)}; invoke(t198301, NM(481), SITE(125313), t198302, uint32_t(1)); }); }), ({ const Value t198303 = B14_83918; ({ const Value t198304[] = {Value(0.0)}; invoke(t198303, NM(485), SITE(125314), t198304, uint32_t(1)); }); }), get(B14_83918, NM(302), SITE(125315)), get(T6_83919, NM(190), SITE(125316))}; call(G.pen4_2849, undefined, t198300, uint32_t(5)); }); Value mat5_83921 = Value(function(w13808, "mat5", 1, {K2_83916, T6_83919}, 2)); Value acc_83922 = f13808(get(T6_83919, NM(1089), SITE(125317)), K2_83916, T6_83919); Value k_83923 = ({ const Value t198305[] = {i_83917}; call(G.look2_3154, undefined, t198305, uint32_t(1)); }); const Value t198306 = K2_83916; needObject(t198306); Value L5_83925 = get(t198306, NM(207), SITE(125318));
(void)({ const double t198307 = 1.0; set(get(K2_83916, NM(186), SITE(125319)), NM(290), Value(t198307), SITE(125320)); t198307; });
(void)({ Value t198309 = get(K2_83916, NM(186), SITE(125322)); ({ const Value t198308 = get(T6_83919, NM(190), SITE(125321)); set(t198309, NM(289), t198308, SITE(125323)); t198308; }); });
if (equal(k_83923, TX(529))) {
{
Value o_83928 = f13808(G.PLASTER_1262, K2_83916, T6_83919); Value w_83929 = f13808(listed({Value(250.0), Value(246.0), Value(232.0)}), K2_83916, T6_83919); Value glass3_83930 = ({ const Value t198310 = K2_83916; ({ const Value t198311[] = {({ const Value t198312 = K2_83916; ({ const Value t198313[] = {({ const Value t198314 = T6_83919; ({ const Value t198315[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; invoke(t198314, NM(892), SITE(125324), t198315, uint32_t(1)); }); }), G.WARM13_3110, Value((0.7 * num(get(L5_83925, NM(65), SITE(125325)))))}; invoke(t198312, NM(480), SITE(125326), t198313, uint32_t(3)); }); })}; invoke(t198310, NM(479), SITE(125327), t198311, uint32_t(1)); }); });
if (!truthy(get(T6_83919, NM(656), SITE(125328)))) {
{
(void)({ const Value t198316 = P15_83920; ({ const Value t198317[] = {listed({listed({Value((-1.5)), Value(3.9)}), listed({Value((-1.5)), Value(14.2)}), listed({Value(0.3), Value(14.2)}), listed({Value(0.3), Value(12.9)}), listed({Value(0.9), Value(12.9)}), listed({Value(0.9), Value(11.2)}), listed({Value(1.5), Value(11.2)}), listed({Value(1.5), Value(3.9)})}), o_83928}; invoke(t198316, NM(487), SITE(125329), t198317, uint32_t(2)); }); });
(void)({ const Value t198318 = P15_83920; ({ const Value t198319[] = {listed({listed({listed({Value((-1.1)), Value(14.2)}), listed({Value((-1.1)), Value(16.0)})}), listed({listed({Value((-0.1)), Value(14.2)}), listed({Value((-0.1)), Value(16.0)})})}), ({ const Value t198320 = K2_83916; ({ const Value t198321[] = {({ const Value t198322 = T6_83919; ({ const Value t198323[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t198322, NM(892), SITE(125330), t198323, uint32_t(1)); }); })}; invoke(t198320, NM(479), SITE(125331), t198321, uint32_t(1)); }); }), Value(1.2)}; invoke(t198318, NM(210), SITE(125332), t198319, uint32_t(3)); }); });
(void)({ const Value t198324 = P15_83920; ({ const Value t198325[] = {listed({listed({Value((-3.6)), Value(3.9)}), listed({Value((-3.6)), Value(7.2)}), listed({Value((-3.2)), Value(7.6)}), listed({Value(3.2), Value(7.6)}), listed({Value(3.6), Value(7.2)}), listed({Value(3.6), Value(3.9)})}), o_83928}; invoke(t198324, NM(487), SITE(125333), t198325, uint32_t(2)); }); });
(void)({ const Value t198326 = P15_83920; ({ const Value t198327[] = {Value((-3.4)), Value(6.1), Value(6.8), Value(1.0), glass3_83930}; invoke(t198326, NM(488), SITE(125334), t198327, uint32_t(5)); }); });
(void)({ const Value t198328 = P15_83920; ({ const Value t198329[] = {({ const Value t198330 = global(NM(122), SITE(125335)); ({ const Value t198331[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w13810, "", 2, {}, 2))}; invoke(t198330, NM(123), SITE(125336), t198331, uint32_t(2)); }); }), w_83929, Value(1.2)}; invoke(t198328, NM(210), SITE(125337), t198329, uint32_t(3)); }); });
for (Walk t198332(listed({Value(5.75), Value(7.25)})); t198332.next();) { Value y_83933 = t198332.now();
(void)({ const Value t198333 = P15_83920; ({ const Value t198334[] = {Value((-3.6)), y_83933, Value(7.2), Value(0.1), w_83929, Value(false)}; invoke(t198333, NM(488), SITE(125338), t198334, uint32_t(6)); }); });
}
}
}
(void)({ const Value t198335 = P15_83920; ({ const Value t198336[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.0)}), listed({Value((-8.7)), Value(3.6)}), listed({Value((-8.0)), Value(3.9)}), listed({Value(9.0), Value(3.9)}), listed({Value(9.7), Value(3.6)}), listed({Value(10.0), Value(3.0)}), listed({Value(10.0), Value(0.0)})}), o_83928}; invoke(t198335, NM(487), SITE(125339), t198336, uint32_t(2)); }); });
for (Walk t198337(listed({Value(3.05), Value(3.3), Value(3.55)})); t198337.next();) { Value y_83934 = t198337.now();
(void)({ const Value t198338 = P15_83920; ({ const Value t198339[] = {Value((-8.9)), y_83934, Value(18.8), Value(0.09), w_83929, Value(false)}; invoke(t198338, NM(488), SITE(125340), t198339, uint32_t(6)); }); });
}
if (!truthy(get(T6_83919, NM(656), SITE(125341)))) {
{
(void)({ const Value t198340 = P15_83920; ({ const Value t198341[] = {G.NDEGE_1261, Value(0.0), Value(9.45), ({ const Value t198342[] = {G.NDEGE_1261, Value(2.15), Value(0.66)}; call(G.fitOf_1205, undefined, t198342, uint32_t(3)); }), ({ const Value t198343 = K2_83916; ({ const Value t198344[] = {({ const Value t198345 = K2_83916; ({ const Value t198346[] = {({ const Value t198347 = T6_83919; ({ const Value t198348[] = {listed({Value(128.0), Value(62.0), Value(44.0)})}; invoke(t198347, NM(892), SITE(125342), t198348, uint32_t(1)); }); }), G.WARM13_3110, Value((0.8 * num(get(L5_83925, NM(65), SITE(125343)))))}; invoke(t198345, NM(480), SITE(125344), t198346, uint32_t(3)); }); }), Value(0.96)}; invoke(t198343, NM(479), SITE(125345), t198344, uint32_t(2)); }); })}; invoke(t198340, NM(39), SITE(125346), t198341, uint32_t(5)); }); });
}
}
(void)({ const Value t198349 = T6_83919; ({ const Value t198350[] = {B14_83918}; invoke(t198349, NM(647), SITE(125347), t198350, uint32_t(1)); }); });
(void)({ const Value t198351 = P15_83920; ({ const Value t198352[] = {listed({listed({listed({Value(10.3), Value(0.0)}), listed({Value(10.05), Value(2.9)})})}), f13808(listed({Value(134.0), Value(104.0), Value(74.0)}), K2_83916, T6_83919), Value(Jmax(1.4, (0.14 * num(get(B14_83918, NM(302), SITE(125348))))))}; invoke(t198351, NM(210), SITE(125349), t198352, uint32_t(3)); }); });
}
} else {
if (equal(k_83923, TX(528))) {
{
Value c2_83935 = ({ Value t198353 = G.STRONG_3112; element(t198353, double(i32((num(f13809(1.0, i_83917)) * 7.0)) | i32(0.0))); });
(void)({ const Value t198354 = P15_83920; ({ const Value t198355[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(3.7), f13808(c2_83935, K2_83916, T6_83919)}; invoke(t198354, NM(488), SITE(125350), t198355, uint32_t(5)); }); });
(void)({ const Value t198356 = P15_83920; ({ const Value t198357[] = {Value((-8.0)), Value(0.0), Value(17.0), Value(0.8), acc_83922, Value(false)}; invoke(t198356, NM(488), SITE(125351), t198357, uint32_t(6)); }); });
(void)({ const Value t198358 = P15_83920; ({ const Value t198359[] = {listed({listed({Value((-8.3)), Value(3.6)}), listed({Value((-8.3)), Value(4.9)}), listed({Value((-3.0)), Value(4.9)}), listed({Value((-1.5)), Value(5.6)}), listed({Value(2.5), Value(5.6)}), listed({Value(4.0), Value(4.9)}), listed({Value(9.3), Value(4.9)}), listed({Value(9.3), Value(3.6)})}), f13808(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83916, T6_83919)}; invoke(t198358, NM(487), SITE(125352), t198359, uint32_t(2)); }); });
Value name_83936 = ({ const Value t198360[] = {({ const Value t198362 = ({ const Value t198361[] = {get(K2_83916, NM(515), SITE(125353)), get(i_83917, NM(103), SITE(125354)), TX(1593)}; call(G.wordAt_1196, undefined, t198361, uint32_t(3)); }); truthy(t198362) ? t198362 : listed({TX(2176)}); }), get(i_83917, NM(516), SITE(125355))}; call(G.pickOf_1198, undefined, t198360, uint32_t(2)); });
(void)({ const Value t198363 = T6_83919; ({ const Value t198364[] = {B14_83918}; invoke(t198363, NM(647), SITE(125356), t198364, uint32_t(1)); }); });
(void)({ const Value t198365 = P15_83920; ({ const Value t198366[] = {Value((-0.7)), Value(2.94), Value(8.9), Value(0.74), f13808(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83916, T6_83919)}; invoke(t198365, NM(488), SITE(125357), t198366, uint32_t(5)); }); });
(void)({ const Value t198367 = P15_83920; ({ const Value t198368[] = {name_83936, Value(3.75), Value(3.12), ({ const Value t198369[] = {name_83936, Value(8.2), Value(0.54)}; call(G.fitOf_1205, undefined, t198369, uint32_t(3)); }), ({ const Value t198370 = K2_83916; ({ const Value t198371[] = {listed({Value(52.0), Value(44.0), Value(42.0)}), Value(0.92)}; invoke(t198370, NM(479), SITE(125358), t198371, uint32_t(2)); }); })}; invoke(t198367, NM(39), SITE(125359), t198368, uint32_t(5)); }); });
{ double e_83937 = 0.0;
for (; (e_83937 < 4.0); (e_83937 = (e_83937 + 1.0))) {
(void)({ const Value t198373 = P15_83920; ({ const Value t198374[] = {listed({listed({Value(((-7.4) + (e_83937 * 1.25))), Value(3.0)}), listed({Value(((-7.2) + (e_83937 * 1.25))), Value(3.4)}), listed({Value(((-6.3) + (e_83937 * 1.25))), Value(3.4)}), listed({Value(((-6.1) + (e_83937 * 1.25))), Value(3.0)})}), f13808((truthy(double(i32(e_83937) & i32(1.0))) ? listed({Value(232.0), Value(226.0), Value(210.0)}) : get(T6_83919, NM(1089), SITE(125360))), K2_83916, T6_83919)}; invoke(t198373, NM(487), SITE(125361), t198374, uint32_t(2)); }); });
} }
(void)({ const Value t198375 = P15_83920; ({ const Value t198376[] = {Value(8.9), Value(0.1), Value(1.2), Value(1.9), f13808(listed({Value(190.0), Value(60.0), Value(48.0)}), K2_83916, T6_83919)}; invoke(t198375, NM(488), SITE(125362), t198376, uint32_t(5)); }); });
(void)({ const Value t198377 = P15_83920; ({ const Value t198378[] = {listed({listed({Value(9.32), Value(0.55)}), listed({Value(9.32), Value(1.15)}), listed({Value(9.44), Value(1.4)}), listed({Value(9.44), Value(1.68)}), listed({Value(9.58), Value(1.68)}), listed({Value(9.58), Value(1.4)}), listed({Value(9.7), Value(1.15)}), listed({Value(9.7), Value(0.55)})}), ({ const Value t198379 = K2_83916; ({ const Value t198380[] = {G.WHITE12_3109, Value(0.9)}; invoke(t198379, NM(479), SITE(125363), t198380, uint32_t(2)); }); }), Value(false)}; invoke(t198377, NM(487), SITE(125364), t198378, uint32_t(3)); }); });
(void)f2995(K2_83916, P15_83920, mat5_83921, 11.8, 2.0);
}
} else {
if (equal(k_83923, TX(1106))) {
{
Value th2_83938 = f13808(listed({Value(170.0), Value(138.0), Value(90.0)}), K2_83916, T6_83919); Value wood5_83939 = f13808(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83916, T6_83919);
(void)({ const Value t198381[] = {K2_83916, P15_83920, mat5_83921, get(i_83917, NM(516), SITE(125365)), made(SHAPE(2067), {Value(11.5), Value(2.7), Value(2.2), listed({Value(214.0), Value(164.0), Value(116.0)}), Value(1.0)})}; call(G.rondavel_7710, undefined, t198381, uint32_t(5)); });
(void)({ const Value t198382 = P15_83920; ({ const Value t198383[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(3.0), f13808(listed({Value(206.0), Value(152.0), Value(106.0)}), K2_83916, T6_83919)}; invoke(t198382, NM(488), SITE(125366), t198383, uint32_t(5)); }); });
(void)({ const Value t198384 = P15_83920; ({ const Value t198385[] = {Value((-8.0)), Value(0.0), Value(15.6), Value(0.6), f13808(listed({Value(122.0), Value(80.0), Value(62.0)}), K2_83916, T6_83919), Value(false)}; invoke(t198384, NM(488), SITE(125367), t198385, uint32_t(6)); }); });
(void)({ const Value t198386 = T6_83919; ({ const Value t198387[] = {B14_83918}; invoke(t198386, NM(647), SITE(125368), t198387, uint32_t(1)); }); });
(void)({ const Value t198388 = P15_83920; ({ const Value t198389[] = {listed({listed({Value((-9.6)), Value(2.6)}), listed({Value((-5.0)), Value(6.2)}), listed({Value((-0.4)), Value(6.9)}), listed({Value(4.6), Value(6.2)}), listed({Value(9.2), Value(2.6)}), listed({Value(6.0), Value(2.9)}), listed({Value(2.0), Value(2.65)}), listed({Value((-2.0)), Value(2.95)}), listed({Value((-6.0)), Value(2.65)})}), th2_83938}; invoke(t198388, NM(487), SITE(125369), t198389, uint32_t(2)); }); });
(void)({ const Value t198390 = P15_83920; ({ const Value t198391[] = {({ const Value t198392 = listed({Value((-7.0)), Value((-3.4)), Value(0.4), Value(4.0), Value(7.0)}); ({ const Value t198393[] = {Value(function(w13811, "", 1, {}, 2))}; invoke(t198392, NM(16), SITE(125370), t198393, uint32_t(1)); }); }), ({ const Value t198394 = K2_83916; ({ const Value t198395[] = {G.BLACK10_3111, Value(0.16)}; invoke(t198394, NM(479), SITE(125371), t198395, uint32_t(2)); }); }), Value(0.8)}; invoke(t198390, NM(210), SITE(125372), t198391, uint32_t(3)); }); });
(void)({ const Value t198396 = P15_83920; ({ const Value t198397[] = {({ const Value t198398 = listed({Value((-8.6)), Value((-4.0)), Value(1.8), Value(8.2)}); ({ const Value t198399[] = {Value(function(w13812, "", 1, {}, 2))}; invoke(t198398, NM(16), SITE(125373), t198399, uint32_t(1)); }); }), wood5_83939, Value(Jmax(1.6, (0.2 * num(get(B14_83918, NM(302), SITE(125374))))))}; invoke(t198396, NM(210), SITE(125375), t198397, uint32_t(3)); }); });
(void)({ const Value t198400 = P15_83920; ({ const Value t198401[] = {Value((-3.4)), Value(3.2), Value(5.8), Value(0.8), f13808(listed({Value(74.0), Value(58.0), Value(48.0)}), K2_83916, T6_83919)}; invoke(t198400, NM(488), SITE(125376), t198401, uint32_t(5)); }); });
(void)({ const Value t198402 = P15_83920; ({ const Value t198403[] = {({ Value t198404 = (equal(get(i_83917, NM(623), SITE(125377)), TX(13105)) ? listed({TX(13099), TX(13100), TX(13101), TX(13102)}) : listed({TX(13103), TX(13100), TX(13104), TX(13102)})); element(t198404, Jmod(num(get(i_83917, NM(516), SITE(125378))), 4.0)); }), Value((-0.5)), Value(3.4), Value(0.52), ({ const Value t198405 = K2_83916; ({ const Value t198406[] = {listed({Value(240.0), Value(218.0), Value(170.0)}), Value(0.95)}; invoke(t198405, NM(479), SITE(125379), t198406, uint32_t(2)); }); })}; invoke(t198402, NM(39), SITE(125380), t198403, uint32_t(5)); }); });
if (less(get(L5_83925, NM(65), SITE(125381)), Value(0.01), 1)) {
for (Walk t198407(listed({Value((-8.6)), Value(8.2)})); t198407.next();) { Value a2_83942 = t198407.now();
(void)({ const Value t198408[] = {K2_83916, ({ const Value t198409 = P15_83920; ({ const Value t198410[] = {a2_83942}; invoke(t198409, NM(481), SITE(125382), t198410, uint32_t(1)); }); }), ({ const Value t198411 = P15_83920; ({ const Value t198412[] = {Value(2.4)}; invoke(t198411, NM(485), SITE(125383), t198412, uint32_t(1)); }); }), Value((3.0 * num(get(B14_83918, NM(302), SITE(125384))))), G.WARM13_3110, Value((0.5 * num(get(L5_83925, NM(65), SITE(125385)))))}; call(G.glow2_2850, undefined, t198408, uint32_t(6)); });
}
}
}
} else {
{
Value white2_83943 = f13808(listed({Value(232.0), Value(226.0), Value(210.0)}), K2_83916, T6_83919);
(void)({ const Value t198413 = P15_83920; ({ const Value t198414[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.1), white2_83943}; invoke(t198413, NM(488), SITE(125386), t198414, uint32_t(5)); }); });
(void)({ const Value t198415 = P15_83920; ({ const Value t198416[] = {listed({listed({Value((-7.6)), Value(3.0)}), listed({Value((-6.0)), Value(5.4)}), listed({Value(7.0), Value(5.4)}), listed({Value(8.6), Value(3.0)})}), f13808(listed({Value(112.0), Value(124.0), Value(112.0)}), K2_83916, T6_83919)}; invoke(t198415, NM(487), SITE(125387), t198416, uint32_t(2)); }); });
(void)({ const Value t198417 = P15_83920; ({ const Value t198418[] = {listed({listed({Value((-1.9)), Value(3.0)}), listed({Value((-1.8)), Value(4.2)}), listed({Value((-1.1)), Value(4.6)}), listed({Value((-0.9)), Value(5.9)}), listed({Value(0.5), Value(6.6)}), listed({Value(1.9), Value(5.9)}), listed({Value(2.1), Value(4.6)}), listed({Value(2.8), Value(4.2)}), listed({Value(2.9), Value(3.0)})}), white2_83943}; invoke(t198417, NM(487), SITE(125388), t198418, uint32_t(2)); }); });
(void)({ const Value t198419 = P15_83920; ({ const Value t198420[] = {TX(13106), Value(0.5), Value(4.7), Value(0.6), ({ const Value t198421 = K2_83916; ({ const Value t198422[] = {G.BLACK10_3111, Value(0.55)}; invoke(t198421, NM(479), SITE(125389), t198422, uint32_t(2)); }); })}; invoke(t198419, NM(39), SITE(125390), t198420, uint32_t(5)); }); });
(void)({ const Value t198423 = T6_83919; ({ const Value t198424[] = {B14_83918}; invoke(t198423, NM(647), SITE(125391), t198424, uint32_t(1)); }); });
(void)({ const Value t198425 = P15_83920; ({ const Value t198426[] = {listed({listed({Value((-8.4)), Value(2.4)}), listed({Value((-8.0)), Value(2.9)}), listed({Value(9.0), Value(2.9)}), listed({Value(9.4), Value(2.4)})}), f13808(listed({Value(146.0), Value(80.0), Value(62.0)}), K2_83916, T6_83919)}; invoke(t198425, NM(487), SITE(125392), t198426, uint32_t(2)); }); });
(void)({ const Value t198427 = P15_83920; ({ const Value t198428[] = {({ const Value t198429 = listed({Value((-8.1)), Value((-3.8)), Value(4.8), Value(9.1)}); ({ const Value t198430[] = {Value(function(w13813, "", 1, {}, 2))}; invoke(t198429, NM(16), SITE(125393), t198430, uint32_t(1)); }); }), f13808(listed({Value(226.0), Value(220.0), Value(204.0)}), K2_83916, T6_83919), Value(Jmax(1.5, (0.13 * num(get(B14_83918, NM(302), SITE(125394))))))}; invoke(t198427, NM(210), SITE(125395), t198428, uint32_t(3)); }); });
(void)({ const Value t198431 = P15_83920; ({ const Value t198432[] = {Value((-6.8)), Value(3.05), Value(5.2), Value(0.82), f13808(listed({Value(74.0), Value(98.0), Value(78.0)}), K2_83916, T6_83919)}; invoke(t198431, NM(488), SITE(125396), t198432, uint32_t(5)); }); });
Value name_83944 = ({ const Value t198433[] = {({ const Value t198435 = ({ const Value t198434[] = {get(K2_83916, NM(515), SITE(125397)), get(i_83917, NM(103), SITE(125398)), TX(1593)}; call(G.wordAt_1196, undefined, t198434, uint32_t(3)); }); truthy(t198435) ? t198435 : listed({TX(13107)}); }), get(i_83917, NM(516), SITE(125399))}; call(G.pickOf_1198, undefined, t198433, uint32_t(2)); });
(void)({ const Value t198436 = P15_83920; ({ const Value t198437[] = {name_83944, Value((-4.2)), Value(3.25), ({ const Value t198438[] = {name_83944, Value(4.8), Value(0.6)}; call(G.fitOf_1205, undefined, t198438, uint32_t(3)); }), ({ const Value t198439 = K2_83916; ({ const Value t198440[] = {G.WHITE12_3109, Value(0.92)}; invoke(t198439, NM(479), SITE(125400), t198440, uint32_t(2)); }); })}; invoke(t198436, NM(39), SITE(125401), t198437, uint32_t(5)); }); });
Value w_83945 = f13808(listed({Value(140.0), Value(106.0), Value(78.0)}), K2_83916, T6_83919);
(void)({ const Value t198441 = P15_83920; ({ const Value t198442[] = {Value(10.0), Value(0.7), Value(3.6), Value(0.12), w_83945}; invoke(t198441, NM(488), SITE(125402), t198442, uint32_t(5)); }); });
(void)({ const Value t198443 = P15_83920; ({ const Value t198444[] = {listed({listed({listed({Value(10.2), Value(0.0)}), listed({Value(10.2), Value(0.7)})}), listed({listed({Value(13.4), Value(0.0)}), listed({Value(13.4), Value(0.7)})})}), w_83945, Value(1.5)}; invoke(t198443, NM(210), SITE(125403), t198444, uint32_t(3)); }); });
{ double e_83947 = 0.0;
for (; (e_83947 < 7.0); (e_83947 = (e_83947 + 1.0))) {
(void)({ const Value t198446 = P15_83920; ({ const Value t198447[] = {Value((10.3 + (e_83947 * 0.5))), Value(0.94), Value(0.17), f13808(({ Value t198448 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(206.0), Value(84.0), Value(48.0)}), listed({Value(236.0), Value(206.0), Value(90.0)}), listed({Value(130.0), Value(152.0), Value(94.0)})}); element(t198448, Jmod(e_83947, 4.0)); }), K2_83916, T6_83919), Value(true)}; invoke(t198446, NM(349), SITE(125404), t198447, uint32_t(5)); }); });
} }
}
}
}
}
return undefined;
}
// hand7 100408
Value f13858(double x_84096, double y_84097, double k_84098, Value q2_84099, Value P15_84093, Value S44_84092, Value mat5_84094) { 
(void)({ const Value t198822 = P15_84093; ({ const Value t198823[] = {listed({listed({listed({Value(x_84096), Value((y_84097 + (0.55 * k_84098)))}), listed({Value(x_84096), Value((y_84097 + (0.8 * k_84098)))})})}), get(S44_84092, NM(190), SITE(125633)), Value(1.4)}; invoke(t198822, NM(210), SITE(125634), t198823, uint32_t(3)); }); });
{ double e_84100 = 0.0;
for (; (e_84100 < 3.0); (e_84100 = (e_84100 + 1.0))) {
(void)({ const Value t198825 = P15_84093; ({ const Value t198826[] = {listed({listed({Value(((x_84096 - (0.3 * k_84098)) + (e_84100 * 0.02))), Value(((y_84097 + (0.42 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value((x_84096 - (0.24 * k_84098))), Value(((y_84097 + (0.2 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value(x_84096), Value(((y_84097 + (0.1 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value((x_84096 + (0.24 * k_84098))), Value(((y_84097 + (0.2 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value((x_84096 + (0.3 * k_84098))), Value(((y_84097 + (0.42 * k_84098)) - ((e_84100 * 0.22) * k_84098)))}), listed({Value(x_84096), Value(((y_84097 + (0.56 * k_84098)) - ((e_84100 * 0.22) * k_84098)))})}), ({ const Value t198827[] = {q2_84099}; call(mat5_84094, undefined, t198827, uint32_t(1)); }), Value((e_84100 < 2.0))}; invoke(t198825, NM(487), SITE(125635), t198826, uint32_t(3)); }); });
} }
return undefined;
}
// near6 100889
Value w13919(const Call& c) { (void)c;     Value K2_84294 = c[0]; 
return Value(function(w13920, "", 1, {K2_84294}, 2));
}
// X 101052
double f13948(double u_84449, double bend4_84442) { 
return ((bend4_84442 * u_84449) * u_84449);
}
// farmer 101946
Value w14003(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84672 = c[0]; Value X_84673 = c[1]; Value z_84674 = c[2]; Value seed2_84675 = c[3]; Value t200125 = c[4]; if (t200125.undef()) t200125 = Value(object()); Value o_84676 = t200125; 
Value f3_84677 = ({ Value t200127 = G.FIELD_1209; element(t200127, ({ const Value t200126[] = {get(K2_84672, NM(515), SITE(126315)), get(K2_84672, NM(103), SITE(126316))}; call(G.peopleAt_1189, undefined, t200126, uint32_t(2)); })); });
(void)({ const Value t200128 = K2_84672; ({ const Value t200129[] = {X_84673, z_84674, ({ Obj* t200130 = object(3); copyInto(t200130, ({ const Value t200131 = K2_84672; ({ const Value t200132[] = {seed2_84675}; invoke(t200131, NM(578), SITE(126317), t200132, uint32_t(1)); }); })); copyInto(t200130, ({ const Value t200134 = f3_84677; !truthy(t200134) ? t200134 : made(SHAPE(2078), {f3_84677, (equal(f3_84677, Value(2.0)) ? TX(1201) : ({ Value t200133 = listed({TX(13117), TX(11994), TX(1164), TX(13118)}); element(t200133, double(i32(num(seed2_84675)) & i32(3.0))); }))}); })); copyInto(t200130, o_84676); Value{t200130}; })}; invoke(t200128, NM(579), SITE(126318), t200129, uint32_t(3)); }); });
const Value t200136 = listOf(({ const Value t200135[] = {K2_84672, X_84673, z_84674}; call(G.foot4_3249, undefined, t200135, uint32_t(3)); })); Value x_84678 = element(t200136, 0.0); Value y_84679 = element(t200136, 1.0); Value m3_84680 = element(t200136, 2.0); Value k_84681 = ({ const Value t200137 = get(o_84676, NM(152), SITE(126319)); truthy(t200137) ? t200137 : Value(1.0); }); bool w_84682 = equal(get(o_84676, NM(361), SITE(126320)), TX(1080)); bool s2_84683 = equal(get(o_84676, NM(361), SITE(126321)), TX(1324));
(void)({ const Value t200138[] = {K2_84672, add(x_84678, Value((((num(({ const Value t200139 = get(o_84676, NM(370), SITE(126322)); truthy(t200139) ? t200139 : Value(1.0); })) * (w_84682 ? 0.17 : 0.02)) * num(m3_84680)) * num(k_84681)))), y_84679, Value((num(m3_84680) * num(k_84681))), Value((s2_84683 ? 1.32 : 1.74)), Value(0.27), z_84674}; call(G.cone4_3247, undefined, t200138, uint32_t(7)); });
return undefined;
}
// draw5 101953
Value f14005(Value l_84693, Value c2_84690, Value P15_84685, Value a2_84686, Value h4_84687) { 
(void)({ const Value t200152 = c2_84690; invoke(t200152, NM(119), SITE(126337), nullptr, uint32_t(0)); });
for (Walk t200153(l_84693); t200153.next();) { Value g_84694 = t200153.now();
{ double i_84695 = 0.0;
for (; ({ double t200155 = i_84695; less(Value(t200155), lengthOf(g_84694, SITE(126338)), 0); }); (i_84695 = (i_84695 + 1.0))) {
(void)({ const Value t200156 = c2_84690; const Value t200157 = element(t200156, (truthy(i_84695) ? TX(257) : TX(258))); ({ const Value t200158[] = {({ const Value t200159 = P15_84685; ({ const Value t200160[] = {add(a2_84686, Value((num(element(element(g_84694, i_84695), 0.0)) * num(h4_84687))))}; invoke(t200159, NM(481), SITE(126339), t200160, uint32_t(1)); }); }), ({ const Value t200161 = P15_84685; ({ const Value t200162[] = {Value((num(element(element(g_84694, i_84695), 1.0)) * num(h4_84687)))}; invoke(t200161, NM(485), SITE(126340), t200162, uint32_t(1)); }); })}; call(t200157, t200156, t200158, uint32_t(2)); }); });
} }
}
(void)({ const Value t200163 = c2_84690; invoke(t200163, NM(204), SITE(126341), nullptr, uint32_t(0)); });
return undefined;
}
// tw 102247
Value f14029(double a2_84912, double w_84913, double h4_84914, double u_84915, Value r4_84904, Value P15_84906, Value st6_84907, Value K2_84901, Value T6_84903) { Globals& G = *now_; 
Value l_84916 = listed({listed({Value((a2_84912 - w_84913)), Value(0.0)})}); double n3_84917 = 6.0;
{ double e_84919 = 0.0;
for (; (e_84919 <= n3_84917); (e_84919 = (e_84919 + 1.0))) {
{
double v_84920 = (e_84919 / n3_84917); double x_84921 = ((w_84913 * Jpow((1.0 - v_84920), 0.55)) * (1.0 - (0.06 * num(({ const Value t200789[] = {Value((u_84915 + e_84919))}; call(r4_84904, undefined, t200789, uint32_t(1)); })))));
(void)({ const Value t200790 = l_84916; ({ const Value t200791[] = {listed({Value(((a2_84912 - x_84921) - 0.25)), Value(((h4_84914 * (0.3 + (0.7 * v_84920))) - 0.5))}), listed({Value((a2_84912 - x_84921)), Value((h4_84914 * (0.3 + (0.7 * v_84920))))})}; invoke(t200790, NM(2), SITE(126739), t200791, uint32_t(2)); }); });
}
} }
{ double e_84922 = n3_84917;
for (; (e_84922 >= 0.0); (e_84922 = (e_84922 - 1.0))) {
{
double v_84923 = (e_84922 / n3_84917); double x_84924 = ((w_84913 * Jpow((1.0 - v_84923), 0.55)) * (1.0 - (0.06 * num(({ const Value t200793[] = {Value(((u_84915 + 9.0) + e_84922))}; call(r4_84904, undefined, t200793, uint32_t(1)); })))));
(void)({ const Value t200794 = l_84916; ({ const Value t200795[] = {listed({Value((a2_84912 + x_84924)), Value((h4_84914 * (0.3 + (0.7 * v_84923))))}), listed({Value(((a2_84912 + x_84924) + 0.25)), Value(((h4_84914 * (0.3 + (0.7 * v_84923))) - 0.5))})}; invoke(t200794, NM(2), SITE(126740), t200795, uint32_t(2)); }); });
}
} }
(void)({ const Value t200796 = l_84916; ({ const Value t200797[] = {listed({Value((a2_84912 + w_84913)), Value(0.0)})}; invoke(t200796, NM(2), SITE(126741), t200797, uint32_t(1)); }); });
(void)({ const Value t200798 = P15_84906; ({ const Value t200799[] = {l_84916, st6_84907}; invoke(t200798, NM(487), SITE(126742), t200799, uint32_t(2)); }); });
Value b_84918 = Value(array());
{ double e_84925 = 1.0;
for (; (e_84925 < 9.0); (e_84925 = (e_84925 + 1.0))) {
(void)({ const Value t200801 = b_84918; ({ const Value t200802[] = {listed({listed({Value((a2_84912 - ((w_84913 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84925 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84914 * e_84925) / 9.0))}), listed({Value((a2_84912 + ((w_84913 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_84925 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_84914 * e_84925) / 9.0))})})}; invoke(t200801, NM(2), SITE(126743), t200802, uint32_t(1)); }); });
} }
(void)({ const Value t200803 = P15_84906; ({ const Value t200804[] = {b_84918, ({ const Value t200805 = K2_84901; ({ const Value t200806[] = {G.BLACK12_3190, Value(0.2)}; invoke(t200805, NM(479), SITE(126744), t200806, uint32_t(2)); }); }), Value(0.7)}; invoke(t200803, NM(210), SITE(126745), t200804, uint32_t(3)); }); });
if (((h4_84914 > 11.0) && less(get(T6_84903, NM(302), SITE(126746)), Value(1.6), 1))) {
{
(void)({ const Value t200807 = P15_84906; ({ const Value t200808[] = {listed({listed({Value((a2_84912 - 1.5)), Value((h4_84914 * 0.62))}), listed({Value((a2_84912 - 1.0)), Value((h4_84914 * 0.56)), Value((a2_84912 - 0.5)), Value((h4_84914 * 0.6))})}), null, ({ const Value t200809 = K2_84901; ({ const Value t200810[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200809, NM(479), SITE(126747), t200810, uint32_t(2)); }); })}; invoke(t200807, NM(722), SITE(126748), t200808, uint32_t(3)); }); });
(void)({ const Value t200811 = P15_84906; ({ const Value t200812[] = {listed({listed({Value((a2_84912 + 0.5)), Value((h4_84914 * 0.6))}), listed({Value((a2_84912 + 1.0)), Value((h4_84914 * 0.56)), Value((a2_84912 + 1.5)), Value((h4_84914 * 0.62))})}), null, ({ const Value t200813 = K2_84901; ({ const Value t200814[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200813, NM(479), SITE(126749), t200814, uint32_t(2)); }); })}; invoke(t200811, NM(722), SITE(126750), t200812, uint32_t(3)); }); });
(void)({ const Value t200815 = P15_84906; ({ const Value t200816[] = {listed({listed({Value((a2_84912 - 1.1)), Value((h4_84914 * 0.45))}), listed({Value(a2_84912), Value((h4_84914 * 0.41)), Value((a2_84912 + 1.1)), Value((h4_84914 * 0.45))})}), null, ({ const Value t200817 = K2_84901; ({ const Value t200818[] = {G.BLACK12_3190, Value(0.5)}; invoke(t200817, NM(479), SITE(126751), t200818, uint32_t(2)); }); })}; invoke(t200815, NM(722), SITE(126752), t200816, uint32_t(3)); }); });
(void)({ const Value t200819 = P15_84906; ({ const Value t200820[] = {listed({listed({listed({Value((a2_84912 - 0.1)), Value((h4_84914 * 0.58))}), listed({Value((a2_84912 - 0.35)), Value((h4_84914 * 0.5))}), listed({Value((a2_84912 + 0.3)), Value((h4_84914 * 0.5))})})}), ({ const Value t200821 = K2_84901; ({ const Value t200822[] = {G.BLACK12_3190, Value(0.4)}; invoke(t200821, NM(479), SITE(126753), t200822, uint32_t(2)); }); }), Value(0.8)}; invoke(t200819, NM(210), SITE(126754), t200820, uint32_t(3)); }); });
}
}
return undefined;
}
// function 104819
Value w14189(const Call& c) { (void)c;     Value __86226 = c[0]; Value e_86227 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_86227) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_86227) * 2.2))), Value(10.8)})});
}
// tukrank 105298
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86567 = c[0]; Value q2_86568 = c[1]; Value T6_86569 = c[2]; 
double n3_86570 = (3.0 + double(i32((num(({ const Value t205707 = T6_86569; ({ const Value t205708[] = {Value(1.0)}; invoke(t205707, NM(61), SITE(129887), t205708, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_86571 = 0.0;
for (; (e_86571 < n3_86570); (e_86571 = (e_86571 + 1.0))) {
(void)({ const Value t205710 = K2_86567; ({ const Value t205711[] = {made(SHAPE(2097), {TX(175), ({ const Value t205712[] = {get(K2_86567, NM(515), SITE(129888)), get(q2_86568, NM(103), SITE(129889))}; call(G.tukAt_1191, undefined, t205712, uint32_t(2)); }), ({ Value t205713 = get(q2_86568, NM(532), SITE(129890)); add(t205713, Value(e_86571)); }), ({ Value t205714 = get(q2_86568, NM(103), SITE(129891)); add(t205714, Value(((e_86571 - (n3_86570 / 2.0)) * 4.7))); }), Value(1.0), Value(0.0), Value(4.2), ({ Value t205716 = listed({TX(13121), TX(13133), TX(13134), TX(13132), TX(13187)}); element(t205716, Jmod(double(i32(num(({ Value t205715 = get(q2_86568, NM(532), SITE(129892)); add(t205715, Value(e_86571)); }))) & i32(255.0)), 5.0)); }), Value(0.0), Value(1.0), Value(true)}), get(q2_86568, NM(522), SITE(129893)), ({ const Value t205717[] = {K2_86567, q2_86568}; call(G.verge3_3302, undefined, t205717, uint32_t(2)); })}; invoke(t205710, NM(1604), SITE(129894), t205711, uint32_t(3)); }); });
} }
(void)({ const Value t205718 = K2_86567; ({ const Value t205719[] = {Value(((num(get(q2_86568, NM(103), SITE(129895))) - (n3_86570 * 2.4)) - 1.0)), get(q2_86568, NM(522), SITE(129896)), ({ Obj* t205720 = object(4); copyInto(t205720, ({ const Value t205721 = K2_86567; ({ const Value t205722[] = {get(q2_86568, NM(532), SITE(129897))}; invoke(t205721, NM(578), SITE(129898), t205722, uint32_t(1)); }); })); t205720->put(NM(361), TX(1324)); t205720->put(NM(818), TX(1501)); t205720->put(NM(370), Value(1.0)); Value{t205720}; })}; invoke(t205718, NM(579), SITE(129899), t205719, uint32_t(3)); }); });
(void)({ const Value t205723 = K2_86567; ({ const Value t205724[] = {Value(((num(get(q2_86568, NM(103), SITE(129900))) - (n3_86570 * 2.4)) - 2.6)), get(q2_86568, NM(522), SITE(129901)), ({ Obj* t205725 = object(3); copyInto(t205725, ({ const Value t205726 = K2_86567; ({ const Value t205727[] = {add(get(q2_86568, NM(532), SITE(129902)), Value(1.0))}; invoke(t205726, NM(578), SITE(129903), t205727, uint32_t(1)); }); })); t205725->put(NM(361), TX(636)); t205725->put(NM(370), Value(1.0)); Value{t205725}; })}; invoke(t205723, NM(579), SITE(129904), t205724, uint32_t(3)); }); });
return undefined;
}
// coco 105427
Value w14240(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t205877[] = {Value(7.0), ({ const Value t205878[] = {G.palm4_3213}; call(G.mid3_3228, undefined, t205878, uint32_t(1)); })}; call(G.set7_3205, undefined, t205877, uint32_t(2)); });
}
// function 106182
Value w14287(const Call& c) { (void)c;   const Value K2_86940 = c.fn->held_()[0]; const Value i_86941 = c.fn->held_()[1];  Value X_86952 = c[0]; 
return ({ const Value t206654 = get(K2_86940, NM(104), SITE(130419)); ({ const Value t206655[] = {X_86952, get(i_86941, NM(522), SITE(130420))}; invoke(t206654, NM(81), SITE(130421), t206655, uint32_t(2)); }); });
}
// night4 106873
Value w14364(const Call& c) { (void)c;     Value e_87472 = c[0]; 
return Value(less(get(e_87472, NM(65), SITE(131389)), Value(0.75), 1));
}
// species 107924
Value w14418(const Call& c) { (void)c;     Value r4_87616 = c[0]; 
return (less(r4_87616, Value(0.34), 0) ? listed({TX(2230), Value(3.0), Value(6.0)}) : (less(r4_87616, Value(0.48), 0) ? listed({TX(647), Value(5.0), Value(9.0)}) : (less(r4_87616, Value(0.62), 0) ? listed({TX(13076), Value(5.0), Value(9.0)}) : (less(r4_87616, Value(0.7), 0) ? listed({TX(13190), Value(7.0), Value(12.0)}) : (less(r4_87616, Value(0.92), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(2017), Value(0.8), Value(1.8)}))))));
}
// baldcypress 109627
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88090 = c[0]; 
Value bark2_88091 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_88092 = listed({bark2_88091});
{ double i_88094 = 0.0;
for (; (i_88094 < 9.0); (i_88094 = (i_88094 + 1.0))) {
{
double y_88095 = (0.42 + ((0.5 * i_88094) / 8.0)); double d_88096 = (truthy(double(i32(i_88094) & i32(1.0))) ? 1.0 : (-1.0)); double w_88097 = ({ double t209401 = (0.17 - ((0.1 * i_88094) / 8.0)); (t209401 * (0.6 + (0.6 * num(({ const Value t209400[] = {s2_88090, Value(i_88094)}; call(G.hash_268, undefined, t209400, uint32_t(2)); }))))); });
(void)({ const Value t209402 = m3_88092; ({ const Value t209403[] = {({ const Value t209404[] = {Value(0.0), Value((y_88095 - 0.02)), Value((d_88096 * w_88097)), Value((y_88095 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3208, undefined, t209404, uint32_t(6)); })}; invoke(t209402, NM(2), SITE(132017), t209403, uint32_t(1)); }); });
(void)({ const Value t209405 = m3_88092; ({ const Value t209406[] = {({ const Value t209407[] = {Value(({ double t209408 = (num(s2_88090) * 9.0); (t209408 + i_88094); })), Value(((d_88096 * w_88097) * 0.8)), Value((y_88095 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t209407, uint32_t(7)); })}; invoke(t209405, NM(2), SITE(132018), t209406, uint32_t(1)); }); });
if (less(({ const Value t209409[] = {s2_88090, Value(i_88094), Value(4.0)}; call(G.hash_268, undefined, t209409, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t209410 = m3_88092; ({ const Value t209411[] = {listed({listed({Value((((d_88096 * w_88097) * 0.7) - 0.01)), Value((y_88095 + 0.01))}), listed({Value(((d_88096 * w_88097) * 0.7)), Value((y_88095 - 0.1))}), listed({Value((((d_88096 * w_88097) * 0.7) + 0.01)), Value((y_88095 + 0.01))})})}; invoke(t209410, NM(2), SITE(132019), t209411, uint32_t(1)); }); });
}
}
} }
for (Walk t209412(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t209412.next();) { Value x_88098 = t209412.now();
(void)({ const Value t209413 = m3_88092; ({ const Value t209414[] = {listed({listed({Value((num(x_88098) - 0.012)), Value(0.0)}), listed({Value((num(x_88098) - 0.004)), Value(0.05)}), listed({add(x_88098, Value(0.005)), Value(0.05)}), listed({add(x_88098, Value(0.012)), Value(0.0)})})}; invoke(t209413, NM(2), SITE(132020), t209414, uint32_t(1)); }); });
}
Value g_88093 = ({ const Value t209415[] = {m3_88092}; call(G.many3_3207, undefined, t209415, uint32_t(1)); });
(void)({ const Value t209416 = bark2_88091; set(g_88093, NM(52), t209416, SITE(132021)); t209416; });
(void)({ const double t209417 = 14.0; set(g_88093, NM(56), Value(t209417), SITE(132022)); t209417; });
(void)({ const Value t209418 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_88093, NM(57), t209418, SITE(132023)); t209418; });
return g_88093;
}
// pier 110104
Value w14596(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88192 = c[0]; Value i_88193 = c[1]; Value T6_88194 = c[2]; 
const Value t209576 = K2_88192; needObject(t209576); Value c2_88195 = get(t209576, NM(186), SITE(132078)); Value css12_88196 = get(t209576, NM(479), SITE(132079)); Value L5_88197 = get(t209576, NM(207), SITE(132080)); Value ink2_88199 = get(T6_88194, NM(49), SITE(132081));
(void)({ const double t209577 = 0.9; set(c2_88195, NM(290), Value(t209577), SITE(132082)); t209577; });
(void)({ const Value t209578 = ink2_88199; set(c2_88195, NM(289), t209578, SITE(132083)); t209578; });
Value Z7_88201 = row({96.0, 106.0, 118.0, 132.0, 150.0, 172.0, 200.0, 236.0, 284.0, 330.0}); double D11_88202 = 5.2;
{ double e_88210 = (num(lengthOf(Z7_88201, SITE(132084))) - 1.0);
for (; (e_88210 >= 0.0); (e_88210 = (e_88210 - 1.0))) {
{
Value z_88211 = element(Z7_88201, e_88210); double m3_88212 = ({ Value t209580 = get(K2_88192, NM(116), SITE(132085)); (num(t209580) / num(add(z_88211, get(K2_88192, NM(517), SITE(132086))))); });
(void)({ const Value t209581 = c2_88195; invoke(t209581, NM(119), SITE(132087), nullptr, uint32_t(0)); });
for (Walk t209582(listed({Value((-2.6)), Value(2.6)})); t209582.next();) { Value x_88213 = t209582.now();
{
const Value t209583 = listOf(f14597(z_88211, x_88213, Value(D11_88202), K2_88192, i_88193)); Value px3_88214 = element(t209583, 0.0); Value py2_88215 = element(t209583, 1.0); const Value t209584 = listOf(f14597(z_88211, x_88213, Value((less(z_88211, Value(112.0), 0) ? 0.8 : 0.0)), K2_88192, i_88193)); Value y02_88216 = element(t209584, 1.0);
(void)({ const Value t209585 = c2_88195; ({ const Value t209586[] = {Value((num(px3_88214) - (0.22 * m3_88212))), py2_88215, Value((0.44 * m3_88212)), Value((num(y02_88216) - num(py2_88215)))}; invoke(t209585, NM(120), SITE(132088), t209586, uint32_t(4)); }); });
}
}
(void)({ const Value t209587 = f14598(z_88211, css12_88196, K2_88192, L5_88197); set(c2_88195, NM(27), t209587, SITE(132089)); t209587; });
(void)({ const Value t209588 = c2_88195; invoke(t209588, NM(204), SITE(132090), nullptr, uint32_t(0)); });
(void)({ const Value t209589 = c2_88195; invoke(t209589, NM(291), SITE(132091), nullptr, uint32_t(0)); });
(void)({ const Value t209590 = c2_88195; invoke(t209590, NM(119), SITE(132092), nullptr, uint32_t(0)); });
for (Walk t209591(listed({Value((-1.0)), Value(1.0)})); t209591.next();) { Value d_88217 = t209591.now();
{
(void)({ const Value t209592 = c2_88195; ({ Arr* t209593 = array(1); spread(t209593, f14597(z_88211, Value(((-2.6) * num(d_88217))), Value(1.6), K2_88192, i_88193)); const Value t209593r = invoke(t209592, NM(326), SITE(132093), t209593->a, uint32_t(t209593->n)); keep(t209593); t209593r; }); });
(void)({ const Value t209594 = c2_88195; ({ Arr* t209595 = array(1); spread(t209595, f14597(z_88211, Value((2.6 * num(d_88217))), Value((D11_88202 - 0.8)), K2_88192, i_88193)); const Value t209595r = invoke(t209594, NM(276), SITE(132094), t209595->a, uint32_t(t209595->n)); keep(t209595); t209595r; }); });
}
}
(void)({ const Value t209596 = c2_88195; invoke(t209596, NM(291), SITE(132095), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t209597 = c2_88195; invoke(t209597, NM(119), SITE(132096), nullptr, uint32_t(0)); });
(void)({ const Value t209598 = c2_88195; ({ Arr* t209599 = array(1); spread(t209599, f14597(element(Z7_88201, 0.0), Value((-3.0)), Value(D11_88202), K2_88192, i_88193)); const Value t209599r = invoke(t209598, NM(326), SITE(132097), t209599->a, uint32_t(t209599->n)); keep(t209599); t209599r; }); });
(void)({ const Value t209600 = c2_88195; ({ Arr* t209601 = array(1); spread(t209601, f14597(Value(330.0), Value((-3.0)), Value(D11_88202), K2_88192, i_88193)); const Value t209601r = invoke(t209600, NM(276), SITE(132098), t209601->a, uint32_t(t209601->n)); keep(t209601); t209601r; }); });
(void)({ const Value t209602 = c2_88195; ({ Arr* t209603 = array(1); spread(t209603, f14597(Value(330.0), Value(3.0), Value(D11_88202), K2_88192, i_88193)); const Value t209603r = invoke(t209602, NM(276), SITE(132099), t209603->a, uint32_t(t209603->n)); keep(t209603); t209603r; }); });
(void)({ const Value t209604 = c2_88195; ({ Arr* t209605 = array(1); spread(t209605, f14597(element(Z7_88201, 0.0), Value(3.0), Value(D11_88202), K2_88192, i_88193)); const Value t209605r = invoke(t209604, NM(276), SITE(132100), t209605->a, uint32_t(t209605->n)); keep(t209605); t209605r; }); });
(void)({ const Value t209606 = c2_88195; invoke(t209606, NM(277), SITE(132101), nullptr, uint32_t(0)); });
(void)({ const Value t209607 = f14598(Value(110.0), css12_88196, K2_88192, L5_88197); set(c2_88195, NM(27), t209607, SITE(132102)); t209607; });
(void)({ const Value t209608 = c2_88195; invoke(t209608, NM(204), SITE(132103), nullptr, uint32_t(0)); });
(void)({ const Value t209609 = c2_88195; invoke(t209609, NM(291), SITE(132104), nullptr, uint32_t(0)); });
(void)({ const Value t209610 = c2_88195; invoke(t209610, NM(119), SITE(132105), nullptr, uint32_t(0)); });
for (Walk t209611(listed({Value((-3.0)), Value(3.0)})); t209611.next();) { Value x_88218 = t209611.now();
for (Walk t209612(listed({Value(0.55), Value(1.1)})); t209612.next();) { Value h4_88219 = t209612.now();
{
(void)({ const Value t209613 = c2_88195; ({ Arr* t209614 = array(1); spread(t209614, ({ Value t209615 = element(Z7_88201, 0.0); f14597(t209615, x_88218, add(Value(D11_88202), h4_88219), K2_88192, i_88193); })); const Value t209614r = invoke(t209613, NM(326), SITE(132106), t209614->a, uint32_t(t209614->n)); keep(t209614); t209614r; }); });
(void)({ const Value t209616 = c2_88195; ({ Arr* t209617 = array(1); spread(t209617, f14597(Value(330.0), x_88218, add(Value(D11_88202), h4_88219), K2_88192, i_88193)); const Value t209617r = invoke(t209616, NM(276), SITE(132107), t209617->a, uint32_t(t209617->n)); keep(t209617); t209617r; }); });
}
}
}
for (Walk t209618(Z7_88201); t209618.next();) { Value z_88220 = t209618.now();
for (Walk t209619(listed({Value((-3.0)), Value(3.0)})); t209619.next();) { Value x_88221 = t209619.now();
{
(void)({ const Value t209620 = c2_88195; ({ Arr* t209621 = array(1); spread(t209621, f14597(z_88220, x_88221, Value(D11_88202), K2_88192, i_88193)); const Value t209621r = invoke(t209620, NM(326), SITE(132108), t209621->a, uint32_t(t209621->n)); keep(t209621); t209621r; }); });
(void)({ const Value t209622 = c2_88195; ({ Arr* t209623 = array(1); spread(t209623, f14597(z_88220, x_88221, Value((D11_88202 + 1.1)), K2_88192, i_88193)); const Value t209623r = invoke(t209622, NM(276), SITE(132109), t209623->a, uint32_t(t209623->n)); keep(t209623); t209623r; }); });
}
}
}
(void)({ const Value t209624 = c2_88195; invoke(t209624, NM(291), SITE(132110), nullptr, uint32_t(0)); });
Value E2_88203 = ({ const Value t209625[] = {K2_88192, ({ const Value t209626 = K2_88192; ({ const Value t209627[] = {get(i_88193, NM(103), SITE(132111)), Value(330.0)}; invoke(t209626, NM(523), SITE(132112), t209627, uint32_t(2)); }); }), ({ const Value t209628 = K2_88192; ({ const Value t209629[] = {Value(D11_88202), Value(330.0)}; invoke(t209628, NM(524), SITE(132113), t209629, uint32_t(2)); }); }), Value(({ Value t209630 = get(K2_88192, NM(116), SITE(132114)); (num(t209630) / num(add(Value(330.0), get(K2_88192, NM(517), SITE(132115))))); })), ink2_88199}; call(G.pen5_3198, undefined, t209625, uint32_t(5)); }); Value mat5_88204 = get(T6_88194, NM(484), SITE(132116));
(void)({ const Value t209631 = E2_88203; ({ const Value t209632[] = {Value((-9.0)), Value((-0.4)), Value(18.0), Value(0.5), ({ const Value t209633[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_88204, undefined, t209633, uint32_t(1)); })}; invoke(t209631, NM(488), SITE(132117), t209632, uint32_t(5)); }); });
(void)({ const Value t209634 = E2_88203; ({ const Value t209635[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.4), ({ const Value t209636[] = {listed({Value(224.0), Value(214.0), Value(196.0)})}; call(mat5_88204, undefined, t209636, uint32_t(1)); })}; invoke(t209634, NM(488), SITE(132118), t209635, uint32_t(5)); }); });
(void)({ const Value t209637 = E2_88203; ({ const Value t209638[] = {listed({listed({Value((-7.4)), Value(3.3)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.4), Value(3.3)})}), ({ const Value t209639[] = {listed({Value(176.0), Value(84.0), Value(70.0)})}; call(mat5_88204, undefined, t209639, uint32_t(1)); })}; invoke(t209637, NM(487), SITE(132119), t209638, uint32_t(2)); }); });
(void)({ const Value t209640 = E2_88203; ({ const Value t209641[] = {Value((-4.0)), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209642[] = {K2_88192, ({ const Value t209643 = T6_88194; ({ const Value t209644[] = {Value(2.0)}; invoke(t209643, NM(61), SITE(132120), t209644, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t209642, uint32_t(2)); })}; invoke(t209640, NM(488), SITE(132121), t209641, uint32_t(5)); }); });
(void)({ const Value t209645 = E2_88203; ({ const Value t209646[] = {Value(1.0), Value(0.8), Value(3.0), Value(1.6), ({ const Value t209647[] = {K2_88192, ({ const Value t209648 = T6_88194; ({ const Value t209649[] = {Value(3.0)}; invoke(t209648, NM(61), SITE(132122), t209649, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t209647, uint32_t(2)); })}; invoke(t209645, NM(488), SITE(132123), t209646, uint32_t(5)); }); });
{ double e_88222 = 3.0;
for (; (e_88222 >= 0.0); (e_88222 = (e_88222 - 1.0))) {
{
double z_88223 = (104.0 + (40.0 * e_88222)); double m3_88224 = ({ Value t209651 = get(K2_88192, NM(116), SITE(132124)); (num(t209651) / num(add(Value(z_88223), get(K2_88192, NM(517), SITE(132125))))); }); const Value t209652 = listOf(f14597(Value(z_88223), Value(2.3), Value(D11_88202), K2_88192, i_88193)); Value x_88225 = element(t209652, 0.0); Value y_88226 = element(t209652, 1.0);
if ((less(({ const Value t209653 = T6_88194; ({ const Value t209654[] = {Value((20.0 + e_88222))}; invoke(t209653, NM(61), SITE(132126), t209654, uint32_t(1)); }); }), Value(0.7), 0) && less(get(L5_88197, NM(65), SITE(132127)), Value(0.9), 0))) {
{
Value Q6_88227 = ({ const Value t209655[] = {K2_88192, x_88225, y_88226, Value(m3_88224), ink2_88199}; call(G.pen5_3198, undefined, t209655, uint32_t(5)); });
(void)({ const Value t209656 = Q6_88227; ({ const Value t209657[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.8), ({ const Value t209658[] = {listed({Value(70.0), Value(78.0), Value(96.0)})}; call(mat5_88204, undefined, t209658, uint32_t(1)); }), Value(false)}; invoke(t209656, NM(488), SITE(132128), t209657, uint32_t(6)); }); });
(void)({ const Value t209659 = Q6_88227; ({ const Value t209660[] = {Value(0.0), Value(1.6), Value(0.16), ({ const Value t209661[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_88204, undefined, t209661, uint32_t(1)); }), Value(false)}; invoke(t209659, NM(349), SITE(132129), t209660, uint32_t(5)); }); });
(void)({ const Value t209662 = Q6_88227; ({ const Value t209663[] = {Value((-0.2)), Value(0.7), Value(0.4), Value(0.8), ({ const Value t209664[] = {({ Value t209666 = G.SHADE_3441; element(t209666, Jmod(num(({ Value t209665 = get(i_88193, NM(516), SITE(132130)); add(t209665, Value(e_88222)); })), 6.0)); })}; call(mat5_88204, undefined, t209664, uint32_t(1)); }), Value(false)}; invoke(t209662, NM(488), SITE(132131), t209663, uint32_t(6)); }); });
(void)({ const Value t209667 = Q6_88227; ({ const Value t209668[] = {listed({listed({listed({Value(0.1), Value(1.1)}), listed({Value(2.0), Value(2.5)}), listed({Value(2.3), Value((-D11_88202))})})}), ({ const Value t209669[] = {get(K2_88192, NM(49), SITE(132132)), Value(0.5)}; call(css12_88196, undefined, t209669, uint32_t(2)); }), Value(0.7)}; invoke(t209667, NM(210), SITE(132133), t209668, uint32_t(3)); }); });
}
}
}
} }
Value F6_88205 = ({ const Value t209670[] = {K2_88192, ({ const Value t209671 = K2_88192; ({ const Value t209672[] = {get(i_88193, NM(103), SITE(132134)), Value(96.0)}; invoke(t209671, NM(523), SITE(132135), t209672, uint32_t(2)); }); }), ({ const Value t209673 = K2_88192; ({ const Value t209674[] = {Value(D11_88202), Value(96.0)}; invoke(t209673, NM(524), SITE(132136), t209674, uint32_t(2)); }); }), Value(({ Value t209675 = get(K2_88192, NM(116), SITE(132137)); (num(t209675) / num(add(Value(96.0), get(K2_88192, NM(517), SITE(132138))))); })), ink2_88199}; call(G.pen5_3198, undefined, t209670, uint32_t(5)); });
(void)({ const Value t209676 = F6_88205; ({ const Value t209677[] = {Value((-3.6)), Value((-0.1)), Value(7.2), Value(0.35), ({ const Value t209678[] = {listed({Value(170.0), Value(148.0), Value(120.0)})}; call(mat5_88204, undefined, t209678, uint32_t(1)); })}; invoke(t209676, NM(488), SITE(132139), t209677, uint32_t(5)); }); });
(void)({ const Value t209679 = F6_88205; ({ const Value t209680[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(3.2)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.2)})})}), ({ const Value t209681[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_88204, undefined, t209681, uint32_t(1)); }), Value(1.6)}; invoke(t209679, NM(210), SITE(132140), t209680, uint32_t(3)); }); });
(void)({ const Value t209682 = F6_88205; ({ const Value t209683[] = {Value((-3.6)), Value(3.0), Value(7.2), Value(0.9), ({ const Value t209684[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_88204, undefined, t209684, uint32_t(1)); })}; invoke(t209682, NM(488), SITE(132141), t209683, uint32_t(5)); }); });
(void)({ const Value t209685 = F6_88205; ({ const Value t209686[] = {({ Value t209687 = listed({TX(13340), TX(13341), TX(13342)}); element(t209687, Jmod(num(get(i_88193, NM(516), SITE(132142))), 3.0)); }), Value(0.0), Value(3.2), Value(0.62), ({ const Value t209688[] = {G.WHITE17_3434, Value(0.95)}; call(css12_88196, undefined, t209688, uint32_t(2)); })}; invoke(t209685, NM(39), SITE(132143), t209686, uint32_t(5)); }); });
(void)({ const Value t209689[] = {K2_88192, F6_88205, listed({listed({Value((-3.0)), Value(4.1)}), listed({Value(3.0), Value(4.1)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t209689, uint32_t(4)); });
{ double e_88228 = 1.0;
for (; ({ double t209691 = e_88228; less(Value(t209691), lengthOf(Z7_88201, SITE(132144)), 0); }); (void)(e_88228 = (e_88228 + 2.0))) {
{
double m3_88229 = ({ Value t209693 = get(K2_88192, NM(116), SITE(132145)); (num(t209693) / num(({ Value t209692 = element(Z7_88201, e_88228); add(t209692, get(K2_88192, NM(517), SITE(132146))); }))); }); const Value t209694 = listOf(f14597(element(Z7_88201, e_88228), Value((-3.0)), Value((D11_88202 + 3.0)), K2_88192, i_88193)); Value x_88230 = element(t209694, 0.0); Value y_88231 = element(t209694, 1.0);
(void)({ const Value t209695[] = {K2_88192, made(SHAPE(2117), {Value(m3_88229), Value(function(w14599, "X", 0, {x_88230}, 2)), Value(function(w14600, "Y", 0, {y_88231}, 2))}), listed({listed({Value(0.0), Value(0.0)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t209695, uint32_t(4)); });
}
} }
return undefined;
}
// g 110712
double f14646(double u_88626) { 
return (std::sin((((u_88626 / 6.0) - 0.5) * M_PI)) * 9.0);
}
// function 110904
Value w14659(const Call& c) { (void)c;     Value __88761 = c[0]; Value e_88762 = c[1]; 
return listed({listed({add(Value((-10.0)), e_88762), Value(3.8)}), listed({add(Value((-10.0)), e_88762), Value(4.7)})});
}
// pondfountain 111539
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89260 = c[0]; Value q2_89261 = c[1]; Value T6_89262 = c[2]; 
Value P15_89263 = ({ const Value t212986[] = {K2_89260, T6_89262}; call(G.small6_3446, undefined, t212986, uint32_t(2)); }); const Value t212987 = K2_89260; needObject(t212987); Value c2_89264 = get(t212987, NM(186), SITE(134206)); Value css12_89265 = get(t212987, NM(479), SITE(134207)); Value L5_89266 = get(t212987, NM(207), SITE(134208)); Value time_89267 = get(t212987, NM(507), SITE(134209));
(void)({ const Value t212988 = c2_89264; invoke(t212988, NM(119), SITE(134210), nullptr, uint32_t(0)); });
(void)({ const Value t212989 = c2_89264; ({ const Value t212990[] = {get(T6_89262, NM(7), SITE(134211)), get(T6_89262, NM(8), SITE(134212)), Value((13.0 * num(get(T6_89262, NM(302), SITE(134213))))), Value((1.5 * num(get(T6_89262, NM(302), SITE(134214))))), Value(0.0), Value(0.0), Value(G.TAU44_3433)}; invoke(t212989, NM(324), SITE(134215), t212990, uint32_t(7)); }); });
(void)({ const Value t212994 = ({ const Value t212991[] = {({ const Value t212992 = K2_89260; ({ const Value t212993[] = {get(L5_89266, NM(506), SITE(134216)), get(L5_89266, NM(13), SITE(134217)), Value(0.3)}; invoke(t212992, NM(480), SITE(134218), t212993, uint32_t(3)); }); })}; call(css12_89265, undefined, t212991, uint32_t(1)); }); set(c2_89264, NM(27), t212994, SITE(134219)); t212994; });
(void)({ const Value t212995 = c2_89264; invoke(t212995, NM(204), SITE(134220), nullptr, uint32_t(0)); });
(void)({ const Value t212997 = ({ const Value t212996[] = {get(K2_89260, NM(49), SITE(134221)), Value(0.4)}; call(css12_89265, undefined, t212996, uint32_t(2)); }); set(c2_89264, NM(289), t212997, SITE(134222)); t212997; });
(void)({ const Value t212998 = c2_89264; invoke(t212998, NM(291), SITE(134223), nullptr, uint32_t(0)); });
double h4_89268 = (3.4 + (0.3 * std::sin((num(time_89267) * 1.3))));
(void)({ const Value t212999 = P15_89263; ({ const Value t213000[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_89268 * 1.2)), Value(0.0), Value(h4_89268)}), listed({Value(1.6), Value((h4_89268 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_89268 * 0.5)), Value(0.0), Value((h4_89268 * 0.7))}), listed({Value((-0.9)), Value((h4_89268 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t213001[] = {({ const Value t213002 = K2_89260; ({ const Value t213003[] = {get(L5_89266, NM(506), SITE(134224)), G.WHITE17_3434, Value(((0.4 * num(get(L5_89266, NM(502), SITE(134225)))) + 0.1))}; invoke(t213002, NM(480), SITE(134226), t213003, uint32_t(3)); }); }), Value(0.55)}; call(css12_89265, undefined, t213001, uint32_t(2)); }), Value(false)}; invoke(t212999, NM(722), SITE(134227), t213000, uint32_t(3)); }); });
return undefined;
}
// room 111768
Value w14737(const Call& c) { (void)c;      
return made(SHAPE(2090), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(1096)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// poolhotel 114348
Value w14955(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90644 = c[0]; Value i_90645 = c[1]; Value T6_90646 = c[2]; 
Value P15_90647 = ({ const Value t217108[] = {K2_90644, get(T6_90646, NM(481), SITE(136462)), add(({ const Value t217109 = K2_90644; ({ const Value t217110[] = {({ const Value t217111 = get(K2_90644, NM(515), SITE(136463)); ({ const Value t217112[] = {get(i_90645, NM(103), SITE(136464))}; invoke(t217111, NM(42), SITE(136465), t217112, uint32_t(1)); }); }), get(i_90645, NM(522), SITE(136466))}; invoke(t217109, NM(524), SITE(136467), t217110, uint32_t(2)); }); }), Value(1.0)), get(T6_90646, NM(302), SITE(136468)), get(T6_90646, NM(49), SITE(136469))}; call(G.pen5_3198, undefined, t217108, uint32_t(5)); }); Value mat5_90648 = ({ const Value t217113[] = {K2_90644}; call(G.near6_3195, undefined, t217113, uint32_t(1)); }); const Value t217114 = K2_90644; needObject(t217114); Value L5_90649 = get(t217114, NM(207), SITE(136470)); double w_90650 = 52.0; double a2_90651 = (-26.0); Value wall6_90652 = ({ const Value t217115[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90648, undefined, t217115, uint32_t(1)); });
(void)({ const double t217116 = 0.9; set(get(K2_90644, NM(186), SITE(136471)), NM(290), Value(t217116), SITE(136472)); t217116; });
(void)({ const Value t217117 = P15_90647; ({ const Value t217118[] = {listed({listed({Value(a2_90651), Value(0.0)}), listed({Value(a2_90651), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90651 + w_90650)), Value(30.0)}), listed({Value((a2_90651 + w_90650)), Value(0.0)})}), wall6_90652}; invoke(t217117, NM(722), SITE(136473), t217118, uint32_t(2)); }); });
{ double f3_90653 = 0.0;
for (; (f3_90653 < 8.0); (f3_90653 = (f3_90653 + 1.0))) {
{
double y_90654 = (5.0 + (f3_90653 * 3.2));
(void)({ const Value t217120 = P15_90647; ({ const Value t217121[] = {listed({listed({Value((a2_90651 + 1.0)), Value(y_90654)}), listed({Value((a2_90651 + 1.0)), Value((y_90654 + 1.7))}), listed({Value(0.0), Value(((y_90654 + 1.7) + ((0.4 * f3_90653) / 2.0))), Value(((a2_90651 + w_90650) - 1.0)), Value((y_90654 + 1.7))}), listed({Value(((a2_90651 + w_90650) - 1.0)), Value(y_90654)}), listed({Value(0.0), Value((y_90654 + ((0.4 * f3_90653) / 2.0))), Value((a2_90651 + 1.0)), Value(y_90654)})}), ({ const Value t217122 = K2_90644; ({ const Value t217123[] = {({ const Value t217124 = K2_90644; ({ const Value t217125[] = {({ const Value t217126 = L5_90649; ({ const Value t217127[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t217126, NM(193), SITE(136474), t217127, uint32_t(1)); }); }), get(L5_90649, NM(506), SITE(136475)), Value(0.2)}; invoke(t217124, NM(480), SITE(136476), t217125, uint32_t(3)); }); })}; invoke(t217122, NM(479), SITE(136477), t217123, uint32_t(1)); }); }), Value(false)}; invoke(t217120, NM(722), SITE(136478), t217121, uint32_t(3)); }); });
if (less(get(L5_90649, NM(65), SITE(136479)), Value(0.01), 1)) {
{ double e_90655 = 0.0;
for (; (e_90655 < 16.0); (e_90655 = (e_90655 + 1.0))) {
{
Value on14_90656 = ({ const Value t217129 = L5_90649; ({ const Value t217130[] = {({ const Value t217131[] = {get(i_90645, NM(516), SITE(136480)), Value(f3_90653), Value(e_90655)}; call(G.hash_268, undefined, t217131, uint32_t(3)); }), ({ const Value t217132[] = {get(i_90645, NM(516), SITE(136481)), Value(e_90655), Value((f3_90653 + 9.0))}; call(G.hash_268, undefined, t217132, uint32_t(3)); })}; invoke(t217129, NM(154), SITE(136482), t217130, uint32_t(2)); }); });
if (less(on14_90656, Value(0.03), 1)) {
(void)({ const Value t217133 = P15_90647; ({ const Value t217134[] = {Value(((a2_90651 + 2.0) + (e_90655 * 3.1))), Value(((y_90654 + 0.1) + ({ double t217135 = (0.2 * f3_90653); (t217135 * (1.0 - (std::fabs((e_90655 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t217136 = K2_90644; ({ const Value t217137[] = {G.WARM20_3559, Value((0.84 * num(on14_90656)))}; invoke(t217136, NM(479), SITE(136483), t217137, uint32_t(2)); }); }), Value(false)}; invoke(t217133, NM(488), SITE(136484), t217134, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t217138 = P15_90647; ({ const Value t217139[] = {({ const Value t217140 = global(NM(122), SITE(136485)); ({ const Value t217141[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14956, "", 2, {Value(a2_90651)}, 2))}; invoke(t217140, NM(123), SITE(136486), t217141, uint32_t(2)); }); }), wall6_90652, Value(1.4)}; invoke(t217138, NM(210), SITE(136487), t217139, uint32_t(3)); }); });
(void)({ const Value t217142 = P15_90647; ({ const Value t217143[] = {Value((a2_90651 - 2.0)), Value(0.0), Value((w_90650 + 4.0)), Value(3.6), ({ const Value t217144[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90648, undefined, t217144, uint32_t(1)); })}; invoke(t217142, NM(488), SITE(136488), t217143, uint32_t(5)); }); });
(void)({ const Value t217145 = P15_90647; ({ const Value t217146[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t217147 = K2_90644; ({ const Value t217148[] = {({ const Value t217149 = K2_90644; ({ const Value t217150[] = {({ const Value t217151 = L5_90649; ({ const Value t217152[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t217151, NM(193), SITE(136489), t217152, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t217153 = L5_90649; ({ const Value t217154[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217153, NM(220), SITE(136490), t217154, uint32_t(4)); }); }))))}; invoke(t217149, NM(480), SITE(136491), t217150, uint32_t(3)); }); })}; invoke(t217147, NM(479), SITE(136492), t217148, uint32_t(1)); }); })}; invoke(t217145, NM(488), SITE(136493), t217146, uint32_t(5)); }); });
(void)({ Value t217157 = get(i_90645, NM(516), SITE(136494)); f568(K2_90644, P15_90647, Value((-9.0)), 0.0, 18.0, 3.2, t217157, ({ const Value t217155 = L5_90649; ({ const Value t217156[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217155, NM(220), SITE(136495), t217156, uint32_t(4)); }); })); });
(void)({ const Value t217158 = P15_90647; ({ const Value t217159[] = {({ Arr* t217160 = array(2); t217160->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t217160, ({ const Value t217161 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t217162[] = {Value(function(w14957, "", 1, {}, 2))}; invoke(t217161, NM(16), SITE(136496), t217162, uint32_t(1)); }); })); Value{t217160}; }), ({ const Value t217163[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90648, undefined, t217163, uint32_t(1)); }), Value(1.4)}; invoke(t217158, NM(210), SITE(136497), t217159, uint32_t(3)); }); });
(void)({ const Value t217164[] = {K2_90644, P15_90647, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3193, NM(1042), SITE(136498)), Value(1.0)}; call(G.neonText2_3201, undefined, t217164, uint32_t(8)); });
for (Walk t217165(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t217165.next();) { Value x_90660 = t217165.now();
(void)({ double t217167 = (10.0 + double(i32(num(x_90660)) & i32(3.0))); Value t217168 = add(x_90660, Value(40.0)); f3305(K2_90644, P15_90647, x_90660, Value(t217167), t217168, ({ const Value t217166[] = {G.LEAF3_3560}; call(mat5_90648, undefined, t217166, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t217169 = P15_90647; ({ const Value t217170[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t217171[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90648, undefined, t217171, uint32_t(1)); })}; invoke(t217169, NM(488), SITE(136499), t217170, uint32_t(5)); }); });
(void)({ const Value t217172 = P15_90647; ({ const Value t217173[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t217174[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90648, undefined, t217174, uint32_t(1)); }), Value(false)}; invoke(t217172, NM(488), SITE(136500), t217173, uint32_t(6)); }); });
(void)({ const Value t217175 = P15_90647; ({ const Value t217176[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t217177[] = {G.CREAM6_3561}; call(mat5_90648, undefined, t217177, uint32_t(1)); }), Value(1.6)}; invoke(t217175, NM(210), SITE(136501), t217176, uint32_t(3)); }); });
if (truthy(({ const Value t217178[] = {K2_90644}; call(G.fair2_3573, undefined, t217178, uint32_t(1)); }))) {
{ double e_90661 = 0.0;
for (; (e_90661 < 4.0); (e_90661 = (e_90661 + 1.0))) {
{
(void)({ const Value t217180[] = {P15_90647, Value((13.0 + (e_90661 * 3.4))), ({ const Value t217181[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90648, undefined, t217181, uint32_t(1)); }), Value(double(i32(e_90661) & i32(1.0)))}; call(G.lounger_3480, undefined, t217180, uint32_t(4)); });
(void)({ const Value t217182[] = {K2_90644, P15_90647, Value((14.4 + (e_90661 * 3.4))), Value(2.3), ({ const Value t217183[] = {({ Value t217184 = G.SHADE_3441; element(t217184, e_90661); })}; call(mat5_90648, undefined, t217183, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3481, undefined, t217182, uint32_t(6)); });
}
} }
}
return undefined;
}
// lock 115368
Value w15030(const Call& c) { (void)c;     Value id_90793 = c[0]; Value gates2_90794 = c[1]; Value side8_90795 = c[2]; Value kind3_90796 = c[3]; Value name_90797 = c[4]; Value t217304 = c[5]; if (t217304.undef()) t217304 = Value(object()); Value o_90798 = t217304; 
return ({ Obj* t217305 = object(9); t217305->put(NM(80), id_90793); t217305->put(NM(60), Value((num(element(gates2_90794, 0.0)) - 3.0))); t217305->put(NM(129), add(({ const Value t217306 = gates2_90794; ({ const Value t217307[] = {Value((-1.0))}; invoke(t217306, NM(81), SITE(136615), t217307, uint32_t(1)); }); }), Value(3.0))); t217305->put(NM(1718), gates2_90794); t217305->put(NM(271), side8_90795); t217305->put(NM(1719), Value((num(lengthOf(gates2_90794, SITE(136616))) - 1.0))); t217305->put(NM(83), kind3_90796); t217305->put(NM(91), name_90797); copyInto(t217305, o_90798); Value{t217305}; });
}
// basalt 116218
Value w15118(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91229 = c[0]; Value w_91230 = c[1]; Value h4_91231 = c[2]; Value sd_91232 = c[3]; 
double x_91233 = ((-num(w_91230)) / 2.0); double i_91234 = 0.0;
while (({ double t218070 = x_91233; (t218070 < (num(w_91230) / 2.0)); })) {
{
double W9_91235 = (2.0 + (1.6 * num(({ const Value t218071[] = {sd_91232, Value(1.0), Value(i_91234)}; call(G.hash_268, undefined, t218071, uint32_t(3)); })))); double H7_91236 = ({ double t218074 = (num(h4_91231) * (0.55 + (0.45 * (0.5 + (0.5 * num(({ const Value t218072[] = {sd_91232, Value(2.0), Value((x_91233 / 11.0))}; call(G.noise_269, undefined, t218072, uint32_t(3)); }))))))); (t218074 + (1.4 * num(({ const Value t218073[] = {sd_91232, Value(3.0), Value(i_91234)}; call(G.hash_268, undefined, t218073, uint32_t(3)); })))); }); Value q2_91237 = ({ const Value t218075[] = {listed({Value(74.0), Value(74.0), Value(80.0)}), listed({Value(104.0), Value(100.0), Value(100.0)}), ({ const Value t218076[] = {sd_91232, Value(4.0), Value(i_91234)}; call(G.hash_268, undefined, t218076, uint32_t(3)); })}; call(G.mixc4_3647, undefined, t218075, uint32_t(3)); });
(void)({ const Value t218077 = B14_91229; ({ const Value t218078[] = {Value(x_91233), Value((-1.0)), Value((W9_91235 * 0.62)), Value((H7_91236 + 1.0)), q2_91237, Value(0.0)}; invoke(t218077, NM(488), SITE(137045), t218078, uint32_t(6)); }); });
(void)({ const Value t218079 = B14_91229; ({ const Value t218080[] = {Value((x_91233 + (W9_91235 * 0.62))), Value((-1.0)), Value((W9_91235 * 0.38)), Value((H7_91236 + 0.6)), ({ const Value t218081[] = {q2_91237, listed({Value(30.0), Value(32.0), Value(40.0)}), Value(0.4)}; call(G.mixc4_3647, undefined, t218081, uint32_t(3)); }), Value(0.0)}; invoke(t218079, NM(488), SITE(137046), t218080, uint32_t(6)); }); });
(void)({ const Value t218082 = B14_91229; ({ const Value t218083[] = {listed({listed({Value(x_91233), Value(H7_91236)}), listed({Value((x_91233 + (W9_91235 * 0.3))), Value((H7_91236 + 0.7))}), listed({Value((x_91233 + (W9_91235 * 0.8))), Value((H7_91236 + 0.6))}), listed({Value((x_91233 + W9_91235)), Value((H7_91236 - 0.3))}), listed({Value((x_91233 + (W9_91235 * 0.62))), Value((H7_91236 - 0.1))})}), ({ const Value t218084[] = {q2_91237, listed({Value(210.0), Value(210.0), Value(206.0)}), Value(0.3)}; call(G.mixc4_3647, undefined, t218084, uint32_t(3)); }), Value(0.0)}; invoke(t218082, NM(487), SITE(137047), t218083, uint32_t(3)); }); });
(void)(x_91233 = (x_91233 + W9_91235));
(i_91234 = (i_91234 + 1.0));
}
}
return undefined;
}
// function 116583
Value w15163(const Call& c) { (void)c;     Value p_91467 = c[0]; Value i_91468 = c[1]; 
return (equal(i_91468, Value(4.0)) ? listed({Value(3.3), Value(0.3), Value(3.6), Value(3.0)}) : p_91467);
}
// ground 117126
Value w15230(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91721 = c.fn->held_()[0]; const Value h4_91722 = c.fn->held_()[1];  Value X_91726 = c[0]; 
return Value((num(({ const Value t219217 = w_91721; ({ const Value t219218[] = {({ const Value t219219[] = {X_91726, get(h4_91722, NM(60), SITE(137673)), get(h4_91722, NM(129), SITE(137674))}; call(G.clamp4_264, undefined, t219219, uint32_t(3)); })}; invoke(t219217, NM(42), SITE(137675), t219218, uint32_t(1)); }); })) - 0.3));
}
// may 117126
Value w15233(const Call& c) { (void)c;   const Value h4_91722 = c.fn->held_()[0]; const Value w_91721 = c.fn->held_()[1];  Value X_91730 = c[0]; Value z_91731 = c[1]; 
return Value((f3416(h4_91722, X_91730, z_91731, get(w_91721, NM(516), SITE(137679))) - 10.0));
}
// round10 118891
Value w15295(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91872 = c[0]; Value r4_91873 = c[1]; 
(void)({ const Value t219463 = c2_91872; invoke(t219463, NM(119), SITE(137877), nullptr, uint32_t(0)); });
(void)({ const Value t219464 = c2_91872; ({ const Value t219465[] = {Value(0.0), Value(0.0), r4_91873, Value(0.0), Value(G.TAU50_3750)}; invoke(t219464, NM(275), SITE(137878), t219465, uint32_t(5)); }); });
return undefined;
}
// base5 119256
Value w15308(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91913 = c[0]; Value col_91914 = c[1]; Value low9_91915 = c[2]; 
(void)({ const Value t219531 = B14_91913; ({ const Value t219532[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_91915, Value(0.3)}; invoke(t219531, NM(488), SITE(137919), t219532, uint32_t(6)); }); });
(void)({ const Value t219533 = B14_91913; ({ const Value t219534[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H4_3773 - 1.2)), col_91914, Value(0.0)}; invoke(t219533, NM(488), SITE(137920), t219534, uint32_t(6)); }); });
for (Walk t219535(listed({Value(2.9), Value(4.7)})); t219535.next();) { Value y_91916 = t219535.now();
(void)({ const Value t219536 = B14_91913; ({ const Value t219537[] = {listed({listed({Value((-6.0)), y_91916}), listed({Value(6.0), y_91916})}), null, Value(0.0), Value(0.22)}; invoke(t219536, NM(49), SITE(137921), t219537, uint32_t(4)); }); });
}
(void)({ const Value t219538 = B14_91913; ({ const Value t219539[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t219538, NM(488), SITE(137922), t219539, uint32_t(6)); }); });
return undefined;
}
// panelAt 119464
Value w15323(const Call& c) { Globals& G = *now_; (void)c;     Value q2_92009 = c[0]; Value i_92010 = c[1]; Value j_92011 = c[2]; 
Value u_92012 = ({ const Value t219826[] = {q2_92009, i_92010}; call(G.role_3783, undefined, t219826, uint32_t(2)); }); Value l_92013 = element(G.ORDER_3793, u_92012); double n3_92014 = Jround(({ double t219829 = ({ Value t219828 = ({ Value t219827 = get(q2_92009, NM(1718), SITE(138035)); element(t219827, add(i_92010, Value(1.0))); }); (num(t219828) - num(element(get(q2_92009, NM(1718), SITE(138036)), i_92010))); }); (t219829 / G.P12_3779); })); bool back6_92015 = less(get(q2_92009, NM(271), SITE(138037)), Value(0.0), 0);
Value k_92016 = element(l_92013, ({ Value t219830 = (back6_92015 ? Value(((n3_92014 - 1.0) - num(j_92011))) : j_92011); Jmod(num(t219830), num(lengthOf(l_92013, SITE(138038)))); }));
if ((equal(k_92016, TX(581)) && !equal(get(q2_92009, NM(83), SITE(138039)), TX(273)))) {
(void)(k_92016 = (truthy(Jmod(num(j_92011), 2.0)) ? TX(2375) : TX(2377)));
}
return k_92016;
}
// function 120481
Value w15387(const Call& c) { (void)c;   const double v_92381 = num(c.fn->held_()[0]);  Value q2_92382 = c[0]; 
return Value((num(q2_92382) * v_92381));
}
// H7 120568
double f15392(Value u_92426) { 
return (5.1 + (0.7 * num(u_92426)));
}
Value w15392(const Call& c) { (void)c;  return Value(f15392(c[0])); }
// rocketgarden 121471
Value w15458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92785 = c[0]; Value i_92786 = c[1]; Value T6_92787 = c[2]; 
Value P15_92788 = ({ const Value t221958[] = {K2_92785, i_92786, T6_92787}; call(G.begin2_3862, undefined, t221958, uint32_t(3)); }); Value mat5_92789 = ({ const Value t221959[] = {K2_92785, T6_92787}; call(G.matOf_3879, undefined, t221959, uint32_t(2)); });
(void)({ const Value t221960 = P15_92788; ({ const Value t221961[] = {Value((-62.0)), Value(0.0), Value(124.0), Value(1.6), ({ const Value t221962[] = {listed({Value(164.0), Value(112.0), Value(84.0)})}; call(mat5_92789, undefined, t221962, uint32_t(1)); })}; invoke(t221960, NM(488), SITE(139280), t221961, uint32_t(5)); }); });
for (Walk t221963(listed({listed({Value((-44.0)), Value(46.0), listed({Value(206.0), Value(208.0), Value(206.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})}), listed({Value((-16.0)), Value(60.0), listed({Value(222.0), Value(220.0), Value(212.0)}), listed({Value(72.0), Value(104.0), Value(128.0)})}), listed({Value(18.0), Value(38.0), listed({Value(212.0), Value(186.0), Value(140.0)}), listed({Value(120.0), Value(74.0), Value(60.0)})}), listed({Value(42.0), Value(52.0), listed({Value(196.0), Value(200.0), Value(204.0)}), listed({Value(176.0), Value(84.0), Value(62.0)})})})); t221963.next();) { const Value t221964 = listOf(t221963.now()); Value x_92790 = element(t221964, 0.0); Value h4_92791 = element(t221964, 1.0); Value b_92792 = element(t221964, 2.0); Value f3_92793 = element(t221964, 3.0);
{
(void)f3747(K2_92785, P15_92788, x_92790, h4_92791, mat5_92789, made(SHAPE(2199), {b_92792, f3_92793}));
(void)({ const Value t221965[] = {K2_92785, P15_92788, x_92790, add(h4_92791, Value(1.0)), ({ 0.0; undefined; }), Value(3.0), x_92790}; call(G.blinker_3880, undefined, t221965, uint32_t(7)); });
}
}
(void)({ const Value t221966 = P15_92788; ({ const Value t221967[] = {f3745(P15_92788, Value(2.0), 2.2, 1.6, Value(54.0), 9.0), null, Value(0.8)}; invoke(t221966, NM(210), SITE(139281), t221967, uint32_t(3)); }); });
(void)({ const Value t221968 = P15_92788; ({ const Value t221969[] = {listed({listed({listed({Value(2.0), Value(40.0)}), listed({Value((-10.0)), Value(40.0)})}), listed({listed({Value(2.0), Value(28.0)}), listed({Value((-10.0)), Value(28.0)})})}), null, Value(1.2)}; invoke(t221968, NM(210), SITE(139282), t221969, uint32_t(3)); }); });
if (less(get(get(K2_92785, NM(207), SITE(139283)), NM(65), SITE(139284)), Value(0.02), 1)) {
for (Walk t221970(listed({Value((-30.0)), Value(30.0)})); t221970.next();) { Value x_92794 = t221970.now();
(void)({ const Value t221971[] = {K2_92785, ({ const Value t221972 = P15_92788; ({ const Value t221973[] = {x_92794}; invoke(t221972, NM(481), SITE(139285), t221973, uint32_t(1)); }); }), ({ const Value t221974 = P15_92788; ({ const Value t221975[] = {Value(6.0)}; invoke(t221974, NM(485), SITE(139286), t221975, uint32_t(1)); }); }), Value((34.0 * num(get(P15_92788, NM(302), SITE(139287))))), G.WARM24_3851, Value((0.4 * num(get(get(K2_92785, NM(207), SITE(139288)), NM(65), SITE(139289)))))}; call(G.glow3_3199, undefined, t221971, uint32_t(6)); });
}
}
return undefined;
}
// mare 121842
Value w15490(const Call& c) { Globals& G = *now_; (void)c;     Value X_92969 = c[0]; Value z_92970 = c[1]; Value base11_92971 = c[2]; Value k_92972 = c[3]; Value sd_92973 = c[4]; 
Value n3_92974 = ({ const Value t222432[] = {sd_92973, k_92972, X_92969, Value(((num(z_92970) * 0.42) + 230.0)), Value(((num(z_92970) * 0.15) + 70.0)), Value(((num(z_92970) * 0.05) + 22.0))}; call(G.N34_3891, undefined, t222432, uint32_t(6)); }); double low9_92975 = (9.5 * num(({ const Value t222433[] = {z_92970, Value(64.0), Value(190.0)}; call(G.ease_267, undefined, t222433, uint32_t(3)); })));
return Value(({ double t222441 = ({ double t222435 = ({ double t222434 = ((num(base11_92971) - 0.4) - low9_92975); (t222434 + (Jmin(3.5, (num(z_92970) * 0.012)) * num(n3_92974))); }); (t222435 + (less(z_92970, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_92974, Value(0.1)))) * num(z_92970)) * 0.012) : 0.0)); }); (t222441 + (less(z_92970, Value(5000.0), 1) ? ({ double t222440 = (620.0 * num(({ const Value t222436[] = {({ const Value t222437[] = {({ Value t222439 = ({ const Value t222438[] = {sd_92973, add(k_92972, Value(300.0)), Value((num(X_92969) / (num(z_92970) * 0.3)))}; call(G.noise_269, undefined, t222438, uint32_t(3)); }); add(t222439, Value((0.4 * num(n3_92974)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_267, undefined, t222437, uint32_t(3)); })}; call(G.S18_3892, undefined, t222436, uint32_t(1)); }))); (t222440 * (less(z_92970, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// highland 121854
Value w15492(const Call& c) { Globals& G = *now_; (void)c;     Value X_92982 = c[0]; Value z_92983 = c[1]; Value base11_92984 = c[2]; Value k_92985 = c[3]; Value sd_92986 = c[4]; 
double u_92987 = ({ double t222455 = ({ double t222453 = (num(({ const Value t222451[] = {sd_92986, k_92985, Value((num(X_92982) / ((num(z_92983) * 0.5) + 260.0)))}; call(G.noise_269, undefined, t222451, uint32_t(3)); })) * 0.74); (t222453 + (num(({ const Value t222452[] = {sd_92986, add(k_92985, Value(40.0)), Value((num(X_92982) / ((num(z_92983) * 0.19) + 90.0)))}; call(G.noise_269, undefined, t222452, uint32_t(3)); })) * 0.24)); }); (t222455 + (0.03 * num(({ const Value t222454[] = {sd_92986, add(k_92985, Value(80.0)), Value((num(X_92982) / ((num(z_92983) * 0.05) + 30.0)))}; call(G.noise_269, undefined, t222454, uint32_t(3)); })))); });
return Value(({ double t222464 = ({ double t222459 = (num(base11_92984) - 0.5); (t222459 - ({ double t222458 = (5.0 * num(({ const Value t222456[] = {z_92983, Value(62.0), Value(180.0)}; call(G.ease_267, undefined, t222456, uint32_t(3)); }))); (t222458 * (1.0 - num(({ const Value t222457[] = {z_92983, Value(300.0), Value(900.0)}; call(G.ease_267, undefined, t222457, uint32_t(3)); })))); })); }); (t222464 + (({ Value t222463 = ({ const Value t222460[] = {z_92983}; call(G.upTo_3895, undefined, t222460, uint32_t(1)); }); (num(t222463) * num(({ const Value t222461[] = {({ const Value t222462[] = {Value(u_92987), Value((-0.42)), Value(0.62)}; call(G.ease_267, undefined, t222462, uint32_t(3)); })}; call(G.S18_3892, undefined, t222461, uint32_t(1)); }))); }) * 0.95)); }));
}
// function 122088
Value w15501(const Call& c) { Globals& G = *now_; (void)c;     Value o_93020 = c[0]; Value w_93021 = c[1]; Value s2_93022 = c[2]; 
for (Walk t222507(G.NONE4_3906); t222507.next();) { Value k_93023 = t222507.now();
if (equal(Value(kindOf(element(o_93020, k_93023))), TX(1963))) {
(void)({ const double t222508 = 0.0; put(o_93020, k_93023, Value(t222508)); t222508; });
}
}
(void)({ const bool t222509 = false; set(o_93020, NM(486), Value(t222509), SITE(139626)); t222509; });
(void)({ const double t222510 = 4000000.0; set(o_93020, NM(730), Value(t222510), SITE(139627)); t222510; });
(void)({ const Value t222512 = ({ const Value t222511[] = {w_93021, s2_93022}; call(G.roofOver_3633, undefined, t222511, uint32_t(2)); }); set(o_93020, NM(491), t222512, SITE(139628)); t222512; });
(void)({ const bool t222513 = !!truthy(get(o_93020, NM(491), SITE(139629))); set(o_93020, NM(732), Value(t222513), SITE(139630)); t222513; });
return undefined;
}
// yukata 122138
Value w15521(const Call& c) { (void)c;     Value d_93061 = c[0]; 
return Value((less(d_93061, Value(182.0), 1) && less(d_93061, Value(246.0), 0)));
}
// can3 123061
Value w15606(const Call& c) { (void)c;     Value w_93557 = c[0]; Value h4_93558 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93559 = ({ const Value t223416 = global(NM(5), SITE(140045)); ({ const Value t223417[] = {TX(19)}; invoke(t223416, NM(41), SITE(140046), t223417, uint32_t(1)); }); });
(void)({ const Value t223418 = w_93557; set(o_93559, NM(29), t223418, SITE(140047)); t223418; });
(void)({ const Value t223419 = h4_93558; set(o_93559, NM(42), t223419, SITE(140048)); t223419; });
return o_93559;
}
// grove 125293
Value w15679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93961 = c[0]; Value i_93962 = c[1]; Value T6_93963 = c[2]; 
Value P15_93964 = ({ const Value t224111[] = {K2_93961, T6_93963}; call(G.at10_4036, undefined, t224111, uint32_t(2)); }); Value s2_93965 = get(i_93962, NM(516), SITE(140375));
(void)({ const Value t224112[] = {K2_93961, P15_93964, listed({listed({Value((-13.0)), Value(14.0), TX(2447)}), listed({Value((-7.0)), Value(20.0), TX(2389)}), listed({Value((-2.0)), Value(23.0), TX(2389)}), listed({Value(3.0), Value(21.0), TX(2389)}), listed({Value(8.0), Value(18.0), TX(2447)}), listed({Value(13.0), Value(15.0), TX(2389)}), listed({Value(17.0), Value(9.0), TX(2390)}), listed({Value((-18.0)), Value(9.0), TX(2390)})}), s2_93965}; call(G.trees_4041, undefined, t224112, uint32_t(4)); });
(void)f3946(K2_93961, P15_93964, 2.0, 6.0, made(SHAPE(2213), {s2_93965, Value(false)}));
(void)({ const Value t224113[] = {K2_93961, P15_93964, Value((-4.4)), Value(4.2), G.VERM_3913, Value(object())}; call(G.torii_3939, undefined, t224113, uint32_t(6)); });
(void)({ const Value t224114[] = {K2_93961, P15_93964, Value(7.0), Value(1.8)}; call(G.lantern_4030, undefined, t224114, uint32_t(4)); });
return undefined;
}
// plain8 126163
Value w15761(const Call& c) { (void)c;     Value q2_94605 = c[0]; 
return Value((((less(get(q2_94605, NM(58), SITE(141373)), Value(0.5), 1) && less(get(q2_94605, NM(126), SITE(141374)), Value(1.02), 0)) && less(get(q2_94605, NM(302), SITE(141375)), Value(1.02), 0)) && equal(get(q2_94605, NM(4), SITE(141376)), Value(0.0))));
}
// veil3 126365
Value w15767(const Call& c) { (void)c;     Value K2_94650 = c[0]; 
(void)f4024(K2_94650);
(void)f4026(K2_94650);
return undefined;
}
// fireflies 126768
Value w15818(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94930 = c[0]; Value q2_94931 = c[1]; Value T6_94932 = c[2]; 
const Value t226937 = K2_94930; needObject(t226937); Value c2_94933 = get(t226937, NM(186), SITE(141868)); Value L5_94934 = get(t226937, NM(207), SITE(141869)); Value time_94935 = get(t226937, NM(507), SITE(141870));
if (less(get(get(K2_94930, NM(504), SITE(141871)), NM(542), SITE(141872)), Value(0.3), 1)) {
return undefined;
}
{ double j_94936 = 0.0;
for (; (j_94936 < 22.0); (j_94936 = (j_94936 + 1.0))) {
{
double p_94937 = Jpow(Jmax(0.0, std::sin(({ double t226940 = (num(time_94935) * (1.5 + (0.2 * Jmod(j_94936, 3.0)))); (t226940 + (4.0 * num(({ const Value t226939[] = {get(q2_94931, NM(532), SITE(141873)), Value(j_94936)}; call(G.hash_268, undefined, t226939, uint32_t(2)); })))); }))), 3.0);
if ((p_94937 < 0.05)) {
continue;
}
Value x_94938 = ({ Value t226945 = get(T6_94932, NM(7), SITE(141874)); add(t226945, Value(({ double t226944 = ({ double t226943 = ((num(({ const Value t226941[] = {get(q2_94931, NM(532), SITE(141875)), Value(j_94936), Value(1.0)}; call(G.hash_268, undefined, t226941, uint32_t(3)); })) - 0.5) * 26.0); (t226943 + (1.4 * std::sin(({ double t226942 = (num(time_94935) * 0.3); (t226942 + j_94936); })))); }); (t226944 * num(get(T6_94932, NM(302), SITE(141876)))); }))); }); double y_94939 = ({ Value t226950 = get(T6_94932, NM(8), SITE(141877)); (num(t226950) - ({ double t226949 = ({ double t226948 = (0.4 + (2.2 * num(({ const Value t226946[] = {get(q2_94931, NM(532), SITE(141878)), Value(j_94936), Value(2.0)}; call(G.hash_268, undefined, t226946, uint32_t(3)); })))); (t226948 + (0.4 * std::sin(({ double t226947 = (num(time_94935) * 0.5); (t226947 + (j_94936 * 2.0)); })))); }); (t226949 * num(get(T6_94932, NM(302), SITE(141879)))); })); });
(void)({ const Value t226951[] = {K2_94930, x_94938, Value(y_94939), Value(6.0), listed({Value(200.0), Value(255.0), Value(120.0)}), Value(((0.5 * p_94937) * num(({ const Value t226952[] = {K2_94930}; call(G.eve3_3928, undefined, t226952, uint32_t(1)); }))))}; call(G.glow3_3199, undefined, t226951, uint32_t(6)); });
(void)({ const Value t226956 = ({ const Value t226953 = K2_94930; ({ const Value t226954[] = {listed({Value(226.0), Value(255.0), Value(150.0)}), Value((p_94937 * num(({ const Value t226955[] = {K2_94930}; call(G.eve3_3928, undefined, t226955, uint32_t(1)); }))))}; invoke(t226953, NM(479), SITE(141880), t226954, uint32_t(2)); }); }); set(c2_94933, NM(27), t226956, SITE(141881)); t226956; });
(void)({ const Value t226957 = c2_94933; ({ const Value t226958[] = {Value((num(x_94938) - 0.8)), Value((y_94939 - 0.8)), Value(1.6), Value(1.6)}; invoke(t226957, NM(46), SITE(141882), t226958, uint32_t(4)); }); });
}
} }
return undefined;
}
// pumpAt 127593
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95483 = c[0]; Value i_95484 = c[1]; Value B14_95485 = c[2]; Value T6_95486 = c[3]; Value x_95487 = c[4]; Value on14_95488 = c[5]; Value at19_95489 = c[6]; 
Value P15_95490 = ({ const Value t228519[] = {K2_95483, ({ const Value t228520 = B14_95485; ({ const Value t228521[] = {x_95487}; invoke(t228520, NM(481), SITE(142772), t228521, uint32_t(1)); }); }), ({ const Value t228522 = B14_95485; ({ const Value t228523[] = {Value(0.0), x_95487}; invoke(t228522, NM(485), SITE(142773), t228523, uint32_t(2)); }); }), get(B14_95485, NM(302), SITE(142774)), get(T6_95486, NM(190), SITE(142775))}; call(G.pen6_3919, undefined, t228519, uint32_t(5)); }); double y_95491 = 4.86; double sw_95492 = (0.03 * std::sin(num(add(Value((num(get(K2_95483, NM(507), SITE(142776))) * 1.1)), x_95487)))); double low9_95493 = (truthy(at19_95489) ? 1.25 : 2.2);
(void)({ const Value t228524 = P15_95490; ({ const Value t228525[] = {Value((-1.1)), Value((y_95491 - 0.42)), Value(2.2), Value(0.46), ({ const Value t228526 = K2_95483; ({ const Value t228527[] = {({ const Value t228528 = K2_95483; ({ const Value t228529[] = {({ const Value t228530 = T6_95486; ({ const Value t228531[] = {get(T6_95486, NM(1089), SITE(142777))}; invoke(t228530, NM(892), SITE(142778), t228531, uint32_t(1)); }); }), get(T6_95486, NM(1089), SITE(142779)), Value((0.8 * num(({ const Value t228532[] = {K2_95483}; call(G.eve3_3928, undefined, t228532, uint32_t(1)); }))))}; invoke(t228528, NM(480), SITE(142780), t228529, uint32_t(3)); }); })}; invoke(t228526, NM(479), SITE(142781), t228527, uint32_t(1)); }); })}; invoke(t228524, NM(488), SITE(142782), t228525, uint32_t(5)); }); });
(void)({ const Value t228533 = G.HOSE_4103; ({ const Value t228534[] = {Value(function(w15905, "", 2, {at19_95489, Value(low9_95493), P15_95490, Value(y_95491), Value(sw_95492), K2_95483, T6_95486}, 2))}; invoke(t228533, NM(21), SITE(142783), t228534, uint32_t(1)); }); });
return undefined;
}
// slide 128824
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95821 = c[0]; Value d_95822 = c[1]; Value a2_95823 = c[2]; 
Value b_95824 = ({ const Value t229237[] = {d_95822}; call(G.glide_4165, undefined, t229237, uint32_t(1)); });
if (less(b_95824, Value(1.0), 0)) {
return Value(0.0);
}

Value q2_95826 = ({ const Value t229238 = self; ({ const Value t229239[] = {add(s2_95821, b_95824)}; invoke(t229238, NM(3391), SITE(143159), t229239, uint32_t(1)); }); }); Value x_95827 = ({ Value t229240 = get(self, NM(861), SITE(143160)); Value t229241 = get(self, NM(481), SITE(143161)); f15994(t229240, t229241, q2_95826); }); Value z_95828 = ({ Value t229242 = get(self, NM(806), SITE(143162)); Value t229243 = get(self, NM(883), SITE(143163)); f15994(t229242, t229243, q2_95826); });
(void)(q2_95826 = ({ const Value t229244 = self; ({ const Value t229245[] = {Value((num(s2_95821) - num(b_95824)))}; invoke(t229244, NM(3391), SITE(143164), t229245, uint32_t(1)); }); }));
(void)(x_95827 = Value(({ Value t229248 = x_95827; (num(t229248) - num(({ Value t229246 = get(self, NM(861), SITE(143165)); Value t229247 = get(self, NM(481), SITE(143166)); f15994(t229246, t229247, q2_95826); }))); })));
(void)(z_95828 = Value(({ Value t229251 = z_95828; (num(t229251) - num(({ Value t229249 = get(self, NM(806), SITE(143167)); Value t229250 = get(self, NM(883), SITE(143168)); f15994(t229249, t229250, q2_95826); }))); })));
Value p_95829 = ({ const Value t229252 = self; ({ const Value t229253[] = {s2_95821, G.P210_4169}; invoke(t229252, NM(81), SITE(143169), t229253, uint32_t(2)); }); });
return Value(({ double t229258 = (({ double t229255 = ({ Value t229254 = x_95827; (num(t229254) / (2.0 * num(b_95824))); }); (t229255 - num(get(p_95829, NM(7), SITE(143170)))); }) * std::sin(num(a2_95823))); (t229258 - (({ double t229257 = ({ Value t229256 = z_95828; (num(t229256) / (2.0 * num(b_95824))); }); (t229257 - num(get(p_95829, NM(522), SITE(143171)))); }) * std::cos(num(a2_95823)))); }));
}
// again 129148
Value w16040(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value go4_95987 = c.fn->held_()[0]; const Value t_95992 = c.fn->held_()[1]; const Value out10_95982 = c.fn->held_()[2];  Value time_96067 = c[0]; 
(void)({ const Value t229589[] = {time_96067}; call(go4_95987, undefined, t229589, uint32_t(1)); });
(void)({ const Value t229590 = get(self, NM(537), SITE(143445)); ({ const Value t229591[] = {t_95992, get(out10_95982, NM(1626), SITE(143446))}; invoke(t229590, NM(204), SITE(143447), t229591, uint32_t(2)); }); });
return undefined;
}
// strut 131065
Value w16127(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96344 = c[0]; Value a2_96345 = c[1]; Value p_96346 = c[2]; Value q2_96347 = c[3]; Value w_96348 = c[4]; Value c2_96349 = c[5]; 

(void)({ const Value t230006 = L5_96344; ({ const Value t230007[] = {f16128(p_96346, Value(0.0), Value((-num(w_96348))), 0.0, a2_96345), f16128(p_96346, Value(0.0), w_96348, 0.0, a2_96345), f16128(q2_96347, Value(0.0), w_96348, 0.0, a2_96345), f16128(q2_96347, Value(0.0), Value((-num(w_96348))), 0.0, a2_96345), c2_96349, Value(3.0)}; invoke(t230006, NM(767), SITE(143813), t230007, uint32_t(6)); }); });
(void)({ const Value t230008 = L5_96344; ({ const Value t230009[] = {f16128(p_96346, Value((-num(w_96348))), Value(0.0), 0.0, a2_96345), f16128(p_96346, w_96348, Value(0.0), 0.0, a2_96345), f16128(q2_96347, w_96348, Value(0.0), 0.0, a2_96345), f16128(q2_96347, Value((-num(w_96348))), Value(0.0), 0.0, a2_96345), ({ const Value t230010[] = {c2_96349, Value(0.82)}; call(G.dim7_4295, undefined, t230010, uint32_t(2)); }), Value(3.0)}; invoke(t230008, NM(767), SITE(143814), t230009, uint32_t(6)); }); });
return undefined;
}
// function 131223
Value w16150(const Call& c) { (void)c;   const double o0_96568 = num(c.fn->held_()[0]); const double o1_96569 = num(c.fn->held_()[1]); const Value T6_96555 = c.fn->held_()[2];  Value s2_96576 = c[0]; 
return ({ const Value t230314 = listed({Value(o0_96568), Value(o1_96569)}); ({ const Value t230315[] = {Value(function(w16151, "", 1, {T6_96555, s2_96576}, 2))}; invoke(t230314, NM(16), SITE(143912), t230315, uint32_t(1)); }); });
}
// function 136481
Value w16575(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value lats_98980 = c.fn->held_()[0]; const Value h4_98962 = c.fn->held_()[1]; const Value F6_98967 = c.fn->held_()[2]; const Value side8_98988 = c.fn->held_()[3];  Value s2_98991 = c[0]; 
return ({ const Value t235265 = lats_98980; ({ const Value t235266[] = {Value(function(w16576, "", 1, {h4_98962, F6_98967, s2_98991, side8_98988, self}, 2))}; invoke(t235265, NM(16), SITE(146689), t235266, uint32_t(1)); }); });
}
// at19 136573
Value f16593(Value p_99140, Value o_99141, Value y_99142, Value pt_99123) { 
return ({ const Value t235396[] = {p_99140, o_99141, Value((num(y_99142) - num(get(p_99140, NM(552), SITE(146748)))))}; call(pt_99123, undefined, t235396, uint32_t(3)); });
}
Value w16593(const Call& c) { (void)c; const Value pt_99123 = c.fn->held_()[0]; return Value(f16593(c[0], c[1], c[2], pt_99123)); }
// mine7 136693
bool f16624(Value X_99300, Value S03_99242, Value S110_99243) { 
return (less(X_99300, S03_99242, 3) && less(X_99300, S110_99243, 0));
}
// function 136860
Value w16679(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99557 = c[0]; 
return Value((num(({ const Value t235909[] = {f3_99557}; call(o_99553, undefined, t235909, uint32_t(1)); })) - 3.0));
}
// function 136860
Value w16680(const Call& c) { (void)c;   const Value o_99553 = c.fn->held_()[0];  Value f3_99558 = c[0]; 
return add(({ const Value t235910[] = {f3_99558}; call(o_99553, undefined, t235910, uint32_t(1)); }), Value(3.0));
}
// function 136895
Value w16698(const Call& c) { (void)c;   const Value o_99604 = c.fn->held_()[0]; const Value x_99610 = c.fn->held_()[1];  Value f3_99611 = c[0]; 
return Value((num(add(({ const Value t235947[] = {f3_99611}; call(o_99604, undefined, t235947, uint32_t(1)); }), x_99610)) - 0.06));
}
// free 136999
Value w16722(const Call& c) { (void)c;      
return undefined;
}
// stale 137016
Value w16723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99775 = c[0]; 
return Value((std::fabs(({ Value t236149 = ({ const Value t236145 = get(i_99775, NM(126), SITE(147248)); !t236145.none() ? t236145 : Value(0.0); }); (num(t236149) - num(({ const Value t236148 = ({ const Value t236146 = self; ({ const Value t236147[] = {get(i_99775, NM(481), SITE(147249))}; invoke(t236146, NM(3452), SITE(147250), t236147, uint32_t(1)); }); }); !t236148.none() ? t236148 : Value(0.0); }))); })) > 0.05));
}
// curled 137606
Value w16787(const Call& c) { Globals& G = *now_; (void)c;     Value r4_100092 = c[0]; 
if ((((less(lengthOf(get(r4_100092, NM(124), SITE(147741)), SITE(147742)), Value(8.0), 0) || ({ Value t236639 = get(r4_100092, NM(140), SITE(147743)); less(t236639, Value((0.95 * num(get(r4_100092, NM(4), SITE(147744))))), 1); })) || ({ Value t236640 = get(r4_100092, NM(140), SITE(147745)); less(t236640, Value((0.22 * num(get(r4_100092, NM(4), SITE(147746))))), 0); })) || ({ Value t236641 = get(r4_100092, NM(13), SITE(147747)); less(t236641, Value((0.5 * num(get(r4_100092, NM(433), SITE(147748))))), 1); }))) {
return Value(false);
}
Value p_100093 = ({ const Value t236642[] = {get(r4_100092, NM(124), SITE(147749))}; call(G.ccw_4525, undefined, t236642, uint32_t(1)); }); Value b_100094 = ({ const Value t236643[] = {p_100093, ({ Value t236644 = get(r4_100092, NM(368), SITE(147750)); add(t236644, Value((0.03 * num(get(r4_100092, NM(140), SITE(147751)))))); })}; call(G.span5_4511, undefined, t236643, uint32_t(2)); });
if ((!truthy(b_100094) || ({ double t236646 = ({ Value t236645 = element(b_100094, 1.0); (num(t236645) - num(element(b_100094, 0.0))); }); (t236646 < (0.93 * num(get(r4_100092, NM(4), SITE(147752))))); }))) {
return Value(false);
}
double n3_100095 = 0.0;
{ double i_100096 = 0.0;
for (; ({ double t236648 = i_100096; less(Value(t236648), lengthOf(p_100093, SITE(147753)), 0); }); (i_100096 = (i_100096 + 1.0))) {
{
Value a2_100097 = element(p_100093, i_100096); Value c2_100098 = element(p_100093, ({ double t236649 = (i_100096 + 1.0); Jmod(t236649, num(lengthOf(p_100093, SITE(147754)))); })); Value e_100099 = element(p_100093, ({ double t236650 = (i_100096 + 2.0); Jmod(t236650, num(lengthOf(p_100093, SITE(147755)))); })); Value u_100100 = listed({Value(({ Value t236651 = element(c2_100098, 0.0); (num(t236651) - num(element(a2_100097, 0.0))); })), Value(({ Value t236652 = element(c2_100098, 1.0); (num(t236652) - num(element(a2_100097, 1.0))); }))}); Value v_100101 = listed({Value(({ Value t236653 = element(e_100099, 0.0); (num(t236653) - num(element(c2_100098, 0.0))); })), Value(({ Value t236654 = element(e_100099, 1.0); (num(t236654) - num(element(c2_100098, 1.0))); }))});
if ((({ double t236664 = ({ double t236657 = ({ Value t236655 = element(u_100100, 0.0); (num(t236655) * num(element(v_100101, 1.0))); }); (t236657 - ({ Value t236656 = element(u_100100, 1.0); (num(t236656) * num(element(v_100101, 0.0))); })); }); (t236664 / ({ const double t236663 = ({ Value t236662 = ({ const Value t236658 = global(NM(14), SITE(147756)); ({ Arr* t236659 = array(1); spread(t236659, u_100100); const Value t236659r = invoke(t236658, NM(1882), SITE(147757), t236659->a, uint32_t(t236659->n)); keep(t236659); t236659r; }); }); (num(t236662) * num(({ const Value t236660 = global(NM(14), SITE(147758)); ({ Arr* t236661 = array(1); spread(t236661, v_100101); const Value t236661r = invoke(t236660, NM(1882), SITE(147759), t236661->a, uint32_t(t236661->n)); keep(t236661); t236661r; }); }))); }); truthy(t236663) ? t236663 : 1.0; })); }) < (-0.08))) {
(n3_100095 = (n3_100095 + 1.0));
}
}
} }
return Value((n3_100095 > 1.0));
}
// board 138802
Value w16832(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8164;
}
// hang 142648
Value w17186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_101918 = c[0]; Value S03_101919 = c[1]; Value S110_101920 = c[2]; Value tun_101921 = c[3]; Value all6_101922 = c[4]; 
Value w_101923 = get(self, NM(4), SITE(150871)); Value st6_101924 = get(self, NM(268), SITE(150872)); Value sd_101925 = get(w_101923, NM(516), SITE(150873)); bool jp_101926 = equal(get(get(w_101923, NM(104), SITE(150874)), NM(80), SITE(150875)), TX(531));
for (Walk t240474(listed({Value((-1.0)), Value(1.0)})); t240474.next();) { Value side8_101927 = t240474.now();
(void)({ const Value t240475 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t240476[] = {Value(function(w17187, "", 2, {S03_101919, S110_101920, side8_101927, sd_101925, tun_101921, out10_101918, Value(jp_101926), w_101923, st6_101924, all6_101922, self}, 2))}; invoke(t240475, NM(21), SITE(150876), t240476, uint32_t(1)); }); });
}
return undefined;
}
// up6 143894
double f17318(Value e_102836) { 
return ({ double t242723 = ({ Value t242722 = get(e_102836, NM(872), SITE(153365)); (num(t242722) - num(get(e_102836, NM(13), SITE(153366)))); }); (t242723 / num(get(e_102836, NM(3535), SITE(153367)))); });
}
// function 145439
Value w17395(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_103107 = c.fn->held_()[0];  Value a2_103110 = c[0]; Value p_103111 = c[1]; 
return ({ const Value t243219[] = {a2_103110, p_103111, Value((1.0 / num(m3_103107)))}; call(G.add10_4770, undefined, t243219, uint32_t(3)); });
}
// function 145463
Value w17404(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_103137 = c.fn->held_()[0]; Box* u_103141 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value w_103146 = c.fn->held_()[2];  Value __103149 = c[0]; Value j_103150 = c[1]; 
double a2_103151 = ({ double t243273 = (num(j_103150) / num(n3_103137)); (t243273 * G.TAU60_4769); });
return ({ const Value t243274[] = {({ const Value t243275 = u_103141->v; ({ const Value t243276[] = {Value(function(w17405, "", 1, {Value(a2_103151)}, 2))}; invoke(t243275, NM(16), SITE(153725), t243276, uint32_t(1)); }); }), w_103146, Value(std::sin(a2_103151))}; call(G.add10_4770, undefined, t243274, uint32_t(3)); });
}
// function 145528
Value w17422(const Call& c) { Globals& G = *now_; (void)c;   const double n3_103221 = num(c.fn->held_()[0]); const Value r0_103219 = c.fn->held_()[1]; const Value r12_103220 = c.fn->held_()[2];  Value __103234 = c[0]; Value i_103235 = c[1]; 
double u_103236 = (num(i_103235) / n3_103221); double b_103237 = (144.5 + ((8.5 * Jpow(std::sin((M_PI * Jmin(1.0, ((u_103236 * 1.15) + 0.02)))), 0.7)) * ((u_103236 > 0.86) ? 0.8 : 1.0)));
return ({ const Value t243372[] = {Value((56.0 - (8.0 * u_103236))), Value(143.4), Value(Jmax(145.4, b_103237)), add(r0_103219, Value(((num(r12_103220) - num(r0_103219)) * u_103236))), Value(0.5)}; call(G.rounded_4778, undefined, t243372, uint32_t(5)); });
}
// car3 145779
Value w17455(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_103338 = c.fn->held_()[0];  Value i_103351 = c[0]; 
Value c2_103352 = element(({ const Value t243626 = l_103338; ({ const Value t243627[] = {i_103351, Value(1.0)}; invoke(t243626, NM(540), SITE(154015), t243627, uint32_t(2)); }); }), 0.0);
Value q3_103353 = null;
{ try {
(void)(q3_103353 = f5279(get(self, NM(537), SITE(154016)), c2_103352));
}
 catch (Thrown& t243628) { (void)t243628; Value e_103354 = t243628.v;
(void)({ const Value t243629 = self; ({ const Value t243630[] = {TX(13939), ({ Value t243631 = add(add(TX(13940), get(c2_103352, NM(221), SITE(154017))), TX(2954)); add(t243631, get(e_103354, NM(2831), SITE(154018))); })}; invoke(t243629, NM(1182), SITE(154019), t243630, uint32_t(2)); }); });
} }
(void)({ const Value t243632 = self; ({ const Value t243633[] = {TX(2744), get(c2_103352, NM(221), SITE(154020)), q3_103353}; invoke(t243632, NM(1182), SITE(154021), t243633, uint32_t(3)); }); });
return Value(true);
}
// clamp15 146270
Value w17508(const Call& c) { (void)c;     Value x_103486 = c[0]; Value t244135 = c[1]; if (t244135.undef()) t244135 = Value(0.0); Value a2_103487 = t244135; Value t244136 = c[2]; if (t244136.undef()) t244136 = Value(1.0); Value b_103488 = t244136; 
return (less(x_103486, a2_103487, 0) ? a2_103487 : (less(x_103486, b_103488, 1) ? b_103488 : x_103486));
}
// draw 146543
Value w17541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_103653 = c[0]; Value w_103654 = c[1]; Value halls_103655 = c[2]; Value domes2_103656 = c[3]; Value s2_103657 = c[4]; Value time_103658 = c[5]; Value day17_103659 = c[6]; 
(void)({ const Value t244553 = listed({({ const Value t244550[] = {Value(255.0), Value(150.0), Value((num(day17_103659) * 0.75))}; call(G.mix3_265, undefined, t244550, uint32_t(3)); }), ({ const Value t244551[] = {Value(230.0), Value(166.0), Value((num(day17_103659) * 0.75))}; call(G.mix3_265, undefined, t244551, uint32_t(3)); }), ({ const Value t244552[] = {Value(188.0), Value(172.0), Value((num(day17_103659) * 0.75))}; call(G.mix3_265, undefined, t244552, uint32_t(3)); })}); set(self, NM(2962), t244553, SITE(154949)); t244553; });
Value L5_103660 = get(self, NM(207), SITE(154950)); Value T6_103661 = get(A3_103653, NM(1565), SITE(154951)); Value E2_103662 = get(A3_103653, NM(287), SITE(154952));
(void)({ const double t244554 = 0.0; set(L5_103660, NM(126), Value(t244554), SITE(154953)); t244554; });
(void)({ const Value t244555 = Value(array()); set(self, NM(197), t244555, SITE(154954)); t244555; });
for (Walk t244556(({ Arr* t244558 = array(2); spread(t244558, ({ const Value t244559 = halls_103655; ({ const Value t244560[] = {Value(function(w17542, "", 1, {}, 2))}; invoke(t244559, NM(16), SITE(154955), t244560, uint32_t(1)); }); })); spread(t244558, ({ const Value t244561 = domes2_103656; ({ const Value t244562[] = {Value(function(w17543, "", 1, {}, 2))}; invoke(t244561, NM(16), SITE(154956), t244562, uint32_t(1)); }); })); Value{t244558}; })); t244556.next();) { const Value t244557 = listOf(t244556.now()); Value q2_103665 = element(t244557, 0.0); Value hall5_103666 = element(t244557, 1.0);
{
Value a2_103667 = (truthy(hall5_103666) ? get(q2_103665, NM(60), SITE(154957)) : Value(({ Value t244563 = get(q2_103665, NM(331), SITE(154958)); (num(t244563) - num(get(q2_103665, NM(329), SITE(154959)))); }))); Value b_103668 = (truthy(hall5_103666) ? get(q2_103665, NM(129), SITE(154960)) : ({ Value t244564 = get(q2_103665, NM(331), SITE(154961)); add(t244564, get(q2_103665, NM(329), SITE(154962))); }));
if ((less(b_103668, Value((num(s2_103657) - 60.0)), 0) || less(a2_103667, add(s2_103657, Value(2400.0)), 1))) {
continue;
}
for (Walk t244565(listed({Value((-1.0)), Value(1.0)})); t244565.next();) { Value side8_103669 = t244565.now();
{
const Value t244567 = ({ const Value t244566[] = {w_103654, q2_103665, side8_103669}; call(G.linesOf_4503, undefined, t244566, uint32_t(3)); }); needObject(t244567); Value Q6_103670 = get(t244567, NM(1262), SITE(154963)); Value tubes2_103671 = get(t244567, NM(308), SITE(154964)); Value tram2_103672 = get(t244567, NM(1744), SITE(154965)); Value run9_103673 = Value(function(w17544, "run9", 9, {Q6_103670, s2_103657, T6_103661, side8_103669, w_103654, E2_103662, hall5_103666, self}, 2));
for (Walk t244568(tubes2_103671); t244568.next();) { const Value t244569 = t244568.now(); needObject(t244569); Value z_103693 = get(t244569, NM(522), SITE(154966)); Value H7_103694 = get(t244569, NM(552), SITE(154967)); Value many4_103695 = get(t244569, NM(51), SITE(154968));
{
double a0_103696 = ({ Value t244572 = ({ const Value t244570 = Q6_103670; ({ const Value t244571[] = {z_103693}; invoke(t244570, NM(60), SITE(154969), t244571, uint32_t(1)); }); }); Jmax(num(t244572), num((truthy(hall5_103666) ? add(get(q2_103665, NM(60), SITE(154970)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_103697 = ({ Value t244575 = ({ const Value t244573 = Q6_103670; ({ const Value t244574[] = {z_103693}; invoke(t244573, NM(129), SITE(154971), t244574, uint32_t(1)); }); }); Jmin(num(t244575), (truthy(hall5_103666) ? (num(get(q2_103665, NM(129), SITE(154972))) - 14.0) : 1000000000.0)); });
for (Walk t244576(({ const Value t244578[] = {Q6_103670, z_103693, time_103658, many4_103695}; call(G.tubesAt_3709, undefined, t244578, uint32_t(4)); })); t244576.next();) { const Value t244577 = t244576.now(); needObject(t244577); Value X_103698 = get(t244577, NM(481), SITE(154973)); Value d_103699 = get(t244577, NM(473), SITE(154974)); Value j_103700 = get(t244577, NM(580), SITE(154975));
(void)({ const Value t244579[] = {G.TUBE2_4831, z_103693, H7_103694, X_103698, d_103699, j_103700, Value(0.0), Value(a0_103696), Value(b0_103697)}; call(run9_103673, undefined, t244579, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t244580 = tram2_103672; !truthy(t244580) ? t244580 : Value(less(side8_103669, Value(0.0), 0)); }))) {
{
Value z_103701 = tram2_103672; double a0_103702 = ({ Value t244583 = ({ const Value t244581 = Q6_103670; ({ const Value t244582[] = {z_103701}; invoke(t244581, NM(60), SITE(154976), t244582, uint32_t(1)); }); }); Jmax(num(t244583), num(add(a2_103667, Value(14.0)))); }); double b0_103703 = ({ Value t244586 = ({ const Value t244584 = Q6_103670; ({ const Value t244585[] = {z_103701}; invoke(t244584, NM(129), SITE(154977), t244585, uint32_t(1)); }); }); Jmin(num(t244586), (num(b_103668) - 14.0)); });
for (Walk t244587(({ const Value t244589[] = {Q6_103670, z_103701, time_103658}; call(G.tramsAt_3708, undefined, t244589, uint32_t(3)); })); t244587.next();) { const Value t244588 = t244587.now(); needObject(t244588); Value X_103704 = get(t244588, NM(481), SITE(154978)); Value d_103705 = get(t244588, NM(473), SITE(154979)); Value j_103706 = get(t244588, NM(580), SITE(154980));
(void)({ const Value t244590[] = {G.TRAM_4832, z_103701, Value(0.15), X_103704, d_103705, j_103706, Value((truthy(j_103706) ? (-G.TRACK2_4504) : G.TRACK2_4504)), Value(a0_103702), Value(b0_103703)}; call(run9_103673, undefined, t244590, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L5_103660, NM(126), SITE(154981));
}
// share8 147817
Value w17631(const Call& c) { Globals& G = *now_; (void)c;     Value b_104320 = c[0]; Value wet7_104321 = c[1]; 
return ({ const Value t246122[] = {Value((1.0 - ({ double t246123 = (G.DARK14_4886 * Jmin(1.0, num(b_104320))); (t246123 * (1.0 - (0.5 * num(wet7_104321)))); })))}; call(G.one10_4880, undefined, t246122, uint32_t(1)); });
}
// H7 148195
Value f17647(Value X_104416, Value w_104407) { 
return ({ const Value t246598 = w_104407; ({ const Value t246599[] = {X_104416}; invoke(t246598, NM(42), SITE(156640), t246599, uint32_t(1)); }); });
}
Value w17647(const Call& c) { (void)c; const Value w_104407 = c.fn->held_()[0]; return Value(f17647(c[0], w_104407)); }
// function 148279
Value w17657(const Call& c) { (void)c;     Value q2_104474 = c[0]; 
return Value((equal(element(q2_104474, 0.0), TX(2055)) && !truthy(get(element(q2_104474, 3.0), NM(296), SITE(156750)))));
}
// twice 149474
Value f17760(Value f4_105072, bool glowing_105014, Value g_104948) { 
if (!glowing_105014) {
{
(void)({ const Value t248488[] = {Value(0.0)}; call(f4_105072, undefined, t248488, uint32_t(1)); });
return undefined;
}
}
(void)({ const Value t248489[] = {Value(1.0)}; call(f4_105072, undefined, t248489, uint32_t(1)); });
(void)({ const Value t248490 = g_104948; ({ const Value t248491[] = {Value(false)}; invoke(t248490, NM(1828), SITE(158340), t248491, uint32_t(1)); }); });
(void)({ const Value t248492[] = {Value(2.0)}; call(f4_105072, undefined, t248492, uint32_t(1)); });
(void)({ const Value t248493 = g_104948; ({ const Value t248494[] = {Value(true)}; invoke(t248493, NM(1828), SITE(158341), t248494, uint32_t(1)); }); });
return undefined;
}
// function 150242
Value w17842(const Call& c) { (void)c;      
return undefined;
}
// function 155128
Value w18191(const Call& c) { Globals& G = *now_; (void)c;   const Value l_107929 = c.fn->held_()[0]; const Value r4_107931 = c.fn->held_()[1]; const Value t_107930 = c.fn->held_()[2]; const Value b_107932 = c.fn->held_()[3];  const Value t255927 = listOf(c[0]); Value x_107933 = element(t255927, 0.0); Value y_107934 = element(t255927, 1.0); Value q2_107935 = element(t255927, 2.0); 
return Value(({ double t255931 = ({ double t255930 = (num(({ const Value t255928[] = {x_107933, l_107929, r4_107931}; call(G.clamp23_5125, undefined, t255928, uint32_t(3)); })) - num(x_107933)); Jhypot(t255930, (num(({ const Value t255929[] = {y_107934, t_107930, b_107932}; call(G.clamp23_5125, undefined, t255929, uint32_t(3)); })) - num(y_107934))); }); (t255931 < (num(q2_107935) * 0.94)); }));
}
// swipe 156351
Value w18315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Box* id_108463 = box(null); Box* x02_108464 = box(Value(0.0)); Box* y02_108465 = box(Value(0.0)); Box* dx_108466 = box(Value(0.0)); Box* vx_108467 = box(Value(0.0)); Box* last4_108468 = box(Value(0.0)); Box* on14_108469 = box(Value(false)); Box* W9_108470 = box(Value(1.0)); Box* way4_108471 = box(Value(0.0)); Box* land3_108472 = box(null);
Value at19_108473 = Value(function(w18316, "at19", 0, {self}, 2)); Value side8_108474 = Value(object());
Value beside8_108475 = Value(function(w18317, "beside8", 1, {self}, 2));
Value show4_108476 = Value(function(w18318, "show4", 1, {side8_108474, at19_108473, beside8_108475, self}, 2));

Value settle5_108479 = Value(function(w18321, "settle5", 0, {Value(reinterpret_cast<uint64_t>(land3_108472), 0)}, 2));
Value end2_108480 = Value(function(w18322, "end2", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), Value(reinterpret_cast<uint64_t>(on14_108469), 0), Value(reinterpret_cast<uint64_t>(way4_108471), 0), Value(reinterpret_cast<uint64_t>(dx_108466), 0), Value(reinterpret_cast<uint64_t>(W9_108470), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), beside8_108475, settle5_108479, Value(reinterpret_cast<uint64_t>(land3_108472), 0), at19_108473, side8_108474, self}, 2));
(void)({ const Value t257841 = get(self, NM(488), SITE(166666)); ({ const Value t257842[] = {TX(5109), Value(function(w18324, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), settle5_108479, Value(reinterpret_cast<uint64_t>(x02_108464), 0), Value(reinterpret_cast<uint64_t>(y02_108465), 0), Value(reinterpret_cast<uint64_t>(way4_108471), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), Value(reinterpret_cast<uint64_t>(dx_108466), 0), Value(reinterpret_cast<uint64_t>(on14_108469), 0), Value(reinterpret_cast<uint64_t>(last4_108468), 0), at19_108473, Value(reinterpret_cast<uint64_t>(W9_108470), 0), Value(reinterpret_cast<uint64_t>(land3_108472), 0)}, 2))}; invoke(t257841, NM(2572), SITE(166667), t257842, uint32_t(2)); }); });
(void)({ const Value t257843[] = {TX(5110), Value(function(w18325, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), Value(reinterpret_cast<uint64_t>(x02_108464), 0), Value(reinterpret_cast<uint64_t>(on14_108469), 0), Value(reinterpret_cast<uint64_t>(y02_108465), 0), at19_108473, Value(reinterpret_cast<uint64_t>(last4_108468), 0), Value(reinterpret_cast<uint64_t>(dx_108466), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), Value(reinterpret_cast<uint64_t>(W9_108470), 0), Value(reinterpret_cast<uint64_t>(way4_108471), 0), show4_108476}, 2))}; call(global(NM(2572), SITE(166668)), undefined, t257843, uint32_t(2)); });
(void)({ const Value t257844[] = {TX(5111), Value(function(w18326, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), Value(reinterpret_cast<uint64_t>(last4_108468), 0), Value(reinterpret_cast<uint64_t>(vx_108467), 0), end2_108480}, 2))}; call(global(NM(2572), SITE(166669)), undefined, t257844, uint32_t(2)); });
(void)({ const Value t257845[] = {TX(5112), Value(function(w18327, "", 1, {Value(reinterpret_cast<uint64_t>(id_108463), 0), end2_108480}, 2))}; call(global(NM(2572), SITE(166670)), undefined, t257845, uint32_t(2)); });
return undefined;
}
// function 156449
Value w18330(const Call& c) { (void)c;   const Value by3_108507 = c.fn->held_()[0];  const Value t258068 = listOf(c[0]); Value k_108516 = element(t258068, 0.0); Value n3_108517 = element(t258068, 1.0); 
return glue({TX(14221), k_108516, TX(2981), Value(equal(k_108516, by3_108507)), TX(5155), (equal(k_108516, by3_108507) ? TX(2613) : TX(2)), TX(5098), n3_108517, TX(5149)});
}
// function 156491
Value w18344(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_108544 = num(c.fn->held_()[0]); const Value inp_108542 = c.fn->held_()[1]; const Value t_108510 = c.fn->held_()[2]; const Value k_108543 = c.fn->held_()[3];   
if ((g_108544 >= 0.0)) {
(void)({ Value t258116 = get(t_108510, NM(2068), SITE(166933)); ({ const double t258115 = num(get(inp_108542, NM(114), SITE(166932))); put(t258116, Value(g_108544), Value(t258115)); t258115; }); });
} else {
{
if (((equal(k_108543, TX(4821)) && !truthy(get(t_108510, NM(2304), SITE(166934)))) && (num(get(inp_108542, NM(114), SITE(166935))) > 0.0))) {
(void)eraseName(t_108510, NM(460));
}
(void)({ const double t258117 = num(get(inp_108542, NM(114), SITE(166936))); put(t_108510, k_108543, Value(t258117)); t258117; });
}
}
(void)({ const Value t258118 = self; invoke(t258118, NM(35), SITE(166937), nullptr, uint32_t(0)); });
return undefined;
}
// function 156621
Value w18357(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t258289 = self; ({ const Value t258290[] = {get(self, NM(532), SITE(167130)), get(self, NM(174), SITE(167131))}; invoke(t258289, NM(2066), SITE(167132), t258290, uint32_t(2)); }); });
}
// drop 157209
Value w18402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t258519 = ({ const Value t258516 = get(self, NM(2428), SITE(167324)); !truthy(t258516) ? t258516 : Value(!equal(get(self, NM(3922), SITE(167325)), null)); }); !truthy(t258519) ? t258519 : Value(({ double t258518 = ({ Value t258517 = get(self, NM(3922), SITE(167326)); (num(t258517) - num(get(get(self, NM(153), SITE(167327)), NM(2227), SITE(167328)))); }); (t258518 > G.LATE4_5236); })); }))) {
{
(void)({ const Value t258520 = null; set(self, NM(3922), t258520, SITE(167329)); t258520; });
(void)({ const Value t258521 = self; ({ const Value t258522[] = {get(G.SAY4_5229, NM(3928), SITE(167330))}; invoke(t258521, NM(1182), SITE(167331), t258522, uint32_t(1)); }); });
}
}
return undefined;
}
// drive 157949
Value w18459(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_108950 = c[0]; Value gas_108951 = c[1]; Value brake_108952 = c[2]; Value t259362 = c[3]; if (t259362.undef()) t259362 = Value(0.0); Value slope2_108953 = t259362; Value t259363 = c[4]; if (t259363.undef()) t259363 = Value(1.0); Value air_108954 = t259363; Value t259364 = c[5]; if (t259364.undef()) t259364 = Value(0.0); Value tow_108955 = t259364; Value t259365 = c[6]; if (t259365.undef()) t259365 = Value(1.0); Value mu_108956 = t259365; Value t259366 = c[7]; if (t259366.undef()) t259366 = Value(0.0); Value sloppy_108957 = t259366; 
Value q2_108958 = get(self, NM(779), SITE(168051)); Value v_108959 = get(self, NM(296), SITE(168052)); Value M7_108960 = get(self, NM(2011), SITE(168053));
(void)({ const Value t259367 = gas_108951; set(self, NM(2027), t259367, SITE(168054)); t259367; });
if ((less(get(self, NM(859), SITE(168055)), Value(0.0), 1) && less(gas_108951, Value(0.0), 1))) {
{
(void)({ const Value t259368 = self; const Value t259370 = get(t259368, NM(859), SITE(168056)); const double t259371 = (num(t259370) - num(dt_108950)); set(t259368, NM(859), Value(t259371), SITE(168057)); t259371; });
if (less(get(self, NM(859), SITE(168058)), Value(0.0), 1)) {
(void)(gas_108951 = Value(0.0));
}
}
}
Value k_108961 = ({ Value t259372 = get(q2_108958, NM(2026), SITE(168059)); element(t259372, (num(get(self, NM(38), SITE(168060))) - 1.0)); }); Value lim9_108962 = ({ const Value t259374 = ({ Value t259373 = get(q2_108958, NM(2069), SITE(168061)); element(t259373, (num(get(self, NM(38), SITE(168062))) - 1.0)); }); truthy(t259374) ? t259374 : get(q2_108958, NM(24), SITE(168063)); });
double r4_108963 = ({ double t259375 = (num(v_108959) * num(k_108961)); (t259375 * G.K_5279); });
if (less(get(self, NM(1997), SITE(168064)), Value(0.0), 1)) {
{
(void)({ const Value t259376 = self; const Value t259378 = get(t259376, NM(1997), SITE(168065)); const double t259379 = (num(t259378) - num(dt_108950)); set(t259376, NM(1997), Value(t259379), SITE(168066)); t259379; });
(void)(gas_108951 = Value(0.0));
}
} else {
if (((less(gas_108951, Value(0.3), 1) && ({ Value t259380 = get(self, NM(38), SITE(168067)); less(t259380, get(q2_108958, NM(2068), SITE(168068)), 0); })) && less(Value(r4_108963), lim9_108962, 1))) {
{
({ const Value t259381 = self; const Value t259383 = get(t259381, NM(38), SITE(168069)); const double t259384 = (num(t259383) + 1.0); set(t259381, NM(38), Value(t259384), SITE(168070)); t259384; });
(void)({ const Value t259385 = add(get(q2_108958, NM(1997), SITE(168071)), sloppy_108957); set(self, NM(1997), t259385, SITE(168072)); t259385; });
(void)(gas_108951 = Value(0.0));
(void)(r4_108963 = ({ double t259387 = (num(v_108959) * num(({ Value t259386 = get(q2_108958, NM(2026), SITE(168073)); element(t259386, (num(get(self, NM(38), SITE(168074))) - 1.0)); }))); (t259387 * G.K_5279); }));
}
} else {
if (less(get(self, NM(38), SITE(168075)), Value(1.0), 1)) {
{
double d_108975 = ({ double t259389 = (num(v_108959) * num(({ Value t259388 = get(q2_108958, NM(2026), SITE(168076)); element(t259388, (num(get(self, NM(38), SITE(168077))) - 2.0)); }))); (t259389 * G.K_5279); });
if (((d_108975 < (0.93 * num(({ const Value t259391 = ({ Value t259390 = get(q2_108958, NM(2069), SITE(168078)); element(t259390, (num(get(self, NM(38), SITE(168079))) - 2.0)); }); truthy(t259391) ? t259391 : get(q2_108958, NM(24), SITE(168080)); })))) && (({ double t259392 = r4_108963; (t259392 < (0.35 * num(get(q2_108958, NM(24), SITE(168081))))); }) || ({ double t259399 = ({ Value t259396 = ({ const Value t259393 = self; ({ const Value t259394[] = {Value(d_108975)}; invoke(t259393, NM(2676), SITE(168082), t259394, uint32_t(1)); }); }); (num(t259396) * num(({ Value t259395 = get(q2_108958, NM(2026), SITE(168083)); element(t259395, (num(get(self, NM(38), SITE(168084))) - 2.0)); }))); }); (t259399 > ((1.12 * num(({ const Value t259397 = self; ({ const Value t259398[] = {Value(r4_108963)}; invoke(t259397, NM(2676), SITE(168085), t259398, uint32_t(1)); }); }))) * num(k_108961))); })))) {
{
({ const Value t259400 = self; const Value t259402 = get(t259400, NM(38), SITE(168086)); const double t259403 = (num(t259402) - 1.0); set(t259400, NM(38), Value(t259403), SITE(168087)); t259403; });
if (!truthy(brake_108952)) {
(void)({ const double t259404 = (num(get(q2_108958, NM(1997), SITE(168088))) * 0.7); set(self, NM(1997), Value(t259404), SITE(168089)); t259404; });
}
(void)(r4_108963 = d_108975);
}
}
}
}
}
}
Value k1_108964 = ({ Value t259405 = get(q2_108958, NM(2026), SITE(168090)); element(t259405, (num(get(self, NM(38), SITE(168091))) - 1.0)); }); bool slip3_108965 = (equal(get(self, NM(38), SITE(168092)), Value(1.0)) && ({ double t259406 = r4_108963; (t259406 < (0.55 * num(get(q2_108958, NM(24), SITE(168093))))); }));
(void)({ const double t259409 = ((slip3_108965 && less(gas_108951, Value(0.0), 1)) ? ({ double t259407 = r4_108963; Jmax(t259407, (0.45 * num(get(q2_108958, NM(24), SITE(168094))))); }) : ({ Value t259408 = get(q2_108958, NM(2025), SITE(168095)); Jmax(num(t259408), r4_108963); })); set(self, NM(0), Value(t259409), SITE(168096)); t259409; });
(void)({ const Value t259410 = self; const Value t259412 = get(t259410, NM(3133), SITE(168097)); const Value t259413 = add(t259412, Value(({ double t259415 = ({ double t259414 = (less(gas_108951, Value(0.0), 1) ? 1.0 : 0.0); (t259414 - num(get(self, NM(3133), SITE(168098)))); }); (t259415 * Jmin(1.0, (num(dt_108950) * (less(gas_108951, Value(0.0), 1) ? 9.0 : 30.0)))); }))); set(t259410, NM(3133), t259413, SITE(168099)); t259413; });
(void)({ const Value t259416 = self; const Value t259418 = get(t259416, NM(2065), SITE(168100)); const Value t259419 = add(t259418, Value(({ double t259421 = ({ double t259420 = (less(gas_108951, Value(0.5), 1) ? 1.0 : 0.0); (t259420 - num(get(self, NM(2065), SITE(168101)))); }); (t259421 * Jmin(1.0, (num(dt_108950) / (less(gas_108951, Value(0.5), 1) ? 0.45 : 1.6)))); }))); set(t259416, NM(2065), t259419, SITE(168102)); t259419; });
Value b_108966 = get(q2_108958, NM(2070), SITE(168103)); double full_108967 = (truthy(b_108966) ? ({ double t259423 = (1.0 + ({ double t259422 = (num(b_108966) * num(get(self, NM(2065), SITE(168104)))); (t259422 * num(get(self, NM(2065), SITE(168105)))); })); (t259423 / num(add(Value(1.0), b_108966))); }) : 1.0);
double load_108968 = (({ double t259424 = (num(M7_108960) * G.G21_5278); (t259424 + (((num(get(q2_108958, NM(1009), SITE(168106))) * num(air_108954)) * num(v_108959)) * num(v_108959))); }) * num(mu_108956)); double push_108969 = ({ double t259432 = ({ double t259431 = ({ double t259430 = ({ double t259429 = ({ double t259428 = (({ double t259427 = (num(({ const Value t259425 = self; ({ const Value t259426[] = {get(self, NM(0), SITE(168107))}; invoke(t259425, NM(2676), SITE(168108), t259426, uint32_t(1)); }); })) * num(k1_108964)); (t259427 * num(get(q2_108958, NM(2052), SITE(168109)))); }) * full_108967); (t259428 * num(get(self, NM(2075), SITE(168110)))); }); (t259429 * num((truthy(b_108966) ? Value((0.5 + (0.5 * num(air_108954)))) : air_108954))); }); Jmin(t259430, (load_108968 * num(get(q2_108958, NM(183), SITE(168111))))); }); (t259431 * num(gas_108951)); }); (t259432 * num(get(self, NM(3133), SITE(168112)))); }); double wind_108970 = ((({ double t259434 = (({ Value t259433 = get(q2_108958, NM(2071), SITE(168113)); (num(t259433) * num(get(q2_108958, NM(732), SITE(168114)))); }) * num(air_108954)); (t259434 * (1.0 - num(tow_108955))); }) * num(v_108959)) * num(v_108959)); double roll6_108971 = ((less(v_108959, Value(0.05), 1) || (push_108969 > 0.0)) ? (({ Value t259435 = get(q2_108958, NM(2072), SITE(168115)); (num(t259435) * G.G21_5278); }) * num(M7_108960)) : 0.0); double heavy2_108972 = ({ double t259436 = (num(M7_108960) * 1.05); (t259436 + ((slip3_108965 || !truthy(gas_108951)) ? 0.0 : ((num(get(q2_108958, NM(412), SITE(168116))) * num(k1_108964)) * num(k1_108964)))); });
double F6_108973 = ((push_108969 - wind_108970) - roll6_108971);
if (less(v_108959, get(q2_108958, NM(13), SITE(168117)), 3)) {
(void)(F6_108973 = ({ double t259441 = F6_108973; Jmin(t259441, ({ double t259440 = (({ Value t259437 = get(q2_108958, NM(2071), SITE(168118)); (num(t259437) * num(get(q2_108958, NM(732), SITE(168119)))); }) * num(air_108954)); (t259440 * ({ double t259439 = ({ Value t259438 = get(q2_108958, NM(13), SITE(168120)); (num(t259438) * num(get(q2_108958, NM(13), SITE(168121)))); }); (t259439 - (num(v_108959) * num(v_108959))); })); })); }));
}
(void)(F6_108973 = ({ double t259442 = F6_108973; (t259442 - ((G.G21_5278 * num(slope2_108953)) * num(M7_108960))); }));
if ((({ double t259443 = r4_108963; (t259443 > (num(get(q2_108958, NM(24), SITE(168122))) * 1.02)); }) && (F6_108973 > 0.0))) {
(void)(F6_108973 = 0.0);
}
double a2_108974 = (F6_108973 / heavy2_108972);
if (less(brake_108952, Value(0.0), 1)) {
(void)(a2_108974 = ({ double t259446 = a2_108974; (t259446 - ({ double t259445 = ((num(get(q2_108958, NM(392), SITE(168123))) * num(mu_108956)) * num(brake_108952)); (t259445 * (1.0 + ({ double t259444 = ((((0.5 * num(get(q2_108958, NM(1009), SITE(168124)))) * num(air_108954)) * num(v_108959)) * num(v_108959)); (t259444 / (num(M7_108960) * G.G21_5278)); }))); })); }));
}
(void)({ const double t259447 = a2_108974; set(self, NM(60), Value(t259447), SITE(168125)); t259447; });
(void)({ const double t259448 = Jmax(0.0, num(add(v_108959, Value((a2_108974 * num(dt_108950)))))); set(self, NM(296), Value(t259448), SITE(168126)); t259448; });
return get(self, NM(296), SITE(168127));
}
// ponder 158449
Value w18488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_109207 = c[0]; Value x_109208 = c[1]; Value v_109209 = c[2]; 
Value X_109210 = get(self, NM(1565), SITE(168633)); Value S44_109211 = get(self, NM(863), SITE(168634)); Value D11_109212 = get(self, NM(425), SITE(168635)); Value r4_109213 = get(self, NM(61), SITE(168636));
if ((!truthy(get(self, NM(2222), SITE(168637))) && ({ Value t259931 = call(r4_109213, undefined, nullptr, uint32_t(0)); less(t259931, Value(({ double t259930 = (({ Value t259929 = get(S44_109211, NM(3955), SITE(168638)); (num(t259929) * (1.4 - (0.9 * num(get(D11_109212, NM(1005), SITE(168639)))))); }) / 60.0); (t259930 / num(get(S44_109211, NM(2706), SITE(168640)))); })), 0); }))) {
{
Value q2_109225 = call(r4_109213, undefined, nullptr, uint32_t(0));
(void)({ const Value t259932 = (less(q2_109225, Value(0.34), 0) ? TX(3557) : (less(q2_109225, Value(0.7), 0) ? TX(537) : TX(5200))); set(self, NM(2222), t259932, SITE(168641)); t259932; });
(void)({ const double t259933 = (0.5 + (0.9 * num(call(r4_109213, undefined, nullptr, uint32_t(0))))); set(self, NM(3941), Value(t259933), SITE(168642)); t259933; });
}
}
Value N8_109214 = ({ const Value t259934 = X_109210; ({ const Value t259935[] = {x_109208, Value(Jmax(30.0, (num(v_109209) * 3.0)))}; invoke(t259934, NM(647), SITE(168643), t259935, uint32_t(2)); }); }); Value T6_109215 = get(S44_109211, NM(57), SITE(168644));
double pace5_109216 = 0.0;
{ double j_109226 = 1.0;
for (; (j_109226 <= 4.0); (j_109226 = (j_109226 + 1.0))) {
(void)(pace5_109216 = ({ double t259942 = pace5_109216; (t259942 + (({ Value t259940 = ({ const Value t259937 = X_109210; ({ const Value t259938[] = {get(self, NM(142), SITE(168645)), add(x_109208, Value((({ double t259939 = (num(v_109209) * num(T6_109215)); (t259939 * j_109226); }) / 4.0)))}; invoke(t259937, NM(267), SITE(168646), t259938, uint32_t(2)); }); }); Value t259941 = add(v_109209, Value((1.2 * j_109226))); Jmin(Jmin(num(t259940), num(t259941)), num(get(get(self, NM(779), SITE(168647)), NM(13), SITE(168648)))); }) / 4.0)); }));
} }
Value best2_109217 = Value((-1000000000.0)); Value lane3_109218 = get(self, NM(753), SITE(168649)); Value mine7_109219 = Value((-1000000000.0)); bool hurry_109220 = false;
Value c2_109221 = ({ const Value t259943 = X_109210; ({ const Value t259944[] = {get(X_109210, NM(722), SITE(168650)), add(x_109208, Value((num(v_109209) * 1.6)))}; invoke(t259943, NM(267), SITE(168651), t259944, uint32_t(2)); }); }); double bend4_109222 = ((std::fabs(num(c2_109221)) > (1.0 / 420.0)) ? Jsign(num(c2_109221)) : 0.0);
double door5_109223 = (-1.0);
if ((less(get(self, NM(3942), SITE(168652)), Value(0.0), 2) && less(get(D11_109212, NM(681), SITE(168653)), Value(0.35), 1))) {
{ double i_109227 = 0.0;
for (; ({ double t259946 = i_109227; less(Value(t259946), get(H7_109207, NM(126), SITE(168654)), 0); }); (i_109227 = (i_109227 + 1.0))) {
{
Value b_109228 = ({ Value t259947 = get(H7_109207, NM(292), SITE(168655)); element(t259947, i_109227); });
if (truthy(({ const bool t259948 = (!truthy(get(b_109228, NM(3936), SITE(168656))) || equal(b_109228, self)); t259948 ? Value(t259948) : get(b_109228, NM(143), SITE(168657)); }))) {
continue;
}
double g_109229 = ({ double t259951 = ({ Value t259949 = get(self, NM(103), SITE(168658)); (num(t259949) - num(get(b_109228, NM(103), SITE(168659)))); }); (t259951 - (num(({ Value t259950 = get(b_109228, NM(85), SITE(168660)); add(t259950, get(self, NM(85), SITE(168661))); })) / 2.0)); }); double u_109230 = (num(get(b_109228, NM(296), SITE(168662))) - num(v_109209));
if (((((g_109229 > (7.0 + (u_109230 * 1.5))) && (g_109229 < 26.0)) && (u_109230 > 0.4)) && (std::fabs(({ Value t259952 = get(b_109228, NM(8), SITE(168663)); (num(t259952) - num(get(self, NM(8), SITE(168664)))); })) > 1.5))) {
(void)(door5_109223 = Jround((num(get(b_109228, NM(8), SITE(168665))) / 3.7)));
}
}
} }
}
{ double l_109231 = 0.0;
for (; less(Value(l_109231), N8_109214, 0); (l_109231 = (l_109231 + 1.0))) {
{
Value y2_109232 = ({ const Value t259954 = X_109210; ({ const Value t259955[] = {Value(l_109231), add(x_109208, v_109209)}; invoke(t259954, NM(8), SITE(168666), t259955, uint32_t(2)); }); });
Value val_109233 = ({ const Value t259956 = self; ({ const Value t259957[] = {H7_109207, Value(l_109231), y2_109232, x_109208, Value(0.0), Value(0.0), Value(pace5_109216), T6_109215, N8_109214, Value(2.0)}; invoke(t259956, NM(214), SITE(168667), t259957, uint32_t(10)); }); });
{ double i_109234 = 0.0;
for (; ({ double t259959 = i_109234; less(Value(t259959), get(H7_109207, NM(126), SITE(168668)), 0); }); (i_109234 = (i_109234 + 1.0))) {
{
Value b_109235 = ({ Value t259960 = get(H7_109207, NM(292), SITE(168669)); element(t259960, i_109234); }); double ds_109236 = ({ Value t259961 = get(b_109235, NM(103), SITE(168670)); (num(t259961) - num(get(self, NM(103), SITE(168671)))); });
if (truthy(({ const Value t259969 = ({ const Value t259968 = ({ const Value t259966 = ({ const Value t259965 = ({ const Value t259964 = ({ const Value t259962 = get(b_109235, NM(3936), SITE(168672)); !truthy(t259962) ? t259962 : Value(!truthy(get(b_109235, NM(143), SITE(168673)))); }); !truthy(t259964) ? t259964 : Value(!({ Value t259963 = get(b_109235, NM(2025), SITE(168674)); less(t259963, Value(G.IDLE3_5315), 1); })); }); !truthy(t259965) ? t259965 : Value((ds_109236 > 6.0)); }); !truthy(t259966) ? t259966 : Value((ds_109236 < 55.0)); }); !truthy(t259968) ? t259968 : Value(({ Value t259967 = get(b_109235, NM(296), SITE(168675)); less(t259967, Value((num(v_109209) - 3.0)), 1); })); }); !truthy(t259969) ? t259969 : Value((std::fabs((num(get(b_109235, NM(8), SITE(168676))) - num(y2_109232))) < 1.2)); }))) {
(void)(val_109233 = add(val_109233, Value(2.5)));
}
}
} }
(void)(val_109233 = Value(({ Value t259970 = val_109233; (num(t259970) - (0.5 * std::fabs((num(y2_109232) - num(get(self, NM(8), SITE(168677))))))); })));
if (({ double t259971 = l_109231; !equal(Value(t259971), get(self, NM(753), SITE(168678))); })) {
(void)(val_109233 = Value(({ Value t259972 = val_109233; (num(t259972) - (2.0 + (5.0 * (1.0 - num(get(D11_109212, NM(2998), SITE(168679))))))); })));
}
if (truthy(({ const double t259973 = bend4_109222; !truthy(t259973) ? Value(t259973) : Value(less(N8_109214, Value(1.0), 1)); }))) {
(void)(val_109233 = ({ Value t259975 = val_109233; add(t259975, Value((({ double t259974 = l_109231; (t259974 == ((bend4_109222 > 0.0) ? 0.0 : (num(N8_109214) - 1.0))); }) ? 2.5 : 0.0))); }));
}
if (({ double t259976 = l_109231; (t259976 == door5_109223); })) {
(void)(val_109233 = ({ Value t259977 = val_109233; add(t259977, Value((9.0 * num(get(D11_109212, NM(681), SITE(168680)))))); }));
}
if (({ double t259981 = l_109231; less(Value(t259981), ({ Value t259980 = get(X_109210, NM(459), SITE(168681)); element(t259980, ({ const Value t259978 = X_109210; ({ const Value t259979[] = {x_109208}; invoke(t259978, NM(152), SITE(168682), t259979, uint32_t(1)); }); })); }), 3); })) {
(void)(val_109233 = Value((num(val_109233) - 1.5)));
}
if (({ double t259982 = l_109231; equal(Value(t259982), get(self, NM(753), SITE(168683))); })) {
{
(void)(mine7_109219 = val_109233);
(void)(hurry_109220 = ({ Value t259983 = get(self, NM(1151), SITE(168684)); less(t259983, Value(G.SOON4_5318), 0); }));
}
} else {
if ((({ Value t259984 = val_109233; less(t259984, best2_109217, 2); }) || !truthy(({ const Value t259985 = self; ({ const Value t259986[] = {H7_109207, y2_109232, v_109209}; invoke(t259985, NM(478), SITE(168685), t259986, uint32_t(3)); }); })))) {
continue;
}
}
if (({ Value t259987 = val_109233; less(t259987, best2_109217, 1); })) {
{
(void)(best2_109217 = val_109233);
(void)(lane3_109218 = Value(l_109231));
}
}
}
} }
if (less(get(self, NM(753), SITE(168686)), N8_109214, 3)) {
{
if (less(lane3_109218, N8_109214, 3)) {
(void)(lane3_109218 = Value((num(N8_109214) - 1.0)));
}
}
} else {
if ((({ Value t259988 = lane3_109218; !equal(t259988, get(self, NM(753), SITE(168687))); }) && ({ Value t259990 = best2_109217; less(t259990, ({ Value t259989 = mine7_109219; add(t259989, Value((hurry_109220 ? 0.0 : 2.0))); }), 0); }))) {
(void)(lane3_109218 = get(self, NM(753), SITE(168688)));
}
}
if ((({ Value t259991 = lane3_109218; equal(t259991, Value(door5_109223)); }) && ({ Value t259992 = lane3_109218; !equal(t259992, get(self, NM(753), SITE(168689))); }))) {
(void)({ const double t259993 = 9.0; set(self, NM(3942), Value(t259993), SITE(168690)); t259993; });
}
(void)({ const Value t259994 = lane3_109218; set(self, NM(753), t259994, SITE(168691)); t259994; });
Value y_109224 = add(({ Value t259997 = ({ const Value t259995 = X_109210; ({ const Value t259996[] = {lane3_109218, add(x_109208, Value((num(v_109209) * 0.5)))}; invoke(t259995, NM(8), SITE(168692), t259996, uint32_t(2)); }); }); add(t259997, get(self, NM(245), SITE(168693))); }), Value((truthy(bend4_109222) ? ((-bend4_109222) * 0.35) : 0.0)));
if (equal(get(self, NM(507), SITE(168694)), null)) {
{
Value z_109237 = ({ const Value t259998 = self; ({ const Value t259999[] = {H7_109207, x_109208, v_109209, y_109224}; invoke(t259998, NM(2467), SITE(168695), t259999, uint32_t(4)); }); });
if (!equal(z_109237, null)) {
(void)(y_109224 = z_109237);
}
}
}
(void)(y_109224 = ({ const Value t260000 = self; ({ const Value t260001[] = {H7_109207, x_109208, v_109209, y_109224}; invoke(t260000, NM(15), SITE(168696), t260001, uint32_t(4)); }); }));
{ double i_109238 = 0.0;
for (; ({ double t260003 = i_109238; less(Value(t260003), get(H7_109207, NM(126), SITE(168697)), 0); }); (i_109238 = (i_109238 + 1.0))) {
{
Value b_109239 = ({ Value t260004 = get(H7_109207, NM(292), SITE(168698)); element(t260004, i_109238); });
if ((equal(b_109239, self) || ({ double t260007 = std::fabs(({ Value t260005 = get(b_109239, NM(103), SITE(168699)); (num(t260005) - num(get(self, NM(103), SITE(168700)))); })); (t260007 > ((num(({ Value t260006 = get(b_109239, NM(85), SITE(168701)); add(t260006, get(self, NM(85), SITE(168702))); })) / 2.0) + 1.5)); }))) {
continue;
}
double d_109240 = ({ Value t260008 = get(self, NM(8), SITE(168703)); (num(t260008) - num(get(b_109239, NM(8), SITE(168704)))); }); double a2_109241 = (std::fabs(d_109240) - (num(({ Value t260009 = get(b_109239, NM(4), SITE(168705)); add(t260009, get(self, NM(4), SITE(168706))); })) / 2.0));
if (((a2_109241 < 0.7) && (a2_109241 > (-0.5)))) {
{
Value to2_109242 = ({ Value t260011 = get(b_109239, NM(8), SITE(168707)); add(t260011, Value((Jsign(d_109240) * ((num(({ Value t260010 = get(b_109239, NM(4), SITE(168708)); add(t260010, get(self, NM(4), SITE(168709))); })) / 2.0) + 0.75)))); });
if ((((num(to2_109242) - num(y_109224)) * d_109240) > 0.0)) {
(void)(y_109224 = to2_109242);
}
}
}
}
} }
(void)({ const Value t260012 = y_109224; set(self, NM(809), t260012, SITE(168710)); t260012; });
return undefined;
}
// function 159432
Value w18585(const Call& c) { (void)c;     Value q2_109512 = c[0]; 
return Value(equal(get(q2_109512, NM(4032), SITE(169897)), Value(0.0)));
}
// alarm 159525
Value w18589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109534 = get(self, NM(219), SITE(169990));
if (truthy(({ const Value t261161 = get(n3_109534, NM(2074), SITE(169991)); !truthy(t261161) ? t261161 : Value(({ double t261160 = ({ Value t261159 = get(self, NM(174), SITE(169992)); (num(t261159) - num(get(n3_109534, NM(860), SITE(169993)))); }); (t261160 < (G.CALM5_5355 + 1.0)); })); }))) {
{
(void)({ const bool t261162 = false; set(n3_109534, NM(2074), Value(t261162), SITE(169994)); t261162; });
(void)({ const Value t261163 = get(self, NM(174), SITE(169995)); set(n3_109534, NM(4034), t261163, SITE(169996)); t261163; });
(void)({ const Value t261164 = Value(array()); set(self, NM(142), t261164, SITE(169997)); t261164; });
}
}
if (truthy(get(n3_109534, NM(2074), SITE(169998)))) {
{
(void)({ const Value t261165 = self; ({ const Value t261166[] = {Value(3.0), listed({TX(1444), TX(14420)}), made(SHAPE(2567), {Value(0.5), Value(true)})}; invoke(t261165, NM(3055), SITE(169999), t261166, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_109534, NM(4034), SITE(170000)))) {
(void)({ const double t261168 = ({ Value t261167 = get(n3_109534, NM(4034), SITE(170001)); Jmax(num(t261167), num(add(get(self, NM(174), SITE(170002)), Value(2.4)))); }); set(n3_109534, NM(4034), Value(t261168), SITE(170003)); t261168; });
}
(void)({ const Value t261169 = self; ({ const Value t261170[] = {Value(3.0), Value(0.4)}; invoke(t261169, NM(2349), SITE(170004), t261170, uint32_t(2)); }); });
(void)({ const double t261171 = Jmax(num(get(self, NM(2379), SITE(170005))), 0.9); set(self, NM(2379), Value(t261171), SITE(170006)); t261171; });
(void)({ const double t261173 = Jmax(num(({ const Value t261172 = get(self, NM(1576), SITE(170007)); truthy(t261172) ? t261172 : Value(0.0); })), 9.0); set(self, NM(1576), Value(t261173), SITE(170008)); t261173; });
(void)({ const Value t261174 = self; ({ const Value t261175[] = {Value(3.0), listed({TX(1444), TX(14420), TX(1444)}), made(SHAPE(2567), {Value(0.8), Value(true)})}; invoke(t261174, NM(3055), SITE(170009), t261175, uint32_t(3)); }); });
(void)({ const Value t261176 = self; invoke(t261176, NM(4025), SITE(170010), nullptr, uint32_t(0)); });
return undefined;
}
// function 159831
Value w18619(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t261663 = listOf(c[0]); Value s2_109632 = element(t261663, 0.0); Value n3_109633 = element(t261663, 1.0); 
return Value(less(lengthOf(({ const Value t261664 = get(self, NM(4005), SITE(170451)); ({ const Value t261665[] = {Value(function(w18620, "", 1, {s2_109632, self}, 2))}; invoke(t261664, NM(70), SITE(170452), t261665, uint32_t(1)); }); }), SITE(170453)), n3_109633, 3));
}
// sound 160045
static Sleeper g18660(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_109750 = c[0]; 
if (!truthy(({ const Value t262061 = self; invoke(t262061, NM(4052), SITE(170872), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t262062 = self; invoke(t262062, NM(3792), SITE(170873), nullptr, uint32_t(0)); });
Value c2_109751 = get(self, NM(2220), SITE(170874)); Value p_109752 = get(v_109750, NM(124), SITE(170875)); Value t0_109753 = get(self, NM(174), SITE(170876)); Value buf2_109754 = (co_await Wait{({ const Value t262063 = self; ({ const Value t262064[] = {get(v_109750, NM(80), SITE(170877))}; invoke(t262063, NM(4070), SITE(170878), t262064, uint32_t(1)); }); })});
if (truthy(({ const Value t262069 = ({ const Value t262068 = ({ const Value t262066 = ({ const bool t262065 = (!truthy(buf2_109754) || !equal(c2_109751, get(self, NM(2220), SITE(170879)))); t262065 ? Value(t262065) : get(v_109750, NM(2373), SITE(170880)); }); truthy(t262066) ? t262066 : Value(((num(get(self, NM(174), SITE(170881))) - num(t0_109753)) > 1.3)); }); truthy(t262068) ? t262068 : Value(!truthy(({ const Value t262067 = self; invoke(t262067, NM(4016), SITE(170882), nullptr, uint32_t(0)); }))); }); truthy(t262069) ? t262069 : Value(!equal(get(c2_109751, NM(754), SITE(170883)), TX(14443))); }))) {
co_return undefined;
}
Value over25_109755 = ({ const Value t262072 = get(get(p_109752, NM(186), SITE(170884)), NM(425), SITE(170885)); !truthy(t262072) ? t262072 : ({ const Value t262070 = get(self, NM(1482), SITE(170886)); ({ const Value t262071[] = {Value(function(w18661, "", 1, {}, 2))}; invoke(t262070, NM(73), SITE(170887), t262071, uint32_t(1)); }); }); });
Value s2_109756 = ({ const Value t262073 = c2_109751; invoke(t262073, NM(4071), SITE(170888), nullptr, uint32_t(0)); }); Value f3_109757 = ({ const Value t262074 = c2_109751; invoke(t262074, NM(4067), SITE(170889), nullptr, uint32_t(0)); }); Value g_109758 = ({ const Value t262075 = c2_109751; invoke(t262075, NM(4066), SITE(170890), nullptr, uint32_t(0)); }); Value at19_109759 = add(get(c2_109751, NM(4048), SITE(170891)), Value(0.01));
(void)({ const Value t262076 = buf2_109754; set(s2_109756, NM(1788), t262076, SITE(170892)); t262076; });
(void)({ Value t262078 = get(s2_109756, NM(4072), SITE(170894)); ({ const Value t262077 = get(p_109752, NM(1723), SITE(170893)); set(t262078, NM(114), t262077, SITE(170895)); t262077; }); });
(void)({ const Value t262079 = TX(14441); set(f3_109757, NM(199), t262079, SITE(170896)); t262079; });
(void)({ Value t262082 = get(f3_109757, NM(4068), SITE(170901)); ({ const double t262081 = (truthy(get(get(p_109752, NM(186), SITE(170899)), NM(425), SITE(170900))) ? ({ double t262080 = (2600.0 * (1.0 - num(get(p_109752, NM(57), SITE(170897))))); (t262080 + (truthy(over25_109755) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_109752, NM(57), SITE(170898)))), 1.5)) + 1700.0)); set(t262082, NM(114), Value(t262081), SITE(170902)); t262081; }); });
(void)({ const Value t262083 = get(g_109758, NM(886), SITE(170903)); ({ const Value t262084[] = {Value(0.0), at19_109759}; invoke(t262083, NM(4073), SITE(170904), t262084, uint32_t(2)); }); });
(void)({ const Value t262085 = get(g_109758, NM(886), SITE(170905)); ({ const Value t262086[] = {({ const Value t262087[] = {({ Value t262088 = get(p_109752, NM(1123), SITE(170906)); add(t262088, Value((truthy(over25_109755) ? 12.0 : 0.0))); })}; call(G.db_5360, undefined, t262087, uint32_t(1)); }), add(at19_109759, Value(0.008))}; invoke(t262085, NM(4074), SITE(170907), t262086, uint32_t(2)); }); });
(void)({ const Value t262089 = s2_109756; ({ const Value t262090[] = {f3_109757}; invoke(t262089, NM(4058), SITE(170908), t262090, uint32_t(1)); }); });
(void)({ const Value t262091 = f3_109757; ({ const Value t262092[] = {g_109758}; invoke(t262091, NM(4058), SITE(170909), t262092, uint32_t(1)); }); });
(void)({ const Value t262093 = s2_109756; set(v_109750, NM(1076), t262093, SITE(170910)); t262093; });
(void)({ const Value t262094 = g_109758; set(v_109750, NM(886), t262094, SITE(170911)); t262094; });
double len3_109760 = ({ Value t262095 = get(buf2_109754, NM(4075), SITE(170912)); (num(t262095) / num(get(p_109752, NM(1723), SITE(170913)))); }); double held6_109761 = Jmin(len3_109760, num(get(p_109752, NM(1132), SITE(170914))));
(void)({ const Value t262096 = add(get(self, NM(174), SITE(170915)), Value(held6_109761)); set(v_109750, NM(428), t262096, SITE(170916)); t262096; });
Value till2_109762 = add(at19_109759, Value(held6_109761));
Box* end2_109763 = box(g_109758);
if (truthy(({ const Value t262097 = get(c2_109751, NM(4076), SITE(170917)); !truthy(t262097) ? t262097 : Value((std::fabs(num(get(p_109752, NM(987), SITE(170918)))) > 0.05)); }))) {
{
(void)(end2_109763->v = ({ const Value t262098 = c2_109751; invoke(t262098, NM(4076), SITE(170919), nullptr, uint32_t(0)); }));
(void)({ Value t262100 = get(end2_109763->v, NM(987), SITE(170921)); ({ const Value t262099 = get(p_109752, NM(987), SITE(170920)); set(t262100, NM(114), t262099, SITE(170922)); t262099; }); });
(void)({ const Value t262101 = g_109758; ({ const Value t262102[] = {end2_109763->v}; invoke(t262101, NM(4058), SITE(170923), t262102, uint32_t(1)); }); });
}
}
(void)({ const Value t262103 = end2_109763->v; ({ const Value t262104[] = {(truthy(({ const Value t262106 = ({ const Value t262105 = get(v_109750, NM(51), SITE(170926)); !truthy(t262105) ? t262105 : Value(equal(get(buf2_109754, NM(4077), SITE(170927)), Value(1.0))); }); !truthy(t262106) ? t262106 : Value(less(get(get(p_109752, NM(186), SITE(170928)), NM(111), SITE(170929)), Value(1.0), 1)); })) ? get(self, NM(62), SITE(170924)) : get(self, NM(450), SITE(170925)))}; invoke(t262103, NM(4058), SITE(170930), t262104, uint32_t(1)); }); });
(void)({ const Value t262107 = Value(function(w18662, "", 0, {Value(reinterpret_cast<uint64_t>(end2_109763), 0), g_109758, f3_109757, s2_109756}, 2)); set(s2_109756, NM(4078), t262107, SITE(170931)); t262107; });
(void)({ const Value t262108 = s2_109756; ({ const Value t262109[] = {at19_109759}; invoke(t262108, NM(1148), SITE(170932), t262109, uint32_t(1)); }); });
if ((held6_109761 < (len3_109760 - 0.3))) {
{
(void)({ const Value t262110 = get(g_109758, NM(886), SITE(170933)); ({ const Value t262111[] = {Value(0.0), Value((num(till2_109762) - 1.8)), Value(0.5)}; invoke(t262110, NM(4050), SITE(170934), t262111, uint32_t(3)); }); });
(void)({ const Value t262112 = s2_109756; ({ const Value t262113[] = {add(till2_109762, Value(0.3))}; invoke(t262112, NM(1159), SITE(170935), t262113, uint32_t(1)); }); });
}
} else {
(void)({ const Value t262114 = get(g_109758, NM(886), SITE(170936)); ({ const Value t262115[] = {Value(0.0), Value((num(add(at19_109759, Value(len3_109760))) - 0.025)), Value(0.006)}; invoke(t262114, NM(4050), SITE(170937), t262115, uint32_t(3)); }); });
}
co_return undefined;
}
Value w18660(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g18660(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 160218
Value w18680(const Call& c) { (void)c;     Value e_109821 = c[0]; 
return Value(({ double t262322 = ({ double t262321 = ({ Value t262318 = ({ const Value t262314 = e_109821; ({ const Value t262315[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t262314, NM(81), SITE(171128), t262315, uint32_t(4)); }); }); (num(t262318) * ({ double t262317 = ({ double t262316 = (num(get(e_109821, NM(4086), SITE(171129))) * 1.5); (t262316 + (num(get(e_109821, NM(426), SITE(171130))) * 2.0)); }); (t262317 + (0.22 * num(get(e_109821, NM(502), SITE(171131))))); })); }); (t262321 * (0.25 + (0.75 * num(({ const Value t262319 = e_109821; ({ const Value t262320[] = {Value(248.0), Value(180.0)}; invoke(t262319, NM(652), SITE(171132), t262320, uint32_t(2)); }); }))))); }); (t262322 * double(less(get(e_109821, NM(140), SITE(171133)), Value(1900.0), 0))); }));
}
// function 160285
Value w18744(const Call& c) { (void)c;     Value e_109885 = c[0]; 
return Value((({ double t262834 = ({ Value t262831 = ({ const Value t262827 = e_109885; ({ const Value t262828[] = {TX(618)}; invoke(t262827, NM(81), SITE(171382), t262828, uint32_t(1)); }); }); (num(t262831) * num(({ const Value t262829 = e_109885; ({ const Value t262830[] = {Value((-1.0)), Value(4.0)}; invoke(t262829, NM(624), SITE(171383), t262830, uint32_t(2)); }); }))); }); (t262834 * num(({ const Value t262832 = e_109885; ({ const Value t262833[] = {Value(100.0), Value(222.0), Value(8.0)}; invoke(t262832, NM(652), SITE(171384), t262833, uint32_t(3)); }); }))); }) * 0.7));
}
// function 160287
Value w18746(const Call& c) { Globals& G = *now_; (void)c;     Value e_109887 = c[0]; 
return Value(({ double t262847 = ({ Value t262844 = ({ const Value t262842[] = {e_109887, TX(12805), TX(14456), TX(14458)}; call(G.at16_5367, undefined, t262842, uint32_t(4)); }); (num(t262844) * ({ double t262843 = (num(get(e_109887, NM(4086), SITE(171389))) * 1.3); (t262843 + (0.4 * num(get(e_109887, NM(502), SITE(171390))))); })); }); (t262847 * num(({ const Value t262845 = e_109887; ({ const Value t262846[] = {Value(58.0), Value(215.0)}; invoke(t262845, NM(652), SITE(171391), t262846, uint32_t(2)); }); }))); }));
}
// function 160289
Value w18747(const Call& c) { (void)c;     Value e_109888 = c[0]; 
return Value((({ double t262858 = ({ double t262855 = ({ Value t262852 = ({ const Value t262848 = e_109888; ({ const Value t262849[] = {TX(24), TX(13078), TX(179), TX(600), TX(2103)}; invoke(t262848, NM(81), SITE(171392), t262849, uint32_t(5)); }); }); (num(t262852) * (truthy(({ const Value t262850 = e_109888; ({ const Value t262851[] = {TX(618)}; invoke(t262850, NM(81), SITE(171393), t262851, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t262855 * num(({ const Value t262853 = e_109888; ({ const Value t262854[] = {Value((-1.0)), Value(4.0)}; invoke(t262853, NM(624), SITE(171394), t262854, uint32_t(2)); }); }))); }); (t262858 * num(add(Value(0.35), ({ const Value t262856 = e_109888; ({ const Value t262857[] = {Value(205.0), Value(335.0)}; invoke(t262856, NM(652), SITE(171395), t262857, uint32_t(2)); }); })))); }) * 0.8));
}
// function 160308
Value w18765(const Call& c) { Globals& G = *now_; (void)c;     Value e_109906 = c[0]; 
return Value(({ double t262958 = ({ double t262956 = ({ double t262955 = ({ Value t262952 = ({ const Value t262950[] = {e_109906, TX(486), TX(13074), TX(14467), TX(2103), TX(14462)}; call(G.at16_5367, undefined, t262950, uint32_t(6)); }); (num(t262952) * num(({ Value t262951 = get(e_109906, NM(549), SITE(171439)); add(t262951, Value((0.6 * num(get(e_109906, NM(426), SITE(171440)))))); }))); }); (t262955 * num(({ const Value t262953 = e_109906; ({ const Value t262954[] = {Value(235.0), Value(110.0)}; invoke(t262953, NM(652), SITE(171441), t262954, uint32_t(2)); }); }))); }); (t262956 * (truthy(get(e_109906, NM(1449), SITE(171442))) ? 1.5 : 0.5)); }); (t262958 * num(({ const Value t262957[] = {get(e_109906, NM(608), SITE(171443)), Value(12.0), Value(17.0)}; call(G.up3_5365, undefined, t262957, uint32_t(3)); }))); }));
}
// function 160610
Value w18996(const Call& c) { (void)c;     Value e_110145 = c[0]; 
return Value(({ double t264435 = ({ double t264434 = ({ Value t264431 = ({ const Value t264427 = e_110145; ({ const Value t264428[] = {Value(182.0), Value(252.0), Value(8.0)}; invoke(t264427, NM(652), SITE(172172), t264428, uint32_t(3)); }); }); (num(t264431) * ({ double t264430 = ({ double t264429 = (num(get(e_110145, NM(426), SITE(172173))) * 1.8); (t264429 + (num(get(e_110145, NM(4086), SITE(172174))) * 1.4)); }); (t264430 + (0.25 * num(get(e_110145, NM(542), SITE(172175))))); })); }); (t264434 * num(({ const Value t264432 = e_110145; ({ const Value t264433[] = {TX(2057), TX(634)}; invoke(t264432, NM(81), SITE(172176), t264433, uint32_t(2)); }); }))); }); (t264435 * double(less(get(e_110145, NM(608), SITE(172177)), Value(17.0), 1))); }));
}
// clock 161037
Value w19099(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_110379 = c[0]; 
Value e_110380 = get(self, NM(472), SITE(173071)); Value h4_110381 = get(o_110379, NM(633), SITE(173072));
if ((looseEqual(h4_110381, null) || !(equal(get(e_110380, NM(104), SITE(173073)), TX(49)) || equal(get(e_110380, NM(104), SITE(173074)), TX(56))))) {
return undefined;
}
double q2_110382 = std::floor(((num(h4_110381) * 4.0) + 0.000001));
if ((equal(get(self, NM(1773), SITE(173075)), null) || (std::fabs((q2_110382 - num(get(self, NM(1773), SITE(173076))))) > 1.0))) {
{
(void)({ const double t265542 = q2_110382; set(self, NM(1773), Value(t265542), SITE(173077)); t265542; });
return undefined;
}
}
if (equal(Value(q2_110382), get(self, NM(1773), SITE(173078)))) {
return undefined;
}
(void)({ const double t265543 = q2_110382; set(self, NM(1773), Value(t265543), SITE(173079)); t265543; });
if (truthy(({ const Value t265548 = ({ const bool t265545 = ({ Value t265544 = get(self, NM(174), SITE(173080)); less(t265544, get(self, NM(1459), SITE(173081)), 0); }); t265545 ? Value(t265545) : get(e_110380, NM(695), SITE(173082)); }); truthy(t265548) ? t265548 : Value(!truthy(lengthOf(({ const Value t265546 = self; ({ const Value t265547[] = {TX(4934)}; invoke(t265546, NM(4111), SITE(173083), t265547, uint32_t(1)); }); }), SITE(173084)))); }))) {
return undefined;
}
Value C7_110383 = element(({ const Value t265551 = ({ const Value t265549 = get(self, NM(454), SITE(173085)); ({ const Value t265550[] = {Value(function(w19100, "", 1, {self}, 2))}; invoke(t265549, NM(70), SITE(173086), t265550, uint32_t(1)); }); }); ({ const Value t265552[] = {Value(function(w19101, "", 2, {self}, 2))}; invoke(t265551, NM(78), SITE(173087), t265552, uint32_t(1)); }); }), 0.0);
if (!truthy(C7_110383)) {
return undefined;
}
double H7_110384 = Jmod((Jmod(std::floor((q2_110382 / 4.0)), 24.0) + 24.0), 24.0); double n3_110385 = Jmod((Jmod(q2_110382, 4.0) + 4.0), 4.0); bool sleep_110386 = (((H7_110384 >= 22.0) || (H7_110384 < 6.0)) && less(({ const Value t265553[] = {get(C7_110383, NM(516), SITE(173088)), Value(41.0)}; call(G.hash_268, undefined, t265553, uint32_t(2)); }), Value(0.55), 0));
if (sleep_110386) {
return undefined;
}
double pitch_110387 = (0.86 + (0.3 * num(({ const Value t265554[] = {get(C7_110383, NM(516), SITE(173089)), Value(40.0)}; call(G.hash_268, undefined, t265554, uint32_t(2)); })))); double hour_110388 = (truthy(n3_110385) ? 0.0 : ({ const double t265555 = Jmod(H7_110384, 12.0); truthy(t265555) ? t265555 : 12.0; })); double small11_110389 = ({ const double t265557 = n3_110385; truthy(t265557) ? t265557 : (less(({ const Value t265556[] = {get(C7_110383, NM(516), SITE(173090)), Value(42.0)}; call(G.hash_268, undefined, t265556, uint32_t(2)); }), Value(0.6), 0) ? 4.0 : 0.0); }); Value ring7_110390 = Value(function(w19102, "ring7", 4, {C7_110383, self}, 2)); Value own9_110391 = Value(function(w19104, "own9", 2, {C7_110383, self}, 2)); Value low9_110392 = ({ const Value t265558[] = {TX(4934), Value(46.0)}; call(own9_110391, undefined, t265558, uint32_t(2)); }); Value high4_110393 = ({ const Value t265560 = ({ const Value t265559[] = {TX(14502), Value(47.0)}; call(own9_110391, undefined, t265559, uint32_t(2)); }); truthy(t265560) ? t265560 : low9_110392; });
double w_110394 = 0.4;
{ double i_110408 = 0.0;
for (; (i_110408 < small11_110389); (i_110408 = (i_110408 + 1.0)), (void)(w_110394 = (w_110394 + 1.55))) {
(void)({ const Value t265562[] = {high4_110393, Value(w_110394), Value((pitch_110387 * 1.12)), Value(106.0)}; call(ring7_110390, undefined, t265562, uint32_t(4)); });
} }
if (truthy(small11_110389)) {
(void)(w_110394 = (w_110394 + 1.3));
}
double beat3_110395 = (2.1 + (0.7 * num(({ const Value t265563[] = {get(C7_110383, NM(516), SITE(173091)), Value(43.0)}; call(G.hash_268, undefined, t265563, uint32_t(2)); }))));
{ double i_110409 = 0.0;
for (; (i_110409 < hour_110388); (i_110409 = (i_110409 + 1.0)), (void)(w_110394 = ({ double t265565 = w_110394; (t265565 + (beat3_110395 + (0.02 * num(({ const Value t265564 = self; invoke(t265564, NM(1391), SITE(173092), nullptr, uint32_t(0)); }))))); }))) {
(void)({ const Value t265567[] = {low9_110392, Value(w_110394), Value(pitch_110387), Value(111.0)}; call(ring7_110390, undefined, t265567, uint32_t(4)); });
} }
(void)({ Value t265569; t265569 = ({ const Value t265570 = self; const Value t265571 = get(t265570, NM(2104), SITE(173093)); if (t265571.none()) goto L265568; ({ const Value t265572[] = {made(SHAPE(2597), {get(self, NM(174), SITE(173094)), Value(hour_110388), Value(small11_110389), h4_110381})}; call(t265571, t265570, t265572, uint32_t(1)); }); }); L265568: t265569; });
Value P15_110396 = ({ const Value t265573 = self; ({ const Value t265574[] = {TX(14503)}; invoke(t265573, NM(4111), SITE(173095), t265574, uint32_t(1)); }); }); Value feast_110397 = ({ const bool t265578 = !truthy(n3_110385); !t265578 ? Value(t265578) : ({ const bool t265577 = (((H7_110384 == 18.0) || (H7_110384 == 12.0)) && less(({ const Value t265575[] = {get(C7_110383, NM(516), SITE(173096)), Value(44.0)}; call(G.hash_268, undefined, t265575, uint32_t(2)); }), Value(0.75), 0)); t265577 ? Value(t265577) : ({ const Value t265576 = get(e_110380, NM(4088), SITE(173097)); !truthy(t265576) ? t265576 : Value((H7_110384 == 10.0)); }); }); });
if (truthy(({ const Value t265579 = lengthOf(P15_110396, SITE(173098)); !truthy(t265579) ? t265579 : feast_110397; }))) {
{
(void)(w_110394 = (w_110394 + 4.0));
{ double i_110410 = 0.0;
for (; (i_110410 < 3.0); (i_110410 = (i_110410 + 1.0))) {
{
Value k_110411 = element(P15_110396, ({ double t265583 = double(i32(({ Value t265582 = ({ const Value t265581[] = {get(C7_110383, NM(516), SITE(173099)), Value(45.0)}; call(G.hash_268, undefined, t265581, uint32_t(2)); }); (num(t265582) * num(lengthOf(P15_110396, SITE(173100)))); })) | i32(0.0)); Jmod(t265583, num(lengthOf(P15_110396, SITE(173101)))); }));
(void)({ const Value t265584[] = {k_110411, Value(w_110394), Value(pitch_110387), Value(108.0)}; call(ring7_110390, undefined, t265584, uint32_t(4)); });
(void)(w_110394 = ({ double t265587 = w_110394; (t265587 + ((num(({ const Value t265585 = get(self, NM(171), SITE(173102)); ({ const Value t265586[] = {k_110411}; invoke(t265585, NM(282), SITE(173103), t265586, uint32_t(1)); }); })) / pitch_110387) - 1.6)); }));
}
} }
}
}
(void)({ const Value t265589 = add(({ Value t265588 = get(self, NM(174), SITE(173104)); add(t265588, Value(w_110394)); }), Value(45.0)); set(self, NM(1459), t265589, SITE(173105)); t265589; });
return undefined;
}
// function 161812
Value w19183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value b_110726 = c.fn->held_()[0]; const Value c2_110725 = c.fn->held_()[1]; const Value l_110724 = c.fn->held_()[2]; const Value top3_110723 = c.fn->held_()[3]; const Value dB_110722 = c.fn->held_()[4];  Value buf2_110727 = c[0]; 
if (truthy(({ const Value t266797 = ({ const bool t266796 = !truthy(buf2_110727); t266796 ? Value(t266796) : get(b_110726, NM(2373), SITE(174256)); }); truthy(t266797) ? t266797 : Value(!equal(c2_110725, get(self, NM(2220), SITE(174257)))); }))) {
return undefined;
}
Value s2_110728 = ({ const Value t266798 = c2_110725; invoke(t266798, NM(4071), SITE(174258), nullptr, uint32_t(0)); }); Value f3_110729 = ({ const Value t266799 = c2_110725; invoke(t266799, NM(4067), SITE(174259), nullptr, uint32_t(0)); }); Value g_110730 = ({ const Value t266800 = c2_110725; invoke(t266800, NM(4066), SITE(174260), nullptr, uint32_t(0)); }); const Value t266803 = listOf(({ const Value t266802 = get(({ Value t266801 = get(self, NM(4001), SITE(174261)); element(t266801, element(l_110724, 0.0)); }), NM(1153), SITE(174262)); truthy(t266802) ? t266802 : listed({Value(0.0), get(buf2_110727, NM(4075), SITE(174263))}); })); Value u_110731 = element(t266803, 0.0); Value v_110732 = element(t266803, 1.0);
(void)({ const Value t266804 = buf2_110727; set(s2_110728, NM(1788), t266804, SITE(174264)); t266804; });
(void)({ const bool t266805 = true; set(s2_110728, NM(1153), Value(t266805), SITE(174265)); t266805; });
(void)({ const Value t266806 = u_110731; set(s2_110728, NM(4080), t266806, SITE(174266)); t266806; });
(void)({ const Value t266807 = v_110732; set(s2_110728, NM(4081), t266807, SITE(174267)); t266807; });
(void)({ const Value t266808 = TX(14441); set(f3_110729, NM(199), t266808, SITE(174268)); t266808; });
(void)({ const Value t266809 = top3_110723; set(get(f3_110729, NM(4068), SITE(174269)), NM(114), t266809, SITE(174270)); t266809; });
(void)({ const double t266810 = 0.5; set(get(f3_110729, NM(1262), SITE(174271)), NM(114), Value(t266810), SITE(174272)); t266810; });
(void)({ const double t266811 = 0.0; set(get(g_110730, NM(886), SITE(174273)), NM(114), Value(t266811), SITE(174274)); t266811; });
(void)({ const Value t266812 = get(g_110730, NM(886), SITE(174275)); ({ const Value t266813[] = {Value(({ double t266816 = (({ Value t266815 = ({ const Value t266814[] = {add(dB_110722, Value(20.0))}; call(G.db2_5400, undefined, t266814, uint32_t(1)); }); (num(t266815) * num(get(self, NM(515), SITE(174276)))); }) / 0.8); (t266816 * num(get(self, NM(2550), SITE(174277)))); })), get(c2_110725, NM(4048), SITE(174278)), Value(0.5)}; invoke(t266812, NM(4050), SITE(174279), t266813, uint32_t(3)); }); });
(void)({ const Value t266817 = s2_110728; ({ const Value t266818[] = {f3_110729}; invoke(t266817, NM(4058), SITE(174280), t266818, uint32_t(1)); }); });
(void)({ const Value t266819 = f3_110729; ({ const Value t266820[] = {g_110730}; invoke(t266819, NM(4058), SITE(174281), t266820, uint32_t(1)); }); });
(void)({ const Value t266821 = g_110730; ({ const Value t266822[] = {get(c2_110725, NM(4056), SITE(174282))}; invoke(t266821, NM(4058), SITE(174283), t266822, uint32_t(1)); }); });
(void)({ const Value t266823 = Value(function(w19184, "", 0, {s2_110728, f3_110729, g_110730}, 2)); set(s2_110728, NM(4078), t266823, SITE(174284)); t266823; });
(void)({ const Value t266824 = s2_110728; ({ const Value t266825[] = {Value(0.0), u_110731}; invoke(t266824, NM(1148), SITE(174285), t266825, uint32_t(2)); }); });
(void)({ const Value t266826 = s2_110728; set(b_110726, NM(1076), t266826, SITE(174286)); t266826; });
(void)({ const Value t266827 = g_110730; set(b_110726, NM(886), t266827, SITE(174287)); t266827; });
return undefined;
}
// names 162702
Value w19274(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((equal(get(get(self, NM(76), SITE(175490)), NM(425), SITE(175491)), Value(1.0)) || !truthy(lengthOf(get(self, NM(1195), SITE(175492)), SITE(175493))))) {
return listed({TX(1974)});
}
if (!truthy(get(self, NM(4176), SITE(175494)))) {
{
double n3_111107 = ({ Value t268057 = ({ const Value t268054 = self; invoke(t268054, NM(1391), SITE(175495), nullptr, uint32_t(0)); }); (num(t268057) * num(({ const Value t268055 = get(self, NM(1195), SITE(175496)); ({ const Value t268056[] = {Value(function(w19275, "", 2, {}, 2)), Value(0.0)}; invoke(t268055, NM(132), SITE(175497), t268056, uint32_t(2)); }); }))); }); double k_111108 = 0.0;
while ((({ double t268058 = k_111108; (t268058 < (num(lengthOf(get(self, NM(1195), SITE(175498)), SITE(175499))) - 1.0)); }) && ((n3_111107 = ({ double t268060 = n3_111107; (t268060 - num(element(({ Value t268059 = get(self, NM(1195), SITE(175500)); element(t268059, k_111108); }), 1.0))); })) > 0.0))) {
(k_111108 = (k_111108 + 1.0));
}
(void)({ const Value t268062 = element(({ Value t268061 = get(self, NM(1195), SITE(175501)); element(t268061, k_111108); }), 0.0); set(self, NM(4176), t268062, SITE(175502)); t268062; });
}
}
return listed({TX(1974), get(self, NM(4176), SITE(175503))});
}
// function 162924
Value w19334(const Call& c) { (void)c;     Value w_111281 = c[0]; 
return get(w_111281, NM(2090), SITE(175877));
}
// function 162987
Value w19355(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value w_111318 = c.fn->held_()[0];   
return ({ const Value t268683 = ({ Value t268675; t268675 = ({ const Value t268676 = self; const Value t268677 = get(t268676, NM(1580), SITE(175942)); if (t268677.none()) goto L268674; call(t268677, t268676, nullptr, uint32_t(0)); }); L268674: t268675; }); truthy(t268683) ? t268683 : ({ Value t268679; t268679 = ({ const Value t268680 = self; const Value t268681 = get(t268680, NM(4179), SITE(175943)); if (t268681.none()) goto L268678; ({ Arr* t268682 = array(1); spread(t268682, w_111318); const Value t268682r = call(t268681, t268680, t268682->a, uint32_t(t268682->n)); keep(t268682); t268682r; }); }); L268678: t268679; }); });
}
// ground 164398
Value w19464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_111903 = ({ const Value t270575 = ({ const Value t270574 = get(self, NM(4191), SITE(177543)); truthy(t270574) ? t270574 : ({ Value t270573 = G.LANDS3_4407; element(t270573, ({ const Value t270572 = get(get(self, NM(3870), SITE(177544)), NM(80), SITE(177545)); !t270572.none() ? t270572 : ({ Value t270569; t270569 = ({ const Value t270571 = ({ const Value t270570 = get(get(self, NM(3870), SITE(177546)), NM(515), SITE(177547)); if (t270570.none()) goto L270568; get(t270570, NM(104), SITE(177548)); }); if (t270571.none()) goto L270568; get(t270571, NM(80), SITE(177549)); }); L270568: t270569; }); })); }); }); truthy(t270575) ? t270575 : TX(3336); });
return ({ const Value t270578 = ({ Value t270577 = G.GROUNDS_5184; element(t270577, ({ const Value t270576 = get(element(G.SITES_4406, q2_111903), NM(724), SITE(177550)); truthy(t270576) ? t270576 : TX(52); })); }); truthy(t270578) ? t270578 : get(G.GROUNDS_5184, NM(1274), SITE(177551)); });
}
// floor 164585
Value w19498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_112051 = c[0]; Value y12_112052 = c[1]; 
const Value t270943 = get(self, NM(1204), SITE(177889)); needObject(t270943); Value c2_112053 = get(t270943, NM(186), SITE(177890)); Value box11_112054 = get(t270943, NM(488), SITE(177891)); Value L5_112055 = get(t270943, NM(207), SITE(177892)); Value here3_112056 = get(t270943, NM(504), SITE(177893));
(void)({ Value t270945 = get(self, NM(1204), SITE(177894)); ({ const Value t270944 = listed({add(y02_112051, Value(3.0)), y12_112052}); set(t270945, NM(175), t270944, SITE(177895)); t270944; }); });
(void)({ const Value t270947 = ({ const Value t270946[] = {get(self, NM(1428), SITE(177896))}; call(G.css2_2578, undefined, t270946, uint32_t(1)); }); set(c2_112053, NM(27), t270947, SITE(177897)); t270947; });
(void)({ const Value t270948 = c2_112053; ({ const Value t270949[] = {get(box11_112054, NM(7), SITE(177898)), y02_112051, get(box11_112054, NM(4), SITE(177899)), Value((num(y12_112052) - num(y02_112051)))}; invoke(t270948, NM(46), SITE(177900), t270949, uint32_t(4)); }); });
(void)({ const Value t270950 = self; ({ const Value t270951[] = {y02_112051, y12_112052}; invoke(t270950, NM(284), SITE(177901), t270951, uint32_t(2)); }); });
if (less(get(here3_112056, NM(729), SITE(177902)), Value(0.04), 1)) {
{
Value g_112057 = ({ const Value t270952 = c2_112053; ({ const Value t270953[] = {Value(0.0), y02_112051, Value(0.0), y12_112052}; invoke(t270952, NM(301), SITE(177903), t270953, uint32_t(4)); }); }); Value s2_112058 = ({ const Value t270954[] = {get(L5_112055, NM(506), SITE(177904)), G.WHITE34_5457, Value((0.15 * num(get(L5_112055, NM(502), SITE(177905)))))}; call(G.mixc3_2579, undefined, t270954, uint32_t(3)); }); double a2_112059 = ({ Value t270955 = get(here3_112056, NM(729), SITE(177906)); (num(t270955) * (1.0 - num(get(here3_112056, NM(1393), SITE(177907))))); });
(void)({ const Value t270956 = g_112057; ({ const Value t270957[] = {Value(0.0), ({ const Value t270958[] = {s2_112058, Value((0.34 * a2_112059))}; call(G.css2_2578, undefined, t270958, uint32_t(2)); })}; invoke(t270956, NM(45), SITE(177908), t270957, uint32_t(2)); }); });
(void)({ const Value t270959 = g_112057; ({ const Value t270960[] = {Value(1.0), ({ const Value t270961[] = {({ const Value t270962[] = {get(L5_112055, NM(13), SITE(177909)), get(L5_112055, NM(104), SITE(177910)), Value(0.4)}; call(G.mixc3_2579, undefined, t270962, uint32_t(3)); }), Value((0.22 * a2_112059))}; call(G.css2_2578, undefined, t270961, uint32_t(2)); })}; invoke(t270959, NM(45), SITE(177911), t270960, uint32_t(2)); }); });
(void)({ const Value t270963 = g_112057; set(c2_112053, NM(27), t270963, SITE(177912)); t270963; });
(void)({ const Value t270964 = c2_112053; ({ const Value t270965[] = {get(box11_112054, NM(7), SITE(177913)), y02_112051, get(box11_112054, NM(4), SITE(177914)), Value((num(y12_112052) - num(y02_112051)))}; invoke(t270964, NM(46), SITE(177915), t270965, uint32_t(4)); }); });
}
}
if (less(get(here3_112056, NM(915), SITE(177916)), Value(0.03), 1)) {
{
(void)({ const Value t270969 = ({ const Value t270966[] = {({ const Value t270967 = L5_112055; ({ const Value t270968[] = {listed({Value(204.0), Value(162.0), Value(110.0)})}; invoke(t270967, NM(193), SITE(177917), t270968, uint32_t(1)); }); }), Value((0.4 * num(get(here3_112056, NM(915), SITE(177918)))))}; call(G.css2_2578, undefined, t270966, uint32_t(2)); }); set(c2_112053, NM(27), t270969, SITE(177919)); t270969; });
(void)({ const Value t270970 = c2_112053; ({ const Value t270971[] = {get(box11_112054, NM(7), SITE(177920)), y02_112051, get(box11_112054, NM(4), SITE(177921)), Value((num(y12_112052) - num(y02_112051)))}; invoke(t270970, NM(46), SITE(177922), t270971, uint32_t(4)); }); });
}
}
return undefined;
}
// function 165002
Value w19554(const Call& c) { (void)c;     Value p_112430 = c[0]; 
return element(p_112430, 0.0);
}
// marks 165009
Value w19555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value finish2_112431 = c[0]; Value k_112432 = c[1]; 
Value K2_112433 = get(self, NM(1204), SITE(178523));
if ((!truthy(({ Value t271708; t271708 = ({ const Value t271709 = K2_112433; if (t271709.none()) goto L271707; get(t271709, NM(175), SITE(178524)); }); L271707: t271708; })) || less(get(get(K2_112433, NM(504), SITE(178525)), NM(1393), SITE(178526)), Value(0.5), 1))) {
return undefined;
}
const Value t271710 = K2_112433; needObject(t271710); Value c2_112434 = get(t271710, NM(186), SITE(178527)); Value box11_112435 = get(t271710, NM(488), SITE(178528)); Value right3_112436 = get(t271710, NM(526), SITE(178529)); Value s2_112437 = get(t271710, NM(103), SITE(178530)); Value L5_112438 = get(t271710, NM(207), SITE(178531)); Value S44_112439 = get(t271710, NM(1903), SITE(178532)); double y02_112440 = (num(element(get(K2_112433, NM(175), SITE(178533)), 0.0)) - 3.0); Value y12_112441 = element(get(K2_112433, NM(175), SITE(178534)), 1.0); Value near14_112443 = ({ const Value t271711 = get(self, NM(450), SITE(178535)); !t271711.none() ? t271711 : Value((y02_112440 + 60.0)); }); Value far8_112444 = ({ const Value t271712 = get(self, NM(57), SITE(178536)); !t271712.none() ? t271712 : Value((y02_112440 + 14.0)); }); double edge8_112445 = Jmin(num(y12_112441), num(add(near14_112443, Value(((3.25 * (num(near14_112443) - num(far8_112444))) / 3.7))))); Value pale2_112446 = (equal(get(S44_112439, NM(93), SITE(178537)), Value(1.0)) ? listed({Value(226.0), Value(224.0), Value(216.0)}) : listed({Value(224.0), Value(226.0), Value(224.0)})); Value ink2_112447 = Value(function(w19557, "ink2", 1, {L5_112438, K2_112433}, 2)); Value flat12_112448 = Value(function(w19558, "flat12", 1, {self}, 2));
(void)({ const Value t271713 = c2_112434; invoke(t271713, NM(35), SITE(178538), nullptr, uint32_t(0)); });
(void)({ const Value t271714 = c2_112434; const Value t271716 = get(t271714, NM(30), SITE(178539)); const double t271717 = (num(t271716) * 0.86); set(t271714, NM(30), Value(t271717), SITE(178540)); t271717; });
if ((!equal(get(S44_112439, NM(724), SITE(178541)), TX(917)) && !equal(get(S44_112439, NM(724), SITE(178542)), TX(2606)))) {
{
if (f19559(Value((-0.4)), Value(0.1), box11_112435, right3_112436, K2_112433, s2_112437, k_112432)) {
{
(void)({ const Value t271719 = ({ const Value t271718[] = {pale2_112446}; call(flat12_112448, undefined, t271718, uint32_t(1)); }); set(c2_112434, NM(27), t271719, SITE(178543)); t271719; });
(void)({ const Value t271720 = c2_112434; ({ const Value t271721[] = {f19556(Value((-0.09)), box11_112435, K2_112433, s2_112437, k_112432), Value(y02_112440), Value(Jmax(2.0, (0.18 * num(k_112432)))), Value((edge8_112445 - y02_112440))}; invoke(t271720, NM(46), SITE(178544), t271721, uint32_t(4)); }); });
(void)({ const Value t271722 = c2_112434; const Value t271724 = get(t271722, NM(30), SITE(178545)); const double t271725 = (num(t271724) * 0.8); set(t271722, NM(30), Value(t271725), SITE(178546)); t271725; });
(void)({ const Value t271726 = c2_112434; ({ const Value t271727[] = {f19556(Value((-0.33)), box11_112435, K2_112433, s2_112437, k_112432), Value(y02_112440), Value(Jmax(1.0, (0.06 * num(k_112432)))), Value((edge8_112445 - y02_112440))}; invoke(t271726, NM(46), SITE(178547), t271727, uint32_t(4)); }); });
(void)({ const Value t271728 = c2_112434; const Value t271730 = get(t271728, NM(30), SITE(178548)); const double t271731 = (num(t271730) / 0.8); set(t271728, NM(30), Value(t271731), SITE(178549)); t271731; });
}
}
if (f19559(finish2_112431, add(finish2_112431, Value(1.7)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432)) {
{ double i_112459 = 0.0;
for (; (i_112459 < 16.0); (i_112459 = (i_112459 + 1.0))) {
for (Walk t271733(listed({Value(0.0), Value(1.0)})); t271733.next();) { Value j_112460 = t271733.now();
{
double a2_112461 = (y02_112440 + (((edge8_112445 - y02_112440) * i_112459) / 16.0));
(void)({ const Value t271735 = ({ const Value t271734[] = {(truthy(double(i32(num(add(Value(i_112459), j_112460))) & i32(1.0))) ? pale2_112446 : listed({Value(30.0), Value(32.0), Value(34.0)}))}; call(flat12_112448, undefined, t271734, uint32_t(1)); }); set(c2_112434, NM(27), t271735, SITE(178550)); t271735; });
(void)({ const Value t271736 = c2_112434; ({ const Value t271737[] = {f19556(add(finish2_112431, Value((num(j_112460) * 0.8))), box11_112435, K2_112433, s2_112437, k_112432), Value(a2_112461), Value(((0.8 * num(k_112432)) + 0.5)), Value((((edge8_112445 - y02_112440) / 16.0) + 0.5))}; invoke(t271736, NM(46), SITE(178551), t271737, uint32_t(4)); }); });
}
}
} }
}
}
}
(void)({ const Value t271738 = c2_112434; invoke(t271738, NM(40), SITE(178552), nullptr, uint32_t(0)); });
if (less(get(c2_112434, NM(30), SITE(178553)), Value(0.98), 1)) {
{
double m4_112463 = (num(k_112432) * 0.62);
for (Walk t271739(({ const Value t271740 = get(self, NM(220), SITE(178554)); truthy(t271740) ? t271740 : Value(array()); })); t271739.next();) { Value f3_112465 = t271739.now();
{
if (!({ double t271741 = (num(element(element(get(f3_112465, NM(124), SITE(178555)), 0.0), 0.0)) - 1.0); f19559(Value(t271741), add(element(element(get(f3_112465, NM(124), SITE(178556)), 2.0), 0.0), Value(1.0)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432); })) {
continue;
}
Value base11_112466 = ({ const Value t271742[] = {f19560(((-7.15) - num(element(get(f3_112465, NM(127), SITE(178557)), 1.0))), far8_112444, y02_112440, near14_112443), Value(y02_112440), y12_112441}; call(G.clamp4_264, undefined, t271742, uint32_t(3)); });
(void)({ const Value t271745 = ({ const Value t271743 = self; ({ const Value t271744[] = {get(f3_112465, NM(186), SITE(178558)), get(f3_112465, NM(152), SITE(178559)), get(f3_112465, NM(174), SITE(178560))}; invoke(t271743, NM(372), SITE(178561), t271744, uint32_t(3)); }); }); set(c2_112434, NM(27), t271745, SITE(178562)); t271745; });
(void)({ const Value t271746 = c2_112434; invoke(t271746, NM(119), SITE(178563), nullptr, uint32_t(0)); });
if (truthy(get(f3_112465, NM(171), SITE(178564)))) {
{
double r4_112467 = (({ Value t271747 = element(element(get(f3_112465, NM(124), SITE(178565)), 1.0), 0.0); (num(t271747) - num(element(element(get(f3_112465, NM(124), SITE(178566)), 0.0), 0.0))); }) / 2.0);
(void)({ const Value t271748 = c2_112434; ({ const Value t271749[] = {f19556(add(element(element(get(f3_112465, NM(124), SITE(178567)), 0.0), 0.0), Value(r4_112467)), box11_112435, K2_112433, s2_112437, k_112432), Value(({ double t271751 = (num(base11_112466) - (num(add(element(element(get(f3_112465, NM(124), SITE(178568)), 0.0), 1.0), Value(r4_112467))) * m4_112463)); (t271751 + ((({ Value t271750 = element(get(f3_112465, NM(127), SITE(178569)), 1.0); (num(t271750) - num(get(f3_112465, NM(473), SITE(178570)))); }) * m4_112463) * 0.25)); })), Value(Jmax(0.3, (r4_112467 * m4_112463))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271748, NM(275), SITE(178571), t271749, uint32_t(5)); }); });
(void)({ const Value t271752 = c2_112434; invoke(t271752, NM(204), SITE(178572), nullptr, uint32_t(0)); });
continue;
}
}
(void)({ const Value t271753 = get(f3_112465, NM(124), SITE(178573)); ({ const Value t271754[] = {Value(function(w19561, "", 2, {base11_112466, Value(m4_112463), f3_112465, c2_112434, box11_112435, K2_112433, s2_112437, k_112432}, 2))}; invoke(t271753, NM(21), SITE(178574), t271754, uint32_t(1)); }); });
(void)({ const Value t271755 = c2_112434; invoke(t271755, NM(204), SITE(178575), nullptr, uint32_t(0)); });
}
}
if (({ double t271756 = (G.TREE4_5466 - 1.0); f19559(Value(t271756), Value((G.TREE4_5466 + 1.0)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432); })) {
(void)({ const Value t271757 = self; ({ const Value t271758[] = {f19556(Value(G.TREE4_5466), box11_112435, K2_112433, s2_112437, k_112432), f19560((-1.85), far8_112444, y02_112440, near14_112443), Value((num(k_112432) * 0.8)), ink2_112447, S44_112439}; invoke(t271757, NM(4199), SITE(178576), t271758, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t271760 = get(S44_112439, NM(491), SITE(178577)); truthy(t271760) ? t271760 : Value(!({ double t271759 = (num(finish2_112431) - 6.0); f19559(Value(t271759), add(finish2_112431, Value(6.0)), box11_112435, right3_112436, K2_112433, s2_112437, k_112432); })); }))) {
return undefined;
}
double foot8_112450 = y02_112440; double m3_112451 = (num(k_112432) * 0.6);
if (truthy(get(S44_112439, NM(1520), SITE(178578)))) {
{
Value bam_112481 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold2_112482 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
for (Walk t271761(listed({Value(0.0), Value(0.13)})); t271761.next();) { Value e_112483 = t271761.now();
(void)({ Value t271763 = listed({listed({Value((num(e_112483) - 0.05)), Value(0.0)}), listed({add(e_112483, Value(0.05)), Value(0.0)}), listed({add(e_112483, Value(0.09)), Value(5.3)}), listed({e_112483, Value(5.3)})}); f19563(t271763, ({ const Value t271762[] = {bam_112481, Value((truthy(e_112483) ? 0.84 : 1.0))}; call(G.dim14_5465, undefined, t271762, uint32_t(2)); }), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
}
(void)({ Value t271764 = listed({listed({Value((-0.1)), Value(4.3)}), listed({Value((-0.02)), Value(4.25)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19563(t271764, listed({Value(218.0), Value(212.0), Value(196.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
(void)({ Value t271765 = listed({listed({Value((-0.1)), Value(4.72)}), listed({Value((-0.02)), Value(4.7)}), listed({Value((-0.02)), Value(5.12)}), listed({Value((-0.1)), Value(5.15)})}); f19563(t271765, listed({Value(44.0), Value(46.0), Value(48.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
{ double i_112484 = 0.0;
for (; (i_112484 < 26.0); (i_112484 = (i_112484 + 1.0))) {
{
const Value t271768 = listOf(({ double t271767 = (0.06 + (0.1 * std::sin((i_112484 * 1.1)))); f19562(Value(t271767), Value((0.5 + (i_112484 * 0.16))), finish2_112431, m3_112451, foot8_112450, box11_112435, K2_112433, s2_112437, k_112432); })); Value x_112485 = element(t271768, 0.0); Value y_112486 = element(t271768, 1.0);
(void)({ const Value t271769 = f19557(element(gold2_112482, (truthy(Jmod(i_112484, 4.0)) ? 0.0 : 1.0)), L5_112438, K2_112433); set(c2_112434, NM(27), t271769, SITE(178579)); t271769; });
(void)({ const Value t271770 = c2_112434; invoke(t271770, NM(119), SITE(178580), nullptr, uint32_t(0)); });
(void)({ const Value t271771 = c2_112434; ({ const Value t271772[] = {x_112485, y_112486, Value(Jmax(1.0, (0.1 * m3_112451))), Value(0.0), Value(G.TAU67_5456)}; invoke(t271771, NM(275), SITE(178581), t271772, uint32_t(5)); }); });
(void)({ const Value t271773 = c2_112434; invoke(t271773, NM(204), SITE(178582), nullptr, uint32_t(0)); });
}
} }
}
} else {
{
Value steel_112487 = listed({Value(128.0), Value(133.0), Value(137.0)});
(void)f19563(listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value((-0.3)), Value(7.5)})}), steel_112487, ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432);
(void)({ Value t271775 = listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.3), Value(7.5)}), listed({Value(0.12), Value(7.5)})}); f19563(t271775, ({ const Value t271774[] = {steel_112487, Value(0.8)}; call(G.dim14_5465, undefined, t271774, uint32_t(2)); }), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
(void)({ Value t271776 = listed({listed({Value((-0.34)), Value(5.9)}), listed({Value(0.34), Value(5.9)}), listed({Value(0.34), Value(7.2)}), listed({Value((-0.34)), Value(7.2)})}); f19563(t271776, listed({Value(30.0), Value(33.0), Value(36.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
{ double j_112488 = 0.0;
for (; (j_112488 < 3.0); (j_112488 = (j_112488 + 1.0))) {
(void)({ Value t271778 = listed({listed({Value(((-0.34) + (double(i32(j_112488) & i32(1.0)) * 0.34))), Value((5.9 + (j_112488 * 0.43)))}), listed({Value((double(i32(j_112488) & i32(1.0)) * 0.34)), Value((5.9 + (j_112488 * 0.43)))}), listed({Value((double(i32(j_112488) & i32(1.0)) * 0.34)), Value((6.33 + (j_112488 * 0.43)))}), listed({Value(((-0.34) + (double(i32(j_112488) & i32(1.0)) * 0.34))), Value((6.33 + (j_112488 * 0.43)))})}); f19563(t271778, listed({Value(228.0), Value(230.0), Value(228.0)}), ink2_112447, c2_112434, L5_112438, K2_112433, finish2_112431, m3_112451, foot8_112450, box11_112435, s2_112437, k_112432); });
} }
}
}
return undefined;
}
// function 166888
Value w19712(const Call& c) { (void)c;   const Value r4_113152 = c.fn->held_()[0]; const Value T6_113146 = c.fn->held_()[1];  Value dt_113156 = c[0]; Value off3_113157 = c[1]; 
return ({ const Value t273709 = r4_113152; ({ const Value t273710[] = {T6_113146, dt_113156, off3_113157}; invoke(t273709, NM(1447), SITE(180507), t273710, uint32_t(3)); }); });
}
// drink 168142
Value w19817(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113615 = c[0]; Value dt_113616 = c[1]; Value i_113617 = c[2]; 
double v_113618 = ({ const double t275471 = std::fabs(num(({ const Value t275470 = get(t_113615, NM(1527), SITE(182271)); !t275470.none() ? t275470 : Value((num(get(t_113615, NM(1992), SITE(182272))) / 3.6)); }))); truthy(t275471) ? t275471 : 0.0; }); Value f3_113619 = get(t_113615, NM(4238), SITE(182273));
if (!truthy(({ const Value t275472 = global(NM(305), SITE(182274)); ({ const Value t275473[] = {f3_113619}; invoke(t275472, NM(1343), SITE(182275), t275473, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_113620 = get(self, NM(4239), SITE(182276));
if ((!truthy(q2_113620) || !equal(get(q2_113620, NM(532), SITE(182277)), i_113617))) {
(void)(q2_113620 = ({ const Value t275474 = made(SHAPE(2751), {i_113617, f3_113619, Value(v_113618), f3_113619, Value(v_113618), Value(0.0), Value(false), TX(2), Value(false), Value(9.0), f3_113619, get(t_113615, NM(174), SITE(182278)), f3_113619}); set(self, NM(4239), t275474, SITE(182279)); t275474; }));
}
bool on14_113621 = less(get(t_113615, NM(2543), SITE(182280)), Value(0.0), 1); bool way4_113622 = (truthy(get(q2_113620, NM(762), SITE(182281))) ? ((v_113618 * 3.6) > 6.0) : ((v_113618 * 3.6) > 12.0)); double gone2_113623 = ({ Value t275475 = get(t_113615, NM(174), SITE(182282)); (num(t275475) - num(get(q2_113620, NM(81), SITE(182283)))); });
if (!((gone2_113623 >= 0.0) && (gone2_113623 < 1.0))) {
{
(void)({ Value t275477 = q2_113620; ({ const Value t275476 = get(t_113615, NM(174), SITE(182284)); set(t275477, NM(81), t275476, SITE(182285)); t275476; }); });
(void)({ Value t275480 = q2_113620; ({ const Value t275479 = ({ const Value t275478 = f3_113619; set(q2_113620, NM(219), t275478, SITE(182286)); t275478; }); set(t275480, NM(116), t275479, SITE(182287)); t275479; }); });
}
} else {
if ((gone2_113623 > 0.04)) {
{
(void)({ Value t275482 = q2_113620; ({ const double t275481 = Jmax(0.0, num(add(f3_113619, Value((((num(f3_113619) - num(get(q2_113620, NM(116), SITE(182288)))) / gone2_113623) * 5.0))))); set(t275482, NM(219), Value(t275481), SITE(182289)); t275481; }); });
(void)({ Value t275484 = q2_113620; ({ const Value t275483 = get(t_113615, NM(174), SITE(182290)); set(t275484, NM(81), t275483, SITE(182291)); t275483; }); });
(void)({ const Value t275485 = f3_113619; set(q2_113620, NM(116), t275485, SITE(182292)); t275485; });
}
}
}
if (truthy(({ const Value t275487 = ({ const bool t275486 = !way4_113622; !t275486 ? Value(t275486) : get(q2_113620, NM(762), SITE(182293)); }); truthy(t275487) ? t275487 : Value((on14_113621 && !truthy(get(q2_113620, NM(220), SITE(182294))))); }))) {
{
(void)({ const double t275488 = 0.0; set(q2_113620, NM(2055), Value(t275488), SITE(182295)); t275488; });
(void)({ const double t275489 = 1.0; set(q2_113620, NM(113), Value(t275489), SITE(182296)); t275489; });
}
}
(void)({ const bool t275490 = on14_113621; set(q2_113620, NM(220), Value(t275490), SITE(182297)); t275490; });
(void)({ const Value t275491 = q2_113620; const Value t275493 = get(t275491, NM(2055), SITE(182298)); const Value t275494 = add(t275493, dt_113616); set(t275491, NM(2055), t275494, SITE(182299)); t275494; });
Value l_113624 = (way4_113622 ? f3_113619 : get(q2_113620, NM(219), SITE(182300))); double k_113625 = (1.0 - std::exp(({ double t275495 = (-num(dt_113616)); (t275495 / (way4_113622 ? 3.2 : (less(get(q2_113620, NM(2055), SITE(182301)), Value(1.0), 0) ? 0.15 : 0.5))); })));
(void)({ const Value t275496 = q2_113620; const Value t275498 = get(t275496, NM(117), SITE(182302)); const Value t275499 = add(t275498, Value(((num(l_113624) - num(get(q2_113620, NM(117), SITE(182303)))) * k_113625))); set(t275496, NM(117), t275499, SITE(182304)); t275499; });
(void)({ const Value t275500 = q2_113620; const Value t275502 = get(t275500, NM(296), SITE(182305)); const Value t275503 = add(t275502, Value(((v_113618 - num(get(q2_113620, NM(296), SITE(182306)))) * k_113625))); set(t275500, NM(296), t275503, SITE(182307)); t275503; });
(void)({ const Value t275504 = q2_113620; const Value t275506 = get(t275504, NM(302), SITE(182308)); const Value t275507 = add(t275506, Value((({ Value t275508 = get(q2_113620, NM(117), SITE(182309)); (num(t275508) - num(get(q2_113620, NM(302), SITE(182310)))); }) * k_113625))); set(t275504, NM(302), t275507, SITE(182311)); t275507; });
(void)({ const Value t275509 = q2_113620; const Value t275511 = get(t275509, NM(4), SITE(182312)); const Value t275512 = add(t275511, Value((({ Value t275513 = get(q2_113620, NM(296), SITE(182313)); (num(t275513) - num(get(q2_113620, NM(4), SITE(182314)))); }) * k_113625))); set(t275509, NM(4), t275512, SITE(182315)); t275512; });
if (!equal(Value(way4_113622), get(q2_113620, NM(762), SITE(182316)))) {
{
(void)({ const bool t275514 = way4_113622; set(q2_113620, NM(762), Value(t275514), SITE(182317)); t275514; });
if (way4_113622) {
(void)({ const double t275515 = 0.0; set(q2_113620, NM(113), Value(t275515), SITE(182318)); t275515; });
}
}
}
if ((({ const Value t275516 = q2_113620; const Value t275518 = get(t275516, NM(113), SITE(182319)); const double t275519 = (num(t275518) - num(dt_113616)); set(t275516, NM(113), Value(t275519), SITE(182320)); t275519; }) > 0.0)) {
return undefined;
}
(void)({ const double t275520 = 1.0; set(q2_113620, NM(113), Value(t275520), SITE(182321)); t275520; });
(void)({ Value t275527 = q2_113620; ({ const Value t275526 = (way4_113622 ? ({ const Value t275521 = G.U_21; ({ const Value t275522[] = {Value(Jmin(999.0, (less(get(q2_113620, NM(302), SITE(182324)), Value(0.02), 0) ? 0.0 : (({ Value t275523 = get(q2_113620, NM(302), SITE(182322)); (num(t275523) / Jmax(1.5, (num(get(q2_113620, NM(4), SITE(182323))) * 3.6))); }) * 100.0))))}; invoke(t275521, NM(685), SITE(182325), t275522, uint32_t(1)); }); }) : (less(get(t_113615, NM(2543), SITE(182328)), Value(0.0), 1) ? glue({({ const Value t275524 = G.U_21; ({ const Value t275525[] = {TX(5324), get(q2_113620, NM(302), SITE(182326)), Value(1.0)}; invoke(t275524, NM(103), SITE(182327), t275525, uint32_t(3)); }); }), TX(14693)}) : TX(2))); set(t275527, NM(39), t275526, SITE(182329)); t275526; }); });
return undefined;
}
// function 168620
Value w19851(const Call& c) { (void)c;   const Value t_113830 = c.fn->held_()[0];  Value q2_113853 = c[0]; Value i2_113854 = c[1]; 
return ((equal(i2_113854, Value(3.0)) && less(get(t_113830, NM(924), SITE(183528)), Value(15.0), 1)) ? Value(0.0) : q2_113853);
}
// function 168741
Value w19865(const Call& c) { (void)c;   const Value C7_113965 = c.fn->held_()[0];  Value g2_113972 = c[0]; 
return Value(({ Value t277189 = element(g2_113972, 0.0); equal(t277189, get(C7_113965, NM(199), SITE(184459))); }));
}
// function 170294
Value w20038(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_114638 = c.fn->held_()[0];  Value c2_114644 = c[0]; 
return ({ const Value t278742 = self; ({ const Value t278743[] = {p_114638, c2_114644}; invoke(t278742, NM(1757), SITE(185807), t278743, uint32_t(2)); }); });
}
// still 170393
Value w20049(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t278843 = Value(array()); set(self, NM(1985), t278843, SITE(185897)); t278843; });
if (truthy(({ const Value t278844 = element(get(self, NM(2334), SITE(185898)), 0.0); truthy(t278844) ? t278844 : element(get(self, NM(2334), SITE(185899)), 1.0); }))) {
{
(void)({ const double t278845 = 0.0; set(self, NM(152), Value(t278845), SITE(185900)); t278845; });
(void)({ const Value t278846 = self; ({ const Value t278847[] = {Value(0.0), Value(0.0)}; invoke(t278846, NM(2539), SITE(185901), t278847, uint32_t(2)); }); });
}
}
return undefined;
}
// tease 172438
Value w20215(const Call& c) { (void)c;      
return TX(15207);
}
// lines 172645
Value w20283(const Call& c) { (void)c;      
return listed({listed({TX(2652), TX(15451), TX(577)}), listed({TX(2), TX(15452)}), listed({TX(2652), TX(15453), TX(577)})});
}
// act 172696
Value w20301(const Call& c) { (void)c;     Value x_115255 = c[0]; 
(void)({ const double t280411 = 1.0; set(get(x_115255, NM(116), SITE(187686)), NM(2233), Value(t280411), SITE(187687)); t280411; });
return undefined;
}
// function 173076
Value w20405(const Call& c) { (void)c;     Value x_115361 = c[0]; 
return Value(equal(get(get(get(x_115361, NM(103), SITE(187886)), NM(2212), SITE(187887)), NM(101), SITE(187888)), TX(3240)));
}
// lines 173345
Value w20431(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15918)}), listed({TX(3248), TX(15919)}), listed({TX(3248), TX(15920)})});
}
// lines 173347
Value w20435(const Call& c) { (void)c;     Value q2_115394 = c[0]; 
return listed({listed({TX(2), TX(15925)}), listed({TX(2652), TX(15926)}), listed({TX(2652), (truthy(get(get(q2_115394, NM(116), SITE(187948)), NM(2230), SITE(187949))) ? TX(15927) : TX(15928))})});
}
// the 173696
Value w20459(const Call& c) { Globals& G = *now_; (void)c;     Value i_115448 = c[0]; Value lent2_115449 = c[1]; 
return ({ const Value t280579 = ({ const bool t280577 = !truthy(lent2_115449); !t280577 ? Value(t280577) : ({ const Value t280576[] = {i_115448}; call(G.given_5774, undefined, t280576, uint32_t(1)); }); }); truthy(t280579) ? t280579 : add(TX(3641), ({ const Value t280578[] = {i_115448}; call(G.carName_5773, undefined, t280578, uint32_t(1)); })); });
}
// expected 173955
Value w20521(const Call& c) { Globals& G = *now_; (void)c;     Value car3_115561 = c[0]; Value t280780 = c[1]; if (t280780.undef()) t280780 = Value(2.0); Value dist_115562 = t280780; Value t280781 = c[2]; if (t280781.undef()) t280781 = TX(2); Value ground9_115563 = t280781; 
Value l_115564 = ({ const Value t280782[] = {car3_115561, dist_115562, ground9_115563}; call(G.lastRuns_5863, undefined, t280782, uint32_t(3)); }); Value own22_115565 = (truthy(get(car3_115561, NM(282), SITE(188101))) ? Value(1.0) : ({ const Value t280783[] = {get(car3_115561, NM(532), SITE(188100))}; call(G.shortK_5859, undefined, t280783, uint32_t(1)); }));
if (truthy(ground9_115563)) {
return (truthy(lengthOf(l_115564, SITE(188103))) ? f20522(l_115564) : Value(({ Value t280786 = ({ const Value t280784[] = {car3_115561, dist_115562}; call(G.expected_5864, undefined, t280784, uint32_t(2)); }); (num(t280786) * num(({ const Value t280785[] = {get(car3_115561, NM(532), SITE(188102)), dist_115562, ground9_115563}; call(G.over22_5856, undefined, t280785, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_115564, SITE(188104)))) {
return f20522(l_115564);
}
for (Walk t280787(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t280787.next();) { Value d_115571 = t280787.now();
if (!equal(d_115571, dist_115562)) {
{
Value o_115572 = ({ const Value t280788[] = {car3_115561, d_115571}; call(G.lastRuns_5863, undefined, t280788, uint32_t(2)); });
if (less(lengthOf(o_115572, SITE(188105)), Value(2.0), 3)) {
return Value(({ double t280794 = ({ double t280793 = (({ double t280792 = ({ Value t280790 = f20522(o_115572); (num(t280790) * num(element(get(({ Value t280789 = G.T5_5772; element(t280789, get(car3_115561, NM(532), SITE(188106))); }), NM(2022), SITE(188107)), dist_115562))); }); (t280792 / num(element(get(({ Value t280791 = G.T5_5772; element(t280791, get(car3_115561, NM(532), SITE(188108))); }), NM(2022), SITE(188109)), d_115571))); }) * 1.004); (t280793 * (equal(d_115571, Value(2.0)) ? (1.0 / num(own22_115565)) : 1.0)); }); (t280794 * num((equal(dist_115562, Value(2.0)) ? own22_115565 : Value(1.0)))); }));
}
}
}
}
double w_115567 = std::sin(({ double t280799 = ({ double t280797 = (num((equal(get(car3_115561, NM(80), SITE(188111)), TX(15944)) ? Value(7.0) : ({ const Value t280795 = get(car3_115561, NM(80), SITE(188110)); truthy(t280795) ? t280795 : Value(1.0); }))) * 12.9898); (t280797 + (num(lengthOf(({ const Value t280796[] = {car3_115561}; call(G.setting_5853, undefined, t280796, uint32_t(1)); }), SITE(188112))) * 4.1)); }); (t280799 + (num(({ const Value t280798 = get(car3_115561, NM(2155), SITE(188113)); truthy(t280798) ? t280798 : Value(1.0); })) * 31.0)); }));
return Value(({ double t280802 = ({ double t280800 = f5779(car3_115561, dist_115562, undefined); (t280800 * num((equal(dist_115562, Value(2.0)) ? own22_115565 : Value(1.0)))); }); (t280802 * (1.0 + ((0.01 + (0.02 * w_115567)) * (1.0 - (num(({ const Value t280801 = get(car3_115561, NM(2201), SITE(188114)); truthy(t280801) ? t280801 : Value(0.0); })) / 100.0))))); }));
}
// NOTYOURS 176389
Value w20850(const Call& c) { (void)c;     Value c2_116176 = c[0]; 
return (equal(get(c2_116176, NM(2337), SITE(189485)), TX(2652)) ? TX(16268) : TX(16269));
}
// function 176822
Value w21016(const Call& c) { Globals& G = *now_; (void)c;     const Value t284070 = listOf(c[0]); Value k_116501 = element(t284070, 0.0); Value v_116502 = element(t284070, 1.0); 
return listed({({ const Value t284071[] = {k_116501}; call(G.cap3_5830, undefined, t284071, uint32_t(1)); }), ({ const Value t284072[] = {v_116502}; call(G.money_5756, undefined, t284072, uint32_t(1)); })});
}
// function 176873
Value w21035(const Call& c) { (void)c;   const Value n3_116533 = c.fn->held_()[0];  Value x_116534 = c[0]; 
return Value(!equal(get(x_116534, NM(126), SITE(191065)), n3_116533));
}
// slip 177231
Value w21102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_116719 = c[0]; Value t_116720 = c[1]; 
const Value t284658 = get(self, NM(3876), SITE(191816)); needObject(t284658); Value S44_116721 = get(t284658, NM(863), SITE(191817)); Value r4_116722 = get(S44_116721, NM(654), SITE(191818)); Value run9_116723 = get(r4_116722, NM(563), SITE(191819)); Value res_116724 = ({ const Value t284659 = self; ({ const Value t284660[] = {t_116720}; invoke(t284659, NM(2087), SITE(191820), t284660, uint32_t(1)); }); }); Value o_116725 = ({ const Value t284661 = self; ({ const Value t284662[] = {res_116724}; invoke(t284661, NM(2235), SITE(191821), t284662, uint32_t(1)); }); }); Value th2_116726 = get(run9_116723, NM(2211), SITE(191822)); Value y_116727 = ({ const Value t284664 = ({ const Value t284663 = get(run9_116723, NM(2305), SITE(191823)); !truthy(t284663) ? t284663 : Value(!truthy(get(run9_116723, NM(211), SITE(191824)))); }); !truthy(t284664) ? t284664 : get(run9_116723, NM(2306), SITE(191825)); }); Value w_116728 = ({ const Value t284667 = o_116725; !truthy(t284667) ? t284667 : ({ Value t284666 = ({ Value t284665 = G.WHY_6032; element(t284665, get(o_116725, NM(2307), SITE(191826))); }); element(t284666, (truthy(get(o_116725, NM(154), SITE(191827))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r4_116722, NM(2251), SITE(191828)))) {
(void)({ const Value t284668 = self; ({ const Value t284669[] = {r4_116722, res_116724}; invoke(t284668, NM(674), SITE(191829), t284669, uint32_t(2)); }); });
}
(void)({ const Value t284719 = glue({TX(2945), (truthy(o_116725) ? (truthy(get(o_116725, NM(154), SITE(191831))) ? TX(2882) : glue({({ const Value t284670[] = {get(th2_116726, NM(91), SITE(191830))}; call(G.h2_6030, undefined, t284670, uint32_t(1)); }), TX(2887)})) : (looseEqual(get(res_116724, NM(2105), SITE(191835)), null) ? TX(2946) : (less(get(res_116724, NM(1600), SITE(191834)), Value(0.0), 0) ? glue({({ const Value t284671[] = {get(res_116724, NM(2105), SITE(191832))}; call(G.f_6029, undefined, t284671, uint32_t(1)); }), TX(16764)}) : ({ const Value t284672[] = {get(res_116724, NM(2105), SITE(191833))}; call(G.f_6029, undefined, t284672, uint32_t(1)); })))), TX(2802), (truthy(o_116725) ? glue({TX(2862), w_116728, (truthy(({ const Value t284674 = regex(TX(16765), ""); ({ const Value t284675[] = {w_116728}; invoke(t284674, NM(72), SITE(191837), t284675, uint32_t(1)); }); })) ? glue({TX(67), ({ const Value t284673[] = {get(o_116725, NM(2308), SITE(191836))}; call(G.f_6029, undefined, t284673, uint32_t(1)); }), TX(2838)}) : TX(2)), TX(16766)}) : TX(2)), (less(get(res_116724, NM(2210), SITE(191840)), Value(0.0), 1) ? glue({TX(16767), ({ const Value t284676[] = {({ const Value t284677 = get(r4_116722, NM(1339), SITE(191838)); truthy(t284677) ? t284677 : glue({TX(3675), Value(Jround(num(get(res_116724, NM(2210), SITE(191839))))), TX(3676)}); })}; call(G.h2_6030, undefined, t284676, uint32_t(1)); }), TX(2804)}) : TX(2)), (truthy(({ const Value t284681 = get(get(S44_116721, NM(2548), SITE(191844)), NM(63), SITE(191845)); !truthy(t284681) ? t284681 : Value((!looseEqual(get(res_116724, NM(2105), SITE(191846)), null) || less(get(res_116724, NM(1600), SITE(191847)), Value(0.0), 0))); })) ? ({ const Value t284679 = glue({TX(16768), ({ const Value t284678[] = {get(res_116724, NM(1600), SITE(191841)), Value(equal(get(run9_116723, NM(500), SITE(191842)), TX(3655)))}; call(G.startWord_6033, undefined, t284678, uint32_t(2)); }), TX(2804)}); ({ const Value t284680[] = {regex(TX(16769), ""), TX(2)}; invoke(t284679, NM(1662), SITE(191843), t284680, uint32_t(2)); }); }) : TX(2)), TX(16770), (truthy(th2_116726) ? glue({TX(16771), ({ const Value t284682[] = {get(th2_116726, NM(91), SITE(191848))}; call(G.h2_6030, undefined, t284682, uint32_t(1)); }), TX(16772)}) : TX(2)), TX(16773), (truthy(y_116727) ? ({ Value t284687 = ({ const Value t284683 = get(run9_116723, NM(2306), SITE(191849)); ({ const Value t284684[] = {Value(2.0)}; invoke(t284683, NM(437), SITE(191850), t284684, uint32_t(1)); }); }); f21104(TX(16297), t284687, ({ const Value t284685 = get(th2_116726, NM(2306), SITE(191851)); ({ const Value t284686[] = {Value(2.0)}; invoke(t284685, NM(437), SITE(191852), t284686, uint32_t(1)); }); }), th2_116726); }) : TX(2)), (truthy(({ const Value t284704 = ({ const Value t284701 = th2_116726; !truthy(t284701) ? t284701 : Value(!truthy(y_116727)); }); !truthy(t284704) ? t284704 : Value((std::fabs(num(({ const Value t284702 = self; ({ const Value t284703[] = {run9_116723}; invoke(t284702, NM(859), SITE(191859), t284703, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t284700 = (less(({ const Value t284692 = self; ({ const Value t284693[] = {run9_116723}; invoke(t284692, NM(859), SITE(191855), t284693, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t284690 = ({ const Value t284688 = self; ({ const Value t284689[] = {run9_116723}; invoke(t284688, NM(859), SITE(191853), t284689, uint32_t(1)); }); }); ({ const Value t284691[] = {Value(2.0)}; invoke(t284690, NM(437), SITE(191854), t284691, uint32_t(1)); }); }) : TX(2921)); f21104(TX(14371), t284700, (less(({ const Value t284698 = self; ({ const Value t284699[] = {run9_116723}; invoke(t284698, NM(859), SITE(191858), t284699, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t284696 = Value((-num(({ const Value t284694 = self; ({ const Value t284695[] = {run9_116723}; invoke(t284694, NM(859), SITE(191856), t284695, uint32_t(1)); }); })))); ({ const Value t284697[] = {Value(2.0)}; invoke(t284696, NM(437), SITE(191857), t284697, uint32_t(1)); }); }) : TX(2921)), th2_116726); }) : TX(2)), ({ Value t284709 = (truthy(({ const Value t284706 = get(res_116724, NM(1600), SITE(191861)); truthy(t284706) ? t284706 : Value(!looseEqual(get(res_116724, NM(2105), SITE(191862)), null)); })) ? ({ const Value t284705[] = {get(res_116724, NM(1600), SITE(191860))}; call(G.f_6029, undefined, t284705, uint32_t(1)); }) : TX(2921)); f21104(TX(14399), t284709, ({ const Value t284708 = th2_116726; !truthy(t284708) ? t284708 : ({ const Value t284707[] = {get(th2_116726, NM(1600), SITE(191863))}; call(G.f_6029, undefined, t284707, uint32_t(1)); }); }), th2_116726); }), ({ Value t284713 = glue({TX(14165), ({ const Value t284710[] = {get(res_116724, NM(2105), SITE(191864))}; call(G.f_6029, undefined, t284710, uint32_t(1)); }), TX(6835)}); f21104(TX(5451), t284713, ({ const Value t284712 = th2_116726; !truthy(t284712) ? t284712 : glue({TX(14165), ({ const Value t284711[] = {get(th2_116726, NM(2105), SITE(191865))}; call(G.f_6029, undefined, t284711, uint32_t(1)); }), TX(6835)}); }), th2_116726); }), (truthy(y_116727) ? ({ Value t284716 = ({ Value t284714 = get(res_116724, NM(2105), SITE(191866)); f21103(t284714, get(run9_116723, NM(2306), SITE(191867))); }); f21104(TX(16774), t284716, ({ Value t284715 = get(th2_116726, NM(2105), SITE(191868)); f21103(t284715, get(th2_116726, NM(2306), SITE(191869))); }), th2_116726); }) : TX(2)), (truthy(({ const bool t284718 = !truthy(th2_116726); !t284718 ? Value(t284718) : element(get(get(S44_116721, NM(563), SITE(191872)), NM(2560), SITE(191873)), 0.0); })) ? f21104(TX(16775), ({ const Value t284717[] = {element(element(get(get(S44_116721, NM(563), SITE(191870)), NM(2560), SITE(191871)), 0.0), 0.0)}; call(G.f_6029, undefined, t284717, uint32_t(1)); }), undefined, th2_116726) : TX(2)), TX(16776)}); set(el2_116719, NM(108), t284719, SITE(191874)); t284719; });
(void)({ const bool t284720 = true; set(get(S44_116721, NM(563), SITE(191875)), NM(555), Value(t284720), SITE(191876)); t284720; });
return undefined;
}
// function 178321
Value w21203(const Call& c) { (void)c;   const Value c2_116978 = c.fn->held_()[0];  Value p_116979 = c[0]; 
(void)({ const Value t285362 = p_116979; ({ const Value t285363[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_116978, NM(174), SITE(192518))), 2.4) < 1.8) ? TX(12229) : TX(12230)), Value(0.0)}; invoke(t285362, NM(171), SITE(192519), t285363, uint32_t(5)); }); });
double u_116980 = Jmod(num(get(c2_116978, NM(174), SITE(192520))), 21.0);
if ((u_116980 < 5.0)) {
{
(void)({ const Value t285364 = p_116979; ({ const Value t285365[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(16820), Value(0.0)}; invoke(t285364, NM(61), SITE(192521), t285365, uint32_t(6)); }); });
}
}
if ((u_116980 < 9.0)) {
{ double n3_116981 = 0.0;
for (; (n3_116981 < 3.0); (n3_116981 = (n3_116981 + 1.0))) {
{
Value f3_116982 = ({ Value t285367 = get(c2_116978, NM(174), SITE(192522)); f379(t285367, 0.4, n3_116981, Value(3.0), undefined); });
(void)({ const Value t285368 = p_116979; ({ const Value t285369[] = {Value((0.14 + (0.02 * std::sin(({ double t285370 = (num(get(c2_116978, NM(174), SITE(192523))) * 2.0); (t285370 + n3_116981); }))))), Value((0.16 + (num(f3_116982) * 0.32))), Value((0.03 + (num(f3_116982) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_116982))))}; invoke(t285368, NM(470), SITE(192524), t285369, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// fits 178521
Value w21260(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_6121;
}
// function 178792
Value w21300(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117134 = c[0]; 
(void)({ const Value t285710 = p2_117134; ({ const Value t285711[] = {TX(16856), TX(4481)}; invoke(t285710, NM(473), SITE(192808), t285711, uint32_t(2)); }); });
(void)({ const Value t285712 = p2_117134; ({ const Value t285713[] = {TX(16857), TX(4481)}; invoke(t285712, NM(473), SITE(192809), t285713, uint32_t(2)); }); });
(void)({ const Value t285714 = p2_117134; ({ const Value t285715[] = {Value(0.09), Value(0.15), Value(0.06), Value(0.015), TX(16858)}; invoke(t285714, NM(61), SITE(192810), t285715, uint32_t(5)); }); });
(void)({ const Value t285716 = p2_117134; ({ const Value t285717[] = {Value(0.12), Value(0.175), Value(0.012), G.INK11_6103}; invoke(t285716, NM(171), SITE(192811), t285717, uint32_t(4)); }); });
(void)({ const Value t285718 = p2_117134; ({ const Value t285719[] = {Value(0.12), Value(0.13), Value(0.085), Value(0.3), Value((M_PI - 0.3)), TX(661), Value(0.014)}; invoke(t285718, NM(275), SITE(192812), t285719, uint32_t(7)); }); });
(void)({ const Value t285720 = p2_117134; ({ const Value t285721[] = {listed({listed({Value(0.06), Value(0.1)}), listed({Value(0.08), Value(0.13)})}), TX(1913), Value(0.008)}; invoke(t285720, NM(117), SITE(192813), t285721, uint32_t(3)); }); });
return undefined;
}
// function 179260
Value w21334(const Call& c) { (void)c;   const Value c2_117241 = c.fn->held_()[0];  Value p_117242 = c[0]; 
return ({ Value t286016 = get(c2_117241, NM(103), SITE(192963)); f6189(p_117242, 1.05, 1.5, t286016, get(c2_117241, NM(174), SITE(192964))); });
}
// HALF 179729
Value w21447(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF8_6201);
}
// function 180456
Value w21552(const Call& c) { (void)c;     Value p2_117693 = c[0]; 
(void)({ const Value t287214 = p2_117693; ({ const Value t287215[] = {TX(17052), TX(17053)}; invoke(t287214, NM(473), SITE(193915), t287215, uint32_t(2)); }); });
(void)({ const Value t287216 = p2_117693; ({ const Value t287217[] = {TX(17052), Value(0.0), TX(17054), Value(0.003)}; invoke(t287216, NM(473), SITE(193916), t287217, uint32_t(4)); }); });
return undefined;
}
// function 180521
Value w21560(const Call& c) { (void)c;     Value p2_117715 = c[0]; 
for (Walk t287315(listed({Value((-0.2)), Value(0.22)})); t287315.next();) { Value a2_117716 = t287315.now();
(void)({ const Value t287316 = p2_117715; ({ const Value t287317[] = {a2_117716, Value(0.08), Value(0.08), TX(661)}; invoke(t287316, NM(171), SITE(193969), t287317, uint32_t(4)); }); });
}
(void)({ const Value t287318 = p2_117715; ({ const Value t287319[] = {TX(17073), TX(4219)}; invoke(t287318, NM(473), SITE(193970), t287319, uint32_t(2)); }); });
(void)({ const Value t287320 = p2_117715; ({ const Value t287321[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(4291)}; invoke(t287320, NM(61), SITE(193971), t287321, uint32_t(5)); }); });
(void)({ const Value t287322 = p2_117715; ({ const Value t287323[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(661)}; invoke(t287322, NM(61), SITE(193972), t287323, uint32_t(5)); }); });
{ double n3_117717 = 0.0;
for (; (n3_117717 < 4.0); (n3_117717 = (n3_117717 + 1.0))) {
(void)({ const Value t287325 = p2_117715; ({ const Value t287326[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_117717 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_117717 * 0.03)))})}), TX(17059), Value(0.008)}; invoke(t287325, NM(117), SITE(193973), t287326, uint32_t(3)); }); });
} }
(void)({ const Value t287327 = p2_117715; ({ const Value t287328[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1903), Value(0.022)}; invoke(t287327, NM(496), SITE(193974), t287328, uint32_t(3)); }); });
(void)({ const Value t287329 = p2_117715; ({ const Value t287330[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(661)}; invoke(t287329, NM(171), SITE(193975), t287330, uint32_t(4)); }); });
return undefined;
}
// function 180930
Value w21585(const Call& c) { (void)c;     Value c2_117783 = c[0]; 
return ({ const Value t287477 = c2_117783; ({ const Value t287478[] = {TX(77), Value(function(w21586, "", 1, {c2_117783}, 2))}; invoke(t287477, NM(2445), SITE(194077), t287478, uint32_t(2)); }); });
}
// function 180967
Value w21600(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117806 = c[0]; 
Value d_117807 = ({ const Value t287543[] = {({ const Value t287544 = get(get(c2_117806, NM(103), SITE(194154)), NM(633), SITE(194155)); !t287544.none() ? t287544 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t287543, uint32_t(1)); }); Value x_117808 = get(c2_117806, NM(7), SITE(194156)); Value a2_117809 = ({ const Value t287545 = c2_117806; ({ const Value t287546[] = {get(get(c2_117806, NM(892), SITE(194157)), NM(12), SITE(194158))}; invoke(t287545, NM(481), SITE(194159), t287546, uint32_t(1)); }); }); Value k_117810 = get(get(c2_117806, NM(806), SITE(194160)), NM(152), SITE(194161));
(void)({ const Value t287547 = glue({TX(17102), Value((0.16 * num(d_117807))), TX(22)}); set(x_117808, NM(27), t287547, SITE(194162)); t287547; });
(void)({ const Value t287548 = x_117808; invoke(t287548, NM(119), SITE(194163), nullptr, uint32_t(0)); });
(void)({ const Value t287549 = x_117808; ({ const Value t287550[] = {Value((num(a2_117809) - 2.0)), Value(({ Value t287551 = get(get(c2_117806, NM(806), SITE(194164)), NM(8), SITE(194165)); (num(t287551) - (1.9 * num(k_117810))); }))}; invoke(t287549, NM(326), SITE(194166), t287550, uint32_t(2)); }); });
(void)({ const Value t287552 = x_117808; ({ const Value t287553[] = {add(a2_117809, Value((0.7 * num(k_117810)))), get(get(c2_117806, NM(806), SITE(194167)), NM(8), SITE(194168))}; invoke(t287552, NM(276), SITE(194169), t287553, uint32_t(2)); }); });
(void)({ const Value t287554 = x_117808; ({ const Value t287555[] = {Value((num(a2_117809) - 2.0)), get(get(c2_117806, NM(806), SITE(194170)), NM(8), SITE(194171))}; invoke(t287554, NM(276), SITE(194172), t287555, uint32_t(2)); }); });
(void)({ const Value t287556 = x_117808; invoke(t287556, NM(277), SITE(194173), nullptr, uint32_t(0)); });
(void)({ const Value t287557 = x_117808; invoke(t287557, NM(204), SITE(194174), nullptr, uint32_t(0)); });
return undefined;
}
// function 181265
Value w21668(const Call& c) { (void)c;   Box* s2_117965 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_117965->v = Value(Jmod((num(s2_117965->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 181776
Value w21733(const Call& c) { (void)c;     Value q2_118188 = c[0]; 
return ({ const Value t288687 = ({ const Value t288685 = ({ Arr* t288682 = array(1); spread(t288682, ({ const Value t288683 = Value(toStr(q2_118188)); ({ const Value t288684[] = {regex(TX(4861), "g")}; invoke(t288683, NM(2501), SITE(194872), t288684, uint32_t(1)); }); })); Value{t288682}; }); ({ const Value t288686[] = {Value(function(w21734, "", 1, {}, 2))}; invoke(t288685, NM(16), SITE(194873), t288686, uint32_t(1)); }); }); ({ const Value t288688[] = {Value(function(w21735, "", 1, {}, 2))}; invoke(t288687, NM(70), SITE(194874), t288688, uint32_t(1)); }); });
}
// lean5 182666
Value w21807(const Call& c) { (void)c;     Value G23_118371 = c[0]; 
return (equal(get(G23_118371, NM(83), SITE(195060)), TX(776)) ? add(get(G23_118371, NM(2149), SITE(195051)), Value(0.5)) : Value((truthy(({ const Value t288990 = get(G23_118371, NM(148), SITE(195057)); !truthy(t288990) ? t288990 : ({ const Value t288989 = get(G23_118371, NM(1934), SITE(195058)); truthy(t288989) ? t288989 : Value(less(get(G23_118371, NM(2149), SITE(195059)), Value(0.4), 1)); }); })) ? (num(get(G23_118371, NM(394), SITE(195052))) - 0.2) : (truthy(get(G23_118371, NM(148), SITE(195056))) ? (num(get(G23_118371, NM(2149), SITE(195053))) - 0.55) : ({ double t288988 = (num(get(G23_118371, NM(166), SITE(195054))) - 0.15); Jmin(t288988, num(add(get(G23_118371, NM(2149), SITE(195055)), Value(0.62)))); })))));
}
// view 183304
Value w21837(const Call& c) { (void)c;   const Value P15_118434 = c.fn->held_()[0]; const double hole5_118436 = num(c.fn->held_()[1]); const Value a2_118435 = c.fn->held_()[2];  Value t_118440 = c[0]; 
return (less(t_118440, Value(1.5), 0) ? listed({Value((num(({ Value t289057 = get(P15_118434, NM(12), SITE(195105)); add(t289057, get(P15_118434, NM(526), SITE(195106))); })) / 2.0)), Value(1.0), Value(1.0)}) : (less(t_118440, Value(8.6), 0) ? listed({Value((num(f21836(t_118440, hole5_118436, a2_118435)) - 0.1)), Value(0.5), Value(2.2)}) : listed({Value((num(({ Value t289058 = get(P15_118434, NM(12), SITE(195107)); add(t289058, get(P15_118434, NM(526), SITE(195108))); })) / 2.0)), Value(1.0), Value(1.0)})));
}
// at 183344
Value w21847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_118460 = c.fn->held_()[0]; const double hit3_118462 = num(c.fn->held_()[1]);  Value t_118463 = c[0]; 
Value m3_118464 = ({ const Value t289142 = w_118460; ({ const Value t289143[] = {t_118463}; invoke(t289142, NM(81), SITE(195169), t289143, uint32_t(1)); }); });
if (equal(get(m3_118464, NM(361), SITE(195170)), TX(17256))) {
(void)({ const Value t289145 = made(SHAPE(165), {listed({Value((0.32 - (0.24 * num((less(t_118463, Value(hit3_118462), 0) ? Value(Jmin(1.0, ((hit3_118462 - num(t_118463)) / 0.1))) : ({ const Value t289144[] = {Value(((num(t_118463) - hit3_118462) / 0.25))}; call(G.clamp55_6323, undefined, t289144, uint32_t(1)); })))))), Value((0.1 + (0.16 * (less(t_118463, Value(hit3_118462), 0) ? Jmin(1.0, ((hit3_118462 - num(t_118463)) / 0.1)) : 0.0))))}), listed({Value((-0.1)), Value((-0.42))})}); set(m3_118464, NM(892), t289145, SITE(195171)); t289145; });
}
return made(SHAPE(2955), {m3_118464, made(SHAPE(2986), {Value((less(t_118463, Value(hit3_118462), 0) ? 0.08 : 1.0)), Value((less(t_118463, Value((hit3_118462 + 0.05)), 1) ? 0.0 : 1.0)), Value(Jmax(0.0, (1.0 - std::fabs(((num(t_118463) - hit3_118462) - 0.4)))))})});
}
// at 183366
Value w21858(const Call& c) { (void)c;   const Value w_118488 = c.fn->held_()[0];  Value t_118489 = c[0]; 
return made(SHAPE(2947), {({ const Value t289181 = w_118488; ({ const Value t289182[] = {t_118489}; invoke(t289181, NM(81), SITE(195201), t289182, uint32_t(1)); }); })});
}
// constructor 184079
Value w21996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_118850 = c[0]; Value t290149 = c[1]; if (t290149.undef()) t290149 = TX(17298); Value folder_118851 = t290149; 
(void)({ const Value t290150 = station5_118850; set(self, NM(268), t290150, SITE(196013)); t290150; });
(void)({ const Value t290151 = folder_118851; set(self, NM(4432), t290151, SITE(196014)); t290151; });
(void)({ const Value t290152 = null; set(self, NM(4433), t290152, SITE(196015)); t290152; });
(void)({ const Value t290153 = construct(global(NM(653), SITE(196016)), nullptr, uint32_t(0)); set(self, NM(4434), t290153, SITE(196017)); t290153; });
(void)({ const Value t290154 = construct(global(NM(306), SITE(196018)), nullptr, uint32_t(0)); set(self, NM(1482), t290154, SITE(196019)); t290154; });
(void)({ const Value t290155 = Value(object()); set(self, NM(1576), t290155, SITE(196020)); t290155; });
(void)({ const Value t290156 = TX(3159); set(self, NM(647), t290156, SITE(196021)); t290156; });
(void)({ const Value t290157 = Value(object()); set(self, NM(1294), t290157, SITE(196022)); t290157; });
(void)({ const Value t290158 = construct(global(NM(306), SITE(196023)), nullptr, uint32_t(0)); set(self, NM(280), t290158, SITE(196024)); t290158; });
(void)({ const Value t290159 = Value(array()); set(self, NM(2283), t290159, SITE(196025)); t290159; });
(void)({ const double t290160 = 0.0; set(self, NM(1143), Value(t290160), SITE(196026)); t290160; });
(void)({ const double t290161 = 0.0; set(self, NM(1691), Value(t290161), SITE(196027)); t290161; });
(void)({ const Value t290162 = get(global(NM(14), SITE(196028)), NM(1392), SITE(196029)); set(self, NM(1391), t290162, SITE(196030)); t290162; });
(void)({ Value t290164; t290164 = ({ const Value t290165 = get(global(NM(421), SITE(196031)), NM(5), SITE(196032)); if (t290165.none()) goto L290163; const Value t290166 = get(t290165, NM(2572), SITE(196033)); if (t290166.none()) goto L290163; ({ const Value t290167[] = {TX(6806), Value(function(w21997, "", 0, {self}, 2))}; call(t290166, t290165, t290167, uint32_t(2)); }); }); L290163: t290164; });
return self;
}
// act 184468
Value w22046(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_119000 = c[0]; Value t290706 = c[1]; if (t290706.undef()) t290706 = Value(object()); Value o_119001 = t290706; 
if (((equal(id_119000, TX(528)) && equal(get(self, NM(647), SITE(196546)), TX(3159))) && !truthy(({ const Value t290707 = Value(toStr(get(get(self, NM(779), SITE(196547)), NM(1232), SITE(196548)))); ({ const Value t290708[] = {TX(4768)}; invoke(t290707, NM(201), SITE(196549), t290708, uint32_t(1)); }); })))) {
(void)({ Value t290712 = get(self, NM(2855), SITE(196556)); ({ const Value t290711 = made(SHAPE(3022), {get(get(self, NM(779), SITE(196550)), NM(532), SITE(196551)), ({ const Value t290709 = get(get(self, NM(779), SITE(196552)), NM(1232), SITE(196553)); truthy(t290709) ? t290709 : Value(0.0); }), ({ const Value t290710 = get(get(self, NM(779), SITE(196554)), NM(1463), SITE(196555)); truthy(t290710) ? t290710 : Value(0.0); })}); set(t290712, NM(159), t290711, SITE(196557)); t290711; }); });
}
Value go4_119002 = Value(function(w22047, "go4", 0, {o_119001, self}, 2));
if ((!truthy(get(self, NM(2584), SITE(196558))) || !truthy(get(self, NM(647), SITE(196559))))) {
{
(void)call(go4_119002, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_119003 = f6647(id_119000, ({ Obj* t290713 = object(7); t290713->put(NM(678), get(self, NM(678), SITE(196560))); t290713->put(NM(425), ({ const Value t290714[] = {get(self, NM(647), SITE(196561))}; call(G.HOST_6373, undefined, t290714, uint32_t(1)); })); t290713->put(NM(647), get(self, NM(647), SITE(196562))); t290713->put(NM(1481), ({ const Value t290715[] = {get(self, NM(647), SITE(196563))}; call(G.VOICE3_6374, undefined, t290715, uint32_t(1)); })); t290713->put(NM(779), get(self, NM(779), SITE(196564))); t290713->put(NM(1232), ({ const Value t290716 = get(get(self, NM(779), SITE(196565)), NM(1232), SITE(196566)); truthy(t290716) ? t290716 : Value(0.0); })); copyInto(t290713, o_119001); Value{t290713}; })); Value week2_119004 = ({ const Value t290717 = get(get(self, NM(779), SITE(196567)), NM(1463), SITE(196568)); truthy(t290717) ? t290717 : Value(0.0); }); bool again4_119005 = equal(({ Value t290720 = ({ const Value t290719 = get(self, NM(2855), SITE(196571)); Value t290718 = get(t290719, NM(1915), SITE(196569)); if (!truthy(t290718)) { t290718 = Value(object()); set(t290719, NM(1915), t290718, SITE(196570)); } t290718; }); element(t290720, add(get(self, NM(647), SITE(196572)), id_119000)); }), week2_119004); bool short2_119006 = (!truthy(get(a2_119003, NM(34), SITE(196573))) && (again4_119005 || equal(get(self, NM(2584), SITE(196574)), Value(1.0))));
(void)({ Value t290722 = get(get(self, NM(2855), SITE(196575)), NM(1915), SITE(196576)); ({ const Value t290721 = week2_119004; put(t290722, add(get(self, NM(647), SITE(196577)), id_119000), t290721); t290721; }); });
(void)({ const Value t290723 = self; invoke(t290723, NM(35), SITE(196578), nullptr, uint32_t(0)); });
(void)({ const Value t290724 = null; set(self, NM(2356), t290724, SITE(196579)); t290724; });
(void)({ const Value t290725 = null; set(self, NM(2253), t290725, SITE(196580)); t290725; });
(void)({ const Value t290726 = self; invoke(t290726, NM(158), SITE(196581), nullptr, uint32_t(0)); });
Value lines7_119007 = ({ const Value t290729 = ({ const Value t290727 = get(a2_119003, NM(210), SITE(196582)); ({ const Value t290728[] = {Value(function(w22048, "", 1, {self}, 2))}; invoke(t290727, NM(16), SITE(196583), t290728, uint32_t(1)); }); }); ({ const Value t290730[] = {Value(function(w22049, "", 1, {}, 2))}; invoke(t290729, NM(70), SITE(196584), t290730, uint32_t(1)); }); });
if ((equal(id_119000, TX(3020)) && equal(get(self, NM(647), SITE(196585)), TX(3161)))) {
(void)({ const Value t290731 = lines7_119007; ({ const Value t290732[] = {listed({Value(12.0), TX(1403), TX(17305)})}; invoke(t290731, NM(2), SITE(196586), t290732, uint32_t(1)); }); });
}
if (truthy(get(o_119001, NM(1520), SITE(196587)))) {
{
Value own9_119012 = ({ const Value t290733 = lines7_119007; ({ const Value t290734[] = {Value(function(w22050, "", 1, {self}, 2))}; invoke(t290733, NM(70), SITE(196588), t290734, uint32_t(1)); }); });
(void)({ const double t290735 = 0.0; set(lines7_119007, NM(82), Value(t290735), SITE(196589)); t290735; });
(void)({ const Value t290736 = lines7_119007; ({ Arr* t290737 = array(1); spread(t290737, own9_119012); const Value t290737r = invoke(t290736, NM(2), SITE(196590), t290737->a, uint32_t(t290737->n)); keep(t290737); t290737r; }); });
}
}
(void)({ const Value t290740 = ({ Obj* t290738 = object(9); copyInto(t290738, a2_119003); t290738->put(NM(1520), get(o_119001, NM(1520), SITE(196591))); t290738->put(NM(123), (short2_119006 ? element(get(a2_119003, NM(460), SITE(196592)), 0.0) : Value(0.0))); t290738->put(NM(428), (short2_119006 ? element(get(a2_119003, NM(460), SITE(196593)), 1.0) : get(a2_119003, NM(85), SITE(196594)))); t290738->put(NM(210), lines7_119007); t290738->put(NM(125), Value(0.0)); t290738->put(NM(1136), go4_119002); t290738->put(NM(12), ({ const bool t290739 = equal(get(self, NM(647), SITE(196595)), TX(3159)); !t290739 ? Value(t290739) : get(o_119001, NM(12), SITE(196596)); })); t290738->put(NM(171), o_119001); Value{t290738}; }); set(self, NM(563), t290740, SITE(196597)); t290740; });
(void)({ Value t290742 = get(self, NM(563), SITE(196600)); ({ const Value t290741 = get(get(self, NM(563), SITE(196598)), NM(123), SITE(196599)); set(t290742, NM(125), t290741, SITE(196601)); t290741; }); });
if (truthy(({ const Value t290743 = get(a2_119003, NM(545), SITE(196602)); !truthy(t290743) ? t290743 : get(self, NM(142), SITE(196603)); }))) {
(void)({ const Value t290744 = global(NM(50), SITE(196604)); ({ const Value t290745[] = {get(self, NM(1464), SITE(196605)), ({ const Value t290746 = self; ({ const Value t290747[] = {get(self, NM(545), SITE(196606))}; invoke(t290746, NM(386), SITE(196607), t290747, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290744, NM(55), SITE(196608), t290745, uint32_t(3)); }); });
}
return get(self, NM(563), SITE(196609));
}
// step 184526
Value w22057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119022 = c[0]; 
if (truthy(({ const bool t290804 = !truthy(get(self, NM(647), SITE(196664))); t290804 ? Value(t290804) : ({ const Value t290803 = get(self, NM(647), SITE(196665)); !truthy(t290803) ? t290803 : Value(!truthy(get(self, NM(142), SITE(196666)))); }); }))) {
return undefined;
}
(void)(dt_119022 = Value(Jmin(0.1, num(dt_119022))));
(void)({ const Value t290805 = self; const Value t290807 = get(t290805, NM(174), SITE(196667)); const Value t290808 = add(t290807, dt_119022); set(t290805, NM(174), t290808, SITE(196668)); t290808; });
Value c2_119023 = get(self, NM(1464), SITE(196669)); Value g_119024 = (truthy(({ Value t290824; t290824 = ({ const Value t290825 = get(self, NM(563), SITE(196683)); if (t290825.none()) goto L290823; get(t290825, NM(545), SITE(196684)); }); L290823: t290824; })) ? ({ const Value t290809 = self; ({ const Value t290810[] = {get(self, NM(545), SITE(196670))}; invoke(t290809, NM(386), SITE(196671), t290810, uint32_t(1)); }); }) : ({ const Value t290822 = ({ const Value t290819 = get(self, NM(428), SITE(196672)); truthy(t290819) ? t290819 : (truthy(({ const Value t290818 = ({ Value t290816; t290816 = ({ const Value t290817 = get(self, NM(2356), SITE(196678)); if (t290817.none()) goto L290815; get(t290817, NM(545), SITE(196679)); }); L290815: t290816; }); !truthy(t290818) ? t290818 : Value(equal(get(self, NM(2584), SITE(196680)), Value(2.0))); })) ? ({ const Value t290811 = self; ({ const Value t290812[] = {({ const Value t290813 = get(self, NM(2356), SITE(196673)); ({ const Value t290814[] = {get(get(self, NM(2356), SITE(196674)), NM(174), SITE(196675))}; invoke(t290813, NM(545), SITE(196676), t290814, uint32_t(1)); }); })}; invoke(t290811, NM(386), SITE(196677), t290812, uint32_t(1)); }); }) : null); }); truthy(t290822) ? t290822 : made(SHAPE(3019), {Value(1.0), Value(({ const double t290820 = (num(get(c2_119023, NM(4), SITE(196681))) / 2.0); truthy(t290820) ? t290820 : 0.0; })), Value(({ const double t290821 = (num(get(c2_119023, NM(140), SITE(196682))) / 2.0); truthy(t290821) ? t290821 : 0.0; }))}); })); double u_119025 = (1.0 - std::exp(((-num(dt_119022)) * 7.0)));
(void)({ const Value t290826 = c2_119023; const Value t290828 = get(t290826, NM(522), SITE(196685)); const Value t290829 = add(t290828, Value((({ Value t290830 = get(g_119024, NM(522), SITE(196686)); (num(t290830) - num(get(c2_119023, NM(522), SITE(196687)))); }) * u_119025))); set(t290826, NM(522), t290829, SITE(196688)); t290829; });
(void)({ const Value t290831 = c2_119023; const Value t290833 = get(t290831, NM(7), SITE(196689)); const Value t290834 = add(t290833, Value((({ Value t290835 = get(g_119024, NM(7), SITE(196690)); (num(t290835) - num(get(c2_119023, NM(7), SITE(196691)))); }) * u_119025))); set(t290831, NM(7), t290834, SITE(196692)); t290834; });
(void)({ const Value t290836 = c2_119023; const Value t290838 = get(t290836, NM(8), SITE(196693)); const Value t290839 = add(t290838, Value((({ Value t290840 = get(g_119024, NM(8), SITE(196694)); (num(t290840) - num(get(c2_119023, NM(8), SITE(196695)))); }) * u_119025))); set(t290836, NM(8), t290839, SITE(196696)); t290839; });
if ((std::fabs(({ Value t290841 = get(c2_119023, NM(522), SITE(196697)); (num(t290841) - num(get(g_119024, NM(522), SITE(196698)))); })) < 0.004)) {
(void)({ const Value t290842 = global(NM(50), SITE(196699)); ({ const Value t290843[] = {c2_119023, made(SHAPE(3025), {get(g_119024, NM(522), SITE(196700)), get(g_119024, NM(7), SITE(196701)), get(g_119024, NM(8), SITE(196702)), Value(true)})}; invoke(t290842, NM(55), SITE(196703), t290843, uint32_t(2)); }); });
} else {
(void)({ const bool t290844 = false; set(c2_119023, NM(757), Value(t290844), SITE(196704)); t290844; });
}
if (truthy(({ const Value t290849 = get(self, NM(428), SITE(196705)); !truthy(t290849) ? t290849 : Value((({ const Value t290845 = get(self, NM(428), SITE(196706)); const Value t290847 = get(t290845, NM(103), SITE(196707)); const double t290848 = (num(t290847) - num(dt_119022)); set(t290845, NM(103), Value(t290848), SITE(196708)); t290848; }) < 0.0)); }))) {
(void)({ const Value t290850 = self; invoke(t290850, NM(158), SITE(196709), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t290856 = get(self, NM(2253), SITE(196710)); !truthy(t290856) ? t290856 : Value(({ Value t290855 = ({ const Value t290851 = get(self, NM(2253), SITE(196711)); const Value t290853 = get(t290851, NM(174), SITE(196712)); const Value t290854 = add(t290853, dt_119022); set(t290851, NM(174), t290854, SITE(196713)); t290854; }); less(t290855, get(get(self, NM(2253), SITE(196714)), NM(103), SITE(196715)), 1); })); }))) {
(void)({ const Value t290857 = null; set(self, NM(2253), t290857, SITE(196716)); t290857; });
}
Value fire4_119026 = Value(function(w22058, "fire4", 3, {self}, 2)); Value r4_119027 = get(self, NM(563), SITE(196717));
(void)({ const Value t290858 = self; ({ const Value t290859[] = {dt_119022}; invoke(t290858, NM(2198), SITE(196718), t290859, uint32_t(1)); }); });
if (truthy(r4_119027)) {
{
Value a2_119034 = get(r4_119027, NM(125), SITE(196719));
(void)({ const Value t290860 = r4_119027; const Value t290862 = get(t290860, NM(125), SITE(196720)); const Value t290863 = add(t290862, dt_119022); set(t290860, NM(125), t290863, SITE(196721)); t290863; });
if (truthy(({ const Value t290868 = ({ Value t290865; t290865 = ({ const Value t290866 = get(r4_119027, NM(2427), SITE(196722)); if (t290866.none()) goto L290864; ({ const Value t290867[] = {Value(function(w22059, "", 1, {a2_119034, r4_119027}, 2))}; invoke(t290866, NM(73), SITE(196723), t290867, uint32_t(1)); }); }); L290864: t290865; }); !truthy(t290868) ? t290868 : get(self, NM(142), SITE(196724)); }))) {
(void)({ const Value t290869 = global(NM(50), SITE(196725)); ({ const Value t290870[] = {c2_119023, ({ const Value t290871 = self; ({ const Value t290872[] = {get(self, NM(545), SITE(196726))}; invoke(t290871, NM(386), SITE(196727), t290872, uint32_t(1)); }); }), made(SHAPE(367), {Value(true)})}; invoke(t290869, NM(55), SITE(196728), t290870, uint32_t(3)); }); });
}
(void)({ const Value t290873[] = {r4_119027, (equal(a2_119034, get(r4_119027, NM(123), SITE(196729))) ? Value((num(a2_119034) - 0.01)) : a2_119034), get(r4_119027, NM(125), SITE(196730))}; call(fire4_119026, undefined, t290873, uint32_t(3)); });
if (truthy(({ const Value t290876 = ({ const Value t290874 = get(r4_119027, NM(1148), SITE(196731)); !truthy(t290874) ? t290874 : Value(less(a2_119034, Value((num(element(get(r4_119027, NM(1148), SITE(196732)), 0.0)) - 0.6)), 0)); }); !truthy(t290876) ? t290876 : Value(({ Value t290875 = get(r4_119027, NM(125), SITE(196733)); less(t290875, Value((num(element(get(r4_119027, NM(1148), SITE(196734)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t290878; t290878 = ({ const Value t290879 = get(r4_119027, NM(171), SITE(196735)); const Value t290880 = get(t290879, NM(2001), SITE(196736)); if (t290880.none()) goto L290877; ({ const Value t290881[] = {Value(true)}; call(t290880, t290879, t290881, uint32_t(1)); }); }); L290877: t290878; });
}
if (({ Value t290882 = get(r4_119027, NM(125), SITE(196737)); less(t290882, get(r4_119027, NM(428), SITE(196738)), 3); })) {
(void)({ const Value t290883 = self; invoke(t290883, NM(225), SITE(196739), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2356), SITE(196740)))) {
{
Value s3_119036 = get(self, NM(2356), SITE(196741)); Value a2_119037 = get(s3_119036, NM(174), SITE(196742));
(void)({ const Value t290884 = s3_119036; const Value t290886 = get(t290884, NM(174), SITE(196743)); const Value t290887 = add(t290886, dt_119022); set(t290884, NM(174), t290887, SITE(196744)); t290887; });
(void)({ const Value t290888[] = {s3_119036, a2_119037, get(s3_119036, NM(174), SITE(196745))}; call(fire4_119026, undefined, t290888, uint32_t(3)); });
if (({ Value t290889 = get(s3_119036, NM(174), SITE(196746)); less(t290889, get(s3_119036, NM(85), SITE(196747)), 3); })) {
{
(void)({ const Value t290890 = null; set(self, NM(2356), t290890, SITE(196748)); t290890; });
(void)({ const Value t290891 = get(self, NM(174), SITE(196749)); set(self, NM(4013), t290891, SITE(196750)); t290891; });
}
}
return undefined;
}
}
Value n3_119028 = ({ Value t290893; t290893 = ({ const Value t290894 = get(self, NM(3394), SITE(196751)); if (t290894.none()) goto L290892; element(t290894, 0.0); }); L290892: t290893; });
if (truthy(({ const Value t290900 = ({ const Value t290899 = ({ const Value t290898 = n3_119028; !truthy(t290898) ? t290898 : Value(({ double t290897 = ({ Value t290896 = get(self, NM(174), SITE(196752)); (num(t290896) - num(({ const Value t290895 = get(self, NM(2349), SITE(196753)); truthy(t290895) ? t290895 : Value(0.0); }))); }); less(Value(t290897), get(n3_119028, NM(81), SITE(196754)), 1); })); }); !truthy(t290899) ? t290899 : Value(!truthy(get(self, NM(428), SITE(196755)))); }); !truthy(t290900) ? t290900 : Value(!truthy(get(self, NM(2253), SITE(196756)))); }))) {
{
(void)({ const Value t290901 = get(self, NM(3394), SITE(196757)); invoke(t290901, NM(224), SITE(196758), nullptr, uint32_t(0)); });
(void)({ const Value t290905 = ({ Obj* t290902 = object(2); copyInto(t290902, ({ const Value t290903[] = {get(n3_119028, NM(80), SITE(196759)), ({ const Value t290904 = self; invoke(t290904, NM(2220), SITE(196760), nullptr, uint32_t(0)); })}; call(G.story2_6338, undefined, t290903, uint32_t(2)); })); t290902->put(NM(174), Value(0.0)); Value{t290902}; }); set(self, NM(2356), t290905, SITE(196761)); t290905; });
if (truthy(get(get(self, NM(2356), SITE(196762)), NM(1131), SITE(196763)))) {
{
(void)({ Value t290908 = get(self, NM(2855), SITE(196766)); ({ const Value t290907 = add(({ const Value t290906 = get(get(self, NM(2855), SITE(196764)), NM(4441), SITE(196765)); truthy(t290906) ? t290906 : Value(0.0); }), Value(1.0)); set(t290908, NM(4441), t290907, SITE(196767)); t290907; }); });
({ const Value t290909 = get(self, NM(337), SITE(196768)); const Value t290911 = get(t290909, NM(1983), SITE(196769)); const double t290912 = (num(t290911) + 1.0); set(t290909, NM(1983), Value(t290912), SITE(196770)); t290912; });
(void)({ const Value t290913 = null; set(get(self, NM(4292), SITE(196771)), NM(424), t290913, SITE(196772)); t290913; });
(void)({ const Value t290914 = self; invoke(t290914, NM(35), SITE(196773), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_119029 = get(self, NM(76), SITE(196774));
if (truthy(({ const Value t290917 = ({ const Value t290916 = ({ const Value t290915 = s2_119029; !truthy(t290915) ? t290915 : Value(equal(get(self, NM(647), SITE(196775)), TX(3159))); }); !truthy(t290916) ? t290916 : Value(!truthy(get(self, NM(2356), SITE(196776)))); }); !truthy(t290917) ? t290917 : Value(!truthy(get(self, NM(428), SITE(196777)))); }))) {
{
Value on14_119038 = ({ const Value t290918[] = {get(self, NM(174), SITE(196778)), s2_119029}; call(G.pumping_6055, undefined, t290918, uint32_t(2)); });
if (truthy(({ const Value t290920 = ({ const Value t290919 = on14_119038; !truthy(t290919) ? t290919 : Value(!truthy(get(self, NM(1102), SITE(196779)))); }); !truthy(t290920) ? t290920 : Value(!truthy(get(self, NM(4440), SITE(196780)))); }))) {
{
(void)({ const Value t290921 = get(self, NM(174), SITE(196781)); set(self, NM(2268), t290921, SITE(196782)); t290921; });
(void)({ const double t290922 = 1.0; set(self, NM(4440), Value(t290922), SITE(196783)); t290922; });
if (!truthy(get(self, NM(2253), SITE(196784)))) {
{
Value l_119039 = ({ Value t290925 = ({ const Value t290924 = get(self, NM(2855), SITE(196787)); Value t290923 = get(t290924, NM(2253), SITE(196785)); if (!truthy(t290923)) { t290923 = Value(object()); set(t290924, NM(2253), t290923, SITE(196786)); } t290923; }); f6655(t290925, TX(3159), TX(1408), get(get(self, NM(296), SITE(196788)), NM(126), SITE(196789)), undefined); });
if (truthy(l_119039)) {
(void)({ const Value t290926 = self; ({ const Value t290927[] = {TX(3159), l_119039, Value(0.9)}; invoke(t290926, NM(4408), SITE(196790), t290927, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t290928 = on14_119038; set(self, NM(1102), t290928, SITE(196791)); t290928; });
}
}
return undefined;
}
// smoke 184962
Value w22130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119267 = c[0]; Value V5_119268 = c[1]; Value q2_119269 = c[2]; 
Value k_119270 = get(V5_119268, NM(152), SITE(197614)); Value G23_119271 = get(self, NM(678), SITE(197615)); Value all6_119272 = ({ const Value t291738[] = {get(get(self, NM(779), SITE(197616)), NM(532), SITE(197617))}; call(G.pipesOf2_2522, undefined, t291738, uint32_t(1)); }); Value up6_119273 = ({ const Value t291739[] = {get(get(self, NM(779), SITE(197618)), NM(532), SITE(197619))}; call(G.stubs_2523, undefined, t291739, uint32_t(1)); });
{ double n3_119274 = 0.0;
for (; ({ double t291741 = n3_119274; (t291741 < (truthy(up6_119273) ? 18.0 : 9.0)); }); (n3_119274 = (n3_119274 + 1.0))) {
{
Value E2_119275 = (truthy(up6_119273) ? element(all6_119272, ({ double t291742 = n3_119274; Jmod(t291742, num(lengthOf(all6_119272, SITE(197620)))); })) : ({ Value t291744; t291744 = ({ const Value t291745 = all6_119272; if (t291745.none()) goto L291743; element(t291745, 0.0); }); L291743: t291744; })); Value ex_119276 = (truthy(E2_119275) ? get(E2_119275, NM(7), SITE(197621)) : get(G23_119271, NM(394), SITE(197622))); Value ey_119277 = (truthy(E2_119275) ? get(E2_119275, NM(8), SITE(197623)) : Value(0.3));
double f3_119278 = ({ double t291746 = (num(get(q2_119269, NM(174), SITE(197624))) * 0.55); (t291746 - ((truthy(up6_119273) ? double(i32(n3_119274) >> (u32(1.0) & 31)) : n3_119274) * 0.09)); });
if (((f3_119278 < 0.0) || (f3_119278 > 1.4))) {
continue;
}
(void)({ double t291751 = ({ Value t291749 = ({ const Value t291747 = V5_119268; ({ const Value t291748[] = {ex_119276}; invoke(t291747, NM(481), SITE(197625), t291748, uint32_t(1)); }); }); (num(t291749) - ((0.15 + (f3_119278 * 1.1)) * num(k_119270))); }); double t291752 = ({ Value t291750 = get(V5_119268, NM(8), SITE(197626)); (num(t291750) - (num(add(ey_119277, Value((f3_119278 * 0.55)))) * num(k_119270))); }); double t291753 = ((0.1 + (f3_119278 * 0.42)) * num(k_119270)); Value t291754 = listed({Value(190.0), Value(192.0), Value(190.0)}); f417(x_119267, Value(t291751), Value(t291752), t291753, t291754, Value((0.5 * (1.0 - (f3_119278 / 1.4)))), Value(n3_119274)); });
}
} }
return undefined;
}
// sold 185510
Value w22242(const Call& c) { (void)c;     Value d_119535 = c[0]; 
return made(SHAPE(2974), {(equal(get(d_119535, NM(425), SITE(198200)), TX(4880)) ? TX(17392) : TX(17393)), listed({made(SHAPE(3051), {TX(2387), TX(3336), get(d_119535, NM(532), SITE(198201)), get(d_119535, NM(1232), SITE(198202)), get(d_119535, NM(2136), SITE(198203)), get(d_119535, NM(1463), SITE(198204)), Value(14.5), Value(0.0), Value(function(w22243, "play", 1, {d_119535}, 2))})})});
}
// start 185727
Value w22269(const Call& c) { Globals& G = *now_; (void)c;     Value d_119616 = c[0]; 
return made(SHAPE(2974), {TX(17414), listed({({ const Value t292529[] = {d_119616, made(SHAPE(3053), {get(d_119616, NM(647), SITE(198304)), get(d_119616, NM(690), SITE(198305)), Value(17.0), Value(function(w22270, "play", 1, {d_119616}, 2))})}; call(G.at17_6426, undefined, t292529, uint32_t(2)); }), ({ const Value t292530[] = {d_119616, made(SHAPE(3054), {TX(3336), Value(17.4), Value(0.0), Value(function(w22271, "play", 1, {d_119616}, 2))})}; call(G.at17_6426, undefined, t292530, uint32_t(2)); })})});
}
// clamp59 185771
Value w22275(const Call& c) { (void)c;     Value x_119622 = c[0]; Value a2_119623 = c[1]; Value b_119624 = c[2]; 
return (less(x_119622, a2_119623, 0) ? a2_119623 : (less(x_119622, b_119624, 1) ? b_119624 : x_119622));
}
// posts 186415
Value w22368(const Call& c) { (void)c;     Value l_120008 = c[0]; 
return ({ const Value t293504 = l_120008; ({ const Value t293505[] = {Value(function(w22369, "", 1, {}, 2))}; invoke(t293504, NM(16), SITE(198883), t293505, uint32_t(1)); }); });
}
// function 186940
Value w22437(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_120210 = c.fn->held_()[0];   
return Value((num(at19_120210) - num(get(self, NM(174), SITE(199474)))));
}
// layout 186975
Value w22443(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_120229 = c[0]; Value h4_120230 = c[1]; 
(void)({ const Value t294305 = w_120229; set(self, NM(4), t294305, SITE(199505)); t294305; });
(void)({ const Value t294306 = h4_120230; set(self, NM(140), t294306, SITE(199506)); t294306; });
(void)({ const Value t294307 = global(NM(422), SITE(199507)); set(self, NM(2825), t294307, SITE(199508)); t294307; });
double d_120231 = ({ const double t294309 = Jmin(2.0, num(({ const Value t294308 = global(NM(422), SITE(199509)); truthy(t294308) ? t294308 : Value(1.0); }))); set(self, NM(4207), Value(t294309), SITE(199510)); t294309; });
(void)({ Value t294311 = get(self, NM(186), SITE(199511)); ({ const double t294310 = Jround((num(w_120229) * d_120231)); set(t294311, NM(29), Value(t294310), SITE(199512)); t294310; }); });
(void)({ Value t294313 = get(self, NM(186), SITE(199513)); ({ const double t294312 = Jround((num(h4_120230) * d_120231)); set(t294313, NM(42), Value(t294312), SITE(199514)); t294312; }); });
bool low9_120232 = ({ const bool t294314 = less(w_120229, Value((num(h4_120230) * 1.15)), 1); set(self, NM(433), Value(t294314), SITE(199515)); t294314; }); bool big4_120233 = ({ const bool t294315 = (less(w_120229, Value(1000.0), 1) && less(h4_120230, Value(620.0), 1)); set(self, NM(34), Value(t294315), SITE(199516)); t294315; }); Value A3_120234 = ({ const Value t294316 = get(self, NM(488), SITE(199517)); invoke(t294316, NM(11), SITE(199518), nullptr, uint32_t(0)); }); Value B14_120235 = ({ const Value t294317 = get(get(self, NM(488), SITE(199519)), NM(3863), SITE(199520)); invoke(t294317, NM(11), SITE(199521), nullptr, uint32_t(0)); }); double l_120236 = Jmax(0.0, ({ Value t294318 = get(B14_120235, NM(12), SITE(199522)); (num(t294318) - num(get(A3_120234, NM(12), SITE(199523)))); })); double W9_120237 = ({ double t294319 = (num(w_120229) - l_120236); Jmin(t294319, num(get(B14_120235, NM(29), SITE(199524)))); }); double b_120238 = Jmax(0.0, ({ Value t294320 = get(A3_120234, NM(2096), SITE(199525)); (num(t294320) - num(get(B14_120235, NM(2096), SITE(199526)))); })); double col_120239 = (W9_120237 / 3.0); Value L5_120240 = ({ const Value t294321 = Value(object()); set(self, NM(207), t294321, SITE(199527)); t294321; });
double foot8_120241 = (b_120238 + (low9_120232 ? (big4_120233 ? 56.0 : 30.0) : 88.0)); double lab2_120242 = (low9_120232 ? 40.0 : 48.0);
(void)({ const double t294322 = (low9_120232 ? Jmin(((col_120239 * 0.5) / 0.16), (num(h4_120230) * 1.2)) : Jmin(((col_120239 * 0.75) / 0.16), (num(h4_120230) * 0.95))); set(L5_120240, NM(152), Value(t294322), SITE(199528)); t294322; });
double thing2_120243 = ({ double t294323 = (0.2 * G.F5_6499); (t294323 * num(get(L5_120240, NM(152), SITE(199529)))); });
(void)({ const double t294324 = ((((num(h4_120230) - foot8_120241) - lab2_120242) - (low9_120232 ? 8.0 : 4.0)) - (thing2_120243 / 2.0)); set(L5_120240, NM(330), Value(t294324), SITE(199530)); t294324; });
(void)({ const double t294325 = (num(get(L5_120240, NM(330), SITE(199531))) - (thing2_120243 / 2.0)); set(L5_120240, NM(13), Value(t294325), SITE(199532)); t294325; });
(void)({ const double t294326 = (low9_120232 ? (0.075 * num(get(L5_120240, NM(152), SITE(199533)))) : (0.118 * num(get(L5_120240, NM(152), SITE(199534))))); set(L5_120240, NM(1121), Value(t294326), SITE(199535)); t294326; });
(void)({ const double t294328 = Jround((({ Value t294327 = get(L5_120240, NM(13), SITE(199536)); (num(t294327) - num(get(L5_120240, NM(1121), SITE(199537)))); }) - (low9_120232 ? 6.0 : 12.0))); set(L5_120240, NM(807), Value(t294328), SITE(199538)); t294328; });
if (!low9_120232) {
(void)({ const double t294330 = ({ Value t294329 = get(L5_120240, NM(807), SITE(199539)); Jmin(num(t294329), Jround((num(h4_120230) * 0.63))); }); set(L5_120240, NM(807), Value(t294330), SITE(199540)); t294330; });
}
(void)({ const Value t294333 = ({ const Value t294331 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t294332[] = {Value(function(w22444, "", 1, {Value(l_120236), Value(col_120239), Value(low9_120232)}, 2))}; invoke(t294331, NM(16), SITE(199541), t294332, uint32_t(1)); }); }); set(L5_120240, NM(331), t294333, SITE(199542)); t294333; });
if (low9_120232) {
{
double x_120245 = Jmax(226.0, (W9_120237 * 0.235));
(void)({ const double t294334 = (l_120236 + (W9_120237 * 0.955)); set(L5_120240, NM(2409), Value(t294334), SITE(199543)); t294334; });
(void)({ const Value t294335 = made(SHAPE(2235), {Value((l_120236 + x_120245)), Value((big4_120233 ? 34.0 : 14.0)), Value(((W9_120237 - x_120245) - (big4_120233 ? 44.0 : 20.0))), Value((num(get(L5_120240, NM(807), SITE(199544))) - (big4_120233 ? 90.0 : 34.0)))}); set(L5_120240, NM(2962), t294335, SITE(199545)); t294335; });
double cw_120246 = Jmin(Jmin((big4_120233 ? 190.0 : 118.0), ((num(get(L5_120240, NM(807), SITE(199546))) - 78.0) / 1.42)), (x_120245 - 40.0));
(void)({ const Value t294336 = made(SHAPE(3073), {Value((l_120236 + (big4_120233 ? 24.0 : 18.0))), Value(58.0), Value(cw_120246)}); set(L5_120240, NM(438), t294336, SITE(199547)); t294336; });
(void)({ const Value t294337 = made(SHAPE(3074), {Value((l_120236 + Jmin((x_120245 - (big4_120233 ? 60.0 : 40.0)), (((18.0 + cw_120246) + (((x_120245 - 18.0) - cw_120246) / 2.0)) - 4.0)))), Value((58.0 + (cw_120246 * 0.32))), Value(Jmin(26.0, (((x_120245 - cw_120246) - 40.0) / 2.3)))}); set(L5_120240, NM(2227), t294337, SITE(199548)); t294337; });
(void)({ const Value t294338 = made(SHAPE(3074), {Value((num(w_120229) * 0.5)), Value((big4_120233 ? 86.0 : 44.0)), Value((big4_120233 ? 74.0 : 50.0))}); set(L5_120240, NM(133), t294338, SITE(199549)); t294338; });
}
} else {
{
double pw_120247 = (num(w_120229) * 0.63); double ph_120248 = ({ double t294340 = (num(get(L5_120240, NM(807), SITE(199550))) * 0.56); Jmax(t294340, (({ Value t294339 = get(L5_120240, NM(807), SITE(199551)); (num(t294339) - Jmax(116.0, (num(get(L5_120240, NM(807), SITE(199552))) * 0.3))); }) - 30.0)); }); double y_120249 = ((num(get(L5_120240, NM(807), SITE(199553))) - 32.0) - ph_120248);
(void)({ const Value t294341 = made(SHAPE(2235), {Value(16.0), Value(y_120249), Value(pw_120247), Value(ph_120248)}); set(L5_120240, NM(2962), t294341, SITE(199554)); t294341; });
double cw_120250 = (((num(w_120229) - pw_120247) - 16.0) - 30.0);
(void)({ const Value t294342 = made(SHAPE(3073), {Value(((num(w_120229) - cw_120250) - 10.0)), Value((y_120249 + Jmax(0.0, ((ph_120248 * 0.5) - (cw_120250 * 0.5))))), Value(cw_120250)}); set(L5_120240, NM(438), t294342, SITE(199555)); t294342; });
(void)({ const Value t294343 = made(SHAPE(3074), {Value(((num(w_120229) - 10.0) - (cw_120250 / 2.0))), Value(((y_120249 + Jmax(0.0, ((ph_120248 * 0.5) - (cw_120250 * 0.5)))) - (cw_120250 * 0.62))), Value((cw_120250 * 0.36))}); set(L5_120240, NM(2227), t294343, SITE(199556)); t294343; });
(void)({ const Value t294344 = made(SHAPE(3074), {Value((num(w_120229) * 0.57)), Value(Jmin((y_120249 - 14.0), (y_120249 * 0.8))), Value(Jmin(56.0, (num(w_120229) * 0.12)))}); set(L5_120240, NM(133), t294344, SITE(199557)); t294344; });
}
}
(void)({ const double t294345 = (low9_120232 ? (num(get(get(L5_120240, NM(2962), SITE(199558)), NM(140), SITE(199559))) / 1.05) : (num(get(get(L5_120240, NM(2962), SITE(199560)), NM(4), SITE(199561))) / 1.12)); set(L5_120240, NM(647), Value(t294345), SITE(199562)); t294345; });
(void)({ const double t294346 = (low9_120232 ? 1.0 : ((num(w_120229) / num(get(get(L5_120240, NM(2962), SITE(199563)), NM(4), SITE(199564)))) * 1.03)); set(L5_120240, NM(2), Value(t294346), SITE(199565)); t294346; });
(void)({ const double t294348 = (low9_120232 ? (num(get(get(L5_120240, NM(2962), SITE(199566)), NM(140), SITE(199567))) / 4.85) : ({ double t294347 = (num(w_120229) / 7.4); Jmin(t294347, ((num(get(L5_120240, NM(807), SITE(199568))) - 16.0) / 6.9)); })); set(L5_120240, NM(4470), Value(t294348), SITE(199569)); t294348; });
(void)({ const double t294350 = ({ Value t294349 = (low9_120232 ? get(get(L5_120240, NM(2962), SITE(199570)), NM(4), SITE(199571)) : w_120229); (num(t294349) / num(get(L5_120240, NM(4470), SITE(199572)))); }); set(L5_120240, NM(296), Value(t294350), SITE(199573)); t294350; });
(void)({ const double t294351 = (low9_120232 ? 0.85 : 1.35); set(L5_120240, NM(1795), Value(t294351), SITE(199574)); t294351; });
(void)({ const double t294352 = (low9_120232 ? 1.0 : 0.74); set(L5_120240, NM(57), Value(t294352), SITE(199575)); t294352; });
(void)({ const double t294353 = (low9_120232 ? 0.5 : 0.8); set(L5_120240, NM(245), Value(t294353), SITE(199576)); t294353; });
(void)({ const double t294358 = ({ Value t294357 = ({ Value t294354 = get(get(L5_120240, NM(2962), SITE(199577)), NM(8), SITE(199578)); add(t294354, get(get(L5_120240, NM(2962), SITE(199579)), NM(140), SITE(199580))); }); (num(t294357) - ({ double t294356 = ({ Value t294355 = add(get(L5_120240, NM(1795), SITE(199581)), Value(1.6)); (num(t294355) * num(get(L5_120240, NM(4470), SITE(199582)))); }); (t294356 * num(get(L5_120240, NM(57), SITE(199583)))); })); }); set(L5_120240, NM(2706), Value(t294358), SITE(199584)); t294358; });
(void)({ const Value t294359 = Value(object()); set(self, NM(4464), t294359, SITE(199585)); t294359; });
(void)({ const Value t294360 = get(get(self, NM(488), SITE(199586)), NM(18), SITE(199587)); ({ const Value t294361[] = {TX(117), Value(!!low9_120232)}; invoke(t294360, NM(19), SITE(199588), t294361, uint32_t(2)); }); });
(void)({ const Value t294362 = get(get(self, NM(488), SITE(199589)), NM(18), SITE(199590)); ({ const Value t294363[] = {TX(3581), Value(!!big4_120233)}; invoke(t294362, NM(19), SITE(199591), t294363, uint32_t(2)); }); });
(void)({ Value t294365 = get(get(self, NM(2338), SITE(199592)), NM(22), SITE(199593)); ({ const Value t294364 = add(Value((foot8_120241 - b_120238)), TX(8)); set(t294365, NM(42), t294364, SITE(199594)); t294364; }); });
(void)({ const Value t294366 = listed({TX(3346), TX(3344), TX(3345)}); ({ const Value t294367[] = {Value(function(w22445, "", 2, {L5_120240, Value(low9_120232), Value(l_120236), Value(col_120239), h4_120230, Value(foot8_120241), self}, 2))}; invoke(t294366, NM(21), SITE(199595), t294367, uint32_t(1)); }); });
return undefined;
}
// function 187479
Value w22488(const Call& c) { (void)c;   const Value q2_120555 = c.fn->held_()[0];  Value p_120561 = c[0]; 
return ({ const Value t295127 = p_120561; ({ const Value t295128[] = {Value(0.02), Value(0.016), Value(function(w22489, "", 1, {}, 2)), Value(((-0.2) - (0.75 * num(q2_120555))))}; invoke(t295127, NM(638), SITE(200290), t295128, uint32_t(4)); }); });
}
// function 188407
Value w22626(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_121085 = c.fn->held_()[0]; const Value live3_121088 = c.fn->held_()[1]; const Value t_121086 = c.fn->held_()[2]; const Value arm3_121089 = c.fn->held_()[3];  Value p2_121090 = c[0]; 
for (Walk t296398(get(P15_121085, NM(707), SITE(201142))); t296398.next();) { const Value t296399 = listOf(t296398.now()); Value at19_121091 = element(t296399, 0.0); Value n3_121092 = element(t296399, 1.0);
(void)({ const Value t296400 = self; ({ const Value t296401[] = {p2_121090, n3_121092, (truthy(live3_121088) ? ({ const Value t296402[] = {Value(((num(t_121086) - num(at19_121091)) / 0.39))}; call(G.clamp63_6546, undefined, t296402, uint32_t(1)); }) : Value(1.0))}; invoke(t296400, NM(707), SITE(201143), t296401, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_121085, NM(2514), SITE(201144)), null) && less(t_121086, get(P15_121085, NM(2514), SITE(201145)), 3))) {
{
double u_121093 = (num(t_121086) - num(get(P15_121085, NM(2514), SITE(201146))));
(void)({ const Value t296403 = self; ({ const Value t296404[] = {p2_121090, element(G.NAIL_6554, 0.0), add(element(G.NAIL_6554, 1.0), Value(0.004)), Value((truthy(live3_121088) ? ((0.3 * std::exp(((-2.2) * u_121093))) * std::sin((u_121093 * 7.5))) : 0.0))}; invoke(t296403, NM(1069), SITE(201147), t296404, uint32_t(4)); }); });
(void)({ const Value t296405 = p2_121090; ({ const Value t296406[] = {element(G.NAIL_6554, 0.0), add(element(G.NAIL_6554, 1.0), Value(0.002)), Value(0.0045), TX(12100), G.INK20_6545, Value(0.0012)}; invoke(t296405, NM(171), SITE(201148), t296406, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t296407 = get(get(self, NM(473), SITE(201149)), NM(3463), SITE(201150)); !truthy(t296407) ? t296407 : Value((!truthy(live3_121088) || less(t_121086, get(P15_121085, NM(76), SITE(201151)), 3))); }))) {
(void)({ const Value t296408 = self; ({ const Value t296409[] = {p2_121090, element(G.CUP_6556, 0.0), Value(0.0), (truthy(({ const Value t296412 = live3_121088; !truthy(t296412) ? t296412 : Value(!looseEqual(get(P15_121085, NM(1326), SITE(201154)), null)); })) ? ({ const Value t296410 = self; ({ const Value t296411[] = {Value((num(t_121086) - num(get(P15_121085, NM(1326), SITE(201152)))))}; invoke(t296410, NM(498), SITE(201153), t296411, uint32_t(1)); }); }) : Value(0.0))}; invoke(t296408, NM(922), SITE(201155), t296409, uint32_t(4)); }); });
}
if (truthy(live3_121088)) {
{ double n3_121094 = 0.0;
for (; (n3_121094 < 4.0); (n3_121094 = (n3_121094 + 1.0))) {
{
Value u_121095 = f379(t_121086, 0.22, n3_121094, Value(4.0), undefined);
(void)({ const Value t296414 = p2_121090; ({ const Value t296415[] = {Value((0.655 + (0.008 * std::sin(({ double t296416 = (num(u_121095) * 5.0); (t296416 + n3_121094); }))))), Value((0.1 + (0.07 * num(u_121095)))), Value((0.008 + (0.016 * num(u_121095)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t296418 = (0.16 * std::sin((num(u_121095) * M_PI))); (t296418 * (1.0 - num(({ const Value t296417[] = {t_121086, Value((num(get(P15_121085, NM(101), SITE(201156))) - 1.4)), Value((num(get(P15_121085, NM(101), SITE(201157))) - 0.1))}; call(G.st5_6524, undefined, t296417, uint32_t(3)); })))); }))}; invoke(t296414, NM(470), SITE(201158), t296415, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_121089)) {
{
if (equal(get(arm3_121089, NM(737), SITE(201159)), TX(1078))) {
(void)({ const Value t296419 = self; ({ const Value t296420[] = {p2_121090, Value((num(get(arm3_121089, NM(7), SITE(201160))) - 0.04)), Value(({ Value t296421 = get(arm3_121089, NM(8), SITE(201161)); (num(t296421) - num(element(G.CUP_6556, 1.0))); })), Value(0.0)}; invoke(t296419, NM(922), SITE(201162), t296420, uint32_t(4)); }); });
}
if (equal(get(arm3_121089, NM(737), SITE(201163)), TX(4936))) {
(void)({ const Value t296422 = self; ({ const Value t296423[] = {p2_121090, Value((num(get(arm3_121089, NM(7), SITE(201164))) - 0.004)), Value((num(get(arm3_121089, NM(8), SITE(201165))) - 0.012)), Value((0.12 * std::sin((num(t_121086) * 6.0))))}; invoke(t296422, NM(1069), SITE(201166), t296423, uint32_t(4)); }); });
}
if (equal(get(arm3_121089, NM(737), SITE(201167)), TX(4935))) {
(void)({ const Value t296424 = p2_121090; ({ const Value t296425[] = {get(arm3_121089, NM(7), SITE(201168)), get(arm3_121089, NM(8), SITE(201169)), Value(function(w22627, "", 1, {}, 2)), Value(0.95)}; invoke(t296424, NM(638), SITE(201170), t296425, uint32_t(4)); }); });
}
(void)({ const Value t296426 = self; ({ const Value t296427[] = {p2_121090, (equal(get(arm3_121089, NM(737), SITE(201173)), TX(4935)) ? ({ Obj* t296428 = object(3); copyInto(t296428, arm3_121089); t296428->put(NM(7), add(get(arm3_121089, NM(7), SITE(201171)), Value(0.022))); t296428->put(NM(8), add(get(arm3_121089, NM(8), SITE(201172)), Value(0.036))); Value{t296428}; }) : arm3_121089)}; invoke(t296426, NM(214), SITE(201174), t296427, uint32_t(2)); }); });
}
}
return undefined;
}
// smoke5 188514
Value w22640(const Call& c) { Globals& G = *now_; (void)c;     Value p_121152 = c[0]; Value t_121153 = c[1]; Value a2_121154 = c[2]; Value y_121155 = c[3]; Value n3_121156 = c[4]; Value rate_121157 = c[5]; Value size2_121158 = c[6]; Value col_121159 = c[7]; Value al_121160 = c[8]; Value t296515 = c[9]; if (t296515.undef()) t296515 = Value(0.4); Value way4_121161 = t296515; Value t296516 = c[10]; if (t296516.undef()) t296516 = Value(0.5); Value up6_121162 = t296516; Value t296517 = c[11]; if (t296517.undef()) t296517 = Value(3.0); Value seed2_121163 = t296517; 
return ({ const Value t296518[] = {p_121152, a2_121154, y_121155, Value(function(w22641, "", 2, {n3_121156, t_121153, rate_121157, seed2_121163, way4_121161, up6_121162, size2_121158, col_121159, al_121160}, 2))}; call(G.px2_6449, undefined, t296518, uint32_t(4)); });
}
// dog 189252
Value w22754(const Call& c) { (void)c;     Value q2_121520 = c[0]; 
return made(SHAPE(3113), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1465), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(927), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1602), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4722), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w22755, "live", 2, {q2_121520}, 2))});
}
// function 189355
Value w22771(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121571 = c[0]; 
(void)({ const Value t297588 = p2_121571; ({ const Value t297589[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t297588, NM(239), SITE(201644), t297589, uint32_t(3)); }); });
(void)({ const Value t297590[] = {p2_121571, Value(1.0)}; call(G.lying_2438, undefined, t297590, uint32_t(2)); });
return undefined;
}
// live 189557
Value w22807(const Call& c) { Globals& G = *now_; (void)c;     Value p_121657 = c[0]; Value t_121658 = c[1]; 
for (Walk t297887(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t297887.next();) { const Value t297888 = listOf(t297887.now()); Value a2_121661 = element(t297888, 0.0); Value d_121662 = element(t297888, 1.0);
{
(void)({ const Value t297889 = p_121657; ({ const Value t297890[] = {Value(((num(a2_121661) - (num(d_121662) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(18045)}; invoke(t297889, NM(61), SITE(201740), t297890, uint32_t(5)); }); });
(void)({ const Value t297891 = p_121657; ({ const Value t297892[] = {Value(({ double t297893 = (num(a2_121661) - (num(d_121662) * 0.2)); Jmin(t297893, num(add(a2_121661, Value((num(d_121662) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17879)}; invoke(t297891, NM(61), SITE(201741), t297892, uint32_t(5)); }); });
}
}
(void)({ const Value t297894[] = {p_121657, Value(1.2), TX(3155), made(SHAPE(3094), {t_121658, TX(1467), TX(1078), TX(1944)})}; call(G.man2_6577, undefined, t297894, uint32_t(4)); });
Value u_121659 = (less(t_121658, Value(4.4), 0) ? ({ const Value t297895[] = {t_121658, Value(2.2), Value(4.3)}; call(G.st5_6524, undefined, t297895, uint32_t(3)); }) : Value((1.0 - num(({ const Value t297896[] = {t_121658, Value(5.2), Value(6.7)}; call(G.st5_6524, undefined, t297896, uint32_t(3)); }))))); Value X_121660 = ({ const Value t297897[] = {Value(3.36), Value(2.35), u_121659}; call(G.mix37_6569, undefined, t297897, uint32_t(3)); });
(void)({ const Value t297898[] = {p_121657, Value(4.2), TX(3071), ({ Obj* t297899 = object(4); t297899->put(NM(174), t_121658); t297899->put(NM(370), Value((-1.0))); t297899->put(NM(361), TX(1468)); copyInto(t297899, ((less(t_121658, Value(1.8), 1) && less(t_121658, Value(7.0), 0)) ? made(SHAPE(1041), {made(SHAPE(1716), {Value(0.47), Value((0.12 + (0.3 * num(u_121659)))), listed({Value(({ double t297901 = ((4.2 - num(X_121660)) - 0.16); (t297901 - (0.52 * num(({ const Value t297900[] = {Value((0.12 + (0.3 * num(u_121659))))}; call(G.sin10_6572, undefined, t297900, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t297902[] = {Value((0.12 + (0.3 * num(u_121659))))}; call(G.cos9_6573, undefined, t297902, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_121658, Value(7.0), 3) ? made(SHAPE(1041), {made(SHAPE(1716), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t297899}; })}; call(G.man2_6577, undefined, t297898, uint32_t(4)); });
(void)({ const Value t297903 = p_121657; ({ const Value t297904[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4917), G.INK21_6567, Value(0.01)}; invoke(t297903, NM(61), SITE(201742), t297904, uint32_t(7)); }); });
for (Walk t297905(listed({Value(1.85), Value(3.6)})); t297905.next();) { Value a2_121663 = t297905.now();
(void)({ const Value t297906 = p_121657; ({ const Value t297907[] = {a2_121663, Value(0.3), Value(0.06), Value(0.4), TX(17879)}; invoke(t297906, NM(61), SITE(201743), t297907, uint32_t(5)); }); });
}
(void)({ const Value t297908 = p_121657; ({ const Value t297909[] = {Value(2.05), Value(0.75), Value(function(w22808, "", 1, {}, 2))}; invoke(t297908, NM(638), SITE(201744), t297909, uint32_t(3)); }); });
(void)({ const Value t297910 = p_121657; ({ const Value t297911[] = {Value(2.62), Value(0.75), Value(function(w22809, "", 1, {}, 2))}; invoke(t297910, NM(638), SITE(201745), t297911, uint32_t(3)); }); });
(void)({ const Value t297912 = p_121657; ({ const Value t297913[] = {Value(3.55), Value(0.75), Value(function(w22810, "", 1, {}, 2))}; invoke(t297912, NM(638), SITE(201746), t297913, uint32_t(3)); }); });
(void)({ const Value t297914 = p_121657; ({ const Value t297915[] = {X_121660, Value(0.75), Value(function(w22811, "", 1, {t_121658}, 2))}; invoke(t297914, NM(638), SITE(201747), t297915, uint32_t(3)); }); });
if (less(t_121658, Value(6.75), 1)) {
(void)({ const Value t297916 = p_121657; ({ const Value t297917[] = {Value(3.2), Value(0.75), Value(function(w22812, "", 1, {}, 2))}; invoke(t297916, NM(638), SITE(201748), t297917, uint32_t(3)); }); });
}
return undefined;
}
// function 189737
Value w22839(const Call& c) { Globals& G = *now_; (void)c;   const double H7_121726 = num(c.fn->held_()[0]);  Value p3_121738 = c[0]; 
(void)({ const Value t298131 = p3_121738; ({ const Value t298132[] = {TX(18070), Value(0.078), Value((H7_121726 - 0.05)), Value(0.019), TX(18069)}; invoke(t298131, NM(174), SITE(201830), t298132, uint32_t(5)); }); });
(void)({ const Value t298133 = p3_121738; ({ const Value t298134[] = {Value(0.078), Value(0.245), Value(function(w22840, "", 1, {}, 2)), Value(0.12)}; invoke(t298133, NM(638), SITE(201831), t298134, uint32_t(4)); }); });
(void)({ const Value t298135[] = {p3_121738, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines6_6601, undefined, t298135, uint32_t(5)); });
(void)({ const Value t298136 = p3_121738; ({ const Value t298137[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(18071), TX(18072), Value(0.0), Value(0.0025)}; invoke(t298136, NM(61), SITE(201832), t298137, uint32_t(8)); }); });
(void)({ const Value t298138 = p3_121738; ({ const Value t298139[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(18073), Value(0.002)}; invoke(t298138, NM(124), SITE(201833), t298139, uint32_t(4)); }); });
(void)({ const Value t298140 = p3_121738; ({ const Value t298141[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(18074), Value(0.002)}; invoke(t298140, NM(117), SITE(201834), t298141, uint32_t(3)); }); });
(void)({ const Value t298142 = p3_121738; ({ const Value t298143[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(18074), Value(0.002)}; invoke(t298142, NM(117), SITE(201835), t298143, uint32_t(3)); }); });
(void)({ const Value t298144 = p3_121738; ({ const Value t298145[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(18071), Value(0.0)}; invoke(t298144, NM(61), SITE(201836), t298145, uint32_t(6)); }); });
(void)({ const Value t298146 = p3_121738; ({ const Value t298147[] = {TX(18075), Value(0.285), Value(0.192), Value(0.026), TX(18076), TX(11), Value(500.0)}; invoke(t298146, NM(174), SITE(201837), t298147, uint32_t(7)); }); });
(void)({ const Value t298148[] = {p3_121738, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines6_6601, undefined, t298148, uint32_t(5)); });
(void)({ const Value t298149 = p3_121738; ({ const Value t298150[] = {TX(18077), Value(0.285), Value((H7_121726 - 0.05)), Value(0.024), TX(18069)}; invoke(t298149, NM(174), SITE(201838), t298150, uint32_t(5)); }); });
(void)({ const Value t298151 = p3_121738; ({ const Value t298152[] = {TX(18078), Value(0.463), Value((H7_121726 - 0.05)), Value(0.019), TX(18069)}; invoke(t298151, NM(174), SITE(201839), t298152, uint32_t(5)); }); });
(void)({ const Value t298153 = p3_121738; ({ const Value t298154[] = {TX(18079), Value(0.0), TX(18080), Value(0.004)}; invoke(t298153, NM(473), SITE(201840), t298154, uint32_t(4)); }); });
{ double i_121741 = 0.0;
for (; (i_121741 < 19.0); (i_121741 = (i_121741 + 1.0))) {
{
(void)({ const Value t298156 = p3_121738; ({ const Value t298157[] = {Value(0.42), Value((0.28 - (i_121741 * 0.0125))), Value(0.03), Value(0.0045), TX(18081), Value(0.0)}; invoke(t298156, NM(61), SITE(201841), t298157, uint32_t(6)); }); });
(void)({ const Value t298158 = p3_121738; ({ const Value t298159[] = {Value(0.462), Value((0.28 - (i_121741 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_121741, 2.0)) ? TX(18082) : TX(18083)), Value(0.0)}; invoke(t298158, NM(61), SITE(201842), t298159, uint32_t(6)); }); });
}
} }
return undefined;
}
// lamppost 190235
Value w22886(const Call& c) { (void)c;     Value p_121924 = c[0]; Value a2_121925 = c[1]; Value y_121926 = c[2]; Value h4_121927 = c[3]; 
(void)({ const Value t298486 = p_121924; ({ const Value t298487[] = {listed({listed({a2_121925, y_121926}), listed({a2_121925, add(y_121926, h4_121927)}), listed({add(a2_121925, Value(0.5)), add(add(y_121926, h4_121927), Value(0.1))})}), TX(1843), Value(0.06)}; invoke(t298486, NM(496), SITE(202081), t298487, uint32_t(3)); }); });
(void)({ const Value t298488 = p_121924; ({ const Value t298489[] = {add(a2_121925, Value(0.36)), add(add(y_121926, h4_121927), Value(0.02)), Value(0.34), Value(0.1), TX(5932)}; invoke(t298488, NM(61), SITE(202082), t298489, uint32_t(5)); }); });
(void)({ const Value t298490 = p_121924; ({ const Value t298491[] = {add(a2_121925, Value(0.4)), add(y_121926, h4_121927), Value(0.26), Value(0.03), TX(18137), Value(0.0)}; invoke(t298490, NM(61), SITE(202083), t298491, uint32_t(6)); }); });
return undefined;
}
// KITCHEN 190328
Value w22903(const Call& c) { (void)c;     Value t298660 = c[0]; if (t298660.undef()) t298660 = Value(object()); const Value t298661 = t298660; needObject(t298661); Value stop2_122020 = get(t298661, NM(1159), SITE(202158)); Value morning_122021 = get(t298661, NM(4478), SITE(202159)); 
return made(SHAPE(3131), {(truthy(morning_122021) ? Value(0.0) : listed({Value(2.05), Value(2.3)})), Value(4.6), Value(0.42), (truthy(morning_122021) ? listed({Value(226.0), Value(226.0), Value(222.0)}) : listed({Value(150.0), Value(138.0), Value(132.0)})), (truthy(morning_122021) ? listed({listed({Value(1.2), Value(1.7), Value(2.2), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.25)})}) : listed({listed({Value(2.5), Value(1.6), Value(2.6), Value(2.1), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.62)}), listed({Value(2.5), Value(0.8), Value(1.3), Value(0.7), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.3)})})), (truthy(stop2_122020) ? listed({listed({Value(1.4), TX(4705), Value((-16.0)), Value(0.2), Value(0.8)})}) : listed({listed({Value(0.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(1.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(2.6), TX(4714), Value((-18.0)), Value(0.7)}), listed({Value(3.6), TX(4714), Value((-18.0)), Value(0.7)})})), Value(function(w22904, "back", 3, {morning_122021, stop2_122020}, 2)), Value(function(w22907, "live", 3, {stop2_122020, morning_122021}, 2)), (truthy(morning_122021) ? null : Value(function(w22910, "", 1, {}, 2)))});
}
// page 190572
Value w22946(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298981[] = {Value(0.62), Value(0.04), Value(function(w22947, "", 3, {}, 2)), made(SHAPE(3140), {Value(function(w22951, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(1143), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT3_6665, undefined, t298981, uint32_t(4)); });
}
// function 191279
Value w23068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122410 = c[0]; 
(void)({ const Value t299969 = p2_122410; ({ const Value t299970[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t299969, NM(239), SITE(202742), t299970, uint32_t(4)); }); });
(void)({ const Value t299971 = p2_122410; ({ const Value t299972[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(18332), G.INK22_6622, Value(0.03)}; invoke(t299971, NM(61), SITE(202743), t299972, uint32_t(7)); }); });
(void)({ const Value t299973 = p2_122410; ({ const Value t299974[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(18135), G.INK22_6622, Value(0.02)}; invoke(t299973, NM(61), SITE(202744), t299974, uint32_t(7)); }); });
return undefined;
}
// wrist 191821
Value w23171(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122742 = c[0]; 
return ({ const Value t300779[] = {Value(0.86), Value(0.0), Value(function(w23172, "", 3, {}, 2)), made(SHAPE(3186), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(5022), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w23174, "live", 3, {}, 2))})}; call(G.FLAT3_6665, undefined, t300779, uint32_t(4)); });
}
// what 191985
Value w23210(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122859 = c[0]; 
return ({ const Value t301040 = p2_122859; ({ const Value t301041[] = {TX(18567), TX(18568), G.INK22_6622, Value(0.004)}; invoke(t301040, NM(473), SITE(203248), t301041, uint32_t(4)); }); });
}
// card 192540
Value w23305(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_123157 = c[0]; 
Value h4_123158 = get(self, NM(140), SITE(203804));
if (truthy(get(t_123157, NM(2177), SITE(203805)))) {
return glue({TX(18644), get(t_123157, NM(80), SITE(203806)), TX(18645), ({ const Value t301847[] = {get(t_123157, NM(107), SITE(203807))}; call(h4_123158, undefined, t301847, uint32_t(1)); }), TX(18646)});
}
return glue({TX(18647), get(t_123157, NM(80), SITE(203808)), TX(18645), ({ const Value t301848[] = {get(t_123157, NM(107), SITE(203809))}; call(h4_123158, undefined, t301848, uint32_t(1)); }), TX(14835), ({ const Value t301849[] = {get(t_123157, NM(2236), SITE(203810))}; call(h4_123158, undefined, t301849, uint32_t(1)); }), TX(18648), get(t_123157, NM(80), SITE(203811)), TX(18649)});
}
// back 193001
Value w23390(const Call& c) { Globals& G = *now_; (void)c;     Value p_123451 = c[0]; Value w_123452 = c[1]; Value h4_123453 = c[2]; Value o_123454 = c[3]; 
(void)({ const Value t302657 = p_123451; ({ const Value t302658[] = {Value((-0.1)), Value(0.4), add(w_123452, Value(0.2)), Value(0.62), ({ const Value t302659 = p_123451; ({ const Value t302660[] = {Value(0.0), Value(1.02), Value(0.0), Value(0.4), listed({Value(0.0), TX(18808)}), listed({Value(1.0), TX(18809)})}; invoke(t302659, NM(127), SITE(204525), t302660, uint32_t(6)); }); }), Value(0.0)}; invoke(t302657, NM(61), SITE(204526), t302658, uint32_t(6)); }); });
(void)({ const Value t302661[] = {p_123451, w_123452, Value(0.96), Value(0.22), TX(18810), Value(41.0), Value(14.0)}; call(G.ridge8_6735, undefined, t302661, uint32_t(7)); });
(void)({ const Value t302662 = p_123451; ({ const Value t302663[] = {Value((-0.1)), Value(0.4), add(w_123452, Value(0.2)), Value(0.2), TX(18811), Value(0.0)}; invoke(t302662, NM(61), SITE(204527), t302663, uint32_t(6)); }); });
for (Walk t302664(listed({listed({Value((num(w_123452) * 0.36)), Value(1.05)}), listed({Value((num(w_123452) * 0.62)), Value(0.85)}), listed({Value((num(w_123452) * 0.93)), Value(1.25)}), listed({Value(0.45), Value(0.95)})})); t302664.next();) { const Value t302665 = listOf(t302664.now()); Value a2_123455 = element(t302665, 0.0); Value s2_123456 = element(t302665, 1.0);
(void)({ const Value t302666[] = {p_123451, a2_123455, Value(0.48), s2_123456, a2_123455}; call(G.palm6_6740, undefined, t302666, uint32_t(5)); });
}
return undefined;
}
// function 193104
Value w23409(const Call& c) { Globals& G = *now_; (void)c;     Value p2_123522 = c[0]; 
(void)({ const Value t302817 = p2_123522; ({ const Value t302818[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.12), TX(18847), G.INK23_6705, Value(0.006)}; invoke(t302817, NM(61), SITE(204586), t302818, uint32_t(7)); }); });
(void)({ const Value t302819 = p2_123522; ({ const Value t302820[] = {listed({listed({Value((-0.1)), Value(0.06)}), listed({Value(0.0), Value((-0.01))}), listed({Value(0.1), Value(0.06)})}), TX(18848), Value(0.008)}; invoke(t302819, NM(117), SITE(204587), t302820, uint32_t(3)); }); });
return undefined;
}
// mine5 193119
Value w23414(const Call& c) { Globals& G = *now_; (void)c;     Value p_123537 = c[0]; Value q2_123538 = c[1]; Value a2_123539 = c[2]; Value t_123540 = c[3]; Value t302837 = c[4]; if (t302837.undef()) t302837 = Value(object()); Value o_123541 = t302837; 
return ({ const Value t302838[] = {p_123537, get(q2_123538, NM(1077), SITE(204592)), a2_123539, ({ const Value t302839 = get(o_123541, NM(370), SITE(204593)); truthy(t302839) ? t302839 : Value(1.0); }), o_123541}; call(G.auto_6581, undefined, t302838, uint32_t(5)); });
}
// shake 193176
double f23430(Value k_123585, Value t_123580) { Globals& G = *now_; 
return (0.005 * num(({ const Value t302924[] = {Value(({ double t302925 = (num(t_123580) * 31.0); (t302925 + (num(k_123585) * 2.0)); }))}; call(G.sin13_6708, undefined, t302924, uint32_t(1)); })));
}
// function 194048
Value w23583(const Call& c) { (void)c;   const Value pts3_123902 = c.fn->held_()[0];  Value j_123909 = c[0]; 
return Value(({ Value t304144 = ({ const Value t304140 = global(NM(14), SITE(205747)); ({ Arr* t304141 = array(1); spread(t304141, ({ const Value t304142 = pts3_123902; ({ const Value t304143[] = {Value(function(w23584, "", 1, {j_123909}, 2))}; invoke(t304142, NM(16), SITE(205748), t304143, uint32_t(1)); }); })); const Value t304141r = invoke(t304140, NM(130), SITE(205749), t304141->a, uint32_t(t304141->n)); keep(t304141); t304141r; }); }); (num(t304144) - f23581(j_123909, pts3_123902)); }));
}
// main 194094
Value w23604(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_123958 = c[0]; Value t304248 = c[1]; if (t304248.undef()) t304248 = TX(2); Value small11_123959 = t304248; 
if (!truthy(c2_123958)) {
return TX(2);
}
double n3_123960 = (num(({ const Value t304249 = get(self, NM(100), SITE(205852)); ({ const Value t304250[] = {c2_123958}; invoke(t304249, NM(2), SITE(205853), t304250, uint32_t(1)); }); })) - 1.0);
return glue({TX(18978), Value(n3_123960), TX(14238), (truthy(get(c2_123958, NM(442), SITE(205854))) ? TX(2958) : TX(2)), TX(5143), ({ const Value t304251[] = {get(c2_123958, NM(2184), SITE(205855))}; call(G.h3_6769, undefined, t304251, uint32_t(1)); }), (truthy(({ const Value t304253[] = {c2_123958}; call(G.sum4_6772, undefined, t304253, uint32_t(1)); })) ? glue({TX(18979), ({ const Value t304252[] = {c2_123958}; call(G.sum4_6772, undefined, t304252, uint32_t(1)); }), TX(66)}) : TX(2)), (truthy(({ const Value t304256 = get(c2_123958, NM(442), SITE(205857)); truthy(t304256) ? t304256 : small11_123959; })) ? glue({TX(2964), ({ const Value t304254[] = {({ const Value t304255 = get(c2_123958, NM(442), SITE(205856)); truthy(t304255) ? t304255 : small11_123959; })}; call(G.h3_6769, undefined, t304254, uint32_t(1)); }), TX(2965)}) : TX(2)), TX(5149)});
}
// function 194100
Value w23606(const Call& c) { Globals& G = *now_; (void)c;     const Value t304261 = listOf(c[0]); Value a2_123962 = element(t304261, 0.0); Value b_123963 = element(t304261, 1.0); 
return glue({TX(14833), ({ const Value t304262[] = {a2_123962}; call(G.h3_6769, undefined, t304262, uint32_t(1)); }), TX(14165), ({ const Value t304263[] = {b_123963}; call(G.h3_6769, undefined, t304263, uint32_t(1)); }), TX(18687)});
}
// function 194214
Value w23662(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_124076 = c.fn->held_()[0]; const Value c2_124073 = c.fn->held_()[1]; const bool shift_124079 = truthy(c.fn->held_()[2]);  const Value t304699 = listOf(c[0]); Value n3_124083 = element(t304699, 0.0); Value t_124084 = element(t304699, 1.0); 
return glue({TX(14833), (truthy(keys4_124076) ? TX(2) : ({ const Value t304700 = self; ({ const Value t304701[] = {n3_124083, c2_124073, Value(shift_124079)}; invoke(t304700, NM(4511), SITE(206285), t304701, uint32_t(3)); }); })), TX(2862), t_124084, TX(18680)});
}
// function 194253
Value w23686(const Call& c) { Globals& G = *now_; (void)c;     const Value t304836 = listOf(c[0]); Value a2_124144 = element(t304836, 0.0); Value b_124145 = element(t304836, 1.0); 
return glue({TX(18745), (equal(a2_124144, TX(16511)) ? TX(1087) : TX(2)), TX(19124), ({ const Value t304837[] = {a2_124144}; call(G.h3_6769, undefined, t304837, uint32_t(1)); }), TX(19125), ({ const Value t304838[] = {b_124145}; call(G.h3_6769, undefined, t304838, uint32_t(1)); }), TX(2857)});
}
// function 194261
Value w23697(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_124156 = c[0]; 
return ({ const Value t304889 = self; ({ const Value t304890[] = {g_124156}; invoke(t304889, NM(488), SITE(206501), t304890, uint32_t(1)); }); });
}
// curveOf 194532
Value w23751(const Call& c) { Globals& G = *now_; (void)c;     Value i_124262 = c[0]; 
Value t_124263 = ({ const Value t305277[] = {i_124262}; call(G.tuneOf_6818, undefined, t305277, uint32_t(1)); }); Value k_124264 = glue({get(t_124263, NM(2070), SITE(206861)), TX(254), get(t_124263, NM(2007), SITE(206862))});
Value s2_124265 = ({ const Value t305278 = G.store4_5170; ({ const Value t305279[] = {add(TX(14149), i_124262), null}; invoke(t305278, NM(75), SITE(206863), t305279, uint32_t(2)); }); });
return (truthy(({ const Value t305280 = s2_124265; !truthy(t305280) ? t305280 : Value(equal(get(s2_124265, NM(221), SITE(206865)), k_124264)); })) ? get(s2_124265, NM(2066), SITE(206864)) : null);
}
// ruled2 195486
Value w23826(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Obj* t305954 = object(3); copyInto(t305954, get(G.S43_6810, NM(2548), SITE(207513))); t305954->put(NM(488), call(G.boxNow_6893, undefined, nullptr, uint32_t(0))); t305954->put(NM(654), Value(equal(get(G.S43_6810, NM(1230), SITE(207514)), TX(52)))); Value{t305954}; });
}
// takes2 195561
Value w23841(const Call& c) { Globals& G = *now_; (void)c;     Value v_124387 = c[0]; 
if (!equal(G.latch_6916, v_124387)) {
(void)({ const Value t305982 = G.host4_6791; ({ const Value t305983[] = {TX(3010), made(SHAPE(1211), {Value(142.0), Value(num((G.latch_6916 = v_124387)))})}; invoke(t305982, NM(2539), SITE(207560), t305983, uint32_t(2)); }); });
}
return undefined;
}
// function 198590
Value w24333(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.lean3_4798, undefined, nullptr, uint32_t(0));
for (Walk t308700(listed({get(G.tour_7129, NM(515), SITE(209885)), get(G.tour_7129, NM(456), SITE(209886))})); t308700.next();) { Value w_124970 = t308700.now();
if (truthy(w_124970)) {
(void)({ Value t308702; t308702 = ({ const Value t308704 = get(({ const Value t308703[] = {w_124970}; call(G.liveOf_2693, undefined, t308703, uint32_t(1)); }), NM(1471), SITE(209887)); if (t308704.none()) goto L308701; invoke(t308704, NM(478), SITE(209888), nullptr, uint32_t(0)); }); L308701: t308702; });
}
}
return undefined;
}
// function 198902
Value w24346(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S43_6810, NM(2558), SITE(209984)))) {
return undefined;
}
Value h4_124989 = get(global(NM(5), SITE(209985)), NM(1167), SITE(209986));
if (truthy(h4_124989)) {
{
(void)call(G.keepTank_6833, undefined, nullptr, uint32_t(0));
(void)({ const Value t308771[] = {Value(0.0)}; call(G.setGas_6878, undefined, t308771, uint32_t(1)); });
(void)({ const Value t308772[] = {Value(0.0)}; call(G.setBrake_6879, undefined, t308772, uint32_t(1)); });
(void)call(G.aUp_6967, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_6988, undefined, nullptr, uint32_t(0));
(void)({ const Value t308773[] = {G.keyT_6957}; call(global(NM(1335), SITE(209987)), undefined, t308773, uint32_t(1)); });
(void)(G.keyT_6957 = Value(0.0));
if (truthy(({ const Value t308774 = G.cranking_6970; !truthy(t308774) ? t308774 : Value(!truthy(call(G.easy_6981, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t308775[] = {Value(false)}; call(G.crank7_6971, undefined, t308775, uint32_t(1)); });
}
(void)({ const Value t308776[] = {Value(false)}; call(G.horn2_6936, undefined, t308776, uint32_t(1)); });
(void)call(G.lampUp_6951, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_124989)) {
(void)({ const Value t308777 = G.rum_7199; invoke(t308777, NM(757), SITE(209988), nullptr, uint32_t(0)); });
}
(void)({ const Value t308778 = G.host4_6791; ({ const Value t308779[] = {({ const Value t308781 = ({ const Value t308780 = h4_124989; truthy(t308780) ? t308780 : Value(!!truthy(G.hello_7031)); }); truthy(t308781) ? t308781 : get(G.halt_7001, NM(220), SITE(209989)); })}; invoke(t308778, NM(1577), SITE(209990), t308779, uint32_t(1)); }); });
if (truthy(({ const bool t308782 = !truthy(h4_124989); !t308782 ? Value(t308782) : call(G.stands4_6920, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6928, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// show 198956
Value w24360(const Call& c) { Globals& G = *now_; (void)c;     Value v_124995 = c[0]; 
(void)({ const Value t308799 = v_124995; set(G.pick6_7139, NM(603), t308799, SITE(210016)); t308799; });
return undefined;
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f25, "leafwork.js:35 on14"},
{(const void*)f35, "leafwork.js:79 plainOf"},
{(const void*)w103, "traffic.js:50 function"},
{(const void*)f250, "carart.js:1377 windows"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)f364, "tells.js:9 burn"},
{(const void*)f382, "flow.js:16 gust"},
{(const void*)w399, "mould.js:34 beginPath"},
{(const void*)w446, "germanykit.js:33 smoke"},
{(const void*)w492, "germanyview.js:107 function"},
{(const void*)f521, "germanydom.js:38 r4"},
{(const void*)w522, "germanydom.js:38 function"},
{(const void*)w726, "road.js:49 function"},
{(const void*)f765, "road.js:218 each4"},
{(const void*)w770, "road.js:220 function"},
{(const void*)f824, "townfolk.js:24 apart2"},
{(const void*)f890, "roadcars.js:75 line10"},
{(const void*)f920, "roadyard.js:52 look"},
{(const void*)f951, "townlight.js:23 ground3"},
{(const void*)w1029, "figure.js:211 paper"},
{(const void*)w1062, "figure.js:213 trumpet"},
{(const void*)w1111, "fauna.js:192 function"},
{(const void*)f1152, "wildkin.js:48 hands2"},
{(const void*)f1198, "stationroom.js:73 F6"},
{(const void*)f1229, "stationkinds.js:142 R6"},
{(const void*)w1257, "roadstop.js:35 rect"},
{(const void*)f1294, "restplace.js:36 restFront"},
{(const void*)f1321, "restplace.js:57 restCard"},
{(const void*)g1351, "stationlocal.js:55 function"}, {(const void*)w1351, "stationlocal.js:55 function"},
{(const void*)w1355, "stationlocal.js:58 function"},
{(const void*)w1358, "stationlocal.js:58 function"},
{(const void*)g1487, "stationlocal.js:134 function"}, {(const void*)w1487, "stationlocal.js:134 function"},
{(const void*)w1601, "stationwild.js:39 function"},
{(const void*)w1715, "stationrest.js:54 function"},
{(const void*)w1728, "stationrest.js:59 function"},
{(const void*)w1846, "stationmoon.js:16 function"},
{(const void*)f2025, "clouds.js:318 top3"},
{(const void*)w2078, "crops.js:20 function"},
{(const void*)w2088, "roadcut.js:18 function"},
{(const void*)f2116, "groundwork.js:14 fill"},
{(const void*)w2196, "roadpaint.js:75 function"},
{(const void*)f2222, "roadpaint.js:89 zw"}, {(const void*)w2222, "roadpaint.js:89 zw"},
{(const void*)f2224, "roadpaint.js:95 curb"},
{(const void*)f2297, "roadview.js:300 toned2"},
{(const void*)f2318, "roadview.js:393 lumps"},
{(const void*)w2378, "roadview.js:494 function"},
{(const void*)f2440, "roadview.js:590 red"}, {(const void*)w2440, "roadview.js:590 red"},
{(const void*)f2569, "roadview.js:876 verge5"},
{(const void*)f2699, "roadview.js:808 laneZ2"}, {(const void*)w2699, "roadview.js:808 laneZ2"},
{(const void*)w2725, "roadview.js:940 function"},
{(const void*)f2856, "nevadaland.js:54 mirror6"},
{(const void*)w2935, "nevadacanyon.js:44 function"},
{(const void*)f3041, "africaview.js:120 y"},
{(const void*)f3054, "africaview.js:144 paint_"},
{(const void*)w3131, "asiaview.js:170 function"},
{(const void*)f3174, "asiaplaces.js:30 plume"},
{(const void*)f3278, "asiabazaar.js:43 shophouse"},
{(const void*)w3370, "floridaplaces.js:118 function"},
{(const void*)f3448, "mooncity.js:42 y"},
{(const void*)f3472, "mooncity.js:79 r4"},
{(const void*)w3577, "mooncity.js:188 function"},
{(const void*)f3616, "mooncity.js:234 add11"},
{(const void*)f3680, "moonlockview.js:95 G23"},
{(const void*)f3715, "dreamview.js:21 pet"},
{(const void*)w3738, "dreamview.js:78 function"},
{(const void*)f3831, "japantokyo.js:72 half6"},
{(const void*)w3858, "japantokyo.js:135 function"},
{(const void*)f3887, "japantokyo.js:174 hh"},
{(const void*)f3890, "japantokyo.js:174 wall6"}, {(const void*)w3890, "japantokyo.js:174 wall6"},
{(const void*)f3907, "japantokyo.js:204 plazaCell"}, {(const void*)w3907, "japantokyo.js:204 plazaCell"},
{(const void*)f3925, "japantokyo.js:232 behindCity"},
{(const void*)f3976, "japansights.js:51 pagodas"}, {(const void*)w3976, "japansights.js:51 pagodas"},
{(const void*)f4040, "japanview.js:11 either3"},
{(const void*)w4128, "earth.js:39 function"},
{(const void*)f4228, "gorge.js:21 rims"},
{(const void*)f4300, "sown.js:45 golden2"},
{(const void*)w4422, "borewall.js:55 function"},
{(const void*)f4495, "sites.js:361 free4"},
{(const void*)f4638, "form3.js:152 hw"},
{(const void*)w4713, "form3.js:197 function"},
{(const void*)f4752, "houses.js:35 up6"},
{(const void*)w4773, "houses.js:56 function"},
{(const void*)w4845, "meet.js:50 function"},
{(const void*)f4921, "gate.js:49 gateLamps"},
{(const void*)f4948, "tokyo.js:34 near14"}, {(const void*)w4948, "tokyo.js:34 near14"},
{(const void*)f5072, "solid.js:17 outline4"},
{(const void*)w5094, "solid.js:39 function"},
{(const void*)w5328, "rear.js:31 function"},
{(const void*)f5489, "board.js:55 stack3"},
{(const void*)f5498, "board.js:68 W9"},
{(const void*)w5561, "builder.js:31 function"},
{(const void*)f5607, "builder.js:15 target"},
{(const void*)w5614, "builder.js:16 function"},
{(const void*)w5621, "builder.js:21 function"},
{(const void*)w5634, "builder.js:46 function"},
{(const void*)w5656, "builder.js:69 ok"},
{(const void*)f5869, "career.js:662 skyFor"},
{(const void*)w5938, "career.js:851 function"},
{(const void*)w6074, "shoprudy.js:40 function"},
{(const void*)w6151, "shopunder.js:49 at"},
{(const void*)w6213, "shopollie.js:132 function"},
{(const void*)w6291, "shophome.js:55 function"},
{(const void*)f6447, "shopshed.js:229 leaves4"}, {(const void*)w6447, "shopshed.js:229 leaves4"},
{(const void*)w6560, "shopacts.js:23 function"},
{(const void*)w6565, "shopacts.js:31 function"},
{(const void*)w6596, "shopacts.js:67 function"},
{(const void*)w6617, "shopacts.js:98 function"},
{(const void*)w6625, "shopacts.js:113 fx"},
{(const void*)w6758, "shopbig.js:54 function"},
{(const void*)w6936, "shim.js:2 createElement"},
{(const void*)w7001, "draw.js:114 function"},
{(const void*)w7024, "draw.js:179 keys"},
{(const void*)w7076, "draw.js:255 function"},
{(const void*)w7194, "dials2.js:68 back"},
{(const void*)w7204, "dials2.js:100 live"},
{(const void*)w7235, "dials2.js:187 back"},
{(const void*)w7336, "dials2.js:431 max"},
{(const void*)w7393, "dials.js:85 lin"},
{(const void*)w7498, "dials.js:288 up"},
{(const void*)w7520, "dials.js:335 back"},
{(const void*)w7601, "dials.js:442 back"},
{(const void*)w7640, "dials.js:537 dim15"},
{(const void*)w7775, "clocks.js:274 tint"},
{(const void*)w7844, "report.js:46 function"},
{(const void*)w7869, "ready.js:28 constructor"},
{(const void*)w7917, "motion.js:39 zero"},
{(const void*)w7952, "keysigns.js:8 function"},
{(const void*)w7963, "paint.js:78 draw"},
{(const void*)w7981, "paint.js:96 keeps"},
{(const void*)w7986, "paint.js:100 worn"},
{(const void*)w7996, "loads.js:12 function"},
{(const void*)w8070, "threewheel.js:62 built"},
{(const void*)w8106, "traffic.js:78 back"},
{(const void*)w8156, "traffic.js:178 nose"},
{(const void*)w8172, "traffic.js:217 back"},
{(const void*)w8260, "traffic.js:363 back"},
{(const void*)w8267, "traffic.js:371 nose"},
{(const void*)w8343, "traffic.js:509 first"},
{(const void*)w8376, "traffic.js:570 function"},
{(const void*)w8387, "traffic.js:597 back"},
{(const void*)w8389, "traffic.js:601 first"},
{(const void*)w8464, "eight.js:13 function"},
{(const void*)w8607, "dusk.js:26 function"},
{(const void*)w8649, "carart.js:1444 tinted"},
{(const void*)w8788, "young.js:613 bonnet"},
{(const void*)w8855, "street.js:6 ell"},
{(const void*)w8886, "street.js:266 rear"},
{(const void*)w8983, "icons.js:542 front"},
{(const void*)w9009, "cars3.js:19 mesh"},
{(const void*)w9329, "icons.js:48 door"},
{(const void*)w9336, "cars3.js:20 door"},
{(const void*)w9367, "blades.js:39 back"},
{(const void*)w9386, "built.js:32 function"},
{(const void*)w9406, "germanykit.js:41 run3"},
{(const void*)w9427, "form.js:42 closePath"},
{(const void*)w9436, "form.js:45 save"},
{(const void*)w9471, "germanyview.js:5 sun"},
{(const void*)w9477, "germanyview.js:6 lines"},
{(const void*)w9481, "germanyview.js:23 longRoof"},
{(const void*)w9581, "germanydom.js:46 sure"},
{(const void*)w9672, "pumproofs.js:39 function"},
{(const void*)w9721, "germanystation.js:59 function"},
{(const void*)f9943, "germanysights.js:131 h4"},
{(const void*)w9964, "germanysights.js:186 function"},
{(const void*)w9971, "germanyland.js:11 share"},
{(const void*)w10071, "germanyregions.js:53 species"},
{(const void*)w10074, "germanylittles.js:4 out"},
{(const void*)w10111, "germanylittles.js:67 storknest"},
{(const void*)w10216, "roadside.js:33 constructor"},
{(const void*)w10534, "roadyard.js:11 inYard"},
{(const void*)w10535, "roadyard.js:13 fork"},
{(const void*)w10611, "roadsolid.js:17 function"},
{(const void*)w10716, "roadhand.js:130 function"},
{(const void*)w10723, "roadhand.js:154 backs"},
{(const void*)w10749, "roadpast.js:21 secs"},
{(const void*)w10842, "traffic.js:162 brim"},
{(const void*)w11016, "figure.js:38 squat"},
{(const void*)w11018, "figure.js:40 siteat"},
{(const void*)w11134, "fauna.js:114 function"},
{(const void*)w11160, "wildkin.js:139 macaqueWalk"},
{(const void*)w11168, "roadbeasts.js:31 function"},
{(const void*)w11206, "stationroom.js:26 function"},
{(const void*)g11220, "stationroom.js:58 hand"}, {(const void*)w11220, "stationroom.js:58 hand"},
{(const void*)w11326, "roadstop.js:185 rear"},
{(const void*)w11335, "roadstop.js:195 capOf"},
{(const void*)w11354, "stationlocal.js:16 roofBird"},
{(const void*)w11408, "stationplays.js:29 snack"},
{(const void*)w11511, "stationlife.js:17 hx4"},
{(const void*)w11514, "stationlife.js:26 life"},
{(const void*)f11646, "stationlife.js:201 deep4"},
{(const void*)w11657, "stationlife.js:217 function"},
{(const void*)w11736, "stationlife.js:267 fight"},
{(const void*)f11797, "roadherd.js:50 near14"},
{(const void*)w11967, "clouds.js:129 blend_"},
{(const void*)w11998, "weather.js:67 put"},
{(const void*)w12119, "wild.js:136 function"},
{(const void*)w12277, "shopthings.js:119 tins"},
{(const void*)w12578, "alpssights.js:24 tower2"},
{(const void*)w12590, "alpssights.js:42 function"},
{(const void*)w12727, "alpsland.js:68 sign2"},
{(const void*)w12728, "alpsland.js:70 engadin"},
{(const void*)w12780, "alpslittles.js:21 scooters"},
{(const void*)w12791, "alpslittles.js:40 applecrates"},
{(const void*)w12807, "alpslittles.js:64 passdogs"},
{(const void*)w12886, "nevadaview.js:40 cushion"},
{(const void*)w13036, "nevadaland.js:16 slickrock"},
{(const void*)w13092, "nevadaland.js:152 kindOf5"},
{(const void*)w13311, "nevadalittles.js:18 creek"},
{(const void*)w13458, "nevadacity.js:10 wash3"},
{(const void*)w13539, "africaplants.js:4 stick2"},
{(const void*)w13683, "africalittles.js:68 goats"},
{(const void*)w13772, "africaview.js:55 function"},
{(const void*)w13807, "africaview.js:151 shop"},
{(const void*)f13858, "africamarket.js:12 hand7"},
{(const void*)w13919, "asiaview.js:9 near6"},
{(const void*)f13948, "asiaview.js:42 X"},
{(const void*)w14003, "asiaview.js:219 farmer"},
{(const void*)f14005, "asiaview.js:220 draw5"},
{(const void*)f14029, "asiaview.js:280 tw"},
{(const void*)w14189, "asiaplaces.js:199 function"},
{(const void*)w14227, "asiaplaces.js:246 tukrank"},
{(const void*)w14240, "africaplaces.js:11 coco"},
{(const void*)w14287, "africaplaces.js:148 function"},
{(const void*)w14364, "africa.js:9 night4"},
{(const void*)w14418, "africa.js:155 species"},
{(const void*)w14566, "floridaview.js:23 baldcypress"},
{(const void*)w14596, "floridaview.js:136 pier"},
{(const void*)f14646, "floridaview.js:198 g"},
{(const void*)w14659, "floridaview.js:213 function"},
{(const void*)w14732, "floridaview.js:296 pondfountain"},
{(const void*)w14737, "floridaview.js:351 room"},
{(const void*)w14955, "floridacity.js:52 poolhotel"},
{(const void*)w15030, "moonlock.js:13 lock"},
{(const void*)w15118, "moonstamp.js:80 basalt"},
{(const void*)w15163, "moontown.js:61 function"},
{(const void*)w15230, "mooncity.js:15 ground"},
{(const void*)w15233, "mooncity.js:15 may"},
{(const void*)w15295, "moonsky.js:38 round10"},
{(const void*)w15308, "moonlockview.js:16 base5"},
{(const void*)w15323, "moonlockview.js:34 panelAt"},
{(const void*)w15387, "moonstation.js:37 function"},
{(const void*)f15392, "moonstation.js:62 H7"}, {(const void*)w15392, "moonstation.js:62 H7"},
{(const void*)w15458, "dreamview.js:126 rocketgarden"},
{(const void*)w15490, "dream.js:8 mare"},
{(const void*)w15492, "dream.js:12 highland"},
{(const void*)w15501, "dream.js:69 function"},
{(const void*)w15521, "japankit.js:16 yukata"},
{(const void*)w15606, "japantokyo.js:25 can3"},
{(const void*)w15679, "japanplaces.js:18 grove"},
{(const void*)w15761, "japanroad.js:3 plain8"},
{(const void*)w15767, "japanroad.js:37 veil3"},
{(const void*)w15818, "japanlittles.js:74 fireflies"},
{(const void*)w15904, "japancars.js:36 pumpAt"},
{(const void*)w15993, "track.js:44 slide"},
{(const void*)w16040, "stamps.js:34 again"},
{(const void*)w16127, "roofs.js:7 strut"},
{(const void*)w16150, "roofs.js:53 function"},
{(const void*)w16575, "moon.js:91 function"},
{(const void*)f16593, "moon.js:111 at19"}, {(const void*)w16593, "moon.js:111 at19"},
{(const void*)f16624, "moon.js:130 mine7"},
{(const void*)w16679, "moon.js:158 function"},
{(const void*)w16680, "moon.js:158 function"},
{(const void*)w16698, "moon.js:161 function"},
{(const void*)w16722, "moon.js:175 free"},
{(const void*)w16723, "moon.js:179 stale"},
{(const void*)w16787, "form3.js:46 curled"},
{(const void*)w16832, "meet.js:1 board"},
{(const void*)w17186, "scene.js:334 hang"},
{(const void*)f17318, "sky.js:74 up6"},
{(const void*)w17395, "out.js:21 function"},
{(const void*)w17404, "out.js:29 function"},
{(const void*)w17422, "out.js:56 function"},
{(const void*)w17455, "maker.js:25 car3"},
{(const void*)w17508, "fallen.js:7 clamp15"},
{(const void*)w17541, "moonview.js:8 draw"},
{(const void*)w17631, "marks.js:6 share8"},
{(const void*)f17647, "others.js:41 H7"}, {(const void*)w17647, "others.js:41 H7"},
{(const void*)w17657, "others.js:55 function"},
{(const void*)f17760, "view.js:79 twice"},
{(const void*)w17842, "cab.js:23 function"},
{(const void*)w18191, "ride.js:53 function"},
{(const void*)w18315, "garage.js:30 swipe"},
{(const void*)w18330, "garage.js:46 function"},
{(const void*)w18344, "garage.js:66 function"},
{(const void*)w18357, "garage.js:82 function"},
{(const void*)w18402, "link.js:21 drop"},
{(const void*)w18459, "pace.js:31 drive"},
{(const void*)w18488, "rivals.js:139 ponder"},
{(const void*)w18585, "crowd.js:99 function"},
{(const void*)w18589, "crowd.js:130 alarm"},
{(const void*)w18619, "crowd.js:227 function"},
{(const void*)g18660, "crowd.js:280 sound"}, {(const void*)w18660, "crowd.js:280 sound"},
{(const void*)w18680, "surroundlife.js:12 function"},
{(const void*)w18744, "surroundlife.js:78 function"},
{(const void*)w18746, "surroundlife.js:80 function"},
{(const void*)w18747, "surroundlife.js:82 function"},
{(const void*)w18765, "surroundlife.js:100 function"},
{(const void*)w18996, "surround.js:133 function"},
{(const void*)w19099, "surround.js:250 clock"},
{(const void*)w19183, "station.js:142 function"},
{(const void*)w19274, "announcer.js:29 names"},
{(const void*)w19334, "announcer.js:91 function"},
{(const void*)w19355, "announcer.js:107 function"},
{(const void*)w19464, "venue.js:41 ground"},
{(const void*)w19498, "venue.js:99 floor"},
{(const void*)w19554, "venue.js:161 function"},
{(const void*)w19555, "venue.js:163 marks"},
{(const void*)w19712, "reins.js:46 function"},
{(const void*)w19817, "tour.js:109 drink"},
{(const void*)w19851, "tour.js:225 function"},
{(const void*)w19865, "tour.js:248 function"},
{(const void*)w20038, "pad.js:73 function"},
{(const void*)w20049, "rumble.js:12 still"},
{(const void*)w20215, "story.js:155 tease"},
{(const void*)w20283, "story.js:276 lines"},
{(const void*)w20301, "story.js:306 act"},
{(const void*)w20405, "story.js:489 function"},
{(const void*)w20431, "roadwords.js:31 lines"},
{(const void*)w20435, "roadwords.js:33 lines"},
{(const void*)w20459, "career.js:81 the"},
{(const void*)w20521, "career.js:242 expected"},
{(const void*)w20850, "career.js:885 NOTYOURS"},
{(const void*)w21016, "career.js:1056 function"},
{(const void*)w21035, "career.js:1074 function"},
{(const void*)w21102, "careerrun.js:118 slip"},
{(const void*)w21203, "shopmarta.js:35 function"},
{(const void*)w21260, "shopollie.js:1 fits"},
{(const void*)w21300, "shopollie.js:31 function"},
{(const void*)w21334, "shopollie.js:100 function"},
{(const void*)w21447, "shophome.js:1 HALF"},
{(const void*)w21552, "shophome.js:33 function"},
{(const void*)w21560, "shophome.js:39 function"},
{(const void*)w21585, "shophome.js:93 function"},
{(const void*)w21600, "shophome.js:99 function"},
{(const void*)w21668, "shopshed.js:5 function"},
{(const void*)w21733, "shopshed.js:101 function"},
{(const void*)w21807, "shopacts.js:43 lean5"},
{(const void*)w21837, "shoplife.js:20 view"},
{(const void*)w21847, "shoplife.js:22 at"},
{(const void*)w21858, "shoplife.js:24 at"},
{(const void*)w21996, "shopsound.js:20 constructor"},
{(const void*)w22046, "shop.js:27 act"},
{(const void*)w22057, "shop.js:35 step"},
{(const void*)w22130, "shop.js:108 smoke"},
{(const void*)w22242, "shopdeal.js:107 sold"},
{(const void*)w22269, "shopbig.js:65 start"},
{(const void*)w22275, "shopfilm.js:19 clamp59"},
{(const void*)w22368, "firstplaces.js:117 posts"},
{(const void*)w22437, "firstevening.js:70 function"},
{(const void*)w22443, "firstevening.js:79 layout"},
{(const void*)w22488, "firstevening.js:169 function"},
{(const void*)w22626, "lastweek.js:82 function"},
{(const void*)w22640, "weekcard.js:30 smoke5"},
{(const void*)w22754, "weekcard.js:137 dog"},
{(const void*)w22771, "weekcard.js:147 function"},
{(const void*)w22807, "weekcard.js:174 live"},
{(const void*)w22839, "weekcard.js:191 function"},
{(const void*)w22886, "storyart.js:33 lamppost"},
{(const void*)w22903, "storyart.js:51 KITCHEN"},
{(const void*)w22946, "storyart.js:91 page"},
{(const void*)w23068, "storyart.js:143 function"},
{(const void*)w23171, "storyart.js:197 wrist"},
{(const void*)w23210, "storyart.js:210 what"},
{(const void*)w23305, "storyview.js:35 card"},
{(const void*)w23390, "roadcards.js:39 back"},
{(const void*)w23409, "roadcards.js:56 function"},
{(const void*)w23414, "roadcards.js:58 mine5"},
{(const void*)f23430, "roadcards.js:70 shake"},
{(const void*)w23583, "careerview.js:152 function"},
{(const void*)w23604, "careerview.js:175 main"},
{(const void*)w23606, "careerview.js:176 function"},
{(const void*)w23662, "careerview.js:237 function"},
{(const void*)w23686, "careerview.js:263 function"},
{(const void*)w23697, "careerview.js:265 function"},
{(const void*)w23751, "main.js:45 curveOf"},
{(const void*)w23826, "main.js:259 ruled2"},
{(const void*)w23841, "main.js:273 takes2"},
{(const void*)w24333, "main.js:780 function"},
{(const void*)w24346, "main.js:824 function"},
{(const void*)w24360, "main.js:831 show"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
