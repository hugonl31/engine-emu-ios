#include "game.hpp"
// lampsFor 10175
double f59(Value w_9053, Value s2_9054) { Globals& G = *now_; 
Value n3_9055 = null;
for (Walk t700(({ const Value t701 = w_9053; ({ const Value t702[] = {Value((num(s2_9054) - 40.0)), add(s2_9054, Value(420.0)), TX(61)}; invoke(t701, NM(100), SITE(347), t702, uint32_t(3)); }); })); t700.next();) { Value t_9057 = t700.now();
if ((!truthy(n3_9055) || ({ Value t703 = get(n3_9055, NM(101), SITE(348)); less(t703, Value((num(s2_9054) - 15.0)), 0); }))) {
(void)(n3_9055 = t_9057);
}
}
Value c2_9056 = (truthy(({ const Value t706 = ({ const Value t704 = n3_9055; !truthy(t704) ? t704 : Value(!truthy(get(n3_9055, NM(102), SITE(349)))); }); !truthy(t706) ? t706 : Value(!truthy(({ const Value t705[] = {n3_9055}; call(G.warm_348, undefined, t705, uint32_t(1)); }))); })) ? G.COOL_346 : G.WARM2_345);
{ double i_9058 = 0.0;
for (; (i_9058 < 3.0); (i_9058 = (i_9058 + 1.0))) {
(void)({ Value t709 = G.LAMPS_347; double t710 = i_9058; ({ const Value t708 = element(c2_9056, i_9058); put(t709, Value(t710), t708); t708; }); });
} }
return (equal(c2_9056, G.COOL_346) ? 1.0 : 0.0);
}
// V5 10817
double f73(Value y_9149) { 
return (((num(y_9149) / 26.0) + 1.0) / 2.0);
}
// round2 11372
Value f84(Value P15_9246, Value s2_9247, Value k_9248) { Globals& G = *now_; if (missing(k_9248)) k_9248 = Value(1.0); 
Value d_9249 = ({ const Value t928[] = {s2_9247}; call(G.shell_450, undefined, t928, uint32_t(1)); }); Value h4_9250 = element(element(s2_9247, (num(lengthOf(s2_9247, SITE(438))) - 1.0)), 1.0); Value y_9251 = element(element(s2_9247, 0.0), 1.0); double w_9252 = num(({ const Value t929 = global(NM(14), SITE(439)); ({ Arr* t930 = array(1); spread(t930, ({ const Value t931 = s2_9247; ({ const Value t932[] = {Value(function(w85, "", 1, {}, 2))}; invoke(t931, NM(16), SITE(440), t932, uint32_t(1)); }); })); const Value t930r = invoke(t929, NM(130), SITE(441), t930->a, uint32_t(t930->n)); keep(t930); t930r; }); }));
(void)({ const Value t933 = P15_9246; ({ const Value t934[] = {d_9249, y_9251, h4_9250, listed({listed({Value(0.0), G.SH_453, Value(0.55)}), listed({Value(0.14), G.SH_453, Value(0.27)}), listed({Value(0.4), G.SH_453, Value(0.0)})})}; invoke(t933, NM(127), SITE(442), t934, uint32_t(4)); }); });
(void)({ const Value t935 = P15_9246; ({ const Value t936[] = {d_9249, y_9251, h4_9250, listed({listed({Value(0.7), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value((0.25 + (0.2 * num(k_9248))))})})}; invoke(t935, NM(127), SITE(443), t936, uint32_t(4)); }); });
double a2_9253 = (0.15 + (0.2 * num(k_9248)));
(void)({ const Value t937 = P15_9246; ({ const Value t938[] = {d_9249, Value((-w_9252)), Value(w_9252), listed({listed({Value(0.0), G.SH_453, Value(a2_9253)}), listed({Value(0.05), G.SH_453, Value((a2_9253 * 0.45))}), listed({Value((0.05 + (0.1 * num(k_9248)))), G.SH_453, Value(0.0)}), listed({Value((0.95 - (0.1 * num(k_9248)))), G.SH_453, Value(0.0)}), listed({Value(0.95), G.SH_453, Value((a2_9253 * 0.45))}), listed({Value(1.0), G.SH_453, Value(a2_9253)})})}; invoke(t937, NM(131), SITE(444), t938, uint32_t(4)); }); });
return undefined;
}
// function 14884
Value w137(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_9506 = c.fn->held_()[0];   
{ double i_9508 = (-3.0);
for (; (i_9508 < 6.0); (i_9508 = (i_9508 + 1.0))) {
(void)({ const Value t1806 = P15_9506; ({ const Value t1807[] = {({ const Value t1808[] = {listed({Value((-22.0)), Value((88.0 + (i_9508 * 15.0)))}), listed({Value(22.0), Value((112.0 + (i_9508 * 15.0)))}), listed({Value(22.0), Value((119.0 + (i_9508 * 15.0)))}), listed({Value((-22.0)), Value((95.0 + (i_9508 * 15.0)))})}; call(G.pp_444, undefined, t1808, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t1806, NM(116), SITE(823), t1807, uint32_t(2)); }); });
} }
return undefined;
}
// function 19878
Value w202(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10045 = c.fn->held_()[0]; const double e_10046 = num(c.fn->held_()[1]);  Value v_10048 = c[0]; Value i_10049 = c[1]; 
Value a2_10050 = element(q2_10045, Jmax(0.0, (num(i_10049) - 1.0))); Value b_10051 = element(q2_10045, Jmin(e_10046, num(add(i_10049, Value(1.0))))); Value t_10052 = ({ const Value t2812[] = {listed({Value(({ Value t2813 = element(b_10051, 0.0); (num(t2813) - num(element(a2_10050, 0.0))); })), Value(({ Value t2814 = element(b_10051, 1.0); (num(t2814) - num(element(a2_10050, 1.0))); })), Value(({ Value t2815 = element(b_10051, 2.0); (num(t2815) - num(element(a2_10050, 2.0))); }))})}; call(G.unit2_630, undefined, t2812, uint32_t(1)); });
Value w_10053 = ({ const Value t2816[] = {listed({Value(0.0), Value(0.0), Value(1.0)}), t_10052, Value((-num(element(t_10052, 2.0))))}; call(G.add_626, undefined, t2816, uint32_t(3)); });
(void)(w_10053 = (less(({ const Value t2820[] = {w_10053}; call(G.len_629, undefined, t2820, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t2817[] = {({ const Value t2818[] = {listed({Value(1.0), Value(0.0), Value(0.0)}), t_10052, Value((-num(element(t_10052, 0.0))))}; call(G.add_626, undefined, t2818, uint32_t(3)); })}; call(G.unit2_630, undefined, t2817, uint32_t(1)); }) : ({ const Value t2819[] = {w_10053}; call(G.unit2_630, undefined, t2819, uint32_t(1)); })));
return made(SHAPE(26), {v_10048, t_10052, w_10053, ({ const Value t2821[] = {t_10052, w_10053}; call(G.cross_631, undefined, t2821, uint32_t(2)); })});
}
// pane10 24290
Value f325(Value q2_10902, Value open11_10774, Value P15_10739, Value ctx_10722, Value d_10729, Value rgb12_10760, Value base11_10750, Value tone3_10740, Value lv_10735, double W9_10747, Value edge7_10755, Value o_10727, Value p_10730, Value i_10723, double fin2_10737, Value a2_10728, double u_10748, Value grey2_10761, Value ink2_10741) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10774; !truthy(t4631) ? t4631 : P15_10739; }); !truthy(t4632) ? t4632 : q2_10902; }))) {
{
Value g2_10904 = ({ const Value t4633 = ctx_10722; ({ const Value t4634[] = {Value(0.0), get(d_10729, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10729, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10904; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10760, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10904; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10760, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10904; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10760, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10750; set(ctx_10722, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10904; set(ctx_10722, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10722; ({ const Value t4644[] = {q2_10902}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10740, undefined, t4645, uint32_t(1)); }); set(ctx_10722, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10750) * 0.2); set(ctx_10722, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10722; ({ const Value t4649[] = {q2_10902}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10735) ? (W9_10747 * 0.75) : (W9_10747 * 0.8)); f303(Value(t4650), Value((truthy(lv_10735) ? 0.8 : 0.75)), u_10748, ctx_10722, base11_10750); });
(void)({ const Value t4651 = edge7_10755; set(ctx_10722, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10722; ({ const Value t4653[] = {q2_10902}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10739)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10735) ? (W9_10747 * 0.75) : (W9_10747 * 0.8)); f304(q2_10902, t4654, Value(t4655), Value((truthy(lv_10735) ? 0.8 : 0.75)), base11_10750, ctx_10722, P15_10739, grey2_10761, edge7_10755, ink2_10741, u_10748); });
}
if (!truthy(q2_10902)) {
return undefined;
}
Value g_10903 = ({ const Value t4656 = ctx_10722; ({ const Value t4657[] = {Value(0.0), get(d_10729, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10729, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10727, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10905 = element(t4659, 0.0); Value h4_10906 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10903; ({ const Value t4661[] = {t_10905, ({ const Value t4662[] = {h4_10906}; call(tone3_10740, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10750; set(ctx_10722, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10903; set(ctx_10722, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10722; ({ const Value t4666[] = {q2_10902}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10735; !truthy(t4667) ? t4667 : Value(equal(q2_10902, get(p_10730, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10723); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10727, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10727, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10723, element(G.SITS_650, i_10723)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10722, q2_10902, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10727, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10727, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10735, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10722; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10722; ({ const Value t4678[] = {q2_10902}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10722; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10722; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10722, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10722, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10722; ({ const Value t4686[] = {q2_10902}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10722; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10907 = get(d_10729, NM(227), SITE(2690)); double m3_10908 = (num(get(a2_10728, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10760, TX(1), Value((truthy(get(o_10727, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10722, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10750) * fin2_10737); set(ctx_10722, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10722; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10909 = element(t4692, 0.0); Value w_10910 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10722; ({ const Value t4694[] = {add(Value(m3_10908), e_10909), Value((num(H7_10907) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10722; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10908), e_10909); add(t4697, Value((num(H7_10907) * 0.42))); }), H7_10907}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10722; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10908), e_10909); add(t4700, Value((num(H7_10907) * 0.42))); }), w_10910), H7_10907}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10722; ({ const Value t4702[] = {add(add(Value(m3_10908), e_10909), w_10910), Value((num(H7_10907) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10722; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10722; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10722; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10735) ? (W9_10747 * 0.75) : (W9_10747 * 0.8)); f303(Value(t4706), Value((truthy(lv_10735) ? 0.8 : 0.75)), u_10748, ctx_10722, base11_10750); });
(void)({ const Value t4707 = (truthy(get(o_10727, NM(233), SITE(2703))) ? TX(389) : edge7_10755); set(ctx_10722, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10722; ({ const Value t4709[] = {q2_10902}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// function 37954
Value w393(const Call& c) { (void)c;   const Value K2_11378 = c.fn->held_()[0]; const Value w_11381 = c.fn->held_()[1]; const Value q2_11383 = c.fn->held_()[2];  Value p_11384 = c[0]; 
return listed({get(p_11384, NM(493), SITE(3701)), Value(function(w394, "", 0, {K2_11378, p_11384, w_11381, q2_11383}, 2))});
}
// watch2 39425
Value f452(Value f3_11742, Value X_11743, Value Y_11744, Value only2_11745) { Globals& G = *now_; 
Box* NEW_11758 = box();
if (!truthy(G.P2_1137)) {
{
(void)call(f3_11742, undefined, nullptr, uint32_t(0));
return Value(array());
}
}
Value out10_11746 = Value(array()); Value own9_11747 = Value(object());
Box* M7_11748 = box(null); Box* subs_11749 = box(Value(array())); Box* cur_11750 = box(null); Box* told5_11751 = box(Value(false)); Box* n3_11752 = box(Value(0.0));

Value before2_11755 = G.plant_1146;
(void)(G.plant_1146 = Value(function(w455, "plant", 5, {Value(reinterpret_cast<uint64_t>(M7_11748), 0), only2_11745, out10_11746, X_11743, Y_11744}, 2)));
Value strung__11756 = G.wire2_1147;
(void)(G.wire2_1147 = Value(function(w456, "wire2", 2, {Value(reinterpret_cast<uint64_t>(M7_11748), 0), only2_11745, Y_11744, X_11743, out10_11746}, 2)));

NEW_11758->v = made(SHAPE(70), {Value(function(w459, "beginPath", 0, {Value(reinterpret_cast<uint64_t>(subs_11749), 0), Value(reinterpret_cast<uint64_t>(cur_11750), 0), Value(reinterpret_cast<uint64_t>(told5_11751), 0), own9_11747}, 0)), Value(function(w460, "moveTo", 2, {Value(reinterpret_cast<uint64_t>(cur_11750), 0), own9_11747, Value(reinterpret_cast<uint64_t>(subs_11749), 0), Value(reinterpret_cast<uint64_t>(M7_11748), 0)}, 0)), Value(function(w461, "lineTo", 2, {own9_11747, Value(reinterpret_cast<uint64_t>(cur_11750), 0), Value(reinterpret_cast<uint64_t>(subs_11749), 0), Value(reinterpret_cast<uint64_t>(M7_11748), 0)}, 0)), Value(function(w462, "closePath", 0, {Value(reinterpret_cast<uint64_t>(cur_11750), 0), own9_11747}, 0)), Value(function(w463, "quadraticCurveTo", 4, {Value(reinterpret_cast<uint64_t>(cur_11750), 0), own9_11747, Value(reinterpret_cast<uint64_t>(M7_11748), 0), Value(reinterpret_cast<uint64_t>(subs_11749), 0)}, 0)), Value(function(w465, "bezierCurveTo", 6, {Value(reinterpret_cast<uint64_t>(cur_11750), 0), own9_11747, Value(reinterpret_cast<uint64_t>(M7_11748), 0), Value(reinterpret_cast<uint64_t>(subs_11749), 0)}, 0)), Value(function(w467, "arc", 6, {Value(reinterpret_cast<uint64_t>(NEW_11758), 0), own9_11747}, 0)), Value(function(w468, "ellipse", 8, {Value(reinterpret_cast<uint64_t>(NEW_11758), 0), own9_11747}, 0)), Value(function(w469, "rect", 4, {Value(reinterpret_cast<uint64_t>(cur_11750), 0), own9_11747, Value(reinterpret_cast<uint64_t>(subs_11749), 0), Value(reinterpret_cast<uint64_t>(M7_11748), 0)}, 0)), Value(function(w470, "fill", 2, {own9_11747, Value(reinterpret_cast<uint64_t>(told5_11751), 0), Value(reinterpret_cast<uint64_t>(subs_11749), 0), X_11743, Y_11744, out10_11746, Value(reinterpret_cast<uint64_t>(n3_11752), 0)}, 0)), Value(function(w471, "fillText", 3, {out10_11746, X_11743, Y_11744, own9_11747, Value(reinterpret_cast<uint64_t>(M7_11748), 0)}, 0)), Value(function(w472, "fillRect", 4, {own9_11747, Value(reinterpret_cast<uint64_t>(M7_11748), 0), X_11743, Y_11744, out10_11746, Value(reinterpret_cast<uint64_t>(n3_11752), 0)}, 0))});
(void)({ Value t6532 = get(NEW_11758->v, NM(324), SITE(4102)); ({ const Value t6531 = Value(function(w473, "", 8, {Value(reinterpret_cast<uint64_t>(cur_11750), 0), Value(reinterpret_cast<uint64_t>(subs_11749), 0), Value(reinterpret_cast<uint64_t>(M7_11748), 0)}, 0)); set(t6532, NM(220), t6531, SITE(4103)); t6531; }); });
for (Walk t6533(G.MOVES_1138); t6533.next();) { Value k_11875 = t6533.now();
(void)({ const Value t6534 = Value(function(w474, "", 0, {Value(reinterpret_cast<uint64_t>(M7_11748), 0), own9_11747, k_11875}, 0)); put(NEW_11758->v, k_11875, t6534); t6534; });
}
for (Keys t6535(NEW_11758->v); t6535.next();) { Value k_11876 = t6535.now();
{
Value was_11877 = ({ const Value t6536 = element(G.P2_1137, k_11876); put(own9_11747, k_11876, t6536); t6536; }); Value own__11878 = element(NEW_11758->v, k_11876);
(void)({ Value t6538 = G.P2_1137; ({ const Value t6537 = Value(function(w475, "", 0, {only2_11745, was_11877, own__11878}, 0)); put(t6538, k_11876, t6537); t6537; }); });
}
}
Value stop2_11759 = ({ Value t6540; t6540 = ({ const Value t6541 = G.G2_1140; if (t6541.none()) goto L6539; get(t6541, NM(45), SITE(4104)); }); L6539: t6540; });
if (truthy(G.G2_1140)) {
(void)({ Value t6543 = G.G2_1140; ({ const Value t6542 = Value(function(w476, "", 2, {stop2_11759}, 0)); set(t6543, NM(45), t6542, SITE(4105)); t6542; }); });
}
{ Finally fin_6544([&] {
(void)(G.plant_1146 = before2_11755);
(void)(G.wire2_1147 = strung__11756);
if (truthy(G.G2_1140)) {
(void)({ const Value t6545 = stop2_11759; set(G.G2_1140, NM(45), t6545, SITE(4106)); t6545; });
}
for (Keys t6546(NEW_11758->v); t6546.next();) { Value k_11881 = t6546.now();
(void)({ Value t6548 = G.P2_1137; ({ const Value t6547 = element(own9_11747, k_11881); put(t6548, k_11881, t6547); t6547; }); });
}
});
{
(void)call(f3_11742, undefined, nullptr, uint32_t(0));
}
}
return out10_11746;
}
// gable 39712
Value w493(const Call& c) { (void)c;   Box* P15_11903 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11890 = num(c.fn->held_()[1]);  Value a2_11961 = c[0]; Value b_11962 = c[1]; Value w_11963 = c[2]; Value h4_11964 = c[3]; Value rise_11965 = c[4]; Value wall6_11966 = c[5]; Value roof6_11967 = c[6]; Value t6816 = c[7]; if (t6816.undef()) t6816 = Value(0.4); Value ov5_11968 = t6816; 
(void)({ const Value t6817 = P15_11903->v; ({ const Value t6818[] = {listed({listed({a2_11961, b_11962}), listed({a2_11961, add(b_11962, h4_11964)}), listed({add(a2_11961, Value((num(w_11963) / 2.0))), add(add(b_11962, h4_11964), rise_11965)}), listed({add(a2_11961, w_11963), add(b_11962, h4_11964)}), listed({add(a2_11961, w_11963), b_11962})}), wall6_11966}; invoke(t6817, NM(562), SITE(4258), t6818, uint32_t(2)); }); });
double k_11969 = (num(rise_11965) / (num(w_11963) / 2.0)); double t_11970 = Jmax(0.32, (0.9 / m3_11890));
(void)({ const Value t6819 = P15_11903->v; ({ const Value t6820[] = {listed({listed({Value((num(a2_11961) - num(ov5_11968))), Value(({ Value t6821 = add(b_11962, h4_11964); (num(t6821) - (num(ov5_11968) * k_11969)); }))}), listed({add(a2_11961, Value((num(w_11963) / 2.0))), add(add(b_11962, h4_11964), rise_11965)}), listed({add(add(a2_11961, w_11963), ov5_11968), Value(({ Value t6822 = add(b_11962, h4_11964); (num(t6822) - (num(ov5_11968) * k_11969)); }))}), listed({add(add(a2_11961, w_11963), ov5_11968), Value((({ Value t6823 = add(b_11962, h4_11964); (num(t6823) - (num(ov5_11968) * k_11969)); }) + t_11970))}), listed({add(a2_11961, Value((num(w_11963) / 2.0))), add(add(add(b_11962, h4_11964), rise_11965), Value((t_11970 * 1.3)))}), listed({Value((num(a2_11961) - num(ov5_11968))), Value((({ Value t6824 = add(b_11962, h4_11964); (num(t6824) - (num(ov5_11968) * k_11969)); }) + t_11970))})}), ({ const Value t6825 = P15_11903->v; ({ const Value t6826[] = {roof6_11967}; invoke(t6825, NM(565), SITE(4259), t6826, uint32_t(1)); }); })}; invoke(t6819, NM(562), SITE(4260), t6820, uint32_t(2)); }); });
return undefined;
}
// panes 39722
Value w495(const Call& c) { Globals& G = *now_; (void)c;   const double m3_11890 = num(c.fn->held_()[0]); const Value X_11896 = c.fn->held_()[1]; const Value dir_11891 = c.fn->held_()[2]; const Value Y_11897 = c.fn->held_()[3]; const Value c2_11885 = c.fn->held_()[4]; const Value css12_11886 = c.fn->held_()[5]; const Value mixc18_11887 = c.fn->held_()[6]; const Value L5_11888 = c.fn->held_()[7]; const Value col_11901 = c.fn->held_()[8]; const Value x_11892 = c.fn->held_()[9]; Box* ox_11902 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const double y_11893 = num(c.fn->held_()[11]); const Value mat5_11895 = c.fn->held_()[12];  Value a2_11980 = c[0]; Value b_11981 = c[1]; Value nx_11982 = c[2]; Value ny_11983 = c[3]; Value dx_11984 = c[4]; Value dy_11985 = c[5]; Value w_11986 = c[6]; Value h4_11987 = c[7]; Value t6836 = c[8]; if (t6836.undef()) t6836 = Value(1.0); Value seed2_11988 = t6836; Value t6837 = c[9]; if (t6837.undef()) t6837 = Value(object()); Value q2_11989 = t6837; 
if (((m3_11890 * num(w_11986)) < 0.34)) {
return undefined;
}
bool big4_11990 = ((num(nx_11982) * num(ny_11983)) > 14.0); double G22_11991 = (big4_11990 ? 7.0 : (num(nx_11982) * num(ny_11983))); double W9_11992 = Jmax(0.9, (num(w_11986) * m3_11890)); double H7_11993 = Jmax(0.9, (num(h4_11987) * m3_11890)); Value at19_11994 = Value(array());
{ double e_11995 = 0.0;
for (; ({ double t6839 = e_11995; (t6839 < (num(nx_11982) * num(ny_11983))); }); (e_11995 = (e_11995 + 1.0))) {
if ((!truthy(get(q2_11989, NM(87), SITE(4264))) || ({ Value t6841 = ({ const Value t6840[] = {seed2_11988, Value(500.0), Value(e_11995)}; call(G.hash_268, undefined, t6840, uint32_t(3)); }); less(t6841, get(q2_11989, NM(87), SITE(4265)), 0); }))) {
(void)({ const Value t6842 = at19_11994; ({ const Value t6843[] = {listed({f478(({ Value t6844 = add(a2_11980, Value((Jmod(e_11995, num(nx_11982)) * num(dx_11984)))); add(t6844, (less(dir_11891, Value(0.0), 0) ? w_11986 : Value(0.0))); }), x_11892, ox_11902, m3_11890, dir_11891), Value(f479(add(add(b_11981, Value((double(i32((e_11995 / num(nx_11982))) | i32(0.0)) * num(dy_11985)))), h4_11987), y_11893, m3_11890)), Value((big4_11990 ? double(i32((num(({ const Value t6845[] = {seed2_11988, Value(501.0), Value(e_11995)}; call(G.hash_268, undefined, t6845, uint32_t(3)); })) * G22_11991)) | i32(0.0)) : e_11995))})}; invoke(t6842, NM(2), SITE(4266), t6843, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(at19_11994, SITE(4267)))) {
return undefined;
}
(void)({ const Value t6846 = c2_11885; invoke(t6846, NM(119), SITE(4268), nullptr, uint32_t(0)); });
for (Walk t6847(at19_11994); t6847.next();) { const Value t6848 = listOf(t6847.now()); Value u_11996 = element(t6848, 0.0); Value v_11997 = element(t6848, 1.0);
(void)({ const Value t6849 = c2_11885; ({ const Value t6850[] = {u_11996, v_11997, Value(W9_11992), Value(H7_11993)}; invoke(t6849, NM(120), SITE(4269), t6850, uint32_t(4)); }); });
}
(void)({ const Value t6856 = ({ const Value t6851[] = {({ const Value t6852[] = {({ const Value t6853 = L5_11888; ({ const Value t6854[] = {({ const Value t6855 = get(q2_11989, NM(228), SITE(4270)); truthy(t6855) ? t6855 : listed({Value(66.0), Value(80.0), Value(90.0)}); })}; invoke(t6853, NM(193), SITE(4271), t6854, uint32_t(1)); }); }), get(L5_11888, NM(104), SITE(4272)), Value(0.3)}; call(mixc18_11887, undefined, t6852, uint32_t(3)); })}; call(css12_11886, undefined, t6851, uint32_t(1)); }); set(c2_11885, NM(27), t6856, SITE(4273)); t6856; });
(void)({ const Value t6857 = c2_11885; invoke(t6857, NM(204), SITE(4274), nullptr, uint32_t(0)); });
if (truthy(({ const Value t6858 = get(q2_11989, NM(386), SITE(4275)); !truthy(t6858) ? t6858 : Value(((m3_11890 * num(w_11986)) > 5.0)); }))) {
{
(void)({ const Value t6859 = f480(get(q2_11989, NM(386), SITE(4276)), mat5_11895); set(c2_11885, NM(289), t6859, SITE(4277)); t6859; });
(void)({ const double t6860 = Jmax(0.7, (0.09 * m3_11890)); set(c2_11885, NM(290), Value(t6860), SITE(4278)); t6860; });
(void)({ const Value t6861 = c2_11885; invoke(t6861, NM(291), SITE(4279), nullptr, uint32_t(0)); });
}
}
if (less(get(L5_11888, NM(65), SITE(4280)), Value(0.01), 0)) {
return undefined;
}
{ double g_11998 = 0.0;
for (; (g_11998 < G22_11991); (g_11998 = (g_11998 + 1.0))) {
{
Value on14_11999 = (truthy(get(q2_11989, NM(292), SITE(4283))) ? ({ const Value t6863 = L5_11888; ({ const Value t6864[] = {({ const Value t6865[] = {seed2_11988, Value(502.0)}; call(G.hash_268, undefined, t6865, uint32_t(2)); }), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t6863, NM(220), SITE(4281), t6864, uint32_t(4)); }); }) : ({ const Value t6866 = L5_11888; ({ const Value t6867[] = {({ const Value t6868[] = {seed2_11988, Value(503.0), Value(g_11998)}; call(G.hash_268, undefined, t6868, uint32_t(3)); }), ({ const Value t6869[] = {seed2_11988, Value(504.0), Value(g_11998)}; call(G.hash_268, undefined, t6869, uint32_t(3)); })}; invoke(t6866, NM(154), SITE(4282), t6867, uint32_t(2)); }); }));
if (less(on14_11999, Value(0.02), 0)) {
continue;
}
(void)({ const Value t6870 = c2_11885; invoke(t6870, NM(119), SITE(4284), nullptr, uint32_t(0)); });
for (Walk t6871(at19_11994); t6871.next();) { const Value t6872 = listOf(t6871.now()); Value u_12000 = element(t6872, 0.0); Value v_12001 = element(t6872, 1.0); Value e_12002 = element(t6872, 2.0);
if (equal(e_12002, Value(g_11998))) {
(void)({ const Value t6873 = c2_11885; ({ const Value t6874[] = {u_12000, v_12001, Value(W9_11992), Value(H7_11993)}; invoke(t6873, NM(120), SITE(4285), t6874, uint32_t(4)); }); });
}
}
(void)({ const Value t6878 = ({ const Value t6875[] = {({ const Value t6876 = get(q2_11989, NM(189), SITE(4286)); truthy(t6876) ? t6876 : G.WARM4_1157; }), Value((num(({ const Value t6877 = get(q2_11989, NM(265), SITE(4287)); truthy(t6877) ? t6877 : Value(0.9); })) * num(on14_11999)))}; call(css12_11886, undefined, t6875, uint32_t(2)); }); set(c2_11885, NM(27), t6878, SITE(4288)); t6878; });
(void)({ const Value t6879 = c2_11885; invoke(t6879, NM(204), SITE(4289), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// church 42800
Value f589(Value K2_12862, Value x_12863, Value y_12864, Value m3_12865, Value o_12866) { Globals& G = *now_; 
const Value t8653 = K2_12862; needObject(t8653); Value c2_12867 = get(t8653, NM(186), SITE(5395)); Value css12_12868 = get(t8653, NM(555), SITE(5396)); Value mixc18_12869 = get(t8653, NM(556), SITE(5397)); Value L5_12870 = get(t8653, NM(207), SITE(5398)); Value mat5_12872 = ({ const Value t8655 = get(o_12866, NM(559), SITE(5399)); truthy(t8655) ? t8655 : ({ const Value t8654[] = {K2_12862}; call(G.near2_1345, undefined, t8654, uint32_t(1)); }); }); Value fl_12873 = ({ const Value t8656 = L5_12870; ({ const Value t8657[] = {f590(12.0, o_12866)}; invoke(t8656, NM(577), SITE(5400), t8657, uint32_t(1)); }); }); Value wall6_12874 = ({ const Value t8658[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_12872, undefined, t8658, uint32_t(1)); }); double top3_12875 = (15.0 + (5.0 * num(f590(1.0, o_12866)))); double w_12876 = 4.4; Value onion2_12877 = ({ const Value t8659 = get(o_12866, NM(638), SITE(5401)); !t8659.none() ? t8659 : Value(less(f590(2.0, o_12866), Value(0.5), 0)); }); Value cap5_12878 = ({ const Value t8660[] = {(truthy(onion2_12877) ? (less(f590(3.0, o_12866), Value(0.5), 0) ? listed({Value(96.0), Value(142.0), Value(118.0)}) : listed({Value(128.0), Value(66.0), Value(54.0)})) : listed({Value(96.0), Value(84.0), Value(80.0)}))}; call(mat5_12872, undefined, t8660, uint32_t(1)); }); Value ink2_12881 = ({ const Value t8661 = get(o_12866, NM(190), SITE(5402)); truthy(t8661) ? t8661 : get(K2_12862, NM(190), SITE(5403)); }); bool snow2_12882 = less(get(K2_12862, NM(613), SITE(5404)), Value(0.3), 1);
(void)({ const Value t8662 = ink2_12881; set(c2_12867, NM(289), t8662, SITE(5405)); t8662; });
(void)({ const double t8663 = (less(m3_12865, Value(2.5), 1) ? 1.0 : 0.7); set(c2_12867, NM(290), Value(t8663), SITE(5406)); t8663; });

(void)({ const Value t8664 = c2_12867; invoke(t8664, NM(119), SITE(5407), nullptr, uint32_t(0)); });
(void)({ const Value t8665 = c2_12867; ({ const Value t8666[] = {f591((w_12876 - 0.3), x_12863, m3_12865), Value(f592(6.4, y_12864, m3_12865)), Value((15.0 * num(m3_12865))), Value((6.8 * num(m3_12865)))}; invoke(t8665, NM(120), SITE(5408), t8666, uint32_t(4)); }); });
(void)f593(wall6_12874, c2_12867, wall6_12874, fl_12873, css12_12868);
(void)({ const Value t8667 = c2_12867; invoke(t8667, NM(119), SITE(5409), nullptr, uint32_t(0)); });
(void)({ const Value t8668 = c2_12867; ({ const Value t8669[] = {f591((w_12876 - 0.4), x_12863, m3_12865), Value(f592(6.2, y_12864, m3_12865))}; invoke(t8668, NM(326), SITE(5410), t8669, uint32_t(2)); }); });
(void)({ const Value t8670 = c2_12867; ({ const Value t8671[] = {f591(w_12876, x_12863, m3_12865), Value(f592(11.4, y_12864, m3_12865))}; invoke(t8670, NM(276), SITE(5411), t8671, uint32_t(2)); }); });
(void)({ const Value t8672 = c2_12867; ({ const Value t8673[] = {f591((w_12876 + 13.0), x_12863, m3_12865), Value(f592(11.4, y_12864, m3_12865))}; invoke(t8672, NM(276), SITE(5412), t8673, uint32_t(2)); }); });
(void)({ const Value t8674 = c2_12867; ({ const Value t8675[] = {f591((w_12876 + 15.4), x_12863, m3_12865), Value(f592(6.2, y_12864, m3_12865))}; invoke(t8674, NM(276), SITE(5413), t8675, uint32_t(2)); }); });
(void)f593((snow2_12882 ? ({ const Value t8676[] = {({ const Value t8677[] = {get(L5_12870, NM(104), SITE(5414)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_12870, NM(576), SITE(5415))))))}; call(mixc18_12869, undefined, t8677, uint32_t(3)); })}; call(css12_12868, undefined, t8676, uint32_t(1)); }) : ({ const Value t8678[] = {listed({Value(112.0), Value(78.0), Value(64.0)})}; call(mat5_12872, undefined, t8678, uint32_t(1)); })), c2_12867, wall6_12874, fl_12873, css12_12868);
if (less(m3_12865, Value(0.8), 1)) {
{
(void)({ const Value t8686 = ({ const Value t8679[] = {({ const Value t8680[] = {({ const Value t8681[] = {({ const Value t8682 = L5_12870; ({ const Value t8683[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t8682, NM(193), SITE(5416), t8683, uint32_t(1)); }); }), get(L5_12870, NM(104), SITE(5417)), Value(0.3)}; call(mixc18_12869, undefined, t8681, uint32_t(3)); }), G.WARM7_1340, Value((0.7 * num(({ const Value t8684 = L5_12870; ({ const Value t8685[] = {f590(13.0, o_12866), Value((-1.0)), Value((-4.0)), Value(1.0)}; invoke(t8684, NM(220), SITE(5418), t8685, uint32_t(4)); }); }))))}; call(mixc18_12869, undefined, t8680, uint32_t(3)); })}; call(css12_12868, undefined, t8679, uint32_t(1)); }); set(c2_12867, NM(27), t8686, SITE(5419)); t8686; });
{ double e_12889 = 0.0;
for (; (e_12889 < 4.0); (e_12889 = (e_12889 + 1.0))) {
{
(void)({ const Value t8688 = c2_12867; invoke(t8688, NM(119), SITE(5420), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = c2_12867; ({ const Value t8690[] = {f591(((w_12876 + 2.0) + (e_12889 * 3.2)), x_12863, m3_12865), Value(f592(4.0, y_12864, m3_12865)), Value((0.9 * num(m3_12865))), Value((2.4 * num(m3_12865)))}; invoke(t8689, NM(120), SITE(5421), t8690, uint32_t(4)); }); });
(void)({ const Value t8691 = c2_12867; ({ const Value t8692[] = {f591(((w_12876 + 2.45) + (e_12889 * 3.2)), x_12863, m3_12865), Value(f592(4.0, y_12864, m3_12865)), Value((0.45 * num(m3_12865))), Value(M_PI), Value(0.0)}; invoke(t8691, NM(275), SITE(5422), t8692, uint32_t(5)); }); });
(void)({ const Value t8693 = c2_12867; invoke(t8693, NM(204), SITE(5423), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t8694 = c2_12867; invoke(t8694, NM(119), SITE(5424), nullptr, uint32_t(0)); });
(void)({ const Value t8695 = c2_12867; ({ const Value t8696[] = {f591(0.0, x_12863, m3_12865), Value(f592(top3_12875, y_12864, m3_12865)), Value((w_12876 * num(m3_12865))), Value(((top3_12875 + 0.4) * num(m3_12865)))}; invoke(t8695, NM(120), SITE(5425), t8696, uint32_t(4)); }); });
(void)f593(wall6_12874, c2_12867, wall6_12874, fl_12873, css12_12868);
(void)({ const Value t8697 = c2_12867; invoke(t8697, NM(119), SITE(5426), nullptr, uint32_t(0)); });
if (truthy(onion2_12877)) {
{
(void)({ const Value t8698 = c2_12867; ({ const Value t8699[] = {f591((-0.4), x_12863, m3_12865), Value(f592(top3_12875, y_12864, m3_12865))}; invoke(t8698, NM(326), SITE(5427), t8699, uint32_t(2)); }); });
(void)({ const Value t8700 = c2_12867; ({ const Value t8701[] = {f591((w_12876 + 0.4), x_12863, m3_12865), Value(f592(top3_12875, y_12864, m3_12865))}; invoke(t8700, NM(276), SITE(5428), t8701, uint32_t(2)); }); });
(void)({ const Value t8702 = c2_12867; ({ const Value t8703[] = {f591((w_12876 - 0.3), x_12863, m3_12865), Value(f592((top3_12875 + 0.8), y_12864, m3_12865))}; invoke(t8702, NM(276), SITE(5429), t8703, uint32_t(2)); }); });
(void)({ const Value t8704 = c2_12867; ({ const Value t8705[] = {f591((w_12876 + 1.2), x_12863, m3_12865), Value(f592((top3_12875 + 2.6), y_12864, m3_12865)), f591((w_12876 - 0.2), x_12863, m3_12865), Value(f592((top3_12875 + 4.0), y_12864, m3_12865)), f591(((w_12876 / 2.0) + 0.45), x_12863, m3_12865), Value(f592((top3_12875 + 4.9), y_12864, m3_12865))}; invoke(t8704, NM(338), SITE(5430), t8705, uint32_t(6)); }); });
(void)({ const Value t8706 = c2_12867; ({ const Value t8707[] = {f591(((w_12876 / 2.0) + 0.5), x_12863, m3_12865), Value(f592((top3_12875 + 6.0), y_12864, m3_12865))}; invoke(t8706, NM(276), SITE(5431), t8707, uint32_t(2)); }); });
(void)({ const Value t8708 = c2_12867; ({ const Value t8709[] = {f591(((w_12876 / 2.0) + 1.0), x_12863, m3_12865), Value(f592((top3_12875 + 6.8), y_12864, m3_12865)), f591(((w_12876 / 2.0) + 0.3), x_12863, m3_12865), Value(f592((top3_12875 + 7.4), y_12864, m3_12865)), f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592((top3_12875 + 9.2), y_12864, m3_12865))}; invoke(t8708, NM(338), SITE(5432), t8709, uint32_t(6)); }); });
(void)({ const Value t8710 = c2_12867; ({ const Value t8711[] = {f591(((w_12876 / 2.0) - 0.3), x_12863, m3_12865), Value(f592((top3_12875 + 7.4), y_12864, m3_12865)), f591(((w_12876 / 2.0) - 1.0), x_12863, m3_12865), Value(f592((top3_12875 + 6.8), y_12864, m3_12865)), f591(((w_12876 / 2.0) - 0.5), x_12863, m3_12865), Value(f592((top3_12875 + 6.0), y_12864, m3_12865))}; invoke(t8710, NM(338), SITE(5433), t8711, uint32_t(6)); }); });
(void)({ const Value t8712 = c2_12867; ({ const Value t8713[] = {f591(((w_12876 / 2.0) - 0.45), x_12863, m3_12865), Value(f592((top3_12875 + 4.9), y_12864, m3_12865))}; invoke(t8712, NM(276), SITE(5434), t8713, uint32_t(2)); }); });
(void)({ const Value t8714 = c2_12867; ({ const Value t8715[] = {f591(0.2, x_12863, m3_12865), Value(f592((top3_12875 + 4.0), y_12864, m3_12865)), f591((-1.2), x_12863, m3_12865), Value(f592((top3_12875 + 2.6), y_12864, m3_12865)), f591(0.3, x_12863, m3_12865), Value(f592((top3_12875 + 0.8), y_12864, m3_12865))}; invoke(t8714, NM(338), SITE(5435), t8715, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t8716 = c2_12867; ({ const Value t8717[] = {f591((-0.5), x_12863, m3_12865), Value(f592(top3_12875, y_12864, m3_12865))}; invoke(t8716, NM(326), SITE(5436), t8717, uint32_t(2)); }); });
(void)({ const Value t8718 = c2_12867; ({ const Value t8719[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592(((top3_12875 + 12.0) + (5.0 * num(f590(4.0, o_12866)))), y_12864, m3_12865))}; invoke(t8718, NM(276), SITE(5437), t8719, uint32_t(2)); }); });
(void)({ const Value t8720 = c2_12867; ({ const Value t8721[] = {f591((w_12876 + 0.5), x_12863, m3_12865), Value(f592(top3_12875, y_12864, m3_12865))}; invoke(t8720, NM(276), SITE(5438), t8721, uint32_t(2)); }); });
}
}
(void)f593(cap5_12878, c2_12867, wall6_12874, fl_12873, css12_12868);
double tip2_12884 = (truthy(onion2_12877) ? (top3_12875 + 9.2) : ((top3_12875 + 12.0) + (5.0 * num(f590(4.0, o_12866)))));
(void)({ const Value t8722 = c2_12867; invoke(t8722, NM(119), SITE(5439), nullptr, uint32_t(0)); });
(void)({ const Value t8723 = c2_12867; ({ const Value t8724[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592(tip2_12884, y_12864, m3_12865))}; invoke(t8723, NM(326), SITE(5440), t8724, uint32_t(2)); }); });
(void)({ const Value t8725 = c2_12867; ({ const Value t8726[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592((tip2_12884 + 1.7), y_12864, m3_12865))}; invoke(t8725, NM(276), SITE(5441), t8726, uint32_t(2)); }); });
if (less(m3_12865, Value(1.2), 1)) {
{
(void)({ const Value t8727 = c2_12867; ({ const Value t8728[] = {f591(((w_12876 / 2.0) - 0.5), x_12863, m3_12865), Value(f592((tip2_12884 + 1.1), y_12864, m3_12865))}; invoke(t8727, NM(326), SITE(5442), t8728, uint32_t(2)); }); });
(void)({ const Value t8729 = c2_12867; ({ const Value t8730[] = {f591(((w_12876 / 2.0) + 0.5), x_12863, m3_12865), Value(f592((tip2_12884 + 1.1), y_12864, m3_12865))}; invoke(t8729, NM(276), SITE(5443), t8730, uint32_t(2)); }); });
}
}
(void)({ const Value t8731 = c2_12867; invoke(t8731, NM(291), SITE(5444), nullptr, uint32_t(0)); });
if (less(m3_12865, Value(1.0), 1)) {
{
(void)({ const Value t8732 = c2_12867; invoke(t8732, NM(119), SITE(5445), nullptr, uint32_t(0)); });
(void)({ const Value t8733 = c2_12867; ({ const Value t8734[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592((top3_12875 - 2.0), y_12864, m3_12865)), Value((1.1 * num(m3_12865))), Value(0.0), Value(G.TAU12_1338)}; invoke(t8733, NM(275), SITE(5446), t8734, uint32_t(5)); }); });
(void)({ const Value t8736 = ({ const Value t8735[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_12872, undefined, t8735, uint32_t(1)); }); set(c2_12867, NM(27), t8736, SITE(5447)); t8736; });
(void)({ const Value t8737 = c2_12867; invoke(t8737, NM(204), SITE(5448), nullptr, uint32_t(0)); });
(void)({ const double t8738 = 0.7; set(c2_12867, NM(290), Value(t8738), SITE(5449)); t8738; });
(void)({ const Value t8739 = c2_12867; invoke(t8739, NM(291), SITE(5450), nullptr, uint32_t(0)); });
double t_12890 = ({ double t8740 = (num(get(get(K2_12862, NM(268), SITE(5451)), NM(174), SITE(5452))) / 12.0); (t8740 * G.TAU12_1338); }); double u_12891 = ({ Value t8741 = get(get(K2_12862, NM(268), SITE(5453)), NM(174), SITE(5454)); (num(t8741) * G.TAU12_1338); });
(void)({ const Value t8742 = c2_12867; invoke(t8742, NM(119), SITE(5455), nullptr, uint32_t(0)); });
(void)({ const Value t8743 = c2_12867; ({ const Value t8744[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592((top3_12875 - 2.0), y_12864, m3_12865))}; invoke(t8743, NM(326), SITE(5456), t8744, uint32_t(2)); }); });
(void)({ const Value t8745 = c2_12867; ({ const Value t8746[] = {({ Value t8747 = f591((w_12876 / 2.0), x_12863, m3_12865); add(t8747, Value(((std::sin(t_12890) * 0.6) * num(m3_12865)))); }), Value(({ double t8748 = f592((top3_12875 - 2.0), y_12864, m3_12865); (t8748 - ((std::cos(t_12890) * 0.6) * num(m3_12865))); }))}; invoke(t8745, NM(276), SITE(5457), t8746, uint32_t(2)); }); });
(void)({ const Value t8749 = c2_12867; ({ const Value t8750[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592((top3_12875 - 2.0), y_12864, m3_12865))}; invoke(t8749, NM(326), SITE(5458), t8750, uint32_t(2)); }); });
(void)({ const Value t8751 = c2_12867; ({ const Value t8752[] = {({ Value t8753 = f591((w_12876 / 2.0), x_12863, m3_12865); add(t8753, Value(((std::sin(u_12891) * 0.9) * num(m3_12865)))); }), Value(({ double t8754 = f592((top3_12875 - 2.0), y_12864, m3_12865); (t8754 - ((std::cos(u_12891) * 0.9) * num(m3_12865))); }))}; invoke(t8751, NM(276), SITE(5459), t8752, uint32_t(2)); }); });
(void)({ const Value t8755 = TX(565); set(c2_12867, NM(289), t8755, SITE(5460)); t8755; });
(void)({ const Value t8756 = c2_12867; invoke(t8756, NM(291), SITE(5461), nullptr, uint32_t(0)); });
(void)({ const Value t8757 = ink2_12881; set(c2_12867, NM(289), t8757, SITE(5462)); t8757; });
(void)({ const Value t8762 = ({ const Value t8758[] = {({ const Value t8759[] = {({ const Value t8760 = L5_12870; ({ const Value t8761[] = {listed({Value(50.0), Value(58.0), Value(64.0)})}; invoke(t8760, NM(193), SITE(5463), t8761, uint32_t(1)); }); }), get(L5_12870, NM(104), SITE(5464)), Value(0.3)}; call(mixc18_12869, undefined, t8759, uint32_t(3)); })}; call(css12_12868, undefined, t8758, uint32_t(1)); }); set(c2_12867, NM(27), t8762, SITE(5465)); t8762; });
(void)({ const Value t8763 = c2_12867; ({ const Value t8764[] = {f591(((w_12876 / 2.0) - 0.5), x_12863, m3_12865), Value(f592((top3_12875 - 4.0), y_12864, m3_12865)), m3_12865, Value((1.7 * num(m3_12865)))}; invoke(t8763, NM(46), SITE(5466), t8764, uint32_t(4)); }); });
(void)({ const Value t8765 = c2_12867; invoke(t8765, NM(119), SITE(5467), nullptr, uint32_t(0)); });
(void)({ const Value t8766 = c2_12867; ({ const Value t8767[] = {f591(((w_12876 / 2.0) - 0.7), x_12863, m3_12865), Value(f592(2.0, y_12864, m3_12865)), Value((1.4 * num(m3_12865))), Value((2.4 * num(m3_12865)))}; invoke(t8766, NM(120), SITE(5468), t8767, uint32_t(4)); }); });
(void)({ const Value t8768 = c2_12867; ({ const Value t8769[] = {f591((w_12876 / 2.0), x_12863, m3_12865), Value(f592(2.0, y_12864, m3_12865)), Value((0.7 * num(m3_12865))), Value(M_PI), Value(0.0)}; invoke(t8768, NM(275), SITE(5469), t8769, uint32_t(5)); }); });
(void)({ const Value t8771 = ({ const Value t8770[] = {listed({Value(92.0), Value(64.0), Value(46.0)})}; call(mat5_12872, undefined, t8770, uint32_t(1)); }); set(c2_12867, NM(27), t8771, SITE(5470)); t8771; });
(void)({ const Value t8772 = c2_12867; invoke(t8772, NM(204), SITE(5471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// across4 49018
Value f789(Value s2_13968, Box* find2_13474, Box* here3_13473, Box* journeys9_13443, Box* JOURNEYS_13437, Box* seed2_13433, Box* N8_13451, Box* chapters_13445, Box* build9_13469, Box* land2_13435, Box* REG_13436) { Globals& G = *now_; 
Value c2_13969 = f783(s2_13968, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469); double x_13970 = (num(s2_13968) - num(get(c2_13969, NM(486), SITE(6806)))); Value l_13971 = get(c2_13969, NM(732), SITE(6807)); Value a2_13972 = ((x_13970 < 120.0) ? f788(f754(c2_13969, journeys9_13443, JOURNEYS_13437, seed2_13433), land2_13435, REG_13436, seed2_13433) : null); Value b_13973 = (((num(get(c2_13969, NM(101), SITE(6808))) - num(s2_13968)) < 120.0) ? f788(f753(c2_13969, journeys9_13443, JOURNEYS_13437, seed2_13433), land2_13435, REG_13436, seed2_13433) : null);
if (truthy(({ const Value t10874 = a2_13972; !truthy(t10874) ? t10874 : Value(!equal(a2_13972, get(element(l_13971, 0.0), NM(80), SITE(6809)))); }))) {
{
Value h4_13977 = ({ const Value t10875[] = {a2_13972, get(element(l_13971, 0.0), NM(80), SITE(6810))}; call(G.taper_310, undefined, t10875, uint32_t(2)); });
if (less(Value(x_13970), h4_13977, 0)) {
return ({ const Value t10876[] = {element(G.SHAPES_292, a2_13972), ({ Value t10877 = G.SHAPES_292; element(t10877, get(element(l_13971, 0.0), NM(80), SITE(6811))); }), Value((0.5 + (0.5 * num(({ const Value t10878[] = {Value((x_13970 / num(h4_13977)))}; call(G.S2_266, undefined, t10878, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10876, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t10881 = b_13973; !truthy(t10881) ? t10881 : Value(!equal(b_13973, get(({ const Value t10879 = l_13971; ({ const Value t10880[] = {Value((-1.0))}; invoke(t10879, NM(81), SITE(6812), t10880, uint32_t(1)); }); }), NM(80), SITE(6813)))); }))) {
{
Value h4_13978 = ({ const Value t10882[] = {b_13973, get(({ const Value t10883 = l_13971; ({ const Value t10884[] = {Value((-1.0))}; invoke(t10883, NM(81), SITE(6814), t10884, uint32_t(1)); }); }), NM(80), SITE(6815))}; call(G.taper_310, undefined, t10882, uint32_t(2)); }); double d_13979 = (num(get(c2_13969, NM(101), SITE(6816))) - num(s2_13968));
if (less(Value(d_13979), h4_13978, 0)) {
return ({ const Value t10885[] = {({ Value t10888 = G.SHAPES_292; element(t10888, get(({ const Value t10886 = l_13971; ({ const Value t10887[] = {Value((-1.0))}; invoke(t10886, NM(81), SITE(6817), t10887, uint32_t(1)); }); }), NM(80), SITE(6818))); }), element(G.SHAPES_292, b_13973), Value((0.5 - (0.5 * num(({ const Value t10889[] = {Value((d_13979 / num(h4_13978)))}; call(G.S2_266, undefined, t10889, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10885, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_13971, SITE(6819)), Value(1.0))) {
return ({ Value t10890 = G.SHAPES_292; element(t10890, get(element(l_13971, 0.0), NM(80), SITE(6820))); });
}
double i_13974 = (num(lengthOf(l_13971, SITE(6821))) - 1.0);
while (((i_13974 > 0.0) && less(get(element(l_13971, i_13974), NM(7), SITE(6822)), Value(x_13970), 1))) {
(i_13974 = (i_13974 - 1.0));
}
Value now4_13975 = element(l_13971, i_13974); Value q2_13976 = element(l_13971, (i_13974 + 1.0));
if (truthy(i_13974)) {
{
Value h4_13980 = ({ const Value t10891[] = {get(element(l_13971, (i_13974 - 1.0)), NM(80), SITE(6823)), get(now4_13975, NM(80), SITE(6824))}; call(G.taper_310, undefined, t10891, uint32_t(2)); });
if (less(Value((x_13970 - num(get(now4_13975, NM(7), SITE(6825))))), h4_13980, 0)) {
return ({ const Value t10892[] = {({ Value t10893 = G.SHAPES_292; element(t10893, get(element(l_13971, (i_13974 - 1.0)), NM(80), SITE(6826))); }), ({ Value t10894 = G.SHAPES_292; element(t10894, get(now4_13975, NM(80), SITE(6827))); }), Value((0.5 + (0.5 * num(({ const Value t10895[] = {Value(((x_13970 - num(get(now4_13975, NM(7), SITE(6828)))) / num(h4_13980)))}; call(G.S2_266, undefined, t10895, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10892, uint32_t(3)); });
}
}
}
if (truthy(q2_13976)) {
{
Value h4_13981 = ({ const Value t10896[] = {get(now4_13975, NM(80), SITE(6829)), get(q2_13976, NM(80), SITE(6830))}; call(G.taper_310, undefined, t10896, uint32_t(2)); });
if (less(Value((num(get(q2_13976, NM(7), SITE(6831))) - x_13970)), h4_13981, 0)) {
return ({ const Value t10897[] = {({ Value t10898 = G.SHAPES_292; element(t10898, get(now4_13975, NM(80), SITE(6832))); }), ({ Value t10899 = G.SHAPES_292; element(t10899, get(q2_13976, NM(80), SITE(6833))); }), Value((0.5 - (0.5 * num(({ const Value t10900[] = {Value(((num(get(q2_13976, NM(7), SITE(6834))) - x_13970) / num(h4_13981)))}; call(G.S2_266, undefined, t10900, uint32_t(1)); })))))}; call(G.blend2_294, undefined, t10897, uint32_t(3)); });
}
}
}
return ({ Value t10901 = G.SHAPES_292; element(t10901, get(now4_13975, NM(80), SITE(6835))); });
}
Value w789(const Call& c) { (void)c; Box* find2_13474 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13473 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13451 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13445 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13469 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f789(c[0], find2_13474, here3_13473, journeys9_13443, JOURNEYS_13437, seed2_13433, N8_13451, chapters_13445, build9_13469, land2_13435, REG_13436)); }
// pressure 49111
double f807(Value h4_14048) { 
return (101325.0 * Jpow((1.0 - ((0.0065 * num(h4_14048)) / 288.15)), 5.25588));
}
// skyline 55582
Value f905(Value K2_14856, double n3_14857, Value z_14858, double dx_14859, double i0_14860, double N8_14861, Value Y_14862) { Globals& G = *now_; 
Value M7_14863 = get(get(get(K2_14856, NM(500), SITE(8247)), NM(104), SITE(8248)), NM(854), SITE(8249)); Value R6_14864 = element(get(M7_14863, NM(855), SITE(8250)), z_14858); Value key7_14865 = get(K2_14856, NM(104), SITE(8251));
Value m3_14866 = ({ const Value t12678 = G.store2_1774; ({ const Value t12679[] = {key7_14865}; invoke(t12678, NM(75), SITE(8252), t12679, uint32_t(1)); }); });
if (!truthy(m3_14866)) {
(void)({ const Value t12680 = G.store2_1774; ({ const Value t12681[] = {key7_14865, (m3_14866 = Value(object()))}; invoke(t12680, NM(76), SITE(8253), t12681, uint32_t(2)); }); });
}
Value r4_14867 = element(m3_14866, z_14858);
if ((!truthy(r4_14867) || !equal(get(r4_14867, NM(557), SITE(8254)), Value(dx_14859)))) {
(void)(r4_14867 = ({ Value t12687 = m3_14866; ({ const Value t12686 = ({ const Value t12682[] = {get(get(K2_14856, NM(500), SITE(8255)), NM(492), SITE(8256)), Value(n3_14857), ({ Obj* t12683 = object(2); t12683->put(NM(191), Value((({ Value t12685 = get(R6_14864, NM(433), SITE(8257)); (num(t12685) - (({ Value t12684 = get(R6_14864, NM(227), SITE(8258)); (num(t12684) - num(get(R6_14864, NM(433), SITE(8259)))); }) * 1.1)); }) - 500.0))); copyInto(t12683, R6_14864); Value{t12683}; }), Value(dx_14859)}; construct(G.Row_1775, t12682, uint32_t(4)); }); put(t12687, z_14858, t12686); t12686; }); }));
}
double g_14868 = ({ double t12689 = ({ Value t12688 = get(R6_14864, NM(127), SITE(8260)); (num(t12688) * num(get(K2_14856, NM(116), SITE(8261)))); }); (t12689 / num(add(z_14858, get(K2_14856, NM(587), SITE(8262))))); }); Value yh_14869 = get(K2_14856, NM(856), SITE(8263));
{ double i_14870 = 0.0;
for (; (i_14870 < N8_14861); (i_14870 = (i_14870 + 1.0))) {
(void)({ double t12695 = i_14870; ({ const double t12694 = (num(yh_14869) - (({ Value t12693 = ({ const Value t12691 = r4_14867; ({ const Value t12692[] = {Value((i0_14860 + i_14870))}; invoke(t12691, NM(81), SITE(8264), t12692, uint32_t(1)); }); }); (num(t12693) - num(get(K2_14856, NM(857), SITE(8265)))); }) * g_14868)); put(Y_14862, Value(t12695), Value(t12694)); t12694; }); });
} }
return r4_14867;
}
// inPool 55932
bool f927(Value p_15126, double x_15127, double y_15128, Value b_15129) { if (missing(b_15129)) b_15129 = get(p_15126, NM(129), SITE(8560)); 
if (truthy(({ const Value t13152 = get(p_15126, NM(485), SITE(8561)); !truthy(t13152) ? t13152 : Value(({ double t13151 = (x_15127 * Jsign(num(get(p_15126, NM(485), SITE(8562))))); (t13151 > std::fabs(num(get(p_15126, NM(485), SITE(8563))))); })); }))) {
return false;
}
Value s2_15130 = get(p_15126, NM(492), SITE(8564)); double X_15131 = ({ double t13153 = (x_15127 + (0.05 * std::sin(num(add(Value((y_15128 * 3.9)), s2_15130))))); (t13153 + (0.018 * std::sin((((y_15128 * 8.3) + (x_15127 * 5.0)) + (num(s2_15130) * 2.1))))); }); double Y_15132 = ({ double t13154 = (y_15128 + (0.09 * std::sin((((x_15127 * 4.6) + (y_15128 * 1.9)) + (num(s2_15130) * 1.3))))); (t13154 + (0.025 * std::sin(((x_15127 * 10.0) + (num(s2_15130) * 0.7))))); });
double f3_15133 = 0.0;
{ double j_15134 = 0.0;
for (; (j_15134 < 16.0); (void)(j_15134 = (j_15134 + 4.0))) {
{
double u_15135 = ({ double t13156 = (X_15131 - num(element(b_15129, j_15134))); (t13156 / num(element(b_15129, (j_15134 + 2.0)))); }); double v_15136 = ({ double t13157 = (Y_15132 - num(element(b_15129, (j_15134 + 1.0)))); (t13157 / num(element(b_15129, (j_15134 + 3.0)))); }); double q2_15137 = (1.0 - (((u_15135 * u_15135) + (v_15136 * v_15136)) * 0.25));
if ((q2_15137 > 0.0)) {
(void)(f3_15133 = (f3_15133 + (q2_15137 * q2_15137)));
}
}
} }
return (f3_15133 > 0.5625);
}
// function 58452
Value w1091(const Call& c) { (void)c;   Box* c2_15419 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value f3_15687 = c.fn->held_()[1];  Value g2_15688 = c[0]; 
Value k2_15689 = c2_15419->v;
(void)(c2_15419->v = g2_15688);
(void)call(f3_15687, undefined, nullptr, uint32_t(0));
(void)(c2_15419->v = k2_15689);
return undefined;
}
// function 61792
Value w1198(const Call& c) { (void)c;   const Value x_16641 = c.fn->held_()[0]; const double w_16643 = num(c.fn->held_()[1]);  Value y_16644 = c[0]; 
return listed({listed({x_16641, y_16644}), listed({add(x_16641, Value(w_16643)), y_16644})});
}
// function 62616
Value w1255(const Call& c) { (void)c;   const Value K2_16947 = c.fn->held_()[0]; const Value i_16948 = c.fn->held_()[1]; const Value B14_16973 = c.fn->held_()[2]; const Value T6_16965 = c.fn->held_()[3]; const Value look7_16962 = c.fn->held_()[4]; const Value me_16949 = c.fn->held_()[5];   
return f1258(K2_16947, i_16948, B14_16973, T6_16965, look7_16962, me_16949);
}
// function 64374
Value w1420(const Call& c) { (void)c;     Value q2_17534 = c[0]; 
return Value(({ const bool t21522 = true; set(q2_17534, NM(1135), Value(t21522), SITE(13625)); t21522; }));
}
// function 64426
static Sleeper g1425(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17547 = c[0]; 
Value kind3_17548 = (equal(get(get(S44_17547, NM(219), SITE(13699)), NM(104), SITE(13700)), TX(47)) ? TX(1473) : (equal(get(get(S44_17547, NM(219), SITE(13697)), NM(104), SITE(13698)), TX(48)) ? TX(1474) : TX(1475))); Value t_17549 = ({ const Value t21633 = S44_17547; ({ const Value t21634[] = {kind3_17548, null, made(SHAPE(287), {Value((num(get(S44_17547, NM(7), SITE(13701))) - 1.2)), get(S44_17547, NM(493), SITE(13702))})}; invoke(t21633, NM(1130), SITE(13703), t21634, uint32_t(3)); }); });
(void)({ const double t21635 = 1.0; set(t_17549, NM(370), Value(t21635), SITE(13704)); t21635; });
(void)({ const bool t21636 = true; set(t_17549, NM(735), Value(t21636), SITE(13705)); t21636; });
Value go4_17550 = ({ const Value t21637 = S44_17547; ({ const Value t21638[] = {({ const Value t21639 = t_17549; ({ const Value t21640[] = {add(get(S44_17547, NM(7), SITE(13706)), Value(0.6)), get(S44_17547, NM(493), SITE(13707)), made(SHAPE(270), {Value(0.1)})}; invoke(t21639, NM(1127), SITE(13708), t21640, uint32_t(3)); }); })}; invoke(t21637, NM(453), SITE(13709), t21638, uint32_t(1)); }); });
Value a2_17551 = ({ const Value t21641 = S44_17547; ({ const Value t21642[] = {TX(1131), TX(9)}; invoke(t21641, NM(1129), SITE(13710), t21642, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21643 = a2_17551; ({ const Value t21644[] = {add(get(S44_17547, NM(7), SITE(13711)), Value(1.9)), get(S44_17547, NM(493), SITE(13712))}; invoke(t21643, NM(1127), SITE(13713), t21644, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21645 = a2_17551; ({ const Value t21646[] = {TX(925), Value(2.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21645, NM(1131), SITE(13714), t21646, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21647 = a2_17551; ({ const Value t21648[] = {add(get(t_17549, NM(7), SITE(13715)), Value(0.6)), get(S44_17547, NM(493), SITE(13716))}; invoke(t21647, NM(1127), SITE(13717), t21648, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21649 = a2_17551; ({ const Value t21650[] = {TX(1235), Value(3.0), made(SHAPE(272), {Value((-1.0))})}; invoke(t21649, NM(1131), SITE(13718), t21650, uint32_t(3)); }); })});
(void)({ const bool t21651 = true; set(go4_17550, NM(1072), Value(t21651), SITE(13719)); t21651; });
(void)({ const Value t21652 = get(go4_17550, NM(1148), SITE(13720)); invoke(t21652, NM(1149), SITE(13721), nullptr, uint32_t(0)); });
(void)({ const Value t21653 = t_17549; invoke(t21653, NM(780), SITE(13722), nullptr, uint32_t(0)); });
(void)({ const double t21654 = 0.75; set(t_17549, NM(145), Value(t21654), SITE(13723)); t21654; });
(void)({ const double t21655 = (num(get(a2_17551, NM(7), SITE(13724))) - 0.3); set(t_17549, NM(7), Value(t21655), SITE(13725)); t21655; });
(void)({ const Value t21657 = ({ const Value t21656 = TX(1375); set(a2_17551, NM(723), t21656, SITE(13726)); t21656; }); set(a2_17551, NM(361), t21657, SITE(13727)); t21657; });
Value carry2_17552 = ({ const Value t21658 = S44_17547; ({ const Value t21659[] = {({ const Value t21660 = Value(function(w1426, "", 0, {t_17549, a2_17551}, 0)); call(t21660, undefined, nullptr, uint32_t(0)); })}; invoke(t21658, NM(453), SITE(13728), t21659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21661 = a2_17551; ({ const Value t21662[] = {add(get(S44_17547, NM(7), SITE(13729)), Value(3.2)), get(S44_17547, NM(493), SITE(13730)), made(SHAPE(292), {Value(0.8), Value(true)})}; invoke(t21661, NM(1127), SITE(13731), t21662, uint32_t(3)); }); })});
(void)({ const double t21663 = 0.0; set(a2_17551, NM(723), Value(t21663), SITE(13732)); t21663; });
(void)({ const double t21664 = 0.0; set(t_17549, NM(145), Value(t21664), SITE(13733)); t21664; });
(void)({ carry2_17552; undefined; });
(void)(co_await Each{({ const Value t21665 = a2_17551; ({ const Value t21666[] = {TX(1235), Value(1.5)}; invoke(t21665, NM(1131), SITE(13734), t21666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21667 = a2_17551; ({ const Value t21668[] = {TX(1413), Value(2.0)}; invoke(t21667, NM(1131), SITE(13735), t21668, uint32_t(2)); }); })});
(void)({ const Value t21669 = S44_17547; ({ const Value t21670[] = {({ const Value t21671 = a2_17551; ({ const Value t21672[] = {Value((-1.0))}; invoke(t21671, NM(143), SITE(13736), t21672, uint32_t(1)); }); })}; invoke(t21669, NM(453), SITE(13737), t21670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21673 = t_17549; ({ const Value t21674[] = {add(element(get(S44_17547, NM(603), SITE(13738)), 1.0), Value(1.0)), get(S44_17547, NM(493), SITE(13739)), made(SHAPE(293), {Value(0.35), Value(function(w1427, "stop", 0, {S44_17547}, 2))})}; invoke(t21673, NM(1127), SITE(13740), t21674, uint32_t(3)); }); })});
(void)({ const bool t21675 = true; set(t_17549, NM(1135), Value(t21675), SITE(13741)); t21675; });
co_return undefined;
}
Value w1425(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1425(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 64470
Value w1430(const Call& c) { (void)c;     Value S44_17557 = c[0]; 
return TX(1165);
}
// n 64721
Value w1480(const Call& c) { (void)c;     Value S44_17659 = c[0]; 
return ({ const Value t22276 = S44_17659; ({ const Value t22277[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t22276, NM(1128), SITE(14171), t22277, uint32_t(3)); }); });
}
// function 64826
static Sleeper g1498(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_17329 = c.fn->held_()[0]; Value S44_17695 = c[0]; 
Value a2_17696 = ({ const Value t22494 = S44_17695; ({ const Value t22495[] = {({ const Value t22496 = S44_17695; ({ const Value t22497[] = {TX(1126), ({ Obj* t22498 = object(2); copyInto(t22498, CREW_17329); t22498->put(NM(890), ({ 0.0; undefined; })); Value{t22498}; })}; invoke(t22496, NM(425), SITE(14315), t22497, uint32_t(2)); }); }), TX(13)}; invoke(t22494, NM(1129), SITE(14316), t22495, uint32_t(2)); }); }); Value b_17697 = ({ const Value t22499 = S44_17695; ({ const Value t22500[] = {({ const Value t22501 = S44_17695; ({ const Value t22502[] = {TX(1126), ({ Obj* t22503 = object(3); copyInto(t22503, CREW_17329); t22503->put(NM(890), ({ 0.0; undefined; })); t22503->put(NM(297), Value(0.0)); Value{t22503}; })}; invoke(t22501, NM(425), SITE(14317), t22502, uint32_t(2)); }); }), TX(13)}; invoke(t22499, NM(1129), SITE(14318), t22500, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22504 = S44_17695; ({ const Value t22505[] = {({ const Value t22506 = a2_17696; ({ const Value t22507[] = {add(get(S44_17695, NM(7), SITE(14319)), Value(0.6)), get(S44_17695, NM(493), SITE(14320)), made(SHAPE(281), {Value(true)})}; invoke(t22506, NM(1127), SITE(14321), t22507, uint32_t(3)); }); }), ({ const Value t22508 = b_17697; ({ const Value t22509[] = {Value((num(get(S44_17695, NM(7), SITE(14322))) - 0.6)), get(S44_17695, NM(493), SITE(14323)), made(SHAPE(281), {Value(true)})}; invoke(t22508, NM(1127), SITE(14324), t22509, uint32_t(3)); }); })}; invoke(t22504, NM(292), SITE(14325), t22505, uint32_t(2)); }); })});
(void)({ const double t22511 = ({ const double t22510 = 1.0; set(b_17697, NM(370), Value(t22510), SITE(14326)); t22510; }); set(a2_17696, NM(370), Value(t22511), SITE(14327)); t22511; });
(void)(co_await Each{({ const Value t22512 = S44_17695; ({ const Value t22513[] = {({ const Value t22514 = a2_17696; ({ const Value t22515[] = {TX(1413), Value(3.0)}; invoke(t22514, NM(1131), SITE(14328), t22515, uint32_t(2)); }); }), ({ const Value t22516 = b_17697; ({ const Value t22517[] = {TX(1364), Value(3.4)}; invoke(t22516, NM(1131), SITE(14329), t22517, uint32_t(2)); }); })}; invoke(t22512, NM(292), SITE(14330), t22513, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22518 = S44_17695; ({ const Value t22519[] = {({ const Value t22520 = a2_17696; ({ const Value t22521[] = {TX(1364), Value(3.4)}; invoke(t22520, NM(1131), SITE(14331), t22521, uint32_t(2)); }); }), ({ const Value t22522 = b_17697; ({ const Value t22523[] = {TX(1364), Value(3.4)}; invoke(t22522, NM(1131), SITE(14332), t22523, uint32_t(2)); }); })}; invoke(t22518, NM(292), SITE(14333), t22519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22524 = a2_17696; ({ const Value t22525[] = {TX(499), Value(1.5)}; invoke(t22524, NM(1131), SITE(14334), t22525, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22526 = S44_17695; ({ const Value t22527[] = {({ const Value t22528 = a2_17696; ({ const Value t22529[] = {TX(78)}; invoke(t22528, NM(143), SITE(14335), t22529, uint32_t(1)); }); }), ({ const Value t22530 = b_17697; ({ const Value t22531[] = {TX(78)}; invoke(t22530, NM(143), SITE(14336), t22531, uint32_t(1)); }); })}; invoke(t22526, NM(292), SITE(14337), t22527, uint32_t(2)); }); })});
co_return undefined;
}
Value w1498(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1498(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65458
Value w1589(const Call& c) { (void)c;     Value a2_17906 = c[0]; 
return Value(({ const bool t24081 = true; set(a2_17906, NM(1158), Value(t24081), SITE(15354)); t24081; }));
}
// function 69045
Value w1864(const Call& c) { (void)c;     Value a2_18689 = c[0]; 
return ({ const Value t29305 = a2_18689; ({ const Value t29306[] = {TX(499), Value(4.0)}; invoke(t29305, NM(1131), SITE(18806), t29306, uint32_t(2)); }); });
}
// pose2 72368
Value f1945(Value g_19100, Value q2_19101, Value K2_19102) { Globals& G = *now_; 
Value T6_19103 = get(g_19100, NM(1195), SITE(19860)); Value B14_19104 = ({ const Value t30489 = ({ Value t30486; t30486 = ({ const Value t30487 = get(get(get(K2_19102, NM(500), SITE(19861)), NM(104), SITE(19862)), NM(1219), SITE(19863)); if (t30487.none()) goto L30485; element(t30487, get(q2_19101, NM(152), SITE(19864))); }); L30485: t30486; }); truthy(t30489) ? t30489 : ({ Value t30488 = G.BEASTS_1948; element(t30488, get(q2_19101, NM(152), SITE(19865))); }); }); Value wild3_19105 = ({ Value t30490 = G.WILD3_2230; element(t30490, get(q2_19101, NM(152), SITE(19866))); }); bool still13_19106 = (!truthy(get(q2_19101, NM(220), SITE(19867))) && !truthy(get(q2_19101, NM(1220), SITE(19868)))); Value sit2_19107 = ({ const Value t30493 = ({ const Value t30492 = ({ const Value t30491 = get(T6_19103, NM(363), SITE(19869)); !truthy(t30491) ? t30491 : Value(equal(get(q2_19101, NM(1221), SITE(19870)), TX(500))); }); !truthy(t30492) ? t30492 : Value(less(get(q2_19101, NM(990), SITE(19871)), Value(0.6), 0)); }); !truthy(t30493) ? t30493 : Value(still13_19106); }); double r4_19108 = std::sin(({ double t30495 = ({ Value t30494 = get(K2_19102, NM(502), SITE(19872)); (num(t30494) * (0.13 + (0.1 * num(get(q2_19101, NM(990), SITE(19873)))))); }); (t30495 + (num(get(q2_19101, NM(632), SITE(19874))) * 2.1)); })); Value hide_19109 = ({ Value t30497; t30497 = ({ const Value t30499 = ({ Value t30498 = G.HIDES_2245; element(t30498, get(q2_19101, NM(152), SITE(19875))); }); if (t30499.none()) goto L30496; element(t30499, std::floor(({ Value t30501 = get(q2_19101, NM(990), SITE(19876)); (num(t30501) * num(lengthOf(({ Value t30500 = G.HIDES_2245; element(t30500, get(q2_19101, NM(152), SITE(19877))); }), SITE(19878)))); }))); }); L30496: t30497; }); double hop2_19110 = (truthy(({ const Value t30503 = get(q2_19101, NM(145), SITE(19881)); !truthy(t30503) ? t30503 : get(T6_19103, NM(1222), SITE(19882)); })) ? ({ Value t30502 = get(T6_19103, NM(1222), SITE(19879)); (num(t30502) * std::fabs(std::sin((num(get(q2_19101, NM(302), SITE(19880))) * 0.9)))); }) : 0.0);
if (!truthy(B14_19104)) {
return null;
}
return made(SHAPE(372), {B14_19104, (truthy(sit2_19107) ? get(T6_19103, NM(363), SITE(19883)) : get(q2_19101, NM(152), SITE(19884))), made(SHAPE(373), {get(q2_19101, NM(370), SITE(19885)), (still13_19106 ? ({ 0.0; undefined; }) : (truthy(wild3_19105) ? get(q2_19101, NM(302), SITE(19886)) : Value(({ double t30506 = ((num(get(q2_19101, NM(302), SITE(19887))) * 2.0) * M_PI); (t30506 / num(({ const Value t30505 = ({ const Value t30504[] = {get(q2_19101, NM(152), SITE(19888)), Value((!!truthy(get(q2_19101, NM(617), SITE(19889))) && !!truthy(get(q2_19101, NM(220), SITE(19890))))), get(q2_19101, NM(111), SITE(19891))}; call(G.STRIDE_1901, undefined, t30504, uint32_t(3)); }); truthy(t30505) ? t30505 : Value((0.8 * num(get(B14_19104, NM(227), SITE(19892))))); }))); })))), ({ double t30507 = (num(get(g_19100, NM(126), SITE(19893))) * 31.0); add(Value(t30507), get(q2_19101, NM(632), SITE(19894))); }), Value((!!truthy(get(q2_19101, NM(617), SITE(19895))) && !!truthy(get(q2_19101, NM(220), SITE(19896))))), (truthy(({ const Value t30508 = wild3_19105; !truthy(t30508) ? t30508 : Value(hop2_19110); })) ? Value(hop2_19110) : ({ 0.0; undefined; })), Value((((still13_19106 && !equal(get(q2_19101, NM(1221), SITE(19897)), TX(1794))) && !truthy(get(g_19100, NM(1224), SITE(19898)))) ? (num(({ const Value t30509[] = {Value(r4_19108), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t30509, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t30510 = (num(get(K2_19102, NM(502), SITE(19899))) * 1.4); (t30510 + (num(get(q2_19101, NM(632), SITE(19900))) * 2.0)); })), get(q2_19101, NM(111), SITE(19901)), (equal(get(q2_19101, NM(152), SITE(19904)), TX(1610)) ? ({ Value t30512 = G.COATS3_2244; element(t30512, std::floor(({ Value t30511 = get(q2_19101, NM(990), SITE(19902)); (num(t30511) * num(lengthOf(G.COATS3_2244, SITE(19903)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_19101, NM(152), SITE(19906)), TX(1610)) ? Value(Jmod(num(get(q2_19101, NM(632), SITE(19905))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_19101, NM(152), SITE(19908)), TX(1795)) ? Value((Jmod(num(get(q2_19101, NM(632), SITE(19907))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t30514; t30514 = ({ const Value t30515 = hide_19109; if (t30515.none()) goto L30513; element(t30515, 0.0); }); L30513: t30514; }), ({ Value t30517; t30517 = ({ const Value t30518 = hide_19109; if (t30518.none()) goto L30516; element(t30518, 1.0); }); L30516: t30517; }), get(T6_19103, NM(1010), SITE(19909)), (equal(get(q2_19101, NM(152), SITE(19912)), TX(1604)) ? Value((truthy(({ const Value t30519 = get(q2_19101, NM(1220), SITE(19910)); truthy(t30519) ? t30519 : get(g_19100, NM(1224), SITE(19911)); })) ? 0.9 : (0.3 + (0.3 * r4_19108)))) : ({ 0.0; undefined; }))})});
}
// soft3 76560
Value f2028(Value c2_20335, Value x_20336, Value y_20337, Value rx_20338, Value ry_20339, Value col_20340, Value a2_20341) { Globals& G = *now_; 
if ((less(a2_20341, Value(0.006), 0) || !G.DOM9_2390)) {
return undefined;
}
Value q2_20342 = listed({Value(double(i32(num(element(col_20340, 0.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20340, 1.0))) >> (u32(3.0) & 31))), Value(double(i32(num(element(col_20340, 2.0))) >> (u32(3.0) & 31)))}); double id_20343 = ({ double t32645 = ({ double t32644 = double(int32_t(u32(num(element(q2_20342, 0.0))) << (u32(10.0) & 31))); double(i32(t32644) | i32(double(int32_t(u32(num(element(q2_20342, 1.0))) << (u32(5.0) & 31))))); }); double(i32(t32645) | i32(num(element(q2_20342, 2.0)))); });
Value p_20344 = ({ const Value t32646 = G.puffs_2391; ({ const Value t32647[] = {Value(id_20343)}; invoke(t32646, NM(75), SITE(21130), t32647, uint32_t(1)); }); });
if (!truthy(p_20344)) {
{
if (less(get(G.puffs_2391, NM(111), SITE(21131)), Value(40.0), 1)) {
(void)({ const Value t32648 = G.puffs_2391; invoke(t32648, NM(530), SITE(21132), nullptr, uint32_t(0)); });
}
(void)(p_20344 = ({ const Value t32649 = global(NM(5), SITE(21133)); ({ const Value t32650[] = {TX(19)}; invoke(t32649, NM(41), SITE(21134), t32650, uint32_t(1)); }); }));
(void)({ Value t32653 = p_20344; ({ const double t32652 = ({ const double t32651 = 48.0; set(p_20344, NM(42), Value(t32651), SITE(21135)); t32651; }); set(t32653, NM(29), Value(t32652), SITE(21136)); t32652; }); });
Value g_20346 = ({ const Value t32654 = p_20344; ({ const Value t32655[] = {TX(20)}; invoke(t32654, NM(43), SITE(21137), t32655, uint32_t(1)); }); }); Value r4_20347 = ({ const Value t32656 = g_20346; ({ const Value t32657[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; invoke(t32656, NM(44), SITE(21138), t32657, uint32_t(6)); }); }); Value t_20348 = glue({Value(double(i32(double(int32_t(u32(num(element(q2_20342, 0.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20342, 1.0))) << (u32(3.0) & 31)))) | i32(4.0))), TX(1), Value(double(i32(double(int32_t(u32(num(element(q2_20342, 2.0))) << (u32(3.0) & 31)))) | i32(4.0)))});
(void)({ const Value t32658 = r4_20347; ({ const Value t32659[] = {Value(0.0), glue({TX(218), t_20348, TX(1823)})}; invoke(t32658, NM(45), SITE(21139), t32659, uint32_t(2)); }); });
(void)({ const Value t32660 = r4_20347; ({ const Value t32661[] = {Value(0.35), glue({TX(218), t_20348, TX(1824)})}; invoke(t32660, NM(45), SITE(21140), t32661, uint32_t(2)); }); });
(void)({ const Value t32662 = r4_20347; ({ const Value t32663[] = {Value(0.7), glue({TX(218), t_20348, TX(468)})}; invoke(t32662, NM(45), SITE(21141), t32663, uint32_t(2)); }); });
(void)({ const Value t32664 = r4_20347; ({ const Value t32665[] = {Value(1.0), glue({TX(218), t_20348, TX(469)})}; invoke(t32664, NM(45), SITE(21142), t32665, uint32_t(2)); }); });
(void)({ const Value t32666 = r4_20347; set(g_20346, NM(27), t32666, SITE(21143)); t32666; });
(void)({ const Value t32667 = g_20346; ({ const Value t32668[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t32667, NM(46), SITE(21144), t32668, uint32_t(4)); }); });
(void)({ const Value t32669 = G.puffs_2391; ({ const Value t32670[] = {Value(id_20343), p_20344}; invoke(t32669, NM(76), SITE(21145), t32670, uint32_t(2)); }); });
}
}
Value was_20345 = get(c2_20335, NM(30), SITE(21146));
(void)({ const double t32671 = (num(was_20345) * Jmin(1.0, num(a2_20341))); set(c2_20335, NM(30), Value(t32671), SITE(21147)); t32671; });
(void)({ const Value t32672 = c2_20335; ({ const Value t32673[] = {p_20344, Value((num(x_20336) - num(rx_20338))), Value((num(y_20337) - num(ry_20339))), Value((num(rx_20338) * 2.0)), Value((num(ry_20339) * 2.0))}; invoke(t32672, NM(47), SITE(21148), t32673, uint32_t(5)); }); });
(void)({ const Value t32674 = was_20345; set(c2_20335, NM(30), t32674, SITE(21149)); t32674; });
return undefined;
}
Value w2028(const Call& c) { (void)c;  return Value(f2028(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 79106
Value w2089(const Call& c) { (void)c;   const Value c2_20542 = c.fn->held_()[0];  Value p_20727 = c[0]; Value i_20728 = c[1]; 
return ({ const Value t33597 = c2_20542; const Value t33598 = element(t33597, (truthy(i_20728) ? TX(257) : TX(258))); ({ const Value t33599[] = {element(p_20727, 0.0), Value((({ Value t33600 = element(p_20727, 1.0); (num(t33600) - num(element(p_20727, 2.0))); }) - 1.0))}; call(t33598, t33597, t33599, uint32_t(2)); }); });
}
// function 80054
Value w2199(const Call& c) { (void)c;   const Value z0_21322 = c.fn->held_()[0]; const Value Q6_21161 = c.fn->held_()[1]; const Value c2_21149 = c.fn->held_()[2]; const Value PX_21150 = c.fn->held_()[3]; const Value X0_21163 = c.fn->held_()[4]; const Value dX_21165 = c.fn->held_()[5]; const Value PY_21151 = c.fn->held_()[6]; const Value P15_21166 = c.fn->held_()[7]; const double a2_21324 = num(c.fn->held_()[8]);  Value i_21328 = c[0]; Value n3_21329 = c[1]; 
Value z_21330 = ({ const Value t34518[] = {element(Q6_21161, i_21328)}; call(z0_21322, undefined, t34518, uint32_t(1)); });
(void)({ const Value t34519 = c2_21149; const Value t34520 = element(t34519, (truthy(n3_21329) ? TX(257) : TX(258))); ({ const Value t34521[] = {({ const Value t34522[] = {add(X0_21163, Value((num(i_21328) * num(dX_21165)))), z_21330}; call(PX_21150, undefined, t34522, uint32_t(2)); }), ({ const Value t34523[] = {add(element(P15_21166, i_21328), Value(a2_21324)), z_21330}; call(PY_21151, undefined, t34523, uint32_t(2)); })}; call(t34520, t34519, t34521, uint32_t(2)); }); });
return undefined;
}
// die2 80420
Value f2222(double k_21605, Value seed2_21495, Value t_21494) { Globals& G = *now_; 
return ({ const Value t35276[] = {seed2_21495, Value((2100.0 + k_21605)), Value((((num(t_21494) / 24.0) * 2.0) + 0.5))}; call(G.noise_269, undefined, t35276, uint32_t(3)); });
}
// share9 80662
double f2232(double s2_21724, double k_21725) { 
return (s2_21724 / (s2_21724 + k_21725));
}
// rainbow 82312
Value f2272(Value turn9_22410, Box* sky3_22061, Box* here3_22050, Box* L5_22080, Box* sunEl_22062, Value world_22024, Box* s2_22045, Value st6_22025, Box* f3_22043, Box* c2_22022) { Globals& G = *now_; 
Value el2_22411 = get(get(sky3_22061->v, NM(575), SITE(23979)), NM(605), SITE(23980)); double a2_22412 = ({ double t37423 = ({ double t37419 = ({ double t37417 = ({ double t37415 = ({ double t37413 = (1.3 * num(get(here3_22050->v, NM(754), SITE(23981)))); (t37413 * (1.0 - (0.93 * num(({ const Value t37412[] = {get(L5_22080->v, NM(1246), SITE(23982)), Value(0.08), Value(0.5)}; call(G.ease_267, undefined, t37412, uint32_t(3)); }))))); }); (t37415 * (1.0 - num(({ const Value t37414[] = {get(here3_22050->v, NM(489), SITE(23983)), Value(0.25), Value(0.6)}; call(G.ease_267, undefined, t37414, uint32_t(3)); })))); }); (t37417 * num(({ const Value t37416[] = {sunEl_22062->v, Value(1.0), Value(5.0)}; call(G.ease_267, undefined, t37416, uint32_t(3)); }))); }); (t37419 * (1.0 - num(({ const Value t37418[] = {sunEl_22062->v, Value(36.0), Value(41.0)}; call(G.ease_267, undefined, t37418, uint32_t(3)); })))); }); (t37423 * num(({ const Value t37420[] = {({ const Value t37421[] = {get(world_22024, NM(492), SITE(23984)), Value(880.0), Value(({ double t37422 = (num(s2_22045->v) / 60000.0); (t37422 + (num(get(st6_22025, NM(174), SITE(23985))) * 0.1)); }))}; call(G.noise_269, undefined, t37421, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_267, undefined, t37420, uint32_t(3)); }))); });
if ((a2_22412 < 0.03)) {
return undefined;
}
Value az_22413 = add(get(get(sky3_22061->v, NM(575), SITE(23986)), NM(608), SITE(23987)), Value(M_PI)); Value band7_22414 = listed({listed({Value(42.4), TX(1973)}), listed({Value(41.9), TX(1974)}), listed({Value(41.4), TX(1975)}), listed({Value(40.9), TX(1976)}), listed({Value(40.4), TX(1977)}), listed({Value(39.9), TX(1978)})});
double N8_22415 = 24.0;
(void)({ Value t37425 = c2_22022->v; ({ const double t37424 = Jmax(1.0, ((((num(f3_22043->v) * G.RAD8_2618) * 2.5) / N8_22415) * 1.9)); set(t37425, NM(290), Value(t37424), SITE(23988)); t37424; }); });
{ double n3_22422 = 0.0;
for (; (n3_22422 <= N8_22415); (n3_22422 = (n3_22422 + 1.0))) {
{
const Value t37427 = listOf(f2273(n3_22422, N8_22415, band7_22414)); Value r4_22423 = element(t37427, 0.0); Value q2_22424 = element(t37427, 1.0); Value dim15_22425 = element(t37427, 2.0);
(void)({ const Value t37428 = c2_22022->v; invoke(t37428, NM(119), SITE(23989), nullptr, uint32_t(0)); });
bool pen7_22426 = false;
{ double i_22427 = 0.0;
for (; (i_22427 <= 40.0); (i_22427 = (i_22427 + 1.0))) {
{
double t_22428 = ((-1.6) + ((3.2 * i_22427) / 40.0)); double R6_22429 = (num(r4_22423) * G.RAD8_2618); double e_22430 = std::asin(num(({ const Value t37430[] = {Value((((-std::sin(num(el2_22411))) * std::cos(R6_22429)) + ((std::cos(num(el2_22411)) * std::sin(R6_22429)) * std::cos(t_22428)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t37430, uint32_t(3)); }))); double da_22431 = std::atan2((std::sin(R6_22429) * std::sin(t_22428)), ((std::cos(R6_22429) * std::cos(num(el2_22411))) + ((std::sin(R6_22429) * std::sin(num(el2_22411))) * std::cos(t_22428)))); Value p_22432 = ((e_22430 > (-0.01)) ? ({ const Value t37431[] = {add(az_22413, Value(da_22431)), Value(e_22430)}; call(turn9_22410, undefined, t37431, uint32_t(2)); }) : null);
if (!truthy(p_22432)) {
{
(void)(pen7_22426 = false);
continue;
}
}
if (pen7_22426) { (void)({ const Value t37432 = c2_22022->v; ({ const Value t37433[] = {element(p_22432, 0.0), element(p_22432, 1.0)}; invoke(t37432, NM(276), SITE(23990), t37433, uint32_t(2)); }); });
 } else { (void)({ const Value t37434 = c2_22022->v; ({ const Value t37435[] = {element(p_22432, 0.0), element(p_22432, 1.0)}; invoke(t37434, NM(326), SITE(23991), t37435, uint32_t(2)); }); });
 }
(void)(pen7_22426 = true);
}
} }
(void)({ Value t37438 = c2_22022->v; ({ const Value t37437 = ({ const Value t37436[] = {q2_22424, Value(((0.22 * a2_22412) * num(dim15_22425)))}; call(G.css2_2554, undefined, t37436, uint32_t(2)); }); set(t37438, NM(289), t37437, SITE(23992)); t37437; }); });
(void)({ const Value t37439 = c2_22022->v; invoke(t37439, NM(291), SITE(23993), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// glareLow 83126
Value f2312(double q2_22739, Box* inTunnel_22140, Box* L5_22080, Box* w_22027, Box* yh_22055, Box* here3_22050, Box* sunX_22064, Value box11_22023, Box* c2_22022, Box* bot_22056) { Globals& G = *now_; 
if (truthy(({ const Value t38070 = inTunnel_22140->v; truthy(t38070) ? t38070 : Value(less(get(L5_22080->v, NM(1439), SITE(24323)), Value(0.02), 0)); }))) {
return undefined;
}
double R6_22740 = (num(w_22027->v) * 0.74); double Y0_22741 = (num(yh_22055->v) - 6.0); double A4_22742 = ({ double t38074 = ({ double t38071 = ((0.3 * q2_22739) * num(get(L5_22080->v, NM(1439), SITE(24324)))); (t38071 * (1.0 - (0.5 * num(get(here3_22050->v, NM(533), SITE(24325)))))); }); (t38074 * (1.0 - num(({ const Value t38072[] = {Value(std::fabs(({ double t38073 = (num(sunX_22064->v) - num(get(box11_22023, NM(7), SITE(24326)))); (t38073 - (num(w_22027->v) / 2.0)); }))), Value((num(w_22027->v) * 0.5)), Value((num(w_22027->v) * 1.1))}; call(G.ease_267, undefined, t38072, uint32_t(3)); })))); });
if ((A4_22742 < 0.006)) {
return undefined;
}
Value g_22743 = ({ const Value t38075 = c2_22022->v; ({ const Value t38076[] = {sunX_22064->v, Value(Y0_22741), Value(0.0), sunX_22064->v, Value(Y0_22741), Value(R6_22740)}; invoke(t38075, NM(44), SITE(24327), t38076, uint32_t(6)); }); });
for (Walk t38077(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t38077.next();) { const Value t38078 = listOf(t38077.now()); Value u_22745 = element(t38078, 0.0); Value e_22746 = element(t38078, 1.0);
(void)({ const Value t38079 = g_22743; ({ const Value t38080[] = {u_22745, ({ const Value t38081[] = {get(L5_22080->v, NM(349), SITE(24328)), Value((A4_22742 * num(e_22746)))}; call(G.css2_2554, undefined, t38081, uint32_t(2)); })}; invoke(t38079, NM(45), SITE(24329), t38080, uint32_t(2)); }); });
}
(void)({ const Value t38082 = g_22743; set(c2_22022->v, NM(27), t38082, SITE(24330)); t38082; });
double y02_22744 = Jmax(num(get(box11_22023, NM(8), SITE(24331))), (Y0_22741 - R6_22740));
(void)({ const Value t38083 = c2_22022->v; ({ const Value t38084[] = {get(box11_22023, NM(7), SITE(24332)), Value(y02_22744), w_22027->v, Value((Jmin(num(bot_22056->v), (Y0_22741 + R6_22740)) - y02_22744))}; invoke(t38083, NM(46), SITE(24333), t38084, uint32_t(4)); }); });
return undefined;
}
// all6 84032
Value f2393(double most2_23358, Box* c2_22022, Value l_23354, Value draw5_23355) { 
(void)({ const Value t39569 = c2_22022->v; invoke(t39569, NM(119), SITE(25155), nullptr, uint32_t(0)); });
{ double i_23359 = 0.0;
for (; ({ double t39571 = i_23359; less(Value(t39571), lengthOf(l_23354, SITE(25156)), 0); }); (void)(i_23359 = (i_23359 + 5.0))) {
if (less(element(l_23354, (i_23359 + 3.0)), Value(most2_23358), 2)) {
(void)({ const Value t39572[] = {Value(i_23359)}; call(draw5_23355, undefined, t39572, uint32_t(1)); });
}
} }
return undefined;
}
// verge5 86195
Value f2550(Value R03_24443, Value world_22024, Value V5_22162, Box* X0_22158, double dX_22157, double M7_22160, Value bridges_22175, Box* tunnels_22176, Box* near15_22174, Box* smear_22124, Box* RG_22036, Box* stop2_22178, Box* f3_22043, Box* bot_22056, Box* yh_22055, Box* dz_22035, Box* bare6_22071, Box* white2_22074, Value rested_22241, Value N__22164, Value P15_22161, Box* X1_22159, Box* s2_22045, Value off3_22033, Box* frost_22113, Box* L5_22080, Box* dry6_22114, Box* now4_22105, Box* ground8_22116, Box* carX_22053, Value box11_22023, Box* right2_22057, Box* eye5_22051, Box* c2_22022, Box* PX_22058, Box* PY_22059, Box* WX_22081, Box* pale2_22118, Box* autumn2_22070, Box* rock3_22117, Box* line10_22119, Box* LEAFS2_22108, Box* stations_22177, Value st6_22025, Box* keep4_22134, Box* big4_22127, Box* turn8_22039, Box* sunX_22064, Box* view10_22060, Box* along4_22254, Box* inTunnel_22140, Box* land2_22040, Box* v_22032, Box* vel_22031, Box* k_22042, Box* H0_22052, Box* here3_22050, Box* here__22078, Box* time_22037, Box* sky3_22061, Box* lamps4_22093, Box* lampK_22090, Box* glare2_22097, Box* thick_22099, Box* win3_22102, Box* hour_22098, Box* dew_22126, Box* doy_22069, Box* sunEl_22062, Box* snow2_22072, Box* ra_22075, Box* rb_22076, Box* rt_22077, Box* own9_22030, Box* len3_22041, Box* water5_22139, Box* seaNow_22148, Box* FARS2_22153, Box* motor_22154, Box* tone3_22123, Box* across4_22206, Box* airy2_22121, Box* ride6_22291, Box* veh_22293, Box* folk4_22247, Box* lives_22243, Box* herd_22251, Box* animal_22249, Box* stroll2_22248, Box* looks_22246, Box* dust2_22252, Box* blinkOn_22253, Box* headlamp_22295, Box* clearOf_22181, Box* kit__22130, Box* snowy7_22112, Box* LIT6_22165, Box* rests_22026, Box* SOFT11_22083, Box* note2_22128, Box* gone__22038, Box* mo_22029, Box* need3_22088, Box* facing_22067, Box* w_22027) { Globals& G = *now_; 
Value q2_24445 = ({ const Value t42638[] = {Value(((num(smear_22124->v) - 0.35) / 1.1))}; call(G.clamp4_264, undefined, t42638, uint32_t(1)); }); Value RR_24446 = element(RG_22036->v, R03_24443); bool town2_24447 = (!!truthy(get(RR_24446, NM(487), SITE(26979))) && !truthy(get(RR_24446, NM(142), SITE(26980)))); Value open__24448 = (truthy(({ const bool t42639 = town2_24447; !t42639 ? Value(t42639) : stop2_22178->v; })) ? add(get(G.STOP_1480, NM(123), SITE(26981)), Value(40.0)) : Value(0.0)); double zb__24449 = (Jmax(3.0, ({ double t42640 = (3.9 * num(f3_22043->v)); (t42640 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); })) - num(dz_22035->v)); Value side__24450 = (town2_24447 ? ({ const Value t42641[] = {({ Obj* t42642 = object(4); copyInto(t42642, f2594(st6_22025, keep4_22134, big4_22127, turn8_22039, sunX_22064, view10_22060, along4_22254, inTunnel_22140, c2_22022, box11_22023, right2_22057, world_22024, land2_22040, s2_22045, v_22032, vel_22031, f3_22043, k_22042, dz_22035, PX_22058, PY_22059, H0_22052, yh_22055, bot_22056, X0_22158, X1_22159, L5_22080, line10_22119, pale2_22118, white2_22074, here3_22050, here__22078, time_22037, sky3_22061, lamps4_22093, lampK_22090, glare2_22097, thick_22099, win3_22102, hour_22098, dew_22126, doy_22069, sunEl_22062, bare6_22071, autumn2_22070, snow2_22072, ra_22075, rb_22076, rt_22077, RG_22036, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, tone3_22123, across4_22206, airy2_22121, frost_22113, dry6_22114, ground8_22116, rock3_22117, smear_22124, ride6_22291, veh_22293, folk4_22247, lives_22243, herd_22251, animal_22249, stroll2_22248, looks_22246, dust2_22252, blinkOn_22253, headlamp_22295, near15_22174, clearOf_22181, kit__22130)); t42642->put(NM(450), near15_22174->v); t42642->put(NM(1406), Value(({ Value t42644 = ({ const Value t42643[] = {Value((1.4 - (num(bare6_22071->v) * 2.0)))}; call(G.clamp4_264, undefined, t42643, uint32_t(1)); }); (num(t42644) * (1.0 - num(white2_22074->v))); }))); t42642->put(NM(1585), Value(function(w2552, "parked", 2, {rested_22241, Value(reinterpret_cast<uint64_t>(land2_22040), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(white2_22074), 0), Value(reinterpret_cast<uint64_t>(here3_22050), 0), Value(reinterpret_cast<uint64_t>(bare6_22071), 0), Value(reinterpret_cast<uint64_t>(autumn2_22070), 0), Value(reinterpret_cast<uint64_t>(sunEl_22062), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0)}, 2))); Value{t42642}; }), made(SHAPE(489), {N__22164, P15_22161, X0_22158->v, Value(dX_22157), Value(M7_22160)}), (truthy(open__24448) ? listed({listed({Value((num(get(stop2_22178->v, NM(103), SITE(26982))) - num(open__24448))), add(get(stop2_22178->v, NM(103), SITE(26983)), open__24448)})}) : Value(array()))}; construct(G.Townside_1100, t42641, uint32_t(3)); }) : null); Value some__24452 = ({ const Value t42649 = ({ const Value t42648 = ({ const Value t42647 = ({ const Value t42646 = ({ const bool t42645 = !town2_24447; t42645 ? Value(t42645) : open__24448; }); truthy(t42646) ? t42646 : get(side__24450, NM(211), SITE(26984)); }); truthy(t42647) ? t42647 : Value(!equal(lengthOf(get(side__24450, NM(329), SITE(26985)), SITE(26986)), Value(1.0))); }); truthy(t42648) ? t42648 : Value(less(element(element(get(side__24450, NM(329), SITE(26987)), 0.0), 0.0), X0_22158->v, 1)); }); truthy(t42649) ? t42649 : Value(less(element(element(get(side__24450, NM(329), SITE(26988)), 0.0), 1.0), X1_22159->v, 0)); }); bool dryland_24453 = !!truthy(get(RR_24446, NM(744), SITE(26989))); bool stony_24454 = ((!!truthy(get(RR_24446, NM(1547), SITE(26990))) || dryland_24453) || !!truthy(get(RR_24446, NM(1387), SITE(26991)))); double zA_24455 = ((num(f2616(s2_22045->v, world_22024)) - 0.9) - num(off3_22033)); double summer3_24456 = (1.0 - num(bare6_22071->v)); bool mow_24457 = ((equal(get(get(world_22024, NM(104), SITE(26992)), NM(80), SITE(26993)), TX(56)) || equal(get(get(world_22024, NM(104), SITE(26994)), NM(80), SITE(26995)), TX(49))) && !stony_24454);
Value leaf4_24458 = f2588(f2583(({ const Value t42650 = L5_22080->v; ({ const Value t42651[] = {f2589(({ const Value t42652 = f2584(get(RR_24446, NM(1529), SITE(26996)), doy_22069); truthy(t42652) ? t42652 : listed({Value(116.0), Value(132.0), Value(74.0)}); }), world_22024, bare6_22071, doy_22069, here3_22050)}; invoke(t42650, NM(193), SITE(26997), t42651, uint32_t(1)); }); }), L5_22080), undefined, snowy7_22112, white2_22074); Value lo_24459 = ({ const Value t42653[] = {leaf4_24458, ground8_22116->v, Value(0.35)}; call(G.mixc3_2555, undefined, t42653, uint32_t(3)); }); Value blade_24460 = Value(array());
if (truthy(({ const bool t42654 = town2_24447; !t42654 ? Value(t42654) : lengthOf(get(side__24450, NM(329), SITE(26998)), SITE(26999)); }))) {
{
Value own__24481 = f2584(({ const Value t42655 = get(RR_24446, NM(1525), SITE(27000)); !t42655.none() ? t42655 : get(get(world_22024, NM(104), SITE(27001)), NM(1525), SITE(27002)); }), doy_22069); Value floor__24482 = (truthy(({ const Value t42656 = global(NM(122), SITE(27003)); ({ const Value t42657[] = {own__24481}; invoke(t42656, NM(785), SITE(27004), t42657, uint32_t(1)); }); })) ? own__24481 : listed({Value(138.0), Value(134.0), Value(126.0)}));
(void)({ const Value t42658 = side__24450; ({ const Value t42659[] = {made(SHAPE(490), {Value(zb__24449), floor__24482, f2318(frost_22113, L5_22080, snowy7_22112, white2_22074), ground8_22116->v, Value((({ Value t42664 = ({ const Value t42660 = global(NM(14), SITE(27005)); ({ Arr* t42661 = array(1); spread(t42661, floor__24482); const Value t42661r = invoke(t42660, NM(130), SITE(27006), t42661->a, uint32_t(t42661->n)); keep(t42661); t42661r; }); }); (num(t42664) - num(({ const Value t42662 = global(NM(14), SITE(27007)); ({ Arr* t42663 = array(1); spread(t42663, floor__24482); const Value t42663r = invoke(t42662, NM(134), SITE(27008), t42663->a, uint32_t(t42663->n)); keep(t42663); t42663r; }); }))); }) < 34.0)), Value((1.0 - num(({ const Value t42665[] = {Value(((num(smear_22124->v) - 0.3) / 0.3))}; call(G.clamp4_264, undefined, t42665, uint32_t(1)); }))))})}; invoke(t42658, NM(175), SITE(27009), t42659, uint32_t(1)); }); });
}
}
if (town2_24447) {
(void)({ double t42668 = (num(f2616(s2_22045->v, world_22024)) - 0.1); double t42669 = ({ double t42667 = (7.0 - num(dz_22035->v)); Jmax(t42667, (({ double t42666 = (4.6 * num(f3_22043->v)); (t42666 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); }) - num(dz_22035->v))); }); Value t42670 = get(world_22024, NM(42), SITE(27010)); f2321(Value(t42668), Value(t42669), t42670, get(world_22024, NM(42), SITE(27011)), near15_22174, box11_22023, right2_22057, c2_22022, tone3_22123, line10_22119, L5_22080, airy2_22121, PX_22058, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052, frost_22113, snowy7_22112, white2_22074, ground8_22116, st6_22025, here3_22050); });
}
if (town2_24447) {
{
for (Walk t42671(near15_22174->v); t42671.next();) { Value i_24483 = t42671.now();
if ((equal(get(i_24483, NM(83), SITE(27012)), TX(492)) && !truthy(get(i_24483, NM(484), SITE(27013))))) {
(void)f2282(i_24483, true, LIT6_22165, c2_22022, dz_22035, f3_22043, PX_22058, PY_22059, yh_22055, carX_22053, near15_22174, X0_22158, X1_22159, L5_22080, s2_22045, H0_22052, doy_22069, world_22024, now4_22105, RG_22036);
}
}
(void)f2548(rested_22241, X0_22158, X1_22159, near15_22174, f3_22043, dz_22035, smear_22124, PX_22058, PY_22059, world_22024, L5_22080, line10_22119, c2_22022, box11_22023, glare2_22097, land2_22040, white2_22074, here3_22050, bare6_22071, autumn2_22070, sunEl_22062, doy_22069, rests_22026, airy2_22121, tone3_22123, SOFT11_22083, herd_22251, time_22037, dust2_22252, veh_22293, turn8_22039, blinkOn_22253, folk4_22247, looks_22246, RG_22036, v_22032, s2_22045, frost_22113, LEAFS2_22108, stroll2_22248, carX_22053, yh_22055, H0_22052, st6_22025, keep4_22134, big4_22127, sunX_22064, view10_22060, along4_22254, inTunnel_22140, right2_22057, vel_22031, k_22042, bot_22056, pale2_22118, here__22078, sky3_22061, lamps4_22093, lampK_22090, thick_22099, win3_22102, hour_22098, dew_22126, snow2_22072, ra_22075, rb_22076, rt_22077, now4_22105, own9_22030, len3_22041, water5_22139, seaNow_22148, FARS2_22153, motor_22154, across4_22206, dry6_22114, ground8_22116, rock3_22117, ride6_22291, lives_22243, animal_22249, headlamp_22295, clearOf_22181, kit__22130, WX_22081, note2_22128, gone__22038, snowy7_22112, mo_22029, need3_22088, LIT6_22165, facing_22067, w_22027);
}
}
double z0_24462 = zA_24455; double zMin_24463 = Jmax(8.5, (({ double t42672 = (num(eye5_22051->v) * num(f3_22043->v)); (t42672 / Jmax(1.0, (num(bot_22056->v) - num(yh_22055->v)))); }) - 1.0));
if (truthy(some__24452)) {
{ double e_24485 = 0.0;
for (; (e_24485 < 12.0); (e_24485 = (e_24485 + 1.0))) {
{
double z2_24486 = f2556(e_24485, z0_24462); double m4_24487 = (num(f3_22043->v) / num(add(Value(z2_24486), dz_22035->v))); const Value t42674 = listOf(f2555(z2_24486, s2_22045, carX_22053, box11_22023, dz_22035, f3_22043, right2_22057)); Value a3_24488 = element(t42674, 0.0); Value b2_24489 = element(t42674, 1.0);
if ((less(add(Value(z2_24486), dz_22035->v), Value(zMin_24463), 0) || (less(add(Value(z2_24486), dz_22035->v), Value(19.0), 0) && less(dz_22035->v, Value(0.0), 1)))) {
continue;
}
double gap3_24490 = ((dryland_24453 ? 2.2 : (stony_24454 ? 1.0 : 0.62)) * ((e_24485 > 4.0) ? 0.82 : 1.0)); double i0_24491 = std::floor((num(a3_24488) / gap3_24490)); double i1_24492 = std::ceil((num(b2_24489) / gap3_24490));
if ((less(q2_24445, Value(0.97), 0) && !truthy(get(RR_24446, NM(1387), SITE(27014))))) {
{
for (Walk t42675(listed({Value(0.0), Value(1.0)})); t42675.next();) { Value two11_24493 = t42675.now();
{
(void)({ const Value t42676 = c2_22022->v; invoke(t42676, NM(119), SITE(27015), nullptr, uint32_t(0)); });
{ double i_24494 = i0_24491;
for (; (i_24494 <= i1_24492); (i_24494 = (i_24494 + 1.0))) {
{
Value r4_24495 = ({ const Value t42678[] = {get(world_22024, NM(492), SITE(27016)), Value((700.0 + e_24485)), Value(i_24494)}; call(G.hash_268, undefined, t42678, uint32_t(3)); }); double some2_24496 = (dryland_24453 ? 0.5 : (stony_24454 ? 0.7 : 1.0));
if (((!equal(Value(double(less(({ const Value t42679[] = {get(world_22024, NM(492), SITE(27017)), Value((704.0 + e_24485)), Value(i_24494)}; call(G.hash_268, undefined, t42679, uint32_t(3)); }), Value(0.5), 0))), two11_24493) || less(r4_24495, Value(some2_24496), 1)) || ((mow_24457 && (e_24485 > 2.0)) && less(({ const Value t42680[] = {get(world_22024, NM(492), SITE(27018)), Value((708.0 + e_24485)), Value(i_24494)}; call(G.hash_268, undefined, t42680, uint32_t(3)); }), Value(0.5), 0)))) {
continue;
}
double X_24497 = (({ double t42681 = i_24494; (t42681 + (num(r4_24495) / some2_24496)); }) * gap3_24490);
if (f2551(X_24497, z2_24486, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178)) {
continue;
}
double zi_24498 = ((e_24485 > 2.0) ? (z2_24486 * (1.0 - (0.11 * num(({ const Value t42682[] = {get(world_22024, NM(492), SITE(27019)), Value(703.0), Value(i_24494)}; call(G.hash_268, undefined, t42682, uint32_t(3)); }))))) : z2_24486); Value x_24499 = f2571(Value(X_24497), Value(zi_24498), carX_22053, s2_22045, f3_22043, dz_22035); double y_24500 = (f2572(({ const Value t42683 = world_22024; ({ const Value t42684[] = {Value(X_24497)}; invoke(t42683, NM(42), SITE(27020), t42684, uint32_t(1)); }); }), Value(zi_24498), yh_22055, H0_22052, f3_22043, dz_22035) + 1.5); double t_24501 = (((0.12 + (0.34 * Jpow(num(({ const Value t42685[] = {get(world_22024, NM(492), SITE(27021)), Value((706.0 + e_24485)), Value(i_24494)}; call(G.hash_268, undefined, t42685, uint32_t(3)); })), 1.6))) * m4_24487) * (dryland_24453 ? 1.2 : 1.0)); double sway2_24502 = ({ double t42688 = (truthy(WX_22081->v) ? (num(({ const Value t42686 = WX_22081->v; ({ const Value t42687[] = {Value(X_24497), Value(i_24494)}; invoke(t42686, NM(1529), SITE(27022), t42687, uint32_t(2)); }); })) * t_24501) : 0.0); (t42688 - (num(q2_24445) * 10.0)); }); double nb_24503 = (3.0 + double(i32((i_24494 * 7.0)) & i32(3.0)));
{ double j_24504 = 0.0;
for (; (j_24504 < nb_24503); (j_24504 = (j_24504 + 1.0))) {
{
Value u_24505 = ({ const Value t42690[] = {Value(i_24494), Value(j_24504), Value(e_24485)}; call(G.hash_268, undefined, t42690, uint32_t(3)); }); Value X12_24506 = add(x_24499, Value(((((num(u_24505) - 0.5) * gap3_24490) * m4_24487) * 0.7))); double T7_24507 = (t_24501 * (0.55 + (0.6 * num(({ const Value t42691[] = {Value(i_24494), Value(j_24504), Value(9.0)}; call(G.hash_268, undefined, t42691, uint32_t(3)); })))));
(void)({ const Value t42692 = c2_22022->v; ({ const Value t42693[] = {X12_24506, Value(y_24500)}; invoke(t42692, NM(326), SITE(27023), t42693, uint32_t(2)); }); });
(void)({ const Value t42694 = c2_22022->v; ({ const Value t42695[] = {X12_24506, Value((y_24500 - (T7_24507 * 0.7))), ({ Value t42696 = add(X12_24506, Value(sway2_24502)); add(t42696, Value(((num(u_24505) - 0.5) * 5.0))); }), Value((y_24500 - T7_24507))}; invoke(t42694, NM(327), SITE(27024), t42695, uint32_t(4)); }); });
}
} }
}
} }
(void)({ Value t42701 = c2_22022->v; ({ const Value t42700 = ({ const Value t42697[] = {(truthy(two11_24493) ? leaf4_24458 : ({ const Value t42698[] = {leaf4_24458, (truthy(double(i32(e_24485) & i32(1.0))) ? G.BLACK8_2634 : pale2_22118->v), Value((truthy(double(i32(e_24485) & i32(1.0))) ? 0.3 : 0.2))}; call(G.mixc3_2555, undefined, t42698, uint32_t(3)); })), Value(({ double t42699 = (0.6 + (0.3 * num(get(L5_22080->v, NM(576), SITE(27025))))); (t42699 * (1.0 - num(q2_24445))); }))}; call(G.css2_2554, undefined, t42697, uint32_t(2)); }); set(t42701, NM(289), t42700, SITE(27026)); t42700; }); });
(void)({ const double t42702 = 1.0; set(c2_22022->v, NM(290), Value(t42702), SITE(27027)); t42702; });
(void)({ const Value t42703 = c2_22022->v; invoke(t42703, NM(291), SITE(27028), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_24445, Value(0.03), 1)) {
{
(void)({ const Value t42704 = c2_22022->v; invoke(t42704, NM(119), SITE(27029), nullptr, uint32_t(0)); });
double g2_24508 = (gap3_24490 * 2.2);
{ double i_24509 = std::floor(((num(a3_24488) - num(smear_22124->v)) / g2_24508));
for (; ({ double t42706 = i_24509; (t42706 <= ((num(b2_24489) / g2_24508) + 1.0)); }); (i_24509 = (i_24509 + 1.0))) {
{
Value r4_24510 = ({ const Value t42707[] = {get(world_22024, NM(492), SITE(27030)), Value((712.0 + e_24485)), Value(i_24509)}; call(G.hash_268, undefined, t42707, uint32_t(3)); });
if (less(r4_24510, Value(0.8), 1)) {
continue;
}
double X_24511 = (({ double t42708 = i_24509; (t42708 + (num(r4_24510) / 0.8)); }) * g2_24508);
if (f2551(X_24511, z2_24486, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178)) {
continue;
}
double y_24512 = ({ double t42712 = f2572(({ const Value t42709 = world_22024; ({ const Value t42710[] = {Value(X_24511)}; invoke(t42709, NM(42), SITE(27031), t42710, uint32_t(1)); }); }), Value(z2_24486), yh_22055, H0_22052, f3_22043, dz_22035); (t42712 - ((0.08 + (0.3 * num(({ const Value t42711[] = {get(world_22024, NM(492), SITE(27032)), Value((718.0 + e_24485)), Value(i_24509)}; call(G.hash_268, undefined, t42711, uint32_t(3)); })))) * m4_24487)); }); double W9_24513 = (num(smear_22124->v) * (0.5 + (0.72 * num(({ const Value t42713[] = {get(world_22024, NM(492), SITE(27033)), Value((719.0 + e_24485)), Value(i_24509)}; call(G.hash_268, undefined, t42713, uint32_t(3)); })))));
(void)({ const Value t42714 = c2_22022->v; ({ const Value t42715[] = {f2571(Value((X_24511 - W9_24513)), Value(z2_24486), carX_22053, s2_22045, f3_22043, dz_22035), Value((y_24512 - (({ Value t42720 = ({ const Value t42716 = world_22024; ({ const Value t42717[] = {Value((X_24511 - W9_24513))}; invoke(t42716, NM(42), SITE(27034), t42717, uint32_t(1)); }); }); (num(t42720) - num(({ const Value t42718 = world_22024; ({ const Value t42719[] = {Value(X_24511)}; invoke(t42718, NM(42), SITE(27035), t42719, uint32_t(1)); }); }))); }) * m4_24487)))}; invoke(t42714, NM(326), SITE(27036), t42715, uint32_t(2)); }); });
(void)({ const Value t42721 = c2_22022->v; ({ const Value t42722[] = {f2571(Value((X_24511 + W9_24513)), Value(z2_24486), carX_22053, s2_22045, f3_22043, dz_22035), Value((y_24512 - (({ Value t42727 = ({ const Value t42723 = world_22024; ({ const Value t42724[] = {Value((X_24511 + W9_24513))}; invoke(t42723, NM(42), SITE(27037), t42724, uint32_t(1)); }); }); (num(t42727) - num(({ const Value t42725 = world_22024; ({ const Value t42726[] = {Value(X_24511)}; invoke(t42725, NM(42), SITE(27038), t42726, uint32_t(1)); }); }))); }) * m4_24487)))}; invoke(t42721, NM(276), SITE(27039), t42722, uint32_t(2)); }); });
}
} }
(void)({ Value t42731 = c2_22022->v; ({ const Value t42730 = ({ const Value t42728[] = {(truthy(double(i32(e_24485) & i32(1.0))) ? leaf4_24458 : lo_24459), Value(({ double t42729 = (0.62 * num(q2_24445)); (t42729 * (0.4 + (0.6 * Jmax(num(get(L5_22080->v, NM(576), SITE(27040))), 0.35)))); }))}; call(G.css2_2554, undefined, t42728, uint32_t(2)); }); set(t42731, NM(289), t42730, SITE(27041)); t42730; }); });
(void)({ const double t42732 = 1.5; set(c2_22022->v, NM(290), Value(t42732), SITE(27042)); t42732; });
(void)({ const Value t42733 = c2_22022->v; invoke(t42733, NM(291), SITE(27043), nullptr, uint32_t(0)); });
}
}
}
} }
}
if (truthy(({ const Value t42740 = ({ const Value t42739 = ({ const Value t42738 = ({ const Value t42737 = ({ const Value t42736 = ({ const Value t42735 = ({ const Value t42734 = some__24452; !truthy(t42734) ? t42734 : Value(!dryland_24453); }); !truthy(t42735) ? t42735 : Value(!truthy(get(RR_24446, NM(1387), SITE(27044)))); }); !truthy(t42736) ? t42736 : Value(less(white2_22074->v, Value(0.15), 0)); }); !truthy(t42737) ? t42737 : Value((summer3_24456 > 0.3)); }); !truthy(t42738) ? t42738 : Value(less(autumn2_22070->v, Value(0.7), 0)); }); !truthy(t42739) ? t42739 : Value(less(q2_24445, Value(0.55), 0)); }); !truthy(t42740) ? t42740 : Value(less(get(L5_22080->v, NM(65), SITE(27045)), Value(0.99), 0)); }))) {
{
Value cols3_24514 = listed({listed({Value(224.0), Value(214.0), Value(120.0)}), listed({Value(226.0), Value(228.0), Value(224.0)}), listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(142.0), Value(122.0), Value(190.0)})});
{ double e_24515 = 0.0;
for (; (e_24515 < 9.0); (e_24515 = (e_24515 + 1.0))) {
{
double z2_24516 = ((e_24515 < 3.0) ? ((zA_24455 - 1.0) - (e_24515 * 2.0)) : (f2556((e_24515 + 2.0), z0_24462) - 0.3));
if (less(add(Value(z2_24516), dz_22035->v), Value(zMin_24463), 0)) {
break;
}
double m4_24517 = (num(f3_22043->v) / num(add(Value(z2_24516), dz_22035->v))); const Value t42742 = listOf(f2555(z2_24516, s2_22045, carX_22053, box11_22023, dz_22035, f3_22043, right2_22057)); Value a3_24518 = element(t42742, 0.0); Value b2_24519 = element(t42742, 1.0);
{ double i_24520 = std::floor((num(a3_24518) / 1.3));
for (; ({ double t42744 = i_24520; (t42744 < (num(b2_24519) / 1.3)); }); (i_24520 = (i_24520 + 1.0))) {
{
Value r4_24521 = ({ const Value t42745[] = {get(world_22024, NM(492), SITE(27046)), Value((724.0 + e_24515)), Value(i_24520)}; call(G.hash_268, undefined, t42745, uint32_t(3)); }); double X_24522 = (num(add(Value(i_24520), r4_24521)) * 1.3);
if ((less(r4_24521, Value(({ double t42748 = (0.1 + (0.4 * num(({ const Value t42746[] = {get(world_22024, NM(492), SITE(27047)), Value(727.0), Value((X_24522 / 60.0))}; call(G.noise_269, undefined, t42746, uint32_t(3)); })))); (t42748 * num(({ const Value t42747 = get(RR_24446, NM(1406), SITE(27048)); !t42747.none() ? t42747 : Value(1.0); }))); })), 1) || f2551(X_24522, z2_24516, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178))) {
continue;
}
(void)({ Value t42758 = c2_22022->v; ({ const Value t42757 = ({ const Value t42749[] = {({ const Value t42750 = L5_22080->v; ({ const Value t42751[] = {element(cols3_24514, double(i32(num(({ double t42754 = ((num(({ const Value t42752[] = {get(world_22024, NM(492), SITE(27049)), Value(728.0), Value((X_24522 / 90.0))}; call(G.noise_269, undefined, t42752, uint32_t(3)); })) * 3.0) + 2.0); add(Value(t42754), ({ const Value t42753[] = {get(world_22024, NM(492), SITE(27050)), Value(729.0), Value(i_24520)}; call(G.hash_268, undefined, t42753, uint32_t(3)); })); }))) & i32(3.0)))}; invoke(t42750, NM(193), SITE(27051), t42751, uint32_t(1)); }); }), Value(({ double t42756 = (0.9 * (1.0 - (num(q2_24445) / 0.55))); (t42756 * (1.0 - num(({ const Value t42755[] = {get(L5_22080->v, NM(65), SITE(27052)), Value(0.4), Value(0.99)}; call(G.ease_267, undefined, t42755, uint32_t(3)); })))); }))}; call(G.css2_2554, undefined, t42749, uint32_t(2)); }); set(t42758, NM(27), t42757, SITE(27053)); t42757; }); });
Value x_24523 = f2571(Value(X_24522), Value(z2_24516), carX_22053, s2_22045, f3_22043, dz_22035); double y_24524 = f2572(({ const Value t42759 = world_22024; ({ const Value t42760[] = {Value(X_24522)}; invoke(t42759, NM(42), SITE(27054), t42760, uint32_t(1)); }); }), Value(z2_24516), yh_22055, H0_22052, f3_22043, dz_22035); double up6_24525 = ((0.22 + (((e_24515 < 3.0) ? 0.4 : 0.2) * num(r4_24521))) * m4_24517);
if (((m4_24517 > 16.0) && less(q2_24445, Value(0.3), 0))) {
{
(void)({ const Value t42761 = c2_22022->v; invoke(t42761, NM(119), SITE(27055), nullptr, uint32_t(0)); });
(void)({ const Value t42762 = c2_22022->v; ({ const Value t42763[] = {add(x_24523, Value(((num(r4_24521) - 0.3) * 5.0))), Value(y_24524)}; invoke(t42762, NM(326), SITE(27056), t42763, uint32_t(2)); }); });
(void)({ const Value t42764 = c2_22022->v; ({ const Value t42765[] = {x_24523, Value((y_24524 - (up6_24525 * 0.5))), x_24523, Value((y_24524 - up6_24525))}; invoke(t42764, NM(327), SITE(27057), t42765, uint32_t(4)); }); });
(void)({ Value t42768 = c2_22022->v; ({ const Value t42767 = ({ const Value t42766[] = {lo_24459, Value(0.8)}; call(G.css2_2554, undefined, t42766, uint32_t(2)); }); set(t42768, NM(289), t42767, SITE(27058)); t42767; }); });
(void)({ const double t42769 = 1.0; set(c2_22022->v, NM(290), Value(t42769), SITE(27059)); t42769; });
(void)({ const Value t42770 = c2_22022->v; invoke(t42770, NM(291), SITE(27060), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42771 = c2_22022->v; invoke(t42771, NM(119), SITE(27061), nullptr, uint32_t(0)); });
(void)({ const Value t42772 = c2_22022->v; ({ const Value t42773[] = {x_24523, Value((y_24524 - up6_24525)), Value(Jmax(1.3, (0.055 * m4_24517))), Value(0.0), Value(G.TAU35_2617)}; invoke(t42772, NM(275), SITE(27062), t42773, uint32_t(5)); }); });
(void)({ const Value t42774 = c2_22022->v; invoke(t42774, NM(204), SITE(27063), nullptr, uint32_t(0)); });
}
} }
}
} }
}
}
if (truthy(({ const bool t42775 = stony_24454; !t42775 ? Value(t42775) : some__24452; }))) {
{
Value tops2_24526 = Value(array());
(void)({ const Value t42776 = c2_22022->v; invoke(t42776, NM(119), SITE(27064), nullptr, uint32_t(0)); });
{ double e_24527 = 0.0;
for (; (e_24527 < 7.0); (e_24527 = (e_24527 + 1.0))) {
{
double z2_24528 = ((e_24527 < 3.0) ? ((zA_24455 - 0.6) - (e_24527 * 2.1)) : (f2556((e_24527 + 3.0), z0_24462) - 0.5));
if (less(add(Value(z2_24528), dz_22035->v), Value(zMin_24463), 0)) {
break;
}
double m4_24529 = (num(f3_22043->v) / num(add(Value(z2_24528), dz_22035->v))); const Value t42778 = listOf(f2555(z2_24528, s2_22045, carX_22053, box11_22023, dz_22035, f3_22043, right2_22057)); Value a3_24530 = element(t42778, 0.0); Value b2_24531 = element(t42778, 1.0);
{ double i_24532 = std::floor((num(a3_24530) / 2.3));
for (; ({ double t42780 = i_24532; (t42780 < (num(b2_24531) / 2.3)); }); (i_24532 = (i_24532 + 1.0))) {
{
Value r4_24533 = ({ const Value t42781[] = {get(world_22024, NM(492), SITE(27065)), Value((734.0 + e_24527)), Value(i_24532)}; call(G.hash_268, undefined, t42781, uint32_t(3)); }); double X_24534 = (num(add(Value(i_24532), r4_24533)) * 2.3);
if ((less(r4_24533, Value(0.45), 1) || f2551(X_24534, z2_24528, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178))) {
continue;
}
Value x_24535 = f2571(Value(X_24534), Value(z2_24528), carX_22053, s2_22045, f3_22043, dz_22035); double y_24536 = (f2572(({ const Value t42782 = world_22024; ({ const Value t42783[] = {Value(X_24534)}; invoke(t42782, NM(42), SITE(27066), t42783, uint32_t(1)); }); }), Value(z2_24528), yh_22055, H0_22052, f3_22043, dz_22035) + 1.0); double u_24537 = (((0.12 + (((0.8 * num(r4_24533)) * num(r4_24533)) * 2.0)) * m4_24529) * 0.6); double W9_24538 = (u_24537 + ((num(smear_22124->v) * m4_24529) * 0.25));
if ((u_24537 > 1.0)) {
(void)({ const Value t42784 = tops2_24526; ({ const Value t42785[] = {x_24535, Value(y_24536), Value(u_24537), Value(W9_24538)}; invoke(t42784, NM(2), SITE(27067), t42785, uint32_t(4)); }); });
}
(void)({ const Value t42786 = c2_22022->v; ({ const Value t42787[] = {Value((num(x_24535) - W9_24538)), Value(y_24536)}; invoke(t42786, NM(326), SITE(27068), t42787, uint32_t(2)); }); });
(void)({ const Value t42788 = c2_22022->v; ({ const Value t42789[] = {Value((num(x_24535) - (W9_24538 * 0.6))), Value((y_24536 - (u_24537 * 0.75)))}; invoke(t42788, NM(276), SITE(27069), t42789, uint32_t(2)); }); });
(void)({ const Value t42790 = c2_22022->v; ({ const Value t42791[] = {add(x_24535, Value((W9_24538 * 0.3))), Value((y_24536 - (u_24537 * 0.9)))}; invoke(t42790, NM(276), SITE(27070), t42791, uint32_t(2)); }); });
(void)({ const Value t42792 = c2_22022->v; ({ const Value t42793[] = {add(x_24535, Value(W9_24538)), Value((y_24536 - (u_24537 * 0.2)))}; invoke(t42792, NM(276), SITE(27071), t42793, uint32_t(2)); }); });
(void)({ const Value t42794 = c2_22022->v; ({ const Value t42795[] = {add(x_24535, Value((W9_24538 * 0.9))), Value(y_24536)}; invoke(t42794, NM(276), SITE(27072), t42795, uint32_t(2)); }); });
}
} }
}
} }
(void)({ Value t42799 = c2_22022->v; ({ const Value t42798 = ({ const Value t42796[] = {({ const Value t42797[] = {rock3_22117->v, G.BLACK8_2634, Value(0.16)}; call(G.mixc3_2555, undefined, t42797, uint32_t(3)); }), Value((1.0 - (0.35 * num(q2_24445))))}; call(G.css2_2554, undefined, t42796, uint32_t(2)); }); set(t42799, NM(27), t42798, SITE(27073)); t42798; }); });
(void)({ const Value t42800 = c2_22022->v; invoke(t42800, NM(204), SITE(27074), nullptr, uint32_t(0)); });
(void)({ Value t42803 = c2_22022->v; ({ const Value t42802 = ({ const Value t42801[] = {line10_22119->v, Value((0.35 * (1.0 - num(q2_24445))))}; call(G.css2_2554, undefined, t42801, uint32_t(2)); }); set(t42803, NM(289), t42802, SITE(27075)); t42802; }); });
(void)({ const double t42804 = 0.8; set(c2_22022->v, NM(290), Value(t42804), SITE(27076)); t42804; });
(void)({ const Value t42805 = c2_22022->v; invoke(t42805, NM(291), SITE(27077), nullptr, uint32_t(0)); });
if (truthy(lengthOf(tops2_24526, SITE(27078)))) {
{
(void)({ const Value t42806 = c2_22022->v; invoke(t42806, NM(119), SITE(27079), nullptr, uint32_t(0)); });
{ double i_24539 = 0.0;
for (; ({ double t42808 = i_24539; less(Value(t42808), lengthOf(tops2_24526, SITE(27080)), 0); }); (void)(i_24539 = (i_24539 + 4.0))) {
{
Value x_24540 = element(tops2_24526, i_24539); Value y_24541 = element(tops2_24526, (i_24539 + 1.0)); Value u_24542 = element(tops2_24526, (i_24539 + 2.0)); Value W9_24543 = element(tops2_24526, (i_24539 + 3.0));
(void)({ const Value t42809 = c2_22022->v; ({ const Value t42810[] = {Value((num(x_24540) - (num(W9_24543) * 0.6))), Value((num(y_24541) - (num(u_24542) * 0.75)))}; invoke(t42809, NM(326), SITE(27081), t42810, uint32_t(2)); }); });
(void)({ const Value t42811 = c2_22022->v; ({ const Value t42812[] = {add(x_24540, Value((num(W9_24543) * 0.3))), Value((num(y_24541) - (num(u_24542) * 0.9)))}; invoke(t42811, NM(276), SITE(27082), t42812, uint32_t(2)); }); });
(void)({ const Value t42813 = c2_22022->v; ({ const Value t42814[] = {add(x_24540, W9_24543), Value((num(y_24541) - (num(u_24542) * 0.2)))}; invoke(t42813, NM(276), SITE(27083), t42814, uint32_t(2)); }); });
(void)({ const Value t42815 = c2_22022->v; ({ const Value t42816[] = {add(x_24540, Value((num(W9_24543) * 0.25))), Value((num(y_24541) - (num(u_24542) * 0.52)))}; invoke(t42815, NM(276), SITE(27084), t42816, uint32_t(2)); }); });
(void)({ const Value t42817 = c2_22022->v; ({ const Value t42818[] = {Value((num(x_24540) - (num(W9_24543) * 0.55))), Value((num(y_24541) - (num(u_24542) * 0.5)))}; invoke(t42817, NM(276), SITE(27085), t42818, uint32_t(2)); }); });
(void)({ const Value t42819 = c2_22022->v; invoke(t42819, NM(277), SITE(27086), nullptr, uint32_t(0)); });
}
} }
(void)({ Value t42823 = c2_22022->v; ({ const Value t42822 = ({ const Value t42820[] = {({ const Value t42821[] = {rock3_22117->v, pale2_22118->v, Value((0.13 + (0.15 * num(get(L5_22080->v, NM(576), SITE(27087))))))}; call(G.mixc3_2555, undefined, t42821, uint32_t(3)); }), Value((1.0 - (0.5 * num(q2_24445))))}; call(G.css2_2554, undefined, t42820, uint32_t(2)); }); set(t42823, NM(27), t42822, SITE(27088)); t42822; }); });
(void)({ const Value t42824 = c2_22022->v; invoke(t42824, NM(204), SITE(27089), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t42826 = ({ const Value t42825 = get(RR_24446, NM(450), SITE(27090)); !truthy(t42825) ? t42825 : Value(!town2_24447); }); !truthy(t42826) ? t42826 : Value(less(q2_24445, Value(0.97), 0)); }))) {
for (Walk t42827(get(RR_24446, NM(450), SITE(27091))); t42827.next();) { const Value t42828 = listOf(t42827.now()); Value name_24544 = element(t42828, 0.0); Value lo2_24545 = element(t42828, 1.0); Value hi_24546 = element(t42828, 2.0); Value share9_24547 = element(t42828, 3.0); Value col_24548 = element(t42828, 4.0);
{
Value G23_24549 = element(G.SHAPES2_2661, name_24544); Value C7_24550 = ({ const Value t42830 = ({ const Value t42829 = f2584(col_24548, doy_22069); truthy(t42829) ? t42829 : element(LEAFS2_22108->v, name_24544); }); truthy(t42830) ? t42830 : get(LEAFS2_22108->v, NM(1101), SITE(27092)); });
{ double e_24551 = 3.0;
for (; (e_24551 < 12.0); (e_24551 = (e_24551 + 1.0))) {
{
double z2_24552 = (f2556(e_24551, z0_24462) - 0.7); double m4_24553 = (num(f3_22043->v) / num(add(Value(z2_24552), dz_22035->v))); const Value t42832 = listOf(f2555(z2_24552, s2_22045, carX_22053, box11_22023, dz_22035, f3_22043, right2_22057)); Value a3_24554 = element(t42832, 0.0); Value b2_24555 = element(t42832, 1.0); double gap3_24556 = 3.1; double grow3_24557 = Jmin(1.0, ((num(add(Value(z2_24552), dz_22035->v)) - zMin_24463) / 0.8));
if ((grow3_24557 <= 0.0)) {
break;
}
(void)({ const Value t42833 = c2_22022->v; invoke(t42833, NM(119), SITE(27093), nullptr, uint32_t(0)); });
{ double i_24558 = std::floor(((num(a3_24554) - (num(hi_24546) * 1.5)) / gap3_24556));
for (; ({ double t42835 = i_24558; (t42835 <= (num(add(b2_24555, Value((num(hi_24546) * 1.5)))) / gap3_24556)); }); (i_24558 = (i_24558 + 1.0))) {
{
Value r4_24559 = ({ const Value t42836[] = {get(world_22024, NM(492), SITE(27094)), Value(({ double t42837 = (760.0 + e_24551); (t42837 + (num(lo2_24545) * 90.0)); })), Value(i_24558)}; call(G.hash_268, undefined, t42836, uint32_t(3)); });
if (less(r4_24559, Value((num(share9_24547) * ((0.35 + (1.3 * num(({ const Value t42838[] = {get(world_22024, NM(492), SITE(27095)), Value(758.0), Value(({ double t42839 = (i_24558 / 9.0); (t42839 + (e_24551 * 3.3)); }))}; call(G.noise_269, undefined, t42838, uint32_t(3)); })))) + 0.3))), 1)) {
continue;
}
double X_24560 = (({ double t42840 = i_24558; (t42840 + (num(r4_24559) / num(share9_24547))); }) * gap3_24556);
if (f2551(X_24560, z2_24552, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178)) {
continue;
}
double zi_24561 = (z2_24552 * (1.0 - (0.1 * num(({ const Value t42841[] = {get(world_22024, NM(492), SITE(27096)), Value(759.0), Value(i_24558)}; call(G.hash_268, undefined, t42841, uint32_t(3)); }))))); double T7_24562 = (num(({ const Value t42842[] = {lo2_24545, hi_24546, ({ const Value t42843[] = {get(world_22024, NM(492), SITE(27097)), Value((757.0 + e_24551)), Value(i_24558)}; call(G.hash_268, undefined, t42843, uint32_t(3)); })}; call(G.mix3_265, undefined, t42842, uint32_t(3)); })) * m4_24553);
if (truthy(WX_22081->v)) {
{
(void)({ const double t42844 = m4_24553; set(WX_22081->v, NM(1494), Value(t42844), SITE(27098)); t42844; });
(void)({ const Value t42845 = f2571(s2_22045->v, Value(zi_24561), carX_22053, s2_22045, f3_22043, dz_22035); set(WX_22081->v, NM(58), t42845, SITE(27099)); t42845; });
(void)(G.BEND_2670 = ({ const Value t42846 = WX_22081->v; ({ const Value t42847[] = {f2571(Value(X_24560), Value(zi_24561), carX_22053, s2_22045, f3_22043, dz_22035), Value(i_24558), name_24544}; invoke(t42846, NM(708), SITE(27100), t42847, uint32_t(3)); }); }));
}
}
(void)({ const Value t42848[] = {c2_22022->v, ({ const Value t42852 = ({ const bool t42850 = (T7_24562 < 44.0); !t42850 ? Value(t42850) : get(element(G23_24549, double(i32(({ double t42849 = (i_24558 * 3.0); (t42849 + e_24551); })) & i32(3.0))), NM(58), SITE(27101)); }); truthy(t42852) ? t42852 : element(G23_24549, double(i32(({ double t42851 = (i_24558 * 3.0); (t42851 + e_24551); })) & i32(3.0))); }), f2571(Value(X_24560), Value(zi_24561), carX_22053, s2_22045, f3_22043, dz_22035), Value((f2572(({ const Value t42853 = world_22024; ({ const Value t42854[] = {Value(X_24560)}; invoke(t42853, NM(42), SITE(27102), t42854, uint32_t(1)); }); }), Value(zi_24561), yh_22055, H0_22052, f3_22043, dz_22035) + 2.0)), Value((T7_24562 * grow3_24557)), Value((1.15 + (((num(smear_22124->v) * m4_24553) * 0.3) / T7_24562)))}; call(G.poly_2672, undefined, t42848, uint32_t(6)); });
}
} }
(void)({ Value t42860 = c2_22022->v; ({ const Value t42859 = ({ const Value t42855[] = {({ const Value t42856[] = {f2588(({ const Value t42857 = L5_22080->v; ({ const Value t42858[] = {C7_24550}; invoke(t42857, NM(193), SITE(27103), t42858, uint32_t(1)); }); }), Value(0.8), snowy7_22112, white2_22074), get(L5_22080->v, NM(104), SITE(27104)), Value((0.3 * (1.0 - num(get(L5_22080->v, NM(576), SITE(27105))))))}; call(G.mixc3_2555, undefined, t42856, uint32_t(3)); }), Value((1.0 - (0.55 * num(q2_24445))))}; call(G.css2_2554, undefined, t42855, uint32_t(2)); }); set(t42860, NM(27), t42859, SITE(27106)); t42859; }); });
(void)({ const Value t42861[] = {Value(function(w2557, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22022), 0)}, 2))}; call(G.plain2_1087, undefined, t42861, uint32_t(1)); });
if ((less(q2_24445, Value(0.5), 0) && !truthy(get(G23_24549, NM(294), SITE(27107))))) {
{
(void)({ Value t42864 = c2_22022->v; ({ const Value t42863 = ({ const Value t42862[] = {line10_22119->v, Value((0.3 * (1.0 - (2.0 * num(q2_24445)))))}; call(G.css2_2554, undefined, t42862, uint32_t(2)); }); set(t42864, NM(289), t42863, SITE(27108)); t42863; }); });
(void)({ const double t42865 = 0.8; set(c2_22022->v, NM(290), Value(t42865), SITE(27109)); t42865; });
(void)({ const Value t42866 = c2_22022->v; invoke(t42866, NM(291), SITE(27110), nullptr, uint32_t(0)); });
}
}
(void)(G.BEND_2670 = Value(0.0));
}
} }
}
}
}
if (truthy(({ const bool t42867 = town2_24447; !t42867 ? Value(t42867) : lengthOf(get(side__24450, NM(329), SITE(27111)), SITE(27112)); }))) {
(void)({ const Value t42868 = side__24450; ({ const Value t42869[] = {made(SHAPE(491), {Value(zb__24449), q2_24445, Value(function(w2558, "lamp", 2, {Value(reinterpret_cast<uint64_t>(LIT6_22165), 0), Value(reinterpret_cast<uint64_t>(near15_22174), 0), Value(reinterpret_cast<uint64_t>(L5_22080), 0), Value(reinterpret_cast<uint64_t>(doy_22069), 0), world_22024, Value(reinterpret_cast<uint64_t>(now4_22105), 0), Value(reinterpret_cast<uint64_t>(RG_22036), 0)}, 2)), Value(function(w2559, "lit", 2, {Value(reinterpret_cast<uint64_t>(L5_22080), 0)}, 2))})}; invoke(t42868, NM(875), SITE(27113), t42869, uint32_t(1)); }); });
}
double G22_24465 = 340.0; double z_24466 = Jmin((zA_24455 - 3.6), (21.6 - num(off3_22033))); double m3_24467 = (num(f3_22043->v) / num(add(Value(z_24466), dz_22035->v))); const Value t42870 = listOf(f2555(z_24466, s2_22045, carX_22053, box11_22023, dz_22035, f3_22043, right2_22057)); Value a2_24468 = element(t42870, 0.0); Value b_24469 = element(t42870, 1.0);
{ Box* j_24568 = box(Value(std::floor((num(a2_24468) / G22_24465))));
for (bool t42871 = false;; t42871 = true) { if (t42871) { j_24568 = box(j_24568->v); (j_24568->v = Value((num(j_24568->v) + 1.0)));
 } if (!({ Value t42872 = j_24568->v; less(t42872, Value(std::floor((num(b_24469) / G22_24465))), 2); })) break;
{
Value r4_24569 = ({ const Value t42873[] = {get(world_22024, NM(492), SITE(27114)), Value(740.0), j_24568->v}; call(G.hash_268, undefined, t42873, uint32_t(3)); }); Value RF_24570 = element(RG_22036->v, get(({ const Value t42874 = world_22024; ({ const Value t42875[] = {Value((num(add(j_24568->v, Value(0.5))) * G22_24465)), Value(12.0)}; invoke(t42874, NM(81), SITE(27115), t42875, uint32_t(2)); }); }), NM(650), SITE(27116))); bool dryland2_24571 = !!truthy(get(RF_24570, NM(744), SITE(27117)));
if (truthy(({ const Value t42882 = ({ const Value t42879 = ({ const Value t42877 = ({ const Value t42876 = get(RF_24570, NM(487), SITE(27118)); !truthy(t42876) ? t42876 : Value(!truthy(get(RF_24570, NM(142), SITE(27119)))); }); truthy(t42877) ? t42877 : Value(town2_24447); }); truthy(t42879) ? t42879 : Value(less(r4_24569, ({ const Value t42878 = get(RF_24570, NM(1588), SITE(27120)); !t42878.none() ? t42878 : Value((dryland2_24571 ? 0.55 : (less(get(RF_24570, NM(552), SITE(27121)), Value(0.7), 1) ? 0.3 : 0.62))); }), 1)); }); truthy(t42882) ? t42882 : ({ const Value t42880 = stations_22177->v; ({ const Value t42881[] = {Value(function(w2561, "", 1, {Value(reinterpret_cast<uint64_t>(j_24568), 0), Value(G22_24465)}, 2))}; invoke(t42880, NM(73), SITE(27122), t42881, uint32_t(1)); }); }); }))) {
continue;
}
Value kind3_24572 = (truthy(get(RF_24570, NM(1547), SITE(27123))) ? (less(r4_24569, Value(0.3), 0) ? TX(1531) : TX(2054)) : ((dryland2_24571 || less(r4_24569, Value(0.36), 0)) ? TX(262) : TX(2054))); Value runs5_24574 = Value(array());
{
double A4_24577 = ((num(j_24568->v) * G22_24465) + 12.0); double B15_24578 = ({ double t42884 = (((num(j_24568->v) * G22_24465) + G22_24465) - 12.0); (t42884 - (90.0 * num(({ const Value t42883[] = {get(world_22024, NM(492), SITE(27124)), Value(741.0), j_24568->v}; call(G.hash_268, undefined, t42883, uint32_t(3)); })))); });
Value from4_24579 = null;
{ double X_24580 = A4_24577;
for (; (X_24580 < (B15_24578 + 12.0)); (void)(X_24580 = (X_24580 + 12.0))) {
{
bool ok2_24581 = ((((X_24580 + 12.0) <= B15_24578) && !f2551(X_24580, MISSING, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178)) && !f2551((X_24580 + 12.0), MISSING, world_22024, V5_22162, X0_22158, dX_22157, M7_22160, bridges_22175, tunnels_22176, town2_24447, near15_22174, side__24450, stop2_22178));
if ((ok2_24581 && equal(from4_24579, null))) {
(void)(from4_24579 = Value(X_24580));
}
if ((!ok2_24581 && !equal(from4_24579, null))) {
{
double g_24582 = (equal(kind3_24572, TX(1531)) ? 0.0 : (equal(kind3_24572, TX(262)) ? 3.2 : 2.4)); Value A5_24583 = (truthy(g_24582) ? Value((std::ceil((num(from4_24579) / g_24582)) * g_24582)) : from4_24579); double B16_24584 = (truthy(g_24582) ? (std::floor((X_24580 / g_24582)) * g_24582) : X_24580);
if ((less(Value(B16_24584), a2_24468, 1) && less(A5_24583, b_24469, 0))) {
(void)({ const Value t42886 = runs5_24574; ({ const Value t42887[] = {listed({Value(Jmax(num(A5_24583), num(a2_24468))), Value(Jmin(B16_24584, num(b_24469))), A5_24583, Value(B16_24584)})}; invoke(t42886, NM(2), SITE(27125), t42887, uint32_t(1)); }); });
}
(void)(from4_24579 = null);
}
}
}
} }
}
for (Walk t42888(runs5_24574); t42888.next();) { const Value t42889 = listOf(t42888.now()); Value xa_24585 = element(t42889, 0.0); Value xb_24586 = element(t42889, 1.0); Value A4_24587 = element(t42889, 2.0); Value B15_24588 = element(t42889, 3.0);
{
if (((num(xb_24586) - num(xa_24585)) < 0.1)) {
continue;
}
double n3_24589 = Jmax(2.0, std::ceil(((num(xb_24586) - num(xa_24585)) / 3.0)));
if (equal(kind3_24572, TX(1531))) {
{
Value XS_24600 = Value(array());
{
Value X_24608 = xa_24585;
while (less(X_24608, xb_24586, 0)) {
{
(void)({ const Value t42890 = XS_24600; ({ const Value t42891[] = {X_24608}; invoke(t42890, NM(2), SITE(27126), t42891, uint32_t(1)); }); });
double st7_24609 = ((std::floor(((num(X_24608) / 0.62) + 0.001)) + 1.0) * 0.62);
if ((less(q2_24445, Value(0.6), 0) && less(Value(st7_24609), xb_24586, 0))) {
(void)({ const Value t42892 = XS_24600; ({ const Value t42893[] = {Value((st7_24609 - 0.05))}; invoke(t42892, NM(2), SITE(27127), t42893, uint32_t(1)); }); });
}
(void)(X_24608 = (less(q2_24445, Value(0.6), 0) ? Value(st7_24609) : add(X_24608, Value(1.86))));
}
}
(void)({ const Value t42894 = XS_24600; ({ const Value t42895[] = {xb_24586}; invoke(t42894, NM(2), SITE(27128), t42895, uint32_t(1)); }); });
}

(void)({ const Value t42896 = c2_22022->v; invoke(t42896, NM(119), SITE(27129), nullptr, uint32_t(0)); });
(void)({ const Value t42897 = XS_24600; ({ const Value t42898[] = {Value(function(w2568, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), world_22024, q2_24445, A4_24587, B15_24588, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(z_24466), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(m3_24467), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t42897, NM(21), SITE(27130), t42898, uint32_t(1)); }); });
{ double i_24618 = (num(lengthOf(XS_24600, SITE(27131))) - 1.0);
for (; (i_24618 >= 0.0); (i_24618 = (i_24618 - 1.0))) {
{
const Value t42900 = listOf(f2566(element(XS_24600, i_24618), Value(0.0), PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); Value x_24619 = element(t42900, 0.0); Value y_24620 = element(t42900, 1.0);
(void)({ const Value t42901 = c2_22022->v; ({ const Value t42902[] = {x_24619, add(y_24620, Value(2.0))}; invoke(t42901, NM(276), SITE(27132), t42902, uint32_t(2)); }); });
}
} }
(void)({ const Value t42903 = c2_22022->v; invoke(t42903, NM(277), SITE(27133), nullptr, uint32_t(0)); });
(void)({ Value t42907 = c2_22022->v; ({ const Value t42906 = ({ const Value t42904[] = {({ const Value t42905[] = {rock3_22117->v, G.BLACK8_2634, Value(0.1)}; call(G.mixc3_2555, undefined, t42905, uint32_t(3)); })}; call(G.css2_2554, undefined, t42904, uint32_t(1)); }); set(t42907, NM(27), t42906, SITE(27134)); t42906; }); });
(void)({ const Value t42908 = c2_22022->v; invoke(t42908, NM(204), SITE(27135), nullptr, uint32_t(0)); });
(void)({ const Value t42909 = c2_22022->v; invoke(t42909, NM(119), SITE(27136), nullptr, uint32_t(0)); });
(void)({ const Value t42910 = XS_24600; ({ const Value t42911[] = {Value(function(w2569, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22022), 0), world_22024, q2_24445, A4_24587, B15_24588, Value(reinterpret_cast<uint64_t>(PX_22058), 0), Value(z_24466), Value(reinterpret_cast<uint64_t>(PY_22059), 0), Value(m3_24467), Value(reinterpret_cast<uint64_t>(carX_22053), 0), Value(reinterpret_cast<uint64_t>(s2_22045), 0), Value(reinterpret_cast<uint64_t>(f3_22043), 0), Value(reinterpret_cast<uint64_t>(dz_22035), 0), Value(reinterpret_cast<uint64_t>(yh_22055), 0), Value(reinterpret_cast<uint64_t>(H0_22052), 0)}, 2))}; invoke(t42910, NM(21), SITE(27137), t42911, uint32_t(1)); }); });
(void)({ Value t42916 = c2_22022->v; ({ const Value t42915 = ({ const Value t42912[] = {(less(white2_22074->v, Value(0.3), 1) ? ({ const Value t42913[] = {get(L5_22080->v, NM(104), SITE(27138)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(L5_22080->v, NM(576), SITE(27139))))))}; call(G.mixc3_2555, undefined, t42913, uint32_t(3)); }) : ({ const Value t42914[] = {rock3_22117->v, pale2_22118->v, Value((0.16 + (0.16 * num(get(L5_22080->v, NM(576), SITE(27140))))))}; call(G.mixc3_2555, undefined, t42914, uint32_t(3)); })), Value(0.9)}; call(G.css2_2554, undefined, t42912, uint32_t(2)); }); set(t42916, NM(289), t42915, SITE(27141)); t42915; }); });
(void)({ Value t42918 = c2_22022->v; ({ const double t42917 = Jmax(1.0, ((less(white2_22074->v, Value(0.3), 1) ? 0.16 : 0.07) * m3_24467)); set(t42918, NM(290), Value(t42917), SITE(27142)); t42917; }); });
(void)({ const Value t42919 = c2_22022->v; invoke(t42919, NM(291), SITE(27143), nullptr, uint32_t(0)); });
(void)f2567(0.2, ({ const Value t42920[] = {rock3_22117->v, G.BLACK8_2634, Value(0.5)}; call(G.mixc3_2555, undefined, t42920, uint32_t(3)); }), 0.75, Jmax(0.8, (0.025 * m3_24467)), c2_22022, XS_24600, world_22024, q2_24445, A4_24587, B15_24588, PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
(void)f2567(0.44, ({ const Value t42921[] = {rock3_22117->v, G.BLACK8_2634, Value(0.45)}; call(G.mixc3_2555, undefined, t42921, uint32_t(3)); }), 0.7, Jmax(0.8, (0.025 * m3_24467)), c2_22022, XS_24600, world_22024, q2_24445, A4_24587, B15_24588, PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052);
if (less(q2_24445, Value(0.2), 1)) {
{
(void)({ Value t42923 = ({ const Value t42922[] = {rock3_22117->v, G.BLACK8_2634, Value(0.3)}; call(G.mixc3_2555, undefined, t42922, uint32_t(3)); }); f2567(0.1, t42923, (0.5 * num(q2_24445)), (0.06 * m3_24467), c2_22022, XS_24600, world_22024, q2_24445, A4_24587, B15_24588, PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052); });
(void)({ Value t42925 = ({ const Value t42924[] = {rock3_22117->v, pale2_22118->v, Value(0.2)}; call(G.mixc3_2555, undefined, t42924, uint32_t(3)); }); f2567(0.32, t42925, (0.4 * num(q2_24445)), (0.08 * m3_24467), c2_22022, XS_24600, world_22024, q2_24445, A4_24587, B15_24588, PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052); });
(void)({ Value t42927 = ({ const Value t42926[] = {rock3_22117->v, G.BLACK8_2634, Value(0.24)}; call(G.mixc3_2555, undefined, t42926, uint32_t(3)); }); f2567(0.55, t42927, (0.5 * num(q2_24445)), (0.05 * m3_24467), c2_22022, XS_24600, world_22024, q2_24445, A4_24587, B15_24588, PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052); });
}
}
if (less(q2_24445, Value(0.8), 0)) {
{
(void)({ const Value t42928 = c2_22022->v; invoke(t42928, NM(119), SITE(27144), nullptr, uint32_t(0)); });
{ double i_24623 = std::floor((num(xa_24585) / 0.62));
for (; ({ double t42930 = i_24623; (t42930 < (num(xb_24586) / 0.62)); }); (i_24623 = (i_24623 + 1.0))) {
{ double e_24624 = 0.0;
for (; (e_24624 < 3.0); (e_24624 = (e_24624 + 1.0))) {
{
double X_24625 = (({ double t42934 = ({ double t42932 = i_24623; (t42932 + (0.5 * double(i32(e_24624) & i32(1.0)))); }); (t42934 + (0.3 * num(({ const Value t42933[] = {get(world_22024, NM(492), SITE(27145)), Value((744.0 + e_24624)), Value(i_24623)}; call(G.hash_268, undefined, t42933, uint32_t(3)); })))); }) * 0.62); Value u_24626 = ({ Value t42935 = listed({Value(0.0), Value(0.2), Value(0.44)}); element(t42935, e_24624); }); double t_24627 = f2565(Value(X_24625), world_22024, q2_24445, A4_24587, B15_24588);
if ((less(Value(X_24625), xa_24585, 0) || less(Value(t_24627), add(u_24626, Value(0.1)), 0))) {
continue;
}
(void)({ const Value t42936 = c2_22022->v; ({ Arr* t42937 = array(1); spread(t42937, f2566(Value(X_24625), u_24626, PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); const Value t42937r = invoke(t42936, NM(326), SITE(27146), t42937->a, uint32_t(t42937->n)); keep(t42937); t42937r; }); });
(void)({ const Value t42938 = c2_22022->v; ({ Arr* t42939 = array(1); spread(t42939, f2566(Value((X_24625 + 0.05)), Value(Jmin(t_24627, num(add(u_24626, Value(((e_24624 == 1.0) ? 0.24 : 0.2)))))), PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); const Value t42939r = invoke(t42938, NM(276), SITE(27147), t42939->a, uint32_t(t42939->n)); keep(t42939); t42939r; }); });
}
} }
} }
(void)({ Value t42943 = c2_22022->v; ({ const Value t42942 = ({ const Value t42940[] = {({ const Value t42941[] = {rock3_22117->v, G.BLACK8_2634, Value(0.6)}; call(G.mixc3_2555, undefined, t42941, uint32_t(3)); }), Value((0.8 * (1.0 - num(q2_24445))))}; call(G.css2_2554, undefined, t42940, uint32_t(2)); }); set(t42943, NM(289), t42942, SITE(27148)); t42942; }); });
(void)({ const double t42944 = 1.0; set(c2_22022->v, NM(290), Value(t42944), SITE(27149)); t42944; });
(void)({ const Value t42945 = c2_22022->v; invoke(t42945, NM(291), SITE(27150), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t42946 = c2_22022->v; invoke(t42946, NM(119), SITE(27151), nullptr, uint32_t(0)); });
for (Walk t42947(listed({listed({A4_24587, Value(1.0)}), listed({B15_24588, Value((-1.0))})})); t42947.next();) { const Value t42948 = listOf(t42947.now()); Value E2_24628 = element(t42948, 0.0); Value d_24629 = element(t42948, 1.0);
{ double e_24630 = 0.0;
for (; (e_24630 < 7.0); (e_24630 = (e_24630 + 1.0))) {
{
Value X_24631 = add(E2_24628, Value((num(d_24629) * ((9.0 * num(({ const Value t42950[] = {get(world_22024, NM(492), SITE(27152)), Value(747.0), Value(e_24630)}; call(G.hash_268, undefined, t42950, uint32_t(3)); }))) - 2.2)))); double u_24632 = (0.1 + (0.16 * num(({ const Value t42951[] = {get(world_22024, NM(492), SITE(27153)), Value(748.0), Value(e_24630)}; call(G.hash_268, undefined, t42951, uint32_t(3)); })))); double w2_24633 = ((u_24632 * 1.5) + (num(smear_22124->v) * 0.25));
if ((less(X_24631, Value((num(xa_24585) - 3.0)), 0) || less(X_24631, add(xb_24586, Value(3.0)), 1))) {
continue;
}
const Value t42952 = listOf(f2566(X_24631, Value(0.0), PX_22058, z_24466, PY_22059, m3_24467, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052)); Value x_24634 = element(t42952, 0.0); Value y_24635 = element(t42952, 1.0);
(void)({ const Value t42953 = c2_22022->v; ({ const Value t42954[] = {Value((num(x_24634) - (w2_24633 * m3_24467))), add(y_24635, Value(2.0))}; invoke(t42953, NM(326), SITE(27154), t42954, uint32_t(2)); }); });
(void)({ const Value t42955 = c2_22022->v; ({ const Value t42956[] = {Value((num(x_24634) - (u_24632 * m3_24467))), Value((num(y_24635) - ((u_24632 * m3_24467) * 0.8)))}; invoke(t42955, NM(276), SITE(27155), t42956, uint32_t(2)); }); });
(void)({ const Value t42957 = c2_22022->v; ({ const Value t42958[] = {add(x_24634, Value(((u_24632 * 0.5) * m3_24467))), Value((num(y_24635) - (u_24632 * m3_24467)))}; invoke(t42957, NM(276), SITE(27156), t42958, uint32_t(2)); }); });
(void)({ const Value t42959 = c2_22022->v; ({ const Value t42960[] = {add(x_24634, Value((w2_24633 * m3_24467))), add(y_24635, Value(2.0))}; invoke(t42959, NM(276), SITE(27157), t42960, uint32_t(2)); }); });
}
} }
}
(void)({ Value t42964 = c2_22022->v; ({ const Value t42963 = ({ const Value t42961[] = {({ const Value t42962[] = {rock3_22117->v, G.BLACK8_2634, Value(0.04)}; call(G.mixc3_2555, undefined, t42962, uint32_t(3)); })}; call(G.css2_2554, undefined, t42961, uint32_t(1)); }); set(t42964, NM(27), t42963, SITE(27158)); t42963; }); });
(void)({ const Value t42965 = c2_22022->v; invoke(t42965, NM(204), SITE(27159), nullptr, uint32_t(0)); });
}
} else {
{
Value wood5_24636 = ({ const Value t42966 = L5_22080->v; ({ const Value t42967[] = {(equal(kind3_24572, TX(262)) ? listed({Value(136.0), Value(118.0), Value(96.0)}) : listed({Value(150.0), Value(126.0), Value(98.0)}))}; invoke(t42966, NM(193), SITE(27160), t42967, uint32_t(1)); }); }); double gap3_24637 = (equal(kind3_24572, TX(262)) ? 3.2 : 2.4); double W9_24638 = ((equal(kind3_24572, TX(262)) ? 0.08 : 0.12) * m3_24467); double sm_24639 = ((num(smear_22124->v) * m3_24467) * 0.12);
if (equal(kind3_24572, TX(262))) {
for (Walk t42968(listed({Value(0.35), Value(0.62), Value(0.88)})); t42968.next();) { Value u_24640 = t42968.now();
(void)f2563(u_24640, Jmax(0.8, (0.028 * m3_24467)), ({ const Value t42969 = L5_22080->v; ({ const Value t42970[] = {listed({Value(158.0), Value(156.0), Value(148.0)})}; invoke(t42969, NM(193), SITE(27161), t42970, uint32_t(1)); }); }), 0.7, c2_22022, n3_24589, xa_24585, xb_24586, PX_22058, z_24466, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052);
}
} else {
for (Walk t42971(listed({Value(0.42), Value(0.8)})); t42971.next();) { Value u_24641 = t42971.now();
(void)f2563(u_24641, (0.11 * m3_24467), wood5_24636, 0.95, c2_22022, n3_24589, xa_24585, xb_24586, PX_22058, z_24466, PY_22059, carX_22053, s2_22045, f3_22043, dz_22035, world_22024, yh_22055, H0_22052);
}
}
(void)({ const Value t42972 = c2_22022->v; invoke(t42972, NM(119), SITE(27162), nullptr, uint32_t(0)); });
{ double X_24642 = (std::ceil(((num(xa_24585) / gap3_24637) - 0.001)) * gap3_24637);
for (; ({ double t42974 = X_24642; less(Value(t42974), add(xb_24586, Value(0.01)), 0); }); (void)(X_24642 = (X_24642 + gap3_24637))) {
{
Value x_24643 = f2571(Value(X_24642), Value(z_24466), carX_22053, s2_22045, f3_22043, dz_22035); double y_24644 = f2572(Value(f2562(Value(X_24642), world_22024)), Value(z_24466), yh_22055, H0_22052, f3_22043, dz_22035);
(void)({ const Value t42975 = c2_22022->v; ({ const Value t42976[] = {Value(((num(x_24643) - (W9_24638 / 2.0)) - (sm_24639 / 2.0))), Value((y_24644 - (0.98 * m3_24467))), Value((W9_24638 + sm_24639)), Value(((0.98 * m3_24467) + 2.0))}; invoke(t42975, NM(120), SITE(27163), t42976, uint32_t(4)); }); });
}
} }
(void)({ Value t42979 = c2_22022->v; ({ const Value t42978 = ({ const Value t42977[] = {wood5_24636, Value(Jmax(0.7, (W9_24638 / (W9_24638 + (sm_24639 * 0.8)))))}; call(G.css2_2554, undefined, t42977, uint32_t(2)); }); set(t42979, NM(27), t42978, SITE(27164)); t42978; }); });
(void)({ const Value t42980 = c2_22022->v; invoke(t42980, NM(204), SITE(27165), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 85151
Value w2667(const Call& c) { (void)c;   Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X0_22158 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_22157 = num(c.fn->held_()[2]); const Value A3_22163 = c.fn->held_()[3]; Box* seaNow_22148 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_22024 = c.fn->held_()[5]; Box* PX_22058 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_22059 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_22161 = c.fn->held_()[8]; const Value V5_22162 = c.fn->held_()[9]; Box* carX_22053 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_22045 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_22055 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_22052 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_25014 = c[0]; Value k2_25015 = c[1]; 
return ({ const Value t43494 = c2_22022->v; const Value t43495 = element(t43494, (truthy(k2_25015) ? TX(257) : TX(258))); ({ Arr* t43496 = array(1); spread(t43496, f2664(i_25014, X0_22158, dX_22157, A3_22163, seaNow_22148, world_22024, PX_22058, PY_22059, P15_22161, V5_22162, carX_22053, s2_22045, f3_22043, dz_22035, yh_22055, H0_22052)); const Value t43496r = call(t43495, t43494, t43496->a, uint32_t(t43496->n)); keep(t43496); t43496r; }); });
}
// function 88339
Value w2747(const Call& c) { (void)c;     Value l_25456 = c[0]; 
return Value(equal(l_25456, TX(2078)));
}
// at19 90087
Value f2784(Value x_25707, Value Y_25682, Value x02_25679, Value SP_25681, Value N8_25678) { Globals& G = *now_; 
return element(Y_25682, ({ const Value t44859[] = {Value(Jround(((num(x_25707) - num(x02_25679)) / num(SP_25681)))), Value(0.0), Value((num(N8_25678) - 1.0))}; call(G.clamp4_264, undefined, t44859, uint32_t(3)); }));
}
// function 92109
Value w2883(const Call& c) { (void)c;     Value q2_26390 = c[0]; 
return Value(equal(get(q2_26390, NM(83), SITE(29262)), TX(492)));
}
// function 97716
Value w2969(const Call& c) { (void)c;   const Value x_26956 = c.fn->held_()[0]; const Value H7_26963 = c.fn->held_()[1]; const double e_26964 = num(c.fn->held_()[2]); const double y_26965 = num(c.fn->held_()[3]); const Value h4_26958 = c.fn->held_()[4];  Value a2_26973 = c[0]; 
return listed({listed({add(x_26956, Value((num(a2_26973) * 0.12))), Value((num(H7_26963) - 0.1))}), listed({add(x_26956, Value(((num(a2_26973) * e_26964) * 0.6))), Value((y_26965 + ((num(H7_26963) - num(h4_26958)) * 0.34)))}), listed({add(x_26956, Value((num(a2_26973) * e_26964))), Value(y_26965)})});
}
// function 99424
Value w3016(const Call& c) { (void)c;     Value q2_27281 = c[0]; 
return element(q2_27281, 1.0);
}
// function 99444
Value w3018(const Call& c) { (void)c;   const Value c2_27248 = c.fn->held_()[0];  const Value t48270 = listOf(c[0]); Value x_27284 = element(t48270, 0.0); Value y_27285 = element(t48270, 1.0); Value e_27286 = c[1]; 
return ({ const Value t48271 = c2_27248; const Value t48272 = element(t48271, (truthy(e_27286) ? TX(257) : TX(258))); ({ const Value t48273[] = {x_27284, y_27285}; call(t48272, t48271, t48273, uint32_t(2)); }); });
}
// cables 103105
Value f3151(Value K2_28413) { Globals& G = *now_; 
const Value t50650 = K2_28413; needObject(t50650); Value c2_28414 = get(t50650, NM(186), SITE(31874)); Value world_28415 = get(t50650, NM(500), SITE(31875)); Value s2_28416 = get(t50650, NM(103), SITE(31876)); Value box11_28417 = get(t50650, NM(476), SITE(31877)); Value right2_28418 = get(t50650, NM(595), SITE(31878)); Value PX_28419 = get(t50650, NM(592), SITE(31879)); Value PY_28420 = get(t50650, NM(593), SITE(31880)); Value f3_28421 = get(t50650, NM(116), SITE(31881)); Value dz_28422 = get(t50650, NM(587), SITE(31882)); double z_28423 = 57.5; double m3_28424 = (num(f3_28421) / num(add(Value(z_28423), dz_28422))); double G22_28425 = 27.0; double a2_28426 = (std::floor(((num(s2_28416) - (({ Value t50652 = ({ const Value t50651[] = {s2_28416, Value(z_28423)}; call(PX_28419, undefined, t50651, uint32_t(2)); }); (num(t50652) - num(get(box11_28417, NM(7), SITE(31883)))); }) / m3_28424)) / G22_28425)) - 1.0); double b_28427 = (std::ceil((num(add(s2_28416, Value(((num(right2_28418) - num(({ const Value t50653[] = {s2_28416, Value(z_28423)}; call(PX_28419, undefined, t50653, uint32_t(2)); }))) / m3_28424)))) / G22_28425)) + 1.0);
(void)({ const Value t50654 = c2_28414; invoke(t50654, NM(119), SITE(31884), nullptr, uint32_t(0)); });
{ double i_28430 = a2_28426;
for (; (i_28430 < b_28427); (i_28430 = (i_28430 + 1.0))) {
{
double X_28431 = (i_28430 * G22_28425); double X2_28432 = (X_28431 + G22_28425);
if ((!truthy(f3152(X_28431, K2_28413)) || !truthy(f3152(X2_28432, K2_28413)))) {
continue;
}
Value x_28433 = ({ const Value t50656[] = {Value(X_28431), Value(z_28423)}; call(PX_28419, undefined, t50656, uint32_t(2)); }); Value x2_28434 = ({ const Value t50657[] = {Value(X2_28432), Value(z_28423)}; call(PX_28419, undefined, t50657, uint32_t(2)); }); Value y_28435 = ({ const Value t50658[] = {({ const Value t50659 = world_28415; ({ const Value t50660[] = {Value(X_28431)}; invoke(t50659, NM(42), SITE(31885), t50660, uint32_t(1)); }); }), Value(z_28423)}; call(PY_28420, undefined, t50658, uint32_t(2)); }); Value y2_28436 = ({ const Value t50661[] = {({ const Value t50662 = world_28415; ({ const Value t50663[] = {Value(X2_28432)}; invoke(t50662, NM(42), SITE(31886), t50663, uint32_t(1)); }); }), Value(z_28423)}; call(PY_28420, undefined, t50661, uint32_t(2)); });
{ double e_28437 = 0.0;
for (; (e_28437 < 7.0); (e_28437 = (e_28437 + 1.0))) {
{
double h4_28438 = ((6.9 - (e_28437 * 0.2)) * m3_28424); double sag_28439 = ((1.0 + (1.6 * num(({ const Value t50665[] = {Value(i_28430), Value(e_28437)}; call(G.hash_268, undefined, t50665, uint32_t(2)); })))) * m3_28424);
(void)({ const Value t50666 = c2_28414; ({ const Value t50667[] = {x_28433, Value((num(y_28435) - h4_28438))}; invoke(t50666, NM(326), SITE(31887), t50667, uint32_t(2)); }); });
(void)({ const Value t50668 = c2_28414; ({ const Value t50669[] = {Value((num(add(x_28433, x2_28434)) / 2.0)), Value((((num(add(y_28435, y2_28436)) / 2.0) - h4_28438) + sag_28439)), x2_28434, Value((num(y2_28436) - h4_28438))}; invoke(t50668, NM(327), SITE(31888), t50669, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t50674 = ({ const Value t50670 = K2_28413; ({ const Value t50671[] = {({ const Value t50672 = K2_28413; ({ const Value t50673[] = {G.BLACK12_3166, get(get(K2_28413, NM(207), SITE(31889)), NM(49), SITE(31890)), Value(0.16)}; invoke(t50672, NM(556), SITE(31891), t50673, uint32_t(3)); }); }), Value(0.75)}; invoke(t50670, NM(555), SITE(31892), t50671, uint32_t(2)); }); }); set(c2_28414, NM(289), t50674, SITE(31893)); t50674; });
(void)({ const double t50675 = 0.8; set(c2_28414, NM(290), Value(t50675), SITE(31894)); t50675; });
(void)({ const Value t50676 = c2_28414; invoke(t50676, NM(291), SITE(31895), nullptr, uint32_t(0)); });
(void)({ const Value t50677 = c2_28414; invoke(t50677, NM(119), SITE(31896), nullptr, uint32_t(0)); });
{ double i_28440 = a2_28426;
for (; (i_28440 <= b_28427); (i_28440 = (i_28440 + 1.0))) {
{
double X_28441 = (i_28440 * G22_28425);
if (!truthy(f3152(X_28441, K2_28413))) {
continue;
}
Value x_28442 = ({ const Value t50679[] = {Value(X_28441), Value(z_28423)}; call(PX_28419, undefined, t50679, uint32_t(2)); }); Value y_28443 = ({ const Value t50680[] = {({ const Value t50681 = world_28415; ({ const Value t50682[] = {Value(X_28441)}; invoke(t50681, NM(42), SITE(31897), t50682, uint32_t(1)); }); }), Value(z_28423)}; call(PY_28420, undefined, t50680, uint32_t(2)); });
(void)({ const Value t50683 = c2_28414; ({ const Value t50684[] = {Value((num(x_28442) - (0.16 * m3_28424))), Value((num(y_28443) - (8.0 * m3_28424))), Value((0.32 * m3_28424)), Value((8.0 * m3_28424))}; invoke(t50683, NM(120), SITE(31898), t50684, uint32_t(4)); }); });
(void)({ const Value t50685 = c2_28414; ({ const Value t50686[] = {Value((num(x_28442) - (0.8 * m3_28424))), Value((num(y_28443) - (7.2 * m3_28424))), Value((1.6 * m3_28424)), Value((0.16 * m3_28424))}; invoke(t50685, NM(120), SITE(31899), t50686, uint32_t(4)); }); });
(void)({ const Value t50687 = c2_28414; ({ const Value t50688[] = {add(x_28442, Value((0.2 * m3_28424))), Value((num(y_28443) - (6.6 * m3_28424))), Value((0.5 * m3_28424)), Value((0.8 * m3_28424))}; invoke(t50687, NM(120), SITE(31900), t50688, uint32_t(4)); }); });
(void)({ const Value t50689 = c2_28414; ({ const Value t50690[] = {add(x_28442, Value((0.3 * m3_28424))), Value((num(y_28443) - (5.4 * m3_28424)))}; invoke(t50689, NM(326), SITE(31901), t50690, uint32_t(2)); }); });
(void)({ const Value t50691 = c2_28414; ({ const Value t50692[] = {Value((num(x_28442) - (0.1 * m3_28424))), Value((num(y_28443) - (5.4 * m3_28424))), Value((0.42 * m3_28424)), Value(0.0), Value(G.TAU41_3163)}; invoke(t50691, NM(275), SITE(31902), t50692, uint32_t(5)); }); });
}
} }
(void)({ const Value t50699 = ({ const Value t50693 = K2_28413; ({ const Value t50694[] = {({ const Value t50695 = K2_28413; ({ const Value t50696[] = {({ const Value t50697 = get(K2_28413, NM(207), SITE(31903)); ({ const Value t50698[] = {listed({Value(150.0), Value(148.0), Value(140.0)})}; invoke(t50697, NM(193), SITE(31904), t50698, uint32_t(1)); }); }), get(get(K2_28413, NM(207), SITE(31905)), NM(104), SITE(31906)), Value(0.15)}; invoke(t50695, NM(556), SITE(31907), t50696, uint32_t(3)); }); })}; invoke(t50693, NM(555), SITE(31908), t50694, uint32_t(1)); }); }); set(c2_28414, NM(27), t50699, SITE(31909)); t50699; });
(void)({ const Value t50700 = c2_28414; invoke(t50700, NM(204), SITE(31910), nullptr, uint32_t(0)); });
(void)({ const Value t50703 = ({ const Value t50701 = K2_28413; ({ const Value t50702[] = {get(K2_28413, NM(49), SITE(31911)), Value(0.5)}; invoke(t50701, NM(555), SITE(31912), t50702, uint32_t(2)); }); }); set(c2_28414, NM(289), t50703, SITE(31913)); t50703; });
(void)({ const double t50704 = 0.8; set(c2_28414, NM(290), Value(t50704), SITE(31914)); t50704; });
(void)({ const Value t50705 = c2_28414; invoke(t50705, NM(291), SITE(31915), nullptr, uint32_t(0)); });
return undefined;
}
// function 105524
Value w3253(const Call& c) { (void)c;   const Value K2_29335 = c.fn->held_()[0];  Value q2_29338 = c[0]; 
return Value(((equal(get(q2_29338, NM(83), SITE(32904)), TX(492)) && ({ double t52598 = (num(get(q2_29338, NM(103), SITE(32905))) - 700.0); less(Value(t52598), get(K2_29335, NM(103), SITE(32906)), 0); })) && ({ Value t52599 = add(get(q2_29338, NM(101), SITE(32907)), Value(700.0)); less(t52599, get(K2_29335, NM(103), SITE(32908)), 1); })));
}
// run9 111246
Value f3298(double G22_29821, bool kind3_29822, Value draw5_29823, Value s2_29809, Value PX_29805, double z_29813, Value box11_29804, double m3_29814, Value right2_29803, Value world_29802, Value K2_29801, Value c2_29812, Value ink2_29816, Value clearOf_29811, Value around2_29810, Value wide4_29818, Value PY_29806, Value mat5_29815) { Globals& G = *now_; 
double a2_29824 = (std::floor(((num(s2_29809) - ((({ Value t53510 = ({ const Value t53509[] = {s2_29809, Value(z_29813)}; call(PX_29805, undefined, t53509, uint32_t(2)); }); (num(t53510) - num(get(box11_29804, NM(7), SITE(33529)))); }) + 60.0) / m3_29814)) / G22_29821)) - 1.0); double b_29825 = std::ceil((num(add(s2_29809, Value((((num(right2_29803) - num(({ const Value t53511[] = {s2_29809, Value(z_29813)}; call(PX_29805, undefined, t53511, uint32_t(2)); }))) + 40.0) / m3_29814)))) / G22_29821));
{ Box* i_29826 = box(Value(a2_29824));
for (bool t53512 = false;; t53512 = true) { if (t53512) { i_29826 = box(i_29826->v); (i_29826->v = Value((num(i_29826->v) + 1.0)));
 } if (!less(i_29826->v, Value(b_29825), 2)) break;
{
double X_29827 = (num(i_29826->v) * G22_29821); Value r4_29828 = Value(function(w3299, "r4", 1, {world_29802, Value(reinterpret_cast<uint64_t>(i_29826), 0)}, 2)); Value t_29829 = ({ const Value t53513[] = {K2_29801, Value(X_29827), Value((X_29827 + G22_29821))}; call(G.homeAt_1029, undefined, t53513, uint32_t(3)); });
(void)({ const double t53514 = 0.9; set(c2_29812, NM(290), Value(t53514), SITE(33530)); t53514; });
(void)({ const Value t53515 = ink2_29816; set(c2_29812, NM(289), t53515, SITE(33531)); t53515; });
if (truthy(({ const bool t53519 = (((!truthy(t_29829) || !(f3297((X_29827 + (G22_29821 / 2.0)), world_29802) == kind3_29822)) || less(f3299(Value(0.0), world_29802, i_29826), Value(0.93), 1)) || !truthy(({ const Value t53516[] = {Value((X_29827 + (G22_29821 / 2.0))), Value(26.0)}; call(clearOf_29811, undefined, t53516, uint32_t(2)); }))); t53519 ? Value(t53519) : ({ const Value t53517 = around2_29810; ({ const Value t53518[] = {Value(function(w3300, "", 1, {Value(X_29827), Value(G22_29821), wide4_29818}, 2))}; invoke(t53517, NM(73), SITE(33532), t53518, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t53520[] = {K2_29801, ({ const Value t53521[] = {K2_29801, ({ const Value t53522[] = {Value(X_29827), Value(z_29813)}; call(PX_29805, undefined, t53522, uint32_t(2)); }), add(({ const Value t53523[] = {({ const Value t53524 = world_29802; ({ const Value t53525[] = {Value((X_29827 + (G22_29821 / 2.0)))}; invoke(t53524, NM(42), SITE(33533), t53525, uint32_t(1)); }); }), Value(z_29813)}; call(PY_29806, undefined, t53523, uint32_t(2)); }), Value(2.0)), Value(m3_29814), ink2_29816}; call(G.pen5_3174, undefined, t53521, uint32_t(5)); }), r4_29828, mat5_29815, i_29826->v, Value(G22_29821), Value(X_29827)}; call(draw5_29823, undefined, t53520, uint32_t(7)); });
}
} }
return undefined;
}
// H7 111801
double f3329(double X_30098, Value sd_30086, Value F6_30085, Value n3_30068) { Globals& G = *now_; 
Value q2_30099 = f3328(X_30098, sd_30086, n3_30068, F6_30085);
return (less(q2_30099, Value(0.56), 0) ? (3.1 + (0.5 * num(({ const Value t54128[] = {sd_30086, Value(1767.0), Value(std::floor((X_30098 / num(F6_30085))))}; call(G.hash_268, undefined, t54128, uint32_t(3)); })))) : (less(q2_30099, Value(0.74), 0) ? 0.5 : 0.0));
}
// p 112111
Value f3351(double x_30323, double y_30324, Value a2_30317, double k_30320) { 
return listed({add(a2_30317, Value((x_30323 * k_30320))), Value((y_30324 * k_30320))});
}
// function 115116
Value w3381(const Call& c) { (void)c;     Value a2_30590 = c[0]; Value b_30591 = c[1]; 
return Value(({ Value t55576 = get(b_30591, NM(103), SITE(34634)); (num(t55576) - num(get(a2_30590, NM(103), SITE(34635)))); }));
}
// make6 115553
Value f3397(double n3_30693, double W9_30690, double H7_30691, Value q2_30687, Value lo_30683, Value paint4_30686) { Globals& G = *now_; 
Value el2_30694 = ({ const Value t55653 = global(NM(5), SITE(34692)); ({ const Value t55654[] = {TX(19)}; invoke(t55653, NM(41), SITE(34693), t55654, uint32_t(1)); }); });
(void)({ const double t55655 = W9_30690; set(el2_30694, NM(29), Value(t55655), SITE(34694)); t55655; });
(void)({ const double t55656 = H7_30691; set(el2_30694, NM(42), Value(t55656), SITE(34695)); t55656; });
Value c2_30695 = ({ const Value t55657 = el2_30694; ({ const Value t55658[] = {TX(20)}; invoke(t55657, NM(43), SITE(34696), t55658, uint32_t(1)); }); });
if (!truthy(c2_30695)) {
return null;
}
(void)({ const Value t55659 = c2_30695; ({ const Value t55660[] = {q2_30687, Value(0.0), Value(0.0), Value((-num(q2_30687))), Value((W9_30690 / 2.0)), Value(((H7_30691 - 1.0) + (num(lo_30683) * num(q2_30687))))}; invoke(t55659, NM(118), SITE(34697), t55660, uint32_t(6)); }); });
(void)({ const Value t55661[] = {({ const Value t55662[] = {c2_30695, Value(n3_30693), Value(({ double t55663 = (1.0 / num(q2_30687)); (t55663 * num(call(G.dpr_3638, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_3634, t55662, uint32_t(3)); })}; call(paint4_30686, undefined, t55661, uint32_t(1)); });
return el2_30694;
}
// function 116641
Value w3406(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30746 = c.fn->held_()[0]; const Value w_30749 = c.fn->held_()[1]; const Value h4_30750 = c.fn->held_()[2]; const Value sd_30751 = c.fn->held_()[3];  Value B14_30752 = c[0]; 
return ({ const Value t55742 = G.S17_3665; const Value t55743 = element(t55742, k_30746); ({ const Value t55744[] = {B14_30752, w_30749, h4_30750, sd_30751}; call(t55743, t55742, t55744, uint32_t(4)); }); });
}
// sunLamps 116895
Value f3432(Value K2_30936, Value Q6_30937, double z_30938, double cell3_30939, Value day17_30940, double len3_30941) { Globals& G = *now_; if (missing(len3_30941)) len3_30941 = 0.56; 
if (truthy(get(K2_30936, NM(1720), SITE(35032)))) {
return undefined;
}
const Value t56133 = listOf(({ const Value t56132[] = {K2_30936, Value(z_30938), Value(cell3_30939)}; call(G.span3_3681, undefined, t56132, uint32_t(3)); })); Value x02_30942 = element(t56133, 0.0); Value x12_30943 = element(t56133, 1.0); const Value t56134 = K2_30936; needObject(t56134); Value c2_30944 = get(t56134, NM(186), SITE(35033)); Value col_30945 = ({ const Value t56135 = K2_30936; ({ const Value t56136[] = {listed({Value(96.0), Value(128.0), Value(210.0)}), listed({Value(255.0), Value(248.0), Value(230.0)}), day17_30940}; invoke(t56135, NM(556), SITE(35034), t56136, uint32_t(3)); }); }); double a2_30946 = (0.25 + (0.75 * num(day17_30940)));
{ double i_30947 = std::floor((num(x02_30942) / cell3_30939));
for (; ({ double t56138 = i_30947; (t56138 <= std::ceil((num(x12_30943) / cell3_30939))); }); (i_30947 = (i_30947 + 1.0))) {
{
double X_30948 = (i_30947 * cell3_30939); double R6_30949 = (({ Value t56145 = ({ const Value t56139 = Q6_30937; ({ const Value t56140[] = {Value(X_30948), Value(z_30938)}; invoke(t56139, NM(565), SITE(35035), t56140, uint32_t(2)); }); }); Value t56146 = ({ const Value t56141 = Q6_30937; ({ const Value t56142[] = {Value((X_30948 + (cell3_30939 * len3_30941))), Value(z_30938)}; invoke(t56141, NM(565), SITE(35036), t56142, uint32_t(2)); }); }); Jmin(Jmin(num(t56145), num(t56146)), num(({ const Value t56143 = Q6_30937; ({ const Value t56144[] = {Value((X_30948 + ((cell3_30939 * len3_30941) / 2.0))), Value(z_30938)}; invoke(t56143, NM(565), SITE(35037), t56144, uint32_t(2)); }); }))); }) - 5.0);
if ((R6_30949 < 30.0)) {
continue;
}
Value xa_30950 = ({ const Value t56147 = K2_30936; ({ const Value t56148[] = {Value(X_30948), Value(z_30938)}; invoke(t56147, NM(592), SITE(35038), t56148, uint32_t(2)); }); }); Value xb_30951 = ({ const Value t56149 = K2_30936; ({ const Value t56150[] = {Value((X_30948 + (cell3_30939 * len3_30941))), Value(z_30938)}; invoke(t56149, NM(592), SITE(35039), t56150, uint32_t(2)); }); }); Value y_30952 = ({ const Value t56151 = K2_30936; ({ const Value t56152[] = {add(({ const Value t56153 = Q6_30937; ({ const Value t56154[] = {Value(X_30948)}; invoke(t56153, NM(640), SITE(35040), t56154, uint32_t(1)); }); }), Value(R6_30949)), Value(z_30938)}; invoke(t56151, NM(593), SITE(35041), t56152, uint32_t(2)); }); }); double h4_30953 = Jmax(1.4, ({ double t56155 = (3.0 * num(get(K2_30936, NM(116), SITE(35042)))); (t56155 / num(add(Value(z_30938), get(K2_30936, NM(587), SITE(35043))))); }));
if (less(y_30952, Value((num(get(get(K2_30936, NM(476), SITE(35044)), NM(8), SITE(35045))) - 60.0)), 0)) {
continue;
}
double r4_30954 = (26.0 + (9000.0 / (z_30938 + 90.0))); Value g_30955 = ({ const Value t56156 = c2_30944; ({ const Value t56157[] = {Value(0.0), Value((num(y_30952) - (r4_30954 * 0.3))), Value(0.0), add(y_30952, Value(r4_30954))}; invoke(t56156, NM(301), SITE(35046), t56157, uint32_t(4)); }); });
(void)({ const Value t56158 = g_30955; ({ const Value t56159[] = {Value(0.0), ({ const Value t56160 = K2_30936; ({ const Value t56161[] = {col_30945, Value(0.0)}; invoke(t56160, NM(555), SITE(35047), t56161, uint32_t(2)); }); })}; invoke(t56158, NM(45), SITE(35048), t56159, uint32_t(2)); }); });
(void)({ const Value t56162 = g_30955; ({ const Value t56163[] = {Value(0.24), ({ const Value t56164 = K2_30936; ({ const Value t56165[] = {col_30945, Value((0.34 * a2_30946))}; invoke(t56164, NM(555), SITE(35049), t56165, uint32_t(2)); }); })}; invoke(t56162, NM(45), SITE(35050), t56163, uint32_t(2)); }); });
(void)({ const Value t56166 = g_30955; ({ const Value t56167[] = {Value(1.0), ({ const Value t56168 = K2_30936; ({ const Value t56169[] = {col_30945, Value(0.0)}; invoke(t56168, NM(555), SITE(35051), t56169, uint32_t(2)); }); })}; invoke(t56166, NM(45), SITE(35052), t56167, uint32_t(2)); }); });
(void)({ const Value t56170 = g_30955; set(c2_30944, NM(27), t56170, SITE(35053)); t56170; });
(void)({ const Value t56171 = c2_30944; invoke(t56171, NM(119), SITE(35054), nullptr, uint32_t(0)); });
(void)({ const Value t56172 = c2_30944; ({ const Value t56173[] = {xa_30950, Value((num(y_30952) - (r4_30954 * 0.3)))}; invoke(t56172, NM(326), SITE(35055), t56173, uint32_t(2)); }); });
(void)({ const Value t56174 = c2_30944; ({ const Value t56175[] = {xb_30951, Value((num(y_30952) - (r4_30954 * 0.3)))}; invoke(t56174, NM(276), SITE(35056), t56175, uint32_t(2)); }); });
(void)({ const Value t56176 = c2_30944; ({ const Value t56177[] = {add(xb_30951, Value((r4_30954 * 0.5))), add(y_30952, Value(r4_30954))}; invoke(t56176, NM(276), SITE(35057), t56177, uint32_t(2)); }); });
(void)({ const Value t56178 = c2_30944; ({ const Value t56179[] = {Value((num(xa_30950) - (r4_30954 * 0.5))), add(y_30952, Value(r4_30954))}; invoke(t56178, NM(276), SITE(35058), t56179, uint32_t(2)); }); });
(void)({ const Value t56180 = c2_30944; invoke(t56180, NM(204), SITE(35059), nullptr, uint32_t(0)); });
(void)({ const Value t56185 = ({ const Value t56181 = K2_30936; ({ const Value t56182[] = {({ const Value t56183 = K2_30936; ({ const Value t56184[] = {col_30945, G.WHITE20_3678, Value(0.5)}; invoke(t56183, NM(556), SITE(35060), t56184, uint32_t(3)); }); }), Value((0.55 + (0.45 * num(day17_30940))))}; invoke(t56181, NM(555), SITE(35061), t56182, uint32_t(2)); }); }); set(c2_30944, NM(27), t56185, SITE(35062)); t56185; });
(void)({ const Value t56186 = c2_30944; ({ const Value t56187[] = {xa_30950, Value((num(y_30952) - (h4_30953 / 2.0))), Value((num(xb_30951) - num(xa_30950))), Value(h4_30953)}; invoke(t56186, NM(46), SITE(35063), t56187, uint32_t(4)); }); });
}
} }
return undefined;
}
// P15 118102
Value f3567(Value q2_31776, Value K2_31756) { 
return ({ const Value t58304 = K2_31756; ({ const Value t58305[] = {({ const Value t58306 = K2_31756; ({ const Value t58307[] = {q2_31776, listed({Value(8.0), Value(9.0), Value(12.0)}), Value(0.35)}; invoke(t58306, NM(556), SITE(36309), t58307, uint32_t(3)); }); })}; invoke(t58304, NM(555), SITE(36310), t58305, uint32_t(1)); }); });
}
// at19 118579
Value f3624(double y02_32115, double wide4_32116, double a3_32117, Value col_32118, double streak2_32119, double v_32106, double u_32105, Box* R6_32108, Box* G22_32109, Box* B14_32110) { Globals& G = *now_; 
double q2_32120 = ((v_32106 - y02_32115) / wide4_32116);
double k_32121 = ((a3_32117 * std::exp(((-q2_32120) * q2_32120))) * (1.0 + (streak2_32119 * num(({ const Value t58962[] = {Value(77.0), Value(3.0), Value((q2_32120 * 3.1)), Value((u_32105 * 1.3))}; call(G.noise_269, undefined, t58962, uint32_t(4)); })))));
(void)(R6_32108->v = ({ Value t58963 = R6_32108->v; add(t58963, Value((num(element(col_32118, 0.0)) * k_32121))); }));
(void)(G22_32109->v = ({ Value t58964 = G22_32109->v; add(t58964, Value((num(element(col_32118, 1.0)) * k_32121))); }));
(void)(B14_32110->v = ({ Value t58965 = B14_32110->v; add(t58965, Value((num(element(col_32118, 2.0)) * k_32121))); }));
return undefined;
}
// squeeze2 118673
double f3628(double az_32168, double k_32169, double view10_32163) { Globals& G = *now_; if (missing(k_32169)) k_32169 = 0.3; 
double d_32170 = (az_32168 - view10_32163);
(void)(d_32170 = ({ double t59060 = d_32170; (t59060 - ({ double t59059 = G.TAU50_3726; (t59059 * Jround(({ double t59058 = d_32170; (t59058 / G.TAU50_3726); }))); })); }));
return (view10_32163 + (d_32170 * k_32169));
}
// guests 118720
Value f3631(Value E2_32200, double view10_32201, Value turn8_32202, double big4_32203) { Globals& G = *now_; 
const Value t59062 = E2_32200; needObject(t59062); Value w_32204 = get(t59062, NM(500), SITE(36861)); Value c2_32205 = get(t59062, NM(186), SITE(36862)); Value L5_32206 = get(t59062, NM(207), SITE(36863)); Value box11_32207 = get(t59062, NM(476), SITE(36864)); Value right2_32208 = get(t59062, NM(595), SITE(36865)); Value yh_32209 = get(t59062, NM(856), SITE(36866)); Value f3_32210 = get(t59062, NM(116), SITE(36867)); Value time_32211 = get(t59062, NM(502), SITE(36868)); Value seed2_32212 = get(w_32204, NM(492), SITE(36869)); double wide4_32213 = (truthy(get(get(E2_32200, NM(268), SITE(36872)), NM(15), SITE(36873))) ? Jmin(1.0, (((num(right2_32208) - num(get(box11_32207, NM(7), SITE(36870)))) / 2.0) / num(f3_32210))) : std::atan((((num(right2_32208) - num(get(box11_32207, NM(7), SITE(36871)))) / 2.0) / num(f3_32210)))); double bright3_32214 = (0.75 + (0.25 * num(get(L5_32206, NM(607), SITE(36874)))));
{
Value e_32215 = f3615(seed2_32212, TX(638), time_32211);
if (truthy(e_32215)) {
{
Value v0_32216 = ({ const Value t59063[] = {w_32204, TX(638), get(e_32215, NM(126), SITE(36875)), Value(view10_32201)}; call(G.start_3744, undefined, t59063, uint32_t(4)); }); double d_32217 = (less(({ const Value t59064 = e_32215; ({ const Value t59065[] = {Value(4.0)}; invoke(t59064, NM(61), SITE(36876), t59065, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_32218 = ({ const Value t59066[] = {add(v0_32216, Value(((d_32217 * ((1.3 * wide4_32213) + 0.3)) * ((2.0 * num(get(e_32215, NM(125), SITE(36877)))) - 1.0)))), Value(({ double t59069 = (0.3 + (0.14 * num(({ const Value t59067 = e_32215; ({ const Value t59068[] = {Value(5.0)}; invoke(t59067, NM(61), SITE(36878), t59068, uint32_t(1)); }); })))); (t59069 - (0.1 * Jpow(((2.0 * num(get(e_32215, NM(125), SITE(36879)))) - 1.0), 2.0))); }))}; call(turn8_32202, undefined, t59066, uint32_t(2)); });
if (truthy(p_32218)) {
{
(void)({ const Value t59070[] = {c2_32205, element(p_32218, 0.0), element(p_32218, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright3_32214)}; call(G.dot2_3746, undefined, t59070, uint32_t(6)); });
(void)({ const Value t59072 = ({ const Value t59071[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright3_32214))}; call(G.css2_2554, undefined, t59071, uint32_t(2)); }); set(c2_32205, NM(27), t59072, SITE(36880)); t59072; });
(void)({ const Value t59073 = c2_32205; ({ const Value t59074[] = {Value((num(element(p_32218, 0.0)) - 4.5)), Value((num(element(p_32218, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59073, NM(46), SITE(36881), t59074, uint32_t(4)); }); });
(void)({ const Value t59075 = c2_32205; ({ const Value t59076[] = {add(element(p_32218, 0.0), Value(1.5)), Value((num(element(p_32218, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t59075, NM(46), SITE(36882), t59076, uint32_t(4)); }); });
if ((Jmod(num(time_32211), 2.4) < 0.16)) {
(void)({ const Value t59077[] = {c2_32205, element(p_32218, 0.0), element(p_32218, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_3745, undefined, t59077, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32219 = f3615(seed2_32212, TX(2350), time_32211);
if (truthy(e_32219)) {
{
Value v0_32220 = ({ const Value t59078[] = {w_32204, TX(2350), get(e_32219, NM(126), SITE(36883)), Value(view10_32201)}; call(G.start_3744, undefined, t59078, uint32_t(4)); }); Value t_32221 = get(e_32219, NM(174), SITE(36884)); double h4_32222 = ((1.9 * num(t_32221)) * num(t_32221)); double d_32223 = (less(({ const Value t59079 = e_32219; ({ const Value t59080[] = {Value(4.0)}; invoke(t59079, NM(61), SITE(36885), t59080, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_32224 = ((d_32223 * num(({ const Value t59081[] = {t_32221, Value(18.0), Value(95.0)}; call(G.ease_267, undefined, t59081, uint32_t(3)); }))) * 7600.0); double D11_32225 = 17000.0; Value p_32226 = ({ const Value t59082[] = {add(add(v0_32220, Value((((num(({ const Value t59083 = e_32219; ({ const Value t59084[] = {Value(5.0)}; invoke(t59083, NM(61), SITE(36886), t59084, uint32_t(1)); }); })) - 0.5) * wide4_32213) * 0.9))), Value(std::atan((X_32224 / D11_32225)))), Value(std::atan((h4_32222 / D11_32225)))}; call(turn8_32202, undefined, t59082, uint32_t(2)); });
if (truthy(({ const Value t59086 = p_32226; !truthy(t59086) ? t59086 : Value(({ Value t59085 = element(p_32226, 1.0); less(t59085, Value((num(get(box11_32207, NM(8), SITE(36887))) - 40.0)), 1); })); }))) {
{
const Value t59087 = listOf(p_32226); Value x_32227 = element(t59087, 0.0); Value y_32228 = element(t59087, 1.0); double a2_32229 = Jmin(1.0, (num(t_32221) / 2.0)); double lean6_32230 = ((d_32223 * num(({ const Value t59088[] = {t_32221, Value(14.0), Value(80.0)}; call(G.ease_267, undefined, t59088, uint32_t(3)); }))) * 1.05);
(void)({ const Value t59089 = c2_32205; invoke(t59089, NM(35), SITE(36888), nullptr, uint32_t(0)); });
(void)({ const Value t59090 = c2_32205; ({ const Value t59091[] = {x_32227, y_32228}; invoke(t59090, NM(187), SITE(36889), t59091, uint32_t(2)); }); });
(void)({ const Value t59092 = c2_32205; ({ const Value t59093[] = {Value(((-lean6_32230) * (-1.0)))}; invoke(t59092, NM(279), SITE(36890), t59093, uint32_t(1)); }); });
Value g_32231 = ({ const Value t59094 = c2_32205; ({ const Value t59095[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_32221))) * big4_32203))}; invoke(t59094, NM(301), SITE(36891), t59095, uint32_t(4)); }); }); double W9_32232 = ((3.0 + (0.22 * num(t_32221))) * big4_32203); double l_32233 = ((20.0 + (0.5 * num(t_32221))) * big4_32203);
(void)({ const Value t59096 = g_32231; ({ const Value t59097[] = {Value(0.0), ({ const Value t59098[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_32229))}; call(G.css2_2554, undefined, t59098, uint32_t(2)); })}; invoke(t59096, NM(45), SITE(36892), t59097, uint32_t(2)); }); });
(void)({ const Value t59099 = g_32231; ({ const Value t59100[] = {Value(1.0), ({ const Value t59101[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css2_2554, undefined, t59101, uint32_t(2)); })}; invoke(t59099, NM(45), SITE(36893), t59100, uint32_t(2)); }); });
(void)({ const Value t59102 = g_32231; set(c2_32205, NM(27), t59102, SITE(36894)); t59102; });
(void)({ const Value t59103 = c2_32205; invoke(t59103, NM(119), SITE(36895), nullptr, uint32_t(0)); });
(void)({ const Value t59104 = c2_32205; ({ const Value t59105[] = {Value((-1.0)), Value(0.0)}; invoke(t59104, NM(326), SITE(36896), t59105, uint32_t(2)); }); });
(void)({ const Value t59106 = c2_32205; ({ const Value t59107[] = {Value(((-W9_32232) * 0.8)), Value((l_32233 * 0.3)), Value((-W9_32232)), Value(l_32233)}; invoke(t59106, NM(327), SITE(36897), t59107, uint32_t(4)); }); });
(void)({ const Value t59108 = c2_32205; ({ const Value t59109[] = {Value(W9_32232), Value(l_32233)}; invoke(t59108, NM(276), SITE(36898), t59109, uint32_t(2)); }); });
(void)({ const Value t59110 = c2_32205; ({ const Value t59111[] = {Value((W9_32232 * 0.8)), Value((l_32233 * 0.3)), Value(1.0), Value(0.0)}; invoke(t59110, NM(327), SITE(36899), t59111, uint32_t(4)); }); });
(void)({ const Value t59112 = c2_32205; invoke(t59112, NM(204), SITE(36900), nullptr, uint32_t(0)); });
(void)({ const Value t59113 = c2_32205; invoke(t59113, NM(40), SITE(36901), nullptr, uint32_t(0)); });
(void)({ const Value t59114[] = {c2_32205, x_32227, y_32228, Value((12.0 * big4_32203)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_32229))}; call(G.lamp6_3745, undefined, t59114, uint32_t(6)); });
(void)({ const Value t59115[] = {c2_32205, x_32227, y_32228, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_32229)}; call(G.dot2_3746, undefined, t59115, uint32_t(6)); });
if (less(t_32221, Value(26.0), 0)) {
(void)({ const Value t59116[] = {c2_32205, element(p_32226, 0.0), Value((num(yh_32209) - 2.0)), Value((60.0 * big4_32203)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_32221) / 26.0))))}; call(G.lamp6_3745, undefined, t59116, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_32234 = f3615(seed2_32212, TX(1536), time_32211);
if (truthy(e_32234)) {
{
Value v0_32235 = ({ const Value t59117[] = {w_32204, TX(1536), get(e_32234, NM(126), SITE(36902)), Value(view10_32201)}; call(G.start_3744, undefined, t59117, uint32_t(4)); }); Value way4_32236 = ({ Value t59121 = G.WAYS_3734; element(t59121, std::floor(({ Value t59120 = ({ const Value t59118 = e_32234; ({ const Value t59119[] = {Value(3.0)}; invoke(t59118, NM(61), SITE(36903), t59119, uint32_t(1)); }); }); (num(t59120) * num(lengthOf(G.WAYS_3734, SITE(36904)))); }))); }); double d_32237 = (less(({ const Value t59122 = e_32234; ({ const Value t59123[] = {Value(4.0)}; invoke(t59122, NM(61), SITE(36905), t59123, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_32238 = (0.2 + (0.16 * num(({ const Value t59124 = e_32234; ({ const Value t59125[] = {Value(5.0)}; invoke(t59124, NM(61), SITE(36906), t59125, uint32_t(1)); }); })))); Value u_32239 = get(e_32234, NM(125), SITE(36907));
if (equal(way4_32236, TX(113))) {
{
Value p_32243 = ({ double t59127 = ((d_32237 * (wide4_32213 + 0.06)) * ((2.0 * num(u_32239)) - 1.0)); f3632(Value(t59127), ({ double t59126 = (el2_32238 + (0.02 * std::sin((num(u_32239) * 9.0)))); (t59126 + (0.012 * std::sin((num(time_32211) * 0.7)))); }), turn8_32202, v0_32235); }); double a2_32244 = (bright3_32214 * (0.62 + (0.38 * std::sin(({ double t59128 = (num(time_32211) * 0.9); (t59128 + (2.0 * std::sin((num(time_32211) * 0.23)))); })))));
if (truthy(p_32243)) {
{
(void)({ const Value t59129[] = {c2_32205, element(p_32243, 0.0), element(p_32243, 1.0), Value((15.0 * big4_32203)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_32244))}; call(G.lamp6_3745, undefined, t59129, uint32_t(6)); });
(void)({ const Value t59130[] = {c2_32205, element(p_32243, 0.0), element(p_32243, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_32244)}; call(G.dot2_3746, undefined, t59130, uint32_t(6)); });
}
}
}
} else {
if (equal(way4_32236, TX(620))) {
for (Walk t59131(listed({Value(0.0), Value(1.0)})); t59131.next();) { Value k_32245 = t59131.now();
{
double q2_32246 = ({ double t59132 = (num(time_32211) * 0.5); (t59132 + (num(k_32245) * M_PI)); }); Value p_32247 = ({ double t59133 = (((d_32237 * (wide4_32213 + 0.06)) * ((2.0 * num(u_32239)) - 1.0)) + (0.022 * std::cos(q2_32246))); f3632(Value(t59133), ((el2_32238 + (0.012 * std::sin(q2_32246))) + (0.03 * num(u_32239))), turn8_32202, v0_32235); });
if (truthy(p_32247)) {
{
(void)({ const Value t59134[] = {c2_32205, element(p_32247, 0.0), element(p_32247, 1.0), Value((11.0 * big4_32203)), (truthy(k_32245) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright3_32214))}; call(G.lamp6_3745, undefined, t59134, uint32_t(6)); });
(void)({ const Value t59135[] = {c2_32205, element(p_32247, 0.0), element(p_32247, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright3_32214)}; call(G.dot2_3746, undefined, t59135, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way4_32236, TX(2351))) {
{
Value m3_32248 = f3632(Value(((d_32237 * (wide4_32213 + 0.2)) * ((2.0 * num(u_32239)) - 1.0))), (el2_32238 + 0.06), turn8_32202, v0_32235); double R6_32249 = (21.0 * big4_32203);
if (truthy(m3_32248)) {
{
double q2_32250 = ((-0.12) * d_32237); Value l_32251 = ({ const Value t59136 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59137[] = {Value(function(w3633, "", 1, {Value(q2_32250), Value(d_32237), m3_32248, Value(R6_32249)}, 2))}; invoke(t59136, NM(16), SITE(36908), t59137, uint32_t(1)); }); });
(void)({ const Value t59138 = c2_32205; invoke(t59138, NM(119), SITE(36909), nullptr, uint32_t(0)); });
(void)({ const Value t59139 = l_32251; ({ const Value t59140[] = {Value(function(w3634, "", 2, {c2_32205}, 2))}; invoke(t59139, NM(21), SITE(36910), t59140, uint32_t(1)); }); });
(void)({ const Value t59141 = c2_32205; invoke(t59141, NM(277), SITE(36911), nullptr, uint32_t(0)); });
(void)({ const Value t59142 = TX(2352); set(c2_32205, NM(27), t59142, SITE(36912)); t59142; });
(void)({ const Value t59143 = c2_32205; invoke(t59143, NM(204), SITE(36913), nullptr, uint32_t(0)); });
(void)({ const Value t59145 = ({ const Value t59144[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css2_2554, undefined, t59144, uint32_t(2)); }); set(c2_32205, NM(289), t59145, SITE(36914)); t59145; });
(void)({ const double t59146 = 0.8; set(c2_32205, NM(290), Value(t59146), SITE(36915)); t59146; });
(void)({ const Value t59147 = c2_32205; invoke(t59147, NM(291), SITE(36916), nullptr, uint32_t(0)); });
for (Walk t59148(l_32251); t59148.next();) { Value p_32256 = t59148.now();
{
(void)({ const Value t59149[] = {c2_32205, element(p_32256, 0.0), element(p_32256, 1.0), Value((8.0 * big4_32203)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright3_32214))}; call(G.lamp6_3745, undefined, t59149, uint32_t(6)); });
(void)({ const Value t59150[] = {c2_32205, element(p_32256, 0.0), element(p_32256, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright3_32214))}; call(G.dot2_3746, undefined, t59150, uint32_t(6)); });
}
}
(void)({ const Value t59151[] = {c2_32205, element(m3_32248, 0.0), element(m3_32248, 1.0), Value((10.0 * big4_32203)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_32211) * 1.1)))))}; call(G.lamp6_3745, undefined, t59151, uint32_t(6)); });
}
}
}
} else {
{
Value t_32257 = get(e_32234, NM(174), SITE(36917)); Value T6_32258 = get(e_32234, NM(1286), SITE(36918)); double off3_32259 = ({ double t59154 = (M_PI - num(v0_32235)); (t59154 - ({ double t59153 = G.TAU50_3726; (t59153 * Jround(({ double t59152 = (M_PI - num(v0_32235)); (t59152 / G.TAU50_3726); }))); })); }); double stay_32260 = ((((((off3_32259 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t59155 = e_32234; ({ const Value t59156[] = {Value(6.0)}; invoke(t59155, NM(61), SITE(36919), t59156, uint32_t(1)); }); }))))) * wide4_32213); double go4_32261 = (num(T6_32258) - 1.1); double k_32262 = (less(t_32257, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_32257) / 9.0)), 3.0)) : 1.0); double q2_32263 = (less(t_32257, Value(go4_32261), 1) ? Jpow(((num(t_32257) - go4_32261) / 1.1), 2.4) : 0.0); Value p_32264 = ({ Value t59158 = add(({ const Value t59157[] = {Value(((-d_32237) * (wide4_32213 + 0.1))), Value(stay_32260), Value(k_32262)}; call(G.mix3_265, undefined, t59157, uint32_t(3)); }), Value((((d_32237 * q2_32263) * 2.2) * wide4_32213))); f3632(t59158, (((el2_32238 + ((0.012 * std::sin((num(time_32211) * 0.6))) * (1.0 - q2_32263))) + (0.14 * (1.0 - k_32262))) + (0.5 * q2_32263)), turn8_32202, v0_32235); });
if (truthy(p_32264)) {
{
double r4_32265 = (11.0 * big4_32203); const Value t59159 = listOf(p_32264); Value x_32266 = element(t59159, 0.0); Value y_32267 = element(t59159, 1.0);
if ((q2_32263 > 0.0)) {
{
(void)({ const Value t59161 = ({ const Value t59160[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css2_2554, undefined, t59160, uint32_t(2)); }); set(c2_32205, NM(289), t59161, SITE(36920)); t59161; });
(void)({ const double t59162 = 2.0; set(c2_32205, NM(290), Value(t59162), SITE(36921)); t59162; });
(void)({ const Value t59163 = c2_32205; invoke(t59163, NM(119), SITE(36922), nullptr, uint32_t(0)); });
(void)({ const Value t59164 = c2_32205; ({ const Value t59165[] = {x_32266, y_32267}; invoke(t59164, NM(326), SITE(36923), t59165, uint32_t(2)); }); });
(void)({ const Value t59166 = c2_32205; ({ const Value t59167[] = {Value((num(x_32266) - (((d_32237 * 90.0) * big4_32203) * Jmin(1.0, (q2_32263 * 6.0))))), add(y_32267, Value(((22.0 * big4_32203) * Jmin(1.0, (q2_32263 * 6.0)))))}; invoke(t59166, NM(276), SITE(36924), t59167, uint32_t(2)); }); });
(void)({ const Value t59168 = c2_32205; invoke(t59168, NM(291), SITE(36925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t59169[] = {c2_32205, x_32266, add(y_32267, Value(2.0)), Value((r4_32265 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_32211) * 1.7)))))}; call(G.lamp6_3745, undefined, t59169, uint32_t(6)); });
(void)({ const Value t59170 = c2_32205; invoke(t59170, NM(35), SITE(36926), nullptr, uint32_t(0)); });
(void)({ const Value t59171 = c2_32205; ({ const Value t59172[] = {x_32266, y_32267}; invoke(t59171, NM(187), SITE(36927), t59172, uint32_t(2)); }); });
(void)({ const Value t59173 = c2_32205; ({ const Value t59174[] = {Value(((-0.06) * d_32237))}; invoke(t59173, NM(279), SITE(36928), t59174, uint32_t(1)); }); });
(void)({ const Value t59175 = c2_32205; invoke(t59175, NM(119), SITE(36929), nullptr, uint32_t(0)); });
(void)({ const Value t59176 = c2_32205; ({ const Value t59177[] = {Value((-r4_32265)), Value(0.0)}; invoke(t59176, NM(326), SITE(36930), t59177, uint32_t(2)); }); });
(void)({ const Value t59178 = c2_32205; ({ const Value t59179[] = {Value(((-r4_32265) * 0.4)), Value(((-r4_32265) * 0.34)), Value(0.0), Value(((-r4_32265) * 0.36))}; invoke(t59178, NM(327), SITE(36931), t59179, uint32_t(4)); }); });
(void)({ const Value t59180 = c2_32205; ({ const Value t59181[] = {Value((r4_32265 * 0.4)), Value(((-r4_32265) * 0.34)), Value(r4_32265), Value(0.0)}; invoke(t59180, NM(327), SITE(36932), t59181, uint32_t(4)); }); });
(void)({ const Value t59182 = c2_32205; ({ const Value t59183[] = {Value((r4_32265 * 0.4)), Value((r4_32265 * 0.2)), Value(0.0), Value((r4_32265 * 0.21))}; invoke(t59182, NM(327), SITE(36933), t59183, uint32_t(4)); }); });
(void)({ const Value t59184 = c2_32205; ({ const Value t59185[] = {Value(((-r4_32265) * 0.4)), Value((r4_32265 * 0.2)), Value((-r4_32265)), Value(0.0)}; invoke(t59184, NM(327), SITE(36934), t59185, uint32_t(4)); }); });
(void)({ const Value t59188 = ({ const Value t59186[] = {({ const Value t59187[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L5_32206, NM(576), SITE(36935)))))}; call(G.mixc3_2555, undefined, t59187, uint32_t(3)); })}; call(G.css2_2554, undefined, t59186, uint32_t(1)); }); set(c2_32205, NM(27), t59188, SITE(36936)); t59188; });
(void)({ const Value t59189 = c2_32205; invoke(t59189, NM(204), SITE(36937), nullptr, uint32_t(0)); });
(void)({ const Value t59191 = ({ const Value t59190[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css2_2554, undefined, t59190, uint32_t(2)); }); set(c2_32205, NM(289), t59191, SITE(36938)); t59191; });
(void)({ const double t59192 = 0.8; set(c2_32205, NM(290), Value(t59192), SITE(36939)); t59192; });
(void)({ const Value t59193 = c2_32205; invoke(t59193, NM(291), SITE(36940), nullptr, uint32_t(0)); });
{ double i_32268 = 0.0;
for (; (i_32268 < 5.0); (i_32268 = (i_32268 + 1.0))) {
{
double a2_32269 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t59195 = (num(time_32211) * 2.2); (t59195 - (i_32268 * 1.1)); })))));
(void)({ const Value t59197 = ({ const Value t59196[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_32269)}; call(G.css2_2554, undefined, t59196, uint32_t(2)); }); set(c2_32205, NM(27), t59197, SITE(36941)); t59197; });
(void)({ const Value t59198 = c2_32205; ({ const Value t59199[] = {Value(((((i_32268 - 2.0) * r4_32265) * 0.34) - 0.7)), Value((r4_32265 * 0.06)), Value(1.4), Value(1.4)}; invoke(t59198, NM(46), SITE(36942), t59199, uint32_t(4)); }); });
}
} }
(void)({ const Value t59200 = c2_32205; invoke(t59200, NM(40), SITE(36943), nullptr, uint32_t(0)); });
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
// function 119232
Value w3645(const Call& c) { Globals& G = *now_; (void)c;   Box* i_32398 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_32400 = c[0]; 
return ({ const Value t59500[] = {B14_32400, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_32398->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_3774, undefined, t59500, uint32_t(4)); });
}
// G22 119245
Value f3647(double X_32414, Value K2_32403) { 
return ({ const Value t59549 = get(K2_32403, NM(500), SITE(37131)); ({ const Value t59550[] = {Value(X_32414)}; invoke(t59549, NM(42), SITE(37132), t59550, uint32_t(1)); }); });
}
// r4 120555
Value f3699(double q2_32813, Value sd_32782, Value n3_32755, Box* i_32804) { Globals& G = *now_; 
return ({ const Value t60561[] = {sd_32782, add(add(Value(3060.0), n3_32755), Value((q2_32813 * 50.0))), i_32804->v}; call(G.hash_268, undefined, t60561, uint32_t(3)); });
}
// function 120777
Value w3720(const Call& c) { (void)c;   const Value x_32952 = c.fn->held_()[0]; const Value R6_32953 = c.fn->held_()[1]; const Value h4_32959 = c.fn->held_()[2];  Value __32966 = c[0]; Value i_32967 = c[1]; 
double a2_32968 = (M_PI * (1.0 - (num(i_32967) / 24.0)));
return listed({add(x_32952, Value((std::cos(a2_32968) * num(R6_32953)))), Value(((std::sin(a2_32968) * num(R6_32953)) * num(h4_32959)))});
}
// back6 123448
double f3873(double Zf_34020) { 
return Zf_34020;
}
Value w3873(const Call& c) { (void)c; const double Zf_34020 = num(c.fn->held_()[0]); return Value(f3873(Zf_34020)); }
// has10 123801
Value w3906(const Call& c) { (void)c;   const Value l_34336 = c.fn->held_()[0];  Value q2_34339 = restArgs(c, 0); 
return ({ const Value t63949 = l_34336; ({ const Value t63950[] = {Value(function(w3907, "", 1, {q2_34339}, 2))}; invoke(t63949, NM(73), SITE(39548), t63950, uint32_t(1)); }); });
}
// function 123837
Value w3915(const Call& c) { (void)c;     Value q2_34364 = c[0]; 
return Value((num(({ const Value t63999 = ({ const Value t63998 = get(q2_34364, NM(1695), SITE(39604)); truthy(t63998) ? t63998 : get(q2_34364, NM(1758), SITE(39605)); }); truthy(t63999) ? t63999 : Value(0.0); })) * 0.7));
}
// r4 124059
Value f3933(double n3_34491, double s2_34482) { Globals& G = *now_; 
return ({ const Value t64365[] = {Value(s2_34482), Value(n3_34491), Value(65.0)}; call(G.hash_268, undefined, t64365, uint32_t(3)); });
}
// crowns 129104
Value f4037(Value sc_35406, Value X_35407, Value z_35408, Value side8_35409) { Globals& G = *now_; 
Value w_35410 = get(sc_35406, NM(4), SITE(40942));
if (!equal(get(get(w_35410, NM(104), SITE(40943)), NM(80), SITE(40944)), TX(560))) {
return f1150(listed({Value(62.0), Value(76.0), Value(50.0)}), undefined);
}
Value n3_35411 = ({ const Value t66769[] = {z_35408}; call(G.rowOf2_4165, undefined, t66769, uint32_t(1)); }); Value sd_35412 = get(w_35410, NM(492), SITE(40945)); Value x_35413 = add(X_35407, Value((less(side8_35409, Value(0.0), 1) ? 700000.0 : 0.0))); Value dark5_35414 = ({ Value t66771 = listed({listed({Value(56.0), Value(71.0), Value(45.0)}), listed({Value(66.0), Value(82.0), Value(53.0)})}); element(t66771, (less(({ const Value t66770[] = {sd_35412, Value(80.0), Value(double(i32((num(x_35413) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66770, uint32_t(3)); }), Value(0.5), 0) ? 0.0 : 1.0)); });
if (less(({ Value t66774 = ({ const Value t66772[] = {sd_35412, add(Value(3585.0), n3_35411), Value((num(x_35413) / 130.0))}; call(G.noise_269, undefined, t66772, uint32_t(3)); }); add(t66774, Value((0.3 * num(({ const Value t66773[] = {sd_35412, add(Value(3586.0), n3_35411), Value((num(x_35413) / 40.0))}; call(G.noise_269, undefined, t66773, uint32_t(3)); }))))); }), Value((-0.05)), 1)) {
return dark5_35414;
}
Value d_35415 = get(sc_35406, NM(614), SITE(40946)); Value r4_35416 = ({ const Value t66775 = G.WHEN_3897; ({ const Value t66776[] = {d_35415}; invoke(t66775, NM(53), SITE(40947), t66776, uint32_t(1)); }); }); double b_35417 = ({ Value t66779 = ({ const Value t66777 = G.WHEN_3897; ({ const Value t66778[] = {d_35415}; invoke(t66777, NM(294), SITE(40948), t66778, uint32_t(1)); }); }); (num(t66779) * (1.0 - num(r4_35416))); });
return ({ const Value t66780[] = {({ const Value t66781[] = {f1150((less(({ const Value t66782[] = {sd_35412, Value(81.0), Value(double(i32((num(x_35413) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66782, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(76.0), Value(104.0), Value(58.0)}) : listed({Value(92.0), Value(118.0), Value(66.0)})), undefined), (less(({ const Value t66783[] = {sd_35412, Value(82.0), Value(double(i32((num(x_35413) / 20.0)) | i32(0.0)))}; call(G.hash_268, undefined, t66783, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(170.0), Value(106.0), Value(56.0)}) : listed({Value(150.0), Value(76.0), Value(50.0)})), r4_35416}; call(G.mixc6_4162, undefined, t66781, uint32_t(3)); }), listed({Value(114.0), Value(102.0), Value(86.0)}), Value((b_35417 * 0.85))}; call(G.mixc6_4162, undefined, t66780, uint32_t(3)); });
}
// function 129483
Value w4094(const Call& c) { (void)c;     Value t_35880 = c[0]; 
return get(t_35880, NM(140), SITE(41316));
}
// function 129811
Value w4152(const Call& c) { (void)c;   const Value l_36113 = c.fn->held_()[0]; Box* I2_36151 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_36175 = c[0]; Value i_36176 = c[1]; 
double v_36177 = 1.0;
for (Walk t68041(listed({element(l_36113, double(i32(num(add(i_36176, Value(1.0)))) & i32(3.0))), element(l_36113, double(i32(num(add(i_36176, Value(3.0)))) & i32(3.0)))})); t68041.next();) { Value g_36178 = t68041.now();
if (({ bool t68044 = ({ Value t68042 = get(get(g_36178, NM(1195), SITE(41881)), NM(116), SITE(41882)); equal(t68042, I2_36151->v); }); !(t68044 == ({ Value t68043 = get(get(e_36175, NM(1195), SITE(41883)), NM(116), SITE(41884)); equal(t68043, I2_36151->v); })); })) {
(void)(v_36177 = ({ double t68046 = v_36177; Jmin(t68046, num(f4122(e_36175, g_36178, (std::fabs(({ Value t68045 = get(g_36178, NM(103), SITE(41885)); (num(t68045) - num(get(e_36175, NM(103), SITE(41886)))); })) > 0.01)))); }));
}
}
return Value((({ Value t68047 = get(get(e_36175, NM(1195), SITE(41887)), NM(116), SITE(41888)); equal(t68047, I2_36151->v); }) ? (0.5 - (0.5 * v_36177)) : (0.5 + (0.5 * v_36177))));
}
// golden2 130473
Value f4279(Value sc_37100, Value out10_37101, Value p_37102, Value side8_37103, Value o_37104, Value X_37105, Value h4_37106, Value high4_37107, Value r4_37108, Value much2_37109, double apples_37110) { Globals& G = *now_; if (missing(apples_37110)) apples_37110 = 0.0; 
Value H7_37111 = get(out10_37101, NM(1803), SITE(42895));
if (!truthy(H7_37111)) {
return undefined;
}
{ double e_37112 = 0.0;
for (; ({ double t69508 = e_37112; (t69508 < (13.0 * num(much2_37109))); }); (e_37112 = (e_37112 + 1.0))) {
{
Value v_37113 = ({ const Value t69509[] = {p_37102, Value((num(side8_37103) * ({ double t69511 = (num(o_37104) - (truthy(apples_37110) ? 0.25 : 0.7)); (t69511 - (0.4 * num(({ const Value t69510[] = {Value((3.0 * e_37112))}; call(r4_37108, undefined, t69510, uint32_t(1)); })))); })))}; call(G.lay3_4147, undefined, t69509, uint32_t(2)); }); Value t_37114 = ({ const Value t69512[] = {Value(((3.0 * e_37112) + 2.0))}; call(r4_37108, undefined, t69512, uint32_t(1)); }); double a2_37115 = ({ double t69514 = (2.0 - (1.1 * num(t_37114))); (t69514 * (num(({ const Value t69513[] = {Value(((3.0 * e_37112) + 1.0))}; call(r4_37108, undefined, t69513, uint32_t(1)); })) - 0.5)); }); double y_37116 = ({ double t69515 = (num(h4_37106) - num(get(out10_37101, NM(8), SITE(42896)))); (t69515 + (truthy(apples_37110) ? (1.15 + (1.5 * num(t_37114))) : (0.6 + (((num(high4_37107) * 0.56) - 0.6) * num(t_37114))))); });

double k_37119 = (truthy(apples_37110) ? 0.62 : 1.0);
(void)f4281((truthy(apples_37110) ? listed({Value(122.0), Value(48.0), Value(36.0)}) : listed({Value(196.0), Value(104.0), Value(34.0)})), 0.0, (0.06 * k_37119), (0.035 * k_37119), (0.08 * k_37119), H7_37111, a2_37115, p_37102, v_37113, y_37116);
(void)f4281((truthy(apples_37110) ? listed({Value(166.0), Value(72.0), Value(46.0)}) : listed({Value(232.0), Value(146.0), Value(52.0)})), (0.06 * k_37119), (0.14 * k_37119), (0.08 * k_37119), (0.04 * k_37119), H7_37111, a2_37115, p_37102, v_37113, y_37116);
}
} }
return undefined;
}
// function 131023
Value w4331(const Call& c) { (void)c;   const Value a2_37449 = c.fn->held_()[0]; const Value dock_37446 = c.fn->held_()[1]; const double o_37470 = num(c.fn->held_()[2]);  const Value t70093 = listOf(c[0]); Value x_37472 = element(t70093, 0.0); Value y_37473 = element(t70093, 1.0); 
return ({ const Value t70094[] = {add(dock_37446, x_37472), Value(o_37470), y_37473}; call(a2_37449, undefined, t70094, uint32_t(3)); });
}
// Q6 131897
Value f4373(Value a2_37801, Value b_37802, Value c2_37803, Value d_37804, Value col_37805, Value L5_37755) { 
return ({ const Value t70696 = L5_37755; ({ const Value t70697[] = {a2_37801, b_37802, c2_37803, d_37804, col_37805, Value(3.0)}; invoke(t70696, NM(1749), SITE(43646), t70697, uint32_t(6)); }); });
}
// half0 132069
double f4399(Value p_38010) { 
return ((num(({ Value t71307 = get(p_38010, NM(1784), SITE(43930)); add(t71307, get(p_38010, NM(1785), SITE(43931))); })) / 2.0) + 1.0);
}
// function 134697
Value w4477(const Call& c) { (void)c;   const Value lime_38515 = c.fn->held_()[0]; const Value out10_38461 = c.fn->held_()[1];  Value i_38646 = c[0]; Value X_38647 = c[1]; Value h4_38648 = c[2]; 
if (((less(X_38647, Value((-14.0)), 0) || less(X_38647, Value(84.0), 1)) || (less(X_38647, Value(40.0), 1) && ({ Value t71943 = ({ const Value t71942[] = {Value(0.0)}; call(h4_38648, undefined, t71942, uint32_t(1)); }); less(t71943, Value(((num(X_38647) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_38649 = add(X_38647, Value(1.5));
(void)({ Value t71950 = listed({listed({X_38647, Value(({ double t71944 = f4475(X_38647); (t71944 - (f4476(X_38647) / 2.0)); }))}), listed({e_38649, Value(({ double t71945 = f4475(e_38649); (t71945 - (f4476(e_38649) / 2.0)); }))}), listed({e_38649, Value(({ double t71946 = f4475(e_38649); (t71946 + (f4476(e_38649) / 2.0)); }))}), listed({X_38647, Value(({ double t71947 = f4475(X_38647); (t71947 + (f4476(X_38647) / 2.0)); }))})}); f4459(t71950, ({ const Value t71948 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t71949[] = {Value(function(w4478, "", 1, {lime_38515, X_38647}, 2))}; invoke(t71948, NM(16), SITE(44168), t71949, uint32_t(1)); }); }), 7.0, undefined, out10_38461); });
return undefined;
}
// function 134982
Value w4517(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38897 = c.fn->held_()[0];   
return ({ const Value t72281[] = {element(get(m3_38897, NM(116), SITE(44306)), 0.0)}; call(G.seamOn_4412, undefined, t72281, uint32_t(1)); });
}
// roof6 137651
Value w4622(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_39662 = c.fn->held_()[0]; const Value c1_39663 = c.fn->held_()[1]; const Value s2_39678 = c.fn->held_()[2]; Box* D11_39691 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B14_39690 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_39689 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_39659 = c.fn->held_()[6]; Box* over25_39696 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_39661 = c.fn->held_()[8]; const Value card5_39657 = c.fn->held_()[9]; Box* ex_39685 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* eb_39686 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value U2_39668 = c.fn->held_()[12]; const Value V5_39660 = c.fn->held_()[13]; Box* at19_39684 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value f3_39656 = c.fn->held_()[15];  Value r5_39699 = c[0]; Value wall6_39700 = c[1]; 
if (equal(get(r5_39699, NM(83), SITE(45736)), TX(143))) {
return undefined;
}
Value rp_39701 = (({ Value t73984 = get(r5_39699, NM(158), SITE(45739)); !equal(t73984, ({ 0.0; undefined; })); }) ? get(r5_39699, NM(124), SITE(45737)) : f4617(get(r5_39699, NM(124), SITE(45738)), cut3_39661, c0_39662, c1_39663));
if (!truthy(rp_39701)) {
return undefined;
}
double X0_39702 = Jmax(num(get(r5_39699, NM(321), SITE(45740))), num(c0_39662)); double X1_39703 = Jmin(num(get(r5_39699, NM(322), SITE(45741))), num(c1_39663)); bool hill2_39704 = ({ Value t73985 = get(r5_39699, NM(158), SITE(45742)); !equal(t73985, ({ 0.0; undefined; })); }); Value o_39705 = (hill2_39704 ? Value(0.0) : ({ const Value t73986[] = {Value((({ Value t73987 = get(r5_39699, NM(4), SITE(45743)); (num(t73987) - num(get(s2_39678, NM(4), SITE(45744)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_264, undefined, t73986, uint32_t(3)); })); Value rise_39706 = get(r5_39699, NM(140), SITE(45745)); Value back6_39707 = ({ const Value t73989 = get(r5_39699, NM(158), SITE(45746)); !t73989.none() ? t73989 : Value(({ Value t73988 = add(Value((num(D11_39691->v) / 2.0)), o_39705); Jmin(num(t73988), ((1.2 * num(get(r5_39699, NM(140), SITE(45747)))) + 0.3)); })); }); Value rear2_39708 = (hill2_39704 ? back6_39707 : Value((num(add(D11_39691->v, Value((2.0 * num(o_39705))))) - num(back6_39707)))); Value bf_39709 = Value(function(w4623, "bf", 1, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), o_39705, r5_39699, rise_39706, back6_39707}, 2)); Value bb_39710 = Value(function(w4624, "bb", 1, {Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), o_39705, r5_39699, rise_39706, rear2_39708}, 2)); double g_39711 = Jhypot(num(rise_39706), num(back6_39707)); Value rc2_39712 = (hill2_39704 ? col_39689->v : ({ const Value t73994 = f4653(r5_39699, card5_39657, tone3_39659); truthy(t73994) ? t73994 : ({ const Value t73990 = tone3_39659; ({ const Value t73991[] = {Value((num(({ Value t73992 = get(r5_39699, NM(321), SITE(45748)); add(t73992, get(r5_39699, NM(322), SITE(45749))); })) / 2.0)), ({ Value t73993 = get(r5_39699, NM(368), SITE(45750)); add(t73993, Value((0.3 * num(get(r5_39699, NM(140), SITE(45751)))))); })}; invoke(t73990, NM(1128), SITE(45752), t73991, uint32_t(2)); }); }); })); Value C7_39713 = ({ const Value t73995 = get(tone3_39659, NM(561), SITE(45753)); truthy(t73995) ? t73995 : rc2_39712; }); Value uv_39714 = Value(function(w4625, "uv", 2, {r5_39699, Value(g_39711), rise_39706}, 2));
(void)({ const double t73996 = 0.0; set(over25_39696->v, NM(82), Value(t73996), SITE(45754)); t73996; });
(void)({ const double t73997 = 0.0; set(over25_39696->v, NM(1072), Value(t73997), SITE(45755)); t73997; });
(void)({ Value t74001 = ({ double t73998 = (num(back6_39707) / g_39711); f4651(Value(0.0), t73998, ((-num(rise_39706)) / g_39711), ex_39685, eb_39686); }); f4656(rp_39701, bf_39709, t74001, (hill2_39704 ? ({ const Value t73999 = get(s2_39678, NM(186), SITE(45756)); truthy(t73999) ? t73999 : rc2_39712; }) : ({ const Value t74000 = get(r5_39699, NM(186), SITE(45757)); truthy(t74000) ? t74000 : rc2_39712; })), U2_39668, over25_39696, s2_39678, f3_39656, V5_39660, at19_39684); });
for (Walk t74002(({ const Value t74003[] = {rp_39701}; call(G.pieces2_4516, undefined, t74003, uint32_t(1)); })); t74002.next();) { Value q2_39722 = t74002.now();
(void)({ Value t74007 = ({ const Value t74004 = q2_39722; ({ const Value t74005[] = {Value(function(w4626, "", 1, {bb_39710, Value(reinterpret_cast<uint64_t>(B14_39690), 0), Value(reinterpret_cast<uint64_t>(D11_39691), 0), o_39705, r5_39699, rise_39706, rear2_39708}, 2))}; invoke(t74004, NM(16), SITE(45758), t74005, uint32_t(1)); }); }); double t74008 = G.ROOF6_4525; f4654(t74007, t74008, C7_39713, ({ double t74006 = (num(back6_39707) / g_39711); f4651(Value(0.0), t74006, (num(rise_39706) / g_39711), ex_39685, eb_39686); }), uv_39714, undefined, V5_39660, at19_39684); });
}
Value tp_39715 = ({ const Value t74009[] = {get(r5_39699, NM(124), SITE(45759)), Value((num(get(r5_39699, NM(369), SITE(45760))) - 0.02))}; call(G.span5_4498, undefined, t74009, uint32_t(2)); });
if (truthy(({ const bool t74010 = (hill2_39704 && less(back6_39707, Value(((num(D11_39691->v) / 2.0) - 0.1)), 0)); !t74010 ? Value(t74010) : tp_39715; }))) {
(void)({ Value t74013 = listed({listed({element(tp_39715, 0.0), get(r5_39699, NM(369), SITE(45761)), add(B14_39690->v, back6_39707)}), listed({element(tp_39715, 1.0), get(r5_39699, NM(369), SITE(45762)), add(B14_39690->v, back6_39707)}), listed({element(tp_39715, 1.0), get(r5_39699, NM(369), SITE(45763)), Value((num(add(B14_39690->v, D11_39691->v)) - num(back6_39707)))}), listed({element(tp_39715, 0.0), get(r5_39699, NM(369), SITE(45764)), Value((num(add(B14_39690->v, D11_39691->v)) - num(back6_39707)))})}); double t74014 = G.PLAIN6_4526; Value t74015 = ({ const Value t74012 = get(tone3_39659, NM(561), SITE(45765)); truthy(t74012) ? t74012 : ({ const Value t74011[] = {col_39689->v, Value(1.05)}; call(G.dark4_4529, undefined, t74011, uint32_t(2)); }); }); f4654(t74013, t74014, t74015, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39660, at19_39684); });
}
if (!hill2_39704) {
(void)({ Value t74017 = listed({listed({Value(X0_39702), get(r5_39699, NM(368), SITE(45766)), Value((num(B14_39690->v) - num(o_39705)))}), listed({Value(X1_39703), get(r5_39699, NM(368), SITE(45767)), Value((num(B14_39690->v) - num(o_39705)))}), listed({Value(X1_39703), get(r5_39699, NM(368), SITE(45768)), add(add(B14_39690->v, D11_39691->v), o_39705)}), listed({Value(X0_39702), get(r5_39699, NM(368), SITE(45769)), add(add(B14_39690->v, D11_39691->v), o_39705)})}); double t74018 = G.PLAIN6_4526; Value t74019 = ({ const Value t74016[] = {col_39689->v, Value(0.42)}; call(G.dark4_4529, undefined, t74016, uint32_t(2)); }); f4654(t74017, t74018, t74019, f4651(Value(0.0), (-1.0), 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
Value ys_39716 = ({ const Value t74026 = ({ const Value t74024 = ({ Arr* t74020 = array(1); spread(t74020, ({ const Value t74021[] = {({ const Value t74022 = get(r5_39699, NM(124), SITE(45770)); ({ const Value t74023[] = {Value(function(w4627, "", 1, {}, 2))}; invoke(t74022, NM(16), SITE(45771), t74023, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45772)), t74021, uint32_t(1)); })); Value{t74020}; }); ({ const Value t74025[] = {Value(function(w4628, "", 2, {}, 2))}; invoke(t74024, NM(78), SITE(45773), t74025, uint32_t(1)); }); }); ({ const Value t74027[] = {Value(function(w4629, "", 3, {}, 2))}; invoke(t74026, NM(70), SITE(45774), t74027, uint32_t(1)); }); });
if (less(lengthOf(ys_39716, SITE(45775)), Value(2.0), 0)) {
return undefined;
}
Value lv_39717 = ({ const Value t74028 = ys_39716; ({ const Value t74029[] = {Value(function(w4630, "", 2, {r5_39699, ys_39716}, 2))}; invoke(t74028, NM(16), SITE(45776), t74029, uint32_t(1)); }); });
for (Walk t74030(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t74030.next();) { const Value t74031 = listOf(t74030.now()); Value i_39732 = element(t74031, 0.0); Value sx_39733 = element(t74031, 1.0);
{
if ((truthy(i_39732) ? less(get(r5_39699, NM(322), SITE(45777)), c1_39663, 1) : less(get(r5_39699, NM(321), SITE(45778)), c0_39662, 0))) {
continue;
}
Value hip_39734 = ({ const bool t74033 = hill2_39704; t74033 ? Value(t74033) : ({ const Value t74032[] = {r5_39699, i_39732}; call(G.hips_4530, undefined, t74032, uint32_t(2)); }); });
{ double k_39735 = 0.0;
for (; ({ double t74035 = (k_39735 + 1.0); less(Value(t74035), lengthOf(lv_39717, SITE(45779)), 0); }); (k_39735 = (k_39735 + 1.0))) {
{
const Value t74036 = listOf(element(lv_39717, k_39735)); Value ya_39736 = element(t74036, 0.0); Value a2_39737 = element(t74036, 1.0); const Value t74037 = listOf(element(lv_39717, (k_39735 + 1.0))); Value yb_39738 = element(t74037, 0.0); Value b_39739 = element(t74037, 1.0); Value q2_39740 = listed({listed({element(a2_39737, i_39732), ya_39736, Value(f4623(ya_39736, B14_39690, o_39705, r5_39699, rise_39706, back6_39707))}), listed({element(a2_39737, i_39732), ya_39736, Value(f4624(ya_39736, B14_39690, D11_39691, o_39705, r5_39699, rise_39706, rear2_39708))}), listed({element(b_39739, i_39732), yb_39738, Value(f4624(yb_39738, B14_39690, D11_39691, o_39705, r5_39699, rise_39706, rear2_39708))}), listed({element(b_39739, i_39732), yb_39738, Value(f4623(yb_39738, B14_39690, o_39705, r5_39699, rise_39706, back6_39707))})});
if (truthy(hip_39734)) {
{
double h4_39741 = (num(yb_39738) - num(ya_39736)); double d_39742 = (num(sx_39733) * ({ Value t74038 = element(a2_39737, i_39732); (num(t74038) - num(element(b_39739, i_39732))); })); double e_39743 = ({ const double t74039 = Jhypot(h4_39741, d_39742); truthy(t74039) ? t74039 : 1.0; });
(void)({ double t74040 = G.ROOF6_4525; Value t74041 = f4651(Value(((num(sx_39733) * h4_39741) / e_39743)), (d_39742 / e_39743), 0.0, ex_39685, eb_39686); f4654(q2_39740, t74040, C7_39713, t74041, Value(function(w4631, "", 3, {r5_39699, Value(g_39711), rise_39706}, 2)), undefined, V5_39660, at19_39684); });
}
} else {
for (Walk t74042(listed({bf_39709, bb_39710})); t74042.next();) { Value t_39747 = t74042.now();
(void)({ Value t74048 = listed({listed({element(a2_39737, i_39732), Value((num(ya_39736) - 0.24)), ({ const Value t74043[] = {ya_39736}; call(t_39747, undefined, t74043, uint32_t(1)); })}), listed({element(a2_39737, i_39732), ya_39736, ({ const Value t74044[] = {ya_39736}; call(t_39747, undefined, t74044, uint32_t(1)); })}), listed({element(b_39739, i_39732), yb_39738, ({ const Value t74045[] = {yb_39738}; call(t_39747, undefined, t74045, uint32_t(1)); })}), listed({element(b_39739, i_39732), Value((num(yb_39738) - 0.24)), ({ const Value t74046[] = {yb_39738}; call(t_39747, undefined, t74046, uint32_t(1)); })})}); double t74049 = G.PLAIN6_4526; Value t74050 = ({ const Value t74047[] = {rc2_39712, Value(0.78)}; call(G.dark4_4529, undefined, t74047, uint32_t(2)); }); f4654(t74048, t74049, t74050, f4651(sx_39733, 0.0, 0.0, ex_39685, eb_39686), undefined, undefined, V5_39660, at19_39684); });
}
}
}
} }
if (!truthy(hip_39734)) {
{
Value x_39748 = element(({ const Value t74052 = ({ const Value t74051[] = {get(s2_39678, NM(124), SITE(45780)), Value((num(get(s2_39678, NM(369), SITE(45781))) - 0.06))}; call(G.span5_4498, undefined, t74051, uint32_t(2)); }); truthy(t74052) ? t74052 : listed({get(s2_39678, NM(321), SITE(45782)), get(s2_39678, NM(322), SITE(45783))}); }), i_39732); double e_39749 = ({ Value t74053 = get(r5_39699, NM(368), SITE(45784)); Jmin(num(t74053), num(get(s2_39678, NM(369), SITE(45785)))); });
(void)({ const Value t74054[] = {listed({listed({x_39748, Value(e_39749), B14_39690->v}), listed({x_39748, Value(e_39749), add(B14_39690->v, D11_39691->v)}), listed({x_39748, Value((num(get(r5_39699, NM(369), SITE(45786))) - 0.12)), add(add(Value((num(B14_39690->v) - num(o_39705))), back6_39707), Value(0.01))}), listed({x_39748, Value((num(get(r5_39699, NM(369), SITE(45787))) - 0.12)), Value((num(add(Value((num(B14_39690->v) - num(o_39705))), back6_39707)) - 0.01))})}), x_39748, sx_39733}; call(wall6_39700, undefined, t74054, uint32_t(3)); });
}
}
}
}
return undefined;
}
// above2 137806
Value f4663(Value q2_39921, Value h4_39922, double up6_39923) { Globals& G = *now_; 
Value out10_39924 = Value(array());
{ double i_39925 = 0.0; double j_39926 = (num(lengthOf(q2_39921, SITE(45889))) - 1.0);
for (; ({ double t74212 = i_39925; less(Value(t74212), lengthOf(q2_39921, SITE(45890)), 0); }); (void)(j_39926 = ({ const double t74210 = i_39925; i_39925 = (t74210 + 1.0); t74210; }))) {
{
double e2_39927 = ((num(element(element(q2_39921, j_39926), 1.0)) - num(h4_39922)) * up6_39923); double g_39928 = ((num(element(element(q2_39921, i_39925), 1.0)) - num(h4_39922)) * up6_39923);
if (!((e2_39927 >= 0.0) == (g_39928 >= 0.0))) {
{
double t_39929 = (e2_39927 / (e2_39927 - g_39928));
(void)({ const Value t74213 = out10_39924; ({ const Value t74214[] = {listed({element(element(q2_39921, i_39925), 0.0), h4_39922, ({ const Value t74215[] = {element(element(q2_39921, j_39926), 2.0), element(element(q2_39921, i_39925), 2.0), Value(t_39929)}; call(G.mix3_265, undefined, t74215, uint32_t(3)); })})}; invoke(t74213, NM(2), SITE(45891), t74214, uint32_t(1)); }); });
}
}
if ((g_39928 >= 0.0)) {
(void)({ const Value t74216 = out10_39924; ({ const Value t74217[] = {element(q2_39921, i_39925)}; invoke(t74216, NM(2), SITE(45892), t74217, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_39924, SITE(45893)), Value(2.0), 1) ? out10_39924 : null);
}
// list 139539
Value w4827(const Call& c) { (void)c;   const Value w_40856 = c.fn->held_()[0];  Value a2_40871 = c[0]; Value b_40872 = c[1]; Value kind3_40873 = c[2]; 
return (truthy(({ const Value t75849 = kind3_40873; !truthy(t75849) ? t75849 : Value(!equal(kind3_40873, TX(616))); })) ? Value(array()) : ({ const Value t75847 = w_40856; ({ const Value t75848[] = {a2_40871, b_40872, TX(616)}; invoke(t75847, NM(100), SITE(47215), t75848, uint32_t(3)); }); }));
}
// V5 140071
Value f4888(Value p_41328, double u_41329, double v_41330, Value b_41322, Value e_41320) { 
return ({ const Value t76766 = b_41322; ({ const Value t76767[] = {Value(({ Value t76768 = element(p_41328, 0.0); (num(t76768) - num(element(e_41320, 0.0))); })), Value(({ Value t76769 = element(p_41328, 1.0); (num(t76769) - num(element(e_41320, 1.0))); })), Value(({ Value t76770 = element(p_41328, 2.0); (num(t76770) - num(element(e_41320, 2.0))); })), Value(u_41329), Value(v_41330)}; invoke(t76766, NM(2), SITE(47737), t76767, uint32_t(5)); }); });
}
// function 140772
Value w4998(const Call& c) { (void)c;   const Value v_42045 = c.fn->held_()[0]; const double i_42046 = num(c.fn->held_()[1]);  Value k_42054 = c[0]; 
return element(v_42045, add(Value(i_42046), k_42054));
}
// function 144221
Value w5090(const Call& c) { (void)c;   const Value c2_42482 = c.fn->held_()[0]; const double x_42534 = num(c.fn->held_()[1]); const double tw_42479 = num(c.fn->held_()[2]); const double kE_42481 = num(c.fn->held_()[3]); const double y_42535 = num(c.fn->held_()[4]); const double th2_42480 = num(c.fn->held_()[5]);  const Value t79191 = listOf(c[0]); Value a2_42547 = element(t79191, 0.0); Value b_42548 = element(t79191, 1.0); Value i_42549 = c[1]; 
return ({ const Value t79192 = c2_42482; const Value t79193 = element(t79192, (truthy(i_42549) ? TX(257) : TX(258))); ({ const Value t79194[] = {Value(f5087(a2_42547, x_42534, tw_42479, kE_42481)), Value(f5088(b_42548, y_42535, th2_42480, kE_42481))}; call(t79193, t79192, t79194, uint32_t(2)); }); });
}
// soft9 144333
double f5098(Value t_42580) { Globals& G = *now_; 
return ({ (t_42580 = ({ const Value t79221[] = {t_42580}; call(G.clamp4_264, undefined, t79221, uint32_t(1)); })); (({ double t79223 = ({ Value t79222 = t_42580; (num(t79222) * num(t_42580)); }); (t79223 * (3.0 - (2.0 * num(t_42580)))); })); });
}
// prop 151894
Value f5365(Value c2_44391, Value a2_44392, Value k_44393) { Globals& G = *now_; 
bool left_44394 = (equal(get(a2_44392, NM(84), SITE(50711)), TX(2774)) || equal(get(a2_44392, NM(84), SITE(50712)), TX(267))); Value x_44395 = (left_44394 ? get(a2_44392, NM(1240), SITE(50713)) : get(a2_44392, NM(1989), SITE(50714))); Value y_44396 = (left_44394 ? get(a2_44392, NM(1241), SITE(50715)) : get(a2_44392, NM(852), SITE(50716))); double d_44397 = ((G.Fc_5061 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t81630 = (less(k_44393, Value(14.0), 0) ? 1.0 : 1.2); set(c2_44391, NM(290), Value(t81630), SITE(50717)); t81630; });
(void)({ const Value t81631 = get(get(a2_44392, NM(256), SITE(50718)), NM(49), SITE(50719)); set(c2_44391, NM(289), t81631, SITE(50720)); t81631; });
(void)({ const Value t81634 = ({ const Value t81633 = ({ Value t81632 = made(SHAPE(792), {TX(824), TX(824), get(get(a2_44392, NM(256), SITE(50721)), NM(297), SITE(50722)), TX(2779), TX(2780), TX(2781), TX(2782)}); element(t81632, get(a2_44392, NM(84), SITE(50723))); }); truthy(t81633) ? t81633 : TX(2783); }); set(c2_44391, NM(27), t81634, SITE(50724)); t81634; });
(void)({ const Value t81635 = c2_44391; invoke(t81635, NM(119), SITE(50725), nullptr, uint32_t(0)); });
if (equal(get(a2_44392, NM(84), SITE(50726)), TX(1074))) {
{
(void)({ const Value t81636 = c2_44391; ({ const Value t81637[] = {Value((num(x_44395) - (0.045 * num(k_44393)))), Value((num(y_44396) - (0.1 * num(k_44393)))), Value((0.09 * num(k_44393))), Value((0.11 * num(k_44393)))}; invoke(t81636, NM(120), SITE(50727), t81637, uint32_t(4)); }); });
}
}
if (equal(get(a2_44392, NM(84), SITE(50728)), TX(2784))) {
(void)({ double t81638 = (num(y_44396) - (0.04 * num(k_44393))); f5364(c2_44391, x_44395, t81638, (0.12 * num(k_44393)), 0.3); });
}
if (equal(get(a2_44392, NM(84), SITE(50729)), TX(1140))) {
{
double w_44398 = (0.28 * num(k_44393)); double h4_44399 = (0.33 * num(k_44393)); Value t_44400 = add(y_44396, Value((0.05 * num(k_44393))));
(void)({ const Value t81639 = c2_44391; ({ const Value t81640[] = {Value((num(x_44395) - (w_44398 * 0.5))), t_44400, Value(w_44398), Value(h4_44399)}; invoke(t81639, NM(120), SITE(50730), t81640, uint32_t(4)); }); });
(void)({ const Value t81641 = c2_44391; ({ const Value t81642[] = {Value((num(x_44395) - (w_44398 * 0.28))), t_44400}; invoke(t81641, NM(326), SITE(50731), t81642, uint32_t(2)); }); });
(void)({ const Value t81643 = c2_44391; ({ const Value t81644[] = {Value((num(x_44395) - (w_44398 * 0.2))), y_44396}; invoke(t81643, NM(276), SITE(50732), t81644, uint32_t(2)); }); });
(void)({ const Value t81645 = c2_44391; ({ const Value t81646[] = {add(x_44395, Value((w_44398 * 0.2))), y_44396}; invoke(t81645, NM(276), SITE(50733), t81646, uint32_t(2)); }); });
(void)({ const Value t81647 = c2_44391; ({ const Value t81648[] = {add(x_44395, Value((w_44398 * 0.28))), t_44400}; invoke(t81647, NM(276), SITE(50734), t81648, uint32_t(2)); }); });
(void)({ const Value t81649 = c2_44391; ({ const Value t81650[] = {Value((num(x_44395) - (w_44398 * 0.32))), add(t_44400, Value((h4_44399 * 0.22)))}; invoke(t81649, NM(326), SITE(50735), t81650, uint32_t(2)); }); });
(void)({ const Value t81651 = c2_44391; ({ const Value t81652[] = {add(x_44395, Value((w_44398 * 0.32))), add(t_44400, Value((h4_44399 * 0.8)))}; invoke(t81651, NM(276), SITE(50736), t81652, uint32_t(2)); }); });
(void)({ const Value t81653 = c2_44391; ({ const Value t81654[] = {add(x_44395, Value((w_44398 * 0.32))), add(t_44400, Value((h4_44399 * 0.22)))}; invoke(t81653, NM(326), SITE(50737), t81654, uint32_t(2)); }); });
(void)({ const Value t81655 = c2_44391; ({ const Value t81656[] = {Value((num(x_44395) - (w_44398 * 0.32))), add(t_44400, Value((h4_44399 * 0.8)))}; invoke(t81655, NM(276), SITE(50738), t81656, uint32_t(2)); }); });
}
}
if (equal(get(a2_44392, NM(84), SITE(50739)), TX(2774))) {
{
(void)({ const Value t81657 = c2_44391; ({ const Value t81658[] = {x_44395, add(y_44396, Value((0.11 * num(k_44393)))), Value((0.145 * num(k_44393))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81657, NM(275), SITE(50740), t81658, uint32_t(5)); }); });
(void)({ const Value t81659 = c2_44391; ({ const Value t81660[] = {add(x_44395, Value(((d_44397 * 0.02) * num(k_44393)))), add(y_44396, Value((0.06 * num(k_44393))))}; invoke(t81659, NM(326), SITE(50741), t81660, uint32_t(2)); }); });
(void)({ const Value t81661 = c2_44391; ({ const Value t81662[] = {add(x_44395, Value(((d_44397 * 0.14) * num(k_44393)))), add(y_44396, Value((0.07 * num(k_44393))))}; invoke(t81661, NM(276), SITE(50742), t81662, uint32_t(2)); }); });
(void)({ const Value t81663 = c2_44391; ({ const Value t81664[] = {add(x_44395, Value(((d_44397 * 0.02) * num(k_44393)))), add(y_44396, Value((0.15 * num(k_44393))))}; invoke(t81663, NM(326), SITE(50743), t81664, uint32_t(2)); }); });
(void)({ const Value t81665 = c2_44391; ({ const Value t81666[] = {add(x_44395, Value(((d_44397 * 0.14) * num(k_44393)))), add(y_44396, Value((0.14 * num(k_44393))))}; invoke(t81665, NM(276), SITE(50744), t81666, uint32_t(2)); }); });
}
}
if (equal(get(a2_44392, NM(84), SITE(50745)), TX(267))) {
{
(void)({ const Value t81667 = c2_44391; ({ const Value t81668[] = {x_44395, add(y_44396, Value((0.15 * num(k_44393)))), Value((0.19 * num(k_44393))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81667, NM(275), SITE(50746), t81668, uint32_t(5)); }); });
(void)({ const Value t81669 = c2_44391; ({ const Value t81670[] = {add(x_44395, Value((0.06 * num(k_44393)))), add(y_44396, Value((0.15 * num(k_44393))))}; invoke(t81669, NM(326), SITE(50747), t81670, uint32_t(2)); }); });
(void)({ const Value t81671 = c2_44391; ({ const Value t81672[] = {x_44395, add(y_44396, Value((0.15 * num(k_44393)))), Value((0.06 * num(k_44393))), Value(0.0), Value(G.TAU63_5010)}; invoke(t81671, NM(275), SITE(50748), t81672, uint32_t(5)); }); });
{ double n3_44401 = 0.0;
for (; (n3_44401 < 5.0); (n3_44401 = (n3_44401 + 1.0))) {
{
double e_44402 = ((({ double t81674 = n3_44401; (t81674 * G.TAU63_5010); }) / 5.0) + 0.3);
(void)({ const Value t81675 = c2_44391; ({ const Value t81676[] = {add(x_44395, Value(((std::cos(e_44402) * 0.06) * num(k_44393)))), add(y_44396, Value(((0.15 + (std::sin(e_44402) * 0.06)) * num(k_44393))))}; invoke(t81675, NM(326), SITE(50749), t81676, uint32_t(2)); }); });
(void)({ const Value t81677 = c2_44391; ({ const Value t81678[] = {add(x_44395, Value(((std::cos(e_44402) * 0.17) * num(k_44393)))), add(y_44396, Value(((0.15 + (std::sin(e_44402) * 0.17)) * num(k_44393))))}; invoke(t81677, NM(276), SITE(50750), t81678, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_44392, NM(84), SITE(50751)), TX(2785))) {
{
double X_44403 = (num(x_44395) - ((d_44397 * 0.22) * num(k_44393)));
(void)({ const Value t81679 = c2_44391; ({ const Value t81680[] = {Value((X_44403 - (0.08 * num(k_44393)))), Value((num(y_44396) - (0.02 * num(k_44393)))), Value((0.16 * num(k_44393))), Value((0.44 * num(k_44393))), Value((0.05 * num(k_44393)))}; invoke(t81679, NM(1626), SITE(50752), t81680, uint32_t(5)); }); });
(void)({ const Value t81681 = c2_44391; ({ const Value t81682[] = {Value(X_44403), Value((num(y_44396) - (0.02 * num(k_44393))))}; invoke(t81681, NM(326), SITE(50753), t81682, uint32_t(2)); }); });
(void)({ const Value t81683 = c2_44391; ({ const Value t81684[] = {Value(X_44403), Value((num(y_44396) - (0.08 * num(k_44393))))}; invoke(t81683, NM(276), SITE(50754), t81684, uint32_t(2)); }); });
(void)({ const Value t81685 = c2_44391; ({ const Value t81686[] = {Value((X_44403 + ((d_44397 * 0.1) * num(k_44393)))), Value((num(y_44396) - (0.16 * num(k_44393)))), add(x_44395, Value(((d_44397 * 0.06) * num(k_44393)))), Value((num(y_44396) - (0.02 * num(k_44393))))}; invoke(t81685, NM(327), SITE(50755), t81686, uint32_t(4)); }); });
(void)({ const Value t81687 = c2_44391; ({ const Value t81688[] = {add(x_44395, Value(((d_44397 * 0.22) * num(k_44393)))), Value((num(y_44396) - (0.01 * num(k_44393))))}; invoke(t81687, NM(276), SITE(50756), t81688, uint32_t(2)); }); });
}
}
if (equal(get(a2_44392, NM(84), SITE(50757)), TX(1077))) {
{
(void)({ const Value t81689 = c2_44391; ({ const Value t81690[] = {Value((num(x_44395) - ((d_44397 * 0.3) * num(k_44393)))), Value((num(y_44396) - (0.42 * num(k_44393))))}; invoke(t81689, NM(326), SITE(50758), t81690, uint32_t(2)); }); });
(void)({ const Value t81691 = c2_44391; ({ const Value t81692[] = {add(x_44395, Value(((d_44397 * 0.34) * num(k_44393)))), add(y_44396, Value((0.5 * num(k_44393))))}; invoke(t81691, NM(276), SITE(50759), t81692, uint32_t(2)); }); });
(void)({ const Value t81693 = c2_44391; ({ const Value t81694[] = {add(x_44395, Value(((d_44397 * 0.14) * num(k_44393)))), add(y_44396, Value((0.55 * num(k_44393))))}; invoke(t81693, NM(326), SITE(50760), t81694, uint32_t(2)); }); });
(void)({ const Value t81695 = c2_44391; ({ const Value t81696[] = {add(x_44395, Value(((d_44397 * 0.54) * num(k_44393)))), add(y_44396, Value((0.55 * num(k_44393))))}; invoke(t81695, NM(276), SITE(50761), t81696, uint32_t(2)); }); });
}
}
if (equal(get(a2_44392, NM(84), SITE(50762)), TX(498))) {
(void)({ const Value t81697 = c2_44391; ({ const Value t81698[] = {Value((num(x_44395) - (0.025 * num(k_44393)))), Value((num(y_44396) - (0.08 * num(k_44393)))), Value((0.05 * num(k_44393))), Value((0.14 * num(k_44393)))}; invoke(t81697, NM(120), SITE(50763), t81698, uint32_t(4)); }); });
}
if (!equal(get(a2_44392, NM(84), SITE(50764)), TX(1077))) {
(void)({ const Value t81699 = c2_44391; invoke(t81699, NM(204), SITE(50765), nullptr, uint32_t(0)); });
}
(void)({ const Value t81700 = c2_44391; invoke(t81700, NM(291), SITE(50766), nullptr, uint32_t(0)); });
return undefined;
}
// function 161807
Value w5462(const Call& c) { (void)c;   const double far8_44992 = num(c.fn->held_()[0]); const Value near15_45011 = c.fn->held_()[1];  Value k_45016 = c[0]; 
return Value((!truthy(far8_44992) || !truthy(({ const Value t82805 = near15_45011; ({ const Value t82806[] = {k_45016}; invoke(t82805, NM(443), SITE(51534), t82806, uint32_t(1)); }); }))));
}
// function 171059
Value w5586(const Call& c) { (void)c;   const Value b_45695 = c.fn->held_()[0];  Value x2_45702 = c[0]; 
return Value(!truthy(({ const Value t84202 = get(b_45695, NM(1072), SITE(52905)); ({ const Value t84203[] = {get(x2_45702, NM(80), SITE(52906))}; invoke(t84202, NM(443), SITE(52907), t84203, uint32_t(1)); }); })));
}
// begin 170763
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_45517 = c.fn->held_()[0]; Box* own9_45492 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_45488 = c.fn->held_()[2]; Box* ready7_45493 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_45486 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay3_45485 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value K2_45478 = c.fn->held_()[6]; Box* stamp3_45491 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_45539 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* OWNED2_45538 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* FAULTS2_45481 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_45797 = c[0]; Value id_45798 = c[1]; Value eid_45799 = c[2]; 
(void)({ const Value t84404[] = {s2_45797}; call(free4_45517, undefined, t84404, uint32_t(1)); });
Value c2_45800 = ({ const Value t84405[] = {s2_45797, id_45798}; call(own9_45492->v, undefined, t84405, uint32_t(2)); }); Value e_45801 = ({ const Value t84406 = f5591(s2_45797); ({ const Value t84407[] = {Value(function(w5626, "", 1, {eid_45799}, 2))}; invoke(t84406, NM(208), SITE(53101), t84407, uint32_t(1)); }); });
(void)({ const Value t84408[] = {e_45801, TX(3198)}; call(need3_45488, undefined, t84408, uint32_t(2)); });
(void)f5617(s2_45797, c2_45800, get(e_45801, NM(152), SITE(53102)), need3_45488, stamp3_45491);
(void)({ const Value t84409[] = {({ const Value t84413 = ({ const Value t84412 = ({ const Value t84411 = ({ const Value t84410[] = {s2_45797, c2_45800}; call(ready7_45493->v, undefined, t84410, uint32_t(2)); }); truthy(t84411) ? t84411 : Value(less(get(c2_45800, NM(2000), SITE(53103)), Value(0.0), 2)); }); truthy(t84412) ? t84412 : Value(less(get(c2_45800, NM(2007), SITE(53104)), Value(0.0), 2)); }); truthy(t84413) ? t84413 : Value(less(get(c2_45800, NM(2137), SITE(53105)), Value(0.0), 2)); }), TX(3085)}; call(need3_45488, undefined, t84409, uint32_t(2)); });
(void)({ const Value t84414[] = {Value(!truthy(get(c2_45800, NM(2174), SITE(53106)))), TX(3098)}; call(need3_45488, undefined, t84414, uint32_t(2)); });
(void)({ const Value t84415[] = {Value(({ Value t84419 = ({ Value t84417; t84417 = ({ const Value t84418 = get(s2_45797, NM(2175), SITE(53107)); if (t84418.none()) goto L84416; get(t84418, NM(220), SITE(53108)); }); L84416: t84417; }); !equal(t84419, get(c2_45800, NM(80), SITE(53109))); })), TX(3115)}; call(need3_45488, undefined, t84415, uint32_t(2)); });
(void)({ const Value t84420[] = {Value(!truthy(get(c2_45800, NM(288), SITE(53110)))), TX(3131)}; call(need3_45488, undefined, t84420, uint32_t(2)); });
(void)({ const Value t84421[] = {Value(less(get(s2_45797, NM(2173), SITE(53111)), Value(0.0), 1)), TX(3199)}; call(need3_45488, undefined, t84421, uint32_t(2)); });
Value again4_45802 = ({ Value t84423; t84423 = ({ const Value t84424 = get(e_45801, NM(391), SITE(53112)); if (t84424.none()) goto L84422; get(t84424, NM(292), SITE(53113)); }); L84422: t84423; });
if (truthy(again4_45802)) {
(void)({ const Value t84425[] = {s2_45797, Value(G.GASKETS_5658)}; call(cash3_45486->v, undefined, t84425, uint32_t(2)); });
}
(void)({ Value t84429 = get(s2_45797, NM(364), SITE(53115)); ({ const Value t84428 = ({ const Value t84426 = f5591(s2_45797); ({ const Value t84427[] = {Value(function(w5627, "", 1, {e_45801}, 2))}; invoke(t84426, NM(70), SITE(53114), t84427, uint32_t(1)); }); }); set(t84429, NM(2184), t84428, SITE(53116)); t84428; }); });
(void)f5615(s2_45797, c2_45800, e_45801, bodily_45539, OWNED2_45538, FAULTS2_45481);
if (truthy(get(e_45801, NM(391), SITE(53117)))) {
{
(void)({ Value t84433 = get(c2_45800, NM(717), SITE(53121)); ({ const Value t84432 = ({ const Value t84430 = get(get(e_45801, NM(391), SITE(53118)), NM(1072), SITE(53119)); ({ const Value t84431[] = {Value(function(w5628, "", 1, {}, 2))}; invoke(t84430, NM(70), SITE(53120), t84431, uint32_t(1)); }); }); set(t84433, NM(1072), t84432, SITE(53122)); t84432; }); });
if (truthy(again4_45802)) {
{
(void)({ const Value t84434[] = {s2_45797, Value((-G.GASKETS_5658)), TX(3193)}; call(pay3_45485->v, undefined, t84434, uint32_t(3)); });
(void)({ Value t84441 = get(c2_45800, NM(717), SITE(53127)); ({ const Value t84440 = ({ const Value t84438 = ({ const Value t84436 = get(({ Value t84435 = G.KITS_130; element(t84435, get(e_45801, NM(152), SITE(53123))); }), NM(869), SITE(53124)); ({ const Value t84437[] = {Value(function(w5629, "", 1, {}, 2))}; invoke(t84436, NM(16), SITE(53125), t84437, uint32_t(1)); }); }); ({ const Value t84439[] = {Value(function(w5630, "", 1, {}, 2))}; invoke(t84438, NM(70), SITE(53126), t84439, uint32_t(1)); }); }); set(t84441, NM(1072), t84440, SITE(53128)); t84440; }); });
}
}
}
}
(void)({ const Value t84442 = made(SHAPE(867), {TX(3019), (truthy(again4_45802) ? TX(3026) : TX(3020)), Value((truthy(again4_45802) ? 4.0 : 1.0)), Value(0.0)}); set(c2_45800, NM(2133), t84442, SITE(53129)); t84442; });
(void)({ const Value t84443 = get(K2_45478, NM(2190), SITE(53130)); ({ const Value t84444[] = {s2_45797, id_45798}; invoke(t84443, NM(2191), SITE(53131), t84444, uint32_t(2)); }); });
return undefined;
}
// week 172317
Value w5725(const Call& c) { Globals& G = *now_; (void)c;   const Value stamp3_46042 = c.fn->held_()[0]; const Value may_46065 = c.fn->held_()[1]; const Value D11_46039 = c.fn->held_()[2]; const Value ready7_46052 = c.fn->held_()[3];  Value s2_46115 = c[0]; 
Value now4_46116 = ({ const Value t85073[] = {s2_46115}; call(stamp3_46042, undefined, t85073, uint32_t(1)); }); Value W9_46117 = get(s2_46115, NM(2075), SITE(53744));
if (truthy(W9_46117)) {
(void)({ const Value t85074 = null; set(W9_46117, NM(219), t85074, SITE(53745)); t85074; });
}
if ((!truthy(({ const Value t85075 = get(s2_46115, NM(1508), SITE(53746)); ({ const Value t85076[] = {Value(function(w5726, "", 1, {may_46065, s2_46115, D11_46039, stamp3_46042, ready7_46052}, 2))}; invoke(t85075, NM(73), SITE(53747), t85076, uint32_t(1)); }); })) || (!truthy(W9_46117) && (less(now4_46116, Value(G.FIRST4_5692), 0) || less(get(get(s2_46115, NM(2089), SITE(53748)), NM(293), SITE(53749)), Value(3.0), 0))))) {
return undefined;
}
double gap3_46118 = (truthy(W9_46117) ? (num(now4_46116) - num(get(W9_46117, NM(1286), SITE(53750)))) : 9.0);
if (!((gap3_46118 > 2.0) || less(f5707(s2_46115, 1.0, stamp3_46042), Value(((gap3_46118 > 1.0) ? 0.7 : 0.25)), 0))) {
return undefined;
}
Value all6_46119 = ({ const Value t85078 = ({ const Value t85077 = D11_46039; invoke(t85077, NM(1111), SITE(53751), nullptr, uint32_t(0)); }); ({ const Value t85079[] = {Value(function(w5727, "", 1, {}, 2))}; invoke(t85078, NM(70), SITE(53752), t85079, uint32_t(1)); }); }); Value home2_46120 = (truthy(({ const Value t85081 = all6_46119; ({ const Value t85082[] = {({ const Value t85083 = D11_46039; invoke(t85083, NM(501), SITE(53754), nullptr, uint32_t(0)); })}; invoke(t85081, NM(443), SITE(53755), t85082, uint32_t(1)); }); })) ? ({ const Value t85080 = D11_46039; invoke(t85080, NM(501), SITE(53753), nullptr, uint32_t(0)); }) : element(all6_46119, 0.0));
if (!truthy(home2_46120)) {
return undefined;
}
Value w_46121 = ({ const Value t85085 = s2_46115; Value t85084 = get(t85085, NM(2075), SITE(53756)); if (!truthy(t85084)) { t85084 = made(SHAPE(888), {Value(0.0), Value(0.0), Value(0.0), TX(2), null, Value(array()), Value(object()), Value(object()), Value(object())}); set(t85085, NM(2075), t85084, SITE(53757)); } t85084; });
Value rest5_46122 = ({ const Value t85086 = all6_46119; ({ const Value t85087[] = {Value(function(w5729, "", 1, {home2_46120}, 2))}; invoke(t85086, NM(70), SITE(53758), t85087, uint32_t(1)); }); }); Value land2_46123 = (((!truthy(get(w_46121, NM(81), SITE(53759))) || !truthy(lengthOf(rest5_46122, SITE(53760)))) || less(f5707(s2_46115, 2.0, stamp3_46042), Value(0.5), 0)) ? home2_46120 : f5708(s2_46115, 3.0, rest5_46122, stamp3_46042)); Value x_46124 = f5707(s2_46115, 4.0, stamp3_46042); Value l_46125 = ({ const Value t85088 = G.COURSES_5284; ({ const Value t85089[] = {Value(function(w5730, "", 1, {land2_46123}, 2))}; invoke(t85088, NM(70), SITE(53761), t85089, uint32_t(1)); }); });
double k_46126 = ((less(get(w_46121, NM(126), SITE(53762)), Value(3.0), 0) || less(x_46124, Value(0.45), 0)) ? 0.0 : (less(x_46124, Value(0.8), 0) ? 1.0 : 2.0));
if (({ Value t85090 = get(element(l_46125, k_46126), NM(80), SITE(53763)); equal(t85090, get(w_46121, NM(81), SITE(53764))); })) {
(void)(k_46126 = ({ double t85091 = (k_46126 + 1.0); Jmod(t85091, (less(get(w_46121, NM(126), SITE(53765)), Value(3.0), 0) ? 2.0 : 3.0)); }));
}
(void)({ const Value t85092 = made(SHAPE(889), {now4_46116, get(element(l_46125, k_46126), NM(80), SITE(53766)), land2_46123, Value(((less(get(w_46121, NM(126), SITE(53767)), Value(1.0), 1) && less(f5707(s2_46115, 5.0, stamp3_46042), Value(0.2), 0)) ? 1.0 : 0.0)), Value(((less(get(w_46121, NM(126), SITE(53768)), Value(0.0), 1) && less(f5707(s2_46115, 6.0, stamp3_46042), Value(0.5), 0)) ? 1.0 : 0.0))}); set(w_46121, NM(219), t85092, SITE(53769)); t85092; });
(void)({ const Value t85093 = now4_46116; set(w_46121, NM(1286), t85093, SITE(53770)); t85093; });
(void)({ const Value t85094 = get(element(l_46125, k_46126), NM(80), SITE(53771)); set(w_46121, NM(81), t85094, SITE(53772)); t85094; });
return undefined;
}
// job 173483
Value f5852(Value s2_46567, Value car3_46568, Value what_46569, Value who3_46570) { Globals& G = *now_; 
Value c2_46571 = ({ Value t86549 = G.CARS6_5720; element(t86549, get(car3_46568, NM(495), SITE(55047))); }); Value h4_46572 = element(G.HANDS_5754, who3_46570); Value j_46573 = element(G.JOBS_5890, what_46569); Value f3_46574 = element(G.FAULTS_5742, what_46569); Value part3_46575 = ({ const Value t86556 = ({ Value t86551; t86551 = ({ const Value t86552 = j_46573; if (t86552.none()) goto L86550; get(t86552, NM(1945), SITE(55048)); }); L86550: t86551; }); truthy(t86556) ? t86556 : ({ Value t86554; t86554 = ({ const Value t86555 = f3_46574; if (t86555.none()) goto L86553; get(t86555, NM(1945), SITE(55049)); }); L86553: t86554; }); }); Value b_46576 = ({ const Value t86557[] = {get(car3_46568, NM(495), SITE(55050))}; call(G.baseOf2_5793, undefined, t86557, uint32_t(1)); });
Value full_46577 = undefined;
if (truthy(f3_46574)) {
(void)(full_46577 = (equal(what_46569, TX(3024)) ? get(c2_46571, NM(2264), SITE(55051)) : (equal(what_46569, TX(1672)) ? get(c2_46571, NM(2136), SITE(55052)) : Value(({ Value t86558 = get(f3_46574, NM(781), SITE(55053)); (num(t86558) * num(element(b_46576, part3_46575))); })))));
}
if (truthy(({ const Value t86561 = f3_46574; !truthy(t86561) ? t86561 : Value(!truthy(({ const Value t86559 = G.ONCE4_5745; ({ const Value t86560[] = {what_46569}; invoke(t86559, NM(443), SITE(55054), t86560, uint32_t(1)); }); }))); }))) {
(void)(full_46577 = Value(({ Value t86566 = full_46577; (num(t86566) * num(({ const Value t86562[] = {({ const Value t86565 = ({ const Value t86563 = get(car3_46568, NM(2132), SITE(55055)); ({ const Value t86564[] = {Value(function(w5853, "", 1, {what_46569}, 2))}; invoke(t86563, NM(208), SITE(55056), t86564, uint32_t(1)); }); }); truthy(t86565) ? t86565 : Value(object()); })}; call(G.grown5_5744, undefined, t86562, uint32_t(1)); }))); })));
} else {
if (truthy(f3_46574)) {
} else {
if (equal(what_46569, TX(3517))) {
(void)(full_46577 = Value(((((num(get(c2_46571, NM(2246), SITE(55057))) * 0.13) + 250.0) / 0.6) * 1.15)));
} else {
if (equal(what_46569, TX(120))) {
(void)(full_46577 = ({ Value t86569 = ({ const Value t86567[] = {get(car3_46568, NM(495), SITE(55058)), Value(Jmax(4.0, (92.0 - num(get(car3_46568, NM(6), SITE(55059))))))}; call(G.bodyBill_5803, undefined, t86567, uint32_t(2)); }); add(t86569, Value((truthy(({ const Value t86568[] = {car3_46568, TX(3033)}; call(G.has8_5791, undefined, t86568, uint32_t(2)); })) ? (num(get(c2_46571, NM(2246), SITE(55060))) * 0.14) : 0.0))); }));
} else {
(void)(full_46577 = Value(({ double t86571 = ({ Value t86570 = get(j_46573, NM(152), SITE(55061)); (num(t86570) * num(element(b_46576, part3_46575))); }); (t86571 * ((equal(what_46569, TX(3518)) && less(get(car3_46568, NM(2000), SITE(55062)), Value(0.0), 2)) ? 1.3 : 1.0)); })));
}
}
}
}
(void)(full_46577 = Value(({ double t86572 = (equal(get(c2_46571, NM(83), SITE(55063)), TX(1613)) ? 15.0 : 45.0); Jmax(t86572, num(full_46577)); })));
double parts5_46578 = (num(full_46577) * 0.6); double hours2_46579 = ({ double t86574 = Jmax(1.5, ((num(full_46577) * 0.4) / 110.0)); (t86574 * num((equal(who3_46570, TX(3154)) ? Value(1.0) : ({ const Value t86573[] = {car3_46568}; call(G.labour_5843, undefined, t86573, uint32_t(1)); })))); }); bool hard_46580 = ((less(get(c2_46571, NM(2246), SITE(55064)), Value(100000.0), 1) || (equal(get(car3_46568, NM(495), SITE(55065)), Value(21.0)) && equal(part3_46575, TX(178)))) && !truthy(({ const Value t86577 = ({ const Value t86575 = f3_46574; !truthy(t86575) ? t86575 : Value(!equal(part3_46575, TX(178))); }); !truthy(t86577) ? t86577 : Value(less(({ const Value t86576 = get(car3_46568, NM(2186), SITE(55066)); truthy(t86576) ? t86576 : Value(0.0); }), Value(70.0), 3)); })));
Value cost_46581 = ({ const Value t86578[] = {Value((equal(who3_46570, TX(3154)) ? parts5_46578 : (parts5_46578 + (hours2_46579 * num(get(h4_46572, NM(1715), SITE(55067)))))))}; call(G.round52_5710, undefined, t86578, uint32_t(1)); }); double evenings_46582 = (equal(who3_46570, TX(3154)) ? Jmax(1.0, Jround((hours2_46579 / 3.0))) : 0.0); Value weeks4_46583 = (equal(who3_46570, TX(3154)) ? Value(0.0) : ({ Value t86579 = get(h4_46572, NM(2177), SITE(55068)); add(t86579, Value((((equal(who3_46570, TX(3160)) && equal(part3_46575, TX(3027))) && less(full_46577, Value(1500.0), 1)) ? 1.0 : 0.0))); }));
Value off3_46584 = (truthy(get(car3_46568, NM(2146), SITE(55078))) ? TX(3519) : (truthy(({ const Value t86587 = get(car3_46568, NM(288), SITE(55076)); !truthy(t86587) ? t86587 : ({ const Value t86585 = listed({TX(3527), TX(3518)}); ({ const Value t86586[] = {what_46569}; invoke(t86585, NM(443), SITE(55077), t86586, uint32_t(1)); }); }); })) ? TX(3520) : (truthy(({ const bool t86584 = equal(what_46569, TX(3517)); !t86584 ? Value(t86584) : get(car3_46568, NM(456), SITE(55075)); })) ? TX(3521) : ((equal(what_46569, TX(3527)) && less(get(car3_46568, NM(2000), SITE(55074)), Value(0.0), 2)) ? TX(3522) : ((equal(who3_46570, TX(3154)) && hard_46580) ? TX(3523) : ((equal(who3_46570, TX(3158)) && hard_46580) ? TX(3524) : ((equal(who3_46570, TX(3159)) && !truthy(({ const Value t86583[] = {get(car3_46568, NM(495), SITE(55073)), part3_46575}; call(G.ollieDoes_5755, undefined, t86583, uint32_t(2)); }))) ? TX(3204) : (truthy(get(car3_46568, NM(2133), SITE(55072))) ? TX(3525) : (({ Value t86582 = get(car3_46568, NM(143), SITE(55071)); less(t86582, ({ const Value t86581[] = {s2_46567}; call(G.stamp2_5823, undefined, t86581, uint32_t(1)); }), 1); }) ? ({ const Value t86580[] = {s2_46567, car3_46568}; call(G.whoHas_5973, undefined, t86580, uint32_t(2)); }) : (less(cost_46581, get(s2_46567, NM(2106), SITE(55070)), 1) ? TX(3526) : ((equal(who3_46570, TX(3154)) && less(get(s2_46567, NM(2173), SITE(55069)), Value(1.0), 0)) ? TX(3199) : TX(2))))))))))));
Value chance_46585 = (equal(who3_46570, TX(3154)) ? ({ const Value t86588[] = {Value(({ double t86590 = ((0.42 * (1.0 - (num(get(s2_46567, NM(260), SITE(55079))) / 100.0))) * ((hours2_46579 > 10.0) ? 1.3 : 1.0)); (t86590 * (1.0 - ((0.4 * num(({ const Value t86589 = get(car3_46568, NM(2186), SITE(55080)); truthy(t86589) ? t86589 : Value(0.0); }))) / 100.0))); })), Value(0.02), Value(0.4)}; call(G.clamp40_5705, undefined, t86588, uint32_t(3)); }) : get(h4_46572, NM(2187), SITE(55081)));
return made(SHAPE(940), {cost_46581, Value(evenings_46582), weeks4_46583, off3_46584, chance_46585});
}
// function 174597
Value w5878(const Call& c) { (void)c;     Value x_46673 = c[0]; 
return get(x_46673, NM(126), SITE(55519));
}
// without4 175400
Value f5954(Value s2_46966) { Globals& G = *now_; 
Value swap4_46967 = Value(function(w5955, "swap4", 1, {}, 2)); Value e_46968 = get(s2_46966, NM(2240), SITE(56905));
(void)({ const Value t88328 = get(s2_46966, NM(1508), SITE(56906)); ({ const Value t88329[] = {swap4_46967}; invoke(t88328, NM(21), SITE(56907), t88329, uint32_t(1)); }); });
(void)f5955(get(s2_46966, NM(2088), SITE(56908)));
(void)({ const Value t88332 = ({ const Value t88330 = get(s2_46966, NM(1310), SITE(56909)); ({ const Value t88331[] = {Value(function(w5956, "", 1, {}, 2))}; invoke(t88330, NM(70), SITE(56910), t88331, uint32_t(1)); }); }); set(s2_46966, NM(1310), t88332, SITE(56911)); t88332; });
(void)({ const Value t88336 = ({ const Value t88334 = ({ const Value t88333 = get(s2_46966, NM(2275), SITE(56912)); truthy(t88333) ? t88333 : Value(array()); }); ({ const Value t88335[] = {Value(function(w5957, "", 1, {}, 2))}; invoke(t88334, NM(70), SITE(56913), t88335, uint32_t(1)); }); }); set(s2_46966, NM(2275), t88336, SITE(56914)); t88336; });
(void)({ const Value t88340 = ({ const Value t88338 = ({ const Value t88337 = get(s2_46966, NM(695), SITE(56915)); truthy(t88337) ? t88337 : Value(array()); }); ({ const Value t88339[] = {Value(function(w5958, "", 1, {}, 2))}; invoke(t88338, NM(70), SITE(56916), t88339, uint32_t(1)); }); }); set(s2_46966, NM(695), t88340, SITE(56917)); t88340; });
if (!truthy(get(get(s2_46966, NM(2143), SITE(56918)), NM(659), SITE(56919)))) {
{
(void)({ const double t88341 = 1.0; set(get(s2_46966, NM(2143), SITE(56920)), NM(659), Value(t88341), SITE(56921)); t88341; });
for (Walk t88342(listed({TX(3931), TX(3932), TX(3024), TX(3933), TX(3504), TX(1320)})); t88342.next();) { Value k_46974 = t88342.now();
if (truthy(element(s2_46966, k_46974))) {
(void)({ const Value t88344 = ({ const Value t88343[] = {element(s2_46966, k_46974)}; call(G.renamed_5951, undefined, t88343, uint32_t(1)); }); put(s2_46966, k_46974, t88344); t88344; });
}
}
}
}
if (truthy(({ const Value t88351 = ({ const Value t88345 = e_46968; !truthy(t88345) ? t88345 : Value(equal(get(e_46968, NM(83), SITE(56922)), TX(767))); }); !truthy(t88351) ? t88351 : ({ const Value t88350 = ({ const Value t88346 = G.GONE2_5127; ({ const Value t88347[] = {get(e_46968, NM(1119), SITE(56923))}; invoke(t88346, NM(84), SITE(56924), t88347, uint32_t(1)); }); }); truthy(t88350) ? t88350 : ({ const Value t88348 = G.GONE2_5127; ({ const Value t88349[] = {get(e_46968, NM(2034), SITE(56925))}; invoke(t88348, NM(84), SITE(56926), t88349, uint32_t(1)); }); }); }); }))) {
{
(void)({ const double t88352 = 5.0; set(e_46968, NM(1119), Value(t88352), SITE(56927)); t88352; });
(void)({ const double t88353 = 23.0; set(e_46968, NM(2034), Value(t88353), SITE(56928)); t88353; });
(void)({ const Value t88356 = ({ const Value t88354 = get(e_46968, NM(2334), SITE(56929)); ({ const Value t88355[] = {Value(function(w5959, "", 1, {}, 2))}; invoke(t88354, NM(16), SITE(56930), t88355, uint32_t(1)); }); }); set(e_46968, NM(2334), t88356, SITE(56931)); t88356; });
}
}
(void)({ const Value t88357 = G.TALE_5978; ({ const Value t88358[] = {s2_46966}; invoke(t88357, NM(1285), SITE(56932), t88358, uint32_t(1)); }); });
return f5539(s2_46966);
}
// function 175469
Value w5977(const Call& c) { (void)c;   const Value day17_47018 = c.fn->held_()[0];  Value r4_47022 = c[0]; 
return Value(equal(get(get(r4_47022, NM(806), SITE(57136)), NM(576), SITE(57137)), day17_47018));
}
// moveLine 175748
Value f6002(Value s2_47062) { Globals& G = *now_; 
if (truthy(({ const bool t88701 = !truthy(get(s2_47062, NM(2197), SITE(57251))); t88701 ? Value(t88701) : get(get(s2_47062, NM(2197), SITE(57252)), NM(49), SITE(57253)); }))) {
return undefined;
}
(void)({ Value t88704 = get(s2_47062, NM(2197), SITE(57254)); ({ const Value t88703 = ({ const Value t88702[] = {s2_47062}; call(G.stamp2_5823, undefined, t88702, uint32_t(1)); }); set(t88704, NM(49), t88703, SITE(57255)); t88703; }); });

for (Walk t88705(({ Arr* t88706 = array(3); spread(t88706, get(s2_47062, NM(1508), SITE(57256))); t88706->push(get(s2_47062, NM(2088), SITE(57257))); spread(t88706, ({ const Value t88707 = get(s2_47062, NM(1310), SITE(57258)); ({ const Value t88708[] = {Value(function(w6004, "", 1, {}, 2))}; invoke(t88707, NM(16), SITE(57259), t88708, uint32_t(1)); }); })); Value{t88706}; })); t88705.next();) { Value c2_47066 = t88705.now();
if (truthy(c2_47066)) {
{
(void)({ const double t88709 = 1.0; set(c2_47066, NM(282), Value(t88709), SITE(57260)); t88709; });
for (Walk t88710(get(c2_47066, NM(2089), SITE(57261))); t88710.next();) { Value l_47067 = t88710.now();
if (equal(get(l_47067, NM(550), SITE(57262)), Value(2.0))) {
{
if (equal(get(l_47067, NM(127), SITE(57263)), TX(3991))) {
(void)eraseName(l_47067, NM(127));
} else {
if (!truthy(get(l_47067, NM(127), SITE(57264)))) {
(void)({ const Value t88713 = ({ const Value t88711[] = {({ Value t88712 = get(l_47067, NM(2090), SITE(57265)); add(t88712, Value(f6003(get(c2_47066, NM(495), SITE(57266))))); })}; call(G.r3_5707, undefined, t88711, uint32_t(1)); }); set(l_47067, NM(2090), t88713, SITE(57267)); t88713; });
}
}
}
}
}
}
}
}
for (Keys t88714(get(s2_47062, NM(610), SITE(57268))); t88714.next();) { Value i_47068 = t88714.now();
(void)({ Value t88718 = get(s2_47062, NM(610), SITE(57270)); ({ const Value t88717 = ({ const Value t88715[] = {({ Value t88716 = element(get(s2_47062, NM(610), SITE(57269)), i_47068); add(t88716, Value(f6003(i_47068))); })}; call(G.r3_5707, undefined, t88715, uint32_t(1)); }); put(t88718, i_47068, t88717); t88717; }); });
}
(void)({ Value t88721 = get(s2_47062, NM(2089), SITE(57273)); ({ const Value t88720 = ({ Obj* t88719 = object(1); copyInto(t88719, get(get(s2_47062, NM(2089), SITE(57271)), NM(2071), SITE(57272))); Value{t88719}; }); set(t88721, NM(343), t88720, SITE(57274)); t88720; }); });
(void)({ Value t88723 = get(s2_47062, NM(2089), SITE(57275)); ({ const Value t88722 = Value(object()); set(t88723, NM(2071), t88722, SITE(57276)); t88722; }); });
return undefined;
}
Value w6002(const Call& c) { (void)c;  return Value(f6002(c[0])); }
// function 176635
Value w6062(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47303 = c[0]; 
return ({ const Value t89271[] = {p3_47303, Value(5.0)}; call(G.lying_2414, undefined, t89271, uint32_t(2)); });
}
// M7 177138
Value f6090(Value q2_47421, double left_47410) { 
return add(Value(left_47410), q2_47421);
}
// function 177161
Value w6093(const Call& c) { (void)c;     Value q2_47430 = c[0]; 
return listed({get(q2_47430, NM(80), SITE(57791)), q2_47430});
}
// function 177492
Value w6114(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47512 = c.fn->held_()[0]; const double v_47511 = num(c.fn->held_()[1]);  Value p2_47518 = c[0]; 
(void)({ const Value t89710 = p2_47518; ({ const Value t89711[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t89710, NM(239), SITE(57908), t89711, uint32_t(3)); }); });
(void)({ const Value t89712[] = {p2_47518, Value(Jmax(0.14, (num(y_47512) - 0.035))), Value((0.4 + (0.4 * v_47511)))}; call(G.jack_2419, undefined, t89712, uint32_t(3)); });
(void)({ const Value t89713[] = {p2_47518, Value(Jmax(0.14, (num(y_47512) - 0.035)))}; call(G.wood3_6048, undefined, t89713, uint32_t(2)); });
return undefined;
}
// function 177855
Value w6153(const Call& c) { (void)c;   const Value w_47635 = c.fn->held_()[0]; const Value k_47632 = c.fn->held_()[1]; const Value X_47633 = c.fn->held_()[2]; const Value P15_47630 = c.fn->held_()[3];  Value p2_47662 = c[0]; 
double L5_47663 = (num(w_47635) / num(k_47632));
(void)({ const Value t90022 = p2_47662; ({ const Value t90023[] = {Value(0.0), Value(0.02), Value(L5_47663), Value(0.11), TX(4288)}; invoke(t90022, NM(61), SITE(58073), t90023, uint32_t(5)); }); });
(void)({ const Value t90024 = p2_47662; ({ const Value t90025[] = {Value(0.0), Value(0.0), Value(L5_47663), Value(0.025), TX(4289)}; invoke(t90024, NM(61), SITE(58074), t90025, uint32_t(5)); }); });
(void)({ const Value t90026 = p2_47662; ({ const Value t90027[] = {Value(0.0), Value(0.125), Value(L5_47663), Value(0.02), TX(4290)}; invoke(t90026, NM(61), SITE(58075), t90027, uint32_t(5)); }); });
(void)({ const Value t90028 = p2_47662; ({ const Value t90029[] = {TX(4291), Value((num(({ const Value t90030[] = {Value((num(get(P15_47630, NM(186), SITE(58076))) - 0.2))}; call(X_47633, undefined, t90030, uint32_t(1)); })) / num(k_47632))), Value(0.05), Value(0.055), TX(4292)}; invoke(t90028, NM(174), SITE(58077), t90029, uint32_t(5)); }); });
return undefined;
}
// function 178815
Value w6238(const Call& c) { (void)c;   const Value dim15_47918 = c.fn->held_()[0]; const Value D11_47916 = c.fn->held_()[1];  Value p2_47970 = c[0]; 
(void)({ const Value t90784 = p2_47970; ({ const Value t90785[] = {Value((-0.09)), Value((-0.12)), Value(1.43), Value(0.1), ({ const Value t90786[] = {get(D11_47916, NM(328), SITE(58491))}; call(dim15_47918, undefined, t90786, uint32_t(1)); })}; invoke(t90784, NM(61), SITE(58492), t90785, uint32_t(5)); }); });
(void)({ const Value t90787 = p2_47970; ({ const Value t90788[] = {Value((-0.05)), Value((-0.05)), Value(1.35), Value(1.1), ({ const Value t90789[] = {get(D11_47916, NM(328), SITE(58493))}; call(dim15_47918, undefined, t90789, uint32_t(1)); })}; invoke(t90787, NM(61), SITE(58494), t90788, uint32_t(5)); }); });
return undefined;
}
// function 179519
Value w6276(const Call& c) { (void)c;   const Value w_48072 = c.fn->held_()[0]; const Value k_48069 = c.fn->held_()[1]; const Value X_48070 = c.fn->held_()[2]; const Value P15_48066 = c.fn->held_()[3];  Value p2_48107 = c[0]; 
double L5_48108 = (num(w_48072) / num(k_48069));
(void)({ const Value t91405 = p2_48107; ({ const Value t91406[] = {Value(0.0), Value(0.0), Value(L5_48108), Value(0.13), TX(4129)}; invoke(t91405, NM(61), SITE(58787), t91406, uint32_t(5)); }); });
(void)({ const Value t91407 = p2_48107; ({ const Value t91408[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L5_48108), Value(0.015)})}), TX(4536), Value(0.01)}; invoke(t91407, NM(117), SITE(58788), t91408, uint32_t(3)); }); });
{ double a2_48109 = (Jmod((num(({ const Value t91410[] = {get(P15_48066, NM(186), SITE(58789))}; call(X_48070, undefined, t91410, uint32_t(1)); })) / num(k_48069)), 1.2) - 1.2);
for (; (a2_48109 < L5_48108); (void)(a2_48109 = (a2_48109 + 1.2))) {
(void)({ const Value t91411 = p2_48107; ({ const Value t91412[] = {Value(a2_48109), Value((-0.02)), Value(0.07), Value(0.15), TX(4537)}; invoke(t91411, NM(61), SITE(58790), t91412, uint32_t(5)); }); });
} }
return undefined;
}
// function 179597
Value w6289(const Call& c) { (void)c;     Value p2_48130 = c[0]; 
(void)({ const Value t91452 = p2_48130; ({ const Value t91453[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(1910), Value(0.0)}; invoke(t91452, NM(61), SITE(58813), t91453, uint32_t(6)); }); });
(void)({ const Value t91454 = p2_48130; ({ const Value t91455[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(4425), Value(1.0), Value(0.004)}; invoke(t91454, NM(61), SITE(58814), t91455, uint32_t(7)); }); });
(void)({ const Value t91456 = p2_48130; ({ const Value t91457[] = {TX(4549), Value(0.05), Value(0.055), Value(0.06), TX(4550)}; invoke(t91456, NM(174), SITE(58815), t91457, uint32_t(5)); }); });
(void)({ const Value t91458 = p2_48130; ({ const Value t91459[] = {TX(4551), Value(0.05), Value(0.015), Value(0.04), TX(4550)}; invoke(t91458, NM(174), SITE(58816), t91459, uint32_t(5)); }); });
return undefined;
}
// x 181037
double f6434(Value t_48527) { Globals& G = *now_; 
return ((-9.0) * ({ double t92438 = (1.0 - (num(({ const Value t92436[] = {Value(Jmin(1.0, (num(t_48527) / 4.0)))}; call(G.ease21_6192, undefined, t92436, uint32_t(1)); })) * 0.2)); (t92438 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t92437[] = {Value((num(t_48527) / 4.0))}; call(G.clamp49_6191, undefined, t92437, uint32_t(1)); }))), 2.0)))); }));
}
// fx 181171
Value w6490(const Call& c) { (void)c;   const double hit3_48660 = num(c.fn->held_()[0]); const Value t_48668 = c.fn->held_()[1];  Value x__48681 = c[0]; Value V5_48682 = c[1]; 
{ double n3_48683 = 0.0;
for (; (n3_48683 < 10.0); (n3_48683 = (n3_48683 + 1.0))) {
{
double s2_48684 = ((n3_48683 / 10.0) * hit3_48660); double u_48685 = ((num(t_48668) - s2_48684) / 1.7);
if (((u_48685 > 0.0) && (u_48685 < 1.0))) {
(void)({ Value t92712 = ({ const Value t92709 = V5_48682; ({ const Value t92710[] = {Value((f6481(Value(s2_48684), hit3_48660) + 0.2))}; invoke(t92709, NM(477), SITE(59574), t92710, uint32_t(1)); }); }); double t92713 = ({ Value t92711 = get(V5_48682, NM(8), SITE(59575)); (num(t92711) - ((0.15 + (u_48685 * 0.6)) * num(get(V5_48682, NM(152), SITE(59576))))); }); double t92714 = ((0.2 + (u_48685 * 0.5)) * num(get(V5_48682, NM(152), SITE(59577)))); Value t92715 = listed({Value(206.0), Value(184.0), Value(138.0)}); f425(x__48681, t92712, Value(t92713), t92714, t92715, Value((0.55 * (1.0 - u_48685))), Value(n3_48683)); });
}
}
} }
return undefined;
}
// at 181214
Value w6504(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48725 = c.fn->held_()[0]; const bool v_48724 = truthy(c.fn->held_()[1]); const Value d_48721 = c.fn->held_()[2]; const Value G22_48723 = c.fn->held_()[3];  Value t_48728 = c[0]; 
Value r4_48729 = ({ Value t92763 = listed({listed({Value(0.0), add(X_48725, Value(0.95)), TX(497)}), listed({Value(3.6), add(X_48725, Value(0.95)), TX(4243)}), listed({Value(8.0), add(X_48725, Value(0.95)), TX(500)})}); f6108(t_48728, TX(3051), t92763, made(SHAPE(272), {Value((-1.0))})); }); Value z_48730 = ({ Value t92764 = listed({listed({Value(0.0), add(X_48725, Value(1.6)), TX(500)}), listed({Value((v_48724 ? 8.0 : 5.0)), add(X_48725, Value(1.6)), TX(497)}), listed({Value(9.0), add(X_48725, Value(1.6)), TX(1564)})}); f6108(t_48728, TX(3070), t92764, made(SHAPE(272), {Value((-1.0))})); }); Value y_48731 = made(SHAPE(1077), {TX(3154), Value((num(X_48725) - 0.05)), Value(1.0), (less(t_48728, Value(9.0), 0) ? TX(1396) : TX(500)), t_48728});
if (equal(get(d_48721, NM(152), SITE(59611)), TX(4685))) {
(void)({ const double t92765 = 1.0; set(r4_48729, NM(286), Value(t92765), SITE(59612)); t92765; });
}
if (truthy(({ const Value t92766[] = {t_48728, Value(3.6), Value(8.0)}; call(G.on7_6196, undefined, t92766, uint32_t(3)); }))) {
{
(void)({ const Value t92767 = made(SHAPE(1090), {Value(0.9), listed({listed({Value(0.08), Value(0.0)}), listed({Value((-0.07)), Value(0.0)})}), Value(0.05), listed({Value(0.34), Value((-0.22))}), listed({Value(0.32), Value((-0.28))})}); set(r4_48729, NM(876), t92767, SITE(59613)); t92767; });
}
}
return ({ Obj* t92768 = object(3); copyInto(t92768, ({ const Value t92769[] = {d_48721, G22_48723, t_48728}; call(G.dead_6223, undefined, t92769, uint32_t(3)); })); t92768->put(NM(2413), listed({z_48730, r4_48729, y_48731})); t92768->put(NM(149), listed({Value(function(w6505, "", 1, {t_48728, X_48725, Value(v_48724)}, 2))})); Value{t92768}; });
}
// function 181863
Value w6639(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_49270 = truthy(c.fn->held_()[0]); const Value i1_49255 = c.fn->held_()[1]; const Value i2_49256 = c.fn->held_()[2]; const Value c2_49254 = c.fn->held_()[3]; const Value G22_49257 = c.fn->held_()[4];  Value p2_49281 = c[0]; 
return f2035(p2_49281, (old3_49270 ? i1_49255 : i2_49256), made(SHAPE(1038), {Value(0.0), Value(((old3_49270 && equal(get(c2_49254, NM(425), SITE(60207)), TX(3158))) && equal(i1_49255, ({ const Value t93776[] = {get(G22_49257, NM(495), SITE(60208))}; call(G.bodyOf_127, undefined, t93776, uint32_t(1)); }))))}));
}
// cup2 184501
Value f6725(Value c2_49651, Value d_49652) { Globals& G = *now_; 
const Value t94462 = c2_49651; needObject(t94462); Value P15_49653 = get(t94462, NM(876), SITE(60745)); Value G22_49654 = get(t94462, NM(703), SITE(60746)); bool first4_49655 = equal(get(d_49652, NM(83), SITE(60747)), TX(4896)); Value a2_49656 = ({ const Value t94463[] = {P15_49653, Value(1.75)}; call(G.spot6_6371, undefined, t94463, uint32_t(2)); }); double h4_49657 = (first4_49655 ? 0.17 : 0.44); double t1_49658 = 1.1; double up6_49659 = 2.7; double off3_49660 = 5.2; double len3_49661 = 8.4; Value shots_49662 = listed({Value(3.5), Value(4.5)}); Value hx7_49663 = add(a2_49656, Value(0.38)); double down5_49664 = std::sqrt((((first4_49655 ? 1.62 : 1.66) + (0.86 * h4_49657)) / 4.9));
return made(SHAPE(1076), {Value(len3_49661), Value(function(w6726, "view", 1, {G22_49654, a2_49656}, 2)), ({ Arr* t94464 = array(3); t94464->push(listed({Value(0.5), TX(4729), (first4_49655 ? TX(4899) : TX(4900))})); t94464->push(listed({Value(3.0), TX(4734), TX(4901)})); spread(t94464, (first4_49655 ? Value(array()) : listed({listed({Value(6.2), TX(3158), TX(4902)})}))); Value{t94464}; }), ({ Arr* t94465 = array(4); spread(t94465, (first4_49655 ? listed({listed({Value((t1_49658 + 1.1)), TX(1419), Value(2.0)})}) : listed({listed({Value(2.8), TX(4897)}), listed({Value((off3_49660 + 0.5)), TX(1180), Value(0.0), Value(0.4)})}))); t94465->push(listed({element(shots_49662, 0.0), TX(1664), Value(0.0), Value(0.7)})); t94465->push(listed({element(shots_49662, 1.0), TX(1664), Value(0.0), Value(0.7)})); t94465->push(listed({Value((off3_49660 + down5_49664)), TX(4246), Value((-5.0)), Value(0.6)})); Value{t94465}; }), Value(function(w6727, "at", 1, {a2_49656, Value(t1_49658), Value(off3_49660), Value(up6_49659), Value(first4_49655), hx7_49663, Value(h4_49657), shots_49662, d_49652, P15_49653}, 0))});
}
Value w6725(const Call& c) { (void)c;  return Value(f6725(c[0], c[1])); }
// near15 188935
Value f6774(Value q2_49898, double h4_49899, Value p2_49893, Value c2_49890, Value f3_49883, Value d_49886) { Globals& G = *now_; if (missing(h4_49899)) h4_49899 = 1.0; 
(void)({ const Value t94990[] = {p2_49893, q2_49898, c2_49890, Value(0.115)}; call(G.sleeve_6564, undefined, t94990, uint32_t(4)); });
const Value t94991 = listOf(listed({element(q2_49898, 1.0), element(q2_49898, 2.0)})); Value m3_49900 = element(t94991, 0.0); Value n3_49901 = element(t94991, 1.0);
(void)({ const Value t94992[] = {p2_49893, Value((num(element(m3_49900, 0.0)) - 0.02)), add(element(m3_49900, 1.0), Value(0.05)), add(element(m3_49900, 0.0), Value(0.02)), add(element(m3_49900, 1.0), Value(0.02)), add(element(m3_49900, 0.0), Value(0.05)), add(element(m3_49900, 1.0), Value(0.045)), TX(5000), Value(0.005)}; call(G.curve7_6565, undefined, t94992, uint32_t(9)); });
if (truthy(get(f3_49883, NM(895), SITE(61171)))) {
(void)({ const Value t94993 = p2_49893; ({ const Value t94994[] = {Value((num(element(element(q2_49898, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_49898, 0.0), 1.0)) - 0.105)), Value(function(w6775, "", 1, {f3_49883}, 2)), Value(0.0), d_49886, Value(1.0)}; invoke(t94993, NM(664), SITE(61172), t94994, uint32_t(6)); }); });
}
return (truthy(h4_49899) ? n3_49901 : Value(0.0));
}
// function 188998
Value w6783(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_49909 = c.fn->held_()[0]; const Value k_49915 = c.fn->held_()[1]; const Value o_49914 = c.fn->held_()[2]; const double w_49917 = num(c.fn->held_()[3]); const Value p_49908 = c.fn->held_()[4];  Value p2_49927 = c[0]; 
if (equal(kind3_49909, TX(925))) {
{
(void)f6780(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.112), Value((-0.03))}), listed({Value(0.085), Value((-0.045))})}), MISSING, w_49917, p_49908, k_49915);
(void)f6780(listed({listed({Value(0.078), Value(0.004)}), listed({Value(0.118), Value((-0.014))}), listed({Value(0.09), Value((-0.032))})}), MISSING, w_49917, p_49908, k_49915);
(void)({ const Value t95020[] = {p2_49927, k_49915}; call(G.palm5_6571, undefined, t95020, uint32_t(2)); });
(void)f6780(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.125), Value(0.031)}), listed({Value(0.182), Value(0.024)})}), MISSING, w_49917, p_49908, k_49915);
(void)f6781(Value(0.184), Value(0.028), p_49908);
(void)f6782(0.125, Value(0.031), p_49908);
(void)f6780(listed({listed({Value(0.035), Value(0.035)}), listed({Value(0.08), Value(0.048)}), listed({Value(0.105), Value(0.018)})}), 0.024, w_49917, p_49908, k_49915);
}
} else {
if (equal(kind3_49909, TX(4984))) {
{
(void)({ const Value t95021[] = {p2_49927, k_49915}; call(G.palm5_6571, undefined, t95021, uint32_t(2)); });
for (Walk t95022(listed({listed({Value(0.034), Value(0.118)}), listed({Value(0.012), Value(0.124)}), listed({Value((-0.01)), Value(0.118)}), listed({Value((-0.031)), Value(0.106)})})); t95022.next();) { const Value t95023 = listOf(t95022.now()); Value y_49928 = element(t95023, 0.0); Value l_49929 = element(t95023, 1.0);
{
(void)f6780(listed({listed({Value(0.07), y_49928}), listed({l_49929, add(y_49928, Value(0.002))}), listed({Value((num(l_49929) - 0.02)), Value((num(y_49928) - 0.006))})}), MISSING, w_49917, p_49908, k_49915);
(void)({ double t95024 = (num(l_49929) - 0.022); f6782(t95024, add(y_49928, Value(0.004)), p_49908); });
}
}
(void)f6780(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.076), Value(0.06)}), listed({Value(0.112), Value(0.05)})}), 0.025, w_49917, p_49908, k_49915);
(void)f6781(Value(0.115), Value(0.053), p_49908);
}
} else {
if (equal(kind3_49909, TX(5016))) {
{
(void)f6780(listed({listed({Value(0.075), Value((-0.012))}), listed({Value(0.115), Value((-0.035))}), listed({Value(0.1), Value((-0.06))})}), MISSING, w_49917, p_49908, k_49915);
(void)f6780(listed({listed({Value(0.076), Value(0.002)}), listed({Value(0.125), Value((-0.018))}), listed({Value(0.12), Value((-0.05))})}), MISSING, w_49917, p_49908, k_49915);
(void)({ const Value t95025[] = {p2_49927, k_49915}; call(G.palm5_6571, undefined, t95025, uint32_t(2)); });
(void)f6780(listed({listed({Value(0.07), Value(0.026)}), listed({Value(0.13), Value(0.034)}), listed({Value(0.168), Value(0.004)})}), MISSING, w_49917, p_49908, k_49915);
(void)f6781(Value(0.169), Value(0.006), p_49908);
(void)f6782(0.13, Value(0.033), p_49908);
(void)f6780(listed({listed({Value(0.036), Value(0.03)}), listed({Value(0.09), Value(0.012)}), listed({Value(0.16), Value((-0.006))})}), 0.025, w_49917, p_49908, k_49915);
(void)f6781(Value(0.16), Value((-0.004)), p_49908);
}
} else {
if (equal(kind3_49909, TX(265))) {
{
(void)({ const Value t95026[] = {p2_49927, k_49915}; call(G.palm5_6571, undefined, t95026, uint32_t(2)); });
for (Walk t95027(listed({listed({Value(0.034), Value(0.165), Value(0.075)}), listed({Value(0.013), Value(0.186), Value(0.03)}), listed({Value((-0.01)), Value(0.18), Value((-0.018))}), listed({Value((-0.03)), Value(0.15), Value((-0.062))})})); t95027.next();) { const Value t95028 = listOf(t95027.now()); Value y_49930 = element(t95028, 0.0); Value u_49931 = element(t95028, 1.0); Value v_49932 = element(t95028, 2.0);
{
(void)f6780(listed({listed({Value(0.07), y_49930}), listed({Value(((num(add(Value(0.07), u_49931)) / 2.0) + 0.01)), Value(((num(add(y_49930, v_49932)) / 2.0) + 0.004))}), listed({u_49931, v_49932})}), MISSING, w_49917, p_49908, k_49915);
(void)f6781(add(u_49931, Value(0.002)), v_49932, p_49908);
}
}
(void)f6780(listed({listed({Value(0.03), Value(0.036)}), listed({Value(0.062), Value(0.078)}), listed({Value(0.092), Value(0.1)})}), 0.025, w_49917, p_49908, k_49915);
}
} else {
{
(void)f6780(listed({listed({Value(0.03), Value(0.032)}), listed({Value(0.07), Value(0.05)}), listed({Value(0.11), Value(0.046)})}), 0.025, w_49917, p_49908, k_49915);
(void)({ const Value t95029[] = {p2_49927, k_49915}; call(G.palm5_6571, undefined, t95029, uint32_t(2)); });
for (Walk t95030(listed({listed({Value((-0.03)), Value(0.148)}), listed({Value((-0.01)), Value(0.176)}), listed({Value(0.012), Value(0.184)}), listed({Value(0.033), Value(0.168)})})); t95030.next();) { const Value t95031 = listOf(t95030.now()); Value y_49933 = element(t95031, 0.0); Value l_49934 = element(t95031, 1.0);
{
(void)f6780(listed({listed({Value(0.07), y_49933}), listed({Value(0.12), Value(((num(y_49933) * 0.9) + 0.002))}), listed({l_49934, Value((num(y_49933) * 0.7))})}), MISSING, w_49917, p_49908, k_49915);
(void)({ Value t95032 = add(l_49934, Value(0.002)); f6781(t95032, Value((num(y_49933) * 0.7)), p_49908); });
(void)f6782(0.118, Value((num(y_49933) * 0.9)), p_49908);
}
}
}
}
}
}
}
if (less(get(o_49914, NM(456), SITE(61194)), Value(0.5), 1)) {
{
for (Walk t95033(listed({listed({Value(0.03), Value(0.01)}), listed({Value(0.055), Value((-0.012))}), listed({Value(0.046), Value(0.024)})})); t95033.next();) { const Value t95034 = listOf(t95033.now()); Value u_49935 = element(t95034, 0.0); Value v_49936 = element(t95034, 1.0);
(void)({ const Value t95035 = p2_49927; ({ const Value t95036[] = {u_49935, v_49936, Value(0.005), Value(0.004), TX(5017), Value(0.0)}; invoke(t95035, NM(549), SITE(61195), t95036, uint32_t(6)); }); });
}
for (Walk t95037(listed({Value((-0.012)), Value(0.008), Value(0.022)})); t95037.next();) { Value v_49937 = t95037.now();
(void)({ const Value t95038 = p2_49927; ({ const Value t95039[] = {listed({listed({Value(0.02), Value((num(v_49937) * 0.7))}), listed({Value(0.066), v_49937})}), TX(5018), Value(0.003)}; invoke(t95038, NM(117), SITE(61196), t95039, uint32_t(3)); }); });
}
}
}
if (truthy(get(o_49914, NM(463), SITE(61197)))) {
{
(void)({ const Value t95040 = p2_49927; ({ const Value t95041[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value(0.11)}), listed({Value(0.012), Value(0.05)})}), get(o_49914, NM(463), SITE(61198)), Value(1.0), Value(0.003)}; invoke(t95040, NM(124), SITE(61199), t95041, uint32_t(4)); }); });
(void)({ const Value t95042 = p2_49927; ({ const Value t95043[] = {listed({listed({Value(0.012), Value((-0.046))}), listed({Value((-0.9)), Value((-0.1))}), listed({Value((-0.9)), Value((-0.05))}), listed({Value(0.012), Value((-0.018))})}), TX(5019), Value(0.0)}; invoke(t95042, NM(124), SITE(61200), t95043, uint32_t(3)); }); });
(void)({ const Value t95044 = p2_49927; ({ const Value t95045[] = {Value((-0.028)), Value((-0.048)), Value(0.042), Value(0.1), ({ const Value t95046 = get(o_49914, NM(2512), SITE(61201)); truthy(t95046) ? t95046 : get(o_49914, NM(463), SITE(61202)); }), Value(1.0), Value(0.008), Value(0.003)}; invoke(t95044, NM(61), SITE(61203), t95045, uint32_t(8)); }); });
for (Walk t95047(listed({listed({Value((-0.1)), Value(0.03)}), listed({Value((-0.17)), Value((-0.01))}), listed({Value((-0.27)), Value(0.035)})})); t95047.next();) { const Value t95048 = listOf(t95047.now()); Value u_49938 = element(t95048, 0.0); Value v_49939 = element(t95048, 1.0);
(void)({ const Value t95049 = p2_49927; ({ const Value t95050[] = {listed({listed({u_49938, v_49939}), listed({Value((num(u_49938) - 0.03)), Value((num(v_49939) - 0.04))})}), TX(5020), Value(0.003)}; invoke(t95049, NM(117), SITE(61204), t95050, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 193414
Value w6812(const Call& c) { (void)c;   const Value l_50006 = c.fn->held_()[0];  Value q2_50008 = c[0]; 
return Value(equal(get(q2_50008, NM(80), SITE(61312)), l_50006));
}
// callCareer 196186
Value f6878(Value g_50213, Value i_50214, Value j_50215) { Globals& G = *now_; 
if (truthy(g_50213)) {
return ({ const Value t96257 = G.pa_6745; ({ const Value t96258[] = {({ const Value t96259 = element(G.CRANK_7088, g_50213); !t96259.none() ? t96259 : Value(1.0); }), Value(0.3), g_50213}; invoke(t96257, NM(1173), SITE(62445), t96258, uint32_t(3)); }); });
}
if (looseEqual(i_50214, null)) {
return undefined;
}
(void)({ const Value t96260 = G.pa_6745; ({ const Value t96261[] = {Value(1.0), Value(0.4), TX(40), add(TX(2743), ({ const Value t96262[] = {i_50214}; call(G.engineOf_128, undefined, t96262, uint32_t(1)); }))}; invoke(t96260, NM(1173), SITE(62446), t96261, uint32_t(4)); }); });
if (!looseEqual(j_50215, null)) {
(void)({ const Value t96263 = G.pa_6745; ({ const Value t96264[] = {Value(1.0), Value(0.3), TX(5102), add(TX(2743), ({ const Value t96265[] = {j_50215}; call(G.engineOf_128, undefined, t96265, uint32_t(1)); }))}; invoke(t96263, NM(1173), SITE(62447), t96264, uint32_t(4)); }); });
}
return undefined;
}
Value w6878(const Call& c) { (void)c;  return Value(f6878(c[0], c[1], c[2])); }
// function 196968
Value w6898(const Call& c) { Globals& G = *now_; (void)c;   const Value own9_50282 = c.fn->held_()[0]; const Value used_50283 = c.fn->held_()[1];  const Value t96651 = listOf(c[0]); Value a2_50290 = element(t96651, 0.0); Value q2_50291 = element(t96651, 1.0); 
return listed({a2_50290, (isIn(a2_50290, own9_50282) ? element(own9_50282, a2_50290) : ({ const Value t96655 = ({ const Value t96653 = ({ const Value t96652[] = {q2_50291}; call(G.codes_5586, undefined, t96652, uint32_t(1)); }); ({ const Value t96654[] = {Value(function(w6899, "", 1, {used_50283}, 2))}; invoke(t96653, NM(70), SITE(62891), t96654, uint32_t(1)); }); }); invoke(t96655, NM(17), SITE(62892), nullptr, uint32_t(0)); }))});
}
// dynoGrid 114
Value w6957(const Call& c) { (void)c;     Value idle5_50439 = c[0]; Value redline_50440 = c[1]; Value t97704 = c[2]; if (t97704.undef()) t97704 = Value(1.0); Value limiter_50441 = t97704; Value t97705 = c[3]; if (t97705.undef()) t97705 = Value(22.0); Value n3_50442 = t97705; 
double a2_50443 = ({ double t97706 = (num(idle5_50439) * 1.3); Jmax(t97706, (num(redline_50440) * 0.2)); }); double b_50444 = (num(redline_50440) * Jmax(1.0, Jmin(num(limiter_50441), 1.2)));
return ({ const Value t97707 = global(NM(122), SITE(64067)); ({ const Value t97708[] = {made(SHAPE(6), {n3_50442}), Value(function(w6958, "", 2, {Value(a2_50443), Value(b_50444), n3_50442}, 2))}; invoke(t97707, NM(123), SITE(64068), t97708, uint32_t(2)); }); });
}
// function 562
Value w7003(const Call& c) { (void)c;     Value c2_50582 = c[0]; 
return made(SHAPE(1033), {c2_50582});
}
// block 716
Value w7020(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t98309 = get(get(global(NM(5), SITE(64698)), NM(6), SITE(64699)), NM(18), SITE(64700)); ({ const Value t98310[] = {TX(5117)}; invoke(t98309, NM(2082), SITE(64701), t98310, uint32_t(1)); }); })) ? ({ const Value t98303[] = {Value((num(global(NM(9), SITE(64690))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t98303, uint32_t(3)); }) : Value(({ Value t98308 = (truthy(get(G.EYE_113, NM(680), SITE(64693))) ? ({ const Value t98304[] = {Value((num(global(NM(9), SITE(64691))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t98304, uint32_t(3)); }) : ({ const Value t98305[] = {Value((num(global(NM(9), SITE(64692))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t98305, uint32_t(3)); })); (num(t98308) - (truthy(({ const Value t98306 = get(get(global(NM(5), SITE(64694)), NM(6), SITE(64695)), NM(18), SITE(64696)); ({ const Value t98307[] = {TX(5119)}; invoke(t98306, NM(2082), SITE(64697), t98307, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// function 1743
Value w7181(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51408 = c.fn->held_()[0];  Value f3_51413 = c[0]; Value i_51414 = c[1]; 
return ({ const Value t99932 = p_51408; ({ Arr* t99933 = array(6); spread(t99933, element(get(self, NM(542), SITE(66022)), i_51414)); t99933->push(Value(20.5)); t99933->push(Value((-125.0))); t99933->push(Value(125.0)); t99933->push(f3_51413); t99933->push(TX(5599)); const Value t99933r = invoke(t99932, NM(2738), SITE(66023), t99933->a, uint32_t(t99933->n)); keep(t99933); t99933r; }); });
}
// function 3448
Value w7320(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52400 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value O2_52405 = c.fn->held_()[3]; const Value hub2_52406 = c.fn->held_()[4];  Value f3_52407 = c[0]; Value i_52408 = c[1]; 
const Value t102503 = listOf(element(get(self, NM(1253), SITE(67514)), i_52408)); Value x_52409 = element(t102503, 0.0); Value y_52410 = element(t102503, 1.0);
(void)({ const Value t102504 = p_52400; ({ const Value t102505[] = {x_52409, add(y_52410, Value(9.0)), ({ const Value t102506[] = {Value(((-58.0) + (116.0 * num(({ const Value t102507[] = {f3_52407, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102507, uint32_t(3)); })))))}; call(clk2_51218, undefined, t102506, uint32_t(1)); }), TX(5537), Value(21.0), Value(3.0), O2_52405, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102504, NM(1512), SITE(67515), t102505, uint32_t(9)); }); });
(void)({ const Value t102508 = p_52400; ({ const Value t102509[] = {x_52409, add(y_52410, Value(9.0)), Value(5.0), hub2_52406}; invoke(t102508, NM(349), SITE(67516), t102509, uint32_t(4)); }); });
return undefined;
}
// bare 6975
Value w7620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t106691 = ({ const Value t106690 = get(G.EYE_113, NM(680), SITE(70228)); !truthy(t106690) ? t106690 : Value(!truthy(get(self, NM(34), SITE(70229)))); }); !truthy(t106691) ? t106691 : Value(less(global(NM(10), SITE(70230)), Value(520.0), 2)); });
}
// quiet 6981
Value w7621(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D11_53960 = get(self, NM(550), SITE(70231));
return ({ const bool t106697 = !truthy(get(self, NM(34), SITE(70232))); !t106697 ? Value(t106697) : ({ const Value t106696 = call(G.few_83, undefined, nullptr, uint32_t(0)); truthy(t106696) ? t106696 : Value(((((less(get(G.EYE_113, NM(34), SITE(70233)), Value(0.0), 1) && less(global(NM(10), SITE(70234)), Value(520.0), 2)) && !truthy(get(D11_53960, NM(2170), SITE(70235)))) && !truthy(get(D11_53960, NM(2757), SITE(70236)))) && !truthy(({ const Value t106692 = G.DIGITAL_182; ({ const Value t106693[] = {({ const Value t106694 = G.DIALS_174; ({ const Value t106695[] = {D11_53960}; invoke(t106694, NM(229), SITE(70237), t106695, uint32_t(1)); }); })}; invoke(t106692, NM(84), SITE(70238), t106693, uint32_t(1)); }); })))); }); });
}
// v 7503
Value w7669(const Call& c) { (void)c;     Value t_54284 = c[0]; Value s2_54285 = c[1]; 
return Value(({ Value t107433 = ({ const Value t107427 = get(t_54284, NM(2585), SITE(71070)); truthy(t107427) ? t107427 : Value(0.0); }); (num(t107433) / num(({ const Value t107432 = ({ const Value t107431 = ({ Value t107429; t107429 = ({ const Value t107430 = get(s2_54285, NM(775), SITE(71071)); if (t107430.none()) goto L107428; get(t107430, NM(130), SITE(71072)); }); L107428: t107429; }); truthy(t107431) ? t107431 : get(s2_54285, NM(775), SITE(71073)); }); truthy(t107432) ? t107432 : Value(60.0); }))); }));
}
// lcd 8366
Value w7779(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_54752 = c[0]; Value c2_54753 = c[1]; Value ink2_54754 = c[2]; Value on14_54755 = c[3]; 
const Value t108366 = c2_54753; needObject(t108366); Value X_54756 = get(t108366, NM(7), SITE(71917)); Value Y_54757 = get(t108366, NM(560), SITE(71918)); Value w_54758 = get(t108366, NM(4), SITE(71919)); Value h4_54759 = get(t108366, NM(140), SITE(71920));
(void)({ const Value t108367 = p_54752; ({ const Value t108368[] = {Value((num(X_54756) - (num(w_54758) / 2.0))), Value((num(Y_54757) - (num(h4_54759) / 2.0))), w_54758, h4_54759, Value(0.3), (truthy(get(c2_54753, NM(66), SITE(71924))) ? ({ const Value t108369[] = {get(c2_54753, NM(635), SITE(71921))}; call(ink2_54754, undefined, t108369, uint32_t(1)); }) : (truthy(on14_54755) ? ({ const Value t108370[] = {get(c2_54753, NM(635), SITE(71922)), get(c2_54753, NM(2784), SITE(71923))}; call(ink2_54754, undefined, t108370, uint32_t(2)); }) : ({ const Value t108371[] = {TX(6788)}; call(ink2_54754, undefined, t108371, uint32_t(1)); })))}; invoke(t108367, NM(476), SITE(71925), t108368, uint32_t(6)); }); });
(void)({ Value t108374 = get(p_54752, NM(7), SITE(71926)); ({ const Value t108373 = ({ const Value t108372[] = {TX(5517)}; call(ink2_54754, undefined, t108372, uint32_t(1)); }); set(t108374, NM(289), t108373, SITE(71927)); t108373; }); });
(void)({ const double t108375 = 0.2; set(get(p_54752, NM(7), SITE(71928)), NM(290), Value(t108375), SITE(71929)); t108375; });
(void)({ const Value t108376 = get(p_54752, NM(7), SITE(71930)); invoke(t108376, NM(291), SITE(71931), nullptr, uint32_t(0)); });
(void)({ const Value t108380 = (truthy(get(c2_54753, NM(66), SITE(71934))) ? ({ const Value t108377[] = {({ const Value t108378[] = {get(c2_54753, NM(66), SITE(71932))}; call(G.rgb_192, undefined, t108378, uint32_t(1)); })}; call(G.css_193, undefined, t108377, uint32_t(1)); }) : ({ const Value t108379[] = {get(c2_54753, NM(2788), SITE(71933))}; call(ink2_54754, undefined, t108379, uint32_t(1)); })); set(c2_54753, NM(178), t108380, SITE(71935)); t108380; });
return undefined;
}
// function 8825
Value w7838(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_54977 = c.fn->held_()[0];  Value e_54981 = c[0]; 
if (((!equal(e_54981, Value(403.0)) && !equal(e_54981, Value(404.0))) && !equal(e_54981, Value(405.0)))) {
(void)({ const Value t109109 = get(self, NM(855), SITE(72680)); ({ Arr* t109110 = array(1); spread(t109110, ({ const Value t109111 = rows6_54977; ({ const Value t109112[] = {Value((-G.MOST_241))}; invoke(t109111, NM(74), SITE(72681), t109112, uint32_t(1)); }); })); const Value t109110r = invoke(t109109, NM(1181), SITE(72682), t109110->a, uint32_t(t109110->n)); keep(t109110); t109110r; }); });
}
({ const Value t109113 = self; const Value t109115 = get(t109113, NM(2794), SITE(72683)); const double t109116 = (num(t109115) + 1.0); set(t109113, NM(2794), Value(t109116), SITE(72684)); t109116; });
(void)({ const Value t109118 = ({ Value t109117 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109117, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2794), SITE(72685)))))))); }); set(self, NM(1069), t109118, SITE(72686)); t109118; });
return undefined;
}
// zOf 9540
Value w7887(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55172 = c[0]; Value at19_55173 = c[1]; Value dir_55174 = c[2]; 
return (less(dir_55174, Value(0.0), 1) ? Value(({ double t109482 = G.OURS_289; (t109482 + (G.LANE_288 * num(at19_55173))); })) : ({ Value t109485 = ({ const Value t109483[] = {q2_55172}; call(G.base_295, undefined, t109483, uint32_t(1)); }); add(t109485, Value(({ double t109484 = G.LANE_288; (t109484 * ((-num(at19_55173)) - 1.0)); }))); }));
}
// has 10773
Value w8014(const Call& c) { Globals& G = *now_; (void)c;     Value kind3_55892 = c[0]; 
return Value(!!truthy(element(G.PICS_409, kind3_55892)));
}
// function 11200
Value w8054(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_56063 = c.fn->held_()[0];  Value s2_56078 = c[0]; 
return ({ const Value t111143[] = {K2_56063, Value((-92.0)), Value(21.0), Value((num(s2_56078) * 53.0)), Value(10.0), TX(6928)}; call(G.roll_435, undefined, t111143, uint32_t(6)); });
}
// below 11426
Value w8088(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56182 = c[0]; Value w_56183 = c[1]; Value y_56184 = c[2]; Value t111365 = c[3]; if (t111365.undef()) t111365 = Value(12.0); Value h4_56185 = t111365; 
(void)({ const Value t111366 = P15_56182; ({ const Value t111367[] = {({ const Value t111368[] = {Value((-num(w_56183))), y_56184, w_56183, add(add(y_56184, h4_56185), Value(14.0)), Value(3.0)}; call(G.bx3_445, undefined, t111368, uint32_t(5)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t111366, NM(116), SITE(73994), t111367, uint32_t(2)); }); });
return undefined;
}
// beam 11867
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56259 = c[0]; Value x_56260 = c[1]; Value y02_56261 = c[2]; Value y12_56262 = c[3]; Value l_56263 = c[4]; Value t111686 = c[5]; if (t111686.undef()) t111686 = l_56263; Value r4_56264 = t111686; 
(void)({ const Value t111687 = P15_56259; ({ const Value t111688[] = {({ const Value t111689[] = {Value((-num(x_56260))), Value((num(y02_56261) - 3.0)), x_56260, add(y02_56261, Value(1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111689, uint32_t(5)); }), TX(119)}; invoke(t111687, NM(116), SITE(74086), t111688, uint32_t(2)); }); });
for (Walk t111690(listed({listed({Value((-1.0)), l_56263}), listed({Value(1.0), r4_56264})})); t111690.next();) { const Value t111691 = listOf(t111690.now()); Value k_56265 = element(t111691, 0.0); Value col_56266 = element(t111691, 1.0);
{
Value d_56267 = (less(k_56265, Value(0.0), 0) ? ({ const Value t111692[] = {Value((-num(x_56260))), y02_56261, Value((-6.0)), y12_56262, Value(3.0)}; call(G.bx3_445, undefined, t111692, uint32_t(5)); }) : ({ const Value t111693[] = {Value(6.0), y02_56261, x_56260, y12_56262, Value(3.0)}; call(G.bx3_445, undefined, t111693, uint32_t(5)); }));
(void)({ const Value t111694 = P15_56259; ({ const Value t111695[] = {d_56267, col_56266}; invoke(t111694, NM(116), SITE(74087), t111695, uint32_t(2)); }); });
(void)({ const Value t111696 = P15_56259; ({ const Value t111697[] = {d_56267, y02_56261, y12_56262, listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t111696, NM(127), SITE(74088), t111697, uint32_t(4)); }); });
(void)({ const Value t111698 = P15_56259; ({ const Value t111699[] = {d_56267, Value(0.4), TX(70), Value(0.7)}; invoke(t111698, NM(117), SITE(74089), t111699, uint32_t(4)); }); });
}
}
(void)({ const Value t111700 = P15_56259; ({ const Value t111701[] = {({ const Value t111702[] = {Value((-6.0)), y02_56261, Value(6.0), Value((num(y12_56262) - 1.0)), Value(1.0)}; call(G.bx3_445, undefined, t111702, uint32_t(5)); }), TX(152), Value(0.8)}; invoke(t111700, NM(116), SITE(74090), t111701, uint32_t(3)); }); });
return undefined;
}
// nose 13075
Value w8205(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56480 = c[0]; 
Value v_56481 = listed({Value(150.0), Value(116.0), Value(290.0), Value(108.0), Value(12.0), Value(0.0), Value(2.0)});
(void)f115(P15_56480, v_56481, made(SHAPE(11), {Value(0.0), Value(2.6)}));
(void)({ const Value t113062 = P15_56480; ({ const Value t113063[] = {TX(7056), Value(3.0), TX(70), Value(1.0)}; invoke(t113062, NM(117), SITE(74485), t113063, uint32_t(4)); }); });
(void)({ const Value t113064[] = {P15_56480, Value(154.0), Value(108.0)}; call(G.wipe_462, undefined, t113064, uint32_t(3)); });
(void)({ const Value t113065 = P15_56480; ({ const Value t113066[] = {({ const Value t113067[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113067, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t113065, NM(116), SITE(74486), t113066, uint32_t(2)); }); });
(void)({ const Value t113068 = P15_56480; ({ const Value t113069[] = {({ const Value t113070[] = {Value((-52.0)), Value(298.0), Value(52.0), Value(318.0), Value(3.0)}; call(G.bx3_445, undefined, t113070, uint32_t(5)); }), Value(0.8), TX(129), Value(0.6)}; invoke(t113068, NM(117), SITE(74487), t113069, uint32_t(4)); }); });
Value d_56482 = ({ const Value t113071[] = {Value((-54.0)), Value(82.0), Value(54.0), Value(106.0), Value(3.0)}; call(G.bx3_445, undefined, t113071, uint32_t(5)); });
(void)({ const Value t113072[] = {P15_56480, d_56482, Value(82.0), Value(106.0)}; call(G.hole_470, undefined, t113072, uint32_t(4)); });
(void)({ const Value t113073[] = {P15_56480, Value(83.0), Value(105.0), Value(4.0), Value(52.0), Value(52.0), TX(152), Value(0.6), Value(1.4)}; call(G.slats_469, undefined, t113073, uint32_t(9)); });
for (Walk t113074(listed({Value(72.0), Value(94.0)})); t113074.next();) { Value x_56483 = t113074.now();
(void)({ const Value t113075 = P15_56480; ({ const Value t113076[] = {TX(117), ({ const Value t113077[] = {Value((num(x_56483) - 9.0)), Value(84.0), add(x_56483, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113077, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t113075, NM(133), SITE(74488), t113076, uint32_t(3)); }); });
(void)({ const Value t113078 = P15_56480; ({ const Value t113079[] = {({ const Value t113080[] = {Value((num(x_56483) - 9.0)), Value(84.0), add(x_56483, Value(9.0)), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113080, uint32_t(5)); }), Value(1.4), TX(119), Value(1.0)}; invoke(t113078, NM(128), SITE(74489), t113079, uint32_t(4)); }); });
}
(void)({ const Value t113081 = P15_56480; ({ const Value t113082[] = {TX(143), ({ const Value t113083[] = {Value(106.0), Value(84.0), Value(118.0), Value(102.0), Value(2.0)}; call(G.bx3_445, undefined, t113083, uint32_t(5)); })}; invoke(t113081, NM(133), SITE(74490), t113082, uint32_t(2)); }); });
(void)({ const Value t113084[] = {P15_56480, Value(54.0), Value(78.0), TX(119), Value(126.0), Value(116.0), Value(1.0)}; call(G.bump_7235, undefined, t113084, uint32_t(7)); });
(void)({ const Value t113085[] = {P15_56480, Value(66.0), TX(121)}; call(G.plate_7236, undefined, t113085, uint32_t(3)); });
(void)({ const Value t113086 = P15_56480; ({ const Value t113087[] = {({ const Value t113088[] = {Value(100.0), Value(318.0), Value(108.0), Value(322.0), Value(1.0)}; call(G.bx3_445, undefined, t113088, uint32_t(5)); }), TX(149)}; invoke(t113086, NM(129), SITE(74491), t113087, uint32_t(2)); }); });
return undefined;
}
// nose 13443
Value w8235(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56526 = c[0]; 
(void)({ Value t113460 = ({ const Value t113459[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_444, undefined, t113459, uint32_t(4)); }); f97(P15_56526, t113460, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t113461 = P15_56526; ({ const Value t113462[] = {TX(143), ({ const Value t113463[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_444, undefined, t113463, uint32_t(4)); })}; invoke(t113461, NM(133), SITE(74592), t113462, uint32_t(2)); }); });
Value d_56527 = ({ const Value t113464[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan_447, undefined, t113464, uint32_t(7)); });
(void)({ const Value t113465[] = {P15_56526, d_56527, Value(62.0), Value(80.0)}; call(G.hole_470, undefined, t113465, uint32_t(4)); });
(void)({ const Value t113466[] = {P15_56526, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(152), Value(0.75), Value(1.4)}; call(G.slats_469, undefined, t113466, uint32_t(9)); });
(void)({ const Value t113467 = P15_56526; ({ const Value t113468[] = {d_56527, Value(1.1), TX(116), Value(0.8)}; invoke(t113467, NM(117), SITE(74593), t113468, uint32_t(4)); }); });
(void)({ const Value t113469[] = {P15_56526, ({ const Value t113470[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan_447, undefined, t113470, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113469, uint32_t(4)); });
(void)({ const Value t113471 = P15_56526; ({ const Value t113472[] = {({ const Value t113473[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_445, undefined, t113473, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t113471, NM(116), SITE(74594), t113472, uint32_t(2)); }); });
(void)({ const Value t113474 = P15_56526; ({ const Value t113475[] = {({ const Value t113476[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_445, undefined, t113476, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t113474, NM(116), SITE(74595), t113475, uint32_t(3)); }); });
(void)f116(P15_56526);
(void)({ const Value t113477[] = {P15_56526, Value(44.0), TX(126), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate_7236, undefined, t113477, uint32_t(5)); });
return undefined;
}
// nose 14083
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56645 = c[0]; 
(void)f130(P15_56645, made(SHAPE(1426), {Value(118.0), Value(50.0), Value(276.0), TX(9), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(152), listed({Value(50.0), Value(88.0), TX(116)}), Value(function(w8280, "lamps", 1, {}, 0)), TX(53), Value(1.0)}));
(void)({ const Value t113997 = P15_56645; ({ const Value t113998[] = {({ const Value t113999[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t113999, uint32_t(5)); }), TX(165)}; invoke(t113997, NM(116), SITE(74755), t113998, uint32_t(2)); }); });
(void)({ const Value t114000 = P15_56645; ({ const Value t114001[] = {({ const Value t114002[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx3_445, undefined, t114002, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.15)})})}; invoke(t114000, NM(127), SITE(74756), t114001, uint32_t(4)); }); });
(void)({ const Value t114003 = P15_56645; ({ const Value t114004[] = {({ const Value t114005[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx3_445, undefined, t114005, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t114003, NM(116), SITE(74757), t114004, uint32_t(2)); }); });
{ double x_56648 = 12.0;
for (; (x_56648 < 96.0); (void)(x_56648 = (x_56648 + 21.0))) {
(void)({ const Value t114007 = P15_56645; ({ const Value t114008[] = {({ const Value t114009[] = {Value(x_56648), Value(308.0), Value(3.0)}; call(G.ov3_446, undefined, t114009, uint32_t(3)); }), (truthy(Jmod(x_56648, 2.0)) ? TX(149) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t114007, NM(129), SITE(74758), t114008, uint32_t(2)); }); });
} }
(void)({ const Value t114010 = P15_56645; ({ const Value t114011[] = {({ const Value t114012[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx3_445, undefined, t114012, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t114010, NM(116), SITE(74759), t114011, uint32_t(3)); }); });
return undefined;
}
// nose 14450
Value w8310(const Call& c) { (void)c;     Value P15_56722 = c[0]; 
(void)f135(P15_56722, TX(120), made(SHAPE(1433), {Value(304.0)}));
return undefined;
}
// nose 14480
Value w8314(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56732 = c[0]; 
{ double x_56733 = 14.0;
for (; (x_56733 < 116.0); (void)(x_56733 = (x_56733 + 25.0))) {
(void)({ const Value t114394 = P15_56732; ({ const Value t114395[] = {glue({TX(89), Value(x_56733), TX(7127), ({ const Value t114396[] = {Value((x_56733 * 1.07))}; call(G.N2_442, undefined, t114396, uint32_t(1)); }), TX(7128)}), Value(3.0), TX(281), Value(0.8)}; invoke(t114394, NM(128), SITE(74881), t114395, uint32_t(4)); }); });
} }
(void)({ const Value t114397 = P15_56732; ({ const Value t114398[] = {({ const Value t114399[] = {Value((-127.0)), Value(291.0), Value(127.0), Value(300.0), Value(1.0)}; call(G.bx3_445, undefined, t114399, uint32_t(5)); }), TX(113)}; invoke(t114397, NM(116), SITE(74882), t114398, uint32_t(2)); }); });
return undefined;
}
// function 16157
Value w8443(const Call& c) { (void)c;   const Value P15_57067 = c.fn->held_()[0];   
return f132(P15_57067, 98.0, 112.0, 90.0);
}
// rear 16290
Value w8464(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57116 = c[0]; 
Value B14_57117 = ({ const Value t116489[] = {G.S0_583, TX(7253)}; call(G.hull_578, undefined, t116489, uint32_t(2)); });
(void)({ const Value t116490 = P15_57116; ({ const Value t116491[] = {Value(81.4), Value(36.0), Value(27.5)}; invoke(t116490, NM(150), SITE(75605), t116491, uint32_t(3)); }); });
(void)({ const Value t116492 = P15_57116; ({ const Value t116493[] = {({ const Value t116494[] = {TX(7254)}; call(G.m_577, undefined, t116494, uint32_t(1)); }), TX(70)}; invoke(t116492, NM(116), SITE(75606), t116493, uint32_t(2)); }); });
(void)({ const Value t116495 = P15_57116; ({ const Value t116496[] = {B14_57117}; invoke(t116495, NM(116), SITE(75607), t116496, uint32_t(1)); }); });
(void)({ const Value t116497[] = {P15_57116, B14_57117, Value(191.6), Value(137.6), Value(20.0), Value(66.0)}; call(G.round3_581, undefined, t116497, uint32_t(6)); });
(void)({ const Value t116498 = P15_57116; ({ const Value t116499[] = {({ const Value t116500[] = {TX(7255)}; call(G.m_577, undefined, t116500, uint32_t(1)); }), TX(70)}; invoke(t116498, NM(116), SITE(75608), t116499, uint32_t(2)); }); });
(void)({ const Value t116501 = P15_57116; ({ const Value t116502[] = {({ const Value t116503[] = {TX(7256)}; call(G.m_577, undefined, t116503, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t116501, NM(127), SITE(75609), t116502, uint32_t(4)); }); });
(void)({ const Value t116504 = P15_57116; ({ const Value t116505[] = {({ const Value t116506[] = {TX(7257)}; call(G.s_576, undefined, t116506, uint32_t(1)); }), Value(105.0), Value(131.0), listed({listed({Value(0.0), TX(113), Value(0.06)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.0)})})}; invoke(t116504, NM(135), SITE(75610), t116505, uint32_t(4)); }); });
(void)({ const Value t116507 = P15_57116; ({ const Value t116508[] = {({ const Value t116509[] = {TX(7258)}; call(G.s_576, undefined, t116509, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116507, NM(128), SITE(75611), t116508, uint32_t(4)); }); });
(void)({ const Value t116510 = P15_57116; ({ const Value t116511[] = {({ const Value t116512[] = {TX(7259)}; call(G.s_576, undefined, t116512, uint32_t(1)); }), Value(82.0), Value(106.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.7), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t116510, NM(135), SITE(75612), t116511, uint32_t(4)); }); });
(void)({ const Value t116513 = P15_57116; ({ const Value t116514[] = {({ const Value t116515[] = {TX(7260)}; call(G.m_577, undefined, t116515, uint32_t(1)); }), TX(120)}; invoke(t116513, NM(116), SITE(75613), t116514, uint32_t(2)); }); });
(void)({ const Value t116516 = P15_57116; ({ const Value t116517[] = {({ const Value t116518[] = {TX(7260)}; call(G.m_577, undefined, t116518, uint32_t(1)); }), Value(100.6), Value(107.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.15)}), listed({Value(0.7), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t116516, NM(127), SITE(75614), t116517, uint32_t(4)); }); });
(void)({ const Value t116519 = P15_57116; ({ const Value t116520[] = {({ const Value t116521[] = {TX(7261)}; call(G.m_577, undefined, t116521, uint32_t(1)); }), Value(96.0), Value(101.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t116519, NM(127), SITE(75615), t116520, uint32_t(4)); }); });
(void)({ const Value t116522 = P15_57116; ({ const Value t116523[] = {({ const Value t116524[] = {TX(7262)}; call(G.s_576, undefined, t116524, uint32_t(1)); }), Value(0.4), TX(123), Value(0.75)}; invoke(t116522, NM(117), SITE(75616), t116523, uint32_t(4)); }); });
Value H7_57118 = ({ const Value t116525[] = {TX(7263)}; call(G.m_577, undefined, t116525, uint32_t(1)); });
(void)({ const Value t116526 = P15_57116; ({ const Value t116527[] = {H7_57118, TX(281), Value(0.5)}; invoke(t116526, NM(116), SITE(75617), t116527, uint32_t(3)); }); });
(void)({ const Value t116528 = P15_57116; ({ const Value t116529[] = {H7_57118, Value(79.0), Value(97.4), listed({listed({Value(0.0), TX(1971), Value(0.15)}), listed({Value(0.3), TX(281), Value(0.0)}), listed({Value(0.75), TX(1971), Value(0.25)}), listed({Value(1.0), TX(1971), Value(0.8)})})}; invoke(t116528, NM(127), SITE(75618), t116529, uint32_t(4)); }); });
(void)({ const Value t116530[] = {P15_57116, B14_57117, Value(74.0), Value(81.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116530, uint32_t(6)); });
(void)({ const Value t116531 = P15_57116; ({ const Value t116532[] = {({ const Value t116533[] = {TX(7264)}; call(G.s_576, undefined, t116533, uint32_t(1)); }), Value(0.35), TX(123), Value(0.55)}; invoke(t116531, NM(128), SITE(75619), t116532, uint32_t(4)); }); });
(void)({ const Value t116534 = P15_57116; ({ const Value t116535[] = {TX(7265), Value(0.5), TX(123), Value(0.8)}; invoke(t116534, NM(117), SITE(75620), t116535, uint32_t(4)); }); });
(void)({ const Value t116536 = P15_57116; ({ const Value t116537[] = {TX(7266), Value(0.4), TX(123), Value(0.7)}; invoke(t116536, NM(128), SITE(75621), t116537, uint32_t(4)); }); });
(void)({ const Value t116538 = P15_57116; ({ const Value t116539[] = {({ const Value t116540[] = {TX(7267)}; call(G.s_576, undefined, t116540, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t116538, NM(128), SITE(75622), t116539, uint32_t(4)); }); });
for (Walk t116541(listed({TX(7268), TX(7269)})); t116541.next();) { Value L5_57120 = t116541.now();
{
(void)({ const Value t116542 = P15_57116; ({ const Value t116543[] = {({ const Value t116544[] = {L5_57120}; call(G.s_576, undefined, t116544, uint32_t(1)); }), TX(152)}; invoke(t116542, NM(129), SITE(75623), t116543, uint32_t(2)); }); });
(void)({ const Value t116545 = P15_57116; ({ const Value t116546[] = {({ const Value t116547[] = {L5_57120}; call(G.s_576, undefined, t116547, uint32_t(1)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t116545, NM(128), SITE(75624), t116546, uint32_t(4)); }); });
}
}
for (Walk t116548(listed({TX(7270), TX(7271)})); t116548.next();) { Value L5_57121 = t116548.now();
{
(void)({ const Value t116549 = P15_57116; ({ const Value t116550[] = {TX(60), ({ const Value t116551[] = {L5_57121}; call(G.s_576, undefined, t116551, uint32_t(1)); })}; invoke(t116549, NM(133), SITE(75625), t116550, uint32_t(2)); }); });
(void)({ const Value t116552 = P15_57116; ({ const Value t116553[] = {({ const Value t116554[] = {L5_57121}; call(G.s_576, undefined, t116554, uint32_t(1)); }), Value(84.0), Value(95.0), listed({listed({Value(0.0), TX(6947), Value(0.85)}), listed({Value(0.35), TX(6947), Value(0.2)}), listed({Value(0.8), TX(6947), Value(0.0)}), listed({Value(1.0), TX(6947), Value(0.6)})})}; invoke(t116552, NM(135), SITE(75626), t116553, uint32_t(4)); }); });
}
}
for (Walk t116555(listed({listed({Value(61.2), Value(73.0)}), listed({Value(39.6), Value(52.6)})})); t116555.next();) { const Value t116556 = listOf(t116555.now()); Value a2_57122 = element(t116556, 0.0); Value b_57123 = element(t116556, 1.0);
(void)({ const Value t116557 = P15_57116; ({ const Value t116558[] = {glue({TX(89), a2_57122, TX(7272), add(a2_57122, Value(1.2)), TX(7273), add(a2_57122, Value(3.4)), TX(7274), Value((num(add(a2_57122, b_57123)) / 2.0)), TX(7275), Value((num(b_57123) - 3.4)), TX(7274), Value((num(b_57123) - 1.2)), TX(7273), b_57123, TX(7276)}), Value(0.7), listed({Value(196.0), Value(60.0), Value(52.0)}), Value(0.55)}; invoke(t116557, NM(128), SITE(75627), t116558, uint32_t(4)); }); });
}
(void)({ const Value t116559 = P15_57116; ({ const Value t116560[] = {TX(287), ({ const Value t116561[] = {Value(0.0), Value(108.4), Value(20.0), Value(1.0), Value(0.3)}; call(G.box3_580, undefined, t116561, uint32_t(5)); }), TX(6947)}; invoke(t116559, NM(133), SITE(75628), t116560, uint32_t(3)); }); });
(void)({ const Value t116562 = P15_57116; ({ const Value t116563[] = {({ const Value t116564[] = {TX(7277)}; call(G.m_577, undefined, t116564, uint32_t(1)); }), Value(59.0), Value(77.4), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.7), TX(281), Value(0.35)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t116562, NM(127), SITE(75629), t116563, uint32_t(4)); }); });
(void)({ const Value t116565 = P15_57116; ({ const Value t116566[] = {TX(7278), Value(0.4), TX(123), Value(0.7)}; invoke(t116565, NM(117), SITE(75630), t116566, uint32_t(4)); }); });
(void)({ const Value t116567 = P15_57116; ({ const Value t116568[] = {TX(7279), Value(0.35), TX(123), Value(0.4)}; invoke(t116567, NM(128), SITE(75631), t116568, uint32_t(4)); }); });
(void)({ const Value t116569 = P15_57116; ({ const Value t116570[] = {Value(0.0), Value(67.6), Value(31.0), Value(15.6)}; invoke(t116569, NM(136), SITE(75632), t116570, uint32_t(4)); }); });
(void)({ const Value t116571 = P15_57116; ({ const Value t116572[] = {({ const Value t116573[] = {Value(51.5), Value(63.8), Value(11.4), Value(4.2), Value(0.6)}; call(G.box3_580, undefined, t116573, uint32_t(5)); }), TX(70)}; invoke(t116571, NM(129), SITE(75633), t116572, uint32_t(2)); }); });
(void)({ const Value t116574 = P15_57116; ({ const Value t116575[] = {TX(144), ({ const Value t116576[] = {Value(51.5), Value(63.8), Value(9.8), Value(3.0), Value(0.5)}; call(G.box3_580, undefined, t116576, uint32_t(5)); })}; invoke(t116574, NM(133), SITE(75634), t116575, uint32_t(2)); }); });
(void)({ const Value t116577 = P15_57116; ({ const Value t116578[] = {({ const Value t116579[] = {TX(7280)}; call(G.s_576, undefined, t116579, uint32_t(1)); }), TX(6947)}; invoke(t116577, NM(129), SITE(75635), t116578, uint32_t(2)); }); });
(void)({ const Value t116580 = P15_57116; ({ const Value t116581[] = {({ const Value t116582[] = {TX(7280)}; call(G.s_576, undefined, t116582, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t116580, NM(128), SITE(75636), t116581, uint32_t(4)); }); });
(void)({ const Value t116583[] = {P15_57116, B14_57117, Value(50.0), Value(58.0), TX(113), Value(0.22)}; call(G.band2_582, undefined, t116583, uint32_t(6)); });
(void)({ const Value t116584 = P15_57116; ({ const Value t116585[] = {({ const Value t116586[] = {TX(7281)}; call(G.s_576, undefined, t116586, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t116584, NM(117), SITE(75637), t116585, uint32_t(4)); }); });
Value D11_57119 = ({ const Value t116587[] = {TX(7282)}; call(G.m_577, undefined, t116587, uint32_t(1)); });
(void)({ const Value t116588 = P15_57116; ({ const Value t116589[] = {D11_57119, TX(119)}; invoke(t116588, NM(116), SITE(75638), t116589, uint32_t(2)); }); });
(void)({ const Value t116590 = P15_57116; ({ const Value t116591[] = {D11_57119, Value(23.0), Value(47.0), listed({listed({Value(0.0), TX(70), Value(0.75)}), listed({Value(0.6), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.35)})})}; invoke(t116590, NM(127), SITE(75639), t116591, uint32_t(4)); }); });
(void)({ const Value t116592 = P15_57116; ({ const Value t116593[] = {({ const Value t116594[] = {TX(7283)}; call(G.m_577, undefined, t116594, uint32_t(1)); }), TX(70)}; invoke(t116592, NM(116), SITE(75640), t116593, uint32_t(2)); }); });
{ double x_57124 = 1.5;
for (; (x_57124 < 77.0); (void)(x_57124 = (x_57124 + 2.6))) {
(void)({ const Value t116596 = P15_57116; ({ const Value t116597[] = {glue({TX(89), Value(x_57124), TX(1), Value((43.8 - (x_57124 * 0.012))), TX(69), Value(x_57124), TX(1), Value((46.6 - (x_57124 * 0.012)))}), Value(0.35), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.8)}; invoke(t116596, NM(128), SITE(75641), t116597, uint32_t(4)); }); });
} }
(void)({ const Value t116598 = P15_57116; ({ const Value t116599[] = {({ const Value t116600[] = {TX(7284)}; call(G.s_576, undefined, t116600, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t116598, NM(117), SITE(75642), t116599, uint32_t(4)); }); });
for (Walk t116601(listed({Value(15.0), Value(44.0)})); t116601.next();) { Value x_57125 = t116601.now();
{
(void)({ const Value t116602 = P15_57116; ({ const Value t116603[] = {({ const Value t116604[] = {glue({Value((num(x_57125) - 1.1)), TX(7285), add(x_57125, Value(1.1)), TX(7285), add(x_57125, Value(0.4)), TX(7286), Value((num(x_57125) - 1.6)), TX(7287)})}; call(G.s_576, undefined, t116604, uint32_t(1)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t116602, NM(129), SITE(75643), t116603, uint32_t(2)); }); });
(void)({ const Value t116605 = P15_57116; ({ const Value t116606[] = {glue({TX(89), add(x_57125, Value(1.1)), TX(7208), add(x_57125, Value(0.4)), TX(7288)}), Value(0.5), TX(70), Value(0.8)}; invoke(t116605, NM(128), SITE(75644), t116606, uint32_t(4)); }); });
}
}
(void)({ const Value t116607 = P15_57116; ({ const Value t116608[] = {({ const Value t116609[] = {Value(60.4), Value(37.4), Value(9.6), Value(7.6)}; call(G.ring_579, undefined, t116609, uint32_t(4)); }), TX(70)}; invoke(t116607, NM(129), SITE(75645), t116608, uint32_t(2)); }); });
(void)({ const Value t116610 = P15_57116; ({ const Value t116611[] = {Value(60.4), Value(37.4), Value(6.8), Value(5.2)}; invoke(t116610, NM(153), SITE(75646), t116611, uint32_t(4)); }); });
(void)({ const Value t116612 = P15_57116; ({ const Value t116613[] = {({ const Value t116614[] = {Value(60.4), Value(37.4), Value(6.3), Value(4.7)}; call(G.ring_579, undefined, t116614, uint32_t(4)); }), Value(0.9), TX(116), Value(0.95)}; invoke(t116612, NM(128), SITE(75647), t116613, uint32_t(4)); }); });
(void)({ const Value t116615 = P15_57116; ({ const Value t116616[] = {({ const Value t116617[] = {TX(7289)}; call(G.s_576, undefined, t116617, uint32_t(1)); }), Value(0.4), TX(123), Value(0.6)}; invoke(t116615, NM(128), SITE(75648), t116616, uint32_t(4)); }); });
return undefined;
}
// function 17252
Value w8494(const Call& c) { (void)c;   const Value k_57341 = c.fn->held_()[0];  Value p_57344 = c[0]; 
if (equal(p_57344, TX(247))) {
return p_57344;
}
Value h4_57345 = ({ const Value t118611 = p_57344; ({ const Value t118612[] = {TX(253)}; invoke(t118611, NM(202), SITE(76326), t118612, uint32_t(1)); }); }); const Value t118619 = listOf(({ const Value t118617 = ({ const Value t118615 = ({ const Value t118613 = p_57344; ({ const Value t118614[] = {TX(253), TX(2)}; invoke(t118613, NM(1654), SITE(76327), t118614, uint32_t(2)); }); }); ({ const Value t118616[] = {TX(1)}; invoke(t118615, NM(20), SITE(76328), t118616, uint32_t(1)); }); }); ({ const Value t118618[] = {global(NM(305), SITE(76329))}; invoke(t118617, NM(16), SITE(76330), t118618, uint32_t(1)); }); })); Value a2_57346 = element(t118619, 0.0); Value b_57347 = element(t118619, 1.0);
return glue({Value((num(a2_57346) * num(k_57341))), TX(1), b_57347, (truthy(h4_57345) ? TX(253) : TX(2))});
}
// fromEnd 20042
Value w8613(const Call& c) { Globals& G = *now_; (void)c;     Value key7_57890 = c[0]; Value S44_57891 = c[1]; Value at19_57892 = c[2]; Value front7_57893 = c[3]; Value t121357 = c[4]; if (t121357.undef()) t121357 = ({ const Value t121358 = G.BARE_651; ({ const Value t121359[] = {key7_57890}; invoke(t121358, NM(84), SITE(77414), t121359, uint32_t(1)); }); }); Value bare6_57894 = t121357; 
return ({ const Value t121360[] = {({ Value t121361 = add((truthy(front7_57893) ? TX(250) : TX(246)), key7_57890); add(t121361, (less(at19_57892, Value(0.0), 0) ? TX(114) : TX(2))); }), Value(function(w8614, "", 0, {S44_57891, bare6_57894, at19_57892, front7_57893}, 2)), element(get(({ const Value t121362[] = {S44_57891}; call(G.sitting_656, undefined, t121362, uint32_t(1)); }), NM(255), SITE(77415)), 1.0)}; call(G.shape3_664, undefined, t121360, uint32_t(3)); });
}
// function 23998
Value w8658(const Call& c) { (void)c;     Value q2_58044 = c[0]; 
Value n3_58045 = ({ const Value t121698 = ({ const Value t121697 = ({ const Value t121695 = q2_58044; ({ const Value t121696[] = {regex(TX(256), "g")}; invoke(t121695, NM(309), SITE(77609), t121696, uint32_t(1)); }); }); truthy(t121697) ? t121697 : Value(array()); }); ({ const Value t121699[] = {Value(function(w8659, "", 1, {}, 2))}; invoke(t121698, NM(16), SITE(77610), t121699, uint32_t(1)); }); }); Value x_58046 = ({ const Value t121700 = n3_58045; ({ const Value t121701[] = {Value(function(w8660, "", 1, {}, 2))}; invoke(t121700, NM(16), SITE(77611), t121701, uint32_t(1)); }); }); Value y_58047 = ({ const Value t121702 = n3_58045; ({ const Value t121703[] = {Value(function(w8661, "", 1, {}, 2))}; invoke(t121702, NM(16), SITE(77612), t121703, uint32_t(1)); }); });
return listed({({ const Value t121704 = global(NM(14), SITE(77613)); ({ Arr* t121705 = array(1); spread(t121705, x_58046); const Value t121705r = invoke(t121704, NM(134), SITE(77614), t121705->a, uint32_t(t121705->n)); keep(t121705); t121705r; }); }), ({ const Value t121706 = global(NM(14), SITE(77615)); ({ Arr* t121707 = array(1); spread(t121707, y_58047); const Value t121707r = invoke(t121706, NM(134), SITE(77616), t121707->a, uint32_t(t121707->n)); keep(t121707); t121707r; }); }), ({ const Value t121708 = global(NM(14), SITE(77617)); ({ Arr* t121709 = array(1); spread(t121709, x_58046); const Value t121709r = invoke(t121708, NM(130), SITE(77618), t121709->a, uint32_t(t121709->n)); keep(t121709); t121709r; }); }), ({ const Value t121710 = global(NM(14), SITE(77619)); ({ Arr* t121711 = array(1); spread(t121711, y_58047); const Value t121711r = invoke(t121710, NM(130), SITE(77620), t121711->a, uint32_t(t121711->n)); keep(t121711); t121711r; }); })});
}
// rear 26474
Value w8755(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58428 = c[0]; 
(void)({ const Value t124111 = P15_58428; ({ const Value t124112[] = {({ const Value t124113[] = {Value((-62.0)), Value(18.0), Value(124.0), Value(16.0)}; call(G.box4_742, undefined, t124113, uint32_t(4)); }), TX(70)}; invoke(t124111, NM(116), SITE(78428), t124112, uint32_t(2)); }); });
(void)({ const Value t124114 = P15_58428; ({ const Value t124115[] = {Value(75.4), Value(32.6), Value(22.5)}; invoke(t124114, NM(150), SITE(78429), t124115, uint32_t(3)); }); });
(void)({ const Value t124116 = P15_58428; ({ const Value t124117[] = {({ const Value t124118[] = {Value(48.0), Value(20.6), Value(14.0), Value(6.0), Value(2.4)}; call(G.box4_742, undefined, t124118, uint32_t(5)); }), Value(20.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(50.0), Value(52.0)})}), listed({Value(1.0), listed({Value(120.0), Value(126.0), Value(130.0)})})})}; invoke(t124116, NM(135), SITE(78430), t124117, uint32_t(4)); }); });
(void)({ const Value t124119 = P15_58428; ({ const Value t124120[] = {Value(63.6), Value(24.4), Value(3.2), Value(3.2)}; invoke(t124119, NM(153), SITE(78431), t124120, uint32_t(4)); }); });
(void)({ const Value t124121[] = {P15_58428, ({ const Value t124122[] = {G.E59r_767}; call(G.half_737, undefined, t124122, uint32_t(1)); }), Value(175.5), Value(27.0), Value(132.3), Value(90.0)}; call(G.paint_744, undefined, t124121, uint32_t(6)); });
(void)({ const Value t124123 = P15_58428; ({ const Value t124124[] = {({ const Value t124125[] = {TX(8584)}; call(G.run2_740, undefined, t124125, uint32_t(1)); }), Value(0.35), TX(123), Value(0.45)}; invoke(t124123, NM(128), SITE(78432), t124124, uint32_t(4)); }); });
(void)({ const Value t124126[] = {P15_58428, ({ const Value t124127[] = {TX(8585)}; call(G.half_737, undefined, t124127, uint32_t(1)); }), ({ const Value t124128[] = {TX(8586)}; call(G.half_737, undefined, t124128, uint32_t(1)); }), Value(92.0), Value(125.0)}; call(G.pane2_746, undefined, t124126, uint32_t(5)); });
for (Walk t124129(listed({Value(14.0), Value(28.0), Value(42.0)})); t124129.next();) { Value x_58430 = t124129.now();
(void)({ const Value t124130 = P15_58428; ({ const Value t124131[] = {glue({TX(89), x_58430, TX(8587), Value((num(x_58430) * 1.22)), TX(6909)}), Value(0.7), TX(70), Value(0.35)}; invoke(t124130, NM(128), SITE(78433), t124131, uint32_t(4)); }); });
}
(void)({ const Value t124132 = P15_58428; ({ const Value t124133[] = {({ const Value t124134[] = {TX(8588)}; call(G.half_737, undefined, t124134, uint32_t(1)); }), Value(78.0), Value(93.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124132, NM(127), SITE(78434), t124133, uint32_t(4)); }); });
(void)({ const Value t124135 = P15_58428; ({ const Value t124136[] = {({ const Value t124137[] = {TX(8589)}; call(G.run2_740, undefined, t124137, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t124135, NM(128), SITE(78435), t124136, uint32_t(4)); }); });
(void)({ const Value t124138 = P15_58428; ({ const Value t124139[] = {({ const Value t124140[] = {TX(8590)}; call(G.arch_738, undefined, t124140, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t124138, NM(117), SITE(78436), t124139, uint32_t(4)); }); });
(void)({ const Value t124141 = P15_58428; ({ const Value t124142[] = {({ const Value t124143[] = {TX(8591)}; call(G.half_737, undefined, t124143, uint32_t(1)); }), Value(91.0), Value(96.0), listed({listed({Value(0.0), TX(70), Value(0.55)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t124141, NM(127), SITE(78437), t124142, uint32_t(4)); }); });
Value w_58429 = ({ const Value t124144[] = {TX(8592)}; call(G.half_737, undefined, t124144, uint32_t(1)); });
(void)({ const Value t124145 = P15_58428; ({ const Value t124146[] = {w_58429}; invoke(t124145, NM(116), SITE(78438), t124146, uint32_t(1)); }); });
(void)({ const Value t124147 = P15_58428; ({ const Value t124148[] = {w_58429, Value(88.4), Value(101.6), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(0.86), TX(113), Value(0.6)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t124147, NM(127), SITE(78439), t124148, uint32_t(4)); }); });
(void)({ const Value t124149 = P15_58428; ({ const Value t124150[] = {w_58429, Value(0.4), TX(123), Value(0.6)}; invoke(t124149, NM(117), SITE(78440), t124150, uint32_t(4)); }); });
(void)({ const Value t124151 = P15_58428; ({ const Value t124152[] = {({ const Value t124153[] = {Value((-9.4)), Value(96.2), Value(18.8), Value(3.4), Value(0.6)}; call(G.box4_742, undefined, t124153, uint32_t(5)); }), TX(70)}; invoke(t124151, NM(116), SITE(78441), t124152, uint32_t(2)); }); });
(void)({ const Value t124154 = P15_58428; ({ const Value t124155[] = {TX(287), ({ const Value t124156[] = {Value((-8.6)), Value(96.7), Value(17.2), Value(2.4), Value(0.4)}; call(G.box4_742, undefined, t124156, uint32_t(5)); }), TX(6947)}; invoke(t124154, NM(133), SITE(78442), t124155, uint32_t(3)); }); });
(void)({ const Value t124157 = P15_58428; ({ const Value t124158[] = {({ const Value t124159[] = {TX(8593)}; call(G.half_737, undefined, t124159, uint32_t(1)); }), Value(60.0), Value(79.0), listed({listed({Value(0.0), listed({Value(22.0), Value(23.0), Value(25.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124157, NM(127), SITE(78443), t124158, uint32_t(4)); }); });
(void)({ const Value t124160 = P15_58428; ({ const Value t124161[] = {TX(60), ({ const Value t124162[] = {TX(8594)}; call(G.shut_739, undefined, t124162, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124160, NM(133), SITE(78444), t124161, uint32_t(3)); }); });
(void)({ const Value t124163 = P15_58428; ({ const Value t124164[] = {TX(143), ({ const Value t124165[] = {TX(8595)}; call(G.shut_739, undefined, t124165, uint32_t(1)); }), listed({Value(120.0), Value(18.0), Value(20.0)})}; invoke(t124163, NM(133), SITE(78445), t124164, uint32_t(3)); }); });
(void)({ const Value t124166[] = {P15_58428, ({ const Value t124167[] = {TX(8595)}; call(G.shut_739, undefined, t124167, uint32_t(1)); })}; call(G.redTurn_753, undefined, t124166, uint32_t(2)); });
(void)({ const Value t124168 = P15_58428; ({ const Value t124169[] = {TX(144), ({ const Value t124170[] = {TX(8596)}; call(G.shut_739, undefined, t124170, uint32_t(1)); }), listed({Value(150.0), Value(116.0), Value(114.0)})}; invoke(t124168, NM(133), SITE(78446), t124169, uint32_t(3)); }); });
for (Walk t124171(listed({Value(64.6), Value(67.8), Value(71.0), Value(74.2)})); t124171.next();) { Value y_58431 = t124171.now();
{
(void)({ const Value t124172 = P15_58428; ({ const Value t124173[] = {({ const Value t124174[] = {glue({TX(8597), y_58431, TX(8598), add(y_58431, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58431) - 60.0) * 0.09))), TX(1), add(y_58431, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58431) - 60.0) * 0.09))), TX(1), y_58431, TX(253)})}; call(G.shut_739, undefined, t124174, uint32_t(1)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t124172, NM(129), SITE(78447), t124173, uint32_t(2)); }); });
(void)({ const Value t124175 = P15_58428; ({ const Value t124176[] = {({ const Value t124177[] = {glue({TX(8597), y_58431, TX(8598), add(y_58431, Value(1.4)), TX(7305), Value((81.2 - ((num(y_58431) - 60.0) * 0.09))), TX(1), add(y_58431, Value(1.4)), TX(7305), Value((81.3 - ((num(y_58431) - 60.0) * 0.09))), TX(1), y_58431, TX(253)})}; call(G.shut_739, undefined, t124177, uint32_t(1)); }), y_58431, add(y_58431, Value(1.4)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t124175, NM(135), SITE(78448), t124176, uint32_t(4)); }); });
}
}
(void)({ const Value t124178 = P15_58428; ({ const Value t124179[] = {({ const Value t124180[] = {Value(37.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124180, uint32_t(4)); }), TX(70)}; invoke(t124178, NM(129), SITE(78449), t124179, uint32_t(2)); }); });
(void)({ const Value t124181 = P15_58428; ({ const Value t124182[] = {({ const Value t124183[] = {Value(58.8), Value(62.0), Value(1.8), Value(16.2)}; call(G.box4_742, undefined, t124183, uint32_t(4)); }), TX(70)}; invoke(t124181, NM(129), SITE(78450), t124182, uint32_t(2)); }); });
(void)({ const Value t124184 = P15_58428; ({ const Value t124185[] = {({ const Value t124186[] = {Value((-17.6)), Value(61.0), Value(35.2), Value(17.6)}; call(G.box4_742, undefined, t124186, uint32_t(4)); }), Value(61.0), Value(79.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(1971)})})}; invoke(t124184, NM(127), SITE(78451), t124185, uint32_t(4)); }); });
(void)({ const Value t124187 = P15_58428; ({ const Value t124188[] = {Value(0.0), Value(69.4), Value(30.6), Value(15.4)}; invoke(t124187, NM(136), SITE(78452), t124188, uint32_t(4)); }); });
(void)({ const Value t124189 = P15_58428; ({ const Value t124190[] = {({ const Value t124191[] = {Value(0.0), Value(84.4), Value(1.4)}; call(G.ov4_741, undefined, t124191, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t124189, NM(116), SITE(78453), t124190, uint32_t(3)); }); });
(void)({ const Value t124192 = P15_58428; ({ const Value t124193[] = {({ const Value t124194[] = {TX(8599)}; call(G.half_737, undefined, t124194, uint32_t(1)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.2)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(0.85), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t124192, NM(127), SITE(78454), t124193, uint32_t(4)); }); });
(void)({ const Value t124195 = P15_58428; ({ const Value t124196[] = {({ const Value t124197[] = {TX(8600)}; call(G.arch_738, undefined, t124197, uint32_t(1)); }), Value(0.55), TX(123), Value(0.85)}; invoke(t124195, NM(117), SITE(78455), t124196, uint32_t(4)); }); });
for (Walk t124198(listed({Value(55.4), Value(52.0), Value(48.6)})); t124198.next();) { Value y_58432 = t124198.now();
(void)({ const Value t124199 = P15_58428; ({ const Value t124200[] = {({ const Value t124201[] = {glue({TX(8485), y_58432, TX(8601), y_58432, TX(8602), Value((num(y_58432) - 1.0))})}; call(G.arch_738, undefined, t124201, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124199, NM(117), SITE(78456), t124200, uint32_t(4)); }); });
}
(void)({ const Value t124202 = P15_58428; ({ const Value t124203[] = {({ const Value t124204[] = {TX(8603)}; call(G.arch_738, undefined, t124204, uint32_t(1)); }), Value(0.3), TX(123), Value(0.25)}; invoke(t124202, NM(117), SITE(78457), t124203, uint32_t(4)); }); });
(void)({ const Value t124205 = P15_58428; ({ const Value t124206[] = {({ const Value t124207[] = {TX(8604)}; call(G.arch_738, undefined, t124207, uint32_t(1)); }), Value(0.4), TX(123), Value(0.4)}; invoke(t124205, NM(117), SITE(78458), t124206, uint32_t(4)); }); });
(void)({ const Value t124208 = P15_58428; ({ const Value t124209[] = {({ const Value t124210[] = {TX(8605)}; call(G.half_737, undefined, t124210, uint32_t(1)); }), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.18)})})}; invoke(t124208, NM(127), SITE(78459), t124209, uint32_t(4)); }); });
(void)({ const Value t124211 = P15_58428; ({ const Value t124212[] = {({ const Value t124213[] = {TX(8606)}; call(G.run2_740, undefined, t124213, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124211, NM(128), SITE(78460), t124212, uint32_t(4)); }); });
return undefined;
}
// bonnet 26709
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58460 = c[0]; 
(void)({ const Value t124645[] = {P15_58460, get(get(P15_58460, NM(171), SITE(78603)), NM(328), SITE(78604)), Value(function(w8765, "", 0, {P15_58460}, 2))}; call(G.dress2_747, undefined, t124645, uint32_t(3)); });
return undefined;
}
// dash 27263
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58561 = c[0]; 
(void)({ const Value t125697 = P15_58561; ({ const Value t125698[] = {({ const Value t125699[] = {TX(8865)}; call(G.run2_740, undefined, t125699, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t125697, NM(128), SITE(78959), t125698, uint32_t(4)); }); });
Value m3_58562 = ({ const Value t125700[] = {TX(8866)}; call(G.half_737, undefined, t125700, uint32_t(1)); });
(void)({ const Value t125701 = P15_58561; ({ const Value t125702[] = {m3_58562}; invoke(t125701, NM(116), SITE(78960), t125702, uint32_t(1)); }); });
(void)({ const Value t125703 = P15_58561; ({ const Value t125704[] = {m3_58562, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t125703, NM(127), SITE(78961), t125704, uint32_t(4)); }); });
(void)({ const Value t125705 = P15_58561; ({ const Value t125706[] = {m3_58562, Value(0.45), TX(123), Value(0.7)}; invoke(t125705, NM(117), SITE(78962), t125706, uint32_t(4)); }); });
Value h4_58563 = ({ const Value t125707[] = {Value((-11.4)), Value((-36.4)), Value(22.8), Value(22.4), Value(3.0)}; call(G.box4_742, undefined, t125707, uint32_t(5)); });
(void)({ const Value t125708 = P15_58561; ({ const Value t125709[] = {h4_58563, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t125708, NM(116), SITE(78963), t125709, uint32_t(2)); }); });
(void)({ const Value t125710 = P15_58561; ({ const Value t125711[] = {h4_58563, Value((-36.4)), Value((-14.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.04)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125710, NM(127), SITE(78964), t125711, uint32_t(4)); }); });
(void)({ const Value t125712 = P15_58561; ({ const Value t125713[] = {h4_58563, Value(0.4), TX(70), Value(0.8)}; invoke(t125712, NM(117), SITE(78965), t125713, uint32_t(4)); }); });
for (Walk t125714(listed({Value((-7.4)), Value(7.4)})); t125714.next();) { Value x_58566 = t125714.now();
(void)({ const Value t125715 = P15_58561; ({ const Value t125716[] = {({ const Value t125717[] = {x_58566, Value((-36.6)), Value(0.8)}; call(G.ov4_741, undefined, t125717, uint32_t(3)); }), TX(128)}; invoke(t125715, NM(116), SITE(78966), t125716, uint32_t(2)); }); });
}
Value y_58564 = ({ const Value t125718[] = {TX(8867)}; call(G.half_737, undefined, t125718, uint32_t(1)); });
(void)({ const Value t125719 = P15_58561; ({ const Value t125720[] = {y_58564, TX(128)}; invoke(t125719, NM(116), SITE(78967), t125720, uint32_t(2)); }); });
(void)({ const Value t125721 = P15_58561; ({ const Value t125722[] = {y_58564, Value((-47.0)), Value((-39.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125721, NM(127), SITE(78968), t125722, uint32_t(4)); }); });
(void)({ const Value t125723 = P15_58561; ({ const Value t125724[] = {y_58564, Value(0.4), TX(70), Value(0.7)}; invoke(t125723, NM(117), SITE(78969), t125724, uint32_t(4)); }); });
(void)({ const Value t125725 = P15_58561; ({ const Value t125726[] = {({ const Value t125727[] = {Value(10.4), Value((-43.0)), Value(2.8)}; call(G.ov4_741, undefined, t125727, uint32_t(3)); }), listed({Value(60.0), Value(66.0), Value(70.0)})}; invoke(t125725, NM(129), SITE(78970), t125726, uint32_t(2)); }); });
(void)({ const Value t125728 = P15_58561; ({ const Value t125729[] = {({ const Value t125730[] = {Value(10.4), Value((-43.0)), Value(1.3)}; call(G.ov4_741, undefined, t125730, uint32_t(3)); }), TX(152)}; invoke(t125728, NM(129), SITE(78971), t125729, uint32_t(2)); }); });
Value t_58565 = ({ const Value t125731[] = {TX(8868)}; call(G.half_737, undefined, t125731, uint32_t(1)); });
(void)({ const Value t125732 = P15_58561; ({ const Value t125733[] = {t_58565}; invoke(t125732, NM(116), SITE(78972), t125733, uint32_t(1)); }); });
(void)({ const Value t125734 = P15_58561; ({ const Value t125735[] = {t_58565, Value((-66.0)), Value((-46.6)), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t125734, NM(127), SITE(78973), t125735, uint32_t(4)); }); });
(void)({ const Value t125736 = P15_58561; ({ const Value t125737[] = {t_58565, Value(0.45), TX(123), Value(0.7)}; invoke(t125736, NM(117), SITE(78974), t125737, uint32_t(4)); }); });
return undefined;
}
// function 27381
Value w8803(const Call& c) { (void)c;     Value v_58612 = c[0]; 
return element(v_58612, 1.0);
}
// function 27534
Value w8814(const Call& c) { Globals& G = *now_; (void)c;     Value t_58681 = c[0]; 
Value w_58682 = ({ const Value t126057 = ({ const Value t126056 = t_58681; invoke(t126056, NM(328), SITE(79120), nullptr, uint32_t(0)); }); ({ const Value t126058[] = {regex(TX(8893), "")}; invoke(t126057, NM(20), SITE(79121), t126058, uint32_t(1)); }); }); bool one11_58683 = equal(element(w_58682, 0.0), TX(2593));
if (one11_58683) {
(void)({ const Value t126059 = w_58682; invoke(t126059, NM(224), SITE(79122), nullptr, uint32_t(0)); });
}
if (equal(element(w_58682, 0.0), TX(273))) {
return made(SHAPE(1465), {({ const Value t126060[] = {element(w_58682, 1.0)}; call(G.three_798, undefined, t126060, uint32_t(1)); }), ({ const Value t126061[] = {element(w_58682, 2.0)}; call(G.three_798, undefined, t126061, uint32_t(1)); }), element(w_58682, 3.0)});
}
if (equal(element(w_58682, 0.0), TX(1781))) {
return made(SHAPE(1466), {({ const Value t126062[] = {element(w_58682, 1.0)}; call(G.three_798, undefined, t126062, uint32_t(1)); }), ({ const Value t126063[] = {element(w_58682, 2.0)}; call(G.three_798, undefined, t126063, uint32_t(1)); }), Value(num(element(w_58682, 3.0))), element(w_58682, 4.0)});
}
return made(SHAPE(1467), {Value(one11_58683), (equal(element(w_58682, 0.0), TX(4715)) ? TX(8894) : element(w_58682, 0.0)), Value(num(element(w_58682, 1.0))), ({ const Value t126066 = ({ const Value t126064 = w_58682; ({ const Value t126065[] = {Value(2.0)}; invoke(t126064, NM(74), SITE(79123), t126065, uint32_t(1)); }); }); ({ const Value t126067[] = {G.three_798}; invoke(t126066, NM(16), SITE(79124), t126067, uint32_t(1)); }); })});
}
// shell2 29777
Value w8920(const Call& c) { (void)c;     Value P15_59208 = c[0]; Value d_59209 = c[1]; Value hw_59210 = c[2]; Value h4_59211 = c[3]; Value t129148 = c[4]; if (t129148.undef()) t129148 = Value(object()); const Value t129149 = t129148; needObject(t129149); Value t129150 = get(t129149, NM(549), SITE(80322)); if (t129150.undef()) t129150 = Value(0.16); Value e_59212 = t129150; Value t129151 = get(t129149, NM(271), SITE(80323)); if (t129151.undef()) t129151 = Value(0.5); Value side8_59213 = t129151; Value t129152 = get(t129149, NM(319), SITE(80324)); if (t129152.undef()) t129152 = Value(0.42); Value lo_59214 = t129152; Value t129153 = get(t129149, NM(13), SITE(80325)); if (t129153.undef()) t129153 = Value(0.28); Value top3_59215 = t129153; 
(void)({ const Value t129154 = P15_59208; ({ const Value t129155[] = {d_59209}; invoke(t129154, NM(116), SITE(80326), t129155, uint32_t(1)); }); });
(void)({ const Value t129156 = P15_59208; ({ const Value t129157[] = {d_59209, Value((-num(hw_59210))), hw_59210, listed({listed({Value(0.0), TX(1971), side8_59213}), listed({e_59212, TX(1971), Value(0.0)}), listed({Value((1.0 - num(e_59212))), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), side8_59213})})}; invoke(t129156, NM(131), SITE(80327), t129157, uint32_t(4)); }); });
(void)({ const Value t129158 = P15_59208; ({ const Value t129159[] = {d_59209, Value(0.0), Value((num(h4_59211) * num(lo_59214))), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(1971), Value(0.4)}), listed({Value(1.0), TX(1971), Value(0.0)})})}; invoke(t129158, NM(127), SITE(80328), t129159, uint32_t(4)); }); });
(void)({ const Value t129160 = P15_59208; ({ const Value t129161[] = {d_59209, Value((num(h4_59211) * 0.5)), h4_59211, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), top3_59215})})}; invoke(t129160, NM(127), SITE(80329), t129161, uint32_t(4)); }); });
(void)({ const Value t129162 = P15_59208; ({ const Value t129163[] = {d_59209, Value(0.5), TX(123), Value(0.5)}; invoke(t129162, NM(117), SITE(80330), t129163, uint32_t(4)); }); });
return undefined;
}
// dash 31741
Value w9012(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59727 = c[0]; 
Value T6_59728 = TX(10186);
(void)({ const Value t132458 = P15_59727; ({ const Value t132459[] = {T6_59728, listed({Value(32.0), Value(34.0), Value(34.0)})}; invoke(t132458, NM(116), SITE(81611), t132459, uint32_t(2)); }); });
(void)({ const Value t132460 = P15_59727; ({ const Value t132461[] = {TX(10187), Value((-22.0)), Value((-15.6)), listed({listed({Value(0.0), TX(70), Value(0.1)}), listed({Value(0.4), listed({Value(60.0), Value(62.0), Value(62.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(115.0)}), Value(0.7)})})}; invoke(t132460, NM(127), SITE(81612), t132461, uint32_t(4)); }); });
Value A3_59729 = TX(10188);
(void)({ const Value t132462[] = {P15_59727, A3_59729, Value((-48.0)), Value(26.0), Value((-38.0)), Value((-20.6))}; call(G.wood_871, undefined, t132462, uint32_t(6)); });
(void)({ const Value t132463 = P15_59727; ({ const Value t132464[] = {A3_59729, Value(0.5), TX(152), Value(0.85)}; invoke(t132463, NM(117), SITE(81613), t132464, uint32_t(4)); }); });
for (Walk t132465(listed({listed({Value((-32.6)), Value((-23.6))}), listed({Value((-15.0)), Value((-23.4))}), listed({Value(1.6), Value((-22.6))}), listed({Value((-15.4)), Value((-35.4))}), listed({Value(2.6), Value((-33.8))}), listed({Value(24.0), Value((-22.4))}), listed({Value(24.0), Value((-33.6))})})); t132465.next();) { const Value t132466 = listOf(t132465.now()); Value x_59732 = element(t132466, 0.0); Value y_59733 = element(t132466, 1.0);
{
(void)({ const Value t132467 = P15_59727; ({ const Value t132468[] = {({ const Value t132469[] = {x_59732, y_59733, Value(0.5)}; call(G.ell_805, undefined, t132469, uint32_t(3)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t132467, NM(116), SITE(81614), t132468, uint32_t(2)); }); });
(void)({ const Value t132470 = P15_59727; ({ const Value t132471[] = {({ const Value t132472[] = {x_59732, y_59733, Value(0.5)}; call(G.ell_805, undefined, t132472, uint32_t(3)); }), Value(0.15), TX(152), Value(0.7)}; invoke(t132470, NM(117), SITE(81615), t132471, uint32_t(4)); }); });
}
}
for (Walk t132473(listed({Value((-42.0)), Value((-37.2))})); t132473.next();) { Value x_59734 = t132473.now();
{
(void)({ const Value t132474[] = {P15_59727, x_59734, Value((-26.0))}; call(G.rocker_872, undefined, t132474, uint32_t(3)); });
}
}
(void)({ const Value t132475 = P15_59727; ({ const Value t132476[] = {({ const Value t132477[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132477, uint32_t(5)); }), TX(70)}; invoke(t132475, NM(116), SITE(81616), t132476, uint32_t(2)); }); });
(void)({ const Value t132478 = P15_59727; ({ const Value t132479[] = {({ const Value t132480[] = {Value((-42.0)), Value((-32.6)), Value(2.5), Value(3.6), Value(0.2)}; call(G.box5_806, undefined, t132480, uint32_t(5)); }), listed({Value(96.0), Value(20.0), Value(24.0)})}; invoke(t132478, NM(116), SITE(81617), t132479, uint32_t(2)); }); });
(void)({ const Value t132481 = P15_59727; ({ const Value t132482[] = {({ const Value t132483[] = {Value((-42.0)), Value((-32.6)), Value(3.2), Value(4.4), Value(0.3)}; call(G.box5_806, undefined, t132483, uint32_t(5)); }), Value(0.3), TX(152), Value(0.85)}; invoke(t132481, NM(117), SITE(81618), t132482, uint32_t(4)); }); });
(void)({ const Value t132484[] = {P15_59727, Value((-37.2)), Value((-32.6))}; call(G.rocker_872, undefined, t132484, uint32_t(3)); });
(void)({ const Value t132485[] = {P15_59727, Value(13.6), Value((-31.6)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132485, uint32_t(5)); });
(void)({ const Value t132486[] = {P15_59727, Value(19.0), Value((-31.4)), Value(2.4), Value(3.8)}; call(G.rocker_872, undefined, t132486, uint32_t(5)); });
Value B14_59730 = TX(10189); Value G22_59731 = TX(10190);
(void)({ const Value t132487[] = {P15_59727, B14_59730, Value(26.0), Value(45.0), Value((-27.0)), Value((-20.4))}; call(G.wood_871, undefined, t132487, uint32_t(6)); });
(void)({ const Value t132488[] = {P15_59727, G22_59731, Value(45.0), Value(140.0), Value((-31.0)), Value((-20.4))}; call(G.wood_871, undefined, t132488, uint32_t(6)); });
(void)({ const Value t132489 = P15_59727; ({ const Value t132490[] = {G22_59731, Value((-31.0)), Value((-20.4)), listed({listed({Value(0.0), TX(70), Value(0.25)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(220.0), Value(190.0), Value(160.0)}), Value(0.16)})})}; invoke(t132489, NM(127), SITE(81619), t132490, uint32_t(4)); }); });
(void)({ const Value t132491 = P15_59727; ({ const Value t132492[] = {TX(10191), Value(0.5), TX(152), Value(0.8)}; invoke(t132491, NM(117), SITE(81620), t132492, uint32_t(4)); }); });
(void)({ const Value t132493 = P15_59727; ({ const Value t132494[] = {({ const Value t132495[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132495, uint32_t(5)); }), TX(70)}; invoke(t132493, NM(116), SITE(81621), t132494, uint32_t(2)); }); });
(void)({ const Value t132496 = P15_59727; ({ const Value t132497[] = {({ const Value t132498[] = {Value(34.4), Value((-23.7)), Value(10.4), Value(3.6), Value(0.3)}; call(G.box5_806, undefined, t132498, uint32_t(5)); }), Value(0.3), TX(152), Value(0.8)}; invoke(t132496, NM(117), SITE(81622), t132497, uint32_t(4)); }); });
(void)({ const Value t132499 = P15_59727; ({ const Value t132500[] = {({ const Value t132501[] = {Value(34.4), Value((-22.9)), Value(8.6), Value(1.1), Value(0.2)}; call(G.box5_806, undefined, t132501, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(58.0)})}; invoke(t132499, NM(116), SITE(81623), t132500, uint32_t(2)); }); });
(void)({ const Value t132502 = P15_59727; ({ const Value t132503[] = {TX(10192), Value(0.25), listed({Value(214.0), Value(60.0), Value(40.0)}), Value(1.0)}; invoke(t132502, NM(117), SITE(81624), t132503, uint32_t(4)); }); });
{ double i_59735 = 0.0;
for (; (i_59735 < 5.0); (i_59735 = (i_59735 + 1.0))) {
(void)({ const Value t132505 = P15_59727; ({ const Value t132506[] = {({ const Value t132507[] = {Value((30.8 + (i_59735 * 1.8))), Value((-24.8)), Value(1.4), Value(0.8), Value(0.1)}; call(G.box5_806, undefined, t132507, uint32_t(5)); }), listed({Value(88.0), Value(92.0), Value(94.0)})}; invoke(t132505, NM(116), SITE(81625), t132506, uint32_t(2)); }); });
} }
for (Walk t132508(listed({Value(27.8), Value(41.4)})); t132508.next();) { Value x_59736 = t132508.now();
{
(void)({ const Value t132509 = P15_59727; ({ const Value t132510[] = {({ const Value t132511[] = {x_59736, Value((-23.6)), Value(1.4), Value(3.2), Value(0.4)}; call(G.box5_806, undefined, t132511, uint32_t(5)); }), TX(152)}; invoke(t132509, NM(116), SITE(81626), t132510, uint32_t(2)); }); });
(void)({ const Value t132512 = P15_59727; ({ const Value t132513[] = {glue({TX(89), x_59736, TX(10193)}), Value(0.3), TX(70), Value(0.7)}; invoke(t132512, NM(117), SITE(81627), t132513, uint32_t(4)); }); });
}
}
(void)({ const Value t132514 = P15_59727; ({ const Value t132515[] = {TX(10194), listed({Value(44.0), Value(46.0), Value(47.0)})}; invoke(t132514, NM(116), SITE(81628), t132515, uint32_t(2)); }); });
(void)({ const Value t132516 = P15_59727; ({ const Value t132517[] = {TX(10195), Value(0.4), TX(70), Value(0.8)}; invoke(t132516, NM(117), SITE(81629), t132517, uint32_t(4)); }); });
(void)({ const Value t132518[] = {P15_59727, Value(31.0), Value((-31.0)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132518, uint32_t(7)); });
(void)({ const Value t132519[] = {P15_59727, Value(40.0), Value((-30.9)), Value(8.4), Value(4.6), Value(2.0), TX(152)}; call(G.slats2_832, undefined, t132519, uint32_t(7)); });
(void)({ const Value t132520 = P15_59727; ({ const Value t132521[] = {TX(10196), listed({Value(30.0), Value(32.0), Value(32.0)})}; invoke(t132520, NM(116), SITE(81630), t132521, uint32_t(2)); }); });
(void)({ const Value t132522 = P15_59727; ({ const Value t132523[] = {TX(10197), Value((-42.0)), Value((-28.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(87.0), Value(88.0)}), Value(0.5)})})}; invoke(t132522, NM(127), SITE(81631), t132523, uint32_t(4)); }); });
(void)({ const Value t132524 = P15_59727; ({ const Value t132525[] = {TX(10198), Value(0.4), TX(70), Value(0.8)}; invoke(t132524, NM(117), SITE(81632), t132525, uint32_t(4)); }); });
(void)({ const Value t132526 = P15_59727; ({ const Value t132527[] = {({ const Value t132528[] = {Value(68.0), Value((-35.0)), Value(1.1)}; call(G.ell_805, undefined, t132528, uint32_t(3)); }), TX(152)}; invoke(t132526, NM(116), SITE(81633), t132527, uint32_t(2)); }); });
(void)({ const Value t132529 = P15_59727; ({ const Value t132530[] = {({ const Value t132531[] = {Value(68.0), Value((-35.0)), Value(0.4)}; call(G.ell_805, undefined, t132531, uint32_t(3)); }), TX(70)}; invoke(t132529, NM(116), SITE(81634), t132530, uint32_t(2)); }); });
(void)({ const Value t132532 = P15_59727; ({ const Value t132533[] = {TX(10199), Value((-42.0)), Value((-36.0)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(83.0), Value(84.0)}), Value(0.55)})})}; invoke(t132532, NM(127), SITE(81635), t132533, uint32_t(4)); }); });
(void)({ const Value t132534 = P15_59727; ({ const Value t132535[] = {({ const Value t132536[] = {Value(7.6), Value((-39.4)), Value(1.5)}; call(G.ell_805, undefined, t132536, uint32_t(3)); }), TX(70)}; invoke(t132534, NM(116), SITE(81636), t132535, uint32_t(2)); }); });
(void)({ const Value t132537 = P15_59727; ({ const Value t132538[] = {({ const Value t132539[] = {Value(7.6), Value((-39.4)), Value(1.1)}; call(G.ell_805, undefined, t132539, uint32_t(3)); }), TX(152)}; invoke(t132537, NM(116), SITE(81637), t132538, uint32_t(2)); }); });
(void)({ const Value t132540 = P15_59727; ({ const Value t132541[] = {TX(10200), Value(0.3), TX(70), Value(0.9)}; invoke(t132540, NM(117), SITE(81638), t132541, uint32_t(4)); }); });
(void)({ const Value t132542[] = {P15_59727, Value(52.0), Value(18.6), Value(25.0), Value(6.6)}; call(G.mirror_811, undefined, t132542, uint32_t(5)); });
return undefined;
}
// rear 33385
Value w9061(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60169 = c[0]; 
(void)({ const Value t135338 = P15_60169; ({ const Value t135339[] = {({ const Value t135340[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135340, uint32_t(4)); }), TX(70)}; invoke(t135338, NM(116), SITE(82726), t135339, uint32_t(2)); }); });
(void)({ const Value t135341 = P15_60169; ({ const Value t135342[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135341, NM(150), SITE(82727), t135342, uint32_t(3)); }); });
(void)({ const Value t135343 = P15_60169; ({ const Value t135344[] = {({ const Value t135345[] = {TX(10743)}; call(G.half_737, undefined, t135345, uint32_t(1)); }), Value(20.0), Value(28.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), TX(119)})})}; invoke(t135343, NM(127), SITE(82728), t135344, uint32_t(4)); }); });
(void)({ const Value t135346 = P15_60169; ({ const Value t135347[] = {Value((-27.0)), Value(24.4), Value(2.9), Value(2.9), Value(false)}; invoke(t135346, NM(153), SITE(82729), t135347, uint32_t(5)); }); });
(void)({ const Value t135348[] = {P15_60169, ({ const Value t135349[] = {G.E47r_892}; call(G.half_737, undefined, t135349, uint32_t(1)); }), Value(165.0), Value(20.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135348, uint32_t(6)); });
{
Value q2_60170 = ({ const Value t135350[] = {TX(10744)}; call(G.half_737, undefined, t135350, uint32_t(1)); });
(void)({ const Value t135351 = P15_60169; ({ const Value t135352[] = {q2_60170, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t135351, NM(116), SITE(82730), t135352, uint32_t(2)); }); });
(void)({ const Value t135353 = P15_60169; ({ const Value t135354[] = {q2_60170, Value(88.0), Value(122.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.8)})})}; invoke(t135353, NM(127), SITE(82731), t135354, uint32_t(4)); }); });
}
(void)({ const Value t135355 = P15_60169; ({ const Value t135356[] = {({ const Value t135357[] = {TX(10745)}; call(G.half_737, undefined, t135357, uint32_t(1)); }), Value(116.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135355, NM(127), SITE(82732), t135356, uint32_t(4)); }); });
(void)({ const Value t135358 = P15_60169; ({ const Value t135359[] = {({ const Value t135360[] = {TX(10746)}; call(G.half_737, undefined, t135360, uint32_t(1)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t135358, NM(116), SITE(82733), t135359, uint32_t(2)); }); });
(void)({ const Value t135361 = P15_60169; ({ const Value t135362[] = {({ const Value t135363[] = {TX(10747)}; call(G.half_737, undefined, t135363, uint32_t(1)); }), Value(90.0), Value(115.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t135361, NM(127), SITE(82734), t135362, uint32_t(4)); }); });
(void)({ const Value t135364 = P15_60169; ({ const Value t135365[] = {({ const Value t135366[] = {TX(10748)}; call(G.shut_739, undefined, t135366, uint32_t(1)); }), Value(82.0), Value(116.0), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t135364, NM(135), SITE(82735), t135365, uint32_t(4)); }); });
(void)({ const Value t135367 = P15_60169; ({ const Value t135368[] = {({ const Value t135369[] = {TX(10749)}; call(G.run2_740, undefined, t135369, uint32_t(1)); }), Value(0.7), TX(116), Value(0.85)}; invoke(t135367, NM(128), SITE(82736), t135368, uint32_t(4)); }); });
(void)({ const Value t135370 = P15_60169; ({ const Value t135371[] = {({ const Value t135372[] = {TX(10750)}; call(G.half_737, undefined, t135372, uint32_t(1)); }), Value(87.0), Value(91.8), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)})})})}; invoke(t135370, NM(127), SITE(82737), t135371, uint32_t(4)); }); });
for (Walk t135373(listed({Value(89.2), Value(90.6)})); t135373.next();) { Value y_60171 = t135373.now();
(void)({ const Value t135374 = P15_60169; ({ const Value t135375[] = {({ const Value t135376[] = {glue({TX(8485), add(y_60171, Value(0.3)), TX(10751), y_60171, TX(10752), Value((num(y_60171) - 0.3))})}; call(G.arch_738, undefined, t135376, uint32_t(1)); }), Value(0.35), listed({Value(80.0), Value(85.0), Value(89.0)}), Value(0.5)}; invoke(t135374, NM(117), SITE(82738), t135375, uint32_t(4)); }); });
}
(void)({ const Value t135377 = P15_60169; ({ const Value t135378[] = {({ const Value t135379[] = {TX(10753)}; call(G.half_737, undefined, t135379, uint32_t(1)); }), Value(69.0), Value(88.4), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.5), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135377, NM(127), SITE(82739), t135378, uint32_t(4)); }); });
(void)({ const Value t135380 = P15_60169; ({ const Value t135381[] = {({ const Value t135382[] = {TX(10754)}; call(G.run2_740, undefined, t135382, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135380, NM(117), SITE(82740), t135381, uint32_t(4)); }); });
(void)({ const Value t135383 = P15_60169; ({ const Value t135384[] = {({ const Value t135385[] = {Value(39.0), Value(57.6), Value(37.6), Value(11.0), Value(1.0)}; call(G.box4_742, undefined, t135385, uint32_t(5)); }), TX(70), Value(0.9)}; invoke(t135383, NM(129), SITE(82741), t135384, uint32_t(3)); }); });
(void)({ const Value t135386 = P15_60169; ({ const Value t135387[] = {TX(143), ({ const Value t135388[] = {TX(10755)}; call(G.shut_739, undefined, t135388, uint32_t(1)); }), listed({Value(186.0), Value(88.0), Value(32.0)})}; invoke(t135386, NM(133), SITE(82742), t135387, uint32_t(3)); }); });
(void)({ const Value t135389 = P15_60169; ({ const Value t135390[] = {TX(60), ({ const Value t135391[] = {TX(10756)}; call(G.shut_739, undefined, t135391, uint32_t(1)); }), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t135389, NM(133), SITE(82743), t135390, uint32_t(3)); }); });
(void)({ const Value t135392 = P15_60169; ({ const Value t135393[] = {TX(144), ({ const Value t135394[] = {TX(10757)}; call(G.shut_739, undefined, t135394, uint32_t(1)); }), listed({Value(186.0), Value(190.0), Value(188.0)})}; invoke(t135392, NM(133), SITE(82744), t135393, uint32_t(3)); }); });
(void)({ const Value t135395[] = {P15_60169, ({ const Value t135396[] = {Value(40.0), Value(58.6), Value(35.4), Value(9.0)}; call(G.box4_742, undefined, t135396, uint32_t(4)); }), Value(58.0), Value(68.0)}; call(G.lens2_891, undefined, t135395, uint32_t(4)); });
for (Walk t135397(listed({Value(61.6), Value(64.6)})); t135397.next();) { Value y_60172 = t135397.now();
(void)({ const Value t135398 = P15_60169; ({ const Value t135399[] = {glue({TX(7505), y_60172, TX(10758)}), Value(0.25), TX(70), Value(0.35)}; invoke(t135398, NM(128), SITE(82745), t135399, uint32_t(4)); }); });
}
(void)({ const Value t135400 = P15_60169; ({ const Value t135401[] = {({ const Value t135402[] = {Value(0.0), Value(63.4), Value(1.8)}; call(G.ov4_741, undefined, t135402, uint32_t(3)); }), TX(116), Value(0.9)}; invoke(t135400, NM(116), SITE(82746), t135401, uint32_t(3)); }); });
(void)({ const Value t135403 = P15_60169; ({ const Value t135404[] = {({ const Value t135405[] = {Value(0.0), Value(63.4), Value(0.8)}; call(G.ov4_741, undefined, t135405, uint32_t(3)); }), TX(70)}; invoke(t135403, NM(116), SITE(82747), t135404, uint32_t(2)); }); });
(void)({ const Value t135406 = P15_60169; ({ const Value t135407[] = {({ const Value t135408[] = {TX(10759)}; call(G.half_737, undefined, t135408, uint32_t(1)); }), Value(33.0), Value(51.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135406, NM(127), SITE(82748), t135407, uint32_t(4)); }); });
(void)({ const Value t135409 = P15_60169; ({ const Value t135410[] = {({ const Value t135411[] = {TX(10760)}; call(G.half_737, undefined, t135411, uint32_t(1)); }), Value(50.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135409, NM(127), SITE(82749), t135410, uint32_t(4)); }); });
(void)({ const Value t135412 = P15_60169; ({ const Value t135413[] = {({ const Value t135414[] = {TX(10759)}; call(G.half_737, undefined, t135414, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t135412, NM(117), SITE(82750), t135413, uint32_t(4)); }); });
(void)({ const Value t135415 = P15_60169; ({ const Value t135416[] = {({ const Value t135417[] = {TX(10761)}; call(G.half_737, undefined, t135417, uint32_t(1)); }), TX(70), Value(0.85)}; invoke(t135415, NM(116), SITE(82751), t135416, uint32_t(3)); }); });
(void)({ const Value t135418 = P15_60169; ({ const Value t135419[] = {({ const Value t135420[] = {TX(10762)}; call(G.half_737, undefined, t135420, uint32_t(1)); }), Value(21.0), Value(33.4), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135418, NM(127), SITE(82752), t135419, uint32_t(4)); }); });
(void)({ const Value t135421 = P15_60169; ({ const Value t135422[] = {Value(0.0), Value(43.0), Value(52.0), Value(11.6)}; invoke(t135421, NM(136), SITE(82753), t135422, uint32_t(4)); }); });
(void)({ const Value t135423 = P15_60169; ({ const Value t135424[] = {({ const Value t135425[] = {Value(52.0), Value(42.6), Value(1.4)}; call(G.ov4_741, undefined, t135425, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t135423, NM(129), SITE(82754), t135424, uint32_t(3)); }); });
(void)({ const Value t135426 = P15_60169; ({ const Value t135427[] = {({ const Value t135428[] = {TX(10763)}; call(G.arch_738, undefined, t135428, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135426, NM(117), SITE(82755), t135427, uint32_t(4)); }); });
(void)({ const Value t135429 = P15_60169; ({ const Value t135430[] = {({ const Value t135431[] = {TX(10764)}; call(G.run2_740, undefined, t135431, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135429, NM(128), SITE(82756), t135430, uint32_t(4)); }); });
return undefined;
}
// front 33760
Value w9079(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60223 = c[0]; 
(void)({ const Value t136124 = P15_60223; ({ const Value t136125[] = {({ const Value t136126[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136126, uint32_t(4)); }), TX(70)}; invoke(t136124, NM(116), SITE(82998), t136125, uint32_t(2)); }); });
(void)({ const Value t136127 = P15_60223; ({ const Value t136128[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136127, NM(150), SITE(82999), t136128, uint32_t(3)); }); });
(void)({ const Value t136129[] = {P15_60223, ({ const Value t136130[] = {G.E48f_903}; call(G.half_737, undefined, t136130, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136129, uint32_t(6)); });
(void)({ const Value t136131[] = {P15_60223, ({ const Value t136132[] = {TX(10896)}; call(G.half_737, undefined, t136132, uint32_t(1)); }), ({ const Value t136133[] = {TX(10897)}; call(G.half_737, undefined, t136133, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136131, uint32_t(5)); });
(void)({ const Value t136134 = P15_60223; ({ const Value t136135[] = {({ const Value t136136[] = {TX(10898)}; call(G.run2_740, undefined, t136136, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136134, NM(117), SITE(83000), t136135, uint32_t(4)); }); });
(void)({ const Value t136137 = P15_60223; ({ const Value t136138[] = {({ const Value t136139[] = {TX(10899)}; call(G.run2_740, undefined, t136139, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136137, NM(117), SITE(83001), t136138, uint32_t(4)); }); });
(void)({ const Value t136140 = P15_60223; ({ const Value t136141[] = {({ const Value t136142[] = {TX(10900)}; call(G.half_737, undefined, t136142, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136140, NM(127), SITE(83002), t136141, uint32_t(4)); }); });
(void)({ const Value t136143 = P15_60223; ({ const Value t136144[] = {({ const Value t136145[] = {TX(10901)}; call(G.shut_739, undefined, t136145, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136143, NM(135), SITE(83003), t136144, uint32_t(4)); }); });
(void)({ const Value t136146 = P15_60223; ({ const Value t136147[] = {({ const Value t136148[] = {TX(10902)}; call(G.run2_740, undefined, t136148, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136146, NM(128), SITE(83004), t136147, uint32_t(4)); }); });
(void)({ const Value t136149 = P15_60223; ({ const Value t136150[] = {({ const Value t136151[] = {TX(10903)}; call(G.arch_738, undefined, t136151, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136149, NM(117), SITE(83005), t136150, uint32_t(4)); }); });
(void)({ const Value t136152 = P15_60223; ({ const Value t136153[] = {({ const Value t136154[] = {TX(10904)}; call(G.arch_738, undefined, t136154, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136152, NM(117), SITE(83006), t136153, uint32_t(4)); }); });
if (truthy(({ const Value t136155[] = {P15_60223}; call(G.LIT2_752, undefined, t136155, uint32_t(1)); }))) {
{
(void)({ const Value t136156 = P15_60223; ({ const Value t136157[] = {({ const Value t136158[] = {TX(10905)}; call(G.shut_739, undefined, t136158, uint32_t(1)); }), TX(70)}; invoke(t136156, NM(129), SITE(83007), t136157, uint32_t(2)); }); });
(void)({ const Value t136159 = P15_60223; ({ const Value t136160[] = {({ const Value t136161[] = {TX(10906)}; call(G.shut_739, undefined, t136161, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136159, NM(135), SITE(83008), t136160, uint32_t(4)); }); });
(void)({ const Value t136162 = P15_60223; ({ const Value t136163[] = {TX(117), ({ const Value t136164[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136164, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136162, NM(133), SITE(83009), t136163, uint32_t(3)); }); });
(void)({ const Value t136165 = P15_60223; ({ const Value t136166[] = {({ const Value t136167[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136167, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136165, NM(128), SITE(83010), t136166, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136168 = P15_60223; ({ const Value t136169[] = {({ const Value t136170[] = {TX(10907)}; call(G.run2_740, undefined, t136170, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136168, NM(128), SITE(83011), t136169, uint32_t(4)); }); });
(void)({ Value t136172; t136172 = ({ const Value t136173 = get(get(P15_60223, NM(171), SITE(83012)), NM(742), SITE(83013)); if (t136173.none()) goto L136171; ({ const Value t136174[] = {made(SHAPE(1461), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136173, NM(2), SITE(83014), t136174, uint32_t(1)); }); }); L136171: t136172; });
}
}
(void)({ const Value t136175 = P15_60223; ({ const Value t136176[] = {({ const Value t136177[] = {TX(10908)}; call(G.half_737, undefined, t136177, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136175, NM(127), SITE(83015), t136176, uint32_t(4)); }); });
(void)({ const Value t136178 = P15_60223; ({ const Value t136179[] = {({ const Value t136180[] = {TX(10909)}; call(G.arch_738, undefined, t136180, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136178, NM(117), SITE(83016), t136179, uint32_t(4)); }); });
(void)({ const Value t136181 = P15_60223; ({ const Value t136182[] = {({ const Value t136183[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136183, uint32_t(4)); }), TX(70)}; invoke(t136181, NM(129), SITE(83017), t136182, uint32_t(2)); }); });
(void)({ const Value t136184 = P15_60223; ({ const Value t136185[] = {({ const Value t136186[] = {TX(10910)}; call(G.half_737, undefined, t136186, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136184, NM(127), SITE(83018), t136185, uint32_t(4)); }); });
Value u_60224 = ({ const Value t136187[] = {TX(10911)}; call(G.shut_739, undefined, t136187, uint32_t(1)); });
(void)({ const Value t136188 = P15_60223; ({ const Value t136189[] = {u_60224, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136188, NM(129), SITE(83019), t136189, uint32_t(2)); }); });
(void)({ const Value t136190 = P15_60223; ({ const Value t136191[] = {TX(7020), ({ const Value t136192[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136192, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136190, NM(133), SITE(83020), t136191, uint32_t(3)); }); });
(void)({ const Value t136193 = P15_60223; ({ const Value t136194[] = {TX(143), ({ const Value t136195[] = {TX(10912)}; call(G.shut_739, undefined, t136195, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136193, NM(133), SITE(83021), t136194, uint32_t(3)); }); });
{ double x_60227 = 34.0;
for (; (x_60227 < 65.0); (void)(x_60227 = (x_60227 + 2.2))) {
(void)({ const Value t136197 = P15_60223; ({ const Value t136198[] = {glue({TX(89), Value(x_60227), TX(10913)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136197, NM(128), SITE(83022), t136198, uint32_t(4)); }); });
} }
Value f3_60225 = ({ const Value t136199[] = {TX(10914)}; call(G.shut_739, undefined, t136199, uint32_t(1)); });
(void)({ const Value t136200 = P15_60223; ({ const Value t136201[] = {f3_60225, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136200, NM(129), SITE(83023), t136201, uint32_t(2)); }); });
(void)({ const Value t136202 = P15_60223; ({ const Value t136203[] = {({ const Value t136204[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136204, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136202, NM(129), SITE(83024), t136203, uint32_t(2)); }); });
(void)({ const Value t136205 = P15_60223; ({ const Value t136206[] = {({ const Value t136207[] = {TX(10915)}; call(G.shut_739, undefined, t136207, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136205, NM(129), SITE(83025), t136206, uint32_t(2)); }); });
{ double x_60228 = 50.0;
for (; (x_60228 < 64.0); (void)(x_60228 = (x_60228 + 2.0))) {
(void)({ const Value t136209 = P15_60223; ({ const Value t136210[] = {glue({TX(89), Value(x_60228), TX(10916)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136209, NM(128), SITE(83026), t136210, uint32_t(4)); }); });
} }
(void)({ const Value t136211 = P15_60223; ({ const Value t136212[] = {f3_60225, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136211, NM(135), SITE(83027), t136212, uint32_t(4)); }); });
(void)({ const Value t136213 = P15_60223; ({ const Value t136214[] = {({ const Value t136215[] = {TX(10917)}; call(G.half_737, undefined, t136215, uint32_t(1)); }), TX(70)}; invoke(t136213, NM(116), SITE(83028), t136214, uint32_t(2)); }); });
for (Walk t136216(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136216.next();) { const Value t136217 = listOf(t136216.now()); Value a2_60229 = element(t136217, 0.0); Value b_60230 = element(t136217, 1.0);
{
(void)({ const Value t136218 = P15_60223; ({ const Value t136219[] = {({ const Value t136220[] = {glue({TX(8485), a2_60229, TX(10918), a2_60229, TX(10919), add(a2_60229, Value(0.8)), TX(10920), Value((num(b_60230) - 0.6)), TX(10921), b_60230, TX(8487), b_60230, TX(253)})}; call(G.half_737, undefined, t136220, uint32_t(1)); }), TX(70)}; invoke(t136218, NM(116), SITE(83029), t136219, uint32_t(2)); }); });
for (Walk t136221(listed({Value(10.0), Value(30.0)})); t136221.next();) { Value x_60231 = t136221.now();
(void)({ const Value t136222 = P15_60223; ({ const Value t136223[] = {({ const Value t136224[] = {x_60231, a2_60229, Value(1.4), Value((num(b_60230) - num(a2_60229)))}; call(G.box4_742, undefined, t136224, uint32_t(4)); }), TX(281)}; invoke(t136222, NM(129), SITE(83030), t136223, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136225 = P15_60223; ({ const Value t136226[] = {({ const Value t136227[] = {TX(10922)}; call(G.half_737, undefined, t136227, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136225, NM(127), SITE(83031), t136226, uint32_t(4)); }); });
(void)({ const Value t136228 = P15_60223; ({ const Value t136229[] = {({ const Value t136230[] = {TX(10923)}; call(G.half_737, undefined, t136230, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136228, NM(116), SITE(83032), t136229, uint32_t(3)); }); });
(void)({ const Value t136231 = P15_60223; ({ const Value t136232[] = {({ const Value t136233[] = {TX(10924)}; call(G.half_737, undefined, t136233, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136231, NM(116), SITE(83033), t136232, uint32_t(3)); }); });
for (Walk t136234(listed({Value(10.0), Value(30.0)})); t136234.next();) { Value x_60232 = t136234.now();
for (Walk t136235(listed({Value(17.4), Value(23.4)})); t136235.next();) { Value y_60233 = t136235.now();
(void)({ const Value t136236 = P15_60223; ({ const Value t136237[] = {({ const Value t136238[] = {x_60232, y_60233, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136238, uint32_t(4)); }), TX(281)}; invoke(t136236, NM(129), SITE(83034), t136237, uint32_t(2)); }); });
}
}
Value lip_60226 = ({ const Value t136239[] = {TX(10925)}; call(G.half_737, undefined, t136239, uint32_t(1)); });
(void)({ const Value t136240 = P15_60223; ({ const Value t136241[] = {lip_60226, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136240, NM(116), SITE(83035), t136241, uint32_t(2)); }); });
(void)({ const Value t136242 = P15_60223; ({ const Value t136243[] = {lip_60226, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136242, NM(127), SITE(83036), t136243, uint32_t(4)); }); });
(void)({ const Value t136244 = P15_60223; ({ const Value t136245[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136244, NM(136), SITE(83037), t136245, uint32_t(4)); }); });
(void)({ const Value t136246 = P15_60223; ({ const Value t136247[] = {({ const Value t136248[] = {TX(10926)}; call(G.run2_740, undefined, t136248, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136246, NM(128), SITE(83038), t136247, uint32_t(4)); }); });
return undefined;
}
// draw 35261
Value w9160(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60749 = c[0]; Value L5_60750 = c[1]; Value X_60751 = c[2]; 
Value q2_60752 = ({ const Value t138962[] = {Value((num(L5_60750) * 0.5))}; call(X_60751, undefined, t138962, uint32_t(1)); });
(void)({ const Value t138963[] = {P15_60749, Value((num(q2_60752) * 0.52)), Value((num(q2_60752) * 0.44)), Value(4.0), Value((num(L5_60750) - 4.0)), Value((-9.0)), Value(18.0), made(SHAPE(1486), {Value((num(L5_60750) * 0.3)), Value((num(L5_60750) * 0.5))})}; call(G.swell_923, undefined, t138963, uint32_t(8)); });
(void)({ const Value t138964[] = {P15_60749, Value((num(q2_60752) * 0.72)), Value((num(L5_60750) * 0.3)), Value((num(L5_60750) * 0.62)), Value((num(q2_60752) * 0.15)), Value(7.0)}; call(G.slits_931, undefined, t138964, uint32_t(6)); });
(void)({ const Value t138965[] = {P15_60749, listed({listed({Value((-31.0)), Value((num(L5_60750) * 0.42))}), listed({Value(31.0), Value((num(L5_60750) * 0.42))}), listed({Value(35.0), Value((num(L5_60750) * 0.6))}), listed({Value((-35.0)), Value((num(L5_60750) * 0.6))})}), made(SHAPE(1488), {Value(1.0), Value(0.35), Value(2.2)})}; call(G.hole3_930, undefined, t138965, uint32_t(3)); });
(void)({ const Value t138966 = P15_60749; ({ const Value t138967[] = {glue({TX(89), ({ const Value t138968[] = {Value((-num(q2_60752)))}; call(G.N3_922, undefined, t138968, uint32_t(1)); }), TX(1), ({ const Value t138969[] = {Value((num(L5_60750) * 0.8))}; call(G.N3_922, undefined, t138969, uint32_t(1)); }), TX(69), ({ const Value t138970[] = {q2_60752}; call(G.N3_922, undefined, t138970, uint32_t(1)); }), TX(1), ({ const Value t138971[] = {Value((num(L5_60750) * 0.8))}; call(G.N3_922, undefined, t138971, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138966, NM(117), SITE(83948), t138967, uint32_t(4)); }); });
(void)({ const Value t138972 = P15_60749; ({ const Value t138973[] = {glue({TX(89), ({ const Value t138974[] = {Value((num(q2_60752) * 0.46))}; call(G.N3_922, undefined, t138974, uint32_t(1)); }), TX(6916), ({ const Value t138975[] = {Value((num(q2_60752) * 0.46))}; call(G.N3_922, undefined, t138975, uint32_t(1)); }), TX(1), ({ const Value t138976[] = {Value((num(L5_60750) * 0.8))}; call(G.N3_922, undefined, t138976, uint32_t(1)); })}), Value(0.6), TX(70), Value(0.8)}; invoke(t138972, NM(128), SITE(83949), t138973, uint32_t(4)); }); });
for (Walk t138977(listed({listed({Value(0.4), Value(0.76)}), listed({Value(0.4), Value(0.1)}), listed({Value(0.88), Value(0.76)})})); t138977.next();) { const Value t138978 = listOf(t138977.now()); Value x_60753 = element(t138978, 0.0); Value y_60754 = element(t138978, 1.0);
(void)({ const Value t138979 = P15_60749; ({ const Value t138980[] = {({ const Value t138981[] = {Value(((num(q2_60752) * num(x_60753)) - 1.5)), Value(((num(L5_60750) * num(y_60754)) - 1.5)), Value(((num(q2_60752) * num(x_60753)) + 1.5)), Value(((num(L5_60750) * num(y_60754)) + 1.5)), Value(1.4)}; call(G.box6_932, undefined, t138981, uint32_t(5)); }), TX(116)}; invoke(t138979, NM(129), SITE(83950), t138980, uint32_t(2)); }); });
}
return undefined;
}
// tan 35624
Value f9216(double i_61024, Value shut3_61015, Value n3_61016, Value a2_61014) { 
Value p_61025 = f9214(i_61024, shut3_61015, a2_61014, n3_61016); Value u_61026 = f9214((i_61024 - 1.0), shut3_61015, a2_61014, n3_61016); Value v_61027 = f9214((i_61024 + 1.0), shut3_61015, a2_61014, n3_61016); double l_61028 = ({ double t139589 = f9215(p_61025, u_61026); (t139589 + f9215(v_61027, p_61025)); });
return (truthy(({ const Value t139592 = element(p_61025, 2.0); truthy(t139592) ? t139592 : Value((!truthy(shut3_61015) && ((i_61024 == 0.0) || (i_61024 == (num(n3_61016) - 1.0))))); })) ? null : listed({Value((({ Value t139590 = element(v_61027, 0.0); (num(t139590) - num(element(u_61026, 0.0))); }) / l_61028)), Value((({ Value t139591 = element(v_61027, 1.0); (num(t139591) - num(element(u_61026, 1.0))); }) / l_61028))}));
}
// ring 35681
Value w9228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61079 = c[0]; Value t139669 = c[1]; if (t139669.undef()) t139669 = Value(0.4); Value w_61080 = t139669; Value t139670 = c[2]; if (t139670.undef()) t139670 = TX(70); Value col_61081 = t139670; Value t139671 = c[3]; if (t139671.undef()) t139671 = Value(0.8); Value a2_61082 = t139671; Value t139672 = c[4]; if (t139672.undef()) t139672 = Value(0.0); Value o_61083 = t139672; 
(void)({ const Value t139673 = get(self, NM(876), SITE(84081)); ({ const Value t139674[] = {({ const Value t139675 = self; ({ const Value t139676[] = {t_61079, Value(true), o_61083}; invoke(t139675, NM(550), SITE(84082), t139676, uint32_t(3)); }); }), w_61080, col_61081, a2_61082}; invoke(t139673, NM(117), SITE(84083), t139674, uint32_t(4)); }); });
return undefined;
}
// function 35721
Value w9237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139751 = listOf(c[0]); Value u_61135 = element(t139751, 0.0); Value v_61136 = element(t139751, 1.0); Value c2_61137 = element(t139751, 2.0); 
return listed({Value((num(u_61135) * num(get(self, NM(103), SITE(84119))))), v_61136, c2_61137});
}
// U 35745
Value w9243(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61156 = c[0]; Value k_61157 = c[1]; 
Value q2_61158 = get(self, NM(806), SITE(84147)); const Value t139798 = listOf(get(q2_61158, NM(191), SITE(84148))); Value uf_61159 = element(t139798, 0.0); Value vf_61160 = element(t139798, 1.0); const Value t139799 = listOf(get(q2_61158, NM(13), SITE(84149))); Value ut_61161 = element(t139799, 0.0); Value vt_61162 = element(t139799, 1.0); const Value t139801 = listOf(({ const Value t139800 = get(q2_61158, NM(62), SITE(84150)); truthy(t139800) ? t139800 : listed({Value(9.0), Value(12.0)}); })); Value wf_61163 = element(t139801, 0.0); Value wt_61164 = element(t139801, 1.0);
return listed({Value(({ Value t139807 = ({ Value t139805 = ({ const Value t139802[] = {uf_61159, ut_61161, t_61156}; call(G.mix5_947, undefined, t139802, uint32_t(3)); }); add(t139805, Value(({ Value t139804 = ({ const Value t139803[] = {wf_61163, wt_61164, t_61156}; call(G.mix5_947, undefined, t139803, uint32_t(3)); }); (num(t139804) * (0.3 + (0.7 * num(k_61157)))); }))); }); (num(t139807) - (num(({ const Value t139806 = get(q2_61158, NM(1965), SITE(84151)); truthy(t139806) ? t139806 : Value(0.0); })) * std::sin((M_PI * Jmin(1.0, num(t_61156)))))); })), add(vf_61160, Value(((num(vt_61162) - num(vf_61160)) * num(t_61156))))});
}
// also 36330
Value w9286(const Call& c) { (void)c;     Value P15_61345 = c[0]; Value near15_61346 = c[1]; Value far8_61347 = c[2]; 
Value b_61348 = ({ const Value t140580 = far8_61347; ({ const Value t140581[] = {TX(11422)}; invoke(t140580, NM(124), SITE(84555), t140581, uint32_t(1)); }); });
(void)({ const Value t140582 = P15_61345; ({ const Value t140583[] = {b_61348, listed({Value(150.0), Value(32.0), Value(26.0)})}; invoke(t140582, NM(116), SITE(84556), t140583, uint32_t(2)); }); });
(void)({ const Value t140584 = P15_61345; ({ const Value t140585[] = {b_61348, Value((-48.6)), Value((-38.4)), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), TX(70), Value(0.15)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t140584, NM(127), SITE(84557), t140585, uint32_t(4)); }); });
(void)({ const Value t140586 = P15_61345; ({ const Value t140587[] = {b_61348, Value(0.4), TX(70), Value(0.8)}; invoke(t140586, NM(117), SITE(84558), t140587, uint32_t(4)); }); });
for (Walk t140588(listed({Value(67.0), Value(77.0)})); t140588.next();) { Value u_61349 = t140588.now();
(void)({ const Value t140589 = P15_61345; ({ const Value t140590[] = {({ const Value t140591 = far8_61347; ({ const Value t140592[] = {listed({listed({u_61349, Value((-37.6))}), listed({u_61349, Value((-49.4))})}), Value(false)}; invoke(t140591, NM(124), SITE(84559), t140592, uint32_t(2)); }); }), Value(1.2), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(1.0)}; invoke(t140589, NM(117), SITE(84560), t140590, uint32_t(4)); }); });
}
return undefined;
}
// door 36527
Value w9299(const Call& c) { (void)c;     Value D11_61380 = c[0]; 
(void)({ const Value t140822 = D11_61380; ({ const Value t140823[] = {({ const Value t140824 = D11_61380; ({ const Value t140825[] = {Value(0.0), Value(60.0)}; invoke(t140824, NM(1266), SITE(84669), t140825, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.06)})})}; invoke(t140822, NM(127), SITE(84670), t140823, uint32_t(2)); }); });
(void)({ const Value t140826 = D11_61380; ({ const Value t140827[] = {TX(11463), Value(0.4), TX(70), Value(0.7)}; invoke(t140826, NM(117), SITE(84671), t140827, uint32_t(4)); }); });
(void)({ const Value t140828 = D11_61380; ({ const Value t140829[] = {TX(11464), Value(0.4), TX(70), Value(0.7)}; invoke(t140828, NM(117), SITE(84672), t140829, uint32_t(4)); }); });
(void)({ const Value t140830 = D11_61380; ({ const Value t140831[] = {TX(11465), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t140830, NM(117), SITE(84673), t140831, uint32_t(4)); }); });
{ double b_61381 = 2.0;
for (; (b_61381 < 60.0); (void)(b_61381 = (b_61381 + 5.0))) {
(void)({ const Value t140833 = D11_61380; ({ const Value t140834[] = {({ const Value t140835 = D11_61380; ({ const Value t140836[] = {Value(b_61381), Value(1.5), Value(0.5)}; invoke(t140835, NM(15), SITE(84674), t140836, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140833, NM(116), SITE(84675), t140834, uint32_t(2)); }); });
} }
{ double h4_61382 = 6.0;
for (; (h4_61382 < 44.0); (void)(h4_61382 = (h4_61382 + 5.0))) {
{
(void)({ const Value t140838 = D11_61380; ({ const Value t140839[] = {({ const Value t140840 = D11_61380; ({ const Value t140841[] = {Value(22.4), Value(h4_61382), Value(0.5)}; invoke(t140840, NM(15), SITE(84676), t140841, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140838, NM(116), SITE(84677), t140839, uint32_t(2)); }); });
(void)({ const Value t140842 = D11_61380; ({ const Value t140843[] = {({ const Value t140844 = D11_61380; ({ const Value t140845[] = {Value(2.0), Value(h4_61382), Value(0.5)}; invoke(t140844, NM(15), SITE(84678), t140845, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t140842, NM(116), SITE(84679), t140843, uint32_t(2)); }); });
}
} }
(void)({ const Value t140846 = D11_61380; ({ const Value t140847[] = {({ const Value t140848 = D11_61380; ({ const Value t140849[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t140848, NM(476), SITE(84680), t140849, uint32_t(5)); }); }), TX(70)}; invoke(t140846, NM(116), SITE(84681), t140847, uint32_t(2)); }); });
(void)({ const Value t140850 = D11_61380; ({ const Value t140851[] = {TX(11466), Value(1.1), TX(59), Value(0.9), Value(2.0)}; invoke(t140850, NM(117), SITE(84682), t140851, uint32_t(5)); }); });
return undefined;
}
// door 37069
Value w9335(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61502 = c[0]; 
(void)({ const Value t141534 = D11_61502; ({ const Value t141535[] = {TX(11555), TX(120)}; invoke(t141534, NM(116), SITE(85007), t141535, uint32_t(2)); }); });
(void)({ const Value t141536 = D11_61502; ({ const Value t141537[] = {TX(11556), Value(0.5), TX(70), Value(0.7)}; invoke(t141536, NM(117), SITE(85008), t141537, uint32_t(4)); }); });
Value I2_61503 = TX(11557);
(void)({ const Value t141538 = D11_61502; ({ const Value t141539[] = {I2_61503, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t141538, NM(116), SITE(85009), t141539, uint32_t(2)); }); });
(void)({ const Value t141540 = D11_61502; ({ const Value t141541[] = {I2_61503, Value(0.5), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t141540, NM(48), SITE(85010), t141541, uint32_t(4)); }); });
for (Walk t141542(listed({listed({Value(14.0), Value(22.0)}), listed({Value(30.0), Value(17.0)}), listed({Value(48.0), Value(33.0)}), listed({Value(22.0), Value(33.0)})})); t141542.next();) { const Value t141543 = listOf(t141542.now()); Value b_61504 = element(t141543, 0.0); Value h4_61505 = element(t141543, 1.0);
{
(void)({ const Value t141544 = D11_61502; ({ const Value t141545[] = {({ const Value t141546 = D11_61502; ({ const Value t141547[] = {b_61504, h4_61505, Value(1.0)}; invoke(t141546, NM(15), SITE(85011), t141547, uint32_t(3)); }); }), TX(70), Value(1.0), Value(1.0)}; invoke(t141544, NM(116), SITE(85012), t141545, uint32_t(4)); }); });
(void)({ const Value t141548 = D11_61502; ({ const Value t141549[] = {({ const Value t141550 = D11_61502; ({ const Value t141551[] = {b_61504, h4_61505, Value(1.0)}; invoke(t141550, NM(15), SITE(85013), t141551, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.6), Value(1.0)}; invoke(t141548, NM(48), SITE(85014), t141549, uint32_t(5)); }); });
}
}
(void)({ const Value t141552[] = {D11_61502, Value(15.0), Value(26.0), Value(6.0), Value((-4.0)), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.crank5_969, undefined, t141552, uint32_t(6)); });
(void)({ const Value t141553 = D11_61502; ({ const Value t141554[] = {({ const Value t141555 = D11_61502; ({ const Value t141556[] = {Value(38.0), Value(5.0), Value(49.0), Value(7.4), Value(1.0)}; invoke(t141555, NM(476), SITE(85015), t141556, uint32_t(5)); }); }), TX(70)}; invoke(t141553, NM(116), SITE(85016), t141554, uint32_t(2)); }); });
(void)({ const Value t141557 = D11_61502; ({ const Value t141558[] = {({ const Value t141559 = D11_61502; ({ const Value t141560[] = {Value(39.0), Value(5.6), Value(48.0), Value(6.8), Value(0.6)}; invoke(t141559, NM(476), SITE(85017), t141560, uint32_t(5)); }); }), TX(152), Value(0.8), Value(1.0)}; invoke(t141557, NM(116), SITE(85018), t141558, uint32_t(4)); }); });
(void)({ const Value t141561 = D11_61502; ({ const Value t141562[] = {TX(11558), listed({Value(120.0), Value(127.0), Value(131.0)})}; invoke(t141561, NM(116), SITE(85019), t141562, uint32_t(2)); }); });
(void)({ const Value t141563 = D11_61502; ({ const Value t141564[] = {TX(11559), Value(0.8), listed({Value(196.0), Value(201.0), Value(204.0)}), Value(0.9)}; invoke(t141563, NM(117), SITE(85020), t141564, uint32_t(4)); }); });
(void)({ const Value t141565 = D11_61502; ({ const Value t141566[] = {TX(11560), Value(0.4), TX(70), Value(0.6)}; invoke(t141565, NM(117), SITE(85021), t141566, uint32_t(4)); }); });
return undefined;
}
// fill 38691
Value f9482(Value col_62038, Value css12_61991, Value c2_61989) { 
(void)({ const Value t142682 = ({ const Value t142681[] = {col_62038}; call(css12_61991, undefined, t142681, uint32_t(1)); }); set(c2_61989, NM(27), t142682, SITE(85738)); t142682; });
(void)({ const Value t142683 = c2_61989; invoke(t142683, NM(204), SITE(85739), nullptr, uint32_t(0)); });
return undefined;
}
// function 40136
Value w9567(const Call& c) { (void)c;     Value p_62441 = c[0]; Value q2_62442 = c[1]; 
return Value(({ Value t143260 = get(p_62441, NM(495), SITE(86230)); (num(t143260) - num(get(q2_62442, NM(495), SITE(86231)))); }));
}
// function 40795
Value w9616(const Call& c) { Globals& G = *now_; (void)c;   const Value X_62753 = c.fn->held_()[0]; const Value K2_62752 = c.fn->held_()[1]; const Value h4_62754 = c.fn->held_()[2];  Value a2_62756 = c[0]; 
Value u_62757 = ({ const Value t144073[] = {Value((((num(a2_62756) - num(X_62753)) + 27.0) / 9.0)), Value(0.0), Value(5.999)}; call(G.clamp4_264, undefined, t144073, uint32_t(3)); }); double j_62758 = double(i32(num(u_62757)) | i32(0.0));
return listed({({ const Value t144074 = K2_62752; ({ const Value t144075[] = {a2_62756, Value(54.0)}; invoke(t144074, NM(592), SITE(86795), t144075, uint32_t(2)); }); }), add(({ const Value t144076 = K2_62752; ({ const Value t144077[] = {({ const Value t144078[] = {element(h4_62754, j_62758), element(h4_62754, (j_62758 + 1.0)), Value((num(u_62757) - j_62758))}; call(G.mix3_265, undefined, t144078, uint32_t(3)); }), Value(54.0)}; invoke(t144076, NM(593), SITE(86796), t144077, uint32_t(2)); }); }), Value(1.0))});
}
// function 42241
Value w9779(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_63483 = c.fn->held_()[0]; const Value F6_63477 = c.fn->held_()[1]; const Value B14_63472 = c.fn->held_()[2]; const Value u_63516 = c.fn->held_()[3]; const Value hi_63482 = c.fn->held_()[4]; const Value lo_63481 = c.fn->held_()[5];  Value x_63517 = c[0]; Value n3_63518 = c[1]; 
return ({ const Value t145962 = c2_63483; const Value t145963 = element(t145962, (truthy(n3_63518) ? TX(257) : TX(258))); ({ const Value t145964[] = {({ const Value t145965[] = {({ const Value t145966 = F6_63477; ({ const Value t145967[] = {x_63517}; invoke(t145966, NM(477), SITE(87995), t145967, uint32_t(1)); }); }), ({ const Value t145968 = B14_63472; ({ const Value t145969[] = {x_63517}; invoke(t145968, NM(477), SITE(87996), t145969, uint32_t(1)); }); }), u_63516}; call(G.mix3_265, undefined, t145965, uint32_t(3)); }), ({ const Value t145970[] = {({ const Value t145971 = F6_63477; ({ const Value t145972[] = {element(element(hi_63482, n3_63518), 1.0)}; invoke(t145971, NM(560), SITE(87997), t145972, uint32_t(1)); }); }), ({ const Value t145973 = B14_63472; ({ const Value t145974[] = {element(element(lo_63481, n3_63518), 1.0)}; invoke(t145973, NM(560), SITE(87998), t145974, uint32_t(1)); }); }), u_63516}; call(G.mix3_265, undefined, t145970, uint32_t(3)); })}; call(t145963, t145962, t145964, uint32_t(2)); }); });
}
// function 42478
Value w9815(const Call& c) { (void)c;     Value y_63712 = c[0]; 
return listed({listed({Value(((-9.9) + ((num(y_63712) - 3.9) * 1.02))), y_63712}), listed({Value((14.9 - ((num(y_63712) - 3.9) * 1.02))), y_63712})});
}
// function 45826
Value w10034(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65313 = c[0]; Value i_65314 = c[1]; Value T6_65315 = c[2]; 
Value P15_65316 = f477(K2_65313, T6_65315, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t151450 = T6_65315; ({ const Value t151451[] = {Value(1.0)}; invoke(t151450, NM(61), SITE(91645), t151451, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65317 = (less(({ const Value t151452 = T6_65315; ({ const Value t151453[] = {Value(2.0)}; invoke(t151452, NM(61), SITE(91646), t151453, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1159 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151454(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151456 = T6_65315; ({ const Value t151457[] = {Value(3.0)}; invoke(t151456, NM(61), SITE(91647), t151457, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151458 = T6_65315; ({ const Value t151459[] = {Value(4.0)}; invoke(t151458, NM(61), SITE(91648), t151459, uint32_t(1)); }); }))))), Value(5.6)})})); t151454.next();) { const Value t151455 = listOf(t151454.now()); Value a2_65318 = element(t151455, 0.0); Value h4_65319 = element(t151455, 1.0); Value w_65320 = element(t151455, 2.0);
{
(void)({ const Value t151460 = P15_65316; ({ const Value t151461[] = {Value((num(a2_65318) - (num(w_65320) / 2.0))), Value(0.0), w_65320, h4_65319, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65320) * 0.62))}; invoke(t151460, NM(570), SITE(91649), t151461, uint32_t(6)); }); });
(void)({ const Value t151462 = P15_65316; ({ const Value t151463[] = {Value((num(a2_65318) - (num(w_65320) * 0.33))), Value((num(h4_65319) - 3.0)), Value((num(w_65320) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151462, NM(476), SITE(91650), t151463, uint32_t(6)); }); });
(void)({ const Value t151464 = P15_65316; ({ const Value t151465[] = {a2_65318, add(h4_65319, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151464, NM(133), SITE(91651), t151465, uint32_t(6)); }); });
}
}
(void)({ const Value t151466 = P15_65316; ({ const Value t151467[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151468 = T6_65315; ({ const Value t151469[] = {Value(4.0)}; invoke(t151468, NM(61), SITE(91652), t151469, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151466, NM(573), SITE(91653), t151467, uint32_t(7)); }); });
for (Walk t151470(listed({Value(30.0), Value(38.0)})); t151470.next();) { Value a2_65321 = t151470.now();
{
(void)({ const Value t151471 = P15_65316; ({ const Value t151472[] = {a2_65321, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151471, NM(570), SITE(91654), t151472, uint32_t(5)); }); });
(void)({ const Value t151473 = P15_65316; ({ const Value t151474[] = {add(a2_65321, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151473, NM(564), SITE(91655), t151474, uint32_t(5)); }); });
}
}
{ double e_65322 = 0.0;
for (; (e_65322 < 6.0); (e_65322 = (e_65322 + 1.0))) {
{
double a2_65323 = ((-62.0) + (e_65322 * 11.4));
(void)({ const Value t151476 = P15_65316; ({ const Value t151477[] = {listed({listed({Value(a2_65323), Value(9.6)}), listed({Value(a2_65323), Value(15.0)}), listed({Value((a2_65323 + 11.4)), Value(9.6)})}), ({ const Value t151478 = P15_65316; ({ const Value t151479[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151478, NM(565), SITE(91656), t151479, uint32_t(1)); }); })}; invoke(t151476, NM(562), SITE(91657), t151477, uint32_t(2)); }); });
(void)({ const Value t151480 = P15_65316; ({ const Value t151481[] = {Value((a2_65323 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151480, NM(476), SITE(91658), t151481, uint32_t(6)); }); });
}
} }
(void)({ const Value t151482 = P15_65316; ({ const Value t151483[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65317}; invoke(t151482, NM(476), SITE(91659), t151483, uint32_t(5)); }); });
(void)({ const Value t151484 = P15_65316; ({ const Value t151485[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65314, NM(492), SITE(91660)), made(SHAPE(1526), {Value(0.95)})}; invoke(t151484, NM(569), SITE(91661), t151485, uint32_t(10)); }); });
(void)({ const Value t151486 = P15_65316; ({ const Value t151487[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151486, NM(476), SITE(91662), t151487, uint32_t(5)); }); });
(void)({ const Value t151488 = P15_65316; ({ const Value t151489[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65317}; invoke(t151488, NM(476), SITE(91663), t151489, uint32_t(5)); }); });
(void)({ const Value t151490 = P15_65316; ({ const Value t151491[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151490, NM(476), SITE(91664), t151491, uint32_t(5)); }); });
(void)({ const Value t151492 = P15_65316; ({ const Value t151493[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65314, NM(492), SITE(91665)), Value(2.0))}; invoke(t151492, NM(569), SITE(91666), t151493, uint32_t(9)); }); });
(void)({ const Value t151494 = P15_65316; ({ const Value t151495[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65315, NM(302), SITE(91667))))))}; invoke(t151494, NM(210), SITE(91668), t151495, uint32_t(3)); }); });
(void)({ const Value t151496 = P15_65316; ({ const Value t151497[] = {({ const Value t151498 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151499[] = {Value(function(w10035, "", 1, {}, 2))}; invoke(t151498, NM(16), SITE(91669), t151499, uint32_t(1)); }); }), get(P15_65316, NM(190), SITE(91670)), Value(0.6)}; invoke(t151496, NM(210), SITE(91671), t151497, uint32_t(3)); }); });
for (Walk t151500(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151500.next();) { Value a2_65325 = t151500.now();
(void)({ const Value t151501 = P15_65316; ({ const Value t151502[] = {a2_65325, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151501, NM(133), SITE(91672), t151502, uint32_t(5)); }); });
}
return undefined;
}
// pigeons 47334
Value w10164(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65930 = c[0]; Value q2_65931 = c[1]; Value T6_65932 = c[2]; 
Value P15_65933 = f477(K2_65930, T6_65932, undefined);
(void)({ const Value t152699 = P15_65933; ({ const Value t152700[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t152699, NM(568), SITE(92411), t152700, uint32_t(8)); }); });
(void)({ const Value t152701 = P15_65933; ({ const Value t152702[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_65931, NM(495), SITE(92412))}; invoke(t152701, NM(569), SITE(92413), t152702, uint32_t(9)); }); });
if (!truthy(({ const Value t152703[] = {K2_65930}; call(G.out_1443, undefined, t152703, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t152704[] = {K2_65930, q2_65931, Value(3.4), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(1.0), TX(11749)})}; call(G.one5_1445, undefined, t152704, uint32_t(4)); });
const Value t152705 = K2_65930; needObject(t152705); Value c2_65934 = get(t152705, NM(186), SITE(92414));
(void)({ const Value t152706 = c2_65934; invoke(t152706, NM(119), SITE(92415), nullptr, uint32_t(0)); });
{ double e_65935 = 0.0;
for (; (e_65935 < 14.0); (e_65935 = (e_65935 + 1.0))) {
{
double a2_65936 = ({ double t152709 = ({ double t152708 = (num(get(K2_65930, NM(502), SITE(92416))) * 0.7); (t152708 + (e_65935 * 0.19)); }); (t152709 + (0.3 * std::sin((e_65935 * 3.0)))); }); double R6_65937 = (7.0 + (1.6 * std::sin((e_65935 * 2.1))));
(void)({ const Value t152710 = K2_65930; ({ const Value t152711[] = {c2_65934, ({ const Value t152712 = P15_65933; ({ const Value t152713[] = {Value((std::cos(a2_65936) * R6_65937))}; invoke(t152712, NM(477), SITE(92417), t152713, uint32_t(1)); }); }), ({ const Value t152714 = P15_65933; ({ const Value t152715[] = {Value((9.0 + (2.4 * std::sin(((a2_65936 * 1.02) + (e_65935 * 0.1))))))}; invoke(t152714, NM(560), SITE(92418), t152715, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_65933, NM(302), SITE(92419)))))), Value(({ double t152716 = (num(get(K2_65930, NM(502), SITE(92420))) * 35.0); (t152716 + (e_65935 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t152710, NM(1604), SITE(92421), t152711, uint32_t(8)); }); });
}
} }
(void)({ const Value t152717 = get(T6_65932, NM(190), SITE(92422)); set(c2_65934, NM(289), t152717, SITE(92423)); t152717; });
(void)({ const double t152718 = 1.0; set(c2_65934, NM(290), Value(t152718), SITE(92424)); t152718; });
(void)({ const Value t152719 = c2_65934; invoke(t152719, NM(291), SITE(92425), nullptr, uint32_t(0)); });
return undefined;
}
// quayanglers 47363
Value w10166(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65943 = c[0]; Value q2_65944 = c[1]; Value T6_65945 = c[2]; 
Value P15_65946 = f477(K2_65943, T6_65945, undefined); Value R6_65947 = ({ const Value t152734 = get(({ Value t152732 = get(K2_65943, NM(646), SITE(92434)); element(t152732, get(K2_65943, NM(647), SITE(92435))); }), NM(701), SITE(92436)); truthy(t152734) ? t152734 : get(({ Value t152733 = get(K2_65943, NM(646), SITE(92437)); element(t152733, get(K2_65943, NM(649), SITE(92438))); }), NM(701), SITE(92439)); });
if (((!truthy(({ const Value t152735[] = {K2_65943}; call(G.out_1443, undefined, t152735, uint32_t(1)); })) || !truthy(R6_65947)) || ({ Value t152738 = ({ const Value t152736 = get(K2_65943, NM(104), SITE(92440)); ({ const Value t152737[] = {get(q2_65944, NM(103), SITE(92441)), Value(100.0)}; invoke(t152736, NM(81), SITE(92442), t152737, uint32_t(2)); }); }); less(t152738, add(get(R6_65947, NM(702), SITE(92443)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65949 = 0.0;
for (; (e_65949 < 3.0); (e_65949 = (e_65949 + 1.0))) {
{
double a2_65950 = ((e_65949 - 1.0) * 4.4);
(void)({ const Value t152740[] = {K2_65943, q2_65944, Value(a2_65950), made(SHAPE(1583), {(truthy(double(i32(e_65949) & i32(1.0))) ? TX(530) : TX(1320)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65949) & i32(1.0)))), ({ Value t152741 = listed({TX(839), TX(11750), TX(1511)}); element(t152741, e_65949); })}), Value(e_65949)}; call(G.one5_1445, undefined, t152740, uint32_t(5)); });
(void)({ const Value t152742 = P15_65946; ({ const Value t152743[] = {listed({listed({listed({Value((a2_65950 - 0.4)), Value(0.9)}), listed({Value((a2_65950 - 2.4)), Value(3.1)}), listed({Value((a2_65950 - 3.6)), Value(3.4)})})}), get(P15_65946, NM(190), SITE(92444)), Value(0.9)}; invoke(t152742, NM(210), SITE(92445), t152743, uint32_t(3)); }); });
(void)({ const Value t152744 = P15_65946; ({ const Value t152745[] = {Value((a2_65950 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152744, NM(476), SITE(92446), t152745, uint32_t(5)); }); });
}
} }
const Value t152746 = K2_65943; needObject(t152746); Value c2_65948 = get(t152746, NM(186), SITE(92447));
(void)({ const Value t152747 = c2_65948; invoke(t152747, NM(119), SITE(92448), nullptr, uint32_t(0)); });
{ double e_65951 = 0.0;
for (; (e_65951 < 4.0); (e_65951 = (e_65951 + 1.0))) {
(void)({ const Value t152749 = K2_65943; ({ const Value t152750[] = {c2_65948, ({ const Value t152751 = P15_65946; ({ const Value t152752[] = {Value((std::sin(({ double t152753 = (num(get(K2_65943, NM(502), SITE(92449))) * 0.5); (t152753 + (e_65951 * 2.0)); })) * 6.0))}; invoke(t152751, NM(477), SITE(92450), t152752, uint32_t(1)); }); }), ({ const Value t152754 = P15_65946; ({ const Value t152755[] = {Value((6.0 + (1.5 * std::sin(({ double t152756 = (num(get(K2_65943, NM(502), SITE(92451))) * 0.8); (t152756 + e_65951); })))))}; invoke(t152754, NM(560), SITE(92452), t152755, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65946, NM(302), SITE(92453))))), Value(({ double t152757 = (num(get(K2_65943, NM(502), SITE(92454))) * 19.0); (t152757 + e_65951); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152749, NM(1604), SITE(92455), t152750, uint32_t(8)); }); });
} }
(void)({ const Value t152758 = get(T6_65945, NM(190), SITE(92456)); set(c2_65948, NM(289), t152758, SITE(92457)); t152758; });
(void)({ const double t152759 = 1.1; set(c2_65948, NM(290), Value(t152759), SITE(92458)); t152759; });
(void)({ const Value t152760 = c2_65948; invoke(t152760, NM(291), SITE(92459), nullptr, uint32_t(0)); });
return undefined;
}
// canoes 47580
Value w10184(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66063 = c[0]; Value q2_66064 = c[1]; Value T6_66065 = c[2]; 
Value P15_66066 = f477(K2_66063, T6_66065, undefined);
{ double e_66067 = 0.0;
for (; (e_66067 < 4.0); (e_66067 = (e_66067 + 1.0))) {
{
double b_66068 = (0.5 + (e_66067 * 0.55));
(void)({ const Value t153071 = P15_66066; ({ const Value t153072[] = {listed({listed({Value((-3.6)), Value((b_66068 + 0.15))}), listed({Value((-3.0)), Value(b_66068)}), listed({Value(2.8), Value(b_66068)}), listed({Value(3.4), Value((b_66068 + 0.15))}), listed({Value(2.8), Value((b_66068 + 0.34))}), listed({Value((-3.0)), Value((b_66068 + 0.34))})}), ({ Value t153073 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t153073, e_66067); })}; invoke(t153071, NM(562), SITE(92652), t153072, uint32_t(2)); }); });
}
} }
(void)({ const Value t153074 = P15_66066; ({ const Value t153075[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_66066, NM(190), SITE(92653)), Value(1.3)}; invoke(t153074, NM(210), SITE(92654), t153075, uint32_t(3)); }); });
if (truthy(({ const Value t153078 = ({ const Value t153076[] = {K2_66063}; call(G.out_1443, undefined, t153076, uint32_t(1)); }); !truthy(t153078) ? t153078 : ({ const Value t153077[] = {K2_66063}; call(G.warm3_1444, undefined, t153077, uint32_t(1)); }); }))) {
{ double e_66069 = 0.0;
for (; (e_66069 < 3.0); (e_66069 = (e_66069 + 1.0))) {
(void)({ const Value t153080 = K2_66063; ({ const Value t153081[] = {({ Value t153082 = add(get(q2_66064, NM(103), SITE(92655)), Value(4.6)); add(t153082, Value((e_66069 * 1.3))); }), get(q2_66064, NM(493), SITE(92656)), ({ Obj* t153083 = object(5); copyInto(t153083, ({ const Value t153084 = K2_66063; ({ const Value t153085[] = {({ Value t153086 = get(q2_66064, NM(495), SITE(92657)); add(t153086, Value(e_66069)); })}; invoke(t153084, NM(631), SITE(92658), t153085, uint32_t(1)); }); })); t153083->put(NM(460), TX(11767)); t153083->put(NM(84), TX(1389)); t153083->put(NM(370), Value((truthy(double(i32(e_66069) & i32(1.0))) ? (-1.0) : 1.0))); t153083->put(NM(152), Value(((e_66069 == 2.0) ? 0.7 : 1.0))); Value{t153083}; })}; invoke(t153080, NM(505), SITE(92659), t153081, uint32_t(3)); }); });
} }
}
return undefined;
}
// useHorns 50619
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value map_66691 = c[0]; 
return ({ const Value t154434 = global(NM(50), SITE(93407)); ({ const Value t154435[] = {G.number_1610, map_66691}; invoke(t154434, NM(55), SITE(93408), t154435, uint32_t(2)); }); });
}
// function 51821
Value w10455(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_67142 = c.fn->held_()[0]; const Value v_67143 = c.fn->held_()[1];  Value o2_67157 = c[0]; 
return Value((((less(get(o2_67157, NM(370), SITE(94789)), Value(0.0), 0) && !truthy(get(o2_67157, NM(780), SITE(94790)))) && less(get(o2_67157, NM(103), SITE(94791)), s2_67142, 1)) && ({ double t155725 = (num(get(o2_67157, NM(103), SITE(94792))) - num(s2_67142)); (t155725 < ({ double t155724 = G.FAR_1677; (t155724 + (num(v_67143) * 0.3)); })); })));
}
// m3 52649
Value w10533(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r4_67585 = c.fn->held_()[0]; const Value o_67575 = c.fn->held_()[1]; const Value h4_67587 = c.fn->held_()[2];  Value k_67594 = c[0]; 
return made(SHAPE(1647), {Value(({ double t156708 = (num(get(r4_67585, NM(493), SITE(95768))) - num(k_67594)); Jmin(t156708, (num(({ const Value t156706 = self; ({ const Value t156707[] = {o_67575}; invoke(t156706, NM(493), SITE(95769), t156707, uint32_t(1)); }); })) - num(h4_67587))); })), Value(({ Value t156711 = add(get(r4_67585, NM(493), SITE(95770)), k_67594); Jmax(num(t156711), num(add(({ const Value t156709 = self; ({ const Value t156710[] = {o_67575}; invoke(t156709, NM(493), SITE(95771), t156710, uint32_t(1)); }); }), h4_67587))); }))});
}
// ours 53755
Value w10612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_68129 = c[0]; Value v_68130 = c[1]; Value on14_68131 = c[2]; 
Value T6_68132 = get(self, NM(790), SITE(97436));
(void)({ const bool t158297 = false; set(self, NM(1764), Value(t158297), SITE(97437)); t158297; });
if (truthy(get(self, NM(425), SITE(97438)))) {
{
Value c3_68135 = get(self, NM(425), SITE(97439)); Value e_68136 = ({ const Value t158298 = self; ({ const Value t158299[] = {c3_68135, Value(1.0)}; invoke(t158298, NM(1286), SITE(97440), t158299, uint32_t(2)); }); });
if (truthy(({ const bool t158304 = (!truthy(on14_68131) || !truthy(({ const Value t158300 = get(T6_68132, NM(117), SITE(97441)); ({ const Value t158301[] = {c3_68135}; invoke(t158300, NM(443), SITE(97442), t158301, uint32_t(1)); }); }))); t158304 ? Value(t158304) : ({ const Value t158302 = self; ({ const Value t158303[] = {T6_68132, e_68136, Value((2.5 + (num(get(e_68136, NM(296), SITE(97443))) * 0.4)))}; invoke(t158302, NM(3015), SITE(97444), t158303, uint32_t(3)); }); }); }))) {
(void)({ const Value t158305 = null; set(self, NM(425), t158305, SITE(97445)); t158305; });
} else {
if (truthy(({ const Value t158306 = self; ({ const Value t158307[] = {T6_68132, c3_68135}; invoke(t158306, NM(2185), SITE(97446), t158307, uint32_t(2)); }); }))) {
{
(void)({ const Value t158308 = null; set(self, NM(425), t158308, SITE(97447)); t158308; });
({ const Value t158309 = get(self, NM(1972), SITE(97448)); const Value t158311 = get(t158309, NM(2147), SITE(97449)); const double t158312 = (num(t158311) + 1.0); set(t158309, NM(2147), Value(t158312), SITE(97450)); t158312; });
}
} else {
return ({ const Value t158313 = self; ({ const Value t158314[] = {T6_68132, c3_68135}; invoke(t158313, NM(271), SITE(97451), t158314, uint32_t(2)); }); });
}
}
}
}
if ((!truthy(on14_68131) || less(v_68130, Value(0.5), 0))) {
return null;
}
Value c2_68133 = null; double d_68134 = 0.0;
for (Walk t158315(get(T6_68132, NM(117), SITE(97452))); t158315.next();) { Value o_68137 = t158315.now();
if (truthy(({ const Value t158322 = ({ const Value t158319 = ({ const Value t158318 = ({ const Value t158317 = ({ const Value t158316[] = {o_68137}; call(G.slow_1721, undefined, t158316, uint32_t(1)); }); !truthy(t158317) ? t158317 : Value(less(get(o_68137, NM(370), SITE(97453)), Value(0.0), 1)); }); !truthy(t158318) ? t158318 : Value(!truthy(get(o_68137, NM(780), SITE(97454)))); }); !truthy(t158319) ? t158319 : Value(less(get(o_68137, NM(103), SITE(97455)), s2_68129, 1)); }); !truthy(t158322) ? t158322 : Value(less(({ const Value t158320 = self; ({ const Value t158321[] = {o_68137}; invoke(t158320, NM(81), SITE(97456), t158321, uint32_t(1)); }); }), Value((-0.9)), 1)); }))) {
{
double g_68138 = ({ double t158324 = (num(get(o_68137, NM(103), SITE(97457))) - num(s2_68129)); (t158324 - (num(({ Value t158323 = get(o_68137, NM(85), SITE(97458)); add(t158323, get(T6_68132, NM(85), SITE(97459))); })) / 2.0)); });
if (((((g_68138 > (-0.5)) && (g_68138 < 90.0)) && ({ Value t158325 = add(v_68130, Value(6.0)); less(t158325, get(o_68137, NM(296), SITE(97460)), 1); })) && (!truthy(c2_68133) || (g_68138 < d_68134)))) {
{
(void)(c2_68133 = o_68137);
(void)(d_68134 = g_68138);
}
}
}
}
}
if (!truthy(c2_68133)) {
return null;
}
if (truthy(({ const bool t158330 = ({ double t158327 = d_68134; (t158327 < ({ double t158326 = (9.0 + (Jmax(0.0, (num(v_68130) - num(get(c2_68133, NM(296), SITE(97461))))) * 4.5)); Jmax(t158326, (5.0 + (num(v_68130) * 1.8))); })); }); !t158330 ? Value(t158330) : ({ const Value t158328 = self; ({ const Value t158329[] = {T6_68132, c2_68133, Value(d_68134), Value(1.2), Value(Jmax(num(v_68130), (num(on14_68131) / 3.6)))}; invoke(t158328, NM(1306), SITE(97462), t158329, uint32_t(5)); }); }); }))) {
{
(void)({ const Value t158331 = c2_68133; set(self, NM(425), t158331, SITE(97463)); t158331; });
({ const Value t158332 = get(self, NM(1972), SITE(97464)); const Value t158334 = get(t158332, NM(3056), SITE(97465)); const double t158335 = (num(t158334) + 1.0); set(t158332, NM(3056), Value(t158335), SITE(97466)); t158335; });
return ({ const Value t158336 = self; ({ const Value t158337[] = {T6_68132, c2_68133}; invoke(t158336, NM(271), SITE(97467), t158337, uint32_t(2)); }); });
}
}
(void)({ const bool t158338 = true; set(self, NM(1764), Value(t158338), SITE(97468)); t158338; });
return null;
}
// who 54271
Value w10657(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_68308 = c[0]; Value road7_68309 = c[1]; 
Value id_68310 = get(get(get(self, NM(4), SITE(98086)), NM(104), SITE(98087)), NM(80), SITE(98088)); Value W9_68311 = get(self, NM(668), SITE(98089));
(void)({ const double t158925 = 0.0; set(W9_68311, NM(82), Value(t158925), SITE(98090)); t158925; });
double all6_68312 = 0.0;
for (Walk t158926(l_68308); t158926.next();) { Value e_68314 = t158926.now();
{
double x_68315 = (truthy(({ const Value t158932 = element(e_68314, 4.0); !truthy(t158932) ? t158932 : Value(!truthy(({ const Value t158929 = e_68314; const Value t158930 = element(t158929, Value(4.0)); ({ const Value t158931[] = {get(self, NM(219), SITE(98092))}; call(t158930, t158929, t158931, uint32_t(1)); }); }))); })) ? 0.0 : ({ Value t158928 = element(e_68314, 1.0); (num(t158928) * num(({ Value t158927 = element(e_68314, 0.0); f900(t158927, id_68310, get(self, NM(219), SITE(98091)), road7_68309); }))); }));
(void)({ const Value t158933 = W9_68311; ({ const Value t158934[] = {Value(x_68315)}; invoke(t158933, NM(2), SITE(98093), t158934, uint32_t(1)); }); });
(void)(all6_68312 = (all6_68312 + x_68315));
}
}
double a2_68313 = ({ Value t158936 = ({ const Value t158935 = self; invoke(t158935, NM(1383), SITE(98094), nullptr, uint32_t(0)); }); (num(t158936) * all6_68312); });
{ double i_68316 = 0.0;
for (; ({ double t158938 = i_68316; less(Value(t158938), lengthOf(l_68308, SITE(98095)), 0); }); (i_68316 = (i_68316 + 1.0))) {
if ((less(element(W9_68311, i_68316), Value(0.0), 1) && ((a2_68313 = ({ double t158939 = a2_68313; (t158939 - num(element(W9_68311, i_68316))); })) <= 0.0))) {
return element(l_68308, i_68316);
}
} }
return element(l_68308, 0.0);
}
// steer 54564
Value w10691(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68477 = c[0]; Value to2_68478 = c[1]; Value on14_68479 = c[2]; Value dt_68480 = c[3]; Value rate_68481 = c[4]; Value sharp_68482 = c[5]; 
if (truthy(({ const Value t159402 = ({ const Value t159399[] = {o_68477}; call(G.two5_1527, undefined, t159399, uint32_t(1)); }); !truthy(t159402) ? t159402 : Value(({ Value t159401 = get(o_68477, NM(296), SITE(98582)); less(t159401, ({ const Value t159400[] = {o_68477}; call(G.walk_1533, undefined, t159400, uint32_t(1)); }), 0); })); }))) {
(void)f837(o_68477, dt_68480);
} else {
if (truthy(({ const Value t159403[] = {o_68477}; call(G.two5_1527, undefined, t159403, uint32_t(1)); }))) {
{
double k2_68492 = (equal(sharp_68482, Value(2.0)) ? 2.0 : (truthy(sharp_68482) ? 1.0 : 0.0));
return ({ Value t159410 = (truthy(on14_68479) ? to2_68478 : ({ 0.0; undefined; })); double t159411 = ({ double t159408 = ({ Value t159406 = ({ const Value t159404[] = {o_68477, Value(k2_68492)}; call(G.sway_1706, undefined, t159404, uint32_t(2)); }); (num(t159406) * num(({ const Value t159405 = get(get(get(self, NM(1512), SITE(98583)), NM(846), SITE(98584)), NM(183), SITE(98585)); truthy(t159405) ? t159405 : Value(1.0); }))); }); (t159408 * num(((k2_68492 == 2.0) ? ({ const Value t159407 = get(get(self, NM(1512), SITE(98586)), NM(846), SITE(98587)); invoke(t159407, NM(3013), SITE(98588), nullptr, uint32_t(0)); }) : Value(1.0)))); }); f836(o_68477, t159410, t159411, Jmin(num(rate_68481), num(({ const Value t159409[] = {o_68477}; call(G.slide_1707, undefined, t159409, uint32_t(1)); }))), Value(k2_68492), dt_68480); });
}
}
}
double d_68483 = (truthy(on14_68479) ? (num(to2_68478) - num(get(o_68477, NM(81), SITE(98589)))) : 0.0); double k_68484 = (equal(sharp_68482, Value(2.0)) ? 2.0 : (truthy(sharp_68482) ? 1.0 : 0.0)); bool back6_68485 = ((std::fabs(num(({ const Value t159412 = get(o_68477, NM(786), SITE(98590)); truthy(t159412) ? t159412 : Value(0.0); }))) > 0.1) && ((num(get(o_68477, NM(786), SITE(98591))) * d_68483) < 0.0));
if (!back6_68485) {
(void)({ const double t159415 = ((std::fabs(num(({ const Value t159414 = get(o_68477, NM(786), SITE(98593)); truthy(t159414) ? t159414 : Value(0.0); }))) < 0.05) ? k_68484 : Jmax(k_68484, num(({ const Value t159413 = get(o_68477, NM(203), SITE(98592)); truthy(t159413) ? t159413 : Value(0.0); })))); set(o_68477, NM(203), Value(t159415), SITE(98594)); t159415; });
}
double acc_68486 = (equal(get(o_68477, NM(3068), SITE(98604)), Value(1.0)) ? 0.5 : ({ double t159422 = ({ Value t159419 = ({ const Value t159416[] = {o_68477, Value((back6_68485 ? Jmax(k_68484, num(({ const Value t159417 = get(o_68477, NM(203), SITE(98595)); truthy(t159417) ? t159417 : Value(0.0); }))) : k_68484))}; call(G.sway_1706, undefined, t159416, uint32_t(2)); }); (num(t159419) * num(({ const Value t159418 = get(get(get(self, NM(1512), SITE(98596)), NM(846), SITE(98597)), NM(183), SITE(98598)); truthy(t159418) ? t159418 : Value(1.0); }))); }); (t159422 * num((((k_68484 == 2.0) || (equal(get(o_68477, NM(203), SITE(98602)), Value(2.0)) && (std::fabs(num(({ const Value t159421 = get(o_68477, NM(786), SITE(98603)); truthy(t159421) ? t159421 : Value(0.0); }))) > 0.1))) ? ({ const Value t159420 = get(get(self, NM(1512), SITE(98599)), NM(846), SITE(98600)); invoke(t159420, NM(3013), SITE(98601), nullptr, uint32_t(0)); }) : Value(1.0)))); })); double top3_68487 = (equal(get(o_68477, NM(3068), SITE(98606)), Value(1.0)) ? ({ double t159423 = G.LOCK2_1762; (t159423 * num(get(o_68477, NM(296), SITE(98605)))); }) : Jmin(num(rate_68481), num(({ const Value t159424[] = {o_68477}; call(G.slide_1707, undefined, t159424, uint32_t(1)); })))); Value u_68488 = ({ const Value t159425[] = {Value((Jsign(d_68483) * Jmin((4.0 * std::fabs(d_68483)), std::sqrt(((2.1 * acc_68486) * std::fabs(d_68483)))))), Value((-top3_68487)), Value(top3_68487)}; call(G.clamp4_264, undefined, t159425, uint32_t(3)); }); Value V5_68489 = ({ const Value t159426 = get(o_68477, NM(786), SITE(98607)); truthy(t159426) ? t159426 : Value(0.0); }); double a2_68490 = ((acc_68486 * (((std::fabs(num(u_68488)) < std::fabs(num(V5_68489))) || ((num(u_68488) * num(V5_68489)) < 0.0)) ? G.FIRMER_1705 : 1.0)) * num(dt_68480));
(void)({ const Value t159428 = add(V5_68489, ({ const Value t159427[] = {Value((num(u_68488) - num(V5_68489))), Value((-a2_68490)), Value(a2_68490)}; call(G.clamp4_264, undefined, t159427, uint32_t(3)); })); set(o_68477, NM(786), t159428, SITE(98608)); t159428; });
Value n3_68491 = ({ Value t159429 = get(o_68477, NM(81), SITE(98609)); add(t159429, Value((num(get(o_68477, NM(786), SITE(98610))) * num(dt_68480)))); });
if (truthy(({ const Value t159431 = ({ const Value t159430 = on14_68479; !truthy(t159430) ? t159430 : Value((((num(to2_68478) - num(n3_68491)) * d_68483) <= 0.0)); }); !truthy(t159431) ? t159431 : Value((std::fabs(num(get(o_68477, NM(786), SITE(98611)))) < 0.06)); }))) {
{
(void)({ const Value t159432 = to2_68478; set(o_68477, NM(81), t159432, SITE(98612)); t159432; });
(void)({ const double t159433 = 0.0; set(o_68477, NM(786), Value(t159433), SITE(98613)); t159433; });
}
} else {
(void)({ const Value t159434 = n3_68491; set(o_68477, NM(81), t159434, SITE(98614)); t159434; });
}
return undefined;
}
// constructor 55543
Value w10726(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sd_68829 = c[0]; Value n3_68830 = c[1]; Value R6_68831 = c[2]; Value dx_68832 = c[3]; 
(void)({ const Value t160829 = sd_68829; set(self, NM(1723), t160829, SITE(100494)); t160829; });
(void)({ const Value t160830 = n3_68830; set(self, NM(126), t160830, SITE(100495)); t160830; });
(void)({ const Value t160831 = R6_68831; set(self, NM(329), t160831, SITE(100496)); t160831; });
(void)({ const Value t160832 = dx_68832; set(self, NM(557), t160832, SITE(100497)); t160832; });
(void)({ const Value t160836 = ({ const Value t160834 = ({ const Value t160833[] = {Value(1024.0)}; construct(global(NM(1403), SITE(100498)), t160833, uint32_t(1)); }); ({ const Value t160835[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t160834, NM(204), SITE(100499), t160835, uint32_t(1)); }); }); set(self, NM(495), t160836, SITE(100500)); t160836; });
(void)({ const Value t160838 = ({ const Value t160837[] = {Value(1024.0)}; construct(global(NM(205), SITE(100501)), t160837, uint32_t(1)); }); set(self, NM(140), t160838, SITE(100502)); t160838; });
(void)({ const Value t160839 = construct(global(NM(679), SITE(100503)), nullptr, uint32_t(0)); set(self, NM(2692), t160839, SITE(100504)); t160839; });
return self;
}
// function 56437
Value w10835(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value S03_69329 = c.fn->held_()[0]; const Value near15_69334 = c.fn->held_()[1]; const Value far8_69335 = c.fn->held_()[2]; const Value dirt2_69336 = c.fn->held_()[3]; const Value area6_69332 = c.fn->held_()[4]; const Value j_69328 = c.fn->held_()[5];  Value h4_69350 = c[0]; Value i_69351 = c[1]; 
Value X_69352 = add(S03_69329, Value(({ Value t161778 = ({ const Value t161777[] = {Value(0.0)}; call(h4_69350, undefined, t161777, uint32_t(1)); }); (num(t161778) * G.CELL6_1813); }))); Value o_69353 = ({ Value t161782 = listed({add(({ const Value t161779[] = {X_69352}; call(near15_69334, undefined, t161779, uint32_t(1)); }), Value(0.6)), Value(1.85), Value((num(({ const Value t161780[] = {X_69352}; call(far8_69335, undefined, t161780, uint32_t(1)); })) - 0.6))}); element(t161782, double(i32((num(({ const Value t161781[] = {Value(1.0)}; call(h4_69350, undefined, t161781, uint32_t(1)); })) * 3.0)) | i32(0.0))); });
if (truthy(({ const Value t161783[] = {X_69352}; call(dirt2_69336, undefined, t161783, uint32_t(1)); }))) {
{ double e_69354 = 0.0;
for (; (e_69354 < 3.0); (e_69354 = (e_69354 + 1.0))) {
(void)({ const Value t161785[] = {({ const Value t161786 = self; ({ const Value t161787[] = {add(X_69352, Value(({ double t161789 = (e_69354 - 1.0); (t161789 * (0.5 + (1.2 * num(({ const Value t161788[] = {Value(2.0)}; call(h4_69350, undefined, t161788, uint32_t(1)); }))))); }))), add(o_69353, Value(((num(({ const Value t161790 = self; ({ const Value t161791[] = {Value(210.0), add(Value((num(j_69328) * 8.0)), i_69351), Value(e_69354)}; invoke(t161790, NM(140), SITE(100937), t161791, uint32_t(3)); }); })) - 0.5) * 0.7))), Value((0.07 + (0.09 * num(({ const Value t161792 = self; ({ const Value t161793[] = {Value(211.0), add(Value((num(j_69328) * 8.0)), i_69351), Value(e_69354)}; invoke(t161792, NM(140), SITE(100938), t161793, uint32_t(3)); }); }))))), Value(1.2), Value(({ double t161795 = ({ double t161794 = (num(j_69328) * 64.0); (t161794 + (num(i_69351) * 4.0)); }); (t161795 + e_69354); }))}; invoke(t161786, NM(1957), SITE(100939), t161787, uint32_t(5)); }); }), Value((truthy(double(i32(e_69354) & i32(1.0))) ? 1.16 : 0.74)), made(SHAPE(286), {Value(0.3)})}; call(area6_69332, undefined, t161785, uint32_t(3)); });
} }
}
return undefined;
}
// tog 56541
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value t_69455 = c[0]; Value T6_69456 = c[1]; Value up6_69457 = c[2]; Value t161973 = c[3]; if (t161973.undef()) t161973 = Value(0.5); Value r4_69458 = t161973; 
return Value(({ Value t161976 = ({ const Value t161974[] = {Value(Jmod(num(t_69455), num(T6_69456))), r4_69458, add(r4_69458, Value(0.6))}; call(G.ease3_1852, undefined, t161974, uint32_t(3)); }); (num(t161976) * (1.0 - num(({ const Value t161975[] = {Value(Jmod(num(t_69455), num(T6_69456))), add(add(r4_69458, Value(0.6)), up6_69457), add(add(r4_69458, Value(1.2)), up6_69457)}; call(G.ease3_1852, undefined, t161975, uint32_t(3)); })))); }));
}
// photo 56696
Value w10943(const Call& c) { (void)c;      
return made(SHAPE(714), {listed({Value(0.28), Value(0.1)}), listed({Value(0.26), Value(0.06)}), Value(0.03)});
}
// choice 61080
Value w11105(const Call& c) { (void)c;     Value kind3_70134 = c[0]; 
return (equal(kind3_70134, TX(55)) ? listed({TX(17), TX(11862), TX(392)}) : listed({TX(1387), TX(1561), TX(11862), TX(392)}));
}
// wordSize 62402
Value w11223(const Call& c) { (void)c;     Value S44_70629 = c[0]; 
return Value(((({ Value t164737 = get(S44_70629, NM(129), SITE(102578)); (num(t164737) - num(get(S44_70629, NM(60), SITE(102579)))); }) < 8.0) ? 0.8 : 1.0));
}
// function 63601
Value w11309(const Call& c) { (void)c;   const Value S44_70970 = c.fn->held_()[0]; const Value v_70976 = c.fn->held_()[1];  Value c2_70986 = c[0]; 
return ({ const Value t165965 = Value(function(w11310, "", 0, {S44_70970, c2_70986, v_70976}, 0)); call(t165965, undefined, nullptr, uint32_t(0)); });
}
// function 68130
static Sleeper g11397(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71228 = c[0]; 
Value a2_71229 = ({ const Value t167376 = S44_71228; ({ const Value t167377[] = {TX(1399), TX(13)}; invoke(t167376, NM(1129), SITE(104751), t167377, uint32_t(2)); }); }); Value b_71230 = ({ const Value t167378 = S44_71228; ({ const Value t167379[] = {TX(1168), TX(13)}; invoke(t167378, NM(1129), SITE(104752), t167379, uint32_t(2)); }); });
(void)({ const Value t167380 = b_71230; const Value t167382 = get(t167380, NM(7), SITE(104753)); const double t167383 = (num(t167382) - 1.0); set(t167380, NM(7), Value(t167383), SITE(104754)); t167383; });
Value m3_71231 = ({ const Value t167384 = S44_71228; ({ const Value t167385[] = {({ const Value t167386 = S44_71228; ({ const Value t167387[] = {TX(1342), TX(1119), TX(1118)}; invoke(t167386, NM(1128), SITE(104755), t167387, uint32_t(3)); }); }), TX(13)}; invoke(t167384, NM(1129), SITE(104756), t167385, uint32_t(2)); }); });
(void)({ const Value t167388 = m3_71231; const Value t167390 = get(t167388, NM(7), SITE(104757)); const double t167391 = (num(t167390) - 2.4); set(t167388, NM(7), Value(t167391), SITE(104758)); t167391; });
(void)({ const Value t167392 = S44_71228; ({ const Value t167393[] = {({ const Value t167394 = m3_71231; ({ const Value t167395[] = {Value((num(get(S44_71228, NM(7), SITE(104759))) - 2.0)), get(S44_71228, NM(493), SITE(104760))}; invoke(t167394, NM(1127), SITE(104761), t167395, uint32_t(2)); }); })}; invoke(t167392, NM(453), SITE(104762), t167393, uint32_t(1)); }); });
{ double i_71232 = 0.0;
for (; (i_71232 < 6.0); (i_71232 = (i_71232 + 1.0))) {
{
Value x_71233 = ({ Value t167399 = get(S44_71228, NM(7), SITE(104763)); add(t167399, ({ const Value t167397 = S44_71228; ({ const Value t167398[] = {Value((-3.0)), Value(3.0)}; invoke(t167397, NM(126), SITE(104764), t167398, uint32_t(2)); }); })); });
if (truthy(({ const Value t167400 = S44_71228; ({ const Value t167401[] = {Value(0.35)}; invoke(t167400, NM(124), SITE(104765), t167401, uint32_t(1)); }); }))) {
(void)({ const Value t167402 = S44_71228; ({ const Value t167403[] = {TX(1412), Value((-18.0)), a2_71229}; invoke(t167402, NM(1113), SITE(104766), t167403, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t167404 = S44_71228; ({ const Value t167405[] = {({ const Value t167406 = a2_71229; ({ const Value t167407[] = {x_71233, get(S44_71228, NM(493), SITE(104767)), made(SHAPE(281), {Value(true)})}; invoke(t167406, NM(1127), SITE(104768), t167407, uint32_t(3)); }); }), ({ const Value t167408 = b_71230; ({ const Value t167409[] = {add(x_71233, Value((truthy(double(i32(i_71232) & i32(1.0))) ? 0.8 : (-0.8)))), get(S44_71228, NM(493), SITE(104769)), made(SHAPE(281), {Value(true)})}; invoke(t167408, NM(1127), SITE(104770), t167409, uint32_t(3)); }); })}; invoke(t167404, NM(292), SITE(104771), t167405, uint32_t(2)); }); })});
if (truthy(({ const Value t167410 = S44_71228; ({ const Value t167411[] = {Value(0.12)}; invoke(t167410, NM(124), SITE(104772), t167411, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t167412 = a2_71229; ({ const Value t167413[] = {TX(1459), Value(1.6)}; invoke(t167412, NM(1131), SITE(104773), t167413, uint32_t(2)); }); })});
(void)({ const Value t167414 = S44_71228; ({ const Value t167415[] = {TX(1674), Value((-18.0)), a2_71229}; invoke(t167414, NM(1113), SITE(104774), t167415, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167416 = S44_71228; ({ const Value t167417[] = {({ const Value t167418 = m3_71231; ({ const Value t167419[] = {Value((num(get(a2_71229, NM(7), SITE(104775))) - 0.5)), get(S44_71228, NM(493), SITE(104776)), made(SHAPE(281), {Value(true)})}; invoke(t167418, NM(1127), SITE(104777), t167419, uint32_t(3)); }); }), ({ const Value t167420 = a2_71229; ({ const Value t167421[] = {TX(1570), Value(2.0)}; invoke(t167420, NM(1131), SITE(104778), t167421, uint32_t(2)); }); })}; invoke(t167416, NM(292), SITE(104779), t167417, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167422 = S44_71228; ({ const Value t167423[] = {({ const Value t167424 = m3_71231; ({ const Value t167425[] = {TX(1569), Value(4.0)}; invoke(t167424, NM(1131), SITE(104780), t167425, uint32_t(2)); }); }), ({ const Value t167426 = a2_71229; ({ const Value t167427[] = {TX(1570), Value(3.5)}; invoke(t167426, NM(1131), SITE(104781), t167427, uint32_t(2)); }); })}; invoke(t167422, NM(292), SITE(104782), t167423, uint32_t(2)); }); })});
}
}
}
} }
(void)({ const Value t167428 = m3_71231; ({ const Value t167429[] = {a2_71229}; invoke(t167428, NM(256), SITE(104783), t167429, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t167430 = m3_71231; ({ const Value t167431[] = {TX(1413), Value(2.0)}; invoke(t167430, NM(1131), SITE(104784), t167431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167432 = S44_71228; ({ const Value t167433[] = {({ const Value t167434 = m3_71231; ({ const Value t167435[] = {Value(1.0)}; invoke(t167434, NM(143), SITE(104785), t167435, uint32_t(1)); }); }), ({ const Value t167436 = a2_71229; ({ const Value t167437[] = {Value(1.0)}; invoke(t167436, NM(143), SITE(104786), t167437, uint32_t(1)); }); }), ({ const Value t167438 = b_71230; ({ const Value t167439[] = {Value(1.0)}; invoke(t167438, NM(143), SITE(104787), t167439, uint32_t(1)); }); })}; invoke(t167432, NM(292), SITE(104788), t167433, uint32_t(3)); }); })});
co_return undefined;
}
Value w11397(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11397(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68415
static Sleeper g11423(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71299 = c[0]; 
Value a2_71300 = ({ const Value t167979 = S44_71299; ({ const Value t167980[] = {({ const Value t167981 = S44_71299; ({ const Value t167982[] = {TX(1165), TX(1119), TX(1342)}; invoke(t167981, NM(1128), SITE(105162), t167982, uint32_t(3)); }); }), TX(13)}; invoke(t167979, NM(1129), SITE(105163), t167980, uint32_t(2)); }); });
(void)({ const Value t167983 = TX(11927); set(a2_71300, NM(510), t167983, SITE(105164)); t167983; });
Value c2_71301 = ({ const Value t167984 = S44_71299; ({ const Value t167985[] = {TX(1679), add(get(S44_71299, NM(7), SITE(105165)), Value(0.9)), get(S44_71299, NM(493), SITE(105166))}; invoke(t167984, NM(411), SITE(105167), t167985, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t167986 = a2_71300; ({ const Value t167987[] = {get(S44_71299, NM(7), SITE(105168)), get(S44_71299, NM(493), SITE(105169))}; invoke(t167986, NM(1127), SITE(105170), t167987, uint32_t(2)); }); })});
(void)({ const double t167988 = 1.0; set(a2_71300, NM(370), Value(t167988), SITE(105171)); t167988; });
{ double i_71302 = 0.0;
for (; (i_71302 < 6.0); (i_71302 = (i_71302 + 1.0))) {
{
(void)(co_await Each{({ const Value t167990 = a2_71300; ({ const Value t167991[] = {TX(1261), ({ const Value t167992 = S44_71299; ({ const Value t167993[] = {Value(3.0), Value(7.0)}; invoke(t167992, NM(126), SITE(105172), t167993, uint32_t(2)); }); })}; invoke(t167990, NM(1131), SITE(105173), t167991, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t167994 = a2_71300; ({ const Value t167995[] = {({ const Value t167996 = S44_71299; ({ const Value t167997[] = {TX(499), TX(498), TX(1209), TX(1121)}; invoke(t167996, NM(1128), SITE(105174), t167997, uint32_t(4)); }); }), ({ const Value t167998 = S44_71299; ({ const Value t167999[] = {Value(2.0), Value(5.0)}; invoke(t167998, NM(126), SITE(105175), t167999, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t167994, NM(1131), SITE(105176), t167995, uint32_t(3)); }); })});
}
} }
(void)({ const bool t168000 = true; set(c2_71301, NM(1135), Value(t168000), SITE(105177)); t168000; });
(void)(co_await Each{({ const Value t168001 = a2_71300; ({ const Value t168002[] = {TX(1237), Value(2.0)}; invoke(t168001, NM(1131), SITE(105178), t168002, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168003 = a2_71300; ({ const Value t168004[] = {Value(1.0)}; invoke(t168003, NM(143), SITE(105179), t168004, uint32_t(1)); }); })});
co_return undefined;
}
Value w11423(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11423(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 68747
Value w11462(const Call& c) { (void)c;     Value S44_71403 = c[0]; Value who3_71404 = c[1]; Value n3_71405 = c[2]; Value t168674 = c[3]; if (t168674.undef()) t168674 = TX(13); Value from4_71406 = t168674; Value t168675 = c[4]; if (t168675.undef()) t168675 = Value(1.0); Value gap3_71407 = t168675; 
return ({ const Value t168676 = global(NM(122), SITE(105650)); ({ const Value t168677[] = {made(SHAPE(6), {n3_71405}), Value(function(w11463, "", 2, {S44_71403, who3_71404, from4_71406, gap3_71407}, 2))}; invoke(t168676, NM(123), SITE(105651), t168677, uint32_t(2)); }); });
}
// own5 69286
Value w11465(const Call& c) { (void)c;     Value a2_71417 = c[0]; Value b_71418 = c[1]; 
return Value(({ Value t168689 = get(a2_71417, NM(846), SITE(105659)); equal(t168689, get(b_71418, NM(846), SITE(105660))); }));
}
// function 69440
Value w11475(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_71454 = c[0]; 
return Value((((((!equal(b_71454, self) && !truthy(get(b_71454, NM(1143), SITE(105780)))) && !truthy(get(b_71454, NM(1135), SITE(105781)))) && !equal(get(b_71454, NM(1163), SITE(105782)), self)) && less(({ const Value t168827[] = {Value(({ Value t168828 = get(b_71454, NM(7), SITE(105783)); (num(t168828) - num(get(self, NM(7), SITE(105784)))); }))}; call(G.abs8_2190, undefined, t168827, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t168829[] = {Value(({ Value t168830 = get(b_71454, NM(493), SITE(105785)); (num(t168830) - num(get(self, NM(493), SITE(105786)))); }))}; call(G.abs8_2190, undefined, t168829, uint32_t(1)); }), Value(0.3), 0)));
}
// still 69550
Value w11481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t168875 = ({ 0.0; undefined; }); set(self, NM(496), t168875, SITE(105833)); t168875; });
(void)({ const bool t168876 = false; set(self, NM(617), Value(t168876), SITE(105834)); t168876; });
(void)({ const Value t168877 = null; set(self, NM(1190), t168877, SITE(105835)); t168877; });
return undefined;
}
// pick 69725
Value w11498(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_71550 = restArgs(c, 0); 
if (truthy(({ const bool t169064 = equal(lengthOf(l_71550, SITE(106002)), Value(1.0)); !t169064 ? Value(t169064) : ({ const Value t169062 = global(NM(122), SITE(106003)); ({ const Value t169063[] = {element(l_71550, 0.0)}; invoke(t169062, NM(785), SITE(106004), t169063, uint32_t(1)); }); }); }))) {
(void)(l_71550 = element(l_71550, 0.0));
}
return ({ Value t169067 = l_71550; element(t169067, double(i32(({ Value t169066 = ({ const Value t169065 = self; invoke(t169065, NM(61), SITE(106005), nullptr, uint32_t(0)); }); (num(t169066) * num(lengthOf(l_71550, SITE(106006)))); })) | i32(0.0))); });
}
// function 70359
Value w11604(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_71881 = c.fn->held_()[0]; const Value P15_71873 = c.fn->held_()[1]; const Value b_71882 = c.fn->held_()[2];  const Value t170161 = c[0]; needObject(t170161); Value e_71883 = get(t170161, NM(476), SITE(107052)); 
double X_71884 = ({ Value t170162 = add(a2_71881, P15_71873); (num(t170162) - num(get(e_71883, NM(7), SITE(107053)))); }); double Y_71885 = ({ double t170163 = (30.0 - num(b_71882)); (t170163 - num(get(e_71883, NM(8), SITE(107054)))); });
return Value((({ Value t170166 = ({ const Value t170164[] = {Value(({ double t170165 = (X_71884 * num(get(e_71883, NM(186), SITE(107055)))); (t170165 + (Y_71885 * num(get(e_71883, NM(103), SITE(107056))))); }))}; call(G.abs8_2190, undefined, t170164, uint32_t(1)); }); less(t170166, add(get(e_71883, NM(60), SITE(107057)), Value(0.25)), 0); }) && ({ Value t170169 = ({ const Value t170167[] = {Value(({ double t170168 = (Y_71885 * num(get(e_71883, NM(186), SITE(107058)))); (t170168 - (X_71884 * num(get(e_71883, NM(103), SITE(107059))))); }))}; call(G.abs8_2190, undefined, t170167, uint32_t(1)); }); less(t170169, add(get(e_71883, NM(129), SITE(107060)), Value(0.25)), 0); })));
}
// bag 70725
Value w11668(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72212 = c[0]; Value a2_72213 = c[1]; Value x_72214 = c[2]; Value y_72215 = c[3]; Value m3_72216 = c[4]; Value t_72217 = c[5]; Value line10_72218 = c[6]; 
return ({ const Value t170709 = ({ const Value t170708[] = {K2_72212, a2_72213, x_72214, y_72215, m3_72216, line10_72218}; call(G.pen2_2212, undefined, t170708, uint32_t(6)); }); ({ const Value t170710[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.3), ({ const Value t170711[] = {({ const Value t170712 = get(a2_72213, NM(512), SITE(107385)); truthy(t170712) ? t170712 : TX(820); })}; call(t_72217, undefined, t170711, uint32_t(1)); })}; invoke(t170709, NM(476), SITE(107386), t170710, uint32_t(5)); }); });
}
// biplane 71268
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value c2_72614 = c[0]; Value x_72615 = c[1]; Value y_72616 = c[2]; Value m3_72617 = c[3]; Value d_72618 = c[4]; Value o_72619 = c[5]; 
double k_72620 = Jmax(num(m3_72617), 0.8);
(void)({ const Value t171550 = c2_72614; invoke(t171550, NM(35), SITE(107961), nullptr, uint32_t(0)); });
(void)({ const Value t171551 = c2_72614; ({ const Value t171552[] = {x_72615, y_72616}; invoke(t171551, NM(187), SITE(107962), t171552, uint32_t(2)); }); });
(void)({ const Value t171553 = c2_72614; ({ const Value t171554[] = {Value((num(d_72618) * k_72620)), Value(k_72620)}; invoke(t171553, NM(188), SITE(107963), t171554, uint32_t(2)); }); });
(void)({ const Value t171555 = get(o_72619, NM(190), SITE(107964)); set(c2_72614, NM(289), t171555, SITE(107965)); t171555; });
(void)({ const double t171556 = (0.7 / k_72620); set(c2_72614, NM(290), Value(t171556), SITE(107966)); t171556; });
(void)({ const Value t171557 = get(o_72619, NM(190), SITE(107967)); set(c2_72614, NM(27), t171557, SITE(107968)); t171557; });
(void)({ const Value t171558 = c2_72614; invoke(t171558, NM(119), SITE(107969), nullptr, uint32_t(0)); });
(void)({ const Value t171559 = c2_72614; ({ const Value t171560[] = {Value(1.5), Value(1.5), Value(0.34), Value(0.0), Value(G.TAU21_2218)}; invoke(t171559, NM(275), SITE(107970), t171560, uint32_t(5)); }); });
(void)({ const Value t171561 = c2_72614; invoke(t171561, NM(204), SITE(107971), nullptr, uint32_t(0)); });
(void)({ const Value t171562 = c2_72614; invoke(t171562, NM(119), SITE(107972), nullptr, uint32_t(0)); });
(void)({ const Value t171563 = c2_72614; ({ const Value t171564[] = {Value(1.9), Value(0.5)}; invoke(t171563, NM(326), SITE(107973), t171564, uint32_t(2)); }); });
(void)({ const Value t171565 = c2_72614; ({ const Value t171566[] = {Value(1.5), Value(1.5)}; invoke(t171565, NM(276), SITE(107974), t171566, uint32_t(2)); }); });
(void)({ const Value t171567 = c2_72614; ({ const Value t171568[] = {Value(1.0), Value(0.5)}; invoke(t171567, NM(276), SITE(107975), t171568, uint32_t(2)); }); });
(void)({ const Value t171569 = c2_72614; invoke(t171569, NM(291), SITE(107976), nullptr, uint32_t(0)); });
(void)({ const Value t171572 = ({ const Value t171570 = o_72619; ({ const Value t171571[] = {listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t171570, NM(178), SITE(107977), t171571, uint32_t(1)); }); }); set(c2_72614, NM(27), t171572, SITE(107978)); t171572; });
(void)({ const Value t171573 = c2_72614; invoke(t171573, NM(119), SITE(107979), nullptr, uint32_t(0)); });
(void)({ const Value t171574 = c2_72614; ({ const Value t171575[] = {Value(2.9), Value((-0.5))}; invoke(t171574, NM(326), SITE(107980), t171575, uint32_t(2)); }); });
(void)({ const Value t171576 = c2_72614; ({ const Value t171577[] = {Value(3.2), Value(0.0), Value(2.9), Value(0.5)}; invoke(t171576, NM(327), SITE(107981), t171577, uint32_t(4)); }); });
(void)({ const Value t171578 = c2_72614; ({ const Value t171579[] = {Value(0.5), Value(0.6)}; invoke(t171578, NM(276), SITE(107982), t171579, uint32_t(2)); }); });
(void)({ const Value t171580 = c2_72614; ({ const Value t171581[] = {Value((-3.5)), Value(0.1)}; invoke(t171580, NM(276), SITE(107983), t171581, uint32_t(2)); }); });
(void)({ const Value t171582 = c2_72614; ({ const Value t171583[] = {Value((-4.2)), Value((-0.3)), Value((-3.9)), Value((-1.15))}; invoke(t171582, NM(327), SITE(107984), t171583, uint32_t(4)); }); });
(void)({ const Value t171584 = c2_72614; ({ const Value t171585[] = {Value((-3.3)), Value((-1.2)), Value((-2.8)), Value((-0.35))}; invoke(t171584, NM(327), SITE(107985), t171585, uint32_t(4)); }); });
(void)({ const Value t171586 = c2_72614; ({ const Value t171587[] = {Value((-0.7)), Value((-0.5))}; invoke(t171586, NM(276), SITE(107986), t171587, uint32_t(2)); }); });
(void)({ const Value t171588 = c2_72614; ({ const Value t171589[] = {Value((-0.4)), Value((-0.35))}; invoke(t171588, NM(276), SITE(107987), t171589, uint32_t(2)); }); });
(void)({ const Value t171590 = c2_72614; ({ const Value t171591[] = {Value(0.1), Value((-0.5))}; invoke(t171590, NM(276), SITE(107988), t171591, uint32_t(2)); }); });
(void)({ const Value t171592 = c2_72614; invoke(t171592, NM(277), SITE(107989), nullptr, uint32_t(0)); });
(void)({ const Value t171593 = c2_72614; invoke(t171593, NM(204), SITE(107990), nullptr, uint32_t(0)); });
(void)({ const Value t171594 = c2_72614; invoke(t171594, NM(291), SITE(107991), nullptr, uint32_t(0)); });
(void)({ const Value t171595 = c2_72614; invoke(t171595, NM(119), SITE(107992), nullptr, uint32_t(0)); });
(void)({ const Value t171596 = c2_72614; ({ const Value t171597[] = {Value(0.9), Value((-1.6))}; invoke(t171596, NM(326), SITE(107993), t171597, uint32_t(2)); }); });
(void)({ const Value t171598 = c2_72614; ({ const Value t171599[] = {Value(0.8), Value(0.5)}; invoke(t171598, NM(276), SITE(107994), t171599, uint32_t(2)); }); });
(void)({ const Value t171600 = c2_72614; ({ const Value t171601[] = {Value(2.0), Value((-1.6))}; invoke(t171600, NM(326), SITE(107995), t171601, uint32_t(2)); }); });
(void)({ const Value t171602 = c2_72614; ({ const Value t171603[] = {Value(1.7), Value(0.5)}; invoke(t171602, NM(276), SITE(107996), t171603, uint32_t(2)); }); });
(void)({ const Value t171604 = c2_72614; ({ const Value t171605[] = {Value(2.0), Value((-1.6))}; invoke(t171604, NM(326), SITE(107997), t171605, uint32_t(2)); }); });
(void)({ const Value t171606 = c2_72614; ({ const Value t171607[] = {Value(0.8), Value(0.5)}; invoke(t171606, NM(276), SITE(107998), t171607, uint32_t(2)); }); });
(void)({ const Value t171608 = c2_72614; invoke(t171608, NM(291), SITE(107999), nullptr, uint32_t(0)); });
(void)({ const Value t171609 = c2_72614; ({ const Value t171610[] = {Value(0.5), Value((-1.78)), Value(1.8), Value(0.22)}; invoke(t171609, NM(46), SITE(108000), t171610, uint32_t(4)); }); });
(void)({ const Value t171611 = c2_72614; ({ const Value t171612[] = {Value(0.4), Value(0.45), Value(1.7), Value(0.22)}; invoke(t171611, NM(46), SITE(108001), t171612, uint32_t(4)); }); });
(void)({ const Value t171613 = get(o_72619, NM(190), SITE(108002)); set(c2_72614, NM(27), t171613, SITE(108003)); t171613; });
(void)({ const Value t171614 = c2_72614; invoke(t171614, NM(119), SITE(108004), nullptr, uint32_t(0)); });
(void)({ const Value t171615 = c2_72614; ({ const Value t171616[] = {Value((-0.35)), Value((-0.62)), Value(0.24), Value(0.0), Value(G.TAU21_2218)}; invoke(t171615, NM(275), SITE(108005), t171616, uint32_t(5)); }); });
(void)({ const Value t171617 = c2_72614; invoke(t171617, NM(204), SITE(108006), nullptr, uint32_t(0)); });
(void)({ const double t171618 = 0.5; set(c2_72614, NM(30), Value(t171618), SITE(108007)); t171618; });
(void)({ const Value t171619 = c2_72614; invoke(t171619, NM(119), SITE(108008), nullptr, uint32_t(0)); });
(void)({ const Value t171620 = c2_72614; ({ const Value t171621[] = {Value(3.15), Value((-1.1))}; invoke(t171620, NM(326), SITE(108009), t171621, uint32_t(2)); }); });
(void)({ const Value t171622 = c2_72614; ({ const Value t171623[] = {Value(3.15), Value(1.1)}; invoke(t171622, NM(276), SITE(108010), t171623, uint32_t(2)); }); });
(void)({ const Value t171624 = c2_72614; invoke(t171624, NM(291), SITE(108011), nullptr, uint32_t(0)); });
(void)({ const double t171625 = 1.0; set(c2_72614, NM(30), Value(t171625), SITE(108012)); t171625; });
(void)({ const Value t171626 = c2_72614; invoke(t171626, NM(40), SITE(108013), nullptr, uint32_t(0)); });
return undefined;
}
// foot2 71762
Value w11735(const Call& c) { (void)c;     Value u_72683 = c[0]; Value duty_72684 = c[1]; Value reach9_72685 = c[2]; Value up6_72686 = c[3]; 
(void)(u_72683 = Value(({ Value t171839 = u_72683; (num(t171839) - std::floor(num(u_72683))); })));
if (less(u_72683, duty_72684, 0)) {
return listed({Value((num(reach9_72685) * (1.0 - ((2.0 * num(u_72683)) / num(duty_72684))))), Value(0.0)});
}
double t_72687 = ({ double t171840 = (num(u_72683) - num(duty_72684)); (t171840 / (1.0 - num(duty_72684))); }); double e_72688 = ((t_72687 * t_72687) * (3.0 - (2.0 * t_72687)));
return listed({Value((num(reach9_72685) * ((2.0 * e_72688) - 1.0))), Value((num(up6_72686) * std::sin((M_PI * t_72687))))});
}
// function 73274
Value w11898(const Call& c) { Globals& G = *now_; (void)c;   const double ca_73410 = num(c.fn->held_()[0]); const double sa_73411 = num(c.fn->held_()[1]); const Value s0_73412 = c.fn->held_()[2]; const Value s1_73413 = c.fn->held_()[3]; const Value ph_73406 = c.fn->held_()[4]; const Value torn_73414 = c.fn->held_()[5]; const Value p_73408 = c.fn->held_()[6]; const Value gap3_73415 = c.fn->held_()[7];  Value U2_73416 = c[0]; Value Z7_73417 = c[1]; Value lod_73418 = c[2]; 
double x_73419 = ({ double t172926 = (num(U2_73416) * ca_73410); (t172926 + (num(Z7_73417) * sa_73411)); }); double y_73420 = ({ double t172927 = ((-num(U2_73416)) * sa_73411); (t172927 + (num(Z7_73417) * ca_73410)); }); Value m3_73421 = ({ const Value t172928[] = {add(Value((x_73419 * 0.05)), s0_73412), ({ Value t172929 = add(Value((y_73420 * 0.05)), s1_73413); add(t172929, Value((num(ph_73406) * 0.005))); })}; call(G.fb_2264, undefined, t172928, uint32_t(2)); }); double w_73422 = (0.1 * num(m3_73421)); Value n3_73423 = ({ const Value t172930[] = {add(add(Value(((x_73419 * 0.125) * num(torn_73414))), s1_73413), Value(w_73422)), Value(((y_73420 * 0.135) + w_73422))}; call(G.fb_2264, undefined, t172930, uint32_t(2)); }); Value g_73424 = ({ const Value t172931[] = {({ Value t172932 = add(add(Value((x_73419 * 0.15)), s0_73412), Value((0.5 * w_73422))); add(t172932, Value((0.06 * num(n3_73423)))); }), ({ Value t172933 = add(Value((y_73420 * 0.17)), s1_73413); add(t172933, Value((0.06 * num(n3_73423)))); })}; call(G.wo_2265, undefined, t172931, uint32_t(2)); }); Value g2_73425 = ({ const Value t172934[] = {({ Value t172935 = add(Value((x_73419 * 0.36)), s1_73413); add(t172935, Value((0.05 * num(n3_73423)))); }), ({ Value t172936 = add(Value((y_73420 * 0.4)), s0_73412); add(t172936, Value((0.05 * num(n3_73423)))); })}; call(G.wo_2265, undefined, t172934, uint32_t(2)); }); Value f3_73426 = ({ const Value t172937[] = {Value(((x_73419 * 0.44) + (0.12 * num(n3_73423)))), add(Value((y_73420 * 0.52)), s0_73412)}; call(G.fb_2264, undefined, t172937, uint32_t(2)); }); Value e_73427 = ({ const Value t172938[] = {add(Value((x_73419 * 1.25)), s1_73413), Value((y_73420 * 1.5))}; call(G.fb_2264, undefined, t172938, uint32_t(2)); }); double d_73428 = ({ double t172947 = ({ double t172945 = ({ double t172939 = (truthy(get(p_73408, NM(417), SITE(108528))) ? 0.66 : 0.56); (t172939 + (1.15 * num(m3_73421))); }); (t172945 + ({ double t172944 = ({ double t172942 = ({ double t172940 = (0.66 * num(n3_73423)); (t172940 + (0.72 * (num(g_73424) - 0.52))); }); (t172942 + ({ double t172941 = (0.26 * num(lod_73418)); (t172941 * (num(g2_73425) - 0.5)); })); }); (t172944 * num(({ const Value t172943[] = {Value(0.45), Value(1.0), lod_73418}; call(G.mix3_265, undefined, t172943, uint32_t(3)); }))); })); }); (t172947 + ((({ double t172946 = (0.22 * num(f3_73426)); (t172946 + ((0.09 * num(e_73427)) * num(lod_73418))); }) * num(lod_73418)) * num(lod_73418))); });
Value k_73429 = Value(1.0);
if (truthy(get(p_73408, NM(417), SITE(108529)))) {
{
double t_73430 = (1.0 / num(Z7_73417));
(void)(k_73429 = ({ const Value t172948[] = {Value(({ double t172953 = ({ double t172951 = ({ double t172950 = (t_73430 - num(get(p_73408, NM(417), SITE(108530)))); (t172950 - (0.06 * num(({ const Value t172949[] = {Value((((num(U2_73416) * t_73430) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_2264, undefined, t172949, uint32_t(2)); })))); }); (t172951 - (0.016 * num(n3_73423))); }); (t172953 - (({ double t172952 = (0.02 * num(f3_73426)); (t172952 + (0.012 * num(e_73427))); }) * num(lod_73418))); })), Value((-0.006)), Value(0.034)}; call(G.ease_267, undefined, t172948, uint32_t(3)); }));
}
}
(void)(G.A_2266 = Value(({ Value t172958 = ({ const Value t172954[] = {Value(({ Value t172957 = ({ const Value t172955[] = {Value(d_73428), Value((num(gap3_73415) - 0.16)), add(gap3_73415, Value(0.34))}; call(G.ease_267, undefined, t172955, uint32_t(3)); }); (num(t172957) * (0.6 + (0.4 * num(({ const Value t172956[] = {Value(d_73428), Value(0.15), Value(0.62)}; call(G.ease_267, undefined, t172956, uint32_t(3)); }))))); }))}; call(G.clamp4_264, undefined, t172954, uint32_t(1)); }); (num(t172958) * num(k_73429)); })));
(void)(G.H3_2267 = Value(((0.16 * d_73428) * num(lod_73418))));
(void)(G.O_2268 = ({ const Value t172959[] = {({ Value t172961 = ({ const Value t172960[] = {Value(d_73428), Value(0.1), Value(0.92)}; call(G.ease_267, undefined, t172960, uint32_t(3)); }); add(t172961, Value(((0.1 * num(f3_73426)) * num(lod_73418)))); })}; call(G.clamp4_264, undefined, t172959, uint32_t(1)); }));
return undefined;
}
// great_ 74023
Value w11933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_73598 = c[0]; Value kind3_73599 = c[1]; Value want_73600 = c[2]; Value in__73601 = c[3]; Value swift_73602 = c[4]; Value may_73603 = c[5]; Value t173297 = c[6]; if (t173297.undef()) t173297 = Value(false); Value kin5_73604 = t173297; 
Value T6_73605 = element(({ Value t173298 = G.PACE2_2328; element(t173298, (truthy(swift_73602) ? TX(752) : TX(5063))); }), kind3_73599); bool yes_73606 = less(want_73600, Value(((less(get(q2_73598, NM(296), SITE(108797)), Value(0.0), 1) && !truthy(get(q2_73598, NM(1298), SITE(108798)))) ? 0.08 : 0.2)), 1);
if (truthy(({ const Value t173303 = ({ const Value t173301 = get(self, NM(485), SITE(108799)); truthy(t173301) ? t173301 : Value((!truthy(in__73601) && !truthy(({ const Value t173300 = ({ const Value t173299 = kin5_73604; !truthy(t173299) ? t173299 : Value(less(get(q2_73598, NM(296), SITE(108800)), Value(0.0), 1)); }); !truthy(t173300) ? t173300 : Value(!yes_73606); })))); }); truthy(t173303) ? t173303 : ({ const bool t173302 = less(get(q2_73598, NM(296), SITE(108801)), Value(0.0), 0); !t173302 ? Value(t173302) : get(self, NM(3164), SITE(108802)); }); }))) {
{
(void)({ const double t173304 = (yes_73606 ? 1.0 : 0.0); set(q2_73598, NM(296), Value(t173304), SITE(108803)); t173304; });
(void)({ const double t173305 = 1.0; set(q2_73598, NM(116), Value(t173305), SITE(108804)); t173305; });
(void)({ const bool t173306 = false; set(q2_73598, NM(1298), Value(t173306), SITE(108805)); t173306; });
if (!yes_73606) {
(void)({ const double t173307 = 0.0; set(q2_73598, NM(442), Value(t173307), SITE(108806)); t173307; });
}
return Value(false);
}
}
if (less(get(q2_73598, NM(296), SITE(108807)), Value(0.0), 0)) {
(void)({ const double t173308 = 0.0; set(q2_73598, NM(296), Value(t173308), SITE(108808)); t173308; });
}
if (equal(get(q2_73598, NM(296), SITE(108809)), Value(0.0))) {
{
if (!yes_73606) {
return Value(false);
}
if (!truthy(may_73603)) {
return Value(true);
}
(void)({ const double t173309 = 0.0001; set(q2_73598, NM(296), Value(t173309), SITE(108810)); t173309; });
(void)({ const double t173310 = 1.0; set(q2_73598, NM(116), Value(t173310), SITE(108811)); t173310; });
(void)({ const bool t173311 = false; set(q2_73598, NM(1298), Value(t173311), SITE(108812)); t173311; });
}
}
if (!yes_73606) {
(void)({ const bool t173312 = true; set(q2_73598, NM(1298), Value(t173312), SITE(108813)); t173312; });
} else {
if (truthy(({ const Value t173313 = get(q2_73598, NM(1298), SITE(108814)); !truthy(t173313) ? t173313 : Value(less(get(q2_73598, NM(116), SITE(108815)), Value(0.85), 1)); }))) {
(void)({ const bool t173314 = false; set(q2_73598, NM(1298), Value(t173314), SITE(108816)); t173314; });
}
}
if (truthy(get(q2_73598, NM(1298), SITE(108817)))) {
{
(void)({ const Value t173315 = q2_73598; const Value t173317 = get(t173315, NM(116), SITE(108818)); const double t173318 = (num(t173317) - ({ Value t173319 = get(self, NM(1307), SITE(108819)); (num(t173319) / num(element(T6_73605, 1.0))); })); set(t173315, NM(116), Value(t173318), SITE(108820)); t173318; });
if (less(get(q2_73598, NM(116), SITE(108821)), Value(0.0), 2)) {
{
(void)({ const double t173320 = 0.0; set(q2_73598, NM(296), Value(t173320), SITE(108822)); t173320; });
(void)({ const double t173321 = 1.0; set(q2_73598, NM(116), Value(t173321), SITE(108823)); t173321; });
(void)({ const bool t173322 = false; set(q2_73598, NM(1298), Value(t173322), SITE(108824)); t173322; });
(void)({ const double t173323 = 0.0; set(q2_73598, NM(442), Value(t173323), SITE(108825)); t173323; });
}
}
}
} else {
{
(void)({ const double t173326 = Jmin(1.0, num(({ Value t173325 = get(q2_73598, NM(296), SITE(108826)); add(t173325, Value(({ Value t173324 = get(self, NM(1307), SITE(108827)); (num(t173324) / num(element(T6_73605, 0.0))); }))); }))); set(q2_73598, NM(296), Value(t173326), SITE(108828)); t173326; });
(void)({ const double t173329 = Jmin(1.0, num(({ Value t173328 = get(q2_73598, NM(116), SITE(108829)); add(t173328, Value(({ Value t173327 = get(self, NM(1307), SITE(108830)); (num(t173327) / num(element(T6_73605, 1.0))); }))); }))); set(q2_73598, NM(116), Value(t173329), SITE(108831)); t173329; });
}
}
return Value(false);
}
// litter 77431
Value w12157(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75292 = c[0]; Value A3_75293 = c[1]; 
const Value t177761 = K2_75292; needObject(t177761); Value c2_75294 = get(t177761, NM(186), SITE(112710)); Value css12_75295 = get(t177761, NM(555), SITE(112711)); Value L5_75296 = get(t177761, NM(207), SITE(112712)); Value here3_75297 = get(t177761, NM(501), SITE(112713)); Value f3_75298 = get(t177761, NM(116), SITE(112714)); Value dz_75299 = get(t177761, NM(587), SITE(112715)); Value PX_75300 = get(t177761, NM(592), SITE(112716)); Value PY_75301 = get(t177761, NM(593), SITE(112717)); Value world_75302 = get(t177761, NM(500), SITE(112718)); Value box11_75303 = get(t177761, NM(476), SITE(112719)); Value time_75304 = get(t177761, NM(502), SITE(112720)); Value W9_75305 = get(self, NM(997), SITE(112721));
if (!truthy(get(W9_75305, NM(3197), SITE(112722)))) {
return undefined;
}
Value l_75306 = f2025(K2_75292, W9_75305, get(K2_75292, NM(103), SITE(112723))); double down5_75307 = std::cos(num(get(W9_75305, NM(123), SITE(112724))));
double e_75308 = 0.0;
for (Walk t177762(l_75306); t177762.next();) { Value q2_75309 = t177762.now();
{
(e_75308 = (e_75308 + 1.0));
double N8_75310 = Jmax(1.0, Jround(({ double t177763 = (num(get(q2_75309, NM(126), SITE(112725))) * 0.17); (t177763 * num(get(self, NM(802), SITE(112726)))); })));
{ double k_75311 = 0.0;
for (; ({ double t177765 = k_75311; less(Value(t177765), lengthOf(get(q2_75309, NM(1388), SITE(112727)), SITE(112728)), 0); }); (k_75311 = (k_75311 + 1.0))) {
{
(void)({ const Value t177766 = c2_75294; invoke(t177766, NM(119), SITE(112729), nullptr, uint32_t(0)); });
{ Value i_75312 = Value(k_75311);
for (; less(i_75312, Value(N8_75310), 0); (void)(i_75312 = ({ Value t177767 = i_75312; add(t177767, lengthOf(get(q2_75309, NM(1388), SITE(112730)), SITE(112731))); }))) {
{
Value id_75313 = ({ Value t177769 = i_75312; add(t177769, Value((100.0 * e_75308))); }); double z_75314 = (18.0 + (44.0 * num(({ const Value t177770[] = {Value(51.0), id_75313}; call(G.hash_268, undefined, t177770, uint32_t(2)); })))); double m3_75315 = (num(f3_75298) / num(add(Value(z_75314), dz_75299))); double G22_75316 = (((num(get(box11_75303, NM(4), SITE(112732))) * (z_75314 + 26.0)) / num(f3_75298)) + 8.0); double X0_75317 = (num(({ Value t177773 = get(K2_75292, NM(103), SITE(112733)); add(t177773, Value((({ Value t177772 = get(box11_75303, NM(7), SITE(112734)); (num(t177772) - num(({ const Value t177771[] = {get(K2_75292, NM(103), SITE(112735)), Value(1.0)}; call(PX_75300, undefined, t177771, uint32_t(2)); }))); }) / m3_75315))); })) - 4.0); Value die2_75318 = ({ const Value t177774[] = {Value(53.0), id_75313}; call(G.hash_268, undefined, t177774, uint32_t(2)); }); const Value t177778 = listOf(({ const Value t177775[] = {({ const Value t177776[] = {Value(52.0), id_75313}; call(G.hash_268, undefined, t177776, uint32_t(2)); }), Value(G22_75316), Value((({ Value t177777 = get(self, NM(1300), SITE(112736)); (num(t177777) * (0.7 + (0.3 * num(die2_75318)))); }) + X0_75317))}; call(G.pass_2386, undefined, t177775, uint32_t(3)); })); Value d_75319 = element(t177778, 0.0); Value j_75320 = element(t177778, 1.0); Value X_75321 = add(Value(X0_75317), d_75319);
if (((z_75314 > 27.4) && (z_75314 < 36.6))) {
continue;
}
Value come_75322 = Value(1.0); double up6_75323 = 0.0;
Value r4_75324 = ({ const Value t177779[] = {Value(55.0), id_75313, j_75320}; call(G.hash_268, undefined, t177779, uint32_t(3)); });
if (truthy(get(q2_75309, NM(780), SITE(112737)))) {
{
Value u_75331 = ({ const Value t177780[] = {Value(({ double t177782 = ({ double t177781 = (num(time_75304) * 0.045); (t177781 * (0.7 + (0.6 * num(die2_75318)))); }); (t177782 + (num(die2_75318) * 7.0)); }))}; call(G.frac2_2387, undefined, t177780, uint32_t(1)); });
if (less(u_75331, get(q2_75309, NM(87), SITE(112738)), 1)) {
continue;
}
double v_75332 = (num(u_75331) / num(get(q2_75309, NM(87), SITE(112739))));
(void)(come_75322 = Value(({ Value t177785 = ({ const Value t177783[] = {Value(v_75332), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t177783, uint32_t(3)); }); (num(t177785) * (1.0 - num(({ const Value t177784[] = {Value(v_75332), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t177784, uint32_t(3)); })))); })));
(void)(up6_75323 = ({ double t177787 = ({ Value t177786 = get(q2_75309, NM(227), SITE(112740)); (num(t177786) * (0.35 + (0.65 * num(r4_75324)))); }); (t177787 - ((equal(get(q2_75309, NM(83), SITE(112741)), TX(1822)) ? 0.3 : (0.8 * 4.9)) * v_75332)); }));
if ((up6_75323 < 0.03)) {
continue;
}
}
} else {
{
(void)(come_75322 = ({ const Value t177788[] = {({ Value t177791 = ({ const Value t177789 = W9_75305; ({ const Value t177790[] = {Value(((-(num(X_75321) - num(get(K2_75292, NM(103), SITE(112742))))) * down5_75307))}; invoke(t177789, NM(3197), SITE(112743), t177790, uint32_t(1)); }); }); add(t177791, Value((0.3 * (num(die2_75318) - 0.5)))); }), get(q2_75309, NM(319), SITE(112744)), get(q2_75309, NM(320), SITE(112745))}; call(G.ease_267, undefined, t177788, uint32_t(3)); }));
if (less(come_75322, Value(0.05), 0)) {
continue;
}
(void)(up6_75323 = (0.05 + ({ double t177794 = ({ double t177793 = ((num(get(q2_75309, NM(227), SITE(112746))) * num(r4_75324)) * num(r4_75324)); (t177793 * (0.45 + (0.55 * std::fabs(std::sin(num(({ double t177792 = (num(time_75304) * num(add(Value(1.1), die2_75318))); add(Value(t177792), i_75312); }))))))); }); (t177794 * (0.4 + (0.6 * num(come_75322)))); })));
}
}
Value x_75325 = ({ const Value t177795[] = {X_75321, Value(z_75314)}; call(PX_75300, undefined, t177795, uint32_t(2)); }); Value y_75326 = ({ const Value t177796[] = {({ Value t177799 = ({ const Value t177797 = world_75302; ({ const Value t177798[] = {X_75321}; invoke(t177797, NM(42), SITE(112747), t177798, uint32_t(1)); }); }); add(t177799, Value(up6_75323)); }), Value(z_75314)}; call(PY_75301, undefined, t177796, uint32_t(2)); }); double a2_75327 = ({ double t177800 = Jmax(0.7, ((num(get(q2_75309, NM(111), SITE(112748))) * 3.2) * m3_75315)); (t177800 * num(come_75322)); });
if (!equal(get(q2_75309, NM(83), SITE(112749)), TX(28))) {
{
if (less(get(q2_75309, NM(111), SITE(112750)), Value(0.012), 0)) {
{
double t_75333 = Jmin(14.0, ((std::fabs((num(get(here3_75297, NM(578), SITE(112751))) - 0.0)) * 0.02) * m3_75315));
(void)({ const Value t177801 = c2_75294; ({ const Value t177802[] = {Value((num(x_75325) - t_75333)), Value((num(y_75326) - (0.5 * a2_75327))), Value((2.0 * t_75333)), Value(a2_75327)}; invoke(t177801, NM(120), SITE(112752), t177802, uint32_t(4)); }); });
}
} else {
(void)({ const Value t177803 = c2_75294; ({ const Value t177804[] = {Value((num(x_75325) - (a2_75327 * 0.5))), Value((num(y_75326) - (a2_75327 * 0.5))), Value(a2_75327), Value(a2_75327)}; invoke(t177803, NM(120), SITE(112753), t177804, uint32_t(4)); }); });
}
continue;
}
}
double o_75328 = ({ double t177806 = (num(time_75304) * (3.0 + (5.0 * num(({ const Value t177805[] = {Value(56.0), id_75313}; call(G.hash_268, undefined, t177805, uint32_t(2)); }))))); (t177806 + (num(i_75312) * 1.7)); }); double C7_75329 = (std::cos(o_75328) * a2_75327); double B14_75330 = (std::sin((o_75328 * 1.3)) * a2_75327);
(void)({ const Value t177807 = c2_75294; ({ const Value t177808[] = {Value((num(x_75325) - C7_75329)), Value((num(y_75326) - B14_75330))}; invoke(t177807, NM(326), SITE(112754), t177808, uint32_t(2)); }); });
(void)({ const Value t177809 = c2_75294; ({ const Value t177810[] = {add(x_75325, Value((B14_75330 * 0.4))), Value((num(y_75326) - (C7_75329 * 0.4)))}; invoke(t177809, NM(276), SITE(112755), t177810, uint32_t(2)); }); });
(void)({ const Value t177811 = c2_75294; ({ const Value t177812[] = {add(x_75325, Value(C7_75329)), add(y_75326, Value(B14_75330))}; invoke(t177811, NM(276), SITE(112756), t177812, uint32_t(2)); }); });
(void)({ const Value t177813 = c2_75294; ({ const Value t177814[] = {Value((num(x_75325) - (B14_75330 * 0.4))), add(y_75326, Value((C7_75329 * 0.4)))}; invoke(t177813, NM(276), SITE(112757), t177814, uint32_t(2)); }); });
(void)({ const Value t177815 = c2_75294; invoke(t177815, NM(277), SITE(112758), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t177820 = ({ const Value t177816[] = {({ const Value t177817 = L5_75296; ({ const Value t177818[] = {({ Value t177819 = get(q2_75309, NM(1388), SITE(112759)); element(t177819, k_75311); })}; invoke(t177817, NM(193), SITE(112760), t177818, uint32_t(1)); }); }), Value((equal(get(q2_75309, NM(83), SITE(112761)), TX(1821)) ? 0.45 : 0.9))}; call(css12_75295, undefined, t177816, uint32_t(2)); }); set(c2_75294, NM(27), t177820, SITE(112762)); t177820; });
(void)({ const Value t177821 = c2_75294; invoke(t177821, NM(204), SITE(112763), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// function 77650
Value w12179(const Call& c) { (void)c;   const Value q2_75423 = c.fn->held_()[0];  const Value t177955 = listOf(c[0]); Value u_75424 = element(t177955, 0.0); Value v_75425 = element(t177955, 1.0); 
return ({ const Value t177956 = q2_75423; ({ const Value t177957[] = {u_75424, v_75425}; invoke(t177956, NM(45), SITE(112859), t177957, uint32_t(2)); }); });
}
// function 78253
Value w12244(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75664 = c.fn->held_()[0]; const Value f3_75665 = c.fn->held_()[1]; const Value d_75666 = c.fn->held_()[2]; const Value w_75667 = c.fn->held_()[3];  Value p2_75677 = c[0]; 
return ({ const Value t178751[] = {p2_75677, s2_75664, f3_75665, d_75666, w_75667}; call(G.head3_2456, undefined, t178751, uint32_t(5)); });
}
// extras 78346
Value w12267(const Call& c) { (void)c;      
return undefined;
}
// hex4 78352
Value w12269(const Call& c) { (void)c;     Value r4_75719 = c[0]; Value t178883 = c[1]; if (t178883.undef()) t178883 = Value(6.0); Value n3_75720 = t178883; 
return ({ const Value t178884 = global(NM(122), SITE(113374)); ({ const Value t178885[] = {made(SHAPE(6), {n3_75720}), Value(function(w12270, "", 2, {n3_75720, r4_75719}, 2))}; invoke(t178884, NM(123), SITE(113375), t178885, uint32_t(2)); }); });
}
// stutter 80728
Value w12421(const Call& c) { Globals& G = *now_; (void)c;     Value u_76430 = c[0]; 
return Value((less(u_76430, Value(0.0), 2) ? 0.0 : (less(u_76430, Value(1.0), 3) ? 1.0 : (less(u_76430, Value(0.22), 0) ? (num(({ const Value t180162[] = {Value((num(u_76430) / 0.22))}; call(G.S12_2591, undefined, t180162, uint32_t(1)); })) * 0.5) : (less(u_76430, Value(0.4), 0) ? (0.5 - (0.38 * num(({ const Value t180163[] = {Value(((num(u_76430) - 0.22) / 0.18))}; call(G.S12_2591, undefined, t180163, uint32_t(1)); })))) : (0.12 + (0.88 * num(({ const Value t180164[] = {Value(((num(u_76430) - 0.4) / 0.6))}; call(G.S12_2591, undefined, t180164, uint32_t(1)); })))))))));
}
// constructor 80849
Value w12430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t180232 = Value(array()); set(self, NM(221), t180232, SITE(114159)); t180232; });
(void)({ const Value t180233 = null; set(self, NM(207), t180233, SITE(114160)); t180233; });
(void)({ const double t180234 = 0.0; set(self, NM(126), Value(t180234), SITE(114161)); t180234; });
(void)({ const Value t180237 = ({ const Value t180235[] = {Value((({ double t180236 = G.TX_2585; (t180236 * G.TY_2586); }) * 4.0))}; construct(global(NM(205), SITE(114162)), t180235, uint32_t(1)); }); set(self, NM(1434), t180237, SITE(114163)); t180237; });
return self;
}
// halfOf2 80889
Value w12436(const Call& c) { (void)c;     Value sky3_76474 = c[0]; 
return Value((-std::sin(num(get(get(sky3_76474, NM(575), SITE(114202)), NM(1746), SITE(114203))))));
}
// hexOf2 81140
Value w12448(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76529 = c[0]; 
return add(TX(1788), ({ const Value t180436 = ({ const Value t180434 = Value(({ double t180433 = ({ double t180431 = (double(int32_t(u32(1.0) << (u32(24.0) & 31))) + double(int32_t(u32(num(({ const Value t180429[] = {element(c2_76529, 0.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180429, uint32_t(3)); }))) << (u32(16.0) & 31)))); (t180431 + double(int32_t(u32(num(({ const Value t180430[] = {element(c2_76529, 1.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180430, uint32_t(3)); }))) << (u32(8.0) & 31)))); }); (t180433 + double(i32(num(({ const Value t180432[] = {element(c2_76529, 2.0), Value(0.0), Value(255.0)}; call(G.clamp4_264, undefined, t180432, uint32_t(3)); }))) | i32(0.0))); })); ({ const Value t180435[] = {Value(16.0)}; invoke(t180434, NM(1193), SITE(114349), t180435, uint32_t(1)); }); }); ({ const Value t180437[] = {Value(1.0)}; invoke(t180436, NM(74), SITE(114350), t180437, uint32_t(1)); }); }));
}
// firm 81353
Value w12459(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76627 = c[0]; Value z_76628 = c[1]; Value t180652 = c[2]; if (t180652.undef()) t180652 = Value(0.0); Value side8_76629 = t180652; 
Value id_76630 = add(add(Value((num(add(Value((Jround((num(X_76627) * 2.0)) * 1024.0)), z_76628)) * 3.0)), side8_76629), Value(1.0)); Value was_76631 = ({ const Value t180653 = get(self, NM(3249), SITE(114443)); ({ const Value t180654[] = {id_76630}; invoke(t180653, NM(75), SITE(114444), t180654, uint32_t(1)); }); });
if (!equal(was_76631, ({ 0.0; undefined; }))) {
return was_76631;
}
bool ok2_76632 = true;
if (less(get(get(self, NM(3249), SITE(114445)), NM(111), SITE(114446)), Value(3000.0), 1)) {
(void)({ const Value t180655 = get(self, NM(3249), SITE(114447)); invoke(t180655, NM(530), SITE(114448), nullptr, uint32_t(0)); });
}
if (less(side8_76629, Value(0.0), 2)) {
{
(void)({ const Value t180656 = self; ({ const Value t180657[] = {X_76627, Value(1000000000.0), Value(0.0)}; invoke(t180656, NM(622), SITE(114449), t180657, uint32_t(3)); }); });
for (Walk t180658(get(self, NM(530), SITE(114450))); t180658.next();) { Value i_76633 = t180658.now();
if (((equal(get(i_76633, NM(478), SITE(114451)), TX(12329)) && less(z_76628, add(get(i_76633, NM(493), SITE(114452)), Value(30.0)), 0)) && (std::fabs((num(X_76627) - num(get(i_76633, NM(103), SITE(114453))))) < 78.0))) {
(void)(ok2_76632 = false);
}
}
}
}
for (Walk t180659(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t180659.next();) { const Value t180660 = listOf(t180659.now()); Value a2_76634 = element(t180660, 0.0); Value b_76635 = element(t180660, 1.0);
if (truthy(({ const bool t180666 = (ok2_76632 && less(add(z_76628, b_76635), Value(30.0), 1)); !t180666 ? Value(t180666) : ({ const bool t180665 = less(({ const Value t180661 = self; ({ const Value t180662[] = {add(X_76627, a2_76634), add(z_76628, b_76635), side8_76629}; invoke(t180661, NM(599), SITE(114454), t180662, uint32_t(3)); }); }), Value(0.6), 1); t180665 ? Value(t180665) : ({ const Value t180663 = get(self, NM(615), SITE(114455)); ({ const Value t180664[] = {add(X_76627, a2_76634), add(z_76628, b_76635)}; invoke(t180663, NM(754), SITE(114456), t180664, uint32_t(2)); }); }); }); }))) {
(void)(ok2_76632 = false);
}
}
(void)({ const Value t180667 = get(self, NM(3249), SITE(114457)); ({ const Value t180668[] = {id_76630, Value(ok2_76632)}; invoke(t180667, NM(76), SITE(114458), t180668, uint32_t(2)); }); });
return Value(ok2_76632);
}
// function 81729
Value w12500(const Call& c) { (void)c;   const double top3_76909 = num(c.fn->held_()[0]);  Value q2_76920 = c[0]; 
return listed({Value((num(element(q2_76920, 0.0)) / top3_76909)), Value((num(element(q2_76920, 1.0)) / top3_76909)), Value((num(element(q2_76920, 2.0)) / top3_76909)), Value((num(element(q2_76920, 3.0)) / top3_76909)), element(q2_76920, 4.0)});
}
// icefall 87229
Value w12563(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77332 = c[0]; Value i_77333 = c[1]; Value T6_77334 = c[2]; 
Value g_77335 = ({ const Value t182230 = K2_77332; ({ const Value t182231[] = {Value(0.34), get(T6_77334, NM(302), SITE(115397))}; invoke(t182230, NM(34), SITE(115398), t182231, uint32_t(2)); }); }); Value P15_77336 = f477(K2_77332, T6_77334, made(SHAPE(1565), {g_77335, Value((less(({ const Value t182232 = T6_77334; ({ const Value t182233[] = {Value(1.0)}; invoke(t182232, NM(61), SITE(115399), t182233, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); const Value t182234 = K2_77332; needObject(t182234); Value c2_77337 = get(t182234, NM(186), SITE(115400)); Value css12_77338 = get(t182234, NM(555), SITE(115401)); Value mixc18_77339 = get(t182234, NM(556), SITE(115402)); Value L5_77340 = get(t182234, NM(207), SITE(115403)); double w_77341 = 330.0; double h4_77342 = 190.0; Value ice_77343 = ({ const Value t182235 = L5_77340; ({ const Value t182236[] = {listed({Value(206.0), Value(220.0), Value(228.0)})}; invoke(t182235, NM(193), SITE(115404), t182236, uint32_t(1)); }); }); Value snow2_77344 = ({ const Value t182237[] = {({ const Value t182238 = K2_77332; ({ const Value t182239[] = {get(i_77333, NM(493), SITE(115405)), ({ const Value t182240 = K2_77332; ({ const Value t182241[] = {({ const Value t182242 = L5_77340; ({ const Value t182243[] = {listed({Value(226.0), Value(233.0), Value(238.0)})}; invoke(t182242, NM(193), SITE(115406), t182243, uint32_t(1)); }); }), Value(1.0)}; invoke(t182240, NM(584), SITE(115407), t182241, uint32_t(2)); }); })}; invoke(t182238, NM(372), SITE(115408), t182239, uint32_t(2)); }); })}; call(css12_77338, undefined, t182237, uint32_t(1)); }); Value firn_77345 = listed({listed({Value((-250.0)), Value((h4_77342 - 60.0))}), listed({Value((-196.0)), Value((h4_77342 + 40.0))}), listed({Value((-150.0)), Value((h4_77342 + 66.0))}), listed({Value((-104.0)), Value((h4_77342 + 118.0))}), listed({Value((-64.0)), Value((h4_77342 + 128.0))}), listed({Value((-22.0)), Value((h4_77342 + 172.0))}), listed({Value(16.0), Value((h4_77342 + 146.0))}), listed({Value(58.0), Value((h4_77342 + 134.0))}), listed({Value(104.0), Value((h4_77342 + 92.0))}), listed({Value(160.0), Value((h4_77342 + 70.0))}), listed({Value(214.0), Value((h4_77342 + 22.0))}), listed({Value(250.0), Value((h4_77342 - 60.0))})});
(void)({ const Value t182244 = P15_77336; ({ const Value t182245[] = {firn_77345, snow2_77344}; invoke(t182244, NM(562), SITE(115409), t182245, uint32_t(2)); }); });
(void)({ const Value t182246 = P15_77336; ({ const Value t182247[] = {listed({listed({Value((-22.0)), Value((h4_77342 + 172.0))}), listed({Value(16.0), Value((h4_77342 + 146.0))}), listed({Value(58.0), Value((h4_77342 + 134.0))}), listed({Value(104.0), Value((h4_77342 + 92.0))}), listed({Value(160.0), Value((h4_77342 + 70.0))}), listed({Value(214.0), Value((h4_77342 + 22.0))}), listed({Value(250.0), Value((h4_77342 - 60.0))}), listed({Value(60.0), Value((h4_77342 - 40.0))}), listed({Value(34.0), Value((h4_77342 + 60.0))}), listed({Value((-4.0)), Value((h4_77342 + 108.0))})}), Value(0.1)}; invoke(t182246, NM(215), SITE(115410), t182247, uint32_t(2)); }); });
for (Walk t182248(listed({Value((-1.0)), Value(1.0)})); t182248.next();) { Value d_77348 = t182248.now();
{
Value at19_77349 = listed({listed({Value(60.0), Value((-190.0))}), listed({Value(84.0), Value((-30.0))}), listed({Value(104.0), Value(50.0)}), listed({Value(90.0), Value(116.0)}), listed({Value(116.0), Value((h4_77342 + 4.0))}), listed({Value(150.0), Value(((h4_77342 + 46.0) + (30.0 * num(({ const Value t182249 = T6_77334; ({ const Value t182250[] = {Value(3.0), d_77348}; invoke(t182249, NM(61), SITE(115411), t182250, uint32_t(2)); }); })))))}), listed({Value(196.0), Value((h4_77342 + 14.0))}), listed({Value(236.0), Value((h4_77342 + (34.0 * num(({ const Value t182251 = T6_77334; ({ const Value t182252[] = {Value(4.0), d_77348}; invoke(t182251, NM(61), SITE(115412), t182252, uint32_t(2)); }); })))))}), listed({Value(290.0), Value((h4_77342 * 0.74))}), listed({Value(360.0), Value((h4_77342 * 0.56))}), listed({Value(430.0), Value((h4_77342 * 0.3))}), listed({Value(520.0), Value((h4_77342 * 0.12))}), listed({Value(600.0), Value((-30.0))}), listed({Value(700.0), Value((-190.0))})}); Value l_77350 = Value(array());
(void)({ const Value t182253 = at19_77349; ({ const Value t182254[] = {Value(function(w12564, "", 2, {at19_77349, l_77350, d_77348, i_77333}, 2))}; invoke(t182253, NM(21), SITE(115413), t182254, uint32_t(1)); }); });
(void)({ const Value t182255 = P15_77336; ({ const Value t182256[] = {l_77350, ({ const Value t182257 = K2_77332; ({ const Value t182258[] = {listed({Value(124.0), Value(118.0), Value(114.0)}), Value(0.4)}; invoke(t182257, NM(584), SITE(115414), t182258, uint32_t(2)); }); })}; invoke(t182255, NM(562), SITE(115415), t182256, uint32_t(2)); }); });
Value top3_77351 = ({ const Value t182259 = l_77350; ({ const Value t182260[] = {Value(14.0), Value(34.0)}; invoke(t182259, NM(74), SITE(115416), t182260, uint32_t(2)); }); });
(void)({ const Value t182261 = P15_77336; ({ const Value t182262[] = {({ Arr* t182263 = array(4); spread(t182263, ({ const Value t182264 = top3_77351; ({ const Value t182265[] = {Value(function(w12565, "", 1, {}, 2))}; invoke(t182264, NM(16), SITE(115417), t182265, uint32_t(1)); }); })); t182263->push(listed({Value((num(d_77348) * 470.0)), Value((-30.0))})); t182263->push(listed({Value((num(d_77348) * (less(d_77348, Value(0.0), 1) ? 190.0 : 330.0))), Value((-30.0))})); t182263->push(listed({Value((num(d_77348) * 176.0)), Value(100.0)})); Value{t182263}; }), Value(0.13)}; invoke(t182261, NM(215), SITE(115418), t182262, uint32_t(2)); }); });
Value cap5_77352 = ({ const Value t182266 = l_77350; ({ const Value t182267[] = {Value(16.0), Value(48.0)}; invoke(t182266, NM(74), SITE(115419), t182267, uint32_t(2)); }); }); double deep4_77353 = (12.0 + (52.0 * num(get(K2_77332, NM(613), SITE(115420)))));
(void)({ const Value t182268 = P15_77336; ({ const Value t182269[] = {({ Arr* t182270 = array(2); spread(t182270, cap5_77352); spread(t182270, ({ const Value t182273 = ({ const Value t182272 = ({ const Value t182271 = cap5_77352; invoke(t182271, NM(74), SITE(115421), nullptr, uint32_t(0)); }); invoke(t182272, NM(59), SITE(115422), nullptr, uint32_t(0)); }); ({ const Value t182274[] = {Value(function(w12566, "", 2, {d_77348, i_77333, Value(deep4_77353), Value(h4_77342)}, 2))}; invoke(t182273, NM(16), SITE(115423), t182274, uint32_t(1)); }); })); Value{t182270}; }), snow2_77344, Value(false)}; invoke(t182268, NM(562), SITE(115424), t182269, uint32_t(3)); }); });
Value v_77354 = Value(array()); Value s__77355 = Value(array());
{ double e_77368 = 0.0;
for (; (e_77368 < 16.0); (e_77368 = (e_77368 + 1.0))) {
{
double x_77369 = (130.0 + (330.0 * num(({ const Value t182276[] = {get(i_77333, NM(492), SITE(115425)), Value(e_77368), add(d_77348, Value(3.0))}; call(G.hash_268, undefined, t182276, uint32_t(3)); })))); double y_77370 = ({ Value t182279 = ({ const Value t182277[] = {Value((h4_77342 * 0.95)), Value(26.0), Value(((x_77369 - 130.0) / 370.0))}; call(G.mix3_265, undefined, t182277, uint32_t(3)); }); (num(t182279) * (0.4 + (0.55 * num(({ const Value t182278[] = {get(i_77333, NM(492), SITE(115426)), Value(e_77368), add(d_77348, Value(4.0))}; call(G.hash_268, undefined, t182278, uint32_t(3)); }))))); });
(void)({ const Value t182280 = v_77354; ({ const Value t182281[] = {listed({listed({Value((num(d_77348) * x_77369)), Value(y_77370)}), listed({Value((num(d_77348) * (x_77369 + 7.0))), Value((y_77370 - 22.0))})})}; invoke(t182280, NM(2), SITE(115427), t182281, uint32_t(1)); }); });
if ((e_77368 < 11.0)) {
(void)({ const Value t182282 = s__77355; ({ const Value t182283[] = {listed({Value((num(d_77348) * x_77369)), Value(y_77370)})}; invoke(t182282, NM(2), SITE(115428), t182283, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t182284 = P15_77336; ({ const Value t182285[] = {v_77354, ({ const Value t182286[] = {G.BLACK3_1158, Value(0.3)}; call(css12_77338, undefined, t182286, uint32_t(2)); }), Value(0.8)}; invoke(t182284, NM(210), SITE(115429), t182285, uint32_t(3)); }); });
for (Walk t182287(s__77355); t182287.next();) { const Value t182288 = listOf(t182287.now()); Value x_77371 = element(t182288, 0.0); Value y_77372 = element(t182288, 1.0);
{
double k_77373 = ({ double t182290 = (0.7 + (0.9 * num(({ const Value t182289[] = {get(i_77333, NM(492), SITE(115430)), Value(double(i32(num(x_77371)) | i32(0.0)))}; call(G.hash_268, undefined, t182289, uint32_t(2)); })))); (t182290 * (1.0 + (0.8 * num(get(K2_77332, NM(613), SITE(115431)))))); });
(void)({ const Value t182291 = P15_77336; ({ const Value t182292[] = {listed({listed({Value((num(x_77371) - ((num(d_77348) * 15.0) * k_77373))), add(y_77372, Value((11.0 * k_77373)))}), listed({Value((num(x_77371) - ((num(d_77348) * 2.0) * k_77373))), add(y_77372, Value((9.0 * k_77373)))}), listed({add(x_77371, Value(((num(d_77348) * 13.0) * k_77373))), Value((num(y_77372) - (3.0 * k_77373)))}), listed({add(x_77371, Value(((num(d_77348) * 7.0) * k_77373))), Value((num(y_77372) - (3.5 * k_77373)))}), listed({Value((num(x_77371) - ((num(d_77348) * 4.0) * k_77373))), add(y_77372, Value((4.0 * k_77373)))})}), snow2_77344, Value(false)}; invoke(t182291, NM(562), SITE(115432), t182292, uint32_t(3)); }); });
}
}
}
}
Value I2_77346 = listed({listed({Value((-150.0)), Value((-20.0))}), listed({Value((-164.0)), Value(24.0)}), listed({Value((-122.0)), Value(66.0)}), listed({Value((-100.0)), Value(120.0)}), listed({Value((-128.0)), Value((h4_77342 + 6.0))}), listed({Value((-96.0)), Value((h4_77342 + 20.0))}), listed({Value((-50.0)), Value((h4_77342 + 31.0))}), listed({Value(10.0), Value((h4_77342 + 27.0))}), listed({Value(64.0), Value((h4_77342 + 33.0))}), listed({Value(104.0), Value((h4_77342 + 18.0))}), listed({Value(130.0), Value((h4_77342 + 4.0))}), listed({Value(98.0), Value(126.0)}), listed({Value(124.0), Value(70.0)}), listed({Value(172.0), Value(26.0)}), listed({Value(158.0), Value((-20.0))})});
(void)({ const Value t182293 = P15_77336; ({ const Value t182294[] = {I2_77346}; invoke(t182293, NM(314), SITE(115433), t182294, uint32_t(1)); }); });
Value G22_77347 = ({ const Value t182295 = c2_77337; ({ const Value t182296[] = {Value(0.0), ({ const Value t182297 = P15_77336; ({ const Value t182298[] = {Value((h4_77342 + 20.0))}; invoke(t182297, NM(560), SITE(115434), t182298, uint32_t(1)); }); }), Value(0.0), ({ const Value t182299 = P15_77336; ({ const Value t182300[] = {Value((-8.0))}; invoke(t182299, NM(560), SITE(115435), t182300, uint32_t(1)); }); })}; invoke(t182295, NM(301), SITE(115436), t182296, uint32_t(4)); }); });
(void)({ const Value t182301 = G22_77347; ({ const Value t182302[] = {Value(0.0), ({ const Value t182303[] = {({ const Value t182304 = K2_77332; ({ const Value t182305[] = {({ const Value t182306[] = {ice_77343, ({ const Value t182307 = get(L5_77340, NM(57), SITE(115437)); truthy(t182307) ? t182307 : get(L5_77340, NM(579), SITE(115438)); }), Value(0.28)}; call(mixc18_77339, undefined, t182306, uint32_t(3)); }), Value(0.8)}; invoke(t182304, NM(584), SITE(115439), t182305, uint32_t(2)); }); })}; call(css12_77338, undefined, t182303, uint32_t(1)); })}; invoke(t182301, NM(45), SITE(115440), t182302, uint32_t(2)); }); });
(void)({ const Value t182308 = G22_77347; ({ const Value t182309[] = {Value(0.6), ({ const Value t182310[] = {({ const Value t182311 = K2_77332; ({ const Value t182312[] = {({ const Value t182313[] = {({ const Value t182314 = L5_77340; ({ const Value t182315[] = {listed({Value(182.0), Value(206.0), Value(220.0)})}; invoke(t182314, NM(193), SITE(115441), t182315, uint32_t(1)); }); }), get(L5_77340, NM(579), SITE(115442)), Value(0.16)}; call(mixc18_77339, undefined, t182313, uint32_t(3)); }), Value(0.75)}; invoke(t182311, NM(584), SITE(115443), t182312, uint32_t(2)); }); })}; call(css12_77338, undefined, t182310, uint32_t(1)); })}; invoke(t182308, NM(45), SITE(115444), t182309, uint32_t(2)); }); });
(void)({ const Value t182316 = G22_77347; ({ const Value t182317[] = {Value(1.0), ({ const Value t182318[] = {({ const Value t182319 = K2_77332; ({ const Value t182320[] = {({ const Value t182321 = L5_77340; ({ const Value t182322[] = {listed({Value(134.0), Value(160.0), Value(174.0)})}; invoke(t182321, NM(193), SITE(115445), t182322, uint32_t(1)); }); }), Value(0.65)}; invoke(t182319, NM(584), SITE(115446), t182320, uint32_t(2)); }); })}; call(css12_77338, undefined, t182318, uint32_t(1)); })}; invoke(t182316, NM(45), SITE(115447), t182317, uint32_t(2)); }); });
(void)({ const Value t182323 = G22_77347; set(c2_77337, NM(27), t182323, SITE(115448)); t182323; });
(void)({ const Value t182324 = c2_77337; invoke(t182324, NM(204), SITE(115449), nullptr, uint32_t(0)); });
(void)({ const Value t182325 = get(P15_77336, NM(190), SITE(115450)); set(c2_77337, NM(289), t182325, SITE(115451)); t182325; });
(void)({ const double t182326 = 0.8; set(c2_77337, NM(290), Value(t182326), SITE(115452)); t182326; });
(void)({ const Value t182327 = c2_77337; invoke(t182327, NM(291), SITE(115453), nullptr, uint32_t(0)); });
{
Value l_77374 = Value(array()); double al_77375 = (1.0 - (0.75 * num(get(K2_77332, NM(613), SITE(115454)))));
{ double e_77377 = 0.0;
for (; (e_77377 < 15.0); (e_77377 = (e_77377 + 1.0))) {
{
double b_77378 = (6.0 + (e_77377 * 13.4)); double u_77379 = (b_77378 / h4_77342); double W9_77380 = ((150.0 - (62.0 * std::sin(((Jmin(1.0, u_77379) * M_PI) * 0.5)))) + 6.0);
{ double q2_77381 = 0.0;
for (; (q2_77381 < 4.0); (q2_77381 = (q2_77381 + 1.0))) {
{
double a2_77382 = ((-W9_77380) + (((2.0 * W9_77380) * ({ double t182331 = (q2_77381 + 0.2); (t182331 + (0.6 * num(({ const Value t182330[] = {get(i_77333, NM(492), SITE(115455)), Value(e_77377), Value(q2_77381)}; call(G.hash_268, undefined, t182330, uint32_t(3)); })))); })) / 4.0)); double s2_77383 = (W9_77380 * 0.2);
(void)({ const Value t182332 = l_77374; ({ const Value t182333[] = {listed({listed({Value((a2_77382 - s2_77383)), Value((b_77378 - 3.0))}), listed({Value(a2_77382), Value(((b_77378 + 3.0) + (3.0 * num(({ const Value t182334[] = {Value(e_77377), Value(q2_77381)}; call(G.hash_268, undefined, t182334, uint32_t(2)); })))))}), listed({Value((a2_77382 + s2_77383)), Value((b_77378 - 2.0))})})}; invoke(t182332, NM(2), SITE(115456), t182333, uint32_t(1)); }); });
}
} }
}
} }
(void)({ const Value t182335 = P15_77336; ({ const Value t182336[] = {l_77374, ({ const Value t182337[] = {({ const Value t182338 = L5_77340; ({ const Value t182339[] = {listed({Value(92.0), Value(136.0), Value(162.0)})}; invoke(t182338, NM(193), SITE(115457), t182339, uint32_t(1)); }); }), Value((0.75 * al_77375))}; call(css12_77338, undefined, t182337, uint32_t(2)); }), Value(0.9)}; invoke(t182335, NM(210), SITE(115458), t182336, uint32_t(3)); }); });
Value m22_77376 = Value(array());
for (Walk t182340(listed({Value((-0.32)), Value(0.3)})); t182340.next();) { Value d_77384 = t182340.now();
(void)({ const Value t182341 = m22_77376; ({ const Value t182342[] = {listed({listed({Value((num(d_77384) * 60.0)), Value((h4_77342 + 20.0))}), listed({Value((num(d_77384) * 150.0)), Value(120.0)}), listed({Value((num(d_77384) * 170.0)), Value(60.0)}), listed({Value((num(d_77384) * 260.0)), Value(4.0)})})}; invoke(t182341, NM(2), SITE(115459), t182342, uint32_t(1)); }); });
}
(void)({ const Value t182343 = P15_77336; ({ const Value t182344[] = {m22_77376, ({ const Value t182345[] = {({ const Value t182346 = L5_77340; ({ const Value t182347[] = {listed({Value(104.0), Value(102.0), Value(100.0)})}; invoke(t182346, NM(193), SITE(115460), t182347, uint32_t(1)); }); }), Value((0.7 * al_77375))}; call(css12_77338, undefined, t182345, uint32_t(2)); }), Value(Jmax(1.0, (3.0 * num(get(P15_77336, NM(302), SITE(115461))))))}; invoke(t182343, NM(210), SITE(115462), t182344, uint32_t(3)); }); });
}
(void)({ const Value t182348 = P15_77336; ({ const Value t182349[] = {listed({listed({Value((-26.0)), Value((-8.0))}), listed({Value((-22.0)), Value(8.0)}), listed({Value((-8.0)), Value(17.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(22.0), Value(7.0)}), listed({Value(27.0), Value((-8.0))})}), ({ const Value t182350[] = {({ const Value t182351 = L5_77340; ({ const Value t182352[] = {listed({Value(48.0), Value(84.0), Value(106.0)})}; invoke(t182351, NM(193), SITE(115463), t182352, uint32_t(1)); }); })}; call(css12_77338, undefined, t182350, uint32_t(1)); })}; invoke(t182348, NM(562), SITE(115464), t182349, uint32_t(2)); }); });
(void)({ const Value t182353[] = {K2_77332, P15_77336, Value((w_77341 + 60.0)), Value(12.0), add(get(i_77333, NM(492), SITE(115465)), Value(3.0)), listed({Value(138.0), Value(134.0), Value(128.0)})}; call(G.scree_2708, undefined, t182353, uint32_t(6)); });
(void)({ const Value t182354 = P15_77336; ({ const Value t182355[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(8.0), Value((-8.0))}), listed({Value((-6.0)), Value((-14.0))})})}), ({ const Value t182356[] = {({ const Value t182357[] = {get(L5_77340, NM(579), SITE(115466)), G.WHITE3_1156, Value(0.4)}; call(mixc18_77339, undefined, t182357, uint32_t(3)); }), Value(0.8)}; call(css12_77338, undefined, t182356, uint32_t(2)); }), Value(Jmax(1.4, (5.0 * num(get(P15_77336, NM(302), SITE(115467))))))}; invoke(t182354, NM(210), SITE(115468), t182355, uint32_t(3)); }); });
return undefined;
}
// marble 87575
Value w12586(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77559 = c[0]; Value i_77560 = c[1]; Value T6_77561 = c[2]; 
Value g_77562 = ({ const Value t182916 = K2_77559; ({ const Value t182917[] = {Value(0.5), get(T6_77561, NM(302), SITE(115831))}; invoke(t182916, NM(34), SITE(115832), t182917, uint32_t(2)); }); }); Value P15_77563 = f477(K2_77559, T6_77561, made(SHAPE(1565), {g_77562, Value((less(({ const Value t182918 = T6_77561; ({ const Value t182919[] = {Value(1.0)}; invoke(t182918, NM(61), SITE(115833), t182919, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_77564 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__77565 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_77566 = 0.0;
for (; (e_77566 <= 26.0); (e_77566 = (e_77566 + 1.0))) {
{
double u_77567 = (e_77566 / 26.0);
(void)({ const Value t182921 = hill__77565; ({ const Value t182922[] = {listed({Value(((-116.0) + (236.0 * u_77567))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_77567)))), 0.8)) + (14.0 * num(({ const Value t182923[] = {get(i_77560, NM(492), SITE(115834)), Value(6.0), Value((u_77567 * 7.0))}; call(G.noise_269, undefined, t182923, uint32_t(3)); })))) - 4.0))})}; invoke(t182921, NM(2), SITE(115835), t182922, uint32_t(1)); }); });
}
} }
(void)({ const Value t182924 = hill__77565; ({ const Value t182925[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t182924, NM(2), SITE(115836), t182925, uint32_t(1)); }); });
(void)({ const Value t182926 = P15_77563; ({ const Value t182927[] = {hill__77565, ({ const Value t182928[] = {K2_77559, get(i_77560, NM(493), SITE(115837)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__1352, undefined, t182928, uint32_t(4)); })}; invoke(t182926, NM(562), SITE(115838), t182927, uint32_t(2)); }); });
{ double e_77568 = 0.0;
for (; (e_77568 < 16.0); (e_77568 = (e_77568 + 1.0))) {
{
double a2_77569 = (less(({ const Value t182934 = T6_77561; ({ const Value t182935[] = {Value(20.0), Value(e_77568)}; invoke(t182934, NM(61), SITE(115841), t182935, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t182930 = T6_77561; ({ const Value t182931[] = {Value(21.0), Value(e_77568)}; invoke(t182930, NM(61), SITE(115839), t182931, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t182932 = T6_77561; ({ const Value t182933[] = {Value(21.0), Value(e_77568)}; invoke(t182932, NM(61), SITE(115840), t182933, uint32_t(2)); }); })))));
(void)({ const Value t182936 = P15_77563; ({ const Value t182937[] = {Value(a2_77569), Value(((-4.0) + ((26.0 * num(({ const Value t182938 = T6_77561; ({ const Value t182939[] = {Value(22.0), Value(e_77568)}; invoke(t182938, NM(61), SITE(115842), t182939, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_77569) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t182940 = T6_77561; ({ const Value t182941[] = {Value(23.0), Value(e_77568)}; invoke(t182940, NM(61), SITE(115843), t182941, uint32_t(2)); }); }))))), TX(537), Value(e_77568)}; invoke(t182936, NM(574), SITE(115844), t182937, uint32_t(5)); }); });
}
} }
{ Box* e_77570 = box(Value(0.0));
for (bool t182942 = false;; t182942 = true) { if (t182942) { e_77570 = box(e_77570->v); (e_77570->v = Value((num(e_77570->v) + 1.0)));
 } if (!less(e_77570->v, Value(6.0), 0)) break;
{
double a2_77571 = ({ double t182945 = ((-62.0) + (num(e_77570->v) * 9.0)); (t182945 + (6.0 * num(({ const Value t182943 = T6_77561; ({ const Value t182944[] = {Value(1.0), e_77570->v}; invoke(t182943, NM(61), SITE(115845), t182944, uint32_t(2)); }); })))); }); double W9_77572 = (128.0 - (num(e_77570->v) * 15.0));
(void)({ const Value t182946 = P15_77563; ({ const Value t182947[] = {Value(a2_77571), Value(((num(e_77570->v) * 13.0) - 4.0)), Value(W9_77572), Value(13.4), (truthy(double(i32(num(e_77570->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_77564)}; invoke(t182946, NM(476), SITE(115846), t182947, uint32_t(5)); }); });
(void)({ const Value t182948 = P15_77563; ({ const Value t182949[] = {({ const Value t182950 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t182951[] = {Value(function(w12587, "", 1, {Value(a2_77571), Value(W9_77572), Value(reinterpret_cast<uint64_t>(e_77570), 0)}, 2))}; invoke(t182950, NM(16), SITE(115847), t182951, uint32_t(1)); }); }), ({ const Value t182952 = K2_77559; ({ const Value t182953[] = {G.BLACK3_1158, Value(0.18)}; invoke(t182952, NM(555), SITE(115848), t182953, uint32_t(2)); }); }), Value(0.7)}; invoke(t182948, NM(210), SITE(115849), t182949, uint32_t(3)); }); });
}
} }
(void)({ const Value t182954 = P15_77563; ({ const Value t182955[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P15_77563, NM(302), SITE(115850))))))}; invoke(t182954, NM(210), SITE(115851), t182955, uint32_t(3)); }); });
(void)({ const Value t182956 = P15_77563; ({ const Value t182957[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_77564}; invoke(t182956, NM(476), SITE(115852), t182957, uint32_t(5)); }); });
{ double e_77574 = 0.0;
for (; (e_77574 < 5.0); (e_77574 = (e_77574 + 1.0))) {
(void)({ const Value t182959 = P15_77563; ({ const Value t182960[] = {Value(((-104.0) + (e_77574 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t182961 = T6_77561; ({ const Value t182962[] = {Value(3.0), Value(e_77574)}; invoke(t182961, NM(61), SITE(115853), t182962, uint32_t(2)); }); }))))), w_77564}; invoke(t182959, NM(476), SITE(115854), t182960, uint32_t(5)); }); });
} }
return undefined;
}
// function 87664
Value w12605(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_77630 = c.fn->held_()[0];  Value K2_77631 = c[0]; Value n3_77632 = c[1]; Value z_77633 = c[2]; Value i0_77634 = c[3]; Value N8_77635 = c[4]; Value x02_77636 = c[5]; Value dx_77637 = c[6]; Value SP_77638 = c[7]; Value Y_77639 = c[8]; 
(void)({ const Value t183058[] = {K2_77631, n3_77632, z_77633, i0_77634, N8_77635, x02_77636, dx_77637, SP_77638, Y_77639}; call(first4_77630, undefined, t183058, uint32_t(9)); });
if (((!truthy(get(({ Value t183059 = get(K2_77631, NM(646), SITE(115936)); element(t183059, get(K2_77631, NM(647), SITE(115937))); }), NM(1628), SITE(115938))) && !truthy(get(({ Value t183060 = get(K2_77631, NM(646), SITE(115939)); element(t183060, get(K2_77631, NM(649), SITE(115940))); }), NM(1628), SITE(115941)))) || !truthy(element(G.rows4_2721, z_77633)))) {
return undefined;
}
for (Walk t183061(element(G.rows4_2721, z_77633)); t183061.next();) { Value zz_77640 = t183061.now();
(void)f512(K2_77631, made(SHAPE(512), {zz_77640, Value(16.5), Value(62.0), Value(0.0), Value((less(zz_77640, Value(200.0), 1) ? 0.62 : 0.9)), add(Value(200.0), zz_77640), Value(10.0), Value(true), Value(function(w12606, "has", 1, {}, 2)), Value(function(w12607, "draw", 3, {}, 2))}));
}
return undefined;
}
// function 87674
Value w12611(const Call& c) { (void)c;   const Value K2_77647 = c.fn->held_()[0]; const Value X_77650 = c.fn->held_()[1]; const Value i_77648 = c.fn->held_()[2]; const double dir_77649 = num(c.fn->held_()[3]);  const Value t183074 = listOf(c[0]); Value z_77653 = element(t183074, 0.0); Value h4_77654 = element(t183074, 1.0); 
return listed({z_77653, add(({ const Value t183075 = get(K2_77647, NM(104), SITE(115953)); ({ const Value t183076[] = {f12610(z_77653, i_77648, dir_77649), z_77653}; invoke(t183075, NM(81), SITE(115954), t183076, uint32_t(2)); }); }), h4_77654)});
}
// glacier 88076
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value X_77877 = c[0]; Value z_77878 = c[1]; Value base11_77879 = c[2]; Value k_77880 = c[3]; Value sd_77881 = c[4]; 
double off3_77882 = Jmax(0.0, (num(z_77878) - 36.0)); Value R6_77883 = ({ const Value t183688[] = {sd_77881, add(Value(1430.0), k_77880), Value((num(X_77877) / ((num(z_77878) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t183688, uint32_t(3)); }); Value q2_77884 = ({ const Value t183689[] = {sd_77881, add(Value(1440.0), k_77880), Value((num(X_77877) / ((num(z_77878) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t183689, uint32_t(3)); });
if (less(z_77878, Value(620.0), 0)) {
return Value(({ Value t183692 = ({ Value t183690 = add(base11_77879, Value((off3_77882 * (0.02 + (0.05 * num(R6_77883)))))); add(t183690, Value(((1.0 + (off3_77882 * 0.012)) * num(q2_77884)))); }); (num(t183692) - (2.0 * num(({ const Value t183691[] = {Value(off3_77882), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183691, uint32_t(3)); })))); }));
}
return ({ Value t183693 = add(base11_77879, Value((less(z_77878, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_77883))) : (96.0 + (84.0 * num(R6_77883)))))); add(t183693, Value((9.0 * num(q2_77884)))); });
}
// shape7 89164
Value w12784(const Call& c) { (void)c;     Value up6_78416 = c[0]; Value down5_78417 = c[1]; Value flat12_78418 = c[2]; Value tall2_78419 = c[3]; 
return Value(function(w12785, "", 5, {up6_78416, down5_78417, flat12_78418, tall2_78419}, 2));
}
// shop 89477
Value w12804(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78469 = c[0]; Value i_78470 = c[1]; Value B14_78471 = c[2]; Value T6_78472 = c[3]; 
const Value t184803 = K2_78469; needObject(t184803); Value c2_78473 = get(t184803, NM(186), SITE(117015)); Value css12_78474 = get(t184803, NM(555), SITE(117016));
(void)({ Value t184808 = ({ const Value t184804 = B14_78471; ({ const Value t184805[] = {Value((-9.4))}; invoke(t184804, NM(477), SITE(117017), t184805, uint32_t(1)); }); }); Value t184809 = ({ const Value t184806 = B14_78471; ({ const Value t184807[] = {Value(0.0)}; invoke(t184806, NM(560), SITE(117018), t184807, uint32_t(1)); }); }); Value t184810 = get(B14_78471, NM(302), SITE(117019)); f583(K2_78469, t184808, t184809, t184810, made(SHAPE(1921), {Value(13.0), Value(2.0), get(i_78470, NM(492), SITE(117020)), Value(true), Value(true), Value(true)})); });
(void)({ const Value t184811 = B14_78471; ({ const Value t184812[] = {Value((-9.4)), Value(0.0), Value(13.0), Value(2.6), ({ const Value t184813 = T6_78472; ({ const Value t184814[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; invoke(t184813, NM(876), SITE(117021), t184814, uint32_t(1)); }); })}; invoke(t184811, NM(120), SITE(117022), t184812, uint32_t(5)); }); });
(void)({ const Value t184815 = T6_78472; ({ const Value t184816[] = {B14_78471}; invoke(t184815, NM(673), SITE(117023), t184816, uint32_t(1)); }); });
(void)({ const Value t184817 = c2_78473; invoke(t184817, NM(35), SITE(117024), nullptr, uint32_t(0)); });
(void)({ const Value t184818 = B14_78471; ({ const Value t184819[] = {Value(4.2), Value(0.0), Value(7.2), Value(3.0), ({ const Value t184820 = T6_78472; ({ const Value t184821[] = {listed({Value(196.0), Value(188.0), Value(172.0)})}; invoke(t184820, NM(876), SITE(117025), t184821, uint32_t(1)); }); })}; invoke(t184818, NM(120), SITE(117026), t184819, uint32_t(5)); }); });
(void)({ const Value t184822 = B14_78471; ({ const Value t184823[] = {listed({listed({Value(3.8), Value(2.9)}), listed({Value(4.6), Value(4.3)}), listed({Value(11.0), Value(4.3)}), listed({Value(11.8), Value(2.9)})}), ({ const Value t184824 = T6_78472; ({ const Value t184825[] = {(less(get(K2_78469, NM(613), SITE(117027)), Value(0.4), 1) ? listed({Value(214.0), Value(220.0), Value(226.0)}) : listed({Value(104.0), Value(80.0), Value(62.0)}))}; invoke(t184824, NM(876), SITE(117028), t184825, uint32_t(1)); }); })}; invoke(t184822, NM(581), SITE(117029), t184823, uint32_t(2)); }); });
for (Walk t184826(listed({Value(5.0), Value(7.4)})); t184826.next();) { Value x_78475 = t184826.now();
{
(void)({ const Value t184827 = B14_78471; ({ const Value t184828[] = {x_78475, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184829 = T6_78472; ({ const Value t184830[] = {listed({Value(70.0), Value(84.0), Value(92.0)})}; invoke(t184829, NM(876), SITE(117030), t184830, uint32_t(1)); }); })}; invoke(t184827, NM(120), SITE(117031), t184828, uint32_t(5)); }); });
(void)({ const Value t184831 = B14_78471; ({ const Value t184832[] = {x_78475, Value(0.9), Value(1.7), Value(1.3), ({ const Value t184833 = T6_78472; ({ const Value t184834[] = {Value(0.9)}; invoke(t184833, NM(524), SITE(117032), t184834, uint32_t(1)); }); }), Value(false)}; invoke(t184831, NM(120), SITE(117033), t184832, uint32_t(6)); }); });
(void)({ const Value t184835 = B14_78471; ({ const Value t184836[] = {listed({listed({listed({add(x_78475, Value(0.85)), Value(0.9)}), listed({add(x_78475, Value(0.85)), Value(2.2)})}), listed({listed({x_78475, Value(1.6)}), listed({add(x_78475, Value(1.7)), Value(1.6)})})}), Value(1.0), Value(0.9)}; invoke(t184835, NM(210), SITE(117034), t184836, uint32_t(3)); }); });
for (Walk t184837(listed({Value(0.0), Value(1.0)})); t184837.next();) { Value s2_78476 = t184837.now();
(void)({ const Value t184838 = B14_78471; ({ const Value t184839[] = {listed({listed({add(x_78475, Value((num(s2_78476) * 1.7))), Value(0.9)}), listed({add(x_78475, Value((num(s2_78476) * 1.7))), Value(2.2)}), listed({add(x_78475, Value((truthy(s2_78476) ? 1.2 : 0.5))), Value(2.2)}), listed({add(x_78475, Value((truthy(s2_78476) ? 1.5 : 0.2))), Value(0.9)})}), ({ const Value t184840 = T6_78472; ({ const Value t184841[] = {listed({Value(206.0), Value(196.0), Value(178.0)})}; invoke(t184840, NM(876), SITE(117035), t184841, uint32_t(1)); }); }), Value(false), Value(0.85)}; invoke(t184838, NM(581), SITE(117036), t184839, uint32_t(4)); }); });
}
(void)({ const Value t184842 = B14_78471; ({ const Value t184843[] = {Value((num(x_78475) - 0.5)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184844 = T6_78472; ({ const Value t184845[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184844, NM(876), SITE(117037), t184845, uint32_t(1)); }); })}; invoke(t184842, NM(120), SITE(117038), t184843, uint32_t(5)); }); });
(void)({ const Value t184846 = B14_78471; ({ const Value t184847[] = {add(x_78475, Value(1.78)), Value(0.85), Value(0.42), Value(1.4), ({ const Value t184848 = T6_78472; ({ const Value t184849[] = {listed({Value(122.0), Value(60.0), Value(48.0)})}; invoke(t184848, NM(876), SITE(117039), t184849, uint32_t(1)); }); })}; invoke(t184846, NM(120), SITE(117040), t184847, uint32_t(5)); }); });
}
}
(void)({ const Value t184850 = B14_78471; ({ const Value t184851[] = {Value(9.7), Value(0.0), Value(1.0), Value(2.1), ({ const Value t184852 = T6_78472; ({ const Value t184853[] = {listed({Value(92.0), Value(64.0), Value(44.0)})}; invoke(t184852, NM(876), SITE(117041), t184853, uint32_t(1)); }); })}; invoke(t184850, NM(120), SITE(117042), t184851, uint32_t(5)); }); });
(void)({ const Value t184854 = B14_78471; ({ const Value t184855[] = {Value((-5.1)), Value(2.5), Value(3.4), Value(0.52), ({ const Value t184856 = T6_78472; ({ const Value t184857[] = {listed({Value(70.0), Value(50.0), Value(36.0)})}; invoke(t184856, NM(876), SITE(117043), t184857, uint32_t(1)); }); })}; invoke(t184854, NM(120), SITE(117044), t184855, uint32_t(5)); }); });
(void)({ const Value t184858 = B14_78471; ({ const Value t184859[] = {(truthy(({ const bool t184865 = (Jmod(num(get(i_78470, NM(492), SITE(117047))), 3.0) == 2.0); !t184865 ? Value(t184865) : ({ const Value t184862 = listed({TX(759), TX(1157), TX(1114)}); ({ const Value t184863[] = {({ const Value t184864[] = {get(K2_78469, NM(500), SITE(117048)), get(i_78470, NM(103), SITE(117049))}; call(G.peopleAt_991, undefined, t184864, uint32_t(2)); })}; invoke(t184862, NM(443), SITE(117050), t184863, uint32_t(1)); }); }); })) ? TX(12495) : ({ const Value t184861 = ({ const Value t184860[] = {get(K2_78469, NM(500), SITE(117045)), get(i_78470, NM(103), SITE(117046)), TX(54)}; call(G.wordAt_998, undefined, t184860, uint32_t(3)); }); truthy(t184861) ? t184861 : TX(552); })), Value((-4.9)), Value(2.61), Value(0.46), ({ const Value t184866[] = {listed({Value(238.0), Value(228.0), Value(204.0)}), Value(0.95)}; call(css12_78474, undefined, t184866, uint32_t(2)); }), Value(700.0)}; invoke(t184858, NM(39), SITE(117051), t184859, uint32_t(6)); }); });
{ double e_78477 = 0.0;
for (; (e_78477 < 5.0); (e_78477 = (e_78477 + 1.0))) {
{ double q2_78478 = 0.0;
for (; ({ double t184869 = q2_78478; (t184869 < (3.0 - double(i32(e_78477) & i32(1.0)))); }); (q2_78478 = (q2_78478 + 1.0))) {
{
(void)({ const Value t184870 = c2_78473; invoke(t184870, NM(119), SITE(117052), nullptr, uint32_t(0)); });
(void)({ const Value t184871 = c2_78473; ({ const Value t184872[] = {({ const Value t184873 = B14_78471; ({ const Value t184874[] = {Value((12.4 + (e_78477 * 0.32)))}; invoke(t184873, NM(477), SITE(117053), t184874, uint32_t(1)); }); }), ({ const Value t184875 = B14_78471; ({ const Value t184876[] = {Value((0.16 + (q2_78478 * 0.3)))}; invoke(t184875, NM(560), SITE(117054), t184876, uint32_t(1)); }); }), Value((0.15 * num(get(B14_78471, NM(302), SITE(117055))))), Value(0.0), Value(7.0)}; invoke(t184871, NM(275), SITE(117056), t184872, uint32_t(5)); }); });
(void)({ const Value t184880 = ({ const Value t184877[] = {({ const Value t184878 = T6_78472; ({ const Value t184879[] = {listed({Value(156.0), Value(116.0), Value(78.0)})}; invoke(t184878, NM(876), SITE(117057), t184879, uint32_t(1)); }); })}; call(css12_78474, undefined, t184877, uint32_t(1)); }); set(c2_78473, NM(27), t184880, SITE(117058)); t184880; });
(void)({ const Value t184881 = c2_78473; invoke(t184881, NM(204), SITE(117059), nullptr, uint32_t(0)); });
(void)({ const Value t184882 = get(T6_78472, NM(190), SITE(117060)); set(c2_78473, NM(289), t184882, SITE(117061)); t184882; });
(void)({ const double t184883 = 0.6; set(c2_78473, NM(290), Value(t184883), SITE(117062)); t184883; });
(void)({ const Value t184884 = c2_78473; invoke(t184884, NM(291), SITE(117063), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ Value t184889 = ({ const Value t184885 = B14_78471; ({ const Value t184886[] = {Value((-11.4))}; invoke(t184885, NM(477), SITE(117064), t184886, uint32_t(1)); }); }); Value t184890 = ({ const Value t184887 = B14_78471; ({ const Value t184888[] = {Value(0.0)}; invoke(t184887, NM(560), SITE(117065), t184888, uint32_t(1)); }); }); Value t184891 = get(B14_78471, NM(302), SITE(117066)); f582(K2_78469, t184889, t184890, t184891, 7.0, get(i_78470, NM(492), SITE(117067))); });
(void)({ const Value t184892 = c2_78473; invoke(t184892, NM(40), SITE(117068), nullptr, uint32_t(0)); });
return undefined;
}
// Y 89599
double f12820(Value b_78526, Value y_78518, Value m3_78519) { 
return (num(y_78518) - (num(b_78526) * num(m3_78519)));
}
Value w12820(const Call& c) { (void)c; const Value y_78518 = c.fn->held_()[0]; const Value m3_78519 = c.fn->held_()[1]; return Value(f12820(c[0], y_78518, m3_78519)); }
// cowboy 90834
Value w12916(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79105 = c[0]; Value s2_79106 = c[1]; 
return ({ Obj* t186705 = object(3); copyInto(t186705, ({ const Value t186706 = K2_79105; ({ const Value t186707[] = {s2_79106}; invoke(t186706, NM(631), SITE(118132), t186707, uint32_t(1)); }); })); t186705->put(NM(297), Value(2.0)); t186705->put(NM(469), ({ Value t186708 = G.HATS2_2865; element(t186708, Jmod(num(s2_79106), 4.0)); })); Value{t186705}; });
}
// cowboy 90952
Value w12940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79219 = c[0]; Value q2_79220 = c[1]; Value T6_79221 = c[2]; 
double u_79222 = Jmod(num(({ double t186981 = (num(get(K2_79219, NM(502), SITE(118342))) / 45.0); add(Value(t186981), ({ const Value t186979 = T6_79221; ({ const Value t186980[] = {Value(1.0)}; invoke(t186979, NM(61), SITE(118343), t186980, uint32_t(1)); }); })); })), 2.0); double a2_79223 = ((u_79222 < 1.0) ? u_79222 : (2.0 - u_79222)); double dir_79224 = ((u_79222 < 1.0) ? 1.0 : (-1.0)); double go4_79225 = (num(({ const Value t186982[] = {Value(a2_79223), Value(0.05), Value(0.8)}; call(G.ease_267, undefined, t186982, uint32_t(3)); })) * 44.0); bool on14_79226 = ((a2_79223 > 0.05) && (a2_79223 < 0.8));
(void)({ const Value t186983[] = {K2_79219, Value((num(add(get(q2_79220, NM(103), SITE(118344)), Value(go4_79225))) - 22.0)), get(q2_79220, NM(493), SITE(118345)), Value(dir_79224), Value((Jmod(num(get(q2_79220, NM(495), SITE(118346))), 89.0) + 1.0)), (on14_79226 ? Value(((go4_79225 / 1.1) * M_PI)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186983, uint32_t(6)); });
if (less(({ const Value t186984 = T6_79221; ({ const Value t186985[] = {Value(3.0)}; invoke(t186984, NM(61), SITE(118347), t186985, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186986[] = {K2_79219, Value((num(add(get(q2_79220, NM(103), SITE(118348)), Value(go4_79225))) - 26.0)), add(get(q2_79220, NM(493), SITE(118349)), Value(3.0)), Value(dir_79224), Value((Jmod(num(get(q2_79220, NM(495), SITE(118350))), 83.0) + 4.0)), (on14_79226 ? Value((((go4_79225 / 1.1) * M_PI) + 1.0)) : ({ 0.0; undefined; }))}; call(G.rider4_2867, undefined, t186986, uint32_t(6)); });
}
if (less(({ const Value t186987 = T6_79221; ({ const Value t186988[] = {Value(4.0)}; invoke(t186987, NM(61), SITE(118351), t186988, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t186989 = K2_79219; ({ const Value t186990[] = {TX(966), Value(({ double t186991 = (num(add(get(q2_79220, NM(103), SITE(118352)), Value(go4_79225))) - 18.0); (t186991 + (3.0 * std::sin((num(get(K2_79219, NM(502), SITE(118353))) * 0.4)))); })), get(q2_79220, NM(493), SITE(118354)), made(SHAPE(481), {Value(dir_79224), (on14_79226 ? Value((go4_79225 / 0.3)) : ({ 0.0; undefined; })), TX(11638), Value((num(get(K2_79219, NM(502), SITE(118355))) * 6.0))})}; invoke(t186989, NM(1152), SITE(118356), t186990, uint32_t(4)); }); });
}
return undefined;
}
// function 92675
Value w13079(const Call& c) { Globals& G = *now_; (void)c;     Value e_79788 = c[0]; 
return ({ const Value t188155 = ({ const Value t188154[] = {e_79788}; call(G.dry_2939, undefined, t188154, uint32_t(1)); }); !truthy(t188155) ? t188155 : Value(less(get(get(e_79788, NM(501), SITE(119075)), NM(490), SITE(119076)), Value(17.0), 1)); });
}
// broad 93353
Value w13105(const Call& c) { (void)c;     Value h4_79871 = c[0]; Value t188252 = c[1]; if (t188252.undef()) t188252 = Value(0.2); Value beam2_79872 = t188252; 
return Value(((less(h4_79871, Value(0.0), 0) ? (-1.0) : 1.0) * Jmax(num(beam2_79872), std::fabs(num(h4_79871)))));
}
// block3 93413
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79928 = c[0]; Value P15_79929 = c[1]; Value a2_79930 = c[2]; Value b_79931 = c[3]; Value w_79932 = c[4]; Value h4_79933 = c[5]; Value s2_79934 = c[6]; Value t188337 = c[7]; if (t188337.undef()) t188337 = G.GRANITE2_2981; Value q2_79935 = t188337; 
double n3_79936 = 26.0; Value l_79937 = Value(array()); double sun_79938 = ({ Value t188339 = ({ const Value t188338[] = {K2_79928}; call(G.sunSide_1153, undefined, t188338, uint32_t(1)); }); (num(t188339) * num(get(P15_79929, NM(370), SITE(119167)))); });
{ double e_79939 = 0.0;
for (; (e_79939 < n3_79936); (e_79939 = (e_79939 + 1.0))) {
{
double t_79940 = ({ double t188341 = (e_79939 / n3_79936); (t188341 * G.TAU8_1155); }); double u_79941 = std::cos(t_79940); double v_79942 = std::sin(t_79940); double k_79943 = (({ double t188343 = ({ double t188342 = (0.97 + (0.05 * std::sin(num(add(Value((2.0 * t_79940)), s2_79934))))); (t188342 + (0.04 * std::sin(((3.0 * t_79940) + (num(s2_79934) * 1.7))))); }); (t188343 + (0.02 * std::sin(((5.0 * t_79940) + (num(s2_79934) * 0.7))))); }) / Jpow(Jmax((Jpow(std::fabs(u_79941), 1.35) + Jpow(std::fabs(v_79942), 1.35)), 0.01), 0.5));
(void)({ const Value t188344 = l_79937; ({ const Value t188345[] = {listed({add(a2_79930, Value((((u_79941 * num(w_79932)) / 2.0) * k_79943))), Value(({ Value t188347 = add(b_79931, Value((num(h4_79933) * 0.05))); Jmax(num(t188347), num(({ Value t188346 = add(b_79931, Value((num(h4_79933) / 2.0))); add(t188346, Value((((v_79942 * num(h4_79933)) / 2.0) * k_79943))); }))); }))})}; invoke(t188344, NM(2), SITE(119168), t188345, uint32_t(1)); }); });
}
} }
(void)({ const Value t188348 = P15_79929; ({ const Value t188349[] = {l_79937, ({ const Value t188350 = K2_79928; ({ const Value t188351[] = {q2_79935, Value(0.25)}; invoke(t188350, NM(584), SITE(119169), t188351, uint32_t(2)); }); })}; invoke(t188348, NM(562), SITE(119170), t188349, uint32_t(2)); }); });
(void)({ const Value t188352[] = {Value(sun_79938), Value(function(w13119, "", 2, {K2_79928, P15_79929, l_79937, a2_79930, w_79932, b_79931, h4_79933}, 2))}; call(G.halves_1154, undefined, t188352, uint32_t(2)); });
if (((num(get(P15_79929, NM(302), SITE(119171))) * num(w_79932)) > 26.0)) {
(void)({ const Value t188353 = P15_79929; ({ const Value t188354[] = {listed({listed({listed({add(a2_79930, Value((num(w_79932) * ((0.3 * num(({ const Value t188355[] = {s2_79934, Value(30.0)}; call(G.hash_268, undefined, t188355, uint32_t(2)); }))) - 0.2)))), add(b_79931, Value((num(h4_79933) * 0.95)))}), listed({add(a2_79930, Value((num(w_79932) * ((0.2 * num(({ const Value t188356[] = {s2_79934, Value(31.0)}; call(G.hash_268, undefined, t188356, uint32_t(2)); }))) - 0.1)))), add(b_79931, Value((num(h4_79933) * 0.55)))}), listed({add(a2_79930, Value((num(w_79932) * ((0.3 * num(({ const Value t188357[] = {s2_79934, Value(32.0)}; call(G.hash_268, undefined, t188357, uint32_t(2)); }))) - 0.1)))), add(b_79931, Value((num(h4_79933) * 0.2)))})})}), ({ const Value t188358 = K2_79928; ({ const Value t188359[] = {get(get(K2_79928, NM(207), SITE(119172)), NM(104), SITE(119173)), Value(0.4)}; invoke(t188358, NM(555), SITE(119174), t188359, uint32_t(2)); }); }), Value(0.8)}; invoke(t188353, NM(210), SITE(119175), t188354, uint32_t(3)); }); });
}
return undefined;
}
// haulroad 94588
Value w13232(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80672 = c[0]; Value i_80673 = c[1]; Value T6_80674 = c[2]; 
Value P15_80675 = ({ const Value t190427[] = {K2_80672, T6_80674, made(SHAPE(272), {Value((less(({ const Value t190428 = T6_80674; ({ const Value t190429[] = {Value(1.0)}; invoke(t190428, NM(61), SITE(120390), t190429, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190427, uint32_t(3)); });
(void)({ const Value t190430 = P15_80675; ({ const Value t190431[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t190432 = K2_80672; ({ const Value t190433[] = {listed({Value(186.0), Value(146.0), Value(112.0)}), Value(0.7)}; invoke(t190432, NM(584), SITE(120391), t190433, uint32_t(2)); }); })}; invoke(t190430, NM(562), SITE(120392), t190431, uint32_t(2)); }); });
(void)({ const Value t190434 = P15_80675; ({ const Value t190435[] = {listed({listed({listed({Value((-84.0)), Value(3.6)}), listed({Value(84.0), Value(5.6)})})}), ({ const Value t190436 = K2_80672; ({ const Value t190437[] = {({ const Value t190438 = get(K2_80672, NM(207), SITE(120393)); ({ const Value t190439[] = {listed({Value(140.0), Value(100.0), Value(76.0)})}; invoke(t190438, NM(193), SITE(120394), t190439, uint32_t(1)); }); }), Value(0.6)}; invoke(t190436, NM(555), SITE(120395), t190437, uint32_t(2)); }); }), Value(1.0)}; invoke(t190434, NM(210), SITE(120396), t190435, uint32_t(3)); }); });
{ double e_80676 = 0.0;
for (; (e_80676 < 2.0); (e_80676 = (e_80676 + 1.0))) {
{
double d_80677 = (truthy(e_80676) ? (-1.0) : 1.0); Value x_80678 = ({ const Value t190441[] = {K2_80672, Value(250.0), Value(6.0), ({ const Value t190442 = T6_80674; ({ const Value t190443[] = {Value((3.0 + e_80676))}; invoke(t190442, NM(61), SITE(120397), t190443, uint32_t(1)); }); }), Value(d_80677)}; call(G.run3_1163, undefined, t190441, uint32_t(5)); });
if ((std::fabs(num(x_80678)) > 82.0)) {
continue;
}
double al_80679 = (1.0 - num(({ const Value t190444[] = {Value(std::fabs(num(x_80678))), Value(66.0), Value(82.0)}; call(G.ease_267, undefined, t190444, uint32_t(3)); })));
(void)({ const Value t190445 = get(K2_80672, NM(186), SITE(120398)); const Value t190447 = get(t190445, NM(30), SITE(120399)); const double t190448 = (num(t190447) * al_80679); set(t190445, NM(30), Value(t190448), SITE(120400)); t190448; });
(void)({ double t190449 = (4.6 + (num(x_80678) * 0.012)); f2926(P15_80675, x_80678, t190449, d_80677, !truthy(e_80676)); });
(void)({ const Value t190450 = get(K2_80672, NM(186), SITE(120401)); const Value t190452 = get(t190450, NM(30), SITE(120402)); const double t190453 = (num(t190452) / ({ const double t190454 = al_80679; truthy(t190454) ? t190454 : 1.0; })); set(t190450, NM(30), Value(t190453), SITE(120403)); t190453; });
}
} }
(void)({ const Value t190455 = P15_80675; ({ const Value t190456[] = {Value(58.0), Value(5.0), Value(3.0), Value(3.4), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t190455, NM(476), SITE(120404), t190456, uint32_t(5)); }); });
(void)({ const Value t190457 = P15_80675; ({ const Value t190458[] = {Value(59.5), Value(9.0), Value(2.4), listed({Value(250.0), Value(240.0), Value(210.0)})}; invoke(t190457, NM(133), SITE(120405), t190458, uint32_t(4)); }); });
return undefined;
}
// fire 94958
Value w13281(const Call& c) { (void)c;     Value K2_80952 = c[0]; Value P15_80953 = c[1]; Value a2_80954 = c[2]; Value b_80955 = c[3]; Value t191112 = c[4]; if (t191112.undef()) t191112 = Value(1.0); Value k_80956 = t191112; 
(void)({ const Value t191113 = P15_80953; ({ const Value t191114[] = {listed({listed({listed({Value((num(a2_80954) - (0.5 * num(k_80956)))), b_80955}), listed({add(a2_80954, Value((0.5 * num(k_80956)))), add(b_80955, Value((0.2 * num(k_80956))))})}), listed({listed({add(a2_80954, Value((0.5 * num(k_80956)))), b_80955}), listed({Value((num(a2_80954) - (0.5 * num(k_80956)))), add(b_80955, Value((0.2 * num(k_80956))))})})}), listed({Value(94.0), Value(70.0), Value(54.0)}), Value(2.0)}; invoke(t191113, NM(210), SITE(120836), t191114, uint32_t(3)); }); });
if (less(get(get(K2_80952, NM(501), SITE(120837)), NM(489), SITE(120838)), Value(0.4), 1)) {
return undefined;
}
double f3_80957 = (num(get(K2_80952, NM(502), SITE(120839))) * 7.0);
(void)({ const Value t191115 = P15_80953; ({ const Value t191116[] = {a2_80954, add(b_80955, Value(0.5)), Value((4.5 * num(k_80956))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(((0.5 * (0.3 + (0.7 * num(get(get(K2_80952, NM(207), SITE(120840)), NM(65), SITE(120841)))))) * (1.0 + (0.1 * std::sin(f3_80957)))))}; invoke(t191115, NM(572), SITE(120842), t191116, uint32_t(5)); }); });
(void)({ const Value t191117 = P15_80953; ({ const Value t191118[] = {listed({listed({Value((num(a2_80954) - (0.36 * num(k_80956)))), add(b_80955, Value(0.1))}), listed({Value((num(a2_80954) - (0.18 * num(k_80956)))), add(b_80955, Value(((0.7 + (0.1 * std::sin(f3_80957))) * num(k_80956))))}), listed({a2_80954, add(b_80955, Value(((0.45 + (0.1 * std::sin((f3_80957 * 1.3)))) * num(k_80956))))}), listed({add(a2_80954, Value((0.12 * num(k_80956)))), add(b_80955, Value(((0.95 + (0.14 * std::sin((f3_80957 * 0.8)))) * num(k_80956))))}), listed({add(a2_80954, Value((0.36 * num(k_80956)))), add(b_80955, Value(0.1))})}), ({ const Value t191119 = K2_80952; ({ const Value t191120[] = {listed({Value(255.0), Value(176.0), Value(84.0)}), Value(0.92)}; invoke(t191119, NM(555), SITE(120843), t191120, uint32_t(2)); }); }), Value(false)}; invoke(t191117, NM(562), SITE(120844), t191118, uint32_t(3)); }); });
(void)({ const Value t191121 = P15_80953; ({ const Value t191122[] = {a2_80954, add(b_80955, Value((1.1 * num(k_80956)))), Value(0.1), Value(0.8), Value(6.0), Value(0.22), Value(6.0)}; invoke(t191121, NM(573), SITE(120845), t191122, uint32_t(7)); }); });
return undefined;
}
// streamliner 94998
Value w13287(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80982 = c[0]; Value q2_80983 = c[1]; Value T6_80984 = c[2]; 
Value P15_80985 = f477(K2_80982, T6_80984, undefined); Value c2_80986 = ({ Value t191196 = listed({listed({Value(206.0), Value(60.0), Value(44.0)}), listed({Value(226.0), Value(180.0), Value(60.0)}), listed({Value(70.0), Value(120.0), Value(160.0)})}); element(t191196, Jmod(std::fabs(num(get(q2_80983, NM(495), SITE(120891)))), 3.0)); });
(void)({ const Value t191197 = T6_80984; ({ const Value t191198[] = {get(T6_80984, NM(7), SITE(120892)), get(T6_80984, NM(8), SITE(120893)), Value(4.0)}; invoke(t191197, NM(239), SITE(120894), t191198, uint32_t(3)); }); });
(void)({ const Value t191199 = P15_80985; ({ const Value t191200[] = {listed({listed({Value((-4.6)), Value(0.3)}), listed({Value((-4.8)), Value(0.75)}), listed({Value((-3.0)), Value(1.02)}), listed({Value((-0.8)), Value(1.3)}), listed({Value(0.4), Value(1.25)}), listed({Value(4.8), Value(0.42)}), listed({Value(4.8), Value(0.26)})}), c2_80986}; invoke(t191199, NM(562), SITE(120895), t191200, uint32_t(2)); }); });
(void)({ const Value t191201 = P15_80985; ({ const Value t191202[] = {listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-0.7)), Value(1.42)}), listed({Value(0.1), Value(1.4)}), listed({Value(0.6), Value(1.14)})}), listed({Value(76.0), Value(92.0), Value(102.0)})}; invoke(t191201, NM(562), SITE(120896), t191202, uint32_t(2)); }); });
(void)({ const Value t191203 = P15_80985; ({ const Value t191204[] = {listed({listed({Value((-4.6)), Value(0.8)}), listed({Value((-5.1)), Value(2.0)}), listed({Value((-4.1)), Value(2.0)}), listed({Value((-3.4)), Value(1.0)})}), listed({Value(230.0), Value(226.0), Value(216.0)})}; invoke(t191203, NM(562), SITE(120897), t191204, uint32_t(2)); }); });
(void)({ const Value t191205 = P15_80985; ({ const Value t191206[] = {Value(toStr(Value((17.0 + Jmod(std::fabs(num(get(q2_80983, NM(495), SITE(120898)))), 80.0))))), Value((-1.8)), Value(0.6), Value(0.5), listed({Value(240.0), Value(236.0), Value(224.0)})}; invoke(t191205, NM(39), SITE(120899), t191206, uint32_t(5)); }); });
for (Walk t191207(listed({Value((-3.2)), Value(2.6)})); t191207.next();) { Value a2_80987 = t191207.now();
(void)({ const Value t191208 = P15_80985; ({ const Value t191209[] = {a2_80987, Value(0.3), Value(0.3), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191208, NM(349), SITE(120900), t191209, uint32_t(4)); }); });
}
if (!truthy(({ const Value t191210[] = {K2_80982}; call(G.out5_3001, undefined, t191210, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t191211[] = {K2_80982, q2_80983, Value((-6.0)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t191211, uint32_t(4)); });
(void)({ const Value t191212[] = {K2_80982, q2_80983, Value(1.6), made(SHAPE(1947), {TX(1076), Value((-1.0)), Value(1.0)}), Value(1.0)}; call(G.one7_3004, undefined, t191212, uint32_t(5)); });
(void)({ const Value t191213[] = {K2_80982, q2_80983, Value(6.6), made(SHAPE(1961), {Value((-1.0)), TX(1074), TX(11992)}), Value(2.0)}; call(G.one7_3004, undefined, t191213, uint32_t(5)); });
return undefined;
}
// milepin 95023
Value w13289(const Call& c) { (void)c;     Value K2_80992 = c[0]; Value q2_80993 = c[1]; Value T6_80994 = c[2]; 
Value P15_80995 = f477(K2_80992, T6_80994, undefined);
(void)({ const Value t191222 = P15_80995; ({ const Value t191223[] = {listed({listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})}), listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.7), Value(2.6)})})}), get(P15_80995, NM(190), SITE(120904)), Value(1.2)}; invoke(t191222, NM(210), SITE(120905), t191223, uint32_t(3)); }); });
(void)({ const Value t191224 = P15_80995; ({ const Value t191225[] = {Value((-1.1)), Value(1.2), Value(2.2), Value(1.6), listed({Value(220.0), Value(100.0), Value(50.0)})}; invoke(t191224, NM(476), SITE(120906), t191225, uint32_t(5)); }); });
(void)({ const Value t191226 = P15_80995; ({ const Value t191227[] = {Value(toStr(Value((1.0 + Jmod(std::fabs(num(get(q2_80993, NM(495), SITE(120907)))), 11.0))))), Value(0.0), Value(1.5), Value(1.2), listed({Value(250.0), Value(246.0), Value(236.0)})}; invoke(t191226, NM(39), SITE(120908), t191227, uint32_t(5)); }); });
for (Walk t191228(listed({Value((-4.0)), Value((-3.4)), Value(3.6)})); t191228.next();) { Value a2_80996 = t191228.now();
(void)({ const Value t191229 = P15_80995; ({ const Value t191230[] = {listed({listed({Value((num(a2_80996) - 0.25)), Value(0.0)}), listed({a2_80996, Value(0.8)}), listed({add(a2_80996, Value(0.25)), Value(0.0)})}), listed({Value(226.0), Value(110.0), Value(50.0)})}; invoke(t191229, NM(562), SITE(120909), t191230, uint32_t(2)); }); });
}
return undefined;
}
// mopane 97654
Value w13551(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194461[] = {Value(6.0), G.mopane_3070}; call(G.set6_3053, undefined, t194461, uint32_t(2)); });
}
// rocks2 98600
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83028 = c[0]; Value P15_83029 = c[1]; Value mat5_83030 = c[2]; Value l_83031 = c[3]; Value s2_83032 = c[4]; Value t195911 = c[5]; if (t195911.undef()) t195911 = listed({Value(170.0), Value(130.0), Value(104.0)}); Value col_83033 = t195911; 
for (Walk t195912(l_83031); t195912.next();) { const Value t195913 = listOf(t195912.now()); Value x_83034 = element(t195913, 0.0); Value y_83035 = element(t195913, 1.0); Value r4_83036 = element(t195913, 2.0); Value t195914 = element(t195913, 3.0); if (t195914.undef()) t195914 = Value(0.8); Value k_83037 = t195914;
{
double n3_83038 = 11.0; Value g_83039 = Value(array());
{ double e_83040 = 0.0;
for (; (e_83040 < n3_83038); (e_83040 = (e_83040 + 1.0))) {
{
double a2_83041 = ({ double t195916 = (e_83040 / n3_83038); (t195916 * G.TAU39_3084); }); double q2_83042 = (num(r4_83036) * (0.9 + (0.2 * num(({ const Value t195917[] = {s2_83032, Value(e_83040), Value(Jround(({ double t195918 = (num(x_83034) * 7.0); (t195918 + (num(y_83035) * 13.0)); })))}; call(G.hash_268, undefined, t195917, uint32_t(3)); })))));
(void)({ const Value t195919 = g_83039; ({ const Value t195920[] = {listed({add(x_83034, Value((std::cos(a2_83041) * q2_83042))), Value(Jmax((-0.2), num(add(y_83035, Value(((std::sin(a2_83041) * q2_83042) * num(k_83037)))))))})}; invoke(t195919, NM(2), SITE(123684), t195920, uint32_t(1)); }); });
}
} }
(void)({ const Value t195921 = P15_83029; ({ const Value t195922[] = {g_83039, ({ const Value t195923[] = {({ const Value t195924 = K2_83028; ({ const Value t195925[] = {col_83033, listed({Value(120.0), Value(92.0), Value(84.0)}), Value((0.4 * num(({ const Value t195926[] = {s2_83032, Value(Jround(({ double t195927 = (num(x_83034) * 5.0); (t195927 + (num(r4_83036) * 9.0)); })))}; call(G.hash_268, undefined, t195926, uint32_t(2)); }))))}; invoke(t195924, NM(556), SITE(123685), t195925, uint32_t(3)); }); })}; call(mat5_83030, undefined, t195923, uint32_t(1)); })}; invoke(t195921, NM(562), SITE(123686), t195922, uint32_t(2)); }); });
(void)({ const Value t195928 = P15_83029; ({ const Value t195929[] = {listed({listed({add(x_83034, Value((num(r4_83036) * 0.15))), add(y_83035, Value(((num(r4_83036) * 0.75) * num(k_83037))))}), listed({add(x_83034, Value((num(r4_83036) * 0.7))), add(y_83035, Value(((num(r4_83036) * 0.55) * num(k_83037))))}), listed({add(x_83034, Value((num(r4_83036) * 0.95))), y_83035}), listed({add(x_83034, Value((num(r4_83036) * 0.7))), Value(Jmax((-0.2), (num(y_83035) - ((num(r4_83036) * 0.6) * num(k_83037)))))}), listed({add(x_83034, Value((num(r4_83036) * 0.1))), Value(Jmax((-0.2), (num(y_83035) - ((num(r4_83036) * 0.8) * num(k_83037)))))}), listed({add(x_83034, Value((num(r4_83036) * 0.45))), y_83035})}), ({ const Value t195930 = K2_83028; ({ const Value t195931[] = {G.BLACK10_3087, Value(0.15)}; invoke(t195930, NM(555), SITE(123687), t195931, uint32_t(2)); }); }), Value(false)}; invoke(t195928, NM(562), SITE(123688), t195929, uint32_t(3)); }); });
}
}
return undefined;
}
// function 99775
Value w13777(const Call& c) { (void)c;   const double y_83567 = num(c.fn->held_()[0]);  Value a2_83581 = c[0]; 
return listed({listed({Value((num(a2_83581) * 0.62)), Value((y_83567 + 2.7))}), listed({Value((num(a2_83581) * 1.08)), Value(y_83567)})});
}
// function 99844
Value w13788(const Call& c) { (void)c;   const Value K2_83613 = c.fn->held_()[0]; const Value X_83632 = c.fn->held_()[1]; const Value z_83633 = c.fn->held_()[2]; const Value o_83634 = c.fn->held_()[3];   
return ({ const Value t197864 = K2_83613; ({ const Value t197865[] = {X_83632, z_83633, o_83634}; invoke(t197864, NM(505), SITE(125011), t197865, uint32_t(3)); }); });
}
// function 99862
Value w13795(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83642 = c.fn->held_()[0];  Value X_83651 = c[0]; Value z_83652 = c[1]; Value o_83653 = c[2]; 
return ({ const Value t197891[] = {K2_83642, null, Value(function(w13796, "", 1, {X_83651, z_83652, o_83653}, 2))}; call(G.alive_2608, undefined, t197891, uint32_t(3)); });
}
// room 103149
Value w14069(const Call& c) { (void)c;      
return made(SHAPE(2088), {Value((-6.8)), Value(7.8), Value(2.85), listed({listed({Value((-6.4)), Value(0.45), Value(5.4), Value(2.4), Value(3.0)}), listed({Value(2.35), Value(0.45), Value(5.1), Value(2.4), Value(3.0)})}), listed({Value((-0.7)), Value(2.8), Value(2.65), TX(1092)}), listed({Value(206.0), Value(222.0), Value(206.0)}), listed({Value(190.0), Value(178.0), Value(156.0)}), listed({Value(156.0), Value(120.0), Value(84.0)})});
}
// function 103956
Value w14102(const Call& c) { (void)c;   const double b_85472 = num(c.fn->held_()[0]);  Value e_85473 = c[0]; 
return listed({listed({listed({Value((b_85472 + (num(e_85473) * 4.0))), Value(0.3)}), listed({Value((b_85472 + (num(e_85473) * 4.0))), Value(0.9)})}), listed({listed({Value(b_85472), Value((0.4 + (double(i32(num(e_85473)) & i32(1.0)) * 0.4)))}), listed({Value((b_85472 + 12.0)), Value((0.4 + (double(i32(num(e_85473)) & i32(1.0)) * 0.4)))})})});
}
// function 104595
Value w14157(const Call& c) { (void)c;     Value __85943 = c[0]; Value e_85944 = c[1]; 
return listed({Value(((-22.0) + (num(e_85944) * 4.4))), Value(2.0)});
}
// surfers 105650
Value w14227(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86440 = c[0]; Value i_86441 = c[1]; Value T6_86442 = c[2]; 
Value m3_86443 = get(T6_86442, NM(302), SITE(129653)); Value y_86444 = ({ const Value t205462 = K2_86440; ({ const Value t205463[] = {Value(0.0), get(i_86441, NM(493), SITE(129654))}; invoke(t205462, NM(593), SITE(129655), t205463, uint32_t(2)); }); });
{ double j_86445 = 0.0;
for (; (j_86445 < 5.0); (j_86445 = (j_86445 + 1.0))) {
{
double u_86446 = Jmod(({ double t205465 = (num(get(K2_86440, NM(502), SITE(129656))) / 14.0); (t205465 + (j_86445 * 0.31)); }), 1.0); bool ride6_86447 = ((j_86445 < 2.0) && (u_86446 < 0.5)); Value X_86448 = ({ Value t205467 = ({ Value t205466 = get(i_86441, NM(103), SITE(129657)); add(t205466, Value(((j_86445 - 2.0) * 16.0))); }); add(t205467, Value((ride6_86447 ? ((((u_86446 * 2.0) - 0.5) * 34.0) * (truthy(j_86445) ? 1.0 : (-1.0))) : 0.0))); }); Value P15_86449 = ({ const Value t205468[] = {K2_86440, ({ const Value t205469 = K2_86440; ({ const Value t205470[] = {X_86448, get(i_86441, NM(493), SITE(129658))}; invoke(t205469, NM(592), SITE(129659), t205470, uint32_t(2)); }); }), add(y_86444, Value((ride6_86447 ? 0.0 : (0.6 * std::sin(num(({ Value t205471 = get(K2_86440, NM(502), SITE(129660)); add(t205471, Value(j_86445)); }))))))), m3_86443, get(T6_86442, NM(49), SITE(129661)), Value((truthy(j_86445) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t205468, uint32_t(6)); }); Value a2_86450 = get(get(K2_86440, NM(186), SITE(129662)), NM(30), SITE(129663));
if (ride6_86447) {
(void)({ Value t205476 = get(K2_86440, NM(186), SITE(129664)); ({ const double t205475 = ({ double t205474 = (num(a2_86450) * num(({ const Value t205472[] = {Value(u_86446), Value(0.0), Value(0.05)}; call(G.ease_267, undefined, t205472, uint32_t(3)); }))); (t205474 * num(({ const Value t205473[] = {Value(u_86446), Value(0.5), Value(0.45)}; call(G.ease_267, undefined, t205473, uint32_t(3)); }))); }); set(t205476, NM(30), Value(t205475), SITE(129665)); t205475; }); });
}
(void)({ const Value t205477 = P15_86449; ({ const Value t205478[] = {listed({listed({Value((-1.1)), Value(0.1)}), listed({Value(0.0), Value(0.3), Value(1.2), Value(0.24)}), listed({Value(0.2), Value(0.02), Value((-1.1)), Value(0.1)})}), ({ const Value t205479 = T6_86442; ({ const Value t205480[] = {({ Value t205481 = listed({listed({Value(230.0), Value(226.0), Value(206.0)}), listed({Value(226.0), Value(140.0), Value(60.0)}), listed({Value(90.0), Value(160.0), Value(170.0)})}); element(t205481, Jmod(j_86445, 3.0)); })}; invoke(t205479, NM(559), SITE(129666), t205480, uint32_t(1)); }); })}; invoke(t205477, NM(747), SITE(129667), t205478, uint32_t(2)); }); });
Value q2_86451 = ({ const Value t205482 = T6_86442; ({ const Value t205483[] = {listed({Value(44.0), Value(48.0), Value(56.0)})}; invoke(t205482, NM(559), SITE(129668), t205483, uint32_t(1)); }); });
if (ride6_86447) {
{
(void)({ const Value t205484 = P15_86449; ({ const Value t205485[] = {listed({listed({listed({Value((-0.3)), Value(0.2)}), listed({Value((-0.1)), Value(0.7)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.4), Value(0.2)}), listed({Value(0.36), Value(0.66)}), listed({Value(0.1), Value(1.0)})}), listed({listed({Value(0.1), Value(1.05)}), listed({Value(0.24), Value(1.5)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value(0.8), Value(1.36)})}), listed({listed({Value(0.2), Value(1.4)}), listed({Value((-0.4)), Value(1.5)})})}), q2_86451, Value(Jmax(1.2, (0.2 * num(m3_86443))))}; invoke(t205484, NM(210), SITE(129669), t205485, uint32_t(3)); }); });
(void)({ const Value t205486 = P15_86449; ({ const Value t205487[] = {Value(0.32), Value(1.7), Value(0.14), ({ const Value t205488 = T6_86442; ({ const Value t205489[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205488, NM(559), SITE(129670), t205489, uint32_t(1)); }); }), Value(false)}; invoke(t205486, NM(349), SITE(129671), t205487, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t205490 = P15_86449; ({ const Value t205491[] = {listed({listed({listed({Value((-0.1)), Value(0.2)}), listed({Value(0.0), Value(0.8)})})}), q2_86451, Value(Jmax(1.4, (0.3 * num(m3_86443))))}; invoke(t205490, NM(210), SITE(129672), t205491, uint32_t(3)); }); });
(void)({ const Value t205492 = P15_86449; ({ const Value t205493[] = {Value(0.06), Value(1.0), Value(0.14), ({ const Value t205494 = T6_86442; ({ const Value t205495[] = {listed({Value(150.0), Value(112.0), Value(86.0)})}; invoke(t205494, NM(559), SITE(129673), t205495, uint32_t(1)); }); }), Value(false)}; invoke(t205492, NM(349), SITE(129674), t205493, uint32_t(5)); }); });
}
}
(void)({ const Value t205496 = a2_86450; set(get(K2_86440, NM(186), SITE(129675)), NM(30), t205496, SITE(129676)); t205496; });
}
} }
return undefined;
}
// squarefire 105913
Value w14256(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86647 = c[0]; Value i_86648 = c[1]; Value T6_86649 = c[2]; 
Value P15_86650 = ({ const Value t206116[] = {K2_86647, i_86648, T6_86649}; call(G.PT2_3291, undefined, t206116, uint32_t(3)); }); const Value t206117 = K2_86647; needObject(t206117); Value L5_86651 = get(t206117, NM(207), SITE(130009)); Value c2_86652 = get(t206117, NM(186), SITE(130010)); Value time_86653 = get(t206117, NM(502), SITE(130011)); double t_86654 = Jmod((Jmod(num(get(get(K2_86647, NM(268), SITE(130012)), NM(174), SITE(130013))), 24.0) + 24.0), 24.0); Value eve6_86655 = ({ Value t206120 = ({ const Value t206118[] = {Value(t_86654), Value(16.5), Value(18.5)}; call(G.ease_267, undefined, t206118, uint32_t(3)); }); add(t206120, Value(((t_86654 < 6.0) ? (1.0 - num(({ const Value t206119[] = {Value(t_86654), Value(0.6), Value(2.0)}; call(G.ease_267, undefined, t206119, uint32_t(3)); }))) : 0.0))); });
{ double y_86656 = 1.0;
for (; (y_86656 >= 0.0); (y_86656 = (y_86656 - 1.0))) {
{ double e_86657 = 0.0;
for (; (e_86657 < 7.0); (e_86657 = (e_86657 + 1.0))) {
{
double a2_86658 = ({ double t206123 = ((-23.0) + (e_86657 * 6.6)); (t206123 + (y_86656 * 3.0)); }); double b_86659 = (y_86656 * 1.5);
(void)({ const Value t206124 = P15_86650; ({ const Value t206125[] = {listed({listed({listed({Value(a2_86658), Value(b_86659)}), listed({Value(a2_86658), Value((b_86659 + 2.4))})}), listed({listed({Value((a2_86658 + 5.0)), Value(b_86659)}), listed({Value((a2_86658 + 5.0)), Value((b_86659 + 2.4))})})}), ({ const Value t206126 = T6_86649; ({ const Value t206127[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t206126, NM(559), SITE(130014), t206127, uint32_t(1)); }); }), Value(1.0)}; invoke(t206124, NM(210), SITE(130015), t206125, uint32_t(3)); }); });
(void)({ const Value t206128 = P15_86650; ({ const Value t206129[] = {listed({listed({Value((a2_86658 - 0.3)), Value((b_86659 + 2.3))}), listed({Value(a2_86658), Value((b_86659 + 3.0))}), listed({Value((a2_86658 + 5.0)), Value((b_86659 + 3.0))}), listed({Value((a2_86658 + 5.3)), Value((b_86659 + 2.3))})}), ({ const Value t206130 = T6_86649; ({ const Value t206131[] = {({ Value t206133 = listed({listed({Value(232.0), Value(228.0), Value(214.0)}), listed({Value(214.0), Value(158.0), Value(72.0)}), listed({Value(196.0), Value(82.0), Value(60.0)})}); element(t206133, Jmod(({ double t206132 = e_86657; (t206132 + y_86656); }), 3.0)); })}; invoke(t206130, NM(559), SITE(130016), t206131, uint32_t(1)); }); })}; invoke(t206128, NM(562), SITE(130017), t206129, uint32_t(2)); }); });
(void)({ const Value t206134 = P15_86650; ({ const Value t206135[] = {Value((a2_86658 + 0.3)), Value(b_86659), Value(4.4), Value(0.9), ({ const Value t206136 = T6_86649; ({ const Value t206137[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; invoke(t206136, NM(559), SITE(130018), t206137, uint32_t(1)); }); })}; invoke(t206134, NM(476), SITE(130019), t206135, uint32_t(5)); }); });
{ double k_86660 = 0.0;
for (; (k_86660 < 7.0); (k_86660 = (k_86660 + 1.0))) {
(void)({ const Value t206139 = P15_86650; ({ const Value t206140[] = {Value(((a2_86658 + 0.6) + (k_86660 * 0.62))), Value((b_86659 + 1.08)), Value(0.2), ({ const Value t206141 = T6_86649; ({ const Value t206142[] = {({ Value t206144 = listed({listed({Value(232.0), Value(146.0), Value(44.0)}), listed({Value(226.0), Value(132.0), Value(40.0)}), listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(150.0), Value(159.0), Value(99.0)})}); element(t206144, Jmod(({ double t206143 = e_86657; (t206143 + double(i32(k_86660) >> (u32(2.0) & 31))); }), 4.0)); })}; invoke(t206141, NM(559), SITE(130020), t206142, uint32_t(1)); }); }), Value(false)}; invoke(t206139, NM(349), SITE(130021), t206140, uint32_t(5)); }); });
} }
if (less(get(L5_86651, NM(65), SITE(130022)), Value(0.01), 1)) {
{
(void)({ const Value t206148 = ({ const Value t206145 = K2_86647; ({ const Value t206146[] = {G.WARM17_3286, Value(({ double t206147 = (0.3 * num(eve6_86655)); (t206147 * num(get(L5_86651, NM(65), SITE(130023)))); }))}; invoke(t206145, NM(555), SITE(130024), t206146, uint32_t(2)); }); }); set(c2_86652, NM(27), t206148, SITE(130025)); t206148; });
(void)({ const Value t206149 = c2_86652; ({ const Value t206150[] = {({ const Value t206151 = P15_86650; ({ const Value t206152[] = {Value(a2_86658)}; invoke(t206151, NM(477), SITE(130026), t206152, uint32_t(1)); }); }), ({ const Value t206153 = P15_86650; ({ const Value t206154[] = {Value((b_86659 + 2.3))}; invoke(t206153, NM(560), SITE(130027), t206154, uint32_t(1)); }); }), Value((5.0 * num(get(T6_86649, NM(302), SITE(130028))))), Value((2.3 * num(get(T6_86649, NM(302), SITE(130029)))))}; invoke(t206149, NM(46), SITE(130030), t206150, uint32_t(4)); }); });
}
}
}
} }
} }
if (less(eve6_86655, Value(0.05), 1)) {
{ double j_86661 = 0.0;
for (; (j_86661 < 4.0); (j_86661 = (j_86661 + 1.0))) {
{ double e_86662 = 0.0;
for (; (e_86662 < 6.0); (e_86662 = (e_86662 + 1.0))) {
{
Value u_86663 = ({ double t206157 = e_86662; f417(time_86653, 0.13, t206157, Value(6.0), Value((j_86661 * 0.1))); });
(void)({ Value t206167 = ({ const Value t206158 = P15_86650; ({ const Value t206159[] = {Value(({ double t206160 = ((-18.0) + (j_86661 * 12.0)); (t206160 + (3.0 * num(u_86663))); }))}; invoke(t206158, NM(477), SITE(130031), t206159, uint32_t(1)); }); }); Value t206168 = ({ const Value t206161 = P15_86650; ({ const Value t206162[] = {Value((2.6 + (9.0 * num(u_86663))))}; invoke(t206161, NM(560), SITE(130032), t206162, uint32_t(1)); }); }); double t206169 = ({ double t206163 = (0.6 + (2.8 * num(u_86663))); (t206163 * num(get(T6_86649, NM(302), SITE(130033)))); }); Value t206170 = ({ const Value t206164 = K2_86647; ({ const Value t206165[] = {get(L5_86651, NM(579), SITE(130034)), G.WARM17_3286, Value((0.4 * num(get(L5_86651, NM(65), SITE(130035)))))}; invoke(t206164, NM(556), SITE(130036), t206165, uint32_t(3)); }); }); double t206171 = ({ double t206166 = (0.4 * num(eve6_86655)); (t206166 * (1.0 - num(u_86663))); }); f425(c2_86652, t206167, t206168, t206169, t206170, Value(t206171), Value(e_86662)); });
}
} }
} }
}
{ double e_86664 = 0.0;
for (; (e_86664 < 11.0); (e_86664 = (e_86664 + 1.0))) {
(void)({ double t206179 = ({ double t206175 = ({ double t206173 = (num(get(i_86648, NM(103), SITE(130037))) - 24.0); (t206173 + (e_86664 * 4.8)); }); (t206175 + (1.8 * std::sin(({ double t206174 = (num(time_86653) * 0.14); (t206174 + (e_86664 * 2.0)); })))); }); double t206180 = (num(get(i_86648, NM(493), SITE(130038))) - 2.0); Value t206181 = ({ Value t206176 = get(i_86648, NM(492), SITE(130039)); add(t206176, Value(e_86664)); }); double t206182 = ((std::cos(({ double t206177 = (num(time_86653) * 0.14); (t206177 + (e_86664 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)); f3255(K2_86647, Value(t206179), Value(t206180), t206181, Value(t206182), (truthy(Jmod(e_86664, 3.0)) ? Value(({ double t206178 = (num(time_86653) * 2.4); (t206178 + e_86664); })) : ({ 0.0; undefined; }))); });
} }
if (less(get(L5_86651, NM(65), SITE(130040)), Value(0.01), 1)) {
{
(void)({ const Value t206183[] = {K2_86647, P15_86650, ({ const Value t206184 = global(NM(122), SITE(130041)); ({ const Value t206185[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14257, "", 2, {}, 2))}; invoke(t206184, NM(123), SITE(130042), t206185, uint32_t(2)); }); }), G.WARM17_3286, eve6_86655, Value(2.4)}; call(G.lampRow_3234, undefined, t206183, uint32_t(6)); });
(void)({ const Value t206186[] = {K2_86647, ({ const Value t206187 = P15_86650; ({ const Value t206188[] = {Value(0.0)}; invoke(t206187, NM(477), SITE(130043), t206188, uint32_t(1)); }); }), ({ const Value t206189 = P15_86650; ({ const Value t206190[] = {Value(4.0)}; invoke(t206189, NM(560), SITE(130044), t206190, uint32_t(1)); }); }), Value((27.0 * num(get(T6_86649, NM(302), SITE(130045))))), G.WARM17_3286, Value(({ double t206191 = (0.3 * num(eve6_86655)); (t206191 * num(get(L5_86651, NM(65), SITE(130046)))); }))}; call(G.glow3_3175, undefined, t206186, uint32_t(6)); });
}
}
return undefined;
}
// desertwell 105983
Value w14263(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86700 = c[0]; Value i_86701 = c[1]; Value T6_86702 = c[2]; 
Value P15_86703 = ({ const Value t206295[] = {K2_86700, T6_86702, ({ const Value t206296[] = {T6_86702}; call(G.flip2_3293, undefined, t206296, uint32_t(1)); })}; call(G.P02_3290, undefined, t206295, uint32_t(3)); }); Value wood5_86704 = ({ const Value t206297 = T6_86702; ({ const Value t206298[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t206297, NM(559), SITE(130094), t206298, uint32_t(1)); }); }); double u_86705 = (0.5 + (0.5 * std::sin((num(get(K2_86700, NM(502), SITE(130095))) * 0.22))));
(void)({ const Value t206299 = P15_86703; ({ const Value t206300[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.4)), Value(0.8), Value(0.0), Value(0.8)}), listed({Value(2.4), Value(0.8), Value(2.6), Value(0.0)})}), ({ const Value t206301 = T6_86702; ({ const Value t206302[] = {listed({Value(186.0), Value(150.0), Value(112.0)})}; invoke(t206301, NM(559), SITE(130096), t206302, uint32_t(1)); }); })}; invoke(t206299, NM(747), SITE(130097), t206300, uint32_t(2)); }); });
(void)({ const Value t206303 = P15_86703; ({ const Value t206304[] = {listed({listed({listed({Value((-2.0)), Value(0.4)}), listed({Value((-0.6)), Value(3.4)})}), listed({listed({Value(2.0), Value(0.4)}), listed({Value(0.6), Value(3.4)})}), listed({listed({Value((-1.0)), Value(3.2)}), listed({Value(1.0), Value(3.2)})})}), wood5_86704, Value(Jmax(1.4, (0.2 * num(get(T6_86702, NM(302), SITE(130098))))))}; invoke(t206303, NM(210), SITE(130099), t206304, uint32_t(3)); }); });
(void)({ const Value t206305 = P15_86703; ({ const Value t206306[] = {Value(0.0), Value(3.0), Value(0.36), wood5_86704}; invoke(t206305, NM(349), SITE(130100), t206306, uint32_t(4)); }); });
(void)({ const Value t206307 = P15_86703; ({ const Value t206308[] = {listed({listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.0), Value(0.8)})}), listed({listed({Value(0.3), Value(3.0)}), listed({Value((7.0 + (8.0 * u_86705))), Value(0.9)})})}), get(T6_86702, NM(49), SITE(130101)), Value(0.9)}; invoke(t206307, NM(210), SITE(130102), t206308, uint32_t(3)); }); });
(void)({ const Value t206309 = K2_86700; ({ const Value t206310[] = {TX(13054), ({ Value t206311 = get(i_86701, NM(103), SITE(130103)); add(t206311, Value((num(get(P15_86703, NM(370), SITE(130104))) * (8.0 + (8.0 * u_86705))))); }), get(i_86701, NM(493), SITE(130105)), made(SHAPE(481), {((std::cos((num(get(K2_86700, NM(502), SITE(130108))) * 0.22)) > 0.0) ? get(P15_86703, NM(370), SITE(130106)) : Value((-num(get(P15_86703, NM(370), SITE(130107)))))), Value(((num(get(K2_86700, NM(502), SITE(130109))) * 0.22) * 4.0)), TX(13193), get(K2_86700, NM(502), SITE(130110))})}; invoke(t206309, NM(1152), SITE(130111), t206310, uint32_t(4)); }); });
(void)({ Value t206313 = ({ Value t206312 = get(i_86701, NM(103), SITE(130112)); add(t206312, Value((num(get(P15_86703, NM(370), SITE(130113))) * (6.6 + (8.0 * u_86705))))); }); double t206314 = (num(get(i_86701, NM(493), SITE(130114))) - 0.4); Value t206315 = get(i_86701, NM(492), SITE(130115)); Value t206316 = get(P15_86703, NM(370), SITE(130116)); f3255(K2_86700, t206313, Value(t206314), t206315, t206316, Value((num(get(K2_86700, NM(502), SITE(130117))) * 2.0))); });
(void)({ double t206318 = ({ Value t206317 = get(i_86701, NM(103), SITE(130118)); (num(t206317) - (num(get(P15_86703, NM(370), SITE(130119))) * 2.8)); }); double t206319 = (num(get(i_86701, NM(493), SITE(130120))) - 0.4); Value t206320 = add(get(i_86701, NM(492), SITE(130121)), Value(1.0)); f3255(K2_86700, Value(t206318), Value(t206319), t206320, get(P15_86703, NM(370), SITE(130122)), undefined); });
(void)({ const Value t206321 = P15_86703; ({ const Value t206322[] = {Value((-12.0)), Value(0.0), Value(6.4), Value(0.5), ({ const Value t206323 = T6_86702; ({ const Value t206324[] = {listed({Value(164.0), Value(140.0), Value(112.0)})}; invoke(t206323, NM(559), SITE(130123), t206324, uint32_t(1)); }); })}; invoke(t206321, NM(476), SITE(130124), t206322, uint32_t(5)); }); });
{ double e_86706 = 0.0;
for (; (e_86706 < 4.0); (e_86706 = (e_86706 + 1.0))) {
(void)({ const Value t206326 = K2_86700; ({ const Value t206327[] = {TX(2167), Value(({ Value t206329 = get(i_86701, NM(103), SITE(130125)); (num(t206329) - ({ Value t206328 = get(P15_86703, NM(370), SITE(130126)); (num(t206328) * (8.0 + (e_86706 * 4.4))); })); })), add(get(i_86701, NM(493), SITE(130127)), Value(0.5)), made(SHAPE(2100), {(truthy(Jmod(e_86706, 3.0)) ? get(P15_86703, NM(370), SITE(130128)) : Value((-num(get(P15_86703, NM(370), SITE(130129)))))), Value(((e_86706 == 1.0) ? 1.0 : 0.1)), ({ Value t206330 = listed({TX(13194), TX(13195), TX(13196), TX(13197)}); element(t206330, e_86706); }), ({ Value t206331 = get(K2_86700, NM(502), SITE(130130)); add(t206331, Value(e_86706)); }), Value((0.92 + (0.1 * e_86706)))})}; invoke(t206326, NM(1152), SITE(130131), t206327, uint32_t(4)); }); });
} }
(void)({ Value t206333 = ({ Value t206332 = get(i_86701, NM(103), SITE(130132)); add(t206332, Value((num(get(P15_86703, NM(370), SITE(130133))) * 21.0))); }); Value t206334 = add(get(i_86701, NM(493), SITE(130134)), Value(1.0)); f2980(K2_86700, TX(2228), t206333, t206334, Value(5.0), Value(3.0), get(T6_86702, NM(559), SITE(130135)), undefined, undefined); });
return undefined;
}
// night4 106499
Value w14323(const Call& c) { (void)c;     Value e_87083 = c[0]; 
return Value(less(get(e_87083, NM(65), SITE(130851)), Value(0.75), 1));
}
// species 107406
Value w14372(const Call& c) { (void)c;     Value r4_87221 = c[0]; Value d_87222 = c[1]; 
return (less(d_87222, Value(5.0), 0) ? (less(r4_87221, Value(0.66), 0) ? listed({TX(13190), Value(7.0), Value(14.0)}) : (less(r4_87221, Value(0.82), 0) ? listed({TX(13076), Value(3.0), Value(6.0)}) : listed({TX(24), Value(1.0), Value(2.4)}))) : (less(r4_87221, Value(0.3), 0) ? listed({TX(2014), Value(0.6), Value(1.4)}) : (less(r4_87221, Value(0.5), 0) ? listed({TX(13190), Value(6.0), Value(12.0)}) : (less(r4_87221, Value(0.8), 0) ? listed({TX(542), Value(0.5), Value(2.0)}) : listed({TX(13076), Value(3.0), Value(5.0)})))));
}
// turtlenest 110721
Value w14634(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88497 = c[0]; Value q2_88498 = c[1]; Value T6_88499 = c[2]; 
Value P15_88500 = ({ const Value t211113[] = {K2_88497, T6_88499}; call(G.small6_3422, undefined, t211113, uint32_t(2)); });
for (Walk t211114(listed({Value((-1.2)), Value(1.2), Value(0.0)})); t211114.next();) { Value a2_88501 = t211114.now();
(void)({ const Value t211115 = P15_88500; ({ const Value t211116[] = {listed({listed({listed({a2_88501, Value(0.0)}), listed({a2_88501, Value(1.1)})})}), ({ const Value t211117 = T6_88499; ({ const Value t211118[] = {listed({Value(226.0), Value(206.0), Value(160.0)})}; invoke(t211117, NM(204), SITE(132916), t211118, uint32_t(1)); }); }), Value(1.4)}; invoke(t211115, NM(210), SITE(132917), t211116, uint32_t(3)); }); });
}
(void)({ const Value t211119 = P15_88500; ({ const Value t211120[] = {listed({listed({listed({Value((-1.2)), Value(0.8)}), listed({Value(0.0), Value(0.8)}), listed({Value(1.2), Value(0.8)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), ({ const Value t211121 = T6_88499; ({ const Value t211122[] = {listed({Value(226.0), Value(140.0), Value(70.0)})}; invoke(t211121, NM(204), SITE(132918), t211122, uint32_t(1)); }); }), Value(1.2)}; invoke(t211119, NM(210), SITE(132919), t211120, uint32_t(3)); }); });
(void)({ const Value t211123 = P15_88500; ({ const Value t211124[] = {Value((-0.4)), Value(0.7), Value(0.8), Value(0.6), ({ const Value t211125 = T6_88499; ({ const Value t211126[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t211125, NM(204), SITE(132920), t211126, uint32_t(1)); }); })}; invoke(t211123, NM(476), SITE(132921), t211124, uint32_t(5)); }); });
(void)({ const Value t211127 = P15_88500; ({ const Value t211128[] = {Value(0.0), Value(1.0), Value(0.15), ({ const Value t211129 = T6_88499; ({ const Value t211130[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211129, NM(204), SITE(132922), t211130, uint32_t(1)); }); }), Value(false)}; invoke(t211127, NM(349), SITE(132923), t211128, uint32_t(5)); }); });
(void)({ const Value t211131 = P15_88500; ({ const Value t211132[] = {Value(0.19), Value(1.03), Value(0.06), ({ const Value t211133 = T6_88499; ({ const Value t211134[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211133, NM(204), SITE(132924), t211134, uint32_t(1)); }); }), Value(false)}; invoke(t211131, NM(349), SITE(132925), t211132, uint32_t(5)); }); });
(void)({ const Value t211135 = P15_88500; ({ const Value t211136[] = {listed({listed({listed({Value((-0.2)), Value(1.16)}), listed({Value(0.2), Value(0.86)})}), listed({listed({Value((-0.18)), Value(0.86)}), listed({Value(0.12), Value(1.18)})})}), ({ const Value t211137 = T6_88499; ({ const Value t211138[] = {listed({Value(64.0), Value(92.0), Value(70.0)})}; invoke(t211137, NM(204), SITE(132926), t211138, uint32_t(1)); }); }), Value(1.2)}; invoke(t211135, NM(210), SITE(132927), t211136, uint32_t(3)); }); });
return undefined;
}
// share6 111674
Value w14732(const Call& c) { (void)c;     Value K2_89067 = c[0]; Value X_89068 = c[1]; Value k_89069 = c[2]; 
return ({ const Value t212607 = get(K2_89067, NM(500), SITE(133915)); ({ const Value t212608[] = {X_89068, Value(function(w14733, "", 1, {k_89069}, 2))}; invoke(t212607, NM(267), SITE(133916), t212608, uint32_t(2)); }); });
}
// each3 113786
Value w14895(const Call& c) { (void)c;     Value K2_90182 = c[0]; Value z_90183 = c[1]; Value G22_90184 = c[2]; Value f3_90185 = c[3]; 
double m3_90186 = ({ Value t216125 = get(K2_90182, NM(116), SITE(135804)); (num(t216125) / num(add(z_90183, get(K2_90182, NM(587), SITE(135805))))); }); double a2_90187 = (std::floor((num(({ Value t216129 = get(K2_90182, NM(103), SITE(135806)); add(t216129, Value(((({ Value t216128 = get(get(K2_90182, NM(476), SITE(135807)), NM(7), SITE(135808)); (num(t216128) - num(({ const Value t216126 = K2_90182; ({ const Value t216127[] = {get(K2_90182, NM(103), SITE(135809)), z_90183}; invoke(t216126, NM(592), SITE(135810), t216127, uint32_t(2)); }); }))); }) - 60.0) / m3_90186))); })) / num(G22_90184))) - 1.0); double b_90188 = std::ceil((num(({ Value t216133 = get(K2_90182, NM(103), SITE(135811)); add(t216133, Value(((({ Value t216132 = get(K2_90182, NM(595), SITE(135812)); (num(t216132) - num(({ const Value t216130 = K2_90182; ({ const Value t216131[] = {get(K2_90182, NM(103), SITE(135813)), z_90183}; invoke(t216130, NM(592), SITE(135814), t216131, uint32_t(2)); }); }))); }) + 60.0) / m3_90186))); })) / num(G22_90184)));
{ double i_90189 = a2_90187;
for (; (i_90189 <= b_90188); (i_90189 = (i_90189 + 1.0))) {
(void)({ const Value t216135[] = {Value(i_90189), Value((i_90189 * num(G22_90184))), Value(m3_90186)}; call(f3_90185, undefined, t216135, uint32_t(3)); });
} }
return undefined;
}
// species 114498
Value w14955(const Call& c) { (void)c;     Value r4_90347 = c[0]; 
return (less(r4_90347, Value(0.4), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90347, Value(0.7), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(11.0)})));
}
// function 115331
Value w15016(const Call& c) { (void)c;   const Value s2_90498 = c.fn->held_()[0];  Value h4_90499 = c[0]; 
return Value((less(s2_90498, get(h4_90499, NM(60), SITE(136206)), 3) && less(s2_90498, get(h4_90499, NM(129), SITE(136207)), 2)));
}
// lampOf 115345
Value w15021(const Call& c) { Globals& G = *now_; (void)c;     Value w_90512 = c[0]; Value s2_90513 = c[1]; 
Value t_90514 = get(({ const Value t216679[] = {w_90512, s2_90513}; call(G.chapter_3605, undefined, t216679, uint32_t(2)); }), NM(176), SITE(136217));
if (!truthy(t_90514)) {
return Value(0.0);
}
double v_90515 = 0.1;
for (Walk t216680(get(t_90514, NM(102), SITE(136218))); t216680.next();) { Value h4_90516 = t216680.now();
(void)(v_90515 = ({ double t216686 = v_90515; Jmax(t216686, num(({ const Value t216681[] = {Value(0.1), ({ Value t216682 = G.LAMP5_3613; element(t216682, get(h4_90516, NM(83), SITE(136219))); }), Value(({ Value t216685 = ({ const Value t216683[] = {Value((num(s2_90513) - num(get(h4_90516, NM(60), SITE(136220))))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t216683, uint32_t(3)); }); (num(t216685) * num(({ const Value t216684[] = {Value((num(get(h4_90516, NM(129), SITE(136221))) - num(s2_90513))), Value((-30.0)), Value(170.0)}; call(G.ease_267, undefined, t216684, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t216681, uint32_t(3)); }))); }));
}
return Value(v_90515);
}
// text 115523
Value w15043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90643 = c[0]; Value x_90644 = c[1]; Value y_90645 = c[2]; Value h4_90646 = c[3]; Value v_90647 = c[4]; Value t216899 = c[5]; if (t216899.undef()) t216899 = Value(700.0); Value w_90648 = t216899; Value t216900 = c[6]; if (t216900.undef()) t216900 = TX(11); Value al_90649 = t216900; 
const Value t216901 = self; needObject(t216901); Value c2_90650 = get(t216901, NM(186), SITE(136354));
(void)({ const Value t216902 = c2_90650; invoke(t216902, NM(35), SITE(136355), nullptr, uint32_t(0)); });
(void)({ const Value t216903 = c2_90650; ({ const Value t216904[] = {x_90644, y_90645}; invoke(t216903, NM(187), SITE(136356), t216904, uint32_t(2)); }); });
(void)({ const Value t216905 = c2_90650; ({ const Value t216906[] = {Value(1.0), Value((-1.0))}; invoke(t216905, NM(188), SITE(136357), t216906, uint32_t(2)); }); });
(void)({ const Value t216907 = glue({w_90648, TX(67), h4_90646, TX(5377)}); set(c2_90650, NM(26), t216907, SITE(136358)); t216907; });
(void)({ const Value t216908 = al_90649; set(c2_90650, NM(31), t216908, SITE(136359)); t216908; });
if (truthy(get(self, NM(126), SITE(136360)))) {
{
(void)({ const Value t216910 = ({ const Value t216909[] = {v_90647, Value(0.8)}; call(G.css3_3622, undefined, t216909, uint32_t(2)); }); set(c2_90650, NM(37), t216910, SITE(136361)); t216910; });
(void)({ const double t216911 = 5.0; set(c2_90650, NM(25), Value(t216911), SITE(136362)); t216911; });
}
}
(void)({ const Value t216914 = ({ const Value t216912 = self; ({ const Value t216913[] = {v_90647, Value(1.0), Value(0.8)}; invoke(t216912, NM(220), SITE(136363), t216913, uint32_t(3)); }); }); set(c2_90650, NM(27), t216914, SITE(136364)); t216914; });
(void)({ const Value t216915 = c2_90650; ({ const Value t216916[] = {t_90643, Value(0.0), Value(0.0)}; invoke(t216915, NM(33), SITE(136365), t216916, uint32_t(3)); }); });
(void)({ const Value t216917 = c2_90650; invoke(t216917, NM(40), SITE(136366), nullptr, uint32_t(0)); });
return undefined;
}
// bed 116122
Value w15111(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91038 = c[0]; Value w_91039 = c[1]; Value h4_91040 = c[2]; Value sd_91041 = c[3]; 
(void)({ const Value t217685 = B14_91038; ({ const Value t217686[] = {Value(((-num(w_91039)) / 2.0)), Value(0.0), w_91039, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t217685, NM(476), SITE(136669), t217686, uint32_t(5)); }); });
{ double i_91042 = 0.0;
for (; ({ double t217688 = i_91042; (t217688 < ((num(w_91039) / 0.5) - 0.5)); }); (i_91042 = (i_91042 + 1.0))) {
{
double x_91043 = ({ double t217689 = (((-num(w_91039)) / 2.0) + 0.3); (t217689 + (i_91042 * 0.5)); }); double k_91044 = Jmod(num(sd_91041), 4.0);
if ((k_91044 == 0.0)) {
{
(void)({ const Value t217690 = B14_91038; ({ const Value t217691[] = {Value(x_91043), Value(0.44), Value(0.2), element(G.LEAFS_3630, 1.0)}; invoke(t217690, NM(349), SITE(136670), t217691, uint32_t(4)); }); });
(void)({ const Value t217692 = B14_91038; ({ const Value t217693[] = {Value(x_91043), Value(0.5), Value(0.12), element(G.LEAFS_3630, 3.0)}; invoke(t217692, NM(349), SITE(136671), t217693, uint32_t(4)); }); });
}
} else {
if ((k_91044 == 1.0)) {
{
(void)({ const Value t217694 = B14_91038; ({ const Value t217695[] = {listed({listed({Value(x_91043), Value(0.3)}), listed({Value(x_91043), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t217694, NM(49), SITE(136672), t217695, uint32_t(3)); }); });
(void)({ const Value t217696 = B14_91038; ({ const Value t217697[] = {Value((x_91043 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_91041, Value(i_91042)), Value(1.0)}; invoke(t217696, NM(97), SITE(136673), t217697, uint32_t(6)); }); });
(void)({ const Value t217698 = B14_91038; ({ const Value t217699[] = {Value((x_91043 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t217698, NM(349), SITE(136674), t217699, uint32_t(4)); }); });
(void)({ const Value t217700 = B14_91038; ({ const Value t217701[] = {Value((x_91043 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t217700, NM(349), SITE(136675), t217701, uint32_t(4)); }); });
}
} else {
if ((k_91044 == 2.0)) {
{
(void)({ const Value t217702 = B14_91038; ({ const Value t217703[] = {listed({listed({Value(x_91043), Value(0.3)}), listed({Value((x_91043 - 0.12)), Value(0.75)})}), element(G.LEAFS_3630, 3.0), Value(0.06)}; invoke(t217702, NM(49), SITE(136676), t217703, uint32_t(3)); }); });
(void)({ const Value t217704 = B14_91038; ({ const Value t217705[] = {listed({listed({Value(x_91043), Value(0.3)}), listed({Value((x_91043 + 0.12)), Value(0.8)})}), element(G.LEAFS_3630, 3.0), Value(0.06)}; invoke(t217704, NM(49), SITE(136677), t217705, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t217706 = B14_91038; ({ const Value t217707[] = {Value(x_91043), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t217706, NM(349), SITE(136678), t217707, uint32_t(4)); }); });
(void)({ const Value t217708 = B14_91038; ({ const Value t217709[] = {Value((x_91043 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_3630, 0.0)}; invoke(t217708, NM(349), SITE(136679), t217709, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// stage 118917
Value w15271(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91543 = c[0]; Value w_91544 = c[1]; Value h4_91545 = c[2]; Value sd_91546 = c[3]; 
(void)({ const Value t218781[] = {B14_91543, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218781, uint32_t(3)); });
(void)({ const Value t218782[] = {B14_91543, Value((-6.0)), Value(0.9), Value(12.0), Value(0.3)}; call(G.hazard_3767, undefined, t218782, uint32_t(5)); });
(void)({ const Value t218783 = B14_91543; ({ const Value t218784[] = {add(TX(13622), Value((Jmod(num(sd_91546), 8.0) + 1.0))), Value((-3.7)), Value(1.9), Value(1.3), listed({Value(58.0), Value(66.0), Value(74.0)}), Value(700.0), TX(13)}; invoke(t218783, NM(39), SITE(137398), t218784, uint32_t(7)); }); });
(void)({ const Value t218785 = B14_91543; ({ const Value t218786[] = {Value(0.9), Value(1.6), Value(4.5), Value(3.1), listed({Value(44.0), Value(50.0), Value(56.0)}), Value(0.5)}; invoke(t218785, NM(476), SITE(137399), t218786, uint32_t(6)); }); });
(void)({ const Value t218787[] = {B14_91543, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218787, uint32_t(2)); });
(void)({ const Value t218788[] = {B14_91543, Value(5.4), listed({Value(96.0), Value(132.0), Value(150.0)}), Value(0.34)}; call(G.pipe2_3766, undefined, t218788, uint32_t(4)); });
return undefined;
}
// quadOf 119266
Value w15289(const Call& c) { (void)c;     Value K2_91647 = c[0]; Value X_91648 = c[1]; 
Value G22_91649 = ({ const Value t219080 = get(K2_91647, NM(500), SITE(137523)); ({ const Value t219081[] = {X_91648}; invoke(t219080, NM(42), SITE(137524), t219081, uint32_t(1)); }); }); Value p_91650 = Value(function(w15290, "p", 2, {K2_91647, X_91648, G22_91649}, 2));
return made(SHAPE(2181), {G22_91649, p_91650, Value(function(w15291, "quad", 5, {K2_91647, p_91650, X_91648, G22_91649}, 2))});
}
// add7 120709
Value w15388(const Call& c) { Globals& G = *now_; (void)c;     Value name_92192 = c[0]; Value q2_92193 = c[1]; Value can5_92194 = c[2]; 
for (Walk t220599(listed({TX(74), TX(11807), TX(199), TX(2562), TX(2397), TX(11808), TX(11809)})); t220599.next();) { Value k_92195 = t220599.now();
if (equal(Value(kindOf(element(q2_92193, k_92195))), TX(523))) {
(void)({ const Value t220601 = ({ const Value t220600[] = {element(q2_92193, k_92195)}; call(G.P23_2812, undefined, t220600, uint32_t(1)); }); put(q2_92193, k_92195, t220601); t220601; });
}
}
(void)({ const Value t220603 = G.CARS_1592; const Value t220604 = name_92192; Value t220602 = element(t220603, t220604); if (!truthy(t220602)) { t220602 = q2_92193; put(t220603, t220604, t220602); } t220602; });
(void)({ const Value t220606 = G.CAN_1626; const Value t220607 = name_92192; Value t220605 = element(t220606, t220607); if (!truthy(t220605)) { t220605 = can5_92194; put(t220606, t220607, t220605); } t220605; });
return undefined;
}
// deepdish 120870
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92226 = c[0]; Value i_92227 = c[1]; Value T6_92228 = c[2]; 
Value P15_92229 = ({ const Value t220681[] = {K2_92226, i_92227, T6_92228}; call(G.begin2_3838, undefined, t220681, uint32_t(3)); }); Value mat5_92230 = ({ const Value t220682[] = {K2_92226, T6_92228}; call(G.matOf_3855, undefined, t220682, uint32_t(2)); }); double R6_92231 = 95.0; const Value t220683 = K2_92226; needObject(t220683); Value c2_92232 = get(t220683, NM(186), SITE(138478)); Value L5_92233 = get(t220683, NM(207), SITE(138479));
(void)({ const Value t220684 = c2_92232; invoke(t220684, NM(119), SITE(138480), nullptr, uint32_t(0)); });
(void)({ const Value t220685 = c2_92232; ({ const Value t220686[] = {({ const Value t220687 = P15_92229; ({ const Value t220688[] = {Value(0.0)}; invoke(t220687, NM(477), SITE(138481), t220688, uint32_t(1)); }); }), ({ const Value t220689 = P15_92229; ({ const Value t220690[] = {Value(6.0)}; invoke(t220689, NM(560), SITE(138482), t220690, uint32_t(1)); }); }), Value(((R6_92231 * 1.12) * num(get(P15_92229, NM(302), SITE(138483))))), Value((14.0 * num(get(P15_92229, NM(302), SITE(138484))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220685, NM(324), SITE(138485), t220686, uint32_t(7)); }); });
(void)({ const Value t220692 = ({ const Value t220691[] = {listed({Value(176.0), Value(174.0), Value(168.0)})}; call(mat5_92230, undefined, t220691, uint32_t(1)); }); set(c2_92232, NM(27), t220692, SITE(138486)); t220692; });
(void)({ const Value t220693 = c2_92232; invoke(t220693, NM(204), SITE(138487), nullptr, uint32_t(0)); });
(void)({ const Value t220694 = c2_92232; invoke(t220694, NM(291), SITE(138488), nullptr, uint32_t(0)); });
(void)({ const Value t220695 = c2_92232; invoke(t220695, NM(119), SITE(138489), nullptr, uint32_t(0)); });
(void)({ const Value t220696 = c2_92232; ({ const Value t220697[] = {({ const Value t220698 = P15_92229; ({ const Value t220699[] = {Value(0.0)}; invoke(t220698, NM(477), SITE(138490), t220699, uint32_t(1)); }); }), ({ const Value t220700 = P15_92229; ({ const Value t220701[] = {Value(7.0)}; invoke(t220700, NM(560), SITE(138491), t220701, uint32_t(1)); }); }), Value((R6_92231 * num(get(P15_92229, NM(302), SITE(138492))))), Value((10.5 * num(get(P15_92229, NM(302), SITE(138493))))), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220696, NM(324), SITE(138494), t220697, uint32_t(7)); }); });
(void)({ const Value t220703 = ({ const Value t220702[] = {listed({Value(126.0), Value(130.0), Value(138.0)})}; call(mat5_92230, undefined, t220702, uint32_t(1)); }); set(c2_92232, NM(27), t220703, SITE(138495)); t220703; });
(void)({ const Value t220704 = c2_92232; invoke(t220704, NM(204), SITE(138496), nullptr, uint32_t(0)); });
(void)({ const Value t220705 = c2_92232; invoke(t220705, NM(291), SITE(138497), nullptr, uint32_t(0)); });
(void)({ const Value t220706 = c2_92232; invoke(t220706, NM(35), SITE(138498), nullptr, uint32_t(0)); });
(void)({ const Value t220707 = c2_92232; invoke(t220707, NM(121), SITE(138499), nullptr, uint32_t(0)); });
(void)({ const Value t220708 = c2_92232; const Value t220710 = get(t220708, NM(30), SITE(138500)); const double t220711 = (num(t220710) * 0.5); set(t220708, NM(30), Value(t220711), SITE(138501)); t220711; });
{ double e_92234 = 1.0;
for (; (e_92234 < 6.0); (e_92234 = (e_92234 + 1.0))) {
{
(void)({ const Value t220713 = c2_92232; invoke(t220713, NM(119), SITE(138502), nullptr, uint32_t(0)); });
(void)({ const Value t220714 = c2_92232; ({ const Value t220715[] = {({ const Value t220716 = P15_92229; ({ const Value t220717[] = {Value(0.0)}; invoke(t220716, NM(477), SITE(138503), t220717, uint32_t(1)); }); }), ({ const Value t220718 = P15_92229; ({ const Value t220719[] = {Value((7.0 - (e_92234 * 1.1)))}; invoke(t220718, NM(560), SITE(138504), t220719, uint32_t(1)); }); }), Value(({ double t220720 = (R6_92231 * num(get(P15_92229, NM(302), SITE(138505)))); (t220720 * (1.0 - (e_92234 * 0.17))); })), Value(({ double t220721 = (10.5 * num(get(P15_92229, NM(302), SITE(138506)))); (t220721 * (1.0 - (e_92234 * 0.17))); })), Value(0.0), Value(0.0), Value(G.TAU53_3826)}; invoke(t220714, NM(324), SITE(138507), t220715, uint32_t(7)); }); });
(void)({ const Value t220722 = c2_92232; invoke(t220722, NM(291), SITE(138508), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t220723 = P15_92229; ({ const Value t220724[] = {({ const Value t220725 = listed({Value((-1.0)), Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6), Value(1.0)}); ({ const Value t220726[] = {Value(function(w15397, "", 1, {Value(R6_92231)}, 2))}; invoke(t220725, NM(16), SITE(138509), t220726, uint32_t(1)); }); }), null, Value(0.6)}; invoke(t220723, NM(210), SITE(138510), t220724, uint32_t(3)); }); });
(void)({ const Value t220727 = c2_92232; invoke(t220727, NM(40), SITE(138511), nullptr, uint32_t(0)); });
for (Walk t220728(listed({Value(((-R6_92231) * 1.1)), Value((R6_92231 * 1.1)), Value(14.0)})); t220728.next();) { Value x_92236 = t220728.now();
(void)({ const Value t220729 = P15_92229; ({ const Value t220730[] = {f3724(P15_92229, x_92236, 3.0, 1.2, Value((equal(x_92236, Value(14.0)) ? 52.0 : 46.0)), 5.0), null, Value(0.9)}; invoke(t220729, NM(210), SITE(138512), t220730, uint32_t(3)); }); });
}
(void)({ const Value t220731 = P15_92229; ({ const Value t220732[] = {listed({listed({listed({Value(((-R6_92231) * 1.1)), Value(46.0)}), listed({Value((-3.0)), Value(34.0)}), listed({Value(14.0), Value(52.0)})}), listed({listed({Value((R6_92231 * 1.1)), Value(46.0)}), listed({Value(3.0), Value(34.0)})})}), null, Value(0.8)}; invoke(t220731, NM(210), SITE(138513), t220732, uint32_t(3)); }); });
(void)({ const Value t220733 = P15_92229; ({ const Value t220734[] = {listed({listed({Value((-6.0)), Value(34.0)}), listed({Value(6.0), Value(34.0)}), listed({Value(3.0), Value(30.0)}), listed({Value((-3.0)), Value(30.0)})}), ({ const Value t220735[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_92230, undefined, t220735, uint32_t(1)); })}; invoke(t220733, NM(562), SITE(138514), t220734, uint32_t(2)); }); });
for (Walk t220736(listed({Value(((-R6_92231) * 1.1)), Value(14.0), Value((R6_92231 * 1.1))})); t220736.next();) { Value x_92237 = t220736.now();
(void)({ const Value t220737[] = {K2_92226, P15_92229, x_92237, Value((equal(x_92237, Value(14.0)) ? 53.0 : 47.0)), ({ 0.0; undefined; }), Value(3.0), x_92237}; call(G.blinker_3856, undefined, t220737, uint32_t(7)); });
}
(void)({ L5_92233; undefined; });
return undefined;
}
// trees 124183
Value w15626(const Call& c) { (void)c;     Value K2_93466 = c[0]; Value P15_93467 = c[1]; Value l_93468 = c[2]; Value seed2_93469 = c[3]; 
return ({ const Value t223061 = l_93468; ({ const Value t223062[] = {Value(function(w15627, "", 2, {K2_93466, P15_93467, seed2_93469}, 2))}; invoke(t223061, NM(21), SITE(139711), t223062, uint32_t(1)); }); });
}
// px3 124949
Value f15644(Value X_93607, Value K2_93592, Value z_93597) { 
return ({ const Value t223464 = K2_93592; ({ const Value t223465[] = {X_93607, z_93597}; invoke(t223464, NM(592), SITE(139941), t223465, uint32_t(2)); }); });
}
// function 125118
Value w15662(const Call& c) { (void)c;   const double dir_93724 = num(c.fn->held_()[0]);  Value __93729 = c[0]; Value e_93730 = c[1]; 
return f15660(Value((num(e_93730) / 12.0)), dir_93724);
}
// pleasureship 125302
Value w15675(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93863 = c[0]; Value i_93864 = c[1]; Value T6_93865 = c[2]; 
const Value t224176 = listOf(({ const Value t224172[] = {({ Value t224175 = get(K2_93863, NM(502), SITE(140272)); add(t224175, Value((300.0 * num(({ const Value t224173 = T6_93865; ({ const Value t224174[] = {Value(1.0)}; invoke(t224173, NM(61), SITE(140273), t224174, uint32_t(1)); }); }))))); }), Value(3.4), Value(420.0), Value(40.0)}; call(G.lap_2972, undefined, t224172, uint32_t(4)); })); Value u_93866 = element(t224176, 0.0); Value off3_93867 = element(t224176, 1.0); Value h4_93868 = element(t224176, 2.0); Value z_93869 = add(get(i_93864, NM(493), SITE(140274)), off3_93867); Value P15_93870 = ({ const Value t224177[] = {K2_93863, ({ const Value t224178 = K2_93863; ({ const Value t224179[] = {add(get(i_93864, NM(103), SITE(140275)), u_93866), z_93869}; invoke(t224178, NM(592), SITE(140276), t224179, uint32_t(2)); }); }), ({ const Value t224180 = K2_93863; ({ const Value t224181[] = {Value(0.0), z_93869}; invoke(t224180, NM(593), SITE(140277), t224181, uint32_t(2)); }); }), Value(({ Value t224182 = get(K2_93863, NM(116), SITE(140278)); (num(t224182) / num(add(z_93869, get(K2_93863, NM(587), SITE(140279))))); })), get(T6_93865, NM(49), SITE(140280)), ({ const Value t224183[] = {h4_93868, Value(0.26)}; call(G.broad_2974, undefined, t224183, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224177, uint32_t(6)); }); Value q2_93871 = get(T6_93865, NM(559), SITE(140281));
(void)({ const Value t224184 = P15_93870; ({ const Value t224185[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-18.0)), Value(3.0)}), listed({Value(15.0), Value(3.0)}), listed({Value(20.0), Value(4.4)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224186[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(q2_93871, undefined, t224186, uint32_t(1)); })}; invoke(t224184, NM(562), SITE(140282), t224185, uint32_t(2)); }); });
(void)({ const Value t224187 = P15_93870; ({ const Value t224188[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.4)), Value(1.0)}), listed({Value(17.0), Value(1.0)}), listed({Value(16.0), Value(0.0)})}), ({ const Value t224189[] = {listed({Value(40.0), Value(96.0), Value(90.0)})}; call(q2_93871, undefined, t224189, uint32_t(1)); })}; invoke(t224187, NM(562), SITE(140283), t224188, uint32_t(2)); }); });
(void)({ const Value t224190 = P15_93870; ({ const Value t224191[] = {Value((-15.0)), Value(3.0), Value(26.0), Value(2.8), ({ const Value t224192[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93871, undefined, t224192, uint32_t(1)); })}; invoke(t224190, NM(476), SITE(140284), t224191, uint32_t(5)); }); });
(void)({ const Value t224193 = P15_93870; ({ const Value t224194[] = {Value((-13.0)), Value(5.8), Value(20.0), Value(2.6), ({ const Value t224195[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(q2_93871, undefined, t224195, uint32_t(1)); })}; invoke(t224193, NM(476), SITE(140285), t224194, uint32_t(5)); }); });
(void)({ const Value t224196[] = {K2_93863, P15_93870, Value((-14.6)), Value(3.2), Value(25.0), Value(2.3), Value(13.0), Value(1.0), get(i_93864, NM(492), SITE(140286)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224196, uint32_t(10)); });
(void)({ const Value t224197[] = {K2_93863, P15_93870, Value((-12.6)), Value(6.0), Value(19.0), Value(2.1), Value(10.0), Value(1.0), add(get(i_93864, NM(492), SITE(140287)), Value(1.0)), made(SHAPE(615), {Value(0.7), Value(0.6), Value(1.0)})}; call(G.panes4_3911, undefined, t224197, uint32_t(10)); });
(void)({ const Value t224198 = P15_93870; ({ const Value t224199[] = {Value((-4.0)), Value(8.4), Value(3.0), Value(4.0), ({ const Value t224200[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(q2_93871, undefined, t224200, uint32_t(1)); })}; invoke(t224198, NM(476), SITE(140288), t224199, uint32_t(5)); }); });
(void)({ const Value t224201 = P15_93870; ({ const Value t224202[] = {listed({listed({listed({Value(12.0), Value(5.6)}), listed({Value(12.0), Value(11.0)})})}), get(T6_93865, NM(49), SITE(140289)), Value(1.0)}; invoke(t224201, NM(210), SITE(140290), t224202, uint32_t(3)); }); });
(void)({ const Value t224203 = P15_93870; ({ const Value t224204[] = {Value((-15.5)), Value(5.7), Value(27.0), Value(0.3), ({ const Value t224205[] = {listed({Value(200.0), Value(70.0), Value(60.0)})}; call(q2_93871, undefined, t224205, uint32_t(1)); }), Value(false)}; invoke(t224203, NM(476), SITE(140291), t224204, uint32_t(6)); }); });
return undefined;
}
// function 125529
Value w15694(const Call& c) { Globals& G = *now_; (void)c;     Value __94026 = c[0]; Value e_94027 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_94027) * G.TAU54_3883) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_94027) * G.TAU54_3883) / 28.0)))))});
}
// function 126930
Value w15837(const Call& c) { (void)c;   const Value K2_94943 = c.fn->held_()[0]; const Value q2_94944 = c.fn->held_()[1];  Value X_94946 = c[0]; Value d_94947 = c[1]; Value u_94948 = c[2]; 
(void)({ const Value t227361 = K2_94943; ({ const Value t227362[] = {TX(13808), X_94946, get(q2_94944, NM(493), SITE(142047)), made(SHAPE(1914), {d_94947, Value((num(u_94948) * 5.0)), TX(1084)})}; invoke(t227361, NM(1152), SITE(142048), t227362, uint32_t(4)); }); });
{ double j_94949 = 0.0;
for (; (j_94949 < 4.0); (j_94949 = (j_94949 + 1.0))) {
(void)({ const Value t227364 = K2_94943; ({ const Value t227365[] = {TX(13808), Value((num(X_94946) - (num(d_94947) * (1.5 + (j_94949 * 0.7))))), get(q2_94944, NM(493), SITE(142049)), made(SHAPE(1993), {d_94947, Value(({ double t227366 = (num(u_94948) * 11.0); (t227366 + j_94949); })), TX(489), Value(0.36)})}; invoke(t227364, NM(1152), SITE(142050), t227365, uint32_t(4)); }); });
} }
return undefined;
}
// night8 127510
Value w15887(const Call& c) { (void)c;     Value e_95196 = c[0]; 
return Value(less(get(e_95196, NM(65), SITE(142375)), Value(0.6), 1));
}
// sum 128440
Value w15950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95425 = c[0]; 
const Value t228426 = ({ const Value t228424 = self; ({ const Value t228425[] = {s2_95425}; invoke(t228424, NM(3375), SITE(142609), t228425, uint32_t(1)); }); }); needObject(t228426); Value i_95426 = get(t228426, NM(495), SITE(142610)); Value u_95427 = get(t228426, NM(125), SITE(142611)); Value a2_95428 = element(get(self, NM(1502), SITE(142612)), i_95426);
return ({ Value t228431 = element(get(self, NM(1253), SITE(142613)), i_95426); add(t228431, Value((num(u_95427) * num(({ Value t228430 = element(get(self, NM(876), SITE(142614)), i_95426); add(t228430, Value((num(u_95427) * ({ double t228429 = (num(a2_95428) / 2.0); (t228429 + ({ double t228428 = (num(u_95427) * (num(({ Value t228427 = get(self, NM(1502), SITE(142615)); element(t228427, add(i_95426, Value(1.0))); })) - num(a2_95428))); (t228428 / (6.0 * G.STEP9_4130)); })); })))); }))))); });
}
// function 128818
Value w16006(const Call& c) { (void)c;   const Value name_95691 = c.fn->held_()[0]; const Value dress9_95694 = c.fn->held_()[1];  Value e_95700 = c[0]; 
return Value((equal(get(e_95700, NM(91), SITE(142970)), name_95691) && equal(get(e_95700, NM(1566), SITE(142971)), dress9_95694)));
}
// function 129346
Value w16040(const Call& c) { (void)c;   const Value X_95809 = c.fn->held_()[0];  Value b_95810 = c[0]; 
return Value((less(X_95809, get(b_95810, NM(103), SITE(143137)), 1) && less(X_95809, get(b_95810, NM(101), SITE(143138)), 0)));
}
// winds 129431
Value w16041(const Call& c) { Globals& G = *now_; (void)c;     Value b_95811 = c[0]; 
double turn8_95812 = (less(({ const Value t229033[] = {Value(double(i32(num(get(b_95811, NM(103), SITE(143139)))) | i32(0.0))), Value(5.0)}; call(G.hash_268, undefined, t229033, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0));
return Value(function(w16042, "", 1, {Value(turn8_95812)}, 2));
}
// store 131042
Value w16133(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96344 = c[0]; Value sc_96345 = c[1]; Value L5_96346 = c[2]; Value i_96347 = c[3]; 
const Value t229793 = T6_96344; needObject(t229793); Value a2_96348 = get(t229793, NM(60), SITE(143544)); Value box11_96349 = get(t229793, NM(476), SITE(143545)); double m3_96350 = (num(get(i_96347, NM(103), SITE(143546))) - 11.6); double O2_96351 = 30.0; Value wood5_96352 = listed({Value(138.0), Value(108.0), Value(80.0)}); double g_96353 = (num(({ const Value t229794 = global(NM(14), SITE(143547)); ({ Arr* t229795 = array(1); spread(t229795, ({ const Value t229796 = listed({Value((-1.5)), Value(1.5)}); ({ const Value t229797[] = {Value(function(w16134, "", 1, {T6_96344, Value(m3_96350), Value(O2_96351)}, 2))}; invoke(t229796, NM(206), SITE(143548), t229797, uint32_t(1)); }); })); const Value t229795r = invoke(t229794, NM(134), SITE(143549), t229795->a, uint32_t(t229795->n)); keep(t229795); t229795r; }); })) - 0.2);
for (Walk t229798(listed({Value((-1.25)), Value(1.25)})); t229798.next();) { Value x_96358 = t229798.now();
for (Walk t229799(listed({Value((-1.25)), Value(1.25)})); t229799.next();) { Value z_96359 = t229799.now();
(void)({ const Value t229800[] = {Value((num(add(Value(m3_96350), x_96358)) - 0.1)), add(add(Value(m3_96350), x_96358), Value(0.1)), Value((num(add(Value(O2_96351), z_96359)) - 0.1)), add(add(Value(O2_96351), z_96359), Value(0.1)), Value(g_96353), Value(5.0), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(box11_96349, undefined, t229800, uint32_t(7)); });
}
}
for (Walk t229801(listed({Value((-1.25)), Value(1.25)})); t229801.next();) { Value z_96360 = t229801.now();
(void)({ const Value t229802[] = {L5_96346, a2_96348, listed({Value((m3_96350 - 1.25)), add(Value(O2_96351), z_96360), Value(0.4)}), listed({Value((m3_96350 + 1.25)), add(Value(O2_96351), z_96360), Value(4.4)}), Value(0.05), listed({Value(118.0), Value(92.0), Value(68.0)})}; call(G.strut_4274, undefined, t229802, uint32_t(6)); });
}
double N8_96354 = 8.0;
{ double e_96364 = 0.0;
for (; (e_96364 < N8_96354); (e_96364 = (e_96364 + 1.0))) {
{
Value k_96365 = ({ Value t229804 = listed({Value(0.72), Value(0.8), Value(0.92), Value(1.0), Value(1.0), Value(0.92), Value(0.8), Value(0.72)}); element(t229804, e_96364); });
(void)({ const Value t229805 = L5_96346; ({ const Value t229806[] = {f16136((e_96364 + 1.0), 1.65, 5.0, a2_96348, m3_96350, N8_96354, O2_96351), f16136(e_96364, 1.65, 5.0, a2_96348, m3_96350, N8_96354, O2_96351), f16136(e_96364, 1.65, 7.7, a2_96348, m3_96350, N8_96354, O2_96351), f16136((e_96364 + 1.0), 1.65, 7.7, a2_96348, m3_96350, N8_96354, O2_96351), ({ const Value t229807[] = {wood5_96352, k_96365}; call(G.dim6_4271, undefined, t229807, uint32_t(2)); }), Value(3.0)}; invoke(t229805, NM(1749), SITE(143550), t229806, uint32_t(6)); }); });
(void)({ const Value t229808 = L5_96346; ({ const Value t229809[] = {f16136((e_96364 + 1.0), 1.85, 7.6, a2_96348, m3_96350, N8_96354, O2_96351), f16136(e_96364, 1.85, 7.6, a2_96348, m3_96350, N8_96354, O2_96351), ({ const Value t229810[] = {Value(m3_96350), Value(O2_96351), Value(9.0)}; call(a2_96348, undefined, t229810, uint32_t(3)); }), ({ const Value t229811[] = {Value(m3_96350), Value(O2_96351), Value(9.0)}; call(a2_96348, undefined, t229811, uint32_t(3)); }), ({ const Value t229812 = sc_96345; ({ const Value t229813[] = {({ const Value t229814[] = {listed({Value(134.0), Value(124.0), Value(112.0)}), k_96365}; call(G.dim6_4271, undefined, t229814, uint32_t(2)); })}; invoke(t229812, NM(584), SITE(143551), t229813, uint32_t(1)); }); }), Value(3.0)}; invoke(t229808, NM(1749), SITE(143552), t229809, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 131366
Value w16157(const Call& c) { (void)c;   const Value s2_96441 = c.fn->held_()[0];  Value g_96442 = c[0]; 
return Value((less(s2_96441, get(g_96442, NM(103), SITE(143597)), 1) && less(s2_96441, get(g_96442, NM(101), SITE(143598)), 0)));
}
// pt 131662
Value f16196(Value u_96702, Value y_96703, Value v_96704, Value m3_96680, Value U2_96678, Value V5_96679) { 
return listed({({ Value t230325 = ({ Value t230324 = element(m3_96680, 0.0); add(t230324, Value((num(element(U2_96678, 0.0)) * num(u_96702)))); }); add(t230325, Value((num(element(V5_96679, 0.0)) * num(v_96704)))); }), add(({ Value t230326 = element(m3_96680, 1.0); add(t230326, Value((num(element(U2_96678, 1.0)) * num(u_96702)))); }), y_96703), ({ Value t230328 = ({ Value t230327 = element(m3_96680, 2.0); add(t230327, Value((num(element(U2_96678, 2.0)) * num(u_96702)))); }); add(t230328, Value((num(element(V5_96679, 2.0)) * num(v_96704)))); })});
}
// mixc8 131820
Value w16207(const Call& c) { Globals& G = *now_; (void)c;     Value a2_96792 = c[0]; Value b_96793 = c[1]; Value t_96794 = c[2]; 
return listed({({ const Value t230353[] = {element(a2_96792, 0.0), element(b_96793, 0.0), t_96794}; call(G.mix3_265, undefined, t230353, uint32_t(3)); }), ({ const Value t230354[] = {element(a2_96792, 1.0), element(b_96793, 1.0), t_96794}; call(G.mix3_265, undefined, t230354, uint32_t(3)); }), ({ const Value t230355[] = {element(a2_96792, 2.0), element(b_96793, 2.0), t_96794}; call(G.mix3_265, undefined, t230355, uint32_t(3)); })});
}
// front5 131834
Value w16210(const Call& c) { Globals& G = *now_; (void)c;     Value w_96801 = c[0]; Value X_96802 = c[1]; 
for (Walk t230371(({ const Value t230372[] = {w_96801, X_96802}; call(G.near10_4342, undefined, t230372, uint32_t(2)); })); t230371.next();) { Value t_96803 = t230371.now();
{
double e_96804 = ({ double t230373 = (num(X_96802) - num(get(t_96803, NM(103), SITE(143910)))); Jmin(t230373, (num(get(t_96803, NM(101), SITE(143911))) - num(X_96802))); });
if (((e_96804 < 0.0) && (e_96804 >= ((-G.RUN3_4334) - 0.01)))) {
return Value(e_96804);
}
}
}
return null;
}
// up 133766
Value w16346(const Call& c) { (void)c;     Value X_97689 = c[0]; 
return (less(X_97689, Value(60.0), 0) ? TX(13861) : TX(13862));
}
// tools 135216
Value w16408(const Call& c) { (void)c;     Value sc_97989 = c[0]; Value L5_97990 = c[1]; Value at19_97991 = c[2]; Value out10_97992 = c[3]; 
Value a2_97993 = Value(function(w16409, "a2", 3, {sc_97989, out10_97992, at19_97991}, 2)); Value up6_97994 = Value(function(w16410, "up6", 2, {sc_97989, out10_97992}, 2));
return made(SHAPE(2274), {a2_97993, up6_97994, Value(function(w16412, "flat", 5, {L5_97990, a2_97993, sc_97989, out10_97992, at19_97991}, 2)), Value(function(w16413, "box", 7, {L5_97990, a2_97993, sc_97989, out10_97992, at19_97991}, 2))});
}
// rails 136596
Value w16664(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99224 = c[0]; Value h4_99225 = c[1]; Value Q6_99226 = c[2]; Value l_99227 = c[3]; const Value t235157 = c[4]; needObject(t235157); Value z_99228 = get(t235157, NM(493), SITE(146553)); 
const Value t235158 = k_99224; needObject(t235158); Value band7_99229 = get(t235158, NM(417), SITE(146554)); Value fine2_99230 = get(t235158, NM(285), SITE(146555)); Value m3_99231 = ({ const Value t235159 = l_99227; ({ const Value t235160[] = {Value(function(w16665, "", 1, {h4_99225}, 2))}; invoke(t235159, NM(70), SITE(146556), t235160, uint32_t(1)); }); });
if ((!truthy(fine2_99230) || less(lengthOf(m3_99231, SITE(146557)), Value(2.0), 0))) {
return undefined;
}
Value o_99232 = Value(function(w16666, "o", 1, {Q6_99226, z_99228, self}, 2));
for (Walk t235161(listed({Value(0.85), Value(1.35)})); t235161.next();) { Value u_99236 = t235161.now();
(void)({ const Value t235162[] = {m3_99231, o_99232, u_99236, o_99232, add(u_99236, Value(0.07)), listed({Value(190.0), Value(196.0), Value(198.0)}), get(self, NM(3433), SITE(146558))}; call(band7_99229, undefined, t235162, uint32_t(7)); });
}
(void)({ const Value t235163[] = {m3_99231, o_99232, Value(0.1), o_99232, Value(0.16), listed({Value(150.0), Value(156.0), Value(158.0)}), get(self, NM(3433), SITE(146559))}; call(band7_99229, undefined, t235163, uint32_t(7)); });
double s0_99233 = (std::ceil((num(element(m3_99231, 0.0)) / 5.0)) * 5.0);
{ Value s2_99237 = (less(Value(s0_99233), ({ const Value t235165 = m3_99231; ({ const Value t235166[] = {Value((-1.0))}; invoke(t235165, NM(81), SITE(146560), t235166, uint32_t(1)); }); }), 0) ? Value(s0_99233) : element(m3_99231, 0.0));
for (; ({ Value t235169 = s2_99237; less(t235169, ({ const Value t235167 = m3_99231; ({ const Value t235168[] = {Value((-1.0))}; invoke(t235167, NM(81), SITE(146561), t235168, uint32_t(1)); }); }), 0); }); (void)(s2_99237 = add(s2_99237, Value(5.0)))) {
(void)({ const Value t235170 = get(k_99224, NM(1245), SITE(146562)); ({ const Value t235171[] = {get(k_99224, NM(207), SITE(146563)), ({ const Value t235172 = k_99224; ({ const Value t235173[] = {s2_99237}; invoke(t235172, NM(586), SITE(146564), t235173, uint32_t(1)); }); }), Value(function(w16667, "", 3, {k_99224}, 2)), ({ const Value t235174[] = {({ const Value t235175 = k_99224; ({ const Value t235176[] = {s2_99237}; invoke(t235175, NM(586), SITE(146565), t235176, uint32_t(1)); }); })}; call(o_99232, undefined, t235174, uint32_t(1)); }), Value(0.07), Value(1.4), Value(0.07), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.0), get(self, NM(3433), SITE(146566))}; invoke(t235170, NM(1097), SITE(146567), t235171, uint32_t(10)); }); });
} }
return undefined;
}
// function 136597
Value w16665(const Call& c) { (void)c;   const Value h4_99225 = c.fn->held_()[0];  Value s2_99234 = c[0]; 
return Value((less(s2_99234, add(get(h4_99225, NM(60), SITE(146568)), Value(8.0)), 1) && less(s2_99234, Value((num(get(h4_99225, NM(129), SITE(146569))) - 8.0)), 0)));
}
// P15 137028
Value f16730(Value f3_99598, Value o_99599, Value u_99600, Value out10_99585) { 
return listed({({ Value t235766 = get(f3_99598, NM(7), SITE(147153)); add(t235766, Value((num(get(f3_99598, NM(186), SITE(147154))) * num(o_99599)))); }), add(Value(({ Value t235767 = get(f3_99598, NM(542), SITE(147155)); (num(t235767) - num(get(out10_99585, NM(8), SITE(147156)))); })), u_99600), ({ Value t235768 = get(f3_99598, NM(493), SITE(147157)); add(t235768, Value((num(get(f3_99598, NM(126), SITE(147158))) * num(o_99599)))); })});
}
// travel 138840
Value w16832(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99897 = c[0]; Value u_99898 = c[1]; 
if (less(u_99898, get(c2_99897, NM(790), SITE(147470)), 0)) {
{
double s2_99899 = std::sin((((num(u_99898) / num(get(c2_99897, NM(790), SITE(147471)))) * M_PI) / 2.0));
(void)({ const double t236183 = (num(get(c2_99897, NM(292), SITE(147472))) * s2_99899); set(c2_99897, NM(557), Value(t236183), SITE(147473)); t236183; });
(void)({ const double t236184 = (num(get(c2_99897, NM(1990), SITE(147474))) * s2_99899); set(c2_99897, NM(116), Value(t236184), SITE(147475)); t236184; });
(void)({ const double t236185 = (num(get(c2_99897, NM(2958), SITE(147476))) * s2_99899); set(c2_99897, NM(127), Value(t236185), SITE(147477)); t236185; });
}
} else {
{
double w_99900 = (num(u_99898) - num(get(c2_99897, NM(790), SITE(147478)))); double tb_99901 = std::sqrt(({ double t236186 = (2.0 * num(get(c2_99897, NM(158), SITE(147479)))); (t236186 / (0.55 * G.G14_4559)); })); double q2_99902 = Jmin(w_99900, tb_99901);
(void)({ const double t236187 = (num(get(c2_99897, NM(1990), SITE(147480))) * 0.93); set(c2_99897, NM(116), Value(t236187), SITE(147481)); t236187; });
(void)({ const Value t236189 = ({ const Value t236188[] = {get(c2_99897, NM(2958), SITE(147482)), get(c2_99897, NM(1123), SITE(147483)), Value((1.0 - std::exp(((-w_99900) * 5.0))))}; call(G.mix10_4561, undefined, t236188, uint32_t(3)); }); set(c2_99897, NM(127), t236189, SITE(147484)); t236189; });
(void)({ const double t236191 = ({ Value t236190 = get(c2_99897, NM(292), SITE(147485)); (num(t236190) - ((0.55 * G.G14_4559) * ((tb_99901 * q2_99902) - ((q2_99902 * q2_99902) / 2.0)))); }); set(c2_99897, NM(557), Value(t236191), SITE(147486)); t236191; });
}
}
return c2_99897;
}
// flow 138936
Value w16837(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99920 = c[0]; Value rate_99921 = c[1]; Value dt_99922 = c[2]; 
Value a2_99923 = get(self, NM(791), SITE(147527));
(void)({ const Value t236239 = a2_99923; const Value t236240 = n3_99920; const Value t236241 = element(t236239, t236240); const Value t236242 = add(t236241, Value((num(rate_99921) * num(dt_99922)))); put(t236239, t236240, t236242); t236242; });
double k_99924 = double(i32(num(element(a2_99923, n3_99920))) | i32(0.0));
(void)({ const Value t236243 = a2_99923; const Value t236244 = n3_99920; const Value t236245 = element(t236243, t236244); const double t236246 = (num(t236245) - k_99924); put(t236243, t236244, Value(t236246)); t236246; });
return Value(Jmin(k_99924, 6.0));
}
// laid 141026
Value w16930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100261 = c[0]; Value side8_100262 = c[1]; Value o_100263 = c[2]; Value z_100264 = c[3]; 
Value w_100265 = get(self, NM(4), SITE(148219)); Value real3_100266 = ({ const Value t237197 = get(p_100261, NM(1855), SITE(148220)); !truthy(t237197) ? t237197 : Value(!truthy(get(self, NM(606), SITE(148221)))); }); double near15_100267 = (truthy(real3_100266) ? 150.0 : 500.0); double lies3_100268 = (truthy(get(get(w_100265, NM(104), SITE(148222)), NM(854), SITE(148223))) ? G.LAID_4687 : 0.9); double u_100269 = (truthy(({ const Value t237207 = ({ const Value t237206 = ({ const Value t237205 = ({ const bool t237204 = (!truthy(get(get(w_100265, NM(104), SITE(148226)), NM(854), SITE(148227))) && !truthy(real3_100266)); t237204 ? Value(t237204) : get(self, NM(606), SITE(148228)); }); truthy(t237205) ? t237205 : get(w_100265, NM(482), SITE(148229)); }); truthy(t237206) ? t237206 : Value(less(o_100263, Value(near15_100267), 0)); }); truthy(t237207) ? t237207 : Value(less(o_100263, Value(3000.0), 1)); })) ? 0.0 : ({ double t237203 = ({ Value t237200 = ({ const Value t237198[] = {o_100263, Value(near15_100267), Value((near15_100267 + 300.0))}; call(G.ease_267, undefined, t237198, uint32_t(3)); }); (num(t237200) * (1.0 - num(({ const Value t237199[] = {o_100263, Value(2600.0), Value(3000.0)}; call(G.ease_267, undefined, t237199, uint32_t(3)); })))); }); (t237203 * num(({ const Value t237201 = self; ({ const Value t237202[] = {get(p_100261, NM(103), SITE(148224))}; invoke(t237201, NM(3468), SITE(148225), t237202, uint32_t(1)); }); }))); }));
if ((u_100269 <= 0.0)) {
return ({ const Value t237208 = self; ({ const Value t237209[] = {p_100261, side8_100262, o_100263, z_100264}; invoke(t237208, NM(1461), SITE(148230), t237209, uint32_t(4)); }); });
}
double v_100270 = (num(get(p_100261, NM(103), SITE(148231))) / 40.0); double j_100271 = std::floor(v_100270); Value A3_100272 = ({ const Value t237210 = self; ({ const Value t237211[] = {Value(j_100271), side8_100262, o_100263}; invoke(t237210, NM(2304), SITE(148232), t237211, uint32_t(3)); }); }); Value B14_100273 = ((v_100270 == j_100271) ? A3_100272 : ({ const Value t237212 = self; ({ const Value t237213[] = {Value((j_100271 + 1.0)), side8_100262, o_100263}; invoke(t237212, NM(2304), SITE(148233), t237213, uint32_t(3)); }); })); Value h4_100274 = ({ const Value t237214[] = {({ const Value t237215 = self; ({ const Value t237216[] = {Value(j_100271), side8_100262, o_100263}; invoke(t237215, NM(88), SITE(148234), t237216, uint32_t(3)); }); }), ((v_100270 == j_100271) ? Value(0.0) : ({ const Value t237217 = self; ({ const Value t237218[] = {Value((j_100271 + 1.0)), side8_100262, o_100263}; invoke(t237217, NM(88), SITE(148235), t237218, uint32_t(3)); }); })), Value((v_100270 - j_100271))}; call(G.mix3_265, undefined, t237214, uint32_t(3)); }); Value x_100275 = ({ const Value t237219[] = {element(A3_100272, 1.0), element(B14_100273, 1.0), Value((v_100270 - j_100271))}; call(G.mix3_265, undefined, t237219, uint32_t(3)); }); Value y_100276 = ({ const Value t237220[] = {element(A3_100272, 2.0), element(B14_100273, 2.0), Value((v_100270 - j_100271))}; call(G.mix3_265, undefined, t237220, uint32_t(3)); });
Value lo_100277 = h4_100274; Value hi_100278 = h4_100274;
{ double i_100279 = std::ceil(((num(get(p_100261, NM(103), SITE(148236))) - 480.0) / 40.0)); double e_100280 = std::floor((num(add(get(p_100261, NM(103), SITE(148237)), Value(480.0))) / 40.0));
for (; (i_100279 <= e_100280); (i_100279 = (i_100279 + 1.0))) {
{
Value q2_100281 = ({ const Value t237222 = self; ({ const Value t237223[] = {Value(i_100279), side8_100262, o_100263}; invoke(t237222, NM(2304), SITE(148238), t237223, uint32_t(3)); }); }); double d_100282 = (lies3_100268 * ({ double t237226 = ({ double t237224 = (num(element(q2_100281, 1.0)) - num(x_100275)); Jhypot(t237224, (num(element(q2_100281, 2.0)) - num(y_100276))); }); Jmin(t237226, std::fabs(({ double t237225 = (i_100279 * 40.0); (t237225 - num(get(p_100261, NM(103), SITE(148239)))); }))); })); Value g_100283 = ({ const Value t237227 = self; ({ const Value t237228[] = {Value(i_100279), side8_100262, o_100263}; invoke(t237227, NM(88), SITE(148240), t237228, uint32_t(3)); }); });
if (({ Value t237229 = add(g_100283, Value(d_100282)); less(t237229, lo_100277, 0); })) {
(void)(lo_100277 = add(g_100283, Value(d_100282)));
}
if (({ double t237230 = (num(g_100283) - d_100282); less(Value(t237230), hi_100278, 1); })) {
(void)(hi_100278 = Value((num(g_100283) - d_100282)));
}
}
} }
if (truthy(real3_100266)) {
{
double c2_100284 = (num(({ Value t237231 = lo_100277; add(t237231, hi_100278); })) / 2.0); Value t_100285 = ({ const Value t237232[] = {Value(({ double t237233 = (num(h4_100274) - num(lo_100277)); Jmax(t237233, (num(hi_100278) - num(h4_100274))); })), Value(8.0), Value(70.0)}; call(G.ease_267, undefined, t237232, uint32_t(3)); });
if (less(t_100285, Value(0.0), 1)) {
{
Value sd_100286 = add(get(get(self, NM(4), SITE(148241)), NM(492), SITE(148242)), side8_100262); double q2_100287 = (num(t_100285) * ({ double t237237 = (15.0 * num(({ const Value t237234[] = {sd_100286, Value(1405.0), Value(({ double t237235 = (num(get(p_100261, NM(103), SITE(148243))) / 58.0); (t237235 + (num(o_100263) / 340.0)); })), Value((num(o_100263) / 210.0))}; call(G.noise2_270, undefined, t237234, uint32_t(4)); }))); (t237237 + (7.0 * num(({ const Value t237236[] = {sd_100286, Value(1406.0), Value((num(get(p_100261, NM(103), SITE(148244))) / 27.0)), Value((num(o_100263) / 120.0))}; call(G.noise2_270, undefined, t237236, uint32_t(4)); })))); }));
(void)(lo_100277 = (hi_100278 = Value((c2_100284 + q2_100287))));
}
}
}
}
return ((u_100269 < 1.0) ? ({ const Value t237238[] = {({ const Value t237239 = self; ({ const Value t237240[] = {p_100261, side8_100262, o_100263, z_100264}; invoke(t237239, NM(1461), SITE(148245), t237240, uint32_t(4)); }); }), Value((num(({ Value t237241 = lo_100277; add(t237241, hi_100278); })) / 2.0)), Value(u_100269)}; call(G.mix3_265, undefined, t237238, uint32_t(3)); }) : Value((num(({ Value t237242 = lo_100277; add(t237242, hi_100278); })) / 2.0)));
}
// function 142774
Value w17199(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_101712 = c.fn->held_()[0]; const Value out10_101713 = c.fn->held_()[1]; const bool flip4_101832 = truthy(c.fn->held_()[2]); const Value c3_101831 = c.fn->held_()[3]; const Value r0_101833 = c.fn->held_()[4]; const Value l0_101834 = c.fn->held_()[5];  Value x_101835 = c[0]; Value y_101836 = c[1]; 
if (truthy(get(i_101712, NM(282), SITE(151302)))) {
{
Value r4_101837 = ({ const Value t240516 = self; ({ const Value t240517[] = {Value(({ Value t240519 = get(i_101712, NM(477), SITE(151303)); (num(t240519) - ({ Value t240518 = get(i_101712, NM(271), SITE(151304)); (num(t240518) * num(x_101835)); })); })), out10_101713}; invoke(t240516, NM(178), SITE(151305), t240517, uint32_t(2)); }); }); Value l_101838 = ({ const Value t240520[] = {r4_101837, Value(({ Value t240522 = get(i_101712, NM(271), SITE(151306)); (num(t240522) * ({ double t240521 = std::fabs(num(get(i_101712, NM(677), SITE(151307)))); Jmax(t240521, num(add((less(get(i_101712, NM(271), SITE(151310)), Value(0.0), 0) ? get(r4_101837, NM(1784), SITE(151308)) : get(r4_101837, NM(1785), SITE(151309))), Value(12.0)))); })); }))}; call(G.lay3_4147, undefined, t240520, uint32_t(2)); });
return listed({({ Value t240523 = get(r4_101837, NM(7), SITE(151311)); add(t240523, element(l_101838, 0.0)); }), add(Value(({ Value t240524 = get(i_101712, NM(191), SITE(151312)); (num(t240524) - num(get(out10_101713, NM(8), SITE(151313)))); })), y_101836), ({ Value t240525 = get(r4_101837, NM(493), SITE(151314)); add(t240525, element(l_101838, 1.0)); })});
}
}
if (flip4_101832) {
(void)(x_101835 = Value(({ Value t240527 = ({ Value t240526 = get(c3_101831, NM(321), SITE(151315)); add(t240526, get(c3_101831, NM(322), SITE(151316))); }); (num(t240527) - num(x_101835)); })));
}
return listed({({ Value t240529 = get(r0_101833, NM(7), SITE(151317)); add(t240529, Value(({ Value t240528 = get(r0_101833, NM(186), SITE(151318)); (num(t240528) * num(add(l0_101834, x_101835))); }))); }), add(Value(({ Value t240530 = get(i_101712, NM(191), SITE(151319)); (num(t240530) - num(get(out10_101713, NM(8), SITE(151320)))); })), y_101836), ({ Value t240532 = get(r0_101833, NM(493), SITE(151321)); add(t240532, Value(({ Value t240531 = get(r0_101833, NM(126), SITE(151322)); (num(t240531) * num(add(l0_101834, x_101835))); }))); })});
}
// footAt 143091
Value w17247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102248 = c[0]; Value o_102249 = c[1]; 
Value p_102250 = ({ Obj* t241123 = object(2); t241123->put(NM(103), s2_102248); copyInto(t241123, ({ const Value t241124 = get(self, NM(174), SITE(151907)); ({ const Value t241125[] = {s2_102248, Value(object())}; invoke(t241124, NM(1188), SITE(151908), t241125, uint32_t(2)); }); })); Value{t241123}; }); double z_102251 = (30.0 - num(({ const Value t241126[] = {p_102250, o_102249}; call(G.bow2_4151, undefined, t241126, uint32_t(2)); })));
double low9_102252 = 1000000000.0;
for (Walk t241127(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t241127.next();) { Value e_102253 = t241127.now();
(void)(low9_102252 = ({ double t241137 = low9_102252; Value t241138 = ({ const Value t241128 = self; ({ const Value t241129[] = {({ Obj* t241130 = object(2); copyInto(t241130, p_102250); t241130->put(NM(103), add(s2_102248, e_102253)); Value{t241130}; }), Value((-1.0)), Value((-num(o_102249))), Value(z_102251)}; invoke(t241128, NM(989), SITE(151909), t241129, uint32_t(4)); }); }); Jmin(Jmin(t241137, num(t241138)), num(({ const Value t241131 = self; ({ const Value t241132[] = {({ const Value t241133 = self; ({ const Value t241134[] = {add(s2_102248, e_102253), ({ const Value t241136 = self; Value t241135 = get(t241136, NM(3516), SITE(151910)); if (!truthy(t241135)) { t241135 = made(SHAPE(2311), {Value(array()), Value(0.0), Value(0.0), Value(0.0)}); set(t241136, NM(3516), t241135, SITE(151911)); } t241135; })}; invoke(t241133, NM(178), SITE(151912), t241134, uint32_t(2)); }); }), Value((-1.0)), Value((-num(o_102249))), add(s2_102248, e_102253)}; invoke(t241131, NM(1264), SITE(151913), t241132, uint32_t(4)); }); }))); }));
}
return Value(low9_102252);
}
// _ 143647
Value w17292(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_102474 = c[0]; Value col_102475 = c[1]; Value a2_102476 = c[2]; 
(void)({ Value t241964 = get(self, NM(186), SITE(152837)); ({ const Value t241963 = ({ const Value t241961 = self; ({ const Value t241962[] = {col_102475, a2_102476}; invoke(t241961, NM(555), SITE(152836), t241962, uint32_t(2)); }); }); set(t241964, NM(27), t241963, SITE(152838)); t241963; }); });
(void)({ const Value t241965 = get(self, NM(186), SITE(152839)); ({ const Value t241966[] = {p_102474}; invoke(t241965, NM(204), SITE(152840), t241966, uint32_t(1)); }); });
return undefined;
}
// warm13 145583
Value w17429(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_4779) && !equal(Value(kindOf(globalOr(NM(3561)))), TX(0))) && !equal(Value(kindOf(globalOr(NM(2080)))), TX(0)))) {
(void)(G.spare2_4779 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t242910 = G.spare2_4779; !truthy(t242910) ? t242910 : Value(!truthy(G.spare22_4780)); }))) {
(void)(G.spare22_4780 = call(G.born_4778, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t242909) { (void)t242909; 
(void)(G.spare22_4780 = null);
} }
return undefined;
}
// function 145628
Value w17434(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t242968; t242968 = ({ const Value t242969 = get(self, NM(145), SITE(153650)); if (t242969.none()) goto L242967; invoke(t242969, NM(3563), SITE(153651), nullptr, uint32_t(0)); }); L242967: t242968; });
(void)({ const Value t242970 = null; set(self, NM(145), t242970, SITE(153652)); t242970; });
Value s2_102993 = get(self, NM(602), SITE(153653));
if (truthy(s2_102993)) {
(void)({ const double t242971 = 0.0; set(s2_102993, NM(2967), Value(t242971), SITE(153654)); t242971; });
}
return undefined;
}
// function 145915
Value w17455(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103061 = c.fn->held_()[0]; const Value r4_103060 = c.fn->held_()[1];  Value k_103063 = c[0]; 
return Value(((!truthy(({ const Value t243267 = G.TASTE_4794; ({ const Value t243268[] = {k_103063}; invoke(t243267, NM(443), SITE(153929), t243268, uint32_t(1)); }); })) && !truthy(({ const Value t243271 = ({ const Value t243269 = get(l_103061, NM(735), SITE(153930)); ({ const Value t243270[] = {k_103063}; invoke(t243269, NM(443), SITE(153931), t243270, uint32_t(1)); }); }); !truthy(t243271) ? t243271 : Value((!equal(k_103063, TX(178)) || less(get(r4_103060, NM(476), SITE(153932)), Value(0.0), 1))); }))) && ({ Value t243273 = element(r4_103060, k_103063); !equal(t243273, (truthy(({ const bool t243272 = equal(k_103063, TX(178)); !t243272 ? Value(t243272) : get(r4_103060, NM(680), SITE(153936)); })) ? Value(Jmax(1.0, num(get(get(l_103061, NM(76), SITE(153933)), NM(476), SITE(153934))))) : element(get(l_103061, NM(76), SITE(153935)), k_103063))); })));
}
// stopsFor 145918
Value w17457(const Call& c) { (void)c;     Value level2_103066 = c[0]; 
return Value(less(level2_103066, Value(1.0), 2));
}
// warm 145933
Value w17468(const Call& c) { Globals& G = *now_; (void)c;      
return G.warm14_5101;
}
// add11 145979
Value w17477(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_103098 = c.fn->held_()[0]; const Value T6_103101 = c.fn->held_()[1]; const Value w_103103 = c.fn->held_()[2]; const Value eye5_103102 = c.fn->held_()[3]; const Value A3_103096 = c.fn->held_()[4]; const Value l_103104 = c.fn->held_()[5];  Value id_103111 = c[0]; Value X_103112 = c[1]; Value z_103113 = c[2]; Value wide4_103114 = c[3]; Value up6_103115 = c[4]; Value down5_103116 = c[5]; Value paint4_103117 = c[6]; Value still13_103118 = c[7]; 
double d2_103119 = (num(X_103112) - num(s2_103098));
if (((d2_103119 < (-5.0)) || (d2_103119 > G.FAR10_4807))) {
return undefined;
}
Value q2_103120 = ({ const Value t243428 = get(self, NM(806), SITE(154082)); ({ const Value t243429[] = {id_103111}; invoke(t243428, NM(75), SITE(154083), t243429, uint32_t(1)); }); });
if (!truthy(q2_103120)) {
(void)({ const Value t243430 = get(self, NM(806), SITE(154084)); ({ const Value t243431[] = {id_103111, (q2_103120 = made(SHAPE(2386), {Value(1000000000.0), null, z_103113}))}; invoke(t243430, NM(76), SITE(154085), t243431, uint32_t(2)); }); });
}
(void)({ Value t243433 = q2_103120; ({ const Value t243432 = get(self, NM(126), SITE(154086)); set(t243433, NM(219), t243432, SITE(154087)); t243432; }); });
(void)({ const Value t243434 = X_103112; set(q2_103120, NM(477), t243434, SITE(154088)); t243434; });
if ((std::fabs((num(z_103113) - num(get(q2_103120, NM(493), SITE(154089))))) > 0.004)) {
{
(void)({ Value t243436 = q2_103120; ({ const double t243435 = (less(z_103113, get(q2_103120, NM(493), SITE(154090)), 1) ? (-1.0) : 1.0); set(t243436, NM(428), Value(t243435), SITE(154091)); t243435; }); });
(void)({ const Value t243437 = z_103113; set(q2_103120, NM(493), t243437, SITE(154092)); t243437; });
}
}
Value p_103121 = ({ const Value t243438 = T6_103101; ({ const Value t243439[] = {X_103112, Value((30.0 - num(z_103113)))}; invoke(t243438, NM(1044), SITE(154093), t243439, uint32_t(2)); }); });
(void)({ Value t243441 = q2_103120; ({ const Value t243440 = element(p_103121, 0.0); set(t243441, NM(7), t243440, SITE(154094)); t243440; }); });
(void)({ Value t243445 = q2_103120; ({ const Value t243444 = ({ const Value t243442 = w_103103; ({ const Value t243443[] = {X_103112}; invoke(t243442, NM(42), SITE(154095), t243443, uint32_t(1)); }); }); set(t243445, NM(8), t243444, SITE(154096)); t243444; }); });
(void)({ Value t243447 = q2_103120; ({ const Value t243446 = element(p_103121, 2.0); set(t243447, NM(4), t243446, SITE(154097)); t243446; }); });
(void)({ Value t243452 = q2_103120; ({ const double t243451 = Jmax(3.0, ({ double t243450 = ({ Value t243448 = get(q2_103120, NM(7), SITE(154098)); (num(t243448) - num(element(eye5_103102, 0.0))); }); Jhypot(t243450, ({ Value t243449 = get(q2_103120, NM(4), SITE(154099)); (num(t243449) - num(element(eye5_103102, 2.0))); })); })); set(t243452, NM(57), Value(t243451), SITE(154100)); t243451; }); });
(void)({ const Value t243453 = global(NM(50), SITE(154101)); ({ const Value t243454[] = {q2_103120, made(SHAPE(2387), {wide4_103114, up6_103115, down5_103116, paint4_103117, still13_103118})}; invoke(t243453, NM(55), SITE(154102), t243454, uint32_t(2)); }); });
({ const Value t243455 = q2_103120; const Value t243457 = get(t243455, NM(1236), SITE(154103)); const double t243458 = (num(t243457) + 1.0); set(t243455, NM(1236), Value(t243458), SITE(154104)); t243458; });
(void)({ Value t243461 = q2_103120; ({ const double t243460 = ({ double t243459 = (Jmax(num(up6_103115), num(wide4_103114)) / num(get(q2_103120, NM(57), SITE(154105)))); (t243459 * num(get(get(A3_103096, NM(872), SITE(154106)), NM(42), SITE(154107)))); }); set(t243461, NM(185), Value(t243460), SITE(154108)); t243460; }); });
(void)({ const Value t243462 = l_103104; ({ const Value t243463[] = {q2_103120}; invoke(t243462, NM(2), SITE(154109), t243463, uint32_t(1)); }); });
return q2_103120;
}
// function 146269
Value w17512(const Call& c) { (void)c;     Value i_103332 = c[0]; 
return Value(equal(({ Value t243784; t243784 = ({ const Value t243786 = ({ const Value t243785 = i_103332; if (t243785.none()) goto L243783; get(t243785, NM(302), SITE(154374)); }); if (t243786.none()) goto L243783; get(t243786, NM(83), SITE(154375)); }); L243783: t243784; }), TX(13615)));
}
// left 147386
Value w17580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_103861 = c[0]; 
return Value((1.0 - num(({ const Value t245156[] = {Value(((({ Value t245158 = get(self, NM(502), SITE(155488)); (num(t245158) - num(({ Value t245157 = get(self, NM(876), SITE(155489)); element(t245157, ((num(i_103861) * G.RP_4854) + 7.0)); }))); }) - 90.0) / 210.0))}; call(G.clamp14_4856, undefined, t245156, uint32_t(1)); }))));
}
// function 148135
Value w17641(const Call& c) { (void)c;   const double X_104240 = num(c.fn->held_()[0]);  Value i_104241 = c[0]; 
return Value(((X_104240 > (num(get(i_104241, NM(103), SITE(156433))) - 4.0)) && less(Value(X_104240), add(get(i_104241, NM(101), SITE(156434)), Value(4.0)), 0)));
}
// of4 148668
Value f17669(Value R6_104345, Value K2_104338) { 
Value g_104346 = ({ Value t246439; t246439 = ({ const Value t246440 = R6_104345; if (t246440.none()) goto L246438; get(t246440, NM(640), SITE(156637)); }); L246438: t246439; });
return ({ const Value t246442 = (equal(Value(kindOf(g_104346)), TX(543)) ? ({ const Value t246441[] = {get(K2_104338, NM(614), SITE(156638))}; call(g_104346, undefined, t246441, uint32_t(1)); }) : g_104346); truthy(t246442) ? t246442 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 148947
Value w17697(const Call& c) { (void)c;   const Value s2_104482 = c.fn->held_()[0]; const Value back6_104494 = c.fn->held_()[1];  Value q2_104577 = c[0]; 
return ({ const Value t247460 = get(q2_104577, NM(552), SITE(157555)); !truthy(t247460) ? t247460 : Value(({ Value t247459 = add(get(q2_104577, NM(103), SITE(157556)), Value(200.0)); less(t247459, Value(((num(s2_104482) - num(back6_104494)) - 4.0)), 1); })); });
}
// blank2 149740
Value w17781(const Call& c) { Globals& G = *now_; (void)c;     Value el2_105096 = c[0]; 
Value c2_105097 = ({ const Value t248569 = el2_105096; ({ const Value t248570[] = {TX(20), G.LIVE4_4963}; invoke(t248569, NM(43), SITE(158502), t248570, uint32_t(2)); }); });
(void)({ const Value t248571 = c2_105097; invoke(t248571, NM(35), SITE(158503), nullptr, uint32_t(0)); });
(void)({ const Value t248572 = c2_105097; ({ const Value t248573[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t248572, NM(118), SITE(158504), t248573, uint32_t(6)); }); });
(void)({ const Value t248574 = c2_105097; ({ const Value t248575[] = {Value(0.0), Value(0.0), get(el2_105096, NM(29), SITE(158505)), get(el2_105096, NM(42), SITE(158506))}; invoke(t248574, NM(1927), SITE(158507), t248575, uint32_t(4)); }); });
return c2_105097;
}
// function 150706
Value w17866(const Call& c) { (void)c;   const Value L5_105662 = c.fn->held_()[0];  Value v_105693 = c[0]; 
return Value(Jmax(num(v_105693), (90.0 * num(({ const Value t250018 = get(L5_105662, NM(65), SITE(159826)); truthy(t250018) ? t250018 : Value(0.0); })))));
}
// function 151039
Value w17886(const Call& c) { (void)c;     Value q2_105750 = c[0]; 
return Value(({ Value t250105 = get(q2_105750, NM(1236), SITE(159887)); less(t250105, get(q2_105750, NM(1083), SITE(159888)), 3); }));
}
// P14 151137
Value w17893(const Call& c) { (void)c;     Value kind3_105840 = c[0]; Value out10_105841 = c[1]; Value sill3_105842 = c[2]; Value top3_105843 = c[3]; Value eng_105844 = c[4]; Value deg_105845 = c[5]; Value hz_105846 = c[6]; Value shake_105847 = c[7]; Value order3_105848 = c[8]; Value more8_105849 = c[9]; 
return ({ Obj* t250209 = object(10); t250209->put(NM(83), kind3_105840); t250209->put(NM(143), out10_105841); t250209->put(NM(796), sill3_105842); t250209->put(NM(13), top3_105843); t250209->put(NM(2134), eng_105844); t250209->put(NM(2061), deg_105845); t250209->put(NM(2690), hz_105846); t250209->put(NM(2437), shake_105847); t250209->put(NM(3731), order3_105848); copyInto(t250209, more8_105849); Value{t250209}; });
}
// hot 151381
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value o_105924 = c[0]; Value u_105925 = c[1]; 
(void)({ const Value t250365[] = {o_105924, Value(G.STAND2_5034), Value((-7.0)), Value((-4.0)), TX(961), TX(961)}; call(G.pose3_5050, undefined, t250365, uint32_t(6)); });
(void)({ const Value t250366 = o_105924; const Value t250367 = Value(9.0); const Value t250368 = element(t250366, t250367); const Value t250369 = add(t250368, Value(0.14)); put(t250366, t250367, t250369); t250369; });
(void)({ const Value t250370 = o_105924; const Value t250371 = Value(10.0); const Value t250372 = element(t250370, t250371); const Value t250373 = add(t250372, Value((0.1 * std::sin(((num(u_105925) * G.TAU63_5010) * 3.2))))); put(t250370, t250371, t250373); t250373; });
return undefined;
}
// function 151980
Value w17956(const Call& c) { (void)c;   const double up6_106062 = num(c.fn->held_()[0]);  Value v_106065 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_106065) * up6_106062))) | i32(0.0)));
}
// X 153297
Value f18034(Value m3_106717, Value ox_106709, Value k_106711) { 
return add(ox_106709, Value((num(m3_106717) * num(k_106711))));
}
// scaleOf 154521
Value w18117(const Call& c) { Globals& G = *now_; (void)c;     Value box11_107386 = c[0]; 
return Value((({ double t254703 = (num(get(box11_107386, NM(4), SITE(163713))) * 1.08); Jmin(t254703, ({ Value t254702 = get(box11_107386, NM(140), SITE(163714)); (num(t254702) * (1.35 - ({ double t254701 = (1.35 - (0.86 * (truthy(({ const Value t254698[] = {box11_107386}; call(G.upright3_4966, undefined, t254698, uint32_t(1)); })) ? 1.0 : G.ZOOM_5106))); (t254701 * num(({ const Value t254699[] = {Value(((({ Value t254700 = get(box11_107386, NM(4), SITE(163715)); (num(t254700) / num(get(box11_107386, NM(140), SITE(163716)))); }) - 1.0) / 1.1)), Value(0.0), Value(1.0)}; call(G.clamp21_5103, undefined, t254699, uint32_t(3)); }))); }))); })); }) / 70.0));
}
// down 154603
Value w18128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2502), SITE(163813)))) {
{
(void)({ const Value t254780 = get(self, NM(2502), SITE(163814)); invoke(t254780, NM(2582), SITE(163815), nullptr, uint32_t(0)); });
(void)({ const Value t254781 = null; set(self, NM(2502), t254781, SITE(163816)); t254781; });
}
}
if (truthy(get(self, NM(159), SITE(163817)))) {
{
(void)({ const Value t254782 = TX(2); set(get(get(self, NM(159), SITE(163818)), NM(22), SITE(163819)), NM(3834), t254782, SITE(163820)); t254782; });
(void)({ const Value t254783 = null; set(self, NM(159), t254783, SITE(163821)); t254783; });
}
}
return undefined;
}
// wide 154646
Value w18134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_107423 = c[0]; Value box11_107424 = c[1]; Value q2_107425 = c[2]; 
double more8_107426 = (truthy(get(q2_107425, NM(680), SITE(163860))) ? 0.5 : 1.0); double base11_107427 = (truthy(get(q2_107425, NM(260), SITE(163861))) ? 0.33 : 0.29); Value C7_107428 = ({ const bool t254825 = equal(get(q2_107425, NM(1456), SITE(163862)), Value(2.0)); !t254825 ? Value(t254825) : ({ Value t254823; t254823 = ({ const Value t254824 = element(G.ENDS_940, i_107423); if (t254824.none()) goto L254822; get(t254824, NM(1573), SITE(163863)); }); L254822: t254823; }); });
if (!truthy(C7_107428)) {
return Value((base11_107427 + (more8_107426 * (equal(get(q2_107425, NM(1456), SITE(163869)), Value(0.0)) ? (truthy(get(q2_107425, NM(260), SITE(163865))) ? 0.11 : ((equal(i_107423, Value(15.0)) && !truthy(get(q2_107425, NM(680), SITE(163864)))) ? 0.012 : 0.025)) : (truthy(({ const bool t254827 = equal(get(q2_107425, NM(1456), SITE(163868)), Value(1.0)); !t254827 ? Value(t254827) : ({ const Value t254826[] = {i_107423}; call(G.lensOf_4997, undefined, t254826, uint32_t(1)); }); })) ? (truthy(get(q2_107425, NM(260), SITE(163866))) ? 0.09 : 0.07) : (truthy(get(q2_107425, NM(260), SITE(163867))) ? 0.17 : 0.13))))));
}
return ({ const Value t254828[] = {Value(({ double t254832 = (-num(({ const Value t254829 = G.Cab_4983; ({ const Value t254830[] = {i_107423, box11_107424, ({ const Value t254831[] = {box11_107424}; call(G.scaleOf_5105, undefined, t254831, uint32_t(1)); }), q2_107425}; invoke(t254829, NM(3837), SITE(163870), t254830, uint32_t(4)); }); }))); (t254832 / num(get(box11_107424, NM(140), SITE(163871)))); })), Value(base11_107427), Value((truthy(get(q2_107425, NM(260), SITE(163872))) ? 0.48 : 0.42))}; call(G.clamp21_5103, undefined, t254828, uint32_t(3)); });
}
// tidy 155904
Value f18265(Value side8_107978) { 
for (Keys t256780(side8_107978); t256780.next();) { Value d_107995 = t256780.now();
{
(void)({ const Value t256781 = element(side8_107978, d_107995); invoke(t256781, NM(2582), SITE(165858), nullptr, uint32_t(0)); });
(void)eraseAt(side8_107978, d_107995);
}
}
return undefined;
}
// function 156042
Value w18291(const Call& c) { (void)c;   const Value k_108049 = c.fn->held_()[0];  Value b2_108054 = c[0]; 
return ({ const Value t257070 = get(b2_108054, NM(18), SITE(166143)); ({ const Value t257071[] = {TX(2612), Value(equal(get(get(b2_108054, NM(105), SITE(166144)), NM(174), SITE(166145)), k_108049))}; invoke(t257070, NM(19), SITE(166146), t257071, uint32_t(2)); }); });
}
// stretch2 156203
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value h4_108114 = c[0]; 
return Value((1.0 + ({ double t257244 = (0.35 * num(({ const Value t257238[] = {({ const Value t257239 = get(h4_108114, NM(2017), SITE(166340)); truthy(t257239) ? t257239 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_267, undefined, t257238, uint32_t(3)); }))); double t257245 = (1.5 * num(({ const Value t257240[] = {({ const Value t257241 = get(h4_108114, NM(1385), SITE(166341)); truthy(t257241) ? t257241 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_267, undefined, t257240, uint32_t(3)); }))); Jmax(Jmax(t257244, t257245), (1.3 * num(({ const Value t257242[] = {({ const Value t257243 = get(h4_108114, NM(3171), SITE(166342)); truthy(t257243) ? t257243 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_267, undefined, t257242, uint32_t(3)); })))); })));
}
// clamp23 156414
Value w18329(const Call& c) { (void)c;     Value x_108159 = c[0]; Value t257310 = c[1]; if (t257310.undef()) t257310 = Value(0.0); Value a2_108160 = t257310; Value t257311 = c[2]; if (t257311.undef()) t257311 = Value(1.0); Value b_108161 = t257311; 
return (less(x_108159, a2_108160, 0) ? a2_108160 : (less(x_108159, b_108161, 1) ? b_108161 : x_108159));
}
// recent 156461
Value w18333(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108169 = c[0]; Value b_108170 = c[1]; 
return Value(((equal(get(a2_108169, NM(2040), SITE(166399)), b_108170) && ({ double t257332 = ({ Value t257331 = G.T4_5198; (num(t257331) - num(get(a2_108169, NM(2041), SITE(166400)))); }); (t257332 < G.AGAIN_5187); })) || (equal(get(b_108170, NM(2040), SITE(166401)), a2_108169) && ({ double t257334 = ({ Value t257333 = G.T4_5198; (num(t257333) - num(get(b_108170, NM(2041), SITE(166402)))); }); (t257334 < G.AGAIN_5187); }))));
}
// function 156709
Value w18342(const Call& c) { (void)c;   const Value no_108194 = c.fn->held_()[0];  Value b_108195 = c[0]; 
return Value(equal(get(b_108195, NM(1283), SITE(166448)), no_108194));
}
// ease13 157037
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value x_108298 = c[0]; Value a2_108299 = c[1]; Value b_108300 = c[2]; 
(void)(x_108298 = ({ const Value t257804[] = {Value(({ double t257805 = (num(x_108298) - num(a2_108299)); (t257805 / (num(b_108300) - num(a2_108299))); }))}; call(G.clamp24_5225, undefined, t257804, uint32_t(1)); }));
return Value(({ double t257807 = ({ Value t257806 = x_108298; (num(t257806) * num(x_108298)); }); (t257807 * (3.0 - (2.0 * num(x_108298)))); }));
}
// away 157915
Value w18433(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(126), SITE(167840)), NM(3933), SITE(167841));
}
// worry 158516
Value w18503(const Call& c) { (void)c;     Value c2_108945 = c[0]; 
return ({ const Value t259573 = get(get(c2_108945, NM(219), SITE(168752)), NM(1070), SITE(168753)); !truthy(t259573) ? t259573 : Value(less(get(c2_108945, NM(2366), SITE(168754)), Value(0.0), 1)); });
}
// function 158902
Value w18528(const Call& c) { (void)c;     Value p_109001 = c[0]; 
return Value(less(get(p_109001, NM(4009), SITE(169149)), Value(1.0), 1));
}
// chatter 159080
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109044 = c[0]; 
Value n3_109045 = get(self, NM(219), SITE(169401)); Value W9_109046 = get(self, NM(110), SITE(169402)); Value S44_109047 = get(self, NM(3980), SITE(169403));
if (truthy(({ const Value t260280 = ({ const Value t260279 = ({ const Value t260278 = ({ const bool t260277 = less(get(t_109044, NM(2503), SITE(169404)), Value(0.0), 1); t260277 ? Value(t260277) : lengthOf(get(self, NM(1474), SITE(169405)), SITE(169406)); }); truthy(t260278) ? t260278 : lengthOf(get(self, NM(142), SITE(169407)), SITE(169408)); }); truthy(t260279) ? t260279 : Value(less(get(self, NM(3984), SITE(169409)), Value(0.2), 1)); }); truthy(t260280) ? t260280 : get(self, NM(2366), SITE(169410)); }))) {
{
(void)({ const Value t260281 = add(get(self, NM(174), SITE(169411)), Value(2.0)); set(self, NM(3990), t260281, SITE(169412)); t260281; });
return undefined;
}
}
double step5_109048 = ({ double t260284 = ({ double t260283 = (9.0 + (16.0 * num(({ const Value t260282 = self; invoke(t260282, NM(1383), SITE(169413), nullptr, uint32_t(0)); })))); (t260283 / num(add(Value(0.35), get(self, NM(3979), SITE(169414))))); }); (t260284 * (1.0 + (num(get(n3_109045, NM(3991), SITE(169415))) * 0.55))); });
(void)({ const Value t260285 = add(get(self, NM(174), SITE(169416)), Value(step5_109048)); set(self, NM(3990), t260285, SITE(169417)); t260285; });
if (({ Value t260286 = get(n3_109045, NM(3991), SITE(169418)); less(t260286, Value((2.0 + (5.0 * num(get(self, NM(3979), SITE(169419)))))), 1); })) {
return undefined;
}
if (((((less(W9_109046, Value(0.5), 3) && (({ Value t260287 = get(self, NM(174), SITE(169420)); (num(t260287) - num(get(n3_109045, NM(3992), SITE(169421)))); }) > 55.0)) && !truthy(get(get(n3_109045, NM(2236), SITE(169422)), NM(1154), SITE(169423)))) && (({ Value t260288 = get(self, NM(617), SITE(169424)); (num(t260288) - num(get(get(self, NM(3015), SITE(169425)), NM(3989), SITE(169426)))); }) > 3.0)) && less(S44_109047, Value(1.0), 1))) {
{
(void)({ const double t260289 = 1.0; set(get(n3_109045, NM(2236), SITE(169427)), NM(1154), Value(t260289), SITE(169428)); t260289; });
(void)({ Value t260291 = get(self, NM(3015), SITE(169430)); ({ const Value t260290 = get(self, NM(617), SITE(169429)); set(t260291, NM(3989), t260290, SITE(169431)); t260290; }); });
({ const Value t260292 = n3_109045; const Value t260294 = get(t260292, NM(3991), SITE(169432)); const double t260295 = (num(t260294) + 1.0); set(t260292, NM(3991), Value(t260295), SITE(169433)); t260295; });
return ({ const Value t260296 = self; ({ const Value t260297[] = {Value(0.0), TX(14418), made(SHAPE(2561), {Value(0.3)})}; invoke(t260296, NM(1103), SITE(169434), t260297, uint32_t(3)); }); });
}
}
Value bag2_109049 = listed({TX(14411), TX(14411), TX(1179), TX(1179), TX(14425), TX(1399), TX(966), TX(1428)});
if (less(W9_109046, Value(0.3), 1)) {
(void)({ const Value t260298 = bag2_109049; ({ const Value t260299[] = {TX(1672), TX(14408), TX(1236)}; invoke(t260298, NM(2), SITE(169435), t260299, uint32_t(3)); }); });
}
if (less(W9_109046, Value(0.6), 1)) {
(void)({ const Value t260300 = bag2_109049; ({ const Value t260301[] = {TX(774), TX(14420), TX(1672)}; invoke(t260300, NM(2), SITE(169436), t260301, uint32_t(3)); }); });
}
({ const Value t260302 = n3_109045; const Value t260304 = get(t260302, NM(3991), SITE(169437)); const double t260305 = (num(t260304) + 1.0); set(t260302, NM(3991), Value(t260305), SITE(169438)); t260305; });
(void)({ const Value t260306 = self; ({ const Value t260307[] = {Value(0.0), element(bag2_109049, double(i32(({ Value t260309 = ({ const Value t260308 = self; invoke(t260308, NM(1383), SITE(169439), nullptr, uint32_t(0)); }); (num(t260309) * num(lengthOf(bag2_109049, SITE(169440)))); })) | i32(0.0))), made(SHAPE(2571), {Value(0.0), Value(true)})}; invoke(t260306, NM(1103), SITE(169441), t260307, uint32_t(3)); }); });
return undefined;
}
// lim3 159539
Value w18606(const Call& c) { (void)c;     Value x_109264 = c[0]; Value t261084 = c[1]; if (t261084.undef()) t261084 = Value(0.0); Value a2_109265 = t261084; Value t261085 = c[2]; if (t261085.undef()) t261085 = Value(1.0); Value b_109266 = t261085; 
return (less(x_109264, a2_109265, 0) ? a2_109265 : (less(x_109264, b_109266, 1) ? b_109266 : x_109264));
}
// function 159620
Value w18677(const Call& c) { (void)c;     Value e_109346 = c[0]; 
return Value((({ Value t261619 = ({ const Value t261615 = e_109346; ({ const Value t261616[] = {TX(646)}; invoke(t261615, NM(81), SITE(170468), t261616, uint32_t(1)); }); }); (num(t261619) * num(({ const Value t261617 = e_109346; ({ const Value t261618[] = {Value((-1.0)), Value(4.0)}; invoke(t261617, NM(651), SITE(170469), t261618, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159636
Value w18692(const Call& c) { Globals& G = *now_; (void)c;     Value e_109361 = c[0]; 
return Value((({ double t261715 = ({ Value t261712 = ({ Value t261709 = ({ const Value t261707[] = {e_109361, TX(2100), TX(14451), TX(13074), TX(14453)}; call(G.at16_5326, undefined, t261707, uint32_t(5)); }); add(t261709, Value((0.5 * num(({ const Value t261708[] = {e_109361, TX(14452), TX(492)}; call(G.at16_5326, undefined, t261708, uint32_t(3)); }))))); }); (num(t261712) * num(({ const Value t261710 = e_109361; ({ const Value t261711[] = {Value((-1.0)), Value(4.0)}; invoke(t261710, NM(651), SITE(170510), t261711, uint32_t(2)); }); }))); }); (t261715 * num(({ const Value t261713 = e_109361; ({ const Value t261714[] = {Value(235.0), Value(95.0)}; invoke(t261713, NM(678), SITE(170511), t261714, uint32_t(2)); }); }))); }) * 0.8));
}
// function 159678
Value w18730(const Call& c) { (void)c;     Value e_109399 = c[0]; 
return Value((({ double t261954 = ({ Value t261951 = ({ const Value t261947 = e_109399; ({ const Value t261948[] = {TX(3653)}; invoke(t261947, NM(81), SITE(170632), t261948, uint32_t(1)); }); }); (num(t261951) * num(({ const Value t261949 = e_109399; ({ const Value t261950[] = {Value((-3.0)), Value(2.0)}; invoke(t261949, NM(651), SITE(170633), t261950, uint32_t(2)); }); }))); }); (t261954 * num(({ const Value t261952 = e_109399; ({ const Value t261953[] = {Value(52.0), Value(196.0)}; invoke(t261952, NM(678), SITE(170634), t261953, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159791
Value w18829(const Call& c) { (void)c;     Value e_109501 = c[0]; 
return Value(1.0);
}
// function 161076
Value w19103(const Call& c) { (void)c;   const Value H7_110139 = c.fn->held_()[0];  Value k2_110151 = c[0]; 
return element(H7_110139, k2_110151);
}
// function 161666
Value w19169(const Call& c) { (void)c;   Box* r4_110394 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_110429 = c[0]; Value n3_110430 = c[1]; 
double y_110431 = 0.0;
{ double i_110432 = 0.0;
for (; less(Value(i_110432), n3_110430, 0); (i_110432 = (i_110432 + 1.0))) {
(void)({ double t266394 = i_110432; ({ const double t266393 = (y_110431 = ({ double t266392 = y_110431; (t266392 + (0.32 * ({ double t266391 = f19164(r4_110394); (t266391 - y_110431); }))); })); put(x_110429, Value(t266394), Value(t266393)); t266393; }); });
} }
return undefined;
}
// function 162233
Value w19258(const Call& c) { (void)c;     Value a2_110717 = c[0]; Value b_110718 = c[1]; 
return Value((num(b_110718) - num(a2_110717)));
}
// roofed 163722
Value w19395(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t269353; t269353 = ({ const Value t269354 = get(self, NM(3086), SITE(176621)); if (t269354.none()) goto L269352; get(t269354, NM(565), SITE(176622)); }); L269352: t269353; })));
}
// height 163766
Value f19407(Value X_111382, Value s2_111378, Value H7_111379, Value w_111377) { Globals& G = *now_; 
Value u_111383 = ({ const Value t269427[] = {Value((less(X_111382, s2_111378, 0) ? ((num(s2_111378) - 500.0) - num(X_111382)) : ((num(X_111382) - num(s2_111378)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t269427, uint32_t(3)); });
return (less(u_111383, Value(0.0), 2) ? H7_111379 : ({ const Value t269428[] = {H7_111379, ({ const Value t269429 = w_111377; ({ const Value t269430[] = {X_111382}; invoke(t269429, NM(42), SITE(176685), t269430, uint32_t(1)); }); }), u_111383}; call(G.mix3_265, undefined, t269428, uint32_t(3)); }));
}
Value w19407(const Call& c) { (void)c; const Value s2_111378 = c.fn->held_()[0]; const Value H7_111379 = c.fn->held_()[1]; const Value w_111377 = c.fn->held_()[2]; return Value(f19407(c[0], s2_111378, H7_111379, w_111377)); }
// function 163901
Value w19430(const Call& c) { (void)c;   const Value w_111491 = c.fn->held_()[0];  Value v_111492 = c[0]; Value i_111493 = c[1]; 
return Value(Jmax(num(v_111492), num(element(w_111491, i_111493))));
}
// steady 164964
Value w19541(const Call& c) { Globals& G = *now_; (void)c;     Value h4_112131 = c[0]; Value idle5_112132 = c[1]; Value revs_112133 = c[2]; 
return (truthy(({ const Value t270943 = get(get(h4_112131, NM(219), SITE(177996)), NM(1567), SITE(177997)); truthy(t270943) ? t270943 : Value((!equal(get(get(h4_112131, NM(219), SITE(177998)), NM(1912), SITE(177999)), TX(2396)) && !equal(get(get(h4_112131, NM(219), SITE(178000)), NM(1912), SITE(178001)), TX(644)))); })) ? null : (truthy(idle5_112132) ? listed({TX(14656), TX(2)}) : (truthy(get(h4_112131, NM(2697), SITE(177995))) ? null : (equal(get(get(h4_112131, NM(219), SITE(177993)), NM(1912), SITE(177994)), TX(2396)) ? listed({glue({get(get(h4_112131, NM(1830), SITE(177988)), NM(91), SITE(177989)), TX(14657), ({ const Value t270940[] = {get(get(h4_112131, NM(219), SITE(177990)), NM(1136), SITE(177991))}; call(G.NTH_5432, undefined, t270940, uint32_t(1)); })}), TX(2)}) : listed({(truthy(({ const Value t270942 = revs_112133; !truthy(t270942) ? t270942 : Value(({ Value t270941 = get(h4_112131, NM(702), SITE(177992)); less(t270941, Value(G.CALL_5433), 2); })); })) ? TX(14658) : TX(14659)), TX(2)})))));
}
// function 165109
Value w19565(const Call& c) { (void)c;     Value p_112203 = c[0]; Value q2_112204 = c[1]; 
return Value(({ Value t271209 = get(p_112203, NM(103), SITE(178326)); (num(t271209) - num(get(q2_112204, NM(103), SITE(178327)))); }));
}
// rest 165559
Value w19588(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t271644 = ({ const double t271643 = ({ const double t271642 = 0.0; set(self, NM(495), Value(t271642), SITE(178733)); t271642; }); set(self, NM(127), Value(t271643), SITE(178734)); t271643; }); set(self, NM(129), Value(t271644), SITE(178735)); t271644; });
(void)({ const Value t271645 = ({ 0.0; undefined; }); set(self, NM(1305), t271645, SITE(178736)); t271645; });
return undefined;
}
// one11 165815
Value f19608(Value k_112452, Value kind3_112453, Value coat3_112454, Value q2_112455, Value P15_112449, Value dt_112447, Value out10_112450) { Globals& G = *now_; 
Value p_112456 = ({ const Value t271984 = P15_112449; ({ const Value t271985[] = {k_112452}; invoke(t271984, NM(75), SITE(179059), t271985, uint32_t(1)); }); });
if (!truthy(p_112456)) {
{
if (((!less(get(q2_112455, NM(1175), SITE(179060)), Value(0.35), 1) && !less(get(q2_112455, NM(4187), SITE(179061)), Value(0.02), 1)) && !truthy(get(q2_112455, NM(1318), SITE(179062))))) {
return undefined;
}
Value A3_112457 = ({ const Value t271986 = element(G.ART2_708, kind3_112453); truthy(t271986) ? t271986 : element(G.ART2_708, 21.0); }); double m3_112458 = (num(({ Value t271987 = get(A3_112457, NM(166), SITE(179063)); add(t271987, get(A3_112457, NM(394), SITE(179064))); })) / 2.0);
(void)({ const Value t271988 = P15_112449; ({ const Value t271989[] = {k_112452, (p_112456 = ({ const Value t271990[] = {made(SHAPE(2705), {lengthOf(A3_112457, SITE(179065)), ({ const Value t271991 = get(A3_112457, NM(42), SITE(179066)); truthy(t271991) ? t271991 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112457, SITE(179067))) * 0.1)))), Value((num(get(({ const Value t271992 = get(A3_112457, NM(236), SITE(179068)); ({ const Value t271993[] = {Value((-1.0))}; invoke(t271992, NM(81), SITE(179069), t271993, uint32_t(1)); }); }), NM(7), SITE(179070))) - m3_112458)), Value((num(get(element(get(A3_112457, NM(236), SITE(179071)), 0.0), NM(7), SITE(179072))) - m3_112458)), (truthy(({ const Value t271994 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t271995[] = {kind3_112453}; invoke(t271994, NM(443), SITE(179073), t271995, uint32_t(1)); }); })) ? TX(772) : TX(2743)), coat3_112454})}; construct(G.Plume_5496, t271990, uint32_t(1)); }))}; invoke(t271988, NM(76), SITE(179074), t271989, uint32_t(2)); }); });
}
}
(void)({ const Value t271996 = p_112456; ({ const Value t271997[] = {dt_112447, q2_112455}; invoke(t271996, NM(681), SITE(179075), t271997, uint32_t(2)); }); });
if (truthy(get(p_112456, NM(1132), SITE(179076)))) {
(void)({ const Value t271998 = out10_112450; ({ const Value t271999[] = {p_112456}; invoke(t271998, NM(2), SITE(179077), t271999, uint32_t(1)); }); });
}
return undefined;
}
// rival 165831
Value w19609(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_112460 = c[0]; Value n3_112461 = c[1]; 
Value k_112462 = ({ const Value t272000[] = {get(f3_112460, NM(495), SITE(179078))}; call(G.bodyOf_127, undefined, t272000, uint32_t(1)); }); Value A3_112463 = ({ const Value t272001 = element(G.ART2_708, k_112462); truthy(t272001) ? t272001 : element(G.ART2_708, 21.0); });
Value coat3_112464 = ({ const Value t272004 = get(f3_112460, NM(1223), SITE(179079)); truthy(t272004) ? t272004 : ({ const Value t272002[] = {k_112462, ({ double t272003 = (num(n3_112461) * 3.0); add(Value(t272003), get(f3_112460, NM(495), SITE(179080))); })}; call(G.other_387, undefined, t272002, uint32_t(2)); }); });
return made(SHAPE(2706), {Value(true), k_112462, add(Value(G.IDS_5497), n3_112461), Value(1.0), Value(true), get(f3_112460, NM(91), SITE(179081)), coat3_112464, get(coat3_112464, NM(186), SITE(179082)), lengthOf(A3_112463, SITE(179083)), Value(0.0), Value(0.0), get(f3_112460, NM(103), SITE(179084)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t272008 = ({ Value t272006; t272006 = ({ const Value t272007 = element(G.CAN_1626, k_112462); if (t272007.none()) goto L272005; element(t272007, 0.0); }); L272005: t272006; }); truthy(t272008) ? t272008 : Value(150.0); }), Value((num(({ const Value t272012 = ({ Value t272010; t272010 = ({ const Value t272011 = element(G.CAN_1626, k_112462); if (t272011.none()) goto L272009; element(t272011, 1.0); }); L272009: t272010; }); truthy(t272012) ? t272012 : Value(220.0); })) / 3.6)), Value(true)});
}
// force 166456
Value w19657(const Call& c) { Globals& G = *now_; (void)c;     Value v_112703 = c[0]; 
return Value(({ double t272955 = (0.35 + (0.65 * num(({ const Value t272953[] = {v_112703, Value(2.0), Value(11.0)}; call(G.ease15_5518, undefined, t272953, uint32_t(3)); })))); (t272955 * (1.0 - (0.6 * num(({ const Value t272954[] = {v_112703, Value(25.0), Value(41.7)}; call(G.ease15_5518, undefined, t272954, uint32_t(3)); }))))); }));
}
// wear 167486
Value w19752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_113036 = restArgs(c, 0); 
(void)({ Arr* t274436 = array(1); spread(t274436, a2_113036); const Value t274436r = call(G.wear_112, undefined, t274436->a, uint32_t(t274436->n)); keep(t274436); t274436r; });
return undefined;
}
// function 167974
Value w19814(const Call& c) { (void)c;   const double air_113376 = num(c.fn->held_()[0]); const Value x_113137 = c.fn->held_()[1];  Value s2_113382 = c[0]; Value q2_113383 = c[1]; 
return add(add(s2_113382, f19812(q2_113383, x_113137)), Value(air_113376));
}
// function 168130
Value w19825(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t275620 = self; invoke(t275620, NM(2649), SITE(183122), nullptr, uint32_t(0)); });
}
// picture 168700
Value w19892(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_113667 = c[0]; 
(void)({ const Value t276278 = get(self, NM(1039), SITE(183723)); ({ const Value t276279[] = {now4_113667}; invoke(t276278, NM(1307), SITE(183724), t276279, uint32_t(1)); }); });
Value still13_113668 = ({ const Value t276280 = get(self, NM(171), SITE(183725)); invoke(t276280, NM(780), SITE(183726), nullptr, uint32_t(0)); }); double dt_113669 = Jmin(0.05, (num(get(get(self, NM(1039), SITE(183727)), NM(2637), SITE(183728))) / 1000.0));
(void)({ const double t276281 = (truthy(still13_113668) ? 0.0 : dt_113669); set(self, NM(2637), Value(t276281), SITE(183729)); t276281; });
Value to2_113670 = ({ const Value t276282 = get(self, NM(1567), SITE(183730)); !t276282.none() ? t276282 : get(self, NM(2125), SITE(183731)); }); Value was_113671 = get(self, NM(81), SITE(183732));
if (truthy(({ const bool t276284 = ({ Value t276283 = get(self, NM(1567), SITE(183733)); !equal(t276283, ({ 0.0; undefined; })); }); t276284 ? Value(t276284) : still13_113668; }))) {
(void)({ const Value t276285 = to2_113670; set(self, NM(81), t276285, SITE(183734)); t276285; });
} else {
{
(void)({ const Value t276286 = self; const Value t276288 = get(t276286, NM(81), SITE(183735)); const Value t276289 = add(t276288, Value(((num(to2_113670) - num(get(self, NM(81), SITE(183736)))) * (1.0 - std::exp(((-dt_113669) / 0.075)))))); set(t276286, NM(81), t276289, SITE(183737)); t276289; });
if ((std::fabs((num(to2_113670) - num(get(self, NM(81), SITE(183738))))) < 0.0015)) {
(void)({ const Value t276290 = to2_113670; set(self, NM(81), t276290, SITE(183739)); t276290; });
}
}
}
if (!equal(get(self, NM(81), SITE(183740)), was_113671)) {
(void)({ const Value t276291 = self; invoke(t276291, NM(1301), SITE(183741), nullptr, uint32_t(0)); });
}
(void)({ const Value t276292 = self; invoke(t276292, NM(4262), SITE(183742), nullptr, uint32_t(0)); });
(void)({ const Value t276293 = self; invoke(t276293, NM(1960), SITE(183743), nullptr, uint32_t(0)); });
if (equal(get(self, NM(81), SITE(183744)), to2_113670)) {
{
if (truthy(get(self, NM(2967), SITE(183745)))) {
{
(void)({ const bool t276294 = false; set(self, NM(2967), Value(t276294), SITE(183746)); t276294; });
(void)({ Value t276296; t276296 = ({ const Value t276297 = get(self, NM(171), SITE(183747)); const Value t276298 = get(t276297, NM(1877), SITE(183748)); if (t276298.none()) goto L276295; call(t276298, t276297, nullptr, uint32_t(0)); }); L276295: t276296; });
}
}
(void)({ const Value t276299 = self; ({ const Value t276300[] = {({ const Value t276301[] = {Value((num(get(get(self, NM(1039), SITE(183749)), NM(2637), SITE(183750))) * 0.25)), Value(4.0), Value(12.0)}; call(G.clamp36_5568, undefined, t276301, uint32_t(3)); })}; invoke(t276299, NM(4263), SITE(183751), t276300, uint32_t(1)); }); });
}
}
if (truthy(get(element(get(self, NM(4259), SITE(183752)), 0.0), NM(1158), SITE(183753)))) {
return undefined;
}
(void)({ const Value t276302 = self; const Value t276304 = get(t276302, NM(174), SITE(183754)); const Value t276305 = add(t276304, Value((truthy(still13_113668) ? 0.0 : dt_113669))); set(t276302, NM(174), t276305, SITE(183755)); t276305; });
Value m3_113672 = ((equal(get(self, NM(1221), SITE(183757)), TX(767)) || equal(get(self, NM(1221), SITE(183758)), TX(14830))) ? f5528((truthy(still13_113668) ? Value(1.5) : get(self, NM(174), SITE(183756)))) : null); Value A3_113673 = ({ const Value t276306 = get(get(get(self, NM(171), SITE(183759)), NM(1228), SITE(183760)), NM(2640), SITE(183761)); truthy(t276306) ? t276306 : Value(0.0); });
Value turn8_113674 = Value(0.0);
if (truthy(m3_113672)) {
{
(void)(turn8_113674 = get(m3_113672, NM(639), SITE(183762)));
(void)({ const Value t276307 = get(m3_113672, NM(776), SITE(183763)); set(self, NM(7), t276307, SITE(183764)); t276307; });
(void)({ const double t276308 = 0.0; set(self, NM(2863), Value(t276308), SITE(183765)); t276308; });
Value q2_113675 = f5528(add((truthy(still13_113668) ? Value(1.5) : get(self, NM(174), SITE(183766))), Value(0.05)));
(void)({ const double t276310 = (({ Value t276309 = get(q2_113675, NM(776), SITE(183767)); (num(t276309) - num(get(m3_113672, NM(776), SITE(183768)))); }) / 0.05); set(self, NM(847), Value(t276310), SITE(183769)); t276310; });
}
} else {
{
(void)(turn8_113674 = (equal(get(self, NM(1221), SITE(183772)), TX(5130)) ? ({ const Value t276311[] = {A3_113673, Value((-50.0)), Value(50.0)}; call(G.clamp36_5568, undefined, t276311, uint32_t(3)); }) : Value((({ Value t276312 = get(self, NM(776), SITE(183770)); (num(t276312) - num(get(self, NM(7), SITE(183771)))); }) * 16.0))));
if (((equal(get(self, NM(1221), SITE(183773)), TX(5130)) && (std::fabs(num(A3_113673)) < 6.0)) && equal(get(self, NM(2236), SITE(183774)), TX(3020)))) {
(void)({ const Value t276313 = self; ({ const Value t276314[] = {TX(272)}; invoke(t276313, NM(2343), SITE(183775), t276314, uint32_t(1)); }); });
}
double near15_113676 = ((equal(get(self, NM(1221), SITE(183776)), TX(5130)) && (std::fabs(num(A3_113673)) < G.MARK2_5573)) ? ((num(A3_113673) / G.MARK2_5573) * 0.1) : 0.0); Value goal_113677 = ({ Value t276316 = ({ const Value t276315[] = {add(get(self, NM(776), SITE(183777)), Value(near15_113676)), Value((-0.05)), Value(2.05)}; call(G.clamp36_5568, undefined, t276315, uint32_t(3)); }); add(t276316, Value((num(get(self, NM(2770), SITE(183778))) * 0.16))); });
(void)({ const Value t276317 = self; const Value t276319 = get(t276317, NM(2770), SITE(183779)); const double t276320 = (num(t276319) * std::exp(((-dt_113669) / 0.12))); set(t276317, NM(2770), Value(t276320), SITE(183780)); t276320; });
if (truthy(still13_113668)) {
{
(void)({ const Value t276321 = get(self, NM(776), SITE(183781)); set(self, NM(7), t276321, SITE(183782)); t276321; });
(void)({ const double t276322 = 0.0; set(self, NM(2863), Value(t276322), SITE(183783)); t276322; });
}
} else {
{ double i_113678 = 0.0;
for (; (i_113678 < 4.0); (i_113678 = (i_113678 + 1.0))) {
{
double d_113679 = (dt_113669 / 4.0);
(void)({ const Value t276324 = self; const Value t276326 = get(t276324, NM(2863), SITE(183784)); const Value t276327 = add(t276326, Value((({ double t276328 = ((num(goal_113677) - num(get(self, NM(7), SITE(183785)))) * 34.0); (t276328 - (num(get(self, NM(2863), SITE(183786))) * 11.0)); }) * d_113679))); set(t276324, NM(2863), t276327, SITE(183787)); t276327; });
(void)({ const Value t276329 = self; const Value t276331 = get(t276329, NM(7), SITE(183788)); const Value t276332 = add(t276331, Value((num(get(self, NM(2863), SITE(183789))) * d_113679))); set(t276329, NM(7), t276332, SITE(183790)); t276332; });
}
} }
}
(void)({ const Value t276333 = get(self, NM(2863), SITE(183791)); set(self, NM(847), t276333, SITE(183792)); t276333; });
}
}
if (!truthy(still13_113668)) {
(void)({ const Value t276334 = self; const Value t276336 = get(t276334, NM(474), SITE(183793)); const Value t276337 = add(t276336, Value((33.0 * dt_113669))); set(t276334, NM(474), t276337, SITE(183794)); t276337; });
}
(void)({ const Value t276338 = turn8_113674; set(self, NM(1989), t276338, SITE(183795)); t276338; });
(void)({ const Value t276339 = self; ({ const Value t276340[] = {turn8_113674}; invoke(t276339, NM(451), SITE(183796), t276340, uint32_t(1)); }); });
return undefined;
}
// faultCost 172661
Value w20373(const Call& c) { Globals& G = *now_; (void)c;     Value x_114725 = c[0]; Value b_114726 = c[1]; 
return Value(({ double t278801 = ({ Value t278797 = get(({ Value t278794 = G.FAULTS_5742; element(t278794, get(x_114725, NM(116), SITE(186440))); }), NM(781), SITE(186441)); (num(t278797) * num(({ const Value t278796 = element(b_114726, get(({ Value t278795 = G.FAULTS_5742; element(t278795, get(x_114725, NM(116), SITE(186442))); }), NM(1945), SITE(186443))); truthy(t278796) ? t278796 : Value(0.0); }))); }); (t278801 * num((truthy(({ const Value t278799 = G.ONCE4_5745; ({ const Value t278800[] = {get(x_114725, NM(116), SITE(186444))}; invoke(t278799, NM(443), SITE(186445), t278800, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t278798[] = {x_114725}; call(G.grown5_5744, undefined, t278798, uint32_t(1)); })))); }));
}
// shortK 172866
Value w20415(const Call& c) { Globals& G = *now_; (void)c;     Value i_114804 = c[0]; 
return Value((truthy(element(G.T5_5725, i_114804)) ? (1.0 - ({ double t278941 = ({ double t278940 = G.SHORT5_5811; (t278940 / (num(element(get(element(G.T5_5725, i_114804), NM(2022), SITE(186550)), 2.0)) / 3.6)); }); (t278941 / num(element(get(element(G.T5_5725, i_114804), NM(2021), SITE(186551)), 2.0))); })) : 1.0));
}
// ready6 172895
Value w20432(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114845 = c[0]; Value car3_114846 = c[1]; 
return Value((((((({ Value t279017 = get(car3_114846, NM(143), SITE(186599)); less(t279017, ({ const Value t279016[] = {s2_114845}; call(G.stamp2_5823, undefined, t279016, uint32_t(1)); }), 2); }) && !truthy(get(car3_114846, NM(2133), SITE(186600)))) && less(get(car3_114846, NM(2000), SITE(186601)), Value(0.0), 1)) && less(get(car3_114846, NM(2007), SITE(186602)), Value(0.0), 1)) && less(get(car3_114846, NM(2137), SITE(186603)), Value(0.0), 1)) && less(get(car3_114846, NM(6), SITE(186604)), Value(25.0), 1)));
}
// tellsOf 173017
Value w20467(const Call& c) { (void)c;     Value car3_114904 = c[0]; 
return ({ const Value t279124 = ({ const Value t279122 = get(car3_114904, NM(2132), SITE(186666)); ({ const Value t279123[] = {Value(function(w20468, "", 1, {car3_114904}, 2))}; invoke(t279122, NM(70), SITE(186667), t279123, uint32_t(1)); }); }); ({ const Value t279125[] = {Value(function(w20469, "", 1, {car3_114904}, 2))}; invoke(t279124, NM(16), SITE(186668), t279125, uint32_t(1)); }); });
}
// text 173438
Value w20527(const Call& c) { (void)c;      
return TX(15960);
}
// ok 173441
Value w20534(const Call& c) { (void)c;     Value s2_114996 = c[0]; 
return lengthOf(get(s2_114996, NM(1508), SITE(186813)), SITE(186814));
}
// function 173451
Value w20562(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115013 = c.fn->held_()[0];  Value c2_115014 = c[0]; 
return ({ const Value t279334[] = {s2_115013, c2_115014}; call(G.fit2_5888, undefined, t279334, uint32_t(2)); });
}
// look 173774
Value w20638(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115142 = c[0]; Value id_115143 = c[1]; 
(void)({ const Value t279750[] = {s2_115142}; call(G.free2_5897, undefined, t279750, uint32_t(1)); });
Value c2_115144 = ({ const Value t279751[] = {s2_115142, id_115143}; call(G.own8_5824, undefined, t279751, uint32_t(2)); });
(void)({ const Value t279752[] = {({ const Value t279756 = ({ const Value t279753 = c2_115144; !truthy(t279753) ? t279753 : Value(!truthy(get(c2_115144, NM(2133), SITE(187157)))); }); !truthy(t279756) ? t279756 : Value(({ Value t279755 = get(c2_115144, NM(143), SITE(187158)); less(t279755, ({ const Value t279754[] = {s2_115142}; call(G.stamp2_5823, undefined, t279754, uint32_t(1)); }), 2); })); }), TX(3085)}; call(G.need2_5896, undefined, t279752, uint32_t(2)); });
if (truthy(get(c2_115144, NM(2146), SITE(187159)))) {
{
(void)({ const Value t279757 = G.W8_5975; ({ const Value t279758[] = {s2_115142, c2_115144, TX(3178)}; invoke(t279757, NM(2124), SITE(187160), t279758, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t279759[] = {s2_115142}; call(G.evening_5898, undefined, t279759, uint32_t(1)); });
(void)({ const Value t279760[] = {c2_115144, Value(0.05)}; call(G.learn_5842, undefined, t279760, uint32_t(2)); });
double n3_115145 = 0.0;
for (Walk t279761(get(c2_115144, NM(2132), SITE(187161))); t279761.next();) { Value x_115146 = t279761.now();
{
if (truthy(({ const bool t279763 = !truthy(get(x_115146, NM(2116), SITE(187162))); !t279763 ? Value(t279763) : ({ const Value t279762[] = {c2_115144, x_115146}; call(G.plain11_5851, undefined, t279762, uint32_t(2)); }); }))) {
{
(void)({ const bool t279764 = true; set(x_115146, NM(2116), Value(t279764), SITE(187163)); t279764; });
(n3_115145 = (n3_115145 + 1.0));
}
}
if (truthy(({ const Value t279765 = get(x_115146, NM(2116), SITE(187164)); !truthy(t279765) ? t279765 : Value(!truthy(get(x_115146, NM(817), SITE(187165)))); }))) {
{
(void)({ const Value t279769 = ({ const Value t279766[] = {({ Value t279768 = add(({ const Value t279767 = get(x_115146, NM(126), SITE(187166)); truthy(t279767) ? t279767 : Value(0.0); }), Value(0.1)); add(t279768, Value(((0.5 * num(get(c2_115144, NM(2186), SITE(187167)))) / 100.0))); })}; call(G.r2_5706, undefined, t279766, uint32_t(1)); }); set(x_115146, NM(126), t279769, SITE(187168)); t279769; });
if ((less(get(c2_115144, NM(2186), SITE(187169)), Value(70.0), 3) || less(get(x_115146, NM(126), SITE(187170)), Value(1.0), 3))) {
{
(void)({ const bool t279770 = true; set(x_115146, NM(817), Value(t279770), SITE(187171)); t279770; });
(n3_115145 = (n3_115145 + 1.0));
}
}
}
}
}
}
(void)({ const Value t279772 = ({ const Value t279771[] = {s2_115142}; call(G.stamp2_5823, undefined, t279771, uint32_t(1)); }); set(c2_115144, NM(2141), t279772, SITE(187172)); t279772; });
if (truthy(n3_115145)) {
(void)({ const Value t279773[] = {s2_115142, glue({TX(16058), ({ const Value t279774[] = {get(c2_115144, NM(495), SITE(187173))}; call(G.the_5730, undefined, t279774, uint32_t(1)); }), TX(3038), ({ const Value t279781 = ({ const Value t279779 = ({ const Value t279777 = ({ const Value t279775 = get(c2_115144, NM(2132), SITE(187174)); ({ const Value t279776[] = {Value(function(w20639, "", 1, {}, 2))}; invoke(t279775, NM(70), SITE(187175), t279776, uint32_t(1)); }); }); ({ const Value t279778[] = {Value(function(w20640, "", 1, {s2_115142, c2_115144}, 2))}; invoke(t279777, NM(16), SITE(187176), t279778, uint32_t(1)); }); }); ({ const Value t279780[] = {Value((-2.0))}; invoke(t279779, NM(74), SITE(187177), t279780, uint32_t(1)); }); }); ({ const Value t279782[] = {TX(67)}; invoke(t279781, NM(17), SITE(187178), t279782, uint32_t(1)); }); })})}; call(G.note_5786, undefined, t279773, uint32_t(2)); });
}
return undefined;
}
// function 173799
Value w20639(const Call& c) { (void)c;     Value x_115147 = c[0]; 
return get(x_115147, NM(2116), SITE(187179));
}
// function 174227
Value w20679(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115243 = c.fn->held_()[0];  Value c3_115275 = c[0]; 
return ({ const bool t280413 = (!truthy(get(c3_115275, NM(2133), SITE(187625))) && ({ Value t280410 = get(c3_115275, NM(143), SITE(187626)); less(t280410, ({ const Value t280409[] = {s2_115243}; call(G.stamp2_5823, undefined, t280409, uint32_t(1)); }), 2); })); !t280413 ? Value(t280413) : ({ const Value t280411 = get(c3_115275, NM(2132), SITE(187627)); ({ const Value t280412[] = {Value(function(w20680, "", 1, {}, 2))}; invoke(t280411, NM(73), SITE(187628), t280412, uint32_t(1)); }); }); });
}
// waydrop 174350
Value w20694(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115322 = c[0]; 
(void)({ const Value t280565 = G.WAY6_5976; ({ const Value t280566[] = {s2_115322}; invoke(t280565, NM(1122), SITE(187771), t280566, uint32_t(1)); }); });
return undefined;
}
// homeSum 175067
Value w20748(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115426 = c[0]; 
Value z_115427 = ({ const Value t280754[] = {s2_115426}; call(global(NM(2188), SITE(187935)), undefined, t280754, uint32_t(1)); });
(void)({ const Value t280755 = Value(array()); set(z_115427, NM(2239), t280755, SITE(187936)); t280755; });
(void)({ const Value t280756 = G.A2_5900; ({ const Value t280757[] = {z_115427}; invoke(t280756, NM(715), SITE(187937), t280757, uint32_t(1)); }); });
return ({ Obj* t280758 = object(2); copyInto(t280758, ({ const Value t280759[] = {Value(({ Value t280760 = get(z_115427, NM(2106), SITE(187938)); (num(t280760) - num(get(s2_115426, NM(2106), SITE(187939)))); }))}; call(G.net4_5910, undefined, t280759, uint32_t(1)); })); t280758->put(NM(742), ({ const Value t280761[] = {get(z_115427, NM(2239), SITE(187940))}; call(G.movesText_5789, undefined, t280761, uint32_t(1)); })); Value{t280758}; });
}
// function 175563
Value w20805(const Call& c) { (void)c;     Value x_115535 = c[0]; 
return element(x_115535, 1.0);
}
// function 175861
Value w20963(const Call& c) { (void)c;   const Value n3_115846 = c.fn->held_()[0];  Value x_115847 = c[0]; 
return Value(equal(element(x_115847, 0.0), n3_115846));
}
// function 175901
Value w20968(const Call& c) { (void)c;   const Value v_115859 = c.fn->held_()[0];  Value l2_115861 = c[0]; 
return Value(equal(get(l2_115861, NM(80), SITE(189769)), v_115859));
}
// set8 176089
Value f20992(double k_115934, Value v_115935, Value host5_115931) { 
return ({ const Value t282775 = host5_115931; ({ const Value t282776[] = {TX(3009), made(SHAPE(1209), {Value(k_115934), v_115935})}; invoke(t282775, NM(2528), SITE(190153), t282776, uint32_t(2)); }); });
}
// function 178297
Value w21270(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_116585 = c.fn->held_()[0]; const Value t_116587 = c.fn->held_()[1]; const Value pull2_116588 = c.fn->held_()[2]; const Value side8_116589 = c.fn->held_()[3];  Value p2_116591 = c[0]; 
(void)({ const Value t284414 = p2_116591; ({ const Value t284415[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4152)}; invoke(t284414, NM(171), SITE(191635), t284415, uint32_t(4)); }); });
(void)({ const Value t284416 = p2_116591; ({ const Value t284417[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4289)}; invoke(t284416, NM(171), SITE(191636), t284417, uint32_t(4)); }); });
double L5_116592 = (G.BEAM2_6066 - num(hook_116585));
(void)({ const Value t284418[] = {p2_116591, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_116592 - 0.06))))})}; call(G.chain2_2432, undefined, t284418, uint32_t(3)); });
(void)({ const Value t284419 = p2_116591; ({ const Value t284420[] = {Value(0.0), Value((-L5_116592)), Value(0.035), Value((-2.4)), Value(1.6), TX(12081), Value(0.018)}; invoke(t284419, NM(275), SITE(191637), t284420, uint32_t(7)); }); });
double H7_116593 = (G.BEAM2_6066 - 1.02); double j_116594 = Jmod(((num(t_116587) * 1.2) * num(pull2_116588)), 0.09);
for (Walk t284421((truthy(pull2_116588) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t284421.next();) { Value q2_116595 = t284421.now();
{ double n3_116596 = 0.0;
for (; (n3_116596 < std::floor(((H7_116593 - 0.25) / 0.045))); (n3_116596 = (n3_116596 + 1.0))) {
(void)({ const Value t284423 = p2_116591; ({ const Value t284424[] = {Value((num(side8_116589) * num(q2_116595))), Value(({ double t284425 = ((-0.24) - (n3_116596 * 0.045)); (t284425 - Jmod((less(q2_116595, Value(0.1), 1) ? j_116594 : (0.045 - j_116594)), 0.045)); })), Value(0.011), Value(0.0), TX(12177), Value(0.005)}; invoke(t284423, NM(171), SITE(191638), t284424, uint32_t(6)); }); });
} }
}
(void)({ const Value t284426 = p2_116591; ({ const Value t284427[] = {Value((num(side8_116589) * 0.1)), Value(((-H7_116593) + 0.01)), Value(0.03), Value(M_PI), G.TAU73_6052, TX(12177), Value(0.008)}; invoke(t284426, NM(275), SITE(191639), t284427, uint32_t(7)); }); });
return undefined;
}
// raised 178402
Value w21278(const Call& c) { Globals& G = *now_; (void)c;     Value G22_116634 = c[0]; 
return ({ Obj* t284502 = object(5); copyInto(t284502, G22_116634); t284502->put(NM(2406), ({ Value t284503 = get(G22_116634, NM(2406), SITE(191721)); add(t284503, Value(G.DECK3_6065)); })); t284502->put(NM(227), ({ Value t284504 = get(G22_116634, NM(227), SITE(191722)); add(t284504, Value(G.DECK3_6065)); })); t284502->put(NM(796), ({ Value t284505 = get(G22_116634, NM(796), SITE(191723)); add(t284505, Value(G.DECK3_6065)); })); t284502->put(NM(149), get(G22_116634, NM(149), SITE(191724))); Value{t284502}; });
}
// function 179144
Value w21415(const Call& c) { (void)c;   const Value n3_116849 = c.fn->held_()[0]; const double pk_116853 = num(c.fn->held_()[1]);  Value p2_116855 = c[0]; 
(void)({ const Value t285075 = p2_116855; ({ const Value t285076[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value(0.0), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t285075, NM(117), SITE(192178), t285076, uint32_t(3)); }); });
(void)({ const Value t285077 = p2_116855; ({ const Value t285078[] = {listed({listed({Value(0.04), Value(0.12)}), listed({Value(0.05), Value(0.0)})}), TX(16972), Value(0.014)}; invoke(t285077, NM(117), SITE(192179), t285078, uint32_t(3)); }); });
(void)({ const Value t285079 = p2_116855; ({ const Value t285080[] = {TX(16973), (truthy(n3_116849) ? TX(16974) : TX(16975))}; invoke(t285079, NM(550), SITE(192180), t285080, uint32_t(2)); }); });
(void)({ const Value t285081 = p2_116855; ({ const Value t285082[] = {Value(0.13), Value((0.38 - (pk_116853 * 1.6))), Value(0.035), (truthy(n3_116849) ? TX(16974) : TX(16975))}; invoke(t285081, NM(171), SITE(192181), t285082, uint32_t(4)); }); });
(void)({ const Value t285083 = p2_116855; ({ const Value t285084[] = {Value(0.11), Value((0.41 - (pk_116853 * 1.6))), Value(0.05), Value(0.025), TX(16976), Value(0.0)}; invoke(t285083, NM(61), SITE(192182), t285084, uint32_t(6)); }); });
(void)({ const Value t285085 = p2_116855; ({ const Value t285086[] = {listed({listed({Value(0.16), Value((0.39 - (pk_116853 * 1.6)))}), listed({Value(0.2), Value((0.375 - (pk_116853 * 1.6)))}), listed({Value(0.16), Value((0.365 - (pk_116853 * 1.6)))})}), TX(4541), Value(0.0)}; invoke(t285085, NM(124), SITE(192183), t285086, uint32_t(3)); }); });
return undefined;
}
// hired 180018
Value w21513(const Call& c) { Globals& G = *now_; (void)c;     Value a2_117099 = c[0]; Value H7_117100 = c[1]; 
return (truthy(({ const Value t285820[] = {H7_117100, TX(2343)}; call(G.has9_6159, undefined, t285820, uint32_t(2)); })) ? a2_117099 : ({ Obj* t285819 = object(2); copyInto(t285819, a2_117099); t285819->put(NM(81), Value(function(w21514, "at", 1, {a2_117099}, 2))); Value{t285819}; }));
}
// function 182578
Value w21859(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182802
Value w21883(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value who3_118066 = c.fn->held_()[0]; const Value q2_118071 = c.fn->held_()[1]; const Value v_118068 = c.fn->held_()[2];   
if (equal(({ const Value t288236 = get(self, NM(220), SITE(194391)); ({ const Value t288237[] = {who3_118066}; invoke(t288236, NM(75), SITE(194392), t288237, uint32_t(1)); }); }), q2_118071)) {
(void)({ const Value t288238 = get(self, NM(220), SITE(194393)); ({ const Value t288239[] = {who3_118066}; invoke(t288238, NM(115), SITE(194394), t288239, uint32_t(1)); }); });
}
{ try {
(void)({ const Value t288241 = v_118068; invoke(t288241, NM(3883), SITE(194395), nullptr, uint32_t(0)); });
}
 catch (Thrown& t288240) { (void)t288240; 
} }
return undefined;
}
// drift 183193
Value w21929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_118211 = c[0]; 
return Value(({ double t288654 = ({ Value t288652 = ({ Value t288651 = ({ double t288648 = ({ Value t288647 = get(v_118211, NM(123), SITE(194753)); (num(t288647) - num(get(v_118211, NM(442), SITE(194754)))); }); add(Value(t288648), get(get(v_118211, NM(806), SITE(194755)), NM(140), SITE(194756))); }); add(t288651, ({ const Value t288650 = ({ const Value t288649 = get(get(v_118211, NM(2205), SITE(194757)), NM(4402), SITE(194758)); truthy(t288649) ? t288649 : get(get(v_118211, NM(2205), SITE(194759)), NM(4403), SITE(194760)); }); truthy(t288650) ? t288650 : Value(0.0); })); }); (num(t288652) - num(get(get(v_118211, NM(2205), SITE(194761)), NM(4025), SITE(194762)))); }); (t288654 - num(({ const Value t288653 = v_118211; invoke(t288653, NM(2967), SITE(194763), nullptr, uint32_t(0)); }))); }));
}
// function 183428
Value w21957(const Call& c) { (void)c;     Value p2_118277 = c[0]; 
(void)({ const Value t288980 = p2_118277; ({ const Value t288981[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17287), Value(1.0)}; invoke(t288980, NM(61), SITE(195127), t288981, uint32_t(6)); }); });
(void)({ const Value t288982 = p2_118277; ({ const Value t288983[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17287), Value(1.0)}; invoke(t288982, NM(61), SITE(195128), t288983, uint32_t(6)); }); });
return undefined;
}
// function 183807
Value w22020(const Call& c) { (void)c;   const Value f3_118475 = c.fn->held_()[0];  Value p2_118476 = c[0]; 
return ({ const Value t289806 = p2_118476; ({ const Value t289807[] = {TX(247), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_118475)))), glue({TX(17076), Value((1.0 - num(f3_118475))), TX(22)})}; invoke(t289806, NM(174), SITE(195933), t289807, uint32_t(5)); }); });
}
// function 183930
Value w22044(const Call& c) { (void)c;     Value p2_118567 = c[0]; 
(void)({ const Value t290011 = p2_118567; ({ const Value t290012[] = {TX(17319), Value(0.0), TX(17320), Value(0.01)}; invoke(t290011, NM(550), SITE(196159), t290012, uint32_t(4)); }); });
(void)({ const Value t290013 = p2_118567; ({ const Value t290014[] = {TX(17321), Value(0.0), Value((-0.015)), Value(0.06), TX(17322)}; invoke(t290013, NM(174), SITE(196160), t290014, uint32_t(5)); }); });
return undefined;
}
// function 184037
Value w22075(const Call& c) { (void)c;   const Value id_118609 = c.fn->held_()[0];  Value q2_118620 = c[0]; 
return Value(({ Value t290219 = get(q2_118620, NM(80), SITE(196361)); equal(t290219, Value(num(id_118609))); }));
}
// pipe5 184150
Value w22096(const Call& c) { Globals& G = *now_; (void)c;     Value G22_118673 = c[0]; 
return ({ const Value t290382 = ({ Value t290379; t290379 = ({ const Value t290381 = get(({ Value t290380 = G.ART2_708; element(t290380, get(G22_118673, NM(495), SITE(196516))); }), NM(313), SITE(196517)); if (t290381.none()) goto L290378; element(t290381, 0.0); }); L290378: t290379; }); truthy(t290382) ? t290382 : made(SHAPE(33), {add(get(G22_118673, NM(394), SITE(196518)), Value(0.1)), Value(0.3)}); });
}
// function 184632
Value w22166(const Call& c) { (void)c;   const Value own9_118861 = c.fn->held_()[0];  Value m3_118865 = c[0]; 
return (equal(get(m3_118865, NM(425), SITE(196755)), TX(3154)) ? ({ Obj* t290705 = object(2); copyInto(t290705, m3_118865); copyInto(t290705, own9_118861); Value{t290705}; }) : m3_118865);
}
// px2 184880
Value w22210(const Call& c) { (void)c;     Value p_118942 = c[0]; Value a2_118943 = c[1]; Value b_118944 = c[2]; Value f3_118945 = c[3]; 
Value x_118946 = get(p_118942, NM(7), SITE(197036));
(void)({ const Value t291025 = x_118946; invoke(t291025, NM(35), SITE(197037), nullptr, uint32_t(0)); });
(void)({ const Value t291026 = x_118946; ({ const Value t291027[] = {a2_118943, b_118944}; invoke(t291026, NM(187), SITE(197038), t291027, uint32_t(2)); }); });
(void)({ const Value t291028 = x_118946; ({ const Value t291029[] = {Value((1.0 / num(get(p_118942, NM(152), SITE(197039))))), Value(((-1.0) / num(get(p_118942, NM(152), SITE(197040)))))}; invoke(t291028, NM(188), SITE(197041), t291029, uint32_t(2)); }); });
(void)({ const Value t291030[] = {x_118946, get(p_118942, NM(152), SITE(197042))}; call(f3_118945, undefined, t291030, uint32_t(2)); });
(void)({ const Value t291031 = x_118946; invoke(t291031, NM(40), SITE(197043), nullptr, uint32_t(0)); });
return undefined;
}
// live 185530
Value w22295(const Call& c) { Globals& G = *now_; (void)c;     Value p_119367 = c[0]; Value c2_119368 = c[1]; 
if (({ Value t292019 = get(c2_119368, NM(174), SITE(197547)); less(t292019, Value(G.COME_6434), 2); })) {
return undefined;
}
Value w_119369 = ({ const Value t292020 = G.bank6_6441; ({ const Value t292021[] = {c2_119368}; invoke(t292020, NM(474), SITE(197548), t292021, uint32_t(1)); }); }); double at19_119370 = ({ Value t292022 = get(w_119369, NM(477), SITE(197549)); (num(t292022) - num(get(G.TRUCK2_6439, NM(270), SITE(197550)))); }); double a2_119371 = std::asin(num(({ const Value t292023[] = {Value(({ Value t292024 = get(w_119369, NM(145), SITE(197551)); (num(t292024) / num(get(w_119369, NM(435), SITE(197552)))); }))}; call(G.clamp57_6392, undefined, t292023, uint32_t(1)); }))); double rear2_119372 = ({ double t292026 = ({ Value t292025 = (truthy(get(w_119369, NM(735), SITE(197555))) ? get(w_119369, NM(499), SITE(197553)) : get(w_119369, NM(477), SITE(197554))); (num(t292025) - num(get(G.TRUCK2_6439, NM(270), SITE(197556)))); }); (t292026 - (num(get(w_119369, NM(435), SITE(197557))) * std::cos(a2_119371))); }); Value r4_119373 = get(element(get(get(w_119369, NM(1502), SITE(197558)), NM(236), SITE(197559)), 0.0), NM(61), SITE(197560)); double y_119374 = (-0.42);
(void)({ const Value t292027 = p_119367; ({ const Value t292028[] = {Value(0.0), Value(y_119374), Value(function(w22296, "", 1, {w_119369, Value(rear2_119372), r4_119373, Value(a2_119371), c2_119368}, 2))}; invoke(t292027, NM(664), SITE(197561), t292028, uint32_t(3)); }); });
return undefined;
}
// function 185793
Value w22335(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_119452 = c[0]; 
return Value(({ Value t292348 = get(q2_119452, NM(80), SITE(197842)); equal(t292348, get(self, NM(220), SITE(197843))); }));
}
// sheets 186715
Value w22447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_119990 = c[0]; Value low9_119991 = c[1]; 
double d_119992 = Jmin(2.0, num(({ const Value t293661 = get(self, NM(2811), SITE(198974)); truthy(t293661) ? t293661 : Value(1.0); }))); Value w_119993 = get(self, NM(4), SITE(198975)); double h4_119994 = Jround((num(w_119993) * num(high4_119990)));
(void)({ Value t293663 = get(self, NM(186), SITE(198976)); ({ const double t293662 = Jround((num(w_119993) * d_119992)); set(t293663, NM(29), Value(t293662), SITE(198977)); t293662; }); });
(void)({ const double t293664 = Jround((h4_119994 * d_119992)); set(get(self, NM(186), SITE(198978)), NM(42), Value(t293664), SITE(198979)); t293664; });
(void)({ const double t293665 = (num(w_119993) * d_119992); set(self, NM(152), Value(t293665), SITE(198980)); t293665; });
(void)({ const double t293667 = ({ Value t293666 = get(get(self, NM(186), SITE(198981)), NM(42), SITE(198982)); (num(t293666) - (num(low9_119991) * num(get(self, NM(152), SITE(198983))))); }); set(self, NM(368), Value(t293667), SITE(198984)); t293667; });
(void)({ const Value t293668 = f22448(w_119993, d_119992, h4_119994); set(self, NM(481), t293668, SITE(198985)); t293668; });
(void)({ const Value t293669 = f22448(w_119993, d_119992, h4_119994); set(self, NM(189), t293669, SITE(198986)); t293669; });
return listed({get(self, NM(481), SITE(198987)), get(self, NM(189), SITE(198988)), Value(d_119992)});
}
// wall 186730
Value w22449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_119997 = c[0]; Value b_119998 = c[1]; Value d_119999 = c[2]; 
Value k_120000 = get(self, NM(152), SITE(198993));
(void)({ const Value t293674 = TX(17606); set(x_119997, NM(27), t293674, SITE(198994)); t293674; });
(void)({ const Value t293675 = x_119997; ({ const Value t293676[] = {Value(0.0), Value(0.0), get(b_119998, NM(29), SITE(198995)), get(b_119998, NM(42), SITE(198996))}; invoke(t293675, NM(46), SITE(198997), t293676, uint32_t(4)); }); });
{ double a2_120001 = 0.0;
for (; (a2_120001 < 1.0); (void)(a2_120001 = (a2_120001 + 0.06))) {
{
(void)({ const Value t293678 = TX(17718); set(x_119997, NM(27), t293678, SITE(198998)); t293678; });
(void)({ const Value t293679 = x_119997; ({ const Value t293680[] = {Value((a2_120001 * num(k_120000))), Value(0.0), Value((0.028 * num(k_120000))), get(b_119998, NM(42), SITE(198999))}; invoke(t293679, NM(46), SITE(199000), t293680, uint32_t(4)); }); });
}
} }
{ double i_120002 = 0.0;
for (; (i_120002 < 260.0); (i_120002 = (i_120002 + 1.0))) {
{
(void)({ const Value t293682 = (truthy(Jmod(i_120002, 2.0)) ? TX(17719) : TX(17720)); set(x_119997, NM(27), t293682, SITE(199001)); t293682; });
(void)({ const Value t293683 = x_119997; ({ const Value t293684[] = {Value(({ Value t293686 = ({ const Value t293685[] = {Value(1.0), Value(i_120002)}; call(G.hash_268, undefined, t293685, uint32_t(2)); }); (num(t293686) * num(get(b_119998, NM(29), SITE(199002)))); })), Value(({ Value t293688 = ({ const Value t293687[] = {Value(2.0), Value(i_120002)}; call(G.hash_268, undefined, t293687, uint32_t(2)); }); (num(t293688) * num(get(b_119998, NM(42), SITE(199003)))); })), Value(((2.0 + (4.0 * num(({ const Value t293689[] = {Value(3.0), Value(i_120002)}; call(G.hash_268, undefined, t293689, uint32_t(2)); })))) * num(d_119999))), Value((1.1 * num(d_119999)))}; invoke(t293683, NM(46), SITE(199004), t293684, uint32_t(4)); }); });
}
} }
return undefined;
}
// cash 187898
Value w22611(const Call& c) { Globals& G = *now_; (void)c;     Value q2_120659 = c[0]; 
return made(SHAPE(3092), {Value(10.6), Value(8.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER6_6547, listed({listed({Value(0.6), TX(4721), Value((-9.0)), Value(0.3)}), listed({Value(4.2), TX(4721), Value((-10.0)), Value(0.7)}), listed({Value(6.7), TX(1139), Value(0.0), Value(0.4)}), listed({Value(7.2), TX(1139), Value((-2.0)), Value(0.4)})}), Value(function(w22612, "back", 3, {}, 2)), Value(function(w22613, "live", 2, {q2_120659}, 2))});
}
// live 188176
Value w22656(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120777 = c.fn->held_()[0];  Value p_120778 = c[0]; Value t_120779 = c[1]; 
double a2_120780 = 3.9;
bool up6_120781 = (less(t_120779, Value(3.8), 1) && less(t_120779, Value(7.4), 0)); bool big4_120782 = less(({ const Value t295636[] = {get(q2_120777, NM(1062), SITE(200063))}; call(G.long3_6532, undefined, t295636, uint32_t(1)); }), Value(6.0), 1);
if (big4_120782) {
(void)f22657(q2_120777, p_120778, a2_120780);
}
(void)({ const Value t295637 = p_120778; ({ const Value t295638[] = {Value((big4_120782 ? 4.7 : ({ double t295641 = (a2_120780 + (num(({ const Value t295639[] = {get(q2_120777, NM(1062), SITE(200064))}; call(G.long3_6532, undefined, t295639, uint32_t(1)); })) / 2.0)); (t295641 - (less(({ const Value t295640[] = {get(q2_120777, NM(1062), SITE(200065))}; call(G.long3_6532, undefined, t295640, uint32_t(1)); }), Value(3.0), 0) ? 0.1 : 0.5)); }))), Value((-0.03)), Value(function(w22658, "", 1, {t_120779, Value(up6_120781)}, 2))}; invoke(t295637, NM(664), SITE(200066), t295638, uint32_t(3)); }); });
if (!big4_120782) {
(void)f22657(q2_120777, p_120778, a2_120780);
}
return undefined;
}
// function 188783
Value w22764(const Call& c) { (void)c;   const Value E2_121053 = c.fn->held_()[0]; const Value t_121055 = c.fn->held_()[1];  Value p2_121062 = c[0]; 
return ({ const Value t296486 = E2_121053; ({ const Value t296487[] = {p2_121062, t_121055}; invoke(t296486, NM(159), SITE(200464), t296487, uint32_t(2)); }); });
}
// pennant 189147
Value w22784(const Call& c) { (void)c;     Value p_121173 = c[0]; Value a2_121174 = c[1]; Value y_121175 = c[2]; Value s2_121176 = c[3]; Value t_121177 = c[4]; 
return ({ const Value t296662 = p_121173; ({ const Value t296663[] = {a2_121174, add(y_121175, Value((5.28 * num(s2_121176)))), Value(function(w22785, "", 1, {t_121177}, 2)), Value(0.0), s2_121176}; invoke(t296662, NM(664), SITE(200544), t296663, uint32_t(5)); }); });
}
// shed3 189291
Value w22812(const Call& c) { Globals& G = *now_; (void)c;     Value p_121295 = c[0]; Value w_121296 = c[1]; Value h4_121297 = c[2]; Value wet7_121298 = c[3]; 
(void)({ const Value t296913[] = {p_121295, Value((-0.1)), add(w_121296, Value(0.2)), add(h4_121297, Value(0.2)), TX(18154), Value(0.26)}; call(G.planks3_6551, undefined, t296913, uint32_t(6)); });
(void)({ const Value t296914 = p_121295; ({ const Value t296915[] = {Value((-0.1)), Value((-2.0)), add(w_121296, Value(0.2)), Value(2.0), ({ const Value t296916 = p_121295; ({ const Value t296917[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.6)), listed({Value(0.0), TX(18155)}), listed({Value(1.0), TX(18156)})}; invoke(t296916, NM(127), SITE(200652), t296917, uint32_t(6)); }); }), Value(0.0)}; invoke(t296914, NM(61), SITE(200653), t296915, uint32_t(6)); }); });
{ double i_121299 = 0.0;
for (; (i_121299 < 6.0); (i_121299 = (i_121299 + 1.0))) {
(void)({ const Value t296919 = p_121295; ({ const Value t296920[] = {Value((num(({ const Value t296921[] = {Value(i_121299), Value(1.0)}; call(G.hash_268, undefined, t296921, uint32_t(2)); })) * num(w_121296))), Value(((-0.1) - (0.25 * num(({ const Value t296922[] = {Value(i_121299), Value(2.0)}; call(G.hash_268, undefined, t296922, uint32_t(2)); }))))), Value(0.2), Value(0.03), TX(18157), Value(0.0)}; invoke(t296919, NM(549), SITE(200654), t296920, uint32_t(6)); }); });
} }
(void)({ const Value t296923 = p_121295; ({ const Value t296924[] = {Value(0.2), Value(0.0), Value(1.5), Value(2.35), (truthy(wet7_121298) ? ({ const Value t296925 = p_121295; ({ const Value t296926[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18158)}), listed({Value(1.0), TX(18159)})}; invoke(t296925, NM(127), SITE(200655), t296926, uint32_t(6)); }); }) : ({ const Value t296927 = p_121295; ({ const Value t296928[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.3), listed({Value(0.0), TX(18160)}), listed({Value(0.4), TX(18161)}), listed({Value(1.0), TX(18162)})}; invoke(t296927, NM(127), SITE(200656), t296928, uint32_t(7)); }); })), TX(12117), Value(0.0), Value(0.07)}; invoke(t296923, NM(61), SITE(200657), t296924, uint32_t(8)); }); });
(void)({ const Value t296929 = p_121295; ({ const Value t296930[] = {Value(0.2), Value(0.0), Value(1.5), Value(0.3), (truthy(wet7_121298) ? TX(18163) : TX(18164)), Value(0.0)}; invoke(t296929, NM(61), SITE(200658), t296930, uint32_t(6)); }); });
(void)({ const Value t296931 = p_121295; ({ const Value t296932[] = {Value(2.15), Value(1.3), Value(function(w22813, "", 1, {}, 2))}; invoke(t296931, NM(664), SITE(200659), t296932, uint32_t(3)); }); });
(void)({ const Value t296933 = p_121295; ({ const Value t296934[] = {Value(2.0), Value(0.0), Value(function(w22814, "", 1, {}, 2))}; invoke(t296933, NM(664), SITE(200660), t296934, uint32_t(3)); }); });
(void)({ const Value t296935 = p_121295; ({ const Value t296936[] = {Value(4.05), Value(0.0), Value(function(w22815, "", 1, {}, 2))}; invoke(t296935, NM(664), SITE(200661), t296936, uint32_t(3)); }); });
(void)({ const Value t296937 = p_121295; ({ const Value t296938[] = {Value(4.45), Value(1.85), Value(0.66), Value(0.74), TX(18165)}; invoke(t296937, NM(61), SITE(200662), t296938, uint32_t(5)); }); });
(void)({ const Value t296939 = p_121295; ({ const Value t296940[] = {TX(4146), Value(4.78), Value(2.36), Value(0.16), TX(4132)}; invoke(t296939, NM(174), SITE(200663), t296940, uint32_t(5)); }); });
(void)({ const Value t296941 = p_121295; ({ const Value t296942[] = {TX(18166), Value(4.78), Value(2.14), Value(0.11), TX(17732)}; invoke(t296941, NM(174), SITE(200664), t296942, uint32_t(5)); }); });
(void)({ const Value t296943 = p_121295; ({ const Value t296944[] = {TX(18167), Value(4.78), Value(1.98), Value(0.11), TX(17732)}; invoke(t296943, NM(174), SITE(200665), t296944, uint32_t(5)); }); });
return undefined;
}
// live 189891
Value w22919(const Call& c) { Globals& G = *now_; (void)c;     Value p_121543 = c[0]; Value t_121544 = c[1]; Value q2_121545 = c[2]; 
(void)({ const Value t297761[] = {p_121543, Value(3.55), Value(1.0)}; call(G.bike2_6616, undefined, t297761, uint32_t(3)); });
(void)({ const Value t297762 = q2_121545; ({ const Value t297763[] = {p_121543, t_121544, TX(3234), Value(1.95), made(SHAPE(3151), {Value(1.0), TX(499)})}; invoke(t297762, NM(2190), SITE(201042), t297763, uint32_t(5)); }); });
(void)({ const Value t297764[] = {p_121543, t_121544, Value(5.4), Value(3.0), Value(70.0)}; call(G.drops2_6597, undefined, t297764, uint32_t(5)); });
return undefined;
}
// now3 190358
Value w22987(const Call& c) { (void)c;     Value q2_121716 = c[0]; Value t_121717 = c[1]; 
return Value((!truthy(get(q2_121716, NM(1128), SITE(201270))) ? (-1.0) : (truthy(get(q2_121716, NM(780), SITE(201269))) ? 99.0 : (num(t_121717) - num(get(q2_121716, NM(4448), SITE(201268)))))));
}
// live 190450
Value w23009(const Call& c) { Globals& G = *now_; (void)c;     Value p_121796 = c[0]; Value t_121797 = c[1]; Value q3_121798 = c[2]; 
double y_121799 = (num(get(q3_121798, NM(542), SITE(201345))) * 0.36); double g_121800 = (equal(get(q3_121798, NM(1128), SITE(201346)), TX(13892)) ? (num(({ const Value t298442[] = {q3_121798, t_121797}; call(G.now3_6625, undefined, t298442, uint32_t(2)); })) - 1.0) : (Jmod(num(t_121797), 11.0) - 4.0)); bool turn8_121801 = (equal(get(q3_121798, NM(1128), SITE(201347)), TX(14994)) && less(({ const Value t298443[] = {q3_121798, t_121797}; call(G.now3_6625, undefined, t298443, uint32_t(2)); }), Value(0.5), 1));
if (((g_121800 > 0.0) && (g_121800 < 1.2))) {
(void)({ const Value t298444 = p_121796; ({ const Value t298445[] = {({ const Value t298446[] = {Value((-1.0)), Value(3.2), Value((g_121800 / 1.2))}; call(G.mix38_6577, undefined, t298446, uint32_t(3)); }), Value((y_121799 - 0.2)), Value(function(w23010, "", 1, {t_121797}, 2)), Value(0.0), Value(1.0)}; invoke(t298444, NM(664), SITE(201348), t298445, uint32_t(5)); }); });
}
(void)({ Value t298450 = ({ const Value t298447[] = {q3_121798, Value(1.25)}; call(G.pit2_6623, undefined, t298447, uint32_t(2)); }); f6771(p_121796, TX(2651), (turn8_121801 ? 0.8 : 0.62), t298450, 1.25, made(SHAPE(3178), {t_121797, TX(4997), Value((turn8_121801 ? (-1.0) : 1.0)), (turn8_121801 ? TX(4835) : TX(2)), Value((turn8_121801 ? 1.2 : 0.0)), ({ const Value t298448 = q3_121798; ({ const Value t298449[] = {TX(2651), t_121797}; invoke(t298448, NM(2503), SITE(201349), t298449, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t298451 = p_121796; ({ const Value t298452[] = {Value(0.0), Value(0.0), Value(function(w23011, "", 1, {}, 2))}; invoke(t298451, NM(664), SITE(201350), t298452, uint32_t(3)); }); });
return undefined;
}
// live 190462
Value w23014(const Call& c) { Globals& G = *now_; (void)c;     Value p_121809 = c[0]; Value t_121810 = c[1]; Value q3_121811 = c[2]; 
bool away3_121812 = (equal(get(q3_121811, NM(1128), SITE(201358)), TX(15370)) && less(({ const Value t298469[] = {q3_121811, t_121810}; call(G.now3_6625, undefined, t298469, uint32_t(2)); }), Value(0.4), 1)); Value b_121813 = add(({ const Value t298470[] = {q3_121811, Value(1.9)}; call(G.pit2_6623, undefined, t298470, uint32_t(2)); }), Value(0.06));
if (away3_121812) {
(void)({ const Value t298471 = p_121809; ({ const Value t298472[] = {Value(0.1), Value(((num(get(q3_121811, NM(542), SITE(201359))) * 0.3) - 0.04)), Value(function(w23015, "", 1, {}, 2))}; invoke(t298471, NM(664), SITE(201360), t298472, uint32_t(3)); }); });
}
(void)f6771(p_121809, TX(2651), (away3_121812 ? 0.74 : 0.4), b_121813, 1.9, made(SHAPE(3182), {t_121810, TX(2299), Value((away3_121812 ? (-1.0) : 1.0)), Value(((({ Value t298476 = ({ Value t298474; t298474 = ({ const Value t298475 = get(q3_121811, NM(177), SITE(201361)); if (t298475.none()) goto L298473; get(t298475, NM(2215), SITE(201362)); }); L298473: t298474; }); !equal(t298476, ({ 0.0; undefined; })); }) && !away3_121812) ? 0.06 : 0.0)), ({ const Value t298477 = q3_121811; ({ const Value t298478[] = {TX(2651), t_121810}; invoke(t298477, NM(2503), SITE(201363), t298478, uint32_t(2)); }); }), (truthy(get(q3_121811, NM(1128), SITE(201364))) ? TX(2) : TX(4956)), (away3_121812 ? TX(2) : (((Jmod(num(t_121810), 9.0) > 6.6) && (Jmod(num(t_121810), 9.0) < 7.4)) ? TX(4937) : TX(2))), Value((!truthy(get(q3_121811, NM(1128), SITE(201365))) && !truthy(get(q3_121811, NM(780), SITE(201366))))), Value(0.4)}));
return undefined;
}
// live 190501
Value w23024(const Call& c) { Globals& G = *now_; (void)c;     Value p_121842 = c[0]; Value t_121843 = c[1]; Value q3_121844 = c[2]; 
(void)({ const Value t298537 = p_121842; ({ const Value t298538[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18226), Value(0.022)}; invoke(t298537, NM(117), SITE(201391), t298538, uint32_t(3)); }); });
(void)({ const Value t298539 = p_121842; ({ const Value t298540[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18233), Value(0.007)}; invoke(t298539, NM(117), SITE(201392), t298540, uint32_t(3)); }); });
(void)({ const Value t298541 = p_121842; ({ const Value t298542[] = {Value(0.72), Value((-0.05)), Value(function(w23025, "", 1, {}, 2))}; invoke(t298541, NM(664), SITE(201393), t298542, uint32_t(3)); }); });
(void)({ const Value t298543 = q3_121844; ({ const Value t298544[] = {p_121842, t_121843, TX(2651), Value(1.25), made(SHAPE(3186), {Value(1.0), TX(1320), TX(1320), Value(1.05), made(SHAPE(1704), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t298545[] = {Value((num(t_121843) * 0.8))}; call(G.sin12_6578, undefined, t298545, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t298543, NM(2190), SITE(201394), t298544, uint32_t(5)); }); });
(void)({ const Value t298546[] = {p_121842, t_121843, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6572, undefined, t298546, uint32_t(6)); });
return undefined;
}
// what 190761
Value w23079(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122023 = c[0]; Value h4_122024 = c[1]; 
(void)({ const Value t299004 = p2_122023; ({ const Value t299005[] = {TX(18518), TX(18153), G.INK22_6575, Value(0.003)}; invoke(t299004, NM(550), SITE(201605), t299005, uint32_t(4)); }); });
{ double i_122025 = 0.0;
for (; (i_122025 < 4.0); (i_122025 = (i_122025 + 1.0))) {
(void)({ const Value t299007 = p2_122023; ({ const Value t299008[] = {listed({listed({Value((0.12 + (i_122025 * 0.01))), Value(((-0.58) + (i_122025 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_122025 * 0.06)))})}), TX(18519), Value(0.004)}; invoke(t299007, NM(117), SITE(201606), t299008, uint32_t(3)); }); });
} }
(void)({ const Value t299009 = p2_122023; ({ const Value t299010[] = {listed({listed({add(element(h4_122024, 0.0), Value(0.02)), Value((num(element(h4_122024, 1.0)) - 0.06))}), listed({add(element(h4_122024, 0.0), Value(0.24)), add(element(h4_122024, 1.0), Value(0.1))})}), TX(1864), Value(0.008)}; invoke(t299009, NM(570), SITE(201607), t299010, uint32_t(3)); }); });
(void)({ const Value t299011 = p2_122023; ({ const Value t299012[] = {listed({listed({add(element(h4_122024, 0.0), Value(0.06)), add(element(h4_122024, 1.0), Value(0.08))}), listed({add(element(h4_122024, 0.0), Value(0.28)), Value((num(element(h4_122024, 1.0)) - 0.04))})}), TX(1864), Value(0.008)}; invoke(t299011, NM(570), SITE(201608), t299012, uint32_t(3)); }); });
return undefined;
}
// live 190779
Value w23083(const Call& c) { Globals& G = *now_; (void)c;     Value p_122032 = c[0]; Value t_122033 = c[1]; Value q3_122034 = c[2]; 
double y_122035 = (num(get(q3_122034, NM(542), SITE(201612))) * 0.44);
(void)({ const Value t299021 = p_122032; ({ const Value t299022[] = {Value((-0.1)), Value(y_122035), Value(function(w23084, "", 1, {}, 2)), Value(0.02)}; invoke(t299021, NM(664), SITE(201613), t299022, uint32_t(4)); }); });
(void)({ const Value t299023 = p_122032; ({ const Value t299024[] = {listed({listed({Value(0.4), Value((y_122035 + 0.07))}), listed({Value(0.405), Value((num(get(q3_122034, NM(542), SITE(201614))) * 0.7))})}), TX(4332), Value(0.012)}; invoke(t299023, NM(117), SITE(201615), t299024, uint32_t(3)); }); });
(void)f6779(p_122032, TX(5016), Value(0.14), Value((y_122035 - 0.12)), Value(0.55), 1.1, get(G.CUFF_6628, NM(2199), SITE(201616)));
(void)({ const Value t299025 = p_122032; ({ const Value t299026[] = {listed({listed({Value((-0.1)), Value((y_122035 - 0.32))}), listed({Value(0.12), Value((y_122035 - 0.19))}), listed({Value(0.1), Value((y_122035 - 0.1))}), listed({Value((-0.1)), Value((y_122035 - 0.16))})}), TX(4995), G.INK22_6575, Value(0.003)}; invoke(t299025, NM(124), SITE(201617), t299026, uint32_t(4)); }); });
(void)f6779(p_122032, TX(5016), Value(0.62), Value((y_122035 + 0.24)), Value(0.64), 1.0, ({ Obj* t299027 = object(2); copyInto(t299027, get(G.CUFF_6628, NM(2199), SITE(201618))); t299027->put(NM(370), Value((-1.0))); Value{t299027}; }));
(void)({ const Value t299028 = p_122032; ({ const Value t299029[] = {Value(0.415), Value(((num(get(q3_122034, NM(542), SITE(201619))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4332), G.INK22_6575, Value(0.002), Value(0.001)}; invoke(t299028, NM(61), SITE(201620), t299029, uint32_t(8)); }); });
(void)({ const Value t299030[] = {p_122032, t_122033, Value(0.9), get(q3_122034, NM(542), SITE(201621)), Value(26.0)}; call(G.drops2_6597, undefined, t299030, uint32_t(5)); });
return undefined;
}
// function 190856
Value w23101(const Call& c) { Globals& G = *now_; (void)c;     Value p_122083 = c[0]; Value w_122084 = c[1]; Value h4_122085 = c[2]; 
(void)({ const Value t299153[] = {p_122083, w_122084, h4_122085, TX(18325), TX(18326)}; call(G.night10_6539, undefined, t299153, uint32_t(5)); });
for (Walk t299154(listed({listed({Value(0.12), TX(18329)}), listed({Value(1.42), TX(18330)})})); t299154.next();) { const Value t299155 = listOf(t299154.now()); Value a2_122086 = element(t299155, 0.0); Value c2_122087 = element(t299155, 1.0);
{
(void)({ const Value t299156 = p_122083; ({ const Value t299157[] = {Value((num(a2_122086) - 0.3)), Value((num(h4_122085) * 0.2)), Value(0.72), Value((num(h4_122085) * 0.4)), c2_122087}; invoke(t299156, NM(61), SITE(201679), t299157, uint32_t(5)); }); });
(void)({ const Value t299158 = p_122083; ({ const Value t299159[] = {listed({listed({Value((num(a2_122086) - 0.4)), Value((num(h4_122085) * 0.6))}), listed({add(a2_122086, Value(0.5)), Value((num(h4_122085) * 0.6))}), listed({add(a2_122086, Value(0.36)), Value((num(h4_122085) * 0.74))}), listed({Value((num(a2_122086) - 0.26)), Value((num(h4_122085) * 0.74))})}), TX(18332)}; invoke(t299158, NM(124), SITE(201680), t299159, uint32_t(2)); }); });
(void)({ const Value t299160 = p_122083; ({ const Value t299161[] = {a2_122086, Value((num(h4_122085) * 0.2)), Value(0.16), Value((num(h4_122085) * 0.26)), TX(18295)}; invoke(t299160, NM(61), SITE(201681), t299161, uint32_t(5)); }); });
}
}
(void)({ const Value t299162 = p_122083; ({ const Value t299163[] = {Value((-0.1)), Value((-0.1)), add(w_122084, Value(0.2)), Value((num(h4_122085) * 0.32)), TX(18241), Value(0.0)}; invoke(t299162, NM(61), SITE(201682), t299163, uint32_t(6)); }); });
return undefined;
}
// matchbox 191065
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122216 = c[0]; 
return ({ const Value t299467[] = {Value(0.52), Value(0.0), Value(function(w23143, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(186.0), Value(168.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.2), Value(0.3), Value(0.24), listed({Value(255.0), Value(214.0), Value(170.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(1139), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(5031), Value((-18.0)), Value(0.3), Value(0.7)})}), Value(function(w23144, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t299467, uint32_t(4)); });
}
// say 191253
Value w23182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_122327 = c[0]; Value s2_122328 = c[1]; 
(void)({ const double t299741 = 0.0; set(self, NM(2024), Value(t299741), SITE(201985)); t299741; });
(void)({ const bool t299742 = true; set(self, NM(1390), Value(t299742), SITE(201986)); t299742; });
(void)({ const Value t299743 = who3_122327; set(self, NM(425), t299743, SITE(201987)); t299743; });
(void)({ const Value t299744 = get(self, NM(174), SITE(201988)); set(self, NM(123), t299744, SITE(201989)); t299744; });
(void)({ const Value t299745 = add(get(self, NM(174), SITE(201990)), s2_122328); set(self, NM(1081), t299745, SITE(201991)); t299745; });
if (truthy(({ const Value t299747 = who3_122327; !truthy(t299747) ? t299747 : Value(({ Value t299746 = element(get(self, NM(177), SITE(201992)), who3_122327); equal(t299746, ({ 0.0; undefined; })); })); }))) {
(void)({ Value t299749 = get(self, NM(177), SITE(201994)); ({ const Value t299748 = get(self, NM(174), SITE(201993)); put(t299749, who3_122327, t299748); t299748; }); });
}
if ((!truthy(who3_122327) && ({ Value t299750 = get(get(self, NM(177), SITE(201995)), NM(2215), SITE(201996)); !equal(t299750, ({ 0.0; undefined; })); }))) {
(void)({ const Value t299752 = self; Value t299751 = get(t299752, NM(2335), SITE(201997)); if (t299751.none()) { t299751 = get(self, NM(174), SITE(201999)); set(t299752, NM(2335), t299751, SITE(201998)); } t299751; });
}
return undefined;
}
// function 191678
Value w23243(const Call& c) { (void)c;     Value p_122491 = c[0]; 
return get(p_122491, NM(495), SITE(202606));
}
// out 192335
Value w23372(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122952 = c[0]; 
Value W9_122953 = ({ const Value t301366[] = {q2_122952, Value(9.6)}; call(G.fit4_6706, undefined, t301366, uint32_t(2)); }); double c2_122954 = (0.9 + (num(({ const Value t301367[] = {get(q2_122952, NM(1062), SITE(203204))}; call(G.long3_6532, undefined, t301367, uint32_t(1)); })) / 2.0)); Value e_122955 = add(Value(0.9), ({ const Value t301368[] = {get(q2_122952, NM(1062), SITE(203205))}; call(G.long3_6532, undefined, t301368, uint32_t(1)); }));
return ({ const Value t301369[] = {q2_122952, W9_122953, made(SHAPE(3240), {Value(7.5), listed({listed({Value(1.4), TX(5030), Value((-9.0)), Value(0.3), Value(0.4)}), listed({Value(4.5), TX(4708), Value((-10.0)), Value(0.6)})}), Value((num(W9_122953) - 1.4)), Value(function(w23373, "back", 1, {W9_122953}, 2)), Value(function(w23374, "live", 2, {W9_122953, q2_122952, Value(c2_122954), e_122955}, 2))})}; call(G.at18_6711, undefined, t301369, uint32_t(3)); });
}
// function 192353
Value w23378(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122966 = c[0]; 
(void)({ const Value t301386 = p2_122966; ({ const Value t301387[] = {Value((-0.3)), Value(0.0), Value(0.6), Value(0.32), TX(12076), G.INK23_6658, Value(0.014), Value(0.03)}; invoke(t301386, NM(61), SITE(203211), t301387, uint32_t(8)); }); });
(void)({ const Value t301388 = p2_122966; ({ const Value t301389[] = {Value((-0.3)), Value(0.2), Value(0.6), Value(0.03), TX(18852), Value(0.0)}; invoke(t301388, NM(61), SITE(203212), t301389, uint32_t(6)); }); });
(void)({ const Value t301390 = p2_122966; ({ const Value t301391[] = {Value((-0.08)), Value(0.32), Value(0.16), Value(0.04), TX(1840), G.INK23_6658, Value(0.008)}; invoke(t301390, NM(61), SITE(203213), t301391, uint32_t(7)); }); });
return undefined;
}
// lands 192609
Value w23430(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_123057 = get(G.Runs_5988, NM(219), SITE(203496));
if (truthy(r4_123057)) {
(void)({ const Value t301723[] = {get(r4_123057, NM(1111), SITE(203497)), get(r4_123057, NM(104), SITE(203498))}; call(G.useLands_5882, undefined, t301723, uint32_t(2)); });
}
return undefined;
}
// function 193710
Value w23681(const Call& c) { Globals& G = *now_; (void)c;   const Value g_123542 = c.fn->held_()[0]; const Value k_123543 = c.fn->held_()[1];  Value __123544 = c[0]; Value n3_123545 = c[1]; 
return ({ const Value t303564[] = {g_123542, Value((num(n3_123545) * num(k_123543)))}; call(G.along2_5171, undefined, t303564, uint32_t(2)); });
}
// function 195310
Value w23888(const Call& c) { Globals& G = *now_; (void)c;   const Value v_123809 = c.fn->held_()[0];  Value e_123810 = c[0]; 
return ({ const Value t304869[] = {element(e_123810, 0.0), v_123809}; call(G.isOn_7003, undefined, t304869, uint32_t(2)); });
}
// function 195361
Value w23910(const Call& c) { Globals& G = *now_; (void)c;   const Value k_123850 = c.fn->held_()[0];  const Value t305032 = listOf(c[0]); Value v_123851 = element(t305032, 0.0); 
return ({ const Value t305033[] = {v_123851, get(element(G.OPT_6994, k_123850), NM(220), SITE(206794))}; call(G.isOn_7003, undefined, t305033, uint32_t(2)); });
}
// feet3 195486
Value w23975(const Call& c) { Globals& G = *now_; (void)c;     Value t305440 = c[0]; if (t305440.undef()) t305440 = ({ const Value t305441 = G.store4_5146; ({ const Value t305442[] = {TX(31), Value(object())}; invoke(t305441, NM(75), SITE(207147), t305442, uint32_t(2)); }); }); Value c2_123945 = t305440; 
return ({ const Value t305443 = get(c2_123945, NM(2612), SITE(207148)); truthy(t305443) ? t305443 : Value((equal(call(G.boxNow_6846, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// function 195563
Value w24008(const Call& c) { Globals& G = *now_; (void)c;     Value k_123973 = c[0]; 
return ({ const Value t305587 = ({ const Value t305584 = G.ELSE2_7059; ({ const Value t305585[] = {k_123973}; invoke(t305584, NM(443), SITE(207270), t305585, uint32_t(1)); }); }); truthy(t305587) ? t305587 : Value(({ Value t305586 = element(get(G.S43_6763, NM(2566), SITE(207271)), k_123973); equal(t305586, element(G.CONTROLS_6761, k_123973)); })); });
}
// aid 196096
Value w24060(const Call& c) { Globals& G = *now_; (void)c;     Value a2_124029 = c[0]; 
return ({ const Value t306010[] = {a2_124029}; call(G.helped_6820, undefined, t306010, uint32_t(1)); });
}
// rollOf 196551
Value w24146(const Call& c) { Globals& G = *now_; (void)c;     Value e_124115 = c[0]; 
{ Value p_124116 = ({ Value t306352; t306352 = ({ const Value t306353 = e_124115; if (t306353.none()) goto L306351; get(t306353, NM(4425), SITE(207924)); }); L306351: t306352; });
for (; truthy(({ const Value t306355 = p_124116; !truthy(t306355) ? t306355 : Value(({ Value t306354 = p_124116; !equal(t306354, G.body2_6737); })); })); (void)(p_124116 = get(p_124116, NM(4425), SITE(207923)))) {
if (truthy(({ const bool t306360 = ({ Value t306356 = get(p_124116, NM(4452), SITE(207925)); less(t306356, add(get(p_124116, NM(3882), SITE(207926)), Value(2.0)), 1); }); !t306360 ? Value(t306360) : ({ const Value t306357 = regex(TX(19780), ""); ({ const Value t306358[] = {get(({ const Value t306359[] = {p_124116}; call(global(NM(2644), SITE(207927)), undefined, t306359, uint32_t(1)); }), NM(4514), SITE(207928))}; invoke(t306357, NM(72), SITE(207929), t306358, uint32_t(1)); }); }); }))) {
return p_124116;
}
} }
return null;
}
// function 196725
Value w24205(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(({ const Value t306583[] = {TX(5066)}; call(G.__6736, undefined, t306583, uint32_t(1)); }), NM(1158), SITE(208076)))) {
{
(void)f6837(true, Value(true));
(void)({ const Value t306584[] = {call(G.first3_7137, undefined, nullptr, uint32_t(0))}; call(G.point_7133, undefined, t306584, uint32_t(1)); });
}
} else {
(void)call(G.cycMic_6971, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 197802
Value w24256(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306954 = ({ const Value t306952 = get(G.S43_6763, NM(2547), SITE(208432)); !truthy(t306952) ? t306952 : Value(!truthy(get(G.halt_6954, NM(220), SITE(208433)))); }); !truthy(t306954) ? t306954 : ({ const Value t306953 = G.host4_6744; invoke(t306953, NM(1582), SITE(208434), nullptr, uint32_t(0)); }); });
}
void endOf11() {}
extern const Place PLACES11[] = {{(const void*)f59, "shelter.js:9 lampsFor"},
{(const void*)f73, "loads.js:46 V5"},
{(const void*)f84, "traffic.js:20 round2"},
{(const void*)w137, "traffic.js:520 function"},
{(const void*)w202, "bones.js:72 function"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)w393, "townfolk.js:46 function"},
{(const void*)f452, "mould.js:28 watch2"},
{(const void*)w493, "germanykit.js:21 gable"},
{(const void*)w495, "germanykit.js:24 panes"},
{(const void*)f589, "alpsview.js:26 church"},
{(const void*)f789, "road.js:184 across4"}, {(const void*)w789, "road.js:184 across4"},
{(const void*)f807, "road.js:205 pressure"},
{(const void*)f905, "massif.js:18 skyline"},
{(const void*)f927, "blobs.js:3 inPool"},
{(const void*)w1091, "fauna.js:196 function"},
{(const void*)w1198, "stationroom.js:97 function"},
{(const void*)w1255, "roadstop.js:55 function"},
{(const void*)w1420, "stationlocal.js:110 function"},
{(const void*)g1425, "stationlocal.js:114 function"}, {(const void*)w1425, "stationlocal.js:114 function"},
{(const void*)w1430, "stationlocal.js:120 guest"},
{(const void*)w1480, "stationlocal.js:142 n"},
{(const void*)g1498, "stationlocal.js:158 function"}, {(const void*)w1498, "stationlocal.js:158 function"},
{(const void*)w1589, "stationwild.js:39 function"},
{(const void*)w1864, "stationmoon.js:30 function"},
{(const void*)f1945, "roadherd.js:71 pose2"},
{(const void*)f2028, "weatherview.js:14 soft3"}, {(const void*)w2028, "weatherview.js:14 soft3"},
{(const void*)w2089, "roadcut.js:43 function"},
{(const void*)w2199, "roadpaint.js:87 function"},
{(const void*)f2222, "light.js:60 die2"},
{(const void*)f2232, "light.js:119 share9"},
{(const void*)f2272, "roadview.js:271 rainbow"},
{(const void*)f2312, "roadview.js:408 glareLow"},
{(const void*)f2393, "roadview.js:563 all6"},
{(const void*)f2550, "roadview.js:874 verge5"},
{(const void*)w2667, "roadview.js:694 function"},
{(const void*)w2747, "alpsland.js:78 function"},
{(const void*)f2784, "nevadaview.js:118 at19"},
{(const void*)w2883, "nevadaland.js:145 function"},
{(const void*)w2969, "africahouses.js:20 function"},
{(const void*)w3016, "africaview.js:109 function"},
{(const void*)w3018, "africaview.js:110 function"},
{(const void*)f3151, "asiaview.js:452 cables"},
{(const void*)w3253, "africaplaces.js:115 function"},
{(const void*)f3298, "floridaview.js:316 run9"},
{(const void*)f3329, "floridaplaces.js:70 H7"},
{(const void*)f3351, "floridaplaces.js:122 p"},
{(const void*)w3381, "moonlock.js:48 function"},
{(const void*)f3397, "moonstamp.js:38 make6"},
{(const void*)w3406, "moontown.js:143 function"},
{(const void*)f3432, "mooncity.js:48 sunLamps"},
{(const void*)f3567, "mooncity.js:199 P15"},
{(const void*)f3624, "moonsky.js:48 at19"},
{(const void*)f3628, "moonsky.js:64 squeeze2"},
{(const void*)f3631, "moonsky.js:71 guests"},
{(const void*)w3645, "moonlockview.js:67 function"},
{(const void*)f3647, "moonlockview.js:71 G22"},
{(const void*)f3699, "dreamview.js:33 r4"},
{(const void*)w3720, "dreamview.js:90 function"},
{(const void*)f3873, "japantokyo.js:176 back6"}, {(const void*)w3873, "japantokyo.js:176 back6"},
{(const void*)w3906, "japantokyo.js:233 has10"},
{(const void*)w3915, "japantokyo.js:237 function"},
{(const void*)f3933, "japantowns.js:35 r4"},
{(const void*)f4037, "coarse.js:40 crowns"},
{(const void*)w4094, "bridges.js:48 function"},
{(const void*)w4152, "earth.js:82 function"},
{(const void*)f4279, "sown.js:45 golden2"},
{(const void*)w4331, "roofs.js:106 function"},
{(const void*)f4373, "portal.js:34 Q6"},
{(const void*)f4399, "borewall.js:27 half0"},
{(const void*)w4477, "sites.js:335 function"},
{(const void*)w4517, "mend.js:27 function"},
{(const void*)w4622, "form3.js:143 roof6"},
{(const void*)f4663, "form3.js:132 above2"},
{(const void*)w4827, "meet.js:10 list"},
{(const void*)f4888, "meet.js:127 V5"},
{(const void*)w4998, "scene.js:31 function"},
{(const void*)w5090, "solid.js:39 function"},
{(const void*)f5098, "solid.js:49 soft9"},
{(const void*)f5365, "scene.js:237 prop"},
{(const void*)w5462, "radio.js:24 function"},
{(const void*)w5586, "builder.js:123 function"},
{(const void*)w5625, "builder.js:45 begin"},
{(const void*)w5725, "careerroad.js:30 week"},
{(const void*)f5852, "career.js:520 job"},
{(const void*)w5878, "career.js:721 function"},
{(const void*)f5954, "career.js:902 without4"},
{(const void*)w5977, "career.js:930 function"},
{(const void*)f6002, "career.js:1064 moveLine"}, {(const void*)w6002, "career.js:1064 moveLine"},
{(const void*)w6062, "shoprudy.js:39 function"},
{(const void*)f6090, "shopmarta.js:10 M7"},
{(const void*)w6093, "shopmarta.js:13 function"},
{(const void*)w6114, "shopunder.js:19 function"},
{(const void*)w6153, "shopollie.js:58 function"},
{(const void*)w6238, "shopdrive.js:37 function"},
{(const void*)w6276, "shophome.js:49 function"},
{(const void*)w6289, "shophome.js:56 function"},
{(const void*)f6434, "shopshed.js:223 x"},
{(const void*)w6490, "shopshed.js:272 fx"},
{(const void*)w6504, "shopshed.js:285 at"},
{(const void*)w6639, "shopacts.js:162 function"},
{(const void*)f6725, "shopbig.js:29 cup2"}, {(const void*)w6725, "shopbig.js:29 cup2"},
{(const void*)f6774, "storynear.js:70 near15"},
{(const void*)w6783, "storynear.js:90 function"},
{(const void*)w6812, "main.js:38 function"},
{(const void*)f6878, "main.js:555 callCareer"}, {(const void*)w6878, "main.js:555 callCareer"},
{(const void*)w6898, "main.js:663 function"},
{(const void*)w6957, "tune.js:18 dynoGrid"},
{(const void*)w7003, "draw.js:124 function"},
{(const void*)w7020, "draw.js:179 block"},
{(const void*)w7181, "dials2.js:57 function"},
{(const void*)w7320, "dials2.js:413 function"},
{(const void*)w7620, "dials.js:496 bare"},
{(const void*)w7621, "dials.js:499 quiet"},
{(const void*)w7669, "clocks.js:16 v"},
{(const void*)w7779, "clocks.js:299 lcd"},
{(const void*)w7838, "report.js:47 function"},
{(const void*)w7887, "roadshape.js:18 zOf"},
{(const void*)w8014, "loads.js:35 has"},
{(const void*)w8054, "threewheel.js:49 function"},
{(const void*)w8088, "traffic.js:36 below"},
{(const void*)w8118, "traffic.js:115 beam"},
{(const void*)w8205, "traffic.js:280 nose"},
{(const void*)w8235, "traffic.js:325 nose"},
{(const void*)w8279, "traffic.js:421 nose"},
{(const void*)w8310, "traffic.js:469 nose"},
{(const void*)w8314, "traffic.js:471 nose"},
{(const void*)w8443, "traffic.js:670 function"},
{(const void*)w8464, "eight.js:34 rear"},
{(const void*)w8494, "eight.js:379 function"},
{(const void*)w8613, "dusk.js:41 fromEnd"},
{(const void*)w8658, "carart.js:1482 function"},
{(const void*)w8755, "young.js:390 rear"},
{(const void*)w8764, "young.js:481 bonnet"},
{(const void*)w8787, "young.js:644 dash"},
{(const void*)w8803, "bikes.js:13 function"},
{(const void*)w8814, "bikes.js:95 function"},
{(const void*)w8920, "icons.js:9 shell2"},
{(const void*)w9012, "cars3.js:83 dash"},
{(const void*)w9061, "cars2.js:85 rear"},
{(const void*)w9079, "cars2.js:227 front"},
{(const void*)w9160, "hoods.js:57 draw"},
{(const void*)f9216, "room.js:13 tan"},
{(const void*)w9228, "room.js:28 ring"},
{(const void*)w9237, "room.js:39 function"},
{(const void*)w9243, "room.js:47 U"},
{(const void*)w9286, "street.js:60 also"},
{(const void*)w9299, "eight.js:73 door"},
{(const void*)w9335, "cars2.js:9 door"},
{(const void*)f9482, "townside.js:61 fill"},
{(const void*)w9567, "water.js:64 function"},
{(const void*)w9616, "germanyview.js:87 function"},
{(const void*)w9779, "pumproofs.js:69 function"},
{(const void*)w9815, "germanystation.js:72 function"},
{(const void*)w10034, "germanysights.js:169 function"},
{(const void*)w10164, "germanylittles.js:22 pigeons"},
{(const void*)w10166, "germanylittles.js:28 quayanglers"},
{(const void*)w10184, "germanylittles.js:63 canoes"},
{(const void*)w10349, "roadhorn.js:7 useHorns"},
{(const void*)w10455, "roadclose.js:49 function"},
{(const void*)w10533, "roadroom.js:68 m3"},
{(const void*)w10612, "roadround.js:36 ours"},
{(const void*)w10657, "traffic.js:31 who"},
{(const void*)w10691, "traffic.js:108 steer"},
{(const void*)w10726, "massif.js:9 constructor"},
{(const void*)w10835, "roadage.js:154 function"},
{(const void*)w10862, "figure.js:6 tog"},
{(const void*)w10943, "figure.js:91 photo"},
{(const void*)w11105, "roadyard.js:9 choice"},
{(const void*)w11223, "stationkinds.js:153 wordSize"},
{(const void*)w11309, "stationlocal.js:10 function"},
{(const void*)g11397, "stationplays.js:95 function"}, {(const void*)w11397, "stationplays.js:95 function"},
{(const void*)g11423, "stationplays.js:110 function"}, {(const void*)w11423, "stationplays.js:110 function"},
{(const void*)w11462, "stationmoon.js:7 group5"},
{(const void*)w11465, "stationway.js:34 own5"},
{(const void*)w11475, "stationlife.js:31 function"},
{(const void*)w11481, "stationlife.js:47 still"},
{(const void*)w11498, "stationlife.js:73 pick"},
{(const void*)w11604, "stationlife.js:201 function"},
{(const void*)w11668, "stationlife.js:263 bag"},
{(const void*)w11724, "roadsky.js:74 biplane"},
{(const void*)w11735, "africabeasts.js:81 foot2"},
{(const void*)w11898, "cloudpaint.js:194 function"},
{(const void*)w11933, "clouds.js:150 great_"},
{(const void*)w12157, "weatherview.js:195 litter"},
{(const void*)w12179, "shopthings.js:33 function"},
{(const void*)w12244, "shopthings.js:127 function"},
{(const void*)w12267, "shopwrecks.js:4 extras"},
{(const void*)w12269, "shopwrecks.js:6 hex4"},
{(const void*)w12421, "light.js:150 stutter"},
{(const void*)w12430, "light.js:186 constructor"},
{(const void*)w12436, "light.js:196 halfOf2"},
{(const void*)w12448, "roadview.js:21 hexOf2"},
{(const void*)w12459, "roadview.js:70 firm"},
{(const void*)w12500, "roadview.js:151 function"},
{(const void*)w12563, "alpssights.js:62 icefall"},
{(const void*)w12586, "alpssights.js:102 marble"},
{(const void*)w12605, "alpsvillage.js:16 function"},
{(const void*)w12611, "alpsvillage.js:18 function"},
{(const void*)w12657, "alpsland.js:20 glacier"},
{(const void*)w12784, "alps.js:9 shape7"},
{(const void*)w12804, "alps.js:80 shop"},
{(const void*)f12820, "nevadaview.js:12 Y"}, {(const void*)w12820, "nevadaview.js:12 Y"},
{(const void*)w12916, "nevadaview.js:255 cowboy"},
{(const void*)w12940, "nevadaview.js:279 cowboy"},
{(const void*)w13079, "nevadaregions.js:52 function"},
{(const void*)w13105, "lap.js:11 broad"},
{(const void*)w13118, "nevadasights.js:15 block3"},
{(const void*)w13232, "nevadasights.js:139 haulroad"},
{(const void*)w13281, "nevadalittles.js:25 fire"},
{(const void*)w13287, "nevadalittles.js:35 streamliner"},
{(const void*)w13289, "nevadalittles.js:38 milepin"},
{(const void*)w13551, "africaplants.js:35 mopane"},
{(const void*)w13685, "africaview.js:12 rocks2"},
{(const void*)w13777, "africaview.js:163 function"},
{(const void*)w13788, "stalls.js:18 function"},
{(const void*)w13795, "stalls.js:22 function"},
{(const void*)w14069, "asiaview.js:460 room"},
{(const void*)w14102, "asiaplaces.js:149 function"},
{(const void*)w14157, "asiaplaces.js:210 function"},
{(const void*)w14227, "africaplaces.js:132 surfers"},
{(const void*)w14256, "africaplaces.js:162 squarefire"},
{(const void*)w14263, "africaplaces.js:168 desertwell"},
{(const void*)w14323, "africa.js:9 night4"},
{(const void*)w14372, "africa.js:137 species"},
{(const void*)w14634, "floridaview.js:235 turtlenest"},
{(const void*)w14732, "floridaplaces.js:45 share6"},
{(const void*)w14895, "floridacity.js:10 each3"},
{(const void*)w14955, "florida.js:70 species"},
{(const void*)w15016, "moonplace.js:28 function"},
{(const void*)w15021, "moonplace.js:39 lampOf"},
{(const void*)w15043, "moonstamp.js:30 text"},
{(const void*)w15111, "moontown.js:51 bed"},
{(const void*)w15271, "moonlockview.js:21 stage"},
{(const void*)w15289, "moonlockview.js:73 quadOf"},
{(const void*)w15388, "dreamview.js:63 add7"},
{(const void*)w15396, "dreamview.js:107 deepdish"},
{(const void*)w15626, "japansights.js:12 trees"},
{(const void*)f15644, "japanplaces.js:25 px3"},
{(const void*)w15662, "japanplaces.js:40 function"},
{(const void*)w15675, "japanplaces.js:53 pleasureship"},
{(const void*)w15694, "japanplaces.js:74 function"},
{(const void*)w15837, "japanlittles.js:133 function"},
{(const void*)w15887, "japan.js:4 night8"},
{(const void*)w15950, "track.js:41 sum"},
{(const void*)w16006, "stamps.js:44 function"},
{(const void*)w16040, "bridges.js:8 function"},
{(const void*)w16041, "bridges.js:36 winds"},
{(const void*)w16133, "roofs.js:112 store"},
{(const void*)w16157, "gallery.js:6 function"},
{(const void*)f16196, "rails.js:74 pt"},
{(const void*)w16207, "portal.js:6 mixc8"},
{(const void*)w16210, "portal.js:9 front5"},
{(const void*)w16346, "sites.js:189 up"},
{(const void*)w16408, "stop.js:14 tools"},
{(const void*)w16664, "moon.js:162 rails"},
{(const void*)w16665, "moon.js:162 function"},
{(const void*)f16730, "moon.js:238 P15"},
{(const void*)w16832, "loose.js:28 travel"},
{(const void*)w16837, "loose.js:43 flow"},
{(const void*)w16930, "scene.js:78 laid"},
{(const void*)w17199, "scene.js:391 function"},
{(const void*)w17247, "scene.js:469 footAt"},
{(const void*)w17292, "pen.js:24 _"},
{(const void*)w17429, "mirror.js:7 warm13"},
{(const void*)w17434, "mirror.js:13 function"},
{(const void*)w17455, "rules.js:40 function"},
{(const void*)w17457, "rules.js:43 stopsFor"},
{(const void*)w17468, "ride.js:1 warm"},
{(const void*)w17477, "herd.js:18 add11"},
{(const void*)w17512, "moonview.js:51 function"},
{(const void*)w17580, "rubber.js:23 left"},
{(const void*)w17641, "rear.js:13 function"},
{(const void*)f17669, "view.js:11 of4"},
{(const void*)w17697, "view.js:59 function"},
{(const void*)w17781, "cab.js:6 blank2"},
{(const void*)w17866, "glass.js:95 function"},
{(const void*)w17886, "heat.js:12 function"},
{(const void*)w17893, "scene.js:21 P14"},
{(const void*)w17920, "scene.js:140 hot"},
{(const void*)w17956, "scene.js:258 function"},
{(const void*)f18034, "scene.js:596 X"},
{(const void*)w18117, "ride.js:6 scaleOf"},
{(const void*)w18128, "ride.js:25 down"},
{(const void*)w18134, "ride.js:41 wide"},
{(const void*)f18265, "garage.js:35 tidy"},
{(const void*)w18291, "garage.js:66 function"},
{(const void*)w18311, "ground.js:24 stretch2"},
{(const void*)w18329, "body.js:4 clamp23"},
{(const void*)w18333, "body.js:19 recent"},
{(const void*)w18342, "link.js:17 function"},
{(const void*)w18364, "wheel.js:7 ease13"},
{(const void*)w18433, "eveningroad.js:5 away"},
{(const void*)w18503, "crowd.js:28 worry"},
{(const void*)w18528, "crowd.js:140 function"},
{(const void*)w18540, "crowd.js:195 chatter"},
{(const void*)w18606, "surroundlife.js:6 lim3"},
{(const void*)w18677, "surroundlife.js:77 function"},
{(const void*)w18692, "surroundlife.js:93 function"},
{(const void*)w18730, "surroundlife.js:133 function"},
{(const void*)w18829, "surroundlife.js:211 function"},
{(const void*)w19103, "station.js:126 function"},
{(const void*)w19169, "station.js:227 function"},
{(const void*)w19258, "announcer.js:82 function"},
{(const void*)w19395, "venue.js:36 roofed"},
{(const void*)f19407, "venue.js:53 height"}, {(const void*)w19407, "venue.js:53 height"},
{(const void*)w19430, "venue.js:92 function"},
{(const void*)w19541, "board.js:117 steady"},
{(const void*)w19565, "roaddock.js:33 function"},
{(const void*)w19588, "roadaid.js:63 rest"},
{(const void*)f19608, "cast.js:10 one11"},
{(const void*)w19609, "cast.js:12 rival"},
{(const void*)w19657, "jolt.js:10 force"},
{(const void*)w19752, "tour.js:195 wear"},
{(const void*)w19814, "tour.js:304 function"},
{(const void*)w19825, "tilt.js:10 function"},
{(const void*)w19892, "hello.js:62 picture"},
{(const void*)w20373, "career.js:115 faultCost"},
{(const void*)w20415, "career.js:239 shortK"},
{(const void*)w20432, "career.js:248 ready6"},
{(const void*)w20467, "career.js:321 tellsOf"},
{(const void*)w20527, "career.js:488 text"},
{(const void*)w20534, "career.js:491 ok"},
{(const void*)w20562, "career.js:498 function"},
{(const void*)w20638, "career.js:571 look"},
{(const void*)w20639, "career.js:571 function"},
{(const void*)w20679, "career.js:620 function"},
{(const void*)w20694, "career.js:637 waydrop"},
{(const void*)w20748, "career.js:827 homeSum"},
{(const void*)w20805, "career.js:977 function"},
{(const void*)w20963, "careerrun.js:36 function"},
{(const void*)w20968, "careerrun.js:48 function"},
{(const void*)f20992, "careerrun.js:99 set8"},
{(const void*)w21270, "shopollie.js:116 function"},
{(const void*)w21278, "shopollie.js:136 raised"},
{(const void*)w21415, "shopdrive.js:65 function"},
{(const void*)w21513, "shophome.js:123 hired"},
{(const void*)w21859, "shoplife.js:57 function"},
{(const void*)w21883, "shopvoice.js:60 function"},
{(const void*)w21929, "shopsound.js:54 drift"},
{(const void*)w21957, "shop.js:33 function"},
{(const void*)w22020, "shop.js:96 function"},
{(const void*)w22044, "shop.js:116 function"},
{(const void*)w22075, "shopview.js:37 function"},
{(const void*)w22096, "shopdeal.js:17 pipe5"},
{(const void*)w22166, "shopbig.js:60 function"},
{(const void*)w22210, "firstplaces.js:11 px2"},
{(const void*)w22295, "firstplaces.js:156 live"},
{(const void*)w22335, "firstevening.js:57 function"},
{(const void*)w22447, "tin.js:54 sheets"},
{(const void*)w22449, "tin.js:55 wall"},
{(const void*)w22611, "weekcard.js:110 cash"},
{(const void*)w22656, "weekcard.js:138 live"},
{(const void*)w22764, "weekcard.js:214 function"},
{(const void*)w22784, "storyart.js:32 pennant"},
{(const void*)w22812, "storyart.js:59 shed3"},
{(const void*)w22919, "storyart.js:122 live"},
{(const void*)w22987, "storyart.js:158 now3"},
{(const void*)w23009, "storyart.js:174 live"},
{(const void*)w23014, "storyart.js:176 live"},
{(const void*)w23024, "storyart.js:181 live"},
{(const void*)w23079, "storyart.js:199 what"},
{(const void*)w23083, "storyart.js:201 live"},
{(const void*)w23101, "storyart.js:208 function"},
{(const void*)w23142, "storyart.js:222 matchbox"},
{(const void*)w23182, "storyart.js:248 say"},
{(const void*)w23243, "roadpages.js:27 function"},
{(const void*)w23372, "roadcards.js:102 out"},
{(const void*)w23378, "roadcards.js:103 function"},
{(const void*)w23430, "careerview.js:80 lands"},
{(const void*)w23681, "main.js:114 function"},
{(const void*)w23888, "main.js:398 function"},
{(const void*)w23910, "main.js:418 function"},
{(const void*)w23975, "main.js:463 feet3"},
{(const void*)w24008, "main.js:477 function"},
{(const void*)w24060, "main.js:543 aid"},
{(const void*)w24146, "main.js:612 rollOf"},
{(const void*)w24205, "main.js:640 function"},
{(const void*)w24256, "main.js:828 function"},
{(const void*)endOf11, nullptr}};
extern const size_t PLACED11 = sizeof PLACES11 / sizeof(Place);
