#include "game.hpp"
// shiftPoints 102
Value f1(Value dyno_8506, Value ratios_8507, Value redline_8508, Value limiter_8509) { Globals& G = *now_; if (missing(limiter_8509)) limiter_8509 = Value(1.0); 
Value out10_8510 = Value(array()); double top3_8511 = (num(redline_8508) * Jmin((num(limiter_8509) * 0.975), 1.02));
{ double g_8512 = 0.0;
for (; ({ double t2 = (g_8512 + 1.0); less(Value(t2), lengthOf(ratios_8507, SITE(0)), 0); }); (g_8512 = (g_8512 + 1.0))) {
{
double step5_8513 = ({ Value t3 = element(ratios_8507, (g_8512 + 1.0)); (num(t3) / num(element(ratios_8507, g_8512))); });
double best2_8514 = 0.0;
{ double r4_8515 = (num(redline_8508) * 0.5);
for (; (r4_8515 < top3_8511); (void)(r4_8515 = ({ double t4 = r4_8515; (t4 + (num(redline_8508) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_8506, NM(0), SITE(1)), get(dyno_8506, NM(1), SITE(2)), Value(r4_8515)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_8506, NM(0), SITE(3)), get(dyno_8506, NM(1), SITE(4)), Value((r4_8515 * step5_8513))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step5_8513)), 1); })) {
(void)(best2_8514 = 0.0);
} else {
(void)({ Value t9 = Value(best2_8514); if (!truthy(t9)) { t9 = Value(r4_8515); best2_8514 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_8510; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_8514; truthy(t12) ? t12 : top3_8511; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_8510;
}
// P15 9265
Value f28(double a2_8764, double b_8765, Value x_8752, double ax2_8757, double w_8756, Box* nx_8759, double z_8755, Value y_8753, double ay2_8758, Box* ny_8760) { 
return listed({({ Value t414 = add(x_8752, Value(((ax2_8757 * a2_8764) * w_8756))); add(t414, Value(((num(nx_8759->v) * b_8765) * z_8755))); }), ({ Value t415 = add(y_8753, Value(((ay2_8758 * a2_8764) * w_8756))); add(t415, Value(((num(ny_8760->v) * b_8765) * z_8755))); })});
}
// straight 9483
Value f42(Value l_8948, double t_8949) { 
double far8_8950 = 0.0; double at19_8951 = 0.0;
{ double i_8954 = 1.0;
for (; ({ double t562 = i_8954; less(Value(t562), lengthOf(l_8948, SITE(266)), 0); }); (i_8954 = (i_8954 + 1.0))) {
{
double d_8955 = ({ double t565 = Jpow(({ Value t563 = element(element(l_8948, i_8954), 0.0); (num(t563) - num(element(element(l_8948, 0.0), 0.0))); }), 2.0); (t565 + Jpow(({ Value t564 = element(element(l_8948, i_8954), 1.0); (num(t564) - num(element(element(l_8948, 0.0), 1.0))); }), 2.0)); });
if ((d_8955 > far8_8950)) {
{
(void)(far8_8950 = d_8955);
(void)(at19_8951 = i_8954);
}
}
}
} }
Value keep4_8952 = ({ const Value t566[] = {lengthOf(l_8948, SITE(267))}; construct(global(NM(77), SITE(268)), t566, uint32_t(1)); }); Value todo_8953 = listed({listed({Value(0.0), Value(at19_8951)}), listed({Value(at19_8951), lengthOf(l_8948, SITE(269))})});
(void)({ const double t568 = ({ const double t567 = 1.0; put(keep4_8952, Value(at19_8951), Value(t567)); t567; }); put(keep4_8952, Value(0.0), Value(t568)); t568; });
while (truthy(lengthOf(todo_8953, SITE(270)))) {
{
const Value t570 = listOf(({ const Value t569 = todo_8953; invoke(t569, NM(79), SITE(271), nullptr, uint32_t(0)); })); Value a2_8956 = element(t570, 0.0); Value b_8957 = element(t570, 1.0); Value P15_8958 = element(l_8948, a2_8956); Value Q6_8959 = element(l_8948, Jmod(num(b_8957), num(lengthOf(l_8948, SITE(272))))); double dx_8960 = ({ Value t571 = element(Q6_8959, 0.0); (num(t571) - num(element(P15_8958, 0.0))); }); double dy_8961 = ({ Value t572 = element(Q6_8959, 1.0); (num(t572) - num(element(P15_8958, 1.0))); }); double n3_8962 = ({ const double t573 = Jhypot(dx_8960, dy_8961); truthy(t573) ? t573 : 1.0; });
double m3_8963 = t_8949; Value k_8964 = Value((-1.0));
{ Value i_8965 = add(a2_8956, Value(1.0));
for (; less(i_8965, b_8957, 0); (i_8965 = Value((num(i_8965) + 1.0)))) {
{
double d_8966 = (std::fabs(({ double t577 = (({ Value t575 = element(element(l_8948, i_8965), 0.0); (num(t575) - num(element(P15_8958, 0.0))); }) * dy_8961); (t577 - (({ Value t576 = element(element(l_8948, i_8965), 1.0); (num(t576) - num(element(P15_8958, 1.0))); }) * dx_8960)); })) / n3_8962);
if ((d_8966 > m3_8963)) {
{
(void)(m3_8963 = d_8966);
(void)(k_8964 = i_8965);
}
}
}
} }
if (less(k_8964, Value(0.0), 1)) {
{
(void)({ const double t578 = 1.0; put(keep4_8952, k_8964, Value(t578)); t578; });
(void)({ const Value t579 = todo_8953; ({ const Value t580[] = {listed({a2_8956, k_8964}), listed({k_8964, b_8957})}; invoke(t579, NM(2), SITE(273), t580, uint32_t(2)); }); });
}
}
}
}
return ({ const Value t581 = l_8948; ({ const Value t582[] = {Value(function(w43, "", 2, {keep4_8952}, 2))}; invoke(t581, NM(70), SITE(274), t582, uint32_t(1)); }); });
}
// crest2 18425
Value f153(Value c2_9593, Value q2_9594, double d_9595, Value x_9596, Value y_9597, Value style_9598, double a2_9599) { Globals& G = *now_; 
if (((!truthy(q2_9594) || !equal(Value(kindOf(q2_9594)), TX(193))) || (a2_9599 < 0.02))) {
return undefined;
}
(void)({ const Value t2048 = c2_9593; invoke(t2048, NM(35), SITE(932), nullptr, uint32_t(0)); });
(void)({ const Value t2049 = c2_9593; ({ const Value t2050[] = {q2_9594}; invoke(t2049, NM(121), SITE(933), t2050, uint32_t(1)); }); });
(void)({ const Value t2051 = c2_9593; ({ const Value t2052[] = {Value(((-num(x_9596)) * d_9595)), Value(((-num(y_9597)) * d_9595))}; invoke(t2051, NM(187), SITE(934), t2052, uint32_t(2)); }); });
(void)({ const double t2053 = a2_9599; set(c2_9593, NM(30), Value(t2053), SITE(935)); t2053; });
(void)({ const Value t2054 = style_9598; set(c2_9593, NM(27), t2054, SITE(936)); t2054; });
(void)({ const Value t2055 = c2_9593; ({ const Value t2056[] = {({ const Value t2057[] = {q2_9594}; call(G.hole2_596, undefined, t2057, uint32_t(1)); }), TX(194)}; invoke(t2055, NM(204), SITE(937), t2056, uint32_t(2)); }); });
(void)({ const Value t2058 = c2_9593; invoke(t2058, NM(40), SITE(938), nullptr, uint32_t(0)); });
return undefined;
}
// moveTo 23631
Value w264(const Call& c) { (void)c;   const Value o_10534 = c.fn->held_()[0]; const double c2_10529 = num(c.fn->held_()[1]); const double d_10530 = num(c.fn->held_()[2]);  Value x_10536 = c[0]; Value y_10537 = c[1]; 
return ({ const Value t3687 = o_10534; ({ Arr* t3688 = array(1); spread(t3688, f263(x_10536, y_10537, c2_10529, d_10530)); const Value t3688r = invoke(t3687, NM(326), SITE(1894), t3688->a, uint32_t(t3688->n)); keep(t3688); t3688r; }); });
}
// function 23907
Value w290(const Call& c) { (void)c;     Value e_10691 = c[0]; 
return element(e_10691, 1.0);
}
// pane10 24290
Value f325(Value q2_10901, Value open11_10773, Value P15_10738, Value ctx_10721, Value d_10728, Value rgb12_10759, Value base11_10749, Value tone3_10739, Value lv_10734, double W9_10746, Value edge7_10754, Value o_10726, Value p_10729, Value i_10722, double fin2_10736, Value a2_10727, double u_10747, Value grey2_10760, Value ink2_10740) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10773; !truthy(t4631) ? t4631 : P15_10738; }); !truthy(t4632) ? t4632 : q2_10901; }))) {
{
Value g2_10903 = ({ const Value t4633 = ctx_10721; ({ const Value t4634[] = {Value(0.0), get(d_10728, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10728, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10903; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10759, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10903; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10759, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10903; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10759, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10749; set(ctx_10721, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10903; set(ctx_10721, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10721; ({ const Value t4644[] = {q2_10901}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10739, undefined, t4645, uint32_t(1)); }); set(ctx_10721, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10749) * 0.2); set(ctx_10721, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10721; ({ const Value t4649[] = {q2_10901}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10734) ? (W9_10746 * 0.75) : (W9_10746 * 0.8)); f303(Value(t4650), Value((truthy(lv_10734) ? 0.8 : 0.75)), u_10747, ctx_10721, base11_10749); });
(void)({ const Value t4651 = edge7_10754; set(ctx_10721, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10721; ({ const Value t4653[] = {q2_10901}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10738)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10734) ? (W9_10746 * 0.75) : (W9_10746 * 0.8)); f304(q2_10901, t4654, Value(t4655), Value((truthy(lv_10734) ? 0.8 : 0.75)), base11_10749, ctx_10721, P15_10738, grey2_10760, edge7_10754, ink2_10740, u_10747); });
}
if (!truthy(q2_10901)) {
return undefined;
}
Value g_10902 = ({ const Value t4656 = ctx_10721; ({ const Value t4657[] = {Value(0.0), get(d_10728, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10728, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10726, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10904 = element(t4659, 0.0); Value h4_10905 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10902; ({ const Value t4661[] = {t_10904, ({ const Value t4662[] = {h4_10905}; call(tone3_10739, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10749; set(ctx_10721, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10902; set(ctx_10721, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10721; ({ const Value t4666[] = {q2_10901}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10734; !truthy(t4667) ? t4667 : Value(equal(q2_10901, get(p_10729, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10722); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10726, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10726, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10722, element(G.SITS_650, i_10722)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10721, q2_10901, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10726, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10726, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10734, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10721; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10721; ({ const Value t4678[] = {q2_10901}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10721; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10721; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10721, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10721, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10721; ({ const Value t4686[] = {q2_10901}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10721; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10906 = get(d_10728, NM(227), SITE(2690)); double m3_10907 = (num(get(a2_10727, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10759, TX(1), Value((truthy(get(o_10726, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10721, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10749) * fin2_10736); set(ctx_10721, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10721; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10908 = element(t4692, 0.0); Value w_10909 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10721; ({ const Value t4694[] = {add(Value(m3_10907), e_10908), Value((num(H7_10906) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10721; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10907), e_10908); add(t4697, Value((num(H7_10906) * 0.42))); }), H7_10906}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10721; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10907), e_10908); add(t4700, Value((num(H7_10906) * 0.42))); }), w_10909), H7_10906}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10721; ({ const Value t4702[] = {add(add(Value(m3_10907), e_10908), w_10909), Value((num(H7_10906) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10721; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10721; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10721; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10734) ? (W9_10746 * 0.75) : (W9_10746 * 0.8)); f303(Value(t4706), Value((truthy(lv_10734) ? 0.8 : 0.75)), u_10747, ctx_10721, base11_10749); });
(void)({ const Value t4707 = (truthy(get(o_10726, NM(233), SITE(2703))) ? TX(389) : edge7_10754); set(ctx_10721, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10721; ({ const Value t4709[] = {q2_10901}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// of4 37709
Value f378(Value l_11259, double n3_11260, Value r4_11247) { 
return element(l_11259, double(i32(({ Value t5888 = ({ const Value t5887[] = {Value(n3_11260)}; call(r4_11247, undefined, t5887, uint32_t(1)); }); (num(t5888) * num(lengthOf(l_11259, SITE(3561)))); })) | i32(0.0)));
}
// paint2 38224
Value f412(bool rect_11495) { Globals& G = *now_; 
Value f3_11496 = get(G.c_1055, NM(27), SITE(3848));
if (!equal(Value(kindOf(f3_11496)), TX(523))) {
return undefined;
}
double w_11497 = ({ Value t6210 = G.x1_1058; (num(t6210) - num(G.x0_1056)); }); double h4_11498 = ({ Value t6211 = G.y1_1059; (num(t6211) - num(G.y0_1057)); }); double W9_11499 = (w_11497 * std::fabs(num(G.kx_1063))); double H7_11500 = (h4_11498 * std::fabs(num(G.ky_1064)));
if ((((((less(Value(W9_11499), get(G.S9_1060, NM(62), SITE(3849)), 1) && !G.up_1082) || (W9_11499 < 4.0)) || (H7_11500 < 6.0)) || !truthy(({ const Value t6212[] = {f3_11496}; call(G.solid_1081, undefined, t6212, uint32_t(1)); }))) || !equal(get(G.c_1055, NM(517), SITE(3850)), TX(524)))) {
return undefined;
}
double a2_11501 = ((Jmin(1.0, ((H7_11500 - 6.0) / 10.0)) * Jmin(1.0, ((W9_11499 - 4.0) / 6.0))) * num(({ const Value t6213[] = {Value(W9_11499)}; call(G.less_1083, undefined, t6213, uint32_t(1)); })));
if ((a2_11501 < 0.05)) {
return undefined;
}
(G.n_1062 = Value((num(G.n_1062) + 1.0)));
double mx_11502 = (num(({ Value t6214 = G.x0_1056; add(t6214, G.x1_1058); })) / 2.0); double my_11503 = (num(({ Value t6215 = G.y0_1057; add(t6215, G.y1_1059); })) / 2.0); Value sx_11504 = (G.up_1082 ? Value(0.0) : (less(G.kx_1063, Value(0.0), 0) ? Value((-num(get(G.S9_1060, NM(7), SITE(3851))))) : get(G.S9_1060, NM(7), SITE(3852)))); double sy_11505 = ({ double t6216 = (less(G.ky_1064, Value(0.0), 0) ? 1.0 : (-1.0)); (t6216 * num((G.up_1082 ? Value(1.0) : get(G.S9_1060, NM(8), SITE(3853))))); }); double r4_11506 = (((std::fabs(num(sx_11504)) * w_11497) + (std::fabs(sy_11505) * h4_11498)) / 2.0); Value g_11507 = ({ const Value t6217 = get(G.P_1053, NM(301), SITE(3854)); ({ const Value t6218[] = {G.c_1055, Value((mx_11502 + (num(sx_11504) * r4_11506))), Value((my_11503 + (sy_11505 * r4_11506))), Value((mx_11502 - (num(sx_11504) * r4_11506))), Value((my_11503 - (sy_11505 * r4_11506)))}; invoke(t6217, NM(516), SITE(3855), t6218, uint32_t(5)); }); });
(void)({ const Value t6219 = g_11507; ({ const Value t6220[] = {Value(0.0), get(G.S9_1060, NM(518), SITE(3856))}; invoke(t6219, NM(45), SITE(3857), t6220, uint32_t(2)); }); });
(void)({ const Value t6221 = g_11507; ({ const Value t6222[] = {Value(0.38), get(G.S9_1060, NM(519), SITE(3858))}; invoke(t6221, NM(45), SITE(3859), t6222, uint32_t(2)); }); });
(void)({ const Value t6223 = g_11507; ({ const Value t6224[] = {Value(0.5), get(G.S9_1060, NM(520), SITE(3860))}; invoke(t6223, NM(45), SITE(3861), t6224, uint32_t(2)); }); });
(void)({ const Value t6225 = g_11507; ({ const Value t6226[] = {Value(1.0), get(G.S9_1060, NM(521), SITE(3862))}; invoke(t6225, NM(45), SITE(3863), t6226, uint32_t(2)); }); });
Value A3_11508 = get(G.c_1055, NM(30), SITE(3864));
(void)({ Value t6228 = G.c_1055; ({ const double t6227 = (num(A3_11508) * a2_11501); set(t6228, NM(30), Value(t6227), SITE(3865)); t6227; }); });
(void)({ const Value t6229 = g_11507; set(G.c_1055, NM(27), t6229, SITE(3866)); t6229; });
if (rect_11495) {
(void)({ const Value t6230 = get(G.P_1053, NM(46), SITE(3867)); ({ const Value t6231[] = {G.c_1055, G.x0_1056, G.y0_1057, Value(w_11497), Value(h4_11498)}; invoke(t6230, NM(516), SITE(3868), t6231, uint32_t(5)); }); });
} else {
(void)({ const Value t6232 = get(G.P_1053, NM(204), SITE(3869)); ({ const Value t6233[] = {G.c_1055}; invoke(t6232, NM(516), SITE(3870), t6233, uint32_t(1)); }); });
}
(void)({ const Value t6234 = f3_11496; set(G.c_1055, NM(27), t6234, SITE(3871)); t6234; });
(void)({ const Value t6235 = A3_11508; set(G.c_1055, NM(30), t6235, SITE(3872)); t6235; });
return undefined;
}
// set8 39383
Value f445(Value k_11724, Value q2_11725, Value c2_11716, Value was_11719) { 
if (truthy(({ const Value t6504 = get(get(global(NM(50), SITE(4079)), NM(545), SITE(4080)), NM(546), SITE(4081)); ({ const Value t6505[] = {c2_11716, k_11724}; invoke(t6504, NM(516), SITE(4082), t6505, uint32_t(2)); }); }))) {
(void)({ const Value t6506 = element(c2_11716, k_11724); put(was_11719, k_11724, t6506); t6506; });
}
(void)({ const Value t6507 = q2_11725; put(c2_11716, k_11724, t6507); t6507; });
return undefined;
}
// lines 39649
Value w485(const Call& c) { (void)c;   const Value ink2_11893 = c.fn->held_()[0]; const double w0_11897 = num(c.fn->held_()[1]); const Value c2_11884 = c.fn->held_()[2]; const Value X_11895 = c.fn->held_()[3]; const Value Y_11896 = c.fn->held_()[4]; const Value col_11900 = c.fn->held_()[5]; const Value x_11891 = c.fn->held_()[6]; Box* ox_11901 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double m3_11889 = num(c.fn->held_()[8]); const Value dir_11890 = c.fn->held_()[9]; const double y_11892 = num(c.fn->held_()[10]); const Value mat5_11894 = c.fn->held_()[11];  Value l_11919 = c[0]; Value t6746 = c[1]; if (t6746.undef()) t6746 = ink2_11893; Value q2_11920 = t6746; Value t6747 = c[2]; if (t6747.undef()) t6747 = Value(w0_11897); Value w_11921 = t6747; 
(void)({ const Value t6748 = c2_11884; invoke(t6748, NM(119), SITE(4224), nullptr, uint32_t(0)); });
for (Walk t6749(l_11919); t6749.next();) { Value p_11922 = t6749.now();
{ double i_11923 = 0.0;
for (; ({ double t6751 = i_11923; less(Value(t6751), lengthOf(p_11922, SITE(4225)), 0); }); (i_11923 = (i_11923 + 1.0))) {
(void)({ const Value t6752 = c2_11884; const Value t6753 = element(t6752, (truthy(i_11923) ? TX(257) : TX(258))); ({ const Value t6754[] = {f478(element(element(p_11922, i_11923), 0.0), x_11891, ox_11901, m3_11889, dir_11890), Value(f479(element(element(p_11922, i_11923), 1.0), y_11892, m3_11889))}; call(t6753, t6752, t6754, uint32_t(2)); }); });
} }
}
(void)({ const Value t6755 = f480(q2_11920, mat5_11894); set(c2_11884, NM(289), t6755, SITE(4226)); t6755; });
(void)({ const Value t6756 = w_11921; set(c2_11884, NM(290), t6756, SITE(4227)); t6756; });
(void)({ const Value t6757 = c2_11884; invoke(t6757, NM(291), SITE(4228), nullptr, uint32_t(0)); });
return undefined;
}
// rise 44441
double f607(double X_13030, double A3_13021, Value g_12988, Value B14_13022, Value sd_13023) { Globals& G = *now_; 
return ({ double t9118 = ({ Value t9114 = ({ const Value t9112[] = {Value(X_13030), Value(A3_13021), add(get(g_12988, NM(103), SITE(5719)), Value(10.0))}; call(G.ease_267, undefined, t9112, uint32_t(3)); }); (num(t9114) * (1.0 - num(({ const Value t9113[] = {Value(X_13030), Value((num(get(g_12988, NM(101), SITE(5720))) - 10.0)), B14_13022}; call(G.ease_267, undefined, t9113, uint32_t(3)); })))); }); (t9118 * ({ double t9117 = (12.0 + (3.4 * num(({ const Value t9115[] = {sd_13023, Value(850.0), Value((X_13030 / 60.0))}; call(G.noise_269, undefined, t9115, uint32_t(3)); })))); (t9117 + (1.1 * num(({ const Value t9116[] = {sd_13023, Value(851.0), Value((X_13030 / 13.0))}; call(G.noise_269, undefined, t9116, uint32_t(3)); })))); })); });
}
// headingAt 48613
double f781(Value c2_13948, Box* seed2_13432) { Globals& G = *now_; 
return ({ double t10860 = (270.0 * G.RAD4_1466); (t10860 + ({ double t10859 = ((num(({ const Value t10858[] = {seed2_13432->v, Value(41.0), get(c2_13948, NM(632), SITE(6779)), get(c2_13948, NM(495), SITE(6780))}; call(G.hash_268, undefined, t10858, uint32_t(4)); })) - 0.5) * 100.0); (t10859 * G.RAD4_1466); })); });
}
// inside13 49116
Value f810(Value c2_14055, Value kind4_14056, Value s2_14057) { 
for (Walk t11007(get(c2_14055, NM(663), SITE(6917))); t11007.next();) { Value i_14058 = t11007.now();
if (((equal(get(i_14058, NM(83), SITE(6918)), kind4_14056) && less(s2_14057, get(i_14058, NM(103), SITE(6919)), 3)) && less(s2_14057, get(i_14058, NM(101), SITE(6920)), 0))) {
return i_14058;
}
}
return null;
}
// function 49197
Value w823(const Call& c) { (void)c;   const double x_14096 = num(c.fn->held_()[0]);  Value w_14097 = c[0]; 
return Value((less(Value(x_14096), get(w_14097, NM(7), SITE(6948)), 3) && less(Value(x_14096), get(w_14097, NM(101), SITE(6949)), 0)));
}
// driver 51007
Value f882(Value o_14687, Value k_14688, Value T6_14689, Value rnd5_14690) { Globals& G = *now_; 
Value c2_14691 = ({ const Value t12326 = ({ const Value t12325 = element(G.CAN_1626, k_14688); truthy(t12325) ? t12325 : ({ Value t12324 = G.CAN_1626; element(t12324, get(o_14687, NM(152), SITE(7982))); }); }); truthy(t12326) ? t12326 : get(G.CAN_1626, NM(833), SITE(7983)); }); Value heavy2_14692 = ({ const Value t12327 = G.HEAVY_1627; ({ const Value t12328[] = {k_14688}; invoke(t12327, NM(84), SITE(7984), t12328, uint32_t(1)); }); }); Value O2_14693 = (truthy(heavy2_14692) ? get(T6_14689, NM(834), SITE(7985)) : get(T6_14689, NM(159), SITE(7986))); double q2_14694 = Jmax((-2.2), num(({ const Value t12329[] = {rnd5_14690}; call(G.bell_1635, undefined, t12329, uint32_t(1)); })));
(void)({ const Value t12330 = element(c2_14691, 0.0); set(o_14687, NM(835), t12330, SITE(7987)); t12330; });
(void)({ const double t12331 = (num(element(c2_14691, 1.0)) / 3.6); set(o_14687, NM(13), Value(t12331), SITE(7988)); t12331; });
(void)({ const double t12337 = (num(({ const Value t12336 = ({ const Value t12335 = ({ Value t12333; t12333 = ({ const Value t12334 = get(T6_14689, NM(836), SITE(7989)); if (t12334.none()) goto L12332; element(t12334, k_14688); }); L12332: t12333; }); truthy(t12335) ? t12335 : element(G.CAP_1628, k_14688); }); truthy(t12336) ? t12336 : Value((num(element(c2_14691, 1.0)) * 0.97)); })) / 3.6); set(o_14687, NM(440), Value(t12337), SITE(7990)); t12337; });
(void)({ const Value t12338 = heavy2_14692; set(o_14687, NM(834), t12338, SITE(7991)); t12338; });
(void)({ const double t12341 = ({ Value t12340 = get(o_14687, NM(440), SITE(7992)); Jmin(num(t12340), (num(({ Value t12339 = element(c2_14691, 2.0); add(t12339, Value(((num(element(c2_14691, 3.0)) * ((q2_14694 > 0.0) ? 1.12 : 0.9)) * q2_14694))); })) / 3.6)); }); set(o_14687, NM(735), Value(t12341), SITE(7993)); t12341; });
if (truthy(({ const Value t12342 = get(T6_14689, NM(837), SITE(7994)); !truthy(t12342) ? t12342 : Value(!truthy(heavy2_14692)); }))) {
(void)({ const double t12345 = ({ Value t12344 = get(o_14687, NM(735), SITE(7995)); Jmax(num(t12344), ({ Value t12343 = get(o_14687, NM(440), SITE(7996)); Jmin(num(t12343), (num(get(T6_14689, NM(837), SITE(7997))) / 3.6)); })); }); set(o_14687, NM(735), Value(t12345), SITE(7998)); t12345; });
}
(void)({ const Value t12350 = ({ const Value t12346[] = {({ Value t12349 = element(O2_14693, 0.0); add(t12349, Value(({ Value t12348 = element(O2_14693, 1.0); (num(t12348) * num(({ const Value t12347[] = {rnd5_14690}; call(G.bell_1635, undefined, t12347, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14693, 2.0)}; call(G.clamp4_264, undefined, t12346, uint32_t(3)); }); set(o_14687, NM(159), t12350, SITE(7999)); t12350; });
(void)({ const double t12352 = (truthy(heavy2_14692) ? 1.0 : ({ double t12351 = (1.1 + Jmin(1.2, (num(get(o_14687, NM(835), SITE(8000))) / 220.0))); (t12351 + (0.3 * num(call(rnd5_14690, undefined, nullptr, uint32_t(0))))); })); set(o_14687, NM(838), Value(t12352), SITE(8001)); t12352; });
(void)({ const double t12353 = (truthy(heavy2_14692) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14690, undefined, nullptr, uint32_t(0)))))); set(o_14687, NM(839), Value(t12353), SITE(8002)); t12353; });
(void)({ const double t12354 = (truthy(heavy2_14692) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14690, undefined, nullptr, uint32_t(0)))))); set(o_14687, NM(840), Value(t12354), SITE(8003)); t12354; });
(void)({ const double t12355 = (truthy(heavy2_14692) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14690, undefined, nullptr, uint32_t(0)))))); set(o_14687, NM(359), Value(t12355), SITE(8004)); t12355; });
(void)({ const double t12356 = 4.6; set(o_14687, NM(271), Value(t12356), SITE(8005)); t12356; });
return o_14687;
}
// dipped 55804
double f916(double a2_15017, double b_15018, double v_15019, Value gap3_15020) { Globals& G = *now_; if (missing(gap3_15020)) gap3_15020 = Value(0.55); 
if ((a2_15017 < 0.1)) {
return 0.0;
}
double c2_15021 = (b_15018 - (0.05 * a2_15017)); Value w_15022 = add(add(gap3_15020, Value(0.55)), Value((((c2_15021 > 0.0) ? 0.2 : 0.15) * a2_15017))); Value k_15023 = add(add(gap3_15020, Value(1.3)), Value((0.42 * a2_15017))); double e_15024 = ({ double t13018 = (0.76 * std::exp((((-c2_15021) * c2_15021) / (num(w_15022) * num(w_15022))))); (t13018 + (0.24 * std::exp((((-b_15018) * b_15018) / (num(k_15023) * num(k_15023)))))); }); double u_15025 = ((v_15019 + (0.01 * a2_15017)) - (0.1 * num(({ const Value t13019[] = {Value((b_15018 - (0.02 * a2_15017))), Value(0.0), Value((0.1 * a2_15017))}; call(G.clamp4_264, undefined, t13019, uint32_t(3)); }))));
return ({ double t13026 = ({ double t13024 = (e_15024 * ({ double t13022 = (0.64 * num(({ const Value t13020[] = {Value(a2_15017), Value(0.0), Value(2.2)}; call(G.ease_267, undefined, t13020, uint32_t(3)); }))); (t13022 + (0.36 * num(({ const Value t13021[] = {Value(a2_15017), Value(3.0), Value(15.0)}; call(G.ease_267, undefined, t13021, uint32_t(3)); })))); })); (t13024 * std::exp(((-Jmax(0.0, (a2_15017 - 10.0))) / (30.0 + (14.0 * num(({ const Value t13023[] = {Value((b_15018 / a2_15017)), Value(0.0), Value(0.1)}; call(G.ease_267, undefined, t13023, uint32_t(3)); }))))))); }); (t13026 * (1.0 - num(({ const Value t13025[] = {Value(u_15025), Value((-0.03)), Value((0.12 + (0.012 * a2_15017)))}; call(G.ease_267, undefined, t13025, uint32_t(3)); })))); });
}
// leg3 56916
Value f949(Value q2_15262, Value far8_15263, Value hx7_15176, Value h4_15175, Value P15_15173, bool going2_15172, Value bone2_15191, Value shorts_15198, Value o_15165, Value skin4_15185, Value tr_15183, bool big4_15174, Value tint4_15170, Value shoe_15186, Box* few2_15187, Value got_15188, Value c2_15161, Value line10_15171, double w_15168) { Globals& G = *now_; 
Value a2_15264 = listed({add(hx7_15176, Value((truthy(far8_15263) ? (-0.02) : 0.02))), h4_15175}); Value b_15265 = (truthy(get(P15_15173, NM(212), SITE(8802))) ? listed({add(element(q2_15262, 0.0), hx7_15176), add(h4_15175, element(q2_15262, 1.0))}) : listed({add(element(q2_15262, 0.0), Value((going2_15172 ? 0.0 : 0.0))), add(element(q2_15262, 1.0), Value(0.05))})); const Value t13498 = listOf(({ const Value t13496[] = {a2_15264, b_15265, Value(0.432), Value(0.422), Value((truthy(({ const Value t13497 = get(P15_15173, NM(250), SITE(8803)); !truthy(t13497) ? t13497 : Value(!truthy(far8_15263)); })) ? 1.0 : 1.0))}; call(G.joint_1858, undefined, t13496, uint32_t(5)); })); Value kn_15266 = element(t13498, 0.0); Value ft_15267 = element(t13498, 1.0);
if (less(get(P15_15173, NM(245), SITE(8804)), Value(1.2), 1)) {
{
(void)({ const Value t13500 = ({ const Value t13499[] = {element(a2_15264, 0.0), element(ft_15267, 0.0), Value(0.5)}; call(G.mix6_1851, undefined, t13499, uint32_t(3)); }); put(kn_15266, Value(0.0), t13500); t13500; });
(void)({ const Value t13502 = add(({ const Value t13501[] = {element(a2_15264, 1.0), element(ft_15267, 1.0), Value(0.5)}; call(G.mix6_1851, undefined, t13501, uint32_t(3)); }), Value(0.02)); put(kn_15266, Value(1.0), t13502); t13502; });
}
}
(void)({ Value t13505 = listed({a2_15264, kn_15266, ft_15267}); f942(t13505, Value(0.125), (truthy(({ const Value t13504 = shorts_15198; truthy(t13504) ? t13504 : ({ const Value t13503 = get(o_15165, NM(151), SITE(8805)); !truthy(t13503) ? t13503 : Value(!truthy(get(o_15165, NM(880), SITE(8806)))); }); })) ? skin4_15185 : tr_15183), few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168); });
if (truthy(({ const Value t13510 = ({ const Value t13509 = ({ Value t13507; t13507 = ({ const Value t13508 = get(o_15165, NM(880), SITE(8807)); if (t13508.none()) goto L13506; get(t13508, NM(348), SITE(8808)); }); L13506: t13507; }); !truthy(t13509) ? t13509 : Value(!truthy(far8_15263)); }); !truthy(t13510) ? t13510 : Value(big4_15174); }))) {
(void)({ Value t13512 = listed({a2_15264, kn_15266, ft_15267}); f944(t13512, 0.03, ({ const Value t13511[] = {get(get(o_15165, NM(880), SITE(8809)), NM(348), SITE(8810))}; call(tint4_15170, undefined, t13511, uint32_t(1)); }), c2_15161, w_15168); });
}
if (truthy(shorts_15198)) {
(void)f942(listed({a2_15264, ({ const Value t13513[] = {a2_15264, kn_15266, Value(0.9)}; call(G.mid2_1854, undefined, t13513, uint32_t(3)); })}), Value(0.15), tr_15183, few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168);
}
(void)f942(listed({ft_15267, listed({({ Value t13514 = element(ft_15267, 0.0); add(t13514, Value((truthy(get(P15_15173, NM(212), SITE(8811))) ? 0.0 : 0.11))); }), ({ Value t13515 = element(ft_15267, 1.0); add(t13515, Value((truthy(get(P15_15173, NM(212), SITE(8812))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_15186, few2_15187, got_15188, c2_15161, big4_15174, line10_15171, w_15168);
return undefined;
}
// at19 56994
Value f953(double q2_15282, double d_15283, Value hx7_15176, Value ls_15178, Value lc_15179, Value h4_15175) { 
return listed({({ Value t13548 = add(hx7_15176, Value((num(ls_15178) * q2_15282))); add(t13548, Value((num(lc_15179) * d_15283))); }), Value(({ Value t13549 = add(h4_15175, Value((num(lc_15179) * q2_15282))); (num(t13549) - (num(ls_15178) * d_15283)); }))});
}
// knife 57543
Value w1024(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value tint4_15329 = c.fn->held_()[2]; const Value line10_15330 = c.fn->held_()[3]; const Value c2_15326 = c.fn->held_()[4]; const Value w_15327 = c.fn->held_()[5];   
return ({ Value t14125 = listed({listed({x_15337, y_15338}), listed({add(x_15337, Value(0.16)), add(y_15338, Value(0.02))})}); f964(t14125, 0.025, ({ const Value t14124[] = {TX(852)}; call(tint4_15329, undefined, t14124, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
}
// skis 57652
Value w1054(const Call& c) { (void)c;   const Value x_15337 = c.fn->held_()[0]; const Value y_15338 = c.fn->held_()[1]; const Value it_15339 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3]; const Value line10_15330 = c.fn->held_()[4]; const Value c2_15326 = c.fn->held_()[5]; const Value w_15327 = c.fn->held_()[6];   
for (Walk t14279(listed({Value(0.0), Value(0.075)})); t14279.next();) { Value q2_15397 = t14279.now();
(void)({ Value t14281 = listed({listed({Value((num(x_15337) - 0.74)), add(add(y_15338, Value(0.02)), q2_15397)}), listed({add(x_15337, Value(0.8)), add(add(y_15338, Value(0.1)), q2_15397)}), listed({add(x_15337, Value(0.9)), add(add(y_15338, Value(0.16)), q2_15397)})}); f964(t14281, 0.035, (truthy(q2_15397) ? it_15339 : ({ const Value t14280[] = {TX(890)}; call(tint4_15329, undefined, t14280, uint32_t(1)); })), line10_15330, c2_15326, w_15327); });
}
(void)({ Value t14283 = listed({listed({Value((num(x_15337) - 0.5)), Value((num(y_15338) - 0.02))}), listed({add(x_15337, Value(0.66)), add(y_15338, Value(0.02))})}); f964(t14283, 0.016, ({ const Value t14282[] = {TX(891)}; call(tint4_15329, undefined, t14282, uint32_t(1)); }), line10_15330, c2_15326, w_15327); });
return undefined;
}
// tyre 57665
Value w1056(const Call& c) { (void)c;   const Value disc2_15333 = c.fn->held_()[0]; const Value x_15337 = c.fn->held_()[1]; const Value y_15338 = c.fn->held_()[2]; const Value tint4_15329 = c.fn->held_()[3];   
(void)({ const Value t14292[] = {add(x_15337, Value(0.06)), Value((num(y_15338) - 0.1)), Value(0.31), ({ const Value t14293[] = {TX(892)}; call(tint4_15329, undefined, t14293, uint32_t(1)); })}; call(disc2_15333, undefined, t14292, uint32_t(4)); });
(void)({ const Value t14294[] = {add(x_15337, Value(0.06)), Value((num(y_15338) - 0.1)), Value(0.16), ({ const Value t14295[] = {TX(520)}; call(tint4_15329, undefined, t14295, uint32_t(1)); }), Value(false)}; call(disc2_15333, undefined, t14294, uint32_t(5)); });
return undefined;
}
// monkey 59711
Value f1121(Value c2_15988_p, Value x_15989, Value y_15990, Value m0_15991, Value o_15992, Value q2_15993, double walks2_15994) { Globals& G = *now_; Box* c2_15988 = box(c2_15988_p); 
Value K2_15995 = f1113(c2_15988->v, x_15989, y_15990, m0_15991, o_15992); const Value t16705 = K2_15995; needObject(t16705); Value id_15996 = get(t16705, NM(80), SITE(10613)); Value T6_15997 = get(t16705, NM(790), SITE(10614)); Value base11_15998 = get(t16705, NM(481), SITE(10615)); Value far8_15999 = get(t16705, NM(57), SITE(10616)); Value near15_16000 = get(t16705, NM(450), SITE(10617)); Value fine2_16001 = get(t16705, NM(285), SITE(10618)); Value close3_16002 = get(t16705, NM(1049), SITE(10619)); Value al_16003 = get(t16705, NM(265), SITE(10620)); Value eat_16004 = get(t16705, NM(990), SITE(10621)); Value red_16005 = ({ const Value t16706 = K2_15995; ({ const Value t16707[] = {get(q2_15993, NM(284), SITE(10622))}; invoke(t16706, NM(193), SITE(10623), t16707, uint32_t(1)); }); }); Value skin4_16006 = (truthy(get(q2_15993, NM(1006), SITE(10624))) ? red_16005 : ({ const Value t16708[] = {red_16005, base11_15998, Value(0.12)}; call(G.blend3_1878, undefined, t16708, uint32_t(3)); })); Value hand7_16007 = (truthy(get(q2_15993, NM(1006), SITE(10625))) ? ({ const Value t16709[] = {({ const Value t16710[] = {base11_15998, TX(1022), Value(0.45)}; call(G.blend3_1878, undefined, t16710, uint32_t(3)); }), red_16005, Value(0.3)}; call(G.blend3_1878, undefined, t16709, uint32_t(3)); }) : ({ const Value t16711[] = {red_16005, TX(1023), Value(0.35)}; call(G.blend3_1878, undefined, t16711, uint32_t(3)); })); Value B14_16008 = get(q2_15993, NM(1053), SITE(10626));
(void)({ const Value t16712[] = {q2_15993}; call(G.ready_1935, undefined, t16712, uint32_t(1)); });
Value look7_16009 = (truthy(({ const Value t16715 = get(K2_15995, NM(989), SITE(10628)); truthy(t16715) ? t16715 : Value((less(eat_16004, Value(0.2), 1) && !truthy(get(o_15992, NM(256), SITE(10629))))); })) ? Value(0.0) : ({ const Value t16714 = get(o_15992, NM(256), SITE(10627)); !t16714.none() ? t16714 : ({ const Value t16713[] = {T6_15997, id_15996, Value(8.3), Value(0.5), Value(0.2), Value(0.66), Value(0.035), Value(1.0)}; call(G.spell_1903, undefined, t16713, uint32_t(8)); }); })); Value itch_16010 = (truthy(({ const Value t16717 = get(K2_15995, NM(989), SITE(10630)); truthy(t16717) ? t16717 : eat_16004; })) ? Value(0.0) : ({ const Value t16716[] = {T6_15997, id_15996, Value(19.0), Value(0.5), Value(0.35), Value(0.6), Value(0.02), Value(2.0)}; call(G.spell_1903, undefined, t16716, uint32_t(8)); }));
double ph_16011 = (truthy(walks2_15994) ? ({ Value t16719 = ({ const Value t16718 = get(o_15992, NM(496), SITE(10631)); truthy(t16718) ? t16718 : Value(0.0); }); (num(t16719) / G.TAU18_1915); }) : 0.0); Value going2_16012 = ({ const double t16721 = walks2_15994; !truthy(t16721) ? Value(t16721) : Value(({ Value t16720 = get(o_15992, NM(496), SITE(10632)); !equal(t16720, ({ 0.0; undefined; })); })); }); double bob_16013 = (truthy(going2_16012) ? (0.009 * num(({ const Value t16722[] = {Value(((ph_16011 * G.TAU18_1915) * 2.0))}; call(G.sin5_1916, undefined, t16722, uint32_t(1)); }))) : 0.0); Value legs_16014 = Value(array()); Value arms_16015 = Value(array()); Value paws_16016 = Value(array());
Box* N8_16017 = box(undefined); Value turn8_16018 = undefined;
if (truthy(walks2_15994)) {
{
Value e_16028 = eat_16004;
(void)(N8_16017->v = listed({({ const Value t16723[] = {Value(0.258), Value(0.3), e_16028}; call(G.mix3_265, undefined, t16723, uint32_t(3)); }), add(({ const Value t16724[] = {Value(0.4), Value(0.235), e_16028}; call(G.mix3_265, undefined, t16724, uint32_t(3)); }), Value((bob_16013 * 0.6)))}));
(void)(turn8_16018 = Value(((-0.1) - (0.75 * num(e_16028)))));
for (Walk t16725(listed({Value(1.0), Value(0.0)})); t16725.next();) { Value f3_16029 = t16725.now();
{

Value h4_16031 = f1122((truthy(f3_16029) ? 0.5 : 0.0), 0.125, 0.055, going2_16012, f3_16029, ph_16011); Value a2_16032 = f1122((truthy(f3_16029) ? 0.75 : 0.25), 0.125, 0.05, going2_16012, f3_16029, ph_16011); Value H7_16033 = listed({Value(((-0.215) + (truthy(f3_16029) ? 0.025 : 0.0))), Value((0.355 + bob_16013))}); Value A4_16034 = listed({Value((0.195 + (truthy(f3_16029) ? 0.025 : 0.0))), Value(((0.37 + bob_16013) - (num(e_16028) * 0.05)))}); Value F6_16035 = listed({Value((num(({ Value t16726 = element(H7_16033, 0.0); add(t16726, element(h4_16031, 0.0)); })) - 0.01)), add(Value(0.042), element(h4_16031, 1.0))}); Value W9_16036 = listed({add(({ Value t16727 = element(A4_16034, 0.0); add(t16727, element(a2_16032, 0.0)); }), Value(0.005)), add(Value(0.034), element(a2_16032, 1.0))}); Value kn_16037 = ({ const Value t16728[] = {element(H7_16033, 0.0), element(H7_16033, 1.0), element(F6_16035, 0.0), element(F6_16035, 1.0), Value(0.172), Value(0.168), Value(1.0)}; call(G.bend_1896, undefined, t16728, uint32_t(7)); }); Value el2_16038 = ({ const Value t16729[] = {element(A4_16034, 0.0), element(A4_16034, 1.0), element(W9_16036, 0.0), element(W9_16036, 1.0), Value(0.172), Value(0.17), Value((-1.0))}; call(G.bend_1896, undefined, t16729, uint32_t(7)); }); double lift6_16039 = (num(element(h4_16031, 1.0)) * 1.6); double l2_16040 = (num(element(a2_16032, 1.0)) * 1.4);
(void)({ const Value t16734 = listed({listed({listed({H7_16033, listed({({ const Value t16730[] = {element(H7_16033, 0.0), element(kn_16037, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16730, uint32_t(3)); }), ({ const Value t16731[] = {element(H7_16033, 1.0), element(kn_16037, 1.0), Value(0.55)}; call(G.mix3_265, undefined, t16731, uint32_t(3)); })}), kn_16037, listed({({ const Value t16732[] = {element(kn_16037, 0.0), element(F6_16035, 0.0), Value(0.45)}; call(G.mix3_265, undefined, t16732, uint32_t(3)); }), ({ const Value t16733[] = {element(kn_16037, 1.0), element(F6_16035, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16733, uint32_t(3)); })}), F6_16035}), listed({Value((0.076 * num(B14_16008))), Value((0.062 * num(B14_16008))), Value((0.044 * num(B14_16008))), Value((0.032 * num(B14_16008))), Value((0.019 * num(B14_16008)))})})}); put(legs_16014, f3_16029, t16734); t16734; });
(void)({ const Value t16739 = listed({listed({listed({listed({Value((num(element(A4_16034, 0.0)) - 0.01)), add(element(A4_16034, 1.0), Value(0.02))}), listed({({ const Value t16735[] = {element(A4_16034, 0.0), element(el2_16038, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16735, uint32_t(3)); }), ({ const Value t16736[] = {element(A4_16034, 1.0), element(el2_16038, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16736, uint32_t(3)); })}), el2_16038, listed({({ const Value t16737[] = {element(el2_16038, 0.0), element(W9_16036, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16737, uint32_t(3)); }), ({ const Value t16738[] = {element(el2_16038, 1.0), element(W9_16036, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16738, uint32_t(3)); })}), W9_16036}), listed({Value((0.06 * num(B14_16008))), Value((0.046 * num(B14_16008))), Value((0.036 * num(B14_16008))), Value((0.029 * num(B14_16008))), Value((0.017 * num(B14_16008)))})})}); put(arms_16015, f3_16029, t16739); t16739; });
(void)({ const Value t16743 = listed({listed({listed({Value((num(element(F6_16035, 0.0)) - 0.024)), Value((num(element(F6_16035, 1.0)) - 0.024))}), listed({add(element(F6_16035, 0.0), Value(0.02)), Value(((num(element(F6_16035, 1.0)) - 0.024) - (lift6_16039 * 0.2)))}), listed({add(element(F6_16035, 0.0), Value(0.072)), ({ const Value t16740[] = {Value(0.011), Value(((num(element(F6_16035, 1.0)) - 0.031) - lift6_16039))}; call(G.max5_1918, undefined, t16740, uint32_t(2)); })})}), listed({listed({Value((num(element(W9_16036, 0.0)) - 0.008)), Value((num(element(W9_16036, 1.0)) - 0.012))}), listed({add(element(W9_16036, 0.0), Value(0.024)), ({ const Value t16741[] = {Value(0.012), Value((num(element(W9_16036, 1.0)) - 0.02))}; call(G.max5_1918, undefined, t16741, uint32_t(2)); })}), listed({add(element(W9_16036, 0.0), Value(0.056)), ({ const Value t16742[] = {Value(0.01), Value(((num(element(W9_16036, 1.0)) - 0.025) - l2_16040))}; call(G.max5_1918, undefined, t16742, uint32_t(2)); })})})}); put(paws_16016, f3_16029, t16743); t16743; });
}
}
}
} else {
{
(void)(N8_16017->v = listed({Value(0.03), Value((0.438 + (truthy(near15_16000) ? (0.004 * num(({ const Value t16744[] = {add(Value((num(T6_15997) * 1.7)), id_15996)}; call(G.sin5_1916, undefined, t16744, uint32_t(1)); }))) : 0.0)))}));
(void)(turn8_16018 = Value(((-0.12) * num(eat_16004))));
double s2_16048 = (truthy(eat_16004) ? (num(eat_16004) * num(({ const Value t16745[] = {({ const Value t16746[] = {add(Value((num(T6_15997) * 1.25)), id_15996)}; call(G.sin5_1916, undefined, t16746, uint32_t(1)); }), Value((-0.35)), Value(0.1)}; call(G.ease_267, undefined, t16745, uint32_t(3)); }))) : 0.0);
for (Walk t16747(listed({Value(1.0), Value(0.0)})); t16747.next();) { Value f3_16049 = t16747.now();
{
double d_16050 = (truthy(f3_16049) ? 0.045 : 0.0); Value H7_16051 = listed({Value(((-0.09) + d_16050)), Value(0.105)}); Value kn_16052 = listed({Value((0.13 + d_16050)), Value((0.262 + (truthy(f3_16049) ? 0.012 : 0.0)))}); Value F6_16053 = listed({Value((0.088 + d_16050)), Value(0.045)}); Value A4_16054 = listed({Value((0.022 + (d_16050 * 0.6))), Value(0.375)});
Value W9_16055 = listed({Value((0.165 + d_16050)), Value((0.292 + (truthy(f3_16049) ? 0.012 : 0.0)))}); Value tip2_16056 = listed({Value((0.206 + d_16050)), Value(0.246)});
if (!truthy(f3_16049)) {
{
Value to2_16058 = (truthy(eat_16004) ? listed({Value(0.115), Value(0.435)}) : listed({Value(0.0), Value(0.5)})); Value k_16059 = (truthy(eat_16004) ? Value(s2_16048) : itch_16010);
(void)(W9_16055 = listed({({ const Value t16748[] = {element(W9_16055, 0.0), element(to2_16058, 0.0), k_16059}; call(G.mix3_265, undefined, t16748, uint32_t(3)); }), ({ Value t16751 = ({ const Value t16749[] = {element(W9_16055, 1.0), element(to2_16058, 1.0), k_16059}; call(G.mix3_265, undefined, t16749, uint32_t(3)); }); add(t16751, Value((truthy(itch_16010) ? ((0.014 * num(({ const Value t16750[] = {Value((num(T6_15997) * 34.0))}; call(G.sin5_1916, undefined, t16750, uint32_t(1)); }))) * num(itch_16010)) : 0.0))); })}));
(void)(tip2_16056 = listed({({ const Value t16752[] = {element(tip2_16056, 0.0), ({ Value t16753 = element(to2_16058, 0.0); add(t16753, Value((truthy(eat_16004) ? 0.042 : 0.012))); }), k_16059}; call(G.mix3_265, undefined, t16752, uint32_t(3)); }), ({ Value t16757 = ({ const Value t16754[] = {element(tip2_16056, 1.0), ({ Value t16755 = element(to2_16058, 1.0); add(t16755, Value((truthy(eat_16004) ? 0.016 : 0.04))); }), k_16059}; call(G.mix3_265, undefined, t16754, uint32_t(3)); }); add(t16757, Value((truthy(itch_16010) ? ((0.018 * num(({ const Value t16756[] = {Value((num(T6_15997) * 34.0))}; call(G.sin5_1916, undefined, t16756, uint32_t(1)); }))) * num(itch_16010)) : 0.0))); })}));
}
}
Value el2_16057 = ({ const Value t16758[] = {element(A4_16054, 0.0), element(A4_16054, 1.0), element(W9_16055, 0.0), element(W9_16055, 1.0), Value(0.15), Value(0.145), Value((-1.0))}; call(G.bend_1896, undefined, t16758, uint32_t(7)); });
(void)({ const Value t16763 = listed({listed({listed({H7_16051, listed({({ const Value t16759[] = {element(H7_16051, 0.0), element(kn_16052, 0.0), Value(0.55)}; call(G.mix3_265, undefined, t16759, uint32_t(3)); }), ({ const Value t16760[] = {element(H7_16051, 1.0), element(kn_16052, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16760, uint32_t(3)); })}), kn_16052}), listed({Value((0.085 * num(B14_16008))), Value((0.07 * num(B14_16008))), Value((0.044 * num(B14_16008)))})}), listed({listed({listed({Value((num(element(kn_16052, 0.0)) - 0.02)), add(element(kn_16052, 1.0), Value(0.008))}), listed({add(element(kn_16052, 0.0), Value(0.004)), Value((num(element(kn_16052, 1.0)) - 0.03))}), listed({add(({ const Value t16761[] = {element(kn_16052, 0.0), element(F6_16053, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16761, uint32_t(3)); }), Value(0.006)), ({ const Value t16762[] = {element(kn_16052, 1.0), element(F6_16053, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16762, uint32_t(3)); })}), F6_16053}), listed({Value((0.03 * num(B14_16008))), Value((0.042 * num(B14_16008))), Value((0.034 * num(B14_16008))), Value((0.02 * num(B14_16008)))})})}); put(legs_16014, f3_16049, t16763); t16763; });
(void)({ const Value t16768 = listed({listed({listed({A4_16054, listed({({ const Value t16764[] = {element(A4_16054, 0.0), element(el2_16057, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16764, uint32_t(3)); }), ({ const Value t16765[] = {element(A4_16054, 1.0), element(el2_16057, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16765, uint32_t(3)); })}), el2_16057, listed({({ const Value t16766[] = {element(el2_16057, 0.0), element(W9_16055, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16766, uint32_t(3)); }), ({ const Value t16767[] = {element(el2_16057, 1.0), element(W9_16055, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16767, uint32_t(3)); })}), W9_16055}), listed({Value((0.054 * num(B14_16008))), Value((0.046 * num(B14_16008))), Value((0.038 * num(B14_16008))), Value((0.031 * num(B14_16008))), Value((0.017 * num(B14_16008)))})})}); put(arms_16015, f3_16049, t16768); t16768; });
(void)({ const Value t16771 = listed({listed({listed({Value((num(element(F6_16053, 0.0)) - 0.026)), Value(0.02)}), listed({add(element(F6_16053, 0.0), Value(0.035)), Value(0.021)}), listed({add(element(F6_16053, 0.0), Value(0.1)), Value(0.013)})}), listed({W9_16055, listed({({ const Value t16769[] = {element(W9_16055, 0.0), element(tip2_16056, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16769, uint32_t(3)); }), add(({ const Value t16770[] = {element(W9_16055, 1.0), element(tip2_16056, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16770, uint32_t(3)); }), Value(0.006))}), tip2_16056})}); put(paws_16016, f3_16049, t16771); t16771; });
}
}
}
}

if (truthy(({ const Value t16772 = fine2_16001; truthy(t16772) ? t16772 : get(q2_15993, NM(394), SITE(10633)); }))) {
{
(void)({ const Value t16773 = c2_15988->v; invoke(t16773, NM(119), SITE(10634), nullptr, uint32_t(0)); });
double s2_16064 = (0.05 * num(({ const Value t16774[] = {add(Value((num(({ const Value t16775 = get(o_15992, NM(983), SITE(10635)); truthy(t16775) ? t16775 : T6_15997; })) * 1.1)), id_15996)}; call(G.sin5_1916, undefined, t16774, uint32_t(1)); })));
if (!truthy(get(q2_15993, NM(394), SITE(10636)))) {
{
if (truthy(walks2_15994)) {
(void)({ Value t16776 = c2_15988->v; Value t16777 = listed({listed({Value((-0.29)), Value(0.43)}), listed({Value((-0.335)), Value(0.462)}), listed({Value((-0.372)), Value((0.458 + (s2_16064 * 0.3)))})}); f1060(t16776, t16777, listed({Value(0.03), Value(0.03), Value(0.014)})); });
} else {
(void)({ Value t16778 = c2_15988->v; Value t16779 = listed({listed({Value((-0.21)), Value(0.05)}), listed({Value((-0.262)), Value(0.06)}), listed({Value((-0.292)), Value(0.09)})}); f1060(t16778, t16779, listed({Value(0.026), Value(0.028), Value(0.014)})); });
}
}
} else {
if (truthy(walks2_15994)) {
(void)({ Value t16780 = c2_15988->v; Value t16781 = listed({listed({Value((-0.28)), Value(0.42)}), listed({Value((-0.38)), Value(0.455)}), listed({Value((-0.475)), Value(0.56)}), listed({Value(((-0.5) + s2_16064)), Value(0.69)}), listed({Value(((-0.44) + (s2_16064 * 1.6))), Value(0.765)})}); f1060(t16780, t16781, listed({Value(0.026), Value(0.02), Value(0.016), Value(0.014), Value(0.008)})); });
} else {
(void)({ Value t16782 = c2_15988->v; Value t16783 = listed({listed({Value((-0.19)), Value(0.035)}), listed({Value((-0.32)), Value(0.02)}), listed({Value((-0.44)), Value(0.024)}), listed({Value((-0.54)), Value((0.062 + (s2_16064 * 0.4)))}), listed({Value((-0.565)), Value((0.13 + s2_16064))})}); f1060(t16782, t16783, listed({Value(0.024), Value(0.018), Value(0.015), Value(0.013), Value(0.008)})); });
}
}
(void)({ const Value t16784 = K2_15995; invoke(t16784, NM(48), SITE(10637), nullptr, uint32_t(0)); });
(void)({ const Value t16785 = K2_15995; ({ const Value t16786[] = {(truthy(get(q2_15993, NM(1006), SITE(10638))) ? base11_15998 : ({ const Value t16787[] = {base11_15998, TX(911), Value(0.12)}; call(G.blend3_1878, undefined, t16787, uint32_t(3)); }))}; invoke(t16785, NM(204), SITE(10639), t16786, uint32_t(1)); }); });
}
}
(void)({ const Value t16788 = c2_15988->v; invoke(t16788, NM(119), SITE(10640), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16014, 1.0), c2_15988);
(void)f1123(element(arms_16015, 1.0), c2_15988);
(void)({ const Value t16789 = K2_15995; invoke(t16789, NM(48), SITE(10641), nullptr, uint32_t(0)); });
(void)({ const Value t16790 = K2_15995; ({ const Value t16791[] = {far8_15999}; invoke(t16790, NM(204), SITE(10642), t16791, uint32_t(1)); }); });
if (truthy(fine2_16001)) {
(void)f1124(1.0, c2_15988, paws_16016, K2_15995, hand7_16007);
}

Value body3_16022 = (truthy(walks2_15994) ? get(q2_15993, NM(997), SITE(10643)) : get(q2_15993, NM(846), SITE(10644)));
if (truthy(fine2_16001)) {
{
(void)({ Value t16793 = c2_15988->v; ({ const double t16792 = (num(al_16003) * num(get(K2_15995, NM(452), SITE(10645)))); set(t16793, NM(30), Value(t16792), SITE(10646)); t16792; }); });
(void)({ Value t16795 = c2_15988->v; ({ const Value t16794 = get(K2_15995, NM(49), SITE(10647)); set(t16795, NM(289), t16794, SITE(10648)); t16794; }); });
(void)({ Value t16797 = c2_15988->v; ({ const double t16796 = (num(get(K2_15995, NM(1048), SITE(10649))) * 2.0); set(t16797, NM(290), Value(t16796), SITE(10650)); t16796; }); });
if (truthy(bob_16013)) {
(void)({ const Value t16798 = c2_15988->v; ({ const Value t16799[] = {Value(0.0), Value(bob_16013)}; invoke(t16798, NM(187), SITE(10651), t16799, uint32_t(2)); }); });
}
(void)({ const Value t16800 = c2_15988->v; ({ const Value t16801[] = {body3_16022}; invoke(t16800, NM(291), SITE(10652), t16801, uint32_t(1)); }); });
if (truthy(bob_16013)) {
(void)({ const Value t16802 = c2_15988->v; ({ const Value t16803[] = {Value(0.0), Value((-bob_16013))}; invoke(t16802, NM(187), SITE(10653), t16803, uint32_t(2)); }); });
}
(void)({ const Value t16804 = al_16003; set(c2_15988->v, NM(30), t16804, SITE(10654)); t16804; });
(void)({ const Value t16805 = c2_15988->v; invoke(t16805, NM(119), SITE(10655), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16014, 0.0), c2_15988);
if (truthy(walks2_15994)) {
(void)f1123(element(arms_16015, 0.0), c2_15988);
}
(void)({ const Value t16806 = K2_15995; invoke(t16806, NM(48), SITE(10656), nullptr, uint32_t(0)); });
(void)f1125(c2_15988, walks2_15994, bob_16013, eat_16004, N8_16017, B14_16008);
(void)({ const Value t16807 = K2_15995; invoke(t16807, NM(48), SITE(10657), nullptr, uint32_t(0)); });
}
}
Box* A3_16023 = box(al_16003);

if (truthy(bob_16013)) {
(void)({ const Value t16808 = c2_15988->v; ({ const Value t16809[] = {Value(0.0), Value(bob_16013)}; invoke(t16808, NM(187), SITE(10658), t16809, uint32_t(2)); }); });
}
(void)({ Value t16810 = add(TX(74), Value(walks2_15994)); Value t16811 = listed({Value((-0.4)), Value((-0.02)), Value(0.34), Value(0.56)}); f1126(t16810, t16811, Value(function(w1128, "", 0, {base11_15998, Value(reinterpret_cast<uint64_t>(c2_15988), 0), body3_16022, fine2_16001, Value(walks2_15994)}, 2)), c2_15988, q2_15993, base11_15998, fine2_16001, near15_16000, close3_16002, al_16003, A3_16023, K2_15995); });
if (truthy(bob_16013)) {
(void)({ const Value t16812 = c2_15988->v; ({ const Value t16813[] = {Value(0.0), Value((-bob_16013))}; invoke(t16812, NM(187), SITE(10659), t16813, uint32_t(2)); }); });
}
if (truthy(({ const Value t16815 = ({ const Value t16814 = get(q2_15993, NM(1006), SITE(10660)); !truthy(t16814) ? t16814 : fine2_16001; }); !truthy(t16815) ? t16815 : Value(walks2_15994); }))) {
{
(void)({ const Value t16816 = c2_15988->v; invoke(t16816, NM(119), SITE(10661), nullptr, uint32_t(0)); });
(void)({ const Value t16817 = c2_15988->v; ({ const Value t16818[] = {Value((-0.318)), Value((0.372 + bob_16013)), Value(0.017), Value(0.03), Value(0.25), Value(0.0), Value(G.TAU18_1915)}; invoke(t16817, NM(324), SITE(10662), t16818, uint32_t(7)); }); });
(void)({ const Value t16819 = K2_15995; ({ const Value t16820[] = {({ const Value t16821[] = {red_16005, base11_15998, Value(0.25)}; call(G.blend3_1878, undefined, t16821, uint32_t(3)); })}; invoke(t16819, NM(204), SITE(10663), t16820, uint32_t(1)); }); });
}
}
(void)({ const Value t16822 = c2_15988->v; invoke(t16822, NM(119), SITE(10664), nullptr, uint32_t(0)); });
(void)f1123(element(legs_16014, 0.0), c2_15988);
if (truthy(walks2_15994)) {
(void)f1123(element(arms_16015, 0.0), c2_15988);
}
(void)({ const Value t16823 = K2_15995; ({ const Value t16824[] = {base11_15998}; invoke(t16823, NM(204), SITE(10665), t16824, uint32_t(1)); }); });
if (truthy(fine2_16001)) {
(void)({ const Value t16825 = K2_15995; ({ const Value t16826[] = {Value((truthy(walks2_15994) ? 0.42 : 0.34)), Value(0.3)}; invoke(t16825, NM(1052), SITE(10666), t16826, uint32_t(2)); }); });
}
if (truthy(close3_16002)) {
{
(void)({ const Value t16827 = c2_15988->v; invoke(t16827, NM(119), SITE(10667), nullptr, uint32_t(0)); });
if (truthy(walks2_15994)) {
{
(void)({ const Value t16828 = c2_15988->v; ({ const Value t16829[] = {Value((-0.13)), Value((0.3 + bob_16013))}; invoke(t16828, NM(326), SITE(10668), t16829, uint32_t(2)); }); });
(void)({ const Value t16830 = c2_15988->v; ({ const Value t16831[] = {Value((-0.115)), Value((0.38 + bob_16013)), Value((-0.17)), Value((0.42 + bob_16013))}; invoke(t16830, NM(327), SITE(10669), t16831, uint32_t(4)); }); });
(void)({ const Value t16832 = c2_15988->v; ({ const Value t16833[] = {Value(0.125), Value((0.3 + bob_16013))}; invoke(t16832, NM(326), SITE(10670), t16833, uint32_t(2)); }); });
(void)({ const Value t16834 = c2_15988->v; ({ const Value t16835[] = {Value(0.115), Value((0.38 + bob_16013)), Value(0.16), Value((0.43 + bob_16013))}; invoke(t16834, NM(327), SITE(10671), t16835, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t16836 = c2_15988->v; ({ const Value t16837[] = {Value((-0.165)), Value(0.17)}; invoke(t16836, NM(326), SITE(10672), t16837, uint32_t(2)); }); });
(void)({ const Value t16838 = c2_15988->v; ({ const Value t16839[] = {Value((-0.09)), Value(0.235), Value(0.06), Value(0.262)}; invoke(t16838, NM(327), SITE(10673), t16839, uint32_t(4)); }); });
(void)({ const Value t16840 = c2_15988->v; ({ const Value t16841[] = {Value(0.02), Value(0.1)}; invoke(t16840, NM(326), SITE(10674), t16841, uint32_t(2)); }); });
(void)({ const Value t16842 = c2_15988->v; ({ const Value t16843[] = {Value(0.045), Value(0.15), Value(0.092), Value(0.18)}; invoke(t16842, NM(327), SITE(10675), t16843, uint32_t(4)); }); });
}
}
(void)({ const Value t16844 = K2_15995; ({ const Value t16845[] = {TX(1024), Value(0.006)}; invoke(t16844, NM(451), SITE(10676), t16845, uint32_t(2)); }); });
}
}
(void)f1125(c2_15988, walks2_15994, bob_16013, eat_16004, N8_16017, B14_16008);
(void)({ const Value t16846 = K2_15995; ({ const Value t16847[] = {base11_15998}; invoke(t16846, NM(204), SITE(10677), t16847, uint32_t(1)); }); });
if (truthy(fine2_16001)) {
(void)f1124(0.0, c2_15988, paws_16016, K2_15995, hand7_16007);
}
bool front7_16025 = less(look7_16009, Value(0.5), 1); double sq_16026 = (less(look7_16009, Value(0.0), 1) ? (front7_16025 ? (0.55 + ((0.45 * (num(look7_16009) - 0.5)) * 2.0)) : (1.0 - (num(look7_16009) * 0.8))) : 1.0); double hs_16027 = ({ double t16848 = (truthy(get(K2_15995, NM(1050), SITE(10678))) ? 1.24 : 1.0); (t16848 * (truthy(get(q2_15993, NM(1006), SITE(10679))) ? 1.06 : 1.04)); });
(void)({ const Value t16849 = c2_15988->v; invoke(t16849, NM(35), SITE(10680), nullptr, uint32_t(0)); });
(void)({ const Value t16850 = c2_15988->v; ({ const Value t16851[] = {element(N8_16017->v, 0.0), element(N8_16017->v, 1.0)}; invoke(t16850, NM(187), SITE(10681), t16851, uint32_t(2)); }); });
if (front7_16025) {
(void)({ const Value t16852 = c2_15988->v; ({ const Value t16853[] = {Value(0.022), Value(0.0)}; invoke(t16852, NM(187), SITE(10682), t16853, uint32_t(2)); }); });
} else {
(void)({ const Value t16854 = c2_15988->v; ({ const Value t16855[] = {turn8_16018}; invoke(t16854, NM(279), SITE(10683), t16855, uint32_t(1)); }); });
}
(void)({ const Value t16856 = c2_15988->v; ({ const Value t16857[] = {Value((hs_16027 * sq_16026)), Value(hs_16027)}; invoke(t16856, NM(188), SITE(10684), t16857, uint32_t(2)); }); });
if (front7_16025) {
(void)f1130(c2_15988->v, K2_15995, q2_15993, skin4_16006, base11_15998);
} else {
{
(void)({ Value t16859 = ({ Value t16858 = add(TX(975), skin4_16006); add(t16858, get(K2_15995, NM(49), SITE(10685))); }); Value t16860 = listed({Value((-0.14)), Value((-0.1)), Value(0.17), Value(0.22)}); f1126(t16859, t16860, Value(function(w1129, "", 0, {q2_15993, Value(reinterpret_cast<uint64_t>(A3_16023), 0), K2_15995, Value(reinterpret_cast<uint64_t>(c2_15988), 0), fine2_16001, base11_15998, m0_15991, skin4_16006, near15_16000}, 2)), c2_15988, q2_15993, base11_15998, fine2_16001, near15_16000, close3_16002, al_16003, A3_16023, K2_15995); });
(void)({ const Value t16861 = K2_15995; ({ const Value t16862[] = {Value(0.074), Value(0.1), Value(0.0098), TX(1025)}; invoke(t16861, NM(287), SITE(10686), t16862, uint32_t(4)); }); });
if (truthy(near15_16000)) {
{
(void)({ const Value t16863 = c2_15988->v; invoke(t16863, NM(119), SITE(10687), nullptr, uint32_t(0)); });
(void)({ const Value t16864 = c2_15988->v; ({ const Value t16865[] = {Value(0.121), Value(0.056)}; invoke(t16864, NM(326), SITE(10688), t16865, uint32_t(2)); }); });
(void)({ const Value t16866 = c2_15988->v; ({ const Value t16867[] = {Value(0.114), Value(0.05)}; invoke(t16866, NM(276), SITE(10689), t16867, uint32_t(2)); }); });
(void)({ const Value t16868 = K2_15995; ({ const Value t16869[] = {TX(1026), Value(0.006)}; invoke(t16868, NM(451), SITE(10690), t16869, uint32_t(2)); }); });
double op_16074 = (truthy(eat_16004) ? (0.006 * num(add(Value(1.0), ({ const Value t16870[] = {Value((num(T6_15997) * 9.0))}; call(G.sin5_1916, undefined, t16870, uint32_t(1)); })))) : 0.0);
(void)({ const Value t16871 = c2_15988->v; invoke(t16871, NM(119), SITE(10691), nullptr, uint32_t(0)); });
(void)({ const Value t16872 = c2_15988->v; ({ const Value t16873[] = {Value((truthy(get(q2_15993, NM(1006), SITE(10692))) ? 0.127 : 0.135)), Value(0.026)}; invoke(t16872, NM(326), SITE(10693), t16873, uint32_t(2)); }); });
(void)({ const Value t16874 = c2_15988->v; ({ const Value t16875[] = {Value(0.108), Value((0.013 - op_16074)), Value(0.088), Value(0.023)}; invoke(t16874, NM(327), SITE(10694), t16875, uint32_t(4)); }); });
(void)({ const Value t16876 = K2_15995; ({ const Value t16877[] = {TX(1027), Value(0.0055)}; invoke(t16876, NM(451), SITE(10695), t16877, uint32_t(2)); }); });
(void)({ const Value t16878 = c2_15988->v; invoke(t16878, NM(119), SITE(10696), nullptr, uint32_t(0)); });
(void)({ const Value t16879 = c2_15988->v; ({ const Value t16880[] = {Value(0.087), Value(0.088)}; invoke(t16879, NM(326), SITE(10697), t16880, uint32_t(2)); }); });
(void)({ const Value t16881 = c2_15988->v; ({ const Value t16882[] = {Value(0.08), Value(0.076), Value(0.067), Value(0.077)}; invoke(t16881, NM(327), SITE(10698), t16882, uint32_t(4)); }); });
(void)({ const Value t16883 = K2_15995; ({ const Value t16884[] = {TX(1028), Value(0.005)}; invoke(t16883, NM(451), SITE(10699), t16884, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t16885 = c2_15988->v; invoke(t16885, NM(40), SITE(10700), nullptr, uint32_t(0)); });
if (!truthy(walks2_15994)) {
{
(void)({ const Value t16886 = c2_15988->v; invoke(t16886, NM(119), SITE(10701), nullptr, uint32_t(0)); });
(void)f1123(element(arms_16015, 0.0), c2_15988);
(void)({ const Value t16887 = K2_15995; invoke(t16887, NM(48), SITE(10702), nullptr, uint32_t(0)); });
(void)({ const Value t16888 = K2_15995; ({ const Value t16889[] = {base11_15998}; invoke(t16888, NM(204), SITE(10703), t16889, uint32_t(1)); }); });
(void)({ const Value t16890 = K2_15995; ({ const Value t16891[] = {Value(0.4), Value(0.22)}; invoke(t16890, NM(1052), SITE(10704), t16891, uint32_t(2)); }); });
if (truthy(fine2_16001)) {
{
(void)({ const Value t16892 = c2_15988->v; invoke(t16892, NM(119), SITE(10705), nullptr, uint32_t(0)); });
(void)({ Value t16893 = c2_15988->v; Value t16894 = element(element(paws_16016, 0.0), 1.0); f1060(t16893, t16894, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t16895 = K2_15995; ({ const Value t16896[] = {hand7_16007}; invoke(t16895, NM(204), SITE(10706), t16896, uint32_t(1)); }); });
if (truthy(({ const bool t16897 = less(eat_16004, Value(0.3), 1); !t16897 ? Value(t16897) : near15_16000; }))) {
{
Value t_16075 = element(element(element(paws_16016, 0.0), 1.0), 2.0);
(void)({ const Value t16898 = c2_15988->v; invoke(t16898, NM(119), SITE(10707), nullptr, uint32_t(0)); });
(void)({ const Value t16899 = c2_15988->v; ({ const Value t16900[] = {add(element(t_16075, 0.0), Value(0.004)), add(element(t_16075, 1.0), Value(0.004)), Value(0.017), Value(0.0), Value(G.TAU18_1915)}; invoke(t16899, NM(275), SITE(10708), t16900, uint32_t(5)); }); });
(void)({ const Value t16901 = K2_15995; ({ const Value t16902[] = {({ const Value t16903 = K2_15995; ({ const Value t16904[] = {TX(1029)}; invoke(t16903, NM(193), SITE(10709), t16904, uint32_t(1)); }); })}; invoke(t16901, NM(204), SITE(10710), t16902, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(close3_16002)) {
for (Walk t16905(({ const Value t16906 = element(paws_16016, 0.0); ({ const Value t16907[] = {Value(0.0), Value((truthy(walks2_15994) ? 2.0 : 1.0))}; invoke(t16906, NM(74), SITE(10711), t16907, uint32_t(2)); }); })); t16905.next();) { Value p_16076 = t16905.now();
{
(void)({ const Value t16908 = c2_15988->v; invoke(t16908, NM(119), SITE(10712), nullptr, uint32_t(0)); });
for (Walk t16909(listed({Value(0.0), Value(0.014)})); t16909.next();) { Value e_16077 = t16909.now();
{
(void)({ const Value t16910 = c2_15988->v; ({ const Value t16911[] = {Value(((num(element(element(p_16076, 2.0), 0.0)) - num(e_16077)) - 0.022)), add(element(element(p_16076, 2.0), 1.0), Value(0.009))}; invoke(t16910, NM(326), SITE(10713), t16911, uint32_t(2)); }); });
(void)({ const Value t16912 = c2_15988->v; ({ const Value t16913[] = {Value(((num(element(element(p_16076, 2.0), 0.0)) - num(e_16077)) - 0.006)), Value((num(element(element(p_16076, 2.0), 1.0)) - 0.004))}; invoke(t16912, NM(276), SITE(10714), t16913, uint32_t(2)); }); });
}
}
(void)({ const Value t16914 = K2_15995; ({ const Value t16915[] = {TX(1030), Value(0.004)}; invoke(t16914, NM(451), SITE(10715), t16915, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16916 = c2_15988->v; invoke(t16916, NM(40), SITE(10716), nullptr, uint32_t(0)); });
return undefined;
}
// function 61393
Value w1175(const Call& c) { (void)c;     Value u2_16501 = c[0]; 
return Value(equal(get(u2_16501, NM(152), SITE(11567)), TX(596)));
}
// price 62682
Value f1260(Value K2_17006, Value i_17007, Value B14_17008, Value T6_17009, Value x_17010) { 
(void)({ const Value t19441 = B14_17008; ({ const Value t19442[] = {Value((num(x_17010) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19443 = T6_17009; ({ const Value t19444[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19443, NM(876), SITE(12347), t19444, uint32_t(1)); }); })}; invoke(t19441, NM(120), SITE(12348), t19442, uint32_t(5)); }); });
(void)({ const Value t19445 = B14_17008; ({ const Value t19446[] = {add(x_17010, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t19447 = T6_17009; ({ const Value t19448[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t19447, NM(876), SITE(12349), t19448, uint32_t(1)); }); })}; invoke(t19445, NM(120), SITE(12350), t19446, uint32_t(5)); }); });
(void)({ const Value t19449 = B14_17008; ({ const Value t19450[] = {Value((num(x_17010) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t19451 = T6_17009; ({ const Value t19452[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t19451, NM(876), SITE(12351), t19452, uint32_t(1)); }); })}; invoke(t19449, NM(120), SITE(12352), t19450, uint32_t(5)); }); });
(void)({ const Value t19453 = B14_17008; ({ const Value t19454[] = {Value((num(x_17010) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t19455 = K2_17006; ({ const Value t19456[] = {({ const Value t19457 = T6_17009; ({ const Value t19458[] = {get(T6_17009, NM(1079), SITE(12353))}; invoke(t19457, NM(876), SITE(12354), t19458, uint32_t(1)); }); })}; invoke(t19455, NM(555), SITE(12355), t19456, uint32_t(1)); }); }), Value(false)}; invoke(t19453, NM(120), SITE(12356), t19454, uint32_t(6)); }); });
bool m3_17011 = equal(get(get(K2_17006, NM(268), SITE(12357)), NM(1077), SITE(12358)), TX(1106)); Value l_17012 = listed({get(i_17007, NM(743), SITE(12359)), add(get(i_17007, NM(743), SITE(12360)), Value(0.09)), Value((num(get(i_17007, NM(743), SITE(12361))) - 0.08))});
(void)({ const Value t19459 = l_17012; ({ const Value t19460[] = {Value(function(w1261, "", 2, {B14_17008, K2_17006, i_17007, Value(m3_17011), x_17010}, 2))}; invoke(t19459, NM(21), SITE(12362), t19460, uint32_t(1)); }); });
return undefined;
}
Value w1260(const Call& c) { (void)c;  return Value(f1260(c[0], c[1], c[2], c[3], c[4])); }
// far8 63253
Value f1268(Value X_17069, Value i_17042) { Globals& G = *now_; 
double d_17070 = std::fabs((num(X_17069) - num(get(i_17042, NM(103), SITE(12489)))));
return ({ const Value t19604[] = {Value(G.KERB3_2117), ({ const Value t19605[] = {Value(d_17070)}; call(G.fork_2005, undefined, t19605, uint32_t(1)); }), ({ const Value t19606[] = {Value(d_17070), Value(44.0), Value(78.0)}; call(G.ease_267, undefined, t19606, uint32_t(3)); })}; call(G.mix3_265, undefined, t19604, uint32_t(3)); });
}
Value w1268(const Call& c) { (void)c; const Value i_17042 = c.fn->held_()[0]; return Value(f1268(c[0], i_17042)); }
// function 63338
Value w1285(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17109 = c.fn->held_()[0]; const Value P15_17110 = c.fn->held_()[1]; const Value warm16_17115 = c.fn->held_()[2]; const Value i_17098 = c.fn->held_()[3];  Value K3_17137 = c[0]; Value B14_17138 = c[1]; 
return ({ const Value t19701 = ({ const Value t19700 = get(look7_17109, NM(713), SITE(12549)); truthy(t19700) ? t19700 : G.house_7480; }); ({ const Value t19702[] = {K3_17137, B14_17138, look7_17109, P15_17110, warm16_17115, i_17098, G.WC_2107}; call(t19701, undefined, t19702, uint32_t(7)); }); });
}
// function 63506
Value w1313(const Call& c) { (void)c;   const Value a2_17257 = c.fn->held_()[0]; const Value b_17258 = c.fn->held_()[1];  Value y_17263 = c[0]; 
return listed({listed({a2_17257, y_17263}), listed({b_17258, y_17263})});
}
// function 63935
static Sleeper g1341(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17370 = c[0]; 
const Value t20573 = listOf(({ const Value t20572[] = {S44_17370, listed({TX(1119), TX(1126), TX(53)}), Value(2.0)}; call(G.group2_2133, undefined, t20572, uint32_t(3)); })); Value a2_17371 = element(t20573, 0.0); Value b_17372 = element(t20573, 1.0);
(void)(co_await Each{({ const Value t20574 = S44_17370; ({ const Value t20575[] = {({ const Value t20576 = a2_17371; ({ const Value t20577[] = {add(get(S44_17370, NM(7), SITE(12979)), Value(0.5)), get(S44_17370, NM(493), SITE(12980))}; invoke(t20576, NM(1127), SITE(12981), t20577, uint32_t(2)); }); }), ({ const Value t20578 = b_17372; ({ const Value t20579[] = {Value((num(get(S44_17370, NM(7), SITE(12982))) - 0.5)), get(S44_17370, NM(493), SITE(12983))}; invoke(t20578, NM(1127), SITE(12984), t20579, uint32_t(2)); }); })}; invoke(t20574, NM(292), SITE(12985), t20575, uint32_t(2)); }); })});
(void)({ const double t20580 = (-1.0); set(a2_17371, NM(370), Value(t20580), SITE(12986)); t20580; });
(void)({ const double t20581 = 1.0; set(b_17372, NM(370), Value(t20581), SITE(12987)); t20581; });
(void)({ const Value t20582 = S44_17370; ({ const Value t20583[] = {TX(1386), Value((-20.0)), a2_17371}; invoke(t20582, NM(1113), SITE(12988), t20583, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20584 = S44_17370; ({ const Value t20585[] = {({ const Value t20586 = a2_17371; ({ const Value t20587[] = {TX(1390), Value(1.0), made(SHAPE(181), {TX(1148)})}; invoke(t20586, NM(1131), SITE(12989), t20587, uint32_t(3)); }); }), ({ const Value t20588 = b_17372; ({ const Value t20589[] = {TX(1390), Value(1.0), made(SHAPE(181), {TX(1148)})}; invoke(t20588, NM(1131), SITE(12990), t20589, uint32_t(3)); }); })}; invoke(t20584, NM(292), SITE(12991), t20585, uint32_t(2)); }); })});
{ double i_17373 = 0.0;
for (; (i_17373 < 4.0); (i_17373 = (i_17373 + 1.0))) {
{
(void)(co_await Each{({ const Value t20591 = S44_17370; ({ const Value t20592[] = {({ const Value t20593 = a2_17371; ({ const Value t20594[] = {(truthy(double(i32(i_17373) & i32(1.0))) ? TX(1179) : TX(1121)), ({ const Value t20595 = S44_17370; ({ const Value t20596[] = {Value(3.0), Value(6.0)}; invoke(t20595, NM(126), SITE(12992), t20596, uint32_t(2)); }); }), made(SHAPE(181), {TX(1148)})}; invoke(t20593, NM(1131), SITE(12993), t20594, uint32_t(3)); }); }), ({ const Value t20597 = b_17372; ({ const Value t20598[] = {(truthy(double(i32(i_17373) & i32(1.0))) ? TX(1121) : TX(497)), ({ const Value t20599 = S44_17370; ({ const Value t20600[] = {Value(3.0), Value(6.0)}; invoke(t20599, NM(126), SITE(12994), t20600, uint32_t(2)); }); }), made(SHAPE(181), {TX(1148)})}; invoke(t20597, NM(1131), SITE(12995), t20598, uint32_t(3)); }); })}; invoke(t20591, NM(292), SITE(12996), t20592, uint32_t(2)); }); })});
if (truthy(({ const Value t20601 = S44_17370; ({ const Value t20602[] = {Value(0.4)}; invoke(t20601, NM(124), SITE(12997), t20602, uint32_t(1)); }); }))) {
(void)({ const Value t20603 = S44_17370; ({ const Value t20604[] = {TX(1180), Value((-20.0)), a2_17371}; invoke(t20603, NM(1113), SITE(12998), t20604, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t20605 = a2_17371; ({ const Value t20606[] = {TX(1121), Value(3.0), made(SHAPE(181), {TX(1148)})}; invoke(t20605, NM(1131), SITE(12999), t20606, uint32_t(3)); }); })});
(void)({ const Value t20607 = S44_17370; ({ const Value t20608[] = {TX(1391), Value((-20.0)), a2_17371}; invoke(t20607, NM(1113), SITE(13000), t20608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20609 = S44_17370; ({ const Value t20610[] = {({ const Value t20611 = a2_17371; ({ const Value t20612[] = {Value(1.0)}; invoke(t20611, NM(143), SITE(13001), t20612, uint32_t(1)); }); }), ({ const Value t20613 = b_17372; ({ const Value t20614[] = {Value((-1.0))}; invoke(t20613, NM(143), SITE(13002), t20614, uint32_t(1)); }); })}; invoke(t20609, NM(292), SITE(13003), t20610, uint32_t(2)); }); })});
co_return undefined;
}
Value w1341(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1341(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64060
Value w1366(const Call& c) { (void)c;   const Value S44_17421 = c.fn->held_()[0];  Value a2_17424 = c[0]; Value i_17425 = c[1]; 
return ({ const Value t20876 = a2_17424; ({ const Value t20877[] = {add(get(S44_17421, NM(7), SITE(13178)), i_17425), get(S44_17421, NM(493), SITE(13179))}; invoke(t20876, NM(1127), SITE(13180), t20877, uint32_t(2)); }); });
}
// function 64264
Value w1405(const Call& c) { (void)c;     Value S44_17498 = c[0]; 
return ({ Obj* t21311 = object(4); copyInto(t21311, ({ const Value t21312 = S44_17498; ({ const Value t21313[] = {({ const Value t21314 = S44_17498; ({ const Value t21315[] = {TX(1119), TX(1342), TX(1165)}; invoke(t21314, NM(1128), SITE(13469), t21315, uint32_t(3)); }); })}; invoke(t21312, NM(425), SITE(13470), t21313, uint32_t(1)); }); })); t21311->put(NM(462), Value(1.0)); t21311->put(NM(466), Value(1.0)); t21311->put(NM(286), Value(1.0)); Value{t21311}; });
}
// cuff 64989
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17749 = c[0]; Value c2_17750 = c[1]; Value r4_17751 = c[2]; 
(void)(co_await Each{({ const Value t22842 = c2_17750; ({ const Value t22843[] = {Value(({ Value t22844 = get(r4_17751, NM(7), SITE(14526)); (num(t22844) - (num(get(r4_17751, NM(370), SITE(14527))) * 0.55)); })), get(r4_17751, NM(493), SITE(14528)), made(SHAPE(281), {Value(true)})}; invoke(t22842, NM(1127), SITE(14529), t22843, uint32_t(3)); }); })});
(void)({ const double t22846 = (({ Value t22845 = get(r4_17751, NM(7), SITE(14530)); less(t22845, get(c2_17750, NM(7), SITE(14531)), 1); }) ? 1.0 : (-1.0)); set(c2_17750, NM(370), Value(t22846), SITE(14532)); t22846; });
(void)({ const Value t22847 = get(c2_17750, NM(370), SITE(14533)); set(r4_17751, NM(370), t22847, SITE(14534)); t22847; });
(void)({ const Value t22848 = S44_17749; ({ const Value t22849[] = {TX(1516), Value((-16.0)), r4_17751}; invoke(t22848, NM(1113), SITE(14535), t22849, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22850 = S44_17749; ({ const Value t22851[] = {({ const Value t22852 = c2_17750; ({ const Value t22853[] = {TX(1517), Value(3.0)}; invoke(t22852, NM(1131), SITE(14536), t22853, uint32_t(2)); }); }), ({ const Value t22854 = r4_17751; ({ const Value t22855[] = {TX(1518), Value(3.0)}; invoke(t22854, NM(1131), SITE(14537), t22855, uint32_t(2)); }); })}; invoke(t22850, NM(292), SITE(14538), t22851, uint32_t(2)); }); })});
(void)({ const Value t22857 = ({ const Value t22856 = TX(1518); set(r4_17751, NM(361), t22856, SITE(14539)); t22856; }); set(r4_17751, NM(723), t22857, SITE(14540)); t22857; });
(void)({ const double t22858 = 0.0; set(r4_17751, NM(896), Value(t22858), SITE(14541)); t22858; });
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64999
Value w1525(const Call& c) { (void)c;   const Value S44_17752 = c.fn->held_()[0]; const Value v_17755 = c.fn->held_()[1];  Value r4_17756 = c[0]; Value i_17757 = c[1]; 
return ({ const Value t22880 = Value(function(w1526, "", 0, {S44_17752, i_17757, r4_17756, v_17755}, 0)); call(t22880, undefined, nullptr, uint32_t(0)); });
}
// function 65503
static Sleeper g1595(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17883 = c.fn->held_()[0]; Box* c2_17887 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D11_17885 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24097 = S44_17883; ({ const Value t24098[] = {Value(0.4)}; invoke(t24097, NM(1069), SITE(15367), t24098, uint32_t(1)); }); })});
(void)({ const bool t24099 = false; set(c2_17887->v, NM(1158), Value(t24099), SITE(15368)); t24099; });
if (truthy(get(c2_17887->v, NM(664), SITE(15369)))) {
(void)(co_await Each{({ const Value t24100 = c2_17887->v; ({ const Value t24101[] = {D11_17885, get(G.Z_2151, NM(496), SITE(15370)), made(SHAPE(281), {Value(true)})}; invoke(t24100, NM(1127), SITE(15371), t24101, uint32_t(3)); }); })});
}
(void)({ const Value t24102 = D11_17885; set(c2_17887->v, NM(7), t24102, SITE(15372)); t24102; });
(void)({ Value t24104 = c2_17887->v; ({ const Value t24103 = get(G.Z_2151, NM(496), SITE(15373)); set(t24104, NM(493), t24103, SITE(15374)); t24103; }); });
(void)({ const double t24105 = (-1.0); set(c2_17887->v, NM(370), Value(t24105), SITE(15375)); t24105; });
co_return undefined;
}
Value w1595(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1595(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65906
Value w1626(const Call& c) { (void)c;   const Value S44_17988 = c.fn->held_()[0];  Value a2_17992 = c[0]; Value i_17993 = c[1]; 
return ({ const Value t24898 = Value(function(w1627, "", 0, {a2_17992, S44_17988, i_17993}, 0)); call(t24898, undefined, nullptr, uint32_t(0)); });
}
// moonRest 66973
Value f1752(Value P15_18324) { Globals& G = *now_; 

(void)({ Value t26977 = made(SHAPE(347), {listed({TX(1116), TX(1125), TX(501)}), Value(1.0)}); f1753(TX(1686), 0.0, t26977, Value(function(w1756, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26978 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(6.0)}); f1753(TX(1687), 0.0, t26978, Value(function(w1757, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26979 = made(SHAPE(348), {listed({TX(1116), TX(1125), TX(272)}), Value(8.0)}); f1753(TX(1688), 1.0, t26979, Value(function(w1758, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26980 = made(SHAPE(348), {listed({TX(501), TX(1125), TX(1116)}), Value(4.0)}); f1753(TX(1689), 1.0, t26980, Value(function(w1759, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26982 = made(SHAPE(349), {TX(1109)}); f1754(TX(1690), 0.0, t26982, ({ const Value t26981[] = {made(SHAPE(339), {listed({TX(1119), TX(1342), TX(1399), TX(1168), TX(1165)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1123), TX(1691)}), listed({TX(1463), TX(1074), TX(1692)}), listed({TX(1463), TX(1259), TX(1693)})})})}; call(G.meal_2141, undefined, t26981, uint32_t(1)); }), P15_18324); });
(void)({ Value t26984 = made(SHAPE(349), {TX(1109)}); f1754(TX(1694), 0.0, t26984, ({ const Value t26983[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119), TX(1342)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1463), TX(1259), TX(1695)}), listed({TX(1619), TX(1123), TX(865)})})})}; call(G.meal_2141, undefined, t26983, uint32_t(1)); }), P15_18324); });
(void)({ Value t26986 = made(SHAPE(349), {TX(1109)}); f1754(TX(1696), 0.0, t26986, ({ const Value t26985[] = {made(SHAPE(350), {listed({TX(1126), TX(1441), TX(1135)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1619), TX(1279), TX(1697)}), listed({TX(1463), TX(1140), TX(1283)})})})}; call(G.meal_2141, undefined, t26985, uint32_t(1)); }), P15_18324); });
(void)({ Value t26988 = made(SHAPE(349), {TX(1109)}); f1754(TX(1698), 1.0, t26988, ({ const Value t26987[] = {made(SHAPE(350), {listed({TX(53), TX(1118), TX(1119)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1464), TX(1139)}), listed({TX(1320), TX(1139)}), listed({TX(1463), TX(1140), TX(1693)})})})}; call(G.meal_2141, undefined, t26987, uint32_t(1)); }), P15_18324); });
(void)({ Value t26989 = made(SHAPE(349), {TX(1109)}); f1754(TX(1699), 0.0, t26989, Value(function(w1760, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26990 = made(SHAPE(349), {TX(1109)}); f1754(TX(1700), 0.0, t26990, Value(function(w1761, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26991 = made(SHAPE(349), {TX(1109)}); f1754(TX(1701), 2.0, t26991, Value(function(w1762, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26992 = made(SHAPE(351), {TX(501), Value(1.0), TX(1703)}); f1754(TX(1702), 1.0, t26992, Value(function(w1763, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26993 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17297)), TX(501), Value(1.0)}); f1754(TX(1704), 0.0, t26993, Value(function(w1764, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26994 = made(SHAPE(352), {Value((num(get(G.WC_2107, NM(1073), SITE(17298))) - 2.0)), TX(501), Value(1.0)}); f1754(TX(1705), 0.0, t26994, Value(function(w1765, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26995 = made(SHAPE(352), {get(G.WC_2107, NM(129), SITE(17299)), TX(501), Value(1.0)}); f1754(TX(1706), 0.0, t26995, Value(function(w1769, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26996 = made(SHAPE(352), {Value(G.BOARD2_2110), TX(501), Value(1.0)}); f1754(TX(1707), 0.0, t26996, Value(function(w1770, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26997 = made(SHAPE(352), {Value(G.SCOPE_2111), TX(272), Value(1.0)}); f1754(TX(1708), 0.0, t26997, Value(function(w1775, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26998 = made(SHAPE(348), {TX(272), Value(3.0)}); f1754(TX(1709), 0.0, t26998, Value(function(w1776, "", 1, {}, 0)), P15_18324); });
(void)({ Value t26999 = made(SHAPE(348), {listed({TX(501), TX(1145), TX(1125)}), Value(2.4)}); f1754(TX(1710), 0.0, t26999, Value(function(w1779, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27000 = made(SHAPE(348), {listed({TX(272), TX(1116)}), Value(3.4)}); f1754(TX(1711), 0.0, t27000, Value(function(w1780, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27001 = made(SHAPE(348), {TX(272), Value(8.0)}); f1754(TX(1712), 0.0, t27001, Value(function(w1781, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27002 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1713), 1.0, t27002, Value(function(w1785, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27003 = made(SHAPE(348), {TX(272), Value(4.6)}); f1754(TX(1714), 1.0, t27003, Value(function(w1790, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27004 = made(SHAPE(348), {TX(272), Value(4.0)}); f1754(TX(1715), 1.0, t27004, Value(function(w1796, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27005 = made(SHAPE(352), {get(G.WC_2107, NM(1073), SITE(17300)), TX(501), Value(1.0)}); f1754(TX(1716), 2.0, t27005, Value(function(w1797, "", 1, {}, 0)), P15_18324); });
(void)({ Value t27006 = made(SHAPE(353), {TX(1109), Value(true), TX(1718)}); f1754(TX(1717), 3.0, t27006, Value(function(w1798, "", 1, {}, 0)), P15_18324); });
return undefined;
}
// function 68786
static Sleeper g1823(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18589 = c[0]; 
Value a2_18590 = ({ const Value t28638 = S44_18589; ({ const Value t28639[] = {TX(1126), TX(13)}; invoke(t28638, NM(1129), SITE(18351), t28639, uint32_t(2)); }); }); Value t_18591 = ({ const Value t28640 = S44_18589; ({ const Value t28641[] = {TX(1768), add(get(S44_18589, NM(7), SITE(18352)), Value(0.9)), get(S44_18589, NM(493), SITE(18353))}; invoke(t28640, NM(411), SITE(18354), t28641, uint32_t(3)); }); }); Value u_18592 = ({ const Value t28642 = S44_18589; ({ const Value t28643[] = {TX(1768), add(get(S44_18589, NM(7), SITE(18355)), Value(1.25)), add(get(S44_18589, NM(493), SITE(18356)), Value(0.02)), made(SHAPE(279), {TX(1769)})}; invoke(t28642, NM(411), SITE(18357), t28643, uint32_t(4)); }); });
(void)({ const bool t28645 = ({ const bool t28644 = true; set(u_18592, NM(1158), Value(t28644), SITE(18358)); t28644; }); set(t_18591, NM(1158), Value(t28645), SITE(18359)); t28645; });
(void)({ const Value t28646 = TX(178); set(a2_18590, NM(84), t28646, SITE(18360)); t28646; });
(void)({ const Value t28647 = TX(1385); set(a2_18590, NM(723), t28647, SITE(18361)); t28647; });
(void)(co_await Each{({ const Value t28648 = a2_18590; ({ const Value t28649[] = {add(get(S44_18589, NM(7), SITE(18362)), Value(0.4)), get(S44_18589, NM(493), SITE(18363)), ({ Obj* t28650 = object(2); copyInto(t28650, G.slow3_2163); t28650->put(NM(400), Value(true)); Value{t28650}; })}; invoke(t28648, NM(1127), SITE(18364), t28649, uint32_t(3)); }); })});
(void)({ const double t28651 = 0.0; set(a2_18590, NM(723), Value(t28651), SITE(18365)); t28651; });
(void)({ const Value t28652 = ({ 0.0; undefined; }); set(a2_18590, NM(84), t28652, SITE(18366)); t28652; });
(void)(co_await Each{({ const Value t28653 = a2_18590; ({ const Value t28654[] = {TX(1234), Value(1.6)}; invoke(t28653, NM(1131), SITE(18367), t28654, uint32_t(2)); }); })});
(void)({ const bool t28656 = ({ const bool t28655 = false; set(u_18592, NM(1158), Value(t28655), SITE(18368)); t28655; }); set(t_18591, NM(1158), Value(t28656), SITE(18369)); t28656; });
Value b_18593 = ({ const Value t28657 = S44_18589; ({ const Value t28658[] = {TX(1119), TX(9)}; invoke(t28657, NM(1129), SITE(18370), t28658, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t28659 = b_18593; ({ const Value t28660[] = {add(get(S44_18589, NM(7), SITE(18371)), Value(1.9)), get(S44_18589, NM(493), SITE(18372)), G.slow3_2163}; invoke(t28659, NM(1127), SITE(18373), t28660, uint32_t(3)); }); })});
(void)({ const double t28661 = (-1.0); set(b_18593, NM(370), Value(t28661), SITE(18374)); t28661; });
(void)(co_await Each{({ const Value t28662 = S44_18589; ({ const Value t28663[] = {({ const Value t28664 = a2_18590; ({ const Value t28665[] = {TX(117), Value(4.0)}; invoke(t28664, NM(1131), SITE(18375), t28665, uint32_t(2)); }); }), ({ const Value t28666 = b_18593; ({ const Value t28667[] = {TX(1235), Value(5.0)}; invoke(t28666, NM(1131), SITE(18376), t28667, uint32_t(2)); }); })}; invoke(t28662, NM(292), SITE(18377), t28663, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t28668 = S44_18589; ({ const Value t28669[] = {({ const Value t28670 = a2_18590; ({ const Value t28671[] = {TX(1376), Value(4.0), made(SHAPE(181), {TX(1139)})}; invoke(t28670, NM(1131), SITE(18378), t28671, uint32_t(3)); }); }), ({ const Value t28672 = b_18593; ({ const Value t28673[] = {TX(1261), Value(2.0)}; invoke(t28672, NM(1131), SITE(18379), t28673, uint32_t(2)); }); })}; invoke(t28668, NM(292), SITE(18380), t28669, uint32_t(2)); }); })});
(void)({ const bool t28675 = ({ const bool t28674 = true; set(u_18592, NM(1135), Value(t28674), SITE(18381)); t28674; }); set(t_18591, NM(1135), Value(t28675), SITE(18382)); t28675; });
(void)({ const Value t28676 = TX(178); set(b_18593, NM(84), t28676, SITE(18383)); t28676; });
(void)({ const Value t28677 = TX(1385); set(b_18593, NM(723), t28677, SITE(18384)); t28677; });
(void)(co_await Each{({ const Value t28678 = S44_18589; ({ const Value t28679[] = {({ const Value t28680 = b_18593; ({ const Value t28681[] = {Value(1.0), ({ Obj* t28682 = object(2); copyInto(t28682, G.slow3_2163); t28682->put(NM(400), Value(true)); Value{t28682}; })}; invoke(t28680, NM(143), SITE(18385), t28681, uint32_t(2)); }); }), ({ const Value t28683 = a2_18590; ({ const Value t28684[] = {Value((-1.0)), G.slow3_2163}; invoke(t28683, NM(143), SITE(18386), t28684, uint32_t(2)); }); })}; invoke(t28678, NM(292), SITE(18387), t28679, uint32_t(2)); }); })});
co_return undefined;
}
Value w1823(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1823(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69112
static Sleeper g1881(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S44_18725 = c[0]; 
Value a2_18726 = ({ const Value t29459 = S44_18725; ({ const Value t29460[] = {TX(1399), TX(13)}; invoke(t29459, NM(1129), SITE(18901), t29460, uint32_t(2)); }); }); Value b_18727 = ({ const Value t29461 = S44_18725; ({ const Value t29462[] = {TX(1118), TX(13)}; invoke(t29461, NM(1129), SITE(18902), t29462, uint32_t(2)); }); }); Value c2_18728 = ({ const Value t29463 = S44_18725; ({ const Value t29464[] = {TX(1366), null, made(SHAPE(287), {add(element(get(S44_18725, NM(603), SITE(18903)), 1.0), Value(1.0)), get(S44_18725, NM(493), SITE(18904))})}; invoke(t29463, NM(1130), SITE(18905), t29464, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29465 = S44_18725; ({ const Value t29466[] = {({ const Value t29467 = a2_18726; ({ const Value t29468[] = {Value((num(get(S44_18725, NM(7), SITE(18906))) - 0.8)), get(S44_18725, NM(493), SITE(18907))}; invoke(t29467, NM(1127), SITE(18908), t29468, uint32_t(2)); }); }), ({ const Value t29469 = b_18727; ({ const Value t29470[] = {Value((num(get(S44_18725, NM(7), SITE(18909))) - 1.9)), get(S44_18725, NM(493), SITE(18910))}; invoke(t29469, NM(1127), SITE(18911), t29470, uint32_t(2)); }); })}; invoke(t29465, NM(292), SITE(18912), t29466, uint32_t(2)); }); })});
(void)({ const double t29472 = ({ const double t29471 = 1.0; set(b_18727, NM(370), Value(t29471), SITE(18913)); t29471; }); set(a2_18726, NM(370), Value(t29472), SITE(18914)); t29472; });
(void)({ const double t29473 = (-1.0); set(c2_18728, NM(370), Value(t29473), SITE(18915)); t29473; });
(void)(co_await Each{({ const Value t29474 = c2_18728; ({ const Value t29475[] = {add(get(S44_18725, NM(7), SITE(18916)), Value(1.6)), get(S44_18725, NM(493), SITE(18917)), made(SHAPE(270), {Value(1.0)})}; invoke(t29474, NM(1127), SITE(18918), t29475, uint32_t(3)); }); })});
double t_18729 = 0.0;
Value x02_18730 = get(c2_18728, NM(7), SITE(18919));
while ((t_18729 < 1.0)) {
{
(void)(t_18729 = Jmin(1.0, ({ double t29476 = t_18729; (t29476 + (num((co_await Rest{undefined})) / 2.6)); })));
(void)({ const double t29477 = (num(x02_18730) - (1.7 * t_18729)); set(c2_18728, NM(7), Value(t29477), SITE(18920)); t29477; });
(void)({ const double t29479 = ({ double t29478 = ((4.0 * 1.35) * t_18729); (t29478 * (1.0 - t_18729)); }); set(c2_18728, NM(145), Value(t29479), SITE(18921)); t29479; });
}
}
(void)({ const double t29480 = 0.0; set(c2_18728, NM(145), Value(t29480), SITE(18922)); t29480; });
(void)({ const Value t29481 = S44_18725; ({ const Value t29482[] = {TX(1440), Value((-22.0)), b_18727}; invoke(t29481, NM(1113), SITE(18923), t29482, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t29483 = S44_18725; ({ const Value t29484[] = {({ const Value t29485 = a2_18726; ({ const Value t29486[] = {TX(1428), Value(2.0)}; invoke(t29485, NM(1131), SITE(18924), t29486, uint32_t(2)); }); }), ({ const Value t29487 = b_18727; ({ const Value t29488[] = {TX(1382), Value(2.0)}; invoke(t29487, NM(1131), SITE(18925), t29488, uint32_t(2)); }); })}; invoke(t29483, NM(292), SITE(18926), t29484, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29489 = a2_18726; ({ const Value t29490[] = {TX(1235), Value(4.0)}; invoke(t29489, NM(1131), SITE(18927), t29490, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t29491 = S44_18725; ({ const Value t29492[] = {({ const Value t29493 = c2_18728; ({ const Value t29494[] = {Value((num(element(get(S44_18725, NM(603), SITE(18928)), 0.0)) - 2.0)), get(S44_18725, NM(493), SITE(18929)), made(SHAPE(270), {Value(2.0)})}; invoke(t29493, NM(1127), SITE(18930), t29494, uint32_t(3)); }); }), ({ const Value t29495 = Value(function(w1882, "", 0, {S44_18725, a2_18726}, 0)); call(t29495, undefined, nullptr, uint32_t(0)); }), ({ const Value t29496 = Value(function(w1883, "", 0, {S44_18725, b_18727}, 0)); call(t29496, undefined, nullptr, uint32_t(0)); })}; invoke(t29491, NM(292), SITE(18931), t29492, uint32_t(3)); }); })});
(void)({ const bool t29497 = true; set(c2_18728, NM(1135), Value(t29497), SITE(18932)); t29497; });
co_return undefined;
}
Value w1881(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1881(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 71087
Value f1922(Value K2_18940, Value g_18941) { Globals& G = *now_; 
const Value t29997 = K2_18940; needObject(t29997); Value c2_18942 = get(t29997, NM(186), SITE(19338)); Value PX_18943 = get(t29997, NM(592), SITE(19339)); Value PY_18944 = get(t29997, NM(593), SITE(19340)); Value css12_18945 = get(t29997, NM(555), SITE(19341)); Value mixc18_18946 = get(t29997, NM(556), SITE(19342)); Value L5_18947 = get(t29997, NM(207), SITE(19343)); Value f3_18948 = get(t29997, NM(116), SITE(19344)); Value dz_18949 = get(t29997, NM(587), SITE(19345)); Value time_18950 = get(t29997, NM(502), SITE(19346)); Value q2_18951 = get(g_18941, NM(1195), SITE(19347)); double m3_18952 = (num(f3_18948) / num(add(get(g_18941, NM(493), SITE(19348)), dz_18949))); double air_18953 = (1.0 - std::exp(({ double t29998 = ((-3.912) * num(get(g_18941, NM(493), SITE(19349)))); (t29998 / num(get(get(K2_18940, NM(501), SITE(19350)), NM(531), SITE(19351)))); }))); Value col_18954 = Value(function(w1923, "col", 1, {css12_18945, mixc18_18946, L5_18947, Value(air_18953)}, 2));
if (truthy(get(q2_18951, NM(1196), SITE(19352)))) {
{
{ double i_18959 = 0.0;
for (; ({ double t30000 = i_18959; less(Value(t30000), get(g_18941, NM(126), SITE(19353)), 0); }); (i_18959 = (i_18959 + 1.0))) {
{
Value a2_18960 = ({ Value t30001 = get(g_18941, NM(60), SITE(19354)); add(t30001, Value((i_18959 * 2.1))); }); Value x_18961 = ({ const Value t30002[] = {({ Value t30004 = f1924(i_18959, g_18941, q2_18951); add(t30004, Value(({ double t30003 = (std::cos(num(a2_18960)) * num(get(g_18941, NM(329), SITE(19355)))); (t30003 * num(get(g_18941, NM(186), SITE(19356)))); }))); }), get(g_18941, NM(493), SITE(19357))}; call(PX_18943, undefined, t30002, uint32_t(2)); }); Value y_18962 = ({ const Value t30005[] = {({ Value t30009 = get(g_18941, NM(542), SITE(19358)); add(t30009, Value((({ double t30008 = (num(({ const Value t30006[] = {get(g_18941, NM(80), SITE(19359)), Value(i_18959), Value(2.0)}; call(G.hash_268, undefined, t30006, uint32_t(3)); })) - 0.5); (t30008 * num(({ const Value t30007 = get(q2_18951, NM(722), SITE(19360)); truthy(t30007) ? t30007 : Value(0.0); }))); }) * 0.3))); }), get(g_18941, NM(493), SITE(19361))}; call(PY_18944, undefined, t30005, uint32_t(2)); }); Value dir_18963 = (less(get(g_18941, NM(186), SITE(19365)), Value(0.5), 1) ? Value(({ double t30010 = ((((-std::sin(num(a2_18960))) * num(get(g_18941, NM(412), SITE(19362)))) >= 0.0) ? 1.0 : (-1.0)); (t30010 * (less(get(g_18941, NM(370), SITE(19363)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_18941, NM(370), SITE(19364)));
(void)({ const Value t30011 = G.CRAFT_2220; const Value t30012 = element(t30011, get(q2_18951, NM(1196), SITE(19366))); ({ const Value t30013[] = {c2_18942, x_18961, y_18962, Value(m3_18952), dir_18963, made(SHAPE(371), {add(time_18950, Value(i_18959)), col_18954, ({ const Value t30014[] = {({ const Value t30015[] = {({ const Value t30016[] = {get(K2_18940, NM(49), SITE(19367)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_18946, undefined, t30016, uint32_t(3)); }), get(L5_18947, NM(579), SITE(19368)), Value((air_18953 * 0.8))}; call(mixc18_18946, undefined, t30015, uint32_t(3)); }), Value(0.9)}; call(css12_18945, undefined, t30014, uint32_t(2)); }), get(L5_18947, NM(65), SITE(19369)), Value((num(get(g_18941, NM(186), SITE(19370))) * std::fabs(std::cos(num(a2_18960))))), ({ const Value t30017[] = {get(g_18941, NM(80), SITE(19371)), Value(i_18959), Value(3.0)}; call(G.hash_268, undefined, t30017, uint32_t(3)); }), css12_18945})}; call(t30012, t30011, t30013, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30018 = c2_18942; invoke(t30018, NM(119), SITE(19372), nullptr, uint32_t(0)); });
double R6_18956 = ({ double t30019 = (num(get(q2_18951, NM(61), SITE(19373))) * m3_18952); (t30019 * (less(get(g_18941, NM(493), SITE(19374)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_18964 = 0.0;
for (; ({ double t30021 = i_18964; less(Value(t30021), get(g_18941, NM(126), SITE(19375)), 0); }); (i_18964 = (i_18964 + 1.0))) {
{
Value x_18965 = undefined; Value y_18966 = undefined; double bank7_18967 = 0.0; Value way4_18968 = get(g_18941, NM(370), SITE(19376));
Value h1_18969 = ({ const Value t30022[] = {get(g_18941, NM(80), SITE(19377)), Value(i_18964)}; call(G.hash_268, undefined, t30022, uint32_t(2)); }); Value h22_18970 = ({ const Value t30023[] = {get(g_18941, NM(80), SITE(19378)), Value(i_18964), Value(2.0)}; call(G.hash_268, undefined, t30023, uint32_t(3)); }); Value t_18971 = ({ Value t30024 = get(g_18941, NM(174), SITE(19379)); add(t30024, Value((num(h22_18970) * 9.0))); });
if (truthy(({ const Value t30025 = get(q2_18951, NM(1040), SITE(19380)); truthy(t30025) ? t30025 : get(q2_18951, NM(49), SITE(19381)); }))) {
{
double e_18974 = double(i32((i_18964 + 1.0)) >> (u32(1.0) & 31)); double s2_18975 = (truthy(double(i32(i_18964) & i32(1.0))) ? 1.0 : (-1.0)); double far8_18976 = (truthy(get(q2_18951, NM(49), SITE(19382))) ? i_18964 : e_18974);
(void)(x_18965 = ({ const Value t30026[] = {Value(({ Value t30029 = get(g_18941, NM(477), SITE(19383)); (num(t30029) - ({ double t30028 = ({ double t30027 = ((num(get(g_18941, NM(370), SITE(19384))) * far8_18976) * 2.1); (t30027 * num(get(q2_18951, NM(61), SITE(19385)))); }); (t30028 * (truthy(get(q2_18951, NM(49), SITE(19386))) ? 1.3 : 1.25)); })); })), get(g_18941, NM(493), SITE(19387))}; call(PX_18943, undefined, t30026, uint32_t(2)); }));
(void)(y_18966 = ({ const Value t30030[] = {({ Value t30034 = get(g_18941, NM(542), SITE(19388)); add(t30034, Value((truthy(get(q2_18951, NM(49), SITE(19390))) ? (0.5 * std::sin(({ double t30031 = (num(time_18950) * 0.9); (t30031 - (i_18964 * 0.5)); }))) : ({ double t30033 = ((((s2_18975 * e_18974) * 0.42) * num(get(q2_18951, NM(61), SITE(19389)))) * 1.6); (t30033 + (0.25 * std::sin(({ double t30032 = (num(time_18950) * 0.8); (t30032 + i_18964); })))); })))); }), get(g_18941, NM(493), SITE(19391))}; call(PY_18944, undefined, t30030, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_18951, NM(1198), SITE(19392)))) {
{
Value a2_18977 = ({ Value t30035 = get(g_18941, NM(60), SITE(19393)); add(t30035, Value((num(h1_18969) * 6.0))); });
(void)(x_18965 = ({ const Value t30036[] = {({ Value t30040 = ({ double t30038 = ({ Value t30037 = f1924(i_18964, g_18941, q2_18951); (num(t30037) * (less(get(g_18941, NM(126), SITE(19394)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30038), (less(get(g_18941, NM(126), SITE(19396)), Value(1.0), 1) ? Value(0.0) : get(g_18941, NM(477), SITE(19395)))); }); add(t30040, Value(({ double t30039 = (std::cos(num(a2_18977)) * num(get(g_18941, NM(329), SITE(19397)))); (t30039 * num(get(g_18941, NM(186), SITE(19398)))); }))); }), get(g_18941, NM(493), SITE(19399))}; call(PX_18943, undefined, t30036, uint32_t(2)); }));
(void)(y_18966 = ({ const Value t30041[] = {({ Value t30044 = ({ Value t30042 = get(g_18941, NM(542), SITE(19400)); add(t30042, Value((i_18964 * 5.0))); }); add(t30044, Value(({ double t30043 = ((std::sin(num(a2_18977)) * num(get(g_18941, NM(329), SITE(19401)))) * 0.16); (t30043 * num(get(g_18941, NM(186), SITE(19402)))); }))); }), get(g_18941, NM(493), SITE(19403))}; call(PY_18944, undefined, t30041, uint32_t(2)); }));
(void)(bank7_18967 = (((-std::sin(num(a2_18977))) * num(get(g_18941, NM(186), SITE(19404)))) * 0.9));
(void)(way4_18968 = ({ const Value t30045[] = {get(g_18941, NM(370), SITE(19405)), Value(({ const double t30046 = ((-std::sin(num(a2_18977))) * num(get(g_18941, NM(412), SITE(19406)))); truthy(t30046) ? t30046 : 0.01; })), get(g_18941, NM(186), SITE(19407))}; call(G.mix3_265, undefined, t30045, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_18951, NM(533), SITE(19408)))) {
{
double a2_18978 = (num(h1_18969) * 6.28); double r4_18979 = ({ double t30047 = (std::sqrt(num(h22_18970)) * num(get(q2_18951, NM(722), SITE(19409)))); (t30047 * (1.0 + (0.3 * std::sin((num(get(g_18941, NM(174), SITE(19410))) * 0.5))))); });
(void)(x_18965 = ({ const Value t30048[] = {({ Value t30049 = get(g_18941, NM(477), SITE(19411)); add(t30049, Value(((std::cos((a2_18978 + (num(get(g_18941, NM(174), SITE(19412))) * 0.15))) * r4_18979) * 1.5))); }), get(g_18941, NM(493), SITE(19413))}; call(PX_18943, undefined, t30048, uint32_t(2)); }));
(void)(y_18966 = ({ const Value t30050[] = {({ Value t30054 = ({ Value t30051 = get(g_18941, NM(542), SITE(19414)); add(t30051, Value(((std::sin((a2_18978 + (num(get(g_18941, NM(174), SITE(19415))) * 0.15))) * r4_18979) * 0.35))); }); add(t30054, Value(({ Value t30053 = get(q2_18951, NM(514), SITE(19416)); (num(t30053) * std::sin(({ double t30052 = (num(get(g_18941, NM(174), SITE(19417))) * 0.6); (t30052 + ((std::cos((a2_18978 + (num(get(g_18941, NM(174), SITE(19418))) * 0.15))) * r4_18979) * 0.05)); }))); }))); }), get(g_18941, NM(493), SITE(19419))}; call(PY_18944, undefined, t30050, uint32_t(2)); }));
}
} else {
{
(void)(x_18965 = ({ const Value t30055[] = {({ Value t30056 = f1924(i_18964, g_18941, q2_18951); add(t30056, Value((3.0 * std::sin((num(t_18971) * 0.7))))); }), get(g_18941, NM(493), SITE(19420))}; call(PX_18943, undefined, t30055, uint32_t(2)); }));
(void)(y_18966 = ({ const Value t30057[] = {({ Value t30063 = ({ Value t30060 = get(g_18941, NM(542), SITE(19421)); add(t30060, Value((({ double t30059 = (num(({ const Value t30058[] = {get(g_18941, NM(80), SITE(19422)), Value(i_18964), Value(3.0)}; call(G.hash_268, undefined, t30058, uint32_t(3)); })) - 0.5); (t30059 * num(get(q2_18951, NM(722), SITE(19423)))); }) * 0.35))); }); add(t30063, Value(({ Value t30062 = get(q2_18951, NM(514), SITE(19424)); (num(t30062) * std::sin(((num(t_18971) * num(({ const Value t30061 = get(q2_18951, NM(639), SITE(19425)); truthy(t30061) ? t30061 : Value(0.5); }))) * 1.7))); }))); }), get(g_18941, NM(493), SITE(19426))}; call(PY_18944, undefined, t30057, uint32_t(2)); }));
(void)(bank7_18967 = (truthy(get(q2_18951, NM(639), SITE(19428))) ? (0.5 * std::cos(((num(t_18971) * num(get(q2_18951, NM(639), SITE(19427)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_18972 = (less(get(q2_18951, NM(1199), SITE(19432)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_18951, NM(1199), SITE(19431)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30064[] = {Value(std::sin(({ double t30065 = (num(t_18971) * 0.8); (t30065 + (num(h1_18969) * 6.0)); }))), Value(((num(get(q2_18951, NM(1199), SITE(19429))) * 2.0) - 1.18)), Value(((num(get(q2_18951, NM(1199), SITE(19430))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30064, uint32_t(3)); }))); bool glide2_18973 = less(beats2_18972, Value(0.5), 0);
if ((R6_18956 < 1.6)) {
{
(void)({ const Value t30066 = c2_18942; ({ const Value t30067[] = {Value((num(x_18965) - R6_18956)), Value(({ Value t30068 = y_18966; (num(t30068) - (glide2_18973 ? 0.0 : ((std::sin((num(t_18971) * num(get(q2_18951, NM(1039), SITE(19433))))) * R6_18956) * 0.5))); }))}; invoke(t30066, NM(326), SITE(19434), t30067, uint32_t(2)); }); });
(void)({ const Value t30069 = c2_18942; ({ const Value t30070[] = {x_18965, y_18966}; invoke(t30069, NM(276), SITE(19435), t30070, uint32_t(2)); }); });
(void)({ const Value t30071 = c2_18942; ({ const Value t30072[] = {add(x_18965, Value(R6_18956)), Value(({ Value t30073 = y_18966; (num(t30073) - (glide2_18973 ? 0.0 : ((std::sin((num(t_18971) * num(get(q2_18951, NM(1039), SITE(19436))))) * R6_18956) * 0.5))); }))}; invoke(t30071, NM(276), SITE(19437), t30072, uint32_t(2)); }); });
}
} else {
(void)({ Value t30075 = x_18965; Value t30076 = y_18966; double t30077 = (num(t_18971) * num(({ const Value t30074 = get(q2_18951, NM(1039), SITE(19438)); truthy(t30074) ? t30074 : Value(16.0); }))); double t30078 = bank7_18967; Value t30079 = get(q2_18951, NM(390), SITE(19439)); Value t30080 = way4_18968; f1149(c2_18942, t30075, t30076, Value(R6_18956), Value(t30077), beats2_18972, Value(t30078), t30079, t30080, get(q2_18951, NM(248), SITE(19440))); });
}
}
} }
(void)({ const Value t30082 = ({ const Value t30081 = f1923(get(q2_18951, NM(178), SITE(19441)), css12_18945, mixc18_18946, L5_18947, air_18953); set(c2_18942, NM(27), t30081, SITE(19442)); t30081; }); set(c2_18942, NM(289), t30082, SITE(19443)); t30082; });
if ((R6_18956 > 3.0)) {
(void)({ const Value t30083 = c2_18942; invoke(t30083, NM(204), SITE(19444), nullptr, uint32_t(0)); });
}
(void)({ const Value t30086 = ((R6_18956 > 3.0) ? ({ const Value t30084[] = {Value((R6_18956 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30084, uint32_t(3)); }) : ({ const Value t30085[] = {Value((R6_18956 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30085, uint32_t(3)); })); set(c2_18942, NM(290), t30086, SITE(19445)); t30086; });
(void)({ const Value t30088 = ({ const Value t30087 = TX(225); set(c2_18942, NM(303), t30087, SITE(19446)); t30087; }); set(c2_18942, NM(325), t30088, SITE(19447)); t30088; });
(void)({ const Value t30089 = c2_18942; invoke(t30089, NM(291), SITE(19448), nullptr, uint32_t(0)); });
(void)({ const Value t30090 = TX(241); set(c2_18942, NM(325), t30090, SITE(19449)); t30090; });
(void)({ const Value t30091 = TX(1789); set(c2_18942, NM(303), t30091, SITE(19450)); t30091; });
return undefined;
}
// wash4 79693
Value f2122(Value l_20978, Value q2_20979, Value c2_20931, Value K2_20929, Value R6_20930, Value PX_20932, Value css12_20935, double shown3_20945, Value parts5_20952) { Globals& G = *now_; 
Value k_20980 = f2120(Value((num(({ Value t34063 = get(q2_20979, NM(60), SITE(21950)); add(t34063, get(q2_20979, NM(129), SITE(21951))); })) / 2.0)), parts5_20952); Value C7_20981 = f2115(({ const Value t34064 = get(k_20980, NM(168), SITE(21952)); ({ const Value t34065[] = {Value(function(w2123, "", 2, {q2_20979}, 2))}; invoke(t34064, NM(16), SITE(21953), t34065, uint32_t(1)); }); }), K2_20929);
(void)({ const Value t34066 = c2_20931; invoke(t34066, NM(119), SITE(21954), nullptr, uint32_t(0)); });
for (Walk t34067(l_20978); t34067.next();) { Value e_20984 = t34067.now();
(void)({ const Value t34068[] = {K2_20929, R6_20930, get(e_20984, NM(60), SITE(21955)), get(e_20984, NM(129), SITE(21956)), get(e_20984, NM(1085), SITE(21957)), get(e_20984, NM(1086), SITE(21958))}; call(G.piece_2541, undefined, t34068, uint32_t(6)); });
}
if (({ Value t34069 = get(q2_20979, NM(1410), SITE(21959)); !equal(t34069, ({ 0.0; undefined; })); })) {
{
Value x02_20985 = ({ const Value t34070[] = {get(q2_20979, NM(124), SITE(21960)), Value(30.0)}; call(PX_20932, undefined, t34070, uint32_t(2)); }); Value x12_20986 = ({ const Value t34071[] = {get(q2_20979, NM(61), SITE(21961)), Value(30.0)}; call(PX_20932, undefined, t34071, uint32_t(2)); }); Value g_20987 = ({ const Value t34072 = c2_20931; ({ const Value t34073[] = {x02_20985, Value(0.0), x12_20986, Value(0.0)}; invoke(t34072, NM(301), SITE(21962), t34073, uint32_t(4)); }); });
(void)({ const Value t34074 = g_20987; ({ const Value t34075[] = {Value(0.0), ({ const Value t34076[] = {C7_20981, Value(((0.9 * num(get(q2_20979, NM(1410), SITE(21963)))) * shown3_20945))}; call(css12_20935, undefined, t34076, uint32_t(2)); })}; invoke(t34074, NM(45), SITE(21964), t34075, uint32_t(2)); }); });
(void)({ const Value t34077 = g_20987; ({ const Value t34078[] = {Value(1.0), ({ const Value t34079[] = {C7_20981, Value(((0.9 * num(get(q2_20979, NM(1413), SITE(21965)))) * shown3_20945))}; call(css12_20935, undefined, t34079, uint32_t(2)); })}; invoke(t34077, NM(45), SITE(21966), t34078, uint32_t(2)); }); });
(void)({ const Value t34080 = g_20987; set(c2_20931, NM(27), t34080, SITE(21967)); t34080; });
}
} else {
(void)({ const Value t34082 = ({ const Value t34081[] = {C7_20981, Value(shown3_20945)}; call(css12_20935, undefined, t34081, uint32_t(2)); }); set(c2_20931, NM(27), t34082, SITE(21968)); t34082; });
}
(void)({ const Value t34083 = c2_20931; invoke(t34083, NM(204), SITE(21969), nullptr, uint32_t(0)); });
return undefined;
}
// function 80002
Value w2171(const Call& c) { Globals& G = *now_; (void)c;   Box* l_21266 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value(({ double t34456 = G.OURS_289; (t34456 + ({ double t34455 = G.LANE_288; (t34455 * (num(l_21266->v) - 0.5)); })); }));
}
// arrows 80130
Value f2210(Value K2_21361, Value R6_21362, Value col_21363, Value at19_21364) { Globals& G = *now_; 
const Value t34544 = K2_21361; needObject(t34544); Value c2_21365 = get(t34544, NM(186), SITE(22248)); Value PX_21366 = get(t34544, NM(592), SITE(22249)); Value PY_21367 = get(t34544, NM(593), SITE(22250)); Value world_21368 = get(t34544, NM(500), SITE(22251)); Value css12_21369 = get(t34544, NM(555), SITE(22252)); Value smear_21370 = get(t34544, NM(645), SITE(22253)); Value H7_21371 = get(world_21368, NM(42), SITE(22254));
if (less(smear_21370, Value(6.0), 1)) {
return undefined;
}
for (Walk t34545(({ const Value t34546 = world_21368; ({ const Value t34547[] = {Value((num(get(R6_21362, NM(498), SITE(22255))) - 200.0)), add(get(R6_21362, NM(499), SITE(22256)), Value(60.0))}; invoke(t34546, NM(689), SITE(22257), t34547, uint32_t(2)); }); })); t34545.next();) { Value e_21372 = t34545.now();
{
if ((less(get(e_21372, NM(370), SITE(22258)), Value(0.0), 0) || !({ Value t34548 = get(e_21372, NM(428), SITE(22259)); less(t34548, get(e_21372, NM(123), SITE(22260)), 0); }))) {
continue;
}
for (Walk t34549(listed({Value(150.0), Value(100.0), Value(55.0)})); t34549.next();) { Value d_21373 = t34549.now();
{
double X_21374 = (num(get(e_21372, NM(103), SITE(22261))) - num(d_21373));
if (((X_21374 < (num(get(R6_21362, NM(498), SITE(22262))) - 8.0)) || less(Value(X_21374), add(get(R6_21362, NM(499), SITE(22263)), Value(2.0)), 1))) {
continue;
}
double z_21375 = ({ double t34551 = G.OURS_289; (t34551 + ({ double t34550 = G.LANE_288; (t34550 * (num(get(e_21372, NM(123), SITE(22264))) - 1.0)); })); }); Value p_21376 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at19_21364; undefined; });
(void)({ const Value t34552 = c2_21365; invoke(t34552, NM(119), SITE(22265), nullptr, uint32_t(0)); });
(void)({ const Value t34553 = p_21376; ({ const Value t34554[] = {Value(function(w2211, "", 2, {c2_21365, PX_21366, Value(X_21374), Value(z_21375), PY_21367, H7_21371}, 2))}; invoke(t34553, NM(21), SITE(22266), t34554, uint32_t(1)); }); });
(void)({ const Value t34555 = c2_21365; invoke(t34555, NM(277), SITE(22267), nullptr, uint32_t(0)); });
(void)({ const Value t34557 = ({ const Value t34556[] = {col_21363, Value((0.8 / (1.0 + (num(smear_21370) * 0.4))))}; call(css12_21369, undefined, t34556, uint32_t(2)); }); set(c2_21365, NM(27), t34557, SITE(22268)); t34557; });
(void)({ const Value t34558 = c2_21365; invoke(t34558, NM(204), SITE(22269), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// lights 80175
Value f2214(Value K2_21402, Value time_21403) { Globals& G = *now_; 
Value out10_21404 = Value(array()); const Value t34625 = K2_21402; needObject(t34625); Value c2_21405 = get(t34625, NM(186), SITE(22309)); Value PX_21406 = get(t34625, NM(592), SITE(22310)); Value PY_21407 = get(t34625, NM(593), SITE(22311)); Value world_21408 = get(t34625, NM(500), SITE(22312)); Value css12_21409 = get(t34625, NM(555), SITE(22313)); Value mixc18_21410 = get(t34625, NM(556), SITE(22314)); Value L5_21411 = get(t34625, NM(207), SITE(22315)); Value near15_21412 = get(t34625, NM(450), SITE(22316)); Value f3_21413 = get(t34625, NM(116), SITE(22317)); Value dz_21414 = get(t34625, NM(587), SITE(22318)); Value BLACK23_21415 = get(t34625, NM(1226), SITE(22319)); Value box11_21416 = get(t34625, NM(476), SITE(22320)); Value right2_21417 = get(t34625, NM(595), SITE(22321)); Value smear_21418 = get(t34625, NM(645), SITE(22322)); Value kind3_21419 = ({ const Value t34631 = ({ const Value t34630 = ({ Value t34627; t34627 = ({ const Value t34628 = get(get(world_21408, NM(104), SITE(22323)), NM(98), SITE(22324)); if (t34628.none()) goto L34626; get(t34628, NM(83), SITE(22325)); }); L34626: t34627; }); truthy(t34630) ? t34630 : ({ Value t34629 = made(SHAPE(415), {TX(1961), TX(1961), TX(606), TX(1961)}); element(t34629, get(get(world_21408, NM(104), SITE(22326)), NM(80), SITE(22327))); }); }); truthy(t34631) ? t34631 : TX(1780); });
for (Walk t34632(near15_21412); t34632.next();) { Value i_21420 = t34632.now();
{
if (!equal(get(i_21420, NM(83), SITE(22328)), TX(644))) {
continue;
}
Value q2_21421 = ({ const Value t34633 = world_21408; ({ const Value t34634[] = {get(i_21420, NM(103), SITE(22329))}; invoke(t34633, NM(497), SITE(22330), t34634, uint32_t(1)); }); }); Value zf_21422 = add(({ const Value t34635[] = {q2_21421}; call(G.farOf_299, undefined, t34635, uint32_t(1)); }), Value(0.9)); double zn_21423 = (num(({ const Value t34636[] = {q2_21421}; call(G.nearOf_298, undefined, t34636, uint32_t(1)); })) - 0.7);
if ((({ Value t34638 = ({ const Value t34637[] = {add(get(i_21420, NM(103), SITE(22331)), Value(14.0)), zf_21422}; call(PX_21406, undefined, t34637, uint32_t(2)); }); less(t34638, Value((num(get(box11_21416, NM(7), SITE(22332))) - 60.0)), 0); }) || ({ Value t34640 = ({ const Value t34639[] = {Value((num(get(i_21420, NM(103), SITE(22333))) - 14.0)), zf_21422}; call(PX_21406, undefined, t34639, uint32_t(2)); }); less(t34640, add(right2_21417, Value(60.0)), 1); }))) {
continue;
}
const Value t34641 = listOf(f58(i_21420, time_21403, get(world_21408, NM(104), SITE(22334)))); Value now4_21424 = element(t34641, 0.0);

if (equal(kind3_21419, TX(1780))) {
{
(void)f2216(zf_21422, Value((num(get(i_21420, NM(103), SITE(22335))) - 9.0)), 3.0, 0.0, out10_21404, f3_21413, dz_21414, PX_21406, PY_21407, world_21408, mixc18_21410, L5_21411, kind3_21419, smear_21418, css12_21409, c2_21405, BLACK23_21415, now4_21424);
(void)f2216(Value(zn_21423), Value((num(get(i_21420, NM(103), SITE(22336))) - 9.4)), 3.0, 0.0, out10_21404, f3_21413, dz_21414, PX_21406, PY_21407, world_21408, mixc18_21410, L5_21411, kind3_21419, smear_21418, css12_21409, c2_21405, BLACK23_21415, now4_21424);
}
} else {
{
(void)f2216(zf_21422, add(get(i_21420, NM(103), SITE(22337)), Value(9.0)), 5.2, (-2.4), out10_21404, f3_21413, dz_21414, PX_21406, PY_21407, world_21408, mixc18_21410, L5_21411, kind3_21419, smear_21418, css12_21409, c2_21405, BLACK23_21415, now4_21424);
(void)f2216(Value(zn_21423), Value((num(get(i_21420, NM(103), SITE(22338))) - 10.0)), 3.0, 0.0, out10_21404, f3_21413, dz_21414, PX_21406, PY_21407, world_21408, mixc18_21410, L5_21411, kind3_21419, smear_21418, css12_21409, c2_21405, BLACK23_21415, now4_21424);
}
}
}
}
return out10_21404;
}
// clouds2 82195
Value f2262(Value world_22023, Box* view10_22059, Box* c2_22021, Box* L5_22079, Value box11_22022, Box* right2_22056, Box* w_22026, Box* yh_22054, Box* f3_22042, Box* dz_22034, Box* s2_22044, Value st6_22024, Box* time_22036, Box* here__22077, Box* sky3_22060, Box* sunX_22063, Box* sunEl_22061, Box* carX_22052, Box* here3_22049, Box* k_22041, Box* PX_22057, Box* PY_22058, Box* H0_22051) { Globals& G = *now_; 
if (!truthy(get(get(world_22023, NM(104), SITE(23862)), NM(1064), SITE(23863)))) {
{
(void)f1983(made(SHAPE(455), {view10_22059->v, c2_22021->v, G.css2_2554, G.mixc3_2555, L5_22079->v, box11_22022, right2_22056->v, w_22026->v, yh_22054->v, f3_22042->v, dz_22034->v, s2_22044->v, st6_22024, time_22036->v, here__22077->v, world_22023, sky3_22060->v, sunX_22063->v, sunEl_22061->v, carX_22052->v}));
return undefined;
}
}
Value deg_22310 = Value(function(w2263, "deg", 1, {Value(reinterpret_cast<uint64_t>(yh_22054), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0)}, 2)); Value tan_22311 = Value(function(w2264, "tan", 1, {box11_22022, Value(reinterpret_cast<uint64_t>(w_22026), 0), Value(reinterpret_cast<uint64_t>(f3_22042), 0)}, 2));
if (less(get(L5_22079->v, NM(227), SITE(23864)), Value(0.02), 1)) {
(void)f2268(deg_22310, tan_22311, time_22036, st6_22024, k_22041, dz_22034, f3_22042, s2_22044, carX_22052, box11_22022, right2_22056, world_22023, L5_22079, PX_22057, yh_22054, c2_22021, here3_22049);
}
if (less(get(here3_22049->v, NM(533), SITE(23865)), Value(0.004), 0)) {
return undefined;
}
double below5_22312 = (1.0 - num(({ const Value t37184[] = {sunEl_22061->v, Value(1.0), Value(7.0)}; call(G.ease_267, undefined, t37184, uint32_t(3)); })));
for (Walk t37185(listed({listed({Value(30000.0), Value(6500.0), Value(1.0)}), listed({Value(14000.0), Value(2300.0), Value(0.0)})})); t37185.next();) { const Value t37186 = listOf(t37185.now()); Value z_22315 = element(t37186, 0.0); Value alt_22316 = element(t37186, 1.0); Value lay6_22317 = element(t37186, 2.0);
{
double gap3_22318 = (truthy(lay6_22317) ? 5200.0 : 3100.0); double drift2_22319 = ({ double t37187 = (num(time_22036->v) * 6.0); (t37187 + (num(get(st6_22024, NM(174), SITE(23866))) * 9000.0)); }); double more8_22320 = (2.0 + std::ceil(((({ double t37188 = (((truthy(lay6_22317) ? 105.0 : 180.0) * num(k_22041->v)) / 6.0); (t37188 * num(add(z_22315, dz_22034->v))); }) / num(f3_22042->v)) / gap3_22318))); double a2_22321 = (std::floor((({ Value t37190 = add(s2_22044->v, Value(drift2_22319)); (num(t37190) - (({ double t37189 = (num(carX_22052->v) - num(get(box11_22022, NM(7), SITE(23867)))); (t37189 * num(add(z_22315, dz_22034->v))); }) / num(f3_22042->v))); }) / gap3_22318)) - more8_22320); double b_22322 = (std::ceil((num(({ Value t37192 = add(s2_22044->v, Value(drift2_22319)); add(t37192, Value((({ double t37191 = (num(right2_22056->v) - num(carX_22052->v)); (t37191 * num(add(z_22315, dz_22034->v))); }) / num(f3_22042->v)))); })) / gap3_22318)) + more8_22320);
{ Box* i_22323 = box(Value(a2_22321));
for (bool t37193 = false;; t37193 = true) { if (t37193) { i_22323 = box(i_22323->v); (i_22323->v = Value((num(i_22323->v) + 1.0)));
 } if (!less(i_22323->v, Value(b_22322), 2)) break;
{
Value r4_22324 = ({ const Value t37194[] = {get(world_22023, NM(492), SITE(23868)), add(Value(900.0), lay6_22317), i_22323->v}; call(G.hash_268, undefined, t37194, uint32_t(3)); }); Value come_22325 = ({ const Value t37195[] = {Value(((((num(get(here3_22049->v, NM(533), SITE(23869))) * 1.05) + 0.045) - num(r4_22324)) / 0.09))}; call(G.clamp4_264, undefined, t37195, uint32_t(1)); });
if (less(come_22325, Value(0.0), 2)) {
continue;
}
Value X_22326 = f2571(Value((({ double t37197 = (num(i_22323->v) * gap3_22318); (t37197 + ((num(({ const Value t37196[] = {get(world_22023, NM(492), SITE(23870)), add(Value(902.0), lay6_22317), i_22323->v}; call(G.hash_268, undefined, t37196, uint32_t(3)); })) * gap3_22318) * 0.8)); }) - drift2_22319)), z_22315, carX_22052, s2_22044, f3_22042, dz_22034); double Y2_22327 = f2572(add(H0_22051->v, Value((num(alt_22316) * (0.75 + (0.8 * num(({ const Value t37198[] = {get(world_22023, NM(492), SITE(23871)), add(Value(904.0), lay6_22317), i_22323->v}; call(G.hash_268, undefined, t37198, uint32_t(3)); }))))))), z_22315, yh_22054, H0_22051, f3_22042, dz_22034); double W9_22328 = ((({ double t37200 = (truthy(lay6_22317) ? 70.0 : 120.0); (t37200 * num(add(Value(0.5), ({ const Value t37199[] = {get(world_22023, NM(492), SITE(23872)), Value(906.0), i_22323->v}; call(G.hash_268, undefined, t37199, uint32_t(3)); })))); }) * num(k_22041->v)) / 6.0); double q2_22329 = ({ double t37203 = ((({ double t37202 = (truthy(lay6_22317) ? 2.2 : 6.0); (t37202 * num(add(Value(0.5), ({ const Value t37201[] = {get(world_22023, NM(492), SITE(23873)), Value(908.0), i_22323->v}; call(G.hash_268, undefined, t37201, uint32_t(3)); })))); }) * num(k_22041->v)) / 6.0); Jmax(t37203, (truthy(lay6_22317) ? (0.036 * W9_22328) : 0.0)); });
if ((({ Value t37204 = add(X_22326, Value(W9_22328)); less(t37204, Value((num(get(box11_22022, NM(7), SITE(23874))) - 5.0)), 0); }) || ({ double t37205 = (num(X_22326) - W9_22328); less(Value(t37205), add(right2_22056->v, Value(5.0)), 1); }))) {
continue;
}
double nn_22331 = ({ double t37208 = (truthy(lay6_22317) ? 4.0 : (6.0 + double(i32((num(f2265(1.0, world_22023, i_22323)) * 4.0)) | i32(0.0)))); (t37208 + Jround(({ double t37207 = (truthy(lay6_22317) ? 6.0 : 4.0); (t37207 * num(({ const Value t37206[] = {Value(((2.0 * W9_22328) / num(w_22026->v))), Value(0.5), Value(2.0)}; call(G.ease_267, undefined, t37206, uint32_t(3)); }))); }))); }); Value P16_22332 = Value(array()); Value edge__22333 = listed({Value(0.0)});
Value sum5_22334 = Value(0.0);
{ double j_22346 = 0.0;
for (; (j_22346 < nn_22331); (j_22346 = (j_22346 + 1.0))) {
{
(void)(sum5_22334 = ({ Value t37210 = sum5_22334; add(t37210, add(Value(0.35), f2265((10.0 + j_22346), world_22023, i_22323))); }));
(void)({ const Value t37211 = edge__22333; ({ const Value t37212[] = {sum5_22334}; invoke(t37211, NM(2), SITE(23875), t37212, uint32_t(1)); }); });
}
} }
{ double j_22347 = 0.0;
for (; (j_22347 <= nn_22331); (j_22347 = (j_22347 + 1.0))) {
(void)({ const Value t37214 = P16_22332; ({ const Value t37215[] = {Value(({ double t37217 = (num(X_22326) - W9_22328); (t37217 + ({ double t37216 = ((2.0 * W9_22328) * num(element(edge__22333, j_22347))); (t37216 / num(sum5_22334)); })); }))}; invoke(t37214, NM(2), SITE(23876), t37215, uint32_t(1)); }); });
} }

const Value t37221 = listOf(({ const Value t37218 = L5_22079->v; ({ const Value t37219[] = {Value(f2264(({ const Value t37220[] = {X_22326, get(box11_22022, NM(7), SITE(23877)), right2_22056->v}; call(G.clamp4_264, undefined, t37220, uint32_t(3)); }), box11_22022, w_22026, f3_22042)), Value(f2263(Value(Y2_22327), yh_22054, f3_22042)), lay6_22317}; invoke(t37218, NM(533), SITE(23878), t37219, uint32_t(3)); }); })); Value body3_22336 = element(t37221, 0.0); Value rim4_22337 = element(t37221, 1.0); Value sky4_22338 = ({ const Value t37222 = L5_22079->v; ({ const Value t37223[] = {Value(f2264(({ const Value t37224[] = {X_22326, get(box11_22022, NM(7), SITE(23879)), right2_22056->v}; call(G.clamp4_264, undefined, t37224, uint32_t(3)); }), box11_22022, w_22026, f3_22042)), Value(f2263(Value(Y2_22327), yh_22054, f3_22042))}; invoke(t37222, NM(602), SITE(23880), t37223, uint32_t(2)); }); }); double full_22339 = ({ double t37231 = ({ double t37229 = ({ double t37226 = (({ double t37225 = (truthy(lay6_22317) ? 0.34 : 0.62); (t37225 * (0.5 + (0.5 * num(get(here3_22049->v, NM(533), SITE(23881)))))); }) * num(come_22325)); (t37226 * (1.0 - num(get(L5_22079->v, NM(1246), SITE(23882))))); }); (t37229 * (1.0 - num(({ const Value t37227[] = {({ const Value t37228 = get(here3_22049->v, NM(534), SITE(23883)); truthy(t37228) ? t37228 : Value(0.0); }), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t37227, uint32_t(3)); })))); }); (t37231 * num(({ const Value t37230[] = {get(here3_22049->v, NM(533), SITE(23884)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37230, uint32_t(3)); }))); });
(void)({ const Value t37232 = c2_22021->v; invoke(t37232, NM(119), SITE(23885), nullptr, uint32_t(0)); });
(void)f2266(1.0, 0.0, c2_22021, P16_22332, Y2_22327, nn_22331, q2_22329, world_22023, i_22323);
(void)({ const Value t37233 = c2_22021->v; ({ const Value t37234[] = {add(X_22326, Value((W9_22328 * 0.72))), Value((Y2_22327 + ((q2_22329 * 0.42) * num(f2265(5.0, world_22023, i_22323))))), add(X_22326, Value((W9_22328 * 0.3))), Value((Y2_22327 + (q2_22329 * ((0.62 * num(f2265(6.0, world_22023, i_22323))) - 0.12)))), add(X_22326, Value((W9_22328 * ((0.2 * num(f2265(7.0, world_22023, i_22323))) - 0.1)))), Value((Y2_22327 + ({ double t37235 = (q2_22329 * (truthy(lay6_22317) ? 0.9 : 0.34)); (t37235 * num(f2265(8.0, world_22023, i_22323))); })))}; invoke(t37233, NM(338), SITE(23886), t37234, uint32_t(6)); }); });
(void)({ const Value t37236 = c2_22021->v; ({ const Value t37237[] = {Value((num(X_22326) - (W9_22328 * 0.3))), Value((Y2_22327 + (q2_22329 * ((0.5 * num(f2265(9.0, world_22023, i_22323))) - 0.14)))), Value((num(X_22326) - (W9_22328 * 0.68))), Value((Y2_22327 + ((q2_22329 * 0.44) * num(f2265(70.0, world_22023, i_22323))))), element(P16_22332, 0.0), Value(Y2_22327)}; invoke(t37236, NM(338), SITE(23887), t37237, uint32_t(6)); }); });
double melt_22340 = ({ Value t37240 = ({ const Value t37238[] = {get(here3_22049->v, NM(533), SITE(23888)), Value(0.5), Value(0.85)}; call(G.ease_267, undefined, t37238, uint32_t(3)); }); Jmax(num(t37240), num(({ const Value t37239[] = {Value(((2.0 * W9_22328) / num(w_22026->v))), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t37239, uint32_t(3)); }))); });
if (truthy(lay6_22317)) {
{
Value col_22359 = ({ const Value t37241[] = {body3_22336, rim4_22337, ({ const Value t37242[] = {Value(0.5), Value(0.85), Value(below5_22312)}; call(G.mix3_265, undefined, t37242, uint32_t(3)); })}; call(G.mixc3_2555, undefined, t37241, uint32_t(3)); }); double A4_22360 = Jmin(0.9, (full_22339 * num(({ const Value t37243[] = {Value(1.0), Value(1.5), get(L5_22079->v, NM(863), SITE(23889))}; call(G.mix3_265, undefined, t37243, uint32_t(3)); }))));
if ((melt_22340 > 0.02)) {
{
Value g2_22361 = ({ const Value t37244 = c2_22021->v; ({ const Value t37245[] = {Value(0.0), Value((Y2_22327 - (q2_22329 * 1.1))), Value(0.0), Value((Y2_22327 + (q2_22329 * 0.1)))}; invoke(t37244, NM(301), SITE(23890), t37245, uint32_t(4)); }); });
(void)({ const Value t37246 = g2_22361; ({ const Value t37247[] = {Value(0.0), ({ const Value t37248[] = {col_22359, Value(A4_22360)}; call(G.css2_2554, undefined, t37248, uint32_t(2)); })}; invoke(t37246, NM(45), SITE(23891), t37247, uint32_t(2)); }); });
(void)({ const Value t37249 = g2_22361; ({ const Value t37250[] = {Value(0.35), ({ const Value t37251[] = {col_22359, Value(A4_22360)}; call(G.css2_2554, undefined, t37251, uint32_t(2)); })}; invoke(t37249, NM(45), SITE(23892), t37250, uint32_t(2)); }); });
(void)({ const Value t37252 = g2_22361; ({ const Value t37253[] = {Value(1.0), ({ const Value t37254[] = {col_22359, Value((A4_22360 * (1.0 - melt_22340)))}; call(G.css2_2554, undefined, t37254, uint32_t(2)); })}; invoke(t37252, NM(45), SITE(23893), t37253, uint32_t(2)); }); });
(void)({ const Value t37255 = g2_22361; set(c2_22021->v, NM(27), t37255, SITE(23894)); t37255; });
}
} else {
(void)({ Value t37258 = c2_22021->v; ({ const Value t37257 = ({ const Value t37256[] = {col_22359, Value(A4_22360)}; call(G.css2_2554, undefined, t37256, uint32_t(2)); }); set(t37258, NM(27), t37257, SITE(23895)); t37257; }); });
}
(void)({ const Value t37259 = c2_22021->v; invoke(t37259, NM(204), SITE(23896), nullptr, uint32_t(0)); });
continue;
}
}
double hide_22341 = (num(come_22325) * num(({ const Value t37260[] = {get(here3_22049->v, NM(533), SITE(23897)), Value(0.0), Value(0.04)}; call(G.ease_267, undefined, t37260, uint32_t(3)); }))); Value g_22342 = ({ const Value t37261 = c2_22021->v; ({ const Value t37262[] = {Value(0.0), Value((Y2_22327 - (q2_22329 * 1.25))), Value(0.0), Value((Y2_22327 + (q2_22329 * 0.3)))}; invoke(t37261, NM(301), SITE(23898), t37262, uint32_t(4)); }); });
Value w1_22344 = ({ const Value t37263[] = {Value(1.0), Value(1.35), get(L5_22079->v, NM(863), SITE(23899))}; call(G.mix3_265, undefined, t37263, uint32_t(3)); });
(void)f2267(0.0, ({ const Value t37264[] = {Value(0.9), Value(0.22), Value(below5_22312)}; call(G.mix3_265, undefined, t37264, uint32_t(3)); }), w1_22344, 0.96, g_22342, sky4_22338, body3_22336, rim4_22337, full_22339, hide_22341);
(void)({ Value t37266 = ({ const Value t37265[] = {Value(0.5), Value(0.08), Value(below5_22312)}; call(G.mix3_265, undefined, t37265, uint32_t(3)); }); f2267(0.5, t37266, Value((0.9 * num(w1_22344))), 0.95, g_22342, sky4_22338, body3_22336, rim4_22337, full_22339, hide_22341); });
(void)({ Value t37271 = ({ const Value t37267[] = {Value(0.3), Value(0.8), Value(below5_22312)}; call(G.mix3_265, undefined, t37267, uint32_t(3)); }); double t37272 = (0.8 * num(w1_22344)); f2267(0.82, t37271, Value(t37272), ({ Value t37270 = ({ const Value t37268[] = {Value(0.8), Value(0.95), Value(below5_22312)}; call(G.mix3_265, undefined, t37268, uint32_t(3)); }); (num(t37270) * num(({ const Value t37269[] = {Value(1.0), Value(0.45), Value(melt_22340)}; call(G.mix3_265, undefined, t37269, uint32_t(3)); }))); }), g_22342, sky4_22338, body3_22336, rim4_22337, full_22339, hide_22341); });
(void)({ Value t37275 = ({ const Value t37273[] = {Value(0.05), Value(1.0), Value(below5_22312)}; call(G.mix3_265, undefined, t37273, uint32_t(3)); }); double t37276 = (0.62 * num(w1_22344)); f2267(1.0, t37275, Value(t37276), (num(({ const Value t37274[] = {Value(0.6), Value(0.12), Value(below5_22312)}; call(G.mix3_265, undefined, t37274, uint32_t(3)); })) * (1.0 - melt_22340)), g_22342, sky4_22338, body3_22336, rim4_22337, full_22339, hide_22341); });
(void)({ const Value t37277 = g_22342; set(c2_22021->v, NM(27), t37277, SITE(23900)); t37277; });
(void)({ const Value t37278 = c2_22021->v; invoke(t37278, NM(204), SITE(23901), nullptr, uint32_t(0)); });
}
} }
}
}
return undefined;
}
// at19 85420
Value f2482(Value z_24010, double d_24011, double z0_24005, Value q2_24004, Value world_22023, Box* land2_22039, Box* PX_22057, Box* PY_22058, Box* carX_22052, Box* s2_22044, Box* f3_22042, Box* dz_22034, Box* yh_22054, Box* H0_22051) { Globals& G = *now_; 
double wide4_24012 = (1.35 + (1.5 * (1.0 - num(({ const Value t41431[] = {z_24010, Value(z0_24005), Value((z0_24005 + 5.0))}; call(G.ease_267, undefined, t41431, uint32_t(3)); }))))); Value X_24013 = add(get(q2_24004, NM(103), SITE(26229)), Value((d_24011 * wide4_24012))); Value h5_24014 = (less(z_24010, Value(46.0), 0) ? ({ const Value t41432 = world_22023; ({ const Value t41433[] = {X_24013}; invoke(t41432, NM(42), SITE(26230), t41433, uint32_t(1)); }); }) : (less(z_24010, Value(53.0), 0) ? ({ const Value t41434[] = {({ const Value t41435 = world_22023; ({ const Value t41436[] = {X_24013}; invoke(t41435, NM(42), SITE(26231), t41436, uint32_t(1)); }); }), ({ const Value t41437 = land2_22039->v; ({ const Value t41438[] = {X_24013, Value(53.0)}; invoke(t41437, NM(81), SITE(26232), t41438, uint32_t(2)); }); }), Value(((num(z_24010) - 46.0) / 7.0))}; call(G.mix3_265, undefined, t41434, uint32_t(3)); }) : ({ const Value t41439 = land2_22039->v; ({ const Value t41440[] = {X_24013, z_24010}; invoke(t41439, NM(81), SITE(26233), t41440, uint32_t(2)); }); })));
return listed({f2571(X_24013, z_24010, carX_22052, s2_22044, f3_22042, dz_22034), Value(f2572(h5_24014, z_24010, yh_22054, H0_22051, f3_22042, dz_22034))});
}
// ride6 85948
Value f2526(Value o_24310, Value z_24311, Value H7_24312, Value world_22023, Box* f3_22042, Box* dz_22034, Box* PX_22057, Value box11_22022, Box* right2_22056, Box* PY_22058, Box* vel_22030, Box* headlamp_22294, Box* glare2_22096, Box* thick_22098, Box* c2_22021, Box* L5_22079, Box* time_22036, Box* own9_22029, Box* mo_22028, Box* veh_22292, Box* carX_22052, Box* s2_22044, Box* yh_22054, Box* H0_22051, Box* need3_22087, Box* bore2_22086, Box* SOFT11_22082, Box* onGround_22085, Value st6_22024, Box* keep4_22133, Box* big4_22126, Box* turn8_22038, Box* sunX_22063, Box* view10_22059, Box* along4_22253, Box* inTunnel_22139, Box* land2_22039, Box* v_22031, Box* k_22041, Box* bot_22055, Box* X0_22157, Box* X1_22158, Box* line10_22118, Box* pale2_22117, Box* white2_22073, Box* here3_22049, Box* here__22077, Box* sky3_22060, Box* lamps4_22092, Box* lampK_22089, Box* win3_22101, Box* hour_22097, Box* dew_22125, Box* doy_22068, Box* sunEl_22061, Box* bare6_22070, Box* autumn2_22069, Box* snow2_22071, Box* ra_22074, Box* rb_22075, Box* rt_22076, Box* RG_22035, Box* now4_22104, Box* len3_22040, Box* water5_22138, Box* seaNow_22147, Box* FARS2_22152, Box* motor_22153, Box* tone3_22122, Box* across4_22205, Box* airy2_22120, Box* frost_22112, Box* dry6_22113, Box* ground8_22115, Box* rock3_22116, Box* smear_22123, Box* ride6_22290, Box* folk4_22246, Box* lives_22242, Box* herd_22250, Box* animal_22248, Box* stroll2_22247, Box* looks_22245, Box* dust2_22251, Box* blinkOn_22252, Box* near15_22173, Box* clearOf_22180, Box* kit__22129, Box* eye5_22050, Box* note2_22127, Box* rests_22025, Box* LIT6_22164, Box* facing_22066, Box* w_22026) { Globals& G = *now_; if (missing(H7_24312)) H7_24312 = get(world_22023, NM(42), SITE(26732)); 
double m3_24313 = (num(f3_22042->v) / num(add(z_24311, dz_22034->v))); Value x_24314 = f2571(get(o_24310, NM(103), SITE(26733)), z_24311, carX_22052, s2_22044, f3_22042, dz_22034); double W9_24315 = (num(get(o_24310, NM(85), SITE(26734))) * m3_24313);
if ((less(x_24314, Value(({ Value t42256 = get(box11_22022, NM(7), SITE(26735)); (num(t42256) - (truthy(get(o_24310, NM(822), SITE(26736))) ? (9.0 * m3_24313) : W9_24315)); })), 0) || less(x_24314, add(right2_22056->v, Value((truthy(get(o_24310, NM(822), SITE(26737))) ? (9.0 * m3_24313) : W9_24315))), 1))) {
return undefined;
}
double y_24316 = f2572(({ const Value t42257[] = {get(o_24310, NM(103), SITE(26738))}; call(H7_24312, undefined, t42257, uint32_t(1)); }), z_24311, yh_22054, H0_22051, f3_22042, dz_22034); double rel_24317 = ((std::fabs((num(vel_22030->v) - ({ Value t42258 = get(o_24310, NM(370), SITE(26739)); (num(t42258) * num(get(o_24310, NM(296), SITE(26740)))); }))) * 0.012) * m3_24313); double a2_24318 = (1.0 / (1.0 + (rel_24317 / 30.0))); Value beam2_24319 = ((f2581(o_24310) || (less(get(o_24310, NM(174), SITE(26741)), Value(2.0), 1) && !truthy(get(o_24310, NM(1135), SITE(26742))))) ? Value(0.0) : f2582(o_24310, L5_22079, world_22023, need3_22087));
if (less(beam2_24319, Value(0.01), 1)) {
(void)({ Value t42263 = add(x_24314, Value(((({ Value t42259 = get(o_24310, NM(370), SITE(26743)); (num(t42259) * num(get(o_24310, NM(85), SITE(26744)))); }) * 0.48) * m3_24313))); Value t42264 = get(o_24310, NM(370), SITE(26745)); double t42265 = (({ double t42260 = (0.035 * (0.1 + (0.9 * num(glare2_22096->v)))); (t42260 + (0.26 * num(thick_22098->v))); }) * num(beam2_24319)); f2541(t42263, Value(y_24316), Value(m3_24313), t42264, Value(t42265), Value(20.0), z_24311, ({ Value t42262 = get(o_24310, NM(103), SITE(26746)); add(t42262, Value((({ Value t42261 = get(o_24310, NM(370), SITE(26747)); (num(t42261) * num(get(o_24310, NM(85), SITE(26748)))); }) * 0.48))); }), H7_24312, world_22023, PY_22058, yh_22054, H0_22051, f3_22042, dz_22034, c2_22021); });
}
(void)f2521(x_24314, y_24316, W9_24315, z_24311, get(o_24310, NM(370), SITE(26749)), f3_22042, dz_22034, world_22023, L5_22079, bore2_22086, SOFT11_22082, onGround_22085, s2_22044, carX_22052, PX_22057, PY_22058, c2_22021, yh_22054, H0_22051);
(void)({ Value t42270 = c2_22021->v; double t42271 = std::atan((({ Value t42268 = ({ const Value t42266[] = {add(get(o_24310, NM(103), SITE(26750)), Value(1.0))}; call(H7_24312, undefined, t42266, uint32_t(1)); }); (num(t42268) - num(({ const Value t42267[] = {Value((num(get(o_24310, NM(103), SITE(26751))) - 1.0))}; call(H7_24312, undefined, t42267, uint32_t(1)); }))); }) / 2.0)); Value t42272 = get(L5_22079->v, NM(65), SITE(26752)); f872(t42270, o_24310, x_24314, y_24316, m3_24313, t42271, t42272, time_22036->v, ((less(get(o_24310, NM(370), SITE(26753)), Value(0.0), 1) && less(get(o_24310, NM(103), SITE(26754)), own9_22029->v, 1)) && ({ Value t42269 = get(o_24310, NM(103), SITE(26755)); less(t42269, add(own9_22029->v, Value(50.0)), 0); }))); });
(void)({ Value t42274; t42274 = ({ const Value t42275 = mo_22028->v; if (t42275.none()) goto L42273; ({ const Value t42276[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), o_24310, x_24314, Value(y_24316), Value(m3_24313), Value(less(beam2_24319, Value(0.3), 1))}; invoke(t42275, NM(1578), SITE(26756), t42276, uint32_t(6)); }); }); L42273: t42274; });
(void)({ Value t42278; t42278 = ({ const Value t42279 = get(world_22023, NM(104), SITE(26757)); const Value t42280 = get(t42279, NM(1579), SITE(26758)); if (t42280.none()) goto L42277; ({ const Value t42281[] = {f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129), o_24310, x_24314, Value(y_24316), Value(m3_24313), z_24311}; call(t42280, t42279, t42281, uint32_t(6)); }); }); L42277: t42278; });
if ((std::fabs(num(({ const Value t42282 = get(o_24310, NM(1300), SITE(26759)); truthy(t42282) ? t42282 : Value(0.0); }))) > 0.3)) {
{
(void)({ const Value t42283 = c2_22021->v; invoke(t42283, NM(35), SITE(26760), nullptr, uint32_t(0)); });
(void)({ Value t42284 = get(o_24310, NM(370), SITE(26761)); Value t42285 = get(o_24310, NM(1300), SITE(26762)); Value t42286 = get(o_24310, NM(296), SITE(26763)); f2525(t42284, t42285, t42286, x_24314, y_24316, get(o_24310, NM(85), SITE(26764)), c2_22021, eye5_22050); });
(void)f2528(o_24310, z_24311, H7_24312, Value(less(beam2_24319, Value(0.5), 1)), note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
(void)({ const Value t42287 = c2_22021->v; invoke(t42287, NM(40), SITE(26765), nullptr, uint32_t(0)); });
}
} else {
(void)f2528(o_24310, z_24311, H7_24312, Value(less(beam2_24319, Value(0.5), 1)), note2_22127, c2_22021, rests_22025, f3_22042, dz_22034, world_22023, tone3_22122, L5_22079, airy2_22120, pale2_22117, time_22036, PX_22057, PY_22058, mo_22028, need3_22087, LIT6_22164, near15_22173, carX_22052, s2_22044, yh_22054, H0_22051, facing_22066, sunX_22063, w_22026, st6_22024, keep4_22133, big4_22126, turn8_22038, view10_22059, along4_22253, inTunnel_22139, box11_22022, right2_22056, land2_22039, v_22031, vel_22030, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, across4_22205, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, clearOf_22180, kit__22129);
}
if (less(beam2_24319, Value(0.01), 1)) {
(void)({ Value t42290 = f2594(st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, c2_22021, box11_22022, right2_22056, world_22023, land2_22039, s2_22044, v_22031, vel_22030, f3_22042, k_22041, dz_22034, PX_22057, PY_22058, H0_22051, yh_22054, bot_22055, X0_22157, X1_22158, L5_22079, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, time_22036, sky3_22060, lamps4_22092, lampK_22089, glare2_22096, thick_22098, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, own9_22029, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, veh_22292, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, headlamp_22294, near15_22173, clearOf_22180, kit__22129); Value t42291 = add(x_24314, Value(((({ Value t42288 = get(o_24310, NM(370), SITE(26766)); (num(t42288) * num(get(o_24310, NM(85), SITE(26767)))); }) * 0.47) * m3_24313))); Value t42292 = G.LAMP4_2633; f2251(t42290, t42291, (y_24316 - (0.66 * m3_24313)), (4.2 * m3_24313), t42292, ({ double t42289 = (0.8 * num(beam2_24319)); (t42289 * (0.2 + (0.8 * num(glare2_22096->v)))); })); });
}
if ((rel_24317 > 7.0)) {
{
(void)({ Value t42300 = c2_22021->v; ({ const Value t42299 = ({ const Value t42293[] = {({ const Value t42294[] = {({ const Value t42295 = L5_22079->v; ({ const Value t42296[] = {({ const Value t42297[] = {({ const Value t42298 = get(o_24310, NM(193), SITE(26768)); truthy(t42298) ? t42298 : TX(2049); })}; call(G.hex5_2553, undefined, t42297, uint32_t(1)); })}; invoke(t42295, NM(193), SITE(26769), t42296, uint32_t(1)); }); }), get(L5_22079->v, NM(579), SITE(26770)), Value(0.35)}; call(G.mixc3_2555, undefined, t42294, uint32_t(3)); }), Value((0.3 * (1.0 - a2_24318)))}; call(G.css2_2554, undefined, t42293, uint32_t(2)); }); set(t42300, NM(289), t42299, SITE(26771)); t42299; }); });
(void)({ const double t42301 = 1.0; set(c2_22021->v, NM(290), Value(t42301), SITE(26772)); t42301; });
(void)({ const Value t42302 = c2_22021->v; invoke(t42302, NM(119), SITE(26773), nullptr, uint32_t(0)); });
for (Walk t42303(listed({Value(0.35), Value(0.8)})); t42303.next();) { Value e_24320 = t42303.now();
{
(void)({ const Value t42304 = c2_22021->v; ({ const Value t42305[] = {Value(((num(x_24314) - (W9_24315 / 2.0)) - rel_24317)), Value((y_24316 - (num(e_24320) * m3_24313)))}; invoke(t42304, NM(326), SITE(26774), t42305, uint32_t(2)); }); });
(void)({ const Value t42306 = c2_22021->v; ({ const Value t42307[] = {Value((num(x_24314) - (W9_24315 / 2.0))), Value((y_24316 - (num(e_24320) * m3_24313)))}; invoke(t42306, NM(276), SITE(26775), t42307, uint32_t(2)); }); });
(void)({ const Value t42308 = c2_22021->v; ({ const Value t42309[] = {add(x_24314, Value((W9_24315 / 2.0))), Value((y_24316 - (num(e_24320) * m3_24313)))}; invoke(t42308, NM(326), SITE(26776), t42309, uint32_t(2)); }); });
(void)({ const Value t42310 = c2_22021->v; ({ const Value t42311[] = {add(add(x_24314, Value((W9_24315 / 2.0))), Value(rel_24317)), Value((y_24316 - (num(e_24320) * m3_24313)))}; invoke(t42310, NM(276), SITE(26777), t42311, uint32_t(2)); }); });
}
}
(void)({ const Value t42312 = c2_22021->v; invoke(t42312, NM(291), SITE(26778), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2526(const Call& c) { (void)c; const Value world_22023 = c.fn->held_()[0]; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22022 = c.fn->held_()[4]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* need3_22087 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* bore2_22086 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* onGround_22085 = reinterpret_cast<Box*>(c.fn->held_()[24].b); const Value st6_22024 = c.fn->held_()[25]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* eye5_22050 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* rests_22025 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_22066 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[90].b); return Value(f2526(c[0], c[1], c[2], world_22023, f3_22042, dz_22034, PX_22057, box11_22022, right2_22056, PY_22058, vel_22030, headlamp_22294, glare2_22096, thick_22098, c2_22021, L5_22079, time_22036, own9_22029, mo_22028, veh_22292, carX_22052, s2_22044, yh_22054, H0_22051, need3_22087, bore2_22086, SOFT11_22082, onGround_22085, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, land2_22039, v_22031, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, near15_22173, clearOf_22180, kit__22129, eye5_22050, note2_22127, rests_22025, LIT6_22164, facing_22066, w_22026)); }
// farAt 82423
Value f2615(Value X_24802, Value world_22023) { Globals& G = *now_; 
return ({ const Value t43319[] = {({ const Value t43320 = world_22023; ({ const Value t43321[] = {X_24802}; invoke(t43320, NM(497), SITE(27343), t43321, uint32_t(1)); }); })}; call(G.farOf_299, undefined, t43319, uint32_t(1)); });
}
// open11 82681
Value f2649(Value k2_24918, Box* land2_22039, Box* n3_24890, Box* f3_22042, double i0_24893, Value R6_24896, Value lv_24915) { 
Value q2_24919 = ({ const Value t43450 = land2_22039->v; ({ const Value t43451[] = {n3_24890->v, f3_22042->v, add(Value(i0_24893), k2_24918)}; invoke(t43450, NM(1494), SITE(27449), t43451, uint32_t(3)); }); });
return ({ const Value t43453 = element(get(R6_24896, NM(724), SITE(27450)), q2_24919); !truthy(t43453) ? t43453 : Value(({ Value t43452 = element(get(R6_24896, NM(140), SITE(27451)), q2_24919); less(t43452, add(lv_24915, Value(0.1)), 0); })); });
}
Value w2649(const Call& c) { (void)c; Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_24890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_24893 = num(c.fn->held_()[3]); const Value R6_24896 = c.fn->held_()[4]; const Value lv_24915 = c.fn->held_()[5]; return Value(f2649(c[0], land2_22039, n3_24890, f3_22042, i0_24893, R6_24896, lv_24915)); }
// function 86060
Value w2681(const Call& c) { (void)c;   Box* ride6_22290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_25088 = c.fn->held_()[1]; const Value laneZ2_22287 = c.fn->held_()[2]; const Value world_22023 = c.fn->held_()[3]; Box* f3_22042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_22034 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* PX_22057 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const Value box11_22022 = c.fn->held_()[7]; Box* right2_22056 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* PY_22058 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* vel_22030 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* headlamp_22294 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* glare2_22096 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* thick_22098 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* c2_22021 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L5_22079 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* time_22036 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* own9_22029 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* mo_22028 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* veh_22292 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* carX_22052 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* s2_22044 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* yh_22054 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* H0_22051 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* need3_22087 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* bore2_22086 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* SOFT11_22082 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* onGround_22085 = reinterpret_cast<Box*>(c.fn->held_()[27].b); const Value st6_22024 = c.fn->held_()[28]; Box* keep4_22133 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* big4_22126 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* turn8_22038 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* sunX_22063 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* view10_22059 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* along4_22253 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* inTunnel_22139 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* land2_22039 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* v_22031 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* k_22041 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* bot_22055 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X0_22157 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* X1_22158 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* line10_22118 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* pale2_22117 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* white2_22073 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here3_22049 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* here__22077 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sky3_22060 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lamps4_22092 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lampK_22089 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* win3_22101 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* hour_22097 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* dew_22125 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* doy_22068 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* sunEl_22061 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* bare6_22070 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* autumn2_22069 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* snow2_22071 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* ra_22074 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rb_22075 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* rt_22076 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* RG_22035 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* now4_22104 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* len3_22040 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* water5_22138 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* seaNow_22147 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* FARS2_22152 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* motor_22153 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* tone3_22122 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* across4_22205 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* airy2_22120 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* frost_22112 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_22113 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground8_22115 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_22116 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_22123 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* folk4_22246 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_22242 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* herd_22250 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* animal_22248 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* stroll2_22247 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* looks_22245 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* dust2_22251 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* blinkOn_22252 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* near15_22173 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* clearOf_22180 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* kit__22129 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* eye5_22050 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* note2_22127 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* rests_22025 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* LIT6_22164 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* facing_22066 = reinterpret_cast<Box*>(c.fn->held_()[91].b); Box* w_22026 = reinterpret_cast<Box*>(c.fn->held_()[92].b);   
return f2526(o_25088, f2679(o_25088, world_22023), undefined, world_22023, f3_22042, dz_22034, PX_22057, box11_22022, right2_22056, PY_22058, vel_22030, headlamp_22294, glare2_22096, thick_22098, c2_22021, L5_22079, time_22036, own9_22029, mo_22028, veh_22292, carX_22052, s2_22044, yh_22054, H0_22051, need3_22087, bore2_22086, SOFT11_22082, onGround_22085, st6_22024, keep4_22133, big4_22126, turn8_22038, sunX_22063, view10_22059, along4_22253, inTunnel_22139, land2_22039, v_22031, k_22041, bot_22055, X0_22157, X1_22158, line10_22118, pale2_22117, white2_22073, here3_22049, here__22077, sky3_22060, lamps4_22092, lampK_22089, win3_22101, hour_22097, dew_22125, doy_22068, sunEl_22061, bare6_22070, autumn2_22069, snow2_22071, ra_22074, rb_22075, rt_22076, RG_22035, now4_22104, len3_22040, water5_22138, seaNow_22147, FARS2_22152, motor_22153, tone3_22122, across4_22205, airy2_22120, frost_22112, dry6_22113, ground8_22115, rock3_22116, smear_22123, ride6_22290, folk4_22246, lives_22242, herd_22250, animal_22248, stroll2_22247, looks_22245, dust2_22251, blinkOn_22252, near15_22173, clearOf_22180, kit__22129, eye5_22050, note2_22127, rests_22025, LIT6_22164, facing_22066, w_22026);
}
// function 87771
Value w2725(const Call& c) { (void)c;   const Value K2_25325 = c.fn->held_()[0]; const Value R6_25331 = c.fn->held_()[1]; const double d_25342 = num(c.fn->held_()[2]);  Value z_25343 = c[0]; 
return listed({({ const Value t44156 = K2_25325; ({ const Value t44157[] = {({ Value t44162 = ({ const Value t44158 = R6_25331; ({ const Value t44159[] = {z_25343}; invoke(t44158, NM(477), SITE(27999), t44159, uint32_t(1)); }); }); add(t44162, Value(((d_25342 * num(({ const Value t44160 = R6_25331; ({ const Value t44161[] = {z_25343}; invoke(t44160, NM(4), SITE(28000), t44161, uint32_t(1)); }); }))) / 2.0))); }), z_25343}; invoke(t44156, NM(592), SITE(28001), t44157, uint32_t(2)); }); }), ({ const Value t44163 = K2_25325; ({ const Value t44164[] = {({ const Value t44165 = get(K2_25325, NM(104), SITE(28002)); ({ const Value t44166[] = {({ Value t44171 = ({ const Value t44167 = R6_25331; ({ const Value t44168[] = {z_25343}; invoke(t44167, NM(477), SITE(28003), t44168, uint32_t(1)); }); }); add(t44171, Value(((d_25342 * num(({ const Value t44169 = R6_25331; ({ const Value t44170[] = {z_25343}; invoke(t44169, NM(4), SITE(28004), t44170, uint32_t(1)); }); }))) / 2.0))); }), z_25343}; invoke(t44165, NM(81), SITE(28005), t44166, uint32_t(2)); }); }), z_25343}; invoke(t44163, NM(593), SITE(28006), t44164, uint32_t(2)); }); })});
}
// hut4 91833
Value f2852(Value K2_26221, Value x_26222, Value y_26223, Value m3_26224, Value o_26225) { Globals& G = *now_; 
const Value t45836 = K2_26221; needObject(t45836); Value c2_26226 = get(t45836, NM(186), SITE(29048)); Value css12_26227 = get(t45836, NM(555), SITE(29049)); Value mixc18_26228 = get(t45836, NM(556), SITE(29050)); Value L5_26229 = get(t45836, NM(207), SITE(29051)); Value R6_26231 = get(({ const Value t45837 = get(K2_26221, NM(500), SITE(29052)); ({ const Value t45838[] = {get(o_26225, NM(477), SITE(29053)), Value(12.0)}; invoke(t45837, NM(81), SITE(29054), t45838, uint32_t(2)); }); }), NM(650), SITE(29055));
(void)({ const Value t45843 = ({ const Value t45839[] = {({ const Value t45840[] = {get(K2_26221, NM(49), SITE(29056)), get(L5_26229, NM(579), SITE(29057)), ({ const Value t45841 = K2_26221; ({ const Value t45842[] = {get(o_26225, NM(493), SITE(29058))}; invoke(t45841, NM(589), SITE(29059), t45842, uint32_t(1)); }); })}; call(mixc18_26228, undefined, t45840, uint32_t(3)); }), Value(0.5)}; call(css12_26227, undefined, t45839, uint32_t(2)); }); set(c2_26226, NM(289), t45843, SITE(29060)); t45843; });
(void)({ const double t45844 = 0.7; set(c2_26226, NM(290), Value(t45844), SITE(29061)); t45844; });
Value W9_26237 = undefined;
if ((equal(R6_26231, TX(2103)) || equal(R6_26231, TX(52)))) {
{
(void)(W9_26237 = Value((15.0 + (5.0 * num(f2853(2.0, K2_26221, o_26225))))));
bool two11_26246 = less(f2853(3.0, K2_26221, o_26225), Value(0.5), 0); double H7_26247 = (two11_26246 ? 5.8 : 3.0); Value wall6_26248 = ({ Value t45845 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t45845, double(i32((num(f2853(4.0, K2_26221, o_26225)) * 4.0)) | i32(0.0))); }); Value tile2_26249 = ({ Value t45846 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t45846, double(i32((num(f2853(5.0, K2_26221, o_26225)) * 3.0)) | i32(0.0))); });
(void)({ Value t45847 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H7_26247)}), listed({W9_26237, Value(H7_26247)}), listed({W9_26237, Value((-1.0))})}); f2858(t45847, f2854(wall6_26248, css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45848 = listed({listed({Value((-0.7)), Value(H7_26247)}), listed({Value(2.4), Value((H7_26247 + 2.0))}), listed({Value((num(W9_26237) - 2.4)), Value((H7_26247 + 2.0))}), listed({add(W9_26237, Value(0.7)), Value(H7_26247)})}); f2858(t45848, f2855(tile2_26249, K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
if (two11_26246) {
{
(void)({ Value t45849 = listed({listed({W9_26237, Value((-1.0))}), listed({W9_26237, Value(2.8)}), listed({add(W9_26237, Value(6.0)), Value(2.8)}), listed({add(W9_26237, Value(6.0)), Value((-1.0))})}); f2858(t45849, f2854(wall6_26248, css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45850 = listed({listed({W9_26237, Value(2.8)}), listed({W9_26237, Value(4.2)}), listed({add(W9_26237, Value(5.0)), Value(4.2)}), listed({add(W9_26237, Value(6.6)), Value(2.8)})}); f2858(t45850, f2855(tile2_26249, K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
}
}
(void)({ Value t45851 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W9_26237, Value(9.0)), Value(1.2)}), listed({add(W9_26237, Value(9.0)), Value((-1.0))})}); f2858(t45851, f2854(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
}
} else {
if ((equal(R6_26231, TX(2104)) || equal(R6_26231, TX(2105)))) {
{
(void)(W9_26237 = Value((9.0 + (4.0 * num(f2853(2.0, K2_26221, o_26225))))));
Value log_26250 = ({ Value t45852 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t45852, double(i32((num(f2853(3.0, K2_26221, o_26225)) * 3.0)) | i32(0.0))); });
(void)({ Value t45853 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26237) / 2.0)), Value((3.0 + (num(W9_26237) * 0.42)))}), listed({W9_26237, Value(3.0)}), listed({W9_26237, Value((-1.0))})}); f2858(t45853, f2854(log_26250, css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45854 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W9_26237) / 2.0)), Value((3.9 + (num(W9_26237) * 0.42)))}), listed({add(W9_26237, Value(1.0)), Value(2.4)}), listed({Value((num(W9_26237) / 2.0)), Value((3.0 + (num(W9_26237) * 0.42)))})}); f2858(t45854, f2855(listed({Value(92.0), Value(104.0), Value(92.0)}), K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45855 = listed({listed({Value((num(W9_26237) * 0.68)), Value(4.0)}), listed({Value((num(W9_26237) * 0.68)), Value((4.6 + (num(W9_26237) * 0.34)))}), listed({Value((num(W9_26237) * 0.8)), Value((4.6 + (num(W9_26237) * 0.34)))}), listed({Value((num(W9_26237) * 0.8)), Value(4.0)})}); f2858(t45855, f2854(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
}
} else {
if (equal(R6_26231, TX(2106))) {
{
(void)(W9_26237 = Value((12.0 + (3.0 * num(f2853(2.0, K2_26221, o_26225))))));
(void)({ Value t45857 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W9_26237, Value(3.4)}), listed({W9_26237, Value((-0.6))})}); f2858(t45857, f2854(({ Value t45856 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t45856, double(i32((num(f2853(3.0, K2_26221, o_26225)) * 3.0)) | i32(0.0))); }), css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45859 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W9_26237) - 2.0)), Value(6.0)}), listed({add(W9_26237, Value(0.6)), Value(3.3)})}); f2858(t45859, f2855(({ Value t45858 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t45858, double(i32((num(f2853(4.0, K2_26221, o_26225)) * 3.0)) | i32(0.0))); }), K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
if (less(f2853(5.0, K2_26221, o_26225), Value(0.7), 0)) {
{
(void)({ Value t45860 = listed({listed({add(W9_26237, Value(5.0)), Value((-0.6))}), listed({add(W9_26237, Value(5.0)), Value(5.0)}), listed({add(W9_26237, Value(11.0)), Value(8.6)}), listed({add(W9_26237, Value(17.0)), Value(5.0)}), listed({add(W9_26237, Value(17.0)), Value((-0.6))})}); f2858(t45860, f2854((less(f2853(6.0, K2_26221, o_26225), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45861 = listed({listed({add(W9_26237, Value(4.4)), Value(4.7)}), listed({add(W9_26237, Value(11.0)), Value(9.2)}), listed({add(W9_26237, Value(17.6)), Value(4.7)}), listed({add(W9_26237, Value(11.0)), Value(8.4)})}); f2858(t45861, f2855(listed({Value(150.0), Value(146.0), Value(138.0)}), K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
}
}
}
} else {
if (equal(R6_26231, TX(2107))) {
{
(void)(W9_26237 = Value((7.0 + (3.0 * num(f2853(2.0, K2_26221, o_26225))))));
Value wall6_26251 = ({ Value t45862 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t45862, double(i32((num(f2853(3.0, K2_26221, o_26225)) * 4.0)) | i32(0.0))); });
(void)({ Value t45863 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W9_26237) / 2.0)), Value(5.2)}), listed({W9_26237, Value(3.0)}), listed({W9_26237, Value((-2.0))})}); f2858(t45863, f2854(wall6_26251, css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45864 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W9_26237) / 2.0)), Value(5.7)}), listed({add(W9_26237, Value(0.6)), Value(2.7)}), listed({Value((num(W9_26237) / 2.0)), Value(5.1)})}); f2858(t45864, f2855(listed({Value(134.0), Value(112.0), Value(98.0)}), K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
}
} else {
{
(void)(W9_26237 = Value((12.0 + (5.0 * num(f2853(2.0, K2_26221, o_26225))))));
(void)({ Value t45866 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W9_26237, Value(2.7)}), listed({W9_26237, Value((-0.6))})}); f2858(t45866, f2854(({ Value t45865 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t45865, double(i32((num(f2853(3.0, K2_26221, o_26225)) * 3.0)) | i32(0.0))); }), css12_26227, mixc18_26228, K2_26221, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
(void)({ Value t45868 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W9_26237) - 1.0)), Value(3.6)}), listed({add(W9_26237, Value(0.5)), Value(2.7)})}); f2858(t45868, f2855(({ Value t45867 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t45867, double(i32((num(f2853(4.0, K2_26221, o_26225)) * 2.0)) | i32(0.0))); }), K2_26221, css12_26227, mixc18_26228, o_26225, L5_26229), c2_26226, o_26225, x_26222, m3_26224, y_26223); });
}
}
}
}
}
if (less(get(o_26225, NM(66), SITE(29062)), Value(0.01), 1)) {
{
Value s2_26252 = ({ const Value t45869[] = {Value((1.4 * num(m3_26224))), Value(1.0), Value(2.2)}; call(G.clamp4_264, undefined, t45869, uint32_t(3)); });
(void)({ const Value t45871 = ({ const Value t45870[] = {G.WARM4_1157, get(o_26225, NM(66), SITE(29063))}; call(css12_26227, undefined, t45870, uint32_t(2)); }); set(c2_26226, NM(27), t45871, SITE(29064)); t45871; });
(void)({ const Value t45872 = c2_26226; ({ const Value t45873[] = {f2856(Value((num(W9_26237) * 0.2)), x_26222, m3_26224), Value(f2857(Value(2.2), y_26223, m3_26224)), s2_26252, s2_26252}; invoke(t45872, NM(46), SITE(29065), t45873, uint32_t(4)); }); });
if (less(f2853(8.0, K2_26221, o_26225), Value(0.6), 0)) {
(void)({ const Value t45874 = c2_26226; ({ const Value t45875[] = {f2856(Value((num(W9_26237) * 0.6)), x_26222, m3_26224), Value(f2857(Value(2.2), y_26223, m3_26224)), s2_26252, s2_26252}; invoke(t45874, NM(46), SITE(29066), t45875, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2852(const Call& c) { (void)c;  return Value(f2852(c[0], c[1], c[2], c[3], c[4])); }
// r4 92305
Value f2906(Value n3_26499, Value sd_26487, Box* i_26493) { Globals& G = *now_; 
return ({ const Value t46519[] = {sd_26487, add(Value(1895.0), n3_26499), i_26493->v}; call(G.hash_268, undefined, t46519, uint32_t(3)); });
}
Value w2906(const Call& c) { (void)c; const Value sd_26487 = c.fn->held_()[0]; Box* i_26493 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2906(c[0], sd_26487, i_26493)); }
// function 93000
Value w2914(const Call& c) { (void)c;   const Value c2_26510 = c.fn->held_()[0];  Value p_26604 = c[0]; Value i_26605 = c[1]; 
return ({ const Value t46780 = c2_26510; const Value t46781 = element(t46780, (truthy(i_26605) ? TX(257) : TX(258))); ({ const Value t46782[] = {element(p_26604, 0.0), element(p_26604, 1.0)}; call(t46781, t46780, t46782, uint32_t(2)); }); });
}
// bottom 93088
Value f2922(Value K2_26664, Value z_26665, Value i0_26666, Value N8_26667, Value x02_26668, Value dx_26669) { Globals& G = *now_; 
if ((!equal(z_26665, Value(15000.0)) || !(equal(get(({ Value t46805 = get(K2_26664, NM(646), SITE(29553)); element(t46805, get(K2_26664, NM(647), SITE(29554))); }), NM(1633), SITE(29555)), TX(2137)) || equal(get(({ Value t46806 = get(K2_26664, NM(646), SITE(29556)); element(t46806, get(K2_26664, NM(649), SITE(29557))); }), NM(1633), SITE(29558)), TX(2137))))) {
return undefined;
}
const Value t46807 = K2_26664; needObject(t46807); Value c2_26670 = get(t46807, NM(186), SITE(29559)); Value css12_26671 = get(t46807, NM(555), SITE(29560)); Value L5_26672 = get(t46807, NM(207), SITE(29561)); Value on14_26673 = ({ const Value t46808[] = {K2_26664, TX(1972)}; call(G.share4_2959, undefined, t46808, uint32_t(2)); }); Value al_26674 = ({ const Value t46809[] = {get(K2_26664, NM(103), SITE(29562))}; call(on14_26673, undefined, t46809, uint32_t(1)); });
if (less(al_26674, Value(0.02), 0)) {
return undefined;
}
Value y02_26675 = ({ const Value t46810 = K2_26664; ({ const Value t46811[] = {Value(1700.0), z_26665}; invoke(t46810, NM(593), SITE(29563), t46811, uint32_t(2)); }); }); Value y12_26676 = ({ const Value t46812 = K2_26664; ({ const Value t46813[] = {Value(G.RIVER_2950), z_26665}; invoke(t46812, NM(593), SITE(29564), t46813, uint32_t(2)); }); }); Value g_26677 = ({ const Value t46814 = c2_26670; ({ const Value t46815[] = {Value(0.0), y02_26675, Value(0.0), y12_26676}; invoke(t46814, NM(301), SITE(29565), t46815, uint32_t(4)); }); });
(void)({ const Value t46816 = g_26677; ({ const Value t46817[] = {Value(0.0), ({ const Value t46818[] = {get(L5_26672, NM(579), SITE(29566)), Value(0.0)}; call(css12_26671, undefined, t46818, uint32_t(2)); })}; invoke(t46816, NM(45), SITE(29567), t46817, uint32_t(2)); }); });
(void)({ const Value t46819 = g_26677; ({ const Value t46820[] = {Value(1.0), ({ const Value t46821[] = {({ const Value t46822 = K2_26664; ({ const Value t46823[] = {get(L5_26672, NM(579), SITE(29568)), listed({Value(110.0), Value(128.0), Value(160.0)}), Value((0.4 * num(get(L5_26672, NM(576), SITE(29569)))))}; invoke(t46822, NM(556), SITE(29570), t46823, uint32_t(3)); }); }), Value((0.34 * num(al_26674)))}; call(css12_26671, undefined, t46821, uint32_t(2)); })}; invoke(t46819, NM(45), SITE(29571), t46820, uint32_t(2)); }); });
(void)({ const Value t46824 = g_26677; set(c2_26670, NM(27), t46824, SITE(29572)); t46824; });
(void)({ const Value t46825 = c2_26670; ({ const Value t46826[] = {get(get(K2_26664, NM(476), SITE(29573)), NM(7), SITE(29574)), y02_26675, Value(({ Value t46827 = get(K2_26664, NM(595), SITE(29575)); (num(t46827) - num(get(get(K2_26664, NM(476), SITE(29576)), NM(7), SITE(29577)))); })), Value((num(get(K2_26664, NM(591), SITE(29578))) - num(y02_26675)))}; invoke(t46825, NM(46), SITE(29579), t46826, uint32_t(4)); }); });
double m3_26678 = ({ Value t46828 = get(K2_26664, NM(116), SITE(29580)); (num(t46828) / num(add(z_26665, get(K2_26664, NM(587), SITE(29581))))); }); Value sd_26679 = get(get(K2_26664, NM(500), SITE(29582)), NM(492), SITE(29583)); double G22_26680 = 900.0;
(void)({ const Value t46829 = c2_26670; invoke(t46829, NM(119), SITE(29584), nullptr, uint32_t(0)); });
{ Box* j_26681 = box(Value((std::floor(((num(i0_26666) * num(dx_26669)) / G22_26680)) - 1.0)));
for (bool t46830 = false;; t46830 = true) { if (t46830) { j_26681 = box(j_26681->v); (j_26681->v = Value((num(j_26681->v) + 1.0)));
 } if (!({ Value t46831 = j_26681->v; less(t46831, Value((((num(add(i0_26666, N8_26667)) * num(dx_26669)) / G22_26680) + 1.0)), 2); })) break;
{

if (less(f2923(0.0, sd_26679, j_26681), Value(0.42), 1)) {
continue;
}
double X_26683 = (num(({ Value t46832 = j_26681->v; add(t46832, f2923(1.0, sd_26679, j_26681)); })) * G22_26680); Value x_26684 = ({ const Value t46833 = K2_26664; ({ const Value t46834[] = {Value(X_26683), z_26665}; invoke(t46833, NM(592), SITE(29585), t46834, uint32_t(2)); }); }); double w_26685 = ((200.0 + (500.0 * num(f2923(2.0, sd_26679, j_26681)))) * m3_26678); Value y_26686 = ({ const Value t46835 = K2_26664; ({ const Value t46836[] = {Value(({ double t46837 = (G.RIVER_2950 - 40.0); (t46837 + (90.0 * num(f2923(3.0, sd_26679, j_26681)))); })), z_26665}; invoke(t46835, NM(593), SITE(29586), t46836, uint32_t(2)); }); });
(void)({ const Value t46838 = c2_26670; ({ const Value t46839[] = {Value((num(x_26684) - (w_26685 / 2.0))), y_26686}; invoke(t46838, NM(326), SITE(29587), t46839, uint32_t(2)); }); });
(void)({ const Value t46840 = c2_26670; ({ const Value t46841[] = {x_26684, Value((num(y_26686) - 1.3)), add(x_26684, Value((w_26685 / 2.0))), add(y_26686, Value(0.4))}; invoke(t46840, NM(327), SITE(29588), t46841, uint32_t(4)); }); });
(void)({ const Value t46842 = c2_26670; ({ const Value t46843[] = {x_26684, add(y_26686, Value(1.0)), Value((num(x_26684) - (w_26685 / 2.0))), y_26686}; invoke(t46842, NM(327), SITE(29589), t46843, uint32_t(4)); }); });
}
} }
(void)({ const Value t46847 = ({ const Value t46844[] = {({ const Value t46845 = K2_26664; ({ const Value t46846[] = {get(L5_26672, NM(579), SITE(29590)), listed({Value(168.0), Value(176.0), Value(150.0)}), Value((0.45 * num(get(L5_26672, NM(576), SITE(29591)))))}; invoke(t46845, NM(556), SITE(29592), t46846, uint32_t(3)); }); }), Value((0.6 * num(al_26674)))}; call(css12_26671, undefined, t46844, uint32_t(2)); }); set(c2_26670, NM(27), t46847, SITE(29593)); t46847; });
(void)({ const Value t46848 = c2_26670; invoke(t46848, NM(204), SITE(29594), nullptr, uint32_t(0)); });
return undefined;
}
// r 96989
Value w2960(const Call& c) { (void)c;      
return Value(0.0);
}
// hut5 99400
Value w3011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_27233 = c[0]; Value x_27234 = c[1]; Value y_27235 = c[2]; Value m3_27236 = c[3]; const Value t48145 = c[4]; needObject(t48145); Value i_27237 = get(t48145, NM(495), SITE(30386)); Value n3_27238 = get(t48145, NM(126), SITE(30387)); Value lit8_27239 = get(t48145, NM(66), SITE(30388)); Value z_27240 = get(t48145, NM(493), SITE(30389)); 
Value P15_27241 = ({ const Value t48146[] = {K2_27233, x_27234, y_27235, m3_27236, ({ const Value t48147 = K2_27233; ({ const Value t48148[] = {({ const Value t48149 = K2_27233; ({ const Value t48150[] = {({ const Value t48151 = K2_27233; ({ const Value t48152[] = {get(get(K2_27233, NM(207), SITE(30390)), NM(104), SITE(30391)), G.BLACK10_3087, Value(0.5)}; invoke(t48151, NM(556), SITE(30392), t48152, uint32_t(3)); }); }), get(get(K2_27233, NM(207), SITE(30393)), NM(579), SITE(30394)), ({ const Value t48153 = K2_27233; ({ const Value t48154[] = {z_27240}; invoke(t48153, NM(589), SITE(30395), t48154, uint32_t(1)); }); })}; invoke(t48149, NM(556), SITE(30396), t48150, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t48155 = K2_27233; ({ const Value t48156[] = {z_27240}; invoke(t48155, NM(589), SITE(30397), t48156, uint32_t(1)); }); })))))}; invoke(t48147, NM(555), SITE(30398), t48148, uint32_t(2)); }); })}; call(G.pen4_2825, undefined, t48146, uint32_t(5)); }); Value mat5_27242 = Value(function(w3012, "mat5", 1, {K2_27233, z_27240}, 2)); Value h4_27243 = ({ const Value t48157[] = {get(get(K2_27233, NM(500), SITE(30399)), NM(492), SITE(30400)), Value(765.0), i_27237}; call(G.hash_268, undefined, t48157, uint32_t(3)); });
(void)({ Value t48159 = get(K2_27233, NM(186), SITE(30402)); ({ const Value t48158 = get(P15_27241, NM(190), SITE(30401)); set(t48159, NM(289), t48158, SITE(30403)); t48158; }); });
(void)({ const double t48160 = 0.7; set(get(K2_27233, NM(186), SITE(30404)), NM(290), Value(t48160), SITE(30405)); t48160; });
{ double e_27245 = 0.0;
for (; ({ double t48162 = e_27245; (t48162 < (1.0 + double(i32((num(h4_27243) * 3.0)) | i32(0.0)))); }); (e_27245 = (e_27245 + 1.0))) {
if (less(({ const Value t48163[] = {i_27237, Value(e_27245), n3_27238}; call(G.hash_268, undefined, t48163, uint32_t(3)); }), Value(0.72), 0)) { (void)({ const Value t48164[] = {K2_27233, P15_27241, mat5_27242, Value(({ double t48165 = (num(i_27237) * 5.0); (t48165 + e_27245); })), made(SHAPE(522), {Value((e_27245 * 6.4)), lit8_27239})}; call(G.rondavel_7654, undefined, t48164, uint32_t(5)); });
 } else { (void)({ const Value t48166[] = {K2_27233, P15_27241, mat5_27242, Value(({ double t48167 = (num(i_27237) * 5.0); (t48167 + e_27245); })), made(SHAPE(523), {Value(((e_27245 * 6.4) - 2.0)), Value(5.6), lit8_27239, Value(false)})}; call(G.tinhouse_7655, undefined, t48166, uint32_t(5)); });
 }
} }
return undefined;
}
// function 100424
Value w3063(const Call& c) { (void)c;   const Value w_27646 = c.fn->held_()[0];  Value __27680 = c[0]; Value e_27681 = c[1]; 
return listed({listed({Value(((-0.4) + ((num(add(w_27646, Value(0.8))) * num(e_27681)) / 17.0))), Value(2.72)}), listed({Value(((num(w_27646) * num(e_27681)) / 17.0)), Value(3.28)})});
}
// at19 100946
Value f3079(double a2_27775, double v_27776, Value l1_27760, Value r12_27761, Value l2_27762, Value r22_27763, Value ya_27764, Value yb_27765, Value yc_27766, Value yd_27767) { Globals& G = *now_; 
return listed({({ const Value t49216[] = {({ const Value t49217[] = {l1_27760, r12_27761, Value(a2_27775)}; call(G.mix3_265, undefined, t49217, uint32_t(3)); }), ({ const Value t49218[] = {l2_27762, r22_27763, Value(a2_27775)}; call(G.mix3_265, undefined, t49218, uint32_t(3)); }), Value(v_27776)}; call(G.mix3_265, undefined, t49216, uint32_t(3)); }), ({ const Value t49219[] = {({ const Value t49220[] = {ya_27764, yb_27765, Value(a2_27775)}; call(G.mix3_265, undefined, t49220, uint32_t(3)); }), ({ const Value t49221[] = {yc_27766, yd_27767, Value(a2_27775)}; call(G.mix3_265, undefined, t49221, uint32_t(3)); }), Value(v_27776)}; call(G.mix3_265, undefined, t49219, uint32_t(3)); })});
}
// stupas 103409
Value f3159(Value K2_28502, Value z_28503, Value i0_28504, Value N8_28505, Value x02_28506, Value dx_28507, Value SP_28508, Value Y_28509) { Globals& G = *now_; 
const Value t50815 = listOf(element(G.FIELD3_3268, z_28503)); Value G22_28510 = element(t50815, 0.0); Value p_28511 = element(t50815, 1.0); Value lo_28512 = element(t50815, 2.0); Value hi_28513 = element(t50815, 3.0); Value pw_28514 = element(t50815, 4.0); Value sd_28515 = get(get(K2_28502, NM(500), SITE(31984)), NM(492), SITE(31985)); double m3_28516 = ({ Value t50816 = get(K2_28502, NM(116), SITE(31986)); (num(t50816) / num(add(z_28503, get(K2_28502, NM(587), SITE(31987))))); }); const Value t50817 = K2_28502; needObject(t50817); Value c2_28517 = get(t50817, NM(186), SITE(31988)); Value L5_28518 = get(t50817, NM(207), SITE(31989)); Value tone3_28519 = get(t50817, NM(372), SITE(31990)); Value mixc18_28520 = get(t50817, NM(556), SITE(31991)); Value css12_28521 = get(t50817, NM(555), SITE(31992)); Value air_28522 = ({ const Value t50818 = K2_28502; ({ const Value t50819[] = {z_28503}; invoke(t50818, NM(589), SITE(31993), t50819, uint32_t(1)); }); }); Value mat5_28523 = Value(function(w3160, "mat5", 1, {css12_28521, mixc18_28520, tone3_28519, z_28503, L5_28518}, 2)); Value block8_28524 = ({ const Value t50820 = get(K2_28502, NM(450), SITE(31994)); ({ const Value t50821[] = {Value(function(w3161, "", 1, {z_28503}, 2))}; invoke(t50820, NM(70), SITE(31995), t50821, uint32_t(1)); }); });
{ Box* i_28527 = box(Value((std::floor(((num(i0_28504) * num(dx_28507)) / num(G22_28510))) - 1.0)));
for (bool t50822 = false;; t50822 = true) { if (t50822) { i_28527 = box(i_28527->v); (i_28527->v = Value((num(i_28527->v) + 1.0)));
 } if (!({ Value t50823 = i_28527->v; less(t50823, Value((std::ceil(((num(add(i0_28504, N8_28505)) * num(dx_28507)) / num(G22_28510))) + 1.0)), 2); })) break;
{
Value r4_28528 = Value(function(w3162, "r4", 1, {sd_28515, z_28503, Value(reinterpret_cast<uint64_t>(i_28527), 0)}, 2)); double X_28529 = (num(({ Value t50824 = add(i_28527->v, Value(0.15)); add(t50824, Value((0.7 * num(f3162(Value(1.0), sd_28515, z_28503, i_28527))))); })) * num(G22_28510)); Value on14_28530 = ({ const Value t50825 = get(K2_28502, NM(500), SITE(31996)); ({ const Value t50826[] = {Value(X_28529), Value(function(w3163, "", 1, {}, 2))}; invoke(t50825, NM(267), SITE(31997), t50826, uint32_t(2)); }); });
if (({ Value t50830 = f3162(Value(0.0), sd_28515, z_28503, i_28527); less(t50830, Value(({ double t50829 = (num(p_28511) * num(on14_28530)); (t50829 * (0.45 + (1.1 * num(({ const Value t50827[] = {({ const Value t50828[] = {sd_28515, Value(2311.0), Value((X_28529 / 1500.0))}; call(G.noise_269, undefined, t50828, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t50827, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28531 = ({ const Value t50831[] = {lo_28512, hi_28513, Value(Jpow(num(f3162(Value(2.0), sd_28515, z_28503, i_28527)), num(pw_28514)))}; call(G.mix3_265, undefined, t50831, uint32_t(3)); }); Value x_28532 = ({ const Value t50832 = K2_28502; ({ const Value t50833[] = {Value(X_28529), z_28503}; invoke(t50832, NM(592), SITE(31998), t50833, uint32_t(2)); }); }); double big4_28533 = (num(h4_28531) * m3_28516);
if (truthy(({ const Value t50842 = ({ const Value t50839 = ({ const bool t50836 = (less(x_28532, Value((num(get(get(K2_28502, NM(476), SITE(31999)), NM(7), SITE(32000))) - big4_28533)), 0) || less(x_28532, add(get(K2_28502, NM(595), SITE(32001)), Value(big4_28533)), 1)); t50836 ? Value(t50836) : ({ const Value t50834 = block8_28524; ({ const Value t50835[] = {Value(function(w3164, "", 1, {Value(X_28529), z_28503}, 2))}; invoke(t50834, NM(73), SITE(32002), t50835, uint32_t(1)); }); }); }); truthy(t50839) ? t50839 : Value(!truthy(({ const Value t50837 = K2_28502; ({ const Value t50838[] = {Value(X_28529), Value((less(z_28503, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t50837, NM(598), SITE(32003), t50838, uint32_t(2)); }); }))); }); truthy(t50842) ? t50842 : Value(less(({ const Value t50840 = get(K2_28502, NM(104), SITE(32004)); ({ const Value t50841[] = {Value(X_28529), z_28503}; invoke(t50840, NM(599), SITE(32005), t50841, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28534 = (less(h4_28531, Value((num(hi_28513) * 0.55)), 1) ? (less(f3162(Value(3.0), sd_28515, z_28503, i_28527), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3162(Value(3.0), sd_28515, z_28503, i_28527), Value(0.34), 0) ? 0.0 : (less(f3162(Value(3.0), sd_28515, z_28503, i_28527), Value(0.62), 0) ? 1.0 : (less(f3162(Value(3.0), sd_28515, z_28503, i_28527), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28535 = ({ const Value t50843[] = {K2_28502, x_28532, add(element(Y_28509, ({ const Value t50844[] = {Value(Jround(((num(x_28532) - num(x02_28506)) / num(SP_28508)))), Value(0.0), Value((num(N8_28505) - 1.0))}; call(G.clamp4_264, undefined, t50844, uint32_t(3)); })), Value(1.0)), Value(m3_28516), ({ const Value t50845[] = {get(K2_28502, NM(49), SITE(32006)), Value((0.62 * (1.0 - num(air_28522))))}; call(css12_28521, undefined, t50845, uint32_t(2)); }), Value((less(f3162(Value(4.0), sd_28515, z_28503, i_28527), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t50843, uint32_t(6)); });
(void)({ const double t50846 = 0.8; set(c2_28517, NM(290), Value(t50846), SITE(32007)); t50846; });
(void)f3155(K2_28502, P15_28535, 0.0, h4_28531, Value(kind3_28534), mat5_28523, r4_28528, 10.0, (big4_28533 > 17.0));
if ((less(get(L5_28518, NM(65), SITE(32008)), Value(0.05), 1) && ((kind3_28534 == 3.0) || less(f3162(Value(5.0), sd_28515, z_28503, i_28527), Value(0.12), 0)))) {
(void)({ const Value t50847[] = {K2_28502, x_28532, ({ const Value t50848 = P15_28535; ({ const Value t50849[] = {Value((num(h4_28531) * 0.4))}; invoke(t50848, NM(560), SITE(32009), t50849, uint32_t(1)); }); }), Value(((big4_28533 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t50850 = (0.42 * num(get(L5_28518, NM(65), SITE(32010)))); (t50850 * (1.0 - num(air_28522))); }))}; call(G.glow3_3175, undefined, t50847, uint32_t(6)); });
}
}
} }
return undefined;
}
// shoals 109378
Value f3261(Value K2_29398) { Globals& G = *now_; 
const Value t52781 = K2_29398; needObject(t52781); Value c2_29399 = get(t52781, NM(186), SITE(32994)); Value css12_29400 = get(t52781, NM(555), SITE(32995)); Value mixc18_29401 = get(t52781, NM(556), SITE(32996)); Value L5_29402 = get(t52781, NM(207), SITE(32997)); Value PX_29403 = get(t52781, NM(592), SITE(32998)); Value PY_29404 = get(t52781, NM(593), SITE(32999)); Value f3_29405 = get(t52781, NM(116), SITE(33000)); Value dz_29406 = get(t52781, NM(587), SITE(33001)); Value box11_29407 = get(t52781, NM(476), SITE(33002)); Value right2_29408 = get(t52781, NM(595), SITE(33003)); Value sd_29409 = get(get(K2_29398, NM(500), SITE(33004)), NM(492), SITE(33005));
if (less(get(L5_29402, NM(576), SITE(33006)), Value(0.02), 0)) {
return undefined;
}
Value pale2_29410 = ({ const Value t52782[] = {({ const Value t52783 = L5_29402; ({ const Value t52784[] = {listed({Value(150.0), Value(214.0), Value(196.0)})}; invoke(t52783, NM(193), SITE(33007), t52784, uint32_t(1)); }); }), get(L5_29402, NM(579), SITE(33008)), Value(0.25)}; call(mixc18_29401, undefined, t52782, uint32_t(3)); }); Value dark5_29411 = ({ const Value t52785[] = {({ const Value t52786 = L5_29402; ({ const Value t52787[] = {listed({Value(22.0), Value(82.0), Value(92.0)})}; invoke(t52786, NM(193), SITE(33009), t52787, uint32_t(1)); }); }), get(L5_29402, NM(104), SITE(33010)), Value(0.2)}; call(mixc18_29401, undefined, t52785, uint32_t(3)); });
{ Box* e_29412 = box(Value(0.0));
for (bool t52788 = false;; t52788 = true) { if (t52788) { e_29412 = box(e_29412->v); (e_29412->v = Value((num(e_29412->v) + 1.0)));
 } if (!less(e_29412->v, Value(7.0), 0)) break;
{
double z_29413 = (150.0 * Jpow(1.42, num(e_29412->v))); double G22_29414 = (z_29413 * 0.95); double m3_29415 = (num(f3_29405) / num(add(Value(z_29413), dz_29406))); Value y_29416 = ({ const Value t52789[] = {Value(0.0), Value(z_29413)}; call(PY_29404, undefined, t52789, uint32_t(2)); });
if ((less(y_29416, get(K2_29398, NM(591), SITE(33011)), 1) || less(y_29416, add(get(K2_29398, NM(856), SITE(33012)), Value(2.0)), 0))) {
continue;
}
{ Box* i_29417 = box(Value(std::floor((((({ Value t52792 = get(box11_29407, NM(7), SITE(33013)); (num(t52792) - num(({ const Value t52791[] = {Value(0.0), Value(z_29413)}; call(PX_29403, undefined, t52791, uint32_t(2)); }))); }) / m3_29415) - G22_29414) / G22_29414))));
for (bool t52790 = false;; t52790 = true) { if (t52790) { i_29417 = box(i_29417->v); (i_29417->v = Value((num(i_29417->v) + 1.0)));
 } if (!({ Value t52794 = i_29417->v; less(t52794, Value(((((num(right2_29408) - num(({ const Value t52793[] = {Value(0.0), Value(z_29413)}; call(PX_29403, undefined, t52793, uint32_t(2)); }))) / m3_29415) + G22_29414) / G22_29414)), 2); })) break;
{

if (less(f3262(0.0, sd_29409, e_29412, i_29417), Value(0.62), 1)) {
continue;
}
double X_29419 = (num(({ Value t52795 = i_29417->v; add(t52795, f3262(1.0, sd_29409, e_29412, i_29417)); })) * G22_29414); double a2_29420 = ({ double t52799 = ({ double t52798 = ({ Value t52796 = get(L5_29402, NM(576), SITE(33014)); (num(t52796) * (less(f3262(2.0, sd_29409, e_29412, i_29417), Value(0.55), 0) ? 0.3 : 0.26)); }); (t52798 * num(({ const Value t52797[] = {K2_29398, Value(X_29419), TX(646)}; call(G.share5_3445, undefined, t52797, uint32_t(3)); }))); }); (t52799 * (1.0 - (0.5 * num(get(get(K2_29398, NM(501), SITE(33015)), NM(533), SITE(33016)))))); });
if ((a2_29420 < 0.02)) {
continue;
}
Value x_29421 = ({ const Value t52800[] = {Value(X_29419), Value(z_29413)}; call(PX_29403, undefined, t52800, uint32_t(2)); }); double w_29422 = ((G22_29414 * m3_29415) * (0.3 + (0.4 * num(f3262(3.0, sd_29409, e_29412, i_29417))))); double h4_29423 = Jmax(1.0, ({ double t52802 = (num(({ const Value t52801[] = {Value(0.0), Value((z_29413 * 0.86))}; call(PY_29404, undefined, t52801, uint32_t(2)); })) - num(y_29416)); (t52802 * (0.5 + (0.7 * num(f3262(4.0, sd_29409, e_29412, i_29417))))); }));
(void)({ const Value t52804 = ({ const Value t52803[] = {(less(f3262(2.0, sd_29409, e_29412, i_29417), Value(0.55), 0) ? pale2_29410 : dark5_29411), Value(a2_29420)}; call(css12_29400, undefined, t52803, uint32_t(2)); }); set(c2_29399, NM(27), t52804, SITE(33017)); t52804; });
(void)({ const Value t52805 = c2_29399; invoke(t52805, NM(119), SITE(33018), nullptr, uint32_t(0)); });
(void)({ const Value t52806 = c2_29399; ({ const Value t52807[] = {x_29421, y_29416, Value(w_29422), Value(h4_29423), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52806, NM(324), SITE(33019), t52807, uint32_t(7)); }); });
(void)({ const Value t52808 = c2_29399; ({ const Value t52809[] = {add(x_29421, Value((w_29422 * (0.5 - num(f3262(5.0, sd_29409, e_29412, i_29417)))))), add(y_29416, Value((h4_29423 * 0.5))), Value((w_29422 * 0.7)), Value((h4_29423 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t52808, NM(324), SITE(33020), t52809, uint32_t(7)); }); });
(void)({ const Value t52810 = c2_29399; invoke(t52810, NM(204), SITE(33021), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// function 109468
Value w3267(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29462 = c.fn->held_()[0]; const Value css12_29463 = c.fn->held_()[1]; const Value mixc18_29464 = c.fn->held_()[2];  Value l_29508 = c[0]; Value k_29509 = c[1]; 
if (!truthy(lengthOf(l_29508, SITE(33111)))) {
return undefined;
}
(void)({ const Value t52949 = c2_29462; invoke(t52949, NM(119), SITE(33112), nullptr, uint32_t(0)); });
{ double e_29510 = 0.0;
for (; ({ double t52951 = e_29510; less(Value(t52951), lengthOf(l_29508, SITE(33113)), 0); }); (void)(e_29510 = (e_29510 + 2.0))) {
(void)({ const Value t52952 = c2_29462; ({ const Value t52953[] = {element(l_29508, e_29510), element(l_29508, (e_29510 + 1.0)), Value(1.1), Value(1.1)}; invoke(t52952, NM(120), SITE(33114), t52953, uint32_t(4)); }); });
} }
(void)({ const Value t52956 = ({ const Value t52954[] = {({ const Value t52955[] = {G.WARM18_3411, G.WHITE17_3410, Value(0.2)}; call(mixc18_29464, undefined, t52955, uint32_t(3)); }), Value(((0.85 * num(add(k_29509, Value(1.0)))) / 3.0))}; call(css12_29463, undefined, t52954, uint32_t(2)); }); set(c2_29462, NM(27), t52956, SITE(33115)); t52956; });
(void)({ const Value t52957 = c2_29462; invoke(t52957, NM(204), SITE(33116), nullptr, uint32_t(0)); });
return undefined;
}
// function 112094
Value w3348(const Call& c) { (void)c;   const Value w_30283 = c.fn->held_()[0];  Value __30309 = c[0]; Value e_30310 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_30310) * (num(w_30283) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_30310) * (num(w_30283) - 0.8)) / 9.0))), Value(2.35)})});
}
// edge7 116863
Value f3431(double d2_30931, double n3_30919, double i0_30918, double dx_30917, Value ys_30921, Value c2_30910, double top3_30920, Value Q6_30906, Value z_30907, Value bottom2_30924, Value PX_30913) { Globals& G = *now_; 
{ double i_30932 = 0.0;
for (; (i_30932 < n3_30919); (i_30932 = (i_30932 + 1.0))) {
{
double X_30933 = ((i0_30918 + i_30932) * dx_30917); Value y_30934 = element(ys_30921, i_30932);
(void)({ const Value t56126 = c2_30910; const Value t56127 = element(t56126, (truthy(i_30932) ? TX(257) : TX(258))); ({ const Value t56128[] = {f3430(i_30932, PX_30913, i0_30918, dx_30917, z_30907), (less(y_30934, Value(top3_30920), 2) ? Value(top3_30920) : (less(({ const Value t56130 = Q6_30906; ({ const Value t56131[] = {Value(X_30933), z_30907}; invoke(t56130, NM(565), SITE(35031), t56131, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_30924 : Value((num(y_30934) - (d2_30931 * (1.0 + (0.7 * num(({ const Value t56129[] = {get(Q6_30906, NM(492), SITE(35030)), Value(7201.0), Value((X_30933 / (9.0 + (num(z_30907) * 0.04))))}; call(G.noise_269, undefined, t56129, uint32_t(3)); })))))))))}; call(t56127, t56126, t56128, uint32_t(2)); }); });
}
} }
return undefined;
}
// cometAt 118468
Value f3617(Value w_32034, Value s2_32035) { Globals& G = *now_; 
Value c2_32036 = ({ const Value t58799 = w_32034; ({ const Value t58800[] = {s2_32035}; invoke(t58799, NM(480), SITE(36675), t58800, uint32_t(1)); }); }); double n3_32037 = 0.0;
if (truthy(({ const Value t58802 = get(c2_32036, NM(176), SITE(36676)); !truthy(t58802) ? t58802 : Value(less(s2_32035, Value((num(({ Value t58801 = get(get(c2_32036, NM(176), SITE(36677)), NM(103), SITE(36678)); add(t58801, get(get(c2_32036, NM(176), SITE(36679)), NM(101), SITE(36680))); })) / 2.0)), 0)); }))) {
(void)(c2_32036 = ({ const Value t58803 = w_32034; ({ const Value t58804[] = {Value((num(get(c2_32036, NM(486), SITE(36681))) - 1.0))}; invoke(t58803, NM(480), SITE(36682), t58804, uint32_t(1)); }); }));
}
while ((!truthy(get(c2_32036, NM(176), SITE(36683))) && (({ const double t58805 = n3_32037; n3_32037 = (t58805 + 1.0); t58805; }) < 14.0))) {
(void)(c2_32036 = ({ const Value t58806 = w_32034; ({ const Value t58807[] = {Value((num(get(c2_32036, NM(486), SITE(36684))) - 1.0))}; invoke(t58806, NM(480), SITE(36685), t58807, uint32_t(1)); }); }));
}
return (({ Value t58809 = ({ const Value t58808[] = {get(w_32034, NM(492), SITE(36687)), Value(7990.0), Value(Jround(num(get(c2_32036, NM(486), SITE(36688)))))}; call(G.hash_268, undefined, t58808, uint32_t(3)); }); less(t58809, Value(G.COMET_3735), 0); }) ? made(SHAPE(583), {Value(Jround(num(get(c2_32036, NM(486), SITE(36686)))))}) : null);
}
// at19 118766
Value f3632(Value az_32240, double h4_32241, Value turn8_32201, Value v0_32234) { 
return ({ const Value t59201[] = {add(v0_32234, az_32240), Value(h4_32241)}; call(turn8_32201, undefined, t59201, uint32_t(2)); });
}
// lockhouse 120336
Value f3682(Value K2_32643, Value B14_32644, Value look7_32645, Value P15_32646, Value warm16_32647, Value i_32648, Value WC2_32649) { Globals& G = *now_; 
const Value t60070 = K2_32643; needObject(t60070); Value c2_32650 = get(t60070, NM(186), SITE(37422)); Value L5_32651 = get(t60070, NM(207), SITE(37423)); const Value t60071 = WC2_32649; needObject(t60071); Value a2_32652 = get(t60071, NM(60), SITE(37424)); Value b_32653 = get(t60071, NM(129), SITE(37425)); Value m3_32654 = get(B14_32644, NM(302), SITE(37426)); Value n3_32655 = get(L5_32651, NM(65), SITE(37427)); Value state4_32656 = ({ const Value t60072[] = {K2_32643, i_32648}; call(G.doors2_3820, undefined, t60072, uint32_t(2)); }); double H7_32657 = 2.75;
for (Walk t60073(listed({add(a2_32652, Value(0.5)), Value((num(b_32653) - 0.5))})); t60073.next();) { Value x_32659 = t60073.now();
(void)({ const Value t60074 = B14_32644; ({ const Value t60075[] = {Value((num(x_32659) - 0.2)), Value(0.0), Value(0.4), Value(0.4), ({ const Value t60076[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(P15_32646, undefined, t60076, uint32_t(1)); })}; invoke(t60074, NM(120), SITE(37428), t60075, uint32_t(5)); }); });
}
(void)({ const Value t60077 = B14_32644; ({ const Value t60078[] = {listed({listed({add(a2_32652, Value(0.2)), Value(0.24)}), listed({a2_32652, Value(0.6)}), listed({a2_32652, Value(2.2)}), listed({add(a2_32652, Value(0.3)), Value((H7_32657 - 0.1))}), listed({Value((num(b_32653) - 0.3)), Value((H7_32657 - 0.1))}), listed({b_32653, Value(2.2)}), listed({b_32653, Value(0.6)}), listed({Value((num(b_32653) - 0.2)), Value(0.24)})}), ({ const Value t60079[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; call(P15_32646, undefined, t60079, uint32_t(1)); })}; invoke(t60077, NM(581), SITE(37429), t60078, uint32_t(2)); }); });
(void)({ const Value t60080 = B14_32644; ({ const Value t60081[] = {a2_32652, Value(0.24), Value((num(b_32653) - num(a2_32652))), Value(0.4), ({ const Value t60082[] = {listed({Value(176.0), Value(178.0), Value(174.0)})}; call(P15_32646, undefined, t60082, uint32_t(1)); }), Value(false)}; invoke(t60080, NM(120), SITE(37430), t60081, uint32_t(6)); }); });
(void)({ const Value t60083 = B14_32644; ({ const Value t60084[] = {add(a2_32652, Value(0.02)), Value(1.98), Value(((num(b_32653) - num(a2_32652)) - 0.04)), Value(0.13), ({ const Value t60085[] = {get(look7_32645, NM(417), SITE(37431))}; call(P15_32646, undefined, t60085, uint32_t(1)); }), Value(false)}; invoke(t60083, NM(120), SITE(37432), t60084, uint32_t(6)); }); });
(void)({ const Value t60086 = B14_32644; ({ const Value t60087[] = {({ const Value t60088 = listed({Value(0.16), Value(0.36), Value(0.62), Value(0.84)}); ({ const Value t60089[] = {Value(function(w3683, "", 1, {a2_32652, b_32653, Value(H7_32657)}, 2))}; invoke(t60088, NM(16), SITE(37433), t60089, uint32_t(1)); }); }), Value(0.7), Value(0.3)}; invoke(t60086, NM(210), SITE(37434), t60087, uint32_t(3)); }); });
double N8_32658 = 11.0;
(void)({ const Value t60090[] = {B14_32644, P15_32646, ({ const Value t60091 = global(NM(122), SITE(37435)); ({ const Value t60092[] = {made(SHAPE(6), {Value(N8_32658)}), Value(function(w3684, "", 2, {Value(N8_32658), a2_32652, b_32653, Value(H7_32657)}, 2))}; invoke(t60091, NM(123), SITE(37436), t60092, uint32_t(2)); }); }), Value(0.62), ({ const Value t60093 = get(i_32648, NM(492), SITE(37437)); truthy(t60093) ? t60093 : Value(1.0); })}; call(G.sacks_3819, undefined, t60090, uint32_t(5)); });
for (Walk t60094(listed({listed({Value((num(get(WC2_32649, NM(1073), SITE(37438))) - 0.5)), Value(0.0)}), listed({add(get(WC2_32649, NM(1073), SITE(37439)), Value(1.6)), Value(1.0)})})); t60094.next();) { const Value t60095 = listOf(t60094.now()); Value x_32664 = element(t60095, 0.0); Value who3_32665 = element(t60095, 1.0);
{
const Value t60097 = listOf(({ const Value t60096[] = {add(x_32664, Value(0.5))}; call(state4_32656, undefined, t60096, uint32_t(1)); })); Value open11_32666 = element(t60097, 0.0); Value busy3_32667 = element(t60097, 1.0); double r4_32668 = 0.16;
(void)({ const Value t60098 = B14_32644; ({ const Value t60099[] = {f3685(0.1, 0.02, 2.24, x_32664, r4_32668), ({ const Value t60100[] = {listed({Value(128.0), Value(134.0), Value(138.0)})}; call(P15_32646, undefined, t60100, uint32_t(1)); })}; invoke(t60098, NM(581), SITE(37440), t60099, uint32_t(2)); }); });
(void)({ const Value t60101 = B14_32644; ({ const Value t60102[] = {f3685(0.0, 0.06, 2.14, x_32664, r4_32668), (less(open11_32666, Value(0.02), 1) ? ({ const Value t60103 = K2_32643; ({ const Value t60104[] = {({ const Value t60105[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(P15_32646, undefined, t60105, uint32_t(1)); }), G.WARM23_3814, Value(0.5)}; invoke(t60103, NM(556), SITE(37441), t60104, uint32_t(3)); }); }) : ({ const Value t60106[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; call(P15_32646, undefined, t60106, uint32_t(1)); }))}; invoke(t60101, NM(581), SITE(37442), t60102, uint32_t(2)); }); });
if (less(open11_32666, Value(0.02), 1)) {
{
(void)({ const Value t60107 = B14_32644; ({ const Value t60108[] = {listed({listed({listed({add(x_32664, Value(0.16)), Value(0.5)}), listed({add(x_32664, Value(0.16)), Value(1.7)})}), listed({listed({add(x_32664, Value(0.84)), Value(0.5)}), listed({add(x_32664, Value(0.84)), Value(1.7)})})}), Value(1.0), Value(0.35)}; invoke(t60107, NM(210), SITE(37443), t60108, uint32_t(3)); }); });
(void)({ const Value t60109 = B14_32644; ({ const Value t60110[] = {add(x_32664, Value(0.1)), Value(0.06), Value(0.8), Value(0.05), ({ const Value t60111[] = {listed({Value(120.0), Value(122.0), Value(120.0)})}; call(P15_32646, undefined, t60111, uint32_t(1)); }), Value(false)}; invoke(t60109, NM(120), SITE(37444), t60110, uint32_t(6)); }); });
}
}
double w_32670 = (1.0 - num(open11_32666));
if ((w_32670 > 0.03)) {
{
(void)({ const Value t60112 = B14_32644; ({ const Value t60113[] = {listed({listed({add(x_32664, open11_32666), Value(0.06)}), listed({add(x_32664, open11_32666), Value((2.14 - (less(open11_32666, Value(0.1), 0) ? r4_32668 : 0.0)))}), listed({add(add(x_32664, open11_32666), Value(Jmin(r4_32668, (w_32670 * 0.4)))), Value(2.14)}), listed({Value((num(add(x_32664, Value(1.0))) - Jmin(r4_32668, (w_32670 * 0.4)))), Value(2.14)}), listed({add(x_32664, Value(1.0)), Value((2.14 - r4_32668))}), listed({add(x_32664, Value(1.0)), Value(0.06)})}), ({ const Value t60114[] = {(truthy(who3_32665) ? listed({Value(156.0), Value(98.0), Value(82.0)}) : listed({Value(84.0), Value(112.0), Value(132.0)}))}; call(P15_32646, undefined, t60114, uint32_t(1)); })}; invoke(t60112, NM(581), SITE(37445), t60113, uint32_t(2)); }); });
if ((w_32670 > 0.6)) {
{
Value X2_32677 = add(add(x_32664, open11_32666), Value((w_32670 / 2.0)));
(void)({ const Value t60115 = B14_32644; ({ const Value t60116[] = {X2_32677, Value(1.56), Value(0.15), ({ const Value t60117 = K2_32643; ({ const Value t60118[] = {({ const Value t60119 = K2_32643; ({ const Value t60120[] = {({ const Value t60121[] = {listed({Value(58.0), Value(72.0), Value(80.0)})}; call(P15_32646, undefined, t60121, uint32_t(1)); }), G.WARM23_3814, Value((0.35 + (0.6 * num(n3_32655))))}; invoke(t60119, NM(556), SITE(37446), t60120, uint32_t(3)); }); })}; invoke(t60117, NM(555), SITE(37447), t60118, uint32_t(1)); }); })}; invoke(t60115, NM(349), SITE(37448), t60116, uint32_t(4)); }); });
(void)({ const Value t60122 = B14_32644; ({ const Value t60123[] = {X2_32677, Value(0.98), Value(0.075), ({ const Value t60124 = K2_32643; ({ const Value t60125[] = {G.WHITE23_3816, Value(0.9)}; invoke(t60124, NM(555), SITE(37449), t60125, uint32_t(2)); }); })}; invoke(t60122, NM(349), SITE(37450), t60123, uint32_t(4)); }); });
(void)({ const Value t60126 = B14_32644; ({ const Value t60127[] = {(truthy(who3_32665) ? listed({listed({X2_32677, Value(0.9)}), listed({Value((num(X2_32677) - 0.15)), Value(0.52)}), listed({add(X2_32677, Value(0.15)), Value(0.52)})}) : listed({listed({Value((num(X2_32677) - 0.12)), Value(0.88)}), listed({add(X2_32677, Value(0.12)), Value(0.88)}), listed({add(X2_32677, Value(0.07)), Value(0.52)}), listed({Value((num(X2_32677) - 0.07)), Value(0.52)})})), listed({Value(226.0), Value(230.0), Value(232.0)}), Value(false)}; invoke(t60126, NM(581), SITE(37451), t60127, uint32_t(3)); }); });
}
}
}
}
Value X_32671 = ({ const Value t60128 = B14_32644; ({ const Value t60129[] = {add(x_32664, Value(0.5))}; invoke(t60128, NM(477), SITE(37452), t60129, uint32_t(1)); }); }); Value Y_32672 = ({ const Value t60130 = B14_32644; ({ const Value t60131[] = {Value(2.34), x_32664}; invoke(t60130, NM(560), SITE(37453), t60131, uint32_t(2)); }); }); Value q2_32673 = (truthy(busy3_32667) ? listed({Value(240.0), Value(84.0), Value(62.0)}) : listed({Value(96.0), Value(226.0), Value(150.0)}));
(void)({ const Value t60134 = ({ const Value t60132 = K2_32643; ({ const Value t60133[] = {q2_32673}; invoke(t60132, NM(555), SITE(37454), t60133, uint32_t(1)); }); }); set(c2_32650, NM(27), t60134, SITE(37455)); t60134; });
(void)({ const Value t60135 = c2_32650; ({ const Value t60136[] = {Value((num(X_32671) - (0.16 * num(m3_32654)))), Value((num(Y_32672) - (0.04 * num(m3_32654)))), Value((0.32 * num(m3_32654))), Value(Jmax(1.6, (0.07 * num(m3_32654))))}; invoke(t60135, NM(46), SITE(37456), t60136, uint32_t(4)); }); });
if (less(n3_32655, Value(0.02), 1)) {
(void)({ const Value t60137[] = {K2_32643, X_32671, Y_32672, Value((0.8 * num(m3_32654))), q2_32673, Value((0.32 * num(n3_32655)))}; call(G.glowAt_3818, undefined, t60137, uint32_t(6)); });
}
}
}
for (Walk t60138(listed({add(a2_32652, Value(0.34)), Value((num(b_32653) - 0.98))})); t60138.next();) { Value x_32678 = t60138.now();
{
(void)({ const Value t60139 = B14_32644; ({ const Value t60140[] = {x_32678, Value(1.14), Value(0.62), Value(0.62), ({ const Value t60141 = K2_32643; ({ const Value t60142[] = {({ const Value t60143 = K2_32643; ({ const Value t60144[] = {({ const Value t60145[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; call(P15_32646, undefined, t60145, uint32_t(1)); }), G.WARM23_3814, Value((0.16 + (0.7 * num(n3_32655))))}; invoke(t60143, NM(556), SITE(37457), t60144, uint32_t(3)); }); })}; invoke(t60141, NM(555), SITE(37458), t60142, uint32_t(1)); }); })}; invoke(t60139, NM(120), SITE(37459), t60140, uint32_t(5)); }); });
(void)({ const Value t60146 = B14_32644; ({ const Value t60147[] = {listed({listed({listed({add(x_32678, Value(0.31)), Value(1.14)}), listed({add(x_32678, Value(0.31)), Value(1.76)})})})}; invoke(t60146, NM(210), SITE(37460), t60147, uint32_t(1)); }); });
if (less(n3_32655, Value(0.02), 1)) {
(void)({ const Value t60148[] = {K2_32643, ({ const Value t60149 = B14_32644; ({ const Value t60150[] = {add(x_32678, Value(0.31))}; invoke(t60149, NM(477), SITE(37461), t60150, uint32_t(1)); }); }), ({ const Value t60151 = B14_32644; ({ const Value t60152[] = {Value(1.45), x_32678}; invoke(t60151, NM(560), SITE(37462), t60152, uint32_t(2)); }); }), Value((1.5 * num(m3_32654))), G.WARM23_3814, Value((0.2 * num(n3_32655)))}; call(G.glowAt_3818, undefined, t60148, uint32_t(6)); });
}
}
}
(void)({ const Value t60153 = B14_32644; ({ const Value t60154[] = {Value((num(add(a2_32652, Value(((num(b_32653) - num(a2_32652)) / 2.0)))) - 1.0)), Value(2.4), Value(2.0), Value(0.34), ({ const Value t60155 = K2_32643; ({ const Value t60156[] = {({ const Value t60157[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; call(P15_32646, undefined, t60157, uint32_t(1)); })}; invoke(t60155, NM(555), SITE(37463), t60156, uint32_t(1)); }); })}; invoke(t60153, NM(120), SITE(37464), t60154, uint32_t(5)); }); });
(void)({ const Value t60158 = B14_32644; ({ const Value t60159[] = {TX(2382), add(a2_32652, Value(((num(b_32653) - num(a2_32652)) / 2.0))), Value(2.47), Value(0.25), ({ const Value t60160 = K2_32643; ({ const Value t60161[] = {({ const Value t60162 = K2_32643; ({ const Value t60163[] = {({ const Value t60164[] = {G.WHITE23_3816}; call(P15_32646, undefined, t60164, uint32_t(1)); }), G.COOL4_3815, Value(0.6)}; invoke(t60162, NM(556), SITE(37465), t60163, uint32_t(3)); }); }), Value(0.95)}; invoke(t60160, NM(555), SITE(37466), t60161, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t60158, NM(39), SITE(37467), t60159, uint32_t(7)); }); });
for (Walk t60165(listed({listed({add(b_32653, Value(0.22)), listed({Value(206.0), Value(208.0), Value(204.0)})}), listed({add(b_32653, Value(0.5)), listed({Value(120.0), Value(160.0), Value(184.0)})})})); t60165.next();) { const Value t60166 = listOf(t60165.now()); Value x_32679 = element(t60166, 0.0); Value q2_32680 = element(t60166, 1.0);
(void)({ const Value t60167 = B14_32644; ({ const Value t60168[] = {listed({listed({Value((num(x_32679) - 0.11)), Value(0.0)}), listed({Value((num(x_32679) - 0.11)), Value(1.05)}), listed({Value((num(x_32679) - 0.05)), Value(1.18)}), listed({add(x_32679, Value(0.05)), Value(1.18)}), listed({add(x_32679, Value(0.11)), Value(1.05)}), listed({add(x_32679, Value(0.11)), Value(0.0)})}), ({ const Value t60169[] = {q2_32680}; call(P15_32646, undefined, t60169, uint32_t(1)); })}; invoke(t60167, NM(581), SITE(37468), t60168, uint32_t(2)); }); });
}
(void)({ const Value t60170 = B14_32644; ({ const Value t60171[] = {add(b_32653, Value(0.7)), Value(0.0), Value(0.34), Value(1.2), ({ const Value t60172[] = {listed({Value(198.0), Value(152.0), Value(66.0)})}; call(P15_32646, undefined, t60172, uint32_t(1)); })}; invoke(t60170, NM(120), SITE(37469), t60171, uint32_t(5)); }); });
(void)({ const Value t60173 = B14_32644; ({ const Value t60174[] = {listed({listed({listed({add(b_32653, Value(0.87)), Value(1.0)}), listed({add(b_32653, Value(1.16)), Value(0.8)}), listed({add(b_32653, Value(1.06)), Value(0.36)})})}), Value(Jmax(1.2, (0.05 * num(m3_32654)))), Value(1.0), ({ const Value t60175[] = {listed({Value(52.0), Value(58.0), Value(62.0)})}; call(P15_32646, undefined, t60175, uint32_t(1)); })}; invoke(t60173, NM(210), SITE(37470), t60174, uint32_t(4)); }); });
(void)({ const Value t60176 = B14_32644; ({ const Value t60177[] = {TX(2383), add(b_32653, Value(0.87)), Value(0.82), Value(0.15), ({ const Value t60178 = K2_32643; ({ const Value t60179[] = {({ const Value t60180[] = {listed({Value(30.0), Value(32.0), Value(34.0)})}; call(P15_32646, undefined, t60180, uint32_t(1)); })}; invoke(t60178, NM(555), SITE(37471), t60179, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t60176, NM(39), SITE(37472), t60177, uint32_t(7)); }); });
if (less(n3_32655, Value(0.01), 1)) {
(void)({ const Value t60181[] = {K2_32643, ({ const Value t60182 = B14_32644; ({ const Value t60183[] = {add(get(WC2_32649, NM(1073), SITE(37473)), Value(0.8))}; invoke(t60182, NM(477), SITE(37474), t60183, uint32_t(1)); }); }), ({ const Value t60184 = B14_32644; ({ const Value t60185[] = {Value(2.3), get(WC2_32649, NM(1073), SITE(37475))}; invoke(t60184, NM(560), SITE(37476), t60185, uint32_t(2)); }); }), Value((3.4 * num(m3_32654))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 * num(n3_32655)))}; call(G.glowAt_3818, undefined, t60181, uint32_t(6)); });
}
return undefined;
}
Value w3682(const Call& c) { (void)c;  return Value(f3682(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 120518
Value w3695(const Call& c) { (void)c;     Value v_32752 = c[0]; 
return Value((num(v_32752) * 0.62));
}
// dishOn 120813
Value f3722(Value K2_32977, Value P15_32978, double x_32979, Value y_32980, Value R6_32981, Value a2_32982, Value fill_32983, Value foot8_32984) { 
double u_32985 = std::cos(num(a2_32982)); double v_32986 = std::sin(num(a2_32982));
if (truthy(foot8_32984)) {
(void)({ const Value t60827 = P15_32978; ({ const Value t60828[] = {listed({listed({Value((x_32979 - (num(R6_32981) * 0.32))), Value(0.0)}), listed({Value((x_32979 - (num(R6_32981) * 0.1))), y_32980}), listed({Value((x_32979 + (num(R6_32981) * 0.1))), y_32980}), listed({Value((x_32979 + (num(R6_32981) * 0.32))), Value(0.0)})}), foot8_32984}; invoke(t60827, NM(562), SITE(37914), t60828, uint32_t(2)); }); });
}
Value l_32988 = Value(array());
{ double i_32991 = 0.0;
for (; (i_32991 <= 14.0); (i_32991 = (i_32991 + 1.0))) {
{
double e_32992 = ((i_32991 / 7.0) - 1.0);
(void)({ const Value t60830 = l_32988; ({ const Value t60831[] = {({ double t60832 = (((num(R6_32981) * 0.34) * e_32992) * e_32992); f3723(t60832, Value((e_32992 * num(R6_32981))), x_32979, u_32985, v_32986, y_32980); })}; invoke(t60830, NM(2), SITE(37915), t60831, uint32_t(1)); }); });
}
} }
(void)({ const Value t60833 = P15_32978; ({ const Value t60834[] = {l_32988, fill_32983}; invoke(t60833, NM(562), SITE(37916), t60834, uint32_t(2)); }); });
(void)({ const Value t60835 = P15_32978; ({ const Value t60836[] = {listed({listed({({ double t60837 = (num(R6_32981) * 0.34); f3723(t60837, Value((-num(R6_32981))), x_32979, u_32985, v_32986, y_32980); }), f3723((num(R6_32981) * 0.8), Value(0.0), x_32979, u_32985, v_32986, y_32980), f3723((num(R6_32981) * 0.34), R6_32981, x_32979, u_32985, v_32986, y_32980)}), listed({f3723(0.0, Value(0.0), x_32979, u_32985, v_32986, y_32980), f3723((num(R6_32981) * 0.8), Value(0.0), x_32979, u_32985, v_32986, y_32980)})}), null, Value(0.8)}; invoke(t60835, NM(210), SITE(37917), t60836, uint32_t(3)); }); });
(void)({ const Value t60838 = P15_32978; ({ Arr* t60839 = array(4); spread(t60839, f3723((num(R6_32981) * 0.8), Value(0.0), x_32979, u_32985, v_32986, y_32980)); t60839->push(Value((num(R6_32981) * 0.06))); t60839->push(fill_32983); t60839->push(Value(false)); const Value t60839r = invoke(t60838, NM(349), SITE(37918), t60839->a, uint32_t(t60839->n)); keep(t60839); t60839r; }); });
return undefined;
}
// W9 120828
Value f3725(double y_33004, double w0_32995, double w1_32996, Value h4_32997) { Globals& G = *now_; 
return ({ const Value t60844[] = {Value(w0_32995), Value(w1_32996), Value((y_33004 / num(h4_32997)))}; call(G.mix3_265, undefined, t60844, uint32_t(3)); });
}
// function 121387
Value w3743(const Call& c) { (void)c;   const Value u_33099 = c.fn->held_()[0];  Value __33100 = c[0]; Value e_33101 = c[1]; 
double a2_33102 = ((M_PI * num(e_33101)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_33102) * 9.0) * num(u_33099)))), Value(((std::sin(a2_33102) * 9.2) * num(u_33099)))});
}
// flats_ 123183
Value f3833(Value K2_33862, Value P15_33863, Value a2_33864, Value w_33865, Value s2_33866, Value X_33867, Value fl_33868, Value Z7_33869) { Globals& G = *now_; if (missing(Z7_33869)) Z7_33869 = Value(G.FZ_3957); 
const Value t62725 = K2_33862; needObject(t62725); Value L5_33870 = get(t62725, NM(207), SITE(38966)); Value f3_33871 = ({ const Value t62726[] = {K2_33862}; call(G.near6_3171, undefined, t62726, uint32_t(1)); }); double h4_33873 = 2.95; double g_33874 = 3.6; double top3_33875 = (g_33874 + (num(fl_33868) * h4_33873)); Value ti_33876 = ({ Value t62727 = listed({listed({Value(204.0), Value(192.0), Value(170.0)}), listed({Value(188.0), Value(172.0), Value(156.0)}), listed({Value(214.0), Value(212.0), Value(204.0)}), listed({Value(172.0), Value(150.0), Value(130.0)}), listed({Value(196.0), Value(200.0), Value(200.0)})}); element(t62727, double(i32((num(f3834(1.0, s2_33866)) * 5.0)) | i32(0.0))); }); double n3_33877 = Jmax(2.0, double(i32((num(w_33865) / 3.4)) | i32(0.0))); bool fine2_33878 = ((less(get(get(K2_33862, NM(501), SITE(38967)), NM(489), SITE(38968)), Value(0.05), 0) && less(get(L5_33870, NM(576), SITE(38969)), Value(0.4), 1)) && less(({ const Value t62728[] = {K2_33862}; call(G.hourOf_3893, undefined, t62728, uint32_t(1)); }), Value(15.5), 0));
(void)({ const Value t62729[] = {K2_33862, P15_33863, X_33867, a2_33864, w_33865, Value(top3_33875), Z7_33869, Value(11.0), ({ const Value t62730[] = {({ const Value t62731 = ti_33876; ({ const Value t62732[] = {Value(function(w3835, "", 1, {}, 2))}; invoke(t62731, NM(16), SITE(38970), t62732, uint32_t(1)); }); })}; call(f3_33871, undefined, t62730, uint32_t(1)); })}; call(G.flank2_3965, undefined, t62729, uint32_t(9)); });
(void)({ const Value t62733 = P15_33863; ({ const Value t62734[] = {a2_33864, Value(0.0), w_33865, Value(top3_33875), ({ const Value t62735[] = {ti_33876}; call(f3_33871, undefined, t62735, uint32_t(1)); })}; invoke(t62733, NM(476), SITE(38971), t62734, uint32_t(5)); }); });
(void)({ const Value t62736[] = {K2_33862, P15_33863, add(a2_33864, Value(0.2)), Value(g_33874), Value((num(w_33865) - 0.4)), Value((num(fl_33868) * h4_33873)), Value((n3_33877 * 2.0)), fl_33868, s2_33866, made(SHAPE(615), {Value(0.82), Value(0.62), Value(0.55)})}; call(G.panes4_3911, undefined, t62736, uint32_t(10)); });
Value rail4_33879 = ({ const Value t62737[] = {({ const Value t62738 = ti_33876; ({ const Value t62739[] = {Value(function(w3836, "", 1, {}, 2))}; invoke(t62738, NM(16), SITE(38972), t62739, uint32_t(1)); }); })}; call(f3_33871, undefined, t62737, uint32_t(1)); });
{ double e_33883 = 0.0;
for (; less(Value(e_33883), fl_33868, 0); (e_33883 = (e_33883 + 1.0))) {
{
(void)({ const Value t62741 = P15_33863; ({ const Value t62742[] = {add(a2_33864, Value(0.1)), Value(((g_33874 + (e_33883 * h4_33873)) + 0.08)), Value((num(w_33865) - 0.2)), Value(0.92), rail4_33879, Value(false)}; invoke(t62741, NM(476), SITE(38973), t62742, uint32_t(6)); }); });
if (less(get(P15_33863, NM(302), SITE(38974)), Value(5.0), 1)) {
{ double k_33884 = 0.0;
for (; (k_33884 < n3_33877); (k_33884 = (k_33884 + 1.0))) {
{
Value v_33885 = ({ const Value t62744[] = {s2_33866, Value(e_33883), Value((k_33884 + 9.0))}; call(G.hash_268, undefined, t62744, uint32_t(3)); });
if ((fine2_33878 && less(v_33885, Value(0.22), 0))) {
(void)({ const Value t62745 = P15_33863; ({ const Value t62746[] = {({ Value t62747 = add(a2_33864, Value(0.4)); add(t62747, Value(((k_33884 * num(w_33865)) / n3_33877))); }), Value(((g_33874 + (e_33883 * h4_33873)) + 0.2)), Value(((num(w_33865) / n3_33877) * 0.5)), Value(0.9), ({ const Value t62748[] = {({ const Value t62749[] = {listed({listed({Value(232.0), Value(206.0), Value(206.0)}), listed({Value(206.0), Value(218.0), Value(232.0)}), listed({Value(240.0), Value(238.0), Value(230.0)}), listed({Value(214.0), Value(196.0), Value(160.0)})}), Value((num(v_33885) * 4.5))}; call(G.pickOf3_3959, undefined, t62749, uint32_t(2)); })}; call(f3_33871, undefined, t62748, uint32_t(1)); }), Value(false)}; invoke(t62745, NM(476), SITE(38975), t62746, uint32_t(6)); }); });
} else {
if (less(v_33885, Value(0.8), 1)) {
(void)({ const Value t62750 = P15_33863; ({ const Value t62751[] = {({ Value t62752 = add(a2_33864, Value(0.3)); add(t62752, Value((((k_33884 + 0.6) * num(w_33865)) / n3_33877))); }), Value(((g_33874 + (e_33883 * h4_33873)) + 1.02)), Value(0.7), Value(0.5), ({ const Value t62753[] = {listed({Value(216.0), Value(216.0), Value(210.0)})}; call(f3_33871, undefined, t62753, uint32_t(1)); }), Value(false)}; invoke(t62750, NM(476), SITE(38976), t62751, uint32_t(6)); }); });
}
}
}
} }
}
}
} }
(void)({ const Value t62754 = P15_33863; ({ const Value t62755[] = {({ const Value t62758 = ({ const Value t62756 = global(NM(122), SITE(38977)); ({ const Value t62757[] = {made(SHAPE(6), {Value((n3_33877 + 1.0))}), Value(function(w3837, "", 2, {a2_33864, w_33865, Value(n3_33877), Value(g_33874), Value(top3_33875)}, 2))}; invoke(t62756, NM(123), SITE(38978), t62757, uint32_t(2)); }); }); ({ const Value t62759[] = {({ const Value t62760 = global(NM(122), SITE(38979)); ({ const Value t62761[] = {made(SHAPE(6), {fl_33868}), Value(function(w3838, "", 2, {a2_33864, Value(g_33874), Value(h4_33873), w_33865}, 2))}; invoke(t62760, NM(123), SITE(38980), t62761, uint32_t(2)); }); })}; invoke(t62758, NM(358), SITE(38981), t62759, uint32_t(1)); }); }), ({ const Value t62762[] = {K2_33862, Value(0.22)}; call(G.shade9_3912, undefined, t62762, uint32_t(2)); }), Value(0.7)}; invoke(t62754, NM(210), SITE(38982), t62755, uint32_t(3)); }); });
(void)({ const Value t62763 = P15_33863; ({ const Value t62764[] = {Value((num(a2_33864) - 0.05)), Value(top3_33875), add(w_33865, Value(0.1)), Value(0.5), ({ const Value t62765[] = {({ const Value t62766 = ti_33876; ({ const Value t62767[] = {Value(function(w3839, "", 1, {}, 2))}; invoke(t62766, NM(16), SITE(38983), t62767, uint32_t(1)); }); })}; call(f3_33871, undefined, t62765, uint32_t(1)); })}; invoke(t62763, NM(476), SITE(38984), t62764, uint32_t(5)); }); });
if (less(f3834(2.0, s2_33866), Value(0.5), 0)) {
(void)({ const Value t62768 = P15_33863; ({ const Value t62769[] = {add(a2_33864, Value((num(w_33865) * 0.3))), Value((top3_33875 + 0.5)), Value(2.6), Value(2.1), ({ const Value t62770[] = {listed({Value(190.0), Value(192.0), Value(188.0)})}; call(f3_33871, undefined, t62770, uint32_t(1)); })}; invoke(t62768, NM(476), SITE(38985), t62769, uint32_t(5)); }); });
}
if (less(f3834(3.0, s2_33866), Value(0.5), 0)) {
{
(void)({ Value t62771 = add(a2_33864, Value(0.2)); double t62772 = (num(w_33865) * 0.5); f3817(K2_33862, P15_33863, t62771, t62772, g_33874, add(s2_33866, Value(5.0)), X_33867, undefined); });
(void)({ const Value t62773 = P15_33863; ({ const Value t62774[] = {add(a2_33864, Value((num(w_33865) * 0.56))), Value(0.0), Value((num(w_33865) * 0.4)), Value((g_33874 - 0.6)), ({ const Value t62775 = K2_33862; ({ const Value t62776[] = {({ const Value t62777 = K2_33862; ({ const Value t62778[] = {({ const Value t62779 = L5_33870; ({ const Value t62780[] = {listed({Value(110.0), Value(104.0), Value(96.0)})}; invoke(t62779, NM(193), SITE(38986), t62780, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.7 * num(({ const Value t62781[] = {K2_33862}; call(G.eve3_3904, undefined, t62781, uint32_t(1)); }))))}; invoke(t62777, NM(556), SITE(38987), t62778, uint32_t(3)); }); })}; invoke(t62775, NM(555), SITE(38988), t62776, uint32_t(1)); }); })}; invoke(t62773, NM(476), SITE(38989), t62774, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t62782 = P15_33863; ({ const Value t62783[] = {add(a2_33864, Value(0.2)), Value(0.0), Value((num(w_33865) - 0.4)), Value((g_33874 - 0.3)), ({ const Value t62784[] = {({ const Value t62785 = ti_33876; ({ const Value t62786[] = {Value(function(w3840, "", 1, {}, 2))}; invoke(t62785, NM(16), SITE(38990), t62786, uint32_t(1)); }); })}; call(f3_33871, undefined, t62784, uint32_t(1)); })}; invoke(t62782, NM(476), SITE(38991), t62783, uint32_t(5)); }); });
(void)({ const Value t62787 = P15_33863; ({ const Value t62788[] = {add(a2_33864, Value((num(w_33865) * 0.4))), Value(0.0), Value((num(w_33865) * 0.2)), Value(2.5), ({ const Value t62789 = K2_33862; ({ const Value t62790[] = {({ const Value t62791 = K2_33862; ({ const Value t62792[] = {({ const Value t62793 = L5_33870; ({ const Value t62794[] = {listed({Value(110.0), Value(116.0), Value(118.0)})}; invoke(t62793, NM(193), SITE(38992), t62794, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(196.0)}), Value((0.85 * num(({ const Value t62795[] = {K2_33862}; call(G.eve3_3904, undefined, t62795, uint32_t(1)); }))))}; invoke(t62791, NM(556), SITE(38993), t62792, uint32_t(3)); }); })}; invoke(t62789, NM(555), SITE(38994), t62790, uint32_t(1)); }); })}; invoke(t62787, NM(476), SITE(38995), t62788, uint32_t(5)); }); });
{ double e_33892 = 0.0;
for (; (e_33892 < 3.0); (e_33892 = (e_33892 + 1.0))) {
(void)({ const Value t62797 = P15_33863; ({ const Value t62798[] = {({ const Value t62799[] = {Value(({ double t62800 = (num(s2_33866) * 3.0); (t62800 + e_33892); })), add(a2_33864, Value((num(w_33865) * (0.1 + (0.12 * e_33892))))), Value(0.5), Value(0.7), Value(0.5), Value(9.0), Value(0.3)}; call(G.blob2_3187, undefined, t62799, uint32_t(7)); }), ({ const Value t62801[] = {listed({Value(91.0), Value(108.0), Value(69.0)})}; call(f3_33871, undefined, t62801, uint32_t(1)); }), Value(false)}; invoke(t62797, NM(562), SITE(38996), t62798, uint32_t(3)); }); });
} }
}
}
return undefined;
}
Value w3833(const Call& c) { (void)c;  return Value(f3833(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7])); }
// function 123712
Value w3894(const Call& c) { (void)c;   const double p_34255 = num(c.fn->held_()[0]); const Value q2_34256 = c.fn->held_()[1];  Value e_34257 = c[0]; 
return Value(((equal(get(e_34257, NM(83), SITE(39460)), TX(54)) || equal(get(e_34257, NM(83), SITE(39461)), TX(55))) ? (std::fabs((p_34255 - num(get(e_34257, NM(103), SITE(39454))))) < 110.0) : (((!equal(get(e_34257, NM(83), SITE(39455)), TX(616)) && !equal(get(e_34257, NM(83), SITE(39456)), TX(492))) && less(q2_34256, Value((num(get(e_34257, NM(103), SITE(39457))) - 6.0)), 1)) && less(Value(p_34255), add(({ const Value t63819 = get(e_34257, NM(101), SITE(39458)); !t63819.none() ? t63819 : get(e_34257, NM(103), SITE(39459)); }), Value(6.0)), 0))));
}
// wetlight 123767
Value f3901(Value K2_34300) { Globals& G = *now_; 
Value l_34301 = get(K2_34300, NM(1765), SITE(39498)); const Value t63861 = K2_34300; needObject(t63861); Value c2_34302 = get(t63861, NM(186), SITE(39499)); Value L5_34303 = get(t63861, NM(207), SITE(39500)); Value PX_34304 = get(t63861, NM(592), SITE(39501)); Value PY_34305 = get(t63861, NM(593), SITE(39502)); Value world_34306 = get(t63861, NM(500), SITE(39503)); Value f3_34307 = get(t63861, NM(116), SITE(39504)); Value dz_34308 = get(t63861, NM(587), SITE(39505));
if ((!truthy(l_34301) || less(({ const Value t63862[] = {K2_34300}; call(G.eve3_3904, undefined, t63862, uint32_t(1)); }), Value(0.04), 0))) {
return undefined;
}
Value wet7_34309 = ({ const Value t63863[] = {Value((num(get(get(K2_34300, NM(501), SITE(39506)), NM(754), SITE(39507))) * 1.3))}; call(G.clamp4_264, undefined, t63863, uint32_t(1)); }); Value sm_34310 = ({ const Value t63864[] = {get(K2_34300, NM(645), SITE(39508)), Value(0.0), Value(3.0)}; call(G.clamp4_264, undefined, t63864, uint32_t(3)); });
(void)({ const Value t63865 = c2_34302; invoke(t63865, NM(35), SITE(39509), nullptr, uint32_t(0)); });
(void)({ const Value t63866 = TX(742); set(c2_34302, NM(517), t63866, SITE(39510)); t63866; });
Value seen4_34312 = ({ const Value t63869 = ({ const Value t63867 = l_34301; ({ const Value t63868[] = {Value(function(w3903, "", 1, {PX_34304, K2_34300}, 2))}; invoke(t63867, NM(70), SITE(39511), t63868, uint32_t(1)); }); }); ({ const Value t63870[] = {Value(0.0), Value(26.0)}; invoke(t63869, NM(74), SITE(39512), t63870, uint32_t(2)); }); });
for (Walk t63871(seen4_34312); t63871.next();) { const Value t63872 = listOf(t63871.now()); Value X_34316 = element(t63872, 0.0); Value q2_34317 = element(t63872, 1.0); Value k_34318 = element(t63872, 2.0);
{
double z_34319 = 40.5; double m3_34320 = (num(f3_34307) / num(add(Value(z_34319), dz_34308))); Value x_34321 = ({ const Value t63873[] = {X_34316, Value(z_34319)}; call(PX_34304, undefined, t63873, uint32_t(2)); }); Value y_34322 = ({ const Value t63874[] = {f3902(X_34316, world_34306), Value(z_34319)}; call(PY_34305, undefined, t63874, uint32_t(2)); }); double R6_34323 = (5.4 * m3_34320);
(void)({ const Value t63875 = c2_34302; invoke(t63875, NM(35), SITE(39513), nullptr, uint32_t(0)); });
(void)({ const Value t63876 = c2_34302; ({ const Value t63877[] = {x_34321, y_34322}; invoke(t63876, NM(187), SITE(39514), t63877, uint32_t(2)); }); });
(void)({ const Value t63878 = c2_34302; ({ const Value t63879[] = {Value((1.0 + (0.5 * num(sm_34310)))), Value(0.2)}; invoke(t63878, NM(188), SITE(39515), t63879, uint32_t(2)); }); });
(void)({ const Value t63880[] = {K2_34300, Value(0.0), Value(0.0), Value(R6_34323), q2_34317, Value(({ double t63882 = (0.3 * num(k_34318)); (t63882 * num(({ const Value t63881[] = {K2_34300}; call(G.eve3_3904, undefined, t63881, uint32_t(1)); }))); }))}; call(G.glow3_3175, undefined, t63880, uint32_t(6)); });
(void)({ const Value t63883 = c2_34302; invoke(t63883, NM(40), SITE(39516), nullptr, uint32_t(0)); });
if (less(wet7_34309, Value(0.08), 1)) {
{
Value y02_34324 = ({ const Value t63884[] = {f3902(X_34316, world_34306), Value(45.0)}; call(PY_34305, undefined, t63884, uint32_t(2)); }); Value y12_34325 = ({ const Value t63885[] = {f3902(X_34316, world_34306), Value(27.6)}; call(PY_34305, undefined, t63885, uint32_t(2)); }); double w_34326 = ({ double t63886 = ((1.5 * m3_34320) * (1.0 + (0.4 * num(sm_34310)))); (t63886 * (1.0 + (0.3 * std::sin(num(add(Value((num(get(K2_34300, NM(502), SITE(39517))) * 1.3)), X_34316)))))); }); Value xx_34327 = ({ const Value t63887[] = {X_34316, Value(34.0)}; call(PX_34304, undefined, t63887, uint32_t(2)); }); Value g_34328 = ({ const Value t63888 = c2_34302; ({ const Value t63889[] = {Value(0.0), y02_34324, Value(0.0), y12_34325}; invoke(t63888, NM(301), SITE(39518), t63889, uint32_t(4)); }); }); double a2_34329 = ({ double t63891 = ((0.5 * num(k_34318)) * num(wet7_34309)); (t63891 * num(({ const Value t63890[] = {K2_34300}; call(G.eve3_3904, undefined, t63890, uint32_t(1)); }))); });
(void)({ const Value t63892 = g_34328; ({ const Value t63893[] = {Value(0.0), ({ const Value t63894 = K2_34300; ({ const Value t63895[] = {q2_34317, Value(a2_34329)}; invoke(t63894, NM(555), SITE(39519), t63895, uint32_t(2)); }); })}; invoke(t63892, NM(45), SITE(39520), t63893, uint32_t(2)); }); });
(void)({ const Value t63896 = g_34328; ({ const Value t63897[] = {Value(0.5), ({ const Value t63898 = K2_34300; ({ const Value t63899[] = {q2_34317, Value((a2_34329 * 0.55))}; invoke(t63898, NM(555), SITE(39521), t63899, uint32_t(2)); }); })}; invoke(t63896, NM(45), SITE(39522), t63897, uint32_t(2)); }); });
(void)({ const Value t63900 = g_34328; ({ const Value t63901[] = {Value(1.0), ({ const Value t63902 = K2_34300; ({ const Value t63903[] = {q2_34317, Value(0.0)}; invoke(t63902, NM(555), SITE(39523), t63903, uint32_t(2)); }); })}; invoke(t63900, NM(45), SITE(39524), t63901, uint32_t(2)); }); });
(void)({ const Value t63904 = g_34328; set(c2_34302, NM(27), t63904, SITE(39525)); t63904; });
(void)({ const Value t63905 = c2_34302; invoke(t63905, NM(119), SITE(39526), nullptr, uint32_t(0)); });
(void)({ const Value t63906 = c2_34302; ({ const Value t63907[] = {Value((num(xx_34327) - (w_34326 * 0.5))), y02_34324}; invoke(t63906, NM(326), SITE(39527), t63907, uint32_t(2)); }); });
double n3_34330 = 7.0;
{ double e_34331 = 1.0;
for (; (e_34331 <= n3_34330); (e_34331 = (e_34331 + 1.0))) {
(void)({ const Value t63909 = c2_34302; ({ const Value t63910[] = {add(xx_34327, Value((w_34326 * (0.5 + (0.22 * std::sin(num(({ Value t63911 = add(Value((e_34331 * 2.3)), X_34316); add(t63911, Value((num(get(K2_34300, NM(502), SITE(39528))) * 0.9))); })))))))), ({ const Value t63912[] = {y02_34324, y12_34325, Value((e_34331 / n3_34330))}; call(G.mix3_265, undefined, t63912, uint32_t(3)); })}; invoke(t63909, NM(276), SITE(39529), t63910, uint32_t(2)); }); });
} }
{ double e_34332 = n3_34330;
for (; (e_34332 >= 0.0); (e_34332 = (e_34332 - 1.0))) {
(void)({ const Value t63914 = c2_34302; ({ const Value t63915[] = {Value((num(xx_34327) - (w_34326 * (0.5 + (0.22 * std::sin(({ double t63917 = ({ double t63916 = (e_34332 * 1.9); (t63916 + (num(X_34316) * 2.0)); }); (t63917 + (num(get(K2_34300, NM(502), SITE(39530))) * 0.8)); }))))))), ({ const Value t63918[] = {y02_34324, y12_34325, Value((e_34332 / n3_34330))}; call(G.mix3_265, undefined, t63918, uint32_t(3)); })}; invoke(t63914, NM(276), SITE(39531), t63915, uint32_t(2)); }); });
} }
(void)({ const Value t63919 = c2_34302; invoke(t63919, NM(277), SITE(39532), nullptr, uint32_t(0)); });
(void)({ const Value t63920 = c2_34302; invoke(t63920, NM(204), SITE(39533), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t63921 = c2_34302; invoke(t63921, NM(40), SITE(39534), nullptr, uint32_t(0)); });
return undefined;
}
// function 125863
Value w3999(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35055 = c.fn->held_()[0]; const Value b_35056 = c.fn->held_()[1]; const Value world_35048 = c.fn->held_()[2];  Value X_35057 = c[0]; 
return ({ const bool t66098 = (less(X_35057, a2_35055, 1) && less(X_35057, b_35056, 0)); !t66098 ? Value(t66098) : ({ const Value t66097[] = {world_35048, X_35057}; call(G.noiseAt_1811, undefined, t66097, uint32_t(2)); }); });
}
// nearwall 125933
Value f4003(Value K2_35120) { Globals& G = *now_; 
if ((!truthy(get(({ Value t66203 = get(K2_35120, NM(646), SITE(40650)); element(t66203, get(K2_35120, NM(647), SITE(40651))); }), NM(1244), SITE(40652))) && !truthy(get(({ Value t66204 = get(K2_35120, NM(646), SITE(40653)); element(t66204, get(K2_35120, NM(649), SITE(40654))); }), NM(1244), SITE(40655))))) {
return undefined;
}
(void)f4000(K2_35120, 1.0, Value(23.4));
Value F6_35121 = ({ const Value t66205[] = {K2_35120}; call(G.near6_3171, undefined, t66205, uint32_t(1)); }); double z_35122 = 23.4; const Value t66206 = K2_35120; needObject(t66206); Value c2_35123 = get(t66206, NM(186), SITE(40656)); Value PX_35124 = get(t66206, NM(592), SITE(40657)); Value PY_35125 = get(t66206, NM(593), SITE(40658)); Value world_35126 = get(t66206, NM(500), SITE(40659));
for (Walk t66207(({ const Value t66209[] = {K2_35120, Value(10.0), Value(function(w4004, "", 1, {K2_35120}, 2))}; call(G.runs2_4044, undefined, t66209, uint32_t(3)); })); t66207.next();) { const Value t66208 = listOf(t66207.now()); Value a2_35128 = element(t66208, 0.0); Value b_35129 = element(t66208, 1.0);
{
(void)({ const Value t66210 = c2_35123; invoke(t66210, NM(119), SITE(40660), nullptr, uint32_t(0)); });
{ Value X_35130 = a2_35128;
for (; less(X_35130, b_35129, 2); (void)(X_35130 = add(X_35130, Value(10.0)))) {
(void)({ const Value t66212 = c2_35123; ({ const Value t66213[] = {({ const Value t66214[] = {X_35130, Value(z_35122)}; call(PX_35124, undefined, t66214, uint32_t(2)); }), ({ const Value t66215[] = {add(({ const Value t66216 = world_35126; ({ const Value t66217[] = {X_35130}; invoke(t66216, NM(42), SITE(40661), t66217, uint32_t(1)); }); }), Value(0.62)), Value(z_35122)}; call(PY_35125, undefined, t66215, uint32_t(2)); })}; invoke(t66212, NM(276), SITE(40662), t66213, uint32_t(2)); }); });
} }
(void)({ const Value t66218 = c2_35123; ({ const Value t66219[] = {({ const Value t66220[] = {b_35129, Value(z_35122)}; call(PX_35124, undefined, t66220, uint32_t(2)); }), add(get(K2_35120, NM(591), SITE(40663)), Value(6.0))}; invoke(t66218, NM(276), SITE(40664), t66219, uint32_t(2)); }); });
(void)({ const Value t66221 = c2_35123; ({ const Value t66222[] = {({ const Value t66223[] = {a2_35128, Value(z_35122)}; call(PX_35124, undefined, t66223, uint32_t(2)); }), add(get(K2_35120, NM(591), SITE(40665)), Value(6.0))}; invoke(t66221, NM(276), SITE(40666), t66222, uint32_t(2)); }); });
(void)({ const Value t66224 = c2_35123; invoke(t66224, NM(277), SITE(40667), nullptr, uint32_t(0)); });
(void)({ const Value t66226 = ({ const Value t66225[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(F6_35121, undefined, t66225, uint32_t(1)); }); set(c2_35123, NM(27), t66226, SITE(40668)); t66226; });
(void)({ const Value t66227 = c2_35123; invoke(t66227, NM(204), SITE(40669), nullptr, uint32_t(0)); });
for (Walk t66228(listed({listed({a2_35128, Value((-1.0))}), listed({b_35129, Value(1.0)})})); t66228.next();) { const Value t66229 = listOf(t66228.now()); Value q2_35131 = element(t66229, 0.0); Value d_35132 = element(t66229, 1.0);
if ((less(({ const Value t66230[] = {K2_35120, add(q2_35131, Value((6.0 * num(d_35132))))}; call(G.deckAt2_4043, undefined, t66230, uint32_t(2)); }), Value(0.01), 0) || !truthy(({ const Value t66231[] = {K2_35120, add(q2_35131, Value((6.0 * num(d_35132))))}; call(G.deckAt2_4043, undefined, t66231, uint32_t(2)); })))) {
{
Value h4_35133 = ({ const Value t66232 = world_35126; ({ const Value t66233[] = {q2_35131}; invoke(t66232, NM(42), SITE(40670), t66233, uint32_t(1)); }); });
(void)({ const Value t66234 = c2_35123; invoke(t66234, NM(119), SITE(40671), nullptr, uint32_t(0)); });
(void)({ const Value t66235 = c2_35123; ({ const Value t66236[] = {({ const Value t66237[] = {q2_35131, Value(z_35122)}; call(PX_35124, undefined, t66237, uint32_t(2)); }), ({ const Value t66238[] = {add(h4_35133, Value(0.62)), Value(z_35122)}; call(PY_35125, undefined, t66238, uint32_t(2)); })}; invoke(t66235, NM(326), SITE(40672), t66236, uint32_t(2)); }); });
(void)({ const Value t66239 = c2_35123; ({ const Value t66240[] = {({ const Value t66241[] = {add(q2_35131, Value((1.6 * num(d_35132)))), Value(z_35122)}; call(PX_35124, undefined, t66241, uint32_t(2)); }), ({ const Value t66242[] = {add(h4_35133, Value(0.62)), Value(z_35122)}; call(PY_35125, undefined, t66242, uint32_t(2)); })}; invoke(t66239, NM(276), SITE(40673), t66240, uint32_t(2)); }); });
(void)({ const Value t66243 = c2_35123; ({ const Value t66244[] = {({ const Value t66245[] = {add(q2_35131, Value((13.0 * num(d_35132)))), Value(z_35122)}; call(PX_35124, undefined, t66245, uint32_t(2)); }), ({ const Value t66246[] = {Value((num(h4_35133) - 4.4)), Value(z_35122)}; call(PY_35125, undefined, t66246, uint32_t(2)); })}; invoke(t66243, NM(276), SITE(40674), t66244, uint32_t(2)); }); });
(void)({ const Value t66247 = c2_35123; ({ const Value t66248[] = {({ const Value t66249[] = {q2_35131, Value(z_35122)}; call(PX_35124, undefined, t66249, uint32_t(2)); }), ({ const Value t66250[] = {Value((num(h4_35133) - 4.4)), Value(z_35122)}; call(PY_35125, undefined, t66250, uint32_t(2)); })}; invoke(t66247, NM(276), SITE(40675), t66248, uint32_t(2)); }); });
(void)({ const Value t66251 = c2_35123; invoke(t66251, NM(277), SITE(40676), nullptr, uint32_t(0)); });
(void)({ const Value t66252 = c2_35123; invoke(t66252, NM(204), SITE(40677), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t66253[] = {K2_35120, a2_35128, b_35129, Value(z_35122), Value(0.5), Value(0.62), ({ const Value t66254[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; call(F6_35121, undefined, t66254, uint32_t(1)); })}; call(G.band5_4045, undefined, t66253, uint32_t(7)); });
(void)({ const Value t66255[] = {K2_35120, a2_35128, b_35129, Value(z_35122), Value(8.0), Value((-3.0)), Value(0.5), ({ const Value t66256 = K2_35120; ({ const Value t66257[] = {listed({Value(0.0), Value(0.0), Value(0.0)}), Value((0.16 * (1.0 - (0.8 * num(({ const Value t66258[] = {get(K2_35120, NM(645), SITE(40678))}; call(G.clamp4_264, undefined, t66258, uint32_t(1)); }))))))}; invoke(t66256, NM(555), SITE(40679), t66257, uint32_t(2)); }); }), Value(1.2)}; call(G.posts_4046, undefined, t66255, uint32_t(9)); });
}
}
return undefined;
}
// leaf4 129006
Value f4025(Value q2_35343) { 
return ({ const Value t66686 = ({ const Value t66683 = ({ const Value t66681 = q2_35343; !truthy(t66681) ? t66681 : Value(({ Value t66680 = element(q2_35343, 1.0); less(t66680, Value((num(element(q2_35343, 0.0)) * 1.12)), 1); })); }); !truthy(t66683) ? t66683 : Value(({ Value t66682 = element(q2_35343, 1.0); less(t66682, Value((num(element(q2_35343, 2.0)) * 1.3)), 1); })); }); !truthy(t66686) ? t66686 : Value(less(({ Value t66685 = ({ Value t66684 = element(q2_35343, 0.0); add(t66684, element(q2_35343, 1.0)); }); add(t66685, element(q2_35343, 2.0)); }), Value(330.0), 0)); });
}
// put7 129454
Value f4090(Value X_35848, Value z_35849, Value side8_35850, Value sc_35829, Value out10_35831) { Globals& G = *now_; 
Value p_35851 = ({ const Value t67384 = sc_35829; ({ const Value t67385[] = {X_35848, out10_35831}; invoke(t67384, NM(178), SITE(41306), t67385, uint32_t(2)); }); }); Value e_35852 = (less(side8_35850, Value(0.0), 0) ? get(p_35851, NM(1784), SITE(41307)) : get(p_35851, NM(1788), SITE(41308))); double o_35853 = Jmax(num(e_35852), (less(side8_35850, Value(0.0), 0) ? (num(z_35849) - 30.0) : (num(add(e_35852, z_35849)) - 35.6))); Value l_35854 = ({ const Value t67386[] = {p_35851, Value((num(side8_35850) * o_35853))}; call(G.lay3_4147, undefined, t67386, uint32_t(2)); });
return made(SHAPE(661), {({ Value t67387 = get(p_35851, NM(7), SITE(41309)); add(t67387, element(l_35854, 0.0)); }), ({ Value t67388 = get(p_35851, NM(493), SITE(41310)); add(t67388, element(l_35854, 1.0)); }), ({ const Value t67389 = sc_35829; ({ const Value t67390[] = {p_35851, side8_35850, Value(o_35853), X_35848}; invoke(t67389, NM(1264), SITE(41311), t67390, uint32_t(4)); }); })});
}
// function 129818
Value w4154(const Call& c) { (void)c;   Box* I2_36150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* far8_36153 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sc_36110 = c.fn->held_()[2];  Value e_36179 = c[0]; 
return f4147(e_36179, (({ Value t68049 = get(get(e_36179, NM(1195), SITE(41893)), NM(116), SITE(41894)); equal(t68049, I2_36150->v); }) ? far8_36153->v : get(e_36179, NM(1195), SITE(41892))), sc_36110);
}
// W9 129846
Value f4173(Value e_36215, Value o_36213) { 
return listed({({ Value t68090 = ({ const Value t68088 = o_36213; ({ const Value t68089[] = {e_36215}; invoke(t68088, NM(7), SITE(41949), t68089, uint32_t(1)); }); }); add(t68090, Value((0.6 * num(get(e_36215, NM(140), SITE(41950)))))); }), ({ Value t68091 = get(get(e_36215, NM(1195), SITE(41951)), NM(677), SITE(41952)); add(t68091, Value((0.8 * num(get(e_36215, NM(140), SITE(41953)))))); })});
}
Value w4173(const Call& c) { (void)c; const Value o_36213 = c.fn->held_()[0]; return Value(f4173(c[0], o_36213)); }
// r4 130224
Value f4236(Value e_36794, Value sd_36765, Box* i_36778, Box* j_36774, Value side8_36776) { Globals& G = *now_; 
return ({ const Value t69004[] = {sd_36765, add(Value(1730.0), e_36794), ({ double t69005 = (num(i_36778->v) * 64.0); add(Value(t69005), j_36774->v); }), side8_36776}; call(G.hash_268, undefined, t69004, uint32_t(4)); });
}
Value w4236(const Call& c) { (void)c; const Value sd_36765 = c.fn->held_()[0]; Box* i_36778 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_36774 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side8_36776 = c.fn->held_()[3]; return Value(f4236(c[0], sd_36765, i_36778, j_36774, side8_36776)); }
// q2 130437
Value f4271(Value v_37055, Box* e_37053, double l_37051, Value B14_37034, Value to2_37052) { 
Value u_37056 = add(Value(((num(add(e_37053->v, Value(0.5))) * l_37051) / 7.0)), v_37055);
return listed({({ Value t69421 = element(B14_37034, 0.0); add(t69421, Value((num(element(to2_37052, 0.0)) * num(u_37056)))); }), ({ Value t69422 = element(B14_37034, 1.0); add(t69422, Value((num(element(to2_37052, 1.0)) * num(u_37056)))); }), ({ Value t69423 = element(B14_37034, 2.0); add(t69423, Value((num(element(to2_37052, 2.0)) * num(u_37056)))); })});
}
Value w4271(const Call& c) { (void)c; Box* e_37053 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double l_37051 = num(c.fn->held_()[1]); const Value B14_37034 = c.fn->held_()[2]; const Value to2_37052 = c.fn->held_()[3]; return Value(f4271(c[0], e_37053, l_37051, B14_37034, to2_37052)); }
// marks3 131856
Value f4365(Value w_37729, Value a2_37730, Value b_37731) { Globals& G = *now_; 
Value l_37732 = Value(array());
for (Walk t70500((truthy(({ const Value t70503 = get(w_37729, NM(482), SITE(43553)); truthy(t70503) ? t70503 : get(get(w_37729, NM(104), SITE(43554)), NM(1064), SITE(43555)); })) ? G.NONE6_4338 : ({ const Value t70501 = w_37729; ({ const Value t70502[] = {Value((num(a2_37730) - 90.0)), add(b_37731, Value(90.0)), TX(61)}; invoke(t70501, NM(100), SITE(43552), t70502, uint32_t(3)); }); }))); t70500.next();) { Value t_37733 = t70500.now();
for (Walk t70504(listed({listed({get(t_37733, NM(103), SITE(43556)), Value(1.0)}), listed({get(t_37733, NM(101), SITE(43557)), Value((-1.0))})})); t70504.next();) { const Value t70505 = listOf(t70504.now()); Value m3_37734 = element(t70505, 0.0); Value dir_37735 = element(t70505, 1.0);
for (Walk t70506(listed({Value((-26.0)), Value((-G.RUN3_4334)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t70506.next();) { Value e_37736 = t70506.now();
(void)({ const Value t70507 = l_37732; ({ const Value t70508[] = {add(m3_37734, Value((num(dir_37735) * num(e_37736))))}; invoke(t70507, NM(2), SITE(43558), t70508, uint32_t(1)); }); });
}
}
}
return l_37732;
}
// function 132160
Value w4409(const Call& c) { (void)c;     Value u_38096 = c[0]; 
return Value((1.0 - num(u_38096)));
}
// ears2 137514
Value f4601(Value p_39613) { 
(void)(p_39613 = ({ const Value t73747 = p_39613; invoke(t73747, NM(74), SITE(45537), nullptr, uint32_t(0)); }));
Value out10_39614 = Value(array());
double guard2_39615 = 200.0;
while (truthy(({ const bool t73749 = less(lengthOf(p_39613, SITE(45538)), Value(3.0), 1); !t73749 ? Value(t73749) : Value(({ const double t73748 = guard2_39615; guard2_39615 = (t73748 - 1.0); t73748; })); }))) {
{
bool hit3_39616 = false;
{ double i_39617 = 0.0;
for (; ({ double t73751 = i_39617; less(Value(t73751), lengthOf(p_39613, SITE(45539)), 0); }); (i_39617 = (i_39617 + 1.0))) {
{
Value a2_39618 = ({ Value t73754 = p_39613; element(t73754, ({ double t73753 = (num(({ double t73752 = i_39617; add(Value(t73752), lengthOf(p_39613, SITE(45540))); })) - 1.0); Jmod(t73753, num(lengthOf(p_39613, SITE(45541)))); })); }); Value b_39619 = ({ Value t73755 = p_39613; element(t73755, i_39617); }); Value c2_39620 = ({ Value t73757 = p_39613; element(t73757, ({ double t73756 = (i_39617 + 1.0); Jmod(t73756, num(lengthOf(p_39613, SITE(45542)))); })); }); double k_39621 = ({ double t73764 = ({ double t73760 = ({ Value t73758 = element(b_39619, 0.0); (num(t73758) - num(element(a2_39618, 0.0))); }); (t73760 * ({ Value t73759 = element(c2_39620, 1.0); (num(t73759) - num(element(b_39619, 1.0))); })); }); (t73764 - ({ double t73763 = ({ Value t73761 = element(b_39619, 1.0); (num(t73761) - num(element(a2_39618, 1.0))); }); (t73763 * ({ Value t73762 = element(c2_39620, 0.0); (num(t73762) - num(element(b_39619, 0.0))); })); })); });
if ((k_39621 < 1e-7)) {
{
if ((k_39621 > (-1e-7))) {
{
(void)({ const Value t73765 = p_39613; ({ const Value t73766[] = {Value(i_39617), Value(1.0)}; invoke(t73765, NM(526), SITE(45543), t73766, uint32_t(2)); }); });
(void)(hit3_39616 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t73767 = p_39613; ({ const Value t73768[] = {Value(function(w4602, "", 1, {a2_39618, b_39619, c2_39620}, 2))}; invoke(t73767, NM(73), SITE(45544), t73768, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t73769 = out10_39614; ({ const Value t73770[] = {listed({a2_39618, b_39619, c2_39620})}; invoke(t73769, NM(2), SITE(45545), t73770, uint32_t(1)); }); });
(void)({ const Value t73771 = p_39613; ({ const Value t73772[] = {Value(i_39617), Value(1.0)}; invoke(t73771, NM(526), SITE(45546), t73772, uint32_t(2)); }); });
(void)(hit3_39616 = true);
break;
}
} }
if (!hit3_39616) {
break;
}
}
}
if (equal(lengthOf(p_39613, SITE(45547)), Value(3.0))) {
(void)({ const Value t73773 = out10_39614; ({ const Value t73774[] = {p_39613}; invoke(t73773, NM(2), SITE(45548), t73774, uint32_t(1)); }); });
}
return out10_39614;
}
// function 137715
Value w4641(const Call& c) { (void)c;     Value v_39810 = c[0]; 
return element(v_39810, 1.0);
}
// function 138120
Value w4718(const Call& c) { (void)c;   const Value r4_40228 = c.fn->held_()[0];  Value o_40230 = c[0]; 
return Value((({ Value t74667 = element(o_40230, 0.0); equal(t74667, element(r4_40228, 0.0)); }) && ({ Value t74668 = element(o_40230, 1.0); equal(t74668, element(r4_40228, 1.0)); })));
}
// slab4 139569
Value f4853(Value X0_41014, Value X1_41015, double o0_41016, Value o1_41017, Value y_41018, Value c2_41019, double k_41020, Value L5_40877, Value out10_40878, Value cache2_40883, Value sc_40876, Value S03_40880) { if (missing(k_41020)) k_41020 = 3.0; 
return ({ const Value t76288 = L5_40877; ({ const Value t76289[] = {f4848(X0_41014, Value(o0_41016), y_41018, out10_40878, cache2_40883, sc_40876, S03_40880), f4848(X0_41014, o1_41017, y_41018, out10_40878, cache2_40883, sc_40876, S03_40880), f4848(X1_41015, o1_41017, y_41018, out10_40878, cache2_40883, sc_40876, S03_40880), f4848(X1_41015, Value(o0_41016), y_41018, out10_40878, cache2_40883, sc_40876, S03_40880), c2_41019, Value(k_41020)}; invoke(t76288, NM(1749), SITE(47361), t76289, uint32_t(6)); }); });
}
// lev 140655
Value f4985(Value p_41961, Value sc_41897) { Globals& G = *now_; 
return add(({ const Value t77617[] = {sc_41897, get(p_41961, NM(103), SITE(48244))}; call(G.levelOf_4678, undefined, t77617, uint32_t(2)); }), Value(0.02));
}
// at19 143818
Value f5002(Value l_42078, Value y_42079, Value base11_42065, double N8_42069) { Globals& G = *now_; 
Value i_42080 = ({ const Value t77682[] = {Value((num(y_42079) - num(base11_42065))), Value(0.0), Value((N8_42069 - 1.0))}; call(G.clamp4_264, undefined, t77682, uint32_t(3)); }); double a2_42081 = std::floor(num(i_42080));
return ({ const Value t77683[] = {element(l_42078, a2_42081), element(l_42078, Jmin((N8_42069 - 1.0), (a2_42081 + 1.0))), Value((num(i_42080) - a2_42081))}; call(G.mix3_265, undefined, t77683, uint32_t(3)); });
}
// function 143842
Value w5011(const Call& c) { (void)c;   const Value f3_42100 = c.fn->held_()[0];  Value q2_42104 = c[0]; 
return ({ const Value t77711[] = {get(q2_42104, NM(124), SITE(48284))}; call(f3_42100, undefined, t77711, uint32_t(1)); });
}
// function 143844
Value w5013(const Call& c) { (void)c;     Value q2_42106 = c[0]; 
return Value(less(q2_42106, Value(0.0), 2));
}
// lid7 144394
Value f5107(double z_42652, Value E2_42459, Value Ol_42482, Value len3_42474) { Globals& G = *now_; 
return (truthy(({ const Value t79268 = get(E2_42459, NM(1244), SITE(49215)); !truthy(t79268) ? t79268 : Value(less(Value(z_42652), element(({ const Value t79266 = get(E2_42459, NM(1244), SITE(49216)); ({ const Value t79267[] = {Value((-1.0))}; invoke(t79266, NM(81), SITE(49217), t79267, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79265[] = {get(E2_42459, NM(1244), SITE(49214)), Value(z_42652)}; call(G.line6_4752, undefined, t79265, uint32_t(2)); }) : f5096(Value(z_42652), Ol_42482, len3_42474));
}
// function 144684
Value w5181(const Call& c) { (void)c;     Value p_42989 = c[0]; 
return p_42989;
}
// tex3 144735
Value f5195(Value v_43085, double kS_42476, double S44_42468, double sideY_42477, double TT_42470) { 
return ({ Value t79673 = element(v_43085, 2.0); f5110(t79673, element(v_43085, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); });
}
Value w5195(const Call& c) { (void)c; const double kS_42476 = num(c.fn->held_()[0]); const double S44_42468 = num(c.fn->held_()[1]); const double sideY_42477 = num(c.fn->held_()[2]); const double TT_42470 = num(c.fn->held_()[3]); return Value(f5195(c[0], kS_42476, S44_42468, sideY_42477, TT_42470)); }
// function 144762
Value w5199(const Call& c) { (void)c;   const Value p_43067 = c.fn->held_()[0]; const Value a2_43075 = c.fn->held_()[1]; const double kS_42476 = num(c.fn->held_()[2]); const double S44_42468 = num(c.fn->held_()[3]); const double sideY_42477 = num(c.fn->held_()[4]); const double TT_42470 = num(c.fn->held_()[5]);  Value v_43117 = c[0]; 
return (truthy(get(p_43067, NM(145), SITE(49421))) ? ({ Value t79702 = add(a2_43075, Value(3.0)); f5110(t79702, element(v_43117, 1.0), kS_42476, S44_42468, sideY_42477, TT_42470); }) : listed({Value(0.0), Value(0.0)}));
}
// Y 148422
Value f5337(Value d_44053, Value G22_44043, double F6_44044, Value R6_44036, double h4_44045) { Globals& G = *now_; 
return ({ Value t81048 = get(G22_44043, NM(8), SITE(50363)); add(t81048, Value(((F6_44044 * (num(({ const Value t81047[] = {R6_44036, get(R6_44036, NM(8), SITE(50364)), d_44053}; call(G.lay4_4936, undefined, t81047, uint32_t(3)); })) - h4_44045)) / num(d_44053)))); });
}
Value w5337(const Call& c) { (void)c; const Value G22_44043 = c.fn->held_()[0]; const double F6_44044 = num(c.fn->held_()[1]); const Value R6_44036 = c.fn->held_()[2]; const double h4_44045 = num(c.fn->held_()[3]); return Value(f5337(c[0], G22_44043, F6_44044, R6_44036, h4_44045)); }
// stride2 151274
Value f5355(Value p_44254, Value amp_44255, Value run9_44256, Value o_44257) { Globals& G = *now_; 
double L5_44258 = ((truthy(run9_44256) ? G.RUNLONG_5038 : G.LONG8_5037) * num(amp_44255));
(void)({ const Value t81334 = (truthy(run9_44256) ? Value((0.855 - (0.03 * std::cos(({ double t81331 = ((num(p_44254) - 0.14) * 2.0); (t81331 * G.TAU63_5010); }))))) : ({ const Value t81332[] = {Value(0.918), Value((0.902 + (0.016 * std::cos(({ double t81333 = ((num(p_44254) - 0.3) * 2.0); (t81333 * G.TAU63_5010); }))))), Value(Jmin(1.0, num(amp_44255)))}; call(G.mix12_5016, undefined, t81332, uint32_t(3)); })); put(o_44257, Value(0.0), t81334); t81334; });
{ double s2_44259 = 0.0;
for (; (s2_44259 < 2.0); (s2_44259 = (s2_44259 + 1.0))) {
{
Value c2_44260 = add(p_44254, Value((s2_44259 * 0.5))); double b_44261 = (3.0 + (s2_44259 * 3.0));
(void)f5353(c2_44260, Value(L5_44258), amp_44255, run9_44256);
(void)({ const Value t81336 = element(G._f_5049, 0.0); put(o_44257, Value(b_44261), t81336); t81336; });
(void)({ const Value t81337 = element(G._f_5049, 1.0); put(o_44257, Value((b_44261 + 1.0)), t81337); t81337; });
(void)({ const Value t81338 = element(G._f_5049, 2.0); put(o_44257, Value((b_44261 + 2.0)), t81338); t81338; });
double w_44262 = std::cos(({ Value t81339 = add(c2_44260, Value(0.53)); (num(t81339) * G.TAU63_5010); })); double ua_44263 = ({ double t81340 = (truthy(run9_44256) ? (5.0 + (34.0 * w_44262)) : ((-4.0) + ((17.0 * w_44262) * num(amp_44255)))); (t81340 * G.D6_5011); }); double el2_44264 = ({ double t81341 = (truthy(run9_44256) ? (88.0 + (14.0 * w_44262)) : (20.0 + ((11.0 * w_44262) * num(amp_44255)))); (t81341 * G.D6_5011); }); double h4_44265 = (9.0 + (s2_44259 * 2.0));
(void)({ const double t81343 = ({ double t81342 = (G.UA_5031 * std::sin(ua_44263)); (t81342 + (G.FA_5032 * std::sin((ua_44263 + el2_44264)))); }); put(o_44257, Value(h4_44265), Value(t81343)); t81343; });
(void)({ const double t81345 = ({ double t81344 = ((-G.UA_5031) * std::cos(ua_44263)); (t81344 - (G.FA_5032 * std::cos((ua_44263 + el2_44264)))); }); put(o_44257, Value((h4_44265 + 1.0)), Value(t81345)); t81345; });
}
} }
(void)({ const double t81347 = ({ double t81346 = (truthy(run9_44256) ? 12.0 : 2.5); (t81346 * G.D6_5011); }); put(o_44257, Value(1.0), Value(t81347)); t81347; });
(void)({ const double t81348 = 0.0; put(o_44257, Value(2.0), Value(t81348)); t81348; });
return undefined;
}
Value w5355(const Call& c) { (void)c;  return Value(f5355(c[0], c[1], c[2], c[3])); }
// function 155822
Value w5410(const Call& c) { (void)c;     Value e_44620 = c[0]; 
return Value((num(get(e_44620, NM(7), SITE(51100))) - 0.02));
}
// did 170673
Value f5547(Value s2_45574, Value c2_45575, Value step5_45576, Value bad_45577, Value who3_45578, Box* FAULTS2_45480, Box* cap5_45508, Box* the2_45502, Box* canHave2_45518, Box* bodily_45538, Box* known5_45488, Box* stamp3_45490, Box* sponsorOffers2_45520, Box* OWNED2_45537) { Globals& G = *now_; 
Value b_45579 = get(c2_45575, NM(717), SITE(52412)); Value kit5_45580 = ({ Value t83773 = G.KITS_130; element(t83773, get(b_45579, NM(152), SITE(52413))); }); Value x_45581 = ({ const Value t83774 = get(kit5_45580, NM(869), SITE(52414)); ({ const Value t83775[] = {Value(function(w5548, "", 1, {step5_45576}, 2))}; invoke(t83774, NM(208), SITE(52415), t83775, uint32_t(1)); }); });
if (equal(step5_45576, TX(272))) {
{
Value e2_45587 = get(b_45579, NM(2134), SITE(52416)); Value done2_45588 = ({ const Value t83776 = get(b_45579, NM(1072), SITE(52417)); ({ const Value t83777[] = {Value(function(w5549, "", 1, {}, 2))}; invoke(t83776, NM(70), SITE(52418), t83777, uint32_t(1)); }); }); bool all6_45589 = !truthy(f5596(c2_45575)); Value kept17_45590 = get(b_45579, NM(400), SITE(52419));
if (all6_45589) {
(void)({ const Value t83778 = global(NM(50), SITE(52420)); ({ const Value t83779[] = {e2_45587, made(SHAPE(832), {Value(Jround(num(get(c2_45575, NM(2000), SITE(52421))))), Value(Jround(num(get(c2_45575, NM(2139), SITE(52422))))), get(c2_45575, NM(1620), SITE(52423)), ({ const Value t83780 = get(c2_45575, NM(2132), SITE(52424)); ({ const Value t83781[] = {Value(function(w5550, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2))}; invoke(t83780, NM(70), SITE(52425), t83781, uint32_t(1)); }); }), Value(Jround(num(get(c2_45575, NM(2137), SITE(52426))))), Value(Jround(num(get(c2_45575, NM(2007), SITE(52427))))), get(c2_45575, NM(687), SITE(52428)), get(c2_45575, NM(2138), SITE(52429))})}; invoke(t83778, NM(55), SITE(52430), t83779, uint32_t(2)); }); });
}
(void)({ const Value t83782 = made(SHAPE(833), {done2_45588, Value(all6_45589), kept17_45590}); set(e2_45587, NM(391), t83782, SITE(52431)); t83782; });
(void)f5543(c2_45575, ({ const Value t83786 = ({ const Value t83783 = kept17_45590; !truthy(t83783) ? t83783 : Value(!truthy(f5601(b_45579))); }); truthy(t83786) ? t83786 : Value(!truthy(({ const Value t83784 = get(b_45579, NM(1072), SITE(52432)); ({ const Value t83785[] = {TX(178)}; invoke(t83784, NM(443), SITE(52433), t83785, uint32_t(1)); }); }))); }), FAULTS2_45480, OWNED2_45537, bodily_45538);
(void)f5593(s2_45574, TX(3016), e2_45587);
return glue({({ const Value t83787[] = {get(kit5_45580, NM(1305), SITE(52434))}; call(cap5_45508->v, undefined, t83787, uint32_t(1)); }), TX(3017), ({ const Value t83788[] = {get(kit5_45580, NM(466), SITE(52435))}; call(cap5_45508->v, undefined, t83788, uint32_t(1)); }), TX(3018)});
}
}
(void)({ const Value t83789 = get(b_45579, NM(1072), SITE(52436)); ({ const Value t83790[] = {step5_45576}; invoke(t83789, NM(2), SITE(52437), t83790, uint32_t(1)); }); });
if (truthy(({ const Value t83795 = ({ const Value t83794 = ({ const Value t83791 = bad_45577; !truthy(t83791) ? t83791 : get(x_45581, NM(1683), SITE(52438)); }); !truthy(t83794) ? t83794 : Value(!truthy(({ const Value t83792 = get(b_45579, NM(1683), SITE(52439)); ({ const Value t83793[] = {get(x_45581, NM(1683), SITE(52440))}; invoke(t83792, NM(443), SITE(52441), t83793, uint32_t(1)); }); }))); }); !truthy(t83795) ? t83795 : Value(less(lengthOf(get(b_45579, NM(1683), SITE(52442)), SITE(52443)), Value(2.0), 0)); }))) {
(void)({ const Value t83796 = get(b_45579, NM(1683), SITE(52444)); ({ const Value t83797[] = {get(x_45581, NM(1683), SITE(52445))}; invoke(t83796, NM(2), SITE(52446), t83797, uint32_t(1)); }); });
}
(void)({ const Value t83798 = made(SHAPE(834), {TX(3019), Value(0.0), Value(0.0)}); set(c2_45575, NM(2133), t83798, SITE(52447)); t83798; });
if (equal(step5_45576, TX(3020))) {
return glue({({ const Value t83799[] = {get(kit5_45580, NM(1305), SITE(52448))}; call(cap5_45508->v, undefined, t83799, uint32_t(1)); }), TX(2937), ({ const Value t83800[] = {get(c2_45575, NM(495), SITE(52449))}; call(the2_45502->v, undefined, t83800, uint32_t(1)); }), TX(3021)});
}
if (truthy(f5596(c2_45575))) {
return glue({(truthy(({ const Value t83801 = get(b_45579, NM(400), SITE(52453)); !truthy(t83801) ? t83801 : get(x_45581, NM(400), SITE(52454)); })) ? get(get(x_45581, NM(400), SITE(52450)), NM(91), SITE(52451)) : get(x_45581, NM(91), SITE(52452))), TX(3022), get(f5596(c2_45575), NM(91), SITE(52455)), TX(3023)});
}
Value e_45582 = get(b_45579, NM(2134), SITE(52456)); Value place9_45583 = ({ Value t83802 = get(b_45579, NM(152), SITE(52457)); f5600(t83802, get(b_45579, NM(400), SITE(52458))); }); Value o_45584 = get(c2_45575, NM(456), SITE(52459));
(void)({ const Value t83803 = place9_45583; set(c2_45575, NM(495), t83803, SITE(52460)); t83803; });
(void)({ const Value t83804 = null; set(c2_45575, NM(2133), t83804, SITE(52461)); t83804; });
(void)({ const Value t83805 = global(NM(50), SITE(52462)); ({ const Value t83806[] = {c2_45575, made(SHAPE(835), {get(e_45582, NM(2135), SITE(52463)), get(e_45582, NM(2136), SITE(52464)), ({ const Value t83807 = get(e_45582, NM(2137), SITE(52465)); !t83807.none() ? t83807 : Value(97.0); }), get(e_45582, NM(1620), SITE(52466)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t83808 = get(e_45582, NM(2138), SITE(52467)); truthy(t83808) ? t83808 : Value(1.0); }), Value(0.0)})}; invoke(t83805, NM(55), SITE(52468), t83806, uint32_t(2)); }); });
if (truthy(({ const bool t83809 = !truthy(get(b_45579, NM(400), SITE(52469))); t83809 ? Value(t83809) : f5601(b_45579); }))) {
(void)({ const Value t83811 = ({ const Value t83810 = get(e_45582, NM(2007), SITE(52470)); !t83810.none() ? t83810 : Value((truthy(get(b_45579, NM(400), SITE(52471))) ? 80.0 : 95.0)); }); set(c2_45575, NM(2007), t83811, SITE(52472)); t83811; });
}
if (truthy(get(e_45582, NM(687), SITE(52473)))) {
(void)({ const double t83812 = 1.0; set(c2_45575, NM(687), Value(t83812), SITE(52474)); t83812; });
} else {
(void)eraseName(c2_45575, NM(687));
}
(void)eraseName(c2_45575, NM(76));
(void)eraseName(get(c2_45575, NM(798), SITE(52475)), NM(2054));
(void)eraseName(c2_45575, NM(2050));
(void)eraseName(c2_45575, NM(2141));
(void)({ const Value t83820 = ({ Arr* t83813 = array(3); spread(t83813, ({ const Value t83814 = get(c2_45575, NM(2132), SITE(52476)); ({ const Value t83815[] = {Value(function(w5552, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_45538), 0), b_45579, Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0)}, 2))}; invoke(t83814, NM(70), SITE(52477), t83815, uint32_t(1)); }); })); spread(t83813, get(e_45582, NM(2132), SITE(52478))); spread(t83813, ({ const Value t83818 = ({ const Value t83816 = get(b_45579, NM(1683), SITE(52479)); ({ const Value t83817[] = {Value(function(w5553, "", 1, {c2_45575, Value(reinterpret_cast<uint64_t>(FAULTS2_45480), 0), b_45579, Value(reinterpret_cast<uint64_t>(canHave2_45518), 0), place9_45583}, 2))}; invoke(t83816, NM(70), SITE(52480), t83817, uint32_t(1)); }); }); ({ const Value t83819[] = {Value(function(w5555, "", 1, {}, 2))}; invoke(t83818, NM(16), SITE(52481), t83819, uint32_t(1)); }); })); Value{t83813}; }); set(c2_45575, NM(2132), t83820, SITE(52482)); t83820; });
if (truthy(({ const Value t83821 = get(b_45579, NM(1683), SITE(52483)); ({ const Value t83822[] = {TX(3024)}; invoke(t83821, NM(443), SITE(52484), t83822, uint32_t(1)); }); }))) {
(void)({ const double t83823 = Jmin(num(get(c2_45575, NM(2137), SITE(52485))), 34.0); set(c2_45575, NM(2137), Value(t83823), SITE(52486)); t83823; });
}
if (!truthy(({ Value t83824 = f5598(s2_45574); element(t83824, add(TX(3025), get(b_45579, NM(152), SITE(52487)))); }))) {
{
(void)f5594(s2_45574, add(TX(3025), get(b_45579, NM(152), SITE(52488))), MISSING);
(void)({ const Value t83825[] = {s2_45574, get(kit5_45580, NM(2142), SITE(52489))}; call(known5_45488->v, undefined, t83825, uint32_t(2)); });
(void)({ Value t83828 = get(s2_45574, NM(2143), SITE(52490)); ({ const Value t83827 = ({ const Value t83826[] = {s2_45574}; call(stamp3_45490->v, undefined, t83826, uint32_t(1)); }); set(t83828, NM(446), t83827, SITE(52491)); t83827; }); });
if ((!truthy(lengthOf(get(s2_45574, NM(2144), SITE(52492)), SITE(52493))) && less(lengthOf(get(s2_45574, NM(2145), SITE(52494)), SITE(52495)), Value(2.0), 0))) {
(void)({ const Value t83830 = ({ const Value t83829[] = {s2_45574}; call(sponsorOffers2_45520->v, undefined, t83829, uint32_t(1)); }); set(s2_45574, NM(2144), t83830, SITE(52496)); t83830; });
}
}
}
return get(kit5_45580, NM(1072), SITE(52497));
}
Value w5547(const Call& c) { (void)c; Box* FAULTS2_45480 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap5_45508 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_45502 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_45518 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_45538 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known5_45488 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_45490 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_45520 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_45537 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f5547(c[0], c[1], c[2], c[3], c[4], FAULTS2_45480, cap5_45508, the2_45502, canHave2_45518, bodily_45538, known5_45488, stamp3_45490, sponsorOffers2_45520, OWNED2_45537)); }
// telling 172038
Value f5668(Value D11_45896) { 
Box* n3_45897 = box();
Box* ctx_45898 = box();
Box* waiting_45900 = box();
Box* CATCH_45901 = box();
Box* TELL_45902 = box();
Box* SPARE2_45903 = box();
Box* FIXED_45904 = box();
Box* begin4_45906 = box();
begin4_45906->v = Value(function(w5671, "begin4", 1, {Value(reinterpret_cast<uint64_t>(CATCH_45901), 0), D11_45896, Value(reinterpret_cast<uint64_t>(SPARE2_45903), 0), Value(reinterpret_cast<uint64_t>(TELL_45902), 0), Value(reinterpret_cast<uint64_t>(FIXED_45904), 0)}, 0));
Value answer3_45910 = Value(function(w5672, "answer3", 3, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), D11_45896, Value(reinterpret_cast<uint64_t>(n3_45897), 0)}, 0));
Value late3_45911 = Value(function(w5673, "late3", 1, {Value(reinterpret_cast<uint64_t>(waiting_45900), 0), Value(reinterpret_cast<uint64_t>(ctx_45898), 0), D11_45896, Value(reinterpret_cast<uint64_t>(n3_45897), 0)}, 0));
Value week2_45913 = Value(function(w5675, "week2", 1, {Value(reinterpret_cast<uint64_t>(begin4_45906), 0), Value(reinterpret_cast<uint64_t>(ctx_45898), 0), D11_45896, Value(reinterpret_cast<uint64_t>(CATCH_45901), 0), Value(reinterpret_cast<uint64_t>(SPARE2_45903), 0), Value(reinterpret_cast<uint64_t>(TELL_45902), 0), Value(reinterpret_cast<uint64_t>(FIXED_45904), 0), Value(reinterpret_cast<uint64_t>(n3_45897), 0)}, 0));
Value hear2_45914 = Value(function(w5676, "hear2", 1, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 0));
Value bark2_45916 = Value(function(w5679, "bark2", 3, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 0));
Value known5_45917 = Value(function(w5685, "known5", 1, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 0));
n3_45897->v = Value(function(w5687, "n3", 1, {D11_45896}, 2));
ctx_45898->v = Value(function(w5688, "ctx", 1, {Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 2));
Value run9_45899 = Value(function(w5692, "run9", 1, {}, 2));
waiting_45900->v = Value(function(w5693, "waiting", 1, {Value(reinterpret_cast<uint64_t>(n3_45897), 0), Value(reinterpret_cast<uint64_t>(ctx_45898), 0), D11_45896}, 2));
CATCH_45901->v = Value(14.0); TELL_45902->v = listed({TX(3240), TX(3241), TX(3242), TX(3243), TX(3244)}); SPARE2_45903->v = listed({TX(3245), TX(628), TX(3246), TX(3024), TX(3247), TX(3248), TX(3249), TX(2680), TX(3250)}); FIXED_45904->v = made(SHAPE(875), {Value(5.0), Value(15.0)});
Value text2_45907 = Value(function(w5695, "text2", 2, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), run9_45899, Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 2));
Value scene3_45908 = Value(function(w5696, "scene3", 2, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), text2_45907, Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896, run9_45899}, 2));
Value after_45909 = Value(function(w5698, "after", 3, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 2));
Value heard_45915 = Value(function(w5699, "heard", 1, {}, 2));
Value TRIPS_45918 = listed({listed({TX(49), TX(628)}), listed({TX(48), TX(560)}), listed({TX(493), TX(56)}), listed({TX(509), TX(47)})});
Value away3_45919 = Value(function(w5701, "away3", 2, {D11_45896, TRIPS_45918}, 2));
Value x__45920 = made(SHAPE(876), {n3_45897->v, waiting_45900->v, text2_45907, scene3_45908, after_45909, answer3_45910, late3_45911, week2_45913, begin4_45906->v, hear2_45914, heard_45915, bark2_45916, known5_45917, away3_45919, Value(function(w5702, "short", 1, {}, 2)), Value(function(w5703, "keeps", 2, {Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 2)), Value(function(w5704, "level", 1, {Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 2)), Value(function(w5705, "standing", 2, {Value(reinterpret_cast<uint64_t>(ctx_45898), 0), Value(reinterpret_cast<uint64_t>(n3_45897), 0), D11_45896}, 2)), ctx_45898->v});
return x__45920;
}
// tell2 173401
Value f5847(Value t_46547, Value mood_46548, Value s2_46543) { Globals& G = *now_; 
(void)({ const Value t86505[] = {s2_46543, t_46547, mood_46548}; call(G.note_5786, undefined, t86505, uint32_t(3)); });
if (truthy(get(s2_46543, NM(2240), SITE(55008)))) {
(void)({ const Value t86508 = ({ const Value t86507 = get(s2_46543, NM(2240), SITE(55011)); Value t86506 = get(t86507, NM(1883), SITE(55009)); if (!truthy(t86506)) { t86506 = Value(array()); set(t86507, NM(1883), t86506, SITE(55010)); } t86506; }); ({ const Value t86509[] = {t_46547}; invoke(t86508, NM(2), SITE(55012), t86509, uint32_t(1)); }); });
} else {
(void)({ const Value t86511 = made(SHAPE(937), {({ const Value t86510[] = {s2_46543}; call(G.stamp2_5823, undefined, t86510, uint32_t(1)); }), t_46547}); set(s2_46543, NM(2324), t86511, SITE(55013)); t86511; });
}
return undefined;
}
// function 175300
Value w5943(const Call& c) { Globals& G = *now_; (void)c;     Value p_46939 = c[0]; 
return (equal(get(p_46939, NM(1136), SITE(56818)), Value(1.0)) ? glue({get(({ Value t88223 = G.CLASSES_5756; element(t88223, get(p_46939, NM(2295), SITE(56810))); }), NM(91), SITE(56811)), TX(3902), get(p_46939, NM(2274), SITE(56812)), TX(3903)}) : glue({({ const Value t88224[] = {({ const Value t88225[] = {get(p_46939, NM(1136), SITE(56813))}; call(G.nth_5941, undefined, t88225, uint32_t(1)); })}; call(G.cap3_5783, undefined, t88224, uint32_t(1)); }), TX(3787), get(({ Value t88226 = G.CLASSES_5756; element(t88226, get(p_46939, NM(2295), SITE(56814))); }), NM(91), SITE(56815)), TX(3904), get(p_46939, NM(2274), SITE(56816)), TX(3905), get(p_46939, NM(177), SITE(56817)), TX(3906)}));
}
// function 175487
Value w5990(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_46982 = c.fn->held_()[0];  Value d_47034 = c[0]; 
return glue({TX(3973), ({ const Value t88614[] = {({ const Value t88615 = global(NM(14), SITE(57160)); ({ Arr* t88616 = array(1); spread(t88616, ({ const Value t88617[] = {car3_46982, d_47034}; call(G.lastRuns_5816, undefined, t88617, uint32_t(2)); })); const Value t88616r = invoke(t88615, NM(134), SITE(57161), t88616->a, uint32_t(t88616->n)); keep(t88616); t88616r; }); })}; call(G.sec5_5711, undefined, t88614, uint32_t(1)); }), TX(3974), element(G.OVER6_5818, d_47034), TX(2883)});
}
// car3 176231
Value f6010(Value more8_47099, Value p2_47086, Value i_47073, double at19_47088, double g_47089, double S44_47077, Value coat3_47074, Value A3_47076) { if (missing(more8_47099)) more8_47099 = Value(object()); 
return ({ const Value t88901 = p2_47086; ({ const Value t88902[] = {i_47073, Value(at19_47088), Value(g_47089), Value(S44_47077), ({ Obj* t88903 = object(3); t88903->put(NM(1223), coat3_47074); t88903->put(NM(371), Value((((({ Value t88904 = get(p2_47086, NM(152), SITE(57385)); (num(t88904) * num(lengthOf(A3_47076, SITE(57386)))); }) * S44_47077) > 90.0) ? 2.0 : 1.0))); copyInto(t88903, more8_47099); Value{t88903}; })}; invoke(t88901, NM(1137), SITE(57387), t88902, uint32_t(5)); }); });
}
// at 177534
Value w6126(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_47538 = num(c.fn->held_()[0]); const Value a2_47535 = c.fn->held_()[1]; const Value c2_47533 = c.fn->held_()[2]; const Value x_47541 = c.fn->held_()[3]; const double d_47540 = num(c.fn->held_()[4]); const Value ex_47539 = c.fn->held_()[5]; const Value y02_47542 = c.fn->held_()[6]; const Value up6_47537 = c.fn->held_()[7];  Value t_47546 = c[0]; 
if (less(t_47546, Value(cut3_47538), 3)) {
{
Value q2_47549 = ({ const Value t89755 = a2_47535; ({ const Value t89756[] = {t_47546}; invoke(t89755, NM(81), SITE(57934), t89756, uint32_t(1)); }); });
for (Walk t89757(get(q2_47549, NM(2413), SITE(57935))); t89757.next();) { Value m4_47550 = t89757.now();
(void)({ const Value t89758 = get(c2_47533, NM(425), SITE(57936)); set(m4_47550, NM(425), t89758, SITE(57937)); t89758; });
}
return q2_47549;
}
}
double run9_47547 = ({ Value t89761 = ({ const Value t89759[] = {t_47546, Value(0.6), Value(0.75)}; call(G.S24_6042, undefined, t89759, uint32_t(3)); }); (num(t89761) * (1.0 - (0.55 * num(({ const Value t89760[] = {t_47546, Value(1.5), Value(cut3_47538)}; call(G.S24_6042, undefined, t89760, uint32_t(3)); }))))); }); Value m3_47548 = ({ const Value t89762[] = {t_47546, get(c2_47533, NM(425), SITE(57938)), x_47541, Value(d_47540), made(SHAPE(181), {(less(t_47546, Value(0.7), 0) ? TX(4241) : ({ 0.0; undefined; }))})}; call(G.lies2_6049, undefined, t89762, uint32_t(5)); });
if (less(t_47546, Value(0.7), 0)) {
(void)({ const Value t89763[] = {m3_47548, add(ex_47539, Value((d_47540 * 0.12))), add(y02_47542, Value((0.03 * num(({ const Value t89764[] = {Value(Jmin(num(t_47546), 0.6)), Value(0.02)}; call(G.swing2_6030, undefined, t89764, uint32_t(2)); })))))}; call(G.reach7_6045, undefined, t89763, uint32_t(3)); });
} else {
(void)({ const Value t89765[] = {m3_47548, add(ex_47539, Value((d_47540 * 0.5))), Value((G.LIE_6044 + 0.34))}; call(G.reach7_6045, undefined, t89765, uint32_t(3)); });
}
return made(SHAPE(1004), {made(SHAPE(8), {up6_47537}), listed({m3_47548}), listed({({ const Value t89766[] = {x_47541, Value(d_47540)}; call(G.board8_6046, undefined, t89766, uint32_t(2)); })}), listed({Value(function(w6127, "", 1, {ex_47539, t_47546, Value(run9_47547), y02_47542}, 2))})});
}
// function 177938
Value w6165(const Call& c) { (void)c;     Value p2_47700 = c[0]; 
(void)({ const Value t90091 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4312)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(4150)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4313)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4314)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4315)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4316)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4317)})}); ({ const Value t90092[] = {Value(function(w6166, "", 2, {p2_47700}, 2))}; invoke(t90091, NM(21), SITE(58108), t90092, uint32_t(1)); }); });
return undefined;
}
// function 178772
Value w6230(const Call& c) { (void)c;   const Value R6_47914 = c.fn->held_()[0];  Value q2_47945 = c[0]; 
return Value((num(q2_47945) * (0.68 + (0.4 * num(call(R6_47914, undefined, nullptr, uint32_t(0)))))));
}
// function 178846
Value w6243(const Call& c) { Globals& G = *now_; (void)c;   const double W9_47929 = num(c.fn->held_()[0]); const Value R6_47914 = c.fn->held_()[1]; const Value dim15_47917 = c.fn->held_()[2]; const Value D11_47915 = c.fn->held_()[3];  Value p2_47976 = c[0]; 
{ double a2_47977 = (-0.6);
for (; (a2_47977 < (W9_47929 + 0.4)); (void)(a2_47977 = (a2_47977 + 0.21))) {
{
double u_47978 = (num(call(R6_47914, undefined, nullptr, uint32_t(0))) * 0.3);
(void)({ const Value t90834 = p2_47976; ({ const Value t90835[] = {Value(a2_47977), Value(0.0), Value(0.21), Value(4.9), ({ const Value t90836[] = {({ const Value t90837[] = {({ const Value t90838[] = {get(D11_47915, NM(621), SITE(58513))}; call(G.hex13_6132, undefined, t90838, uint32_t(1)); }), listed({Value(40.0), Value(24.0), Value(18.0)}), Value(u_47978)}; call(G.mixc17_6130, undefined, t90837, uint32_t(3)); })}; call(dim15_47917, undefined, t90836, uint32_t(1)); })}; invoke(t90834, NM(61), SITE(58514), t90835, uint32_t(5)); }); });
}
} }
(void)({ const Value t90839 = p2_47976; ({ const Value t90840[] = {Value((-0.6)), Value(0.0), Value((W9_47929 + 1.0)), Value(0.3), ({ const Value t90841[] = {TX(4428)}; call(dim15_47917, undefined, t90841, uint32_t(1)); })}; invoke(t90839, NM(61), SITE(58515), t90840, uint32_t(5)); }); });
return undefined;
}
// function 179501
Value w6273(const Call& c) { (void)c;     Value p3_48100 = c[0]; 
return Value(0.0);
}
// function 179680
Value w6308(const Call& c) { (void)c;     Value p3_48157 = c[0]; 
(void)({ const Value t91582 = p3_48157; ({ const Value t91583[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4381), Value(1.0), Value(0.012)}; invoke(t91582, NM(61), SITE(58875), t91583, uint32_t(7)); }); });
(void)({ const Value t91584 = p3_48157; ({ const Value t91585[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1900), Value(0.012)}; invoke(t91584, NM(117), SITE(58876), t91585, uint32_t(3)); }); });
return undefined;
}
// passes 181309
Value f6522(Value G22_48774, double a2_48775, double b_48776, double c2_48777, double d_48778) { 
Value x02_48779 = get(G22_48774, NM(394), SITE(59716)); Value x12_48780 = get(G22_48774, NM(166), SITE(59717)); double go4_48781 = Jmin((num(get(G22_48774, NM(85), SITE(59718))) * 0.74), (2.35 * (b_48776 - a2_48775))); double top3_48782 = Jmin(({ Value t92947 = get(G22_48774, NM(227), SITE(59719)); (num(t92947) - (truthy(get(G22_48774, NM(461), SITE(59720))) ? 0.3 : 0.2)); }), 1.72); double low9_48783 = Jmax(num(add(get(G22_48774, NM(796), SITE(59721)), Value(0.16))), 0.5); double m3_48784 = ((top3_48782 + low9_48783) / 2.0); Value tall2_48785 = (less(get(G22_48774, NM(227), SITE(59723)), Value(2.1), 1) ? Value(2.0) : add(get(G22_48774, NM(227), SITE(59722)), Value(0.3))); Value from4_48786 = add(x02_48779, Value((equal(get(G22_48774, NM(83), SITE(59726)), TX(766)) ? (num(get(G22_48774, NM(85), SITE(59724))) * 0.29) : ((num(get(G22_48774, NM(85), SITE(59725))) - go4_48781) * 0.1)))); double back6_48787 = (num(x12_48780) - (go4_48781 * 0.98));
return made(SHAPE(1095), {Value(top3_48782), Value(low9_48783), Value(function(w6523, "at", 1, {Value(b_48776), Value(a2_48775), from4_48786, Value(go4_48781), Value(top3_48782), G22_48774, x02_48779, x12_48780, tall2_48785, Value(m3_48784), Value(c2_48777), Value(d_48778), Value(back6_48787), Value(low9_48783)}, 0))});
}
// at 181841
Value w6632(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49230 = num(c.fn->held_()[0]); const Value clear2_49231 = c.fn->held_()[1]; const Value c2_49225 = c.fn->held_()[2]; const Value G22_49226 = c.fn->held_()[3]; const Value H1_49229 = c.fn->held_()[4]; const Value H22_49233 = c.fn->held_()[5]; const Value d_49232 = c.fn->held_()[6]; const Value far8_49234 = c.fn->held_()[7]; const Value i1_49227 = c.fn->held_()[8]; const Value i2_49228 = c.fn->held_()[9];  Value t_49241 = c[0]; 
bool a2_49242 = less(t_49241, Value(3.75), 0); Value y_49243 = (a2_49242 ? ({ const Value t93707[] = {Value(y02_49230), clear2_49231, ({ const Value t93708[] = {t_49241, Value(0.3), Value(2.1)}; call(G.S39_6253, undefined, t93708, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93707, uint32_t(3)); }) : ({ const Value t93709[] = {clear2_49231, Value(y02_49230), ({ const Value t93710[] = {t_49241, Value(5.4), Value(7.0)}; call(G.S39_6253, undefined, t93710, uint32_t(3)); })}; call(G.mix26_6249, undefined, t93709, uint32_t(3)); })); double dx_49244 = (a2_49242 ? (1.9 * num(({ const Value t93711[] = {t_49241, Value(2.3), Value(4.0)}; call(G.S39_6253, undefined, t93711, uint32_t(3)); }))) : (less(t_49241, Value(5.4), 0) ? (1.9 * (1.0 - num(({ const Value t93712[] = {t_49241, Value(3.6), Value(5.3)}; call(G.S39_6253, undefined, t93712, uint32_t(3)); })))) : (1.9 * num(({ const Value t93713[] = {t_49241, Value(7.4), Value(9.0)}; call(G.S39_6253, undefined, t93713, uint32_t(3)); }))))); Value h4_49245 = ({ Value t93718 = ({ Obj* t93714 = object(2); copyInto(t93714, G22_49226); t93714->put(NM(542), (a2_49242 ? H1_49229 : H22_49233)); Value{t93714}; }); f6583(c2_49225, t93718, y_49243, dx_49244, (truthy(({ const Value t93717 = ({ const Value t93715[] = {t_49241, Value(0.2), Value(2.1)}; call(G.on9_6254, undefined, t93715, uint32_t(3)); }); truthy(t93717) ? t93717 : ({ const Value t93716[] = {t_49241, Value(5.4), Value(7.0)}; call(G.on9_6254, undefined, t93716, uint32_t(3)); }); })) ? (0.5 + (0.5 * std::sin((num(t_49241) * 9.0)))) : 0.0)); }); Value stay_49246 = ({ Value t93719 = get(h4_49245, NM(477), SITE(60183)); add(t93719, Value((num(d_49232) * 0.66))); }); bool run9_49247 = less(t_49241, Value(10.6), 1); Value turn8_49248 = ({ const Value t93720[] = {t_49241, Value(9.7), Value(10.6)}; call(G.on9_6254, undefined, t93720, uint32_t(3)); });
Value m3_49249 = undefined;
if (less(t_49241, Value(8.7), 0)) {
{
(void)(m3_49249 = made(SHAPE(1010), {get(c2_49225, NM(425), SITE(60184)), stay_49246, Value((-num(d_49232))), t_49241, (truthy(({ const Value t93723 = ({ const Value t93721[] = {t_49241, Value(0.2), Value(2.1)}; call(G.on9_6254, undefined, t93721, uint32_t(3)); }); truthy(t93723) ? t93723 : ({ const Value t93722[] = {t_49241, Value(5.4), Value(7.0)}; call(G.on9_6254, undefined, t93722, uint32_t(3)); }); })) ? TX(650) : TX(1383))}));
if (equal(get(m3_49249, NM(361), SITE(60185)), TX(650))) {
(void)({ Value t93725 = m3_49249; Value t93726 = ({ Value t93724 = get(h4_49245, NM(477), SITE(60186)); add(t93724, Value((num(d_49232) * 0.42))); }); f6109(t93725, t93726, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49241) * 9.0))))))), undefined); });
} else {
if (truthy(({ const Value t93728 = ({ const Value t93727[] = {t_49241, Value(2.3), Value(5.3)}; call(G.on9_6254, undefined, t93727, uint32_t(3)); }); truthy(t93728) ? t93728 : Value(less(t_49241, Value(7.4), 1)); }))) {
(void)({ Value t93730 = m3_49249; ({ const double t93729 = (((-num(d_49232)) * dx_49244) * 4.0); set(t93730, NM(496), Value(t93729), SITE(60187)); t93729; }); });
}
}
}
}
if (less(t_49241, Value(8.7), 3)) {
(void)(m3_49249 = ({ const Value t93731[] = {t_49241, c2_49225, far8_49234, d_49232}; call(G.standBack_6266, undefined, t93731, uint32_t(4)); }));
}
Value o_49250 = ({ const Value t93732[] = {t_49241, c2_49225, d_49232}; call(G.onlooker_6267, undefined, t93732, uint32_t(3)); });
double pulse_49251 = (truthy(turn8_49248) ? (std::sin((num(t_49241) * 24.0)) * 0.018) : (run9_49247 ? ({ double t93733 = (std::sin((num(t_49241) * 61.0)) * 0.012); (t93733 * (1.0 + (2.0 * std::exp(((-(num(t_49241) - 10.6)) * 1.2))))); }) : 0.0));
return ({ Obj* t93734 = object(7); t93734->put(NM(1137), made(SHAPE(1029), {Value(less(t_49241, Value(8.7), 0)), Value(less(t_49241, Value(7.15), 0)), Value(pulse_49251), Value(run9_49247)})); t93734->put(NM(2435), Value(less(t_49241, Value(8.7), 0))); t93734->put(NM(1568), listed({TX(1242)})); t93734->put(NM(2413), listed({m3_49249, o_49250})); { const Name k_ = nameOf(((std::fabs(dx_49244) > 1.25) ? TX(132) : TX(287))); t93734->put(k_, (less(t_49241, Value(8.7), 0) ? listed({Value(function(w6633, "", 1, {h4_49245, Value(a2_49242), i1_49227, t_49241, i2_49228, H1_49229, H22_49233, c2_49225, G22_49226}, 2))}) : Value(array()))); } t93734->put(NM(2464), Value(true)); t93734->put(NM(573), (run9_49247 ? made(SHAPE(927), {Value((num(t_49241) - 10.6))}) : null)); Value{t93734}; });
}
// function 182648
Value w6659(const Call& c) { (void)c;   const Value R6_49346 = c.fn->held_()[0];  Value v_49371 = c[0]; Value i_49372 = c[1]; 
return Value((num(v_49371) - num(element(get(R6_49346, NM(144), SITE(60308)), i_49372))));
}
// function 184520
Value w6732(const Call& c) { (void)c;   Box* n3_49686 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_49689 = c[0]; 
return ({ const Value t94503 = p2_49689; ({ const Value t94504[] = {Value((-0.018)), Value((-0.01)), Value(0.036), Value(0.02), ({ Value t94505 = listed({TX(4382), TX(4418), TX(4905), TX(1941), TX(4448)}); element(t94505, Jmod(num(n3_49686->v), 5.0)); }), Value(0.0)}; invoke(t94503, NM(61), SITE(60758), t94504, uint32_t(6)); }); });
}
// T6 189000
Value f6780(Value q2_49920, double W9_49921, double w_49916, Value p_49907, Value k_49914) { if (missing(W9_49921)) W9_49921 = w_49916; 
return ({ const Value t95014 = p_49907; ({ const Value t95015[] = {q2_49920, k_49914, Value(W9_49921)}; invoke(t95014, NM(570), SITE(61191), t95015, uint32_t(3)); }); });
}
// function 193417
Value w6812(const Call& c) { (void)c;   const Value l_50005 = c.fn->held_()[0];  Value q2_50007 = c[0]; 
return Value(equal(get(q2_50007, NM(80), SITE(61312)), l_50005));
}
// function 196251
Value w6880(const Call& c) { (void)c;   const Value course2_50215 = c.fn->held_()[0];  Value q2_50222 = c[0]; 
return Value(equal(get(q2_50222, NM(80), SITE(62533)), course2_50215));
}
// function 1184
Value w7108(const Call& c) { (void)c;     Value c2_51024 = c[0]; 
return Value((!equal(element(c2_51024, 0.0), TX(199)) && !equal(element(c2_51024, 0.0), TX(3024))));
}
// function 1281
Value w7119(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double L5_51074 = num(c.fn->held_()[0]); const double lh_51073 = num(c.fn->held_()[1]); const Value w_51071 = c.fn->held_()[2]; const double R6_51075 = num(c.fn->held_()[3]); const double W9_51076 = num(c.fn->held_()[4]); const Value h4_51072 = c.fn->held_()[5];  Value b_51079 = c[0]; 
(void)({ const Value t99242 = get(self, NM(685), SITE(65544)); ({ const Value t99243[] = {Value(function(w7120, "", 2, {b_51079, Value(L5_51074), Value(lh_51073), w_51071, Value(R6_51075)}, 2))}; invoke(t99242, NM(21), SITE(65545), t99243, uint32_t(1)); }); });
(void)({ const Value t99244 = TX(5471); set(b_51079, NM(27), t99244, SITE(65546)); t99244; });
{ double s2_51082 = 1.0;
for (; (s2_51082 < 11.0); (s2_51082 = (s2_51082 + 1.0))) {
(void)({ const Value t99246 = b_51079; ({ const Value t99247[] = {Value((W9_51076 - ((W9_51076 * s2_51082) / 11.7))), Value(0.0), Value(1.0), h4_51072}; invoke(t99246, NM(46), SITE(65547), t99247, uint32_t(4)); }); });
} }
return undefined;
}
// function 1376
Value w7133(const Call& c) { (void)c;     Value d_51138 = c[0]; 
return get(d_51138, NM(1), SITE(65655));
}
// max 1718
Value w7177(const Call& c) { (void)c;     Value r4_51398 = c[0]; 
return Value(((std::ceil(((num(r4_51398) * 1.15) / 1000.0)) * 1000.0) + 1000.0));
}
// chrome 4699
Value w7387(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52850 = c[0]; Value py2_52851 = c[1]; Value r4_52852 = c[2]; 
if (truthy(get(self, NM(607), SITE(68036)))) {
return TX(5798);
}
Value g_52853 = ({ const Value t103330 = get(self, NM(7), SITE(68037)); ({ const Value t103331[] = {Value((num(px3_52850) - (num(r4_52852) * 0.6))), Value((num(py2_52851) - num(r4_52852))), add(px3_52850, Value((num(r4_52852) * 0.6))), add(py2_52851, r4_52852)}; invoke(t103330, NM(301), SITE(68038), t103331, uint32_t(4)); }); });
(void)({ const Value t103332 = listed({listed({Value(0.0), TX(2892)}), listed({Value(0.2), TX(6149)}), listed({Value(0.42), TX(6150)}), listed({Value(0.55), TX(6008)}), listed({Value(0.74), TX(6151)}), listed({Value(1.0), TX(5999)})}); ({ const Value t103333[] = {Value(function(w7388, "", 1, {g_52853}, 2))}; invoke(t103332, NM(21), SITE(68039), t103333, uint32_t(1)); }); });
return g_52853;
}
// low 6242
Value w7536(const Call& c) { (void)c; Value self = c.self;    Value p_53628 = c[0]; Value f3_53629 = c[1]; Value c2_53630 = c[2]; 
Value x_53631 = add(({ const Value t105650 = self; ({ const Value t105651[] = {f3_53629}; invoke(t105650, NM(477), SITE(69522), t105651, uint32_t(1)); }); }), Value(8.0)); Value y_53632 = add(({ const Value t105652 = self; ({ const Value t105653[] = {f3_53629}; invoke(t105652, NM(560), SITE(69523), t105653, uint32_t(1)); }); }), Value(7.0));
(void)({ const Value t105654 = p_53628; ({ const Value t105655[] = {listed({Value((num(x_53631) - 4.0)), add(y_53632, Value(1.6)), add(x_53631, Value(4.2)), Value((num(y_53632) - 3.0)), add(x_53631, Value(2.8)), add(y_53632, Value(3.0)), Value((num(x_53631) - 5.4)), add(y_53632, Value(7.6))})}; invoke(t105654, NM(314), SITE(69524), t105655, uint32_t(1)); }); });
(void)({ const Value t105656 = c2_53630; set(get(p_53628, NM(7), SITE(69525)), NM(27), t105656, SITE(69526)); t105656; });
(void)({ const Value t105657 = get(p_53628, NM(7), SITE(69527)); invoke(t105657, NM(204), SITE(69528), nullptr, uint32_t(0)); });
return undefined;
}
// hole5 6277
Value f7542(Value x_53649, Value y_53650, Value r4_53651, Value p_53645) { 
(void)({ const Value t105701 = p_53645; ({ const Value t105702[] = {x_53649, y_53650, add(r4_53651, Value(6.0)), ({ const Value t105703 = p_53645; ({ const Value t105704[] = {Value(0.0), Value(((num(y_53650) - num(r4_53651)) - 6.0)), Value(0.0), add(add(y_53650, r4_53651), Value(6.0)), TX(6541), TX(6540)}; invoke(t105703, NM(335), SITE(69563), t105704, uint32_t(6)); }); })}; invoke(t105701, NM(349), SITE(69564), t105702, uint32_t(4)); }); });
(void)({ const Value t105705 = p_53645; ({ const Value t105706[] = {x_53649, y_53650, add(r4_53651, Value(1.5)), TX(6539)}; invoke(t105705, NM(349), SITE(69565), t105706, uint32_t(4)); }); });
(void)({ const Value t105707 = p_53645; ({ const Value t105708[] = {x_53649, y_53650, r4_53651, TX(6542), TX(6543)}; invoke(t105707, NM(914), SITE(69566), t105708, uint32_t(5)); }); });
return undefined;
}
// X 6726
Value w7595(const Call& c) { (void)c;     Value f3_53860 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_53860))));
}
// function 8011
Value w7732(const Call& c) { (void)c;     Value c2_54509 = c[0]; 
return Value(equal(element(c2_54509, 0.0), TX(5465)));
}
// whirlUp 10020
Value w7928(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55428 = c[0]; Value X_55429 = c[1]; Value v_55430 = c[2]; Value rate_55431 = c[3]; Value z_55432 = c[4]; Value wide4_55433 = c[5]; 
if ((less(lengthOf(get(self, NM(117), SITE(73352)), SITE(73353)), Value(44.0), 1) || !truthy(get(self, NM(1579), SITE(73354))))) {
return undefined;
}
Value R6_55434 = ({ Value t110020 = get(K2_55428, NM(646), SITE(73355)); element(t110020, get(K2_55428, NM(647), SITE(73356))); }); double many4_55435 = ({ double t110027 = ({ double t110025 = ({ Value t110024 = ({ const Value t110021 = get(R6_55434, NM(552), SITE(73357)); truthy(t110021) ? t110021 : Value(0.0); }); (num(t110024) * num(({ const Value t110022[] = {Value(({ double t110023 = (num(get(K2_55428, NM(583), SITE(73358))) * 1.6); (t110023 + (0.16 * (1.0 - num(get(K2_55428, NM(294), SITE(73359)))))); }))}; call(G.clamp4_264, undefined, t110022, uint32_t(1)); }))); }); (t110025 * (1.0 - num(get(K2_55428, NM(613), SITE(73360))))); }); (t110027 * (1.0 - num(({ const Value t110026[] = {Value((num(get(get(K2_55428, NM(501), SITE(73361)), NM(754), SITE(73362))) * 2.0))}; call(G.clamp4_264, undefined, t110026, uint32_t(1)); })))); });
if (truthy(({ const Value t110032 = ({ const bool t110028 = (many4_55435 < 0.04); t110028 ? Value(t110028) : get(get(K2_55428, NM(501), SITE(73363)), NM(720), SITE(73364)); }); truthy(t110032) ? t110032 : Value(({ Value t110031 = call(G.rnd_341, undefined, nullptr, uint32_t(0)); less(t110031, Value(({ double t110030 = ((num(rate_55431) * many4_55435) * 0.016); (t110030 * num(({ const Value t110029[] = {Value((std::fabs(num(v_55430)) / 30.0))}; call(G.clamp4_264, undefined, t110029, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t110033 = get(self, NM(117), SITE(73365)); ({ const Value t110034[] = {made(SHAPE(1412), {X_55429, Value((0.1 + (0.35 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), add(z_55432, Value((((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_55433)))), Value((num(v_55430) * (0.25 + (0.4 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t110036 = (2.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))); (t110036 * num(({ const Value t110035[] = {Value((std::fabs(num(v_55430)) / 30.0))}; call(G.clamp4_264, undefined, t110035, uint32_t(1)); }))); }))), Value((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_341, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_341, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t110033, NM(2), SITE(73366), t110034, uint32_t(1)); }); });
return undefined;
}
// pic 10199
Value w7942(const Call& c) { (void)c;     Value w_55598 = c[0]; Value d_55599 = c[1]; 
return glue({TX(6831), w_55598, TX(6832), w_55598, TX(6833), d_55599, TX(5180)});
}
// darkRed 10634
Value w7981(const Call& c) { (void)c;     Value b_55778 = c[0]; 
return Value((((less(element(b_55778, 0.0), Value(124.0), 0) && less(element(b_55778, 0.0), Value(34.0), 1)) && ({ Value t110658 = element(b_55778, 0.0); less(t110658, Value((num(element(b_55778, 1.0)) * 1.8)), 1); })) && ({ Value t110659 = element(b_55778, 0.0); less(t110659, Value((num(element(b_55778, 2.0)) * 1.4)), 1); })));
}
// livery 11864
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56251 = c[0]; Value s2_56252 = c[1]; Value t111669 = c[2]; if (t111669.undef()) t111669 = get(get(P15_56251, NM(171), SITE(74075)), NM(813), SITE(74076)); Value k_56253 = t111669; 
return ({ const Value t111670[] = {P15_56251, ({ const Value t111671[] = {s2_56252}; call(G.shell_450, undefined, t111671, uint32_t(1)); }), Value(function(w8117, "", 0, {k_56253, P15_56251}, 2))}; call(G.inside3_452, undefined, t111670, uint32_t(3)); });
}
// nose 13179
Value w8215(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56494 = c[0]; 
Value v_56495 = listed({Value(120.0), Value(117.0), Value(290.0), Value(104.0), Value(30.0), Value(0.0), Value(3.0)});
(void)f115(P15_56494, v_56495, made(SHAPE(1417), {Value(3.0), Value(0.0)}));
(void)({ const Value t113194[] = {P15_56494, ({ Arr* t113195 = array(1); spread(t113195, v_56495); const Value t113195r = call(G.pan_447, undefined, t113195->a, uint32_t(t113195->n)); keep(t113195); t113195r; }), Value(function(w8216, "", 0, {P15_56494}, 2))}; call(G.inside3_452, undefined, t113194, uint32_t(3)); });
(void)({ const Value t113196 = P15_56494; ({ const Value t113197[] = {({ const Value t113198[] = {Value((-52.0)), Value(266.0), Value(52.0), Value(278.0), Value(2.0)}; call(G.bx3_445, undefined, t113198, uint32_t(5)); }), listed({Value(150.0), Value(220.0), Value(200.0)}), Value(0.3)}; invoke(t113196, NM(116), SITE(74517), t113197, uint32_t(3)); }); });
(void)({ Value t113200 = ({ const Value t113199[] = {Value(62.0), Value(96.0), Value(118.0), Value(106.0), Value(5.0)}; call(G.bx3_445, undefined, t113199, uint32_t(5)); }); f97(P15_56494, t113200, Value(96.0), Value(106.0), Value(78.0), Value(101.0), 3.6, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t113201 = P15_56494; ({ const Value t113202[] = {TX(143), ({ const Value t113203[] = {Value(108.0), Value(88.0), Value(118.0), Value(93.0), Value(2.0)}; call(G.bx3_445, undefined, t113203, uint32_t(5)); })}; invoke(t113201, NM(133), SITE(74518), t113202, uint32_t(2)); }); });
(void)({ const Value t113204 = P15_56494; ({ const Value t113205[] = {TX(7060), Value(0.6), TX(123), Value(0.4)}; invoke(t113204, NM(117), SITE(74519), t113205, uint32_t(4)); }); });
(void)({ const Value t113206[] = {P15_56494, ({ const Value t113207[] = {Value(38.0), Value(66.0), Value(54.0), Value(72.0), Value(6.0)}; call(G.pan_447, undefined, t113207, uint32_t(5)); }), Value(38.0), Value(54.0)}; call(G.hole_470, undefined, t113206, uint32_t(4)); });
(void)({ const Value t113208[] = {P15_56494, Value(124.0), Value(106.0), Value(false)}; call(G.wipe_462, undefined, t113208, uint32_t(4)); });
return undefined;
}
// back 15581
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56950 = c[0]; 
Value d_56951 = ({ const Value t115779[] = {Value((-66.0)), Value(60.0), Value(66.0), Value(206.0), Value(5.0)}; call(G.bx3_445, undefined, t115779, uint32_t(5)); });
(void)({ const Value t115780 = P15_56950; ({ const Value t115781[] = {d_56951, listed({Value(196.0), Value(198.0), Value(196.0)})}; invoke(t115780, NM(116), SITE(75390), t115781, uint32_t(2)); }); });
(void)({ const Value t115782 = P15_56950; ({ const Value t115783[] = {({ const Value t115784[] = {Value((-66.0)), Value(108.0), Value(66.0), Value(122.0)}; call(G.bx3_445, undefined, t115784, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t115782, NM(116), SITE(75391), t115783, uint32_t(3)); }); });
{ double y_56952 = 74.0;
for (; (y_56952 < 204.0); (void)(y_56952 = (y_56952 + 14.0))) {
{
(void)({ const Value t115786 = P15_56950; ({ const Value t115787[] = {glue({TX(7222), Value(y_56952), TX(7223), Value(y_56952)}), Value(0.9), TX(70), Value(0.3)}; invoke(t115786, NM(117), SITE(75392), t115787, uint32_t(4)); }); });
(void)({ const Value t115788 = P15_56950; ({ const Value t115789[] = {glue({TX(7222), Value((y_56952 - 1.2)), TX(7223), Value((y_56952 - 1.2))}), Value(0.7), TX(92), Value(0.4)}; invoke(t115788, NM(117), SITE(75393), t115789, uint32_t(4)); }); });
}
} }
(void)({ const Value t115790 = P15_56950; ({ const Value t115791[] = {d_56951, Value(60.0), Value(206.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t115790, NM(127), SITE(75394), t115791, uint32_t(4)); }); });
(void)({ const Value t115792 = P15_56950; ({ const Value t115793[] = {d_56951, Value(1.2), TX(119), Value(0.8)}; invoke(t115792, NM(117), SITE(75395), t115793, uint32_t(4)); }); });
(void)({ const Value t115794 = P15_56950; ({ const Value t115795[] = {({ const Value t115796[] = {Value((-12.0)), Value(68.0), Value(12.0), Value(72.0), Value(1.4)}; call(G.bx3_445, undefined, t115796, uint32_t(5)); }), TX(119)}; invoke(t115794, NM(116), SITE(75396), t115795, uint32_t(2)); }); });
(void)({ const Value t115797[] = {P15_56950, TX(60), ({ const Value t115798[] = {Value(75.0), Value(72.0), Value(84.0), Value(104.0), Value(3.0)}; call(G.bx3_445, undefined, t115798, uint32_t(5)); })}; call(G.strip_564, undefined, t115797, uint32_t(3)); });
(void)({ const Value t115799[] = {P15_56950, TX(143), ({ const Value t115800[] = {Value(75.0), Value(62.0), Value(84.0), Value(69.0), Value(2.0)}; call(G.bx3_445, undefined, t115800, uint32_t(5)); })}; call(G.strip_564, undefined, t115799, uint32_t(3)); });
(void)({ const Value t115801 = P15_56950; ({ const Value t115802[] = {TX(287), ({ const Value t115803[] = {Value((-16.0)), Value(218.0), Value(16.0), Value(221.0), Value(1.2)}; call(G.bx3_445, undefined, t115803, uint32_t(5)); })}; invoke(t115801, NM(133), SITE(75397), t115802, uint32_t(2)); }); });
(void)({ const Value t115804[] = {P15_56950, Value(36.0), Value(54.0), TX(129), Value(86.0), Value(80.0)}; call(G.bump_7234, undefined, t115804, uint32_t(6)); });
(void)({ const Value t115805 = P15_56950; ({ const Value t115806[] = {TX(144), ({ const Value t115807[] = {Value(60.0), Value(42.0), Value(74.0), Value(47.0), Value(1.6)}; call(G.bx3_445, undefined, t115807, uint32_t(5)); })}; invoke(t115805, NM(133), SITE(75398), t115806, uint32_t(2)); }); });
return undefined;
}
// nose 16119
Value w8439(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57058 = c[0]; 
(void)({ const Value t116350 = P15_57058; ({ const Value t116351[] = {({ const Value t116352[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov3_446, undefined, t116352, uint32_t(4)); }), Value(0.8), TX(123), Value(0.5)}; invoke(t116350, NM(117), SITE(75554), t116351, uint32_t(4)); }); });
(void)({ const Value t116353[] = {P15_57058, Value(92.0), Value(108.0)}; call(G.deck_529, undefined, t116353, uint32_t(3)); });
(void)({ const Value t116354 = P15_57058; ({ const Value t116355[] = {({ const Value t116356[] = {Value(28.0), Value(60.0), Value(42.0), Value(100.0)}; call(G.bx3_445, undefined, t116356, uint32_t(4)); }), TX(119)}; invoke(t116354, NM(129), SITE(75555), t116355, uint32_t(2)); }); });
return undefined;
}
// rear 18156
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57560 = c[0]; 
Value B14_57561 = ({ const Value t120338[] = {G.S4_593, TX(8047)}; call(G.hull_578, undefined, t120338, uint32_t(2)); });
(void)({ const Value t120339 = P15_57560; ({ const Value t120340[] = {Value(81.6), Value(37.6), Value(31.5)}; invoke(t120339, NM(150), SITE(76940), t120340, uint32_t(3)); }); });
(void)({ const Value t120341 = P15_57560; ({ const Value t120342[] = {({ const Value t120343[] = {TX(8048)}; call(G.m_577, undefined, t120343, uint32_t(1)); }), TX(70)}; invoke(t120341, NM(116), SITE(76941), t120342, uint32_t(2)); }); });
(void)({ const Value t120344 = P15_57560; ({ const Value t120345[] = {B14_57561}; invoke(t120344, NM(116), SITE(76942), t120345, uint32_t(1)); }); });
(void)({ const Value t120346[] = {P15_57560, B14_57561, Value(197.0), Value(127.6), Value(30.0), Value(66.0)}; call(G.round3_581, undefined, t120346, uint32_t(6)); });
(void)({ const Value t120347 = P15_57560; ({ const Value t120348[] = {({ const Value t120349[] = {TX(8049)}; call(G.s_576, undefined, t120349, uint32_t(1)); }), Value(97.0), Value(124.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(0.6), TX(113), Value(0.22)}), listed({Value(1.0), TX(113), Value(0.42)})})}; invoke(t120347, NM(135), SITE(76943), t120348, uint32_t(4)); }); });
Value G22_57562 = ({ const Value t120350[] = {TX(8050)}; call(G.m_577, undefined, t120350, uint32_t(1)); });
(void)({ const Value t120351 = P15_57560; ({ const Value t120352[] = {G22_57562, TX(70)}; invoke(t120351, NM(116), SITE(76944), t120352, uint32_t(2)); }); });
(void)({ const Value t120353 = P15_57560; ({ const Value t120354[] = {({ const Value t120355[] = {TX(8051)}; call(G.m_577, undefined, t120355, uint32_t(1)); }), Value(99.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(60.0), Value(74.0), Value(82.0)})})})}; invoke(t120353, NM(127), SITE(76945), t120354, uint32_t(4)); }); });
(void)({ const Value t120356 = P15_57560; ({ const Value t120357[] = {TX(287), ({ const Value t120358[] = {TX(8052)}; call(G.m_577, undefined, t120358, uint32_t(1)); }), TX(6947)}; invoke(t120356, NM(133), SITE(76946), t120357, uint32_t(3)); }); });
(void)({ const Value t120359 = P15_57560; ({ const Value t120360[] = {({ const Value t120361[] = {TX(8053)}; call(G.s_576, undefined, t120361, uint32_t(1)); }), Value(68.0), Value(97.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120359, NM(135), SITE(76947), t120360, uint32_t(4)); }); });
Value H7_57563 = ({ const Value t120362[] = {TX(8054)}; call(G.s_576, undefined, t120362, uint32_t(1)); });
(void)({ const Value t120363 = P15_57560; ({ const Value t120364[] = {H7_57563}; invoke(t120363, NM(129), SITE(76948), t120364, uint32_t(1)); }); });
(void)({ const Value t120365 = P15_57560; ({ const Value t120366[] = {H7_57563, Value(73.0), Value(92.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.4), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.95)})})}; invoke(t120365, NM(135), SITE(76949), t120366, uint32_t(4)); }); });
(void)({ const Value t120367 = P15_57560; ({ const Value t120368[] = {H7_57563, Value(0.35), TX(123), Value(0.4)}; invoke(t120367, NM(128), SITE(76950), t120368, uint32_t(4)); }); });
Value L5_57564 = ({ const Value t120369[] = {TX(8055)}; call(G.m_577, undefined, t120369, uint32_t(1)); });
(void)({ const Value t120370 = P15_57560; ({ const Value t120371[] = {L5_57564}; invoke(t120370, NM(116), SITE(76951), t120371, uint32_t(1)); }); });
(void)({ const Value t120372 = P15_57560; ({ const Value t120373[] = {L5_57564, Value(84.0), Value(98.8), listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.55)}), listed({Value(0.72), TX(281), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t120372, NM(127), SITE(76952), t120373, uint32_t(4)); }); });
(void)({ const Value t120374 = P15_57560; ({ const Value t120375[] = {({ const Value t120376[] = {TX(8056)}; call(G.s_576, undefined, t120376, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t120374, NM(117), SITE(76953), t120375, uint32_t(4)); }); });
(void)({ const Value t120377 = P15_57560; ({ const Value t120378[] = {TX(8057), Value(0.4), TX(123), Value(0.8)}; invoke(t120377, NM(128), SITE(76954), t120378, uint32_t(4)); }); });
(void)({ const Value t120379 = P15_57560; ({ const Value t120380[] = {({ const Value t120381[] = {TX(8058)}; call(G.s_576, undefined, t120381, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t120379, NM(117), SITE(76955), t120380, uint32_t(4)); }); });
for (Walk t120382(listed({listed({Value(73.6), Value(80.6), TX(143)}), listed({Value(58.4), Value(81.8), TX(144)})})); t120382.next();) { const Value t120383 = listOf(t120382.now()); Value x_57571 = element(t120383, 0.0); Value y_57572 = element(t120383, 1.0); Value k_57573 = element(t120383, 2.0);
{
(void)({ const Value t120384 = P15_57560; ({ const Value t120385[] = {({ const Value t120386[] = {x_57571, y_57572, Value(7.0)}; call(G.ring_579, undefined, t120386, uint32_t(3)); }), TX(70)}; invoke(t120384, NM(129), SITE(76956), t120385, uint32_t(2)); }); });
(void)({ const Value t120387 = P15_57560; ({ const Value t120388[] = {TX(60), ({ const Value t120389[] = {x_57571, y_57572, Value(6.3)}; call(G.ring_579, undefined, t120389, uint32_t(3)); }), listed({Value(112.0), Value(18.0), Value(20.0)})}; invoke(t120387, NM(133), SITE(76957), t120388, uint32_t(3)); }); });
(void)({ const Value t120390 = P15_57560; ({ const Value t120391[] = {({ const Value t120392[] = {x_57571, y_57572, Value(3.7)}; call(G.ring_579, undefined, t120392, uint32_t(3)); }), listed({Value(24.0), Value(27.0), Value(30.0)})}; invoke(t120390, NM(129), SITE(76958), t120391, uint32_t(2)); }); });
(void)({ const Value t120393 = P15_57560; ({ const Value t120394[] = {k_57573, ({ const Value t120395[] = {x_57571, y_57572, Value(2.6)}; call(G.ring_579, undefined, t120395, uint32_t(3)); }), listed({Value(98.0), Value(106.0), Value(112.0)})}; invoke(t120393, NM(133), SITE(76959), t120394, uint32_t(3)); }); });
(void)({ const Value t120396 = P15_57560; ({ const Value t120397[] = {({ const Value t120398[] = {x_57571, y_57572, Value(3.5)}; call(G.ring_579, undefined, t120398, uint32_t(3)); }), Value((num(y_57572) - 3.5)), add(y_57572, Value(3.5)), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.16)})})}; invoke(t120396, NM(135), SITE(76960), t120397, uint32_t(4)); }); });
(void)({ const Value t120399 = P15_57560; ({ const Value t120400[] = {({ const Value t120401[] = {x_57571, y_57572, Value(2.6)}; call(G.ring_579, undefined, t120401, uint32_t(3)); }), Value(0.35), listed({Value(128.0), Value(136.0), Value(141.0)}), Value(0.8)}; invoke(t120399, NM(128), SITE(76961), t120400, uint32_t(4)); }); });
}
}
(void)({ const Value t120402 = P15_57560; ({ const Value t120403[] = {({ const Value t120404[] = {TX(8059)}; call(G.m_577, undefined, t120404, uint32_t(1)); }), Value(73.0), Value(88.6), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(0.45), TX(281), Value(0.02)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t120402, NM(127), SITE(76962), t120403, uint32_t(4)); }); });
Value U2_57565 = ({ const Value t120405[] = {TX(8060)}; call(G.m_577, undefined, t120405, uint32_t(1)); });
(void)({ const Value t120406 = P15_57560; ({ const Value t120407[] = {U2_57565, Value(45.0), Value(73.2), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(0.55), TX(281), Value(0.16)}), listed({Value(0.86), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t120406, NM(127), SITE(76963), t120407, uint32_t(4)); }); });
(void)({ const Value t120408 = P15_57560; ({ const Value t120409[] = {({ const Value t120410[] = {TX(8061)}; call(G.s_576, undefined, t120410, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120408, NM(128), SITE(76964), t120409, uint32_t(4)); }); });
(void)({ const Value t120411 = P15_57560; ({ const Value t120412[] = {({ const Value t120413[] = {TX(8062)}; call(G.s_576, undefined, t120413, uint32_t(1)); }), Value(0.45), TX(123), Value(0.75)}; invoke(t120411, NM(128), SITE(76965), t120412, uint32_t(4)); }); });
Value K2_57566 = ({ const Value t120414[] = {TX(8063)}; call(G.s_576, undefined, t120414, uint32_t(1)); });
(void)({ const Value t120415 = P15_57560; ({ const Value t120416[] = {K2_57566, Value(53.0), Value(71.0), listed({listed({Value(0.0), TX(281), Value(0.1)}), listed({Value(0.7), TX(281), Value(0.34)}), listed({Value(1.0), TX(1971), Value(0.7)})})}; invoke(t120415, NM(135), SITE(76966), t120416, uint32_t(4)); }); });
(void)({ const Value t120417 = P15_57560; ({ const Value t120418[] = {({ const Value t120419[] = {TX(8064)}; call(G.s_576, undefined, t120419, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t120417, NM(117), SITE(76967), t120418, uint32_t(4)); }); });
(void)({ const Value t120420 = P15_57560; ({ const Value t120421[] = {({ const Value t120422[] = {TX(8065)}; call(G.s_576, undefined, t120422, uint32_t(1)); }), Value(0.3), TX(123), Value(0.3)}; invoke(t120420, NM(128), SITE(76968), t120421, uint32_t(4)); }); });
(void)({ const Value t120423 = P15_57560; ({ const Value t120424[] = {({ const Value t120425[] = {Value(13.0), Value(70.0), Value(2.4), Value(0.8), Value(0.2)}; call(G.box3_580, undefined, t120425, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t120423, NM(129), SITE(76969), t120424, uint32_t(3)); }); });
(void)({ const Value t120426 = P15_57560; ({ const Value t120427[] = {({ const Value t120428[] = {Value(0.0), Value(70.0), Value(1.6)}; call(G.ring_579, undefined, t120428, uint32_t(3)); }), TX(70)}; invoke(t120426, NM(116), SITE(76970), t120427, uint32_t(2)); }); });
(void)({ const Value t120429 = P15_57560; ({ const Value t120430[] = {Value(0.0), Value(61.6), Value(52.0), Value(11.0)}; invoke(t120429, NM(136), SITE(76971), t120430, uint32_t(4)); }); });
for (Walk t120431(listed({Value(43.0), Value(70.0)})); t120431.next();) { Value x_57574 = t120431.now();
(void)({ const Value t120432 = P15_57560; ({ const Value t120433[] = {({ const Value t120434[] = {x_57574, Value((less(x_57574, Value(50.0), 0) ? 60.0 : 57.6)), Value(0.9)}; call(G.ring_579, undefined, t120434, uint32_t(3)); }), Value(0.25), TX(123), Value(0.7)}; invoke(t120432, NM(128), SITE(76972), t120433, uint32_t(4)); }); });
}
(void)({ const Value t120435 = P15_57560; ({ const Value t120436[] = {({ const Value t120437[] = {TX(8066)}; call(G.m_577, undefined, t120437, uint32_t(1)); }), TX(70)}; invoke(t120435, NM(116), SITE(76973), t120436, uint32_t(2)); }); });
Value D11_57567 = ({ const Value t120438[] = {TX(8067)}; call(G.m_577, undefined, t120438, uint32_t(1)); });
(void)({ const Value t120439 = P15_57560; ({ const Value t120440[] = {D11_57567, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t120439, NM(116), SITE(76974), t120440, uint32_t(2)); }); });
(void)({ const Value t120441 = P15_57560; ({ const Value t120442[] = {D11_57567, Value(20.0), Value(44.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.8), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.45)})})}; invoke(t120441, NM(127), SITE(76975), t120442, uint32_t(4)); }); });
Value J4_57568 = ({ const Value t120443[] = {TX(8068)}; call(G.m_577, undefined, t120443, uint32_t(1)); });
(void)({ const Value t120444 = P15_57560; ({ const Value t120445[] = {J4_57568}; invoke(t120444, NM(116), SITE(76976), t120445, uint32_t(1)); }); });
(void)({ const Value t120446 = P15_57560; ({ const Value t120447[] = {J4_57568, Value(33.0), Value(43.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.7), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t120446, NM(127), SITE(76977), t120447, uint32_t(4)); }); });
(void)({ const Value t120448 = P15_57560; ({ const Value t120449[] = {J4_57568, Value(0.3), TX(123), Value(0.6)}; invoke(t120448, NM(117), SITE(76978), t120449, uint32_t(4)); }); });
(void)({ const Value t120450 = P15_57560; ({ const Value t120451[] = {({ const Value t120452[] = {TX(8069)}; call(G.s_576, undefined, t120452, uint32_t(1)); })}; invoke(t120450, NM(129), SITE(76979), t120451, uint32_t(1)); }); });
(void)({ const Value t120453 = P15_57560; ({ const Value t120454[] = {({ const Value t120455[] = {TX(8069)}; call(G.s_576, undefined, t120455, uint32_t(1)); }), Value(21.0), Value(41.0), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.35)})})}; invoke(t120453, NM(135), SITE(76980), t120454, uint32_t(4)); }); });
(void)({ const Value t120456 = P15_57560; ({ const Value t120457[] = {({ const Value t120458[] = {TX(8069)}; call(G.s_576, undefined, t120458, uint32_t(1)); }), Value(0.25), TX(123), Value(0.6)}; invoke(t120456, NM(128), SITE(76981), t120457, uint32_t(4)); }); });
(void)({ const Value t120459 = P15_57560; ({ const Value t120460[] = {({ const Value t120461[] = {TX(8070)}; call(G.s_576, undefined, t120461, uint32_t(1)); }), listed({Value(58.0), Value(63.0), Value(67.0)})}; invoke(t120459, NM(129), SITE(76982), t120460, uint32_t(2)); }); });
Value E2_57569 = ({ const Value t120462[] = {TX(8071)}; call(G.s_576, undefined, t120462, uint32_t(1)); });
(void)({ const Value t120463 = P15_57560; ({ const Value t120464[] = {E2_57569, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t120463, NM(129), SITE(76983), t120464, uint32_t(2)); }); });
(void)({ const Value t120465 = P15_57560; ({ const Value t120466[] = {E2_57569, Value(21.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.4), TX(70), Value(0.1)}), listed({Value(0.86), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.3)})})}; invoke(t120465, NM(135), SITE(76984), t120466, uint32_t(4)); }); });
(void)({ const Value t120467 = P15_57560; ({ const Value t120468[] = {E2_57569, Value(0.4), TX(70), Value(0.7)}; invoke(t120467, NM(128), SITE(76985), t120468, uint32_t(4)); }); });
(void)({ const Value t120469 = P15_57560; ({ const Value t120470[] = {({ const Value t120471[] = {TX(8072)}; call(G.s_576, undefined, t120471, uint32_t(1)); }), listed({Value(142.0), Value(24.0), Value(26.0)})}; invoke(t120469, NM(129), SITE(76986), t120470, uint32_t(2)); }); });
Value O2_57570 = ({ const Value t120472[] = {TX(8073)}; call(G.s_576, undefined, t120472, uint32_t(1)); });
(void)({ const Value t120473 = P15_57560; ({ const Value t120474[] = {O2_57570, TX(70)}; invoke(t120473, NM(129), SITE(76987), t120474, uint32_t(2)); }); });
{ double y_57575 = 29.2; double q2_57576 = 0.0;
for (; (y_57575 < 41.6); (void)(y_57575 = (y_57575 + 0.95)), (q2_57576 = (q2_57576 + 1.0))) {
{ double x_57577 = (54.6 + (Jmod(q2_57576, 2.0) * 0.6));
for (; (x_57577 < 80.0); (void)(x_57577 = (x_57577 + 1.2))) {
if ((({ double t120477 = x_57577; (t120477 > (54.0 + (Jmax(0.0, (35.0 - y_57575)) * 0.85))); }) && ({ double t120478 = x_57577; (t120478 < (79.6 - (Jmax(0.0, (34.0 - y_57575)) * 1.1))); }))) {
(void)({ const Value t120479 = P15_57560; ({ const Value t120480[] = {({ const Value t120481[] = {Value(x_57577), Value(y_57575), Value(0.3)}; call(G.ring_579, undefined, t120481, uint32_t(3)); }), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}; invoke(t120479, NM(129), SITE(76988), t120480, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t120482 = P15_57560; ({ const Value t120483[] = {O2_57570, Value(0.35), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.6)}; invoke(t120482, NM(128), SITE(76989), t120483, uint32_t(4)); }); });
for (Walk t120484(listed({Value(73.8), Value(61.8)})); t120484.next();) { Value x_57578 = t120484.now();
{
(void)({ const Value t120485 = P15_57560; ({ const Value t120486[] = {x_57578, Value(35.4), Value(5.3)}; invoke(t120485, NM(153), SITE(76990), t120486, uint32_t(3)); }); });
(void)({ const Value t120487 = P15_57560; ({ const Value t120488[] = {({ const Value t120489[] = {x_57578, Value(35.4), Value(5.0)}; call(G.ring_579, undefined, t120489, uint32_t(3)); }), Value(0.4), TX(116), Value(0.9)}; invoke(t120487, NM(128), SITE(76991), t120488, uint32_t(4)); }); });
(void)({ const Value t120490 = P15_57560; ({ const Value t120491[] = {({ const Value t120492[] = {x_57578, Value(35.4), Value(4.2)}; call(G.ring_579, undefined, t120492, uint32_t(3)); }), Value(31.0), Value(39.6), listed({listed({Value(0.0), listed({Value(92.0), Value(90.0), Value(86.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.2)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t120490, NM(135), SITE(76992), t120491, uint32_t(4)); }); });
}
}
(void)({ const Value t120493 = P15_57560; ({ const Value t120494[] = {({ const Value t120495[] = {TX(8074)}; call(G.s_576, undefined, t120495, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120493, NM(128), SITE(76993), t120494, uint32_t(4)); }); });
return undefined;
}
// SHAFT 19723
Value w8562(const Call& c) { Globals& G = *now_; (void)c;     Value l_57761 = c[0]; 
return listed({({ const Value t121118[] = {({ const Value t121119[] = {get(l_57761, NM(250), SITE(77250)), get(l_57761, NM(262), SITE(77251)), Value(0.56)}; call(G.at2_635, undefined, t121119, uint32_t(3)); }), Value(6.0), Value(5.7)}; call(G.st_636, undefined, t121118, uint32_t(3)); }), ({ const Value t121120[] = {({ const Value t121121[] = {get(l_57761, NM(250), SITE(77252)), get(l_57761, NM(262), SITE(77253)), Value(0.8)}; call(G.at2_635, undefined, t121121, uint32_t(3)); }), Value(5.4), Value(5.2)}; call(G.st_636, undefined, t121120, uint32_t(3)); }), ({ const Value t121122[] = {get(l_57761, NM(262), SITE(77254)), Value(5.2), Value(4.8)}; call(G.st_636, undefined, t121122, uint32_t(3)); })});
}
// closed 19986
Value w8584(const Call& c) { Globals& G = *now_; (void)c;     Value k_57820 = c[0]; Value q2_57821 = c[1]; 
Value S44_57822 = element(G.CLOSED_652, k_57820);
if (({ Value t121230 = S44_57822; equal(t121230, ({ 0.0; undefined; })); })) {
{
double x_57823 = (num(({ Value t121232; t121232 = ({ const Value t121233 = get(q2_57821, NM(801), SITE(77357)); if (t121233.none()) goto L121231; element(t121233, 0.0); }); L121231: t121232; })) * 100.0); double y_57824 = (num(({ Value t121235; t121235 = ({ const Value t121236 = get(q2_57821, NM(801), SITE(77358)); if (t121236.none()) goto L121234; element(t121236, 1.0); }); L121234: t121235; })) * 100.0);
(void)(S44_57822 = ({ Value t121241 = G.CLOSED_652; ({ const Value t121240 = (truthy(({ const Value t121239 = get(q2_57821, NM(801), SITE(77361)); !truthy(t121239) ? t121239 : Value(!truthy(({ const Value t121237 = G.NONE_653; ({ const Value t121238[] = {k_57820}; invoke(t121237, NM(84), SITE(77362), t121238, uint32_t(1)); }); }))); })) ? listed({Value((x_57823 + 13.5)), Value((y_57824 - 58.5)), Value(14.0), Value((x_57823 + 53.0)), Value((y_57824 - 24.0)), Value((less(get(q2_57821, NM(227), SITE(77359)), Value(2.4), 1) ? 52.0 : 35.0)), Value(((num(get(q2_57821, NM(227), SITE(77360))) * 100.0) - 7.0))}) : null); put(t121241, k_57820, t121240); t121240; }); }));
}
}
return S44_57822;
}
// function 20010
Value w8598(const Call& c) { (void)c;     Value q2_57859 = c[0]; 
return Value(!equal(get(q2_57859, NM(271), SITE(77381)), Value(1.0)));
}
// function 20089
Value w8616(const Call& c) { (void)c;     Value q2_57894 = c[0]; 
return ({ const Value t121365 = q2_57894; ({ const Value t121366[] = {TX(243)}; invoke(t121365, NM(20), SITE(77413), t121366, uint32_t(1)); }); });
}
// function 24048
Value w8690(const Call& c) { (void)c;     Value z_58112 = c[0]; 
return ({ const Value t121871 = z_58112; ({ const Value t121872[] = {Value(2.0)}; invoke(t121871, NM(437), SITE(77698), t121872, uint32_t(1)); }); });
}
// function 27563
Value w8821(const Call& c) { (void)c;   const Value m3_58704 = c.fn->held_()[0]; const Value q2_58688 = c.fn->held_()[1];  Value v_58710 = c[0]; 
return f8818(v_58710, m3_58704, q2_58688);
}
// rear 27755
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58722 = c[0]; 
(void)({ const Value t126185[] = {P15_58722, glue({TX(8915)})}; call(G.draw_786, undefined, t126185, uint32_t(2)); });
(void)({ const Value t126186[] = {P15_58722, Value((-8.2)), Value(24.0), Value(44.0)}; call(G.chain_792, undefined, t126186, uint32_t(4)); });
(void)({ const Value t126187[] = {P15_58722, Value(33.9), Value(10.4), Value(3.0)}; call(G.tyre2_788, undefined, t126187, uint32_t(4)); });
(void)({ const Value t126188[] = {P15_58722, glue({TX(8916)})}; call(G.draw_786, undefined, t126188, uint32_t(2)); });
(void)({ const Value t126189 = P15_58722; ({ const Value t126190[] = {TX(8917), Value(0.35), TX(70), Value(0.6)}; invoke(t126189, NM(117), SITE(79170), t126190, uint32_t(4)); }); });
return undefined;
}
// function 28175
Value w8840(const Call& c) { Globals& G = *now_; (void)c;   const double x_58759 = num(c.fn->held_()[0]); const double r4_58761 = num(c.fn->held_()[1]); const double y2_58760 = num(c.fn->held_()[2]); const double q2_58762 = num(c.fn->held_()[3]);  Value i_58763 = c[0]; 
return glue({({ const Value t126556[] = {Value((x_58759 + (r4_58761 * std::cos(((num(i_58763) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126556, uint32_t(1)); }), TX(1), ({ const Value t126557[] = {Value((y2_58760 + ((r4_58761 * q2_58762) * std::sin(((num(i_58763) * M_PI) / 3.0)))))}; call(G.R2_778, undefined, t126557, uint32_t(1)); })});
}
// heat 31514
Value w8994(const Call& c) { (void)c;     Value t_59624 = c[0]; 
return Value(less(({ const Value t132160 = get(t_59624, NM(2694), SITE(81487)); truthy(t132160) ? t132160 : Value(0.0); }), Value(108.0), 1));
}
// draw 35220
Value w9154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60719 = c[0]; Value L5_60720 = c[1]; Value X_60721 = c[2]; 
(void)({ const Value t138887[] = {P15_60719, L5_60720, X_60721, made(SHAPE(1484), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain_938, undefined, t138887, uint32_t(4)); });
return undefined;
}
// draw 35288
Value w9163(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60764 = c[0]; Value L5_60765 = c[1]; Value X_60766 = c[2]; 
const Value t139004 = listOf(({ const Value t139003[] = {P15_60764, L5_60765, X_60766, made(SHAPE(1477), {Value(0.93), Value(0.95), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap_926, undefined, t139003, uint32_t(4)); })); Value x_60767 = element(t139004, 0.0); Value y_60768 = element(t139004, 1.0);
(void)({ const Value t139005[] = {P15_60764, ({ const Value t139006[] = {Value((num(x_60767) * 0.66)), Value(0.0), Value((num(x_60767) * 0.44)), y_60768}; call(G.between_937, undefined, t139006, uint32_t(4)); }), Value(0.0), y_60768, Value(0.07)}; call(G.raise_929, undefined, t139005, uint32_t(5)); });
(void)({ const Value t139007[] = {P15_60764, ({ const Value t139008[] = {Value((num(x_60767) * 0.66)), Value(0.0), Value((num(x_60767) * 0.44)), y_60768}; call(G.two3_935, undefined, t139008, uint32_t(4)); }), Value(0.36)}; call(G.fold_928, undefined, t139007, uint32_t(3)); });
(void)({ const Value t139009[] = {P15_60764, Value((num(x_60767) * 0.34)), Value((num(L5_60765) * 0.38))}; call(G.jets_934, undefined, t139009, uint32_t(3)); });
return undefined;
}
// function 35721
Value w9237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t139743 = listOf(c[0]); Value u_61133 = element(t139743, 0.0); Value v_61134 = element(t139743, 1.0); Value c2_61135 = element(t139743, 2.0); 
return listed({Value((num(u_61133) * num(get(self, NM(103), SITE(84111))))), v_61134, c2_61135});
}
// door 37120
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61506 = c[0]; 
(void)({ const Value t141580 = D11_61506; ({ const Value t141581[] = {TX(11339), Value(0.5), TX(70), Value(0.7)}; invoke(t141580, NM(117), SITE(85024), t141581, uint32_t(4)); }); });
{ double k_61508 = (-20.0);
for (; (k_61508 < 80.0); (void)(k_61508 = (k_61508 + 3.0))) {
{
(void)({ const Value t141583 = D11_61506; ({ const Value t141584[] = {listed({listed({Value(k_61508), Value(6.0)}), listed({Value((k_61508 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141583, NM(117), SITE(85025), t141584, uint32_t(4)); }); });
(void)({ const Value t141585 = D11_61506; ({ const Value t141586[] = {listed({listed({Value((k_61508 + 24.0)), Value(6.0)}), listed({Value(k_61508), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t141585, NM(117), SITE(85026), t141586, uint32_t(4)); }); });
}
} }
Value I2_61507 = TX(11565);
(void)({ const Value t141587 = D11_61506; ({ const Value t141588[] = {I2_61507, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t141587, NM(116), SITE(85027), t141588, uint32_t(2)); }); });
(void)({ const Value t141589 = D11_61506; ({ const Value t141590[] = {I2_61507, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t141589, NM(48), SITE(85028), t141590, uint32_t(4)); }); });
(void)({ const Value t141591 = D11_61506; ({ const Value t141592[] = {TX(11566), Value(0.7), TX(70), Value(1.0), Value(3.0)}; invoke(t141591, NM(117), SITE(85029), t141592, uint32_t(5)); }); });
(void)({ const Value t141593 = D11_61506; ({ const Value t141594[] = {TX(11567), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t141593, NM(117), SITE(85030), t141594, uint32_t(5)); }); });
(void)({ const Value t141595[] = {D11_61506, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_969, undefined, t141595, uint32_t(6)); });
(void)({ const Value t141596 = D11_61506; ({ const Value t141597[] = {TX(11568), Value(0.4), TX(70), Value(0.8)}; invoke(t141596, NM(117), SITE(85031), t141597, uint32_t(4)); }); });
for (Walk t141598(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t141598.next();) { const Value t141599 = listOf(t141598.now()); Value b_61509 = element(t141599, 0.0); Value h4_61510 = element(t141599, 1.0);
(void)({ const Value t141600 = D11_61506; ({ const Value t141601[] = {({ const Value t141602 = D11_61506; ({ const Value t141603[] = {b_61509, h4_61510, Value(0.8)}; invoke(t141602, NM(15), SITE(85032), t141603, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t141600, NM(116), SITE(85033), t141601, uint32_t(3)); }); });
}
return undefined;
}
// strokes 37795
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value word5_61711 = c[0]; 
if (equal(word5_61711, TX(1119))) {
return made(SHAPE(1507), {Value(1.5), G.MAN2_1021});
}
Value l_61712 = Value(array());
double x_61713 = 0.0;
for (Walk t142093(word5_61711); t142093.next();) { Value ch2_61714 = t142093.now();
{
for (Walk t142094(({ const Value t142095 = element(G.LET_1020, ch2_61714); truthy(t142095) ? t142095 : Value(array()); })); t142094.next();) { Value q2_61715 = t142094.now();
(void)({ const Value t142096 = l_61712; ({ const Value t142097[] = {listed({({ Value t142098 = element(q2_61715, 0.0); add(t142098, Value(x_61713)); }), element(q2_61715, 1.0), ({ Value t142099 = element(q2_61715, 2.0); add(t142099, Value(x_61713)); }), element(q2_61715, 3.0), Value(0.14)})}; invoke(t142096, NM(2), SITE(85305), t142097, uint32_t(1)); }); });
}
(void)(x_61713 = (x_61713 + 0.72));
}
}
return made(SHAPE(1507), {Value((x_61713 - 0.1)), l_61712});
}
// plain2 38432
Value w9441(const Call& c) { Globals& G = *now_; (void)c;     Value f3_61833 = c[0]; 
(G.off_1061 = (G.off_1061 + 1.0));
(void)({ const Value t142267 = global(NM(525), SITE(85466)); ({ const Value t142268[] = {Value(1.0)}; invoke(t142267, NM(442), SITE(85467), t142268, uint32_t(1)); }); });
{ Finally fin_142269([&] {
(G.off_1061 = (G.off_1061 - 1.0));
(void)({ const Value t142270 = global(NM(525), SITE(85468)); ({ const Value t142271[] = {Value((-1.0))}; invoke(t142270, NM(442), SITE(85469), t142271, uint32_t(1)); }); });
});
{
return call(f3_61833, undefined, nullptr, uint32_t(0));
}
}
}
// frac 38895
Value w9507(const Call& c) { (void)c;     Value x_62199 = c[0]; 
return Value((num(x_62199) - std::floor(num(x_62199))));
}
// BOX2 39106
Value w9527(const Call& c) { (void)c;     Value a2_62279 = c[0]; Value b_62280 = c[1]; Value d_62281 = c[2]; Value e_62282 = c[3]; 
return listed({listed({a2_62279, b_62280}), listed({a2_62279, e_62282}), listed({d_62281, e_62282}), listed({d_62281, b_62280}), listed({a2_62279, b_62280})});
}
// domview 41696
Value w9704(const Call& c) { (void)c;     Value K2_63194 = c[0]; Value i_63195 = c[1]; Value T6_63196 = c[2]; 
Value P15_63197 = f477(K2_63194, T6_63196, made(SHAPE(1083), {Value((-72.0))}));
(void)({ const Value t145130 = P15_63197; ({ const Value t145131[] = {Value((-30.0)), Value((-3.0)), Value(210.0), Value(9.0), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t145130, NM(476), SITE(87448), t145131, uint32_t(5)); }); });
(void)({ Value t145135 = ({ Obj* t145132 = object(3); copyInto(t145132, T6_63196); t145132->put(NM(477), Value(({ Value t145133 = get(T6_63196, NM(477), SITE(87449)); (num(t145133) - (72.0 * num(get(T6_63196, NM(302), SITE(87450))))); }))); t145132->put(NM(8), Value(({ Value t145134 = get(T6_63196, NM(8), SITE(87451)); (num(t145134) - (6.0 * num(get(T6_63196, NM(302), SITE(87452))))); }))); Value{t145132}; }); f566(K2_63194, t145135, get(i_63195, NM(492), SITE(87453))); });
return undefined;
}
// rib 41728
Value f9711(Value X_63240, Value col_63241, double w_63242, Value cut3_63224, double N8_63226, Value H7_63214, Value c2_63209, double z0_63212, Value B14_63211, Value K2_63205) { Globals& G = *now_; 
{ double a2_63243 = 0.0;
for (; (a2_63243 < 3.0); (a2_63243 = (a2_63243 + 1.0))) {
{
Value u0_63244 = element(cut3_63224, a2_63243); Value u1_63245 = element(cut3_63224, (a2_63243 + 1.0)); double rise_63246 = ((a2_63243 == 1.0) ? 15.0 : 11.0); Value up6_63247 = Value(array()); Value lo_63248 = Value(array()); Value bars7_63249 = Value(array());
{ double e_63250 = 0.0;
for (; (e_63250 <= N8_63226); (e_63250 = (e_63250 + 1.0))) {
{
double v_63251 = (e_63250 / N8_63226); Value z_63252 = f9710(({ const Value t145288[] = {u0_63244, u1_63245, Value(v_63251)}; call(G.mix3_265, undefined, t145288, uint32_t(3)); }), z0_63212, B14_63211); double h4_63253 = (((4.0 * v_63251) * (1.0 - v_63251)) * rise_63246);
(void)({ const Value t145289 = up6_63247; ({ const Value t145290[] = {f9707(X_63240, add(add(H7_63214, Value(h4_63253)), Value(1.6)), z_63252, K2_63205)}; invoke(t145289, NM(2), SITE(87542), t145290, uint32_t(1)); }); });
(void)({ const Value t145291 = lo_63248; ({ const Value t145292[] = {f9707(X_63240, Value((num(add(H7_63214, Value((h4_63253 * 0.9)))) - 0.2)), z_63252, K2_63205)}; invoke(t145291, NM(2), SITE(87543), t145292, uint32_t(1)); }); });
if (truthy(({ const double t145293 = e_63250; !truthy(t145293) ? Value(t145293) : Value((e_63250 < N8_63226)); }))) {
(void)({ const Value t145294 = bars7_63249; ({ const Value t145295[] = {listed({f9707(X_63240, H7_63214, z_63252, K2_63205), f9707(X_63240, add(H7_63214, Value(h4_63253)), z_63252, K2_63205)})}; invoke(t145294, NM(2), SITE(87544), t145295, uint32_t(1)); }); });
}
}
} }
(void)f9708(({ Arr* t145296 = array(2); spread(t145296, up6_63247); spread(t145296, ({ const Value t145297 = lo_63248; invoke(t145297, NM(59), SITE(87545), nullptr, uint32_t(0)); })); Value{t145296}; }), col_63241, undefined, c2_63209, K2_63205);
(void)({ const Value t145298 = c2_63209; invoke(t145298, NM(119), SITE(87546), nullptr, uint32_t(0)); });
for (Walk t145299(bars7_63249); t145299.next();) { const Value t145300 = listOf(t145299.now()); Value s2_63254 = element(t145300, 0.0); Value t_63255 = element(t145300, 1.0);
{
(void)({ const Value t145301 = c2_63209; ({ Arr* t145302 = array(1); spread(t145302, s2_63254); const Value t145302r = invoke(t145301, NM(326), SITE(87547), t145302->a, uint32_t(t145302->n)); keep(t145302); t145302r; }); });
(void)({ const Value t145303 = c2_63209; ({ Arr* t145304 = array(1); spread(t145304, t_63255); const Value t145304r = invoke(t145303, NM(276), SITE(87548), t145304->a, uint32_t(t145304->n)); keep(t145304); t145304r; }); });
}
}
(void)({ const Value t145305 = col_63241; set(c2_63209, NM(289), t145305, SITE(87549)); t145305; });
(void)({ const double t145306 = w_63242; set(c2_63209, NM(290), Value(t145306), SITE(87550)); t145306; });
(void)({ const Value t145307 = c2_63209; invoke(t145307, NM(291), SITE(87551), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 43134
Value w9873(const Call& c) { (void)c;   const Value top4_64014 = c.fn->held_()[0]; const Value T6_63966 = c.fn->held_()[1]; const Value k_64012 = c.fn->held_()[2]; const double peak3_63970 = num(c.fn->held_()[3]); const double W9_63969 = num(c.fn->held_()[4]); const double h4_63968 = num(c.fn->held_()[5]); const Value i_63965 = c.fn->held_()[6]; const Value K2_63964 = c.fn->held_()[7]; const Value P15_63967 = c.fn->held_()[8];  Value a3_64017 = c[0]; Value e_64018 = c[1]; 
return ({ Value t147346 = ({ const Value t147342[] = {a3_64017}; call(top4_64014, undefined, t147342, uint32_t(1)); }); add(t147346, Value(({ double t147345 = (truthy(double(i32(num(e_64018)) & i32(1.0))) ? 0.0 : (7.0 + (5.0 * num(({ const Value t147343 = T6_63966; ({ const Value t147344[] = {add(Value(20.0), k_64012), e_64018}; invoke(t147343, NM(61), SITE(88874), t147344, uint32_t(2)); }); }))))); (t147345 * Jmin(1.0, (f9867(a3_64017, peak3_63970, W9_63969, h4_63968, i_63965, K2_63964, P15_63967) / 40.0))); }))); });
}
// calves 43567
Value w9905(const Call& c) { (void)c;     Value K2_64213 = c[0]; Value q2_64214 = c[1]; 
(void)({ const Value t147805 = K2_64213; ({ const Value t147806[] = {q2_64214, TX(11685), made(SHAPE(1115), {Value(4.0)})}; invoke(t147805, NM(1570), SITE(89196), t147806, uint32_t(3)); }); });
return undefined;
}
// function 44505
Value w9952(const Call& c) { (void)c;   const Value name_64597 = c.fn->held_()[0];  Value q2_64599 = c[0]; 
return ({ const Value t149255 = element(q2_64599, 0.0); ({ const Value t149256[] = {({ const Value t149257 = name_64597; truthy(t149257) ? t149257 : TX(2); })}; invoke(t149255, NM(72), SITE(90326), t149256, uint32_t(1)); }); });
}
// autumn 46792
Value w10134(const Call& c) { (void)c;     Value e_65833 = c[0]; 
return Value((less(get(e_65833, NM(614), SITE(92314)), Value(244.0), 1) && less(get(e_65833, NM(614), SITE(92315)), Value(330.0), 0)));
}
// function 47608
Value w10187(const Call& c) { (void)c;     Value e_66086 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_66086) * 0.4))), Value((8.7 + (0.1 * double(i32(num(e_66086)) & i32(1.0)))))}), listed({Value(((-0.6) + (num(e_66086) * 0.45))), Value(9.5)})});
}
// sledge 50071
Value w10337(const Call& c) { (void)c;     Value c2_66658 = c[0]; Value a2_66659 = c[1]; Value b_66660 = c[2]; Value y_66661 = c[3]; 
double m3_66662 = (num(add(a2_66659, b_66660)) / 2.0);
(void)({ const Value t154372 = c2_66658; ({ const Value t154373[] = {Value((m3_66662 - 0.6)), add(y_66661, Value(0.08))}; invoke(t154372, NM(326), SITE(93372), t154373, uint32_t(2)); }); });
(void)({ const Value t154374 = c2_66658; ({ const Value t154375[] = {Value((m3_66662 + 0.4)), add(y_66661, Value(0.08))}; invoke(t154374, NM(276), SITE(93373), t154375, uint32_t(2)); }); });
(void)({ const Value t154376 = c2_66658; ({ const Value t154377[] = {Value((m3_66662 + 0.65)), add(y_66661, Value(0.1)), Value((m3_66662 + 0.6)), add(y_66661, Value(0.36))}; invoke(t154376, NM(327), SITE(93374), t154377, uint32_t(4)); }); });
(void)({ const Value t154378 = c2_66658; ({ const Value t154379[] = {Value((m3_66662 - 0.55)), add(y_66661, Value(0.3))}; invoke(t154378, NM(326), SITE(93375), t154379, uint32_t(2)); }); });
(void)({ const Value t154380 = c2_66658; ({ const Value t154381[] = {Value((m3_66662 + 0.5)), add(y_66661, Value(0.3))}; invoke(t154380, NM(276), SITE(93376), t154381, uint32_t(2)); }); });
(void)({ const Value t154382 = c2_66658; ({ const Value t154383[] = {Value((m3_66662 - 0.4)), add(y_66661, Value(0.08))}; invoke(t154382, NM(326), SITE(93377), t154383, uint32_t(2)); }); });
(void)({ const Value t154384 = c2_66658; ({ const Value t154385[] = {Value((m3_66662 - 0.4)), add(y_66661, Value(0.3))}; invoke(t154384, NM(276), SITE(93378), t154385, uint32_t(2)); }); });
(void)({ const Value t154386 = c2_66658; ({ const Value t154387[] = {Value((m3_66662 + 0.2)), add(y_66661, Value(0.08))}; invoke(t154386, NM(326), SITE(93379), t154387, uint32_t(2)); }); });
(void)({ const Value t154388 = c2_66658; ({ const Value t154389[] = {Value((m3_66662 + 0.2)), add(y_66661, Value(0.3))}; invoke(t154388, NM(276), SITE(93380), t154389, uint32_t(2)); }); });
return undefined;
}
// function 50778
Value w10365(const Call& c) { (void)c;   const Value s2_66754 = c.fn->held_()[0]; const Value T6_66753 = c.fn->held_()[1]; const Value me_66755 = c.fn->held_()[2];  Value o2_66758 = c[0]; 
return Value(((((((less(get(o2_66758, NM(370), SITE(93661)), Value(0.0), 1) && !truthy(get(o2_66758, NM(780), SITE(93662)))) && !truthy(get(o2_66758, NM(822), SITE(93663)))) && !truthy(get(o2_66758, NM(2957), SITE(93664)))) && ({ Value t154678 = get(o2_66758, NM(103), SITE(93665)); less(t154678, add(s2_66754, Value(3.0)), 1); })) && ({ double t154679 = (num(get(o2_66758, NM(103), SITE(93666))) - num(s2_66754)); (t154679 < (70.0 + (Jmax(0.0, num(get(T6_66753, NM(296), SITE(93667)))) * 1.6))); })) && (std::fabs((num(get(o2_66758, NM(81), SITE(93668))) - num(me_66755))) < 0.6)));
}
// function 56326
Value w10818(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double S03_69025 = num(c.fn->held_()[0]); const Value on14_69051 = c.fn->held_()[1]; const Value free4_69033 = c.fn->held_()[2]; const Value N8_69026 = c.fn->held_()[3]; const Value near15_69034 = c.fn->held_()[4]; const Value far8_69035 = c.fn->held_()[5]; const Value pit3_69040 = c.fn->held_()[6];  Value h4_69213 = c[0]; 
double X_69214 = (S03_69025 + ({ Value t161594 = ({ const Value t161593[] = {Value(0.0)}; call(h4_69213, undefined, t161593, uint32_t(1)); }); (num(t161594) * G.CELL6_1813); })); double l_69215 = (2.5 + (9.0 * Jpow(num(({ const Value t161595[] = {Value(1.0)}; call(h4_69213, undefined, t161595, uint32_t(1)); })), 1.5))); double side8_69216 = (less(({ const Value t161596[] = {Value(2.0)}; call(h4_69213, undefined, t161596, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double d_69217 = (0.24 + (0.42 * num(({ const Value t161597[] = {Value(3.0)}; call(h4_69213, undefined, t161597, uint32_t(1)); }))));
if (truthy(({ const Value t161600 = f10805(Value(X_69214), Value((X_69214 + l_69215)), free4_69033, N8_69026); !truthy(t161600) ? t161600 : Value(!truthy(({ const Value t161598 = self; ({ const Value t161599[] = {Value(X_69214), Value((X_69214 + l_69215)), Value(side8_69216)}; invoke(t161598, NM(474), SITE(100891), t161599, uint32_t(3)); }); }))); }))) {
(void)f10803(0.0, X_69214, l_69215, d_69217, side8_69216, h4_69213, made(SHAPE(1688), {Value(0.07), Value(1.0)}), near15_69034, far8_69035, pit3_69040);
}
return undefined;
}
// mid2 56544
Value w10863(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69459 = c[0]; Value b_69460 = c[1]; Value u_69461 = c[2]; 
return listed({({ const Value t161978[] = {element(a2_69459, 0.0), element(b_69460, 0.0), u_69461}; call(G.mix6_1851, undefined, t161978, uint32_t(3)); }), ({ const Value t161979[] = {element(a2_69459, 1.0), element(b_69460, 1.0), u_69461}; call(G.mix6_1851, undefined, t161979, uint32_t(3)); })});
}
// hips 56556
Value w10868(const Call& c) { Globals& G = *now_; (void)c;     Value t_69467 = c[0]; 
return made(SHAPE(1696), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t161993[] = {t_69467}; call(G.sin3_1842, undefined, t161993, uint32_t(1)); }))))});
}
// up 56678
Value w10926(const Call& c) { Globals& G = *now_; (void)c;     Value t_69547 = c[0]; 
return made(SHAPE(1046), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t162141[] = {Value((num(t_69547) * 20.0))}; call(G.sin3_1842, undefined, t162141, uint32_t(1)); })))))});
}
// wai 56706
Value w10951(const Call& c) { Globals& G = *now_; (void)c;     Value t_69567 = c[0]; 
return made(SHAPE(1722), {listed({Value(0.2), Value((-0.08))}), listed({Value(0.19), Value((-0.09))}), Value((0.4 * num(({ const Value t162166[] = {t_69567, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162166, uint32_t(4)); })))), Value((0.1 * num(({ const Value t162167[] = {t_69567, Value(3.0), Value(0.6), Value(0.1)}; call(G.tog_1853, undefined, t162167, uint32_t(4)); }))))});
}
// overone 56757
Value w10980(const Call& c) { Globals& G = *now_; (void)c;     Value t_69604 = c[0]; 
return made(SHAPE(1694), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t162232[] = {Value((num(t_69604) * 5.0))}; call(G.sin3_1842, undefined, t162232, uint32_t(1)); }))))), Value(0.47)}), G.E_1856, Value((-0.4))});
}
// rgb6 57691
Value w10992(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69628 = c[0]; 
Value q2_69629 = ({ const Value t162262 = G.RGB_1875; ({ const Value t162263[] = {s2_69628}; invoke(t162262, NM(75), SITE(101028), t162263, uint32_t(1)); }); });
if (truthy(q2_69629)) {
return q2_69629;
}
if (truthy(({ const Value t162264 = global(NM(122), SITE(101029)); ({ const Value t162265[] = {s2_69628}; invoke(t162264, NM(785), SITE(101030), t162265, uint32_t(1)); }); }))) {
return s2_69628;
}
if (equal(element(s2_69628, 0.0), TX(1788))) {
(void)(q2_69629 = (less(lengthOf(s2_69628, SITE(101033)), Value(5.0), 0) ? ({ const Value t162266 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t162267[] = {Value(function(w10993, "", 1, {s2_69628}, 2))}; invoke(t162266, NM(16), SITE(101031), t162267, uint32_t(1)); }); }) : ({ const Value t162268 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162269[] = {Value(function(w10994, "", 1, {s2_69628}, 2))}; invoke(t162268, NM(16), SITE(101032), t162269, uint32_t(1)); }); })));
} else {
(void)(q2_69629 = ({ const Value t162275 = ({ const Value t162273 = ({ const Value t162272 = ({ const Value t162270 = s2_69628; ({ const Value t162271[] = {regex(TX(8173), "g")}; invoke(t162270, NM(309), SITE(101034), t162271, uint32_t(1)); }); }); truthy(t162272) ? t162272 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t162274[] = {Value(0.0), Value(3.0)}; invoke(t162273, NM(74), SITE(101035), t162274, uint32_t(2)); }); }); ({ const Value t162276[] = {global(NM(305), SITE(101036))}; invoke(t162275, NM(16), SITE(101037), t162276, uint32_t(1)); }); }));
}
if (less(get(G.RGB_1875, NM(111), SITE(101038)), Value(600.0), 1)) {
(void)({ const Value t162277 = G.RGB_1875; invoke(t162277, NM(530), SITE(101039), nullptr, uint32_t(0)); });
}
(void)({ const Value t162278 = G.RGB_1875; ({ const Value t162279[] = {s2_69628, q2_69629}; invoke(t162278, NM(76), SITE(101040), t162279, uint32_t(2)); }); });
return q2_69629;
}
// ready2 60395
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value q2_69846 = c[0]; 
if (!truthy(get(q2_69846, NM(1328), SITE(101193)))) {
{
for (Walk t162615(listed({TX(74), TX(975), TX(249), TX(11864), TX(11865), TX(774)})); t162615.next();) { Value k_69847 = t162615.now();
if (equal(Value(kindOf(element(q2_69846, k_69847))), TX(523))) {
{
if (equal(k_69847, TX(975))) {
{
(void)({ const Value t162616 = element(q2_69846, k_69847); set(q2_69846, NM(1061), t162616, SITE(101194)); t162616; });
if (truthy(({ const Value t162618 = ({ const Value t162617 = get(q2_69846, NM(990), SITE(101195)); !truthy(t162617) ? t162617 : get(q2_69846, NM(124), SITE(101196)); }); !truthy(t162618) ? t162618 : get(q2_69846, NM(258), SITE(101197)); }))) {
(void)({ const Value t162620 = ({ const Value t162619[] = {q2_69846}; call(G.reach3_1951, undefined, t162619, uint32_t(1)); }); set(q2_69846, NM(1058), t162620, SITE(101198)); t162620; });
}
}
}
if (equal(k_69847, TX(74))) {
(void)({ const Value t162622 = ({ const Value t162621[] = {element(q2_69846, k_69847), get(q2_69846, NM(227), SITE(101199))}; call(G.ridge_1952, undefined, t162621, uint32_t(2)); }); set(q2_69846, NM(158), t162622, SITE(101200)); t162622; });
}
(void)({ const Value t162624 = ({ const Value t162623[] = {element(q2_69846, k_69847)}; call(G.P7_1947, undefined, t162623, uint32_t(1)); }); put(q2_69846, k_69847, t162624); t162624; });
}
}
}
(void)({ const bool t162625 = true; set(q2_69846, NM(1328), Value(t162625), SITE(101201)); t162625; });
}
}
return q2_69846;
}
// fullAt 60664
Value w11048(const Call& c) { Globals& G = *now_; (void)c;     Value t162709 = c[0]; if (t162709.undef()) t162709 = TX(1119); Value name_69888 = t162709; Value t162710 = c[1]; if (t162710.undef()) t162710 = Value(1.0); Value k_69889 = t162710; 
Value q2_69890 = ({ Value t162712 = G.KIN2_1895; element(t162712, ({ const Value t162711 = element(G.SITS3_1911, name_69888); truthy(t162711) ? t162711 : name_69888; })); }); Value b_69891 = element(G.FOWL_1913, name_69888);
return Value(((truthy(q2_69890) ? (49.0 / num(get(q2_69890, NM(103), SITE(101261)))) : (truthy(b_69891) ? (35.0 / num(({ Value t162713 = element(get(b_69891, NM(140), SITE(101262)), 1.0); add(t162713, element(get(b_69891, NM(140), SITE(101263)), 2.0)); }))) : (truthy(({ const Value t162714 = element(G.WILD2_1944, name_69888); truthy(t162714) ? t162714 : Value(!truthy(element(G.BEASTS_1948, name_69888))); })) ? 76.0 : 17.0))) / num(k_69889)));
}
// nozzle 61085
Value w11108(const Call& c) { (void)c;     Value off3_70138 = c[0]; 
return Value((less(off3_70138, Value(11.8), 0) ? 18.95 : 17.35));
}
// function 67892
static Sleeper g11381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71171 = c[0]; 
Value o_71172 = ({ const Value t166920 = S44_71171; ({ const Value t166921[] = {TX(1131), ({ const Value t166922 = S44_71171; ({ const Value t166923[] = {TX(13), TX(9)}; invoke(t166922, NM(1128), SITE(104412), t166923, uint32_t(2)); }); })}; invoke(t166920, NM(1129), SITE(104413), t166921, uint32_t(2)); }); }); Value k_71173 = ({ const Value t166924[] = {S44_71171}; call(G.breed_2154, undefined, t166924, uint32_t(1)); }); Value d_71174 = ({ const Value t166925 = S44_71171; ({ const Value t166926[] = {k_71173, o_71172}; invoke(t166925, NM(1130), SITE(104414), t166926, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t166927 = o_71172; ({ const Value t166928[] = {Value(({ Value t166929 = get(S44_71171, NM(7), SITE(104415)); (num(t166929) - num(get(o_71172, NM(370), SITE(104416)))); })), get(S44_71171, NM(493), SITE(104417))}; invoke(t166927, NM(1127), SITE(104418), t166928, uint32_t(2)); }); })});
(void)({ const Value t166930 = TX(499); set(o_71172, NM(361), t166930, SITE(104419)); t166930; });
(void)(co_await Each{({ const Value t166931[] = {S44_71171, d_71174, ({ const Value t166932 = S44_71171; ({ const Value t166933[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t166932, NM(1128), SITE(104420), t166933, uint32_t(3)); }); })}; call(G.sniff_7500, undefined, t166931, uint32_t(3)); })});
(void)({ const double t166934 = (-num(get(d_71174, NM(370), SITE(104421)))); set(d_71174, NM(370), Value(t166934), SITE(104422)); t166934; });
Value p_71175 = (co_await Each{({ const Value t166935[] = {S44_71171, d_71174, Value((truthy(({ const Value t166936 = G.SMALL3_2153; ({ const Value t166937[] = {k_71173}; invoke(t166936, NM(84), SITE(104423), t166937, uint32_t(1)); }); })) ? 0.7 : 1.1))}; call(G.poo_7502, undefined, t166935, uint32_t(3)); })});
(void)({ const Value t166938 = TX(500); set(o_71172, NM(361), t166938, SITE(104424)); t166938; });
if (!truthy((co_await Each{({ const Value t166939[] = {S44_71171, o_71172, p_71175, ({ const Value t166940 = S44_71171; ({ const Value t166941[] = {Value(0.72)}; invoke(t166940, NM(124), SITE(104425), t166941, uint32_t(1)); }); })}; call(G.pickup_7503, undefined, t166939, uint32_t(4)); })}))) {
{
Value w_71176 = ({ const Value t166942 = S44_71171; ({ const Value t166943[] = {({ const Value t166944 = S44_71171; ({ const Value t166945[] = {TX(1118), TX(53), TX(1363)}; invoke(t166944, NM(1128), SITE(104426), t166945, uint32_t(3)); }); }), ({ const Value t166946 = S44_71171; ({ const Value t166947[] = {TX(13), TX(9)}; invoke(t166946, NM(1128), SITE(104427), t166947, uint32_t(2)); }); })}; invoke(t166942, NM(1129), SITE(104428), t166943, uint32_t(2)); }); });
(void)({ const Value t166948 = S44_71171; ({ const Value t166949[] = {({ const Value t166950 = o_71172; invoke(t166950, NM(143), SITE(104429), nullptr, uint32_t(0)); })}; invoke(t166948, NM(453), SITE(104430), t166949, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t166951 = w_71176; ({ const Value t166952[] = {add(get(S44_71171, NM(7), SITE(104431)), Value(1.4)), get(S44_71171, NM(493), SITE(104432))}; invoke(t166951, NM(1127), SITE(104433), t166952, uint32_t(2)); }); })});
(void)({ const Value t166953 = w_71176; ({ const Value t166954[] = {o_71172}; invoke(t166953, NM(256), SITE(104434), t166954, uint32_t(1)); }); });
(void)({ const Value t166955 = S44_71171; ({ const Value t166956[] = {TX(1506), Value((-18.0)), w_71176}; invoke(t166955, NM(1113), SITE(104435), t166956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t166957 = w_71176; ({ const Value t166958[] = {TX(1379), Value(4.0)}; invoke(t166957, NM(1131), SITE(104436), t166958, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166959 = w_71176; ({ const Value t166960[] = {TX(1209), Value(3.0)}; invoke(t166959, NM(1131), SITE(104437), t166960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t166961 = w_71176; invoke(t166961, NM(143), SITE(104438), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(co_await Each{({ const Value t166962 = o_71172; ({ const Value t166963[] = {Value((equal(get(o_71172, NM(123), SITE(104439)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t166962, NM(143), SITE(104440), t166963, uint32_t(1)); }); })});
co_return undefined;
}
Value w11381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68462
static Sleeper g11434(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71325 = c[0]; 
Value s2_71326 = ({ const Value t168097 = S44_71325; ({ const Value t168098[] = {Value((-1.0)), Value(1.0)}; invoke(t168097, NM(1128), SITE(105236), t168098, uint32_t(2)); }); }); const Value t168099 = listOf(get(S44_71325, NM(603), SITE(105237))); Value a2_71327 = element(t168099, 0.0); Value b_71328 = element(t168099, 1.0); Value c2_71329 = ({ const Value t168100 = S44_71325; ({ const Value t168101[] = {TX(1366), null, made(SHAPE(287), {(less(s2_71326, Value(0.0), 0) ? add(b_71328, Value(1.0)) : Value((num(a2_71327) - 1.0))), get(S44_71325, NM(493), SITE(105238))})}; invoke(t168100, NM(1130), SITE(105239), t168101, uint32_t(3)); }); });
(void)({ const Value t168102 = s2_71326; set(c2_71329, NM(370), t168102, SITE(105240)); t168102; });
(void)(co_await Each{({ const Value t168103 = c2_71329; ({ const Value t168104[] = {get(S44_71325, NM(7), SITE(105241)), get(S44_71325, NM(493), SITE(105242)), made(SHAPE(270), {Value(0.6)})}; invoke(t168103, NM(1127), SITE(105243), t168104, uint32_t(3)); }); })});
if (truthy(({ const Value t168105 = S44_71325; ({ const Value t168106[] = {Value(0.5)}; invoke(t168105, NM(124), SITE(105244), t168106, uint32_t(1)); }); }))) {
(void)({ const Value t168107 = S44_71325; ({ const Value t168108[] = {TX(11931), Value((-22.0)), c2_71329}; invoke(t168107, NM(1113), SITE(105245), t168108, uint32_t(3)); }); });
}
(void)({ const Value t168109 = TX(1720); set(c2_71329, NM(1152), t168109, SITE(105246)); t168109; });
{ double i_71330 = 0.0;
for (; (i_71330 < 4.0); (i_71330 = (i_71330 + 1.0))) {
{
(void)({ const double t168111 = (truthy(double(i32(i_71330) & i32(1.0))) ? 1.0 : 0.0); set(c2_71329, NM(990), Value(t168111), SITE(105247)); t168111; });
(void)(co_await Each{({ const Value t168112 = S44_71325; ({ const Value t168113[] = {({ const Value t168114 = S44_71325; ({ const Value t168115[] = {Value(2.0), Value(5.0)}; invoke(t168114, NM(126), SITE(105248), t168115, uint32_t(2)); }); })}; invoke(t168112, NM(1069), SITE(105249), t168113, uint32_t(1)); }); })});
}
} }
if (less(get(get(S44_71325, NM(219), SITE(105250)), NM(1153), SITE(105251)), Value(0.5), 1)) {
(void)({ const Value t168116 = S44_71325; ({ const Value t168117[] = {TX(1585), Value((-20.0)), c2_71329}; invoke(t168116, NM(1113), SITE(105252), t168117, uint32_t(3)); }); });
}
(void)({ const double t168118 = 0.0; set(c2_71329, NM(990), Value(t168118), SITE(105253)); t168118; });
(void)({ const Value t168119 = TX(1366); set(c2_71329, NM(1152), t168119, SITE(105254)); t168119; });
(void)(co_await Each{({ const Value t168120 = c2_71329; ({ const Value t168121[] = {(less(s2_71326, Value(0.0), 0) ? Value((num(element(get(S44_71325, NM(603), SITE(105255)), 0.0)) - 1.0)) : add(element(get(S44_71325, NM(603), SITE(105256)), 1.0), Value(1.0))), get(S44_71325, NM(493), SITE(105257)), made(SHAPE(270), {Value((truthy(({ const Value t168122 = S44_71325; ({ const Value t168123[] = {Value(0.3)}; invoke(t168122, NM(124), SITE(105258), t168123, uint32_t(1)); }); })) ? 3.0 : 0.7))})}; invoke(t168120, NM(1127), SITE(105259), t168121, uint32_t(3)); }); })});
(void)({ const bool t168124 = true; set(c2_71329, NM(1135), Value(t168124), SITE(105260)); t168124; });
co_return undefined;
}
Value w11434(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11434(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 68553
static Sleeper g11442(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71351 = c[0]; 
Value a2_71352 = ({ const Value t168270 = S44_71351; ({ const Value t168271[] = {TX(1441), ({ const Value t168272 = S44_71351; ({ const Value t168273[] = {TX(13), TX(9)}; invoke(t168272, NM(1128), SITE(105362), t168273, uint32_t(2)); }); })}; invoke(t168270, NM(1129), SITE(105363), t168271, uint32_t(2)); }); });
(void)({ const Value t168274 = TX(963); set(a2_71352, NM(84), t168274, SITE(105364)); t168274; });
(void)(co_await Each{({ const Value t168275 = a2_71352; ({ const Value t168276[] = {Value((num(get(S44_71351, NM(7), SITE(105365))) - 1.0)), get(S44_71351, NM(493), SITE(105366))}; invoke(t168275, NM(1127), SITE(105367), t168276, uint32_t(2)); }); })});
Value t_71353 = ({ const Value t168277 = S44_71351; ({ const Value t168278[] = {TX(11934), add(get(S44_71351, NM(7), SITE(105368)), Value(0.4)), get(S44_71351, NM(493), SITE(105369))}; invoke(t168277, NM(411), SITE(105370), t168278, uint32_t(3)); }); });
(void)({ const Value t168279 = ({ 0.0; undefined; }); set(a2_71352, NM(84), t168279, SITE(105371)); t168279; });
{ double i_71354 = 0.0;
for (; (i_71354 < 4.0); (i_71354 = (i_71354 + 1.0))) {
{
(void)(co_await Each{({ const Value t168281 = a2_71352; ({ const Value t168282[] = {TX(1568), ({ const Value t168283 = S44_71351; ({ const Value t168284[] = {Value(4.0), Value(7.0)}; invoke(t168283, NM(126), SITE(105372), t168284, uint32_t(2)); }); }), made(SHAPE(298), {TX(1579), Value(1.0)})}; invoke(t168281, NM(1131), SITE(105373), t168282, uint32_t(3)); }); })});
(void)({ const Value t168285 = S44_71351; ({ const Value t168286[] = {({ const Value t168287 = S44_71351; ({ const Value t168288[] = {TX(4247), TX(2289), TX(3139), TX(1662)}; invoke(t168287, NM(1128), SITE(105374), t168288, uint32_t(4)); }); }), Value((-20.0)), a2_71352}; invoke(t168285, NM(1113), SITE(105375), t168286, uint32_t(3)); }); });
if (truthy(({ const Value t168289 = S44_71351; ({ const Value t168290[] = {Value(0.3)}; invoke(t168289, NM(124), SITE(105376), t168290, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t168291 = a2_71352; ({ const Value t168292[] = {TX(1129), Value(2.5)}; invoke(t168291, NM(1131), SITE(105377), t168292, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t168293 = a2_71352; ({ const Value t168294[] = {TX(1234), Value(1.4)}; invoke(t168293, NM(1131), SITE(105378), t168294, uint32_t(2)); }); })});
(void)({ const bool t168295 = true; set(t_71353, NM(1135), Value(t168295), SITE(105379)); t168295; });
(void)({ const Value t168296 = TX(11934); set(a2_71352, NM(84), t168296, SITE(105380)); t168296; });
(void)({ const Value t168297 = TX(1375); set(a2_71352, NM(723), t168297, SITE(105381)); t168297; });
(void)(co_await Each{({ const Value t168298 = a2_71352; invoke(t168298, NM(143), SITE(105382), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w11442(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11442(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// constructor 69695
Value w11490(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_71544 = c[0]; Value play_71545 = c[1]; Value spot7_71546 = c[2]; 
(void)({ const Value t169043 = life_71544; set(self, NM(1083), t169043, SITE(105976)); t169043; });
(void)({ const Value t169044 = play_71545; set(self, NM(1103), t169044, SITE(105977)); t169044; });
(void)({ const Value t169045 = spot7_71546; set(self, NM(1044), t169045, SITE(105978)); t169045; });
(void)({ const Value t169050 = ({ const Value t169049 = ({ Value t169047; t169047 = ({ const Value t169048 = spot7_71546; if (t169048.none()) goto L169046; get(t169048, NM(7), SITE(105979)); }); L169046: t169047; }); !t169049.none() ? t169049 : Value(0.0); }); set(self, NM(7), t169050, SITE(105980)); t169050; });
(void)({ const Value t169055 = ({ const Value t169054 = ({ Value t169052; t169052 = ({ const Value t169053 = spot7_71546; if (t169053.none()) goto L169051; get(t169053, NM(493), SITE(105981)); }); L169051: t169052; }); !t169054.none() ? t169054 : get(G.Z2_2196, NM(496), SITE(105982)); }); set(self, NM(493), t169055, SITE(105983)); t169055; });
(void)({ const Value t169056 = Value(array()); set(self, NM(117), t169056, SITE(105984)); t169056; });
(void)({ const Value t169057 = Value(array()); set(self, NM(1615), t169057, SITE(105985)); t169057; });
(void)({ const double t169058 = 0.0; set(self, NM(174), Value(t169058), SITE(105986)); t169058; });
(void)({ const Value t169059 = Value(array()); set(self, NM(1508), t169059, SITE(105987)); t169059; });
return self;
}
// out 69892
Value w11526(const Call& c) { (void)c; Value self = c.self;  const Value L5_71621 = c.fn->held_()[0]; const bool near15_71623 = truthy(c.fn->held_()[1]);  Value who3_71625 = c[0]; Value t169323 = c[1]; if (t169323.undef()) t169323 = Value(0.0); Value seat3_71626 = t169323; 
(void)({ const Value t169324 = L5_71621; ({ const Value t169325[] = {TX(1580), Value((-16.0)), self}; invoke(t169324, NM(1113), SITE(106202), t169325, uint32_t(3)); }); });
(void)({ const Value t169326 = L5_71621; ({ const Value t169327[] = {TX(1519), Value((-15.0)), self, Value(1.3)}; invoke(t169326, NM(1113), SITE(106203), t169327, uint32_t(4)); }); });
Value a2_71627 = ({ const Value t169328 = L5_71621; ({ const Value t169329[] = {who3_71625, Value(({ Value t169330 = add(get(self, NM(7), SITE(106204)), Value(0.3)); (num(t169330) - (num(seat3_71626) * 0.9)); })), ({ Value t169331 = get(self, NM(271), SITE(106205)); add(t169331, Value(((near15_71623 ? (-0.05) : 0.05) * num(seat3_71626)))); })}; invoke(t169328, NM(716), SITE(106206), t169329, uint32_t(3)); }); });
(void)({ const Value t169332 = ({ Value t169336 = get(L5_71621, NM(1083), SITE(106209)); Value t169337 = get(a2_71627, NM(7), SITE(106210)); f1905(t169336, a2_71627, t169337, get(a2_71627, NM(493), SITE(106211)), undefined); }); const Value t169333 = listOf(t169332); ({ const Value t169334 = element(t169333, 0.0); set(a2_71627, NM(7), t169334, SITE(106207)); t169334; }); ({ const Value t169335 = element(t169333, 1.0); set(a2_71627, NM(493), t169335, SITE(106208)); t169335; }); t169332; });
return a2_71627;
}
// function 70112
Value w11546(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_71708 = c[0]; 
return Value(({ Value t169718 = get(a2_71708, NM(1142), SITE(106590)); less(t169718, get(self, NM(174), SITE(106591)), 1); }));
}
// function 70147
Value w11553(const Call& c) { (void)c;     Value t2_71726 = c[0]; 
return Value(!truthy(get(t2_71726, NM(1625), SITE(106637))));
}
// end 70153
Value w11555(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_71729 = c[0]; 
if (equal(S44_71729, get(self, NM(1891), SITE(106640)))) {
(void)({ const Value t169762 = null; set(self, NM(1891), t169762, SITE(106641)); t169762; });
}
for (Walk t169763(({ const Value t169764 = get(self, NM(1663), SITE(106642)); truthy(t169764) ? t169764 : Value(array()); })); t169763.next();) { Value t_71731 = t169763.now();
if (equal(get(t_71731, NM(1625), SITE(106643)), S44_71729)) {
(void)({ const Value t169765 = null; set(t_71731, NM(1625), t169765, SITE(106644)); t169765; });
}
}
Value i_71730 = ({ const Value t169766 = get(self, NM(3147), SITE(106645)); ({ const Value t169767[] = {S44_71729}; invoke(t169766, NM(229), SITE(106646), t169767, uint32_t(1)); }); });
if (less(i_71730, Value(0.0), 3)) {
(void)({ const Value t169768 = get(self, NM(3147), SITE(106647)); ({ const Value t169769[] = {i_71730, Value(1.0)}; invoke(t169768, NM(526), SITE(106648), t169769, uint32_t(2)); }); });
}
for (Walk t169770(get(S44_71729, NM(1508), SITE(106649))); t169770.next();) { Value g_71732 = t169770.now();
if (truthy(get(g_71732, NM(761), SITE(106650)))) {
{
(void)({ const bool t169771 = false; set(g_71732, NM(761), Value(t169771), SITE(106651)); t169771; });
(void)({ const Value t169774 = ({ const Value t169772[] = {({ const Value t169773 = get(g_71732, NM(101), SITE(106652)); !t169773.none() ? t169773 : Value(0.0); }), get(g_71732, NM(174), SITE(106653))}; call(G.min9_2188, undefined, t169772, uint32_t(2)); }); set(g_71732, NM(101), t169774, SITE(106654)); t169774; });
}
}
}
for (Walk t169775(({ Arr* t169776 = array(1); spread(t169776, get(self, NM(3144), SITE(106655))); Value{t169776}; })); t169775.next();) { Value q2_71733 = t169775.now();
if (equal(get(q2_71733, NM(2202), SITE(106656)), S44_71729)) {
(void)({ const Value t169777 = get(self, NM(3144), SITE(106657)); ({ const Value t169778[] = {q2_71733}; invoke(t169777, NM(115), SITE(106658), t169778, uint32_t(1)); }); });
}
}
(void)({ Value t169780; t169780 = ({ const Value t169781 = self; const Value t169782 = get(t169781, NM(2089), SITE(106659)); if (t169782.none()) goto L169779; ({ const Value t169783[] = {made(SHAPE(1797), {get(self, NM(174), SITE(106660)), get(get(S44_71729, NM(1103), SITE(106661)), NM(80), SITE(106662)), get(S44_71729, NM(174), SITE(106663))})}; call(t169782, t169781, t169783, uint32_t(1)); }); }); L169779: t169780; });
return undefined;
}
// inside 70389
Value w11607(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71896 = c[0]; Value z_71897 = c[1]; 
Value P15_71898 = get(get(self, NM(1136), SITE(107077)), NM(103), SITE(107078));
return ({ const Value t170187 = ({ const Value t170185 = get(get(self, NM(1516), SITE(107079)), NM(117), SITE(107080)); ({ const Value t170186[] = {Value(function(w11608, "", 1, {x_71896, P15_71898, z_71897}, 2))}; invoke(t170185, NM(208), SITE(107081), t170186, uint32_t(1)); }); }); truthy(t170187) ? t170187 : null; });
}
// tent 70973
Value w11707(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72524 = c[0]; Value a2_72525 = c[1]; Value x_72526 = c[2]; Value y_72527 = c[3]; Value m3_72528 = c[4]; Value t_72529 = c[5]; Value line10_72530 = c[6]; 
return ({ const Value t171160 = ({ const Value t171159[] = {K2_72524, a2_72525, x_72526, y_72527, m3_72528, line10_72530}; call(G.pen2_2212, undefined, t171159, uint32_t(6)); }); ({ const Value t171161[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t171162[] = {({ const Value t171163 = get(a2_72525, NM(512), SITE(107621)); truthy(t171163) ? t171163 : TX(12007); })}; call(t_72529, undefined, t171162, uint32_t(1)); })}; invoke(t171160, NM(581), SITE(107622), t171161, uint32_t(2)); }); });
}
// q2 72647
double f11842(double a2_72855, double b_72856, double dx_72857, double dy_72858, double j_72849, Value P15_72841, double i_72848, Value g_72843) { 
double o_72859 = (({ double t172168 = (Jmod((j_72849 + b_72856), num(P15_72841)) * num(P15_72841)); (t172168 + Jmod((i_72848 + a2_72855), num(P15_72841))); }) * 2.0);
return ({ double t172169 = (num(element(g_72843, o_72859)) * dx_72857); (t172169 + (num(element(g_72843, (o_72859 + 1.0))) * dy_72858)); });
}
// fog 73203
Value w11885(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73301 = c[0]; Value seed2_73302 = c[1]; Value ph_73303 = c[2]; 
Value s2_73304 = ({ const Value t172817[] = {seed2_73302, Value(5.0)}; call(G.hash_268, undefined, t172817, uint32_t(2)); }); Value s22_73305 = ({ const Value t172818[] = {seed2_73302, Value(6.0)}; call(G.hash_268, undefined, t172818, uint32_t(2)); });
return Value(function(w11886, "", 2, {s2_73304, ph_73303, s22_73305, W9_73301}, 2));
}
// DOM8 73887
Value w11922(const Call& c) { (void)c;      
return Value((!equal(Value(kindOf(globalOr(NM(5)))), TX(0)) && equal(Value(kindOf(get(global(NM(5), SITE(108573)), NM(41), SITE(108574)))), TX(543))));
}
// function 74169
Value w11943(const Call& c) { (void)c;   const Value q2_73640 = c.fn->held_()[0];  Value e_73647 = c[0]; Value i_73648 = c[1]; 
return Value((std::fabs((num(e_73647) - num(element(get(q2_73640, NM(3169), SITE(109028)), i_73648)))) < 5.0));
}
// xAt 76462
Value f12084(Value h4_74402, Value K2_74370, Value q2_74371, Value time_74377, Value z_74379) { Globals& G = *now_; 
return ({ const Value t176235 = K2_74370; ({ const Value t176236[] = {({ Value t176246 = ({ Value t176242 = ({ Value t176237 = get(q2_74371, NM(477), SITE(111403)); add(t176237, Value(((num(get(q2_74371, NM(1965), SITE(111404))) * num(h4_74402)) * 0.55))); }); add(t176242, Value(({ double t176241 = (22.0 * num(({ const Value t176238[] = {Value(7.0), Value(1.0), Value(({ double t176239 = (num(h4_74402) / 120.0); (t176239 + (num(time_74377) * 0.16)); }))}; call(G.noise_269, undefined, t176238, uint32_t(3)); }))); (t176241 * num(({ const Value t176240[] = {h4_74402, Value(0.0), Value(80.0)}; call(G.ease_267, undefined, t176240, uint32_t(3)); }))); }))); }); add(t176246, Value(({ double t176245 = (6.0 * std::sin(({ double t176243 = (num(h4_74402) / 38.0); (t176243 - (num(time_74377) * 1.3)); }))); (t176245 * num(({ const Value t176244[] = {h4_74402, Value(0.0), Value(40.0)}; call(G.ease_267, undefined, t176244, uint32_t(3)); }))); }))); }), z_74379}; invoke(t176235, NM(592), SITE(111405), t176236, uint32_t(2)); }); });
}
// function 76763
Value w12113(const Call& c) { (void)c;     Value p_74577 = c[0]; 
return ({ const Value t176576 = ({ const Value t176574 = p_74577; ({ const Value t176575[] = {TX(1)}; invoke(t176574, NM(20), SITE(111711), t176575, uint32_t(1)); }); }); ({ const Value t176577[] = {Value(function(w12114, "", 1, {}, 2))}; invoke(t176576, NM(16), SITE(111712), t176577, uint32_t(1)); }); });
}
// function 77080
Value w12137(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K2_74840 = c.fn->held_()[0]; const Value q2_74875 = c.fn->held_()[1];   
return ({ const Value t177120 = get(self, NM(110), SITE(112177)); ({ const Value t177121[] = {K2_74840, q2_74875}; invoke(t177120, NM(3230), SITE(112178), t177121, uint32_t(2)); }); });
}
// function 77604
Value w12173(const Call& c) { (void)c;   const Value x_75386 = c.fn->held_()[0];  Value p_75387 = c[0]; Value i_75388 = c[1]; 
return (truthy(i_75388) ? ({ const Value t177916 = x_75386; ({ const Value t177917[] = {element(p_75387, 0.0), element(p_75387, 1.0)}; invoke(t177916, NM(276), SITE(112829), t177917, uint32_t(2)); }); }) : ({ const Value t177918 = x_75386; ({ const Value t177919[] = {element(p_75387, 0.0), element(p_75387, 1.0)}; invoke(t177918, NM(326), SITE(112830), t177919, uint32_t(2)); }); }));
}
// function 78076
Value w12222(const Call& c) { (void)c;     Value p2_75586 = c[0]; 
return ({ const Value t178450 = p2_75586; ({ const Value t178451[] = {Value(0.0), Value(0.0), Value(0.33), Value(0.02), TX(12133), TX(12134)}; invoke(t178450, NM(61), SITE(113129), t178451, uint32_t(6)); }); });
}
// plate4 78185
Value w12232(const Call& c) { (void)c;     Value p_75625 = c[0]; Value lines7_75626 = c[1]; Value t178615 = c[2]; if (t178615.undef()) t178615 = Value(object()); Value s2_75627 = t178615; 
Value w_75628 = ({ const Value t178616 = get(s2_75627, NM(4), SITE(113221)); truthy(t178616) ? t178616 : Value(0.74); }); Value h4_75629 = ({ const Value t178617 = get(s2_75627, NM(140), SITE(113222)); truthy(t178617) ? t178617 : Value(0.3); });
(void)({ const Value t178618 = p_75625; ({ const Value t178619[] = {Value(0.0), Value(0.0), w_75628, h4_75629, ({ const Value t178620 = get(s2_75627, NM(186), SITE(113223)); truthy(t178620) ? t178620 : TX(12175); }), ({ const Value t178621 = get(s2_75627, NM(68), SITE(113224)); truthy(t178621) ? t178621 : TX(12176); }), Value(0.015), Value(0.014)}; invoke(t178618, NM(61), SITE(113225), t178619, uint32_t(8)); }); });
for (Walk t178622(listed({Value(0.03), Value((num(w_75628) - 0.03))})); t178622.next();) { Value a2_75630 = t178622.now();
(void)({ const Value t178623 = p_75625; ({ const Value t178624[] = {a2_75630, Value((num(h4_75629) - 0.03)), Value(0.009), TX(12177), Value(0.0)}; invoke(t178623, NM(171), SITE(113226), t178624, uint32_t(5)); }); });
}
(void)({ const Value t178625 = lines7_75626; ({ const Value t178626[] = {Value(function(w12233, "", 1, {p_75625, w_75628}, 2))}; invoke(t178625, NM(21), SITE(113227), t178626, uint32_t(1)); }); });
return undefined;
}
// plume 79390
Value w12358(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_76020 = c[0]; Value X_76021 = c[1]; Value z_76022 = c[2]; Value v_76023 = c[3]; Value ds_76024 = c[4]; Value much2_76025 = c[5]; Value col_76026 = c[6]; Value dir_76027 = c[7]; Value wide4_76028 = c[8]; Value first4_76029 = c[9]; 
Value rnd5_76030 = get(self, NM(1383), SITE(113623)); double a2_76031 = std::fabs(num(v_76023)); double q2_76032 = (num(({ const Value t179408[] = {Value(((a2_76031 - 2.0) / 13.0))}; call(G.clamp10_2523, undefined, t179408, uint32_t(1)); })) * num(much2_76025)); Value e_76033 = ({ const Value t179411 = ({ const Value t179409 = get(self, NM(3003), SITE(113624)); ({ const Value t179410[] = {add(TX(2592), who3_76020)}; invoke(t179409, NM(75), SITE(113625), t179410, uint32_t(1)); }); }); truthy(t179411) ? t179411 : listed({call(rnd5_76030, undefined, nullptr, uint32_t(0)), call(rnd5_76030, undefined, nullptr, uint32_t(0))}); });
if ((q2_76032 <= 0.0)) {
return undefined;
}
(void)({ const Value t179412 = e_76033; const Value t179413 = Value(0.0); const Value t179414 = element(t179412, t179413); const Value t179415 = add(t179414, Value(((3.2 * num(ds_76024)) * q2_76032))); put(t179412, t179413, t179415); t179415; });
(void)({ const Value t179416 = e_76033; const Value t179417 = Value(1.0); const Value t179418 = element(t179416, t179417); const Value t179419 = add(t179418, Value((((0.42 + (6.0 / Jmax(12.0, a2_76031))) * num(ds_76024)) * q2_76032))); put(t179416, t179417, t179419); t179419; });
(void)({ const Value t179420 = get(self, NM(3003), SITE(113626)); ({ const Value t179421[] = {add(TX(2592), who3_76020), e_76033}; invoke(t179420, NM(76), SITE(113627), t179421, uint32_t(2)); }); });
Value put7_76035 = Value(function(w12360, "put7", 1, {X_76021, dir_76027, rnd5_76030, ds_76024, col_76026, self}, 2));
{ double n3_76039 = f12359(0.0, e_76033, rnd5_76030);
for (; (({ const double t179423 = n3_76039; n3_76039 = (t179423 - 1.0); t179423; }) > 0.0); ) {
(void)({ const Value t179424[] = {made(SHAPE(1877), {add(z_76022, Value(({ double t179425 = ((less(call(rnd5_76030, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * num(wide4_76028)); (t179425 * (0.8 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))); }))), Value((num(v_76023) * (0.1 + (0.25 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value(({ double t179427 = (0.5 + (0.9 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))); (t179427 * num(({ const Value t179426[] = {Value((a2_76031 / 22.0)), Value(0.4), Value(1.3)}; call(G.clamp10_2523, undefined, t179426, uint32_t(3)); }))); })), Value((Jmin(0.9, (15.0 / a2_76031)) * (0.7 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.26 + (0.16 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((0.95 * (0.75 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.1 * a2_76031)), Value(1.6)})}; call(put7_76035, undefined, t179424, uint32_t(1)); });
} }
if (!truthy(first4_76029)) {
{ double n3_76040 = f12359(1.0, e_76033, rnd5_76030);
for (; (({ const double t179429 = n3_76040; n3_76040 = (t179429 - 1.0); t179429; }) > 0.0); ) {
(void)({ const Value t179430[] = {made(SHAPE(1877), {add(z_76022, Value((((num(call(rnd5_76030, undefined, nullptr, uint32_t(0))) - 0.5) * num(wide4_76028)) * 2.4))), Value((num(v_76023) * (0.12 + (0.2 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.7 + (0.8 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((3.2 + (2.6 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((0.4 + (0.2 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0)))))), Value((0.8 * (0.75 + (0.5 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))), Value((0.085 * a2_76031)), Value((2.0 + (1.2 * num(call(rnd5_76030, undefined, nullptr, uint32_t(0))))))})}; call(put7_76035, undefined, t179430, uint32_t(1)); });
} }
}
return undefined;
}
// pieces 79598
Value w12382(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76224 = c[0]; 
if (!truthy(lengthOf(get(self, NM(117), SITE(113983)), SITE(113984)))) {
return Value(array());
}
const Value t179871 = K2_76224; needObject(t179871); Value box11_76225 = get(t179871, NM(476), SITE(113985)); Value right2_76226 = get(t179871, NM(595), SITE(113986)); Value PX_76227 = get(t179871, NM(592), SITE(113987)); Value PY_76228 = get(t179871, NM(593), SITE(113988)); Value world_76229 = get(t179871, NM(500), SITE(113989)); Value f3_76230 = get(t179871, NM(116), SITE(113990)); Value dz_76231 = get(t179871, NM(587), SITE(113991)); Value css12_76232 = get(t179871, NM(555), SITE(113992)); Value mixc18_76233 = get(t179871, NM(556), SITE(113993)); Value L5_76234 = get(t179871, NM(207), SITE(113994)); Value c2_76235 = get(t179871, NM(186), SITE(113995)); Value WHITE36_76236 = get(t179871, NM(1225), SITE(113996)); Value BLACK23_76237 = get(t179871, NM(1226), SITE(113997)); Value H7_76238 = get(world_76229, NM(42), SITE(113998)); Value rows6_76239 = construct(global(NM(679), SITE(113999)), nullptr, uint32_t(0));
for (Walk t179872(get(self, NM(117), SITE(114000))); t179872.next();) { Value p_76240 = t179872.now();
{
double k_76241 = Jround((num(get(p_76240, NM(493), SITE(114001))) / 1.2));
(void)({ const Value t179880 = ({ const Value t179879 = ({ const Value t179873 = rows6_76239; ({ const Value t179874[] = {Value(k_76241)}; invoke(t179873, NM(75), SITE(114002), t179874, uint32_t(1)); }); }); truthy(t179879) ? t179879 : ({ const Value t179877 = ({ const Value t179875 = rows6_76239; ({ const Value t179876[] = {Value(k_76241), Value(array())}; invoke(t179875, NM(76), SITE(114003), t179876, uint32_t(2)); }); }); ({ const Value t179878[] = {Value(k_76241)}; invoke(t179877, NM(75), SITE(114004), t179878, uint32_t(1)); }); }); }); ({ const Value t179881[] = {p_76240}; invoke(t179880, NM(2), SITE(114005), t179881, uint32_t(1)); }); });
}
}
return ({ const Value t179883 = ({ Arr* t179882 = array(1); spread(t179882, rows6_76239); Value{t179882}; }); ({ const Value t179884[] = {Value(function(w12383, "", 1, {f3_76230, dz_76231, PX_76227, PY_76228, H7_76238, box11_76225, right2_76226, c2_76235, css12_76232, mixc18_76233, K2_76224, L5_76234, WHITE36_76236, BLACK23_76237}, 2))}; invoke(t179883, NM(16), SITE(114006), t179884, uint32_t(1)); }); });
}
// function 81768
Value w12506(const Call& c) { (void)c;   const Value f3_76944 = c.fn->held_()[0];  Value __76945 = c[0]; Value i_76946 = c[1]; 
return ({ const Value t181230[] = {add(i_76946, Value(1.0))}; call(f3_76944, undefined, t181230, uint32_t(1)); });
}
// malga 87202
Value w12560(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77319 = c[0]; Value i_77320 = c[1]; Value T6_77321 = c[2]; 
Value P15_77322 = f477(K2_77319, T6_77321, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t182178 = T6_77321; ({ const Value t182179[] = {Value(1.0)}; invoke(t182178, NM(61), SITE(115359), t182179, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_77323 = listed({Value(118.0), Value(86.0), Value(62.0)});
(void)({ const Value t182180 = P15_77322; ({ const Value t182181[] = {Value(0.0), Value((-0.4)), Value(30.0), Value(3.2), Value(4.4), G.STONE2_2696, listed({Value(128.0), Value(112.0), Value(98.0)}), Value(0.0), Value(0.9)}; invoke(t182180, NM(282), SITE(115360), t182181, uint32_t(9)); }); });
(void)({ const Value t182182 = P15_77322; ({ const Value t182183[] = {Value(0.0), Value(1.4), Value(30.0), Value(2.0), wood5_77323, Value(false)}; invoke(t182182, NM(476), SITE(115361), t182183, uint32_t(6)); }); });
(void)({ const Value t182184 = P15_77322; ({ const Value t182185[] = {Value(2.0), Value(0.6), Value(6.0), Value(1.0), Value(4.6), Value(0.0), Value(1.0), Value(1.0), get(i_77320, NM(492), SITE(115362))}; invoke(t182184, NM(569), SITE(115363), t182185, uint32_t(9)); }); });
(void)({ const Value t182186 = P15_77322; ({ const Value t182187[] = {Value((-24.0)), Value((-0.4)), Value(17.0), Value(5.0), Value(4.6), listed({Value(204.0), Value(196.0), Value(178.0)}), listed({Value(118.0), Value(96.0), Value(80.0)}), Value(0.0), Value(1.0)}; invoke(t182186, NM(282), SITE(115364), t182187, uint32_t(9)); }); });
(void)({ const Value t182188 = P15_77322; ({ const Value t182189[] = {Value((-24.0)), Value(2.8), Value(17.0), Value(2.4), wood5_77323}; invoke(t182188, NM(476), SITE(115365), t182189, uint32_t(5)); }); });
(void)({ const Value t182190 = P15_77322; ({ const Value t182191[] = {Value((-22.0)), Value(3.2), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.1), add(get(i_77320, NM(492), SITE(115366)), Value(1.0))}; invoke(t182190, NM(569), SITE(115367), t182191, uint32_t(9)); }); });
(void)({ const Value t182192 = P15_77322; ({ const Value t182193[] = {Value((-22.0)), Value(0.8), Value(4.0), Value(1.0), Value(4.0), Value(0.0), Value(1.0), Value(1.2), add(get(i_77320, NM(492), SITE(115368)), Value(2.0))}; invoke(t182192, NM(569), SITE(115369), t182193, uint32_t(9)); }); });
(void)({ const Value t182194 = P15_77322; ({ const Value t182195[] = {Value((-20.4)), Value((-0.4)), Value(1.1), Value(2.4), listed({Value(92.0), Value(64.0), Value(46.0)})}; invoke(t182194, NM(476), SITE(115370), t182195, uint32_t(5)); }); });
(void)({ const Value t182196 = P15_77322; ({ const Value t182197[] = {Value(13.4), Value((-0.4)), Value(2.4), Value(3.0), listed({Value(84.0), Value(60.0), Value(44.0)})}; invoke(t182196, NM(476), SITE(115371), t182197, uint32_t(5)); }); });
(void)({ const Value t182198 = P15_77322; ({ const Value t182199[] = {Value((-12.0)), Value(10.0), Value(0.3), Value(1.8), Value(9.0), Value(0.4), Value(7.0)}; invoke(t182198, NM(573), SITE(115372), t182199, uint32_t(7)); }); });
(void)({ const Value t182200 = P15_77322; ({ const Value t182201[] = {listed({listed({listed({Value(34.0), Value(0.0)}), listed({Value(34.0), Value(7.0)})})}), get(P15_77322, NM(190), SITE(115373)), Value(0.9)}; invoke(t182200, NM(210), SITE(115374), t182201, uint32_t(3)); }); });
(void)({ const Value t182202 = P15_77322; ({ const Value t182203[] = {listed({listed({Value(34.0), Value(7.0)}), listed({Value(36.2), Value(6.8)}), listed({Value(36.2), Value(5.4)}), listed({Value(34.0), Value(5.5)})}), listed({Value(70.0), Value(130.0), Value(84.0)}), Value(false)}; invoke(t182202, NM(562), SITE(115375), t182203, uint32_t(3)); }); });
{ double e_77324 = 0.0;
for (; (e_77324 < 4.0); (e_77324 = (e_77324 + 1.0))) {
(void)({ const Value t182205 = P15_77322; ({ const Value t182206[] = {Value(((-5.0) + (e_77324 * 9.0))), Value((-0.4)), Value(5.0), Value(0.9), listed({Value(150.0), Value(112.0), Value(76.0)}), Value(false)}; invoke(t182205, NM(476), SITE(115376), t182206, uint32_t(6)); }); });
} }
if (less(get(K2_77319, NM(613), SITE(115377)), Value(0.3), 0)) {
(void)({ Value t182208; t182208 = ({ const Value t182209 = K2_77319; const Value t182210 = get(t182209, NM(1570), SITE(115378)); if (t182210.none()) goto L182207; ({ const Value t182211[] = {made(SHAPE(1890), {get(i_77320, NM(103), SITE(115379)), get(i_77320, NM(493), SITE(115380)), Value(double(i32(num(get(i_77320, NM(492), SITE(115381)))) & i32(4095.0))), get(T6_77321, NM(61), SITE(115382))}), TX(11685), made(SHAPE(1115), {Value(5.0)})}; call(t182210, t182209, t182211, uint32_t(3)); }); }); L182207: t182208; });
}
return undefined;
}
// function 87707
Value w12614(const Call& c) { (void)c;     Value a2_77685 = c[0]; Value b_77686 = c[1]; 
return Value(({ Value t183213 = element(b_77686, 0.0); (num(t183213) - num(element(a2_77685, 0.0))); }));
}
// outside3 87986
Value w12641(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77803 = c[0]; Value P15_77804 = c[1]; Value w_77805 = c[2]; Value r4_77806 = c[3]; 
double lit8_77807 = ({ Value t183582 = ({ const Value t183577 = get(K2_77803, NM(207), SITE(116254)); ({ const Value t183578[] = {({ const Value t183579[] = {Value(14.0)}; call(r4_77806, undefined, t183579, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t183577, NM(220), SITE(116255), t183578, uint32_t(4)); }); }); (num(t183582) * ((({ Value t183581 = get(K2_77803, NM(488), SITE(116256)); less(t183581, add(Value(21.5), ({ const Value t183580[] = {Value(15.0)}; call(r4_77806, undefined, t183580, uint32_t(1)); })), 1); }) || less(get(K2_77803, NM(488), SITE(116257)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t183583 = P15_77804; ({ const Value t183584[] = {Value((num(w_77805) * 0.08)), Value(0.35), Value((num(w_77805) * 0.52)), Value(1.95), ({ const Value t183585 = K2_77803; ({ const Value t183586[] = {({ const Value t183587 = K2_77803; ({ const Value t183588[] = {({ const Value t183589 = get(K2_77803, NM(207), SITE(116258)); ({ const Value t183590[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t183589, NM(193), SITE(116259), t183590, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit8_77807))}; invoke(t183587, NM(556), SITE(116260), t183588, uint32_t(3)); }); })}; invoke(t183585, NM(555), SITE(116261), t183586, uint32_t(1)); }); })}; invoke(t183583, NM(476), SITE(116262), t183584, uint32_t(5)); }); });
(void)({ const Value t183591 = P15_77804; ({ const Value t183592[] = {listed({listed({listed({Value((num(w_77805) * 0.34)), Value(0.35)}), listed({Value((num(w_77805) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t183591, NM(210), SITE(116263), t183592, uint32_t(3)); }); });
{ double e_77808 = 0.0;
for (; (e_77808 < 3.0); (e_77808 = (e_77808 + 1.0))) {
(void)({ const Value t183594 = P15_77804; ({ const Value t183595[] = {Value((num(w_77805) * (0.14 + (0.15 * e_77808)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t183598 = G.SUITS__2730; element(t183598, Jmod(double(i32(({ double t183597 = e_77808; (t183597 + (num(({ const Value t183596[] = {Value(34.0)}; call(r4_77806, undefined, t183596, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t183594, NM(564), SITE(116264), t183595, uint32_t(6)); }); });
} }
(void)({ const Value t183599 = P15_77804; ({ const Value t183600[] = {Value((num(w_77805) * 0.34)), Value(1.3), Value((num(w_77805) * 0.5)), G.WARM4_1157, Value((0.26 * lit8_77807))}; invoke(t183599, NM(572), SITE(116265), t183600, uint32_t(5)); }); });
if (less(get(get(K2_77803, NM(207), SITE(116266)), NM(630), SITE(116267)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t183601[] = {K2_77803}; call(G.snowy_2718, undefined, t183601, uint32_t(1)); }))) {
{
double a2_77809 = (num(w_77805) * 0.12);
(void)({ const Value t183602 = P15_77804; ({ const Value t183603[] = {listed({listed({listed({Value(a2_77809), Value(0.95)}), listed({Value((a2_77809 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_77809), Value(0.0)}), listed({Value(a2_77809), Value(0.95)})}), listed({listed({Value((a2_77809 + 2.8)), Value(0.0)}), listed({Value((a2_77809 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t183602, NM(210), SITE(116268), t183603, uint32_t(3)); }); });
(void)({ const Value t183604 = P15_77804; ({ const Value t183605[] = {({ const Value t183606 = global(NM(122), SITE(116269)); ({ const Value t183607[] = {made(SHAPE(6), {Value(8.0)}), Value(function(w12642, "", 2, {Value(a2_77809)}, 2))}; invoke(t183606, NM(123), SITE(116270), t183607, uint32_t(2)); }); }), ({ Value t183609 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t183609, double(i32((num(({ const Value t183608[] = {Value(30.0)}; call(r4_77806, undefined, t183608, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t183604, NM(210), SITE(116271), t183605, uint32_t(3)); }); });
for (Walk t183610(listed({listed({Value(3.4), ({ Value t183613 = G.SUITS__2730; element(t183613, double(i32((num(({ const Value t183612[] = {Value(31.0)}; call(r4_77806, undefined, t183612, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t183615 = G.SUITS__2730; element(t183615, double(i32((num(({ const Value t183614[] = {Value(32.0)}; call(r4_77806, undefined, t183614, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t183610.next();) { const Value t183611 = listOf(t183610.now()); Value e_77812 = element(t183611, 0.0); Value q2_77813 = element(t183611, 1.0);
{
(void)({ const Value t183616 = P15_77804; ({ const Value t183617[] = {add(Value(a2_77809), e_77812), Value(0.82), Value(0.17), Value(0.82), q2_77813}; invoke(t183616, NM(564), SITE(116272), t183617, uint32_t(5)); }); });
}
}
}
} else {
{ double e_77814 = 0.0;
for (; (e_77814 < 3.0); (e_77814 = (e_77814 + 1.0))) {
{
double a2_77815 = ({ double t183619 = (num(w_77805) * 0.12); (t183619 + (e_77814 * 1.5)); });
for (Walk t183620(listed({Value(0.0), Value(1.02)})); t183620.next();) { Value b_77816 = t183620.now();
(void)({ const Value t183621 = P15_77804; ({ const Value t183622[] = {add(Value(a2_77815), b_77816), Value(0.35), Value(0.34), null}; invoke(t183621, NM(349), SITE(116273), t183622, uint32_t(4)); }); });
}
(void)({ const Value t183623 = P15_77804; ({ const Value t183624[] = {listed({listed({listed({Value(a2_77815), Value(0.35)}), listed({Value((a2_77815 + 0.36)), Value(0.84)}), listed({Value((a2_77815 + 0.84)), Value(0.88)}), listed({Value((a2_77815 + 0.46)), Value(0.36)}), listed({Value(a2_77815), Value(0.35)})}), listed({listed({Value((a2_77815 + 1.02)), Value(0.35)}), listed({Value((a2_77815 + 0.84)), Value(0.88)}), listed({Value((a2_77815 + 0.8)), Value(1.04)}), listed({Value((a2_77815 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_77815 + 0.46)), Value(0.36)}), listed({Value((a2_77815 + 0.3)), Value(1.0)})})}), ({ Value t183627 = G.SUITS__2730; element(t183627, Jmod(double(i32(({ double t183626 = e_77814; (t183626 + (num(({ const Value t183625[] = {Value(33.0)}; call(r4_77806, undefined, t183625, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t183623, NM(210), SITE(116274), t183624, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// cheesefire 88903
Value w12752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78256 = c[0]; Value q2_78257 = c[1]; Value T6_78258 = c[2]; 
Value P15_78259 = f477(K2_78256, T6_78258, undefined);
(void)({ const Value t184395 = P15_78259; ({ const Value t184396[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.4)}), listed({Value(0.0), Value(2.4)}), listed({Value(0.0), Value(1.6)})})}), listed({Value(110.0), Value(86.0), Value(64.0)}), Value(1.6)}; invoke(t184395, NM(210), SITE(116762), t184396, uint32_t(3)); }); });
(void)({ const Value t184397 = P15_78259; ({ const Value t184398[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.9)), Value(0.9)}), listed({Value((-0.5)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.9), Value(0.9)}), listed({Value(0.8), Value(1.5)})}), listed({Value(196.0), Value(120.0), Value(74.0)})}; invoke(t184397, NM(562), SITE(116763), t184398, uint32_t(2)); }); });
(void)({ const Value t184399 = P15_78259; ({ const Value t184400[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.3), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t184399, NM(476), SITE(116764), t184400, uint32_t(5)); }); });
(void)({ const Value t184401 = P15_78259; ({ const Value t184402[] = {Value(0.0), Value(0.3), Value(2.2), listed({Value(255.0), Value(150.0), Value(70.0)}), Value(0.3), Value(0.2)}; invoke(t184401, NM(572), SITE(116765), t184402, uint32_t(6)); }); });
for (Walk t184403(listed({listed({Value(0.42), Value(0.5), listed({Value(232.0), Value(112.0), Value(44.0)})}), listed({Value(0.24), Value(0.34), listed({Value(255.0), Value(196.0), Value(96.0)})})})); t184403.next();) { const Value t184404 = listOf(t184403.now()); Value w_78260 = element(t184404, 0.0); Value h4_78261 = element(t184404, 1.0); Value q3_78262 = element(t184404, 2.0);
{
double f3_78263 = (0.08 * std::sin(({ double t184405 = (num(get(K2_78256, NM(502), SITE(116766))) * 9.0); (t184405 + (num(w_78260) * 20.0)); })));
(void)({ const Value t184406 = P15_78259; ({ const Value t184407[] = {listed({listed({Value((-num(w_78260))), Value(0.06)}), listed({Value(((-num(w_78260)) * 0.8)), Value((num(h4_78261) * 0.55))}), listed({Value(((-num(w_78260)) * 0.35)), Value((num(h4_78261) * 0.4))}), listed({Value(f3_78263), h4_78261}), listed({Value((num(w_78260) * 0.4)), Value((num(h4_78261) * 0.45))}), listed({Value((num(w_78260) * 0.85)), Value(((num(h4_78261) * 0.7) + f3_78263))}), listed({w_78260, Value(0.06)})}), ({ const Value t184408 = K2_78256; ({ const Value t184409[] = {q3_78262, Value(0.9)}; invoke(t184408, NM(555), SITE(116767), t184409, uint32_t(2)); }); }), Value(false)}; invoke(t184406, NM(562), SITE(116768), t184407, uint32_t(3)); }); });
}
}
(void)({ const Value t184410 = P15_78259; ({ const Value t184411[] = {Value(0.0), Value(1.7), Value(0.12), Value(0.9), Value(5.0), Value(0.35), Value(7.0)}; invoke(t184410, NM(573), SITE(116769), t184411, uint32_t(7)); }); });
(void)({ const Value t184412 = P15_78259; ({ const Value t184413[] = {Value(2.0), Value(0.7), Value(2.6), Value(0.12), listed({Value(150.0), Value(116.0), Value(80.0)})}; invoke(t184412, NM(476), SITE(116770), t184413, uint32_t(5)); }); });
(void)({ const Value t184414 = P15_78259; ({ const Value t184415[] = {listed({listed({listed({Value(2.2), Value(0.0)}), listed({Value(2.2), Value(0.7)})}), listed({listed({Value(4.4), Value(0.0)}), listed({Value(4.4), Value(0.7)})})}), get(P15_78259, NM(190), SITE(116771)), Value(1.0)}; invoke(t184414, NM(210), SITE(116772), t184415, uint32_t(3)); }); });
{ double e_78264 = 0.0;
for (; (e_78264 < 3.0); (e_78264 = (e_78264 + 1.0))) {
{ double u_78265 = 0.0;
for (; (u_78265 < 2.0); (u_78265 = (u_78265 + 1.0))) {
(void)({ const Value t184418 = P15_78259; ({ const Value t184419[] = {Value((2.1 + (e_78264 * 0.82))), Value((0.84 + (u_78265 * 0.24))), Value(0.72), Value(0.2), listed({Value(216.0), Value(178.0), Value(96.0)})}; invoke(t184418, NM(476), SITE(116773), t184419, uint32_t(5)); }); });
} }
} }
if (truthy(({ const Value t184420[] = {K2_78256}; call(G.out4_2789, undefined, t184420, uint32_t(1)); }))) {
{
(void)({ const Value t184421[] = {K2_78256, q2_78257, Value(1.3), made(SHAPE(1906), {TX(1076), Value((-1.0)), TX(1389)})}; call(G.one6_2792, undefined, t184421, uint32_t(4)); });
(void)({ const Value t184422[] = {K2_78256, q2_78257, Value(5.4), made(SHAPE(276), {Value((-1.0)), TX(511)}), Value(1.0)}; call(G.one6_2792, undefined, t184422, uint32_t(5)); });
(void)({ const Value t184423 = K2_78256; ({ const Value t184424[] = {add(get(q2_78257, NM(103), SITE(116774)), Value(6.3)), get(q2_78257, NM(493), SITE(116775)), ({ const Value t184425[] = {K2_78256, get(q2_78257, NM(495), SITE(116776))}; call(G.kids_1166, undefined, t184425, uint32_t(2)); })}; invoke(t184423, NM(505), SITE(116777), t184424, uint32_t(3)); }); });
}
}
return undefined;
}
// r4 88938
Value f12755(double a2_78281, double b_78282, double t_78277, double up6_78276) { 
return listed({Value(((0.5 + (a2_78281 * std::cos(t_78277))) - (b_78282 * std::sin(t_78277)))), Value(((up6_78276 + ((a2_78281 * std::sin(t_78277)) * 0.8)) + ((b_78282 * std::cos(t_78277)) * 0.8)))});
}
// X 89601
Value f12819(Value a2_78525, Value x_78517, Value m3_78519, Value dir_78521) { 
return add(x_78517, Value(((num(a2_78525) * num(m3_78519)) * num(dir_78521))));
}
Value w12819(const Call& c) { (void)c; const Value x_78517 = c.fn->held_()[0]; const Value m3_78519 = c.fn->held_()[1]; const Value dir_78521 = c.fn->held_()[2]; return Value(f12819(c[0], x_78517, m3_78519, dir_78521)); }
// plain3 89771
Value w12844(const Call& c) { (void)c;     Value g_78668 = c[0]; Value lite_78669 = c[1]; 
(void)({ const Value t185218 = lite_78669; set(g_78668, NM(1542), t185218, SITE(117242)); t185218; });
return g_78668;
}
// d 90852
Value f12920(Value q2_79137, Value K2_79124, Value L5_79130) { 
return ({ const Value t186784 = K2_79124; ({ const Value t186785[] = {({ const Value t186786 = K2_79124; ({ const Value t186787[] = {({ const Value t186788 = L5_79130; ({ const Value t186789[] = {({ const Value t186790 = K2_79124; ({ const Value t186791[] = {q2_79137}; invoke(t186790, NM(1594), SITE(118192), t186791, uint32_t(1)); }); })}; invoke(t186788, NM(193), SITE(118193), t186789, uint32_t(1)); }); }), get(L5_79130, NM(104), SITE(118194)), Value((0.2 * num(get(L5_79130, NM(65), SITE(118195)))))}; invoke(t186786, NM(556), SITE(118196), t186787, uint32_t(3)); }); })}; invoke(t186784, NM(555), SITE(118197), t186785, uint32_t(1)); }); });
}
// function 91154
Value w12965(const Call& c) { (void)c;   const Value a2_79385 = c.fn->held_()[0];  Value e_79386 = c[0]; 
return listed({listed({Value((num(a2_79385) - (std::cos((num(e_79386) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_79386) * 0.785)) * 0.6)))}), listed({add(a2_79385, Value((std::cos((num(e_79386) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_79386) * 0.785)) * 0.6)))})});
}
// function 91394
Value w12979(const Call& c) { (void)c;     Value a2_79442 = c[0]; 
return listed({listed({a2_79442, Value(0.0)}), listed({a2_79442, Value(2.7)})});
}
// highland 91481
Value w12997(const Call& c) { Globals& G = *now_; (void)c;     Value X_79530 = c[0]; Value z_79531 = c[1]; Value base11_79532 = c[2]; Value k_79533 = c[3]; Value sd_79534 = c[4]; 
double off3_79535 = Jmax(0.0, (num(z_79531) - 36.0)); Value R6_79536 = ({ const Value t187781[] = {sd_79534, add(Value(1430.0), k_79533), Value((num(X_79530) / ((num(z_79531) * 0.9) + 320.0)))}; call(G.noise_269, undefined, t187781, uint32_t(3)); }); Value q2_79537 = ({ const Value t187782[] = {sd_79534, add(Value(1440.0), k_79533), Value((num(X_79530) / ((num(z_79531) * 0.2) + 60.0)))}; call(G.noise_269, undefined, t187782, uint32_t(3)); });
if (less(z_79531, Value(1200.0), 0)) {
return Value(({ Value t187785 = ({ Value t187783 = add(base11_79532, Value((off3_79535 * (0.03 + (0.06 * num(R6_79536)))))); add(t187783, Value(((1.0 + (off3_79535 * 0.01)) * num(q2_79537)))); }); (num(t187785) - (2.0 * num(({ const Value t187784[] = {Value(off3_79535), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t187784, uint32_t(3)); })))); }));
}
return ({ Value t187786 = add(base11_79532, Value((less(z_79531, Value(2500.0), 0) ? (120.0 + (90.0 * num(R6_79536))) : (less(z_79531, Value(5000.0), 0) ? (270.0 + (170.0 * num(R6_79536))) : (420.0 + (330.0 * num(R6_79536))))))); add(t187786, Value((16.0 * num(q2_79537)))); });
}
// r4 92122
Value f13047(Value n3_79736, Value sd_79723, Value key7_79720, Box* i_79728) { Globals& G = *now_; 
return ({ const Value t188076[] = {sd_79723, add(key7_79720, n3_79736), i_79728->v}; call(G.hash_268, undefined, t188076, uint32_t(3)); });
}
Value w13047(const Call& c) { (void)c; const Value sd_79723 = c.fn->held_()[0]; const Value key7_79720 = c.fn->held_()[1]; Box* i_79728 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f13047(c[0], sd_79723, key7_79720, i_79728)); }
// day6 93375
Value w13111(const Call& c) { (void)c;     Value K2_79895 = c[0]; 
return Value((less(get(get(K2_79895, NM(207), SITE(119105)), NM(630), SITE(119106)), Value((-3.0)), 1) && less(get(get(K2_79895, NM(501), SITE(119107)), NM(489), SITE(119108)), Value(0.3), 0)));
}
// slotgate 93720
Value w13154(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80170 = c[0]; Value i_80171 = c[1]; Value T6_80172 = c[2]; 
Value P15_80173 = ({ const Value t188921[] = {K2_80170, T6_80172, made(SHAPE(272), {Value((less(({ const Value t188922 = T6_80172; ({ const Value t188923[] = {Value(1.0)}; invoke(t188922, NM(61), SITE(119462), t188923, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t188921, uint32_t(3)); }); Value s2_80174 = get(i_80171, NM(492), SITE(119463)); Value top3_80175 = listed({listed({Value((-46.0)), Value((-3.0))})});
{ double e_80176 = 0.0;
for (; (e_80176 <= 26.0); (e_80176 = (e_80176 + 1.0))) {
{
double u_80177 = (e_80176 / 26.0);
(void)({ const Value t188925 = top3_80175; ({ const Value t188926[] = {listed({Value(((-62.0) + (124.0 * u_80177))), Value(({ double t188933 = ({ double t188931 = ({ double t188929 = ({ double t188927 = (11.0 + (3.0 * std::sin(num(add(Value((u_80177 * 7.0)), s2_80174))))); (t188927 + (2.4 * std::sin(((u_80177 * 17.0) + (num(s2_80174) * 2.0))))); }); (t188929 * num(({ const Value t188928[] = {Value(u_80177), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t188928, uint32_t(3)); }))); }); (t188931 * (1.0 - num(({ const Value t188930[] = {Value(u_80177), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t188930, uint32_t(3)); })))); }); (t188933 + (1.1 * num(({ const Value t188932[] = {s2_80174, Value(e_80176)}; call(G.hash_268, undefined, t188932, uint32_t(2)); })))); }))})}; invoke(t188925, NM(2), SITE(119464), t188926, uint32_t(1)); }); });
}
} }
(void)({ const Value t188934 = top3_80175; ({ const Value t188935[] = {listed({Value(68.0), Value((-3.0))})}; invoke(t188934, NM(2), SITE(119465), t188935, uint32_t(1)); }); });
(void)({ const Value t188936[] = {K2_80170, P15_80173, top3_80175, listed({Value(198.0), Value(108.0), Value(74.0)}), Value(8.0), Value(0.26)}; call(G.beds_2990, undefined, t188936, uint32_t(6)); });
(void)({ const Value t188937 = get(K2_80170, NM(186), SITE(119466)); invoke(t188937, NM(35), SITE(119467), nullptr, uint32_t(0)); });
(void)({ const Value t188938 = P15_80173; ({ const Value t188939[] = {({ const Value t188940 = top3_80175; ({ const Value t188941[] = {Value(function(w13155, "", 1, {}, 2))}; invoke(t188940, NM(16), SITE(119468), t188941, uint32_t(1)); }); })}; invoke(t188938, NM(314), SITE(119469), t188939, uint32_t(1)); }); });
(void)({ const Value t188942 = get(K2_80170, NM(186), SITE(119470)); invoke(t188942, NM(121), SITE(119471), nullptr, uint32_t(0)); });
(void)({ const Value t188943 = P15_80173; ({ const Value t188944[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-2.4)), Value(4.0)}), listed({Value((-0.6)), Value(7.0)}), listed({Value((-1.4)), Value(11.0)}), listed({Value(0.6), Value(11.6)}), listed({Value(1.5), Value(7.6)}), listed({Value(0.7), Value(4.4)}), listed({Value(1.9), Value(0.0)})}), listed({Value(74.0), Value(38.0), Value(40.0)}), Value(false)}; invoke(t188943, NM(562), SITE(119472), t188944, uint32_t(3)); }); });
(void)({ const Value t188945 = P15_80173; ({ const Value t188946[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-1.1)), Value(4.0)}), listed({Value(0.4), Value(7.0)}), listed({Value((-0.3)), Value(9.8)}), listed({Value(0.1), Value(9.8)}), listed({Value(1.0), Value(7.0)}), listed({Value((-0.1)), Value(4.0)}), listed({Value(0.6), Value(0.0)})}), ({ const Value t188947 = K2_80170; ({ const Value t188948[] = {({ const Value t188949 = get(K2_80170, NM(207), SITE(119473)); ({ const Value t188950[] = {listed({Value(244.0), Value(160.0), Value(96.0)})}; invoke(t188949, NM(193), SITE(119474), t188950, uint32_t(1)); }); }), Value((0.3 + (0.4 * num(get(get(K2_80170, NM(207), SITE(119475)), NM(576), SITE(119476))))))}; invoke(t188947, NM(555), SITE(119477), t188948, uint32_t(2)); }); }), Value(false)}; invoke(t188945, NM(562), SITE(119478), t188946, uint32_t(3)); }); });
(void)({ const Value t188951 = get(K2_80170, NM(186), SITE(119479)); invoke(t188951, NM(40), SITE(119480), nullptr, uint32_t(0)); });
(void)({ const Value t188952[] = {K2_80170, i_80171, Value((num(get(i_80171, NM(493), SITE(119481))) - 1.0)), listed({listed({Value((-17.0)), TX(1735), TX(12602)}), listed({Value((-24.0)), TX(1735), TX(12602)}), listed({Value(16.0), TX(11712), TX(12839)})})}; call(G.cars2_2985, undefined, t188952, uint32_t(4)); });
(void)({ const Value t188953[] = {K2_80170, i_80171, Value((num(get(i_80171, NM(493), SITE(119482))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(298), {TX(1075), Value(1.0)})}), listed({Value((-3.6)), made(SHAPE(1948), {Value(1.0), Value(1.0)})}), listed({Value((-2.4)), made(SHAPE(276), {Value(1.0), TX(511)})}), listed({Value(2.6), made(SHAPE(1947), {TX(1413), Value((-1.0)), Value(2.0)})}), listed({Value(5.4), made(SHAPE(272), {Value((-1.0))})}), listed({Value(6.4), made(SHAPE(1949), {Value((-1.0)), Value(0.72)})})})}; call(G.people3_2984, undefined, t188953, uint32_t(4)); });
(void)({ const Value t188954 = P15_80173; ({ const Value t188955[] = {Value((-11.0)), Value(0.0), Value(0.15), Value(2.0), listed({Value(120.0), Value(100.0), Value(80.0)})}; invoke(t188954, NM(476), SITE(119483), t188955, uint32_t(5)); }); });
(void)({ const Value t188956 = P15_80173; ({ const Value t188957[] = {Value((-12.4)), Value(1.4), Value(3.0), Value(1.0), listed({Value(70.0), Value(100.0), Value(104.0)})}; invoke(t188956, NM(476), SITE(119484), t188957, uint32_t(5)); }); });
(void)({ const Value t188958 = P15_80173; ({ const Value t188959[] = {TX(12840), Value((-10.9)), Value(1.65), Value(0.7)}; invoke(t188958, NM(39), SITE(119485), t188959, uint32_t(4)); }); });
return undefined;
}
// function 93971
Value w13175(const Call& c) { (void)c;   const Value K2_80313 = c.fn->held_()[0]; const Value i_80314 = c.fn->held_()[1];  Value X_80320 = c[0]; 
return ({ const Value t189371 = get(K2_80313, NM(104), SITE(119749)); ({ const Value t189372[] = {X_80320, Value((num(get(i_80314, NM(493), SITE(119750))) - 1.0))}; invoke(t189371, NM(81), SITE(119751), t189372, uint32_t(2)); }); });
}
// beaverpond 94200
Value w13196(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80438 = c[0]; Value i_80439 = c[1]; Value T6_80440 = c[2]; 
Value P15_80441 = ({ const Value t189751[] = {K2_80438, T6_80440}; call(G.kit3_2978, undefined, t189751, uint32_t(2)); }); Value sky3_80442 = ({ const Value t189752 = K2_80438; ({ const Value t189753[] = {({ const Value t189754 = K2_80438; ({ const Value t189755[] = {get(get(K2_80438, NM(207), SITE(119993)), NM(579), SITE(119994)), get(get(K2_80438, NM(207), SITE(119995)), NM(104), SITE(119996)), Value(0.4)}; invoke(t189754, NM(556), SITE(119997), t189755, uint32_t(3)); }); })}; invoke(t189752, NM(555), SITE(119998), t189753, uint32_t(1)); }); });
(void)({ const Value t189756 = P15_80441; ({ const Value t189757[] = {listed({listed({Value((-34.0)), Value((-0.4))}), listed({Value((-28.0)), Value(1.1)}), listed({Value((-4.0)), Value(1.7)}), listed({Value(22.0), Value(1.3)}), listed({Value(32.0), Value((-0.2))}), listed({Value(20.0), Value((-1.4))}), listed({Value((-20.0)), Value((-1.6))})}), sky3_80442}; invoke(t189756, NM(562), SITE(119999), t189757, uint32_t(2)); }); });
(void)({ const Value t189758 = P15_80441; ({ const Value t189759[] = {listed({listed({listed({Value((-26.0)), Value(1.05)}), listed({Value((-6.0)), Value(1.6)}), listed({Value(20.0), Value(1.25)})})}), ({ const Value t189760 = K2_80438; ({ const Value t189761[] = {listed({Value(92.0), Value(112.0), Value(66.0)})}; invoke(t189760, NM(584), SITE(120000), t189761, uint32_t(1)); }); }), Value(1.6)}; invoke(t189758, NM(210), SITE(120001), t189759, uint32_t(3)); }); });
{ double e_80443 = 0.0;
for (; (e_80443 < 26.0); (e_80443 = (e_80443 + 1.0))) {
{
double a2_80444 = ((-33.0) + (e_80443 * 2.5));
(void)({ const Value t189763 = P15_80441; ({ const Value t189764[] = {listed({listed({listed({Value((a2_80444 - 1.6)), Value(((-1.5) + (0.7 * num(({ const Value t189765[] = {Value(e_80443), Value(3.0)}; call(G.hash_268, undefined, t189765, uint32_t(2)); })))))}), listed({Value((a2_80444 + 1.8)), Value(((-0.7) + (0.9 * num(({ const Value t189766[] = {Value(e_80443), Value(4.0)}; call(G.hash_268, undefined, t189766, uint32_t(2)); })))))})})}), (truthy(double(i32(e_80443) & i32(1.0))) ? listed({Value(136.0), Value(112.0), Value(86.0)}) : listed({Value(110.0), Value(90.0), Value(70.0)})), Value(Jmax(1.2, (0.2 * num(get(P15_80441, NM(302), SITE(120002))))))}; invoke(t189763, NM(210), SITE(120003), t189764, uint32_t(3)); }); });
}
} }
(void)({ const Value t189767 = P15_80441; ({ const Value t189768[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-1.6)), Value(1.9)}), listed({Value(0.4), Value(2.5)}), listed({Value(2.4), Value(1.8)}), listed({Value(4.0), Value(0.5)})}), listed({Value(122.0), Value(98.0), Value(74.0)})}; invoke(t189767, NM(562), SITE(120004), t189768, uint32_t(2)); }); });
(void)({ const Value t189769 = P15_80441; ({ const Value t189770[] = {listed({listed({listed({Value((-2.4)), Value(0.7)}), listed({Value(1.0), Value(2.3)})}), listed({listed({Value((-1.0)), Value(0.7)}), listed({Value(2.4), Value(1.7)})}), listed({listed({Value(0.6), Value(0.6)}), listed({Value((-1.0)), Value(1.9)})})}), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(1.0)}; invoke(t189769, NM(210), SITE(120005), t189770, uint32_t(3)); }); });
for (Walk t189771(listed({listed({Value((-20.0)), Value(5.0)}), listed({Value((-15.0)), Value(7.5)}), listed({Value(12.0), Value(6.0)}), listed({Value(18.0), Value(4.4)})})); t189771.next();) { const Value t189772 = listOf(t189771.now()); Value a2_80445 = element(t189772, 0.0); Value h4_80446 = element(t189772, 1.0);
(void)({ const Value t189773 = P15_80441; ({ const Value t189774[] = {listed({listed({listed({a2_80445, Value(0.3)}), listed({add(a2_80445, Value(0.2)), h4_80446})}), listed({listed({add(a2_80445, Value(0.1)), Value((num(h4_80446) * 0.6))}), listed({add(a2_80445, Value(1.0)), Value((num(h4_80446) * 0.75))})})}), listed({Value(168.0), Value(160.0), Value(146.0)}), Value(1.3)}; invoke(t189773, NM(210), SITE(120006), t189774, uint32_t(3)); }); });
}
if ((less(get(get(K2_80438, NM(207), SITE(120007)), NM(630), SITE(120008)), Value((-8.0)), 1) && less(get(K2_80438, NM(613), SITE(120009)), Value(0.4), 0))) {
{
Value q2_80447 = ({ const Value t189775[] = {K2_80438, Value(7.0), Value(0.5), ({ const Value t189776 = T6_80440; ({ const Value t189777[] = {Value(3.0)}; invoke(t189776, NM(61), SITE(120010), t189777, uint32_t(1)); }); })}; call(G.toFro_1164, undefined, t189775, uint32_t(4)); }); Value a2_80448 = add(get(q2_80447, NM(7), SITE(120011)), Value(3.0));
(void)({ const Value t189778 = P15_80441; ({ const Value t189779[] = {listed({listed({Value((num(a2_80448) - 0.5)), Value(0.9)}), listed({Value((num(a2_80448) - 0.2)), Value(1.15)}), listed({add(a2_80448, Value(0.4)), Value(1.12)}), listed({add(a2_80448, Value(0.5)), Value(0.92)})}), listed({Value(90.0), Value(66.0), Value(48.0)}), Value(false)}; invoke(t189778, NM(562), SITE(120012), t189779, uint32_t(3)); }); });
(void)({ const Value t189780 = P15_80441; ({ const Value t189781[] = {listed({listed({listed({Value((num(a2_80448) - (0.5 * num(get(q2_80447, NM(370), SITE(120013)))))), Value(0.9)}), listed({Value((num(a2_80448) - (4.0 * num(get(q2_80447, NM(370), SITE(120014)))))), Value(0.8)})})}), ({ const Value t189782 = K2_80438; ({ const Value t189783[] = {({ const Value t189784 = K2_80438; ({ const Value t189785[] = {get(get(K2_80438, NM(207), SITE(120015)), NM(104), SITE(120016)), G.WHITE3_1156, Value((0.5 * num(get(get(K2_80438, NM(207), SITE(120017)), NM(576), SITE(120018)))))}; invoke(t189784, NM(556), SITE(120019), t189785, uint32_t(3)); }); }), Value(0.4)}; invoke(t189782, NM(555), SITE(120020), t189783, uint32_t(2)); }); }), Value(1.0)}; invoke(t189780, NM(210), SITE(120021), t189781, uint32_t(3)); }); });
}
}
return undefined;
}
// huntlodge 94233
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80456 = c[0]; Value i_80457 = c[1]; Value T6_80458 = c[2]; 
(void)({ const Value t189813[] = {K2_80456, i_80457, Value(function(w13199, "", 0, {K2_80456, T6_80458, i_80457}, 2))}; call(G.rooted_2987, undefined, t189813, uint32_t(3)); });
(void)({ const Value t189814[] = {K2_80456, i_80457, Value(Jmax(53.0, (num(get(i_80457, NM(493), SITE(120039))) - 5.0))), listed({listed({Value((-18.0)), TX(1735), element(G.PAINT_2988, 0.0)}), listed({Value((-11.0)), TX(186), element(G.PAINT_2988, 3.0)}), listed({Value(15.0), TX(1735), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t189814, uint32_t(4)); });
return undefined;
}
// roadcrew 96087
Value w13408(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81646 = c[0]; Value q2_81647 = c[1]; Value T6_81648 = c[2]; 
Value P15_81649 = f477(K2_81646, T6_81648, undefined); bool stop2_81650 = (std::sin(num(({ double t192878 = (num(get(K2_81646, NM(502), SITE(121941))) * 0.12); add(Value(t192878), get(q2_81647, NM(495), SITE(121942))); }))) > 0.0);
(void)({ const Value t192879[] = {K2_81646, q2_81647, Value((-7.0)), TX(12971), Value(7.6), TX(12972)}; call(G.lying2_3009, undefined, t192879, uint32_t(6)); });
{ double e_81651 = 0.0;
for (; (e_81651 < 4.0); (e_81651 = (e_81651 + 1.0))) {
(void)({ const Value t192881 = P15_81649; ({ const Value t192882[] = {listed({listed({Value(((-2.0) + (e_81651 * 1.7))), Value(0.0)}), listed({Value(((-1.8) + (e_81651 * 1.7))), Value(0.75)}), listed({Value(((-1.6) + (e_81651 * 1.7))), Value(0.0)})}), listed({Value(226.0), Value(100.0), Value(40.0)})}; invoke(t192881, NM(562), SITE(121943), t192882, uint32_t(2)); }); });
} }
(void)({ const Value t192883[] = {K2_81646, q2_81647, Value(5.0), made(SHAPE(1998), {Value(1.0), Value(4.0), TX(12931), TX(12973)})}; call(G.one7_3004, undefined, t192883, uint32_t(4)); });
(void)({ const Value t192884 = P15_81649; ({ const Value t192885[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(2.0)})})}), get(P15_81649, NM(190), SITE(121944)), Value(1.1)}; invoke(t192884, NM(210), SITE(121945), t192885, uint32_t(3)); }); });
(void)({ const Value t192886 = P15_81649; ({ const Value t192887[] = {Value(5.4), Value(2.2), Value(0.36), (stop2_81650 ? listed({Value(196.0), Value(44.0), Value(40.0)}) : listed({Value(226.0), Value(120.0), Value(40.0)}))}; invoke(t192886, NM(349), SITE(121946), t192887, uint32_t(4)); }); });
(void)({ const Value t192888[] = {K2_81646, q2_81647, Value(0.4), made(SHAPE(2012), {TX(1076), TX(1077), Value((-1.0)), Value(4.0), TX(12931), TX(12973)}), Value(1.0)}; call(G.one7_3004, undefined, t192888, uint32_t(5)); });
(void)({ const Value t192889[] = {K2_81646, q2_81647, Value(2.0), made(SHAPE(1997), {Value((-1.0)), TX(1074), Value(4.0), TX(12931), TX(12973)}), Value(2.0)}; call(G.one7_3004, undefined, t192889, uint32_t(5)); });
return undefined;
}
// function 96380
Value w13438(const Call& c) { (void)c;     Value u_81844 = c[0]; 
return listed({Value((-num(f13434((58.0 + (num(u_81844) * 92.0)))))), Value((58.0 + (num(u_81844) * 92.0)))});
}
// plain4 97020
Value w13481(const Call& c) { (void)c;     const Value t194116 = c[0]; needObject(t194116); Value t194117 = get(t194116, NM(450), SITE(122713)); if (t194117.undef()) t194117 = Value(420.0); Value near15_82108 = t194117; Value t194118 = get(t194116, NM(57), SITE(122714)); if (t194118.undef()) t194118 = Value(1000.0); Value far8_82109 = t194118; Value t194119 = get(t194116, NM(1795), SITE(122715)); if (t194119.undef()) t194119 = Value(0.016); Value fan2_82110 = t194119; Value t194120 = get(t194116, NM(4), SITE(122716)); if (t194120.undef()) t194120 = Value(9000.0); Value w_82111 = t194120; Value t194121 = get(t194116, NM(92), SITE(122717)); if (t194121.undef()) t194121 = Value(1.0); Value rough_82112 = t194121; Value t194122 = get(t194116, NM(271), SITE(122718)); if (t194122.undef()) t194122 = Value(0.0); Value side8_82113 = t194122; Value t194123 = get(t194116, NM(3308), SITE(122719)); if (t194123.undef()) t194123 = Value(0.0); Value crag2_82114 = t194123; 
return Value(function(w13482, "", 5, {side8_82113, rough_82112, fan2_82110, crag2_82114, near15_82108, far8_82109, w_82111}, 2));
}
// species 97273
Value w13489(const Call& c) { (void)c;     Value r4_82140 = c[0]; 
return (less(r4_82140, Value(0.4), 0) ? listed({TX(12632), Value(0.8), Value(2.0)}) : (less(r4_82140, Value(0.6), 0) ? listed({TX(12634), Value(0.6), Value(1.4)}) : (less(r4_82140, Value(0.74), 0) ? listed({TX(12993), Value(2.2), Value(4.0)}) : (less(r4_82140, Value(0.86), 0) ? listed({TX(12633), Value(0.8), Value(1.6)}) : listed({TX(542), Value(0.7), Value(2.6)})))));
}
// stick2 97431
Value w13498(const Call& c) { (void)c;     Value x02_82154 = c[0]; Value y02_82155 = c[1]; Value x12_82156 = c[2]; Value y12_82157 = c[3]; Value w0_82158 = c[4]; Value t194157 = c[5]; if (t194157.undef()) t194157 = w0_82158; Value w1_82159 = t194157; 
double d_82160 = ({ const double t194159 = ({ double t194158 = (num(x12_82156) - num(x02_82154)); Jhypot(t194158, (num(y12_82157) - num(y02_82155))); }); truthy(t194159) ? t194159 : 1.0; }); double a2_82161 = ((-(num(y12_82157) - num(y02_82155))) / d_82160); double b_82162 = ((num(x12_82156) - num(x02_82154)) / d_82160);
return listed({listed({add(x02_82154, Value((a2_82161 * num(w0_82158)))), add(y02_82155, Value((b_82162 * num(w0_82158))))}), listed({add(x12_82156, Value((a2_82161 * num(w1_82159)))), add(y12_82157, Value((b_82162 * num(w1_82159))))}), listed({Value((num(x12_82156) - (a2_82161 * num(w1_82159)))), Value((num(y12_82157) - (b_82162 * num(w1_82159))))}), listed({Value((num(x02_82154) - (a2_82161 * num(w0_82158)))), Value((num(y02_82155) - (b_82162 * num(w0_82158))))})});
}
// flamingos 98149
Value w13627(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82720 = c[0]; Value q2_82721 = c[1]; Value T6_82722 = c[2]; 
const Value t194930 = K2_82720; needObject(t194930); Value c2_82723 = get(t194930, NM(186), SITE(123055)); Value L5_82724 = get(t194930, NM(207), SITE(123056)); Value e_82725 = Value(array());
{ double j_82727 = 0.0;
for (; (j_82727 <= 24.0); (j_82727 = (j_82727 + 1.0))) {
{
double a2_82728 = ({ double t194932 = (j_82727 / 24.0); (t194932 * G.TAU39_3084); }); Value X_82729 = ({ Value t194934 = get(q2_82721, NM(103), SITE(123057)); add(t194934, Value((std::cos(a2_82728) * ({ double t194933 = (21.0 + (3.0 * std::sin(num(add(Value((a2_82728 * 3.0)), get(q2_82721, NM(495), SITE(123058))))))); (t194933 + (2.0 * std::sin(((a2_82728 * 5.0) + (num(get(q2_82721, NM(495), SITE(123059))) * 2.0))))); })))); }); Value z_82730 = ({ Value t194935 = add(get(q2_82721, NM(493), SITE(123060)), Value(1.6)); add(t194935, Value((std::sin(a2_82728) * (4.2 + (0.7 * std::sin(num(add(Value((a2_82728 * 4.0)), get(q2_82721, NM(495), SITE(123061)))))))))); });
(void)({ const Value t194936 = e_82725; ({ const Value t194937[] = {listed({({ const Value t194938 = K2_82720; ({ const Value t194939[] = {X_82729, z_82730}; invoke(t194938, NM(592), SITE(123062), t194939, uint32_t(2)); }); }), ({ const Value t194940 = K2_82720; ({ const Value t194941[] = {({ const Value t194942 = get(K2_82720, NM(104), SITE(123063)); ({ const Value t194943[] = {X_82729, z_82730}; invoke(t194942, NM(81), SITE(123064), t194943, uint32_t(2)); }); }), z_82730}; invoke(t194940, NM(593), SITE(123065), t194941, uint32_t(2)); }); })})}; invoke(t194936, NM(2), SITE(123066), t194937, uint32_t(1)); }); });
}
} }

(void)f13628(({ const Value t194944 = K2_82720; ({ const Value t194945[] = {({ const Value t194946 = K2_82720; ({ const Value t194947[] = {({ const Value t194948 = K2_82720; ({ const Value t194949[] = {get(L5_82724, NM(13), SITE(123067)), get(L5_82724, NM(579), SITE(123068)), Value(0.7)}; invoke(t194948, NM(556), SITE(123069), t194949, uint32_t(3)); }); }), get(L5_82724, NM(104), SITE(123070)), Value(0.3)}; invoke(t194946, NM(556), SITE(123071), t194947, uint32_t(3)); }); }), Value(0.9)}; invoke(t194944, NM(555), SITE(123072), t194945, uint32_t(2)); }); }), c2_82723, e_82725);
(void)({ Value t194951 = ({ const Value t194950[] = {T6_82722, Value(1.0), Value(9.0), Value(18.0)}; call(G.some_3098, undefined, t194950, uint32_t(4)); }); f2981(K2_82720, q2_82721, T6_82722, TX(1244), t194951, 30.0, made(SHAPE(2026), {Value(1.0), Value(0.1)})); });
return undefined;
}
// waterhole 98719
Value w13700(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83125 = c[0]; Value i_83126 = c[1]; Value T6_83127 = c[2]; 
if (!truthy(({ const Value t196157[] = {K2_83125, i_83126, Value((-50.0)), Value(50.0)}; call(G.wide2_3118, undefined, t196157, uint32_t(4)); }))) {
return undefined;
}
const Value t196158 = K2_83125; needObject(t196158); Value c2_83128 = get(t196158, NM(186), SITE(123828)); Value y_83129 = add(({ const Value t196159 = get(K2_83125, NM(104), SITE(123829)); ({ const Value t196160[] = {get(i_83126, NM(103), SITE(123830)), get(i_83126, NM(493), SITE(123831))}; invoke(t196159, NM(81), SITE(123832), t196160, uint32_t(2)); }); }), Value(0.1));
(void)({ const Value t196161 = c2_83128; invoke(t196161, NM(119), SITE(123833), nullptr, uint32_t(0)); });
(void)({ const Value t196162 = c2_83128; ({ const Value t196163[] = {get(T6_83127, NM(477), SITE(123834)), ({ const Value t196164 = K2_83125; ({ const Value t196165[] = {y_83129, get(i_83126, NM(493), SITE(123835))}; invoke(t196164, NM(593), SITE(123836), t196165, uint32_t(2)); }); }), Value((40.0 * num(get(T6_83127, NM(302), SITE(123837))))), Value(7.0), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t196162, NM(324), SITE(123838), t196163, uint32_t(7)); }); });
(void)({ const Value t196172 = ({ const Value t196166 = K2_83125; ({ const Value t196167[] = {({ const Value t196168 = K2_83125; ({ const Value t196169[] = {get(i_83126, NM(493), SITE(123839)), ({ const Value t196170 = get(K2_83125, NM(207), SITE(123840)); ({ const Value t196171[] = {listed({Value(206.0), Value(182.0), Value(142.0)})}; invoke(t196170, NM(193), SITE(123841), t196171, uint32_t(1)); }); })}; invoke(t196168, NM(372), SITE(123842), t196169, uint32_t(2)); }); }), Value(0.75)}; invoke(t196166, NM(555), SITE(123843), t196167, uint32_t(2)); }); }); set(c2_83128, NM(27), t196172, SITE(123844)); t196172; });
(void)({ const Value t196173 = c2_83128; invoke(t196173, NM(204), SITE(123845), nullptr, uint32_t(0)); });
(void)({ const Value t196174[] = {K2_83125, i_83126, Value((-26.0)), Value(26.0), Value((num(get(i_83126, NM(493), SITE(123846))) - 6.0)), add(get(i_83126, NM(493), SITE(123847)), Value(9.0)), y_83129}; call(G.flatWater_3123, undefined, t196174, uint32_t(7)); });
(void)({ const Value t196175[] = {K2_83125, Value(({ Value t196176 = get(T6_83127, NM(477), SITE(123848)); (num(t196176) - (14.0 * num(get(T6_83127, NM(302), SITE(123849))))); })), ({ const Value t196177 = K2_83125; ({ const Value t196178[] = {y_83129, get(i_83126, NM(493), SITE(123850))}; invoke(t196177, NM(593), SITE(123851), t196178, uint32_t(2)); }); }), Value((3.0 * num(get(T6_83127, NM(302), SITE(123852)))))}; call(G.ripple_3124, undefined, t196175, uint32_t(4)); });
Value late3_83130 = ({ const Value t196179 = get(K2_83125, NM(207), SITE(123853)); ({ const Value t196180[] = {({ const Value t196181 = T6_83127; ({ const Value t196182[] = {Value(7.0)}; invoke(t196181, NM(61), SITE(123854), t196182, uint32_t(1)); }); }), Value((-1.5)), Value((-4.0)), Value(2.0)}; invoke(t196179, NM(220), SITE(123855), t196180, uint32_t(4)); }); });
(void)({ const Value t196183[] = {K2_83125, late3_83130, Value(function(w13703, "", 0, {T6_83127, K2_83125, i_83126}, 2))}; call(G.show_3082, undefined, t196183, uint32_t(3)); });
(void)({ const Value t196184[] = {K2_83125, Value((1.0 - num(late3_83130))), Value(function(w13704, "", 0, {T6_83127, K2_83125, i_83126}, 2))}; call(G.show_3082, undefined, t196184, uint32_t(3)); });
return undefined;
}
// deadpan 99213
Value w13750(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83426 = c[0]; Value i_83427 = c[1]; Value T6_83428 = c[2]; 
if (!truthy(({ const Value t197221[] = {K2_83426, i_83427, Value((-46.0)), Value(46.0)}; call(G.wide2_3118, undefined, t197221, uint32_t(4)); }))) {
return undefined;
}
const Value t197222 = K2_83426; needObject(t197222); Value c2_83429 = get(t197222, NM(186), SITE(124596));
(void)({ const Value t197223 = c2_83429; invoke(t197223, NM(119), SITE(124597), nullptr, uint32_t(0)); });
(void)({ const Value t197224 = c2_83429; ({ const Value t197225[] = {get(T6_83428, NM(477), SITE(124598)), add(get(T6_83428, NM(8), SITE(124599)), Value(1.0)), Value((46.0 * num(get(T6_83428, NM(302), SITE(124600))))), Value(Jmax(3.0, (1.3 * num(get(T6_83428, NM(302), SITE(124601)))))), Value(0.0), Value(0.0), Value(G.TAU39_3084)}; invoke(t197224, NM(324), SITE(124602), t197225, uint32_t(7)); }); });
(void)({ const Value t197228 = ({ const Value t197226 = T6_83428; ({ const Value t197227[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t197226, NM(559), SITE(124603), t197227, uint32_t(1)); }); }); set(c2_83429, NM(27), t197228, SITE(124604)); t197228; });
(void)({ const Value t197229 = c2_83429; invoke(t197229, NM(204), SITE(124605), nullptr, uint32_t(0)); });
{ Box* e_83430 = box(Value(0.0));
for (bool t197230 = false;; t197230 = true) { if (t197230) { e_83430 = box(e_83430->v); (e_83430->v = Value((num(e_83430->v) + 1.0)));
 } if (!less(e_83430->v, Value(7.0), 0)) break;
{
Value P15_83431 = ({ const Value t197231[] = {K2_83426, i_83427, T6_83428, Value(({ double t197234 = ((-38.0) + (num(e_83430->v) * 12.0)); (t197234 + (8.0 * num(({ const Value t197232 = T6_83428; ({ const Value t197233[] = {e_83430->v}; invoke(t197232, NM(61), SITE(124606), t197233, uint32_t(1)); }); })))); }))}; call(G.at9_3117, undefined, t197231, uint32_t(4)); }); double h4_83433 = ({ double t197236 = (3.0 + ({ double t197235 = (4.4 * num(f13751(1.0, i_83427, e_83430))); (t197235 * num(f13751(1.0, i_83427, e_83430))); })); (t197236 + (1.2 * num(f13751(2.0, i_83427, e_83430)))); }); double d_83434 = (less(f13751(3.0, i_83427, e_83430), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_83435 = ({ const Value t197237 = T6_83428; ({ const Value t197238[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t197237, NM(559), SITE(124607), t197238, uint32_t(1)); }); }); double lean6_83436 = ((num(f13751(4.0, i_83427, e_83430)) - 0.5) * 1.5); Value l_83437 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean6_83436 * 0.3) + (0.2 * d_83434))), Value((h4_83433 * 0.4))}), listed({Value(((lean6_83436 * 0.8) - (0.2 * d_83434))), Value((h4_83433 * 0.74))}), listed({Value(lean6_83436), Value(h4_83433)})})});
{ double b_83439 = 0.0; double nb_83440 = (2.0 + double(i32((num(f13751(5.0, i_83427, e_83430)) * 4.0)) | i32(0.0)));
for (; (b_83439 < nb_83440); (b_83439 = (b_83439 + 1.0))) {
{
double o_83441 = (truthy(double(i32(b_83439) & i32(1.0))) ? (-d_83434) : d_83434); double y02_83442 = (h4_83433 * ({ double t197240 = (0.34 + (0.13 * b_83439)); (t197240 + (0.08 * num(f13751((10.0 + b_83439), i_83427, e_83430)))); })); double x02_83443 = (lean6_83436 * Jpow((y02_83442 / h4_83433), 1.3)); double r12_83444 = ({ double t197241 = (0.9 + (1.5 * num(f13751((20.0 + b_83439), i_83427, e_83430)))); (t197241 * (1.0 - (0.1 * b_83439))); }); double up6_83445 = (h4_83433 * (0.1 + (0.24 * num(f13751((30.0 + b_83439), i_83427, e_83430)))));
(void)({ const Value t197242 = l_83437; ({ const Value t197243[] = {listed({listed({Value(x02_83443), Value(y02_83442)}), listed({Value((x02_83443 + ((o_83441 * r12_83444) * 0.55))), Value((y02_83442 + (up6_83445 * 0.35)))}), listed({Value((x02_83443 + (o_83441 * r12_83444))), Value((y02_83442 + up6_83445))})})}; invoke(t197242, NM(2), SITE(124608), t197243, uint32_t(1)); }); });
if (less(f13751((40.0 + b_83439), i_83427, e_83430), Value(0.6), 0)) {
(void)({ const Value t197244 = l_83437; ({ const Value t197245[] = {listed({listed({Value((x02_83443 + ((o_83441 * r12_83444) * 0.55))), Value((y02_83442 + (up6_83445 * 0.35)))}), listed({Value((x02_83443 + ((o_83441 * r12_83444) * 1.35))), Value((y02_83442 + (up6_83445 * 0.45)))})})}; invoke(t197244, NM(2), SITE(124609), t197245, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t197246 = P15_83431; ({ const Value t197247[] = {listed({element(l_83437, 0.0)}), w_83435, Value(Jmax(1.6, ({ double t197248 = (0.2 + (0.16 * num(f13751(6.0, i_83427, e_83430)))); (t197248 * num(get(P15_83431, NM(302), SITE(124610)))); })))}; invoke(t197246, NM(210), SITE(124611), t197247, uint32_t(3)); }); });
(void)({ const Value t197249 = P15_83431; ({ const Value t197250[] = {({ const Value t197251 = l_83437; ({ const Value t197252[] = {Value(1.0)}; invoke(t197251, NM(74), SITE(124612), t197252, uint32_t(1)); }); }), w_83435, Value(Jmax(1.1, (0.15 * num(get(P15_83431, NM(302), SITE(124613))))))}; invoke(t197249, NM(210), SITE(124614), t197250, uint32_t(3)); }); });
if (less(f13751(7.0, i_83427, e_83430), Value(0.3), 0)) {
(void)({ const Value t197253 = P15_83431; ({ const Value t197254[] = {listed({listed({listed({Value((2.2 * d_83434)), Value(0.15)}), listed({Value((4.6 * d_83434)), Value(0.3)}), listed({Value((5.4 * d_83434)), Value(0.9)})})}), w_83435, Value(Jmax(1.2, (0.2 * num(get(P15_83431, NM(302), SITE(124615))))))}; invoke(t197253, NM(210), SITE(124616), t197254, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t197255 = T6_83428; ({ const Value t197256[] = {Value(3.0)}; invoke(t197255, NM(61), SITE(124617), t197256, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t197257[] = {K2_83426, ({ const Value t197258[] = {K2_83426, get(i_83427, NM(492), SITE(124618)), Value(0.0)}; call(G.day10_3080, undefined, t197258, uint32_t(3)); }), Value(function(w13752, "", 0, {K2_83426, i_83427}, 2))}; call(G.show_3082, undefined, t197257, uint32_t(3)); });
}
return undefined;
}
// roof 99754
Value w13773(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83559 = c[0]; Value i_83560 = c[1]; Value B14_83561 = c[2]; Value T6_83562 = c[3]; Value box11_83563 = c[4]; 
Value k_83564 = ({ const Value t197662[] = {i_83560}; call(G.look2_3130, undefined, t197662, uint32_t(1)); });
if (equal(k_83564, TX(558))) {
{
(void)({ const Value t197663 = G.SIDE3_1324; ({ const Value t197664[] = {K2_83559, i_83560, B14_83561, T6_83562, box11_83563}; invoke(t197663, NM(2426), SITE(124868), t197664, uint32_t(5)); }); });
return undefined;
}
}
Value P15_83565 = ({ const Value t197665[] = {K2_83559, ({ const Value t197666 = B14_83561; ({ const Value t197667[] = {Value(0.0)}; invoke(t197666, NM(477), SITE(124869), t197667, uint32_t(1)); }); }), ({ const Value t197668 = B14_83561; ({ const Value t197669[] = {Value(0.0)}; invoke(t197668, NM(560), SITE(124870), t197669, uint32_t(1)); }); }), get(B14_83561, NM(302), SITE(124871)), get(T6_83562, NM(190), SITE(124872))}; call(G.pen4_2825, undefined, t197665, uint32_t(5)); }); Value F6_83566 = ({ const Value t197670[] = {Value(22.0)}; call(box11_83563, undefined, t197670, uint32_t(1)); }); double y_83567 = 4.5; const Value t197671 = K2_83559; needObject(t197671); Value c2_83569 = get(t197671, NM(186), SITE(124873)); Value L5_83570 = get(t197671, NM(207), SITE(124874));
if (equal(k_83564, TX(1102))) {
{
Value wood5_83577 = f13774(listed({Value(116.0), Value(86.0), Value(64.0)}), K2_83559, T6_83562);
(void)f13776(12.4, listed({Value(120.0), Value(94.0), Value(70.0)}), c2_83569, B14_83561, y_83567, F6_83566, K2_83559, T6_83562, L5_83570);
for (Walk t197672(listed({Value((-11.5)), Value(11.5)})); t197672.next();) { Value a2_83579 = t197672.now();
(void)({ const Value t197673 = P15_83565; ({ const Value t197674[] = {Value((num(a2_83579) - 0.2)), Value(0.0), Value(0.4), Value(y_83567), wood5_83577}; invoke(t197673, NM(476), SITE(124875), t197674, uint32_t(5)); }); });
}
Value l_83578 = listed({listed({Value((-13.6)), Value((y_83567 - 0.35))}), listed({Value((-8.6)), Value((y_83567 + 2.6))}), listed({Value(0.0), Value((y_83567 + 3.5))}), listed({Value(8.6), Value((y_83567 + 2.6))}), listed({Value(13.6), Value((y_83567 - 0.35))})});
{ double e_83580 = 0.0;
for (; (e_83580 <= 26.0); (e_83580 = (e_83580 + 1.0))) {
(void)({ const Value t197676 = l_83578; ({ const Value t197677[] = {listed({Value((13.2 - (e_83580 * 1.02))), Value(((y_83567 - 0.1) - (truthy(double(i32(e_83580) & i32(1.0))) ? 0.2 : 0.0)))})}; invoke(t197676, NM(2), SITE(124876), t197677, uint32_t(1)); }); });
} }
(void)({ const Value t197678 = P15_83565; ({ const Value t197679[] = {l_83578, f13774(listed({Value(176.0), Value(146.0), Value(96.0)}), K2_83559, T6_83562)}; invoke(t197678, NM(562), SITE(124877), t197679, uint32_t(2)); }); });
(void)({ const Value t197680 = P15_83565; ({ const Value t197681[] = {({ const Value t197682 = listed({Value((-11.0)), Value((-7.0)), Value((-3.0)), Value(1.0), Value(5.0), Value(9.0)}); ({ const Value t197683[] = {Value(function(w13777, "", 1, {Value(y_83567)}, 2))}; invoke(t197682, NM(16), SITE(124878), t197683, uint32_t(1)); }); }), ({ const Value t197684 = K2_83559; ({ const Value t197685[] = {G.BLACK10_3087, Value(0.15)}; invoke(t197684, NM(555), SITE(124879), t197685, uint32_t(2)); }); }), Value(0.8)}; invoke(t197680, NM(210), SITE(124880), t197681, uint32_t(3)); }); });
(void)({ const Value t197686 = P15_83565; ({ const Value t197687[] = {listed({listed({Value((-3.0)), Value((y_83567 + 3.1))}), listed({Value((-2.6)), Value((y_83567 + 3.7))}), listed({Value(2.6), Value((y_83567 + 3.7))}), listed({Value(3.0), Value((y_83567 + 3.1))})}), f13774(listed({Value(134.0), Value(104.0), Value(70.0)}), K2_83559, T6_83562)}; invoke(t197686, NM(562), SITE(124881), t197687, uint32_t(2)); }); });
}
} else {
if (equal(k_83564, TX(179))) {
{
(void)f13776(12.4, listed({Value(176.0), Value(172.0), Value(158.0)}), c2_83569, B14_83561, y_83567, F6_83566, K2_83559, T6_83562, L5_83570);
for (Walk t197688(listed({Value((-11.5)), Value(11.5)})); t197688.next();) { Value a2_83583 = t197688.now();
(void)({ const Value t197689 = P15_83565; ({ const Value t197690[] = {Value((num(a2_83583) - 0.16)), Value(0.0), Value(0.32), Value(y_83567), f13774(listed({Value(214.0), Value(206.0), Value(186.0)}), K2_83559, T6_83562)}; invoke(t197689, NM(476), SITE(124882), t197690, uint32_t(5)); }); });
}
(void)({ const Value t197691 = P15_83565; ({ const Value t197692[] = {listed({listed({Value((-13.4)), Value((y_83567 - 0.1))}), listed({Value((-12.2)), Value((y_83567 + 1.5))}), listed({Value(12.2), Value((y_83567 + 1.5))}), listed({Value(13.4), Value((y_83567 - 0.1))})}), f13774(listed({Value(150.0), Value(82.0), Value(62.0)}), K2_83559, T6_83562)}; invoke(t197691, NM(562), SITE(124883), t197692, uint32_t(2)); }); });
Value l_83582 = Value(array());
{ double a2_83584 = (-12.6);
for (; (a2_83584 < 12.8); (void)(a2_83584 = (a2_83584 + 0.9))) {
(void)({ const Value t197694 = l_83582; ({ const Value t197695[] = {listed({listed({Value((a2_83584 * 1.03)), Value(y_83567)}), listed({Value((a2_83584 * 0.95)), Value((y_83567 + 1.45))})})}; invoke(t197694, NM(2), SITE(124884), t197695, uint32_t(1)); }); });
} }
(void)({ const Value t197696 = P15_83565; ({ const Value t197697[] = {l_83582, ({ const Value t197698 = K2_83559; ({ const Value t197699[] = {G.BLACK10_3087, Value(0.16)}; invoke(t197698, NM(555), SITE(124885), t197699, uint32_t(2)); }); }), Value(0.7)}; invoke(t197696, NM(210), SITE(124886), t197697, uint32_t(3)); }); });
}
} else {
{
Value w_83585 = f13774(listed({Value(232.0), Value(224.0), Value(202.0)}), K2_83559, T6_83562); const Value t197701 = listOf(({ const Value t197700[] = {get(K2_83559, NM(500), SITE(124887)), get(i_83560, NM(103), SITE(124888))}; call(G.bandsOf_1310, undefined, t197700, uint32_t(2)); })); Value c0_83586 = element(t197701, 0.0); Value c1_83587 = element(t197701, 1.0);
for (Walk t197702(listed({Value((-11.5)), Value(11.5)})); t197702.next();) { Value a2_83590 = t197702.now();
{
(void)({ const Value t197703 = P15_83565; ({ const Value t197704[] = {Value((num(a2_83590) - 0.3)), Value(0.0), Value(0.6), Value(y_83567), w_83585}; invoke(t197703, NM(476), SITE(124889), t197704, uint32_t(5)); }); });
(void)({ const Value t197705 = P15_83565; ({ const Value t197706[] = {Value((num(a2_83590) - 0.3)), Value(0.0), Value(0.6), Value(1.2), f13774(c0_83586, K2_83559, T6_83562), Value(false)}; invoke(t197705, NM(476), SITE(124890), t197706, uint32_t(6)); }); });
}
}
(void)f13776(13.0, listed({Value(206.0), Value(200.0), Value(184.0)}), c2_83569, B14_83561, y_83567, F6_83566, K2_83559, T6_83562, L5_83570);
(void)({ const Value t197707 = P15_83565; ({ const Value t197708[] = {Value((-13.5)), Value((y_83567 - 0.1)), Value(27.0), Value(1.35), w_83585}; invoke(t197707, NM(476), SITE(124891), t197708, uint32_t(5)); }); });
(void)({ const Value t197709 = P15_83565; ({ const Value t197710[] = {Value((-13.5)), Value((y_83567 - 0.1)), Value(27.0), Value(0.26), f13774(c0_83586, K2_83559, T6_83562), Value(false)}; invoke(t197709, NM(476), SITE(124892), t197710, uint32_t(6)); }); });
(void)({ const Value t197711 = P15_83565; ({ const Value t197712[] = {Value((-13.5)), Value((y_83567 + 1.07)), Value(27.0), Value(0.18), f13774(c1_83587, K2_83559, T6_83562), Value(false)}; invoke(t197711, NM(476), SITE(124893), t197712, uint32_t(6)); }); });
Value fuel2_83588 = ({ const Value t197714 = ({ const Value t197713[] = {get(K2_83559, NM(500), SITE(124894)), get(i_83560, NM(103), SITE(124895)), TX(54)}; call(G.wordAt_998, undefined, t197713, uint32_t(3)); }); truthy(t197714) ? t197714 : TX(13108); }); double wd_83589 = Jmax(5.0, ((num(({ const Value t197715[] = {fuel2_83588}; call(G.wideOf_1006, undefined, t197715, uint32_t(1)); })) * 0.95) + 1.2));
{ double e_83591 = 0.0;
for (; (e_83591 < 18.0); (e_83591 = (e_83591 + 1.0))) {
{
double a2_83592 = ((-13.5) + (1.5 * e_83591));
if ((std::fabs((a2_83592 + 0.75)) > ((wd_83589 / 2.0) + 0.6))) {
(void)({ const Value t197717 = P15_83565; ({ const Value t197718[] = {listed({listed({Value(a2_83592), Value((y_83567 + 0.28))}), listed({Value((a2_83592 + 0.75)), Value((y_83567 + 0.98))}), listed({Value((a2_83592 + 1.5)), Value((y_83567 + 0.28))})}), f13774(({ Value t197719 = listed({c1_83587, listed({Value(220.0), Value(158.0), Value(56.0)}), c0_83586}); element(t197719, Jmod(e_83591, 3.0)); }), K2_83559, T6_83562), Value(false)}; invoke(t197717, NM(562), SITE(124896), t197718, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t197720 = P15_83565; ({ const Value t197721[] = {Value(((-wd_83589) / 2.0)), Value((y_83567 + 0.28)), Value(wd_83589), Value(0.94), w_83585}; invoke(t197720, NM(476), SITE(124897), t197721, uint32_t(5)); }); });
(void)({ const Value t197722 = P15_83565; ({ const Value t197723[] = {fuel2_83588, Value(0.0), Value((y_83567 + 0.5)), ({ const Value t197724[] = {fuel2_83588, Value((wd_83589 - 0.8)), Value(0.72)}; call(G.fitOf_1007, undefined, t197724, uint32_t(3)); }), ({ const Value t197725 = K2_83559; ({ const Value t197726[] = {({ const Value t197727 = K2_83559; ({ const Value t197728[] = {listed({Value(150.0), Value(52.0), Value(36.0)}), G.WARM13_3086, Value((0.5 * num(get(L5_83570, NM(65), SITE(124898)))))}; invoke(t197727, NM(556), SITE(124899), t197728, uint32_t(3)); }); }), Value(0.96)}; invoke(t197725, NM(555), SITE(124900), t197726, uint32_t(2)); }); })}; invoke(t197722, NM(39), SITE(124901), t197723, uint32_t(5)); }); });
}
}
}
if (less(get(L5_83570, NM(65), SITE(124902)), Value(0.01), 1)) {
for (Walk t197729(listed({Value((-8.0)), Value(0.0), Value(8.0)})); t197729.next();) { Value a2_83593 = t197729.now();
(void)({ const Value t197730[] = {K2_83559, ({ const Value t197731 = P15_83565; ({ const Value t197732[] = {a2_83593}; invoke(t197731, NM(477), SITE(124903), t197732, uint32_t(1)); }); }), ({ const Value t197733 = P15_83565; ({ const Value t197734[] = {Value((y_83567 - 0.3))}; invoke(t197733, NM(560), SITE(124904), t197734, uint32_t(1)); }); }), Value((5.0 * num(get(B14_83561, NM(302), SITE(124905))))), G.WARM13_3086, Value((0.34 * num(get(L5_83570, NM(65), SITE(124906)))))}; call(G.glow2_2826, undefined, t197730, uint32_t(6)); });
}
}
return undefined;
}
// function 100466
Value w13873(const Call& c) { (void)c;   const Value K2_83872 = c.fn->held_()[0]; const Value z_83876 = c.fn->held_()[1];  Value X_83889 = c[0]; 
return ({ const Value t198636 = get(K2_83872, NM(104), SITE(125449)); ({ const Value t198637[] = {X_83889, Value((num(z_83876) - 1.4))}; invoke(t198636, NM(81), SITE(125450), t198637, uint32_t(2)); }); });
}
// P26 100513
Value w13877(const Call& c) { (void)c;     Value t_83904 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_83904 : ({ const Value t198692[] = {t_83904}; construct(global(NM(274), SITE(125487)), t198692, uint32_t(1)); }));
}
// palm4 100679
Value w13906(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84052 = c[0]; 
double bend4_84053 = ((num(({ const Value t198916[] = {s2_84052, Value(1.0)}; call(G.hash_268, undefined, t198916, uint32_t(2)); })) - 0.5) * 0.5); Value m3_84054 = Value(array()); double n3_84056 = 7.0; Value bark2_84057 = Value(array());
{ double i_84061 = 0.0;
for (; (i_84061 <= n3_84056); (i_84061 = (i_84061 + 1.0))) {
(void)({ const Value t198918 = bark2_84057; ({ const Value t198919[] = {listed({Value(({ double t198920 = f13907((i_84061 / n3_84056), bend4_84053); (t198920 - (truthy(i_84061) ? 0.011 : 0.02)); })), Value(((i_84061 / n3_84056) * 0.8))})}; invoke(t198918, NM(2), SITE(125617), t198919, uint32_t(1)); }); });
} }
{ double i_84062 = n3_84056;
for (; (i_84062 >= 0.0); (i_84062 = (i_84062 - 1.0))) {
(void)({ const Value t198922 = bark2_84057; ({ const Value t198923[] = {listed({Value(({ double t198924 = f13907((i_84062 / n3_84056), bend4_84053); (t198924 + (truthy(i_84062) ? 0.011 : 0.02)); })), Value(((i_84062 / n3_84056) * 0.8))})}; invoke(t198922, NM(2), SITE(125618), t198923, uint32_t(1)); }); });
} }
(void)({ const Value t198925 = m3_84054; ({ const Value t198926[] = {bark2_84057}; invoke(t198925, NM(2), SITE(125619), t198926, uint32_t(1)); }); });
double k_84058 = (9.0 + double(i32((num(({ const Value t198927[] = {s2_84052, Value(2.0)}; call(G.hash_268, undefined, t198927, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_84063 = 0.0;
for (; (i_84063 < k_84058); (i_84063 = (i_84063 + 1.0))) {
{
double u_84064 = (i_84063 / (k_84058 - 1.0)); Value a2_84065 = ({ Value t198931 = ({ const Value t198929[] = {Value((-0.35)), Value((M_PI + 0.35)), Value(u_84064)}; call(G.mix3_265, undefined, t198929, uint32_t(3)); }); add(t198931, Value((0.14 * (num(({ const Value t198930[] = {s2_84052, Value(i_84063), Value(3.0)}; call(G.hash_268, undefined, t198930, uint32_t(3)); })) - 0.5)))); });
(void)({ const Value t198932 = m3_84054; ({ const Value t198933[] = {({ const Value t198934[] = {Value(f13907(1.0, bend4_84053)), Value(0.8), a2_84065, Value((0.27 + (0.06 * num(({ const Value t198935[] = {s2_84052, Value(i_84063), Value(4.0)}; call(G.hash_268, undefined, t198935, uint32_t(3)); }))))), Value((0.1 + (0.1 * std::fabs(std::cos(num(a2_84065)))))), Value(0.035)}; call(G.frond_3188, undefined, t198934, uint32_t(6)); })}; invoke(t198932, NM(2), SITE(125620), t198933, uint32_t(1)); }); });
}
} }
{ double e_84066 = 0.0;
for (; (e_84066 < 3.0); (e_84066 = (e_84066 + 1.0))) {
(void)({ const Value t198937 = m3_84054; ({ const Value t198938[] = {({ const Value t198939[] = {add(s2_84052, Value(e_84066)), Value(({ double t198940 = f13907(1.0, bend4_84053); (t198940 + ((e_84066 - 1.0) * 0.025)); })), Value(0.775), Value(0.018), Value(0.02), Value(6.0)}; call(G.blob2_3187, undefined, t198939, uint32_t(6)); })}; invoke(t198937, NM(2), SITE(125621), t198938, uint32_t(1)); }); });
} }
Value g_84059 = ({ const Value t198941[] = {m3_84054}; call(G.many3_3183, undefined, t198941, uint32_t(1)); });
(void)({ const Value t198942 = bark2_84057; set(g_84059, NM(52), t198942, SITE(125622)); t198942; });
(void)({ const double t198943 = 14.0; set(g_84059, NM(56), Value(t198943), SITE(125623)); t198943; });
(void)({ const Value t198944 = listed({listed({Value(((bend4_84053 * 0.1) - 0.02)), Value(0.0)}), listed({Value((f13907(1.0, bend4_84053) - 0.02)), Value(0.72)}), listed({Value((f13907(1.0, bend4_84053) - 0.24)), Value(0.68)}), listed({Value((f13907(1.0, bend4_84053) - 0.2)), Value(0.86)}), listed({Value(f13907(1.0, bend4_84053)), Value(1.0)}), listed({Value((f13907(1.0, bend4_84053) + 0.2)), Value(0.88)}), listed({Value((f13907(1.0, bend4_84053) + 0.25)), Value(0.7)}), listed({Value((f13907(1.0, bend4_84053) + 0.02)), Value(0.74)}), listed({Value(0.02), Value(0.0)})}); set(g_84059, NM(57), t198944, SITE(125624)); t198944; });
return g_84059;
}
// banana 100892
Value w13934(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t199207[] = {Value(6.0), ({ const Value t199208[] = {G.banana2_3191}; call(G.mid3_3204, undefined, t199208, uint32_t(1)); })}; call(G.set7_3181, undefined, t199207, uint32_t(2)); });
}
// scoot 102364
Value w14021(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84871 = c[0]; Value X_84872 = c[1]; Value z_84873 = c[2]; Value k_84874 = c[3]; Value t201114 = c[4]; if (t201114.undef()) t201114 = Value(1.0); Value dir_84875 = t201114; 
return ({ const Value t201115 = K2_84871; ({ const Value t201116[] = {made(SHAPE(520), {TX(1614), X_84872, dir_84875, Value(0.0), Value(1.84), ({ Value t201117 = G.BIKES_3237; element(t201117, Jmod(num(k_84874), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), z_84873, (less(z_84873, Value(52.0), 0) ? get(get(K2_84871, NM(500), SITE(126904)), NM(42), SITE(126905)) : Value(function(w14022, "", 1, {K2_84871, z_84873}, 2)))}; invoke(t201115, NM(1596), SITE(126906), t201116, uint32_t(3)); }); });
}
// function 104287
Value w14131(const Call& c) { (void)c;     Value __85711 = c[0]; Value e_85712 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_85712) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_85712) * 4.05))), Value(16.4)})});
}
// S14 104987
Value w14191(const Call& c) { (void)c;     Value w_86234 = c[0]; Value d_86235 = c[1]; Value h4_86236 = c[2]; Value at19_86237 = c[3]; Value m3_86238 = restArgs(c, 4); 
return made(SHAPE(2092), {listed({w_86234, d_86235, h4_86236}), at19_86237, m3_86238});
}
// function 107817
Value w14387(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87246 = c.fn->held_()[0]; const Value x_87247 = c.fn->held_()[1]; const Value e_87248 = c.fn->held_()[2];   
if (less(({ const Value t207584 = S44_87246; ({ const Value t207585[] = {Value(70.0)}; invoke(t207584, NM(61), SITE(130890), t207585, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t207586[] = {get(S44_87246, NM(1195), SITE(130891)), add(get(S44_87246, NM(477), SITE(130892)), x_87247), add(get(S44_87246, NM(493), SITE(130893)), Value(0.4)), Value(double(i32(num(add(get(S44_87246, NM(495), SITE(130894)), e_87248))) & i32(4095.0))), made(SHAPE(272), {Value((less(({ const Value t207587 = S44_87246; ({ const Value t207588[] = {Value(72.0)}; invoke(t207587, NM(61), SITE(130895), t207588, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_3227, undefined, t207586, uint32_t(5)); });
} else {
(void)({ const Value t207589 = S44_87246; ({ const Value t207590[] = {x_87247, made(SHAPE(2066), {Value((-0.4)), Value((less(({ const Value t207591 = S44_87246; ({ const Value t207592[] = {Value(72.0)}; invoke(t207591, NM(61), SITE(130896), t207592, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t207593 = S44_87246; ({ const Value t207594[] = {Value(71.0)}; invoke(t207593, NM(61), SITE(130897), t207594, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1076) : TX(500))}), e_87248}; invoke(t207589, NM(505), SITE(130898), t207590, uint32_t(3)); }); });
}
return undefined;
}
// stalls 108129
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87387 = c[0]; Value t208034 = c[1]; if (t208034.undef()) t208034 = Value(0.9); Value free4_87388 = t208034; 
return f3051(K2_87387, made(SHAPE(2112), {Value(47.0), Value(7.3), free4_87388, Value((less(free4_87388, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w14434, "kinds", 1, {}, 2)), (equal(get(({ Value t208037 = get(K2_87387, NM(646), SITE(131163)); element(t208037, get(({ const Value t208035 = get(K2_87387, NM(500), SITE(131164)); ({ const Value t208036[] = {get(K2_87387, NM(103), SITE(131165))}; invoke(t208035, NM(480), SITE(131166), t208036, uint32_t(1)); }); }), NM(199), SITE(131167))); }), NM(256), SITE(131168)), TX(13219)) ? G.DRAWK_3373 : G.draw4_3362)}));
}
// oysterdock 112660
Value w14776(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89384 = c[0]; Value i_89385 = c[1]; Value T6_89386 = c[2]; 
Value F6_89387 = ({ const Value t213648[] = {K2_89384, i_89385, T6_89386}; call(G.float_3423, undefined, t213648, uint32_t(3)); }); Value P15_89388 = ({ const Value t213649[] = {K2_89384, ({ const Value t213650 = F6_89387; ({ const Value t213651[] = {Value(0.0)}; invoke(t213650, NM(477), SITE(134458), t213651, uint32_t(1)); }); }), ({ const Value t213652 = F6_89387; ({ const Value t213653[] = {Value(1.2)}; invoke(t213652, NM(560), SITE(134459), t213653, uint32_t(1)); }); }), get(F6_89387, NM(302), SITE(134460)), get(T6_89386, NM(49), SITE(134461))}; call(G.pen5_3174, undefined, t213649, uint32_t(5)); }); const Value t213654 = T6_89386; needObject(t213654); Value mat5_89389 = get(t213654, NM(559), SITE(134462)); Value r4_89390 = get(t213654, NM(61), SITE(134463)); Value wood5_89391 = ({ const Value t213655[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_89389, undefined, t213655, uint32_t(1)); }); Value Q6_89392 = ({ const Value t213656[] = {K2_89384, i_89385, T6_89386, add(get(i_89385, NM(493), SITE(134464)), Value(6.0))}; call(G.float_3423, undefined, t213656, uint32_t(4)); });
(void)({ const Value t213657 = P15_89388; ({ const Value t213658[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood5_89391}; invoke(t213657, NM(476), SITE(134465), t213658, uint32_t(5)); }); });
(void)({ const Value t213659 = P15_89388; ({ const Value t213660[] = {({ const Value t213661[] = {P15_89388, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__3524, undefined, t213661, uint32_t(6)); }), wood5_89391, Value(Jmax(1.3, (0.24 * num(get(P15_89388, NM(302), SITE(134466))))))}; invoke(t213659, NM(210), SITE(134467), t213660, uint32_t(3)); }); });
(void)({ const Value t213662[] = {K2_89384, P15_89388, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t213663[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_89389, undefined, t213663, uint32_t(1)); }), ({ const Value t213664[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_89389, undefined, t213664, uint32_t(1)); }), Value(double(i32(num(get(i_89385, NM(492), SITE(134468)))) & i32(1023.0))), made(SHAPE(2129), {Value(3.0), Value(2.0)})}; call(G.cabin_3523, undefined, t213662, uint32_t(10)); });
(void)({ const Value t213665 = P15_89388; ({ const Value t213666[] = {({ Value t213667 = listed({TX(13466), TX(13467), TX(13468)}); element(t213667, Jmod(num(get(i_89385, NM(492), SITE(134469))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t213668[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_89389, undefined, t213668, uint32_t(1)); })}; invoke(t213665, NM(39), SITE(134470), t213666, uint32_t(5)); }); });
(void)({ const Value t213669 = P15_89388; ({ const Value t213670[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t213671[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_89389, undefined, t213671, uint32_t(1)); })}; invoke(t213669, NM(562), SITE(134471), t213670, uint32_t(2)); }); });
{ double e_89393 = 0.0;
for (; (e_89393 < 14.0); (e_89393 = (e_89393 + 1.0))) {
(void)({ const Value t213673 = P15_89388; ({ const Value t213674[] = {Value(((-2.6) + (7.0 * num(({ const Value t213675[] = {Value(e_89393)}; call(r4_89390, undefined, t213675, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t213676[] = {Value((e_89393 + 20.0))}; call(r4_89390, undefined, t213676, uint32_t(1)); }))))), Value(0.2), ({ const Value t213677[] = {(truthy(double(i32(e_89393) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_89389, undefined, t213677, uint32_t(1)); }), Value(false)}; invoke(t213673, NM(349), SITE(134472), t213674, uint32_t(5)); }); });
} }
{ double e_89394 = 0.0;
for (; (e_89394 < 3.0); (e_89394 = (e_89394 + 1.0))) {
{
double x_89395 = (10.0 + (e_89394 * 9.0)); double b_89396 = (0.06 * std::sin(num(({ Value t213679 = get(K2_89384, NM(502), SITE(134473)); add(t213679, Value((e_89394 * 2.0))); })))); Value B14_89397 = ({ const Value t213680[] = {K2_89384, ({ const Value t213681 = Q6_89392; ({ const Value t213682[] = {Value(0.0)}; invoke(t213681, NM(477), SITE(134474), t213682, uint32_t(1)); }); }), ({ const Value t213683 = Q6_89392; ({ const Value t213684[] = {Value(b_89396)}; invoke(t213683, NM(560), SITE(134475), t213684, uint32_t(1)); }); }), get(Q6_89392, NM(302), SITE(134476)), get(Q6_89392, NM(190), SITE(134477))}; call(G.pen5_3174, undefined, t213680, uint32_t(5)); });
(void)({ const Value t213685[] = {K2_89384, B14_89397, Value(x_89395), Value(6.6), ({ const Value t213686[] = {(truthy(double(i32(e_89394) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_89389, undefined, t213686, uint32_t(1)); }), made(SHAPE(574), {Value(0.6)})}; call(G.boat2_3408, undefined, t213685, uint32_t(6)); });
(void)({ const Value t213687 = B14_89397; ({ const Value t213688[] = {Value((x_89395 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t213689[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_89389, undefined, t213689, uint32_t(1)); })}; invoke(t213687, NM(476), SITE(134478), t213688, uint32_t(5)); }); });
if (truthy(({ const bool t213691 = !(e_89394 == 1.0); !t213691 ? Value(t213691) : ({ const Value t213690[] = {K2_89384}; call(G.day13_3489, undefined, t213690, uint32_t(1)); }); }))) {
{
(void)({ const Value t213692[] = {K2_89384, B14_89397, Value((x_89395 - 1.6)), Value(0.7), ({ const Value t213693[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_89389, undefined, t213693, uint32_t(1)); }), ({ const Value t213694[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_89389, undefined, t213694, uint32_t(1)); }), Value(0.0)}; call(G.body_3494, undefined, t213692, uint32_t(7)); });
double s2_89398 = (0.4 * std::sin(({ double t213695 = (num(get(K2_89384, NM(502), SITE(134479))) * 1.4); (t213695 + e_89394); })));
(void)({ const Value t213696 = B14_89397; ({ const Value t213697[] = {listed({listed({listed({Value((x_89395 - 1.5)), Value(1.6)}), listed({Value((x_89395 - 4.6)), Value(((-0.3) + (s2_89398 * 0.2)))})}), listed({listed({Value((x_89395 - 1.7)), Value((3.6 + s2_89398))}), listed({Value((x_89395 - 3.9)), Value((-0.3))})})}), ({ const Value t213698[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89389, undefined, t213698, uint32_t(1)); }), Value(1.2)}; invoke(t213696, NM(210), SITE(134480), t213697, uint32_t(3)); }); });
}
} else {
(void)({ const Value t213699 = B14_89397; ({ const Value t213700[] = {listed({listed({listed({Value((x_89395 - 3.0)), Value(1.0)}), listed({Value((x_89395 + 1.0)), Value(3.4)})})}), ({ const Value t213701[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_89389, undefined, t213701, uint32_t(1)); }), Value(1.2)}; invoke(t213699, NM(210), SITE(134481), t213700, uint32_t(3)); }); });
}
}
} }
for (Walk t213702(listed({Value(7.0), Value(13.0)})); t213702.next();) { Value a2_89399 = t213702.now();
(void)({ const Value t213703 = K2_89384; ({ const Value t213704[] = {TX(1247), add(get(i_89385, NM(103), SITE(134482)), a2_89399), get(i_89385, NM(493), SITE(134483)), made(SHAPE(2116), {({ const Value t213705 = P15_89388; ({ const Value t213706[] = {Value(1.05)}; invoke(t213705, NM(560), SITE(134484), t213706, uint32_t(1)); }); }), Value(1.0), TX(13417)})}; invoke(t213703, NM(1152), SITE(134485), t213704, uint32_t(4)); }); });
}
(void)({ const Value t213707[] = {K2_89384, P15_89388, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM19_3477, Value(1.0), Value(3.0)}; call(G.lampRow_3234, undefined, t213707, uint32_t(6)); });
return undefined;
}
// function 113575
Value w14872(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_90062 = c.fn->held_()[0]; const double dir_90064 = num(c.fn->held_()[1]); const Value u_90065 = c.fn->held_()[2]; const Value K2_90061 = c.fn->held_()[3]; const Value T6_90063 = c.fn->held_()[4];   
{ double e_90067 = 0.0;
for (; (e_90067 < 5.0); (e_90067 = (e_90067 + 1.0))) {
{
Value X_90068 = ({ Value t215846 = get(q2_90062, NM(103), SITE(135649)); add(t215846, Value((dir_90064 * (num(u_90065) - (e_90067 * 1.5))))); }); const Value t215848 = listOf(({ const Value t215847[] = {K2_90061, X_90068, get(q2_90062, NM(493), SITE(135650))}; call(G.foot4_3225, undefined, t215847, uint32_t(3)); })); Value x_90069 = element(t215848, 0.0); Value y_90070 = element(t215848, 1.0); Value m3_90071 = element(t215848, 2.0); Value P15_90072 = ({ const Value t215849[] = {K2_90061, x_90069, y_90070, m3_90071, get(T6_90063, NM(190), SITE(135651)), Value(dir_90064)}; call(G.pen5_3174, undefined, t215849, uint32_t(6)); }); Value f3_90073 = get(T6_90063, NM(204), SITE(135652));
(void)({ const Value t215850 = K2_90061; ({ const Value t215851[] = {X_90068, get(q2_90062, NM(493), SITE(135653)), ({ Obj* t215852 = object(5); copyInto(t215852, ({ const Value t215853 = K2_90061; ({ const Value t215854[] = {({ Value t215855 = get(q2_90062, NM(495), SITE(135654)); add(t215855, Value(e_90067)); })}; invoke(t215853, NM(631), SITE(135655), t215854, uint32_t(1)); }); })); t215852->put(NM(460), TX(13486)); t215852->put(NM(258), TX(488)); t215852->put(NM(370), Value(dir_90064)); t215852->put(NM(496), Value((num(u_90065) * 4.0))); Value{t215852}; })}; invoke(t215850, NM(505), SITE(135656), t215851, uint32_t(3)); }); });
(void)({ const Value t215856 = P15_90072; ({ const Value t215857[] = {listed({listed({Value((-0.3)), Value(1.72)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.32), Value(1.72)})}), ({ const Value t215858[] = {listed({Value(38.0), Value(38.0), Value(42.0)})}; call(f3_90073, undefined, t215858, uint32_t(1)); })}; invoke(t215856, NM(562), SITE(135657), t215857, uint32_t(2)); }); });
(void)({ const Value t215859 = P15_90072; ({ const Value t215860[] = {Value((-0.22)), Value(0.84), Value(0.44), Value(0.1), ({ const Value t215861[] = {listed({Value(188.0), Value(62.0), Value(54.0)})}; call(f3_90073, undefined, t215861, uint32_t(1)); }), Value(false)}; invoke(t215859, NM(476), SITE(135658), t215860, uint32_t(6)); }); });
if (truthy(e_90067)) {
(void)({ const Value t215862 = P15_90072; ({ const Value t215863[] = {listed({listed({listed({Value(0.1), Value(1.0)}), listed({Value((-0.24)), Value(2.3)})})}), ({ const Value t215864[] = {listed({Value(112.0), Value(76.0), Value(52.0)})}; call(f3_90073, undefined, t215864, uint32_t(1)); }), Value(1.4)}; invoke(t215862, NM(210), SITE(135659), t215863, uint32_t(3)); }); });
} else {
{
(void)({ const Value t215865 = P15_90072; ({ const Value t215866[] = {Value(0.1), Value(0.84), Value(0.4), Value(0.34), ({ const Value t215867[] = {listed({Value(196.0), Value(72.0), Value(60.0)})}; call(f3_90073, undefined, t215867, uint32_t(1)); })}; invoke(t215865, NM(476), SITE(135660), t215866, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// species 114268
Value w14940(const Call& c) { (void)c;     Value r4_90332 = c[0]; 
return (less(r4_90332, Value(0.34), 0) ? listed({TX(13482), Value(6.0), Value(13.0)}) : (less(r4_90332, Value(0.6), 0) ? listed({TX(2247), Value(4.0), Value(9.0)}) : (less(r4_90332, Value(0.84), 0) ? listed({TX(2573), Value(1.4), Value(2.4)}) : listed({TX(2283), Value(2.0), Value(4.0)}))));
}
// species 114669
Value w14966(const Call& c) { (void)c;     Value r4_90358 = c[0]; 
return (less(r4_90358, Value(0.7), 0) ? listed({TX(2241), Value(11.0), Value(18.0)}) : (less(r4_90358, Value(0.86), 0) ? listed({TX(13515), Value(14.0), Value(22.0)}) : listed({TX(2247), Value(6.0), Value(10.0)})));
}
// function 114935
Value w14982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90387 = c[0]; Value n3_90388 = c[1]; Value z_90389 = c[2]; Value l_90390 = restArgs(c, 3); 
(void)({ const Value t216492 = G.more6_3531; ({ Arr* t216493 = array(4); t216493->push(K2_90387); t216493->push(n3_90388); t216493->push(z_90389); spread(t216493, l_90390); const Value t216493r = invoke(t216492, NM(159), SITE(136054), t216493->a, uint32_t(t216493->n)); keep(t216493); t216493r; }); });
if (truthy(({ const Value t216496 = get(({ Value t216494 = get(K2_90387, NM(646), SITE(136055)); element(t216494, get(K2_90387, NM(647), SITE(136056))); }), NM(3331), SITE(136057)); truthy(t216496) ? t216496 : get(({ Value t216495 = get(K2_90387, NM(646), SITE(136058)); element(t216495, get(K2_90387, NM(649), SITE(136059))); }), NM(3331), SITE(136060)); }))) {
(void)({ const Value t216497[] = {K2_90387, z_90389}; call(G.back3_3547, undefined, t216497, uint32_t(2)); });
}
return undefined;
}
// function 114944
Value w14984(const Call& c) { (void)c;     Value p_90393 = c[0]; 
return add(({ const Value t216505 = Value((std::floor((num(p_90393) * 190.0)) / 100.0)); ({ const Value t216506[] = {Value(2.0)}; invoke(t216505, NM(437), SITE(136068), t216506, uint32_t(1)); }); }), TX(14));
}
// function 115288
Value w15007(const Call& c) { Globals& G = *now_; (void)c;   const double free4_90452 = num(c.fn->held_()[0]); const Value sum5_90453 = c.fn->held_()[1]; const Value halls_90454 = c.fn->held_()[2]; const Value c2_90441 = c.fn->held_()[3]; Box* x_90455 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value seed2_90444 = c.fn->held_()[5];  Value kind3_90463 = c[0]; Value i_90464 = c[1]; 
double len3_90465 = ((free4_90452 * num(get(element(G.HALL_3601, kind3_90463), NM(87), SITE(136145)))) / num(sum5_90453)); Value H7_90466 = element(G.HALL_3601, kind3_90463);
(void)({ const Value t216598 = halls_90454; ({ const Value t216599[] = {made(SHAPE(2139), {({ Value t216600 = get(c2_90441, NM(486), SITE(136146)); add(t216600, x_90455->v); }), add(({ Value t216601 = get(c2_90441, NM(486), SITE(136147)); add(t216601, x_90455->v); }), Value(len3_90465)), kind3_90463, Value(({ Value t216604 = get(H7_90466, NM(227), SITE(136148)); (num(t216604) * num(({ const Value t216602[] = {Value(0.88), Value(1.14), ({ const Value t216603[] = {seed2_90444, Value(7001.0), get(c2_90441, NM(80), SITE(136149)), i_90464}; call(G.hash_268, undefined, t216603, uint32_t(4)); })}; call(G.mix3_265, undefined, t216602, uint32_t(3)); }))); })), get(H7_90466, NM(64), SITE(136150)), Value(std::floor((1000000.0 * num(({ const Value t216605[] = {seed2_90444, Value(7002.0), get(c2_90441, NM(80), SITE(136151)), i_90464}; call(G.hash_268, undefined, t216605, uint32_t(4)); })))))})}; invoke(t216598, NM(2), SITE(136152), t216599, uint32_t(1)); }); });
(void)(x_90455->v = ({ Value t216606 = x_90455->v; add(t216606, Value((len3_90465 + G.WALL4_3600))); }));
return undefined;
}
// text 115525
Value w15043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90643 = c[0]; Value x_90644 = c[1]; Value y_90645 = c[2]; Value h4_90646 = c[3]; Value v_90647 = c[4]; Value t216900 = c[5]; if (t216900.undef()) t216900 = Value(700.0); Value w_90648 = t216900; Value t216901 = c[6]; if (t216901.undef()) t216901 = TX(11); Value al_90649 = t216901; 
const Value t216902 = self; needObject(t216902); Value c2_90650 = get(t216902, NM(186), SITE(136352));
(void)({ const Value t216903 = c2_90650; invoke(t216903, NM(35), SITE(136353), nullptr, uint32_t(0)); });
(void)({ const Value t216904 = c2_90650; ({ const Value t216905[] = {x_90644, y_90645}; invoke(t216904, NM(187), SITE(136354), t216905, uint32_t(2)); }); });
(void)({ const Value t216906 = c2_90650; ({ const Value t216907[] = {Value(1.0), Value((-1.0))}; invoke(t216906, NM(188), SITE(136355), t216907, uint32_t(2)); }); });
(void)({ const Value t216908 = glue({w_90648, TX(67), h4_90646, TX(5377)}); set(c2_90650, NM(26), t216908, SITE(136356)); t216908; });
(void)({ const Value t216909 = al_90649; set(c2_90650, NM(31), t216909, SITE(136357)); t216909; });
if (truthy(get(self, NM(126), SITE(136358)))) {
{
(void)({ const Value t216911 = ({ const Value t216910[] = {v_90647, Value(0.8)}; call(G.css3_3622, undefined, t216910, uint32_t(2)); }); set(c2_90650, NM(37), t216911, SITE(136359)); t216911; });
(void)({ const double t216912 = 5.0; set(c2_90650, NM(25), Value(t216912), SITE(136360)); t216912; });
}
}
(void)({ const Value t216915 = ({ const Value t216913 = self; ({ const Value t216914[] = {v_90647, Value(1.0), Value(0.8)}; invoke(t216913, NM(220), SITE(136361), t216914, uint32_t(3)); }); }); set(c2_90650, NM(27), t216915, SITE(136362)); t216915; });
(void)({ const Value t216916 = c2_90650; ({ const Value t216917[] = {t_90643, Value(0.0), Value(0.0)}; invoke(t216916, NM(33), SITE(136363), t216917, uint32_t(3)); }); });
(void)({ const Value t216918 = c2_90650; invoke(t216918, NM(40), SITE(136364), nullptr, uint32_t(0)); });
return undefined;
}
// function 115892
Value w15086(const Call& c) { (void)c;   const Value k_90880 = c.fn->held_()[0];  Value v_90881 = c[0]; 
return Value(((num(v_90881) * num(k_90880)) + 14.0));
}
// old 116120
Value w15106(const Call& c) { (void)c;     Value r4_91032 = c[0]; 
return Value((9.6 + (5.4 * num(r4_91032))));
}
// hives 116308
Value w15138(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91147 = c[0]; 
(void)({ const Value t217960 = E2_91147; ({ const Value t217961[] = {TX(13596), Value(0.0), Value(0.0), Value(5.0), Value(1.6)}; invoke(t217960, NM(716), SITE(136792), t217961, uint32_t(5)); }); });
(void)({ const Value t217962 = E2_91147; ({ const Value t217963[] = {Value(1.0), Value(2.7), made(SHAPE(2147), {TX(117), Value((-1.0)), Value(2.0), TX(13597), TX(13597), TX(13597), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t217962, NM(425), SITE(136793), t217963, uint32_t(3)); }); });
(void)({ Value t217967 = get(get(E2_91147, NM(1195), SITE(136795)), NM(186), SITE(136796)); ({ const Value t217966 = ({ const Value t217964 = E2_91147; ({ const Value t217965[] = {listed({Value(220.0), Value(170.0), Value(50.0)})}; invoke(t217964, NM(178), SITE(136794), t217965, uint32_t(1)); }); }); set(t217967, NM(27), t217966, SITE(136797)); t217966; }); });
{ double i_91148 = 0.0;
for (; (i_91148 < 9.0); (i_91148 = (i_91148 + 1.0))) {
{
double a2_91149 = ({ double t217971 = ({ Value t217970 = get(E2_91147, NM(174), SITE(136798)); (num(t217970) * num(add(Value(1.2), ({ const Value t217969[] = {Value(i_91148), Value(3.0)}; call(G.hash_268, undefined, t217969, uint32_t(2)); })))); }); (t217971 + (i_91148 * 2.0)); });
(void)({ const Value t217972 = get(get(E2_91147, NM(1195), SITE(136799)), NM(186), SITE(136800)); ({ const Value t217973[] = {({ const Value t217974 = get(E2_91147, NM(876), SITE(136801)); ({ const Value t217975[] = {Value((std::sin(a2_91149) * num(add(Value(1.0), ({ const Value t217976[] = {Value(i_91148), Value(4.0)}; call(G.hash_268, undefined, t217976, uint32_t(2)); })))))}; invoke(t217974, NM(477), SITE(136802), t217975, uint32_t(1)); }); }), ({ const Value t217977 = get(E2_91147, NM(876), SITE(136803)); ({ const Value t217978[] = {Value((1.1 + (0.7 * std::sin(((a2_91149 * 1.7) + i_91148)))))}; invoke(t217977, NM(560), SITE(136804), t217978, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t217972, NM(46), SITE(136805), t217973, uint32_t(4)); }); });
}
} }
return undefined;
}
// yoga 116518
Value w15161(const Call& c) { (void)c;     Value E2_91251 = c[0]; 
if (less(get(E2_91251, NM(1132), SITE(137016)), Value(0.3), 0)) {
return undefined;
}
Value p_91252 = ({ Value t218255 = listed({TX(1489), TX(691), TX(12886), TX(13604)}); element(t218255, std::floor(double(i32(num(({ double t218254 = (num(get(E2_91251, NM(174), SITE(137017))) / 9.0); add(Value(t218254), get(E2_91251, NM(495), SITE(137018))); }))) & i32(3.0)))); });
{ double k_91253 = 0.0;
for (; (k_91253 < 5.0); (k_91253 = (k_91253 + 1.0))) {
{
(void)({ const Value t218257 = get(E2_91251, NM(876), SITE(137019)); ({ const Value t218258[] = {Value(((-3.6) + (k_91253 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t218259 = E2_91251; ({ const Value t218260[] = {({ Value t218261 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t218261, Jmod(k_91253, 3.0)); })}; invoke(t218259, NM(178), SITE(137020), t218260, uint32_t(1)); }); }), Value(false)}; invoke(t218257, NM(476), SITE(137021), t218258, uint32_t(6)); }); });
(void)({ const Value t218262 = E2_91251; ({ const Value t218263[] = {Value((1.0 + k_91253)), Value(((-3.0) + (k_91253 * 1.8))), made(SHAPE(2166), {p_91252, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218262, NM(425), SITE(137022), t218263, uint32_t(3)); }); });
}
} }
return undefined;
}
// remember 116742
Value w15184(const Call& c) { Globals& G = *now_; (void)c;     Value w_91327 = c[0]; Value k_91328 = c[1]; Value make6_91329 = c[2]; 
Value m3_91330 = ({ const Value t218410 = G.places_3686; ({ const Value t218411[] = {w_91327}; invoke(t218410, NM(75), SITE(137117), t218411, uint32_t(1)); }); });
if (!truthy(m3_91330)) {
(void)({ const Value t218412 = G.places_3686; ({ const Value t218413[] = {w_91327, (m3_91330 = construct(global(NM(679), SITE(137118)), nullptr, uint32_t(0)))}; invoke(t218412, NM(76), SITE(137119), t218413, uint32_t(2)); }); });
}
Value q2_91331 = ({ const Value t218414 = m3_91330; ({ const Value t218415[] = {k_91328}; invoke(t218414, NM(75), SITE(137120), t218415, uint32_t(1)); }); });
if (!truthy(q2_91331)) {
{
if (less(get(m3_91330, NM(111), SITE(137121)), Value(24.0), 1)) {
(void)({ const Value t218416 = m3_91330; ({ const Value t218417[] = {get(({ const Value t218419 = ({ const Value t218418 = m3_91330; invoke(t218418, NM(112), SITE(137122), nullptr, uint32_t(0)); }); invoke(t218419, NM(113), SITE(137123), nullptr, uint32_t(0)); }), NM(114), SITE(137124))}; invoke(t218416, NM(115), SITE(137125), t218417, uint32_t(1)); }); });
}
(void)({ const Value t218420 = m3_91330; ({ const Value t218421[] = {k_91328, (q2_91331 = call(make6_91329, undefined, nullptr, uint32_t(0)))}; invoke(t218420, NM(76), SITE(137126), t218421, uint32_t(2)); }); });
}
}
return q2_91331;
}
// top 116754
Value w15191(const Call& c) { (void)c;   const Value h4_91333 = c.fn->held_()[0];  Value z_91340 = c[0]; 
return Value(({ Value t218428 = get(h4_91333, NM(227), SITE(137137)); (num(t218428) * (1.0 - (0.28 * Jpow((num(z_91340) / num(get(h4_91333, NM(64), SITE(137138)))), 2.0)))); }));
}
// a 117466
Value w15228(const Call& c) { (void)c;      
return Value((-100000000.0));
}
// gauge 118928
Value w15272(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91547 = c[0]; 
(void)({ const Value t218790[] = {B14_91547, G.HULL2_3764, G.DADO_3765}; call(G.base5_3763, undefined, t218790, uint32_t(3)); });
(void)({ const Value t218791 = B14_91547; ({ const Value t218792[] = {Value((-1.6)), Value(3.2), Value(1.62), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.5)}; invoke(t218791, NM(349), SITE(137398), t218792, uint32_t(5)); }); });
(void)({ const Value t218793 = B14_91547; ({ const Value t218794[] = {Value((-1.6)), Value(3.2), Value(1.45), listed({Value(238.0), Value(238.0), Value(230.0)})}; invoke(t218793, NM(349), SITE(137399), t218794, uint32_t(4)); }); });
Value c2_91548 = get(B14_91547, NM(186), SITE(137400));
{ double i_91549 = 0.0;
for (; (i_91549 <= 40.0); (i_91549 = (i_91549 + 1.0))) {
{
double a2_91550 = (M_PI * (1.25 - ((1.5 * i_91549) / 40.0))); double r4_91551 = (truthy(Jmod(i_91549, 5.0)) ? 1.24 : 1.12);
(void)({ const Value t218796 = B14_91547; ({ const Value t218797[] = {listed({listed({Value(((-1.6) + (std::cos(a2_91550) * r4_91551))), Value((3.2 + (std::sin(a2_91550) * r4_91551)))}), listed({Value(((-1.6) + (std::cos(a2_91550) * 1.36))), Value((3.2 + (std::sin(a2_91550) * 1.36)))})}), listed({Value(40.0), Value(42.0), Value(46.0)}), Value((truthy(Jmod(i_91549, 5.0)) ? 0.03 : 0.06))}; invoke(t218796, NM(49), SITE(137401), t218797, uint32_t(3)); }); });
}
} }
(void)({ const Value t218798 = c2_91548; invoke(t218798, NM(119), SITE(137402), nullptr, uint32_t(0)); });
(void)({ const Value t218799 = c2_91548; ({ const Value t218800[] = {Value((-1.6)), Value(3.2), Value(1.3), Value((M_PI * (-0.25))), Value((M_PI * 0.12))}; invoke(t218799, NM(275), SITE(137403), t218800, uint32_t(5)); }); });
(void)({ const Value t218803 = ({ const Value t218801 = B14_91547; ({ const Value t218802[] = {listed({Value(84.0), Value(178.0), Value(108.0)})}; invoke(t218801, NM(806), SITE(137404), t218802, uint32_t(1)); }); }); set(c2_91548, NM(289), t218803, SITE(137405)); t218803; });
(void)({ const double t218804 = 0.12; set(c2_91548, NM(290), Value(t218804), SITE(137406)); t218804; });
(void)({ const Value t218805 = c2_91548; invoke(t218805, NM(291), SITE(137407), nullptr, uint32_t(0)); });
(void)({ const Value t218806 = B14_91547; ({ const Value t218807[] = {TX(13623), Value((-1.6)), Value(2.4), Value(0.36), listed({Value(40.0), Value(42.0), Value(46.0)})}; invoke(t218806, NM(39), SITE(137408), t218807, uint32_t(5)); }); });
for (Walk t218808(listed({listed({Value(0.0), TX(10)}), listed({Value(10.0), TX(13624)}), listed({Value(20.0), TX(13625)}), listed({Value(30.0), TX(13626)}), listed({Value(40.0), TX(13627)})})); t218808.next();) { const Value t218809 = listOf(t218808.now()); Value i_91552 = element(t218809, 0.0); Value t_91553 = element(t218809, 1.0);
{
double a2_91554 = (M_PI * (1.25 - ((1.5 * num(i_91552)) / 40.0)));
(void)({ const Value t218810 = B14_91547; ({ const Value t218811[] = {t_91553, Value(((-1.6) + (std::cos(a2_91554) * 0.9))), Value((3.12 + (std::sin(a2_91554) * 0.9))), Value(0.24), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(600.0)}; invoke(t218810, NM(39), SITE(137409), t218811, uint32_t(6)); }); });
}
}
(void)({ const Value t218812 = B14_91547; ({ const Value t218813[] = {listed({listed({Value((-1.6)), Value(1.6)}), listed({Value((-1.6)), Value(0.0)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.16)}; invoke(t218812, NM(49), SITE(137410), t218813, uint32_t(3)); }); });
(void)({ const Value t218814 = B14_91547; ({ const Value t218815[] = {Value(1.6), Value(1.5), Value(3.2), Value(3.2), listed({Value(96.0), Value(104.0), Value(112.0)}), Value(0.5)}; invoke(t218814, NM(476), SITE(137411), t218815, uint32_t(6)); }); });
for (Walk t218816(listed({listed({Value(2.2), Value(3.9)}), listed({Value(3.2), Value(3.9)}), listed({Value(4.2), Value(3.9)})})); t218816.next();) { const Value t218817 = listOf(t218816.now()); Value x_91555 = element(t218817, 0.0); Value y_91556 = element(t218817, 1.0);
(void)({ const Value t218818 = B14_91547; ({ const Value t218819[] = {x_91555, y_91556, Value(0.3), listed({Value(210.0), Value(212.0), Value(206.0)}), Value(0.4)}; invoke(t218818, NM(349), SITE(137412), t218819, uint32_t(5)); }); });
}
{ double e_91557 = 0.0;
for (; (e_91557 < 5.0); (e_91557 = (e_91557 + 1.0))) {
(void)({ const Value t218821 = B14_91547; ({ const Value t218822[] = {Value((1.95 + (e_91557 * 0.56))), Value(2.7), Value(0.3), Value(0.5), ({ Value t218823 = listed({listed({Value(196.0), Value(72.0), Value(58.0)}), listed({Value(214.0), Value(164.0), Value(72.0)}), listed({Value(96.0), Value(150.0), Value(104.0)})}); element(t218823, Jmod(e_91557, 3.0)); })}; invoke(t218821, NM(476), SITE(137413), t218822, uint32_t(5)); }); });
} }
(void)({ const Value t218824 = B14_91547; ({ const Value t218825[] = {Value(1.95), Value(1.8), Value(2.5), Value(0.5), listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t218824, NM(476), SITE(137414), t218825, uint32_t(5)); }); });
(void)({ const Value t218826[] = {B14_91547, Value(5.5), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.26)}; call(G.pipe2_3766, undefined, t218826, uint32_t(4)); });
(void)({ const Value t218827[] = {B14_91547, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3762, undefined, t218827, uint32_t(2)); });
return undefined;
}
// mural 119028
Value w15278(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91593 = c[0]; Value w_91594 = c[1]; Value h4_91595 = c[2]; Value sd_91596 = c[3]; 
(void)({ const Value t218941[] = {B14_91593, listed({Value(206.0), Value(190.0), Value(164.0)}), listed({Value(150.0), Value(112.0), Value(78.0)})}; call(G.base5_3763, undefined, t218941, uint32_t(3)); });
{ Box* i_91597 = box(Value(0.0));
for (bool t218942 = false;; t218942 = true) { if (t218942) { i_91597 = box(i_91597->v); (i_91597->v = Value((num(i_91597->v) + 1.0)));
 } if (!less(i_91597->v, Value(5.0), 0)) break;
{
double x_91598 = ((-5.1) + (num(i_91597->v) * 2.1)); double y_91599 = (1.9 + (0.3 * num(({ const Value t218943[] = {sd_91596, i_91597->v}; call(G.hash_268, undefined, t218943, uint32_t(2)); }))));
(void)({ const Value t218944 = B14_91593; ({ const Value t218945[] = {Value((x_91598 - 0.06)), Value((y_91599 - 0.06)), Value(1.86), Value(1.5), listed({Value(250.0), Value(248.0), Value(238.0)}), Value(0.4)}; invoke(t218944, NM(476), SITE(137459), t218945, uint32_t(6)); }); });
(void)({ const Value t218946 = B14_91593; ({ const Value t218947[] = {Value(x_91598), Value(y_91599), Value(1.74), Value(1.38), ({ Value t218948 = listed({listed({Value(24.0), Value(30.0), Value(52.0)}), listed({Value(150.0), Value(200.0), Value(226.0)}), listed({Value(246.0), Value(226.0), Value(160.0)}), listed({Value(30.0), Value(34.0), Value(60.0)}), listed({Value(170.0), Value(214.0), Value(160.0)})}); element(t218948, Jmod(num(add(sd_91596, i_91597->v)), 5.0)); }), Value(0.0)}; invoke(t218946, NM(476), SITE(137460), t218947, uint32_t(6)); }); });
double t_91601 = Jmod(num(add(sd_91596, i_91597->v)), 5.0); Value bright3_91602 = ({ Value t218949 = listed({listed({Value(236.0), Value(90.0), Value(70.0)}), listed({Value(250.0), Value(200.0), Value(60.0)}), listed({Value(80.0), Value(170.0), Value(220.0)}), listed({Value(120.0), Value(200.0), Value(110.0)}), listed({Value(240.0), Value(140.0), Value(190.0)})}); element(t218949, std::floor((5.0 * num(f15279(1.0, sd_91596, i_91597))))); });
if (((t_91601 == 0.0) || (t_91601 == 3.0))) {
{
(void)({ const Value t218950 = B14_91593; ({ const Value t218951[] = {Value((x_91598 + 1.3)), Value((y_91599 + 1.0)), Value(0.2), listed({Value(96.0), Value(160.0), Value(220.0)})}; invoke(t218950, NM(349), SITE(137461), t218951, uint32_t(4)); }); });
(void)({ const Value t218952 = B14_91593; ({ const Value t218953[] = {listed({listed({Value(x_91598), Value(y_91599)}), listed({Value(x_91598), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 1.74)), Value((y_91599 + 0.24))}), listed({Value((x_91598 + 1.74)), Value(y_91599)})}), listed({Value(196.0), Value(196.0), Value(190.0)}), Value(0.0)}; invoke(t218952, NM(562), SITE(137462), t218953, uint32_t(3)); }); });
(void)({ const Value t218954 = B14_91593; ({ const Value t218955[] = {listed({listed({Value((x_91598 + 0.4)), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 0.4)), Value((y_91599 + 0.8))}), listed({Value((x_91598 + 0.55)), Value((y_91599 + 1.1))}), listed({Value((x_91598 + 0.7)), Value((y_91599 + 0.8))}), listed({Value((x_91598 + 0.7)), Value((y_91599 + 0.3))})}), bright3_91602, Value(0.0)}; invoke(t218954, NM(562), SITE(137463), t218955, uint32_t(3)); }); });
}
} else {
if ((t_91601 == 1.0)) {
{
(void)({ const Value t218956 = B14_91593; ({ const Value t218957[] = {listed({listed({Value(x_91598), Value(y_91599)}), listed({Value(x_91598), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 1.74)), Value((y_91599 + 0.3))}), listed({Value((x_91598 + 1.74)), Value(y_91599)})}), listed({Value(110.0), Value(170.0), Value(90.0)}), Value(0.0)}; invoke(t218956, NM(562), SITE(137464), t218957, uint32_t(3)); }); });
(void)({ const Value t218958 = B14_91593; ({ const Value t218959[] = {Value((x_91598 + 0.3)), Value((y_91599 + 0.3)), Value(0.6), Value(0.4), bright3_91602, Value(0.0)}; invoke(t218958, NM(476), SITE(137465), t218959, uint32_t(6)); }); });
(void)({ const Value t218960 = B14_91593; ({ const Value t218961[] = {listed({listed({Value((x_91598 + 0.2)), Value((y_91599 + 0.7))}), listed({Value((x_91598 + 0.6)), Value((y_91599 + 1.05))}), listed({Value((x_91598 + 1.0)), Value((y_91599 + 0.7))})}), listed({Value(180.0), Value(70.0), Value(60.0)}), Value(0.0)}; invoke(t218960, NM(562), SITE(137466), t218961, uint32_t(3)); }); });
(void)({ const Value t218962 = B14_91593; ({ const Value t218963[] = {Value((x_91598 + 1.4)), Value((y_91599 + 1.1)), Value(0.16), listed({Value(250.0), Value(210.0), Value(70.0)})}; invoke(t218962, NM(349), SITE(137467), t218963, uint32_t(4)); }); });
}
} else {
if ((t_91601 == 2.0)) {
{
(void)({ const Value t218964 = B14_91593; ({ const Value t218965[] = {Value((x_91598 + 0.3)), Value((y_91599 + 0.3)), Value(1.1), Value(0.3), bright3_91602, Value(0.0)}; invoke(t218964, NM(476), SITE(137468), t218965, uint32_t(6)); }); });
(void)({ const Value t218966 = B14_91593; ({ const Value t218967[] = {Value((x_91598 + 0.55)), Value((y_91599 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218966, NM(349), SITE(137469), t218967, uint32_t(4)); }); });
(void)({ const Value t218968 = B14_91593; ({ const Value t218969[] = {Value((x_91598 + 1.15)), Value((y_91599 + 0.26)), Value(0.15), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t218968, NM(349), SITE(137470), t218969, uint32_t(4)); }); });
(void)({ const Value t218970 = B14_91593; ({ const Value t218971[] = {Value((x_91598 + 0.6)), Value((y_91599 + 0.6)), Value(0.5), Value(0.24), listed({Value(200.0), Value(230.0), Value(240.0)}), Value(0.0)}; invoke(t218970, NM(476), SITE(137471), t218971, uint32_t(6)); }); });
}
} else {
{
for (Walk t218972(listed({listed({Value(0.4), Value(0.5)}), listed({Value(0.8), Value(0.36)}), listed({Value(1.2), Value(0.56)})})); t218972.next();) { const Value t218973 = listOf(t218972.now()); Value e_91604 = element(t218973, 0.0); Value k_91605 = element(t218973, 1.0);
{
(void)({ const Value t218974 = B14_91593; ({ const Value t218975[] = {listed({listed({add(Value(x_91598), e_91604), Value((y_91599 + 0.1))}), listed({add(Value(x_91598), e_91604), add(Value((y_91599 + 0.1)), k_91605)})}), bright3_91602, Value(0.1)}; invoke(t218974, NM(49), SITE(137472), t218975, uint32_t(3)); }); });
(void)({ const Value t218976 = B14_91593; ({ const Value t218977[] = {add(Value(x_91598), e_91604), add(Value((y_91599 + 0.2)), k_91605), Value(0.13), listed({Value(240.0), Value(200.0), Value(170.0)})}; invoke(t218976, NM(349), SITE(137473), t218977, uint32_t(4)); }); });
}
}
}
}
}
}
}
} }
(void)({ const Value t218978 = B14_91593; ({ const Value t218979[] = {add(add(TX(13634), Value((1.0 + Jmod(num(sd_91596), 4.0)))), TX(1561)), Value(0.0), Value(3.75), Value(0.5), listed({Value(110.0), Value(74.0), Value(48.0)})}; invoke(t218978, NM(39), SITE(137474), t218979, uint32_t(5)); }); });
(void)({ const Value t218980 = B14_91593; ({ const Value t218981[] = {Value((-5.6)), Value(5.1), Value(11.2), Value(0.7), add(sd_91596, Value(1.0)), Value(0.8)}; invoke(t218980, NM(97), SITE(137475), t218981, uint32_t(6)); }); });
(void)({ const Value t218982 = B14_91593; ({ const Value t218983[] = {Value((-2.0)), Value(0.5), Value(4.0), Value(0.12), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218982, NM(476), SITE(137476), t218983, uint32_t(5)); }); });
for (Walk t218984(listed({Value((-1.8)), Value(1.7)})); t218984.next();) { Value x_91606 = t218984.now();
(void)({ const Value t218985 = B14_91593; ({ const Value t218986[] = {x_91606, Value(0.0), Value(0.1), Value(0.5), listed({Value(120.0), Value(84.0), Value(56.0)})}; invoke(t218985, NM(476), SITE(137477), t218986, uint32_t(5)); }); });
}
(void)({ const Value t218987[] = {B14_91593, listed({Value(168.0), Value(136.0), Value(100.0)})}; call(G.ribs_3762, undefined, t218987, uint32_t(2)); });
return undefined;
}
// lonesuit 119925
Value w15334(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91906 = c[0]; Value q2_91907 = c[1]; 
(void)({ const Value t219803[] = {K2_91906, get(q2_91907, NM(103), SITE(137979)), get(q2_91907, NM(493), SITE(137980)), made(SHAPE(2187), {Value((-1.0)), listed({Value(236.0), Value(234.0), Value(226.0)}), element(G.HUE2_3847, 1.0)})}; call(G.who_3848, undefined, t219803, uint32_t(4)); });
return undefined;
}
// function 122107
Value w15532(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_93004 = c.fn->held_()[0]; const Value f3_93003 = c.fn->held_()[1];  Value set__93005 = c[0]; Value h4_93006 = c[1]; Value all6_93007 = c[2]; 
(void)(G.POOL3_3938 = all6_93007);
return ({ const Value t222324[] = {n3_93004, f3_93003}; call(set__93005, undefined, t222324, uint32_t(2)); });
}
// function 123345
Value w15591(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222806[] = {K2_93296, P15_93297, Value(0.0), Value((num(G22_93300) * 0.5)), Value(n3_93303), X_93301}; call(G.oldshop_3985, undefined, t222806, uint32_t(6)); });
}
// function 123345
Value w15592(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_93296 = c.fn->held_()[0]; const Value P15_93297 = c.fn->held_()[1]; const Value G22_93300 = c.fn->held_()[2]; const double n3_93303 = num(c.fn->held_()[3]); const Value X_93301 = c.fn->held_()[4];   
return ({ const Value t222807[] = {K2_93296, P15_93297, Value((num(G22_93300) * 0.5)), Value((num(G22_93300) * 0.5)), Value((n3_93303 + 1.0)), X_93301}; call(G.townhouse2_3989, undefined, t222807, uint32_t(6)); });
}
// localtrain 124949
Value w15642(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93592 = c[0]; Value i_93593 = c[1]; Value T6_93594 = c[2]; 
const Value t223358 = K2_93592; needObject(t223358); Value c2_93595 = get(t223358, NM(186), SITE(139870)); Value L5_93596 = get(t223358, NM(207), SITE(139871)); Value z_93597 = get(i_93593, NM(493), SITE(139872)); double A3_93598 = 900.0; double m3_93599 = ({ Value t223359 = get(K2_93592, NM(116), SITE(139873)); (num(t223359) / num(add(z_93597, get(K2_93592, NM(587), SITE(139874))))); }); Value f3_93601 = get(T6_93594, NM(559), SITE(139875)); double xa_93602 = ({ double t223364 = (num(get(i_93593, NM(103), SITE(139876))) - A3_93598); Jmax(t223364, (({ Value t223363 = get(K2_93592, NM(103), SITE(139877)); (num(t223363) - (({ Value t223362 = ({ const Value t223360 = K2_93592; ({ const Value t223361[] = {get(K2_93592, NM(103), SITE(139878)), z_93597}; invoke(t223360, NM(592), SITE(139879), t223361, uint32_t(2)); }); }); (num(t223362) - num(get(get(K2_93592, NM(476), SITE(139880)), NM(7), SITE(139881)))); }) / m3_93599)); }) - 12.0)); }); double xb_93603 = ({ Value t223369 = add(get(i_93593, NM(103), SITE(139882)), Value(A3_93598)); Jmin(num(t223369), num(add(({ Value t223368 = get(K2_93592, NM(103), SITE(139883)); add(t223368, Value((({ Value t223367 = get(K2_93592, NM(595), SITE(139884)); (num(t223367) - num(({ const Value t223365 = K2_93592; ({ const Value t223366[] = {get(K2_93592, NM(103), SITE(139885)), z_93597}; invoke(t223365, NM(592), SITE(139886), t223366, uint32_t(2)); }); }))); }) / m3_93599))); }), Value(12.0)))); });
double n3_93604 = 14.0;
if ((xb_93603 > xa_93602)) {
{
(void)({ const Value t223370 = c2_93595; invoke(t223370, NM(119), SITE(139887), nullptr, uint32_t(0)); });
{ double e_93610 = 0.0;
for (; (e_93610 <= n3_93604); (e_93610 = (e_93610 + 1.0))) {
(void)({ const Value t223372 = c2_93595; ({ const Value t223373[] = {f15644(({ const Value t223374[] = {Value(xa_93602), Value(xb_93603), Value((e_93610 / n3_93604))}; call(G.mix3_265, undefined, t223374, uint32_t(3)); }), K2_93592, z_93597), f15643(({ const Value t223375[] = {Value(xa_93602), Value(xb_93603), Value((e_93610 / n3_93604))}; call(G.mix3_265, undefined, t223375, uint32_t(3)); }), K2_93592, z_93597)}; invoke(t223372, NM(276), SITE(139888), t223373, uint32_t(2)); }); });
} }
{ double e_93611 = n3_93604;
for (; (e_93611 >= 0.0); (e_93611 = (e_93611 - 1.0))) {
(void)({ const Value t223377 = c2_93595; ({ const Value t223378[] = {f15644(({ const Value t223379[] = {Value(xa_93602), Value(xb_93603), Value((e_93611 / n3_93604))}; call(G.mix3_265, undefined, t223379, uint32_t(3)); }), K2_93592, z_93597), add(f15643(({ const Value t223380[] = {Value(xa_93602), Value(xb_93603), Value((e_93611 / n3_93604))}; call(G.mix3_265, undefined, t223380, uint32_t(3)); }), K2_93592, z_93597), Value((2.4 * m3_93599)))}; invoke(t223377, NM(276), SITE(139889), t223378, uint32_t(2)); }); });
} }
(void)({ const Value t223381 = c2_93595; invoke(t223381, NM(277), SITE(139890), nullptr, uint32_t(0)); });
(void)({ const Value t223383 = ({ const Value t223382[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_93601, undefined, t223382, uint32_t(1)); }); set(c2_93595, NM(27), t223383, SITE(139891)); t223383; });
(void)({ const Value t223384 = c2_93595; invoke(t223384, NM(204), SITE(139892), nullptr, uint32_t(0)); });
(void)({ const Value t223385 = c2_93595; invoke(t223385, NM(119), SITE(139893), nullptr, uint32_t(0)); });
{ double e_93612 = 0.0;
for (; (e_93612 <= n3_93604); (e_93612 = (e_93612 + 1.0))) {
(void)({ const Value t223387 = c2_93595; ({ const Value t223388[] = {f15644(({ const Value t223389[] = {Value(xa_93602), Value(xb_93603), Value((e_93612 / n3_93604))}; call(G.mix3_265, undefined, t223389, uint32_t(3)); }), K2_93592, z_93597), Value((num(f15643(({ const Value t223390[] = {Value(xa_93602), Value(xb_93603), Value((e_93612 / n3_93604))}; call(G.mix3_265, undefined, t223390, uint32_t(3)); }), K2_93592, z_93597)) - 1.0))}; invoke(t223387, NM(276), SITE(139894), t223388, uint32_t(2)); }); });
} }
(void)({ const Value t223392 = ({ const Value t223391[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_93601, undefined, t223391, uint32_t(1)); }); set(c2_93595, NM(289), t223392, SITE(139895)); t223392; });
(void)({ const double t223393 = Jmax(1.2, (0.3 * m3_93599)); set(c2_93595, NM(290), Value(t223393), SITE(139896)); t223393; });
(void)({ const Value t223394 = c2_93595; invoke(t223394, NM(291), SITE(139897), nullptr, uint32_t(0)); });
Value t_93608 = f422(i_93593, get(K2_93592, NM(502), SITE(139898))); Value col_93609 = ({ Value t223396 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t223396, ({ const Value t223395[] = {get(i_93593, NM(492), SITE(139899)), Value(4.0)}; call(G.mod2_3958, undefined, t223395, uint32_t(2)); })); });
if (truthy(t_93608)) {
{ double e_93613 = 0.0;
for (; ({ double t223398 = e_93613; less(Value(t223398), get(t_93608, NM(126), SITE(139900)), 0); }); (e_93613 = (e_93613 + 1.0))) {
{
double X_93614 = ({ Value t223401 = get(t_93608, NM(7), SITE(139901)); (num(t223401) - ({ Value t223400 = get(t_93608, NM(370), SITE(139902)); (num(t223400) * (10.0 + ({ double t223399 = e_93613; (t223399 * num(get(t_93608, NM(380), SITE(139903)))); }))); })); });
if (((((X_93614 < (num(get(i_93593, NM(103), SITE(139904))) - A3_93598)) || less(Value(X_93614), add(get(i_93593, NM(103), SITE(139905)), Value(A3_93598)), 1)) || (X_93614 < (xa_93602 - 10.0))) || (X_93614 > (xb_93603 + 10.0)))) {
continue;
}
(void)({ const Value t223402 = c2_93595; invoke(t223402, NM(35), SITE(139906), nullptr, uint32_t(0)); });
(void)({ const Value t223403 = c2_93595; ({ const Value t223404[] = {f15644(Value(X_93614), K2_93592, z_93597), Value((num(f15643(Value(X_93614), K2_93592, z_93597)) - 1.5))}; invoke(t223403, NM(187), SITE(139907), t223404, uint32_t(2)); }); });
(void)({ const Value t223405 = c2_93595; ({ const Value t223406[] = {Value((-std::atan((({ Value t223411 = ({ const Value t223407 = get(K2_93592, NM(104), SITE(139908)); ({ const Value t223408[] = {Value((X_93614 + 6.0)), z_93597}; invoke(t223407, NM(81), SITE(139909), t223408, uint32_t(2)); }); }); (num(t223411) - num(({ const Value t223409 = get(K2_93592, NM(104), SITE(139910)); ({ const Value t223410[] = {Value((X_93614 - 6.0)), z_93597}; invoke(t223409, NM(81), SITE(139911), t223410, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t223405, NM(279), SITE(139912), t223406, uint32_t(1)); }); });
Value P15_93615 = ({ const Value t223412[] = {K2_93592, Value(0.0), Value(0.0), Value(m3_93599), get(T6_93594, NM(49), SITE(139913))}; call(G.pen6_3895, undefined, t223412, uint32_t(5)); });
(void)({ const Value t223413 = P15_93615; ({ const Value t223414[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t223415[] = {col_93609}; call(f3_93601, undefined, t223415, uint32_t(1)); })}; invoke(t223413, NM(476), SITE(139914), t223414, uint32_t(5)); }); });
(void)({ const Value t223416 = P15_93615; ({ const Value t223417[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t223418[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_93601, undefined, t223418, uint32_t(1)); }), Value(false)}; invoke(t223416, NM(476), SITE(139915), t223417, uint32_t(6)); }); });
(void)({ const Value t223419 = P15_93615; ({ const Value t223420[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t223421[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_93601, undefined, t223421, uint32_t(1)); })}; invoke(t223419, NM(476), SITE(139916), t223420, uint32_t(5)); }); });
{ double q2_93616 = 0.0;
for (; (q2_93616 < 7.0); (q2_93616 = (q2_93616 + 1.0))) {
(void)({ const Value t223423 = P15_93615; ({ const Value t223424[] = {Value(((-7.0) + (q2_93616 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t223425 = K2_93592; ({ const Value t223426[] = {({ const Value t223427 = K2_93592; ({ const Value t223428[] = {({ const Value t223429 = L5_93596; ({ const Value t223430[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t223429, NM(193), SITE(139917), t223430, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t223431[] = {K2_93592}; call(G.eve3_3904, undefined, t223431, uint32_t(1)); })}; invoke(t223427, NM(556), SITE(139918), t223428, uint32_t(3)); }); })}; invoke(t223425, NM(555), SITE(139919), t223426, uint32_t(1)); }); }), Value(false)}; invoke(t223423, NM(476), SITE(139920), t223424, uint32_t(6)); }); });
} }
for (Walk t223432(listed({Value((-9.0)), Value(7.8)})); t223432.next();) { Value q2_93617 = t223432.now();
(void)({ const Value t223433 = P15_93615; ({ const Value t223434[] = {q2_93617, Value(1.1), Value(1.2), Value(2.2), ({ const Value t223435[] = {({ const Value t223436 = K2_93592; ({ const Value t223437[] = {col_93609, G.WHITE25_3884, Value(0.25)}; invoke(t223436, NM(556), SITE(139921), t223437, uint32_t(3)); }); })}; call(f3_93601, undefined, t223435, uint32_t(1)); })}; invoke(t223433, NM(476), SITE(139922), t223434, uint32_t(5)); }); });
}
(void)({ const Value t223438 = P15_93615; ({ const Value t223439[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223440[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93601, undefined, t223440, uint32_t(1)); })}; invoke(t223438, NM(476), SITE(139923), t223439, uint32_t(5)); }); });
(void)({ const Value t223441 = P15_93615; ({ const Value t223442[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t223443[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_93601, undefined, t223443, uint32_t(1)); })}; invoke(t223441, NM(476), SITE(139924), t223442, uint32_t(5)); }); });
if ((e_93613 == 0.0)) {
(void)({ const Value t223444[] = {K2_93592, ({ const Value t223445 = P15_93615; ({ const Value t223446[] = {Value((num(get(t_93608, NM(370), SITE(139925))) * 9.6))}; invoke(t223445, NM(477), SITE(139926), t223446, uint32_t(1)); }); }), ({ const Value t223447 = P15_93615; ({ const Value t223448[] = {Value(1.6)}; invoke(t223447, NM(560), SITE(139927), t223448, uint32_t(1)); }); }), Value((3.0 * m3_93599)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t223449[] = {K2_93592}; call(G.eve3_3904, undefined, t223449, uint32_t(1)); })))))}; call(G.glow3_3175, undefined, t223444, uint32_t(6)); });
}
(void)({ const Value t223450 = c2_93595; invoke(t223450, NM(40), SITE(139928), nullptr, uint32_t(0)); });
}
} }
}
}
}
for (Walk t223451(listed({Value((-1.0)), Value(1.0)})); t223451.next();) { Value e_93618 = t223451.now();
{
Value X_93619 = ({ Value t223452 = get(i_93593, NM(103), SITE(139929)); add(t223452, Value((num(e_93618) * A3_93598))); }); Value x_93620 = f15644(X_93619, K2_93592, z_93597);
if ((less(x_93620, Value((num(get(get(K2_93592, NM(476), SITE(139930)), NM(7), SITE(139931))) - (60.0 * m3_93599))), 0) || less(x_93620, add(get(K2_93592, NM(595), SITE(139932)), Value((60.0 * m3_93599))), 1))) {
continue;
}
Value P15_93621 = ({ const Value t223453[] = {K2_93592, x_93620, add(f15643(X_93619, K2_93592, z_93597), Value((2.0 * m3_93599))), Value(m3_93599), get(T6_93594, NM(49), SITE(139933))}; call(G.pen6_3895, undefined, t223453, uint32_t(5)); });
{ double k_93622 = 0.0;
for (; (k_93622 < 14.0); (k_93622 = (k_93622 + 1.0))) {
(void)({ const Value t223455[] = {K2_93592, P15_93621, Value(((-26.0) + (k_93622 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t223456 = T6_93594; ({ const Value t223457[] = {Value((70.0 + k_93622))}; invoke(t223456, NM(61), SITE(139934), t223457, uint32_t(1)); }); }))))), ({ Value t223458 = listed({TX(2387), TX(2388), TX(2576)}); element(t223458, Jmod(k_93622, 3.0)); }), ({ const Value t223459[] = {({ Value t223460 = get(i_93593, NM(492), SITE(139935)); add(t223460, Value(k_93622)); }), Value(6.0)}; call(G.mod2_3958, undefined, t223459, uint32_t(2)); })}; call(G.grow2_3945, undefined, t223455, uint32_t(6)); });
} }
}
}
return undefined;
}
// footbath 125598
Value w15703(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94069 = c[0]; Value i_94070 = c[1]; Value T6_94071 = c[2]; 
Value P15_94072 = ({ const Value t224896[] = {K2_94069, T6_94071}; call(G.at10_4012, undefined, t224896, uint32_t(2)); }); Value f3_94073 = ({ const Value t224897[] = {K2_94069}; call(G.near6_3171, undefined, t224897, uint32_t(1)); }); Value s2_94074 = get(i_94070, NM(492), SITE(140656));
(void)({ const Value t224898 = P15_94072; ({ const Value t224899[] = {listed({listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(3.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(3.0)})})}), ({ const Value t224900[] = {element(G.WOOD5_4001, 1.0)}; call(f3_94073, undefined, t224900, uint32_t(1)); }), Value(Jmax(2.0, (0.24 * num(get(P15_94072, NM(302), SITE(140657))))))}; invoke(t224898, NM(210), SITE(140658), t224899, uint32_t(3)); }); });
(void)({ const Value t224901 = P15_94072; ({ const Value t224902[] = {Value((-4.6)), Value(0.0), Value(9.2), Value(0.5), ({ const Value t224903[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94073, undefined, t224903, uint32_t(1)); })}; invoke(t224901, NM(476), SITE(140659), t224902, uint32_t(5)); }); });
(void)({ const Value t224904 = P15_94072; ({ const Value t224905[] = {Value((-3.8)), Value(0.42), Value(7.6), Value(0.14), ({ const Value t224906 = K2_94069; ({ const Value t224907[] = {({ const Value t224908 = K2_94069; ({ const Value t224909[] = {get(get(K2_94069, NM(207), SITE(140660)), NM(579), SITE(140661)), ({ const Value t224910 = get(K2_94069, NM(207), SITE(140662)); ({ const Value t224911[] = {listed({Value(150.0), Value(186.0), Value(180.0)})}; invoke(t224910, NM(193), SITE(140663), t224911, uint32_t(1)); }); }), Value(0.5)}; invoke(t224908, NM(556), SITE(140664), t224909, uint32_t(3)); }); })}; invoke(t224906, NM(555), SITE(140665), t224907, uint32_t(1)); }); }), Value(false)}; invoke(t224904, NM(476), SITE(140666), t224905, uint32_t(6)); }); });
(void)({ const Value t224912[] = {K2_94069, P15_94072, Value(0.0), Value(8.0), Value(2.9), Value(1.7), ({ const Value t224913[] = {listed({Value(110.0), Value(92.0), Value(74.0)})}; call(f3_94073, undefined, t224913, uint32_t(1)); }), made(SHAPE(622), {Value(0.8)})}; call(G.roof4_3913, undefined, t224912, uint32_t(8)); });
(void)({ const Value t224914[] = {K2_94069, P15_94072, Value((-1.4)), Value(2.4), Value(2.8), Value(0.7), TX(13722), listed({Value(250.0), Value(244.0), Value(226.0)}), made(SHAPE(614), {listed({Value(70.0), Value(50.0), Value(40.0)}), Value(0.7)})}; call(G.plate5_3910, undefined, t224914, uint32_t(9)); });
Value t_94075 = ({ const Value t224915[] = {K2_94069}; call(G.hourOf_3893, undefined, t224915, uint32_t(1)); });
if ((less(t_94075, Value(7.0), 1) && less(t_94075, Value(22.0), 0))) {
{
{ double e_94076 = 0.0;
for (; (e_94076 < 4.0); (e_94076 = (e_94076 + 1.0))) {
if (less(({ const Value t224917 = T6_94071; ({ const Value t224918[] = {Value(e_94076)}; invoke(t224917, NM(61), SITE(140667), t224918, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t224919 = K2_94069; ({ const Value t224920[] = {Value(({ double t224921 = (num(get(i_94070, NM(103), SITE(140668))) - 2.8); (t224921 + (e_94076 * 1.8)); })), Value((num(get(i_94070, NM(493), SITE(140669))) - 0.2)), ({ Obj* t224922 = object(4); copyInto(t224922, ({ const Value t224923 = K2_94069; ({ const Value t224924[] = {add(s2_94074, Value(e_94076))}; invoke(t224923, NM(631), SITE(140670), t224924, uint32_t(1)); }); })); t224922->put(NM(361), TX(1320)); t224922->put(NM(370), Value((truthy(double(i32(e_94076) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t224922, (truthy(double(i32(e_94076) & i32(1.0))) ? made(SHAPE(248), {TX(13723), TX(13723)}) : Value(object()))); Value{t224922}; })}; invoke(t224919, NM(505), SITE(140671), t224920, uint32_t(3)); }); });
}
} }
}
}
(void)({ const Value t224925[] = {K2_94069, P15_94072, Value(0.0), Value(0.6), Value(1.6), Value(4.0), Value(0.7), s2_94074}; call(G.steam_3953, undefined, t224925, uint32_t(8)); });
(void)({ const Value t224926[] = {K2_94069, P15_94072, Value(3.4), Value(2.5), Value(0.5), Value(0.8), TX(2467), listed({Value(240.0), Value(232.0), Value(210.0)}), listed({Value(60.0), Value(36.0), Value(30.0)})}; call(G.chochin_3917, undefined, t224926, uint32_t(9)); });
return undefined;
}
// ricework 126309
Value w15770(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94479 = c[0]; Value q2_94480 = c[1]; Value T6_94481 = c[2]; 
const Value t225951 = listOf(({ const Value t225949[] = {({ const Value t225950[] = {K2_94479}; call(G.dayOf2_3892, undefined, t225950, uint32_t(1)); })}; call(G.crop2_3898, undefined, t225949, uint32_t(1)); })); Value k_94482 = element(t225951, 0.0); double dir_94483 = (less(({ const Value t225952 = T6_94481; ({ const Value t225953[] = {Value(1.0)}; invoke(t225952, NM(61), SITE(141219), t225953, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t225957 = listOf(({ const Value t225954[] = {get(K2_94479, NM(502), SITE(141220)), Value(0.8), Value(44.0), Value((num(({ const Value t225955 = T6_94481; ({ const Value t225956[] = {Value(2.0)}; invoke(t225955, NM(61), SITE(141221), t225956, uint32_t(1)); }); })) * 44.0)), Value(5.0)}; call(G.way_3955, undefined, t225954, uint32_t(5)); })); Value u_94484 = element(t225957, 0.0); Value a2_94485 = element(t225957, 1.0); Value X_94486 = ({ Value t225958 = get(q2_94480, NM(103), SITE(141222)); add(t225958, Value((dir_94483 * num(u_94484)))); }); Value P15_94487 = ({ const Value t225959[] = {K2_94479, ({ const Value t225960 = K2_94479; ({ const Value t225961[] = {X_94486, get(q2_94480, NM(493), SITE(141223))}; invoke(t225960, NM(592), SITE(141224), t225961, uint32_t(2)); }); }), add(({ const Value t225962 = K2_94479; ({ const Value t225963[] = {({ const Value t225964 = get(K2_94479, NM(104), SITE(141225)); ({ const Value t225965[] = {X_94486, get(q2_94480, NM(493), SITE(141226))}; invoke(t225964, NM(81), SITE(141227), t225965, uint32_t(2)); }); }), get(q2_94480, NM(493), SITE(141228))}; invoke(t225962, NM(593), SITE(141229), t225963, uint32_t(2)); }); }), Value(1.0)), get(T6_94481, NM(302), SITE(141230)), get(T6_94481, NM(190), SITE(141231)), Value(dir_94483)}; call(G.pen6_3895, undefined, t225959, uint32_t(6)); }); Value f3_94488 = ({ const Value t225966[] = {K2_94479}; call(G.near6_3171, undefined, t225966, uint32_t(1)); }); Value g_94489 = get(get(K2_94479, NM(186), SITE(141232)), NM(30), SITE(141233));
(void)({ const double t225967 = 0.9; set(get(K2_94479, NM(186), SITE(141234)), NM(290), Value(t225967), SITE(141235)); t225967; });
if ((equal(k_94482, TX(57)) || (equal(k_94482, TX(2181)) && less(({ const Value t225968[] = {K2_94479}; call(G.dayOf2_3892, undefined, t225968, uint32_t(1)); }), Value(60.0), 1)))) {
{
{ double j_94490 = 0.0;
for (; (j_94490 < 2.0); (j_94490 = (j_94490 + 1.0))) {
(void)({ const Value t225970 = K2_94479; ({ const Value t225971[] = {({ Value t225972 = get(q2_94480, NM(103), SITE(141236)); add(t225972, Value((j_94490 * 3.0))); }), get(q2_94480, NM(493), SITE(141237)), ({ Obj* t225973 = object(7); copyInto(t225973, ({ const Value t225974 = K2_94479; ({ const Value t225975[] = {({ Value t225976 = get(q2_94480, NM(495), SITE(141238)); add(t225976, Value(j_94490)); })}; invoke(t225974, NM(631), SITE(141239), t225975, uint32_t(1)); }); })); t225973->put(NM(297), Value(2.0)); t225973->put(NM(469), TX(13751)); t225973->put(NM(361), TX(1076)); t225973->put(NM(502), Value(({ double t225977 = (num(get(K2_94479, NM(502), SITE(141240))) * 0.3); (t225977 + j_94490); }))); t225973->put(NM(370), Value((truthy(j_94490) ? 1.0 : (-1.0)))); t225973->put(NM(258), TX(13752)); Value{t225973}; })}; invoke(t225970, NM(505), SITE(141241), t225971, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ Value t225979 = get(K2_94479, NM(186), SITE(141242)); ({ const double t225978 = (num(g_94489) * num(a2_94485)); set(t225979, NM(30), Value(t225978), SITE(141243)); t225978; }); });
if ((equal(k_94482, TX(496)) || equal(k_94482, TX(50)))) {
{
(void)({ const Value t225980 = P15_94487; ({ const Value t225981[] = {Value((-0.5)), Value(0.5), Value(1.5), Value(0.5), ({ const Value t225982[] = {listed({Value(206.0), Value(70.0), Value(52.0)})}; call(f3_94488, undefined, t225982, uint32_t(1)); })}; invoke(t225980, NM(476), SITE(141244), t225981, uint32_t(5)); }); });
(void)({ const Value t225983 = P15_94487; ({ const Value t225984[] = {listed({listed({listed({Value(0.9), Value(1.0)}), listed({Value(1.1), Value(1.5)})})}), ({ const Value t225985[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94488, undefined, t225985, uint32_t(1)); }), Value(1.4)}; invoke(t225983, NM(210), SITE(141245), t225984, uint32_t(3)); }); });
(void)({ const Value t225986 = P15_94487; ({ const Value t225987[] = {Value(0.9), Value(0.42), Value(0.42), ({ const Value t225988[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94488, undefined, t225988, uint32_t(1)); })}; invoke(t225986, NM(349), SITE(141246), t225987, uint32_t(4)); }); });
(void)({ const Value t225989 = P15_94487; ({ const Value t225990[] = {Value((-0.2)), Value(0.42), Value(0.42), ({ const Value t225991[] = {listed({Value(50.0), Value(50.0), Value(52.0)})}; call(f3_94488, undefined, t225991, uint32_t(1)); })}; invoke(t225989, NM(349), SITE(141247), t225990, uint32_t(4)); }); });
(void)({ const Value t225992 = P15_94487; ({ const Value t225993[] = {listed({listed({Value((-1.4)), Value(0.3)}), listed({Value((-0.6)), Value(0.3)}), listed({Value((-0.5)), Value(1.4)}), listed({Value((-1.1)), Value(1.5)})}), ({ const Value t225994[] = {listed({Value(112.0), Value(134.0), Value(79.0)})}; call(f3_94488, undefined, t225994, uint32_t(1)); })}; invoke(t225992, NM(562), SITE(141248), t225993, uint32_t(2)); }); });
(void)({ const Value t225995 = get(K2_94479, NM(186), SITE(141249)); invoke(t225995, NM(35), SITE(141250), nullptr, uint32_t(0)); });
(void)({ const Value t225996 = get(K2_94479, NM(186), SITE(141251)); ({ const Value t225997[] = {Value(0.0), Value(((-0.5) * num(get(T6_94481, NM(302), SITE(141252)))))}; invoke(t225996, NM(187), SITE(141253), t225997, uint32_t(2)); }); });
(void)({ const Value t225998 = K2_94479; ({ const Value t225999[] = {X_94486, get(q2_94480, NM(493), SITE(141254)), ({ Obj* t226000 = object(5); copyInto(t226000, ({ const Value t226001 = K2_94479; ({ const Value t226002[] = {get(q2_94480, NM(495), SITE(141255))}; invoke(t226001, NM(631), SITE(141256), t226002, uint32_t(1)); }); })); t226000->put(NM(297), Value(2.0)); t226000->put(NM(469), TX(13751)); t226000->put(NM(361), TX(1320)); t226000->put(NM(370), Value(dir_94483)); Value{t226000}; })}; invoke(t225998, NM(505), SITE(141257), t225999, uint32_t(3)); }); });
(void)({ const Value t226003 = get(K2_94479, NM(186), SITE(141258)); invoke(t226003, NM(40), SITE(141259), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t226004 = P15_94487; ({ const Value t226005[] = {Value((-1.8)), Value(0.5), Value(3.0), Value(1.3), ({ const Value t226006[] = {listed({Value(210.0), Value(66.0), Value(50.0)})}; call(f3_94488, undefined, t226006, uint32_t(1)); })}; invoke(t226004, NM(476), SITE(141260), t226005, uint32_t(5)); }); });
(void)({ const Value t226007 = P15_94487; ({ const Value t226008[] = {Value((-1.6)), Value(1.8), Value(1.6), Value(0.6), ({ const Value t226009[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_94488, undefined, t226009, uint32_t(1)); })}; invoke(t226007, NM(476), SITE(141261), t226008, uint32_t(5)); }); });
(void)({ const Value t226010 = P15_94487; ({ const Value t226011[] = {Value((-1.9)), Value(0.0), Value(2.9), Value(0.5), ({ const Value t226012[] = {listed({Value(48.0), Value(48.0), Value(50.0)})}; call(f3_94488, undefined, t226012, uint32_t(1)); })}; invoke(t226010, NM(476), SITE(141262), t226011, uint32_t(5)); }); });
(void)({ const Value t226013 = P15_94487; ({ const Value t226014[] = {listed({listed({Value(1.2), Value(0.1)}), listed({Value(2.2), Value(0.1)}), listed({Value(1.8), Value(0.9)}), listed({Value(1.2), Value(1.1)})}), ({ const Value t226015[] = {listed({Value(226.0), Value(190.0), Value(70.0)})}; call(f3_94488, undefined, t226015, uint32_t(1)); })}; invoke(t226013, NM(562), SITE(141263), t226014, uint32_t(2)); }); });
(void)({ const Value t226016 = P15_94487; ({ const Value t226017[] = {Value(0.3), Value(1.8), Value(0.9), Value(1.2), ({ const Value t226018[] = {listed({Value(90.0), Value(110.0), Value(124.0)})}; call(f3_94488, undefined, t226018, uint32_t(1)); })}; invoke(t226016, NM(476), SITE(141264), t226017, uint32_t(5)); }); });
(void)({ const Value t226019 = P15_94487; ({ const Value t226020[] = {listed({listed({listed({Value((-1.6)), Value(2.2)}), listed({Value((-2.6)), Value(2.9)})})}), ({ const Value t226021[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(f3_94488, undefined, t226021, uint32_t(1)); }), Value(2.0)}; invoke(t226019, NM(210), SITE(141265), t226020, uint32_t(3)); }); });
}
}
(void)({ const Value t226022 = g_94489; set(get(K2_94479, NM(186), SITE(141266)), NM(30), t226022, SITE(141267)); t226022; });
return undefined;
}
// function 126875
Value w15830(const Call& c) { (void)c;   const Value P15_94899 = c.fn->held_()[0]; const Value W9_94901 = c.fn->held_()[1]; const Value f3_94900 = c.fn->held_()[2];  const Value t227251 = listOf(c[0]); Value t_94907 = element(t227251, 0.0); Value e_94908 = element(t227251, 1.0); 
(void)({ const Value t227252 = P15_94899; ({ const Value t227253[] = {Value(((-1.2) + (num(e_94908) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W9_94901}; invoke(t227252, NM(476), SITE(141991), t227253, uint32_t(5)); }); });
(void)({ const Value t227254 = P15_94899; ({ const Value t227255[] = {t_94907, Value(((-0.84) + (num(e_94908) * 0.86))), Value(3.08), Value(0.5), ({ const Value t227256[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_94900, undefined, t227256, uint32_t(1)); })}; invoke(t227254, NM(39), SITE(141992), t227255, uint32_t(5)); }); });
return undefined;
}
// night8 127512
Value w15887(const Call& c) { (void)c;     Value e_95196 = c[0]; 
return Value(less(get(e_95196, NM(65), SITE(142373)), Value(0.6), 1));
}
// open6 127537
Value w15902(const Call& c) { Globals& G = *now_; (void)c;     Value w_95244 = c[0]; Value X_95245 = c[1]; 
if (!truthy(({ Value t227991; t227991 = ({ const Value t227992 = w_95244; if (t227992.none()) goto L227990; get(t227992, NM(100), SITE(142382)); }); L227990: t227991; }))) {
return Value(0.0);
}
Value m3_95246 = ({ const Value t227993 = G.VIEWS_4108; ({ const Value t227994[] = {w_95244}; invoke(t227993, NM(75), SITE(142383), t227994, uint32_t(1)); }); });
if (!truthy(m3_95246)) {
(void)({ const Value t227995 = G.VIEWS_4108; ({ const Value t227996[] = {w_95244, (m3_95246 = construct(global(NM(679), SITE(142384)), nullptr, uint32_t(0)))}; invoke(t227995, NM(76), SITE(142385), t227996, uint32_t(2)); }); });
}
double k_95247 = std::floor((num(X_95245) / 2000.0));
Value l_95248 = ({ const Value t227997 = m3_95246; ({ const Value t227998[] = {Value(k_95247)}; invoke(t227997, NM(75), SITE(142386), t227998, uint32_t(1)); }); });
if (!truthy(l_95248)) {
{
if (less(get(m3_95246, NM(111), SITE(142387)), Value(60.0), 1)) {
(void)({ const Value t227999 = m3_95246; invoke(t227999, NM(530), SITE(142388), nullptr, uint32_t(0)); });
}
(void)({ const Value t228000 = m3_95246; ({ const Value t228001[] = {Value(k_95247), (l_95248 = ({ const Value t228004 = ({ const Value t228002 = w_95244; ({ const Value t228003[] = {Value(((k_95247 * 2000.0) - 1100.0)), Value(((k_95247 * 2000.0) + 3100.0)), TX(55)}; invoke(t228002, NM(100), SITE(142389), t228003, uint32_t(3)); }); }); ({ const Value t228005[] = {Value(function(w15903, "", 1, {}, 2))}; invoke(t228004, NM(16), SITE(142390), t228005, uint32_t(1)); }); }))}; invoke(t228000, NM(76), SITE(142391), t228001, uint32_t(2)); }); });
}
}
double o_95249 = 0.0;
for (Walk t228006(l_95248); t228006.next();) { Value s2_95251 = t228006.now();
(void)(o_95249 = ({ double t228008 = o_95249; Jmax(t228008, (1.0 - num(({ const Value t228007[] = {Value(std::fabs((num(X_95245) - num(s2_95251)))), Value(330.0), Value(1050.0)}; call(G.ease_267, undefined, t228007, uint32_t(3)); })))); }));
}
return Value(o_95249);
}
// shore4 127570
Value w15908(const Call& c) { Globals& G = *now_; (void)c;     Value X_95281 = c[0]; Value z_95282 = c[1]; Value base11_95283 = c[2]; Value k_95284 = c[3]; Value sd_95285 = c[4]; 
Value s2_95286 = ({ const Value t228036[] = {sd_95285, X_95281}; call(G.SHORE2_4113, undefined, t228036, uint32_t(2)); }); Value n3_95287 = ({ const Value t228037[] = {sd_95285, k_95284, X_95281, Value(((num(z_95282) * 0.42) + 230.0)), Value(((num(z_95282) * 0.15) + 70.0)), Value(((num(z_95282) * 0.05) + 22.0))}; call(G.N35_4101, undefined, t228037, uint32_t(6)); });
if (less(z_95282, s2_95286, 0)) {
return ({ Value t228042 = ({ const Value t228038[] = {Value((num(base11_95283) - 0.6)), ({ const Value t228039[] = {Value(Jmax(2.2, (num(base11_95283) - 3.4))), Value(0.9), ({ const Value t228040[] = {z_95282, Value(58.0), s2_95286}; call(G.ease_267, undefined, t228040, uint32_t(3)); })}; call(G.mix3_265, undefined, t228039, uint32_t(3)); }), ({ const Value t228041[] = {z_95282, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t228041, uint32_t(3)); })}; call(G.mix3_265, undefined, t228038, uint32_t(3)); }); add(t228042, Value((0.2 * num(n3_95287)))); });
}
double cape2_95288 = (less(z_95282, Value(420.0), 1) ? (num(({ const Value t228043[] = {sd_95285, add(k_95284, Value(200.0)), Value((num(X_95281) / ((num(z_95282) * 0.5) + 500.0)))}; call(G.noise_269, undefined, t228043, uint32_t(3)); })) - 0.24) : (-1.0));
return Value(((cape2_95288 > 0.0) ? ({ double t228045 = ((1.0 - std::exp(((-cape2_95288) * 4.4))) * (110.0 + (num(z_95282) * 0.035))); (t228045 * (0.55 + (0.7 * num(({ const Value t228044[] = {sd_95285, add(k_95284, Value(100.0)), X_95281, Value(((num(z_95282) * 0.2) + 200.0))}; call(G.ribs2_4103, undefined, t228044, uint32_t(4)); }))))); }) : (-8.0)));
}
// species 128172
Value w15931(const Call& c) { (void)c;     Value r4_95333 = c[0]; 
return (less(r4_95333, Value(0.34), 0) ? listed({TX(2477), Value(5.0), Value(10.0)}) : (less(r4_95333, Value(0.66), 0) ? listed({TX(2388), Value(7.0), Value(13.0)}) : (less(r4_95333, Value(0.92), 0) ? listed({TX(2387), Value(11.0), Value(20.0)}) : listed({TX(2439), Value(5.0), Value(9.0)}))));
}
// function 128899
Value w16014(const Call& c) { (void)c;   const Value id_95734 = c.fn->held_()[0]; const Value v_95735 = c.fn->held_()[1];   
return made(SHAPE(410), {id_95734, v_95735});
}
// mul 130327
Value w16075(const Call& c) { (void)c;     Value c2_95925 = c[0]; Value k_95926 = c[1]; 
return listed({Value((num(element(c2_95925, 0.0)) * num(k_95926))), Value((num(element(c2_95925, 1.0)) * num(k_95926))), Value((num(element(c2_95925, 2.0)) * num(k_95926)))});
}
// back6 130920
Value f16124(Value x_96293, Value W9_96282) { Globals& G = *now_; 
return ({ const Value t229770[] = {Value(18.6), Value(16.2), Value(({ double t229772 = (num(x_96293) - num(get(W9_96282, NM(6), SITE(143535)))); (t229772 / ({ Value t229771 = get(W9_96282, NM(390), SITE(143536)); (num(t229771) - num(get(W9_96282, NM(6), SITE(143537)))); })); }))}; call(G.mix3_265, undefined, t229770, uint32_t(3)); });
}
// endWindow 130998
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value l_96336 = c[0]; Value s2_96337 = c[1]; Value o_96338 = c[2]; Value y_96339 = c[3]; Value w_96340 = c[4]; Value h4_96341 = c[5]; Value shut3_96342 = c[6]; 
(void)({ const Value t229790[] = {l_96336, s2_96337, o_96338, y_96339, w_96340, h4_96341, listed({Value(84.0), Value(102.0), Value(110.0)})}; call(G.onEnd_4286, undefined, t229790, uint32_t(7)); });
(void)({ const Value t229791[] = {l_96336, s2_96337, Value((num(add(o_96338, Value((num(w_96340) / 2.0)))) - 0.025)), y_96339, Value(0.05), h4_96341, listed({Value(226.0), Value(220.0), Value(206.0)}), Value(0.07)}; call(G.onEnd_4286, undefined, t229791, uint32_t(8)); });
for (Walk t229792(listed({Value((-0.46)), w_96340})); t229792.next();) { Value u_96343 = t229792.now();
(void)({ const Value t229793[] = {l_96336, s2_96337, add(o_96338, u_96343), y_96339, Value(0.46), h4_96341, shut3_96342}; call(G.onEnd_4286, undefined, t229793, uint32_t(7)); });
}
return undefined;
}
// dim8 131821
Value w16206(const Call& c) { (void)c;     Value c2_96790 = c[0]; Value k_96791 = c[1]; 
return listed({Value((num(element(c2_96790, 0.0)) * num(k_96791))), Value((num(element(c2_96790, 1.0)) * num(k_96791))), Value((num(element(c2_96790, 2.0)) * num(k_96791)))});
}
// slope 132674
Value w16230(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96851 = c[0]; Value X1_96852 = c[1]; Value d0_96853 = c[2]; Value d1_96854 = c[3]; Value y02_96855 = c[4]; Value y12_96856 = c[5]; Value c2_96857 = c[6]; Value t230436 = c[7]; if (t230436.undef()) t230436 = Value(3.0); Value k_96858 = t230436; 
(void)({ const Value t230437 = self; ({ const Value t230438[] = {listed({listed({X0_96851, y02_96855, d0_96853}), listed({X0_96851, y12_96856, d1_96854}), listed({X1_96852, y12_96856, d1_96854}), listed({X1_96852, y02_96855, d0_96853})}), c2_96857, k_96858, Value(1.0)}; invoke(t230437, NM(169), SITE(143963), t230438, uint32_t(4)); }); });
return undefined;
}
// crowd 132718
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96913 = c[0]; Value X1_96914 = c[1]; Value d_96915 = c[2]; Value t230495 = c[3]; if (t230495.undef()) t230495 = Value(0.8); Value each4_96916 = t230495; Value t230496 = c[4]; if (t230496.undef()) t230496 = Value(0.38); Value y_96917 = t230496; 
if (truthy(({ const Value t230497 = get(self, NM(137), SITE(143990)); !truthy(t230497) ? t230497 : Value(less(y_96917, Value(0.4), 0)); }))) {
{
if (less(({ const Value t230498 = get(self, NM(280), SITE(143991)); !t230498.none() ? t230498 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t230499 = G.FENCE_4390; ({ const Value t230500[] = {self, X0_96913, X1_96914, Value((num(d_96915) - 0.18))}; invoke(t230499, NM(1055), SITE(143992), t230500, uint32_t(4)); }); });
}
}
{ Value X_96918 = add(X0_96913, Value(0.3));
for (; less(X_96918, X1_96914, 0); (void)(X_96918 = ({ Value t230502 = X_96918; add(t230502, Value((num(each4_96916) * (0.7 + (0.6 * num(({ const Value t230501 = self; invoke(t230501, NM(61), SITE(143993), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t230506 = ({ const Value t230504 = self; invoke(t230504, NM(61), SITE(143994), nullptr, uint32_t(0)); }); less(t230506, ({ const Value t230505 = get(self, NM(280), SITE(143995)); !t230505.none() ? t230505 : Value(1.0); }), 0); })) {
(void)({ const Value t230507 = self; ({ const Value t230508[] = {X_96918, add(d_96915, Value((0.35 * num(({ const Value t230509 = self; invoke(t230509, NM(61), SITE(143996), nullptr, uint32_t(0)); }))))), y_96917}; invoke(t230507, NM(1778), SITE(143997), t230508, uint32_t(3)); }); });
}
} }
return undefined;
}
// P15 135693
Value f16444(Value L5_98106, Value col_98107, double al_98108, Value c2_98095, double k_98100) { 
(void)({ const double t233499 = al_98108; set(c2_98095, NM(30), Value(t233499), SITE(145535)); t233499; });
(void)({ const Value t233500 = col_98107; set(c2_98095, NM(27), t233500, SITE(145536)); t233500; });
(void)({ const Value t233501 = c2_98095; invoke(t233501, NM(119), SITE(145537), nullptr, uint32_t(0)); });
for (Walk t233502(L5_98106); t233502.next();) { Value o_98109 = t233502.now();
{
(void)({ const Value t233503 = o_98109; ({ const Value t233504[] = {Value(function(w16445, "", 2, {c2_98095, Value(k_98100)}, 2))}; invoke(t233503, NM(21), SITE(145538), t233504, uint32_t(1)); }); });
(void)({ const Value t233505 = c2_98095; invoke(t233505, NM(277), SITE(145539), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t233506 = c2_98095; invoke(t233506, NM(204), SITE(145540), nullptr, uint32_t(0)); });
(void)({ const double t233507 = 1.0; set(c2_98095, NM(30), Value(t233507), SITE(145541)); t233507; });
return undefined;
}
// free4 135746
bool f16450(Value s2_98158, Value tun_98142, Value bri_98143) { 
return (!truthy(({ const Value t233738 = tun_98142; ({ const Value t233739[] = {Value(function(w16451, "", 1, {s2_98158}, 2))}; invoke(t233738, NM(73), SITE(145688), t233739, uint32_t(1)); }); })) && !truthy(({ const Value t233740 = bri_98143; ({ const Value t233741[] = {Value(function(w16452, "", 1, {s2_98158}, 2))}; invoke(t233740, NM(73), SITE(145689), t233741, uint32_t(1)); }); })));
}
// zed 135956
Value w16483(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side8_98328 = c[0]; Value f3_98329 = c[1]; Value lat2_98330 = c[2]; 
return Value((less(side8_98328, Value(0.0), 0) ? (30.0 - num(lat2_98330)) : ((num(lat2_98330) - num(get(f3_98329, NM(1788), SITE(145866)))) + 35.6)));
}
// function 136179
Value w16538(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_98597 = c.fn->held_()[0];  Value i_98598 = c[0]; 
return Value(({ double t234473 = std::fabs((num(get(i_98598, NM(103), SITE(146146))) - num(s2_98597))); less(Value(t234473), add(get(G.STOP_1480, NM(123), SITE(146147)), Value(30.0)), 0); }));
}
// function 136279
Value w16559(const Call& c) { (void)c;     Value f3_98755 = c[0]; 
return get(f3_98755, NM(1788), SITE(146209));
}
// constructor 136751
Value w16692(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_99398 = c[0]; Value id_99399 = c[1]; Value q2_99400 = c[2]; 
(void)({ const Value t235388 = M7_99398; set(self, NM(1416), t235388, SITE(146743)); t235388; });
(void)({ const Value t235389 = id_99399; set(self, NM(80), t235389, SITE(146744)); t235389; });
(void)({ const Value t235390 = q2_99400; set(self, NM(806), t235390, SITE(146745)); t235390; });
(void)({ const double t235391 = 0.0; set(self, NM(3428), Value(t235391), SITE(146746)); t235391; });
(void)({ const double t235392 = 0.0; set(self, NM(126), Value(t235392), SITE(146747)); t235392; });
(void)({ const bool t235393 = false; set(self, NM(2098), Value(t235393), SITE(146748)); t235393; });
(void)({ const Value t235394 = null; set(self, NM(174), t235394, SITE(146749)); t235394; });
(void)({ const Value t235395 = null; set(self, NM(1074), t235395, SITE(146750)); t235395; });
(void)({ const double t235396 = G.SHEET2_4474; set(self, NM(3438), Value(t235396), SITE(146751)); t235396; });
(void)({ const double t235397 = G.SHEET2_4474; set(self, NM(3439), Value(t235397), SITE(146752)); t235397; });
return self;
}
// near 138512
Value w16806(const Call& c) { Globals& G = *now_; (void)c;      
return G.near11_4615;
}
// bi 138799
Value w16826(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_4563, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// cuts 140413
Value w16870(const Call& c) { (void)c;     Value sc_100090 = c[0]; Value out10_100091 = c[1]; Value a2_100092 = c[2]; Value b_100093 = c[3]; 
Value l_100094 = listed({a2_100092});
{ double X_100095 = ((std::floor(((num(a2_100092) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t236762 = X_100095; (t236762 < (num(b_100093) - 0.01)); }); (void)(X_100095 = (X_100095 + 10.0))) {
(void)({ const Value t236763 = l_100094; ({ const Value t236764[] = {Value(X_100095)}; invoke(t236763, NM(2), SITE(147845), t236764, uint32_t(1)); }); });
} }
(void)({ const Value t236765 = l_100094; ({ const Value t236766[] = {b_100093}; invoke(t236765, NM(2), SITE(147846), t236766, uint32_t(1)); }); });
return ({ const Value t236767 = l_100094; ({ const Value t236768[] = {Value(function(w16871, "", 1, {sc_100090, out10_100091}, 2))}; invoke(t236767, NM(16), SITE(147847), t236768, uint32_t(1)); }); });
}
// ditch 140640
Value w16883(const Call& c) { (void)c;     Value w_100117 = c[0]; Value X_100118 = c[1]; 
return Value(((equal(get(get(w_100117, NM(104), SITE(147871)), NM(80), SITE(147872)), TX(47)) && !truthy(get(w_100117, NM(482), SITE(147873)))) && (less(({ const Value t236785 = w_100117; ({ const Value t236786[] = {X_100118, Value(function(w16884, "", 1, {}, 2))}; invoke(t236785, NM(267), SITE(147874), t236786, uint32_t(2)); }); }), Value(0.6), 1) || less(({ const Value t236787 = w_100117; ({ const Value t236788[] = {X_100118, Value(function(w16885, "", 1, {}, 2))}; invoke(t236787, NM(267), SITE(147875), t236788, uint32_t(2)); }); }), Value(0.6), 1))));
}
// function 141412
Value w16972(const Call& c) { (void)c;     Value q2_100611 = c[0]; 
return Value((!truthy(get(q2_100611, NM(137), SITE(148726))) && less(get(q2_100611, NM(718), SITE(148727)), Value(14.0), 1)));
}
// function 145083
Value w17345(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value t_102664 = c.fn->held_()[0]; const double w_102666 = num(c.fn->held_()[1]); const Value c2_102665 = c.fn->held_()[2]; const double y_102668 = num(c.fn->held_()[3]); const double h4_102667 = num(c.fn->held_()[4]);  Value k_102669 = c[0]; Value n3_102670 = c[1]; 
double x_102671 = ({ double t242294 = std::ceil((num(get(t_102664, NM(846), SITE(153050))) * 0.06)); (t242294 + (num(n3_102670) * w_102666)); });
if (truthy(element(G.TONES_4762, k_102669))) {
{
(void)({ const Value t242295 = element(G.TONES_4762, k_102669); set(c2_102665, NM(27), t242295, SITE(153051)); t242295; });
(void)({ const Value t242296 = c2_102665; ({ const Value t242297[] = {Value(x_102671), Value(y_102668), Value(w_102666), Value(h4_102667)}; invoke(t242296, NM(46), SITE(153052), t242297, uint32_t(4)); }); });
(void)({ Value t242299 = get(self, NM(3551), SITE(153055)); ({ const Value t242298 = listed({Value(((x_102671 + (w_102666 / 2.0)) / num(get(t_102664, NM(846), SITE(153053))))), Value(((y_102668 + (h4_102667 / 2.0)) / num(get(t_102664, NM(1962), SITE(153054)))))}); put(t242299, k_102669, t242298); t242298; }); });
}
} else {
{
(void)({ const Value t242300 = TX(13929); set(c2_102665, NM(27), t242300, SITE(153056)); t242300; });
(void)({ const Value t242301 = c2_102665; ({ const Value t242302[] = {Value(x_102671), Value(y_102668), Value((w_102666 * 3.0)), Value(h4_102667)}; invoke(t242301, NM(46), SITE(153057), t242302, uint32_t(4)); }); });
(void)({ const Value t242303 = TX(5552); set(c2_102665, NM(27), t242303, SITE(153058)); t242303; });
double n4_102672 = 9.0; double s2_102673 = ((w_102666 * 3.0) / n4_102672);
{ double i_102674 = 0.0;
for (; (i_102674 < n4_102672); (i_102674 = (i_102674 + 1.0))) {
(void)({ const Value t242305 = c2_102665; ({ const Value t242306[] = {Value((x_102671 + ((i_102674 + 0.5) * s2_102673))), Value(y_102668), Value((s2_102673 * 0.5)), Value(h4_102667)}; invoke(t242305, NM(46), SITE(153059), t242306, uint32_t(4)); }); });
} }
(void)({ const Value t242307 = listed({Value((x_102671 / num(get(t_102664, NM(846), SITE(153060))))), Value(((x_102671 + (w_102666 * 3.0)) / num(get(t_102664, NM(846), SITE(153061))))), Value(((y_102668 + (h4_102667 / 2.0)) / num(get(t_102664, NM(1962), SITE(153062)))))}); set(self, NM(1751), t242307, SITE(153063)); t242307; });
}
}
return undefined;
}
// e 145118
Value f17354(Value l_102703) { 
return ({ const Value t242350 = l_102703; !truthy(t242350) ? t242350 : listed({element(l_102703, 0.0), element(l_102703, 2.0), element(l_102703, 3.0)}); });
}
// r4 145138
Value f17362(Value z_102734, Value x02_102726, Value y02_102728, Value x12_102727, Value y12_102729) { 
return listed({listed({x02_102726, y02_102728, z_102734}), listed({x12_102727, y02_102728, z_102734}), listed({x12_102727, y12_102729, z_102734}), listed({x02_102726, y12_102729, z_102734})});
}
// T6 145230
Value f17388(double a3_102864, double b2_102865, double u_102866, Value d_102860, double C7_102861, double y_102845) { 
return listed({Value((num(d_102860) * ((18.0 + (a3_102864 * C7_102861)) + (b2_102865 * C7_102861)))), Value((((y_102845 + 34.0) - (a3_102864 * C7_102861)) + (b2_102865 * C7_102861))), Value(f17386(Value(u_102866)))});
}
// free 145392
Value w17407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_102923 = c[0]; 
if (truthy(m3_102923)) {
(void)({ const Value t242677 = get(self, NM(3555), SITE(153260)); ({ const Value t242678[] = {listed({TX(5044), get(m3_102923, NM(80), SITE(153261))})}; invoke(t242677, NM(2), SITE(153262), t242678, uint32_t(1)); }); });
}
return undefined;
}
// constructor 145405
Value w17410(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value set8_102926 = c[0]; Value say6_102927 = c[1]; 
(void)({ const Value t242686 = ({ const Value t242685[] = {say6_102927}; construct(G.Pen4_4776, t242685, uint32_t(1)); }); set(self, NM(522), t242686, SITE(153270)); t242686; });
(void)({ const Value t242687 = say6_102927; set(self, NM(1173), t242687, SITE(153271)); t242687; });
Value land2_102928 = ({ const Value t242693 = ({ Value t242689; t242689 = ({ const Value t242690 = get(set8_102926, NM(500), SITE(153272)); if (t242690.none()) goto L242688; get(t242690, NM(104), SITE(153273)); }); L242688: t242689; }); truthy(t242693) ? t242693 : ({ const Value t242691 = G.LANDS2_4129; ({ const Value t242692[] = {Value(function(w17411, "", 1, {set8_102926}, 2))}; invoke(t242691, NM(208), SITE(153274), t242692, uint32_t(1)); }); }); });
(void)({ const Value t242696 = ({ const Value t242695 = get(set8_102926, NM(500), SITE(153275)); truthy(t242695) ? t242695 : ({ Value t242694 = get(set8_102926, NM(492), SITE(153276)); f669(t242694, made(SHAPE(2371), {land2_102928, get(set8_102926, NM(576), SITE(153277)), get(set8_102926, NM(678), SITE(153278)), get(set8_102926, NM(680), SITE(153279))})); }); }); set(self, NM(4), t242696, SITE(153280)); t242696; });
if (truthy(get(set8_102926, NM(1932), SITE(153281)))) {
(void)({ Value t242698 = get(self, NM(4), SITE(153283)); ({ const Value t242697 = get(set8_102926, NM(1932), SITE(153282)); set(t242698, NM(1932), t242697, SITE(153284)); t242697; }); });
}
if (truthy(get(set8_102926, NM(3374), SITE(153285)))) {
(void)({ Value t242700 = get(self, NM(4), SITE(153287)); ({ const Value t242699 = get(set8_102926, NM(3374), SITE(153286)); set(t242700, NM(3374), t242699, SITE(153288)); t242699; }); });
}
if (truthy(({ const Value t242701 = get(set8_102926, NM(482), SITE(153289)); !truthy(t242701) ? t242701 : Value(!truthy(get(set8_102926, NM(500), SITE(153290)))); }))) {
(void)({ const Value t242703 = ({ Value t242702 = get(self, NM(4), SITE(153291)); f4815(t242702, get(set8_102926, NM(482), SITE(153292))); }); set(self, NM(4), t242703, SITE(153293)); t242703; });
}
if (!truthy(get(set8_102926, NM(500), SITE(153294)))) {
(void)({ const Value t242704 = self; ({ const Value t242705[] = {set8_102926}; invoke(t242704, NM(756), SITE(153295), t242705, uint32_t(1)); }); });
}
(void)({ const Value t242707 = ({ const Value t242706[] = {get(self, NM(4), SITE(153296))}; construct(G.Track_4143, t242706, uint32_t(1)); }); set(self, NM(1556), t242707, SITE(153297)); t242707; });
(void)({ const double t242708 = 0.0; set(self, NM(1973), Value(t242708), SITE(153298)); t242708; });
(void)({ const Value t242710 = ({ const Value t242709[] = {get(self, NM(522), SITE(153299)), get(self, NM(4), SITE(153300))}; construct(G.SkyPaint_4731, t242709, uint32_t(2)); }); set(self, NM(602), t242710, SITE(153301)); t242710; });
if (!truthy(get(set8_102926, NM(602), SITE(153302)))) {
{
(void)({ const Value t242712 = ({ const Value t242711[] = {get(self, NM(522), SITE(153303)), get(self, NM(4), SITE(153304))}; construct(G.Stamps_4159, t242711, uint32_t(2)); }); set(self, NM(3556), t242712, SITE(153305)); t242712; });
(void)({ const Value t242713[] = {TX(13938), get(get(get(self, NM(3556), SITE(153306)), NM(2852), SITE(153307)), NM(80), SITE(153308))}; call(say6_102927, undefined, t242713, uint32_t(2)); });
}
}
(void)({ const Value t242714 = null; set(self, NM(2202), t242714, SITE(153309)); t242714; });
(void)({ const Value t242715 = null; set(self, NM(1305), t242715, SITE(153310)); t242715; });
(void)({ const Value t242716 = construct(global(NM(679), SITE(153311)), nullptr, uint32_t(0)); set(self, NM(2236), t242716, SITE(153312)); t242716; });
(void)({ const double t242717 = 0.0; set(self, NM(126), Value(t242717), SITE(153313)); t242717; });
return self;
}
// function 145954
Value w17472(const Call& c) { (void)c;   const Value size2_103088 = c.fn->held_()[0];  Value t_103090 = c[0]; 
return Value(equal(get(t_103090, NM(4), SITE(153965)), size2_103088));
}
// A_2 146129
Value w17488(const Call& c) { (void)c;     Value K2_103196 = c[0]; Value X_103197 = c[1]; 
return ({ const Value t243593 = get(K2_103196, NM(500), SITE(154234)); ({ const Value t243594[] = {X_103197}; invoke(t243593, NM(42), SITE(154235), t243594, uint32_t(1)); }); });
}
// bays 146763
Value w17552(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103655 = c[0]; 
Value i_103656 = get(self, NM(81), SITE(154997));
return ({ double t244611 = (num(({ const Value t244609[] = {i_103656, add(get(i_103656, NM(103), SITE(154998)), x_103655)}; call(G.tar4_4450, undefined, t244609, uint32_t(2)); })) - 30.0); add(Value(t244611), ({ const Value t244610[] = {x_103655}; call(G.verge_2011, undefined, t244610, uint32_t(1)); })); });
}
// function 147954
Value w17620(const Call& c) { (void)c;   Box* s2_104100 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_104100->v = Value(({ Value t245880 = s2_104100->v; double(i32(num(t245880)) ^ i32(double(int32_t(u32(num(s2_104100->v)) << (u32(13.0) & 31))))); })));
(void)(s2_104100->v = Value(({ Value t245881 = s2_104100->v; double(i32(num(t245881)) ^ i32(double(u32(num(s2_104100->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_104100->v = Value(({ Value t245882 = s2_104100->v; double(i32(num(t245882)) ^ i32(double(int32_t(u32(num(s2_104100->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_104100->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 149062
Value w17713(const Call& c) { (void)c;     Value a2_104605 = c[0]; Value b_104606 = c[1]; 
return Value(({ Value t247518 = get(b_104606, NM(493), SITE(157602)); (num(t247518) - num(get(a2_104605, NM(493), SITE(157603)))); }));
}
// reds_ 149618
Value w17771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_104994 = c[0]; 
Value at19_104995 = ({ const Value t248385 = self; Value t248384 = get(t248385, NM(3693), SITE(158392)); if (!truthy(t248384)) { t248384 = ({ const Value t248386[] = {Value(12.0)}; construct(global(NM(205), SITE(158394)), t248386, uint32_t(1)); }); set(t248385, NM(3693), t248384, SITE(158393)); } t248384; }); double on14_104996 = (0.55 * num(({ const Value t248387[] = {get(L5_104994, NM(65), SITE(158395)), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t248387, uint32_t(3)); }))); Value O2_104997 = get(self, NM(1186), SITE(158396));
(void)({ const Value t248388 = at19_104995; ({ const Value t248389[] = {Value(0.0)}; invoke(t248388, NM(204), SITE(158397), t248389, uint32_t(1)); }); });
if ((on14_104996 < 0.01)) {
return at19_104995;
}
double n3_104998 = 0.0;
for (Walk t248390(({ Arr* t248391 = array(2); t248391->push(({ const bool t248392 = !truthy(get(self, NM(3615), SITE(158398))); !t248392 ? Value(t248392) : get(O2_104997, NM(1062), SITE(158399)); })); spread(t248391, get(O2_104997, NM(117), SITE(158400))); Value{t248391}; })); t248390.next();) { Value q2_104999 = t248390.now();
{
if ((n3_104998 > 2.0)) {
break;
}
if (truthy(({ const Value t248396 = ({ const Value t248395 = ({ const Value t248394 = ({ const bool t248393 = !truthy(q2_104999); t248393 ? Value(t248393) : get(q2_104999, NM(126), SITE(158401)); }); truthy(t248394) ? t248394 : Value(!(truthy(get(q2_104999, NM(171), SITE(158405))) ? less(get(get(q2_104999, NM(171), SITE(158402)), NM(392), SITE(158403)), Value(0.3), 1) : less(get(q2_104999, NM(392), SITE(158404)), Value(0.05), 1))); }); truthy(t248395) ? t248395 : Value(less(get(q2_104999, NM(550), SITE(158406)), Value(60.0), 1)); }); truthy(t248396) ? t248396 : Value(less(get(q2_104999, NM(550), SITE(158407)), Value((-12.0)), 0)); }))) {
continue;
}
double z_105000 = ((num(get(get(q2_104999, NM(124), SITE(158408)), NM(85), SITE(158409))) / 2.0) + 0.2);
(void)({ const Value t248397 = at19_104995; ({ const Value t248398[] = {listed({Value(({ double t248400 = ({ Value t248399 = get(q2_104999, NM(7), SITE(158410)); (num(t248399) - (std::sin(num(get(q2_104999, NM(60), SITE(158411)))) * z_105000)); }); (t248400 - num(element(get(self, NM(287), SITE(158412)), 0.0))); })), Value(({ Value t248401 = add(get(q2_104999, NM(8), SITE(158413)), Value(0.75)); (num(t248401) - num(element(get(self, NM(287), SITE(158414)), 1.0))); })), Value(({ Value t248403 = ({ Value t248402 = get(q2_104999, NM(493), SITE(158415)); add(t248402, Value((std::cos(num(get(q2_104999, NM(60), SITE(158416)))) * z_105000))); }); (num(t248403) - num(element(get(self, NM(287), SITE(158417)), 2.0))); })), Value(on14_104996)}), Value((({ const double t248404 = n3_104998; n3_104998 = (t248404 + 1.0); t248404; }) * 4.0))}; invoke(t248397, NM(76), SITE(158418), t248398, uint32_t(2)); }); });
}
}
return at19_104995;
}
// aside5 149754
Value w17785(const Call& c) { Globals& G = *now_; (void)c;     Value i_105102 = c[0]; Value box11_105103 = c[1]; Value k_105104 = c[2]; 
Value E2_105105 = element(G.ENDS_940, i_105102); Value C7_105106 = ({ Value t248588; t248588 = ({ const Value t248589 = E2_105105; if (t248589.none()) goto L248587; get(t248589, NM(1573), SITE(158514)); }); L248587: t248588; });
if (truthy(({ const Value t248591 = ({ const bool t248590 = !truthy(C7_105106); t248590 ? Value(t248590) : get(E2_105105, NM(212), SITE(158515)); }); truthy(t248591) ? t248591 : Value(equal(get(C7_105106, NM(271), SITE(158516)), TX(287))); }))) {
return Value(0.0);
}
double s2_105107 = (equal(get(C7_105106, NM(271), SITE(158517)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t248592[] = {box11_105103}; call(G.upright3_4966, undefined, t248592, uint32_t(1)); }))) {
{
Value q2_105113 = element(G.SIDES_971, i_105102); Value f3_105114 = ({ Value t248594; t248594 = ({ const Value t248597 = ({ const Value t248596 = ({ const Value t248595 = q2_105113; if (t248595.none()) goto L248593; get(t248595, NM(57), SITE(158518)); }); if (t248596.none()) goto L248593; get(t248596, NM(191), SITE(158519)); }); if (t248597.none()) goto L248593; element(t248597, 0.0); }); L248593: t248594; });
return Value(((-s2_105107) * ({ Value t248599 = element(G.LEAN3_4968, 1.0); Jmin(num(t248599), ({ Value t248598 = element(G.LEAN3_4968, 0.0); Jmax(num(t248598), (truthy(f3_105114) ? ((((num(get(box11_105103, NM(4), SITE(158520))) / 2.0) / num(k_105104)) + 1.5) - num(f3_105114)) : 0.0)); })); })));
}
}
Value u_105108 = ({ Value t248601; t248601 = ({ const Value t248604 = ({ const Value t248603 = ({ const Value t248602 = element(G.SIDES_971, i_105102); if (t248602.none()) goto L248600; get(t248602, NM(450), SITE(158521)); }); if (t248603.none()) goto L248600; get(t248603, NM(191), SITE(158522)); }); if (t248604.none()) goto L248600; element(t248604, 0.0); }); L248600: t248601; }); double half6_105109 = (((num(get(box11_105103, NM(4), SITE(158523))) / 2.0) / num(k_105104)) - 0.8); const Value t248606 = listOf(({ const Value t248605[] = {i_105102, C7_105106, Value((half6_105109 * 2.0))}; call(G.core_229, undefined, t248605, uint32_t(3)); })); Value l_105110 = element(t248606, 0.0); Value r4_105111 = element(t248606, 1.0); double m3_105112 = (truthy(u_105108) ? (s2_105107 * Jmin(9.0, Jmax(0.0, ((((num(get(box11_105103, NM(4), SITE(158524))) / 2.0) / num(k_105104)) + 1.0) - num(u_105108))))) : 0.0);
return ({ const Value t248607[] = {i_105102, C7_105106, ({ const Value t248608[] = {Value(m3_105112), Value((num(r4_105111) - half6_105109)), Value(({ double t248609 = (num(r4_105111) - half6_105109); Jmax(t248609, num(add(l_105110, Value(half6_105109)))); }))}; call(G.clamp15_4961, undefined, t248608, uint32_t(3)); }), Value(half6_105109), Value((num(r4_105111) - half6_105109)), Value(({ double t248610 = (num(r4_105111) - half6_105109); Jmax(t248610, num(add(l_105110, Value(half6_105109)))); })), (truthy(u_105108) ? Value((s2_105107 * ((((num(get(box11_105103, NM(4), SITE(158525))) / 2.0) / num(k_105104)) + 1.0) - num(u_105108)))) : null), Value(s2_105107)}; call(G.whole2_4971, undefined, t248607, uint32_t(8)); });
}
// step 150272
Value w17843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rain2_105360 = c[0]; Value snow2_105361 = c[1]; Value dry6_105362 = c[2]; Value t249351 = c[3]; if (t249351.undef()) t249351 = Value(object()); const Value t249352 = t249351; needObject(t249352); Value t249353 = get(t249352, NM(790), SITE(159313)); if (t249353.undef()) t249353 = Value(12.0); Value T6_105363 = t249353; Value t249354 = get(t249352, NM(534), SITE(159314)); if (t249354.undef()) t249354 = Value(0.0); Value sand3_105364 = t249354; Value t249355 = get(t249352, NM(1405), SITE(159315)); if (t249355.undef()) t249355 = Value(0.0); Value soil_105365 = t249355; 
const Value t249356 = self; needObject(t249356); Value q2_105366 = get(t249356, NM(806), SITE(159316)); Value p_105367 = get(t249356, NM(124), SITE(159317)); Value D11_105368 = get(t249356, NM(1074), SITE(159318)); double dt_105369 = Jmin(0.05, num(get(q2_105366, NM(2637), SITE(159319)))); double v_105370 = std::fabs(num(({ const Value t249357 = get(q2_105366, NM(296), SITE(159320)); truthy(t249357) ? t249357 : Value(0.0); }))); Value W9_105371 = get(q2_105366, NM(2639), SITE(159321)); Value spray3_105372 = (truthy(dry6_105362) ? Value(0.0) : ({ const Value t249358 = get(q2_105366, NM(1800), SITE(159322)); truthy(t249358) ? t249358 : Value(0.0); })); Value heat_105373 = ({ const Value t249359 = get(q2_105366, NM(766), SITE(159323)); !t249359.none() ? t249359 : Value(1.0); }); Value pane10_105374 = add(T6_105363, Value(({ double t249361 = (16.0 * num(heat_105373)); (t249361 * (1.0 - (0.35 * num(({ const Value t249360[] = {Value((v_105370 / 50.0))}; call(G.clamp16_4984, undefined, t249360, uint32_t(1)); }))))); }))); bool melts_105375 = less(pane10_105374, Value(1.0), 1);
(void)({ const bool t249362 = true; set(self, NM(3719), Value(t249362), SITE(159324)); t249362; });
(void)({ const Value t249363 = get(self, NM(81), SITE(159325)); set(self, NM(1305), t249363, SITE(159326)); t249363; });
(void)({ const Value t249364 = (truthy(W9_105371) ? get(W9_105371, NM(81), SITE(159327)) : Value(0.0)); set(self, NM(81), t249364, SITE(159328)); t249364; });
Value turned3_105376 = ({ const Value t249367 = ({ const Value t249366 = W9_105371; !truthy(t249366) ? t249366 : Value(({ Value t249365 = get(W9_105371, NM(158), SITE(159329)); !equal(t249365, get(self, NM(158), SITE(159330))); })); }); !truthy(t249367) ? t249367 : get(W9_105371, NM(158), SITE(159331)); });
if (truthy(W9_105371)) {
(void)({ const Value t249368 = get(W9_105371, NM(158), SITE(159332)); set(self, NM(158), t249368, SITE(159333)); t249368; });
}
if (less(rain2_105360, Value(0.004), 1)) {
{
(void)({ const Value t249369 = self; const Value t249371 = get(t249369, NM(2967), SITE(159334)); const Value t249372 = add(t249371, Value(({ double t249374 = (dt_105369 * num(rain2_105360)); (t249374 * ({ double t249373 = (330.0 * num(get(p_105367, NM(2896), SITE(159335)))); (t249373 + ((70.0 * v_105370) * num(get(p_105367, NM(2895), SITE(159336))))); })); }))); set(t249369, NM(2967), t249372, SITE(159337)); t249372; });
while (less(get(self, NM(2967), SITE(159338)), Value(1.0), 3)) {
{
({ const Value t249375 = self; const Value t249377 = get(t249375, NM(2967), SITE(159339)); const double t249378 = (num(t249377) - 1.0); set(t249375, NM(2967), Value(t249378), SITE(159340)); t249378; });
Value c2_105386 = ({ const Value t249379 = self; invoke(t249379, NM(1125), SITE(159341), nullptr, uint32_t(0)); }); double w_105387 = ({ Value t249381 = ({ const Value t249380 = self; invoke(t249380, NM(1125), SITE(159342), nullptr, uint32_t(0)); }); (num(t249381) * num(get(p_105367, NM(703), SITE(159343)))); }); double u_105388 = ({ double t249383 = (num(({ const Value t249382 = self; invoke(t249382, NM(1125), SITE(159344), nullptr, uint32_t(0)); })) - 0.5); (t249383 * num(get(p_105367, NM(365), SITE(159345)))); });
if (truthy(({ const Value t249384 = self; ({ const Value t249385[] = {Value(u_105388), Value(w_105387)}; invoke(t249384, NM(446), SITE(159346), t249385, uint32_t(2)); }); }))) {
(void)({ const Value t249386 = self; ({ const Value t249387[] = {Value(u_105388), Value(w_105387), Value(({ double t249389 = (less(c2_105386, Value(0.62), 0) ? (0.09 + (0.12 * num(c2_105386))) : (less(c2_105386, Value(0.92), 0) ? (0.18 + (0.5 * (num(c2_105386) - 0.62))) : (0.34 + (0.2 * num(({ const Value t249388 = self; invoke(t249388, NM(1125), SITE(159347), nullptr, uint32_t(0)); })))))); (t249389 * (0.8 + (0.4 * num(rain2_105360)))); }))}; invoke(t249386, NM(104), SITE(159348), t249387, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249390 = 0.0; set(self, NM(2967), Value(t249390), SITE(159349)); t249390; });
}
if (less(spray3_105372, Value(0.02), 1)) {
{
(void)({ const Value t249391 = self; const Value t249393 = get(t249391, NM(285), SITE(159350)); const Value t249394 = add(t249393, Value(((dt_105369 * num(spray3_105372)) * 420.0))); set(t249391, NM(285), t249394, SITE(159351)); t249394; });
while (less(get(self, NM(285), SITE(159352)), Value(1.0), 3)) {
{
({ const Value t249395 = self; const Value t249397 = get(t249395, NM(285), SITE(159353)); const double t249398 = (num(t249397) - 1.0); set(t249395, NM(285), Value(t249398), SITE(159354)); t249398; });
double w_105389 = ({ Value t249400 = ({ const Value t249399 = self; invoke(t249399, NM(1125), SITE(159355), nullptr, uint32_t(0)); }); (num(t249400) * num(get(p_105367, NM(703), SITE(159356)))); }); double u_105390 = ({ double t249402 = (num(({ const Value t249401 = self; invoke(t249401, NM(1125), SITE(159357), nullptr, uint32_t(0)); })) - 0.5); (t249402 * num(get(p_105367, NM(365), SITE(159358)))); });
if (truthy(({ const Value t249403 = self; ({ const Value t249404[] = {Value(u_105390), Value(w_105389)}; invoke(t249403, NM(446), SITE(159359), t249404, uint32_t(2)); }); }))) {
(void)({ const Value t249405 = self; ({ const Value t249406[] = {Value(u_105390), Value(w_105389), Value((0.06 + (0.1 * num(({ const Value t249407 = self; invoke(t249407, NM(1125), SITE(159360), nullptr, uint32_t(0)); })))))}; invoke(t249405, NM(104), SITE(159361), t249406, uint32_t(3)); }); });
}
}
}
}
} else {
(void)({ const double t249408 = 0.0; set(self, NM(285), Value(t249408), SITE(159362)); t249408; });
}
if (truthy(get(self, NM(1390), SITE(159363)))) {
{
(void)({ const bool t249409 = false; set(self, NM(1390), Value(t249409), SITE(159364)); t249409; });
(void)({ const Value t249411 = ((less(T6_105363, Value(0.0), 0) && less(heat_105373, Value(0.3), 0)) ? ({ const Value t249410[] = {Value((-num(T6_105363))), Value(0.0), Value(7.0)}; call(G.ease8_4985, undefined, t249410, uint32_t(3)); }) : Value(0.0)); set(self, NM(584), t249411, SITE(159365)); t249411; });
}
} else {
if (truthy(({ const Value t249412 = get(self, NM(584), SITE(159366)); !truthy(t249412) ? t249412 : Value(less(pane10_105374, Value(0.0), 1)); }))) {
(void)({ const double t249413 = Jmax(0.0, (num(get(self, NM(584), SITE(159367))) - ((dt_105369 * Jmin(14.0, num(pane10_105374))) / 420.0))); set(self, NM(584), Value(t249413), SITE(159368)); t249413; });
}
}
if (less(snow2_105361, Value(0.01), 1)) {
{
double stick4_105391 = Jmax((melts_105375 ? 0.55 : 0.0), (less(T6_105363, Value((-5.0)), 0) ? ((v_105370 > 4.0) ? 0.05 : 0.35) : (less(T6_105363, Value((-1.0)), 0) ? 0.4 : 0.95))); Value wet7_105392 = ({ const Value t249414[] = {T6_105363, Value((-4.0)), Value(0.0)}; call(G.ease8_4985, undefined, t249414, uint32_t(3)); });
(void)({ const Value t249415 = self; const Value t249417 = get(t249415, NM(458), SITE(159369)); const Value t249418 = add(t249417, Value((({ double t249420 = (dt_105369 * num(snow2_105361)); (t249420 * ({ double t249419 = (190.0 * num(get(p_105367, NM(2896), SITE(159370)))); (t249419 + ((46.0 * v_105370) * num(get(p_105367, NM(2895), SITE(159371))))); })); }) * stick4_105391))); set(t249415, NM(458), t249418, SITE(159372)); t249418; });
while (less(get(self, NM(458), SITE(159373)), Value(1.0), 3)) {
{
({ const Value t249421 = self; const Value t249423 = get(t249421, NM(458), SITE(159374)); const double t249424 = (num(t249423) - 1.0); set(t249421, NM(458), Value(t249424), SITE(159375)); t249424; });
Value c2_105393 = ({ const Value t249425 = self; invoke(t249425, NM(1125), SITE(159376), nullptr, uint32_t(0)); }); double w_105394 = ({ Value t249427 = ({ const Value t249426 = self; invoke(t249426, NM(1125), SITE(159377), nullptr, uint32_t(0)); }); (num(t249427) * num(get(p_105367, NM(703), SITE(159378)))); }); double u_105395 = ({ double t249429 = (num(({ const Value t249428 = self; invoke(t249428, NM(1125), SITE(159379), nullptr, uint32_t(0)); })) - 0.5); (t249429 * num(get(p_105367, NM(365), SITE(159380)))); });
if (truthy(({ const Value t249430 = self; ({ const Value t249431[] = {Value(u_105395), Value(w_105394)}; invoke(t249430, NM(446), SITE(159381), t249431, uint32_t(2)); }); }))) {
(void)({ const Value t249432 = self; ({ const Value t249433[] = {Value(u_105395), Value(w_105394), Value(({ double t249434 = (0.14 + ((0.18 * num(c2_105393)) * num(c2_105393))); (t249434 * (1.0 + (0.5 * num(wet7_105392)))); })), Value((melts_105375 ? ({ double t249436 = (1.5 + (9.0 * num(({ const Value t249435 = self; invoke(t249435, NM(1125), SITE(159382), nullptr, uint32_t(0)); })))); (t249436 / Jmax(1.0, (num(pane10_105374) * 0.2))); }) : ((less(T6_105363, Value((-5.0)), 0) && (v_105370 > 4.0)) ? 0.5 : 0.0)))}; invoke(t249432, NM(3721), SITE(159383), t249433, uint32_t(4)); }); });
}
}
}
}
} else {
(void)({ const double t249437 = 0.0; set(self, NM(458), Value(t249437), SITE(159384)); t249437; });
}
if (((!truthy(dry6_105362) && less(rain2_105360, Value(0.01), 0)) && less(snow2_105361, Value(0.01), 0))) {
{
if ((less(T6_105363, Value(12.0), 1) && (v_105370 > 14.0))) {
{
(void)({ const Value t249438 = self; const Value t249440 = get(t249438, NM(3717), SITE(159385)); const Value t249441 = add(t249440, Value(((dt_105369 * v_105370) / 2600.0))); set(t249438, NM(3717), t249441, SITE(159386)); t249441; });
if (less(get(self, NM(3717), SITE(159387)), Value(1.0), 1)) {
{
(void)({ const double t249443 = (-num(({ const Value t249442 = self; invoke(t249442, NM(1125), SITE(159388), nullptr, uint32_t(0)); }))); set(self, NM(3717), Value(t249443), SITE(159389)); t249443; });
double w_105396 = ({ double t249445 = (0.1 + (0.8 * num(({ const Value t249444 = self; invoke(t249444, NM(1125), SITE(159390), nullptr, uint32_t(0)); })))); (t249445 * num(get(p_105367, NM(703), SITE(159391)))); }); double u_105397 = ({ double t249447 = (num(({ const Value t249446 = self; invoke(t249446, NM(1125), SITE(159392), nullptr, uint32_t(0)); })) - 0.5); (t249447 * num(get(p_105367, NM(365), SITE(159393)))); });
if (truthy(({ const bool t249450 = less(get(self, NM(126), SITE(159394)), Value(14.0), 0); !t249450 ? Value(t249450) : ({ const Value t249448 = self; ({ const Value t249449[] = {Value(u_105397), Value(w_105396)}; invoke(t249448, NM(446), SITE(159395), t249449, uint32_t(2)); }); }); }))) {
(void)({ const Value t249451 = self; ({ const Value t249452[] = {Value(u_105397), Value(w_105396), Value((0.1 + (0.22 * Jpow(num(({ const Value t249453 = self; invoke(t249453, NM(1125), SITE(159396), nullptr, uint32_t(0)); })), 2.0)))), Value(2.0)}; invoke(t249451, NM(307), SITE(159397), t249452, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const double t249456 = Jmin(1.0, num(({ Value t249455 = get(self, NM(899), SITE(159398)); add(t249455, Value((dt_105369 * ({ double t249454 = ((v_105370 * num(soil_105365)) / 30000.0); (t249454 + (num(sand3_105364) / 50.0)); })))); }))); set(self, NM(899), Value(t249456), SITE(159399)); t249456; });
}
} else {
if (truthy(get(self, NM(899), SITE(159400)))) {
(void)({ const double t249458 = Jmax(0.0, ({ Value t249457 = get(self, NM(899), SITE(159401)); (num(t249457) - ((dt_105369 * num(add(rain2_105360, Value((0.3 * num(snow2_105361)))))) / 12.0)); })); set(self, NM(899), Value(t249458), SITE(159402)); t249458; });
}
}
{
double w_105398 = ((less(rain2_105360, Value(0.01), 1) || (less(snow2_105361, Value(0.01), 1) && less(T6_105363, Value(0.0), 1))) ? 1.0 : 0.0);
(void)({ const Value t249465 = ({ const Value t249459[] = {Value(({ Value t249464 = ({ Value t249461 = ({ const Value t249460 = get(self, NM(3718), SITE(159403)); truthy(t249460) ? t249460 : Value(0.0); }); add(t249461, Value((dt_105369 * (truthy(w_105398) ? (num(add(rain2_105360, snow2_105361)) * 0.5) : (-(0.01 + (0.004 * v_105370))))))); }); (num(t249464) - ({ double t249463 = (dt_105369 * num(({ const Value t249462[] = {Value(v_105370), Value(9.0), Value(25.0)}; call(G.ease8_4985, undefined, t249462, uint32_t(3)); }))); (t249463 * (less(get(self, NM(3718), SITE(159404)), Value(0.15), 1) ? 0.5 : 0.0)); })); }))}; call(G.clamp16_4984, undefined, t249459, uint32_t(1)); }); set(self, NM(3718), t249465, SITE(159405)); t249465; });
}
if ((!truthy(get(self, NM(126), SITE(159406))) && !truthy(({ const Value t249466 = W9_105371; !truthy(t249466) ? t249466 : get(W9_105371, NM(1127), SITE(159407)); })))) {
return undefined;
}
const Value t249467 = self; needObject(t249467); Value head6_105377 = get(t249467, NM(255), SITE(159408)); Value next3_105378 = get(t249467, NM(113), SITE(159409));
(void)({ const Value t249468 = head6_105377; ({ const Value t249469[] = {Value((-1.0))}; invoke(t249468, NM(204), SITE(159410), t249469, uint32_t(1)); }); });
{ double i_105399 = 0.0;
for (; ({ double t249471 = i_105399; less(Value(t249471), get(self, NM(126), SITE(159411)), 0); }); (i_105399 = (i_105399 + 1.0))) {
{
Value c2_105400 = ({ const Value t249472 = self; ({ const Value t249473[] = {element(D11_105368, ({ double t249474 = i_105399; (t249474 * G.S21_4988); })), element(D11_105368, (({ double t249475 = i_105399; (t249475 * G.S21_4988); }) + 1.0))}; invoke(t249472, NM(1726), SITE(159412), t249473, uint32_t(2)); }); });
(void)({ double t249477 = i_105399; ({ const Value t249476 = element(head6_105377, c2_105400); put(next3_105378, Value(t249477), t249476); t249476; }); });
(void)({ const double t249478 = i_105399; put(head6_105377, c2_105400, Value(t249478)); t249478; });
}
} }
double heavy2_105379 = (((380.0 * 9.81) * num(get(p_105367, NM(2895), SITE(159413)))) * 0.000001); double air_105380 = (((0.22 * v_105370) * v_105370) * 0.0001); double grip2_105381 = (0.0435 * 0.01); double slow5_105382 = 0.0022; double away3_105383 = (truthy(({ const Value t249480 = dry6_105362; truthy(t249480) ? t249480 : Value(less(rain2_105360, Value(0.01), 0)); })) ? ({ double t249479 = ((dt_105369 * (0.0011 + (0.00022 * v_105370))) * (truthy(dry6_105362) ? 1.8 : 1.0)); (t249479 * (truthy(get(q2_105366, NM(766), SITE(159414))) ? 1.3 : 1.0)); }) : 0.0);
double e__105384 = (0.77 * air_105380); double small11_105385 = ((std::sqrt(((e__105384 * e__105384) + ((4.0 * heavy2_105379) * grip2_105381))) - e__105384) / (2.0 * heavy2_105379));
{ double i_105401 = (num(get(self, NM(126), SITE(159415))) - 1.0);
for (; (i_105401 >= 0.0); (i_105401 = (i_105401 - 1.0))) {
{
double o_105402 = ({ double t249482 = i_105401; (t249482 * G.S21_4988); });
Value r4_105403 = element(D11_105368, (o_105402 + 2.0));
if (less(r4_105403, Value(0.0), 2)) {
continue;
}
if ((less(element(D11_105368, (o_105402 + 6.0)), Value(0.0), 1) && (({ const Value t249483 = D11_105368; const Value t249484 = Value((o_105402 + 6.0)); const Value t249485 = element(t249483, t249484); const double t249486 = (num(t249485) - dt_105369); put(t249483, t249484, Value(t249486)); t249486; }) <= 0.0))) {
{
if ((equal(element(D11_105368, (o_105402 + 7.0)), Value(1.0)) && melts_105375)) {
{
(void)({ const double t249487 = 0.0; put(D11_105368, Value((o_105402 + 7.0)), Value(t249487)); t249487; });
(void)(r4_105403 = Value(({ const double t249488 = (num(r4_105403) * 0.6); put(D11_105368, Value((o_105402 + 2.0)), Value(t249488)); t249488; })));
}
} else {
{
(void)({ const double t249489 = 0.0; put(D11_105368, Value((o_105402 + 2.0)), Value(t249489)); t249489; });
continue;
}
}
}
}
Value kind3_105404 = element(D11_105368, (o_105402 + 7.0));
if (less(kind3_105404, Value(1.0), 1)) {
continue;
}
if (truthy(({ const Value t249491 = ({ const Value t249490 = kind3_105404; !truthy(t249490) ? t249490 : Value(melts_105375); }); !truthy(t249491) ? t249491 : Value(!truthy(element(D11_105368, (o_105402 + 6.0)))); }))) {
(void)({ const double t249494 = (4.0 + ({ double t249493 = ({ double t249492 = (50.0 * num(r4_105403)); (t249492 * num(add(Value(0.5), element(D11_105368, (o_105402 + 3.0))))); }); (t249493 / Jmax(1.0, (num(pane10_105374) * 0.2))); })); put(D11_105368, Value((o_105402 + 6.0)), Value(t249494)); t249494; });
}
if (truthy(({ const double t249495 = away3_105383; !truthy(t249495) ? Value(t249495) : Value(!truthy(kind3_105404)); }))) {
{
(void)(r4_105403 = Value(({ const double t249497 = ({ Value t249496 = r4_105403; (num(t249496) - (away3_105383 * (less(r4_105403, Value(0.14), 0) ? 1.0 : 0.5))); }); put(D11_105368, Value((o_105402 + 2.0)), Value(t249497)); t249497; })));
if (less(r4_105403, Value(0.08), 0)) {
{
(void)({ const double t249498 = 0.0; put(D11_105368, Value((o_105402 + 2.0)), Value(t249498)); t249498; });
continue;
}
}
}
}
if (((less(r4_105403, Value(small11_105385), 0) && !truthy(element(D11_105368, (o_105402 + 4.0)))) && !truthy(element(D11_105368, (o_105402 + 5.0))))) {
continue;
}
Value u_105405 = element(D11_105368, o_105402); Value w_105406 = element(D11_105368, (o_105402 + 1.0)); double h4_105407 = (num(w_105406) / num(get(p_105367, NM(703), SITE(159416)))); double U2_105408 = ((0.26 + (0.42 * num(({ const Value t249499[] = {Value(h4_105407), Value(0.02), Value(0.45)}; call(G.ease8_4985, undefined, t249499, uint32_t(3)); })))) + (0.1 * h4_105407)); double fa_105409 = ({ double t249500 = (((air_105380 * U2_105408) * U2_105408) * num(r4_105403)); (t249500 * num(r4_105403)); }); double fw_105410 = (fa_105409 - ({ double t249502 = ({ double t249501 = (heavy2_105379 * num(r4_105403)); (t249501 * num(r4_105403)); }); (t249502 * num(r4_105403)); })); double s2_105411 = (num(u_105405) / (num(get(p_105367, NM(365), SITE(159417))) / 2.0)); double fu_105412 = ((fa_105409 * s2_105411) * (0.75 - (0.35 * h4_105407))); double F6_105413 = std::sqrt(((fu_105412 * fu_105412) + (fw_105410 * fw_105410))); double hold4_105414 = ({ double t249505 = ({ double t249504 = (grip2_105381 * num(r4_105403)); (t249504 * (truthy(({ const Value t249503 = element(D11_105368, (o_105402 + 4.0)); truthy(t249503) ? t249503 : element(D11_105368, (o_105402 + 5.0)); })) ? 0.62 : 1.0)); }); (t249505 * (truthy(kind3_105404) ? 1.5 : 1.0)); });
if ((F6_105413 <= hold4_105414)) {
{
(void)({ const double t249507 = ({ const double t249506 = 0.0; put(D11_105368, Value((o_105402 + 5.0)), Value(t249506)); t249506; }); put(D11_105368, Value((o_105402 + 4.0)), Value(t249507)); t249507; });
continue;
}
}
double V5_105415 = Jmin(75.0, (((F6_105413 - hold4_105414) / (slow5_105382 * num(r4_105403))) * 100.0)); double bend4_105416 = ({ double t249510 = (std::sin(({ double t249508 = (num(w_105406) * 0.55); (t249508 + (num(element(D11_105368, (o_105402 + 3.0))) * 40.0)); })) * 0.28); (t249510 + (std::sin(({ double t249509 = (num(u_105405) * 0.9); (t249509 + (num(element(D11_105368, (o_105402 + 3.0))) * 90.0)); })) * 0.14)); }); double a2_105417 = (fu_105412 / F6_105413); double b_105418 = (fw_105410 / F6_105413);
Value vu_105419 = Value((V5_105415 * (a2_105417 - (b_105418 * bend4_105416)))); Value vw_105420 = Value((V5_105415 * (b_105418 + (a2_105417 * bend4_105416))));
double f3_105421 = (1.0 - std::exp(((-dt_105369) * 9.0)));
(void)(vu_105419 = ({ const Value t249511 = D11_105368; const Value t249512 = Value((o_105402 + 4.0)); const Value t249513 = element(t249511, t249512); const Value t249514 = add(t249513, Value((({ Value t249515 = vu_105419; (num(t249515) - num(element(D11_105368, (o_105402 + 4.0)))); }) * f3_105421))); put(t249511, t249512, t249514); t249514; }));
(void)(vw_105420 = ({ const Value t249516 = D11_105368; const Value t249517 = Value((o_105402 + 5.0)); const Value t249518 = element(t249516, t249517); const Value t249519 = add(t249518, Value((({ Value t249520 = vw_105420; (num(t249520) - num(element(D11_105368, (o_105402 + 5.0)))); }) * f3_105421))); put(t249516, t249517, t249519); t249519; }));
Value nu_105422 = add(u_105405, Value((num(vu_105419) * dt_105369))); Value nw_105423 = add(w_105406, Value((num(vw_105420) * dt_105369)));
if (((less(nw_105423, Value((-4.0)), 0) || less(nw_105423, add(get(p_105367, NM(703), SITE(159418)), Value(1.0)), 1)) || less(({ const Value t249521 = p_105367; ({ const Value t249522[] = {nu_105422, nw_105423}; invoke(t249521, NM(673), SITE(159419), t249522, uint32_t(2)); }); }), Value((-1.0)), 0))) {
{
(void)({ const double t249523 = 0.0; put(D11_105368, Value((o_105402 + 2.0)), Value(t249523)); t249523; });
continue;
}
}
(void)({ const Value t249524 = nu_105422; put(D11_105368, Value(o_105402), t249524); t249524; });
(void)({ const Value t249525 = nw_105423; put(D11_105368, Value((o_105402 + 1.0)), t249525); t249525; });
double c0_105424 = std::floor(num(({ const Value t249526[] = {Value(({ Value t249527 = add(nu_105422, Value((num(get(p_105367, NM(365), SITE(159420))) / 2.0))); (num(t249527) / G.CELL17_4989); })), Value(0.0), Value((G.GX_4990 - 1.0))}; call(G.clamp16_4984, undefined, t249526, uint32_t(3)); }))); double c1_105425 = std::floor(num(({ const Value t249528[] = {Value((num(nw_105423) / G.CELL17_4989)), Value(0.0), Value((G.GW2_4991 - 1.0))}; call(G.clamp16_4984, undefined, t249528, uint32_t(3)); })));
double all6_105426 = ({ double t249530 = ({ Value t249529 = r4_105403; (num(t249529) * num(r4_105403)); }); (t249530 * num(r4_105403)); });
{ double y_105428 = Jmax(0.0, (c1_105425 - 1.0));
for (; ({ double t249532 = y_105428; (t249532 <= Jmin((G.GW2_4991 - 1.0), (c1_105425 + 1.0))); }); (y_105428 = (y_105428 + 1.0))) {
{ double x_105429 = Jmax(0.0, (c0_105424 - 1.0));
for (; ({ double t249534 = x_105429; (t249534 <= Jmin((G.GX_4990 - 1.0), (c0_105424 + 1.0))); }); (x_105429 = (x_105429 + 1.0))) {
{ Value j_105430 = element(head6_105377, ({ double t249537 = ({ double t249536 = y_105428; (t249536 * G.GX_4990); }); (t249537 + x_105429); }));
for (; less(j_105430, Value(0.0), 3); (void)(j_105430 = element(next3_105378, j_105430))) {
if (({ Value t249538 = j_105430; !equal(t249538, Value(i_105401)); })) {
{
double e_105431 = ({ Value t249539 = j_105430; (num(t249539) * G.S21_4988); }); Value m3_105432 = element(D11_105368, (e_105431 + 2.0));
if (((less(m3_105432, Value(0.0), 2) || less(element(D11_105368, (e_105431 + 7.0)), Value(0.0), 1)) || less(m3_105432, r4_105403, 1))) {
continue;
}
double du_105433 = (num(element(D11_105368, e_105431)) - num(nu_105422)); double dw_105434 = (num(element(D11_105368, (e_105431 + 1.0))) - num(nw_105423)); Value near15_105435 = ({ Value t249540 = r4_105403; add(t249540, Value((num(m3_105432) * 0.7))); });
if ((((du_105433 * du_105433) + (dw_105434 * dw_105434)) < (num(near15_105435) * num(near15_105435)))) {
{
(void)(all6_105426 = ({ double t249541 = all6_105426; (t249541 + ((num(m3_105432) * num(m3_105432)) * num(m3_105432))); }));
(void)({ const double t249542 = 0.0; put(D11_105368, Value((e_105431 + 2.0)), Value(t249542)); t249542; });
}
}
}
}
} }
} }
} }
double way4_105427 = (({ Value t249543 = vu_105419; Jhypot(num(t249543), num(vw_105420)); }) * dt_105369);
if ((less(r4_105403, Value(0.26), 1) && less(({ const Value t249544 = self; invoke(t249544, NM(1125), SITE(159421), nullptr, uint32_t(0)); }), Value((way4_105427 * 0.55)), 0))) {
{
double m3_105436 = ({ Value t249546 = r4_105403; (num(t249546) * (0.2 + (0.28 * num(({ const Value t249545 = self; invoke(t249545, NM(1125), SITE(159422), nullptr, uint32_t(0)); }))))); });
(void)(all6_105426 = (all6_105426 - ((m3_105436 * m3_105436) * m3_105436)));
(void)({ const Value t249547 = self; ({ const Value t249548[] = {Value((num(u_105405) - (num(vu_105419) * 0.01))), Value((num(w_105406) - (num(vw_105420) * 0.01))), Value(m3_105436)}; invoke(t249547, NM(307), SITE(159423), t249548, uint32_t(3)); }); });
}
}
(void)({ const double t249549 = Jmin(0.62, Jcbrt(Jmax(0.000001, all6_105426))); put(D11_105368, Value((o_105402 + 2.0)), Value(t249549)); t249549; });
}
} }
if (({ Value t249550 = get(self, NM(81), SITE(159424)); !equal(t249550, get(self, NM(1305), SITE(159425))); })) {
(void)({ const Value t249551 = self; ({ const Value t249552[] = {W9_105371, turned3_105376, rain2_105360}; invoke(t249551, NM(180), SITE(159426), t249552, uint32_t(3)); }); });
}
{ double i_105437 = (num(get(self, NM(126), SITE(159427))) - 1.0);
for (; (i_105437 >= 0.0); (i_105437 = (i_105437 - 1.0))) {
if (less(element(D11_105368, (({ double t249554 = i_105437; (t249554 * G.S21_4988); }) + 2.0)), Value(0.0), 2)) {
(void)({ const Value t249555 = self; ({ const Value t249556[] = {Value(i_105437)}; invoke(t249555, NM(1122), SITE(159428), t249556, uint32_t(1)); }); });
}
} }
return undefined;
}
// leafOf2 151207
Value w17894(const Call& c) { Globals& G = *now_; (void)c;     Value i_105850 = c[0]; 
if (({ Value t250211 = element(G.LEAF5_5020, i_105850); !equal(t250211, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_5020, i_105850);
}
Value d_105851 = element(G.DOORS_4999, i_105850);
if (!truthy(d_105851)) {
return ({ const Value t250212 = null; put(G.LEAF5_5020, i_105850, t250212); t250212; });
}
Value l_105853 = f17895(get(d_105851, NM(117), SITE(159987))); Value r4_105854 = f17895(get(d_105851, NM(61), SITE(159988))); double belt2_105855 = (num(get(d_105851, NM(138), SITE(159989))) / 100.0); Value low9_105856 = ({ const Value t250213 = r4_105854; ({ const Value t250214[] = {Value(function(w17898, "", 1, {Value(belt2_105855)}, 2))}; invoke(t250213, NM(70), SITE(159990), t250214, uint32_t(1)); }); });
return ({ Value t250233 = G.LEAF5_5020; ({ const Value t250232 = made(SHAPE(2447), {l_105853, r4_105854, Value(belt2_105855), get(d_105851, NM(145), SITE(159991)), get(d_105851, NM(166), SITE(159992)), get(d_105851, NM(394), SITE(159993)), f17895(get(d_105851, NM(164), SITE(159994))), f17895(get(d_105851, NM(408), SITE(159995))), Value(({ Value t250215 = element(element(l_105853, 0.0), 1.0); Jmin(num(t250215), num(element(element(r4_105854, 0.0), 1.0))); })), Value(({ Value t250220 = element(({ const Value t250216 = l_105853; ({ const Value t250217[] = {Value((-1.0))}; invoke(t250216, NM(81), SITE(159996), t250217, uint32_t(1)); }); }), 1.0); Jmax(num(t250220), num(element(({ const Value t250218 = r4_105854; ({ const Value t250219[] = {Value((-1.0))}; invoke(t250218, NM(81), SITE(159997), t250219, uint32_t(1)); }); }), 1.0))); })), ({ const Value t250221 = global(NM(14), SITE(159998)); ({ Arr* t250222 = array(1); spread(t250222, ({ const Value t250223 = l_105853; ({ const Value t250224[] = {Value(function(w17899, "", 1, {}, 2))}; invoke(t250223, NM(16), SITE(159999), t250224, uint32_t(1)); }); })); const Value t250222r = invoke(t250221, NM(134), SITE(160000), t250222->a, uint32_t(t250222->n)); keep(t250222); t250222r; }); }), ({ const Value t250225 = global(NM(14), SITE(160001)); ({ Arr* t250226 = array(1); spread(t250226, ({ const Value t250227 = r4_105854; ({ const Value t250228[] = {Value(function(w17900, "", 1, {}, 2))}; invoke(t250227, NM(16), SITE(160002), t250228, uint32_t(1)); }); })); const Value t250226r = invoke(t250225, NM(130), SITE(160003), t250226->a, uint32_t(t250226->n)); keep(t250226); t250226r; }); }), Value(({ Value t250231 = ({ const Value t250229 = low9_105856; ({ const Value t250230[] = {Value(function(w17901, "", 2, {}, 2)), Value(0.0)}; invoke(t250229, NM(132), SITE(160004), t250230, uint32_t(2)); }); }); (num(t250231) / num(lengthOf(low9_105856, SITE(160005)))); }))}); put(t250233, i_105850, t250232); t250232; }); });
}
// function 151212
Value w17901(const Call& c) { (void)c;     Value a2_105863 = c[0]; Value p_105864 = c[1]; 
return add(a2_105863, element(p_105864, 0.0));
}
// function 152406
Value w17992(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool lid6_106259 = truthy(c.fn->held_()[0]);   
if (lid6_106259) {
(void)({ const double t251554 = 1.0; set(self, NM(3747), Value(t251554), SITE(160860)); t251554; });
}
(void)({ const double t251555 = Jmax(num(get(self, NM(1120), SITE(160861))), 1.0); set(self, NM(1120), Value(t251555), SITE(160862)); t251555; });
return undefined;
}
// stuck 152554
Value w18003(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_106306 = c[0]; 
return Value((((!!truthy(get(self, NM(2195), SITE(161090))) && less(get(get(self, NM(2195), SITE(161091)), NM(2163), SITE(161092)), Value(0.0), 1)) || less(get(t_106306, NM(2000), SITE(161093)), Value(0.0), 2)) || less(get(t_106306, NM(2007), SITE(161094)), Value(0.0), 2)));
}
// lid 153422
Value w18042(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106763 = c[0]; Value ox_106764 = c[1]; Value y_106765 = c[2]; Value k_106766 = c[3]; 
Value q2_106767 = get(self, NM(1067), SITE(162367)); bool back6_106768 = ({ Value t253150 = get(get(self, NM(186), SITE(162368)), NM(2134), SITE(162369)); less(t253150, Value((num(get(self, NM(435), SITE(162370))) * 0.45)), 0); }); Value L5_106769 = (back6_106768 ? get(q2_106767, NM(408), SITE(162371)) : get(q2_106767, NM(164), SITE(162372)));
if ((!truthy(L5_106769) || less(lengthOf(L5_106769, SITE(162373)), Value(3.0), 0))) {
return undefined;
}
Value nose2_106770 = (back6_106768 ? get(q2_106767, NM(394), SITE(162374)) : get(q2_106767, NM(166), SITE(162375))); Value P15_106771 = (truthy(nose2_106770) ? ({ const Value t253152 = ({ Arr* t253151 = array(1); spread(t253151, L5_106769); Value{t253151}; }); invoke(t253152, NM(59), SITE(162376), nullptr, uint32_t(0)); }) : L5_106769); double dir_106772 = Jsign(({ Value t253155 = element(({ const Value t253153 = P15_106771; ({ const Value t253154[] = {Value((-1.0))}; invoke(t253153, NM(81), SITE(162377), t253154, uint32_t(1)); }); }), 0.0); (num(t253155) - num(element(element(P15_106771, 0.0), 0.0))); })); double a2_106773 = (({ double t253157 = ({ double t253156 = (-num(get(self, NM(164), SITE(162378)))); (t253156 * (truthy(nose2_106770) ? 42.0 : 47.0)); }); (t253157 * G.D6_5011); }) * dir_106772); double C1_106774 = std::cos(a2_106773); double S110_106775 = std::sin(a2_106773); Value hx7_106776 = add(ox_106764, Value((num(element(element(P15_106771, 0.0), 0.0)) * num(k_106766)))); double hy2_106777 = (num(y_106765) - (num(element(element(P15_106771, 0.0), 1.0)) * num(k_106766))); Value n3_106779 = lengthOf(P15_106771, SITE(162379));
(void)({ const Value t253158 = x_106763; invoke(t253158, NM(35), SITE(162380), nullptr, uint32_t(0)); });
(void)({ const Value t253160 = ({ const Value t253159 = TX(225); set(x_106763, NM(325), t253159, SITE(162381)); t253159; }); set(x_106763, NM(303), t253160, SITE(162382)); t253160; });
{
Value f3_106786 = element(P15_106771, Jround(((num(n3_106779) - 1.0) * 0.72))); Value b_106787 = listed({add(ox_106764, Value((num(({ const Value t253161[] = {element(element(P15_106771, 0.0), 0.0), element(({ const Value t253162 = P15_106771; ({ const Value t253163[] = {Value((-1.0))}; invoke(t253162, NM(81), SITE(162383), t253163, uint32_t(1)); }); }), 0.0), Value(0.62)}; call(G.mix12_5016, undefined, t253161, uint32_t(3)); })) * num(k_106766)))), Value((num(y_106765) - ((num(element(f3_106786, 1.0)) - 0.06) * num(k_106766))))}); Value t_106788 = f18043(f3_106786, 0.05, P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777);
(void)({ const Value t253164 = TX(4320); set(x_106763, NM(289), t253164, SITE(162384)); t253164; });
(void)({ const double t253165 = Jmax(1.0, (0.022 * num(k_106766))); set(x_106763, NM(290), Value(t253165), SITE(162385)); t253165; });
(void)({ const Value t253166 = x_106763; invoke(t253166, NM(119), SITE(162386), nullptr, uint32_t(0)); });
(void)({ const Value t253167 = x_106763; ({ Arr* t253168 = array(1); spread(t253168, b_106787); const Value t253168r = invoke(t253167, NM(326), SITE(162387), t253168->a, uint32_t(t253168->n)); keep(t253168); t253168r; }); });
(void)({ const Value t253169 = x_106763; ({ Arr* t253170 = array(1); spread(t253170, t_106788); const Value t253170r = invoke(t253169, NM(276), SITE(162388), t253170->a, uint32_t(t253170->n)); keep(t253170); t253170r; }); });
(void)({ const Value t253171 = x_106763; invoke(t253171, NM(291), SITE(162389), nullptr, uint32_t(0)); });
}
(void)({ const Value t253172 = x_106763; invoke(t253172, NM(119), SITE(162390), nullptr, uint32_t(0)); });
(void)({ const Value t253173 = P15_106771; ({ const Value t253174[] = {Value(function(w18045, "", 2, {x_106763, P15_106771, k_106766, hx7_106776, Value(C1_106774), Value(S110_106775), Value(hy2_106777)}, 2))}; invoke(t253173, NM(21), SITE(162391), t253174, uint32_t(1)); }); });
{ Value i_106791 = n3_106779;
for (; truthy(({ const double t253176 = num(i_106791); i_106791 = Value((t253176 - 1.0)); t253176; })); ) {
(void)({ const Value t253177 = x_106763; ({ Arr* t253178 = array(1); spread(t253178, ({ Value t253179 = element(P15_106771, i_106791); f18043(t253179, f18044(i_106791, n3_106779), P15_106771, k_106766, hx7_106776, C1_106774, S110_106775, hy2_106777); })); const Value t253178r = invoke(t253177, NM(276), SITE(162392), t253178->a, uint32_t(t253178->n)); keep(t253178); t253178r; }); });
} }
(void)({ const Value t253180 = x_106763; invoke(t253180, NM(277), SITE(162393), nullptr, uint32_t(0)); });
(void)({ const Value t253182 = ({ const Value t253181 = get(self, NM(1223), SITE(162394)); truthy(t253181) ? t253181 : G.FILL2_5013; }); set(x_106763, NM(27), t253182, SITE(162395)); t253182; });
(void)({ const Value t253183 = x_106763; invoke(t253183, NM(204), SITE(162396), nullptr, uint32_t(0)); });
(void)({ const Value t253184 = TX(14062); set(x_106763, NM(27), t253184, SITE(162397)); t253184; });
(void)({ const Value t253185 = x_106763; invoke(t253185, NM(204), SITE(162398), nullptr, uint32_t(0)); });
(void)({ const Value t253187 = ({ const Value t253186 = self; invoke(t253186, NM(750), SITE(162399), nullptr, uint32_t(0)); }); set(x_106763, NM(289), t253187, SITE(162400)); t253187; });
(void)({ const double t253188 = 1.1; set(x_106763, NM(290), Value(t253188), SITE(162401)); t253188; });
(void)({ const Value t253189 = x_106763; invoke(t253189, NM(291), SITE(162402), nullptr, uint32_t(0)); });
(void)({ const Value t253190 = TX(1852); set(x_106763, NM(289), t253190, SITE(162403)); t253190; });
(void)({ const double t253191 = 0.8; set(x_106763, NM(290), Value(t253191), SITE(162404)); t253191; });
(void)({ const Value t253192 = x_106763; invoke(t253192, NM(119), SITE(162405), nullptr, uint32_t(0)); });
(void)({ const Value t253195 = ({ const Value t253193 = P15_106771; ({ const Value t253194[] = {Value(1.0), Value((-1.0))}; invoke(t253193, NM(74), SITE(162406), t253194, uint32_t(2)); }); }); ({ const Value t253196[] = {Value(function(w18046, "", 1, {x_106763, P15_106771, k_106766, hx7_106776, Value(C1_106774), Value(S110_106775), Value(hy2_106777)}, 2))}; invoke(t253195, NM(21), SITE(162407), t253196, uint32_t(1)); }); });
(void)({ const Value t253197 = x_106763; invoke(t253197, NM(291), SITE(162408), nullptr, uint32_t(0)); });
(void)({ const Value t253198 = TX(2693); set(x_106763, NM(289), t253198, SITE(162409)); t253198; });
(void)({ const double t253199 = Jmax(1.5, (0.035 * num(k_106766))); set(x_106763, NM(290), Value(t253199), SITE(162410)); t253199; });
(void)({ const Value t253200 = x_106763; invoke(t253200, NM(119), SITE(162411), nullptr, uint32_t(0)); });
(void)({ const Value t253201 = P15_106771; ({ const Value t253202[] = {Value(function(w18047, "", 2, {n3_106779, x_106763, ox_106764, k_106766, y_106765}, 2))}; invoke(t253201, NM(21), SITE(162412), t253202, uint32_t(1)); }); });
(void)({ const Value t253203 = x_106763; invoke(t253203, NM(291), SITE(162413), nullptr, uint32_t(0)); });
(void)({ const Value t253204 = x_106763; invoke(t253204, NM(40), SITE(162414), nullptr, uint32_t(0)); });
return undefined;
}
// card 154332
Value w18106(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_107330 = c[0]; Value key7_107331 = c[1]; Value W9_107332 = c[2]; Value H7_107333 = c[3]; Value m3_107334 = c[4]; Value draw5_107335 = c[5]; Value p_107336 = c[6]; Value lit8_107337 = c[7]; Value over25_107338 = c[8]; 
Value gl_107339 = get(A3_107330, NM(522), SITE(163614)); Value g_107340 = get(gl_107339, NM(127), SITE(163615)); Value o_107341 = ({ const Value t254588 = ({ const Value t254591 = A3_107330; Value t254590 = get(t254591, NM(2796), SITE(163616)); if (!truthy(t254590)) { t254590 = Value(object()); set(t254591, NM(2796), t254590, SITE(163617)); } t254590; }); const Value t254589 = key7_107331; Value t254587 = element(t254588, t254589); if (!truthy(t254587)) { t254587 = made(SHAPE(2484), {({ const Value t254592 = gl_107339; ({ const Value t254593[] = {W9_107332, H7_107333}; invoke(t254592, NM(1434), SITE(163618), t254593, uint32_t(2)); }); }), ({ const Value t254598 = ({ const Value t254594 = global(NM(50), SITE(163619)); ({ const Value t254595[] = {({ const Value t254596 = global(NM(5), SITE(163620)); ({ const Value t254597[] = {TX(19)}; invoke(t254596, NM(41), SITE(163621), t254597, uint32_t(1)); }); }), made(SHAPE(726), {W9_107332, H7_107333})}; invoke(t254594, NM(55), SITE(163622), t254595, uint32_t(2)); }); }); ({ const Value t254599[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t254598, NM(43), SITE(163623), t254599, uint32_t(2)); }); }), Value(0.0)}); put(t254588, t254589, t254587); } t254587; });
if ((Jmod(({ const Value t254600 = o_107341; const double t254602 = num(get(t254600, NM(126), SITE(163624))); const double t254603 = (t254602 + 1.0); set(t254600, NM(126), Value(t254603), SITE(163625)); t254602; }), 2.0) == 0.0)) {
{
(void)({ const Value t254604 = get(o_107341, NM(186), SITE(163626)); ({ const Value t254605[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t254604, NM(118), SITE(163627), t254605, uint32_t(6)); }); });
(void)({ const Value t254606 = get(o_107341, NM(186), SITE(163628)); ({ const Value t254607[] = {Value(0.0), Value(0.0), W9_107332, H7_107333}; invoke(t254606, NM(1927), SITE(163629), t254607, uint32_t(4)); }); });
(void)({ const Value t254608[] = {get(o_107341, NM(186), SITE(163630))}; call(draw5_107335, undefined, t254608, uint32_t(1)); });
(void)({ const Value t254609 = gl_107339; ({ const Value t254610[] = {get(o_107341, NM(174), SITE(163631)), get(get(o_107341, NM(186), SITE(163632)), NM(1618), SITE(163633))}; invoke(t254609, NM(204), SITE(163634), t254610, uint32_t(2)); }); });
}
}
Value e_107342 = get(A3_107330, NM(287), SITE(163635)); double x_107343 = ({ Value t254611 = element(p_107336, 0.0); (num(t254611) - num(element(e_107342, 0.0))); }); double y_107344 = ({ Value t254612 = element(p_107336, 1.0); (num(t254612) - num(element(e_107342, 1.0))); }); double z_107345 = ({ Value t254613 = element(p_107336, 2.0); (num(t254613) - num(element(e_107342, 2.0))); }); double deep4_107346 = ({ double t254614 = (x_107343 * num(element(get(A3_107330, NM(1822), SITE(163636)), 0.0))); (t254614 + (z_107345 * num(element(get(A3_107330, NM(1822), SITE(163637)), 2.0)))); });
if ((deep4_107346 < 0.3)) {
return undefined;
}
double far8_107347 = Jmax(1.0, (3.6 / Jmax(0.3, deep4_107346))); Value X_107348 = get(A3_107330, NM(1591), SITE(163638)); double w_107349 = ((num(W9_107332) / num(m3_107334)) / 2.0); double h4_107350 = (num(H7_107333) / num(m3_107334)); Value l_107351 = ({ const Value t254616 = self; Value t254615 = get(t254616, NM(3827), SITE(163639)); if (!truthy(t254615)) { t254615 = ({ const Value t254617[] = {Value(30.0)}; construct(global(NM(205), SITE(163641)), t254617, uint32_t(1)); }); set(t254616, NM(3827), t254615, SITE(163640)); } t254615; });
double j_107352 = 0.0;
for (Walk t254618(G.CORN3_5097); t254618.next();) { const Value t254619 = listOf(t254618.now()); Value u_107353 = element(t254619, 0.0); Value v_107354 = element(t254619, 1.0);
{
double s2_107355 = (less(v_107354, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ double t254622 = ({ const double t254620 = j_107352; j_107352 = (t254620 + 1.0); t254620; }); ({ const double t254621 = ((x_107343 + ((num(element(X_107348, 0.0)) * num(u_107353)) * w_107349)) * far8_107347); put(l_107351, Value(t254622), Value(t254621)); t254621; }); });
(void)({ const double t254624 = ((y_107344 + (s2_107355 * h4_107350)) * far8_107347); put(l_107351, Value(({ const double t254623 = j_107352; j_107352 = (t254623 + 1.0); t254623; })), Value(t254624)); t254624; });
(void)({ double t254627 = ({ const double t254625 = j_107352; j_107352 = (t254625 + 1.0); t254625; }); ({ const double t254626 = ((z_107345 + ((num(element(X_107348, 2.0)) * num(u_107353)) * w_107349)) * far8_107347); put(l_107351, Value(t254627), Value(t254626)); t254626; }); });
(void)({ double t254630 = ({ const double t254628 = j_107352; j_107352 = (t254628 + 1.0); t254628; }); ({ const double t254629 = (0.5 + (num(u_107353) * 0.5)); put(l_107351, Value(t254630), Value(t254629)); t254629; }); });
(void)({ const double t254632 = (1.0 - s2_107355); put(l_107351, Value(({ const double t254631 = j_107352; j_107352 = (t254631 + 1.0); t254631; })), Value(t254632)); t254632; });
}
}
(void)({ const Value t254633 = g_107340; ({ const Value t254634[] = {get(g_107340, NM(1825), SITE(163642))}; invoke(t254633, NM(1826), SITE(163643), t254634, uint32_t(1)); }); });
(void)({ const Value t254635 = g_107340; ({ const Value t254636[] = {Value(false)}; invoke(t254635, NM(1827), SITE(163644), t254636, uint32_t(1)); }); });
if (truthy(over25_107338)) {
(void)({ const Value t254637 = g_107340; ({ const Value t254638[] = {get(g_107340, NM(3532), SITE(163645))}; invoke(t254637, NM(1983), SITE(163646), t254638, uint32_t(1)); }); });
}
(void)({ const Value t254639 = gl_107339; ({ const Value t254640[] = {TX(2617), made(SHAPE(727), {Value(0.0), listed({Value((truthy(lit8_107337) ? 1.0 : 0.0)), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t254641 = lit8_107337; truthy(t254641) ? t254641 : listed({Value(1.0), Value(1.0), Value(1.0)}); })})}; invoke(t254639, NM(839), SITE(163647), t254640, uint32_t(2)); }); });
(void)({ const Value t254642 = g_107340; ({ const Value t254643[] = {element(get(get(get(get(gl_107339, NM(124), SITE(163648)), NM(1820), SITE(163649)), NM(125), SITE(163650)), NM(169), SITE(163651)), 0.0), Value(0.0), Value(0.0)}; invoke(t254642, NM(3828), SITE(163652), t254643, uint32_t(3)); }); });
(void)({ const Value t254644 = g_107340; ({ const Value t254645[] = {element(get(get(get(get(gl_107339, NM(124), SITE(163653)), NM(1820), SITE(163654)), NM(125), SITE(163655)), NM(81), SITE(163656)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t254644, NM(1828), SITE(163657), t254645, uint32_t(4)); }); });
(void)({ const Value t254646 = gl_107339; ({ const Value t254647[] = {get(o_107341, NM(174), SITE(163658))}; invoke(t254646, NM(1128), SITE(163659), t254647, uint32_t(1)); }); });
(void)({ const Value t254648 = gl_107339; ({ const Value t254649[] = {TX(2617), l_107351, Value(30.0)}; invoke(t254648, NM(1015), SITE(163660), t254649, uint32_t(3)); }); });
(void)({ const Value t254650 = g_107340; ({ const Value t254651[] = {Value(true)}; invoke(t254650, NM(1827), SITE(163661), t254651, uint32_t(1)); }); });
if (truthy(over25_107338)) {
(void)({ const Value t254652 = g_107340; ({ const Value t254653[] = {get(g_107340, NM(3532), SITE(163662))}; invoke(t254652, NM(1826), SITE(163663), t254653, uint32_t(1)); }); });
}
return undefined;
}
// tone3 154771
Value f18152(Value v_107520, Value r4_107505, double kin5_107508) { 
Value a2_107521 = ({ const Value t255211 = get(r4_107505, NM(189), SITE(164263)); ({ const Value t255212[] = {v_107520}; invoke(t255211, NM(193), SITE(164264), t255212, uint32_t(1)); }); });
return ((kin5_107508 > 0.0) ? ({ const Value t255213 = a2_107521; ({ const Value t255214[] = {Value(function(w18153, "", 2, {v_107520, Value(kin5_107508)}, 2))}; invoke(t255213, NM(16), SITE(164265), t255214, uint32_t(1)); }); }) : a2_107521);
}
Value w18152(const Call& c) { (void)c; const Value r4_107505 = c.fn->held_()[0]; const double kin5_107508 = num(c.fn->held_()[1]); return Value(f18152(c[0], r4_107505, kin5_107508)); }
// end2 155918
Value w18267(const Call& c) { (void)c; const Value self = c.fn->held_()[11];  Box* id_107967 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* on14_107973 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* way4_107975 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dx_107970 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* W9_107974 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_107971 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value beside8_107979 = c.fn->held_()[6]; const Value settle5_107983 = c.fn->held_()[7]; Box* land2_107976 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at19_107977 = c.fn->held_()[9]; const Value side8_107978 = c.fn->held_()[10];  Value keep4_107997 = c[0]; 
(void)(id_107967->v = null);
if (!truthy(on14_107973->v)) {
return undefined;
}
(void)(on14_107973->v = Value(false));
double d_107998 = num((truthy(({ const Value t256787 = ({ const Value t256784 = keep4_107997; !truthy(t256784) ? t256784 : way4_107975->v; }); !truthy(t256787) ? t256787 : Value((({ double t256785 = std::fabs(num(dx_107970->v)); (t256785 > (num(W9_107974->v) * 0.28)); }) || ((std::fabs(num(vx_107971->v)) > 0.35) && (({ Value t256786 = vx_107971->v; (num(t256786) * num(dx_107970->v)); }) > 0.0)))); })) ? way4_107975->v : Value(0.0))); Value to2_107999 = (truthy(d_107998) ? ({ const Value t256788[] = {Value(d_107998)}; call(beside8_107979, undefined, t256788, uint32_t(1)); }) : Value((-1.0))); double ms_108000 = (equal(({ Value t256790; t256790 = ({ const Value t256791 = get(self, NM(3851), SITE(165860)); const Value t256792 = get(t256791, NM(2573), SITE(165861)); if (t256792.none()) goto L256789; call(t256792, t256791, nullptr, uint32_t(0)); }); L256789: t256790; }), Value(false)) ? 0.0 : 200.0);
(void)f18264((((-d_107998) * num(W9_107974->v)) * 1.08), ms_108000, at19_107977);
Value f3_108001 = Value(function(w18268, "f3", 0, {Value(d_107998), to2_107999, side8_107978, at19_107977, self}, 2));
(void)(land2_107976->v = made(SHAPE(2524), {f3_108001, ({ const Value t256793[] = {settle5_107983, Value(ms_108000)}; call(global(NM(223), SITE(165862)), undefined, t256793, uint32_t(2)); })}));
return undefined;
}
// coatText 156377
Value w18323(const Call& c) { (void)c;     Value v_108146 = c[0]; 
return (equal(Value(kindOf(v_108146)), TX(523)) ? (truthy(({ const Value t257284 = v_108146; ({ const Value t257285[] = {TX(1788)}; invoke(t257284, NM(201), SITE(166377), t257285, uint32_t(1)); }); })) ? ({ const Value t257282 = v_108146; ({ const Value t257283[] = {Value(1.0)}; invoke(t257282, NM(74), SITE(166376), t257283, uint32_t(1)); }); }) : v_108146) : Value(toStr(({ const Value t257286 = v_108146; truthy(t257286) ? t257286 : Value(0.0); }))));
}
// car 156802
Value w18351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_108221 = c[0]; Value i_108222 = c[1]; 
return made(SHAPE(2530), {({ const Value t257486 = self; ({ const Value t257487[] = {element(a2_108221, add(i_108222, Value(1.0)))}; invoke(t257486, NM(81), SITE(166542), t257487, uint32_t(1)); }); }), ({ const Value t257488[] = {a2_108221, add(i_108222, Value(2.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257488, uint32_t(5)); }), ({ const Value t257489[] = {a2_108221, add(i_108222, Value(3.0)), Value((-30.0)), Value(200.0), Value(100.0)}; call(G.num5_5221, undefined, t257489, uint32_t(5)); }), ({ const Value t257490[] = {a2_108221, add(i_108222, Value(4.0)), Value((-12.0)), Value(12.0), Value(100.0)}; call(G.num5_5221, undefined, t257490, uint32_t(5)); }), ({ const Value t257491[] = {a2_108221, add(i_108222, Value(5.0)), Value((-3.2)), Value(3.2), Value(1000.0)}; call(G.num5_5221, undefined, t257491, uint32_t(5)); }), ({ const Value t257492[] = {a2_108221, add(i_108222, Value(6.0)), Value((-30.0)), Value(30.0), Value(100.0)}; call(G.num5_5221, undefined, t257492, uint32_t(5)); }), ({ const Value t257493[] = {a2_108221, add(i_108222, Value(7.0)), Value(0.0), Value(25000.0)}; call(G.num5_5221, undefined, t257493, uint32_t(4)); }), ({ const Value t257494[] = {Value(double(i32(num(element(a2_108221, add(i_108222, Value(8.0))))) | i32(0.0))), Value((-1.0)), Value(12.0)}; call(G.clamp4_264, undefined, t257494, uint32_t(3)); }), ({ const Value t257495[] = {a2_108221, add(i_108222, Value(9.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5221, undefined, t257495, uint32_t(5)); }), ({ const Value t257496[] = {a2_108221, add(i_108222, Value(10.0)), Value(0.0), Value(1.0), Value(100.0)}; call(G.num5_5221, undefined, t257496, uint32_t(5)); }), ({ const Value t257497[] = {a2_108221, add(i_108222, Value(11.0)), Value(0.0), Value(100.0)}; call(G.num5_5221, undefined, t257497, uint32_t(4)); })});
}
// ease13 157039
Value w18364(const Call& c) { Globals& G = *now_; (void)c;     Value x_108298 = c[0]; Value a2_108299 = c[1]; Value b_108300 = c[2]; 
(void)(x_108298 = ({ const Value t257805[] = {Value(({ double t257806 = (num(x_108298) - num(a2_108299)); (t257806 / (num(b_108300) - num(a2_108299))); }))}; call(G.clamp24_5225, undefined, t257805, uint32_t(1)); }));
return Value(({ double t257808 = ({ Value t257807 = x_108298; (num(t257807) * num(x_108298)); }); (t257808 * (3.0 - (2.0 * num(x_108298)))); }));
}
// make 157977
Value w18444(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_108751 = c[0]; 
Value w_108752 = ({ const Value t258927 = get(self, NM(549), SITE(167895)); ({ const Value t258928[] = {n3_108751}; invoke(t258927, NM(554), SITE(167896), t258928, uint32_t(1)); }); }); Value c2_108753 = ({ const Value t258929 = G.COURSES_5284; ({ const Value t258930[] = {Value(function(w18445, "", 1, {w_108752}, 2))}; invoke(t258929, NM(208), SITE(167897), t258930, uint32_t(1)); }); });
if (!truthy(c2_108753)) {
return undefined;
}
Value rivals_108754 = get(w_108752, NM(2166), SITE(167898)); double id_108755 = ({ const double t258931 = (Jmod(num(get(self, NM(80), SITE(167899))), 200.0) + 1.0); set(self, NM(80), Value(t258931), SITE(167900)); t258931; }); Value slots_108756 = (truthy(double(i32(id_108755) & i32(1.0))) ? listed({rivals_108754, add(rivals_108754, Value(1.0))}) : listed({add(rivals_108754, Value(1.0)), rivals_108754})); Value link2_108757 = ({ const Value t258932[] = {made(SHAPE(2543), {({ const Value t258933[] = {n3_108751}; construct(G.Pipe_5286, t258933, uint32_t(1)); }), Value(true), Value(id_108755), Value(0.0)})}; construct(G.Link_5222, t258932, uint32_t(1)); });
(void)({ const Value t258934 = n3_108751; ({ const Value t258935[] = {Value(true)}; invoke(t258934, NM(695), SITE(167901), t258935, uint32_t(1)); }); });
(void)({ const Value t258936 = self; ({ const Value t258937[] = {Value(false)}; invoke(t258936, NM(1140), SITE(167902), t258937, uint32_t(1)); }); });
Value h4_108758 = ({ const Value t258938 = get(self, NM(60), SITE(167903)); ({ const Value t258939[] = {made(SHAPE(2544), {get(c2_108753, NM(80), SITE(167904)), rivals_108754, get(w_108752, NM(702), SITE(167905)), made(SHAPE(2545), {link2_108757, element(slots_108756, 0.0), listed({({ const Value t258940 = self; ({ const Value t258941[] = {n3_108751, element(slots_108756, 1.0)}; invoke(t258940, NM(2196), SITE(167906), t258941, uint32_t(2)); }); })})})})}; invoke(t258938, NM(3940), SITE(167907), t258939, uint32_t(1)); }); });
if (!truthy(h4_108758)) {
{
(void)({ const Value t258942 = n3_108751; ({ const Value t258943[] = {Value(false)}; invoke(t258942, NM(695), SITE(167908), t258943, uint32_t(1)); }); });
return ({ const Value t258944 = self; ({ const Value t258945[] = {Value(false)}; invoke(t258944, NM(2526), SITE(167909), t258945, uint32_t(1)); }); });
}
}
Value H7_108759 = ({ const Value t258946 = get(self, NM(60), SITE(167910)); invoke(t258946, NM(2529), SITE(167911), nullptr, uint32_t(0)); });
(void)({ const Value t258947 = self; ({ const Value t258948[] = {link2_108757}; invoke(t258947, NM(1285), SITE(167912), t258948, uint32_t(1)); }); });
(void)({ const Value t258949 = n3_108751; ({ const Value t258950[] = {listed({get(G.SAY4_5203, NM(3941), SITE(167913)), Value(id_108755), ({ const Value t258951 = G.COURSES_5284; ({ const Value t258952[] = {c2_108753}; invoke(t258951, NM(229), SITE(167914), t258952, uint32_t(1)); }); }), get(H7_108759, NM(492), SITE(167915)), Value(Jround((num(get(get(H7_108759, NM(1556), SITE(167916)), NM(2019), SITE(167917))) * 10000.0))), get(w_108752, NM(702), SITE(167918)), rivals_108754, element(slots_108756, 0.0), element(slots_108756, 1.0)})}; invoke(t258949, NM(2343), SITE(167919), t258950, uint32_t(1)); }); });
(void)({ const Value t258953 = get(H7_108759, NM(2589), SITE(167920)); ({ const Value t258954[] = {Value(function(w18446, "", 2, {n3_108751, Value(id_108755), H7_108759}, 2))}; invoke(t258953, NM(21), SITE(167921), t258954, uint32_t(1)); }); });
return undefined;
}
// end 158203
Value w18471(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_108808 = get(self, NM(760), SITE(168186)); Value n3_108809 = get(self, NM(1392), SITE(168187));
if (truthy(({ const Value t259188 = ({ const Value t259187 = ({ const Value t259186 = was_108808; !truthy(t259186) ? t259186 : Value(!truthy(get(self, NM(1820), SITE(168188)))); }); !truthy(t259187) ? t259187 : Value(!equal(get(n3_108809, NM(2220), SITE(168189)), null)); }); !truthy(t259188) ? t259188 : get(get(get(self, NM(60), SITE(168190)), NM(846), SITE(168191)), NM(617), SITE(168192)); }))) {
(void)({ const Value t259192 = made(SHAPE(2550), {get(get(get(self, NM(60), SITE(168193)), NM(846), SITE(168194)), NM(617), SITE(168195)), ({ Obj* t259189 = object(2); t259189->put(NM(12), Value(true)); copyInto(t259189, ({ const Value t259190 = self; ({ const Value t259191[] = {n3_108809}; invoke(t259190, NM(2236), SITE(168196), t259191, uint32_t(1)); }); })); Value{t259189}; })}); set(self, NM(2558), t259192, SITE(168197)); t259192; });
}
(void)({ const Value t259196 = ({ const Value t259195 = ({ const Value t259194 = ({ const Value t259193 = TX(2); set(self, NM(2319), t259193, SITE(168198)); t259193; }); set(self, NM(2818), t259194, SITE(168199)); t259194; }); set(self, NM(3944), t259195, SITE(168200)); t259195; }); set(self, NM(2526), t259196, SITE(168201)); t259196; });
(void)({ const Value t259197 = get(self, NM(695), SITE(168202)); invoke(t259197, NM(1815), SITE(168203), nullptr, uint32_t(0)); });
if (truthy(n3_108809)) {
(void)({ const Value t259198 = n3_108809; invoke(t259198, NM(1049), SITE(168204), nullptr, uint32_t(0)); });
}
const Value t259199 = get(self, NM(60), SITE(168205)); needObject(t259199); Value S44_108810 = get(t259199, NM(846), SITE(168206));
(void)({ const Value t259200 = null; set(self, NM(2166), t259200, SITE(168207)); t259200; });
(void)({ const Value t259201 = TX(2); set(self, NM(2494), t259201, SITE(168208)); t259201; });
(void)({ const Value t259202 = self; invoke(t259202, NM(3949), SITE(168209), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(1820), SITE(168210)))) {
{
(void)({ const bool t259203 = true; set(get(self, NM(1820), SITE(168211)), NM(12), Value(t259203), SITE(168212)); t259203; });
(void)({ const Value t259204 = self; invoke(t259204, NM(233), SITE(168213), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1308), SITE(168214)))) {
{
(void)({ const Value t259205 = global(NM(50), SITE(168215)); ({ const Value t259206[] = {S44_108810, get(self, NM(1308), SITE(168216))}; invoke(t259205, NM(55), SITE(168217), t259206, uint32_t(2)); }); });
(void)({ const Value t259207 = null; set(self, NM(1308), t259207, SITE(168218)); t259207; });
(void)({ const Value t259208 = get(get(self, NM(60), SITE(168219)), NM(3844), SITE(168220)); ({ const Value t259209[] = {({ const Value t259210 = get(S44_108810, NM(1902), SITE(168221)); truthy(t259210) ? t259210 : null; })}; invoke(t259208, NM(1902), SITE(168222), t259209, uint32_t(1)); }); });
(void)({ Value t259212 = get(get(self, NM(60), SITE(168224)), NM(1266), SITE(168225)); ({ const Value t259211 = get(S44_108810, NM(1894), SITE(168223)); set(t259212, NM(1894), t259211, SITE(168226)); t259211; }); });
if ((equal(get(S44_108810, NM(1221), SITE(168227)), TX(52)) && !(!looseEqual(({ Value t259214; t259214 = ({ const Value t259215 = get(S44_108810, NM(617), SITE(168228)); if (t259215.none()) goto L259213; get(t259215, NM(2090), SITE(168229)); }); L259213: t259214; }), null) || less(get(({ const Value t259216 = get(self, NM(60), SITE(168230)); invoke(t259216, NM(219), SITE(168231), nullptr, uint32_t(0)); }), NM(1912), SITE(168232)), Value(0.0), 1)))) {
(void)({ const Value t259217 = get(self, NM(60), SITE(168233)); invoke(t259217, NM(3950), SITE(168234), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t259218 = get(self, NM(60), SITE(168235)); invoke(t259218, NM(1543), SITE(168236), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_108808)) {
(void)({ const Value t259219 = get(self, NM(60), SITE(168237)); invoke(t259219, NM(3951), SITE(168238), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 159643
Value w18698(const Call& c) { Globals& G = *now_; (void)c;     Value e_109366 = c[0]; 
return Value((({ Value t261748 = ({ const Value t261744[] = {e_109366, TX(14455)}; call(G.at16_5326, undefined, t261744, uint32_t(2)); }); (num(t261748) * num(({ Value t261747 = ({ Value t261746 = ({ Value t261745 = get(e_109366, NM(426), SITE(170514)); add(t261745, Value((0.8 * num(get(e_109366, NM(607), SITE(170515)))))); }); add(t261746, Value((0.5 * num(get(e_109366, NM(4064), SITE(170516)))))); }); add(t261747, Value((0.25 * num(get(e_109366, NM(576), SITE(170517)))))); }))); }) * 0.8));
}
// function 159975
Value w18960(const Call& c) { Globals& G = *now_; (void)c;     Value e_109636 = c[0]; 
return Value(({ double t263466 = ({ double t263463 = ({ Value t263460 = ({ const Value t263457 = e_109636; ({ const Value t263458[] = {Value(150.0), Value(262.0)}; invoke(t263457, NM(678), SITE(171378), t263458, uint32_t(2)); }); }); (num(t263460) * num(({ const Value t263459[] = {get(e_109636, NM(490), SITE(171379)), Value(26.0), Value(32.0)}; call(G.up4_5346, undefined, t263459, uint32_t(3)); }))); }); (t263463 * num(({ const Value t263461 = e_109636; ({ const Value t263462[] = {Value(12.0), Value(25.0)}; invoke(t263461, NM(651), SITE(171380), t263462, uint32_t(2)); }); }))); }); (t263466 * num(({ const Value t263464 = e_109636; ({ const Value t263465[] = {TX(14440), TX(636)}; invoke(t263464, NM(81), SITE(171381), t263465, uint32_t(2)); }); }))); }));
}
// noise 160820
Value w19083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t265103 = c[0]; if (t265103.undef()) t265103 = Value(object()); const Value t265104 = t265103; needObject(t265104); Value what_110051 = get(t265104, NM(478), SITE(172875)); Value t265105 = get(t265104, NM(1450), SITE(172876)); if (t265105.undef()) t265105 = Value(40.0); Value dist_110052 = t265105; Value t265106 = get(t265104, NM(971), SITE(172877)); if (t265106.undef()) t265106 = Value(0.0); Value pan3_110053 = t265106; Value t265107 = get(t265104, NM(702), SITE(172878)); if (t265107.undef()) t265107 = Value(1.0); Value level2_110054 = t265107; 
if (truthy(({ const Value t265111 = ({ const bool t265110 = (!truthy(get(self, NM(2098), SITE(172879))) || !truthy(what_110051)); t265110 ? Value(t265110) : ({ const Value t265108 = G.NOT_MINE_5371; ({ const Value t265109[] = {what_110051}; invoke(t265108, NM(84), SITE(172880), t265109, uint32_t(1)); }); }); }); truthy(t265111) ? t265111 : get(self, NM(1126), SITE(172881)); }))) {
return Value(false);
}
if (equal(what_110051, TX(12054))) {
{
(void)({ const Value t265114 = ({ const Value t265112[] = {Value(({ const double t265113 = num(level2_110054); truthy(t265113) ? t265113 : 0.0; }))}; call(G.lim5_5358, undefined, t265112, uint32_t(1)); }); set(self, NM(489), t265114, SITE(172882)); t265114; });
(void)({ const Value t265115 = get(self, NM(174), SITE(172883)); set(self, NM(3228), t265115, SITE(172884)); t265115; });
return Value(true);
}
}
if (truthy(({ const bool t265116 = equal(what_110051, TX(1965)); !t265116 ? Value(t265116) : get(self, NM(1892), SITE(172885)); }))) {
{
(void)({ const Value t265117 = get(self, NM(4106), SITE(172886)); ({ const Value t265118[] = {Value((Jmax(80.0, num(dist_110052)) / G.SOUND_5361))}; invoke(t265117, NM(1262), SITE(172887), t265118, uint32_t(1)); }); });
return Value(true);
}
}
if (equal(what_110051, TX(1965))) {
{
double d_110060 = Jmax(80.0, num(dist_110052)); Value k2_110061 = ((d_110060 < 900.0) ? TX(14526) : ((d_110060 < 2600.0) ? ({ Value t265120 = listed({TX(14527), TX(14528)}); element(t265120, double(i32((num(({ const Value t265119 = self; invoke(t265119, NM(1383), SITE(172888), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); }) : ({ Value t265122 = listed({TX(14528), TX(14529)}); element(t265122, double(i32((num(({ const Value t265121 = self; invoke(t265121, NM(1383), SITE(172889), nullptr, uint32_t(0)); })) * 2.0)) | i32(0.0))); })));
if (((d_110060 > 16000.0) || ({ Value t265124 = get(self, NM(174), SITE(172890)); less(t265124, ({ const Value t265123 = get(get(self, NM(723), SITE(172891)), NM(1262), SITE(172892)); !t265123.none() ? t265123 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
(void)({ Value t265126 = get(self, NM(723), SITE(172894)); ({ const Value t265125 = add(get(self, NM(174), SITE(172893)), Value(3.0)); set(t265126, NM(1262), t265125, SITE(172895)); t265125; }); });
(void)({ const Value t265127 = get(self, NM(4106), SITE(172896)); ({ const Value t265128[] = {Value((d_110060 / G.SOUND_5361))}; invoke(t265127, NM(1262), SITE(172897), t265128, uint32_t(1)); }); });
(void)({ const Value t265129 = self; ({ const Value t265130[] = {k2_110061, Value((d_110060 / G.SOUND_5361)), Value((1.0 - (13.0 * std::log10((d_110060 / 300.0))))), made(SHAPE(2621), {Value((num(pan3_110053) * 0.5)), ({ const Value t265131[] = {Value((d_110060 / 9000.0)), Value(0.0), Value(0.85)}; call(G.lim5_5358, undefined, t265131, uint32_t(3)); }), Value(2.0)})}; invoke(t265129, NM(4023), SITE(172898), t265130, uint32_t(4)); }); });
return Value(true);
}
}
Value q2_110055 = element(G.SAYS2_5368, what_110051);
if ((!truthy(q2_110055) || ({ Value t265133 = get(self, NM(174), SITE(172899)); less(t265133, ({ const Value t265132 = element(get(self, NM(723), SITE(172900)), what_110051); !t265132.none() ? t265132 : Value((-1.0)); }), 0); }))) {
return Value(false);
}
Value by3_110056 = ({ const Value t265134[] = {Value((1.15 - Jpow((num(get(self, NM(1991), SITE(172901))) / 95.0), 1.4)))}; call(G.lim5_5358, undefined, t265134, uint32_t(1)); });
if (less(by3_110056, Value(0.08), 0)) {
return Value(false);
}
Value all6_110057 = ({ const Value t265135 = element(q2_110055, 0.0); ({ const Value t265136[] = {Value(function(w19084, "", 1, {self}, 2))}; invoke(t265135, NM(206), SITE(172902), t265136, uint32_t(1)); }); }); Value L5_110058 = ({ const Value t265137 = all6_110057; ({ const Value t265138[] = {Value(function(w19085, "", 1, {all6_110057, what_110051, self}, 2))}; invoke(t265137, NM(70), SITE(172903), t265138, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_110058, SITE(172904)))) {
return Value(false);
}
Value k_110059 = element(L5_110058, double(i32(({ Value t265140 = ({ const Value t265139 = self; invoke(t265139, NM(1383), SITE(172905), nullptr, uint32_t(0)); }); (num(t265140) * num(lengthOf(L5_110058, SITE(172906)))); })) | i32(0.0)));
(void)({ const Value t265143 = k_110059; put(({ const Value t265142 = self; Value t265141 = get(t265142, NM(2116), SITE(172907)); if (!truthy(t265141)) { t265141 = Value(object()); set(t265142, NM(2116), t265141, SITE(172908)); } t265141; }), what_110051, t265143); t265143; });
(void)({ Value t265148 = get(self, NM(723), SITE(172911)); ({ const Value t265147 = ({ Value t265146 = get(self, NM(174), SITE(172909)); add(t265146, Value(({ Value t265145 = element(q2_110055, 2.0); (num(t265145) * (0.8 + (0.6 * num(({ const Value t265144 = self; invoke(t265144, NM(1383), SITE(172910), nullptr, uint32_t(0)); }))))); }))); }); put(t265148, what_110051, t265147); t265147; }); });
(void)({ const Value t265149 = self; ({ const Value t265150[] = {k_110059, Value((0.05 + (0.2 * num(({ const Value t265151 = self; invoke(t265151, NM(1383), SITE(172912), nullptr, uint32_t(0)); }))))), Value(((num(element(q2_110055, 1.0)) - (14.0 * std::log10((Jmax(10.0, num(dist_110052)) / 10.0)))) + (20.0 * std::log10(num(by3_110056))))), made(SHAPE(2622), {pan3_110053, dist_110052, Value((equal(what_110051, TX(12060)) ? 1.0 : 0.0)), Value(({ Value t265154 = ({ const Value t265152 = element(q2_110055, 3.0); truthy(t265152) ? t265152 : Value(1.0); }); (num(t265154) * (0.96 + (0.08 * num(({ const Value t265153 = self; invoke(t265153, NM(1383), SITE(172913), nullptr, uint32_t(0)); }))))); }))})}; invoke(t265149, NM(4023), SITE(172914), t265150, uint32_t(4)); }); });
return Value(true);
}
// endBed 161511
Value w19150(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110328 = c[0]; Value s2_110329 = c[1]; 
Value b_110330 = element(get(self, NM(588), SITE(173897)), k_110328);
(void)eraseAt(get(self, NM(588), SITE(173898)), k_110328);
if (!truthy(b_110330)) {
return undefined;
}
(void)({ const bool t266135 = true; set(b_110330, NM(2360), Value(t266135), SITE(173899)); t266135; });
if (truthy(get(b_110330, NM(870), SITE(173900)))) {
{ try {
Value a2_110331 = get(get(self, NM(2205), SITE(173901)), NM(4026), SITE(173902));
(void)({ const Value t266137 = get(get(b_110330, NM(870), SITE(173903)), NM(870), SITE(173904)); ({ const Value t266138[] = {Value(0.0), a2_110331, Value((num(s2_110329) / 3.0))}; invoke(t266137, NM(4028), SITE(173905), t266138, uint32_t(3)); }); });
(void)({ const Value t266139 = get(b_110330, NM(1061), SITE(173906)); ({ const Value t266140[] = {add(a2_110331, Value((num(s2_110329) * 1.6)))}; invoke(t266139, NM(1150), SITE(173907), t266140, uint32_t(1)); }); });
}
 catch (Thrown& t266136) { (void)t266136; 
} }
}
return undefined;
}
// rnd5 161639
double f19164(Box* r4_110393) { 
return (num((r4_110393->v = Value(double(i32((Jimul(num(r4_110393->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// out10 161666
Value w19168(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_110427 = c[0]; 
return ({ ({ const Value t266394 = g2_110427; ({ const Value t266395[] = {get(self, NM(2380), SITE(174111))}; invoke(t266394, NM(4036), SITE(174112), t266395, uint32_t(1)); }); }); (g2_110427); });
}
// say6 162581
Value f19324(Value s3_110893) { 
return made(SHAPE(2668), {s3_110893});
}
// share 163816
Value w19419(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_111402 = c[0]; 
Value h4_111403 = get(self, NM(501), SITE(176733));
if (truthy(({ const bool t269491 = !truthy(h4_111403); t269491 ? Value(t269491) : get(self, NM(628), SITE(176734)); }))) {
return Value(1.0);
}
Value g_111404 = ({ const Value t269492[] = {v_111402, ({ const Value t269493 = get(h4_111403, NM(2017), SITE(176735)); truthy(t269493) ? t269493 : Value(0.0); })}; call(G.wetShare_5166, undefined, t269492, uint32_t(2)); });
(void)(g_111404 = ({ Value t269497 = g_111404; add(t269497, Value(({ double t269496 = ({ double t269494 = Jmin(num(g_111404), 0.1); (t269494 - num(g_111404)); }); (t269496 * num(({ const Value t269495[] = {get(h4_111403, NM(1385), SITE(176736)), Value(0.0), Value(0.6)}; call(G.ease_267, undefined, t269495, uint32_t(3)); }))); }))); }));
return ({ Value t269500 = g_111404; add(t269500, Value(({ double t269499 = ({ double t269498 = Jmin(num(g_111404), 0.04); (t269498 - num(g_111404)); }); (t269499 * num(get(h4_111403, NM(3172), SITE(176737)))); }))); });
}
// function 164599
Value w19527(const Call& c) { (void)c;   const Value to2_112041 = c.fn->held_()[0]; const Value x_112015 = c.fn->held_()[1];  Value q2_112056 = c[0]; Value i_112057 = c[1]; 
const Value t270767 = listOf(({ const Value t270766[] = {q2_112056}; call(to2_112041, undefined, t270766, uint32_t(1)); })); Value u_112058 = element(t270767, 0.0); Value v_112059 = element(t270767, 1.0);
if (truthy(i_112057)) {
(void)({ const Value t270768 = x_112015; ({ const Value t270769[] = {u_112058, v_112059}; invoke(t270768, NM(276), SITE(177784), t270769, uint32_t(2)); }); });
} else {
(void)({ const Value t270770 = x_112015; ({ const Value t270771[] = {u_112058, v_112059}; invoke(t270770, NM(326), SITE(177785), t270771, uint32_t(2)); }); });
}
return undefined;
}
// say6 164887
Value w19539(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_112113 = c.fn->held_()[0];  Value s2_112118 = c[0]; Value c2_112119 = c[1]; Value ms_112120 = c[2]; Value first4_112121 = c[3]; Value soft9_112122 = c[4]; 
Value m4_112123 = listed({s2_112118, c2_112119, Value(Jmin(num(ms_112120), 2000.0)), t_112113, soft9_112122});
if (truthy(first4_112121)) {
(void)({ const Value t270942 = get(self, NM(806), SITE(177975)); ({ const Value t270943[] = {m4_112123}; invoke(t270942, NM(1181), SITE(177976), t270943, uint32_t(1)); }); });
} else {
(void)({ const Value t270944 = get(self, NM(806), SITE(177977)); ({ const Value t270945[] = {m4_112123}; invoke(t270944, NM(2), SITE(177978), t270945, uint32_t(1)); }); });
}
return undefined;
}
// along 165095
Value w19557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(({ const Value t271048 = ({ const Value t271047 = get(self, NM(664), SITE(178114)); !truthy(t271047) ? t271047 : Value(equal(({ Value t271045; t271045 = ({ const Value t271046 = get(self, NM(81), SITE(178115)); if (t271046.none()) goto L271044; get(t271046, NM(83), SITE(178116)); }); L271044: t271045; }), TX(54))); }); !truthy(t271048) ? t271048 : Value(less(get(self, NM(442), SITE(178117)), Value(11.8), 0)); })) ? 1.2 : 0.0));
}
// constructor 166379
Value w19652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272825 = self; invoke(t272825, NM(1390), SITE(179861), nullptr, uint32_t(0)); });
return self;
}
// rnd 166832
Value w19692(const Call& c) { Globals& G = *now_; (void)c;   const Value o_112827 = c.fn->held_()[0]; Box* n3_112830 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t273440[] = {get(o_112827, NM(1125), SITE(180492)), Value(77.0), (n3_112830->v = Value((num(n3_112830->v) + 1.0)))}; call(G.hash_268, undefined, t273440, uint32_t(3)); });
}
// shine 167476
Value w19751(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(197), SITE(181732))) ? (less(get(get(self, NM(197), SITE(181727)), NM(433), SITE(181728)), Value(0.3), 1) || less(get(get(self, NM(197), SITE(181729)), NM(227), SITE(181730)), Value(0.05), 1)) : !!truthy(get(self, NM(65), SITE(181731)))));
}
// put7 167970
Value f19811(double y2_113371, Value L5_113372, Value L0__113373, Value L0_113192, double e_113164, Value x_113137, Value at19_113368, Value soft9_113162, Value range3_113198, Box* pour_113179, Box* fuel2_113180, Box* level2_113182) { if (missing(L0__113373)) L0__113373 = L0_113192; 
double W0_113374 = (e_113164 - num(L0__113373)); double air_113376 = (truthy(at19_113368) ? 5.0 : 11.0);
while ((less(lengthOf(L5_113372, SITE(183079)), Value(1.0), 1) && less(f19813(L5_113372, air_113376, x_113137), Value(W0_113374), 1))) {
{
Box* k_113384 = box(Value(0.0));
(void)({ const Value t275573 = L5_113372; ({ const Value t275574[] = {Value(function(w19815, "", 2, {L5_113372, Value(reinterpret_cast<uint64_t>(k_113384), 0)}, 2))}; invoke(t275573, NM(21), SITE(183080), t275574, uint32_t(1)); }); });
(void)({ const Value t275575 = L5_113372; ({ const Value t275576[] = {k_113384->v, Value(1.0)}; invoke(t275575, NM(526), SITE(183081), t275576, uint32_t(2)); }); });
}
}
double n3_113378 = (num(lengthOf(L5_113372, SITE(183082))) - 1.0); double gap3_113379 = (truthy(n3_113378) ? ((W0_113374 - num(({ const Value t275577 = L5_113372; ({ const Value t275578[] = {Value(function(w19816, "", 2, {x_113137}, 2)), Value(0.0)}; invoke(t275577, NM(132), SITE(183083), t275578, uint32_t(2)); }); }))) / n3_113378) : 0.0);
Box* X_113380 = box(L0__113373);
(void)({ const Value t275579 = L5_113372; ({ const Value t275580[] = {Value(function(w19817, "", 2, {soft9_113162, x_113137, Value(n3_113378), range3_113198, Value(e_113164), Value(y2_113371), Value(reinterpret_cast<uint64_t>(X_113380), 0), Value(reinterpret_cast<uint64_t>(pour_113179), 0), Value(reinterpret_cast<uint64_t>(fuel2_113180), 0), Value(reinterpret_cast<uint64_t>(level2_113182), 0), L5_113372, Value(gap3_113379)}, 2))}; invoke(t275579, NM(21), SITE(183084), t275580, uint32_t(1)); }); });
return undefined;
}
// k 169582
Value w19966(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_113996 = c[0]; 
return Value((less(x_113996, Value(0.0), 2) ? 0.0 : ({ Value t277254 = get(self, NM(126), SITE(184527)); Jmin(num(t277254), double(i32((num(x_113996) / G.STEP16_5605)) | i32(0.0))); })));
}
// comes 171124
Value w20051(const Call& c) { (void)c;     Value x_114380 = c[0]; 
return Value((!!truthy(get(get(x_114380, NM(116), SITE(186014)), NM(2215), SITE(186015))) && !equal(get(get(get(x_114380, NM(103), SITE(186016)), NM(2197), SITE(186017)), NM(101), SITE(186018)), TX(3239))));
}
// with 171251
Value w20086(const Call& c) { (void)c;      
return made(SHAPE(2795), {TX(15062)});
}
// ask 171529
Value w20171(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2896), TX(15408), TX(15409)}), listed({TX(499), TX(15410), TX(15411)})})});
}
// function 172892
Value w20430(const Call& c) { (void)c;     Value l2_114844 = c[0]; 
return Value(!looseEqual(get(l2_114844, NM(2090), SITE(186583)), null));
}
// ready6 172898
Value w20434(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114848 = c[0]; Value car3_114849 = c[1]; 
return Value((((((({ Value t279015 = get(car3_114849, NM(143), SITE(186587)); less(t279015, ({ const Value t279014[] = {s2_114848}; call(G.stamp2_5823, undefined, t279014, uint32_t(1)); }), 2); }) && !truthy(get(car3_114849, NM(2133), SITE(186588)))) && less(get(car3_114849, NM(2000), SITE(186589)), Value(0.0), 1)) && less(get(car3_114849, NM(2007), SITE(186590)), Value(0.0), 1)) && less(get(car3_114849, NM(2137), SITE(186591)), Value(0.0), 1)) && less(get(car3_114849, NM(6), SITE(186592)), Value(25.0), 1)));
}
// thirst2 173054
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value i_114924 = c[0]; 
return ({ const Value t279185 = element(made(SHAPE(2817), {Value(45.0), Value(11.5), Value(33.0), Value(3.0), Value(10.5), Value(6.5), Value(13.5), Value(11.6), Value(7.4), Value(23.0), Value(11.8), Value(17.6), Value(12.6), Value(11.6), Value(7.9), Value(14.6), Value(11.2), Value(15.2), Value(15.8), Value(8.3), Value(9.2), Value(11.4), Value(17.0), Value(23.0), Value(12.4), Value(8.2), Value(8.4), Value(10.6), Value(8.6), Value(13.2), Value(9.4), Value(7.8), Value(5.8)}), i_114924); !t279185.none() ? t279185 : ({ const Value t279169[] = {Value((equal(({ Value t279183; t279183 = ({ const Value t279184 = element(G.CARS6_5720, i_114924); if (t279184.none()) goto L279182; get(t279184, NM(83), SITE(186694)); }); L279182: t279183; }), TX(772)) ? (2.8 + (2.4 * num(({ const Value t279173 = ({ Value t279171; t279171 = ({ const Value t279172 = element(G.T5_5725, i_114924); if (t279172.none()) goto L279170; get(t279172, NM(778), SITE(186691)); }); L279170: t279171; }); truthy(t279173) ? t279173 : Value(0.6); })))) : ({ double t279181 = (3.4 + (1.7 * num(({ const Value t279177 = ({ Value t279175; t279175 = ({ const Value t279176 = element(G.T5_5725, i_114924); if (t279176.none()) goto L279174; get(t279176, NM(778), SITE(186692)); }); L279174: t279175; }); truthy(t279177) ? t279177 : Value(2.0); })))); (t279181 * (truthy(({ Value t279179; t279179 = ({ const Value t279180 = element(G.T5_5725, i_114924); if (t279180.none()) goto L279178; get(t279180, NM(2266), SITE(186693)); }); L279178: t279179; })) ? 0.82 : 1.0)); })))}; call(G.r2_5706, undefined, t279169, uint32_t(1)); }); });
}
// text 173449
Value w20547(const Call& c) { (void)c;      
return TX(15975);
}
// title 173450
Value w20549(const Call& c) { (void)c;      
return TX(15976);
}
// ok 173461
Value w20593(const Call& c) { (void)c;     Value s2_115034 = c[0]; 
return ({ const bool t279369 = ((!truthy(get(s2_115034, NM(2269), SITE(186862))) && !truthy(get(s2_115034, NM(2270), SITE(186863)))) && less(get(s2_115034, NM(2173), SITE(186864)), Value(0.0), 1)); !t279369 ? Value(t279369) : ({ const Value t279367 = get(s2_115034, NM(1508), SITE(186865)); ({ const Value t279368[] = {Value(function(w20594, "", 1, {s2_115034}, 2))}; invoke(t279367, NM(73), SITE(186866), t279368, uint32_t(1)); }); }); });
}
// function 173659
Value w20626(const Call& c) { (void)c;   const Value f3_115097 = c.fn->held_()[0];  Value y_115099 = c[0]; 
return Value(equal(get(y_115099, NM(116), SITE(187008)), f3_115097));
}
// stage 174307
Value w20691(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115309 = c[0]; Value v_115310 = c[1]; 
Value e_115311 = get(s2_115309, NM(2240), SITE(187711));
(void)({ const Value t280513[] = {({ const Value t280514 = e_115311; !truthy(t280514) ? t280514 : Value(equal(get(e_115311, NM(1912), SITE(187712)), TX(3637))); }), TX(16047)}; call(G.need2_5896, undefined, t280513, uint32_t(2)); });
if (truthy(({ const bool t280515 = !looseEqual(v_115310, null); !t280515 ? Value(t280515) : get(e_115311, NM(2290), SITE(187713)); }))) {
(void)({ const Value t280516 = G.A2_5900; ({ const Value t280517[] = {s2_115309, v_115310}; invoke(t280516, NM(2291), SITE(187714), t280517, uint32_t(2)); }); });
}
(void)({ const Value t280518 = TX(3355); set(e_115311, NM(1221), t280518, SITE(187715)); t280518; });
(void)({ const Value t280519 = TX(965); set(e_115311, NM(1912), t280519, SITE(187716)); t280519; });
return undefined;
}
// landSeed 174437
Value w20722(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115366 = c[0]; 
return Value((1.0 + std::floor((num(({ const Value t280635[] = {({ const Value t280636 = get(s2_115366, NM(492), SITE(187831)); truthy(t280636) ? t280636 : Value(1.0); }), Value(881.0)}; call(G.hash_268, undefined, t280635, uint32_t(2)); })) * 999999.0))));
}
// function 175560
Value w20805(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115534 = c[0]; 
return ({ const Value t281071[] = {get(c2_115534, NM(495), SITE(188290))}; call(G.roadable_5796, undefined, t281071, uint32_t(1)); });
}
// function 175636
Value w20829(const Call& c) { (void)c;   const Value c2_115585 = c.fn->held_()[0];  Value x_115606 = c[0]; 
return Value(!equal(x_115606, c2_115585));
}
// function 175642
Value w20837(const Call& c) { (void)c;     Value x_115619 = c[0]; 
return element(x_115619, 1.0);
}
// people 175727
Value w20908(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115743 = c[0]; 
return made(SHAPE(2894), {TX(3958), TX(3960), ({ Value t282161 = listed({TX(16660), TX(16661), TX(16662), TX(16663)}); element(t282161, ({ const Value t282160[] = {s2_115743}; call(G.tier_5879, undefined, t282160, uint32_t(1)); })); }), G.SCREENS_5969, ({ const Value t282164 = ({ const Value t282162 = global(NM(50), SITE(189394)); ({ const Value t282163[] = {G.RIVALS_5773}; invoke(t282162, NM(71), SITE(189395), t282163, uint32_t(1)); }); }); ({ const Value t282165[] = {Value(function(w20909, "", 1, {s2_115743}, 2))}; invoke(t282164, NM(16), SITE(189396), t282165, uint32_t(1)); }); })});
}
// function 175813
Value w20955(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t282324 = self; invoke(t282324, NM(1307), SITE(189540), nullptr, uint32_t(0)); });
}
// leave 175929
Value w20976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_115817 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
const Value t282511 = get(self, NM(3851), SITE(189793)); needObject(t282511); Value S44_115877 = get(t282511, NM(846), SITE(189794)); Value host5_115878 = get(t282511, NM(2415), SITE(189795)); Value r4_115879 = get(S44_115877, NM(680), SITE(189796)); Value t_115880 = get(host5_115878, NM(219), SITE(189797));
if (truthy(({ const bool t282512 = !truthy(r4_115879); t282512 ? Value(t282512) : get(r4_115879, NM(143), SITE(189798)); }))) {
return undefined;
}
if (truthy(get(r4_115879, NM(474), SITE(189799)))) {
{
Value q2_115881 = ({ const Value t282513 = self; ({ const Value t282514[] = {r4_115879, t_115880}; invoke(t282513, NM(4340), SITE(189800), t282514, uint32_t(2)); }); });
(void)({ const bool t282515 = true; set(r4_115879, NM(143), Value(t282515), SITE(189801)); t282515; });
if (truthy(q2_115881)) {
(void)({ const Value t282516 = self; ({ const Value t282517[] = {r4_115879, q2_115881}; invoke(t282516, NM(699), SITE(189802), t282517, uint32_t(2)); }); });
}
(void)({ const Value t282518 = get(self, NM(3851), SITE(189803)); invoke(t282518, NM(4342), SITE(189804), nullptr, uint32_t(0)); });
return ({ const Value t282519 = self; invoke(t282519, NM(40), SITE(189805), nullptr, uint32_t(0)); });
}
}
if (truthy(get(r4_115879, NM(695), SITE(189806)))) {
{
(void)({ const Value t282520 = self; ({ const Value t282521[] = {r4_115879, t_115880}; invoke(t282520, NM(1972), SITE(189807), t282521, uint32_t(2)); }); });
Value km_115882 = ({ const Value t282522 = self; ({ const Value t282523[] = {r4_115879}; invoke(t282522, NM(57), SITE(189808), t282523, uint32_t(1)); }); });
if (truthy(({ const bool t282530 = ((less(km_115882, Value(0.3), 1) || less(get(r4_115879, NM(2306), SITE(189809)), Value(0.2), 1)) || (({ Value t282524 = get(r4_115879, NM(4343), SITE(189810)); !equal(t282524, ({ 0.0; undefined; })); }) && ({ Value t282525 = get(t_115880, NM(2000), SITE(189811)); less(t282525, Value((num(get(get(r4_115879, NM(1137), SITE(189812)), NM(2000), SITE(189813))) - 1.0)), 0); }))); t282530 ? Value(t282530) : ({ const Value t282529 = ({ const Value t282528 = ({ const Value t282526[] = {get(get(r4_115879, NM(1137), SITE(189814)), NM(495), SITE(189815))}; call(G.doomOf_133, undefined, t282526, uint32_t(1)); }); !truthy(t282528) ? t282528 : ({ const Value t282527[] = {get(get(self, NM(3851), SITE(189816)), NM(846), SITE(189817)), r4_115879}; call(G.settled_5987, undefined, t282527, uint32_t(2)); }); }); !truthy(t282529) ? t282529 : Value(less(get(t_115880, NM(2007), SITE(189818)), Value(0.0), 2)); }); }))) {
(void)({ const Value t282531 = self; ({ const Value t282532[] = {r4_115879, made(SHAPE(2911), {km_115882, get(r4_115879, NM(2306), SITE(189819)), get(r4_115879, NM(2248), SITE(189820)), get(r4_115879, NM(4343), SITE(189821)), Value((truthy(get(r4_115879, NM(126), SITE(189824))) ? ({ Value t282533 = get(r4_115879, NM(203), SITE(189822)); (num(t282533) / num(get(r4_115879, NM(126), SITE(189823)))); }) : 0.0)), get(t_115880, NM(2000), SITE(189825)), get(t_115880, NM(2007), SITE(189826)), get(t_115880, NM(1844), SITE(189827)), Value((less(get(t_115880, NM(2139), SITE(189828)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_115880, NM(2245), SITE(189829)), Value(0.0), 1)), ({ Arr* t282534 = array(1); spread(t282534, get(r4_115879, NM(2123), SITE(189830))); Value{t282534}; }), get(self, NM(104), SITE(189831))})}; invoke(t282531, NM(699), SITE(189832), t282532, uint32_t(2)); }); });
}
}
} else {
if (truthy(({ const bool t282538 = !truthy(get(r4_115879, NM(2236), SITE(189833))); !t282538 ? Value(t282538) : ({ const bool t282537 = less(get(t_115880, NM(1912), SITE(189834)), Value(1.0), 3); t282537 ? Value(t282537) : ({ const Value t282535 = self; ({ const Value t282536[] = {r4_115879, t_115880}; invoke(t282535, NM(159), SITE(189835), t282536, uint32_t(2)); }); }); }); }))) {
(void)({ const Value t282539 = self; ({ const Value t282540[] = {r4_115879, ({ const Value t282541 = self; ({ const Value t282542[] = {t_115880}; invoke(t282541, NM(2072), SITE(189836), t282542, uint32_t(1)); }); })}; invoke(t282539, NM(699), SITE(189837), t282540, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t282547 = ({ const Value t282543 = get(r4_115879, NM(695), SITE(189838)); !truthy(t282543) ? t282543 : Value(!truthy(get(r4_115879, NM(2236), SITE(189839)))); }); !truthy(t282547) ? t282547 : ({ Value t282545; t282545 = ({ const Value t282546 = get(r4_115879, NM(147), SITE(189840)); if (t282546.none()) goto L282544; get(t282546, NM(1620), SITE(189841)); }); L282544: t282545; }); }))) {
(void)({ const Value t282548 = (truthy(get(get(r4_115879, NM(147), SITE(189842)), NM(104), SITE(189843))) ? TX(16718) : TX(16719)); set(_Runs_115817->v, NM(1634), t282548, SITE(189844)); t282548; });
}
(void)({ const bool t282549 = true; set(r4_115879, NM(143), Value(t282549), SITE(189845)); t282549; });
(void)({ const Value t282550 = self; invoke(t282550, NM(40), SITE(189846), nullptr, uint32_t(0)); });
return undefined;
}
// off3 176151
Value f21006(Value e_115991, Value d_115992) { 
return (looseEqual(e_115991, null) ? TX(2920) : glue({(less(e_115991, d_115992, 0) ? TX(5095) : TX(2973)), ({ const Value t282900 = Value(std::fabs((num(e_115991) - num(d_115992)))); ({ const Value t282901[] = {Value(3.0)}; invoke(t282900, NM(437), SITE(190330), t282901, uint32_t(1)); }); })}));
}
// constructor 177130
Value w21098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t283511[] = {null}; superCall(self, c.fn, t283511, uint32_t(1), fresh); });
(void)({ const double t283512 = 1.0; set(get(self, NM(1778), SITE(190923)), NM(1963), Value(t283512), SITE(190924)); t283512; });
return self;
}
// state 178328
Value w21276(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_116616 = c[0]; Value s2_116617 = c[1]; Value r4_116618 = c[2]; Value touch3_116619 = c[3]; Value n3_116620 = c[4]; 
Value cold3_116621 = ({ const Value t284438 = ({ const Value t284437 = ({ const Value t284436 = get(get(shop2_116616, NM(806), SITE(191645)), NM(1184), SITE(191646)); truthy(t284436) ? t284436 : get(get(shop2_116616, NM(296), SITE(191647)), NM(1877), SITE(191648)); }); truthy(t284437) ? t284437 : get(get(shop2_116616, NM(703), SITE(191649)), NM(461), SITE(191650)); }); truthy(t284438) ? t284438 : Value(!truthy(get(get(shop2_116616, NM(703), SITE(191651)), NM(1137), SITE(191652)))); }); Value G22_116622 = get(shop2_116616, NM(703), SITE(191653)); Value run9_116623 = get(shop2_116616, NM(617), SITE(191654)); double x_116624 = (truthy(get(G22_116622, NM(148), SITE(191659))) ? ({ Value t284439 = get(G22_116622, NM(2134), SITE(191655)); Jmax(num(t284439), num(add(get(G22_116622, NM(394), SITE(191656)), Value(0.3)))); }) : ({ Value t284440 = add(get(G22_116622, NM(2134), SITE(191657)), Value(0.1)); Jmin(num(t284440), (num(get(G22_116622, NM(166), SITE(191658))) - 0.35)); })); Value lid6_116625 = ({ const bool t284442 = (!truthy(cold3_116621) && !truthy(get(get(shop2_116616, NM(806), SITE(191660)), NM(137), SITE(191661)))); !t284442 ? Value(t284442) : ({ const Value t284441[] = {shop2_116616, Value(x_116624)}; call(G.lidAt_6101, undefined, t284441, uint32_t(2)); }); });
if (truthy(({ const Value t284443 = run9_116623; !truthy(t284443) ? t284443 : Value(!truthy(get(get(shop2_116616, NM(296), SITE(191662)), NM(1877), SITE(191663)))); }))) {
(void)({ const double t284444 = 1.0; set(get(shop2_116616, NM(296), SITE(191664)), NM(1877), Value(t284444), SITE(191665)); t284444; });
}
if ((equal(({ Value t284446; t284446 = ({ const Value t284447 = run9_116623; if (t284447.none()) goto L284445; get(t284447, NM(80), SITE(191666)); }); L284445: t284446; }), TX(3019)) && ({ Value t284448 = get(run9_116623, NM(125), SITE(191667)); less(t284448, Value((num(get(run9_116623, NM(85), SITE(191668))) - 0.5)), 1); }))) {
(void)({ const double t284449 = 0.0; set(get(shop2_116616, NM(296), SITE(191669)), NM(1877), Value(t284449), SITE(191670)); t284449; });
}
return made(SHAPE(2930), {(equal(r4_116618, TX(16921)) ? TX(4259) : (truthy(({ const Value t284450 = lid6_116625; !truthy(t284450) ? t284450 : Value(!truthy(run9_116623)); })) ? TX(1562) : TX(4259))), ({ const Value t284452 = lid6_116625; !truthy(t284452) ? t284452 : ({ Arr* t284451 = array(2); t284451->push(Value(x_116624)); spread(t284451, lid6_116625); Value{t284451}; }); }), Value((less(({ const Value t284453[] = {TX(4259)}; call(touch3_116619, undefined, t284453, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t284454[] = {TX(1366)}; call(touch3_116619, undefined, t284454, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t284455[] = {TX(4257)}; call(touch3_116619, undefined, t284455, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t284456[] = {TX(4249)}; call(touch3_116619, undefined, t284456, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t284457[] = {TX(16922)}; call(n3_116620, undefined, t284457, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t284458[] = {TX(16923)}; call(n3_116620, undefined, t284458, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t284459[] = {TX(16922)}; call(touch3_116619, undefined, t284459, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t284460[] = {TX(16923)}; call(touch3_116619, undefined, t284460, uint32_t(1)); })) / 4.0)))), Value((equal(r4_116618, TX(9)) || (less(({ const Value t284461[] = {TX(4252)}; call(touch3_116619, undefined, t284461, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t284462[] = {TX(4252)}; call(n3_116620, undefined, t284462, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r4_116618, TX(1949))), (equal(r4_116618, TX(558)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r4_116618, TX(12349))), Value(equal(r4_116618, TX(16921))), Value(equal(r4_116618, TX(16924))), Value(less(({ const Value t284463[] = {TX(16925)}; call(touch3_116619, undefined, t284463, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r4_116618, TX(16924))), Value(equal(r4_116618, TX(4213))), Value(equal(r4_116618, TX(16926))), Value(equal(r4_116618, TX(3294))), Value(0.0)});
}
// handchain 178442
Value w21292(const Call& c) { (void)c;     Value x_116668 = c[0]; Value a2_116669 = c[1]; Value t_116670 = c[2]; 
return Value(function(w21293, "", 1, {t_116670, x_116668, a2_116669}, 2));
}
// at 178535
Value w21307(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116698 = c.fn->held_()[0]; const Value t0_116699 = c.fn->held_()[1]; const Value P15_116697 = c.fn->held_()[2];  Value t_116700 = c[0]; 
return made(SHAPE(2933), {({ const Value t284637 = w_116698; ({ const Value t284638[] = {t_116700}; invoke(t284637, NM(81), SITE(191797), t284638, uint32_t(1)); }); }), made(SHAPE(2928), {({ const Value t284641 = ({ const Value t284639[] = {t_116700, Value(0.4), Value(4.4)}; call(G.on5_6059, undefined, t284639, uint32_t(3)); }); truthy(t284641) ? t284641 : ({ const Value t284640[] = {t_116700, add(t0_116699, Value(2.8)), add(t0_116699, Value(4.2))}; call(G.on5_6059, undefined, t284640, uint32_t(3)); }); })}), (truthy(({ const Value t284642[] = {t_116700, t0_116699, add(t0_116699, Value(2.6))}; call(G.on5_6059, undefined, t284642, uint32_t(3)); })) ? listed({Value(function(w21308, "", 1, {P15_116697}, 2))}) : Value(array()))});
}
// function 179092
Value w21407(const Call& c) { Globals& G = *now_; (void)c;   const Value u_116817 = c.fn->held_()[0]; Box* n3_116816 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_116819 = c[0]; 
(void)({ const Value t284996 = get(p_116819, NM(7), SITE(192074)); invoke(t284996, NM(35), SITE(192075), nullptr, uint32_t(0)); });
(void)({ const Value t284997 = get(p_116819, NM(7), SITE(192076)); invoke(t284997, NM(119), SITE(192077), nullptr, uint32_t(0)); });
(void)({ const Value t284998 = get(p_116819, NM(7), SITE(192078)); ({ const Value t284999[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_116817)))), Value(0.6), Value(1.0)}; invoke(t284998, NM(120), SITE(192079), t284999, uint32_t(4)); }); });
(void)({ const Value t285000 = get(p_116819, NM(7), SITE(192080)); invoke(t285000, NM(121), SITE(192081), nullptr, uint32_t(0)); });
(void)({ const Value t285001 = p_116819; ({ const Value t285002[] = {TX(16963), ({ Value t285003 = listed({TX(16964), TX(4161), TX(4448)}); element(t285003, n3_116816->v); }), G.INK12_6124, Value(0.01)}; invoke(t285001, NM(550), SITE(192082), t285002, uint32_t(4)); }); });
(void)({ const Value t285004 = p_116819; ({ const Value t285005[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t285006 = listed({TX(16965), TX(4450), TX(4143)}); element(t285006, n3_116816->v); }), G.INK12_6124, Value(0.01)}; invoke(t285004, NM(171), SITE(192083), t285005, uint32_t(6)); }); });
(void)({ const Value t285007 = p_116819; ({ const Value t285008[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t285009 = listed({TX(16966), TX(16967), TX(4776)}); element(t285009, n3_116816->v); }), Value(0.05)}; invoke(t285007, NM(275), SITE(192084), t285008, uint32_t(7)); }); });
(void)({ const Value t285010 = get(p_116819, NM(7), SITE(192085)); invoke(t285010, NM(40), SITE(192086), nullptr, uint32_t(0)); });
return undefined;
}
// state2 179207
Value w21427(const Call& c) { (void)c;     Value shop2_116888 = c[0]; Value s2_116889 = c[1]; 
return ({ Obj* t285155 = object(2); t285155->put(NM(98), Value(1.0)); copyInto(t285155, (({ Value t285156 = get(get(shop2_116888, NM(806), SITE(192235)), NM(754), SITE(192236)); !equal(t285156, ({ 0.0; undefined; })); }) ? made(SHAPE(1873), {get(get(shop2_116888, NM(806), SITE(192233)), NM(754), SITE(192234))}) : Value(0.0))); Value{t285155}; });
}
// boiler 179289
Value w21442(const Call& c) { (void)c;     Value p_116914 = c[0]; Value t_116915 = c[1]; Value t285232 = c[2]; if (t285232.undef()) t285232 = Value(object()); Value s2_116916 = t285232; 
(void)({ const Value t285233 = p_116914; ({ const Value t285234[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(4535)}; invoke(t285233, NM(61), SITE(192294), t285234, uint32_t(5)); }); });
(void)({ const Value t285235 = p_116914; ({ const Value t285236[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t285237 = p_116914; ({ const Value t285238[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16990)}), listed({Value(0.3), TX(16991)}), listed({Value(1.0), TX(16992)})}; invoke(t285237, NM(127), SITE(192295), t285238, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t285235, NM(61), SITE(192296), t285236, uint32_t(7)); }); });
(void)({ const Value t285239 = p_116914; ({ const Value t285240[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(16993), Value(1.0), Value(0.01)}; invoke(t285239, NM(61), SITE(192297), t285240, uint32_t(7)); }); });
{ double n3_116918 = 0.0;
for (; (n3_116918 < 4.0); (n3_116918 = (n3_116918 + 1.0))) {
{
double f3_116919 = (0.02 + (0.014 * std::fabs(std::sin(({ double t285242 = (num(t_116915) * 9.0); (t285242 + (n3_116918 * 1.7)); })))));
(void)({ const Value t285243 = p_116914; ({ const Value t285244[] = {listed({listed({Value((0.145 + (n3_116918 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_116918 * 0.036))), Value((0.108 + f3_116919))}), listed({Value((0.172 + (n3_116918 * 0.036))), Value(0.108)})}), TX(16994), Value(0.0)}; invoke(t285243, NM(124), SITE(192298), t285244, uint32_t(3)); }); });
}
} }
(void)({ const Value t285245 = p_116914; ({ const Value t285246[] = {Value(0.32), Value(0.24), Value(0.045), TX(16985)}; invoke(t285245, NM(171), SITE(192299), t285246, uint32_t(4)); }); });
double v_116917 = (1.4 + (0.1 * std::sin((num(t_116915) * 0.7))));
(void)({ const Value t285247 = p_116914; ({ const Value t285248[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_116917)))), Value((0.24 + (0.035 * std::sin(v_116917))))})}), TX(4218), Value(0.006)}; invoke(t285247, NM(117), SITE(192300), t285248, uint32_t(3)); }); });
(void)({ const Value t285249 = p_116914; ({ const Value t285250[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(16995), Value(0.0)}; invoke(t285249, NM(61), SITE(192301), t285250, uint32_t(6)); }); });
(void)({ const Value t285251 = p_116914; ({ const Value t285252[] = {TX(16996), Value(0.18), Value(0.485), Value(0.05), TX(16997)}; invoke(t285251, NM(174), SITE(192302), t285252, uint32_t(5)); }); });
(void)({ const Value t285253 = p_116914; ({ const Value t285254[] = {TX(16998), Value(0.18), Value(0.425), Value(0.05), TX(16997)}; invoke(t285253, NM(174), SITE(192303), t285254, uint32_t(5)); }); });
for (Walk t285255(listed({Value(0.08), Value(0.2), Value(0.32)})); t285255.next();) { Value a2_116920 = t285255.now();
(void)({ const Value t285256 = p_116914; ({ const Value t285257[] = {listed({listed({a2_116920, Value(0.0)}), listed({a2_116920, Value((-0.32))})}), TX(4540), Value(0.022)}; invoke(t285256, NM(570), SITE(192304), t285257, uint32_t(3)); }); });
}
return undefined;
}
// under10 179349
Value w21449(const Call& c) { (void)c;     Value p_116939 = c[0]; 
return ({ const Value t285337 = listed({listed({Value(0.5), TX(4377), TX(17014)}), listed({Value(0.72), TX(17015), TX(17016)}), listed({Value(0.94), TX(4480), TX(17017)})}); ({ const Value t285338[] = {Value(function(w21450, "", 2, {p_116939}, 2))}; invoke(t285337, NM(21), SITE(192342), t285338, uint32_t(1)); }); });
}
// helmet 179420
Value w21460(const Call& c) { (void)c;     Value p_116964 = c[0]; Value t285464 = c[1]; if (t285464.undef()) t285464 = TX(17045); Value c2_116965 = t285464; 
(void)({ const Value t285465 = p_116964; ({ const Value t285466[] = {TX(17046), ({ const Value t285467 = p_116964; ({ const Value t285468[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.26), listed({Value(0.0), TX(4353)}), listed({Value(1.0), c2_116965})}; invoke(t285467, NM(127), SITE(192402), t285468, uint32_t(6)); }); })}; invoke(t285465, NM(550), SITE(192403), t285466, uint32_t(2)); }); });
(void)({ const Value t285469 = p_116964; ({ const Value t285470[] = {TX(17047), TX(16993)}; invoke(t285469, NM(550), SITE(192404), t285470, uint32_t(2)); }); });
(void)({ const Value t285471 = p_116964; ({ const Value t285472[] = {listed({listed({Value(0.03), Value(0.2)}), listed({Value(0.27), Value(0.22)})}), TX(4205), Value(0.014)}; invoke(t285471, NM(117), SITE(192405), t285472, uint32_t(3)); }); });
return undefined;
}
// at 180149
Value w21552(const Call& c) { (void)c;   const Value h4_117201 = c.fn->held_()[0]; const Value g_117200 = c.fn->held_()[1];  Value t_117203 = c[0]; 
return made(SHAPE(2943), {({ const Value t286154 = h4_117201; ({ const Value t286155[] = {t_117203}; invoke(t286154, NM(81), SITE(192918), t286155, uint32_t(1)); }); }), listed({({ const Value t286156 = g_117200; ({ const Value t286157[] = {t_117203}; invoke(t286156, NM(81), SITE(192919), t286157, uint32_t(1)); }); })})});
}
// function 180168
Value w21562(const Call& c) { (void)c;      
return Value(1.0);
}
// at 182346
Value w21780(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117804 = c.fn->held_()[0]; const Value t0_117805 = c.fn->held_()[1];  Value t_117806 = c[0]; 
return made(SHAPE(2987), {({ const Value t287495 = w_117804; ({ const Value t287496[] = {t_117806}; invoke(t287495, NM(81), SITE(193779), t287496, uint32_t(1)); }); }), made(SHAPE(1126), {Value(({ double t287500 = ({ Value t287499 = ({ const Value t287497[] = {t_117806, Value(0.0), Value(0.6)}; call(G.S40_6280, undefined, t287497, uint32_t(3)); }); (num(t287499) * (1.0 - num(({ const Value t287498[] = {t_117806, Value((num(get(w_117804, NM(174), SITE(193780))) - 1.2)), Value((num(get(w_117804, NM(174), SITE(193781))) - 0.5))}; call(G.S40_6280, undefined, t287498, uint32_t(3)); })))); }); (t287500 - (0.06 * Jmax(0.0, (1.0 - (std::fabs(((num(t_117806) - num(t0_117805)) - 2.7)) * 6.0))))); }))})});
}
// function 182506
Value w21826(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117947 = c[0]; 
const Value t287892 = c2_117947; needObject(t287892); Value P15_117948 = get(t287892, NM(876), SITE(194084)); Value x_117949 = add(get(get(get(P15_117948, NM(81), SITE(194085)), NM(875), SITE(194086)), NM(7), SITE(194087)), Value(0.5)); Value w_117950 = ({ const Value t287893[] = {TX(3160), get(P15_117948, NM(715), SITE(194088)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6036, t287893, uint32_t(3)); });
(void)({ const Value t287896 = ({ const Value t287894 = w_117950; ({ const Value t287895[] = {add(x_117949, Value(0.4)), Value(1.15), made(SHAPE(181), {TX(3364)})}; invoke(t287894, NM(1127), SITE(194089), t287895, uint32_t(3)); }); }); ({ const Value t287897[] = {Value((-1.0))}; invoke(t287896, NM(169), SITE(194090), t287897, uint32_t(1)); }); });
Value t0_117951 = get(w_117950, NM(174), SITE(194091)); Value SHUT2_117952 = add(t0_117951, Value(1.9));
(void)({ const Value t287904 = ({ const Value t287902 = ({ const Value t287900 = ({ const Value t287898 = w_117950; ({ const Value t287899[] = {TX(1234), Value(2.6)}; invoke(t287898, NM(1131), SITE(194092), t287899, uint32_t(2)); }); }); ({ const Value t287901[] = {TX(1133), Value(1.4)}; invoke(t287900, NM(1131), SITE(194093), t287901, uint32_t(2)); }); }); ({ const Value t287903[] = {get(P15_117948, NM(715), SITE(194094)), Value(1.15)}; invoke(t287902, NM(1127), SITE(194095), t287903, uint32_t(2)); }); }); invoke(t287904, NM(101), SITE(194096), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117950, NM(174), SITE(194097)), Value(array()), listed({listed({SHUT2_117952, TX(597), Value(0.0), Value(0.2)})}), Value(function(w21827, "at", 1, {w_117950, SHUT2_117952, t0_117951, x_117949}, 2))});
}
// say 182757
Value w21884(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_118052 = c[0]; Value t288137 = c[1]; if (t288137.undef()) t288137 = Value(object()); const Value t288138 = t288137; needObject(t288138); Value t288139 = get(t288138, NM(673), SITE(194300)); if (t288139.undef()) t288139 = TX(3158); Value room9_118053 = t288139; Value t288140 = get(t288138, NM(870), SITE(194301)); if (t288140.undef()) t288140 = Value(1.0); Value gain2_118054 = t288140; Value t288141 = get(t288138, NM(971), SITE(194302)); if (t288141.undef()) t288141 = Value(0.0); Value pan3_118055 = t288141; Value t288142 = get(t288138, NM(1499), SITE(194303)); if (t288142.undef()) t288142 = Value(0.0); Value behind6_118056 = t288142; Value as_118057 = get(t288138, NM(2394), SITE(194304)); Value t288143 = get(t288138, NM(1069), SITE(194305)); if (t288143.undef()) t288143 = Value(0.0); Value wait_118058 = t288143; 
Value x_118059 = get(self, NM(2205), SITE(194306)); Value k_118060 = ({ const Value t288144 = self; ({ const Value t288145[] = {id_118052, as_118057}; invoke(t288144, NM(4397), SITE(194307), t288145, uint32_t(2)); }); }); Value g_118061 = ({ const Value t288146 = self; invoke(t288146, NM(870), SITE(194308), nullptr, uint32_t(0)); });
(void)({ const Value t288147 = null; set(self, NM(1764), t288147, SITE(194309)); t288147; });
if (truthy(({ const Value t288165 = ({ const Value t288153 = ({ const Value t288152 = ({ const Value t288151 = ({ const Value t288148 = x_118059; !truthy(t288148) ? t288148 : g_118061; }); !truthy(t288151) ? t288151 : Value(!truthy(({ const Value t288149 = self; ({ const Value t288150[] = {k_118060}; invoke(t288149, NM(84), SITE(194310), t288150, uint32_t(1)); }); }))); }); !truthy(t288152) ? t288152 : get(self, NM(2954), SITE(194311)); }); !truthy(t288153) ? t288153 : Value(!truthy(get(self, NM(16), SITE(194312)))); }); truthy(t288165) ? t288165 : ({ const Value t288164 = ({ const Value t288161 = ({ const Value t288158 = ({ const Value t288157 = ({ Value t288155; t288155 = element(({ const Value t288156 = get(self, NM(16), SITE(194313)); if (t288156.none()) goto L288154; get(t288156, NM(3979), SITE(194314)); }), k_118060); L288154: t288155; }); !truthy(t288157) ? t288157 : x_118059; }); !truthy(t288158) ? t288158 : g_118061; }); !truthy(t288161) ? t288161 : Value(!truthy(({ const Value t288159 = self; ({ const Value t288160[] = {k_118060}; invoke(t288159, NM(84), SITE(194315), t288160, uint32_t(1)); }); }))); }); !truthy(t288164) ? t288164 : Value(({ Value t288163 = get(self, NM(1683), SITE(194316)); less(t288163, ({ const Value t288162 = global(NM(768), SITE(194317)); invoke(t288162, NM(219), SITE(194318), nullptr, uint32_t(0)); }), 0); })); }); }))) {
{
Value at19_118062 = ({ Value t288167 = ({ const Value t288166 = global(NM(768), SITE(194319)); invoke(t288166, NM(219), SITE(194320), nullptr, uint32_t(0)); }); add(t288167, Value((num(wait_118058) * 1000.0))); });
(void)({ const Value t288168 = made(SHAPE(3002), {id_118052, made(SHAPE(3003), {room9_118053, gain2_118054, pan3_118055, behind6_118056, as_118057}), at19_118062, add(at19_118062, Value(2000.0))}); set(self, NM(1764), t288168, SITE(194321)); t288168; });
Value p_118063 = ({ Value t288170; t288170 = element(element(({ const Value t288171 = get(self, NM(16), SITE(194322)); if (t288171.none()) goto L288169; get(t288171, NM(3979), SITE(194323)); }), k_118060), 5.0); L288169: t288170; });
if ((!looseEqual(p_118063, null) && !truthy(element(get(self, NM(1132), SITE(194324)), p_118063)))) {
(void)({ const Value t288172 = self; ({ const Value t288173[] = {x_118059, listed({element(get(get(self, NM(16), SITE(194325)), NM(425), SITE(194326)), p_118063)})}; invoke(t288172, NM(818), SITE(194327), t288173, uint32_t(2)); }); });
}
}
}
if (((((!truthy(x_118059) || !equal(get(x_118059, NM(777), SITE(194328)), TX(14432))) || !truthy(g_118061)) || !less(gain2_118054, Value(0.0), 1)) || !truthy(({ const Value t288174 = self; ({ const Value t288175[] = {k_118060}; invoke(t288174, NM(84), SITE(194329), t288175, uint32_t(1)); }); })))) {
return Value(0.0);
}
{ try {
const Value t288177 = listOf(element(get(get(self, NM(16), SITE(194330)), NM(3979), SITE(194331)), k_118060)); Value at19_118064 = element(t288177, 0.0); Value len3_118065 = element(t288177, 1.0); Value t288178 = element(t288177, 5.0); if (t288178.undef()) t288178 = Value(0.0); Value part3_118066 = t288178; Value P15_118067 = element(get(self, NM(4396), SITE(194332)), part3_118066); Value b_118068 = ({ const Value t288179 = x_118059; ({ const Value t288180[] = {get(P15_118067, NM(4396), SITE(194333)), at19_118064, len3_118065}; invoke(t288179, NM(3516), SITE(194334), t288180, uint32_t(3)); }); });
if (!truthy(b_118068)) {
return Value(0.0);
}
Value who3_118069 = ({ const Value t288181 = element(element(get(get(self, NM(16), SITE(194335)), NM(3979), SITE(194336)), k_118060), 6.0); truthy(t288181) ? t288181 : element(id_118052, 0.0); });
(void)({ const Value t288182 = self; ({ const Value t288183[] = {who3_118069}; invoke(t288182, NM(2584), SITE(194337), t288183, uint32_t(1)); }); });
Value s2_118070 = ({ const Value t288184 = x_118059; invoke(t288184, NM(4049), SITE(194338), nullptr, uint32_t(0)); }); Value v_118071 = ({ const Value t288185 = x_118059; invoke(t288185, NM(4044), SITE(194339), nullptr, uint32_t(0)); });
(void)({ const Value t288186 = b_118068; set(s2_118070, NM(1781), t288186, SITE(194340)); t288186; });
(void)({ Value t288191 = get(v_118071, NM(870), SITE(194341)); ({ const double t288190 = ({ Value t288189 = ({ const Value t288187[] = {gain2_118054, Value(0.0), Value(2.0)}; call(G.lim7_6293, undefined, t288187, uint32_t(3)); }); (num(t288189) * (1.0 - (0.35 * num(({ const Value t288188[] = {behind6_118056, Value(0.0), Value(1.0)}; call(G.lim7_6293, undefined, t288188, uint32_t(3)); }))))); }); set(t288191, NM(114), Value(t288190), SITE(194342)); t288190; }); });
Value e_118072 = s2_118070;
if (less(behind6_118056, Value(0.0), 1)) {
{
Value l_118075 = ({ const Value t288192 = x_118059; invoke(t288192, NM(4045), SITE(194343), nullptr, uint32_t(0)); });
(void)({ const Value t288193 = TX(14430); set(l_118075, NM(199), t288193, SITE(194344)); t288193; });
(void)({ Value t288196 = get(l_118075, NM(4046), SITE(194345)); ({ const double t288195 = ((7000.0 * (1.0 - num(({ const Value t288194[] = {behind6_118056, Value(0.0), Value(1.0)}; call(G.lim7_6293, undefined, t288194, uint32_t(3)); })))) + 1300.0); set(t288196, NM(114), Value(t288195), SITE(194346)); t288195; }); });
(void)({ const Value t288197 = s2_118070; ({ const Value t288198[] = {l_118075}; invoke(t288197, NM(4036), SITE(194347), t288198, uint32_t(1)); }); });
(void)(e_118072 = l_118075);
}
}
for (Walk t288199(listed({listed({TX(17276), Value(220.0), element(({ const Value t288201[] = {room9_118053}; call(G.tone2_6299, undefined, t288201, uint32_t(1)); }), 0.0)}), listed({TX(17277), Value(2600.0), element(({ const Value t288202[] = {room9_118053}; call(G.tone2_6299, undefined, t288202, uint32_t(1)); }), 1.0)})})); t288199.next();) { const Value t288200 = listOf(t288199.now()); Value type_118076 = element(t288200, 0.0); Value f3_118077 = element(t288200, 1.0); Value db5_118078 = element(t288200, 2.0);
if (truthy(get(x_118059, NM(4045), SITE(194348)))) {
{
Value l_118079 = ({ const Value t288203 = x_118059; invoke(t288203, NM(4045), SITE(194349), nullptr, uint32_t(0)); });
(void)({ const Value t288204 = type_118076; set(l_118079, NM(199), t288204, SITE(194350)); t288204; });
(void)({ const Value t288205 = f3_118077; set(get(l_118079, NM(4046), SITE(194351)), NM(114), t288205, SITE(194352)); t288205; });
if (truthy(get(l_118079, NM(870), SITE(194353)))) {
{
(void)({ const Value t288206 = db5_118078; set(get(l_118079, NM(870), SITE(194354)), NM(114), t288206, SITE(194355)); t288206; });
if (equal(type_118076, TX(17277))) {
(void)({ const Value t288207 = self; ({ const Value t288208[] = {get(l_118079, NM(870), SITE(194356)), db5_118078, add(get(x_118059, NM(4026), SITE(194357)), Value(Jmax(0.0, num(wait_118058)))), len3_118065}; invoke(t288207, NM(639), SITE(194358), t288208, uint32_t(4)); }); });
}
}
}
(void)({ const Value t288209 = e_118072; ({ const Value t288210[] = {l_118079}; invoke(t288209, NM(4036), SITE(194359), t288210, uint32_t(1)); }); });
(void)(e_118072 = l_118079);
}
}
}
(void)({ const Value t288211 = e_118072; ({ const Value t288212[] = {v_118071}; invoke(t288211, NM(4036), SITE(194360), t288212, uint32_t(1)); }); });
Value to2_118073 = ({ const Value t288213 = self; ({ const Value t288214[] = {room9_118053}; invoke(t288213, NM(673), SITE(194361), t288214, uint32_t(1)); }); });
if (truthy(get(x_118059, NM(4054), SITE(194362)))) {
{
Value p_118080 = ({ const Value t288215 = x_118059; invoke(t288215, NM(4054), SITE(194363), nullptr, uint32_t(0)); });
(void)({ Value t288218 = get(p_118080, NM(971), SITE(194364)); ({ const double t288217 = (num(({ const Value t288216[] = {pan3_118055, Value((-1.0)), Value(1.0)}; call(G.lim7_6293, undefined, t288216, uint32_t(3)); })) * 0.7); set(t288218, NM(114), Value(t288217), SITE(194365)); t288217; }); });
(void)({ const Value t288219 = v_118071; ({ const Value t288220[] = {p_118080}; invoke(t288219, NM(4036), SITE(194366), t288220, uint32_t(1)); }); });
(void)({ const Value t288221 = p_118080; ({ const Value t288222[] = {get(self, NM(829), SITE(194367))}; invoke(t288221, NM(4036), SITE(194368), t288222, uint32_t(1)); }); });
}
} else {
(void)({ const Value t288223 = v_118071; ({ const Value t288224[] = {get(self, NM(829), SITE(194369))}; invoke(t288223, NM(4036), SITE(194370), t288224, uint32_t(1)); }); });
}
(void)({ const Value t288225 = v_118071; ({ const Value t288226[] = {to2_118073}; invoke(t288225, NM(4036), SITE(194371), t288226, uint32_t(1)); }); });
Value q2_118074 = made(SHAPE(3004), {s2_118070, v_118071});
(void)({ const Value t288227 = get(self, NM(220), SITE(194372)); ({ const Value t288228[] = {who3_118069, q2_118074}; invoke(t288227, NM(76), SITE(194373), t288228, uint32_t(2)); }); });
(void)({ const Value t288229 = Value(function(w21885, "", 0, {who3_118069, q2_118074, v_118071, self}, 2)); set(s2_118070, NM(4056), t288229, SITE(194374)); t288229; });
(void)({ const Value t288230 = s2_118070; ({ const Value t288231[] = {(less(wait_118058, Value(0.0), 1) ? add(get(x_118059, NM(4026), SITE(194375)), wait_118058) : Value(0.0))}; invoke(t288230, NM(1139), SITE(194376), t288231, uint32_t(1)); }); });
return len3_118065;
}
 catch (Thrown& t288176) { (void)t288176; Value e_118081 = t288176.v;
(void)({ const Value t288232 = global(NM(2498), SITE(194377)); ({ const Value t288233[] = {TX(14549), id_118052, e_118081}; invoke(t288232, NM(32), SITE(194378), t288233, uint32_t(3)); }); });
return Value(0.0);
} }
}
// back 183550
Value w21975(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t289201 = null; set(self, NM(428), t289201, SITE(195338)); t289201; });
return undefined;
}
// card3 184219
Value w22101(const Call& c) { (void)c;     Value p_118693 = c[0]; Value x_118694 = c[1]; Value y_118695 = c[2]; Value w_118696 = c[3]; Value l_118697 = c[4]; Value t290413 = c[5]; if (t290413.undef()) t290413 = Value(0.0); Value tilt2_118698 = t290413; 
return ({ const Value t290414 = p_118693; ({ const Value t290415[] = {x_118694, y_118695, Value(function(w22102, "", 1, {w_118696, l_118697}, 2)), tilt2_118698}; invoke(t290414, NM(664), SITE(196546), t290415, uint32_t(4)); }); });
}
// ring5 184611
Value w22160(const Call& c) { (void)c;     Value p_118838 = c[0]; Value x_118839 = c[1]; Value y_118840 = c[2]; Value d_118841 = c[3]; Value u_118842 = c[4]; 
(void)({ const Value t290655 = p_118838; ({ const Value t290656[] = {Value((num(x_118839) - 3.0)), Value((num(y_118840) - 1.3)), Value(6.0), Value(4.0), TX(1833), Value(0.0)}; invoke(t290655, NM(61), SITE(196714), t290656, uint32_t(6)); }); });
(void)({ const Value t290657 = p_118838; ({ const Value t290658[] = {x_118839, y_118840, Value(function(w22161, "", 1, {u_118842, d_118841}, 2))}; invoke(t290657, NM(664), SITE(196715), t290658, uint32_t(3)); }); });
return undefined;
}
// bale 185147
Value f22245(double a2_119130, double y_119131, Value p_119108, Value R6_119110) { 
(void)({ const Value t291417 = p_119108; ({ const Value t291418[] = {Value(a2_119130), Value(y_119131), Value(0.92), Value(0.46), ({ const Value t291419 = p_119108; ({ const Value t291420[] = {Value(0.0), Value((y_119131 + 0.46)), Value(0.0), Value(y_119131), listed({Value(0.0), TX(17489)}), listed({Value(1.0), TX(17490)})}; invoke(t291419, NM(127), SITE(197186), t291420, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t291417, NM(61), SITE(197187), t291418, uint32_t(7)); }); });
{ double i_119132 = 0.0;
for (; (i_119132 < 26.0); (i_119132 = (i_119132 + 1.0))) {
{
double u_119133 = ((a2_119130 + 0.05) + (num(call(R6_119110, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119134 = ((y_119131 + 0.05) + (num(call(R6_119110, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t291422 = p_119108; ({ const Value t291423[] = {listed({listed({Value(u_119133), Value(v_119134)}), listed({Value((u_119133 + 0.1)), Value((v_119134 + (0.03 * (num(call(R6_119110, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17491), Value(0.008)}; invoke(t291422, NM(117), SITE(197188), t291423, uint32_t(3)); }); });
}
} }
for (Walk t291424(listed({Value(0.26), Value(0.66)})); t291424.next();) { Value q2_119135 = t291424.now();
(void)({ const Value t291425 = p_119108; ({ const Value t291426[] = {listed({listed({add(Value(a2_119130), q2_119135), Value(y_119131)}), listed({add(Value(a2_119130), q2_119135), Value((y_119131 + 0.46))})}), TX(4377), Value(0.012)}; invoke(t291425, NM(117), SITE(197189), t291426, uint32_t(3)); }); });
}
return undefined;
}
// engine 185880
Value w22342(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119480 = get(self, NM(2134), SITE(197935));
if ((!truthy(e_119480) || !equal(get(self, NM(220), SITE(197936)), TX(3345)))) {
return undefined;
}
Value t_119481 = get(self, NM(174), SITE(197937)); Value go4_119482 = ({ const Value t292465 = get(get(self, NM(3851), SITE(197938)), NM(1139), SITE(197939)); invoke(t292465, NM(293), SITE(197940), nullptr, uint32_t(0)); }); Value want_119483 = ({ const bool t292474 = !truthy(go4_119482); !t292474 ? Value(t292474) : ({ const Value t292473 = ({ const Value t292466 = G.TRY2_6418; ({ const Value t292467[] = {Value(function(w22343, "", 1, {t_119481}, 2))}; invoke(t292466, NM(73), SITE(197941), t292467, uint32_t(1)); }); }); truthy(t292473) ? t292473 : Value((less(t_119481, Value(G.START5_6419), 3) && ({ ({ const Value t292469 = e_119480; Value t292468 = get(t292469, NM(2517), SITE(197942)); if (t292468.none()) { t292468 = ({ const Value t292470 = global(NM(218), SITE(197944)); invoke(t292470, NM(219), SITE(197945), nullptr, uint32_t(0)); }); set(t292469, NM(2517), t292468, SITE(197943)); } t292468; }); ((({ Value t292472 = ({ const Value t292471 = global(NM(218), SITE(197946)); invoke(t292471, NM(219), SITE(197947), nullptr, uint32_t(0)); }); (num(t292472) - num(get(e_119480, NM(2517), SITE(197948)))); }) < 6000.0)); }))); }); });
if (!equal(want_119483, get(e_119480, NM(220), SITE(197949)))) {
{
(void)({ const Value t292475 = want_119483; set(e_119480, NM(220), t292475, SITE(197950)); t292475; });
(void)({ const Value t292476 = get(get(self, NM(3851), SITE(197951)), NM(1139), SITE(197952)); ({ const Value t292477[] = {want_119483}; invoke(t292476, NM(639), SITE(197953), t292477, uint32_t(1)); }); });
}
}
return undefined;
}
// function 186559
Value w22432(const Call& c) { (void)c;     Value a2_119963 = c[0]; Value b_119964 = c[1]; 
return Value(({ double t293552 = std::fabs(num(element(b_119964, 1.0))); (t293552 - std::fabs(num(element(a2_119963, 1.0)))); }));
}
// grip 187003
Value w22492(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120150 = c[0]; Value a2_120151 = c[1]; 
if (((({ double t294131 = (num(get(a2_120151, NM(8), SITE(199316))) - 0.156); (t294131 > G.TOP15_6483); }) || ({ Value t294132 = get(a2_120151, NM(7), SITE(199317)); less(t294132, Value((G.TIN6_6482 - 0.1)), 0); })) || ({ Value t294133 = get(a2_120151, NM(7), SITE(199318)); less(t294133, Value((G.TIN6_6482 + 0.1)), 1); }))) {
(void)({ const Value t294134 = self; ({ const Value t294135[] = {p_120150, a2_120151}; invoke(t294134, NM(1567), SITE(199319), t294135, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_120151, NM(761), SITE(199320)))), TX(1960))) {
{
(void)({ const Value t294136 = get(p_120150, NM(7), SITE(199321)); invoke(t294136, NM(35), SITE(199322), nullptr, uint32_t(0)); });
(void)({ const Value t294137 = get(p_120150, NM(7), SITE(199323)); invoke(t294137, NM(119), SITE(199324), nullptr, uint32_t(0)); });
(void)({ const Value t294138 = get(p_120150, NM(7), SITE(199325)); ({ const Value t294139[] = {Value((-1.0)), Value((G.TOP15_6483 + 0.004)), Value(4.0), Value(1.0)}; invoke(t294138, NM(120), SITE(199326), t294139, uint32_t(4)); }); });
(void)({ const Value t294140 = get(p_120150, NM(7), SITE(199327)); invoke(t294140, NM(121), SITE(199328), nullptr, uint32_t(0)); });
(void)({ const Value t294141 = self; ({ const Value t294142[] = {p_120150, a2_120151}; invoke(t294141, NM(1567), SITE(199329), t294142, uint32_t(2)); }); });
(void)({ const Value t294143 = get(p_120150, NM(7), SITE(199330)); invoke(t294143, NM(40), SITE(199331), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 187229
Value w22517(const Call& c) { (void)c;   const Value t_120251 = c.fn->held_()[0]; const Value P15_120252 = c.fn->held_()[1];  Value q2_120289 = c[0]; 
return listed({Value(({ double t294504 = (num(t_120251) - num(get(P15_120252, NM(1318), SITE(199541)))); (t294504 - num(element(q2_120289, 0.0))); })), q2_120289});
}
// clock 187707
Value w22577(const Call& c) { (void)c;     Value q2_120589 = c[0]; 
return made(SHAPE(3080), {Value(5.8), Value((-0.24)), Value(8.2), listed({TX(3637), Value(2.4), Value(17.0)}), listed({Value(214.0), Value(206.0), Value(200.0)}), listed({listed({Value(2.6), Value(1.7), Value(2.6), Value(1.3), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.8), TX(14535), Value((-16.0)), Value(0.5)}), listed({Value(1.9), TX(4713), Value((-2.0)), Value(0.5)}), listed({Value(2.0), TX(1585), Value((-14.0)), Value(0.5)}), listed({Value(3.6), TX(4246), Value((-4.0)), Value(0.5)}), listed({Value(4.35), TX(4246), Value((-3.0)), Value(0.5)}), listed({Value(6.4), TX(1139), Value((-2.0)), Value(0.7)})}), Value(function(w22578, "back", 1, {}, 2)), Value(function(w22579, "live", 2, {}, 2))});
}
// function 188092
Value w22643(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120750 = c[0]; 
(void)({ const Value t295541 = p2_120750; ({ const Value t295542[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.16), TX(17836), G.INK21_6520, Value(0.01)}; invoke(t295541, NM(61), SITE(200021), t295542, uint32_t(7)); }); });
{ double i_120751 = 0.0;
for (; (i_120751 < 5.0); (i_120751 = (i_120751 + 1.0))) {
{
(void)({ const Value t295544 = p2_120750; ({ const Value t295545[] = {listed({listed({Value(((-0.07) + (i_120751 * 0.035))), Value(0.14)}), listed({Value(((-0.08) + (i_120751 * 0.04))), Value(0.27)})}), TX(17829), Value(0.008)}; invoke(t295544, NM(117), SITE(200022), t295545, uint32_t(3)); }); });
(void)({ const Value t295546 = p2_120750; ({ const Value t295547[] = {Value(((-0.08) + (i_120751 * 0.04))), Value(0.28), Value(0.022), ({ Value t295548 = listed({TX(17103), TX(17415), TX(17838), TX(17943), TX(17837)}); element(t295548, i_120751); }), G.INK21_6520, Value(0.003)}; invoke(t295546, NM(171), SITE(200023), t295547, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 188116
Value w22648(const Call& c) { (void)c;   const Value x_120760 = c.fn->held_()[0]; const double r4_120761 = num(c.fn->held_()[1]); const Value t_120759 = c.fn->held_()[2];  Value p2_120763 = c[0]; 
(void)({ const Value t295566 = p2_120763; ({ const Value t295567[] = {Value(0.0), Value(0.0), Value(function(w22649, "", 1, {}, 2)), Value(({ double t295568 = ((-num(x_120760)) / r4_120761); (t295568 * (less(t_120759, Value(3.0), 0) ? 1.0 : 1.0)); }))}; invoke(t295566, NM(664), SITE(200028), t295567, uint32_t(4)); }); });
return undefined;
}
// hills4 189087
Value w22776(const Call& c) { (void)c;     Value p_121116 = c[0]; Value w_121117 = c[1]; Value y_121118 = c[2]; Value t296554 = c[3]; if (t296554.undef()) t296554 = TX(18104); Value c1_121119 = t296554; Value t296555 = c[4]; if (t296555.undef()) t296555 = TX(18105); Value c2_121120 = t296555; 

(void)f22777(9.0, 0.62, c1_121119, 3.0, y_121118, w_121117, p_121116);
(void)f22777(22.0, 0.3, c2_121120, 4.0, y_121118, w_121117, p_121116);
return undefined;
}
// mick 189710
Value w22890(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297491[] = {Value(false)}; call(G.SHED_6607, undefined, t297491, uint32_t(1)); });
}
// bracket 190680
Value w23060(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121953 = c[0]; 
return ({ const Value t298861[] = {Value(0.74), Value(0.0), Value(function(w23061, "", 3, {}, 2)), made(SHAPE(3176), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(2108), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4246), Value((-16.0)), Value(0.5)})}), Value(function(w23062, "live", 3, {}, 2))})}; call(G.FLAT3_6618, undefined, t298861, uint32_t(4)); });
}
// live 190806
Value w23090(const Call& c) { Globals& G = *now_; (void)c;     Value p_122047 = c[0]; Value t_122048 = c[1]; Value q3_122049 = c[2]; 
(void)({ double t299055 = (num(({ const Value t299054[] = {q3_122049, Value(1.2)}; call(G.pit2_6623, undefined, t299054, uint32_t(2)); })) - 0.02); f6771(p_122047, TX(18528), 0.44, Value(t299055), 1.2, made(SHAPE(3196), {t_122048, TX(2299), TX(3002), Value(0.16), TX(4956), Value(1.0), Value(1.0)})); });
(void)({ Value t299057 = ({ const Value t299056[] = {q3_122049, Value(1.2)}; call(G.pit2_6623, undefined, t299056, uint32_t(2)); }); f6771(p_122047, TX(50), 1.56, t299057, 1.2, made(SHAPE(3197), {t_122048, TX(4997), Value((-1.0)), TX(4835), Value(0.6), Value(0.6)})); });
for (Walk t299058(listed({Value(0.05), Value(0.15), Value(0.25)})); t299058.next();) { Value b_122050 = t299058.now();
(void)({ const Value t299059 = p_122047; ({ const Value t299060[] = {listed({listed({Value((-0.1)), Value((num(get(q3_122049, NM(542), SITE(201619))) * num(b_122050)))}), listed({Value(2.2), Value((num(get(q3_122049, NM(542), SITE(201620))) * num(b_122050)))})}), TX(4353), Value(0.022)}; invoke(t299059, NM(570), SITE(201621), t299060, uint32_t(3)); }); });
}
(void)({ const Value t299061 = p_122047; ({ const Value t299062[] = {listed({listed({Value(0.06), Value((num(get(q3_122049, NM(542), SITE(201622))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_122049, NM(542), SITE(201623))) * 0.25))})}), TX(1900), Value(0.018)}; invoke(t299061, NM(570), SITE(201624), t299062, uint32_t(3)); }); });
for (Walk t299063(listed({Value(0.04), Value(1.96)})); t299063.next();) { Value a2_122051 = t299063.now();
(void)({ const Value t299064 = p_122047; ({ const Value t299065[] = {listed({listed({a2_122051, Value((-0.1))}), listed({a2_122051, Value((num(get(q3_122049, NM(542), SITE(201625))) * 0.3))})}), TX(4470), Value(0.036)}; invoke(t299064, NM(570), SITE(201626), t299065, uint32_t(3)); }); });
}
(void)({ const Value t299066 = TX(18529); set(get(p_122047, NM(7), SITE(201627)), NM(27), t299066, SITE(201628)); t299066; });
(void)({ const Value t299067 = get(p_122047, NM(7), SITE(201629)); ({ const Value t299068[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_122049, NM(542), SITE(201630)), Value(0.3))}; invoke(t299067, NM(46), SITE(201631), t299068, uint32_t(4)); }); });
return undefined;
}
// live 191055
Value w23142(const Call& c) { Globals& G = *now_; (void)c;     Value p_122211 = c[0]; Value t_122212 = c[1]; Value q3_122213 = c[2]; 
double y_122214 = ((num(get(q3_122213, NM(542), SITE(201799))) / 2.0) - 0.14);
(void)({ const Value t299450 = p_122211; ({ const Value t299451[] = {Value(0.42), Value((y_122214 + 0.01)), Value(0.17), Value(0.03), TX(18588), Value(0.0)}; invoke(t299450, NM(549), SITE(201800), t299451, uint32_t(6)); }); });
(void)({ const Value t299452[] = {p_122211, Value(0.4), Value(y_122214), TX(4382), Value(2.2)}; call(G.MUG_6636, undefined, t299452, uint32_t(5)); });
Value u_122215 = ({ const Value t299453[] = {q3_122213, t_122212, Value(0.4), Value(0.7)}; call(G.since_6624, undefined, t299453, uint32_t(4)); });
(void)({ const Value t299454 = p_122211; ({ const Value t299455[] = {Value(0.42), Value(((y_122214 + 0.36) - (0.13 * num(u_122215)))), Value(function(w23143, "", 1, {u_122215}, 2)), Value(0.5)}; invoke(t299454, NM(664), SITE(201801), t299455, uint32_t(4)); }); });
if (less(u_122215, Value(1.0), 3)) {
{ double i_122217 = 0.0;
for (; (i_122217 < 3.0); (i_122217 = (i_122217 + 1.0))) {
(void)({ const Value t299457 = p_122211; ({ const Value t299458[] = {Value(0.4), Value((y_122214 + 0.215)), Value((0.02 + (0.02 * i_122217))), Value(0.2), Value(2.9), TX(18589), Value(0.002)}; invoke(t299457, NM(275), SITE(201802), t299458, uint32_t(7)); }); });
} }
}
for (Walk t299459(listed({Value(0.62), Value(0.67)})); t299459.next();) { Value a2_122218 = t299459.now();
(void)({ const Value t299460 = p_122211; ({ const Value t299461[] = {a2_122218, Value(y_122214), Value(0.04), Value(0.04), TX(18590), G.INK22_6575, Value(0.004), Value(0.002)}; invoke(t299460, NM(61), SITE(201803), t299461, uint32_t(8)); }); });
}
(void)({ const Value t299462[] = {p_122211, t_122212, Value(0.4), Value((y_122214 + 0.24)), Value(5.0)}; call(G.steam3_6538, undefined, t299462, uint32_t(5)); });
return undefined;
}
// constructor 191651
Value w23238(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_122471 = c[0]; 
(void)({ const Value t300278 = view10_122471; set(self, NM(296), t300278, SITE(202535)); t300278; });
(void)({ const Value t300279 = construct(global(NM(679), SITE(202536)), nullptr, uint32_t(0)); set(self, NM(817), t300279, SITE(202537)); t300279; });
(void)({ const Value t300280 = get(view10_122471, NM(554), SITE(202538)); set(self, NM(140), t300280, SITE(202539)); t300280; });
return self;
}
// function 192110
Value w23337(const Call& c) { Globals& G = *now_; (void)c;   const double W9_122836 = num(c.fn->held_()[0]); const Value q2_122831 = c.fn->held_()[1]; const Value t_122840 = c.fn->held_()[2];  Value p2_122851 = c[0]; 
double a2_122852 = (W9_122836 - 1.19); double b_122853 = (1.88 * num(({ const Value t301119 = get(({ Value t301118 = G.HOST2_6682; element(t301118, get(q2_122831, NM(104), SITE(203089))); }), NM(152), SITE(203090)); truthy(t301119) ? t301119 : Value(1.0); }))); double v_122854 = (0.04 * num(({ const Value t301120[] = {Value((num(t_122840) * 6.0))}; call(G.sin13_6661, undefined, t301120, uint32_t(1)); })));
(void)({ const Value t301121 = p2_122851; ({ const Value t301122[] = {listed({listed({Value(a2_122852), Value(b_122853)}), listed({Value(a2_122852), Value((b_122853 + 0.62))})}), TX(18025), Value(0.022)}; invoke(t301121, NM(117), SITE(203091), t301122, uint32_t(3)); }); });
{ double i_122855 = 0.0;
for (; (i_122855 < 12.0); (i_122855 = (i_122855 + 1.0))) {
{
double x_122856 = Jmod(i_122855, 4.0); double y_122857 = double(i32((i_122855 / 4.0)) | i32(0.0));
(void)({ const Value t301124 = p2_122851; ({ const Value t301125[] = {listed({listed({Value((a2_122852 - (0.12 * x_122856))), Value((((b_122853 + 0.6) - (y_122857 * 0.11)) + ((v_122854 * x_122856) * 0.3)))}), listed({Value((a2_122852 - (0.12 * (x_122856 + 1.0)))), Value((((b_122853 + 0.6) - (y_122857 * 0.11)) + ((v_122854 * (x_122856 + 1.0)) * 0.3)))}), listed({Value((a2_122852 - (0.12 * (x_122856 + 1.0)))), Value((((b_122853 + 0.49) - (y_122857 * 0.11)) + ((v_122854 * (x_122856 + 1.0)) * 0.3)))}), listed({Value((a2_122852 - (0.12 * x_122856))), Value((((b_122853 + 0.49) - (y_122857 * 0.11)) + ((v_122854 * x_122856) * 0.3)))})}), (truthy(Jmod((x_122856 + y_122857), 2.0)) ? TX(18821) : TX(6411)), Value(0.0)}; invoke(t301124, NM(124), SITE(203092), t301125, uint32_t(3)); }); });
}
} }
return undefined;
}
// done 192551
Value w23424(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value id_123049 = c[0]; Value k_123050 = c[1]; 
{ try {
(void)({ const Value t301651 = ({ const Value t301650[] = {get(self, NM(103), SITE(203406)), TX(11962), id_123049, k_123050}; call(G.act2_8275, undefined, t301650, uint32_t(4)); }); set(self, NM(103), t301651, SITE(203407)); t301651; });
(void)({ const Value t301652 = self; invoke(t301652, NM(35), SITE(203408), nullptr, uint32_t(0)); });
}
 catch (Thrown& t301649) { (void)t301649; Value e_123051 = t301649.v;
(void)({ const Value t301653 = get(e_123051, NM(2817), SITE(203409)); set(self, NM(1634), t301653, SITE(203410)); t301653; });
} }
return undefined;
}
// chips 193156
Value w23576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_123378 = c[0]; 
return glue({TX(19088), ({ const Value t302958 = ({ const Value t302956 = l_123378; ({ const Value t302957[] = {Value(function(w23577, "", 1, {}, 2))}; invoke(t302956, NM(16), SITE(204825), t302957, uint32_t(1)); }); }); ({ const Value t302959[] = {TX(2)}; invoke(t302958, NM(17), SITE(204826), t302959, uint32_t(1)); }); }), TX(2848)});
}
// isHand 194734
Value w23780(const Call& c) { Globals& G = *now_; (void)c;     Value t_123688 = c[0]; 
return ({ const bool t304393 = (less(get(t_123688, NM(1991), SITE(206206)), Value(4.0), 1) || (equal(get(G.S43_6763, NM(1221), SITE(206207)), TX(3062)) && (({ Value t304392 = ({ const Value t304391 = global(NM(218), SITE(206208)); invoke(t304391, NM(219), SITE(206209), nullptr, uint32_t(0)); }); (num(t304392) - num(G.handAt_6863)); }) < 2500.0))); t304393 ? Value(t304393) : ((equal(get(G.S43_6763, NM(1221), SITE(206210)), TX(3062)) && equal(get(t_123688, NM(38), SITE(206211)), Value(0.0))) ? Value((!truthy(G.handOn_6862) || G.pulled_6867)) : G.handOn_6862); });
}
// function 194865
Value w23816(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304517 = get(G.body2_6737, NM(18), SITE(206327)); ({ const Value t304518[] = {TX(5356)}; invoke(t304517, NM(2582), SITE(206328), t304518, uint32_t(1)); }); });
}
// ears3 194891
Value w23825(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(19256), (truthy(({ const Value t304533 = G.BIKE_6859; ({ const Value t304534[] = {get(G.S43_6763, NM(495), SITE(206339))}; invoke(t304533, NM(443), SITE(206340), t304534, uint32_t(1)); }); })) ? TX(2813) : TX(19257)), (truthy(({ Value t304536; t304536 = ({ const Value t304538 = ({ Value t304537 = G.ART2_708; element(t304537, get(G.S43_6763, NM(495), SITE(206341))); }); if (t304538.none()) goto L304535; get(t304538, NM(137), SITE(206342)); }); L304535: t304536; })) ? TX(19258) : TX(19259))});
}
// fixed2 195280
Value w23861(const Call& c) { Globals& G = *now_; (void)c;     Value k_123752 = c[0]; 
return ({ const Value t304780 = ({ Value t304766; t304766 = ({ const Value t304767 = G.evening2_6999; if (t304767.none()) goto L304765; ({ const Value t304768[] = {k_123752}; invoke(t304767, NM(985), SITE(206584), t304768, uint32_t(1)); }); }); L304765: t304766; }); truthy(t304780) ? t304780 : ({ const bool t304779 = !!truthy(get(G.S43_6763, NM(680), SITE(206585))); !t304779 ? Value(t304779) : ({ const Value t304778 = ({ const Value t304769 = listed({TX(3248), TX(2638), TX(3076), TX(19290), TX(3654)}); ({ const Value t304770[] = {k_123752}; invoke(t304769, NM(443), SITE(206586), t304770, uint32_t(1)); }); }); truthy(t304778) ? t304778 : ({ const Value t304777 = ({ const Value t304771 = k_123752; ({ const Value t304772[] = {TX(19291)}; invoke(t304771, NM(201), SITE(206587), t304772, uint32_t(1)); }); }); !truthy(t304777) ? t304777 : Value(!truthy(({ const Value t304773 = G.OURS3_6976; ({ const Value t304774[] = {({ const Value t304775 = k_123752; ({ const Value t304776[] = {Value(5.0)}; invoke(t304775, NM(74), SITE(206588), t304776, uint32_t(1)); }); })}; invoke(t304773, NM(443), SITE(206589), t304774, uint32_t(1)); }); }))); }); }); }); });
}
// function 195356
Value w23901(const Call& c) { Globals& G = *now_; (void)c;     Value k_123840 = c[0]; 
return listed({k_123840, ({ const Value t304955 = ({ Value t304953; t304953 = ({ const Value t304954 = element(G.SAY3_4383, k_123840); if (t304954.none()) goto L304952; element(t304954, 0.0); }); L304952: t304953; }); truthy(t304955) ? t304955 : get(element(G.SITES_4393, k_123840), NM(91), SITE(206711)); })});
}
// function 195372
Value w23914(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_123849 = c.fn->held_()[0]; const Value m3_123848 = c.fn->held_()[1];  Value k_123855 = c[0]; 
const Value t305057 = listOf(({ const Value t305055 = G.RULES_4792; ({ const Value t305056[] = {Value(function(w23915, "", 1, {k_123855}, 2))}; invoke(t305055, NM(208), SITE(206812), t305056, uint32_t(1)); }); })); Value name_123856 = element(t305057, 1.0); Value o_123857 = element(t305057, 2.0); Value note2_123858 = element(t305057, 4.0);
return ({ const Value t305058[] = {add(TX(19291), k_123855), (equal(k_123855, TX(113)) ? TX(19410) : (equal(k_123855, TX(13953)) ? TX(19411) : name_123856)), o_123857, element(get(G.S43_6763, NM(2537), SITE(206813)), k_123855), add(note2_123858, (truthy(({ const Value t305059 = fr_123849; ({ const Value t305060[] = {k_123855}; invoke(t305059, NM(443), SITE(206814), t305060, uint32_t(1)); }); })) ? TX(19412) : TX(2))), (truthy(({ const Value t305061 = m3_123848; ({ const Value t305062[] = {k_123855}; invoke(t305061, NM(443), SITE(206815), t305062, uint32_t(1)); }); })) ? TX(5183) : TX(2))}; call(G.ask_7010, undefined, t305058, uint32_t(6)); });
}
// function 195573
Value w24003(const Call& c) { Globals& G = *now_; (void)c;     Value e_123962 = c[0]; 
Value t_123963 = G.downAt_7069;
(void)(G.downAt_7069 = made(SHAPE(33), {get(e_123962, NM(2559), SITE(207241)), get(e_123962, NM(2560), SITE(207242))}));
if (truthy(({ const Value t305566 = ({ const Value t305560 = ({ const Value t305556 = t_123963; !truthy(t305556) ? t305556 : Value((({ Value t305555 = ({ const Value t305554 = global(NM(218), SITE(207243)); invoke(t305554, NM(219), SITE(207244), nullptr, uint32_t(0)); }); (num(t305555) - num(G.shutAt_7068)); }) < 450.0)); }); !truthy(t305560) ? t305560 : Value((({ double t305559 = ({ Value t305557 = get(e_123962, NM(2559), SITE(207245)); (num(t305557) - num(get(t_123963, NM(7), SITE(207246)))); }); Jhypot(t305559, ({ Value t305558 = get(e_123962, NM(2560), SITE(207247)); (num(t305558) - num(get(t_123963, NM(8), SITE(207248)))); })); }) < 60.0)); }); !truthy(t305566) ? t305566 : ({ Value t305562; t305562 = ({ const Value t305563 = get(e_123962, NM(3870), SITE(207249)); const Value t305564 = get(t305563, NM(2603), SITE(207250)); if (t305564.none()) goto L305561; ({ const Value t305565[] = {TX(19694)}; call(t305564, t305563, t305565, uint32_t(1)); }); }); L305561: t305562; }); }))) {
(void)({ const bool t305567 = true; set(G.downAt_7069, NM(2154), Value(t305567), SITE(207251)); t305567; });
} else {
if (truthy(({ const Value t305573 = G.sheet9_6988; !truthy(t305573) ? t305573 : Value(!truthy(({ Value t305569; t305569 = ({ const Value t305570 = get(e_123962, NM(3870), SITE(207252)); const Value t305571 = get(t305570, NM(2603), SITE(207253)); if (t305571.none()) goto L305568; ({ const Value t305572[] = {TX(19695)}; call(t305571, t305570, t305572, uint32_t(1)); }); }); L305568: t305569; }))); }))) {
{
(void)call(G.shutNow_7071, undefined, nullptr, uint32_t(0));
if (!truthy(({ Value t305575; t305575 = ({ const Value t305576 = get(e_123962, NM(3870), SITE(207254)); const Value t305577 = get(t305576, NM(2603), SITE(207255)); if (t305577.none()) goto L305574; ({ const Value t305578[] = {TX(19696)}; call(t305577, t305576, t305578, uint32_t(1)); }); }); L305574: t305575; }))) {
(void)({ const bool t305579 = true; set(G.downAt_7069, NM(2154), Value(t305579), SITE(207256)); t305579; });
}
}
}
}
if (truthy(get(G.downAt_7069, NM(2154), SITE(207257)))) {
{
(void)({ const Value t305580 = e_123962; invoke(t305580, NM(4501), SITE(207258), nullptr, uint32_t(0)); });
(void)({ const Value t305581 = e_123962; invoke(t305581, NM(2563), SITE(207259), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// open9 196525
Value w24128(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306280 = get(G.S43_6763, NM(2547), SITE(207868)); !truthy(t306280) ? t306280 : Value(!truthy(get(({ const Value t306279[] = {TX(5065)}; call(G.__6736, undefined, t306279, uint32_t(1)); }), NM(1158), SITE(207869)))); });
}
// function 196659
Value w24164(const Call& c) { Globals& G = *now_; (void)c;     Value q2_124148 = c[0]; 
(void)(G.byPad_6854 = q2_124148);
(void)call(G.foot7_6856, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 196682
Value w24174(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.upUp_6858, undefined, nullptr, uint32_t(0));
}
void endOf43() {}
extern const Place PLACES43[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)f28, "leafwork.js:46 P15"},
{(const void*)f42, "leafwork.js:95 straight"},
{(const void*)f153, "edgelight.js:5 crest2"},
{(const void*)w264, "carart.js:1396 moveTo"},
{(const void*)w290, "carart.js:1458 function"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)f378, "peoples.js:73 of4"},
{(const void*)f412, "form.js:23 paint2"},
{(const void*)f445, "mould.js:21 set8"},
{(const void*)w485, "germanykit.js:12 lines"},
{(const void*)f607, "alpsview.js:186 rise"},
{(const void*)f781, "road.js:53 headingAt"},
{(const void*)f810, "road.js:208 inside13"},
{(const void*)w823, "road.js:222 function"},
{(const void*)f882, "roaddrivers.js:72 driver"},
{(const void*)f916, "lampmap.js:6 dipped"},
{(const void*)f949, "figure.js:161 leg3"},
{(const void*)f953, "figure.js:171 at19"},
{(const void*)w1024, "figure.js:212 knife"},
{(const void*)w1054, "figure.js:215 skis"},
{(const void*)w1056, "figure.js:215 tyre"},
{(const void*)f1121, "wildkin.js:31 monkey"},
{(const void*)w1175, "stationroom.js:15 function"},
{(const void*)f1260, "roadstop.js:73 price"}, {(const void*)w1260, "roadstop.js:73 price"},
{(const void*)f1268, "restplace.js:23 far8"}, {(const void*)w1268, "restplace.js:23 far8"},
{(const void*)w1285, "restplace.js:42 function"},
{(const void*)w1313, "restplace.js:76 function"},
{(const void*)g1341, "stationlocal.js:59 function"}, {(const void*)w1341, "stationlocal.js:59 function"},
{(const void*)w1366, "stationlocal.js:71 function"},
{(const void*)w1405, "stationlocal.js:98 function"},
{(const void*)g1523, "stationwild.js:11 cuff"}, {(const void*)w1523, "stationwild.js:11 cuff"},
{(const void*)w1525, "stationwild.js:12 function"},
{(const void*)g1595, "stationwild.js:42 function"}, {(const void*)w1595, "stationwild.js:42 function"},
{(const void*)w1626, "stationwild.js:56 function"},
{(const void*)f1752, "stationmoonrest.js:12 moonRest"},
{(const void*)g1823, "stationmoon.js:14 function"}, {(const void*)w1823, "stationmoon.js:14 function"},
{(const void*)g1881, "stationmoon.js:34 function"}, {(const void*)w1881, "stationmoon.js:34 function"},
{(const void*)f1922, "roadsky.js:53 fly"},
{(const void*)f2122, "roadpaint.js:22 wash4"},
{(const void*)w2171, "roadpaint.js:73 function"},
{(const void*)f2210, "roadpaint.js:97 arrows"},
{(const void*)f2214, "roadpaint.js:108 lights"},
{(const void*)f2262, "roadview.js:247 clouds2"},
{(const void*)f2482, "roadview.js:740 at19"},
{(const void*)f2526, "roadview.js:813 ride6"}, {(const void*)w2526, "roadview.js:813 ride6"},
{(const void*)f2615, "roadview.js:293 farAt"},
{(const void*)f2649, "roadview.js:340 open11"}, {(const void*)w2649, "roadview.js:340 open11"},
{(const void*)w2681, "roadview.js:836 function"},
{(const void*)w2725, "alpsvillage.js:34 function"},
{(const void*)f2852, "nevadaland.js:88 hut4"}, {(const void*)w2852, "nevadaland.js:88 hut4"},
{(const void*)f2906, "nevadaland.js:180 r4"}, {(const void*)w2906, "nevadaland.js:180 r4"},
{(const void*)w2914, "nevadacanyon.js:44 function"},
{(const void*)f2922, "nevadacanyon.js:57 bottom"},
{(const void*)w2960, "nevadacity.js:160 r"},
{(const void*)w3011, "africaview.js:100 hut5"},
{(const void*)w3063, "africamarket.js:66 function"},
{(const void*)f3079, "asiaview.js:103 at19"},
{(const void*)f3159, "asiaplaces.js:48 stupas"},
{(const void*)f3261, "floridaview.js:64 shoals"},
{(const void*)w3267, "floridaview.js:80 function"},
{(const void*)w3348, "floridaplaces.js:116 function"},
{(const void*)f3431, "mooncity.js:45 edge7"},
{(const void*)f3617, "moonsky.js:26 cometAt"},
{(const void*)f3632, "moonsky.js:77 at19"},
{(const void*)f3682, "moonrest.js:12 lockhouse"}, {(const void*)w3682, "moonrest.js:12 lockhouse"},
{(const void*)w3695, "dreamview.js:21 function"},
{(const void*)f3722, "dreamview.js:97 dishOn"},
{(const void*)f3725, "dreamview.js:98 W9"},
{(const void*)w3743, "dreamview.js:181 function"},
{(const void*)f3833, "japantokyo.js:135 flats_"}, {(const void*)w3833, "japantokyo.js:135 flats_"},
{(const void*)w3894, "japantokyo.js:216 function"},
{(const void*)f3901, "japantokyo.js:225 wetlight"},
{(const void*)w3999, "japanroad.js:17 function"},
{(const void*)f4003, "japanroad.js:31 nearwall"},
{(const void*)f4025, "stamps.js:73 leaf4"},
{(const void*)f4090, "bridges.js:44 put7"},
{(const void*)w4154, "earth.js:83 function"},
{(const void*)f4173, "earth.js:93 W9"}, {(const void*)w4173, "earth.js:93 W9"},
{(const void*)f4236, "gorge.js:81 r4"}, {(const void*)w4236, "gorge.js:81 r4"},
{(const void*)f4271, "sown.js:34 q2"}, {(const void*)w4271, "sown.js:34 q2"},
{(const void*)f4365, "portal.js:20 marks3"},
{(const void*)w4409, "borewall.js:39 function"},
{(const void*)f4601, "form3.js:89 ears2"},
{(const void*)w4641, "form3.js:158 function"},
{(const void*)w4718, "form3.js:203 function"},
{(const void*)f4853, "meet.js:18 slab4"},
{(const void*)f4985, "wetland.js:13 lev"},
{(const void*)f5002, "skin.js:10 at19"},
{(const void*)w5011, "skin.js:15 function"},
{(const void*)w5013, "skin.js:15 function"},
{(const void*)f5107, "solid.js:55 lid7"},
{(const void*)w5181, "solid.js:88 function"},
{(const void*)f5195, "solid.js:100 tex3"}, {(const void*)w5195, "solid.js:100 tex3"},
{(const void*)w5199, "solid.js:106 function"},
{(const void*)f5337, "rear.js:71 Y"}, {(const void*)w5337, "rear.js:71 Y"},
{(const void*)f5355, "scene.js:112 stride2"}, {(const void*)w5355, "scene.js:112 stride2"},
{(const void*)w5410, "garage.js:12 function"},
{(const void*)f5547, "builder.js:27 did"}, {(const void*)w5547, "builder.js:27 did"},
{(const void*)f5668, "story.js:529 telling"},
{(const void*)f5847, "career.js:473 tell2"},
{(const void*)w5943, "career.js:881 function"},
{(const void*)w5990, "career.js:937 function"},
{(const void*)f6010, "shopcal.js:10 car3"},
{(const void*)w6126, "shopunder.js:33 at"},
{(const void*)w6165, "shopollie.js:66 function"},
{(const void*)w6230, "shopdrive.js:33 function"},
{(const void*)w6243, "shopdrive.js:40 function"},
{(const void*)w6273, "shophome.js:48 function"},
{(const void*)w6308, "shophome.js:64 function"},
{(const void*)f6522, "shoppaint.js:10 passes"},
{(const void*)w6632, "shopacts.js:147 at"},
{(const void*)w6659, "shopvoice.js:22 function"},
{(const void*)w6732, "shopbig.js:34 function"},
{(const void*)f6780, "storynear.js:89 T6"},
{(const void*)w6812, "main.js:38 function"},
{(const void*)w6880, "main.js:563 function"},
{(const void*)w7108, "draw.js:302 function"},
{(const void*)w7119, "draw.js:322 function"},
{(const void*)w7133, "draw.js:353 function"},
{(const void*)w7177, "dials2.js:52 max"},
{(const void*)w7387, "dials.js:86 chrome"},
{(const void*)w7536, "dials.js:381 low"},
{(const void*)f7542, "dials.js:387 hole5"},
{(const void*)w7595, "dials.js:445 X"},
{(const void*)w7732, "clocks.js:215 function"},
{(const void*)w7928, "motion.js:112 whirlUp"},
{(const void*)w7942, "keysigns.js:3 pic"},
{(const void*)w7981, "paint.js:111 darkRed"},
{(const void*)w8116, "traffic.js:113 livery"},
{(const void*)w8215, "traffic.js:290 nose"},
{(const void*)w8389, "traffic.js:609 back"},
{(const void*)w8439, "traffic.js:667 nose"},
{(const void*)w8519, "v12.js:15 rear"},
{(const void*)w8562, "bones.js:22 SHAFT"},
{(const void*)w8584, "dusk.js:16 closed"},
{(const void*)w8598, "dusk.js:26 function"},
{(const void*)w8616, "carvents.js:37 function"},
{(const void*)w8690, "carart.js:1505 function"},
{(const void*)w8821, "bikes.js:99 function"},
{(const void*)w8826, "bikes.js:253 rear"},
{(const void*)w8840, "bikes.js:562 function"},
{(const void*)w8994, "tells.js:5 heat"},
{(const void*)w9154, "hoods.js:47 draw"},
{(const void*)w9163, "hoods.js:62 draw"},
{(const void*)w9237, "room.js:39 function"},
{(const void*)w9337, "cars2.js:21 door"},
{(const void*)w9397, "tunnelwall.js:28 strokes"},
{(const void*)w9441, "form.js:55 plain2"},
{(const void*)w9507, "flow.js:5 frac"},
{(const void*)w9527, "sightnames.js:50 BOX2"},
{(const void*)w9704, "germanydom.js:61 domview"},
{(const void*)f9711, "germanydom.js:67 rib"},
{(const void*)w9873, "alpsview.js:66 function"},
{(const void*)w9905, "alpsview.js:130 calves"},
{(const void*)w9952, "window.js:6 function"},
{(const void*)w10134, "germanyregions.js:7 autumn"},
{(const void*)w10187, "germanylittles.js:67 function"},
{(const void*)w10337, "roadcars.js:84 sledge"},
{(const void*)w10365, "roadhorn.js:56 function"},
{(const void*)w10818, "roadage.js:127 function"},
{(const void*)w10863, "figure.js:6 mid2"},
{(const void*)w10868, "figure.js:15 hips"},
{(const void*)w10926, "figure.js:74 up"},
{(const void*)w10951, "figure.js:99 wai"},
{(const void*)w10980, "figure.js:129 overone"},
{(const void*)w10992, "fauna.js:10 rgb6"},
{(const void*)w11039, "roadbeasts.js:28 ready2"},
{(const void*)w11048, "roadbeasts.js:59 fullAt"},
{(const void*)w11108, "roadyard.js:15 nozzle"},
{(const void*)g11381, "stationplays.js:85 function"}, {(const void*)w11381, "stationplays.js:85 function"},
{(const void*)g11434, "stationplays.js:113 function"}, {(const void*)w11434, "stationplays.js:113 function"},
{(const void*)g11442, "stationplays.js:120 function"}, {(const void*)w11442, "stationplays.js:120 function"},
{(const void*)w11490, "stationlife.js:71 constructor"},
{(const void*)w11526, "stationlife.js:106 out"},
{(const void*)w11546, "stationlife.js:136 function"},
{(const void*)w11553, "stationlife.js:145 function"},
{(const void*)w11555, "stationlife.js:146 end"},
{(const void*)w11607, "stationlife.js:205 inside"},
{(const void*)w11707, "stationlife.js:267 tent"},
{(const void*)f11842, "cloudpaint.js:10 q2"},
{(const void*)w11885, "cloudpaint.js:176 fog"},
{(const void*)w11922, "clouds.js:123 DOM8"},
{(const void*)w11943, "clouds.js:175 function"},
{(const void*)f12084, "wild.js:145 xAt"},
{(const void*)w12113, "weatherview.js:69 function"},
{(const void*)w12137, "weatherview.js:118 function"},
{(const void*)w12173, "shopthings.js:28 function"},
{(const void*)w12222, "shopthings.js:106 function"},
{(const void*)w12232, "shopthings.js:117 plate4"},
{(const void*)w12358, "roaddust.js:28 plume"},
{(const void*)w12382, "roaddust.js:84 pieces"},
{(const void*)w12506, "roadview.js:158 function"},
{(const void*)w12560, "alpssights.js:57 malga"},
{(const void*)w12614, "alpsvillage.js:24 function"},
{(const void*)w12641, "alpsvillage.js:82 outside3"},
{(const void*)w12752, "alpslittles.js:43 cheesefire"},
{(const void*)f12755, "alpslittles.js:47 r4"},
{(const void*)f12819, "nevadaview.js:12 X"}, {(const void*)w12819, "nevadaview.js:12 X"},
{(const void*)w12844, "nevadaview.js:40 plain3"},
{(const void*)f12920, "nevadaview.js:260 d"},
{(const void*)w12965, "nevadaview.js:303 function"},
{(const void*)w12979, "nevadaview.js:351 function"},
{(const void*)w12997, "nevadaland.js:18 highland"},
{(const void*)f13047, "nevadaland.js:147 r4"}, {(const void*)w13047, "nevadaland.js:147 r4"},
{(const void*)w13111, "nevadasights.js:6 day6"},
{(const void*)w13154, "nevadasights.js:51 slotgate"},
{(const void*)w13175, "nevadasights.js:75 function"},
{(const void*)w13196, "nevadasights.js:98 beaverpond"},
{(const void*)w13198, "nevadasights.js:102 huntlodge"},
{(const void*)w13408, "nevadalittles.js:189 roadcrew"},
{(const void*)w13438, "nevadacity.js:51 function"},
{(const void*)w13481, "nevada.js:7 plain4"},
{(const void*)w13489, "nevada.js:47 species"},
{(const void*)w13498, "africaplants.js:4 stick2"},
{(const void*)w13627, "africalittles.js:56 flamingos"},
{(const void*)w13700, "africaview.js:30 waterhole"},
{(const void*)w13750, "africaview.js:71 deadpan"},
{(const void*)w13773, "africaview.js:161 roof"},
{(const void*)w13873, "africamarket.js:78 function"},
{(const void*)w13877, "asiaview.js:7 P26"},
{(const void*)w13906, "asiaview.js:42 palm4"},
{(const void*)w13934, "asiaview.js:65 banana"},
{(const void*)w14021, "asiaview.js:344 scoot"},
{(const void*)w14131, "asiaplaces.js:185 function"},
{(const void*)w14191, "asiaplaces.js:258 S14"},
{(const void*)w14387, "asiabazaar.js:8 function"},
{(const void*)w14433, "asiabazaar.js:54 stalls"},
{(const void*)w14776, "floridaplaces.js:185 oysterdock"},
{(const void*)w14872, "floridaplaces.js:280 function"},
{(const void*)w14940, "florida.js:45 species"},
{(const void*)w14966, "florida.js:88 species"},
{(const void*)w14982, "florida.js:154 function"},
{(const void*)w14984, "florida.js:155 function"},
{(const void*)w15007, "moonplace.js:12 function"},
{(const void*)w15043, "moonstamp.js:30 text"},
{(const void*)w15086, "moontown.js:13 function"},
{(const void*)w15106, "moontown.js:46 old"},
{(const void*)w15138, "moontown.js:80 hives"},
{(const void*)w15161, "moontown.js:108 yoga"},
{(const void*)w15184, "mooncity.js:14 remember"},
{(const void*)w15191, "mooncity.js:15 top"},
{(const void*)w15228, "mooncity.js:127 a"},
{(const void*)w15272, "moonlockview.js:22 gauge"},
{(const void*)w15278, "moonlockview.js:28 mural"},
{(const void*)w15334, "moonsights.js:58 lonesuit"},
{(const void*)w15532, "japankit.js:104 function"},
{(const void*)w15591, "japantokyo.js:156 function"},
{(const void*)w15592, "japantokyo.js:156 function"},
{(const void*)w15642, "japanplaces.js:25 localtrain"},
{(const void*)w15703, "japanplaces.js:80 footbath"},
{(const void*)w15770, "japanlittles.js:67 ricework"},
{(const void*)w15830, "japanlittles.js:126 function"},
{(const void*)w15887, "japan.js:4 night8"},
{(const void*)w15902, "japan.js:18 open6"},
{(const void*)w15908, "japan.js:26 shore4"},
{(const void*)w15931, "japan.js:94 species"},
{(const void*)w16014, "stamps.js:59 function"},
{(const void*)w16075, "sown.js:3 mul"},
{(const void*)f16124, "roofs.js:74 back6"},
{(const void*)w16132, "roofs.js:98 endWindow"},
{(const void*)w16206, "portal.js:6 dim8"},
{(const void*)w16230, "sites.js:25 slope"},
{(const void*)w16238, "sites.js:36 crowd"},
{(const void*)f16444, "close.js:19 P15"},
{(const void*)f16450, "close.js:23 free4"},
{(const void*)w16483, "moon.js:36 zed"},
{(const void*)w16538, "moon.js:89 function"},
{(const void*)w16559, "moon.js:112 function"},
{(const void*)w16692, "moon.js:186 constructor"},
{(const void*)w16806, "meet.js:1 near"},
{(const void*)w16826, "loose.js:5 bi"},
{(const void*)w16870, "tokyo.js:12 cuts"},
{(const void*)w16883, "wetland.js:6 ditch"},
{(const void*)w16972, "scene.js:162 function"},
{(const void*)w17345, "out.js:12 function"},
{(const void*)f17354, "out.js:18 e"},
{(const void*)f17362, "out.js:26 r4"},
{(const void*)f17388, "out.js:62 T6"},
{(const void*)w17407, "maker.js:10 free"},
{(const void*)w17410, "maker.js:14 constructor"},
{(const void*)w17472, "herd.js:10 function"},
{(const void*)w17488, "herd.js:46 A_2"},
{(const void*)w17552, "yard.js:20 bays"},
{(const void*)w17620, "fall.js:5 function"},
{(const void*)w17713, "view.js:77 function"},
{(const void*)w17771, "view.js:182 reds_"},
{(const void*)w17785, "cab.js:11 aside5"},
{(const void*)w17843, "glass.js:21 step"},
{(const void*)w17894, "scene.js:87 leafOf2"},
{(const void*)w17901, "scene.js:87 function"},
{(const void*)w17992, "scene.js:395 function"},
{(const void*)w18003, "scene.js:423 stuck"},
{(const void*)w18042, "scene.js:608 lid"},
{(const void*)w18106, "crash.js:116 card"},
{(const void*)f18152, "ride.js:76 tone3"}, {(const void*)w18152, "ride.js:76 tone3"},
{(const void*)w18267, "garage.js:36 end2"},
{(const void*)w18323, "together.js:8 coatText"},
{(const void*)w18351, "link.js:39 car"},
{(const void*)w18364, "wheel.js:7 ease13"},
{(const void*)w18444, "eveningroad.js:18 make"},
{(const void*)w18471, "evening.js:35 end"},
{(const void*)w18698, "surroundlife.js:99 function"},
{(const void*)w18960, "surround.js:162 function"},
{(const void*)w19083, "station.js:72 noise"},
{(const void*)w19150, "station.js:204 endBed"},
{(const void*)f19164, "station.js:225 rnd5"},
{(const void*)w19168, "station.js:226 out10"},
{(const void*)f19324, "stage.js:45 say6"},
{(const void*)w19419, "venue.js:69 share"},
{(const void*)w19527, "board.js:40 function"},
{(const void*)w19539, "board.js:99 say6"},
{(const void*)w19557, "roaddock.js:27 along"},
{(const void*)w19652, "offroad.js:10 constructor"},
{(const void*)w19692, "tour.js:43 rnd"},
{(const void*)w19751, "tour.js:191 shine"},
{(const void*)f19811, "tour.js:304 put7"},
{(const void*)w19966, "track.js:19 k"},
{(const void*)w20051, "story.js:24 comes"},
{(const void*)w20086, "story.js:100 with"},
{(const void*)w20171, "story.js:257 ask"},
{(const void*)w20430, "career.js:247 function"},
{(const void*)w20434, "career.js:248 ready6"},
{(const void*)w20478, "career.js:344 thirst2"},
{(const void*)w20547, "career.js:493 text"},
{(const void*)w20549, "career.js:494 title"},
{(const void*)w20593, "career.js:505 ok"},
{(const void*)w20626, "career.js:558 function"},
{(const void*)w20691, "career.js:631 stage"},
{(const void*)w20722, "career.js:669 landSeed"},
{(const void*)w20805, "career.js:974 function"},
{(const void*)w20829, "career.js:1011 function"},
{(const void*)w20837, "career.js:1014 function"},
{(const void*)w20908, "career.js:1054 people"},
{(const void*)w20955, "careerrun.js:18 function"},
{(const void*)w20976, "careerrun.js:55 leave"},
{(const void*)f21006, "careerrun.js:119 off3"},
{(const void*)w21098, "shopmarta.js:5 constructor"},
{(const void*)w21276, "shopollie.js:121 state"},
{(const void*)w21292, "shopollie.js:151 handchain"},
{(const void*)w21307, "shopollie.js:180 at"},
{(const void*)w21407, "shopdrive.js:61 function"},
{(const void*)w21427, "shopdrive.js:70 state2"},
{(const void*)w21442, "shophome.js:26 boiler"},
{(const void*)w21449, "shophome.js:30 under10"},
{(const void*)w21460, "shophome.js:37 helmet"},
{(const void*)w21552, "shophome.js:140 at"},
{(const void*)w21562, "shophome.js:146 function"},
{(const void*)w21780, "shoplife.js:30 at"},
{(const void*)w21826, "shoplife.js:45 function"},
{(const void*)w21884, "shopvoice.js:54 say"},
{(const void*)w21975, "shop.js:56 back"},
{(const void*)w22101, "shopdeal.js:38 card3"},
{(const void*)w22160, "shopbig.js:57 ring5"},
{(const void*)f22245, "firstplaces.js:69 bale"},
{(const void*)w22342, "firstevening.js:76 engine"},
{(const void*)w22432, "tin.js:16 function"},
{(const void*)w22492, "tin.js:116 grip"},
{(const void*)w22517, "lastweek.js:66 function"},
{(const void*)w22577, "weekcard.js:80 clock"},
{(const void*)w22643, "weekcard.js:127 function"},
{(const void*)w22648, "weekcard.js:131 function"},
{(const void*)w22776, "storyart.js:21 hills4"},
{(const void*)w22890, "storyart.js:106 mick"},
{(const void*)w23060, "storyart.js:193 bracket"},
{(const void*)w23090, "storyart.js:203 live"},
{(const void*)w23142, "storyart.js:220 live"},
{(const void*)w23238, "roadpages.js:21 constructor"},
{(const void*)w23337, "roadcards.js:73 function"},
{(const void*)w23424, "careerview.js:72 done"},
{(const void*)w23576, "careerview.js:254 chips"},
{(const void*)w23780, "main.js:301 isHand"},
{(const void*)w23816, "main.js:315 function"},
{(const void*)w23825, "main.js:318 ears3"},
{(const void*)w23861, "main.js:381 fixed2"},
{(const void*)w23901, "main.js:412 function"},
{(const void*)w23914, "main.js:422 function"},
{(const void*)w24003, "main.js:480 function"},
{(const void*)w24128, "main.js:602 open9"},
{(const void*)w24164, "main.js:632 function"},
{(const void*)w24174, "main.js:633 function"},
{(const void*)endOf43, nullptr}};
extern const size_t PLACED43 = sizeof PLACES43 / sizeof(Place);
