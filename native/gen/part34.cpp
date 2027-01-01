#include "game.hpp"
// cell3 446
Value f5(Value c2_8535, Value w_8529, Value x_8522) { 
return ((less(c2_8535, TX(10), 3) && less(c2_8535, TX(14), 2)) ? w_8529 : get(({ const Value t63 = x_8522; ({ const Value t64[] = {c2_8535}; invoke(t63, NM(28), SITE(53), t64, uint32_t(1)); }); }), NM(29), SITE(54)));
}
// sprig 9161
Value f23(Value x_8672, Value y_8673, double w_8674, double u_8675) { 
return listed({listed({Value((num(x_8672) - (w_8674 * 0.5))), y_8673}), listed({Value((num(x_8672) - (w_8674 * 0.8))), add(y_8673, Value((u_8675 * 0.8)))}), listed({Value((num(x_8672) - (w_8674 * 0.1))), add(y_8673, Value((u_8675 * 0.55)))}), listed({add(x_8672, Value((w_8674 * 0.1))), add(y_8673, Value(u_8675))}), listed({add(x_8672, Value((w_8674 * 0.45))), add(y_8673, Value((u_8675 * 0.5)))}), listed({add(x_8672, Value((w_8674 * 0.9))), add(y_8673, Value((u_8675 * 0.75)))}), listed({add(x_8672, Value((w_8674 * 0.45))), y_8673})});
}
// at19 10834
Value f74(double i_9168, double j_9169, double N8_9164, double M7_9165, Value m3_9166) { Globals& G = *now_; 
double a2_9170 = (((i_9168 / N8_9164) * 2.0) * M_PI); double b_9171 = (((j_9169 / M7_9165) - 0.5) * M_PI); double r4_9172 = (truthy(Jmod(j_9169, M7_9165)) ? (0.9 + (0.16 * num(({ const Value t838[] = {add(m3_9166, Value(3.0)), Value(Jmod(i_9168, N8_9164)), Value(j_9169)}; call(G.hash_268, undefined, t838, uint32_t(3)); })))) : 1.0); double x_9173 = (std::cos(b_9171) * std::cos(a2_9170)); double z_9174 = (std::cos(b_9171) * std::sin(a2_9170)); double y_9175 = std::sin(b_9171);
return made(SHAPE(7), {listed({Value((num(m3_9166) * (27.0 + ((17.0 * r4_9172) * x_9173)))), Value((107.0 + ((33.0 * y_9175) * (truthy(Jmod(j_9169, M7_9165)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r4_9172) * z_9174)))}), ({ const Value t839[] = {listed({Value(((num(m3_9166) * x_9173) / 15.0)), Value((y_9175 / 35.0)), Value((z_9174 / 41.0))})}; call(G.n1_412, undefined, t839, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_9174) * (std::fabs(x_9173) + 0.5)) / 1.5)) + ((x_9173 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_9175)))})});
}
// function 19941
Value w219(const Call& c) { (void)c;     Value v_10165 = c[0]; 
return Value((-num(v_10165)));
}
// function 23550
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10442 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10442}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10443 = element(t3511, 0.0); Value wi_10444 = element(t3511, 1.0); Value wo2_10445 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10446 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10447 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10448 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10449 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10450 = t3516;
return made(SHAPE(35), {at19_10443, wi_10444, wo2_10445, lean6_10446, lin2_10447, rk_10448, mid6_10449, wk_10450});
}
// edge7 23558
Value f254(Value s2_10458, double g_10459, Value r0_10431, Value r12_10432) { 
return listed({f253(s2_10458, r0_10431, ({ Value t3519 = get(s2_10458, NM(335), SITE(1814)); add(t3519, Value((g_10459 * num(get(s2_10458, NM(333), SITE(1815)))))); })), ({ double t3523 = std::sqrt(({ double t3521 = (num(r12_10432) * num(r12_10432)); (t3521 - Jpow(num(({ Value t3520 = get(s2_10458, NM(245), SITE(1816)); add(t3520, Value((g_10459 * num(get(s2_10458, NM(334), SITE(1817)))))); })), 2.0)); })); f253(s2_10458, Value(t3523), ({ Value t3522 = get(s2_10458, NM(245), SITE(1818)); add(t3522, Value((g_10459 * num(get(s2_10458, NM(334), SITE(1819)))))); })); })});
}
// function 23956
Value w300(const Call& c) { (void)c;     Value w_10718 = c[0]; 
return f272(get(w_10718, NM(22), SITE(2095)));
}
// sweep2 24228
Value f320(Value q2_10868, double w_10869, double al_10870, double d2_10871, Value lit8_10754, Value ctx_10719, double u_10745, Value topL_10750, Value footL_10751, Value lum2_10740, Value fill_10739, Value d_10726, Value base11_10747) { 
for (Walk t4563(lit8_10754); t4563.next();) { Value l_10872 = t4563.now();
{
if (truthy(({ const Value t4564 = element(l_10872, 5.0); !truthy(t4564) ? t4564 : Value(less(element(l_10872, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t4565 = ctx_10719; invoke(t4565, NM(35), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4566 = ctx_10719; ({ const Value t4567[] = {Value(((num(element(l_10872, 0.0)) * d2_10871) / u_10745)), Value(((num(element(l_10872, 1.0)) * d2_10871) / u_10745))}; invoke(t4566, NM(187), SITE(2594), t4567, uint32_t(2)); }); });
(void)({ const Value t4568 = f307(l_10872, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_10719, topL_10750, footL_10751, lum2_10740, fill_10739, d_10726); set(ctx_10719, NM(289), t4568, SITE(2595)); t4568; });
(void)f303(Value(w_10869), Value(({ double t4569 = (al_10870 * num(element(l_10872, 2.0))); (t4569 * (truthy(element(l_10872, 5.0)) ? 0.55 : 1.0)); })), u_10745, ctx_10719, base11_10747);
(void)({ const Value t4570 = ctx_10719; ({ const Value t4571[] = {q2_10868}; invoke(t4570, NM(291), SITE(2596), t4571, uint32_t(1)); }); });
(void)({ const Value t4572 = ctx_10719; invoke(t4572, NM(40), SITE(2597), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pane10 24290
Value f325(Value q2_10899, Value open11_10771, Value P15_10736, Value ctx_10719, Value d_10726, Value rgb12_10757, Value base11_10747, Value tone3_10737, Value lv_10732, double W9_10744, Value edge7_10752, Value o_10724, Value p_10727, Value i_10720, double fin2_10734, Value a2_10725, double u_10745, Value grey2_10758, Value ink2_10738) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10771; !truthy(t4631) ? t4631 : P15_10736; }); !truthy(t4632) ? t4632 : q2_10899; }))) {
{
Value g2_10901 = ({ const Value t4633 = ctx_10719; ({ const Value t4634[] = {Value(0.0), get(d_10726, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10726, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10901; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10757, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10901; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10757, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10901; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10757, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10747; set(ctx_10719, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10901; set(ctx_10719, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10719; ({ const Value t4644[] = {q2_10899}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10737, undefined, t4645, uint32_t(1)); }); set(ctx_10719, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10747) * 0.2); set(ctx_10719, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10719; ({ const Value t4649[] = {q2_10899}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10732) ? (W9_10744 * 0.75) : (W9_10744 * 0.8)); f303(Value(t4650), Value((truthy(lv_10732) ? 0.8 : 0.75)), u_10745, ctx_10719, base11_10747); });
(void)({ const Value t4651 = edge7_10752; set(ctx_10719, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10719; ({ const Value t4653[] = {q2_10899}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10736)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10732) ? (W9_10744 * 0.75) : (W9_10744 * 0.8)); f304(q2_10899, t4654, Value(t4655), Value((truthy(lv_10732) ? 0.8 : 0.75)), base11_10747, ctx_10719, P15_10736, grey2_10758, edge7_10752, ink2_10738, u_10745); });
}
if (!truthy(q2_10899)) {
return undefined;
}
Value g_10900 = ({ const Value t4656 = ctx_10719; ({ const Value t4657[] = {Value(0.0), get(d_10726, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10726, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10724, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10902 = element(t4659, 0.0); Value h4_10903 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10900; ({ const Value t4661[] = {t_10902, ({ const Value t4662[] = {h4_10903}; call(tone3_10737, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10747; set(ctx_10719, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10900; set(ctx_10719, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10719; ({ const Value t4666[] = {q2_10899}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10732; !truthy(t4667) ? t4667 : Value(equal(q2_10899, get(p_10727, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10720); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10724, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10724, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10720, element(G.SITS_650, i_10720)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10719, q2_10899, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10724, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10724, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10732, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10719; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10719; ({ const Value t4678[] = {q2_10899}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10719; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10719; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10719, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10719, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10719; ({ const Value t4686[] = {q2_10899}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10719; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10904 = get(d_10726, NM(227), SITE(2690)); double m3_10905 = (num(get(a2_10725, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10757, TX(1), Value((truthy(get(o_10724, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10719, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10747) * fin2_10734); set(ctx_10719, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10719; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10906 = element(t4692, 0.0); Value w_10907 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10719; ({ const Value t4694[] = {add(Value(m3_10905), e_10906), Value((num(H7_10904) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10719; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10905), e_10906); add(t4697, Value((num(H7_10904) * 0.42))); }), H7_10904}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10719; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10905), e_10906); add(t4700, Value((num(H7_10904) * 0.42))); }), w_10907), H7_10904}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10719; ({ const Value t4702[] = {add(add(Value(m3_10905), e_10906), w_10907), Value((num(H7_10904) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10719; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10719; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10719; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10732) ? (W9_10744 * 0.75) : (W9_10744 * 0.8)); f303(Value(t4706), Value((truthy(lv_10732) ? 0.8 : 0.75)), u_10745, ctx_10719, base11_10747); });
(void)({ const Value t4707 = (truthy(get(o_10724, NM(233), SITE(2703))) ? TX(389) : edge7_10752); set(ctx_10719, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10719; ({ const Value t4709[] = {q2_10899}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// laced 24488
Value f331(Value sp_10930, Value m3_10931, double l_10932, Value blur3_10933, Value ctx_10719, Value tone3_10737, Value base11_10747, Value o_10724, Value roll5_10746, Value dir_10728) { Globals& G = *now_; 
double q2_10934 = (num(get(sp_10930, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10747; set(ctx_10719, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10737, undefined, t4862, uint32_t(1)); }), ctx_10719);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10737, undefined, t4863, uint32_t(1)); }), ctx_10719);
if (less(blur3_10933, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10931, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10931, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_10946 = element(t4865, 0.0); Value h4_10947 = element(t4865, 1.0); Value v_10948 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_10946), (less(w_10946, Value(0.03), 1) ? 0.0 : (0.5 * l_10932))); set(ctx_10719, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_10947}; call(tone3_10737, undefined, t4869, uint32_t(1)); }); set(ctx_10719, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10747) * num(v_10948)); (t4871 * (1.0 - (0.85 * num(blur3_10933)))); }); set(ctx_10719, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10719; ({ const Value t4874[] = {element(sp_10930, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10933)) {
{
(void)({ const double t4875 = ((num(base11_10747) * 0.34) * num(blur3_10933)); set(ctx_10719, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10934, ({ const Value t4876[] = {m3_10931}; call(tone3_10737, undefined, t4876, uint32_t(1)); }), ctx_10719);
}
}
(void)({ const Value t4877 = base11_10747; set(ctx_10719, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10934, 1.0, f333(q2_10934, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10931, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10931, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10931, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10931, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10931, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10931}), listed({Value(1.0), ({ const Value t4883[] = {m3_10931, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10719, tone3_10737), ctx_10719);
if (truthy(({ const Value t4884 = get(o_10724, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10719, NM(436), SITE(2874)); }))) {
(void)f332(q2_10934, 1.0, f330((num(roll5_10746) * num(dir_10728)), 0.7, ctx_10719), ctx_10719);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10931, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10931}), listed({Value(1.0), ({ const Value t4886[] = {m3_10931, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10719, tone3_10737), ctx_10719);
(void)({ const Value t4887 = ctx_10719; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_10949 = t4888.now();
{
(void)({ const Value t4889 = ctx_10719; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_10949)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10719; ({ const Value t4892[] = {Value((0.2 * num(s2_10949))), Value((0.1 * num(s2_10949))), Value((0.33 * num(s2_10949))), Value((0.055 * num(s2_10949)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10719; ({ const Value t4894[] = {Value((0.36 * num(s2_10949))), Value(0.0), Value((0.3 * num(s2_10949))), Value(((-0.03) * num(s2_10949)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10719; ({ const Value t4896[] = {Value((0.16 * num(s2_10949))), Value(((-0.02) * num(s2_10949))), Value(0.0), Value(((-0.085) * num(s2_10949)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10931, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10737, undefined, t4897, uint32_t(1)); }); set(ctx_10719, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10747) * (1.0 - (0.8 * num(blur3_10933)))); set(ctx_10719, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10719; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10932); set(ctx_10719, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10719, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10719; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10747; set(ctx_10719, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10931, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10931, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10719, tone3_10737), ctx_10719);
return undefined;
}
// lens5 25246
Value f358(Value y2_11108, double h4_11109, Value L5_11110, Value ctx_10719, Value tone3_10737) { 
Value g_11111 = ({ const Value t5699 = ctx_10719; ({ const Value t5700[] = {Value(0.0), add(y2_11108, Value(h4_11109)), Value(0.0), Value((num(y2_11108) - h4_11109))}; invoke(t5699, NM(301), SITE(3437), t5700, uint32_t(4)); }); });
(void)({ const Value t5701 = L5_11110; ({ const Value t5702[] = {Value(function(w359, "", 2, {g_11111, L5_11110, tone3_10737}, 2))}; invoke(t5701, NM(21), SITE(3438), t5702, uint32_t(1)); }); });
return g_11111;
}
// poolsIn 37958
Value f395(Value w_11382, double a2_11383, Value b_11384) { Globals& G = *now_; 
Value out10_11385 = Value(array()); double G22_11386 = 11.0;
if (truthy(({ const bool t6038 = equal(get(get(w_11382, NM(104), SITE(3712)), NM(80), SITE(3713)), TX(191)); t6038 ? Value(t6038) : get(w_11382, NM(482), SITE(3714)); }))) {
return out10_11385;
}
Value built3_11387 = f383(w_11382, Value((a2_11383 - 40.0)), add(b_11384, Value(40.0))); Value stops2_11388 = ({ const Value t6041 = ({ const Value t6039 = w_11382; ({ const Value t6040[] = {Value((a2_11383 - 200.0)), add(b_11384, Value(200.0))}; invoke(t6039, NM(100), SITE(3715), t6040, uint32_t(2)); }); }); ({ const Value t6042[] = {Value(function(w396, "", 1, {}, 2))}; invoke(t6041, NM(70), SITE(3716), t6042, uint32_t(1)); }); });
{ Box* i_11390 = box(Value(std::floor((a2_11383 / G22_11386))));
for (bool t6043 = false;; t6043 = true) { if (t6043) { i_11390 = box(i_11390->v); (i_11390->v = Value((num(i_11390->v) + 1.0)));
 } if (!({ Value t6044 = i_11390->v; less(t6044, Value(std::ceil((num(b_11384) / G22_11386))), 2); })) break;
{
double X_11391 = (num(i_11390->v) * G22_11386); Value c2_11392 = ({ const Value t6045 = w_11382; ({ const Value t6046[] = {Value(X_11391)}; invoke(t6045, NM(480), SITE(3717), t6046, uint32_t(1)); }); });
if ((!truthy(({ Value t6048; t6048 = ({ const Value t6049 = get(c2_11392, NM(329), SITE(3718)); if (t6049.none()) goto L6047; get(t6049, NM(487), SITE(3719)); }); L6047: t6048; })) || (X_11391 < 0.0))) {
continue;
}
Value T6_11393 = ({ const Value t6050[] = {c2_11392}; call(G.townOf_1045, undefined, t6050, uint32_t(1)); });
if (truthy(({ const Value t6051 = T6_11393; !truthy(t6051) ? t6051 : Value((less(Value(X_11391), add(get(T6_11393, NM(103), SITE(3720)), Value(8.0)), 0) || (X_11391 > (num(get(T6_11393, NM(101), SITE(3721))) - 8.0)))); }))) {
continue;
}
Value g_11394 = ({ const Value t6052[] = {w_11382, Value(X_11391)}; call(G.glowOf2_1039, undefined, t6052, uint32_t(2)); }); Value S44_11395 = ({ const Value t6053 = w_11382; ({ const Value t6054[] = {Value(X_11391)}; invoke(t6053, NM(497), SITE(3722), t6054, uint32_t(1)); }); });
for (Walk t6055(listed({Value((-1.0)), Value(1.0)})); t6055.next();) { Value side8_11396 = t6055.now();
{

if (truthy(({ const bool t6064 = (({ Value t6056 = f397(0.0, w_11382, side8_11396, i_11390); less(t6056, Value((0.35 + (0.6 * num(g_11394)))), 1); }) || !truthy(({ const Value t6057 = built3_11387; ({ const Value t6058[] = {Value(function(w398, "", 1, {Value(X_11391)}, 2))}; invoke(t6057, NM(73), SITE(3723), t6058, uint32_t(1)); }); }))); t6064 ? Value(t6064) : ({ const bool t6063 = less(side8_11396, Value(0.0), 1); !t6063 ? Value(t6063) : ({ const Value t6062 = ({ const Value t6059[] = {w_11382, Value((X_11391 - 8.0)), Value((X_11391 + 8.0))}; call(G.placeNear_1043, undefined, t6059, uint32_t(3)); }); truthy(t6062) ? t6062 : ({ const Value t6060 = stops2_11388; ({ const Value t6061[] = {Value(function(w399, "", 1, {Value(X_11391)}, 2))}; invoke(t6060, NM(73), SITE(3724), t6061, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_11398 = (less(side8_11396, Value(0.0), 0) ? (num(({ const Value t6065[] = {S44_11395}; call(G.farOf_299, undefined, t6065, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t6066[] = {S44_11395}; call(G.nearOf_298, undefined, t6066, uint32_t(1)); }))));
(void)({ const Value t6067 = out10_11385; ({ const Value t6068[] = {made(SHAPE(61), {Value((X_11391 + ((G22_11386 * (num(f397(1.0, w_11382, side8_11396, i_11390)) - 0.5)) * 0.7))), Value((num(side8_11396) * ((kerb2_11398 + 5.2) + (2.6 * num(f397(2.0, w_11382, side8_11396, i_11390)))))), Value((6.0 + (5.0 * num(f397(3.0, w_11382, side8_11396, i_11390))))), Value((5.4 + (3.0 * num(f397(4.0, w_11382, side8_11396, i_11390))))), ((less(g_11394, Value(1.0), 3) && less(f397(5.0, w_11382, side8_11396, i_11390), Value(0.55), 0)) ? ({ Value t6069 = G.NEON_1046; element(t6069, double(i32((num(f397(6.0, w_11382, side8_11396, i_11390)) * 6.0)) | i32(0.0))); }) : ({ Value t6070 = G.WARM3_1047; element(t6070, double(i32((num(f397(6.0, w_11382, side8_11396, i_11390)) * 3.0)) | i32(0.0))); })), Value(({ double t6071 = (0.3 + (0.3 * num(f397(7.0, w_11382, side8_11396, i_11390)))); (t6071 * (0.4 + (0.6 * num(g_11394)))); }))})}; invoke(t6067, NM(2), SITE(3725), t6068, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_11390->v), 2.0) == 0.0)) {
(void)({ const Value t6072 = out10_11385; ({ const Value t6073[] = {made(SHAPE(61), {Value(X_11391), Value(((({ Value t6076 = ({ const Value t6074[] = {S44_11395}; call(G.nearOf_298, undefined, t6074, uint32_t(1)); }); (num(t6076) - num(({ const Value t6075[] = {S44_11395}; call(G.farOf_299, undefined, t6075, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t6079 = ({ const Value t6077[] = {S44_11395}; call(G.farOf_299, undefined, t6077, uint32_t(1)); }); (num(t6079) - num(({ const Value t6078[] = {S44_11395}; call(G.nearOf_298, undefined, t6078, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_11394))))})}; invoke(t6072, NM(2), SITE(3726), t6073, uint32_t(1)); }); });
}
}
} }
return out10_11385;
}
// at19 40965
Value f551(double e_12567, double d_12568, bool cut3_12563, Box* a2_12555, bool on14_12564, Box* i_12560, Value x02_12544, Value SP_12546, Value Y_12547, Value N8_12543, Value world_12550, Value i0_12542) { Globals& G = *now_; 
double w_12569 = Jpow(({ double t7965 = (cut3_12563 ? 1.0 : ((e_12567 - num(a2_12555->v)) / 8.0)); Jmin(Jmin(1.0, t7965), (on14_12564 ? 1.0 : ((num(i_12560->v) - e_12567) / 8.0))); }), 0.6);
return listed({add(x02_12544, Value((e_12567 * num(SP_12546)))), ({ Value t7967 = element(Y_12547, Jmin(e_12567, (num(N8_12543) - 1.0))); add(t7967, Value(((d_12568 * w_12569) * (1.0 + (0.3 * num(({ const Value t7966[] = {get(world_12550, NM(492), SITE(4992)), Value(1510.0), Value((num(add(i0_12542, Value(e_12567))) / 9.0))}; call(G.noise_269, undefined, t7966, uint32_t(3)); }))))))); })});
}
// narrow 41551
Value f570(Value P15_12706, double a2_12707, double w_12708, double h4_12709, Value q2_12710, double i_12711, Value m3_12712) { 
double R6_12713 = Jmin((w_12708 * 0.85), 8.0);
(void)({ const Value t8263 = P15_12706; ({ const Value t8264[] = {Value(a2_12707), Value((-2.0)), Value(w_12708), Value((h4_12709 + 2.0)), q2_12710}; invoke(t8263, NM(476), SITE(5158), t8264, uint32_t(5)); }); });
double k_12715 = double(i32((num(f571(1.0, i_12711)) * 3.0)) | i32(0.0));
if ((k_12715 == 0.0)) {
(void)({ const Value t8265 = P15_12706; ({ const Value t8266[] = {Value(a2_12707), Value((h4_12709 - 0.1)), Value(w_12708), Value(0.1), Value(R6_12713), q2_12710, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t8265, NM(568), SITE(5159), t8266, uint32_t(8)); }); });
} else {
if ((k_12715 == 1.0)) {
{
(void)({ const Value t8267 = P15_12706; ({ const Value t8268[] = {listed({listed({Value(a2_12707), Value(h4_12709)}), listed({Value(a2_12707), Value((h4_12709 + (R6_12713 * 0.3)))}), listed({Value((a2_12707 + (w_12708 * 0.16))), Value((h4_12709 + (R6_12713 * 0.3)))}), listed({Value((a2_12707 + (w_12708 * 0.16))), Value((h4_12709 + (R6_12713 * 0.66)))}), listed({Value((a2_12707 + (w_12708 * 0.34))), Value((h4_12709 + (R6_12713 * 0.66)))}), listed({Value((a2_12707 + (w_12708 * 0.34))), Value((h4_12709 + R6_12713))}), listed({Value((a2_12707 + (w_12708 * 0.66))), Value((h4_12709 + R6_12713))}), listed({Value((a2_12707 + (w_12708 * 0.66))), Value((h4_12709 + (R6_12713 * 0.66)))}), listed({Value((a2_12707 + (w_12708 * 0.84))), Value((h4_12709 + (R6_12713 * 0.66)))}), listed({Value((a2_12707 + (w_12708 * 0.84))), Value((h4_12709 + (R6_12713 * 0.3)))}), listed({Value((a2_12707 + w_12708)), Value((h4_12709 + (R6_12713 * 0.3)))}), listed({Value((a2_12707 + w_12708)), Value(h4_12709)})}), q2_12710}; invoke(t8267, NM(562), SITE(5160), t8268, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t8269 = P15_12706; ({ const Value t8270[] = {listed({listed({Value((a2_12707 - 0.2)), Value((h4_12709 - 0.1))}), listed({Value((a2_12707 + (w_12708 * 0.12))), Value((h4_12709 + (R6_12713 * 0.9)))}), listed({Value((a2_12707 + (w_12708 * 0.88))), Value((h4_12709 + (R6_12713 * 0.9)))}), listed({Value(((a2_12707 + w_12708) + 0.2)), Value((h4_12709 - 0.1))})}), ({ const Value t8271 = P15_12706; ({ const Value t8272[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8271, NM(565), SITE(5161), t8272, uint32_t(1)); }); })}; invoke(t8269, NM(562), SITE(5162), t8270, uint32_t(2)); }); });
if (less(m3_12712, Value(1.2), 1)) {
{ double e_12720 = 0.0; double l_12721 = ((w_12708 > 9.5) ? 3.0 : 2.0);
for (; (e_12720 < l_12721); (e_12720 = (e_12720 + 1.0))) {
{
double u_12722 = ((a2_12707 + ((w_12708 * (e_12720 + 1.0)) / (l_12721 + 1.0))) - 0.85);
(void)({ const Value t8274 = P15_12706; ({ const Value t8275[] = {Value(u_12722), Value((h4_12709 + 1.0)), Value(1.7), Value(2.1), q2_12710}; invoke(t8274, NM(476), SITE(5163), t8275, uint32_t(5)); }); });
(void)({ const Value t8276 = P15_12706; ({ const Value t8277[] = {listed({listed({Value((u_12722 - 0.2)), Value((h4_12709 + 3.1))}), listed({Value((u_12722 + 0.2)), Value((h4_12709 + 3.7))}), listed({Value((u_12722 + 1.5)), Value((h4_12709 + 3.7))}), listed({Value((u_12722 + 1.9)), Value((h4_12709 + 3.1))})}), ({ const Value t8278 = P15_12706; ({ const Value t8279[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t8278, NM(565), SITE(5164), t8279, uint32_t(1)); }); })}; invoke(t8276, NM(562), SITE(5165), t8277, uint32_t(2)); }); });
(void)({ const Value t8280 = P15_12706; ({ const Value t8281[] = {Value((u_12722 + 0.4)), Value((h4_12709 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_12711 * 5.0) + e_12720)), (less(m3_12712, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8280, NM(569), SITE(5166), t8281, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_12715 < 2.0) && less(m3_12712, Value(1.2), 1))) {
{
(void)({ const Value t8282 = P15_12706; ({ const Value t8283[] = {Value(((a2_12707 + (w_12708 / 2.0)) - 0.5)), Value((h4_12709 + (R6_12713 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_12711 * 5.0) + 9.0)), (less(m3_12712, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8282, NM(569), SITE(5167), t8283, uint32_t(10)); }); });
if ((w_12708 > 7.5)) {
(void)({ const Value t8284 = P15_12706; ({ const Value t8285[] = {Value(((a2_12707 + (w_12708 * 0.27)) - 0.4)), Value((h4_12709 + 0.55)), Value(2.0), Value(1.0), Value((w_12708 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_12711 * 5.0) + 11.0)), (less(m3_12712, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8284, NM(569), SITE(5168), t8285, uint32_t(10)); }); });
}
}
}
double fl_12716 = Jmax(3.0, Jround(((h4_12709 - 3.4) / 3.0))); double n3_12717 = Jmax(2.0, Jround((w_12708 / 2.6))); double up6_12718 = ((h4_12709 - 4.4) / (fl_12716 - 1.0));
(void)({ const Value t8286 = P15_12706; ({ const Value t8287[] = {Value((a2_12707 + (w_12708 * 0.14))), Value(4.5), Value(n3_12717), Value((fl_12716 - 1.0)), Value((((w_12708 * 0.74) / (n3_12717 - 0.28)) * 0.98)), Value(up6_12718), Value((((w_12708 * 0.74) / n3_12717) * 0.52)), Value(1.7), Value(((i_12711 * 7.0) + 3.0)), (less(m3_12712, Value(3.0), 1) ? made(SHAPE(81), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t8286, NM(569), SITE(5169), t8287, uint32_t(10)); }); });
return undefined;
}
// function 43457
Value w598(const Call& c) { (void)c;      
return Value(0.0);
}
// of4 49097
Value f798(Value s2_14019, Value f3_14020, Box* blend4_13475, Box* REG_13433, Box* find2_13471, Box* EDGE8_13474, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
const Value t10959 = listOf(f786(s2_14019, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); Value a2_14021 = element(t10959, 0.0); Value b_14022 = element(t10959, 1.0); Value t_14023 = element(t10959, 2.0);
return (truthy(t_14023) ? ({ const Value t10960[] = {({ const Value t10961[] = {element(REG_13433->v, a2_14021), a2_14021}; call(f3_14020, undefined, t10961, uint32_t(2)); }), ({ const Value t10962[] = {element(REG_13433->v, b_14022), b_14022}; call(f3_14020, undefined, t10962, uint32_t(2)); }), t_14023}; call(G.mix3_265, undefined, t10960, uint32_t(3)); }) : ({ const Value t10963[] = {element(REG_13433->v, a2_14021), a2_14021}; call(f3_14020, undefined, t10963, uint32_t(2)); }));
}
Value w798(const Call& c) { (void)c; Box* blend4_13475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_13433 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* find2_13471 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* EDGE8_13474 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* here3_13470 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* journeys9_13440 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* JOURNEYS_13434 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* seed2_13430 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* N8_13448 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* chapters_13442 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* build9_13466 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f798(c[0], c[1], blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466)); }
// tempAt 49105
double f803(Value s2_14030, Value h4_14031, Value t_14032, Value w_14033, Box* day0_13438, Box* of4_13485, Box* land2_13432, Box* blend4_13475, Box* REG_13433, Box* find2_13471, Box* EDGE8_13474, Box* here3_13470, Box* journeys9_13440, Box* JOURNEYS_13434, Box* seed2_13430, Box* N8_13448, Box* chapters_13442, Box* build9_13466) { Globals& G = *now_; 
double day17_14034 = Jmod(num(add(day0_13438->v, Value((num(t_14032) / 24.0)))), 365.0); Value dry6_14035 = f798(s2_14030, Value(function(w804, "", 1, {}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); Value warm16_14036 = f798(s2_14030, Value(function(w805, "", 1, {}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); Value sea_14037 = f798(s2_14030, Value(function(w806, "", 1, {}, 2)), blend4_13475, REG_13433, find2_13471, EDGE8_13474, here3_13470, journeys9_13440, JOURNEYS_13434, seed2_13430, N8_13448, chapters_13442, build9_13466); Value clim_14038 = ({ const Value t10984 = get(land2_13432->v, NM(765), SITE(6909)); truthy(t10984) ? t10984 : listed({Value(9.0), Value(9.5)}); });
double season5_14039 = ({ Value t10988 = element(clim_14038, 0.0); (num(t10988) - ({ double t10987 = ({ Value t10985 = element(clim_14038, 1.0); (num(t10985) * std::cos(((((day17_14034 - 20.0) / 365.0) * 2.0) * G.PI2_1465))); }); (t10987 * num(({ const Value t10986[] = {Value(1.0), Value(0.65), sea_14037}; call(G.mix3_265, undefined, t10986, uint32_t(3)); }))); })); }); double daily_14040 = ({ double t10994 = ({ double t10993 = ({ double t10991 = (-std::cos(({ double t10989 = (((Jmod(num(t_14032), 24.0) - 3.0) / 24.0) * 2.0); (t10989 * G.PI2_1465); }))); (t10991 * num(({ const Value t10990[] = {Value(4.5), Value(9.0), dry6_14035}; call(G.mix3_265, undefined, t10990, uint32_t(3)); }))); }); (t10993 * num(({ const Value t10992[] = {Value(1.0), Value(0.55), sea_14037}; call(G.mix3_265, undefined, t10992, uint32_t(3)); }))); }); (t10994 * (1.0 - (0.6 * num(get(w_14033, NM(533), SITE(6910)))))); });
double T6_14041 = ({ double t10996 = ({ Value t10995 = add(add(Value(season5_14039), warm16_14036), Value(daily_14040)); (num(t10995) - (0.0065 * num(h4_14031))); }); (t10996 - (2.5 * num(get(w_14033, NM(489), SITE(6911))))); });
return ((T6_14041 > 3.0) ? (T6_14041 - ((0.8 * (T6_14041 - 3.0)) * num(({ const Value t10997[] = {h4_14031, Value((num(({ const Value t10998[] = {land2_13432->v, Value(day17_14034)}; call(G.snowAt_1477, undefined, t10998, uint32_t(2)); })) - 160.0)), add(({ const Value t10999[] = {land2_13432->v, Value(day17_14034)}; call(G.snowAt_1477, undefined, t10999, uint32_t(2)); }), Value(120.0))}; call(G.ease_267, undefined, t10997, uint32_t(3)); })))) : T6_14041);
}
// driver 51007
Value f882(Value o_14685, Value k_14686, Value T6_14687, Value rnd5_14688) { Globals& G = *now_; 
Value c2_14689 = ({ const Value t12326 = ({ const Value t12325 = element(G.CAN_1626, k_14686); truthy(t12325) ? t12325 : ({ Value t12324 = G.CAN_1626; element(t12324, get(o_14685, NM(152), SITE(7982))); }); }); truthy(t12326) ? t12326 : get(G.CAN_1626, NM(833), SITE(7983)); }); Value heavy2_14690 = ({ const Value t12327 = G.HEAVY_1627; ({ const Value t12328[] = {k_14686}; invoke(t12327, NM(84), SITE(7984), t12328, uint32_t(1)); }); }); Value O2_14691 = (truthy(heavy2_14690) ? get(T6_14687, NM(834), SITE(7985)) : get(T6_14687, NM(159), SITE(7986))); double q2_14692 = Jmax((-2.2), num(({ const Value t12329[] = {rnd5_14688}; call(G.bell_1635, undefined, t12329, uint32_t(1)); })));
(void)({ const Value t12330 = element(c2_14689, 0.0); set(o_14685, NM(835), t12330, SITE(7987)); t12330; });
(void)({ const double t12331 = (num(element(c2_14689, 1.0)) / 3.6); set(o_14685, NM(13), Value(t12331), SITE(7988)); t12331; });
(void)({ const double t12337 = (num(({ const Value t12336 = ({ const Value t12335 = ({ Value t12333; t12333 = ({ const Value t12334 = get(T6_14687, NM(836), SITE(7989)); if (t12334.none()) goto L12332; element(t12334, k_14686); }); L12332: t12333; }); truthy(t12335) ? t12335 : element(G.CAP_1628, k_14686); }); truthy(t12336) ? t12336 : Value((num(element(c2_14689, 1.0)) * 0.97)); })) / 3.6); set(o_14685, NM(440), Value(t12337), SITE(7990)); t12337; });
(void)({ const Value t12338 = heavy2_14690; set(o_14685, NM(834), t12338, SITE(7991)); t12338; });
(void)({ const double t12341 = ({ Value t12340 = get(o_14685, NM(440), SITE(7992)); Jmin(num(t12340), (num(({ Value t12339 = element(c2_14689, 2.0); add(t12339, Value(((num(element(c2_14689, 3.0)) * ((q2_14692 > 0.0) ? 1.12 : 0.9)) * q2_14692))); })) / 3.6)); }); set(o_14685, NM(735), Value(t12341), SITE(7993)); t12341; });
if (truthy(({ const Value t12342 = get(T6_14687, NM(837), SITE(7994)); !truthy(t12342) ? t12342 : Value(!truthy(heavy2_14690)); }))) {
(void)({ const double t12345 = ({ Value t12344 = get(o_14685, NM(735), SITE(7995)); Jmax(num(t12344), ({ Value t12343 = get(o_14685, NM(440), SITE(7996)); Jmin(num(t12343), (num(get(T6_14687, NM(837), SITE(7997))) / 3.6)); })); }); set(o_14685, NM(735), Value(t12345), SITE(7998)); t12345; });
}
(void)({ const Value t12350 = ({ const Value t12346[] = {({ Value t12349 = element(O2_14691, 0.0); add(t12349, Value(({ Value t12348 = element(O2_14691, 1.0); (num(t12348) * num(({ const Value t12347[] = {rnd5_14688}; call(G.bell_1635, undefined, t12347, uint32_t(1)); }))); }))); }), Value(0.8), element(O2_14691, 2.0)}; call(G.clamp4_264, undefined, t12346, uint32_t(3)); }); set(o_14685, NM(159), t12350, SITE(7999)); t12350; });
(void)({ const double t12352 = (truthy(heavy2_14690) ? 1.0 : ({ double t12351 = (1.1 + Jmin(1.2, (num(get(o_14685, NM(835), SITE(8000))) / 220.0))); (t12351 + (0.3 * num(call(rnd5_14688, undefined, nullptr, uint32_t(0))))); })); set(o_14685, NM(838), Value(t12352), SITE(8001)); t12352; });
(void)({ const double t12353 = (truthy(heavy2_14690) ? 1.0 : (0.5 + (0.2 * num(call(rnd5_14688, undefined, nullptr, uint32_t(0)))))); set(o_14685, NM(839), Value(t12353), SITE(8002)); t12353; });
(void)({ const double t12354 = (truthy(heavy2_14690) ? 1.1 : (1.5 + (0.5 * num(call(rnd5_14688, undefined, nullptr, uint32_t(0)))))); set(o_14685, NM(840), Value(t12354), SITE(8003)); t12354; });
(void)({ const double t12355 = (truthy(heavy2_14690) ? 1.6 : (1.15 + (0.5 * num(call(rnd5_14688, undefined, nullptr, uint32_t(0)))))); set(o_14685, NM(359), Value(t12355), SITE(8004)); t12355; });
(void)({ const double t12356 = 4.6; set(o_14685, NM(271), Value(t12356), SITE(8005)); t12356; });
return o_14685;
}
// leg3 59150
Value f1107(bool far8_15872, Value lx2_15834, Value bx4_15808, Value b_15811, Value H7_15785, Value legs_15820, Value q2_15782, Value a2_15810, Value heel_15835, double by3_15815, double hipY_15838, bool step5_15796, Value o_15781, double crouch_15813, Value LEG2_15839, Value c2_15776, Value lt_15836, Value chick_15784, double m3_15783, bool fine2_15789, Value ct_15817, Value st6_15818) { Globals& G = *now_; 
Value hip_15873 = ({ double t16309 = (num(lx2_15834) - num(bx4_15808)); f1104(Value(t16309), Value(((-num(b_15811)) * 0.55)), bx4_15808, ct_15817, st6_15818, by3_15815); });
Value ft_15874 = undefined; Value k_15875 = undefined;
double e_15876 = (far8_15872 ? (0.035 * num(H7_15785)) : 0.0);
if (less(legs_15820, Value(0.5), 1)) {
{
if (!truthy(get(q2_15782, NM(282), SITE(10449)))) {
return undefined;
}
(void)(ft_15874 = listed({Value(({ double t16310 = (num(bx4_15808) - num(a2_15810)); (t16310 - (num(heel_15835) * 1.4)); })), Value(((by3_15815 - (num(b_15811) * 0.1)) - (far8_15872 ? 0.02 : 0.0)))}));
(void)(k_15875 = listed({Value((num(bx4_15808) - (num(a2_15810) * 0.7))), Value((by3_15815 - (num(b_15811) * 0.5)))}));
}
} else {
if (less(legs_15820, Value((-0.05)), 0)) {
{
double n3_15877 = (-num(legs_15820));
(void)(ft_15874 = listed({add(({ Value t16312 = element(hip_15873, 0.0); add(t16312, ({ const Value t16311[] = {Value(0.0), Value((hipY_15838 * 0.62)), Value(n3_15877)}; call(G.mix3_265, undefined, t16311, uint32_t(3)); })); }), Value(e_15876)), Value(({ Value t16314 = element(hip_15873, 1.0); (num(t16314) - num(({ const Value t16313[] = {Value(hipY_15838), Value((hipY_15838 * 0.72)), Value(n3_15877)}; call(G.mix3_265, undefined, t16313, uint32_t(3)); }))); }))}));
(void)(k_15875 = listed({Value(({ Value t16316 = ({ const Value t16315[] = {element(hip_15873, 0.0), element(ft_15874, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16315, uint32_t(3)); }); (num(t16316) - (num(heel_15835) * 0.22)); })), ({ const Value t16317[] = {element(hip_15873, 1.0), element(ft_15874, 1.0), Value(0.45)}; call(G.mix3_265, undefined, t16317, uint32_t(3)); })}));
}
} else {
{
Value sx_15878 = Value(0.0); Value up6_15879 = Value(0.0);
if (step5_15796) {
(void)({ const Value t16318 = ({ const Value t16320[] = {Value((({ Value t16321 = get(o_15781, NM(496), SITE(10450)); (num(t16321) / G.TAU17_1863); }) + (far8_15872 ? 0.5 : 0.0))), Value((num(get(q2_15782, NM(681), SITE(10451))) * 0.5)), Value(0.6), Value((num(heel_15835) * 0.7))}; call(G.foot__1902, undefined, t16320, uint32_t(4)); }); const Value t16319 = listOf(t16318); sx_15878 = element(t16319, 0.0); up6_15879 = element(t16319, 1.0); t16318; });
}
(void)(ft_15874 = listed({({ Value t16322 = add(lx2_15834, Value(e_15876)); add(t16322, sx_15878); }), up6_15879}));
(void)(k_15875 = listed({Value(({ double t16326 = ({ Value t16325 = ({ Value t16323 = add(lx2_15834, Value((e_15876 * 0.6))); add(t16323, Value((num(sx_15878) * 0.45))); }); (num(t16325) - (num(heel_15835) * (0.22 + (num(({ const Value t16324 = get(o_15781, NM(877), SITE(10452)); truthy(t16324) ? t16324 : Value(0.0); })) * 0.8)))); }); (t16326 - (num(up6_15879) * 0.4)); })), Value(({ double t16327 = (num(heel_15835) - (crouch_15813 * 0.6)); (t16327 + (num(up6_15879) * 0.75)); }))}));
}
}
}
(void)({ const Value t16329 = (far8_15872 ? ({ const Value t16328[] = {LEG2_15839, TX(911), Value(0.3)}; call(G.blend3_1878, undefined, t16328, uint32_t(3)); }) : LEG2_15839); set(c2_15776, NM(289), t16329, SITE(10453)); t16329; });
(void)({ const Value t16331 = ({ const Value t16330[] = {Value((num(lt_15836) * (truthy(chick_15784) ? 1.4 : 1.0))), Value((0.8 / m3_15783))}; call(G.max4_1867, undefined, t16330, uint32_t(2)); }); set(c2_15776, NM(290), t16331, SITE(10454)); t16331; });
(void)({ const Value t16332 = c2_15776; invoke(t16332, NM(119), SITE(10455), nullptr, uint32_t(0)); });
(void)({ const Value t16333 = c2_15776; ({ const Value t16334[] = {element(hip_15873, 0.0), element(hip_15873, 1.0)}; invoke(t16333, NM(326), SITE(10456), t16334, uint32_t(2)); }); });
(void)({ const Value t16335 = c2_15776; ({ const Value t16336[] = {element(k_15875, 0.0), element(k_15875, 1.0)}; invoke(t16335, NM(276), SITE(10457), t16336, uint32_t(2)); }); });
(void)({ const Value t16337 = c2_15776; ({ const Value t16338[] = {element(ft_15874, 0.0), ({ Value t16339 = element(ft_15874, 1.0); add(t16339, Value((num(lt_15836) * 0.3))); })}; invoke(t16337, NM(276), SITE(10458), t16338, uint32_t(2)); }); });
(void)({ const Value t16340 = c2_15776; invoke(t16340, NM(291), SITE(10459), nullptr, uint32_t(0)); });
if (fine2_15789) {
{
Value t_15880 = add(Value((num(heel_15835) * 0.5)), lt_15836);
(void)({ const Value t16341 = c2_15776; invoke(t16341, NM(119), SITE(10460), nullptr, uint32_t(0)); });
if (less(legs_15820, Value(0.5), 1)) {
{
(void)({ const Value t16342 = c2_15776; ({ const Value t16343[] = {element(ft_15874, 0.0), element(ft_15874, 1.0)}; invoke(t16342, NM(326), SITE(10461), t16343, uint32_t(2)); }); });
(void)({ const Value t16344 = c2_15776; ({ const Value t16345[] = {Value((num(element(ft_15874, 0.0)) - num(t_15880))), add(element(ft_15874, 1.0), Value(0.01))}; invoke(t16344, NM(276), SITE(10462), t16345, uint32_t(2)); }); });
}
} else {
if (less(legs_15820, Value((-0.05)), 0)) {
{
for (Walk t16346(listed({Value(0.5), Value(1.0), Value(1.4)})); t16346.next();) { Value d_15881 = t16346.now();
{
(void)({ const Value t16347 = c2_15776; ({ const Value t16348[] = {element(ft_15874, 0.0), element(ft_15874, 1.0)}; invoke(t16347, NM(326), SITE(10463), t16348, uint32_t(2)); }); });
(void)({ const Value t16349 = c2_15776; ({ const Value t16350[] = {({ Value t16352 = element(ft_15874, 0.0); add(t16352, Value(((num(({ const Value t16351[] = {d_15881}; call(G.cos3_1865, undefined, t16351, uint32_t(1)); })) * num(t_15880)) * 0.8))); }), ({ Value t16354 = element(ft_15874, 1.0); add(t16354, Value(((num(({ const Value t16353[] = {d_15881}; call(G.sin4_1864, undefined, t16353, uint32_t(1)); })) * num(t_15880)) * 0.8))); })}; invoke(t16349, NM(276), SITE(10464), t16350, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_15882 = (less(element(ft_15874, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t16355(listed({Value(f4_15882), Value((f4_15882 - 0.25))})); t16355.next();) { Value d_15883 = t16355.now();
{
(void)({ const Value t16356 = c2_15776; ({ const Value t16357[] = {element(ft_15874, 0.0), ({ Value t16358 = element(ft_15874, 1.0); add(t16358, Value((num(lt_15836) * 0.3))); })}; invoke(t16356, NM(326), SITE(10465), t16357, uint32_t(2)); }); });
(void)({ const Value t16359 = c2_15776; ({ const Value t16360[] = {({ Value t16362 = element(ft_15874, 0.0); add(t16362, Value((num(({ const Value t16361[] = {d_15883}; call(G.cos3_1865, undefined, t16361, uint32_t(1)); })) * num(t_15880)))); }), ({ const Value t16363[] = {Value(0.0), ({ Value t16366 = ({ Value t16364 = element(ft_15874, 1.0); add(t16364, Value((num(lt_15836) * 0.3))); }); add(t16366, Value(((num(({ const Value t16365[] = {d_15883}; call(G.sin4_1864, undefined, t16365, uint32_t(1)); })) * num(t_15880)) * 0.5))); })}; call(G.max4_1867, undefined, t16363, uint32_t(2)); })}; invoke(t16359, NM(276), SITE(10466), t16360, uint32_t(2)); }); });
}
}
(void)({ const Value t16367 = c2_15776; ({ const Value t16368[] = {element(ft_15874, 0.0), ({ Value t16369 = element(ft_15874, 1.0); add(t16369, Value((num(lt_15836) * 0.3))); })}; invoke(t16367, NM(326), SITE(10467), t16368, uint32_t(2)); }); });
(void)({ const Value t16370 = c2_15776; ({ const Value t16371[] = {Value(({ Value t16372 = element(ft_15874, 0.0); (num(t16372) - (num(t_15880) * 0.4)); })), element(ft_15874, 1.0)}; invoke(t16370, NM(276), SITE(10468), t16371, uint32_t(2)); }); });
}
}
}
(void)({ const Value t16374 = ({ const Value t16373[] = {Value((num(lt_15836) * 0.75)), Value((0.7 / m3_15783))}; call(G.max4_1867, undefined, t16373, uint32_t(2)); }); set(c2_15776, NM(290), t16374, SITE(10469)); t16374; });
(void)({ const Value t16375 = c2_15776; invoke(t16375, NM(291), SITE(10470), nullptr, uint32_t(0)); });
if (truthy(({ const Value t16376 = element(get(q2_15782, NM(407), SITE(10471)), 4.0); !truthy(t16376) ? t16376 : Value(less(legs_15820, Value(0.5), 2)); }))) {
{
(void)({ const Value t16377 = c2_15776; invoke(t16377, NM(119), SITE(10472), nullptr, uint32_t(0)); });
(void)({ const Value t16378 = c2_15776; ({ const Value t16379[] = {Value((num(element(ft_15874, 0.0)) - num(lt_15836))), ({ Value t16380 = element(ft_15874, 1.0); add(t16380, Value((num(lt_15836) * 0.8))); })}; invoke(t16378, NM(326), SITE(10473), t16379, uint32_t(2)); }); });
(void)({ const Value t16381 = c2_15776; ({ const Value t16382[] = {add(element(ft_15874, 0.0), t_15880), ({ Value t16383 = element(ft_15874, 1.0); add(t16383, Value((less(legs_15820, Value(0.0), 0) ? (num(t_15880) * 0.7) : 0.0))); })}; invoke(t16381, NM(276), SITE(10474), t16382, uint32_t(2)); }); });
(void)({ const Value t16384 = c2_15776; ({ const Value t16385[] = {({ Value t16386 = element(ft_15874, 0.0); add(t16386, Value((num(t_15880) * 0.2))); }), Value(({ Value t16387 = element(ft_15874, 1.0); (num(t16387) - (less(legs_15820, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t16384, NM(276), SITE(10475), t16385, uint32_t(2)); }); });
(void)({ const Value t16388 = c2_15776; invoke(t16388, NM(277), SITE(10476), nullptr, uint32_t(0)); });
(void)({ const Value t16389 = get(c2_15776, NM(289), SITE(10477)); set(c2_15776, NM(27), t16389, SITE(10478)); t16389; });
(void)({ const Value t16390 = c2_15776; invoke(t16390, NM(204), SITE(10479), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// nk2 59305
Value f1110(Value q2_15782, Value eat_15821, Value fly3_15795, Value N1_15852, Value ends4_15854, Value H7_15785, Value c2_15776, Value a2_15810, Value b_15811, Value bx4_15808, Value ct_15817, Value st6_15818, double by3_15815) { Globals& G = *now_; 
double e_15915 = (truthy(({ const Value t16585 = get(q2_15782, NM(666), SITE(10547)); !truthy(t16585) ? t16585 : Value(less(eat_15821, Value(0.5), 0)); })) ? (1.0 - num(fly3_15795)) : 0.0); Value mxx_15916 = ({ const Value t16586[] = {element(N1_15852, 0.0), element(ends4_15854, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16586, uint32_t(3)); }); Value myy_15917 = ({ const Value t16587[] = {element(N1_15852, 1.0), element(ends4_15854, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16587, uint32_t(3)); }); Value p_15918 = (truthy(({ const Value t16594 = get(q2_15782, NM(666), SITE(10548)); !truthy(t16594) ? t16594 : Value(less(eat_15821, Value(0.5), 0)); })) ? listed({N1_15852, listed({({ Value t16588 = element(N1_15852, 0.0); add(t16588, Value(((((0.13 * e_15915) + (0.06 * num(fly3_15795))) * num(H7_15785)) * 0.9))); }), ({ const Value t16589[] = {element(N1_15852, 1.0), element(ends4_15854, 1.0), ({ const Value t16590[] = {Value((-0.12)), Value(0.22), Value(e_15915)}; call(G.mix3_265, undefined, t16590, uint32_t(3)); })}; call(G.mix3_265, undefined, t16589, uint32_t(3)); })}), listed({Value(({ double t16591 = (num(mxx_15916) - ((0.05 * num(H7_15785)) * e_15915)); (t16591 - ((0.02 * num(fly3_15795)) * num(H7_15785))); })), ({ const Value t16592[] = {element(N1_15852, 1.0), element(ends4_15854, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16592, uint32_t(3)); })}), ends4_15854}) : listed({N1_15852, listed({add(mxx_15916, Value(({ double t16593 = (0.035 * num(H7_15785)); (t16593 * (1.0 - num(fly3_15795))); }))), myy_15917}), ends4_15854}));
(void)({ Value t16602 = ({ Arr* t16595 = array(2); t16595->push(f1104(Value((num(a2_15810) * 0.2)), Value(0.0), bx4_15808, ct_15817, st6_15818, by3_15815)); spread(t16595, p_15918); Value{t16595}; }); f1060(c2_15776, t16602, ({ Arr* t16596 = array(4); t16596->push(Value((num(b_15811) * 0.8))); t16596->push(({ const Value t16597[] = {Value((num(get(q2_15782, NM(126), SITE(10549))) * 1.7)), Value((num(b_15811) * 0.5))}; call(G.max4_1867, undefined, t16597, uint32_t(2)); })); spread(t16596, ({ const Value t16600 = ({ const Value t16598 = p_15918; ({ const Value t16599[] = {Value(2.0)}; invoke(t16598, NM(74), SITE(10550), t16599, uint32_t(1)); }); }); ({ const Value t16601[] = {Value(function(w1111, "", 0, {q2_15782}, 2))}; invoke(t16600, NM(16), SITE(10551), t16601, uint32_t(1)); }); })); t16596->push(Value((num(get(q2_15782, NM(126), SITE(10552))) * 0.95))); Value{t16596}; })); });
return undefined;
}
// function 61677
Value w1185(const Call& c) { (void)c;     Value v_16572 = c[0]; 
return Value((num(v_16572) * 0.8));
}
// function 61691
Value w1191(const Call& c) { (void)c;   const Value c2_16508 = c.fn->held_()[0]; const Value G22_16521 = c.fn->held_()[1]; const double light5_16589 = num(c.fn->held_()[2]); const Value css12_16509 = c.fn->held_()[3]; const Value I2_16524 = c.fn->held_()[4]; const Value T6_16502 = c.fn->held_()[5]; const Value n3_16514 = c.fn->held_()[6];  Value l_16590 = c[0]; Value k_16591 = c[1]; 
if (!truthy(lengthOf(l_16590, SITE(11824)))) {
return undefined;
}
(void)({ const Value t18691 = c2_16508; invoke(t18691, NM(119), SITE(11825), nullptr, uint32_t(0)); });
for (Walk t18692(l_16590); t18692.next();) { Value e_16592 = t18692.now();
(void)({ const Value t18693 = c2_16508; ({ Arr* t18694 = array(1); spread(t18694, e_16592); const Value t18694r = invoke(t18693, NM(120), SITE(11826), t18694->a, uint32_t(t18694->n)); keep(t18694); t18694r; }); });
}
(void)({ const Value t18697 = f1180(({ const Value t18695 = element(G22_16521, k_16591); ({ const Value t18696[] = {Value(function(w1192, "", 1, {Value(light5_16589)}, 2))}; invoke(t18695, NM(16), SITE(11827), t18696, uint32_t(1)); }); }), undefined, css12_16509, I2_16524, T6_16502, n3_16514); set(c2_16508, NM(27), t18697, SITE(11828)); t18697; });
(void)({ const Value t18698 = c2_16508; invoke(t18698, NM(204), SITE(11829), nullptr, uint32_t(0)); });
(void)({ const double t18699 = 0.0; set(l_16590, NM(82), Value(t18699), SITE(11830)); t18699; });
return undefined;
}
// lanes 62497
Value f1230(Value K2_16841, Value i_16842, Value slab4_16843, Value mark3_16844, Value lines7_16845, Value arrows2_16846, double reach9_16847) { if (missing(reach9_16847)) reach9_16847 = 46.0; 
const Value t19107 = K2_16841; needObject(t19107); Value c2_16848 = get(t19107, NM(186), SITE(12118)); Value world_16849 = get(t19107, NM(500), SITE(12119)); Value css12_16850 = get(t19107, NM(555), SITE(12120)); Value PX_16851 = get(t19107, NM(592), SITE(12121)); Value PY_16852 = get(t19107, NM(593), SITE(12122)); Value X0_16853 = get(t19107, NM(498), SITE(12123)); Value X1_16854 = get(t19107, NM(499), SITE(12124));
for (Walk t19108(lines7_16845); t19108.next();) { const Value t19109 = listOf(t19108.now()); Value z_16855 = element(t19109, 0.0); Value al_16856 = element(t19109, 1.0);
{ double X_16857 = (num(get(i_16842, NM(103), SITE(12125))) - reach9_16847);
for (; ({ double t19111 = X_16857; less(Value(t19111), add(get(i_16842, NM(103), SITE(12126)), Value(reach9_16847)), 0); }); (void)(X_16857 = (X_16857 + 4.5))) {
(void)({ const Value t19112[] = {Value(X_16857), Value((X_16857 + 2.4)), Value((num(z_16855) - 0.06)), add(z_16855, Value(0.06)), mark3_16844, Value((0.62 * num(al_16856)))}; call(slab4_16843, undefined, t19112, uint32_t(6)); });
} }
}
for (Walk t19113(arrows2_16846); t19113.next();) { Value z_16858 = t19113.now();
for (Walk t19114(listed({Value((-22.0)), Value((-8.0)), Value(10.0), Value(26.0)})); t19114.next();) { Value x_16859 = t19114.now();
{
Value X_16860 = add(get(i_16842, NM(103), SITE(12127)), x_16859);
if ((less(X_16860, Value((num(X0_16853) - 3.0)), 0) || less(X_16860, add(X1_16854, Value(3.0)), 1))) {
continue;
}

(void)({ const Value t19115 = c2_16848; invoke(t19115, NM(119), SITE(12128), nullptr, uint32_t(0)); });
(void)({ const Value t19116 = listed({listed({Value((-1.6)), Value((-0.09))}), listed({Value(0.3), Value((-0.09))}), listed({Value(0.3), Value((-0.42))}), listed({Value(1.5), Value(0.0)}), listed({Value(0.3), Value(0.42)}), listed({Value(0.3), Value(0.09)}), listed({Value((-1.6)), Value(0.09)})}); ({ const Value t19117[] = {Value(function(w1232, "", 2, {c2_16848, PX_16851, X_16860, z_16858, PY_16852, world_16849}, 2))}; invoke(t19116, NM(21), SITE(12129), t19117, uint32_t(1)); }); });
(void)({ const Value t19118 = c2_16848; invoke(t19118, NM(277), SITE(12130), nullptr, uint32_t(0)); });
(void)({ const Value t19120 = ({ const Value t19119[] = {mark3_16844, Value(0.5)}; call(css12_16850, undefined, t19119, uint32_t(2)); }); set(c2_16848, NM(27), t19120, SITE(12131)); t19120; });
(void)({ const Value t19121 = c2_16848; invoke(t19121, NM(204), SITE(12132), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 63465
Value w1310(const Call& c) { (void)c;   const Value w_17214 = c.fn->held_()[0]; const Value light5_17218 = c.fn->held_()[1]; const double day17_17215 = num(c.fn->held_()[2]); const Value sun_17216 = c.fn->held_()[3]; const Value c2_17197 = c.fn->held_()[4]; const Value K2_17191 = c.fn->held_()[5]; const Value X_17205 = c.fn->held_()[6]; const Value Y_17206 = c.fn->held_()[7]; const double T6_17202 = num(c.fn->held_()[8]); const Value css12_17198 = c.fn->held_()[9];  Value d_17245 = c[0]; Value share9_17246 = c[1]; 
double k_17247 = (less(d_17245, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t19936 = element(get(w_17214, NM(66), SITE(12688)), k_17247); f1309(t19936, light5_17218, (((0.72 * day17_17215) * num(sun_17216)) * num(share9_17246)), c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198); });
(void)({ Value t19937 = element(get(w_17214, NM(67), SITE(12689)), k_17247); f1309(t19937, light5_17218, (((0.8 * day17_17215) * num(sun_17216)) * num(share9_17246)), c2_17197, K2_17191, X_17205, Y_17206, T6_17202, css12_17198); });
return undefined;
}
// function 64221
static Sleeper g1399(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17485 = c[0]; 
Value a2_17486 = ({ const Value t21213 = S44_17485; ({ const Value t21214[] = {({ Obj* t21215 = object(12); copyInto(t21215, ({ const Value t21216 = S44_17485; ({ const Value t21217[] = {TX(1119)}; invoke(t21216, NM(425), SITE(13405), t21217, uint32_t(1)); }); })); t21215->put(NM(460), TX(1447)); t21215->put(NM(258), TX(1447)); t21215->put(NM(138), TX(778)); t21215->put(NM(884), TX(1447)); t21215->put(NM(286), Value(1.0)); t21215->put(NM(283), TX(939)); t21215->put(NM(297), Value(0.0)); t21215->put(NM(900), Value(0.0)); t21215->put(NM(506), Value(0.0)); t21215->put(NM(466), Value(0.0)); t21215->put(NM(462), Value(0.0)); Value{t21215}; }), TX(78)}; invoke(t21213, NM(1129), SITE(13406), t21214, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21218 = a2_17486; ({ const Value t21219[] = {get(S44_17485, NM(7), SITE(13407)), get(S44_17485, NM(493), SITE(13408))}; invoke(t21218, NM(1127), SITE(13409), t21219, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21220 = a2_17486; ({ const Value t21221[] = {TX(1429), Value(4.0)}; invoke(t21220, NM(1131), SITE(13410), t21221, uint32_t(2)); }); })});
(void)({ const Value t21222 = S44_17485; ({ const Value t21223[] = {TX(1185), Value((-14.0)), a2_17486}; invoke(t21222, NM(1113), SITE(13411), t21223, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21224 = a2_17486; ({ const Value t21225[] = {TX(925), Value(1.6)}; invoke(t21224, NM(1131), SITE(13412), t21225, uint32_t(2)); }); })});
Value l_17487 = ({ const Value t21226[] = {S44_17485, listed({TX(1342), TX(1118), TX(1165)}), Value(2.0), TX(9)}; call(G.group2_2133, undefined, t21226, uint32_t(4)); });
(void)(co_await Each{({ const Value t21227 = S44_17485; ({ Arr* t21228 = array(1); spread(t21228, ({ const Value t21229 = l_17487; ({ const Value t21230[] = {Value(function(w1400, "", 2, {S44_17485}, 2))}; invoke(t21229, NM(16), SITE(13413), t21230, uint32_t(1)); }); })); const Value t21228r = invoke(t21227, NM(292), SITE(13414), t21228->a, uint32_t(t21228->n)); keep(t21228); t21228r; }); })});
(void)({ const Value t21231 = l_17487; ({ const Value t21232[] = {Value(function(w1401, "", 1, {}, 2))}; invoke(t21231, NM(21), SITE(13415), t21232, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21233 = S44_17485; ({ Arr* t21234 = array(2); t21234->push(({ const Value t21235 = a2_17486; ({ const Value t21236[] = {TX(1184), Value(7.0), made(SHAPE(181), {TX(1448)})}; invoke(t21235, NM(1131), SITE(13416), t21236, uint32_t(3)); }); })); spread(t21234, ({ const Value t21237 = l_17487; ({ const Value t21238[] = {Value(function(w1402, "", 1, {S44_17485}, 2))}; invoke(t21237, NM(16), SITE(13417), t21238, uint32_t(1)); }); })); const Value t21234r = invoke(t21233, NM(292), SITE(13418), t21234->a, uint32_t(t21234->n)); keep(t21234); t21234r; }); })});
(void)({ const Value t21239 = S44_17485; ({ const Value t21240[] = {TX(1236), Value((-14.0)), element(l_17487, 0.0)}; invoke(t21239, NM(1113), SITE(13419), t21240, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21241 = a2_17486; ({ const Value t21242[] = {TX(1364), Value(2.0)}; invoke(t21241, NM(1131), SITE(13420), t21242, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21243 = S44_17485; ({ Arr* t21244 = array(2); t21244->push(({ const Value t21245 = a2_17486; ({ const Value t21246[] = {Value((-1.0))}; invoke(t21245, NM(143), SITE(13421), t21246, uint32_t(1)); }); })); spread(t21244, ({ const Value t21247 = l_17487; ({ const Value t21248[] = {Value(function(w1403, "", 1, {}, 2))}; invoke(t21247, NM(16), SITE(13422), t21248, uint32_t(1)); }); })); const Value t21244r = invoke(t21243, NM(292), SITE(13423), t21244->a, uint32_t(t21244->n)); keep(t21244); t21244r; }); })});
co_return undefined;
}
Value w1399(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1399(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64375
Value w1421(const Call& c) { (void)c;     Value a2_17532 = c[0]; 
return ({ const Value t21523 = a2_17532; ({ const Value t21524[] = {Value(1.0)}; invoke(t21523, NM(143), SITE(13626), t21524, uint32_t(1)); }); });
}
// function 64764
static Sleeper g1492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_17675 = c.fn->held_()[0]; const Value v_17672 = c.fn->held_()[1]; Box* i_17674 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S44_17671 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t22391 = a2_17675; ({ const Value t22392[] = {Value(({ double t22393 = (num(get(v_17672, NM(7), SITE(14244))) - 2.6); (t22393 + (num(i_17674->v) * 1.05)); })), Value((num(get(v_17672, NM(271), SITE(14245))) - 0.1))}; invoke(t22391, NM(1127), SITE(14246), t22392, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22394 = a2_17675; ({ const Value t22395[] = {({ const Value t22396 = S44_17671; ({ const Value t22397[] = {TX(1178), TX(1507), TX(498), TX(497)}; invoke(t22396, NM(1128), SITE(14247), t22397, uint32_t(4)); }); }), ({ const Value t22398 = S44_17671; ({ const Value t22399[] = {Value(6.0), Value(10.0)}; invoke(t22398, NM(126), SITE(14248), t22399, uint32_t(2)); }); }), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22394, NM(1131), SITE(14249), t22395, uint32_t(3)); }); })});
if ((Jmod(num(i_17674->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t22400 = a2_17675; ({ const Value t22401[] = {({ const Value t22402 = S44_17671; ({ const Value t22403[] = {Value(6.0), Value(10.0)}; invoke(t22402, NM(126), SITE(14250), t22403, uint32_t(2)); }); })}; invoke(t22400, NM(636), SITE(14251), t22401, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t22404[] = {S44_17671, a2_17675, ({ const Value t22405 = S44_17671; ({ const Value t22406[] = {Value(4.0), Value(9.0)}; invoke(t22405, NM(126), SITE(14252), t22406, uint32_t(2)); }); })}; call(G.idle_7504, undefined, t22404, uint32_t(3)); })});
co_return undefined;
}
Value w1492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65201
Value w1554(const Call& c) { (void)c;   const Value p_17816 = c.fn->held_()[0];  Value b_17817 = c[0]; 
return ({ const Value t23418 = b_17817; ({ const Value t23419[] = {p_17816, Value(3.0)}; invoke(t23418, NM(1131), SITE(14882), t23419, uint32_t(2)); }); });
}
// function 65370
static Sleeper g1570(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_17862 = c.fn->held_()[0]; const Value S44_17857 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23774 = o_17862; ({ const Value t23775[] = {add(get(S44_17857, NM(7), SITE(15139)), Value(2.0)), get(S44_17857, NM(493), SITE(15140))}; invoke(t23774, NM(1127), SITE(15141), t23775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23776 = o_17862; ({ const Value t23777[] = {TX(1209), Value(2.0)}; invoke(t23776, NM(1131), SITE(15142), t23777, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23778 = o_17862; invoke(t23778, NM(143), SITE(15143), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1570(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1570(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65865
static Sleeper g1620(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17982 = c.fn->held_()[0]; const Value f3_17976 = c.fn->held_()[1]; const Value S44_17973 = c.fn->held_()[2];  
(void)({ const Value t24841 = TX(1602); set(b_17982, NM(1152), t24841, SITE(15887)); t24841; });
(void)(co_await Each{({ const Value t24842 = b_17982; ({ const Value t24843[] = {({ Value t24846 = get(f3_17976, NM(7), SITE(15888)); add(t24846, ({ const Value t24844 = S44_17973; ({ const Value t24845[] = {Value((-1.8)), Value(1.4)}; invoke(t24844, NM(126), SITE(15889), t24845, uint32_t(2)); }); })); }), get(b_17982, NM(493), SITE(15890)), made(SHAPE(270), {Value(1.8)})}; invoke(t24842, NM(1127), SITE(15891), t24843, uint32_t(3)); }); })});
(void)({ const Value t24847 = TX(1603); set(b_17982, NM(1152), t24847, SITE(15892)); t24847; });
(void)({ const double t24848 = 1.0; set(b_17982, NM(990), Value(t24848), SITE(15893)); t24848; });
(void)(co_await Each{({ const Value t24849 = S44_17973; ({ const Value t24850[] = {({ const Value t24851 = S44_17973; ({ const Value t24852[] = {Value(2.0), Value(5.0)}; invoke(t24851, NM(126), SITE(15894), t24852, uint32_t(2)); }); })}; invoke(t24849, NM(1069), SITE(15895), t24850, uint32_t(1)); }); })});
(void)({ const double t24853 = 0.0; set(b_17982, NM(990), Value(t24853), SITE(15896)); t24853; });
co_return undefined;
}
Value w1620(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1620(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66124
Value w1653(const Call& c) { (void)c;   const Value l_18035 = c.fn->held_()[0];   
return ({ const Value t25305 = l_18035; ({ const Value t25306[] = {Value(function(w1654, "", 1, {}, 2))}; invoke(t25305, NM(597), SITE(16231), t25306, uint32_t(1)); }); });
}
// function 66435
Value w1687(const Call& c) { (void)c;   const Value S44_18130 = c.fn->held_()[0];  Value __18133 = c[0]; Value i_18134 = c[1]; 
Value a2_18135 = ({ const Value t25849 = S44_18130; ({ const Value t25850[] = {({ const Value t25851 = S44_18130; ({ const Value t25852[] = {TX(1342), TX(1118), TX(1168), TX(1342), TX(1165)}; invoke(t25851, NM(1128), SITE(16551), t25852, uint32_t(5)); }); }), TX(13)}; invoke(t25849, NM(1129), SITE(16552), t25850, uint32_t(2)); }); });
(void)({ const Value t25853 = a2_18135; const Value t25855 = get(t25853, NM(7), SITE(16553)); const double t25856 = (num(t25855) - num(i_18134)); set(t25853, NM(7), Value(t25856), SITE(16554)); t25856; });
return a2_18135;
}
// function 66715
static Sleeper g1728(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18238 = c[0]; 
Value a2_18239 = ({ const Value t26497 = S44_18238; ({ const Value t26498[] = {({ const Value t26499 = S44_18238; ({ const Value t26500[] = {TX(53), TX(1118), TX(1342)}; invoke(t26499, NM(1128), SITE(16966), t26500, uint32_t(3)); }); }), ({ const Value t26501 = S44_18238; ({ const Value t26502[] = {TX(13), TX(9)}; invoke(t26501, NM(1128), SITE(16967), t26502, uint32_t(2)); }); })}; invoke(t26497, NM(1129), SITE(16968), t26498, uint32_t(2)); }); });
(void)({ const Value t26503 = ({ 0.0; undefined; }); set(a2_18239, NM(84), t26503, SITE(16969)); t26503; });
(void)({ const Value t26504 = TX(1678); set(a2_18239, NM(891), t26504, SITE(16970)); t26504; });
(void)(co_await Each{({ const Value t26505 = a2_18239; ({ const Value t26506[] = {get(S44_18238, NM(7), SITE(16971)), get(S44_18238, NM(493), SITE(16972))}; invoke(t26505, NM(1127), SITE(16973), t26506, uint32_t(2)); }); })});
Value e_18240 = ({ const Value t26507 = S44_18238; ({ const Value t26508[] = {TX(1679), add(get(S44_18238, NM(7), SITE(16974)), Value(0.75)), Value((num(get(S44_18238, NM(493), SITE(16975))) - 0.04)), made(SHAPE(345), {TX(2)})}; invoke(t26507, NM(411), SITE(16976), t26508, uint32_t(4)); }); }); Value s2_18241 = ({ const Value t26509 = S44_18238; ({ const Value t26510[] = {TX(1497), get(S44_18238, NM(7), SITE(16977)), add(get(S44_18238, NM(493), SITE(16978)), Value(0.03))}; invoke(t26509, NM(411), SITE(16979), t26510, uint32_t(3)); }); });
(void)({ const double t26511 = 1.0; set(a2_18239, NM(370), Value(t26511), SITE(16980)); t26511; });
(void)({ const Value t26512 = TX(1320); set(a2_18239, NM(723), t26512, SITE(16981)); t26512; });
Value o_18242 = (truthy(({ const Value t26515 = S44_18238; ({ const Value t26516[] = {Value(0.6)}; invoke(t26515, NM(124), SITE(16983), t26516, uint32_t(1)); }); })) ? ({ const Value t26513 = S44_18238; ({ const Value t26514[] = {TX(1131), TX(13)}; invoke(t26513, NM(1129), SITE(16982), t26514, uint32_t(2)); }); }) : null);
if (truthy(o_18242)) {
(void)({ const Value t26517 = S44_18238; ({ const Value t26518[] = {({ const Value t26519 = Value(function(w1729, "", 0, {S44_18238, o_18242}, 0)); call(t26519, undefined, nullptr, uint32_t(0)); })}; invoke(t26517, NM(453), SITE(16984), t26518, uint32_t(1)); }); });
}
{ double i_18243 = 0.0;
for (; (i_18243 < 6.0); (i_18243 = (i_18243 + 1.0))) {
{
(void)(co_await Each{({ const Value t26521 = a2_18239; ({ const Value t26522[] = {TX(1464), ({ const Value t26523 = S44_18238; ({ const Value t26524[] = {Value(5.0), Value(8.0)}; invoke(t26523, NM(126), SITE(16985), t26524, uint32_t(2)); }); }), made(SHAPE(181), {TX(1389)})}; invoke(t26521, NM(1131), SITE(16986), t26522, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t26525 = a2_18239; ({ const Value t26526[] = {TX(1320), ({ const Value t26527 = S44_18238; ({ const Value t26528[] = {Value(2.0), Value(4.0)}; invoke(t26527, NM(126), SITE(16987), t26528, uint32_t(2)); }); })}; invoke(t26525, NM(1131), SITE(16988), t26526, uint32_t(2)); }); })});
}
} }
(void)({ const double t26529 = 0.0; set(a2_18239, NM(723), Value(t26529), SITE(16989)); t26529; });
(void)(co_await Each{({ const Value t26530 = a2_18239; ({ const Value t26531[] = {TX(1209), Value(3.0)}; invoke(t26530, NM(1131), SITE(16990), t26531, uint32_t(2)); }); })});
(void)({ const bool t26533 = ({ const bool t26532 = true; set(s2_18241, NM(1135), Value(t26532), SITE(16991)); t26532; }); set(e_18240, NM(1135), Value(t26533), SITE(16992)); t26533; });
(void)(co_await Each{({ const Value t26534 = a2_18239; invoke(t26534, NM(143), SITE(16993), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1728(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1728(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// limb4 71896
Value f1938(Value i_19066, Value l_19067, bool far8_19068, Value q2_18984, Value C7_18987, Value c2_18978, bool big4_18989) { 
Value f3_19069 = (truthy(get(q2_18984, NM(294), SITE(19638))) ? (far8_19068 ? get(C7_18987, NM(1211), SITE(19634)) : get(C7_18987, NM(294), SITE(19635))) : (far8_19068 ? get(C7_18987, NM(239), SITE(19636)) : get(C7_18987, NM(116), SITE(19637))));
(void)f1927(l_19067, c2_18978);
(void)({ const Value t30309 = f3_19069; set(c2_18978, NM(27), t30309, SITE(19639)); t30309; });
(void)({ const Value t30310 = c2_18978; invoke(t30310, NM(204), SITE(19640), nullptr, uint32_t(0)); });
if (truthy(({ const Value t30312 = ({ const Value t30311 = get(q2_18984, NM(1212), SITE(19641)); truthy(t30311) ? t30311 : get(q2_18984, NM(1213), SITE(19642)); }); truthy(t30312) ? t30312 : get(q2_18984, NM(1054), SITE(19643)); }))) {
{
(void)({ const Value t30313 = c2_18978; invoke(t30313, NM(35), SITE(19644), nullptr, uint32_t(0)); });
(void)({ const Value t30314 = c2_18978; invoke(t30314, NM(121), SITE(19645), nullptr, uint32_t(0)); });
Value H7_19070 = element(element(get(q2_18984, NM(258), SITE(19646)), i_19066), 1.0);
if (truthy(get(q2_18984, NM(1212), SITE(19647)))) {
{
(void)({ const Value t30315 = (far8_19068 ? get(C7_18987, NM(1214), SITE(19648)) : element(C7_18987, element(get(q2_18984, NM(1212), SITE(19649)), 0.0))); set(c2_18978, NM(27), t30315, SITE(19650)); t30315; });
(void)({ const Value t30316 = c2_18978; ({ const Value t30317[] = {Value((-3.0)), Value((-0.1)), Value(6.0), Value(((num(H7_19070) * num(element(get(q2_18984, NM(1212), SITE(19651)), 1.0))) + 0.1))}; invoke(t30316, NM(46), SITE(19652), t30317, uint32_t(4)); }); });
}
}
if (truthy(get(q2_18984, NM(1213), SITE(19653)))) {
{
(void)({ const Value t30318 = get(C7_18987, NM(550), SITE(19654)); set(c2_18978, NM(27), t30318, SITE(19655)); t30318; });
(void)({ const Value t30319 = c2_18978; ({ const Value t30320[] = {Value((-3.0)), Value((num(H7_19070) * 0.42)), Value(6.0), Value((num(H7_19070) * 0.16))}; invoke(t30319, NM(46), SITE(19656), t30320, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t30321 = get(q2_18984, NM(1054), SITE(19657)); !truthy(t30321) ? t30321 : Value(big4_18989); }))) {
{
(void)({ const Value t30322 = get(C7_18987, NM(550), SITE(19658)); set(c2_18978, NM(289), t30322, SITE(19659)); t30322; });
(void)({ const double t30323 = (num(get(q2_18984, NM(1054), SITE(19660))) * 0.5); set(c2_18978, NM(290), Value(t30323), SITE(19661)); t30323; });
(void)({ const Value t30324 = c2_18978; invoke(t30324, NM(119), SITE(19662), nullptr, uint32_t(0)); });
{ Value h4_19071 = Value(0.08);
for (; ({ Value t30327 = h4_19071; less(t30327, Value((num(H7_19070) * 0.95)), 0); }); (void)(h4_19071 = ({ Value t30325 = h4_19071; add(t30325, get(q2_18984, NM(1054), SITE(19663))); }))) {
{
(void)({ const Value t30328 = c2_18978; ({ const Value t30329[] = {Value((-3.0)), h4_19071}; invoke(t30328, NM(326), SITE(19664), t30329, uint32_t(2)); }); });
(void)({ const Value t30330 = c2_18978; ({ const Value t30331[] = {Value(3.0), h4_19071}; invoke(t30330, NM(276), SITE(19665), t30331, uint32_t(2)); }); });
}
} }
(void)({ const Value t30332 = c2_18978; invoke(t30332, NM(291), SITE(19666), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t30333 = c2_18978; invoke(t30333, NM(40), SITE(19667), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 71961
Value w1940(const Call& c) { (void)c;   const Value C7_18987 = c.fn->held_()[0]; const Value c2_18978 = c.fn->held_()[1]; const Value q2_18984 = c.fn->held_()[2]; const Value o_18983 = c.fn->held_()[3];   
(void)({ const Value t30347 = get(C7_18987, NM(294), SITE(19680)); set(c2_18978, NM(289), t30347, SITE(19681)); t30347; });
(void)f1931((truthy(get(q2_18984, NM(162), SITE(19682))) ? 0.05 : 0.12), q2_18984, o_18983, c2_18978);
return undefined;
}
// rays 73484
Value f1974(Value K2_19593, Value H7_19594) { Globals& G = *now_; 
const Value t31322 = K2_19593; needObject(t31322); Value c2_19595 = get(t31322, NM(186), SITE(20223)); Value L5_19596 = get(t31322, NM(207), SITE(20224)); Value box11_19597 = get(t31322, NM(476), SITE(20225)); Value right2_19598 = get(t31322, NM(595), SITE(20226)); Value yh_19599 = get(t31322, NM(856), SITE(20227)); Value f3_19600 = get(t31322, NM(116), SITE(20228)); Value here3_19601 = get(t31322, NM(501), SITE(20229)); Value world_19602 = get(t31322, NM(500), SITE(20230)); Value st6_19603 = get(t31322, NM(268), SITE(20231)); Value s2_19604 = get(t31322, NM(103), SITE(20232)); Value a2_19605 = ({ Value t31324; t31324 = ({ const Value t31325 = get(H7_19594, NM(329), SITE(20233)); if (t31325.none()) goto L31323; get(t31325, NM(60), SITE(20234)); }); L31323: t31324; });
(void)({ const Value t31326 = null; set(H7_19594, NM(895), t31326, SITE(20235)); t31326; });
if ((!truthy(a2_19605) || !truthy(call(G.DOM7_2301, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
Value lid6_19606 = ({ const Value t31327[] = {({ Value t31329 = ({ Value t31328 = get(a2_19605, NM(1244), SITE(20236)); add(t31328, get(a2_19605, NM(417), SITE(20237))); }); add(t31329, Value((0.6 * num(get(a2_19605, NM(1245), SITE(20238)))))); })}; call(G.clamp4_264, undefined, t31327, uint32_t(1)); }); Value cl_19607 = get(here3_19601, NM(533), SITE(20239)); Value el2_19608 = get(L5_19596, NM(605), SITE(20240));
double on14_19609 = ({ double t31350 = ({ double t31347 = ({ double t31344 = ({ double t31342 = ({ double t31341 = ({ double t31339 = ({ double t31337 = ({ double t31336 = ({ Value t31332 = ({ const Value t31330[] = {cl_19607, Value(0.28), Value(0.55)}; call(G.ease_267, undefined, t31330, uint32_t(3)); }); (num(t31332) * (1.0 - num(({ const Value t31331[] = {cl_19607, Value(0.9), Value(1.0)}; call(G.ease_267, undefined, t31331, uint32_t(3)); })))); }); (t31336 * num(({ const Value t31333[] = {({ const Value t31334[] = {get(world_19602, NM(492), SITE(20241)), Value(881.0), Value(({ double t31335 = (num(get(st6_19603, NM(174), SITE(20242))) * 0.8); (t31335 + (num(s2_19604) / 40000.0)); }))}; call(G.noise_269, undefined, t31334, uint32_t(3)); }), Value((-0.22)), Value(0.25)}; call(G.ease_267, undefined, t31333, uint32_t(3)); }))); }); Jmax(t31337, (num(lid6_19606) * 0.95)); }); (t31339 * num(({ const Value t31338[] = {el2_19608, Value((-0.6)), Value(3.0)}; call(G.ease_267, undefined, t31338, uint32_t(3)); }))); }); (t31341 * (1.0 - num(({ const Value t31340[] = {el2_19608, Value(34.0), Value(52.0)}; call(G.ease_267, undefined, t31340, uint32_t(3)); })))); }); (t31342 * (1.0 - num(get(L5_19596, NM(1246), SITE(20243))))); }); (t31344 * (1.0 - (0.75 * num(({ const Value t31343 = get(here3_19601, NM(489), SITE(20244)); truthy(t31343) ? t31343 : Value(0.0); }))))); }); (t31347 * (1.0 - num(({ const Value t31345[] = {({ const Value t31346 = get(here3_19601, NM(534), SITE(20245)); truthy(t31346) ? t31346 : Value(0.0); }), Value(0.1), Value(0.45)}; call(G.ease_267, undefined, t31345, uint32_t(3)); })))); }); (t31350 * (truthy(get(({ const Value t31349 = ({ Value t31348 = get(get(world_19602, NM(104), SITE(20246)), NM(675), SITE(20247)); element(t31348, get(here3_19601, NM(650), SITE(20248))); }); truthy(t31349) ? t31349 : Value(object()); }), NM(744), SITE(20249))) ? 0.6 : 1.0)); });
if (((on14_19609 < 0.02) || ((num(yh_19599) - num(get(box11_19597, NM(8), SITE(20250)))) < 20.0))) {
return undefined;
}
Value P15_19610 = ({ const Value t31351[] = {K2_19593}; call(G.place2_2300, undefined, t31351, uint32_t(1)); });
if (less(get(P15_19610, NM(450), SITE(20251)), Value(0.0), 2)) {
return undefined;
}
double w_19611 = (num(right2_19598) - num(get(box11_19597, NM(7), SITE(20252)))); double h4_19612 = (num(yh_19599) - num(get(box11_19597, NM(8), SITE(20253)))); double kx2_19613 = (G.GW_2292 / w_19611); double ky2_19614 = (G.GH_2293 / h4_19612); Value q2_19615 = ({ const Value t31353 = H7_19594; Value t31352 = get(t31353, NM(1247), SITE(20254)); if (!truthy(t31352)) { t31352 = made(SHAPE(378), {({ const Value t31354[] = {Value(({ double t31355 = G.GW_2292; (t31355 * G.GH_2293); }))}; construct(global(NM(205), SITE(20256)), t31354, uint32_t(1)); }), ({ const Value t31356[] = {Value(({ double t31357 = G.GW_2292; (t31357 * G.GH_2293); }))}; construct(global(NM(205), SITE(20257)), t31356, uint32_t(1)); }), ({ const Value t31358[] = {Value(({ double t31359 = G.GW_2292; (t31359 * G.GH_2293); }))}; construct(global(NM(205), SITE(20258)), t31358, uint32_t(1)); }), ({ const Value t31360[] = {Value(({ double t31361 = G.GW_2292; (t31361 * G.GH_2293); }))}; construct(global(NM(205), SITE(20259)), t31360, uint32_t(1)); }), Value((-9.0)), Value((-99.0)), Value(0.0), Value(0.0)}); set(t31353, NM(1247), t31352, SITE(20255)); } t31352; });
if (!truthy(get(q2_19615, NM(907), SITE(20260)))) {
{
(void)({ const Value t31362 = ({ double t31366 = G.GW_2292; f1972(Value(t31366), Value(G.GH_2293), undefined, undefined); }); const Value t31363 = t31362; needObject(t31363); ({ const Value t31364 = get(t31363, NM(907), SITE(20261)); set(q2_19615, NM(907), t31364, SITE(20262)); t31364; }); ({ const Value t31365 = get(t31363, NM(127), SITE(20263)); set(q2_19615, NM(127), t31365, SITE(20264)); t31365; }); t31362; });
(void)({ const Value t31372 = ({ Value t31368; t31368 = ({ const Value t31369 = get(q2_19615, NM(127), SITE(20265)); const Value t31370 = get(t31369, NM(871), SITE(20266)); if (t31370.none()) goto L31367; ({ const Value t31371[] = {Value(G.GW_2292), Value(G.GH_2293)}; call(t31370, t31369, t31371, uint32_t(2)); }); }); L31367: t31368; }); set(q2_19615, NM(1248), t31372, SITE(20267)); t31372; });
(void)({ const Value t31373 = ({ double t31377 = G.PW_2294; f1972(Value(t31377), Value(G.PH_2295), undefined, undefined); }); const Value t31374 = t31373; needObject(t31374); ({ const Value t31375 = get(t31374, NM(907), SITE(20268)); set(q2_19615, NM(724), t31375, SITE(20269)); t31375; }); ({ const Value t31376 = get(t31374, NM(127), SITE(20270)); set(q2_19615, NM(1249), t31376, SITE(20271)); t31376; }); t31373; });
(void)({ const Value t31383 = ({ Value t31379; t31379 = ({ const Value t31380 = get(q2_19615, NM(1249), SITE(20272)); const Value t31381 = get(t31380, NM(871), SITE(20273)); if (t31381.none()) goto L31378; ({ const Value t31382[] = {Value(G.PW_2294), Value(G.PH_2295)}; call(t31381, t31380, t31382, uint32_t(2)); }); }); L31378: t31379; }); set(q2_19615, NM(1250), t31383, SITE(20274)); t31383; });
}
}
if (!truthy(({ Value t31385; t31385 = ({ const Value t31386 = get(q2_19615, NM(1248), SITE(20275)); if (t31386.none()) goto L31384; get(t31386, NM(235), SITE(20276)); }); L31384: t31385; }))) {
return undefined;
}
if (truthy(({ const bool t31389 = ({ double t31388 = ({ Value t31387 = get(H7_19594, NM(126), SITE(20277)); (num(t31387) - num(get(q2_19615, NM(126), SITE(20278)))); }); (t31388 >= G.EVERY3_2297); }); t31389 ? Value(t31389) : get(get(H7_19594, NM(1251), SITE(20279)), NM(1155), SITE(20280)); }))) {
{
double dt_19617 = ({ Value t31390 = get(K2_19593, NM(502), SITE(20281)); (num(t31390) - num(get(q2_19615, NM(502), SITE(20282)))); }); Value whole3_19618 = ({ const bool t31391 = (!((dt_19617 >= 0.0) && (dt_19617 < 4.0)) || (std::fabs((num(s2_19604) - num(get(q2_19615, NM(103), SITE(20283))))) > ((60.0 * dt_19617) + 200.0))); t31391 ? Value(t31391) : get(get(H7_19594, NM(1251), SITE(20284)), NM(1155), SITE(20285)); }); double flow2_19619 = (truthy(whole3_19618) ? 1.0 : (1.0 - std::exp(((-dt_19617) / G.CALM3_2298))));
(void)({ const Value t31392 = get(K2_19593, NM(502), SITE(20286)); set(q2_19615, NM(502), t31392, SITE(20287)); t31392; });
(void)({ const Value t31393 = s2_19604; set(q2_19615, NM(103), t31393, SITE(20288)); t31393; });
(void)({ const Value t31394 = listed({get(P15_19610, NM(477), SITE(20289)), get(P15_19610, NM(560), SITE(20290)), Value(h4_19612)}); set(q2_19615, NM(575), t31394, SITE(20291)); t31394; });
(void)({ const Value t31395 = get(H7_19594, NM(126), SITE(20292)); set(q2_19615, NM(126), t31395, SITE(20293)); t31395; });
const Value t31396 = q2_19615; needObject(t31396); Value T6_19620 = get(t31396, NM(790), SITE(20294)); Value B14_19621 = get(t31396, NM(365), SITE(20295)); Value R6_19622 = get(t31396, NM(329), SITE(20296)); Value S44_19623 = get(t31396, NM(846), SITE(20297));
(void)({ const Value t31397 = T6_19620; ({ const Value t31398[] = {Value(1.0)}; invoke(t31397, NM(204), SITE(20298), t31398, uint32_t(1)); }); });
for (Walk t31399(get(H7_19594, NM(446), SITE(20299))); t31399.next();) { const Value t31400 = listOf(t31399.now()); Value e_19641 = element(t31400, 0.0); Value x_19642 = element(t31400, 1.0); Value y_19643 = element(t31400, 2.0); Value W9_19644 = element(t31400, 3.0); Value t_19645 = element(t31400, 4.0); Value al_19646 = element(t31400, 5.0);
{
Value m3_19647 = get(e_19641, NM(60), SITE(20300));
if (!truthy(m3_19647)) {
continue;
}
double i0_19648 = Jmax(0.0, std::ceil((((num(x_19642) - num(get(box11_19597, NM(7), SITE(20301)))) * kx2_19613) - 0.5))); double i1_19649 = ({ double t31402 = (G.GW_2292 - 1.0); Jmin(t31402, std::floor(((({ Value t31401 = add(x_19642, W9_19644); (num(t31401) - num(get(box11_19597, NM(7), SITE(20302)))); }) * kx2_19613) - 0.5))); }); double j0_19650 = Jmax(0.0, std::ceil((((num(y_19643) - num(get(box11_19597, NM(8), SITE(20303)))) * ky2_19614) - 0.5))); double j1_19651 = ({ double t31404 = (G.GH_2293 - 1.0); Jmin(t31404, std::floor(((({ Value t31403 = add(y_19643, t_19645); (num(t31403) - num(get(box11_19597, NM(8), SITE(20304)))); }) * ky2_19614) - 0.5))); }); double ax2_19652 = ((num(get(e_19641, NM(863), SITE(20305))) / num(W9_19644)) / kx2_19613); double ay2_19653 = ((num(get(e_19641, NM(1252), SITE(20306))) / num(t_19645)) / ky2_19614); double bx4_19654 = ((({ double t31405 = (num(add(get(box11_19597, NM(7), SITE(20307)), Value((0.5 / kx2_19613)))) - num(x_19642)); (t31405 * num(get(e_19641, NM(863), SITE(20308)))); }) / num(W9_19644)) - 0.5); double by3_19655 = ((({ double t31406 = (num(add(get(box11_19597, NM(8), SITE(20309)), Value((0.5 / ky2_19614)))) - num(y_19643)); (t31406 * num(get(e_19641, NM(1252), SITE(20310)))); }) / num(t_19645)) - 0.5); Value cw_19656 = get(e_19641, NM(863), SITE(20311)); double xe_19657 = (num(cw_19656) - 1.0); double ye_19658 = (num(get(e_19641, NM(1252), SITE(20312))) - 1.0);
{ double j_19659 = j0_19650;
for (; (j_19659 <= j1_19651); (j_19659 = (j_19659 + 1.0))) {
{
Value y__19660 = ({ const Value t31408[] = {Value((by3_19655 + (j_19659 * ay2_19653))), Value(0.0), Value(ye_19658)}; call(G.clamp4_264, undefined, t31408, uint32_t(3)); }); double v_19661 = double(i32(num(y__19660)) | i32(0.0)); double fy2_19662 = (num(y__19660) - v_19661); double o_19663 = (v_19661 * num(cw_19656)); double o2_19664 = (Jmin(ye_19658, (v_19661 + 1.0)) * num(cw_19656));
{ double i_19665 = i0_19648;
for (; (i_19665 <= i1_19649); (i_19665 = (i_19665 + 1.0))) {
{
Value x__19666 = ({ const Value t31410[] = {Value((bx4_19654 + (i_19665 * ax2_19652))), Value(0.0), Value(xe_19657)}; call(G.clamp4_264, undefined, t31410, uint32_t(3)); }); double u_19667 = double(i32(num(x__19666)) | i32(0.0)); double u2_19668 = Jmin(xe_19657, (u_19667 + 1.0)); double fx2_19669 = (num(x__19666) - u_19667); Value a3_19670 = element(m3_19647, ((o_19663 + u_19667) * 4.0)); Value b_19671 = element(m3_19647, ((o2_19664 + u_19667) * 4.0));
(void)({ const Value t31411 = T6_19620; const Value t31412 = Value(({ double t31416 = ({ double t31415 = j_19659; (t31415 * G.GW_2292); }); (t31416 + i_19665); })); const Value t31413 = element(t31411, t31412); const double t31414 = (num(t31413) * ({ double t31417 = (1.0 - (((num(add(a3_19670, Value(((num(element(m3_19647, ((o_19663 + u2_19668) * 4.0))) - num(a3_19670)) * fx2_19669)))) * (1.0 - fy2_19662)) / 255.0) * num(al_19646))); (t31417 - (((num(add(b_19671, Value(((num(element(m3_19647, ((o2_19664 + u2_19668) * 4.0))) - num(b_19671)) * fx2_19669)))) * fy2_19662) / 255.0) * num(al_19646))); })); put(t31411, t31412, Value(t31414)); t31414; });
}
} }
}
} }
}
}
Value Q6_19624 = ({ const Value t31419 = q2_19615; Value t31418 = get(t31419, NM(1253), SITE(20313)); if (!truthy(t31418)) { t31418 = ({ const Value t31420[] = {Value(({ double t31421 = (G.GW_2292 + 1.0); (t31421 * (G.GH_2293 + 1.0)); }))}; construct(global(NM(205), SITE(20315)), t31420, uint32_t(1)); }); set(t31419, NM(1253), t31418, SITE(20314)); } t31418; }); double r__19625 = 11.0;
{ double j_19679 = 0.0;
for (; ({ double t31423 = j_19679; (t31423 < G.GH_2293); }); (j_19679 = (j_19679 + 1.0))) {
{
Value sum5_19680 = Value(0.0);
{ double i_19681 = 0.0;
for (; ({ double t31425 = i_19681; (t31425 < G.GW_2292); }); (i_19681 = (i_19681 + 1.0))) {
{
(void)(sum5_19680 = ({ Value t31428 = sum5_19680; add(t31428, element(T6_19620, ({ double t31427 = ({ double t31426 = j_19679; (t31426 * G.GW_2292); }); (t31427 + i_19681); }))); }));
(void)({ double t31435 = (({ double t31433 = ({ double t31432 = (j_19679 + 1.0); (t31432 * (G.GW_2292 + 1.0)); }); (t31433 + i_19681); }) + 1.0); ({ const Value t31434 = ({ Value t31431 = element(Q6_19624, (({ double t31430 = ({ double t31429 = j_19679; (t31429 * (G.GW_2292 + 1.0)); }); (t31430 + i_19681); }) + 1.0)); add(t31431, sum5_19680); }); put(Q6_19624, Value(t31435), t31434); t31434; }); });
}
} }
}
} }
double sx_19627 = (({ Value t31436 = get(P15_19610, NM(477), SITE(20316)); (num(t31436) - num(get(box11_19597, NM(7), SITE(20317)))); }) * kx2_19613); double sy_19628 = (({ Value t31437 = get(P15_19610, NM(560), SITE(20318)); (num(t31437) - num(get(box11_19597, NM(8), SITE(20319)))); }) * ky2_19614); double edge7_19629 = ({ double t31438 = G.GH_2293; (t31438 * (1.0 - Jmin(0.6, ((num(f3_19600) * 0.085) / h4_19612)))); }); double wide4_19630 = (G.GW_2292 * 0.42);
{ double j_19682 = 0.0;
for (; ({ double t31440 = j_19682; (t31440 < G.GH_2293); }); (j_19682 = (j_19682 + 1.0))) {
{ double i_19683 = 0.0;
for (; ({ double t31442 = i_19683; (t31442 < G.GW_2292); }); (i_19683 = (i_19683 + 1.0))) {
{
double d_19684 = (({ double t31443 = (i_19683 - sx_19627); Jhypot(t31443, ((j_19682 - sy_19628) * 1.2)); }) / wide4_19630);
(void)({ double t31459 = ({ double t31457 = ({ double t31456 = j_19682; (t31456 * G.GW_2292); }); (t31457 + i_19683); }); ({ const double t31458 = ((j_19682 > edge7_19629) ? 0.0 : (({ double t31455 = ({ Value t31452 = ({ const Value t31444[] = {element(T6_19620, ({ double t31446 = ({ double t31445 = j_19682; (t31445 * G.GW_2292); }); (t31446 + i_19683); })), Value(0.12), Value(0.42)}; call(G.ease_267, undefined, t31444, uint32_t(3)); }); (num(t31452) * num(({ const Value t31447[] = {Value(({ Value t31451 = element(T6_19620, ({ double t31449 = ({ double t31448 = j_19682; (t31448 * G.GW_2292); }); (t31449 + i_19683); })); (num(t31451) - ({ double t31450 = i_19683; f1975(t31450, j_19682, r__19625, Q6_19624); })); })), Value(0.02), Value(0.2)}; call(G.ease_267, undefined, t31447, uint32_t(3)); }))); }); (t31455 * num(({ const Value t31453[] = {Value((1.0 - ({ double t31454 = i_19683; f1975(t31454, j_19682, r__19625, Q6_19624); }))), Value(0.22), Value(0.55)}; call(G.ease_267, undefined, t31453, uint32_t(3)); }))); }) * (0.12 + (0.88 * std::exp((((-d_19684) * d_19684) * 0.55)))))); put(B14_19621, Value(t31459), Value(t31458)); t31458; }); });
}
} }
} }
{ double n3_19685 = 0.0;
for (; (n3_19685 < 3.0); (n3_19685 = (n3_19685 + 1.0))) {
{
{ double j_19686 = 0.0;
for (; ({ double t31462 = j_19686; (t31462 < G.GH_2293); }); (j_19686 = (j_19686 + 1.0))) {
{
double o_19687 = ({ double t31463 = j_19686; (t31463 * G.GW_2292); });
Value a3_19688 = element(B14_19621, o_19687); Value b_19689 = a3_19688;
{ double i_19690 = 0.0;
for (; ({ double t31465 = i_19690; (t31465 < G.GW_2292); }); (i_19690 = (i_19690 + 1.0))) {
{
Value e_19691 = element(B14_19621, (o_19687 + (({ double t31466 = i_19690; (t31466 < (G.GW_2292 - 1.0)); }) ? (i_19690 + 1.0) : i_19690)));
(void)({ double t31469 = (o_19687 + i_19690); ({ const double t31468 = (num(add(({ Value t31467 = a3_19688; add(t31467, Value((2.0 * num(b_19689)))); }), e_19691)) / 4.0); put(B14_19621, Value(t31469), Value(t31468)); t31468; }); });
(void)(a3_19688 = b_19689);
(void)(b_19689 = e_19691);
}
} }
}
} }
{ double i_19692 = 0.0;
for (; ({ double t31471 = i_19692; (t31471 < G.GW_2292); }); (i_19692 = (i_19692 + 1.0))) {
{
Value a3_19693 = element(B14_19621, i_19692); Value b_19694 = a3_19693;
{ double j_19695 = 0.0;
for (; ({ double t31473 = j_19695; (t31473 < G.GH_2293); }); (j_19695 = (j_19695 + 1.0))) {
{
double o_19696 = ({ double t31475 = ({ double t31474 = j_19695; (t31474 * G.GW_2292); }); (t31475 + i_19692); }); Value e_19697 = element(B14_19621, (({ double t31476 = j_19695; (t31476 < (G.GH_2293 - 1.0)); }) ? (o_19696 + G.GW_2292) : o_19696));
(void)({ const double t31478 = (num(add(({ Value t31477 = a3_19693; add(t31477, Value((2.0 * num(b_19694)))); }), e_19697)) / 4.0); put(B14_19621, Value(o_19696), Value(t31478)); t31478; });
(void)(a3_19693 = b_19694);
(void)(b_19694 = e_19697);
}
} }
}
} }
}
} }
Value bent2_19631 = get(get(K2_19593, NM(268), SITE(20320)), NM(15), SITE(20321)); Value sunAz_19632 = get(P15_19610, NM(550), SITE(20322)); double mid6_19633 = (({ Value t31479 = add(get(box11_19597, NM(7), SITE(20323)), Value((w_19611 / 2.0))); (num(t31479) - num(get(box11_19597, NM(7), SITE(20324)))); }) * kx2_19613); double hor_19634 = ((num(yh_19599) - num(get(box11_19597, NM(8), SITE(20325)))) * ky2_19614); double su_19635 = std::tan(num(({ const Value t31480[] = {get(get(get(K2_19593, NM(602), SITE(20326)), NM(575), SITE(20327)), NM(605), SITE(20328)), Value((-0.1)), Value(1.3)}; call(G.clamp4_264, undefined, t31480, uint32_t(3)); })));
Value most2_19636 = Value(0.0);
{ double j_19698 = 0.0;
for (; ({ double t31482 = j_19698; (t31482 < G.GH_2293); }); (j_19698 = (j_19698 + 1.0))) {
{
double sum5_19699 = 0.0;
Value high__19700 = ({ const Value t31483[] = {Value((j_19698 - sy_19628)), Value((-6.0)), Value(9.0)}; call(G.ease_267, undefined, t31483, uint32_t(3)); });
{ double i_19701 = 0.0;
for (; ({ double t31485 = i_19701; (t31485 < G.GW_2292); }); (i_19701 = (i_19701 + 1.0))) {
{
double dx_19702 = (sx_19627 - i_19701); double dy_19703 = (sy_19628 - j_19698);
double len3_19704 = ({ const double t31487 = ({ double t31486 = dx_19702; Jhypot(t31486, dy_19703); }); truthy(t31487) ? t31487 : 1.0; }); double clear__19705 = (num(({ const Value t31488[] = {Value(len3_19704), Value(7.0), Value(30.0)}; call(G.ease_267, undefined, t31488, uint32_t(3)); })) * num(high__19700)); double go4_19706 = Jmin(len3_19704, (G.GH_2293 * 0.95));
double v_19707 = 0.0;
if ((clear__19705 > 0.002)) {
{
(void)(dx_19702 = ({ double t31489 = dx_19702; (t31489 * ((go4_19706 / len3_19704) / G.STEPS3_2296)); }));
(void)(dy_19703 = ({ double t31490 = dy_19703; (t31490 * ((go4_19706 / len3_19704) / G.STEPS3_2296)); }));
double at19_19708 = ({ double t31493 = (Jmod(({ double t31491 = (i_19701 * 5.0); (t31491 + (j_19698 * 3.0)); }), 8.0) / 8.0); (t31493 * num(({ const Value t31492[] = {Value(len3_19704), Value(14.0), Value(40.0)}; call(G.ease_267, undefined, t31492, uint32_t(3)); }))); });
double g_19709 = 1.0; double n3_19710 = 0.0; double U2_19711 = 0.0; double V5_19712 = 0.0; double dU_19713 = 0.0; double dV_19714 = 0.0; bool curve9_19715 = false;
if (truthy(bent2_19631)) {
{
double az_19716 = ((((i_19701 - mid6_19633) / kx2_19613) / num(f3_19600)) - num(sunAz_19632));
if ((std::fabs(az_19716) < 1.3)) {
{
(void)(curve9_19715 = true);
(void)(U2_19711 = std::tan(az_19716));
(void)(V5_19712 = ((((hor_19634 - j_19698) / ky2_19614) / num(f3_19600)) / std::cos(az_19716)));
(void)(dU_19713 = ({ double t31494 = (((-U2_19711) * go4_19706) / len3_19704); (t31494 / G.STEPS3_2296); }));
(void)(dV_19714 = ({ double t31495 = (((su_19635 - V5_19712) * go4_19706) / len3_19704); (t31495 / G.STEPS3_2296); }));
}
}
}
}
{ double k_19717 = 1.0;
for (; ({ double t31497 = k_19717; (t31497 <= G.STEPS3_2296); }); (k_19717 = (k_19717 + 1.0))) {
{
Value X_19718 = undefined; Value Y_19719 = undefined;
if (curve9_19715) {
{
double e_19727 = ((k_19717 + at19_19708) - 1.0); double u_19728 = ({ double t31498 = U2_19711; (t31498 + (dU_19713 * e_19727)); }); double z_19729 = std::atan(u_19728);
(void)(X_19718 = Value((mid6_19633 + ((num(add(Value(z_19729), sunAz_19632)) * num(f3_19600)) * kx2_19613))));
(void)(Y_19719 = Value((hor_19634 - (((({ double t31499 = V5_19712; (t31499 + (dV_19714 * e_19727)); }) * std::cos(z_19729)) * num(f3_19600)) * ky2_19614))));
}
} else {
{
(void)(X_19718 = Value(({ double t31501 = i_19701; (t31501 + ({ double t31500 = dx_19702; (t31500 * (k_19717 + at19_19708)); })); })));
(void)(Y_19719 = Value(({ double t31503 = j_19698; (t31503 + ({ double t31502 = dy_19703; (t31502 * (k_19717 + at19_19708)); })); })));
}
}
(void)(X_19718 = (less(X_19718, Value(0.0), 0) ? Value(0.0) : (({ Value t31504 = X_19718; less(t31504, Value((G.GW_2292 - 1.0)), 1); }) ? Value((G.GW_2292 - 1.0)) : X_19718)));
(void)(Y_19719 = (less(Y_19719, Value(0.0), 0) ? Value(0.0) : (({ Value t31505 = Y_19719; less(t31505, Value((G.GH_2293 - 1.0)), 1); }) ? Value((G.GH_2293 - 1.0)) : Y_19719)));
double a3_19720 = double(i32(num(X_19718)) | i32(0.0)); double b_19721 = double(i32(num(Y_19719)) | i32(0.0)); double p_19722 = (num(X_19718) - a3_19720); double r4_19723 = (num(Y_19719) - b_19721); double o_19724 = ((b_19721 * G.GW_2292) + a3_19720); double a1_19725 = ((a3_19720 < (G.GW_2292 - 1.0)) ? 1.0 : 0.0); double b1_19726 = ((b_19721 < (G.GH_2293 - 1.0)) ? G.GW_2292 : 0.0);
(void)(v_19707 = ({ double t31510 = v_19707; (t31510 + ({ double t31509 = ({ double t31508 = (({ double t31506 = (num(element(B14_19621, o_19724)) * (1.0 - p_19722)); (t31506 + (num(element(B14_19621, (o_19724 + a1_19725))) * p_19722)); }) * (1.0 - r4_19723)); (t31508 + (({ double t31507 = (num(element(B14_19621, (o_19724 + b1_19726))) * (1.0 - p_19722)); (t31507 + (num(element(B14_19621, ((o_19724 + b1_19726) + a1_19725))) * p_19722)); }) * r4_19723)); }); (t31509 * g_19709); })); }));
(void)(n3_19710 = ({ double t31511 = n3_19710; (t31511 + g_19709); }));
(void)(g_19709 = (g_19709 * 0.965));
}
} }
(void)(v_19707 = ({ double t31512 = v_19707; (t31512 * (clear__19705 / n3_19710)); }));
}
}
(void)({ double t31516 = ({ double t31514 = ({ double t31513 = j_19698; (t31513 * G.GW_2292); }); (t31514 + i_19701); }); ({ const double t31515 = v_19707; put(R6_19622, Value(t31516), Value(t31515)); t31515; }); });
(void)(sum5_19699 = ({ double t31517 = sum5_19699; (t31517 + v_19707); }));
}
} }
(void)(sum5_19699 = ({ double t31518 = sum5_19699; (t31518 / G.GW_2292); }));
{ double i_19730 = 0.0;
for (; ({ double t31520 = i_19730; (t31520 < G.GW_2292); }); (i_19730 = (i_19730 + 1.0))) {
{
double v_19731 = ({ double t31527 = ({ double t31525 = ({ double t31524 = j_19698; (t31524 * G.GW_2292); }); (t31525 + i_19730); }); ({ const double t31526 = Jmax(0.0, ({ Value t31523 = element(R6_19622, ({ double t31522 = ({ double t31521 = j_19698; (t31521 * G.GW_2292); }); (t31522 + i_19730); })); (num(t31523) - (0.72 * sum5_19699)); })); put(R6_19622, Value(t31527), Value(t31526)); t31526; }); });
if (less(Value(v_19731), most2_19636, 1)) {
(void)(most2_19636 = Value(v_19731));
}
}
} }
}
} }
{ double j_19732 = 0.0;
for (; ({ double t31529 = j_19732; (t31529 < G.GH_2293); }); (j_19732 = (j_19732 + 1.0))) {
{
Value a3_19733 = element(R6_19622, ({ double t31530 = j_19732; (t31530 * G.GW_2292); })); Value b_19734 = a3_19733;
{ double i_19735 = 0.0;
for (; ({ double t31532 = i_19735; (t31532 < G.GW_2292); }); (i_19735 = (i_19735 + 1.0))) {
{
Value e_19736 = element(R6_19622, ({ double t31535 = ({ double t31533 = j_19732; (t31533 * G.GW_2292); }); (t31535 + ({ double t31534 = (G.GW_2292 - 1.0); Jmin(t31534, (i_19735 + 1.0)); })); })); double v_19737 = (num(add(({ Value t31536 = a3_19733; add(t31536, Value((2.0 * num(b_19734)))); }), e_19736)) / 4.0);
(void)(a3_19733 = b_19734);
(void)(b_19734 = e_19736);
(void)({ const double t31539 = v_19737; put(R6_19622, Value(({ double t31538 = ({ double t31537 = j_19732; (t31537 * G.GW_2292); }); (t31538 + i_19735); })), Value(t31539)); t31539; });
}
} }
}
} }
{ double j_19738 = 1.0;
for (; ({ double t31541 = j_19738; (t31541 < G.GH_2293); }); (j_19738 = (j_19738 + 1.0))) {
{ double i_19739 = 0.0;
for (; ({ double t31543 = i_19739; (t31543 < G.GW_2292); }); (i_19739 = (i_19739 + 1.0))) {
(void)({ double t31552 = ({ double t31550 = ({ double t31549 = j_19738; (t31549 * G.GW_2292); }); (t31550 + i_19739); }); ({ const double t31551 = ({ double t31548 = (0.6 * num(element(R6_19622, ({ double t31545 = ({ double t31544 = j_19738; (t31544 * G.GW_2292); }); (t31545 + i_19739); })))); (t31548 + (0.4 * num(element(R6_19622, ({ double t31547 = ({ double t31546 = (j_19738 - 1.0); (t31546 * G.GW_2292); }); (t31547 + i_19739); }))))); }); put(R6_19622, Value(t31552), Value(t31551)); t31551; }); });
} }
} }
{ double i_19740 = 0.0;
for (; ({ double t31554 = i_19740; less(Value(t31554), lengthOf(R6_19622, SITE(20329)), 0); }); (i_19740 = (i_19740 + 1.0))) {
(void)({ const Value t31555 = S44_19623; const Value t31556 = Value(i_19740); const Value t31557 = element(t31555, t31556); const Value t31558 = add(t31557, Value((({ Value t31559 = element(R6_19622, i_19740); (num(t31559) - num(element(S44_19623, i_19740))); }) * flow2_19619))); put(t31555, t31556, t31558); t31558; });
} }
(void)(most2_19636 = ({ const Value t31560 = q2_19615; const Value t31562 = get(t31560, NM(3), SITE(20330)); const Value t31563 = add(t31562, Value(({ double t31565 = ({ Value t31564 = most2_19636; (num(t31564) - num(get(q2_19615, NM(3), SITE(20331)))); }); (t31565 * (truthy(whole3_19618) ? 1.0 : (flow2_19619 * 0.5))); }))); set(t31560, NM(3), t31563, SITE(20332)); t31563; }));
double gain2_19637 = (1.0 / Jmax(0.1, num(most2_19636))); Value C7_19638 = ({ const Value t31566 = K2_19593; ({ const Value t31567[] = {get(L5_19596, NM(349), SITE(20333)), listed({Value(246.0), Value(246.0), Value(240.0)}), Value((0.25 + (0.5 * num(({ const Value t31568[] = {el2_19608, Value(5.0), Value(22.0)}; call(G.ease_267, undefined, t31568, uint32_t(3)); })))))}; invoke(t31566, NM(556), SITE(20334), t31567, uint32_t(3)); }); }); Value D11_19639 = get(get(q2_19615, NM(1248), SITE(20335)), NM(235), SITE(20336));
{ double j_19741 = 0.0;
for (; ({ double t31570 = j_19741; (t31570 < G.GH_2293); }); (j_19741 = (j_19741 + 1.0))) {
{
double t_19742 = ({ double t31572 = ({ double t31571 = G.GH_2293; (t31571 - j_19741); }); (t31572 / G.GH_2293); }); double fall3_19743 = ({ Value t31576 = ({ const Value t31573[] = {Value(({ double t31574 = j_19741; (t31574 / G.GH_2293); })), Value(0.05), Value(0.42)}; call(G.ease_267, undefined, t31573, uint32_t(3)); }); (num(t31576) * (0.62 + (0.38 * num(({ const Value t31575[] = {Value(t_19742), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t31575, uint32_t(3)); }))))); });
{ double i_19744 = 0.0;
for (; ({ double t31578 = i_19744; (t31578 < G.GW_2292); }); (i_19744 = (i_19744 + 1.0))) {
{
double o_19745 = (({ double t31580 = ({ double t31579 = j_19741; (t31579 * G.GW_2292); }); (t31580 + i_19744); }) * 4.0); double an2_19746 = ({ double t31581 = ((i_19744 - sx_19627) / kx2_19613); std::atan2(t31581, (Jmax(0.001, (j_19741 - sy_19628)) / ky2_19614)); }); double r4_19747 = ({ double t31582 = (i_19744 - sx_19627); Jhypot(t31582, (j_19741 - sy_19628)); }); double th2_19748 = (0.55 + (0.9 * num(({ const Value t31583[] = {Value(({ double t31590 = ({ double t31586 = (0.6 * num(({ const Value t31584[] = {Value(r4_19747), Value(10.0), Value(26.0)}; call(G.ease_267, undefined, t31584, uint32_t(3)); }))); (t31586 * num(({ const Value t31585[] = {get(world_19602, NM(492), SITE(20337)), Value(882.0), Value(((an2_19746 * 7.0) + (num(get(K2_19593, NM(502), SITE(20338))) * 0.008)))}; call(G.noise_269, undefined, t31585, uint32_t(3)); }))); }); (t31590 + ({ double t31589 = (0.4 * num(({ const Value t31587[] = {Value(r4_19747), Value(30.0), Value(70.0)}; call(G.ease_267, undefined, t31587, uint32_t(3)); }))); (t31589 * num(({ const Value t31588[] = {get(world_19602, NM(492), SITE(20339)), Value(883.0), Value(((an2_19746 * 15.0) - (num(get(K2_19593, NM(502), SITE(20340))) * 0.006)))}; call(G.noise_269, undefined, t31588, uint32_t(3)); }))); })); })), Value((-0.42)), Value(0.48)}; call(G.ease_267, undefined, t31583, uint32_t(3)); })))); Value v_19749 = ({ const Value t31591[] = {Value(((num(({ const Value t31592[] = {Value(Jpow((num(element(S44_19623, ({ double t31594 = ({ double t31593 = j_19741; (t31593 * G.GW_2292); }); (t31594 + i_19744); }))) * gain2_19637), 0.72)), Value(0.0), Value(1.05)}; call(G.ease_267, undefined, t31592, uint32_t(3)); })) * fall3_19743) * th2_19748))}; call(G.clamp4_264, undefined, t31591, uint32_t(1)); });
(void)({ const Value t31595 = element(C7_19638, 0.0); put(D11_19639, Value(o_19745), t31595); t31595; });
(void)({ const Value t31596 = element(C7_19638, 1.0); put(D11_19639, Value((o_19745 + 1.0)), t31596); t31596; });
(void)({ const Value t31597 = element(C7_19638, 2.0); put(D11_19639, Value((o_19745 + 2.0)), t31597); t31597; });
(void)({ const double t31598 = (255.0 * num(v_19749)); put(D11_19639, Value((o_19745 + 3.0)), Value(t31598)); t31598; });
}
} }
}
} }
(void)({ const Value t31599 = ({ double t31603 = G.GW_2292; double t31604 = G.GH_2293; Value t31605 = get(q2_19615, NM(907), SITE(20345)); f1972(Value(t31603), Value(t31604), t31605, get(q2_19615, NM(127), SITE(20346))); }); const Value t31600 = t31599; needObject(t31600); ({ const Value t31601 = get(t31600, NM(907), SITE(20341)); set(q2_19615, NM(907), t31601, SITE(20342)); t31601; }); ({ const Value t31602 = get(t31600, NM(127), SITE(20343)); set(q2_19615, NM(127), t31602, SITE(20344)); t31602; }); t31599; });
(void)({ const Value t31606 = get(q2_19615, NM(127), SITE(20347)); ({ const Value t31607[] = {get(q2_19615, NM(1248), SITE(20348)), Value(0.0), Value(0.0)}; invoke(t31606, NM(243), SITE(20349), t31607, uint32_t(3)); }); });
Value E2_19640 = get(get(q2_19615, NM(1250), SITE(20350)), NM(235), SITE(20351));
{ double j_19750 = 0.0;
for (; ({ double t31609 = j_19750; (t31609 < G.PH_2295); }); (j_19750 = (j_19750 + 1.0))) {
{
double y_19751 = ({ double t31610 = j_19750; (t31610 / G.PH_2295); }); double bell5_19752 = ({ Value t31613 = ({ const Value t31611[] = {Value(y_19751), Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t31611, uint32_t(3)); }); (num(t31613) * (1.0 - num(({ const Value t31612[] = {Value(y_19751), Value(0.25), Value(1.0)}; call(G.ease_267, undefined, t31612, uint32_t(3)); })))); });
{ double i_19753 = 0.0;
for (; ({ double t31615 = i_19753; (t31615 < G.PW_2294); }); (i_19753 = (i_19753 + 1.0))) {
{
double v_19754 = 0.0;
{ double e_19757 = (-2.0);
for (; (e_19757 < 3.0); (e_19757 = (e_19757 + 1.0))) {
(void)(v_19754 = ({ double t31621 = v_19754; (t31621 + (num(element(S44_19623, ({ double t31620 = ({ double t31617 = (G.GH_2293 - 2.0); (t31617 * G.GW_2292); }); add(Value(t31620), ({ const Value t31618[] = {Value(({ double t31619 = i_19753; (t31619 + e_19757); })), Value(0.0), Value((G.GW_2292 - 1.0))}; call(G.clamp4_264, undefined, t31618, uint32_t(3)); })); }))) / 5.0)); }));
} }
double o_19755 = (({ double t31623 = ({ double t31622 = j_19750; (t31622 * G.PW_2294); }); (t31623 + i_19753); }) * 4.0); Value tear_19756 = ({ const Value t31624[] = {Value((0.62 + (1.5 * num(({ const Value t31625[] = {get(world_19602, NM(492), SITE(20352)), Value((890.0 + j_19750)), Value(({ double t31626 = (i_19753 / 9.0); (t31626 + (num(get(K2_19593, NM(502), SITE(20353))) * 0.12)); }))}; call(G.noise_269, undefined, t31625, uint32_t(3)); })))))}; call(G.clamp4_264, undefined, t31624, uint32_t(1)); });
(void)({ const Value t31628 = ({ const Value t31627[] = {element(C7_19638, 0.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31627, uint32_t(3)); }); put(E2_19640, Value(o_19755), t31628); t31628; });
(void)({ const Value t31630 = ({ const Value t31629[] = {element(C7_19638, 1.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31629, uint32_t(3)); }); put(E2_19640, Value((o_19755 + 1.0)), t31630); t31630; });
(void)({ const Value t31632 = ({ const Value t31631[] = {element(C7_19638, 2.0), Value(255.0), Value(0.5)}; call(G.mix3_265, undefined, t31631, uint32_t(3)); }); put(E2_19640, Value((o_19755 + 2.0)), t31632); t31632; });
(void)({ const double t31634 = (((255.0 * num(({ const Value t31633[] = {Value((v_19754 * gain2_19637)), Value(0.06), Value(0.9)}; call(G.ease_267, undefined, t31633, uint32_t(3)); }))) * bell5_19752) * num(tear_19756)); put(E2_19640, Value((o_19755 + 3.0)), Value(t31634)); t31634; });
}
} }
}
} }
(void)({ const Value t31635 = ({ double t31639 = G.PW_2294; double t31640 = G.PH_2295; Value t31641 = get(q2_19615, NM(724), SITE(20358)); f1972(Value(t31639), Value(t31640), t31641, get(q2_19615, NM(1249), SITE(20359))); }); const Value t31636 = t31635; needObject(t31636); ({ const Value t31637 = get(t31636, NM(907), SITE(20354)); set(q2_19615, NM(724), t31637, SITE(20355)); t31637; }); ({ const Value t31638 = get(t31636, NM(127), SITE(20356)); set(q2_19615, NM(1249), t31638, SITE(20357)); t31638; }); t31635; });
(void)({ const Value t31642 = get(q2_19615, NM(1249), SITE(20360)); ({ const Value t31643[] = {get(q2_19615, NM(1250), SITE(20361)), Value(0.0), Value(0.0)}; invoke(t31642, NM(243), SITE(20362), t31643, uint32_t(3)); }); });
}
}
double A3_19616 = (on14_19609 * num(get(P15_19610, NM(450), SITE(20363))));
(void)({ const Value t31644 = c2_19595; invoke(t31644, NM(35), SITE(20364), nullptr, uint32_t(0)); });
(void)({ const Value t31645 = TX(396); set(c2_19595, NM(517), t31645, SITE(20365)); t31645; });
(void)({ const Value t31647 = ({ const Value t31646[] = {Value((0.62 * A3_19616))}; call(G.clamp4_264, undefined, t31646, uint32_t(1)); }); set(c2_19595, NM(30), t31647, SITE(20366)); t31647; });
(void)({ const bool t31648 = true; set(c2_19595, NM(1254), Value(t31648), SITE(20367)); t31648; });
(void)({ const Value t31649 = c2_19595; ({ const Value t31650[] = {get(q2_19615, NM(907), SITE(20368)), get(box11_19597, NM(7), SITE(20369)), get(box11_19597, NM(8), SITE(20370)), Value(w_19611), Value(h4_19612)}; invoke(t31649, NM(47), SITE(20371), t31650, uint32_t(5)); }); });
(void)({ const Value t31651 = c2_19595; invoke(t31651, NM(40), SITE(20372), nullptr, uint32_t(0)); });
(void)({ const Value t31652 = made(SHAPE(379), {get(q2_19615, NM(724), SITE(20373)), Value(A3_19616)}); set(H7_19594, NM(895), t31652, SITE(20374)); t31652; });
return undefined;
}
// still13 74424
double f1986(Value X_19908, Value z_19909, Value kind3_19910, Value calm2_19885, Value stay_19874) { Globals& G = *now_; 
double k_19911 = 1.0;
for (Walk t32062(calm2_19885); t32062.next();) { const Value t32063 = listOf(t32062.now()); Value x_19912 = element(t32063, 0.0); Value half6_19913 = element(t32063, 1.0); Value Z7_19914 = element(t32063, 2.0); Value on14_19915 = element(t32063, 3.0);
(void)(k_19911 = ({ double t32068 = k_19911; (t32068 * (1.0 - ({ double t32067 = ({ double t32065 = (num(on14_19915) * ((equal(kind3_19910, TX(1805)) && !truthy(({ const Value t32064 = stay_19874; !truthy(t32064) ? t32064 : Value(less(z_19909, Value((num(Z7_19914) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t32065 * std::exp((-Jpow(((num(X_19908) - num(x_19912)) / num(half6_19913)), 4.0)))); }); (t32067 * num((truthy(stay_19874) ? Value(1.0) : ({ const Value t32066[] = {z_19909, Value((num(Z7_19914) * 0.22)), Value((num(Z7_19914) * 0.42))}; call(G.ease_267, undefined, t32066, uint32_t(3)); })))); }))); }));
}
return k_19911;
}
// wake7 74430
Value f1988(Value r4_19918, Value H7_19868, bool begun_19878, bool swift_19887, Value a2_19869, Value stay_19874, Value STILL2_19877, Value da_19876, Value dz_19861) { Globals& G = *now_; 
bool alive2_19919 = ({ Value t32070 = ({ Value t32069 = get(H7_19868, NM(1015), SITE(20660)); element(t32069, get(r4_19918, NM(1283), SITE(20661))); }); less(t32070, Value((num(get(H7_19868, NM(639), SITE(20662))) - 2.0)), 3); });
if (!(begun_19878 || ((swift_19887 && less(element(a2_19869, get(r4_19918, NM(83), SITE(20663))), Value(0.015), 1)) && !alive2_19919))) {
return undefined;
}
Value p_19920 = get(f1984(r4_19918, MISSING, stay_19874, STILL2_19877, da_19876, dz_19861, H7_19868), NM(124), SITE(20664));
if ((less(p_19920, Value(0.72), 1) || less(p_19920, Value(0.12), 0))) {
{
(void)({ Value t32076 = get(H7_19868, NM(1304), SITE(20669)); Value t32077 = get(r4_19918, NM(1283), SITE(20670)); ({ const double t32075 = (num(({ Value t32074 = add(({ const Value t32072 = ({ Value t32071 = get(H7_19868, NM(1304), SITE(20665)); element(t32071, get(r4_19918, NM(1283), SITE(20666))); }); truthy(t32072) ? t32072 : Value(0.0); }), Value(1.2)); add(t32074, Value((0.1 * num(({ const Value t32073[] = {get(H7_19868, NM(492), SITE(20667)), Value(3151.0), get(r4_19918, NM(1283), SITE(20668))}; call(G.hash_268, undefined, t32073, uint32_t(3)); }))))); })) - num(p_19920)); put(t32076, t32077, Value(t32075)); t32075; }); });
(void)({ const Value t32078 = get(stay_19874, NM(855), SITE(20671)); ({ const Value t32079[] = {Value(({ double t32080 = (num(get(r4_19918, NM(1283), SITE(20672))) * 4.0); (t32080 + double(i32(num(get(f1984(r4_19918, MISSING, stay_19874, STILL2_19877, da_19876, dz_19861, H7_19868), NM(126), SITE(20673)))) & i32(3.0))); }))}; invoke(t32078, NM(115), SITE(20674), t32079, uint32_t(1)); }); });
}
}
return undefined;
}
// at19 79052
Value f2083(Value X_20668, Value v_20669, Value PX_20543, Value z_20549, Value m3_20550, Value PY_20544, Value world_20545) { 
return listed({({ const Value t33552[] = {X_20668, z_20549}; call(PX_20543, undefined, t33552, uint32_t(2)); }), Value(({ Value t33553 = f2065(X_20668, PY_20544, world_20545, z_20549); (num(t33553) - (num(v_20669) * num(m3_20550))); }))});
}
// function 79077
Value w2087(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_20560 = c.fn->held_()[0]; const Value S44_20688 = c.fn->held_()[1];  Value X_20697 = c[0]; Value t_20698 = c[1]; Value i_20699 = c[2]; 
double r4_20700 = (0.06 + (0.32 * Jpow(num(({ const Value t33581[] = {sd_20560, Value(1042.0), i_20699}; call(G.hash_268, undefined, t33581, uint32_t(3)); })), 3.0)));
(void)({ const Value t33582 = S44_20688; ({ const Value t33583[] = {listed({X_20697, Value((0.3 + ({ double t33585 = (num(t_20698) - 1.0); (t33585 * num(({ const Value t33584[] = {sd_20560, Value(1043.0), i_20699}; call(G.hash_268, undefined, t33584, uint32_t(3)); }))); }))), Value(r4_20700), add(i_20699, Value(7000000.0))})}; invoke(t33582, NM(2), SITE(21565), t33583, uint32_t(1)); }); });
return undefined;
}
// function 79737
Value w2127(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_21006 = c.fn->held_()[0]; const double s0_21007 = num(c.fn->held_()[1]); const Value c2_20929 = c.fn->held_()[2]; const Value PX_20930 = c.fn->held_()[3]; const Value PY_20931 = c.fn->held_()[4]; const Value H7_20939 = c.fn->held_()[5];  const Value t34086 = listOf(c[0]); Value x_21008 = element(t34086, 0.0); Value o_21009 = element(t34086, 1.0); Value i_21010 = c[1]; 
Value X_21011 = add(x_21008, Value((({ double t34088 = (num(x_21008) - num(get(m3_21006, NM(60), SITE(21974)))); (t34088 < (({ Value t34087 = get(m3_21006, NM(129), SITE(21975)); (num(t34087) - num(get(m3_21006, NM(60), SITE(21976)))); }) / 2.0)); }) ? (-s0_21007) : s0_21007))); Value z_21012 = add(Value(G.OURS_289), o_21009);
(void)({ const Value t34089 = c2_20929; const Value t34090 = element(t34089, (truthy(i_21010) ? TX(257) : TX(258))); ({ const Value t34091[] = {({ const Value t34092[] = {X_21011, z_21012}; call(PX_20930, undefined, t34092, uint32_t(2)); }), ({ const Value t34093[] = {({ const Value t34094[] = {X_21011}; call(H7_20939, undefined, t34094, uint32_t(1)); }), z_21012}; call(PY_20931, undefined, t34093, uint32_t(2)); })}; call(t34090, t34089, t34091, uint32_t(2)); }); });
return undefined;
}
// ends4 79854
double f2141(Value X_21112, double w_21113, Value t_21080) { 
return Jmin(1.0, Jmax(0.0, (({ double t34257 = (num(X_21112) - num(get(t_21080, NM(60), SITE(22071)))); Jmin(t34257, (num(get(t_21080, NM(129), SITE(22072))) - num(X_21112))); }) / w_21113)));
}
// toned2 82436
Value f2279(Value q2_22488) { 
return ({ const Value t37640 = q2_22488; ({ const Value t37641[] = {Value(function(w2280, "", 2, {q2_22488}, 2))}; invoke(t37640, NM(16), SITE(24123), t37641, uint32_t(1)); }); });
}
// end2 82897
Value f2291(Value i_22545, double to2_22546, bool back7_22547, Value k2_22539, double m3_22527, Box* c2_22019, Value world_22021, Box* X0_22155, double dX_22154, Box* PX_22055, Value za_22525, Box* PY_22056, Box* carX_22050, Box* s2_22042, Box* f3_22040, Box* dz_22032, Value P15_22158, Value V5_22159, Box* yh_22052, Box* H0_22049, Value way4_22520, Value zc_22526) { Globals& G = *now_; 
if (!truthy(k2_22539)) {
return undefined;
}
Value A_3_22548 = f2289(i_22545, k2_22539, PX_22055, X0_22155, dX_22154, za_22525, PY_22056, m3_22527, carX_22050, s2_22042, f3_22040, dz_22032, P15_22158, V5_22159, yh_22052, H0_22049, way4_22520, world_22021); Value B_2_22549 = f2290(i_22545, k2_22539, PX_22055, X0_22155, dX_22154, zc_22526, way4_22520, m3_22527, PY_22056, carX_22050, s2_22042, f3_22040, dz_22032, world_22021, P15_22158, V5_22159, yh_22052, H0_22049); double L__22550 = ({ double t37769 = ({ Value t37767 = element(B_2_22549, 0.0); (num(t37767) - num(element(A_3_22548, 0.0))); }); Jhypot(t37769, ({ Value t37768 = element(B_2_22549, 1.0); (num(t37768) - num(element(A_3_22548, 1.0))); })); }); double g_22551 = (1.5 * m3_22527); double N_e_22552 = Jmin(40.0, std::ceil((L__22550 / g_22551)));
{ double e_22553 = 1.0;
for (; (e_22553 < N_e_22552); (e_22553 = (e_22553 + 1.0))) {
{
double j_22554 = (back7_22547 ? (N_e_22552 - e_22553) : e_22553); double v2_22555 = ((j_22554 * g_22551) / L__22550);
(void)({ const Value t37771 = c2_22019->v; ({ const Value t37772[] = {({ Value t37778 = ({ const Value t37773[] = {element(A_3_22548, 0.0), element(B_2_22549, 0.0), Value(v2_22555)}; call(G.mix3_265, undefined, t37773, uint32_t(3)); }); add(t37778, Value(({ double t37777 = ((((to2_22546 * num(k2_22539)) * m3_22527) * 0.8) * Jmin(Jmin(1.0, ((L__22550 / g_22551) - j_22554)), (40.0 - j_22554))); (t37777 * Jmax(0.0, ({ double t37776 = (0.9 + (1.4 * num(({ const Value t37774[] = {get(world_22021, NM(492), SITE(24207)), Value(1766.0), Value(((j_22554 / 2.1) + (90.0 * Jround((num(add(X0_22155->v, Value((num(i_22545) * dX_22154)))) / dX_22154)))))}; call(G.noise_269, undefined, t37774, uint32_t(3)); })))); (t37776 + (1.1 * (num(({ const Value t37775[] = {get(world_22021, NM(492), SITE(24208)), Value(1767.0), Value((j_22554 + (64.0 * Jround((num(add(X0_22155->v, Value((num(i_22545) * dX_22154)))) / dX_22154)))))}; call(G.hash_268, undefined, t37775, uint32_t(3)); })) - 0.5))); }))); }))); }), ({ const Value t37779[] = {element(A_3_22548, 1.0), element(B_2_22549, 1.0), Value(v2_22555)}; call(G.mix3_265, undefined, t37779, uint32_t(3)); })}; invoke(t37771, NM(276), SITE(24209), t37772, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 83097
Value w2308(const Call& c) { (void)c;   const double lit8_22650 = num(c.fn->held_()[0]);  Value v2_22723 = c[0]; 
return Value((num(v2_22723) * lit8_22650));
}
// in_ 83539
Value f2351(double u_23052, Value at__23018, Value n3_22996, Value E2_23005, Box* land2_22037, Value b_23001, double turn9_23009, Box* f3_22040, Box* dz_22032, Box* WX_22078, Value FRONT4_22169) { Globals& G = *now_; 
Value p__23053 = f2350(Value(u_23052), n3_22996, E2_23005, land2_22037, b_23001, turn9_23009, f3_22040, dz_22032, WX_22078, FRONT4_22169);
return ({ const Value t38783 = p__23053; !truthy(t38783) ? t38783 : ({ const Value t38781 = get(G.ROCK_2626, NM(117), SITE(24658)); ({ const Value t38782[] = {Value(function(w2352, "", 1, {p__23053}, 2))}; invoke(t38781, NM(73), SITE(24659), t38782, uint32_t(1)); }); }); });
}
// r4 83829
Value f2378(double e_23237, Value world_22021, Box* q2_23222, Value zz_23216) { Globals& G = *now_; 
return ({ const Value t39259[] = {get(world_22021, NM(492), SITE(24955)), Value((786.0 + e_23237)), q2_23222->v, zz_23216}; call(G.hash_268, undefined, t39259, uint32_t(4)); });
}
// grow3 83874
Value f2384(Value i_23269, Value world_22021, Value n3_23251, Value slot_23253, Value z_23252, Box* RG_22033, bool close3_23258, Box* land2_22037, Box* blocked_22177, Box* tunnels_22173, Box* stations_22174) { Globals& G = *now_; 
Value r4_23270 = ({ const Value t39455[] = {get(world_22021, NM(492), SITE(25081)), add(Value(500.0), n3_23251), i_23269}; call(G.hash_268, undefined, t39455, uint32_t(3)); }); double X_23271 = (num(add(i_23269, Value((0.8 * num(({ const Value t39456[] = {get(world_22021, NM(492), SITE(25082)), add(Value(520.0), n3_23251), i_23269}; call(G.hash_268, undefined, t39456, uint32_t(3)); })))))) * num(slot_23253)); double grove_23272 = ({ double t39459 = (num(({ const Value t39457[] = {get(world_22021, NM(492), SITE(25083)), Value(540.0), Value(((X_23271 / 420.0) + (num(n3_23251) * 7.3)))}; call(G.noise_269, undefined, t39457, uint32_t(3)); })) * 0.5); (t39459 + (num(({ const Value t39458[] = {get(world_22021, NM(492), SITE(25084)), Value(541.0), Value(((X_23271 / 90.0) + (num(n3_23251) * 3.1)))}; call(G.noise_269, undefined, t39458, uint32_t(3)); })) * 0.3)); });
if (less(r4_23270, Value(0.99), 1)) {
return null;
}
bool deep5_23273 = (less(z_23252, Value(300.0), 0) && ({ double t39460 = (num(z_23252) - 36.0); less(Value(t39460), f833(world_22021, Value(X_23271), Value((-1.0))), 1); })); const Value t39463 = listOf(({ const Value t39461 = world_22021; ({ const Value t39462[] = {Value(X_23271)}; invoke(t39461, NM(684), SITE(25085), t39462, uint32_t(1)); }); })); Value ka_23274 = element(t39463, 0.0); Value kb_23275 = element(t39463, 1.0); Value t_23276 = element(t39463, 2.0); Value mixd_23277 = (truthy(({ const Value t39465 = get(element(RG_22033->v, ka_23274), NM(744), SITE(25086)); truthy(t39465) ? t39465 : get(element(RG_22033->v, kb_23275), NM(744), SITE(25087)); })) ? Value((num(({ const Value t39464[] = {t_23276, Value(0.35), Value(0.5)}; call(G.ease_267, undefined, t39464, uint32_t(3)); })) * 0.5)) : t_23276); Value kind3_23278 = (less(({ const Value t39466[] = {get(world_22021, NM(492), SITE(25088)), add(Value(560.0), n3_23251), i_23269}; call(G.hash_268, undefined, t39466, uint32_t(3)); }), mixd_23277, 0) ? kb_23275 : ka_23274);
Value lush_23279 = ({ const bool t39467 = (equal(get(get(world_22021, NM(104), SITE(25089)), NM(80), SITE(25090)), TX(493)) && less(z_23252, Value(700.0), 0)); !t39467 ? Value(t39467) : f2375(X_23271, z_23252, land2_22037); });
Value p_23280 = ({ const Value t39468[] = {get(element(RG_22033->v, ka_23274), NM(552), SITE(25091)), get(element(RG_22033->v, kb_23275), NM(552), SITE(25092)), t_23276}; call(G.mix3_265, undefined, t39468, uint32_t(3)); });
(void)(p_23280 = Value(({ Value t39473 = ({ const Value t39469[] = {({ Value t39470 = p_23280; add(t39470, Value((grove_23272 * (truthy(get(element(RG_22033->v, kind3_23278), NM(744), SITE(25093))) ? 0.25 : (less(p_23280, Value(0.5), 0) ? 0.9 : 0.75))))); })}; call(G.clamp4_264, undefined, t39469, uint32_t(1)); }); (num(t39473) * (close3_23258 ? (less(z_23252, Value(60.0), 0) ? 0.4 : (0.62 + (0.38 * num(({ const Value t39471 = get(element(RG_22033->v, kind3_23278), NM(1106), SITE(25094)); truthy(t39471) ? t39471 : Value(0.0); }))))) : (truthy(({ const bool t39472 = less(z_23252, Value(200.0), 1); !t39472 ? Value(t39472) : get(element(RG_22033->v, kind3_23278), NM(1545), SITE(25095)); })) ? 0.55 : 1.0))); })));
if (truthy(({ const bool t39474 = deep5_23273; t39474 ? Value(t39474) : lush_23279; }))) {
(void)(p_23280 = Value(0.97));
}
Value wide4_23281 = ({ const Value t39475 = land2_22037->v; ({ const Value t39476[] = {Value(X_23271), z_23252}; invoke(t39475, NM(137), SITE(25096), t39476, uint32_t(2)); }); });
if (less(r4_23270, Value(({ Value t39477 = p_23280; (num(t39477) * num(((deep5_23273 && less(wide4_23281, Value(0.4), 1)) ? Value(1.0) : wide4_23281))); })), 1)) {
return null;
}
if (truthy(({ const Value t39481 = ({ const bool t39480 = less(z_23252, add(f2615(Value(X_23271), world_22021), Value(3.0)), 0); t39480 ? Value(t39480) : ({ const Value t39478 = get(land2_22037->v, NM(615), SITE(25097)); ({ const Value t39479[] = {Value(X_23271), z_23252}; invoke(t39478, NM(754), SITE(25098), t39479, uint32_t(2)); }); }); }); truthy(t39481) ? t39481 : f2373(X_23271, z_23252, land2_22037); }))) {
return null;
}
Value high4_23282 = Value(false);
Value H7_23283 = element(({ const Value t39482 = land2_22037->v; ({ const Value t39483[] = {Value(X_23271), z_23252, add(Value(700.0), n3_23251)}; invoke(t39482, NM(42), SITE(25099), t39483, uint32_t(3)); }); }), 0.0);
if (truthy(({ const Value t39502 = ({ const Value t39496 = ({ const Value t39493 = ({ const Value t39485 = ({ const Value t39484 = get(element(RG_22033->v, ka_23274), NM(724), SITE(25100)); truthy(t39484) ? t39484 : get(element(RG_22033->v, kb_23275), NM(724), SITE(25101)); }); !truthy(t39485) ? t39485 : Value(less(H7_23283, Value((truthy(get(element(RG_22033->v, kind3_23278), NM(1408), SITE(25102))) ? 0.8 : 4.0)), 0)); }); truthy(t39493) ? t39493 : ({ const Value t39492 = ({ Value t39487; t39487 = ({ const Value t39489 = ({ const Value t39488 = get(element(RG_22033->v, ka_23274), NM(701), SITE(25103)); truthy(t39488) ? t39488 : get(element(RG_22033->v, kb_23275), NM(701), SITE(25104)); }); if (t39489.none()) goto L39486; get(t39489, NM(702), SITE(25105)); }); L39486: t39487; }); !truthy(t39492) ? t39492 : Value(less(H7_23283, ({ Value t39491 = get(({ const Value t39490 = get(element(RG_22033->v, ka_23274), NM(701), SITE(25106)); truthy(t39490) ? t39490 : get(element(RG_22033->v, kb_23275), NM(701), SITE(25107)); }), NM(702), SITE(25108)); add(t39491, Value((truthy(get(element(RG_22033->v, kind3_23278), NM(1408), SITE(25109))) ? 0.6 : 1.0))); }), 0)); }); }); truthy(t39496) ? t39496 : ({ const Value t39495 = ({ const Value t39494 = get(element(RG_22033->v, kind3_23278), NM(530), SITE(25110)); !truthy(t39494) ? t39494 : Value(less(z_23252, element(get(element(RG_22033->v, kind3_23278), NM(530), SITE(25111)), 0.0), 3)); }); !truthy(t39495) ? t39495 : Value(less(z_23252, element(get(element(RG_22033->v, kind3_23278), NM(530), SITE(25112)), 1.0), 2)); }); }); truthy(t39502) ? t39502 : ({ const Value t39501 = ({ const Value t39499 = get(element(RG_22033->v, kind3_23278), NM(1546), SITE(25113)); !truthy(t39499) ? t39499 : Value(less(H7_23283, ({ Value t39498 = get(element(RG_22033->v, kind3_23278), NM(1546), SITE(25114)); add(t39498, Value((90.0 * num(({ const Value t39497[] = {get(world_22021, NM(492), SITE(25115)), Value(546.0), Value((X_23271 / 260.0))}; call(G.noise_269, undefined, t39497, uint32_t(3)); }))))); }), 1)); }); !truthy(t39501) ? t39501 : Value(!truthy((high4_23282 = ({ const Value t39500 = get(element(RG_22033->v, kind3_23278), NM(1547), SITE(25116)); !truthy(t39500) ? t39500 : Value(less(r4_23270, Value(0.22), 0)); })))); }); }))) {
return null;
}
if ((((!truthy(high4_23282) && !truthy(get(element(RG_22033->v, kind3_23278), NM(1546), SITE(25117)))) && less(H7_23283, Value(1850.0), 1)) && ({ Value t39505 = ({ const Value t39503[] = {get(world_22021, NM(492), SITE(25118)), Value(581.0), i_23269}; call(G.hash_268, undefined, t39503, uint32_t(3)); }); less(t39505, ({ const Value t39504[] = {H7_23283, Value(1800.0), Value(2150.0)}; call(G.ease_267, undefined, t39504, uint32_t(3)); }), 0); }))) {
return null;
}
if (((less(({ const Value t39506 = land2_22037->v; ({ const Value t39507[] = {Value(X_23271), z_23252}; invoke(t39506, NM(599), SITE(25119), t39507, uint32_t(2)); }); }), Value(3.0), 1) && less(z_23252, Value(300.0), 0)) && !truthy(lush_23279))) {
return null;
}
if (truthy(({ const bool t39509 = less(z_23252, Value(62.0), 0); !t39509 ? Value(t39509) : ({ const Value t39508 = get(element(RG_22033->v, ka_23274), NM(487), SITE(25120)); truthy(t39508) ? t39508 : get(element(RG_22033->v, kb_23275), NM(487), SITE(25121)); }); }))) {
return null;
}
if (truthy(({ const bool t39513 = less(z_23252, Value(130.0), 0); !t39513 ? Value(t39513) : ({ const bool t39512 = f2628(Value(X_23271), tunnels_22173, stations_22174); t39512 ? Value(t39512) : lengthOf(({ const Value t39510 = world_22021; ({ const Value t39511[] = {Value((X_23271 - 6.0)), Value((X_23271 + 6.0)), TX(644)}; invoke(t39510, NM(100), SITE(25122), t39511, uint32_t(3)); }); }), SITE(25123)); }); }))) {
return null;
}
Value name3_23284 = (truthy(high4_23282) ? listed({TX(542), Value(0.6), Value(2.4)}) : (truthy(lush_23279) ? (less(({ const Value t39514[] = {get(world_22021, NM(492), SITE(25124)), add(Value(585.0), n3_23251), i_23269}; call(G.hash_268, undefined, t39514, uint32_t(3)); }), Value(0.55), 0) ? listed({TX(1980), Value(7.0), Value(12.0)}) : listed({TX(1981), Value(8.0), Value(13.0)})) : ({ const Value t39515 = element(RG_22033->v, kind3_23278); ({ const Value t39516[] = {Value((num(({ const Value t39517[] = {get(world_22021, NM(492), SITE(25125)), add(Value(585.0), n3_23251), i_23269}; call(G.hash_268, undefined, t39517, uint32_t(3)); })) * (deep5_23273 ? 0.8 : 1.0))), (truthy(get(element(RG_22033->v, kind3_23278), NM(744), SITE(25127))) ? ({ const Value t39518[] = {get(world_22021, NM(492), SITE(25126)), Value(545.0), Value((X_23271 / 70000.0))}; call(G.noise_269, undefined, t39518, uint32_t(3)); }) : Value(0.0)), H7_23283}; invoke(t39515, NM(1105), SITE(25128), t39516, uint32_t(3)); }); }))); const Value t39519 = listOf(name3_23284); Value name_23285 = element(t39519, 0.0); Value lo_23286 = element(t39519, 1.0); Value hi__23287 = element(t39519, 2.0);
return made(SHAPE(470), {Value(X_23271), H7_23283, name_23285, Value(({ double t39524 = ({ Value t39523 = ({ const Value t39520[] = {lo_23286, hi__23287, ({ const Value t39521[] = {get(world_22021, NM(492), SITE(25129)), Value(595.0), i_23269}; call(G.hash_268, undefined, t39521, uint32_t(3)); })}; call(G.mix3_265, undefined, t39520, uint32_t(3)); }); (num(t39523) * ((close3_23258 && !truthy(({ const bool t39522 = deep5_23273; !t39522 ? Value(t39522) : get(element(RG_22033->v, kind3_23278), NM(1109), SITE(25130)); }))) ? 0.72 : 1.0)); }); (t39524 * ((less(H7_23283, Value(1500.0), 1) && !equal(name_23285, TX(542))) ? 0.7 : 1.0)); })), Value(((deep5_23273 && less(n3_23251, Value((num(lengthOf(G.Z3_2624, SITE(25131))) - 1.0)), 0)) && ({ double t39526 = (num(({ Value t39525 = G.Z3_2624; element(t39525, add(n3_23251, Value(1.0))); })) - 38.0); less(Value(t39526), f833(world_22021, Value(X_23271), Value((-1.0))), 1); }))), ({ const Value t39527[] = {get(world_22021, NM(492), SITE(25132)), Value(590.0), i_23269}; call(G.hash_268, undefined, t39527, uint32_t(3)); }), Value(double(i32((num(({ const Value t39528[] = {get(world_22021, NM(492), SITE(25133)), Value(596.0), i_23269}; call(G.hash_268, undefined, t39528, uint32_t(3)); })) * 3.0)) | i32(0.0))), Value(0.0), H7_23283});
}
Value w2384(const Call& c) { (void)c; const Value world_22021 = c.fn->held_()[0]; const Value n3_23251 = c.fn->held_()[1]; const Value slot_23253 = c.fn->held_()[2]; const Value z_23252 = c.fn->held_()[3]; Box* RG_22033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const bool close3_23258 = truthy(c.fn->held_()[5]); Box* land2_22037 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* blocked_22177 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* tunnels_22173 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stations_22174 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f2384(c[0], world_22021, n3_23251, slot_23253, z_23252, RG_22033, close3_23258, land2_22037, blocked_22177, tunnels_22173, stations_22174)); }
// r4 84215
Value f2416(Value n3_23513, Value a2_23514, Value i_23496) { Globals& G = *now_; if (missing(a2_23514)) a2_23514 = Value(0.0); 
return ({ const Value t40419[] = {get(i_23496, NM(492), SITE(25646)), n3_23513, a2_23514}; call(G.hash_268, undefined, t40419, uint32_t(3)); });
}
Value w2416(const Call& c) { (void)c; const Value i_23496 = c.fn->held_()[0]; return Value(f2416(c[0], c[1], i_23496)); }
// fits3 84699
bool f2430(double X_23662, Value z_23663, Value what_23664, bool far8_23665, Value RR_23666, Value world_22021, Box* land2_22037, Value rill_22101, Box* seaNow_22145) { 
return (!truthy(({ const Value t40518 = ({ const bool t40510 = less(z_23663, Value(45.0), 1); !t40510 ? Value(t40510) : (truthy(({ Value t40507; t40507 = ({ const Value t40508 = get(get(world_22021, NM(104), SITE(25680)), NM(1552), SITE(25681)); if (t40508.none()) goto L40506; ({ const Value t40509[] = {what_23664}; invoke(t40508, NM(84), SITE(25682), t40509, uint32_t(1)); }); }); L40506: t40507; })) ? Value(({ Value t40483 = ({ const Value t40480 = land2_22037->v; ({ const Value t40481[] = {Value(X_23662), z_23663}; invoke(t40480, NM(81), SITE(25670), t40481, uint32_t(2)); }); }); less(t40483, Value((num(({ const Value t40482 = rill_22101; truthy(t40482) ? t40482 : Value(0.0); })) - 0.3)), 1); })) : (truthy(({ Value t40503; t40503 = ({ const Value t40504 = get(get(world_22021, NM(104), SITE(25677)), NM(1551), SITE(25678)); if (t40504.none()) goto L40502; ({ const Value t40505[] = {what_23664}; invoke(t40504, NM(84), SITE(25679), t40505, uint32_t(1)); }); }); L40502: t40503; })) ? Value(({ Value t40487 = ({ const Value t40484 = land2_22037->v; ({ const Value t40485[] = {Value(X_23662), z_23663}; invoke(t40484, NM(81), SITE(25671), t40485, uint32_t(2)); }); }); less(t40487, add(({ const Value t40486 = rill_22101; truthy(t40486) ? t40486 : Value(0.0); }), Value(0.25)), 0); })) : ({ const Value t40501 = ({ const Value t40498 = ({ const Value t40495 = ({ const Value t40490 = seaNow_22145->v; !truthy(t40490) ? t40490 : Value(less(({ const Value t40488 = land2_22037->v; ({ const Value t40489[] = {Value(X_23662), z_23663}; invoke(t40488, NM(81), SITE(25672), t40489, uint32_t(2)); }); }), Value(1.5), 0)); }); truthy(t40495) ? t40495 : ({ const Value t40494 = rill_22101; !truthy(t40494) ? t40494 : Value(({ Value t40493 = ({ const Value t40491 = land2_22037->v; ({ const Value t40492[] = {Value(X_23662), z_23663}; invoke(t40491, NM(81), SITE(25673), t40492, uint32_t(2)); }); }); less(t40493, add(rill_22101, Value(1.0)), 0); })); }); }); truthy(t40498) ? t40498 : Value(less(({ const Value t40496 = land2_22037->v; ({ const Value t40497[] = {Value(X_23662), z_23663}; invoke(t40496, NM(599), SITE(25674), t40497, uint32_t(2)); }); }), Value(2.0), 1)); }); truthy(t40501) ? t40501 : ({ const Value t40499 = get(land2_22037->v, NM(615), SITE(25675)); ({ const Value t40500[] = {Value(X_23662), z_23663}; invoke(t40499, NM(754), SITE(25676), t40500, uint32_t(2)); }); }); }))); }); truthy(t40518) ? t40518 : ({ const Value t40517 = get(RR_23666, NM(90), SITE(25683)); !truthy(t40517) ? t40517 : Value((truthy(({ const Value t40515 = what_23664; ({ const Value t40516[] = {TX(648)}; invoke(t40515, NM(201), SITE(25686), t40516, uint32_t(1)); }); })) ? less(({ const Value t40511 = land2_22037->v; ({ const Value t40512[] = {Value(X_23662)}; invoke(t40511, NM(90), SITE(25684), t40512, uint32_t(1)); }); }), Value(0.97), 0) : (equal(what_23664, TX(1998)) && less(({ const Value t40513 = land2_22037->v; ({ const Value t40514[] = {Value(X_23662)}; invoke(t40513, NM(90), SITE(25685), t40514, uint32_t(1)); }); }), Value(0.03), 1)))); }); })) && !(((less(z_23663, Value(52.0), 1) && far8_23665) && !truthy(({ Value t40520; t40520 = ({ const Value t40521 = get(get(world_22021, NM(104), SITE(25687)), NM(1552), SITE(25688)); if (t40521.none()) goto L40519; ({ const Value t40522[] = {what_23664}; invoke(t40521, NM(84), SITE(25689), t40522, uint32_t(1)); }); }); L40519: t40520; }))) && f2429(X_23662, z_23663, world_22021, land2_22037)));
}
// function 85759
Value w2517(const Call& c) { (void)c;   Box* X_24226 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24232 = c[0]; 
return Value((equal(get(q2_24232, NM(83), SITE(26646)), TX(492)) && (std::fabs(({ Value t42114 = get(q2_24232, NM(103), SITE(26647)); (num(t42114) - num(X_24226->v)); })) < 14.0)));
}
// part_ 82699
Value f2654(Value k2_24938, Value way4_24939, double u2_24929, double q2_24930) { Globals& G = *now_; 
double u_24940 = (u2_24929 + (num(k2_24938) * q2_24930)); double m3_24941 = Jround(u_24940);
return ({ const Value t43464[] = {Value(((less(way4_24939, Value(0.0), 1) ? ((u_24940 - m3_24941) + 0.5) : ((m3_24941 + 0.5) - u_24940)) / q2_24930)), Value(0.001), Value(1.0)}; call(G.clamp4_264, undefined, t43464, uint32_t(3)); });
}
// on2 89573
Value f2757(Value K2_25498, Value o_25499, Value z_25500, Value H7_25501, double n3_25502, Value draw5_25503) { 
const Value t44405 = K2_25498; needObject(t44405); Value c2_25504 = get(t44405, NM(186), SITE(28167)); Value L5_25505 = get(t44405, NM(207), SITE(28168)); Value l_25506 = ({ Value t44407 = get(o_25499, NM(152), SITE(28169)); Value t44408 = ({ const Value t44406 = get(o_25499, NM(148), SITE(28170)); truthy(t44406) ? t44406 : TX(2); }); Value t44409 = get(o_25499, NM(103), SITE(28171)); f854(t44407, t44408, t44409, get(o_25499, NM(370), SITE(28172)), H7_25501); }); Value p_25507 = element(l_25506, n3_25502);
if (!truthy(p_25507)) {
return undefined;
}
double m3_25508 = ({ Value t44410 = get(K2_25498, NM(116), SITE(28173)); (num(t44410) / num(add(z_25500, get(K2_25498, NM(587), SITE(28174))))); }); Value dim15_25509 = Value(function(w2758, "dim15", 1, {K2_25498, L5_25505}, 2));
(void)({ const Value t44411 = c2_25504; invoke(t44411, NM(35), SITE(28175), nullptr, uint32_t(0)); });
(void)({ const Value t44412 = c2_25504; ({ const Value t44413[] = {({ const Value t44414 = K2_25498; ({ const Value t44415[] = {get(p_25507, NM(477), SITE(28176)), z_25500}; invoke(t44414, NM(592), SITE(28177), t44415, uint32_t(2)); }); }), ({ const Value t44416 = K2_25498; ({ const Value t44417[] = {get(p_25507, NM(140), SITE(28178)), z_25500}; invoke(t44416, NM(593), SITE(28179), t44417, uint32_t(2)); }); })}; invoke(t44412, NM(187), SITE(28180), t44413, uint32_t(2)); }); });
(void)({ const Value t44418 = c2_25504; ({ const Value t44419[] = {Value((-num(get(p_25507, NM(60), SITE(28181)))))}; invoke(t44418, NM(279), SITE(28182), t44419, uint32_t(1)); }); });
(void)({ const Value t44420 = c2_25504; ({ const Value t44421[] = {Value((num(get(o_25499, NM(370), SITE(28183))) * m3_25508)), Value((-m3_25508))}; invoke(t44420, NM(188), SITE(28184), t44421, uint32_t(2)); }); });
(void)({ const Value t44422 = TX(225); set(c2_25504, NM(303), t44422, SITE(28185)); t44422; });
(void)({ const Value t44425 = ({ const Value t44423 = K2_25498; ({ const Value t44424[] = {get(K2_25498, NM(49), SITE(28186)), Value(0.8)}; invoke(t44423, NM(555), SITE(28187), t44424, uint32_t(2)); }); }); set(c2_25504, NM(289), t44425, SITE(28188)); t44425; });
(void)({ const double t44426 = (0.9 / m3_25508); set(c2_25504, NM(290), Value(t44426), SITE(28189)); t44426; });
(void)({ const Value t44427[] = {c2_25504, dim15_25509, (truthy(n3_25502) ? element(get(get(element(l_25506, 0.0), NM(806), SITE(28190)), NM(418), SITE(28191)), 0.0) : Value(0.0)), get(p_25507, NM(806), SITE(28192))}; call(draw5_25503, undefined, t44427, uint32_t(4)); });
(void)({ const Value t44428 = c2_25504; invoke(t44428, NM(40), SITE(28193), nullptr, uint32_t(0)); });
return undefined;
}
// function 89881
Value w2768(const Call& c) { (void)c;   const Value c2_25525 = c.fn->held_()[0];  Value p_25553 = c[0]; Value i_25554 = c[1]; 
return ({ const Value t44585 = c2_25525; const Value t44586 = element(t44585, (truthy(i_25554) ? TX(257) : TX(258))); ({ const Value t44587[] = {element(p_25553, 0.0), element(p_25553, 1.0)}; call(t44586, t44585, t44587, uint32_t(2)); }); });
}
// function 91572
Value w2825(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25959 = c.fn->held_()[0]; const Value x02_25951 = c.fn->held_()[1]; const Value SP_25953 = c.fn->held_()[2]; const Value Y_25954 = c.fn->held_()[3]; const Value K2_25947 = c.fn->held_()[4]; const Value bands_25956 = c.fn->held_()[5]; const Value z_25948 = c.fn->held_()[6]; const double wave2_25958 = num(c.fn->held_()[7]); const double m3_25963 = num(c.fn->held_()[8]); const Value sd_25961 = c.fn->held_()[9]; const Value i0_25949 = c.fn->held_()[10]; const Value dx_25952 = c.fn->held_()[11]; const Value css12_25960 = c.fn->held_()[12]; const double al_25957 = num(c.fn->held_()[13]);  Value a2_25965 = c[0]; Value b_25966 = c[1]; 
(void)({ const Value t45406 = c2_25959; invoke(t45406, NM(35), SITE(28770), nullptr, uint32_t(0)); });
(void)({ const Value t45407 = c2_25959; invoke(t45407, NM(119), SITE(28771), nullptr, uint32_t(0)); });
(void)({ const Value t45408 = c2_25959; ({ const Value t45409[] = {add(x02_25951, Value((num(a2_25965) * num(SP_25953)))), element(Y_25954, a2_25965)}; invoke(t45408, NM(326), SITE(28772), t45409, uint32_t(2)); }); });
{ Value i_25967 = add(a2_25965, Value(1.0));
for (; less(i_25967, b_25966, 2); (i_25967 = Value((num(i_25967) + 1.0)))) {
(void)({ const Value t45411 = c2_25959; ({ const Value t45412[] = {add(x02_25951, Value((num(i_25967) * num(SP_25953)))), element(Y_25954, i_25967)}; invoke(t45411, NM(276), SITE(28773), t45412, uint32_t(2)); }); });
} }
(void)({ const Value t45413 = c2_25959; ({ const Value t45414[] = {add(x02_25951, Value((num(b_25966) * num(SP_25953)))), add(get(K2_25947, NM(591), SITE(28774)), Value(4.0))}; invoke(t45413, NM(276), SITE(28775), t45414, uint32_t(2)); }); });
(void)({ const Value t45415 = c2_25959; ({ const Value t45416[] = {add(x02_25951, Value((num(a2_25965) * num(SP_25953)))), add(get(K2_25947, NM(591), SITE(28776)), Value(4.0))}; invoke(t45415, NM(276), SITE(28777), t45416, uint32_t(2)); }); });
(void)({ const Value t45417 = c2_25959; invoke(t45417, NM(277), SITE(28778), nullptr, uint32_t(0)); });
(void)({ const Value t45418 = c2_25959; invoke(t45418, NM(121), SITE(28779), nullptr, uint32_t(0)); });
for (Walk t45419(bands_25956); t45419.next();) { const Value t45420 = listOf(t45419.now()); Value h0_25968 = element(t45420, 0.0); Value h1_25969 = element(t45420, 1.0); Value q2_25970 = element(t45420, 2.0); Value key7_25971 = element(t45420, 3.0);
{
Value y02_25972 = ({ const Value t45421 = K2_25947; ({ const Value t45422[] = {h0_25968, z_25948}; invoke(t45421, NM(593), SITE(28780), t45422, uint32_t(2)); }); }); Value y12_25973 = ({ const Value t45423 = K2_25947; ({ const Value t45424[] = {h1_25969, z_25948}; invoke(t45423, NM(593), SITE(28781), t45424, uint32_t(2)); }); });
if (((((num(y02_25972) - num(y12_25973)) < 0.5) || less(y12_25973, get(K2_25947, NM(591), SITE(28782)), 1)) || less(y02_25972, Value((num(get(K2_25947, NM(856), SITE(28783))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t45425 = c2_25959; invoke(t45425, NM(119), SITE(28784), nullptr, uint32_t(0)); });
double st6_25974 = 3.0;
{ Value i_25975 = a2_25965;
for (; ({ Value t45427 = i_25975; less(t45427, add(b_25966, Value(st6_25974)), 2); }); (void)(i_25975 = add(i_25975, Value(st6_25974)))) {
{
double e_25976 = Jmin(num(i_25975), num(b_25966));
(void)({ const Value t45428 = c2_25959; ({ const Value t45429[] = {add(x02_25951, Value((e_25976 * num(SP_25953)))), add(y12_25973, Value((((wave2_25958 * m3_25963) * 3.0) * num(({ const Value t45430[] = {sd_25961, add(Value(1780.0), key7_25971), Value(({ double t45431 = (num(add(i0_25949, Value(e_25976))) * num(dx_25952)); (t45431 / ((num(z_25948) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45430, uint32_t(3)); })))))}; invoke(t45428, NM(276), SITE(28785), t45429, uint32_t(2)); }); });
}
} }
{ Value i_25977 = b_25966;
for (; ({ Value t45433 = i_25977; less(t45433, Value((num(a2_25965) - st6_25974)), 3); }); (void)(i_25977 = Value((num(i_25977) - st6_25974)))) {
{
double e_25978 = Jmax(num(i_25977), num(a2_25965));
(void)({ const Value t45434 = c2_25959; ({ const Value t45435[] = {add(x02_25951, Value((e_25978 * num(SP_25953)))), add(y02_25972, Value((((wave2_25958 * m3_25963) * 3.0) * num(({ const Value t45436[] = {sd_25961, add(Value(1781.0), key7_25971), Value(({ double t45437 = (num(add(i0_25949, Value(e_25978))) * num(dx_25952)); (t45437 / ((num(z_25948) * 0.1) + 20.0)); }))}; call(G.noise_269, undefined, t45436, uint32_t(3)); })))))}; invoke(t45434, NM(276), SITE(28786), t45435, uint32_t(2)); }); });
}
} }
(void)({ const Value t45438 = c2_25959; invoke(t45438, NM(277), SITE(28787), nullptr, uint32_t(0)); });
(void)({ const Value t45446 = ({ const Value t45439[] = {({ const Value t45440 = K2_25947; ({ const Value t45441[] = {z_25948, ({ const Value t45442 = K2_25947; ({ const Value t45443[] = {({ const Value t45444 = get(K2_25947, NM(207), SITE(28788)); ({ const Value t45445[] = {q2_25970}; invoke(t45444, NM(193), SITE(28789), t45445, uint32_t(1)); }); }), Value(0.8)}; invoke(t45442, NM(584), SITE(28790), t45443, uint32_t(2)); }); })}; invoke(t45440, NM(372), SITE(28791), t45441, uint32_t(2)); }); }), Value(al_25957)}; call(css12_25960, undefined, t45439, uint32_t(2)); }); set(c2_25959, NM(27), t45446, SITE(28792)); t45446; });
(void)({ const Value t45447 = c2_25959; invoke(t45447, NM(204), SITE(28793), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t45448 = c2_25959; invoke(t45448, NM(40), SITE(28794), nullptr, uint32_t(0)); });
return undefined;
}
// groves 91739
Value f2843(Value K2_26135, Value n3_26136, Value z_26137, Value i0_26138, Value N8_26139, Value x02_26140, Value dx_26141, Value SP_26142, Value Y_26143) { Globals& G = *now_; 
const Value t45703 = K2_26135; needObject(t45703); Value c2_26144 = get(t45703, NM(186), SITE(28970)); Value css12_26145 = get(t45703, NM(555), SITE(28971)); Value L5_26146 = get(t45703, NM(207), SITE(28972)); Value sd_26147 = get(get(K2_26135, NM(500), SITE(28973)), NM(492), SITE(28974)); double m3_26148 = ({ Value t45704 = get(K2_26135, NM(116), SITE(28975)); (num(t45704) / num(add(z_26137, get(K2_26135, NM(587), SITE(28976))))); }); Value on14_26149 = ({ const Value t45705[] = {K2_26135, TX(962)}; call(G.share3_2893, undefined, t45705, uint32_t(2)); }); double doy_26150 = Jmod(num(({ Value t45706 = get(get(K2_26135, NM(500), SITE(28977)), NM(629), SITE(28978)); add(t45706, Value((num(get(get(K2_26135, NM(268), SITE(28979)), NM(174), SITE(28980))) / 24.0))); })), 365.0); Value d_26151 = Value(array());
{ double i_26153 = 0.0;
for (; less(Value(i_26153), N8_26139, 0); (i_26153 = (i_26153 + 1.0))) {
{
double X_26154 = (num(add(i0_26138, Value(i_26153))) * num(dx_26141));
(void)({ const Value t45708 = d_26151; ({ const Value t45709[] = {Value(((less(({ const Value t45713[] = {Value(X_26154)}; call(on14_26149, undefined, t45713, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t45714[] = {K2_26135, TX(2100)}; call(G.has5_2892, undefined, t45714, uint32_t(2)); }))) ? (num(({ Value t45712 = ({ const Value t45710[] = {sd_26147, add(Value(1810.0), n3_26136), Value((X_26154 / (num(z_26137) * 0.3)))}; call(G.noise_269, undefined, t45710, uint32_t(3)); }); add(t45712, Value((0.5 * num(({ const Value t45711[] = {sd_26147, add(Value(1815.0), n3_26136), Value((X_26154 / (num(z_26137) * 0.08)))}; call(G.noise_269, undefined, t45711, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t45708, NM(2), SITE(28981), t45709, uint32_t(1)); }); });
}
} }
Value q2_26152 = get(f2820(G.leaf2_2903, Value(doy_26150)), NM(1639), SITE(28982));
(void)({ const Value t45715 = c2_26144; invoke(t45715, NM(119), SITE(28983), nullptr, uint32_t(0)); });
(void)({ const Value t45716[] = {N8_26139, Value(function(w2844, "", 1, {d_26151}, 2)), Value(function(w2845, "", 2, {c2_26144, x02_26140, SP_26142, Y_26143, d_26151, sd_26147, i0_26138, Value(m3_26148), z_26137}, 2))}; call(G.runs_2908, undefined, t45716, uint32_t(3)); });
(void)({ const Value t45724 = ({ const Value t45717[] = {({ const Value t45718 = K2_26135; ({ const Value t45719[] = {z_26137, ({ const Value t45720 = K2_26135; ({ const Value t45721[] = {({ const Value t45722 = L5_26146; ({ const Value t45723[] = {q2_26152}; invoke(t45722, NM(193), SITE(28984), t45723, uint32_t(1)); }); }), Value(0.5)}; invoke(t45720, NM(584), SITE(28985), t45721, uint32_t(2)); }); })}; invoke(t45718, NM(372), SITE(28986), t45719, uint32_t(2)); }); }), Value(0.9)}; call(css12_26145, undefined, t45717, uint32_t(2)); }); set(c2_26144, NM(27), t45724, SITE(28987)); t45724; });
(void)({ const Value t45725 = c2_26144; invoke(t45725, NM(204), SITE(28988), nullptr, uint32_t(0)); });
return undefined;
}
// free4 92035
bool f2871(double X_26324, Value w_26325, Value z_26326, Value great__26319, Value K2_26313) { 
return (!truthy(({ const Value t46053 = great__26319; ({ const Value t46054[] = {Value(function(w2872, "", 1, {z_26326, Value(X_26324), w_26325}, 2))}; invoke(t46053, NM(73), SITE(29180), t46054, uint32_t(1)); }); })) && !truthy(({ const Value t46055 = get(K2_26313, NM(450), SITE(29181)); ({ const Value t46056[] = {Value(function(w2873, "", 1, {z_26326, Value(X_26324), w_26325}, 2))}; invoke(t46055, NM(73), SITE(29182), t46056, uint32_t(1)); }); })));
}
// function 96983
Value w2956(const Call& c) { (void)c;   const double Xa_26900 = num(c.fn->held_()[0]); const Value Xb_26901 = c.fn->held_()[1];  Value q3_26915 = c[0]; 
return Value((((equal(get(q3_26915, NM(83), SITE(29993)), TX(492)) && !truthy(get(q3_26915, NM(484), SITE(29994)))) && less(get(q3_26915, NM(101), SITE(29995)), Value(Xa_26900), 1)) && less(get(q3_26915, NM(103), SITE(29996)), Xb_26901, 0)));
}
// function 103019
Value w3148(const Call& c) { (void)c;   const double X_28366 = num(c.fn->held_()[0]); const Value wide4_28364 = c.fn->held_()[1];  Value q2_28370 = c[0]; 
return Value(((equal(get(q2_28370, NM(83), SITE(31812)), TX(616)) && less(get(q2_28370, NM(493), SITE(31813)), Value(90.0), 0)) && ({ double t50479 = std::fabs(((X_28366 + 2.6) - num(get(q2_28370, NM(103), SITE(31814))))); less(Value(t50479), ({ const Value t50478 = element(wide4_28364, get(q2_28370, NM(478), SITE(31815))); truthy(t50478) ? t50478 : Value(9.0); }), 0); })));
}
// stupas 103407
Value f3159(Value K2_28500, Value z_28501, Value i0_28502, Value N8_28503, Value x02_28504, Value dx_28505, Value SP_28506, Value Y_28507) { Globals& G = *now_; 
const Value t50815 = listOf(element(G.FIELD3_3268, z_28501)); Value G22_28508 = element(t50815, 0.0); Value p_28509 = element(t50815, 1.0); Value lo_28510 = element(t50815, 2.0); Value hi_28511 = element(t50815, 3.0); Value pw_28512 = element(t50815, 4.0); Value sd_28513 = get(get(K2_28500, NM(500), SITE(31984)), NM(492), SITE(31985)); double m3_28514 = ({ Value t50816 = get(K2_28500, NM(116), SITE(31986)); (num(t50816) / num(add(z_28501, get(K2_28500, NM(587), SITE(31987))))); }); const Value t50817 = K2_28500; needObject(t50817); Value c2_28515 = get(t50817, NM(186), SITE(31988)); Value L5_28516 = get(t50817, NM(207), SITE(31989)); Value tone3_28517 = get(t50817, NM(372), SITE(31990)); Value mixc18_28518 = get(t50817, NM(556), SITE(31991)); Value css12_28519 = get(t50817, NM(555), SITE(31992)); Value air_28520 = ({ const Value t50818 = K2_28500; ({ const Value t50819[] = {z_28501}; invoke(t50818, NM(589), SITE(31993), t50819, uint32_t(1)); }); }); Value mat5_28521 = Value(function(w3160, "mat5", 1, {css12_28519, mixc18_28518, tone3_28517, z_28501, L5_28516}, 2)); Value block8_28522 = ({ const Value t50820 = get(K2_28500, NM(450), SITE(31994)); ({ const Value t50821[] = {Value(function(w3161, "", 1, {z_28501}, 2))}; invoke(t50820, NM(70), SITE(31995), t50821, uint32_t(1)); }); });
{ Box* i_28525 = box(Value((std::floor(((num(i0_28502) * num(dx_28505)) / num(G22_28508))) - 1.0)));
for (bool t50822 = false;; t50822 = true) { if (t50822) { i_28525 = box(i_28525->v); (i_28525->v = Value((num(i_28525->v) + 1.0)));
 } if (!({ Value t50823 = i_28525->v; less(t50823, Value((std::ceil(((num(add(i0_28502, N8_28503)) * num(dx_28505)) / num(G22_28508))) + 1.0)), 2); })) break;
{
Value r4_28526 = Value(function(w3162, "r4", 1, {sd_28513, z_28501, Value(reinterpret_cast<uint64_t>(i_28525), 0)}, 2)); double X_28527 = (num(({ Value t50824 = add(i_28525->v, Value(0.15)); add(t50824, Value((0.7 * num(f3162(Value(1.0), sd_28513, z_28501, i_28525))))); })) * num(G22_28508)); Value on14_28528 = ({ const Value t50825 = get(K2_28500, NM(500), SITE(31996)); ({ const Value t50826[] = {Value(X_28527), Value(function(w3163, "", 1, {}, 2))}; invoke(t50825, NM(267), SITE(31997), t50826, uint32_t(2)); }); });
if (({ Value t50830 = f3162(Value(0.0), sd_28513, z_28501, i_28525); less(t50830, Value(({ double t50829 = (num(p_28509) * num(on14_28528)); (t50829 * (0.45 + (1.1 * num(({ const Value t50827[] = {({ const Value t50828[] = {sd_28513, Value(2311.0), Value((X_28527 / 1500.0))}; call(G.noise_269, undefined, t50828, uint32_t(3)); }), Value((-0.4)), Value(0.3)}; call(G.ease_267, undefined, t50827, uint32_t(3)); }))))); })), 1); })) {
continue;
}
Value h4_28529 = ({ const Value t50831[] = {lo_28510, hi_28511, Value(Jpow(num(f3162(Value(2.0), sd_28513, z_28501, i_28525)), num(pw_28512)))}; call(G.mix3_265, undefined, t50831, uint32_t(3)); }); Value x_28530 = ({ const Value t50832 = K2_28500; ({ const Value t50833[] = {Value(X_28527), z_28501}; invoke(t50832, NM(592), SITE(31998), t50833, uint32_t(2)); }); }); double big4_28531 = (num(h4_28529) * m3_28514);
if (truthy(({ const Value t50842 = ({ const Value t50839 = ({ const bool t50836 = (less(x_28530, Value((num(get(get(K2_28500, NM(476), SITE(31999)), NM(7), SITE(32000))) - big4_28531)), 0) || less(x_28530, add(get(K2_28500, NM(595), SITE(32001)), Value(big4_28531)), 1)); t50836 ? Value(t50836) : ({ const Value t50834 = block8_28522; ({ const Value t50835[] = {Value(function(w3164, "", 1, {Value(X_28527), z_28501}, 2))}; invoke(t50834, NM(73), SITE(32002), t50835, uint32_t(1)); }); }); }); truthy(t50839) ? t50839 : Value(!truthy(({ const Value t50837 = K2_28500; ({ const Value t50838[] = {Value(X_28527), Value((less(z_28501, Value(300.0), 0) ? 26.0 : 0.0))}; invoke(t50837, NM(598), SITE(32003), t50838, uint32_t(2)); }); }))); }); truthy(t50842) ? t50842 : Value(less(({ const Value t50840 = get(K2_28500, NM(104), SITE(32004)); ({ const Value t50841[] = {Value(X_28527), z_28501}; invoke(t50840, NM(599), SITE(32005), t50841, uint32_t(2)); }); }), Value(1.0), 1)); }))) {
continue;
}
double kind3_28532 = (less(h4_28529, Value((num(hi_28511) * 0.55)), 1) ? (less(f3162(Value(3.0), sd_28513, z_28501, i_28525), Value(0.4), 0) ? 3.0 : 1.0) : (less(f3162(Value(3.0), sd_28513, z_28501, i_28525), Value(0.34), 0) ? 0.0 : (less(f3162(Value(3.0), sd_28513, z_28501, i_28525), Value(0.62), 0) ? 1.0 : (less(f3162(Value(3.0), sd_28513, z_28501, i_28525), Value(0.88), 0) ? 2.0 : 4.0)))); Value P15_28533 = ({ const Value t50843[] = {K2_28500, x_28530, add(element(Y_28507, ({ const Value t50844[] = {Value(Jround(((num(x_28530) - num(x02_28504)) / num(SP_28506)))), Value(0.0), Value((num(N8_28503) - 1.0))}; call(G.clamp4_264, undefined, t50844, uint32_t(3)); })), Value(1.0)), Value(m3_28514), ({ const Value t50845[] = {get(K2_28500, NM(49), SITE(32006)), Value((0.62 * (1.0 - num(air_28520))))}; call(css12_28519, undefined, t50845, uint32_t(2)); }), Value((less(f3162(Value(4.0), sd_28513, z_28501, i_28525), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_3174, undefined, t50843, uint32_t(6)); });
(void)({ const double t50846 = 0.8; set(c2_28515, NM(290), Value(t50846), SITE(32007)); t50846; });
(void)f3155(K2_28500, P15_28533, 0.0, h4_28529, Value(kind3_28532), mat5_28521, r4_28526, 10.0, (big4_28531 > 17.0));
if ((less(get(L5_28516, NM(65), SITE(32008)), Value(0.05), 1) && ((kind3_28532 == 3.0) || less(f3162(Value(5.0), sd_28513, z_28501, i_28525), Value(0.12), 0)))) {
(void)({ const Value t50847[] = {K2_28500, x_28530, ({ const Value t50848 = P15_28533; ({ const Value t50849[] = {Value((num(h4_28529) * 0.4))}; invoke(t50848, NM(560), SITE(32009), t50849, uint32_t(1)); }); }), Value(((big4_28531 * 0.9) + 4.0)), listed({Value(255.0), Value(206.0), Value(124.0)}), Value(({ double t50850 = (0.42 * num(get(L5_28516, NM(65), SITE(32010)))); (t50850 * (1.0 - num(air_28520))); }))}; call(G.glow3_3175, undefined, t50847, uint32_t(6)); });
}
}
} }
return undefined;
}
// block4 103724
Value f3189(Value K2_28765, Value P15_28766, Value r4_28767, Value mat5_28768, double i_28769, double W9_28770, double X_28771) { Globals& G = *now_; 
const Value t51373 = K2_28765; needObject(t51373); Value L5_28772 = get(t51373, NM(207), SITE(32275)); Value c2_28773 = get(t51373, NM(186), SITE(32276)); Value u_28774 = ({ const Value t51374[] = {Value(1.0)}; call(r4_28767, undefined, t51374, uint32_t(1)); }); bool big4_28775 = less(get(P15_28766, NM(302), SITE(32277)), Value(4.0), 1);


if (less(u_28774, Value(0.3), 0)) {
{
double fl_28805 = (7.0 + double(i32((num(({ const Value t51375[] = {Value(2.0)}; call(r4_28767, undefined, t51375, uint32_t(1)); })) * 8.0)) | i32(0.0))); double h4_28806 = 3.05; double top3_28807 = (3.8 + (fl_28805 * h4_28806)); double w_28808 = (17.0 + (5.0 * num(({ const Value t51376[] = {Value(3.0)}; call(r4_28767, undefined, t51376, uint32_t(1)); })))); double n3_28809 = (4.0 + double(i32((num(({ const Value t51377[] = {Value(4.0)}; call(r4_28767, undefined, t51377, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value wall6_28810 = ({ const Value t51378[] = {({ Value t51380 = listed({listed({Value(206.0), Value(196.0), Value(174.0)}), listed({Value(190.0), Value(200.0), Value(196.0)}), listed({Value(214.0), Value(184.0), Value(158.0)}), listed({Value(178.0), Value(186.0), Value(200.0)})}); element(t51380, double(i32((num(({ const Value t51379[] = {Value(5.0)}; call(r4_28767, undefined, t51379, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_28768, undefined, t51378, uint32_t(1)); }); Value rim4_28811 = ({ const Value t51381[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_28768, undefined, t51381, uint32_t(1)); });
(void)({ const Value t51382 = P15_28766; ({ const Value t51383[] = {Value(1.0), Value(0.0), Value(w_28808), Value(top3_28807), wall6_28810}; invoke(t51382, NM(476), SITE(32278), t51383, uint32_t(5)); }); });
(void)f3191(1.0, w_28808, MISSING, i_28769, P15_28766, K2_28765, L5_28772, big4_28775, X_28771);
(void)f3190(1.0, 3.8, w_28808, (fl_28805 * h4_28806), n3_28809, fl_28805, listed({Value(66.0), Value(74.0), Value(82.0)}), 3.0, i_28769, c2_28773, P15_28766, K2_28765, L5_28772);
Value l_28812 = Value(array()); Value ac_28813 = Value(array());
{ double e_28814 = 0.0;
for (; (e_28814 < fl_28805); (e_28814 = (e_28814 + 1.0))) {
{ double k_28815 = 0.0;
for (; (k_28815 < n3_28809); (k_28815 = (k_28815 + 1.0))) {
{
double a2_28816 = (1.0 + ((w_28808 * (k_28815 + 0.08)) / n3_28809)); double y_28817 = (3.8 + (e_28814 * h4_28806));
(void)({ const Value t51386 = l_28812; ({ const Value t51387[] = {listed({listed({Value(a2_28816), Value((y_28817 + 1.0))}), listed({Value((a2_28816 + ((w_28808 / n3_28809) * 0.84))), Value((y_28817 + 1.0))})}), listed({listed({Value(a2_28816), Value((y_28817 + 0.1))}), listed({Value((a2_28816 + ((w_28808 / n3_28809) * 0.84))), Value((y_28817 + 0.1))})})}; invoke(t51386, NM(2), SITE(32279), t51387, uint32_t(2)); }); });
if (less(({ const Value t51388[] = {Value(i_28769), Value(e_28814), Value((k_28815 + 20.0))}; call(G.hash_268, undefined, t51388, uint32_t(3)); }), Value(0.5), 0)) {
(void)({ const Value t51389 = ac_28813; ({ const Value t51390[] = {listed({Value((a2_28816 + ((w_28808 / n3_28809) * 0.7))), Value((y_28817 + 0.12))})}; invoke(t51389, NM(2), SITE(32280), t51390, uint32_t(1)); }); });
}
if ((big4_28775 && less(({ const Value t51391[] = {Value(i_28769), Value(e_28814), Value((k_28815 + 40.0))}; call(G.hash_268, undefined, t51391, uint32_t(3)); }), Value(0.2), 0))) {
(void)({ const Value t51392 = P15_28766; ({ const Value t51393[] = {Value((a2_28816 + 0.3)), Value((y_28817 + 0.3)), Value(1.2), Value(0.8), ({ const Value t51394[] = {({ Value t51396 = G.FRUIT3_3236; element(t51396, Jmod(({ double t51395 = e_28814; (t51395 + k_28815); }), 5.0)); })}; call(mat5_28768, undefined, t51394, uint32_t(1)); }), Value(false)}; invoke(t51392, NM(476), SITE(32281), t51393, uint32_t(6)); }); });
}
}
} }
} }
(void)({ const Value t51397 = P15_28766; ({ const Value t51398[] = {l_28812, rim4_28811, Value(1.0)}; invoke(t51397, NM(210), SITE(32282), t51398, uint32_t(3)); }); });
(void)({ const Value t51399 = c2_28773; invoke(t51399, NM(119), SITE(32283), nullptr, uint32_t(0)); });
for (Walk t51400(ac_28813); t51400.next();) { const Value t51401 = listOf(t51400.now()); Value a2_28818 = element(t51401, 0.0); Value y_28819 = element(t51401, 1.0);
(void)({ const Value t51402 = c2_28773; ({ const Value t51403[] = {({ const Value t51404 = P15_28766; ({ const Value t51405[] = {a2_28818}; invoke(t51404, NM(477), SITE(32284), t51405, uint32_t(1)); }); }), ({ const Value t51406 = P15_28766; ({ const Value t51407[] = {add(y_28819, Value(0.6))}; invoke(t51406, NM(560), SITE(32285), t51407, uint32_t(1)); }); }), Value((0.85 * num(get(P15_28766, NM(302), SITE(32286))))), Value((0.6 * num(get(P15_28766, NM(302), SITE(32287)))))}; invoke(t51402, NM(120), SITE(32288), t51403, uint32_t(4)); }); });
}
(void)({ const Value t51409 = ({ const Value t51408[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(mat5_28768, undefined, t51408, uint32_t(1)); }); set(c2_28773, NM(27), t51409, SITE(32289)); t51409; });
(void)({ const Value t51410 = c2_28773; invoke(t51410, NM(204), SITE(32290), nullptr, uint32_t(0)); });
(void)({ const Value t51411 = P15_28766; ({ const Value t51412[] = {Value(2.4), Value(top3_28807), Value(3.0), Value(2.2), ({ const Value t51413[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(mat5_28768, undefined, t51413, uint32_t(1)); })}; invoke(t51411, NM(476), SITE(32291), t51412, uint32_t(5)); }); });
(void)({ const Value t51414 = P15_28766; ({ const Value t51415[] = {Value((w_28808 - 3.4)), Value(top3_28807), Value(2.4), Value(1.4), wall6_28810}; invoke(t51414, NM(476), SITE(32292), t51415, uint32_t(5)); }); });
if (less(({ const Value t51416[] = {Value(6.0)}; call(r4_28767, undefined, t51416, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t51417 = P15_28766; ({ const Value t51418[] = {listed({listed({listed({Value((w_28808 - 2.0)), Value((top3_28807 + 1.4))}), listed({Value((w_28808 - 2.0)), Value((top3_28807 + 6.0))})})}), ({ const Value t51419[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_28768, undefined, t51419, uint32_t(1)); }), Value(1.2)}; invoke(t51417, NM(210), SITE(32293), t51418, uint32_t(3)); }); });
}
return undefined;
}
}
if (less(u_28774, Value(0.52), 0)) {
{
double fl_28820 = (15.0 + double(i32((num(({ const Value t51420[] = {Value(2.0)}; call(r4_28767, undefined, t51420, uint32_t(1)); })) * 11.0)) | i32(0.0))); double top3_28821 = (7.0 + (fl_28820 * 3.6)); double w_28822 = (16.0 + (4.0 * num(({ const Value t51421[] = {Value(3.0)}; call(r4_28767, undefined, t51421, uint32_t(1)); })))); double a2_28823 = (2.0 + (2.0 * num(({ const Value t51422[] = {Value(4.0)}; call(r4_28767, undefined, t51422, uint32_t(1)); })))); Value glass3_28824 = ({ const Value t51423[] = {({ Value t51425 = listed({listed({Value(96.0), Value(128.0), Value(150.0)}), listed({Value(110.0), Value(140.0), Value(146.0)}), listed({Value(92.0), Value(112.0), Value(140.0)})}); element(t51425, double(i32((num(({ const Value t51424[] = {Value(5.0)}; call(r4_28767, undefined, t51424, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_28768, undefined, t51423, uint32_t(1)); }); Value q2_28825 = ({ Value t51428 = G.NEON3_3169; element(t51428, ({ Value t51427 = G.COLS3_3170; element(t51427, double(i32((num(({ const Value t51426[] = {Value(7.0)}; call(r4_28767, undefined, t51426, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); });
(void)({ const Value t51429 = P15_28766; ({ const Value t51430[] = {Value((a2_28823 - 1.6)), Value(0.0), Value((w_28822 + 3.2)), Value(7.0), ({ const Value t51431[] = {listed({Value(168.0), Value(172.0), Value(172.0)})}; call(mat5_28768, undefined, t51431, uint32_t(1)); })}; invoke(t51429, NM(476), SITE(32294), t51430, uint32_t(5)); }); });
(void)f3191((a2_28823 - 1.4), (w_28822 + 2.8), 4.4, i_28769, P15_28766, K2_28765, L5_28772, big4_28775, X_28771);
(void)({ const Value t51432 = P15_28766; ({ const Value t51433[] = {Value(a2_28823), Value(7.0), Value(w_28822), Value((top3_28821 - 7.0)), glass3_28824}; invoke(t51432, NM(476), SITE(32295), t51433, uint32_t(5)); }); });
(void)f3190(a2_28823, 7.0, w_28822, (top3_28821 - 7.0), 6.0, fl_28820, listed({Value(70.0), Value(96.0), Value(118.0)}), 9.0, i_28769, c2_28773, P15_28766, K2_28765, L5_28772);
(void)({ const Value t51434 = P15_28766; ({ const Value t51435[] = {({ const Value t51436 = global(NM(122), SITE(32296)); ({ const Value t51437[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3192, "", 2, {Value(a2_28823), Value(w_28822), Value(top3_28821)}, 2))}; invoke(t51436, NM(123), SITE(32297), t51437, uint32_t(2)); }); }), ({ const Value t51438 = K2_28765; ({ const Value t51439[] = {get(K2_28765, NM(49), SITE(32298)), Value(0.28)}; invoke(t51438, NM(555), SITE(32299), t51439, uint32_t(2)); }); }), Value(0.7)}; invoke(t51434, NM(210), SITE(32300), t51435, uint32_t(3)); }); });
if (less(({ const Value t51440[] = {Value(6.0)}; call(r4_28767, undefined, t51440, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t51441 = P15_28766; ({ const Value t51442[] = {listed({listed({Value(a2_28823), Value(top3_28821)}), listed({Value(a2_28823), Value((top3_28821 + 7.0))}), listed({Value((a2_28823 + (w_28822 * 0.6))), Value(top3_28821)})}), glass3_28824}; invoke(t51441, NM(562), SITE(32301), t51442, uint32_t(2)); }); });
} else {
(void)({ const Value t51443 = P15_28766; ({ const Value t51444[] = {Value((a2_28823 + (w_28822 * 0.2))), Value(top3_28821), Value((w_28822 * 0.6)), Value(5.0), glass3_28824}; invoke(t51443, NM(476), SITE(32302), t51444, uint32_t(5)); }); });
}
(void)({ const Value t51445[] = {K2_28765, P15_28766, listed({listed({listed({Value(a2_28823), Value(7.0)}), listed({Value(a2_28823), Value(top3_28821)}), listed({Value((a2_28823 + w_28822)), Value(top3_28821)}), listed({Value((a2_28823 + w_28822)), Value(7.0)})})}), q2_28825, Value(1.4)}; call(G.tube6_3176, undefined, t51445, uint32_t(5)); });
if (less(get(L5_28772, NM(65), SITE(32303)), Value(0.01), 1)) {
{
(void)({ const Value t51448 = ({ const Value t51446 = K2_28765; ({ const Value t51447[] = {G.RED13_3253, get(L5_28772, NM(65), SITE(32304))}; invoke(t51446, NM(555), SITE(32305), t51447, uint32_t(2)); }); }); set(c2_28773, NM(27), t51448, SITE(32306)); t51448; });
(void)({ const Value t51449 = c2_28773; ({ const Value t51450[] = {Value((num(({ const Value t51451 = P15_28766; ({ const Value t51452[] = {Value((a2_28823 + (w_28822 / 2.0)))}; invoke(t51451, NM(477), SITE(32307), t51452, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t51453 = P15_28766; ({ const Value t51454[] = {Value((top3_28821 + 7.4))}; invoke(t51453, NM(560), SITE(32308), t51454, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t51449, NM(46), SITE(32309), t51450, uint32_t(4)); }); });
}
}
return undefined;
}
}
if (less(u_28774, Value(0.66), 0)) {
{
double top3_28828 = 21.0; Value wall6_28829 = ({ const Value t51455[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(mat5_28768, undefined, t51455, uint32_t(1)); });
(void)({ const Value t51456 = P15_28766; ({ const Value t51457[] = {Value(0.0), Value(0.0), Value((W9_28770 - 2.0)), Value(top3_28828), wall6_28829}; invoke(t51456, NM(476), SITE(32310), t51457, uint32_t(5)); }); });
(void)f3190(12.0, 5.4, (W9_28770 - 15.0), (top3_28828 - 7.0), 5.0, 4.0, listed({Value(84.0), Value(104.0), Value(118.0)}), 5.0, i_28769, c2_28773, P15_28766, K2_28765, L5_28772);
(void)({ const Value t51458 = P15_28766; ({ const Value t51459[] = {Value(0.6), Value(6.0), Value(10.4), Value(13.0), ({ const Value t51460[] = {listed({Value(44.0), Value(48.0), Value(54.0)})}; call(mat5_28768, undefined, t51460, uint32_t(1)); })}; invoke(t51458, NM(476), SITE(32311), t51459, uint32_t(5)); }); });
(void)({ const Value t51461[] = {K2_28765, P15_28766, Value(function(w3193, "", 2, {Value(i_28769)}, 2))}; call(G.alive_2608, undefined, t51461, uint32_t(3)); });
(void)f3191(0.0, (W9_28770 - 2.0), 4.6, i_28769, P15_28766, K2_28765, L5_28772, big4_28775, X_28771);
(void)({ const Value t51462 = P15_28766; ({ const Value t51463[] = {Value((-0.2)), Value(top3_28828), Value((W9_28770 - 1.6)), Value(0.7), ({ const Value t51464[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(mat5_28768, undefined, t51464, uint32_t(1)); })}; invoke(t51462, NM(476), SITE(32312), t51463, uint32_t(5)); }); });
for (Walk t51465(listed({Value(2.0), Value(9.0), Value(16.0)})); t51465.next();) { Value a2_28843 = t51465.now();
(void)({ const Value t51466[] = {K2_28765, P15_28766, a2_28843, Value(7.5), Value((2.0 + double(i32(num(a2_28843)) & i32(3.0)))), ({ const Value t51467[] = {listed({Value(93.0), Value(112.0), Value(68.0)})}; call(mat5_28768, undefined, t51467, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51466, uint32_t(6)); });
}
return undefined;
}
}
if (less(u_28774, Value(0.94), 0)) {
{
{ Box* e_28844 = box(Value(0.0));
for (bool t51468 = false;; t51468 = true) { if (t51468) { e_28844 = box(e_28844->v); (e_28844->v = Value((num(e_28844->v) + 1.0)));
 } if (!less(e_28844->v, Value(4.0), 0)) break;
{
double G22_28845 = 5.2; Value rr2_28846 = Value(function(w3194, "rr2", 1, {K2_28765, Value(i_28769), Value(reinterpret_cast<uint64_t>(e_28844), 0)}, 2));
if (less(f3194(Value(0.0), K2_28765, i_28769, e_28844), Value(0.95), 1)) {
continue;
}
(void)({ Value t51474 = ({ const Value t51469[] = {K2_28765, ({ const Value t51470 = P15_28766; ({ const Value t51471[] = {Value(((num(e_28844->v) * G22_28845) + 0.4))}; invoke(t51470, NM(477), SITE(32313), t51471, uint32_t(1)); }); }), ({ const Value t51472 = P15_28766; ({ const Value t51473[] = {Value(0.0)}; invoke(t51472, NM(560), SITE(32314), t51473, uint32_t(1)); }); }), get(P15_28766, NM(302), SITE(32315)), get(P15_28766, NM(190), SITE(32316))}; call(G.pen5_3174, undefined, t51469, uint32_t(5)); }); Value t51475 = add(Value((i_28769 * 5.0)), e_28844->v); f3149(K2_28765, t51474, rr2_28846, mat5_28768, t51475, G22_28845, Value(((X_28771 + (num(e_28844->v) * G22_28845)) + 0.4))); });
}
} }
return undefined;
}
}
if (less(({ const Value t51476[] = {Value(8.0)}; call(r4_28767, undefined, t51476, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t51477 = P15_28766; ({ const Value t51478[] = {Value(2.0), Value(0.0), Value((W9_28770 - 5.0)), Value(1.1), ({ const Value t51479[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; call(mat5_28768, undefined, t51479, uint32_t(1)); })}; invoke(t51477, NM(476), SITE(32317), t51478, uint32_t(5)); }); });
(void)({ const Value t51480[] = {K2_28765, P15_28766, Value(3.0), Value(12.0), Value(3.0), ({ const Value t51481[] = {listed({Value(90.0), Value(108.0), Value(67.0)})}; call(mat5_28768, undefined, t51481, uint32_t(1)); })}; call(G.plant4_3228, undefined, t51480, uint32_t(6)); });
(void)({ const Value t51482 = P15_28766; ({ const Value t51483[] = {({ const Value t51484[] = {Value(double(i32(i_28769) & i32(63.0))), Value(15.0), Value(8.0), Value(6.0), Value(3.6), Value(17.0), Value(0.2)}; call(G.blob2_3187, undefined, t51484, uint32_t(7)); }), ({ const Value t51485[] = {listed({Value(77.0), Value(93.0), Value(59.0)})}; call(mat5_28768, undefined, t51485, uint32_t(1)); })}; invoke(t51482, NM(562), SITE(32318), t51483, uint32_t(2)); }); });
(void)({ const Value t51486 = P15_28766; ({ const Value t51487[] = {listed({listed({Value(14.5), Value(0.0)}), listed({Value(14.7), Value(5.6)}), listed({Value(15.6), Value(5.6)}), listed({Value(15.8), Value(0.0)})}), ({ const Value t51488[] = {listed({Value(110.0), Value(96.0), Value(78.0)})}; call(mat5_28768, undefined, t51488, uint32_t(1)); })}; invoke(t51486, NM(562), SITE(32319), t51487, uint32_t(2)); }); });
(void)({ const Value t51489 = P15_28766; ({ const Value t51490[] = {Value(7.0), Value(0.0), Value(4.4), Value(3.0), ({ const Value t51491[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(mat5_28768, undefined, t51491, uint32_t(1)); })}; invoke(t51489, NM(476), SITE(32320), t51490, uint32_t(5)); }); });
(void)({ const Value t51492 = P15_28766; ({ const Value t51493[] = {listed({listed({Value(5.8), Value(3.4)}), listed({Value(7.0), Value(2.8), Value(7.8), Value(5.0)}), listed({Value(10.6), Value(5.0)}), listed({Value(11.4), Value(2.8), Value(12.6), Value(3.4)}), listed({Value(11.6), Value(2.7)}), listed({Value(6.8), Value(2.7)})}), ({ const Value t51494[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(mat5_28768, undefined, t51494, uint32_t(1)); })}; invoke(t51492, NM(747), SITE(32321), t51493, uint32_t(2)); }); });
(void)({ const Value t51495[] = {K2_28765, P15_28766, listed({listed({Value(6.8), Value(2.2)}), listed({Value(11.6), Value(2.2)})}), get(G.NEON3_3169, NM(24), SITE(32322)), Value(1.0), Value(1.6)}; call(G.lampRow_3234, undefined, t51495, uint32_t(6)); });
}
} else {
{
double fl_28848 = (8.0 + double(i32((num(({ const Value t51496[] = {Value(9.0)}; call(r4_28767, undefined, t51496, uint32_t(1)); })) * 6.0)) | i32(0.0)));
(void)({ const Value t51497 = P15_28766; ({ const Value t51498[] = {Value(2.0), Value(0.0), Value(18.0), Value((fl_28848 * 3.3)), ({ const Value t51499[] = {listed({Value(112.0), Value(146.0), Value(116.0)})}; call(mat5_28768, undefined, t51499, uint32_t(1)); })}; invoke(t51497, NM(476), SITE(32323), t51498, uint32_t(5)); }); });
(void)({ const Value t51500 = P15_28766; ({ const Value t51501[] = {({ const Value t51504 = ({ const Value t51502 = global(NM(122), SITE(32324)); ({ const Value t51503[] = {made(SHAPE(6), {Value(fl_28848)}), Value(function(w3195, "", 2, {}, 2))}; invoke(t51502, NM(123), SITE(32325), t51503, uint32_t(2)); }); }); ({ const Value t51505[] = {({ const Value t51506 = global(NM(122), SITE(32326)); ({ const Value t51507[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3196, "", 2, {Value(fl_28848)}, 2))}; invoke(t51506, NM(123), SITE(32327), t51507, uint32_t(2)); }); })}; invoke(t51504, NM(358), SITE(32328), t51505, uint32_t(1)); }); }), ({ const Value t51508[] = {K2_28765, Value(0.28)}; call(G.shade7_3255, undefined, t51508, uint32_t(2)); }), Value(0.7)}; invoke(t51500, NM(210), SITE(32329), t51501, uint32_t(3)); }); });
(void)({ const Value t51509 = P15_28766; ({ const Value t51510[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(22.0), Value(((fl_28848 * 3.3) + 14.0))})}), listed({listed({Value(12.0), Value(((fl_28848 * 3.3) + 11.0))}), listed({Value(40.0), Value(((fl_28848 * 3.3) + 11.0))})}), listed({listed({Value(22.0), Value(((fl_28848 * 3.3) + 14.0))}), listed({Value(36.0), Value(((fl_28848 * 3.3) + 11.0))})})}), ({ const Value t51511[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_28768, undefined, t51511, uint32_t(1)); }), Value(1.6)}; invoke(t51509, NM(210), SITE(32330), t51510, uint32_t(3)); }); });
if (less(get(L5_28772, NM(65), SITE(32331)), Value(0.01), 1)) {
(void)({ const Value t51512[] = {K2_28765, P15_28766, listed({listed({Value(22.0), Value(((fl_28848 * 3.3) + 14.0))})}), G.RED13_3253, Value(1.0), Value(1.0)}; call(G.lampRow_3234, undefined, t51512, uint32_t(6)); });
}
}
}
return undefined;
}
// groves3 109645
Value f3281(Value K2_29684, Value n3_29685, Value z_29686, Value i0_29687, Value N8_29688, Value x02_29689, Value dx_29690, Value SP_29691, Value Y_29692) { Globals& G = *now_; 
const Value t53256 = K2_29684; needObject(t53256); Value c2_29693 = get(t53256, NM(186), SITE(33344)); Value css12_29694 = get(t53256, NM(555), SITE(33345)); Value L5_29695 = get(t53256, NM(207), SITE(33346)); Value world_29696 = get(t53256, NM(500), SITE(33347)); Value PX_29697 = get(t53256, NM(592), SITE(33348)); Value PY_29698 = get(t53256, NM(593), SITE(33349)); Value land2_29699 = get(t53256, NM(104), SITE(33350)); Value f3_29700 = get(t53256, NM(116), SITE(33351)); Value dz_29701 = get(t53256, NM(587), SITE(33352)); Value G22_29702 = element(G.ROWS_2_3450, z_29686); double m3_29703 = (num(f3_29700) / num(add(z_29686, dz_29701))); double a2_29704 = (std::floor(((num(i0_29687) * num(dx_29690)) / num(G22_29702))) - 1.0); double b_29705 = (std::ceil(((num(add(i0_29687, N8_29688)) * num(dx_29690)) / num(G22_29702))) + 1.0); Value leaf4_29706 = ({ const Value t53257 = K2_29684; ({ const Value t53258[] = {z_29686, ({ const Value t53259 = L5_29695; ({ const Value t53260[] = {listed({Value(84.0), Value(101.0), Value(63.0)})}; invoke(t53259, NM(193), SITE(33353), t53260, uint32_t(1)); }); })}; invoke(t53257, NM(372), SITE(33354), t53258, uint32_t(2)); }); }); double d_29707 = Jmod(num(({ Value t53261 = get(world_29696, NM(629), SITE(33355)); add(t53261, Value((num(get(get(K2_29684, NM(268), SITE(33356)), NM(174), SITE(33357))) / 24.0))); })), 365.0); double ripe_29708 = (((d_29707 > 300.0) || (d_29707 < 40.0)) ? 1.0 : ((d_29707 < 150.0) ? 0.7 : 0.12)); Value dots3_29709 = Value(array());
(void)({ const Value t53262 = c2_29693; invoke(t53262, NM(119), SITE(33358), nullptr, uint32_t(0)); });
double any2_29710 = 0.0;
{ double i_29711 = a2_29704;
for (; (i_29711 <= b_29705); (i_29711 = (i_29711 + 1.0))) {
{
double X_29712 = (i_29711 * num(G22_29702));
if ((((less(({ const Value t53264[] = {get(world_29696, NM(492), SITE(33359)), Value(1743.0), Value(i_29711), n3_29685}; call(G.hash_268, undefined, t53264, uint32_t(4)); }), Value(0.05), 0) || less(({ const Value t53265[] = {K2_29684, Value(X_29712), TX(2238)}; call(G.share5_3445, undefined, t53265, uint32_t(3)); }), Value(0.7), 0)) || !truthy(({ const Value t53266[] = {K2_29684, Value(X_29712), z_29686}; call(G.planted2_3451, undefined, t53266, uint32_t(3)); }))) || less(({ const Value t53267 = land2_29699; ({ const Value t53268[] = {Value(X_29712), z_29686}; invoke(t53267, NM(599), SITE(33360), t53268, uint32_t(2)); }); }), Value(1.0), 1))) {
continue;
}
if ((less(z_29686, Value(100.0), 0) && !truthy(({ const Value t53269 = K2_29684; ({ const Value t53270[] = {Value(X_29712), Value(26.0)}; invoke(t53269, NM(598), SITE(33361), t53270, uint32_t(2)); }); })))) {
continue;
}
double j_29713 = Jround((X_29712 / num(dx_29690))); Value h0_29714 = ({ Value t53273 = get(element(get(land2_29699, NM(855), SITE(33362)), n3_29685), NM(140), SITE(33363)); element(t53273, ({ const Value t53271 = land2_29699; ({ const Value t53272[] = {n3_29685, f3_29700, Value(j_29713)}; invoke(t53271, NM(1494), SITE(33364), t53272, uint32_t(3)); }); })); }); Value x_29715 = ({ const Value t53274[] = {Value(X_29712), z_29686}; call(PX_29697, undefined, t53274, uint32_t(2)); }); Value y_29716 = add(({ const Value t53275[] = {h0_29714, z_29686}; call(PY_29698, undefined, t53275, uint32_t(2)); }), Value(1.5)); double R6_29717 = ((1.9 + (0.5 * num(({ const Value t53276[] = {Value(i_29711), Value(4.0), n3_29685}; call(G.hash_268, undefined, t53276, uint32_t(3)); })))) * m3_29703);
if ((less(x_29715, Value((num(get(get(K2_29684, NM(476), SITE(33365)), NM(7), SITE(33366))) - (R6_29717 * 2.0))), 0) || less(x_29715, add(get(K2_29684, NM(595), SITE(33367)), Value((R6_29717 * 2.0))), 1))) {
continue;
}
(any2_29710 = (any2_29710 + 1.0));
Value g_29718 = ({ Value t53278 = G.BUSH_3452; element(t53278, ({ double t53277 = Jmod(num(add(Value((i_29711 * 7.0)), n3_29685)), 6.0); (t53277 + ((Jmod(num(add(Value((i_29711 * 7.0)), n3_29685)), 6.0) < 0.0) ? 6.0 : 0.0)); })); });
if (less(z_29686, Value(400.0), 1)) {
{
(void)({ const Value t53279 = c2_29693; ({ const Value t53280[] = {add(x_29715, Value((R6_29717 * 1.1))), y_29716}; invoke(t53279, NM(326), SITE(33368), t53280, uint32_t(2)); }); });
(void)({ const Value t53281 = c2_29693; ({ const Value t53282[] = {x_29715, Value((num(y_29716) - (R6_29717 * 0.9))), Value((R6_29717 * 1.1)), Value(R6_29717), Value(0.0), Value(0.3), Value((M_PI - 0.3)), Value(true)}; invoke(t53281, NM(324), SITE(33369), t53282, uint32_t(8)); }); });
}
} else {
{

(void)({ const Value t53283 = c2_29693; ({ Arr* t53284 = array(1); spread(t53284, f3282(0.0, x_29715, g_29718, R6_29717, y_29716)); const Value t53284r = invoke(t53283, NM(326), SITE(33370), t53284->a, uint32_t(t53284->n)); keep(t53284); t53284r; }); });
{ double e_29721 = 1.0;
for (; (e_29721 < 14.0); (e_29721 = (e_29721 + 1.0))) {
{
Value p_29722 = f3282(e_29721, x_29715, g_29718, R6_29717, y_29716); Value q2_29723 = f3282((e_29721 + 1.0), x_29715, g_29718, R6_29717, y_29716);
(void)({ const Value t53286 = c2_29693; ({ const Value t53287[] = {element(p_29722, 0.0), element(p_29722, 1.0), Value((num(({ Value t53288 = element(p_29722, 0.0); add(t53288, element(q2_29723, 0.0)); })) / 2.0)), Value((num(({ Value t53289 = element(p_29722, 1.0); add(t53289, element(q2_29723, 1.0)); })) / 2.0))}; invoke(t53286, NM(327), SITE(33371), t53287, uint32_t(4)); }); });
}
} }
(void)({ const Value t53290 = c2_29693; ({ Arr* t53291 = array(1); spread(t53291, f3282(14.0, x_29715, g_29718, R6_29717, y_29716)); const Value t53291r = invoke(t53290, NM(276), SITE(33372), t53291->a, uint32_t(t53291->n)); keep(t53291); t53291r; }); });
(void)({ const Value t53292 = c2_29693; ({ Arr* t53293 = array(3); t53293->push(x_29715); t53293->push(add(y_29716, Value((0.06 * R6_29717)))); spread(t53293, f3282(0.0, x_29715, g_29718, R6_29717, y_29716)); const Value t53293r = invoke(t53292, NM(327), SITE(33373), t53293->a, uint32_t(t53293->n)); keep(t53293); t53293r; }); });
}
}
if (less(z_29686, Value(300.0), 0)) {
{ double e_29724 = 0.0;
for (; ({ double t53295 = e_29724; (t53295 < ((less(z_29686, Value(100.0), 0) ? 9.0 : 4.0) * ripe_29708)); }); (e_29724 = (e_29724 + 1.0))) {
{
double q2_29725 = ({ Value t53297 = ({ const Value t53296[] = {Value(i_29711), Value(e_29724), Value(11.0)}; call(G.hash_268, undefined, t53296, uint32_t(3)); }); (num(t53297) * G.TAU44_3409); }); double p_29726 = (0.25 + (0.65 * num(({ const Value t53298[] = {Value(i_29711), Value(e_29724), Value(12.0)}; call(G.hash_268, undefined, t53298, uint32_t(3)); }))));
(void)({ const Value t53299 = dots3_29709; ({ const Value t53300[] = {listed({add(x_29715, Value(((std::cos(q2_29725) * R6_29717) * p_29726))), Value(((num(y_29716) - R6_29717) + ((std::sin(q2_29725) * R6_29717) * p_29726)))})}; invoke(t53299, NM(2), SITE(33374), t53300, uint32_t(1)); }); });
}
} }
}
}
} }
if (!truthy(any2_29710)) {
return undefined;
}
(void)({ const Value t53302 = ({ const Value t53301[] = {leaf4_29706}; call(css12_29694, undefined, t53301, uint32_t(1)); }); set(c2_29693, NM(27), t53302, SITE(33375)); t53302; });
(void)({ const Value t53303 = c2_29693; invoke(t53303, NM(204), SITE(33376), nullptr, uint32_t(0)); });
(void)({ const Value t53309 = ({ const Value t53304[] = {({ const Value t53305 = K2_29684; ({ const Value t53306[] = {get(K2_29684, NM(49), SITE(33377)), get(L5_29695, NM(579), SITE(33378)), Value((num(({ const Value t53307 = K2_29684; ({ const Value t53308[] = {z_29686}; invoke(t53307, NM(589), SITE(33379), t53308, uint32_t(1)); }); })) * 0.8))}; invoke(t53305, NM(556), SITE(33380), t53306, uint32_t(3)); }); }), Value(0.34)}; call(css12_29694, undefined, t53304, uint32_t(2)); }); set(c2_29693, NM(289), t53309, SITE(33381)); t53309; });
(void)({ const double t53310 = 0.8; set(c2_29693, NM(290), Value(t53310), SITE(33382)); t53310; });
(void)({ const Value t53311 = c2_29693; invoke(t53311, NM(291), SITE(33383), nullptr, uint32_t(0)); });
if (truthy(({ const Value t53312 = lengthOf(dots3_29709, SITE(33384)); !truthy(t53312) ? t53312 : Value(less(get(L5_29695, NM(576), SITE(33385)), Value(0.03), 1)); }))) {
{
Value w_29727 = ({ const Value t53313[] = {Value((0.2 * m3_29703)), Value(1.0), Value(2.6)}; call(G.clamp4_264, undefined, t53313, uint32_t(3)); });
(void)({ const Value t53319 = ({ const Value t53314[] = {({ const Value t53315 = K2_29684; ({ const Value t53316[] = {z_29686, ({ const Value t53317 = L5_29695; ({ const Value t53318[] = {listed({Value(226.0), Value(140.0), Value(52.0)})}; invoke(t53317, NM(193), SITE(33386), t53318, uint32_t(1)); }); })}; invoke(t53315, NM(372), SITE(33387), t53316, uint32_t(2)); }); }), Value(0.95)}; call(css12_29694, undefined, t53314, uint32_t(2)); }); set(c2_29693, NM(27), t53319, SITE(33388)); t53319; });
for (Walk t53320(dots3_29709); t53320.next();) { const Value t53321 = listOf(t53320.now()); Value x_29728 = element(t53321, 0.0); Value y_29729 = element(t53321, 1.0);
(void)({ const Value t53322 = c2_29693; ({ const Value t53323[] = {Value((num(x_29728) - (num(w_29727) / 2.0))), Value((num(y_29729) - (num(w_29727) / 2.0))), w_29727, w_29727}; invoke(t53322, NM(46), SITE(33389), t53323, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 111367
Value w3314(const Call& c) { (void)c;   const double y_29938 = num(c.fn->held_()[0]);  Value x_29939 = c[0]; 
return listed({listed({x_29939, Value(y_29938)}), listed({x_29939, Value((y_29938 + 2.9))})});
}
// seen4 117212
bool f3457(Value X_31156, Value z_31157, Value pad3_31158, Value K2_31138, Value Q6_31139) { if (missing(pad3_31158)) pad3_31158 = Value(9.0); 
Value x_31159 = ({ const Value t56699 = K2_31138; ({ const Value t56700[] = {X_31156, z_31157}; invoke(t56699, NM(592), SITE(35416), t56700, uint32_t(2)); }); });
return (((less(x_31159, Value(({ Value t56702 = get(get(K2_31138, NM(476), SITE(35417)), NM(7), SITE(35418)); (num(t56702) - ({ double t56701 = (num(pad3_31158) * num(get(K2_31138, NM(116), SITE(35419)))); (t56701 / num(add(z_31157, get(K2_31138, NM(587), SITE(35420))))); })); })), 1) && less(x_31159, ({ Value t56704 = get(K2_31138, NM(595), SITE(35421)); add(t56704, Value(({ double t56703 = (num(pad3_31158) * num(get(K2_31138, NM(116), SITE(35422)))); (t56703 / num(add(z_31157, get(K2_31138, NM(587), SITE(35423))))); }))); }), 0)) && less(X_31156, add(({ const Value t56705 = Q6_31139; ({ const Value t56706[] = {z_31157}; invoke(t56705, NM(60), SITE(35424), t56706, uint32_t(1)); }); }), Value(6.0)), 1)) && less(X_31156, Value((num(({ const Value t56707 = Q6_31139; ({ const Value t56708[] = {z_31157}; invoke(t56707, NM(129), SITE(35425), t56708, uint32_t(1)); }); })) - 6.0)), 0));
}
Value w3457(const Call& c) { (void)c; const Value K2_31138 = c.fn->held_()[0]; const Value Q6_31139 = c.fn->held_()[1]; return Value(f3457(c[0], c[1], c[2], K2_31138, Q6_31139)); }
// function 117342
Value w3477(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31150 = c.fn->held_()[0]; const double X_31226 = num(c.fn->held_()[1]); const double z_31228 = num(c.fn->held_()[2]); const Value K2_31138 = c.fn->held_()[3]; const Value c2_31141 = c.fn->held_()[4]; const Value time_31143 = c.fn->held_()[5]; const Value Q6_31139 = c.fn->held_()[6]; const Value seen4_31148 = c.fn->held_()[7];   
(void)f3460(TX(2317), Value(X_31226), Value(z_31228), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_3708, seen4_31148, K2_31138, Q6_31139);
double m3_31240 = ({ Value t56866 = get(K2_31138, NM(116), SITE(35502)); (num(t56866) / num(add(Value(z_31228), get(K2_31138, NM(587), SITE(35503))))); });
(void)({ const Value t56869 = ({ const Value t56867 = K2_31138; ({ const Value t56868[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t56867, NM(555), SITE(35504), t56868, uint32_t(2)); }); }); set(c2_31141, NM(289), t56869, SITE(35505)); t56869; });
(void)({ const double t56870 = 1.0; set(c2_31141, NM(290), Value(t56870), SITE(35506)); t56870; });
(void)({ const Value t56871 = c2_31141; invoke(t56871, NM(119), SITE(35507), nullptr, uint32_t(0)); });
{ double e_31241 = 0.0;
for (; (e_31241 < 7.0); (e_31241 = (e_31241 + 1.0))) {
{
double a2_31242 = ({ double t56874 = ((e_31241 - 3.0) * 0.4); (t56874 * (0.9 + (0.1 * std::sin(({ double t56873 = (num(time_31143) * 3.0); (t56873 + e_31241); }))))); }); Value x_31243 = ({ const Value t56875 = K2_31138; ({ const Value t56876[] = {Value(X_31226), Value(z_31228)}; invoke(t56875, NM(592), SITE(35508), t56876, uint32_t(2)); }); }); Value y_31244 = ({ const Value t56877 = K2_31138; ({ const Value t56878[] = {add(({ const Value t56879 = Q6_31139; ({ const Value t56880[] = {Value(X_31226)}; invoke(t56879, NM(640), SITE(35509), t56880, uint32_t(1)); }); }), Value(2.3)), Value(z_31228)}; invoke(t56877, NM(593), SITE(35510), t56878, uint32_t(2)); }); });
(void)({ const Value t56881 = c2_31141; ({ const Value t56882[] = {x_31243, y_31244}; invoke(t56881, NM(326), SITE(35511), t56882, uint32_t(2)); }); });
(void)({ const Value t56883 = c2_31141; ({ const Value t56884[] = {add(x_31243, Value(((a2_31242 * 0.7) * m3_31240))), Value((num(y_31244) - (1.3 * m3_31240))), add(x_31243, Value(((a2_31242 * 1.9) * m3_31240))), add(y_31244, Value((1.6 * m3_31240)))}; invoke(t56883, NM(327), SITE(35512), t56884, uint32_t(4)); }); });
}
} }
(void)({ const Value t56885 = c2_31141; invoke(t56885, NM(291), SITE(35513), nullptr, uint32_t(0)); });
return undefined;
}
// t 117835
Value f3539(Value q2_31573, Value K2_31555, Value fog_31558, Value z_31557) { 
return ({ const Value t57746 = K2_31555; ({ const Value t57747[] = {({ const Value t57748 = K2_31555; ({ const Value t57749[] = {({ const Value t57750 = K2_31555; ({ const Value t57751[] = {({ const Value t57752 = get(K2_31555, NM(207), SITE(35959)); ({ const Value t57753[] = {q2_31573}; invoke(t57752, NM(193), SITE(35960), t57753, uint32_t(1)); }); }), get(get(K2_31555, NM(207), SITE(35961)), NM(104), SITE(35962)), Value(0.1)}; invoke(t57750, NM(556), SITE(35963), t57751, uint32_t(3)); }); }), fog_31558, Value((num(z_31557) / 1100.0))}; invoke(t57748, NM(556), SITE(35964), t57749, uint32_t(3)); }); })}; invoke(t57746, NM(555), SITE(35965), t57747, uint32_t(1)); }); });
}
// due 118460
Value f3615(Value seed2_32022, Value kind3_32023, Value time_32024) { Globals& G = *now_; 
Value q2_32025 = element(G.SKY3_3732, kind3_32023); Value k_32026 = element(G.NO_3733, kind3_32023); double n3_32027 = std::floor((num(time_32024) / num(get(q2_32025, NM(1747), SITE(36670))))); Value r4_32028 = Value(function(w3616, "r4", 1, {seed2_32022, k_32026, Value(n3_32027)}, 2));
if (({ Value t58794 = f3616(Value(0.0), seed2_32022, k_32026, n3_32027); less(t58794, get(q2_32025, NM(87), SITE(36671)), 1); })) {
return null;
}
Value last4_32029 = ({ Arr* t58795 = array(2); spread(t58795, get(q2_32025, NM(1286), SITE(36672))); t58795->push(f3616(Value(1.0), seed2_32022, k_32026, n3_32027)); const Value t58795r = call(G.mix3_265, undefined, t58795->a, uint32_t(t58795->n)); keep(t58795); t58795r; }); double t_32030 = ({ double t58797 = ((num(time_32024) - (n3_32027 * num(get(q2_32025, NM(1747), SITE(36673))))) - 4.0); (t58797 - ({ Value t58796 = f3616(Value(2.0), seed2_32022, k_32026, n3_32027); (num(t58796) * ((num(get(q2_32025, NM(1747), SITE(36674))) - num(last4_32029)) - 8.0)); })); });
return (((t_32030 < 0.0) || less(Value(t_32030), last4_32029, 1)) ? null : made(SHAPE(582), {Value(n3_32027), Value(t_32030), last4_32029, Value((t_32030 / num(last4_32029))), r4_32028}));
}
// function 118696
Value w3629(const Call& c) { (void)c;   const double r4_32181 = num(c.fn->held_()[0]); const Value li_32183 = c.fn->held_()[1];  Value g_32184 = c[0]; 
return f3622(g_32184, r4_32181, li_32183);
}
// hh 123429
double f3866(Value X_34053, double H7_34018, Value a0_34041, Value b0_34042) { Globals& G = *now_; 
return (H7_34018 * num(({ const Value t63327[] = {Value(({ double t63328 = (num(X_34053) - num(a0_34041)); Jmin(t63328, (num(b0_34042) - num(X_34053))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63327, uint32_t(3)); })));
}
// function 123651
Value w3887(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_34189 = c.fn->held_()[0]; const Value P15_34190 = c.fn->held_()[1]; const Value G22_34193 = c.fn->held_()[2]; const double n3_34196 = num(c.fn->held_()[3]); const Value X_34194 = c.fn->held_()[4]; const Value r4_34191 = c.fn->held_()[5];   
return ({ const Value t63665[] = {K2_34189, P15_34190, Value(0.0), Value((num(G22_34193) * 0.44)), Value(n3_34196), X_34194, Value((4.0 + double(i32((num(({ const Value t63666[] = {Value(3.0)}; call(r4_34191, undefined, t63666, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3984, undefined, t63665, uint32_t(7)); });
}
// free4 123710
Value f3893(double p_34253, Value q2_34254, Value K2_34234) { Globals& G = *now_; 
return ({ const Value t63818 = ({ const Value t63815 = ({ const Value t63808 = listed({TX(2108), TX(773), TX(2392), TX(2393), TX(2394), TX(2103)}); ({ const Value t63809[] = {({ Value t63811; t63811 = ({ const Value t63813 = ({ const Value t63812[] = {K2_34234, Value(p_34253)}; call(G.lookAt2_3961, undefined, t63812, uint32_t(2)); }); if (t63813.none()) goto L63810; get(t63813, NM(256), SITE(39450)); }); L63810: t63811; })}; invoke(t63808, NM(443), SITE(39451), t63809, uint32_t(1)); }); }); !truthy(t63815) ? t63815 : ({ const Value t63814[] = {K2_34234, q2_34254}; call(G.lookAt2_3961, undefined, t63814, uint32_t(2)); }); }); !truthy(t63818) ? t63818 : Value(!truthy(({ const Value t63816 = get(K2_34234, NM(450), SITE(39452)); ({ const Value t63817[] = {Value(function(w3894, "", 1, {Value(p_34253), q2_34254}, 2))}; invoke(t63816, NM(73), SITE(39453), t63817, uint32_t(1)); }); }))); });
}
// spot7 129183
Value f4056(Value X_35549, Value z_35550, Value sc_35539, Value out10_35541, Value side8_35547) { 
Value p_35551 = ({ const Value t67012 = sc_35539; ({ const Value t67013[] = {X_35549, out10_35541}; invoke(t67012, NM(178), SITE(41107), t67013, uint32_t(2)); }); }); double o_35552 = (num(side8_35547) * (less(side8_35547, Value(0.0), 0) ? (num(z_35550) - 30.0) : (num(add(get(p_35551, NM(1785), SITE(41108)), z_35550)) - 35.6))); double b_35553 = std::fabs(o_35552);
if (less(Value(b_35553), add((less(side8_35547, Value(0.0), 0) ? get(p_35551, NM(1784), SITE(41109)) : get(p_35551, NM(1785), SITE(41110))), Value(2.0)), 0)) {
return null;
}
double q2_35554 = (num(side8_35547) * b_35553); Value e_35555 = Value(function(w4057, "e", 2, {p_35551, Value(q2_35554), out10_35541}, 2));
return made(SHAPE(658), {p_35551, ({ const Value t67014 = sc_35539; ({ const Value t67015[] = {p_35551, side8_35547, Value(b_35553), X_35549}; invoke(t67014, NM(1264), SITE(41111), t67015, uint32_t(4)); }); }), e_35555});
}
// function 130200
Value w4230(const Call& c) { (void)c;   Box* s2_36729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_36745 = c[0]; 
return Value((({ Value t68909 = s2_36729->v; less(t68909, Value((num(get(q2_36745, NM(103), SITE(42514))) - 14.0)), 1); }) && ({ Value t68910 = s2_36729->v; less(t68910, add(get(q2_36745, NM(101), SITE(42515)), Value(14.0)), 0); })));
}
// function 130293
Value w4256(const Call& c) { (void)c;   const Value u_36883 = c.fn->held_()[0];  Value e_36890 = c[0]; 
return Value(less(u_36883, element(e_36890, 1.0), 0));
}
// function 131396
Value w4358(const Call& c) { (void)c;   const Value ro_37661 = c.fn->held_()[0];  Value p2_37686 = c[0]; 
return add(f4353(p2_37686), Value(0.4));
}
// function 131398
Value w4361(const Call& c) { (void)c;   const Value lo_37660 = c.fn->held_()[0];  Value p2_37689 = c[0]; 
return Value((f4352(p2_37689) + 0.45));
}
// g 134582
double f4455(double n3_38505, Value h4_38494) { 
return (0.22 * (num(({ const Value t71825[] = {Value(10.0), Value(n3_38505)}; call(h4_38494, undefined, t71825, uint32_t(2)); })) - 0.5));
}
// function 134889
Value w4508(const Call& c) { (void)c;     Value x_38814 = c[0]; Value y_38815 = c[1]; 
return Value((num(x_38814) - num(y_38815)));
}
// function 138236
Value w4728(const Call& c) { (void)c;     Value s2_40308 = c[0]; 
return ({ Value t74814 = get(s2_40308, NM(129), SITE(46384)); add(t74814, get(s2_40308, NM(1074), SITE(46385))); });
}
// yard 138350
Value f4751(Value sc_40423, Value i_40424, Value out10_40425, Value mid6_40426, Value off3_40427, double sg_40428, Value doors4_40429, Value walk6_40430) { Globals& G = *now_; 
Value f3_40431 = get(i_40424, NM(655), SITE(46471)); Value cols3_40432 = construct(global(NM(679), SITE(46472)), nullptr, uint32_t(0)); Value at19_40434 = Value(function(w4753, "at19", 2, {off3_40427, cols3_40432, sc_40423, mid6_40426, Value(sg_40428), out10_40425}, 2));
(void)f4722(f3_40431);
Value lots_40436 = construct(global(NM(679), SITE(46473)), nullptr, uint32_t(0));
for (Walk t74905(get(f3_40431, NM(117), SITE(46474))); t74905.next();) { Value s2_40448 = t74905.now();
if (!truthy(get(s2_40448, NM(176), SITE(46475)))) {
{
Value e_40449 = ({ const Value t74906 = lots_40436; ({ const Value t74907[] = {get(s2_40448, NM(1310), SITE(46476))}; invoke(t74906, NM(75), SITE(46477), t74907, uint32_t(1)); }); });
if (!truthy(e_40449)) {
(void)({ const Value t74908 = lots_40436; ({ const Value t74909[] = {get(s2_40448, NM(1310), SITE(46478)), (e_40449 = listed({Value(1000000000.0), Value((-1000000000.0)), Value(1000000000.0), Value(0.0)}))}; invoke(t74908, NM(76), SITE(46479), t74909, uint32_t(2)); }); });
}
(void)({ Value t74912 = e_40449; ({ const double t74911 = ({ Value t74910 = element(e_40449, 0.0); Jmin(num(t74910), num(get(s2_40448, NM(321), SITE(46480)))); }); put(t74912, Value(0.0), Value(t74911)); t74911; }); });
(void)({ Value t74915 = e_40449; ({ const double t74914 = ({ Value t74913 = element(e_40449, 1.0); Jmax(num(t74913), num(get(s2_40448, NM(322), SITE(46481)))); }); put(t74915, Value(1.0), Value(t74914)); t74914; }); });
for (Walk t74916(listed({Value(0.0), Value(0.5), Value(1.0)})); t74916.next();) { Value u_40450 = t74916.now();
for (Walk t74917(listed({Value(0.0), Value(0.5), Value(1.0)})); t74917.next();) { Value v_40451 = t74917.now();
{
Value x_40452 = ({ const Value t74918[] = {get(s2_40448, NM(321), SITE(46482)), get(s2_40448, NM(322), SITE(46483)), u_40450}; call(G.mix3_265, undefined, t74918, uint32_t(3)); }); Value b_40453 = ({ Value t74919 = get(s2_40448, NM(129), SITE(46484)); add(t74919, Value((num(get(s2_40448, NM(1074), SITE(46485))) * num(v_40451)))); }); Value p_40454 = f4752(x_40452, cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425);
(void)({ Value t74925 = e_40449; ({ const double t74924 = ({ Value t74922 = element(e_40449, 2.0); Value t74923 = f4754(x_40452, b_40453, walk6_40430, sc_40423, off3_40427, mid6_40426, sg_40428, cols3_40432, out10_40425); Jmin(Jmin(num(t74922), num(t74923)), num(({ const Value t74920 = sc_40423; ({ const Value t74921[] = {p_40454, Value(1.0), add(off3_40427, b_40453), Value((num(mid6_40426) - (sg_40428 * num(x_40452))))}; invoke(t74920, NM(1264), SITE(46486), t74921, uint32_t(4)); }); }))); }); put(t74925, Value(2.0), Value(t74924)); t74924; }); });
}
}
}
}
}
}
for (Walk t74926(({ const Value t74927 = lots_40436; invoke(t74927, NM(1411), SITE(46487), nullptr, uint32_t(0)); })); t74926.next();) { Value e_40455 = t74926.now();
{
Value d_40456 = ({ const Value t74928 = doors4_40429; ({ const Value t74929[] = {Value(function(w4755, "", 1, {e_40455}, 2))}; invoke(t74928, NM(208), SITE(46488), t74929, uint32_t(1)); }); });
(void)({ const Value t74932 = f4754(({ const Value t74931 = d_40456; !t74931.none() ? t74931 : Value((num(({ Value t74930 = element(e_40455, 0.0); add(t74930, element(e_40455, 1.0)); })) / 2.0)); }), Value(0.0), walk6_40430, sc_40423, off3_40427, mid6_40426, sg_40428, cols3_40432, out10_40425); put(e_40455, Value(3.0), t74932); t74932; });
}
}
Value p0_40437 = f4752(Value(0.0), cols3_40432, sc_40423, mid6_40426, sg_40428, out10_40425);
return made(SHAPE(712), {off3_40427, listed({get(p0_40437, NM(186), SITE(46489)), get(p0_40437, NM(126), SITE(46490))}), listed({Value(0.0), Value(0.0)}), listed({Value(((-sg_40428) * num(get(p0_40437, NM(126), SITE(46491))))), Value((sg_40428 * num(get(p0_40437, NM(186), SITE(46492)))))}), listed({get(p0_40437, NM(186), SITE(46493)), get(p0_40437, NM(126), SITE(46494))}), Value(function(w4756, "body", 1, {lots_40436, out10_40425, at19_40434, Value(sg_40428), walk6_40430, sc_40423, off3_40427, mid6_40426, cols3_40432}, 2)), at19_40434, Value(function(w4758, "sheet", 3, {at19_40434, f3_40431, lots_40436, out10_40425, off3_40427, cols3_40432, sc_40423, mid6_40426, Value(sg_40428), walk6_40430}, 2))});
}
// hall5 139591
double f4855(double n3_41036, Value s2_41037) { Globals& G = *now_; 
return ((less(s2_41037, Value(0.0), 0) && (n3_41036 == 1.0)) ? 0.0 : ((less(s2_41037, Value(0.0), 0) && (n3_41036 == 0.0)) ? 1.0 : ((less(({ const Value t76292[] = {Value(5.0), Value(n3_41036), add(s2_41037, Value(2.0))}; call(G.hash_268, undefined, t76292, uint32_t(3)); }), Value(0.3), 0) && ((n3_41036 * G.G15_4608) < 330.0)) ? 2.0 : 1.0)));
}
// function 139965
Value w4878(const Call& c) { (void)c;   const Value H7_41251 = c.fn->held_()[0]; const double o0_41253 = num(c.fn->held_()[1]); const Value A3_41247 = c.fn->held_()[2]; const Value m3_41249 = c.fn->held_()[3]; const Value e_41252 = c.fn->held_()[4];  Value q2_41259 = c[0]; Value i_41260 = c[1]; 
(void)({ const Value t76587 = H7_41251; ({ Arr* t76588 = array(3); spread(t76588, ({ const Value t76589 = q2_41259; ({ const Value t76590[] = {Value(function(w4879, "", 1, {i_41260, Value(o0_41253), A3_41247, m3_41249, e_41252}, 2))}; invoke(t76589, NM(16), SITE(47592), t76590, uint32_t(1)); }); })); t76588->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76588->push(Value(3.0)); const Value t76588r = invoke(t76587, NM(1749), SITE(47593), t76588->a, uint32_t(t76588->n)); keep(t76588); t76588r; }); });
(void)({ const Value t76591 = H7_41251; ({ Arr* t76592 = array(3); spread(t76592, ({ const Value t76593 = q2_41259; ({ const Value t76594[] = {Value(function(w4880, "", 1, {Value(o0_41253), i_41260, A3_41247, m3_41249, e_41252}, 2))}; invoke(t76593, NM(16), SITE(47594), t76594, uint32_t(1)); }); })); t76592->push(listed({Value(26.0), Value(28.0), Value(30.0)})); t76592->push(Value(3.0)); const Value t76592r = invoke(t76591, NM(1749), SITE(47595), t76592->a, uint32_t(t76592->n)); keep(t76592); t76592r; }); });
return undefined;
}
// function 140116
Value w4895(const Call& c) { (void)c;   Box* X_41362 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_41368 = c[0]; 
return Value(((((equal(get(i_41368, NM(83), SITE(47767)), TX(495)) || equal(get(i_41368, NM(83), SITE(47768)), TX(61))) || equal(get(i_41368, NM(83), SITE(47769)), TX(62))) && ({ Value t76834 = X_41362->v; less(t76834, Value((num(get(i_41368, NM(103), SITE(47770))) - 12.0)), 1); })) && ({ Value t76836 = X_41362->v; less(t76836, add(({ const Value t76835 = get(i_41368, NM(101), SITE(47771)); !t76835.none() ? t76835 : get(i_41368, NM(103), SITE(47772)); }), Value(12.0)), 0); })));
}
// disc2 140154
Value f4907(double X_41439, Value o_41440, double y_41441, double r4_41442, Value c2_41443, Value L5_41374, Value out10_41375, Value cache2_41380, Value sc_41373) { 
{ double i_41444 = 0.0;
for (; (i_41444 < 3.0); (i_41444 = (i_41444 + 1.0))) {
{

(void)({ const Value t76982 = L5_41374; ({ const Value t76983[] = {f4908(i_41444, X_41439, o_41440, r4_41442, y_41441, out10_41375, cache2_41380, sc_41373), f4908((i_41444 + 1.0), X_41439, o_41440, r4_41442, y_41441, out10_41375, cache2_41380, sc_41373), f4908((i_41444 + 3.0), X_41439, o_41440, r4_41442, y_41441, out10_41375, cache2_41380, sc_41373), f4908((i_41444 + 3.0), X_41439, o_41440, r4_41442, y_41441, out10_41375, cache2_41380, sc_41373), c2_41443, Value(2.0)}; invoke(t76982, NM(1749), SITE(47850), t76983, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 140590
Value w4963(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41817 = c.fn->held_()[0]; const Value C7_41816 = c.fn->held_()[1]; const Value sd_41813 = c.fn->held_()[2]; const Value side8_41820 = c.fn->held_()[3]; const double z_41822 = num(c.fn->held_()[4]); const Value far8_41824 = c.fn->held_()[5]; const Value sc_41807 = c.fn->held_()[6]; const Value near15_41825 = c.fn->held_()[7]; const Value at19_41810 = c.fn->held_()[8];  Value p_41828 = c[0]; Value i_41829 = c[1]; 
Value X_41830 = get(p_41828, NM(103), SITE(48159)); double q2_41831 = ({ Value t77442 = element(on14_41817, i_41829); (num(t77442) * num(({ const Value t77440 = C7_41816; ({ const Value t77441[] = {sd_41813, (less(side8_41820, Value(0.0), 0) ? X_41830 : add(X_41830, Value(40000.0))), Value(z_41822)}; invoke(t77440, NM(87), SITE(48160), t77441, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77443 = (q2_41831 < 0.02); t77443 ? Value(t77443) : get(p_41828, NM(1793), SITE(48161)); }))) {
return null;
}
Value e_41832 = (less(side8_41820, Value(0.0), 0) ? get(p_41828, NM(1784), SITE(48162)) : get(p_41828, NM(1785), SITE(48163))); Value o_41833 = add(e_41832, far8_41824);
if (({ double t77445 = std::fabs(num(({ const Value t77444[] = {p_41828, Value((num(side8_41820) * num(o_41833)))}; call(G.bow2_4151, undefined, t77444, uint32_t(2)); }))); (t77445 < (num(o_41833) * 0.7)); })) {
return null;
}
double deep4_41834 = ({ double t77448 = (q2_41831 * num(element(get(C7_41816, NM(64), SITE(48164)), z_41822))); (t77448 * (0.72 + (0.5 * num(({ const Value t77446[] = {add(sd_41813, get(C7_41816, NM(221), SITE(48165))), add(Value(1610.0), ({ const Value t77447[] = {Value(z_41822)}; call(G.rowOf2_4165, undefined, t77447, uint32_t(1)); })), Value((num(X_41830) / ((z_41822 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77446, uint32_t(3)); }))))); }); Value h1_41835 = ({ const Value t77449 = sc_41807; ({ const Value t77450[] = {p_41828, side8_41820, add(e_41832, far8_41824), X_41830}; invoke(t77449, NM(1264), SITE(48166), t77450, uint32_t(4)); }); }); Value h0_41836 = ({ const Value t77451 = sc_41807; ({ const Value t77452[] = {p_41828, side8_41820, add(e_41832, near15_41825), X_41830}; invoke(t77451, NM(1264), SITE(48167), t77452, uint32_t(4)); }); }); double rise_41837 = (num(h1_41835) - num(h0_41836));
if ((rise_41837 < 12.0)) {
return null;
}
Value u_41838 = ({ const Value t77453[] = {Value(((deep4_41834 / rise_41837) + ((0.05 * q2_41831) * num(add(Value(1.0), ({ const Value t77454[] = {add(sd_41813, get(C7_41816, NM(221), SITE(48168))), Value(1618.0), Value((num(X_41830) / ((z_41822 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77454, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77453, uint32_t(3)); }); Value d_41839 = ({ const Value t77455[] = {far8_41824, near15_41825, u_41838}; call(G.mix3_265, undefined, t77455, uint32_t(3)); }); double foot8_41840 = (num(h1_41835) - (rise_41837 * num(u_41838)));
double h22_41841 = (num(h1_41835) - (1.5 * num(u_41838))); double H7_41842 = ((h22_41841 - foot8_41840) + 2.0); Value n3_41843 = get(C7_41816, NM(588), SITE(48169)); Value e__41844 = Value(array()); Value o2_41845 = Value(array());
{ double j_41846 = 0.0;
for (; less(Value(j_41846), n3_41843, 0); (j_41846 = (j_41846 + 1.0))) {
{
double y02_41848 = ((foot8_41840 - 2.0) + (H7_41842 * f4964(j_41846, n3_41843, sd_41813, C7_41816, X_41830, z_41822))); double y12_41849 = ((foot8_41840 - 2.0) + (H7_41842 * f4964((j_41846 + 1.0), n3_41843, sd_41813, C7_41816, X_41830, z_41822))); double o__41851 = (num(d_41839) - f4965(j_41846, H7_41842, n3_41843, sd_41813, C7_41816, X_41830, z_41822));
(void)({ const Value t77457 = o2_41845; ({ const Value t77458[] = {Value(o__41851), Value((o__41851 + Jmin(3.0, (H7_41842 * 0.03))))}; invoke(t77457, NM(2), SITE(48170), t77458, uint32_t(2)); }); });
(void)({ const Value t77459 = e__41844; ({ const Value t77460[] = {({ const Value t77461[] = {p_41828, Value((num(side8_41820) * num(add(e_41832, Value(o__41851))))), Value(y02_41848)}; call(at19_41810, undefined, t77461, uint32_t(3)); }), ({ const Value t77462[] = {p_41828, Value((num(side8_41820) * num(add(add(e_41832, Value(o__41851)), Value(Jmin(3.0, (H7_41842 * 0.03))))))), Value((({ double t77463 = j_41846; (t77463 == (num(n3_41843) - 1.0)); }) ? h22_41841 : y12_41849))}; call(at19_41810, undefined, t77462, uint32_t(3)); })}; invoke(t77459, NM(2), SITE(48171), t77460, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41830, Value(h22_41841), Value((foot8_41840 - 2.0)), e__41844, o2_41845, ({ const Value t77464[] = {p_41828, Value((num(side8_41820) * num(o_41833))), add(h1_41835, Value(0.4))}; call(at19_41810, undefined, t77464, uint32_t(3)); }), Value(q2_41831)});
}
// fine 144109
Value w5067(const Call& c) { Globals& G = *now_; (void)c;   const double k_42383 = num(c.fn->held_()[0]); const double W9_42384 = num(c.fn->held_()[1]); const double H7_42385 = num(c.fn->held_()[2]); const Value top3_42388 = c.fn->held_()[3]; const Value d_42386 = c.fn->held_()[4];  Value x_42409 = c[0]; 
Value v_42410 = ({ const Value t78165[] = {Value(((num(x_42409) * k_42383) + 4.0)), Value(4.0), Value((W9_42384 - 6.0))}; call(G.clamp4_264, undefined, t78165, uint32_t(3)); }); double i_42411 = std::floor(num(v_42410));
return ({ const Value t78166[] = {f5068(i_42411, H7_42385, top3_42388, k_42383, d_42386, W9_42384), f5068((i_42411 + 1.0), H7_42385, top3_42388, k_42383, d_42386, W9_42384), Value((num(v_42410) - i_42411))}; call(G.mix3_265, undefined, t78166, uint32_t(3)); });
}
// function 144481
Value w5123(const Call& c) { (void)c;   const Value ring7_42712 = c.fn->held_()[0]; const Value n3_42714 = c.fn->held_()[1]; const Value m3_42715 = c.fn->held_()[2]; const double M7_42708 = num(c.fn->held_()[3]);  Value l_42779 = c[0]; Value i_42780 = c[1]; 
return ({ const Value t79328 = l_42779; ({ const Value t79329[] = {Value(function(w5124, "", 2, {ring7_42712, i_42780, n3_42714, l_42779, m3_42715, Value(M7_42708)}, 2))}; invoke(t79328, NM(16), SITE(49257), t79329, uint32_t(1)); }); });
}
// function 144855
Value w5207(const Call& c) { (void)c;   const Value a2_43240 = c.fn->held_()[0];  Value v_43246 = c[0]; Value i_43247 = c[1]; 
return Value((num(v_43246) - num(element(a2_43240, i_43247))));
}
// quad2 144883
Value f5217(Value l2_43303, Value uv_43304, double k_43305, Value m4_43306, Value out__42733, Value put7_42498, Value V5_42497, Value len3_42456) { 
for (Walk t79727((truthy(({ const Value t79728[] = {element(l2_43303, 0.0), element(l2_43303, 1.0), element(l2_43303, 2.0), element(m4_43306, 0.0)}; call(out__42733, undefined, t79728, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t79727.next();) { Value i_43307 = t79727.now();
(void)({ Value t79729 = element(l2_43303, i_43307); Value t79730 = (truthy(uv_43304) ? element(uv_43304, i_43307) : listed({Value(0.0), Value(0.0)})); f5108(t79729, t79730, Value(k_43305), Value(0.0), element(m4_43306, i_43307), V5_42497, len3_42456); });
}
return undefined;
}
// function 144959
Value w5243(const Call& c) { (void)c;   const Value g_43433 = c.fn->held_()[0];  Value p_43437 = c[0]; 
return ({ const Value t79809 = p_43437; ({ const Value t79810[] = {Value(function(w5244, "", 2, {g_43433}, 2))}; invoke(t79809, NM(16), SITE(49456), t79810, uint32_t(1)); }); });
}
// P15 154381
Value f5373(Value X_44441, Value Y_44442, Value cx_44430, Value k_44429, Value cy_44431) { 
return listed({add(cx_44430, Value((num(X_44441) * num(k_44429)))), Value((num(cy_44431) - (num(Y_44442) * num(k_44429))))});
}
// function 156165
Value w5410(const Call& c) { (void)c;   const Value own9_44626 = c.fn->held_()[0]; const double top3_44613 = num(c.fn->held_()[1]);  Value p2_44627 = c[0]; Value w_44628 = c[1]; 
return Value(Jmin(num(own9_44626), (num(w_44628) * top3_44613)));
}
// card2 164918
Value w5501(const Call& c) { Globals& G = *now_; (void)c;     Value h4_45249 = c[0]; Value t83272 = c[1]; if (t83272.undef()) t83272 = Value(object()); const Value t83273 = t83272; needObject(t83273); Value next3_45250 = get(t83273, NM(113), SITE(51952)); Value t83274 = get(t83273, NM(702), SITE(51953)); if (t83274.undef()) t83274 = TX(2); Value level2_45251 = t83274; Value career2_45252 = get(t83273, NM(2070), SITE(51954)); Value best2_45253 = get(t83273, NM(2071), SITE(51955)); Value two11_45254 = get(t83273, NM(760), SITE(51956)); 
Value r4_45255 = get(get(h4_45249, NM(219), SITE(51957)), NM(2072), SITE(51958)); Value c2_45256 = get(h4_45249, NM(1830), SITE(51959)); Value me_45257 = ({ const Value t83277 = ({ const Value t83275 = get(r4_45255, NM(855), SITE(51960)); ({ const Value t83276[] = {Value(function(w5502, "", 1, {}, 2))}; invoke(t83275, NM(208), SITE(51961), t83276, uint32_t(1)); }); }); truthy(t83277) ? t83277 : Value(object()); }); bool out10_45258 = !!truthy(get(r4_45255, NM(143), SITE(51962))); Value km_45259 = ({ const Value t83278[] = {get(c2_45256, NM(85), SITE(51963))}; call(G.lengthOf_5437, undefined, t83278, uint32_t(1)); }); Value gone2_45260 = ({ const Value t83279[] = {Value(Jmax(0.0, ({ Value t83281 = get(c2_45256, NM(85), SITE(51964)); (num(t83281) - num(({ const Value t83280 = get(get(h4_45249, NM(219), SITE(51965)), NM(12), SITE(51966)); truthy(t83280) ? t83280 : Value(0.0); }))); })))}; call(G.lengthOf_5437, undefined, t83279, uint32_t(1)); }); Value win3_45262 = element(get(r4_45255, NM(855), SITE(51967)), 0.0); Value line10_45263 = ({ Value t83283; t83283 = ({ const Value t83286 = ({ const Value t83284 = get(get(h4_45249, NM(219), SITE(51968)), NM(1558), SITE(51969)); ({ const Value t83285[] = {Value(function(w5504, "", 1, {win3_45262}, 2))}; invoke(t83284, NM(208), SITE(51970), t83285, uint32_t(1)); }); }); if (t83286.none()) goto L83282; get(t83286, NM(49), SITE(51971)); }); L83282: t83283; });
Value sub3_45264 = ({ const Value t83296 = ({ const Value t83294 = listed({(out10_45258 ? glue({(equal(get(r4_45255, NM(143), SITE(51972)), TX(2935)) ? TX(2933) : TX(2934)), TX(2936), gone2_45260, TX(2937), km_45259, TX(2883)}) : glue({({ const Value t83287[] = {get(c2_45256, NM(91), SITE(51973))}; call(G.esc2_5454, undefined, t83287, uint32_t(1)); }), TX(2834), km_45259, TX(2883)})), (truthy(get(me_45257, NM(2073), SITE(51975))) ? glue({TX(2938), get(me_45257, NM(2073), SITE(51974)), TX(2939)}) : TX(2)), (truthy(get(r4_45255, NM(1984), SITE(51978))) ? glue({get(r4_45255, NM(1984), SITE(51976)), TX(67), (less(get(r4_45255, NM(1984), SITE(51977)), Value(1.0), 1) ? TX(2940) : TX(2941)), TX(2883)}) : TX(2)), (truthy(({ Value t83290; t83290 = ({ const Value t83291 = best2_45253; if (t83291.none()) goto L83289; get(t83291, NM(174), SITE(51981)); }); L83289: t83290; })) ? glue({(truthy(get(best2_45253, NM(1390), SITE(51979))) ? TX(2942) : TX(2943)), TX(67), ({ const Value t83288[] = {get(best2_45253, NM(174), SITE(51980))}; call(G.clock3_5455, undefined, t83288, uint32_t(1)); }), TX(2883)}) : TX(2)), (truthy(two11_45254) ? ({ const Value t83292[] = {get(two11_45254, NM(49), SITE(51982))}; call(G.esc2_5454, undefined, t83292, uint32_t(1)); }) : TX(2)), (truthy(two11_45254) ? ({ const Value t83293[] = {get(two11_45254, NM(1513), SITE(51983))}; call(G.esc2_5454, undefined, t83293, uint32_t(1)); }) : TX(2))}); ({ const Value t83295[] = {global(NM(332), SITE(51984))}; invoke(t83294, NM(70), SITE(51985), t83295, uint32_t(1)); }); }); ({ const Value t83297[] = {TX(67)}; invoke(t83296, NM(17), SITE(51986), t83297, uint32_t(1)); }); });
return glue({TX(2944), (out10_45258 ? TX(2945) : (equal(get(r4_45255, NM(1136), SITE(51989)), Value(1.0)) ? TX(2946) : glue({({ const Value t83298[] = {get(r4_45255, NM(1136), SITE(51987))}; call(G.NTH_5430, undefined, t83298, uint32_t(1)); }), TX(2937), get(r4_45255, NM(267), SITE(51988))}))), TX(2947), sub3_45264, TX(2948), level2_45251, TX(2949), get(G.U_21, NM(126), SITE(51990)), TX(2950), ({ const Value t83301 = ({ const Value t83299 = get(r4_45255, NM(855), SITE(51991)); ({ const Value t83300[] = {Value(function(w5505, "", 1, {win3_45262}, 2))}; invoke(t83299, NM(16), SITE(51992), t83300, uint32_t(1)); }); }); ({ const Value t83302[] = {TX(2)}; invoke(t83301, NM(17), SITE(51993), t83302, uint32_t(1)); }); }), TX(2951), (truthy(line10_45263) ? glue({TX(2952), ({ const Value t83303[] = {get(win3_45262, NM(91), SITE(51994))}; call(G.esc2_5454, undefined, t83303, uint32_t(1)); }), TX(2953), ({ const Value t83304[] = {line10_45263}; call(G.esc2_5454, undefined, t83304, uint32_t(1)); }), TX(2803)}) : TX(2)), TX(2954), (truthy(career2_45252) ? TX(2955) : (truthy(({ Value t83306; t83306 = ({ const Value t83307 = two11_45254; if (t83307.none()) goto L83305; get(t83307, NM(760), SITE(51996)); }); L83305: t83306; })) ? glue({TX(2956), (truthy(get(two11_45254, NM(1891), SITE(51995))) ? TX(2957) : TX(2)), TX(2958)}) : glue({TX(2959), (truthy(next3_45250) ? TX(2960) : TX(2961)), TX(2962)}))), TX(2848)});
}
// function 164967
Value w5514(const Call& c) { (void)c;     const Value t83417 = listOf(c[0]); Value a3_45323 = element(t83417, 0.0); Value b_45324 = element(t83417, 1.0); 
return glue({({ const Value t83418 = a3_45323; ({ const Value t83419[] = {Value(1.0)}; invoke(t83418, NM(437), SITE(52106), t83419, uint32_t(1)); }); }), TX(1), ({ const Value t83420 = b_45324; ({ const Value t83421[] = {Value(1.0)}; invoke(t83420, NM(437), SITE(52107), t83421, uint32_t(1)); }); })});
}
// function 171989
Value w5687(const Call& c) { (void)c;   const Value s2_45972 = c.fn->held_()[0];  Value i_45981 = c[0]; 
return ({ const Value t84894 = element(get(get(s2_45972, NM(2089), SITE(53591)), NM(2071), SITE(53592)), i_45981); !truthy(t84894) ? t84894 : Value(({ Value t84893 = element(get(get(s2_45972, NM(2089), SITE(53593)), NM(57), SITE(53594)), i_45981); less(t84893, element(get(get(s2_45972, NM(2089), SITE(53595)), NM(2071), SITE(53596)), i_45981), 1); })); });
}
// function 173262
Value w5830(const Call& c) { Globals& G = *now_; (void)c;     Value i_46480 = c[0]; 
return made(SHAPE(934), {i_46480, ({ const Value t86354[] = {Value(((num(get(element(G.CARS6_5718, i_46480), NM(2246), SITE(54890))) * 0.0075) + 45.0))}; call(G.round52_5708, undefined, t86354, uint32_t(1)); }), ({ const Value t86355[] = {Value(Jmax(150.0, (num(get(element(G.CARS6_5718, i_46480), NM(2246), SITE(54891))) * 0.12)))}; call(G.round52_5708, undefined, t86355, uint32_t(1)); })});
}
// finish 173456
Value f5850(Value s2_46568, Value car3_46569, Value what_46570, Value chance_46571, Value who3_46572) { Globals& G = *now_; 
Value c2_46573 = ({ Value t86572 = G.CARS6_5718; element(t86572, get(car3_46569, NM(495), SITE(55080))); }); Value f3_46574 = element(G.FAULTS_5740, what_46570); Value bad_46575 = ({ const Value t86573[] = {s2_46568, chance_46571}; call(G.hit_5714, undefined, t86573, uint32_t(2)); }); double top3_46576 = (truthy(bad_46575) ? 80.0 : 97.0);
Value t_46577 = TX(2);
Value g_46578 = ({ const Value t86579 = ({ Value t86575; t86575 = ({ const Value t86578 = ({ const Value t86576 = get(car3_46569, NM(2132), SITE(55081)); ({ const Value t86577[] = {Value(function(w5851, "", 1, {what_46570}, 2))}; invoke(t86576, NM(208), SITE(55082), t86577, uint32_t(1)); }); }); if (t86578.none()) goto L86574; get(t86578, NM(127), SITE(55083)); }); L86574: t86575; }); !t86579.none() ? t86579 : Value(1.0); });
if (truthy(({ const Value t86580 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86581[] = {what_46570}; invoke(t86580, NM(443), SITE(55084), t86581, uint32_t(1)); }); }))) {
(void)({ const double t86582 = 0.0; set(car3_46569, NM(328), Value(t86582), SITE(55085)); t86582; });
}

if (truthy(f3_46574)) {
{
(void)({ const Value t86585 = ({ const Value t86583 = get(car3_46569, NM(2132), SITE(55086)); ({ const Value t86584[] = {Value(function(w5854, "", 1, {what_46570}, 2))}; invoke(t86583, NM(70), SITE(55087), t86584, uint32_t(1)); }); }); set(car3_46569, NM(2132), t86585, SITE(55088)); t86585; });
if (equal(what_46570, TX(3024))) {
(void)({ const double t86586 = top3_46576; set(car3_46569, NM(2137), Value(t86586), SITE(55089)); t86586; });
}
if (equal(what_46570, TX(1672))) {
(void)({ const double t86587 = top3_46576; set(car3_46569, NM(2139), Value(t86587), SITE(55090)); t86587; });
}
if (equal(what_46570, TX(3356))) {
(void)({ const double t86589 = Jround(({ Value t86588 = get(car3_46569, NM(2000), SITE(55091)); Jmax(num(t86588), (44.0 + (18.0 * num(g_46578)))); })); set(car3_46569, NM(2000), Value(t86589), SITE(55092)); t86589; });
}
(void)(t_46577 = glue({get(({ const Value t86590[] = {what_46570, get(car3_46569, NM(495), SITE(55093))}; call(G.faultOf_5750, undefined, t86590, uint32_t(2)); }), NM(91), SITE(55094)), TX(3528)}));
}
}
if (equal(what_46570, TX(3527))) {
{
(void)f5852(TX(3027), car3_46569);
(void)({ const double t86592 = Jround(({ Value t86591 = get(car3_46569, NM(2000), SITE(55095)); Jmax(num(t86591), (truthy(bad_46575) ? 66.0 : 80.0)); })); set(car3_46569, NM(2000), Value(t86592), SITE(55096)); t86592; });
if (!equal(get(c2_46573, NM(83), SITE(55097)), TX(1613))) {
(void)({ const double t86593 = Jmax(0.0, Jmin(num(get(car3_46569, NM(1620), SITE(55098))), 550.0)); set(car3_46569, NM(1620), Value(t86593), SITE(55099)); t86593; });
}
(void)(t_46577 = (equal(get(c2_46573, NM(83), SITE(55100)), TX(1613)) ? TX(3529) : TX(3530)));
}
}
if (equal(what_46570, TX(3518))) {
{
(void)f5852(TX(3027), car3_46569);
(void)({ const double t86594 = (truthy(bad_46575) ? 88.0 : 100.0); set(car3_46569, NM(2000), Value(t86594), SITE(55101)); t86594; });
(void)({ const double t86595 = (equal(get(c2_46573, NM(83), SITE(55102)), TX(1613)) ? 9999.0 : 0.0); set(car3_46569, NM(1620), Value(t86595), SITE(55103)); t86595; });
(void)({ const Value t86596 = null; set(car3_46569, NM(829), t86596, SITE(55104)); t86596; });
(void)(t_46577 = (equal(get(c2_46573, NM(83), SITE(55106)), TX(1613)) ? TX(3531) : glue({TX(3532), ({ const Value t86597[] = {get(car3_46569, NM(495), SITE(55105)), TX(3533), TX(3534)}; call(G.by2_5735, undefined, t86597, uint32_t(3)); }), TX(2883)})));
}
}
if (equal(what_46570, TX(3517))) {
{
(void)f5852(TX(3027), car3_46569);
(void)eraseName(car3_46569, NM(288));
(void)({ const Value t86598 = null; set(car3_46569, NM(829), t86598, SITE(55107)); t86598; });
(void)({ const double t86600 = Jround(num(({ const Value t86599[] = {s2_46568, Value(42.0), Value(78.0)}; call(G.between5_5713, undefined, t86599, uint32_t(3)); }))); set(car3_46569, NM(2000), Value(t86600), SITE(55108)); t86600; });
(void)({ const double t86601 = 9999.0; set(car3_46569, NM(1620), Value(t86601), SITE(55109)); t86601; });
if (truthy(({ const Value t86602[] = {s2_46568, Value(0.3)}; call(G.hit_5714, undefined, t86602, uint32_t(2)); }))) {
(void)({ const Value t86603 = get(car3_46569, NM(2132), SITE(55110)); ({ const Value t86604[] = {made(SHAPE(836), {({ const Value t86605[] = {s2_46568, (truthy(({ const Value t86606 = get(get(G.FAULTS_5740, NM(155), SITE(55111)), NM(382), SITE(55112)); ({ const Value t86607[] = {({ const Value t86608[] = {get(car3_46569, NM(495), SITE(55113))}; call(G.engineOf_128, undefined, t86608, uint32_t(1)); })}; invoke(t86606, NM(443), SITE(55114), t86607, uint32_t(1)); }); })) ? listed({TX(3535), TX(3356)}) : listed({TX(3536), TX(3537), TX(1210), TX(3356)}))}; call(G.pick4_5712, undefined, t86605, uint32_t(2)); }), Value(false)})}; invoke(t86603, NM(2), SITE(55115), t86604, uint32_t(1)); }); });
}
if (truthy(({ const Value t86609[] = {car3_46569, TX(3356)}; call(G.has8_5789, undefined, t86609, uint32_t(2)); }))) {
(void)({ const double t86610 = Jmin(num(get(car3_46569, NM(2000), SITE(55116))), 40.0); set(car3_46569, NM(2000), Value(t86610), SITE(55117)); t86610; });
}
(void)(t_46577 = TX(3538));
}
}
if (equal(what_46570, TX(178))) {
{
(void)f5852(TX(178), car3_46569);
(void)({ const double t86611 = top3_46576; set(car3_46569, NM(2007), Value(t86611), SITE(55118)); t86611; });
(void)(t_46577 = TX(3539));
}
}
if (equal(what_46570, TX(3006))) {
{
(void)f5852(TX(3182), car3_46569);
(void)({ const double t86612 = top3_46576; set(car3_46569, NM(2137), Value(t86612), SITE(55119)); t86612; });
(void)(t_46577 = TX(3540));
}
}
if (equal(what_46570, TX(2875))) {
{
(void)f5852(TX(3028), car3_46569);
(void)({ const double t86613 = top3_46576; set(car3_46569, NM(2139), Value(t86613), SITE(55120)); t86613; });
(void)(t_46577 = TX(3541));
}
}
if (equal(what_46570, TX(120))) {
{
(void)({ const double t86616 = ({ Value t86615 = get(car3_46569, NM(6), SITE(55121)); Jmax(num(t86615), (truthy(({ const bool t86614 = equal(who3_46572, TX(3158)); t86614 ? Value(t86614) : bad_46575; })) ? 78.0 : 92.0)); }); set(car3_46569, NM(6), Value(t86616), SITE(55122)); t86616; });
(void)({ const Value t86619 = ({ const Value t86617 = get(car3_46569, NM(2132), SITE(55123)); ({ const Value t86618[] = {Value(function(w5855, "", 1, {}, 2))}; invoke(t86617, NM(70), SITE(55124), t86618, uint32_t(1)); }); }); set(car3_46569, NM(2132), t86619, SITE(55125)); t86619; });
(void)(t_46577 = TX(3542));
}
}
if (truthy(({ const Value t86620 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86621[] = {what_46570}; invoke(t86620, NM(443), SITE(55126), t86621, uint32_t(1)); }); }))) {
(void)({ const double t86622 = (equal(who3_46572, TX(3160)) ? 0.8 : ((equal(who3_46572, TX(3154)) && less(get(s2_46568, NM(260), SITE(55127)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46569, NM(2138), Value(t86622), SITE(55128)); t86622; });
}
if (truthy(bad_46575)) {
(void)({ const Value t86623 = get(car3_46569, NM(2132), SITE(55129)); ({ const Value t86624[] = {made(SHAPE(836), {TX(3543), Value(false)})}; invoke(t86623, NM(2), SITE(55130), t86624, uint32_t(1)); }); });
}
(void)({ const Value t86625[] = {s2_46568, who3_46572, get(car3_46569, NM(495), SITE(55131)), get(({ const Value t86626[] = {what_46570, get(car3_46569, NM(495), SITE(55132))}; call(G.jobOf_5751, undefined, t86626, uint32_t(2)); }), NM(91), SITE(55133)), ({ const Value t86627 = element(G.BENCH3_5890, what_46570); truthy(t86627) ? t86627 : listed({TX(3544)}); }), Value((5.0 + (3.0 * num(({ const Value t86628 = listed({TX(3518), TX(3517), TX(178), TX(120)}); ({ const Value t86629[] = {what_46570}; invoke(t86628, NM(443), SITE(55134), t86629, uint32_t(1)); }); }))))), bad_46575}; call(G.show3_5891, undefined, t86625, uint32_t(7)); });
return t_46577;
}
// function 177140
Value w6097(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47433 = c[0]; 
return ({ const Value t89572[] = {p3_47433, Value(0.14), TX(4223)}; call(G.spanner_2439, undefined, t89572, uint32_t(3)); });
}
// function 177507
Value w6128(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47551 = c[0]; 
return ({ const Value t89789[] = {p2_47551}; call(G.silencer_2429, undefined, t89789, uint32_t(1)); });
}
// function 177527
Value w6136(const Call& c) { (void)c;   const bool old3_47573 = truthy(c.fn->held_()[0]); const Value i1_47559 = c.fn->held_()[1]; const Value i2_47560 = c.fn->held_()[2];  Value p2_47582 = c[0]; 
return f2035(p2_47582, (old3_47573 ? i1_47559 : i2_47560), made(SHAPE(990), {Value(0.0)}));
}
// function 178330
Value w6194(const Call& c) { (void)c;     Value p2_47779 = c[0]; 
(void)({ const Value t90359 = p2_47779; ({ const Value t90360[] = {Value(0.06), Value(0.02), Value(function(w6195, "", 1, {}, 2)), Value((-0.5))}; invoke(t90359, NM(664), SITE(58256), t90360, uint32_t(4)); }); });
return undefined;
}
// put7 178657
Value f6219(Value id_47879, double x_47880, double y_47881, Value on14_47882, Value more8_47883, Value W9_47876) { if (missing(more8_47883)) more8_47883 = Value(object()); 
return ({ const Value t90533 = W9_47876; ({ const Value t90534[] = {({ Obj* t90535 = object(7); t90535->put(NM(80), id_47879); t90535->put(NM(7), Value(x_47880)); t90535->put(NM(8), Value(y_47881)); t90535->put(NM(4), element(get(more8_47883, NM(111), SITE(58341)), 0.0)); t90535->put(NM(140), element(get(more8_47883, NM(111), SITE(58342)), 1.0)); t90535->put(NM(220), on14_47882); copyInto(t90535, more8_47883); Value{t90535}; })}; invoke(t90533, NM(2), SITE(58343), t90534, uint32_t(1)); }); });
}
// function 179560
Value w6287(const Call& c) { Globals& G = *now_; (void)c;     Value p2_48113 = c[0]; 
return ({ const Value t91447[] = {p2_48113, listed({listed({Value(0.0), Value(0.15), Value(0.19), TX(4524), TX(4163)}), listed({Value(0.17), Value(0.13), Value(0.16), TX(4530), TX(4555)}), listed({Value(0.32), Value(0.15), Value(0.19), TX(4556), TX(4316)}), listed({Value(0.49), Value(0.12), Value(0.14), TX(4480), TX(4557)})})}; call(G.tins_2452, undefined, t91447, uint32_t(2)); });
}
// function 179680
Value w6314(const Call& c) { (void)c;   const Value p2_48155 = c.fn->held_()[0];  const Value t91629 = listOf(c[0]); Value q2_48156 = element(t91629, 0.0); Value a2_48157 = element(t91629, 1.0); Value y_48158 = element(t91629, 2.0); 
return ({ const Value t91630 = p2_48155; ({ const Value t91631[] = {a2_48157, y_48158, Value(function(w6315, "", 1, {q2_48156}, 2))}; invoke(t91630, NM(664), SITE(58907), t91631, uint32_t(3)); }); });
}
// at 180704
Value w6359(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_48295 = c.fn->held_()[0]; const Value y_48296 = c.fn->held_()[1]; const Value X_48294 = c.fn->held_()[2];  Value t_48298 = c[0]; 
Value u_48299 = ({ const Value t92008[] = {t_48298, Value(3.0), Value(4.2)}; call(G.S37_6193, undefined, t92008, uint32_t(3)); }); Value M7_48300 = listed({({ const Value t92009 = r4_48295; ({ const Value t92010[] = {t_48298}; invoke(t92009, NM(81), SITE(59103), t92010, uint32_t(1)); }); }), ({ const Value t92011 = y_48296; ({ const Value t92012[] = {t_48298}; invoke(t92011, NM(81), SITE(59104), t92012, uint32_t(1)); }); })});
if (truthy(({ const Value t92013[] = {t_48298, Value(3.0), Value(4.2)}; call(G.on7_6194, undefined, t92013, uint32_t(3)); }))) {
(void)({ Value t92016 = element(M7_48300, 0.0); Value t92017 = ({ const Value t92014[] = {add(X_48294, Value(0.75)), add(X_48294, Value(1.0)), u_48299}; call(G.mix24_6188, undefined, t92014, uint32_t(3)); }); Value t92018 = ({ const Value t92015[] = {Value(1.0), Value(0.95), u_48299}; call(G.mix24_6188, undefined, t92015, uint32_t(3)); }); f6105(t92016, t92017, t92018, made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92019[] = {t_48298, Value(4.2), Value(10.6)}; call(G.on7_6194, undefined, t92019, uint32_t(3)); }))) {
(void)({ Value t92020 = element(M7_48300, 0.0); Value t92021 = add(X_48294, Value(1.02)); f6105(t92020, t92021, Value(0.95), made(SHAPE(1011), {Value(1.0)})); });
}
if (truthy(({ const Value t92022[] = {t_48298, Value(10.7), Value(12.4)}; call(G.on7_6194, undefined, t92022, uint32_t(3)); }))) {
{
(void)({ const Value t92023 = TX(1470); set(element(M7_48300, 1.0), NM(361), t92023, SITE(59105)); t92023; });
(void)({ Value t92025 = element(M7_48300, 1.0); ({ const double t92024 = (num(t_48298) - 10.7); set(t92025, NM(174), Value(t92024), SITE(59106)); t92024; }); });
}
} else {
if (less(t_48298, Value(12.4), 1)) {
(void)({ const Value t92026 = TX(1442); set(element(M7_48300, 1.0), NM(361), t92026, SITE(59107)); t92026; });
}
}
return made(SHAPE(1042), {Value(1.0), M7_48300, listed({Value(function(w6360, "", 1, {X_48294}, 2))}), listed({Value(function(w6362, "", 1, {t_48298, X_48294, u_48299}, 2))})});
}
// fx 180994
Value w6433(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48502 = c.fn->held_()[0]; const Value t_48510 = c.fn->held_()[1]; const double len3_48505 = num(c.fn->held_()[2]); const double dx_48511 = num(c.fn->held_()[3]);  Value x__48514 = c[0]; Value V5_48515 = c[1]; 
return ({ const Value t92428[] = {x__48514, V5_48515, G22_48502, t_48510, Value((0.6 * (1.0 - (0.5 * num(({ const Value t92429[] = {t_48510, Value(6.0), Value(len3_48505)}; call(G.S37_6193, undefined, t92429, uint32_t(3)); })))))), Value(dx_48511)}; call(G.fumes2_6226, undefined, t92428, uint32_t(6)); });
}
// function 181699
Value w6611(const Call& c) { (void)c;   const bool gas_49146 = truthy(c.fn->held_()[0]);  Value p2_49154 = c[0]; 
if (gas_49146) {
{
(void)({ const Value t93589 = p2_49154; ({ const Value t93590[] = {Value((-0.28)), Value((-0.07)), Value(0.5), Value(0.14), ({ const Value t93591 = p2_49154; ({ const Value t93592[] = {Value(0.0), Value((-0.07)), Value(0.0), Value(0.07), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93591, NM(127), SITE(60100), t93592, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t93589, NM(61), SITE(60101), t93590, uint32_t(7)); }); });
(void)({ const Value t93593 = p2_49154; ({ const Value t93594[] = {Value(0.22), Value((-0.025)), Value(0.07), Value(0.05), TX(4147)}; invoke(t93593, NM(61), SITE(60102), t93594, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t93595 = p2_49154; ({ const Value t93596[] = {Value((-0.09)), Value((-0.05)), Value(0.18), Value(0.1), TX(1833), Value(1.0), Value(0.015)}; invoke(t93595, NM(61), SITE(60103), t93596, uint32_t(7)); }); });
(void)({ const Value t93597 = p2_49154; ({ const Value t93598[] = {Value(0.03), Value(0.005), Value(0.03), TX(794)}; invoke(t93597, NM(171), SITE(60104), t93598, uint32_t(4)); }); });
(void)({ const Value t93599 = p2_49154; ({ const Value t93600[] = {TX(4821), Value(0.0), TX(4284), Value(0.014)}; invoke(t93599, NM(550), SITE(60105), t93600, uint32_t(4)); }); });
}
}
return undefined;
}
// function 184367
Value w6692(const Call& c) { (void)c;   const Value P15_49539 = c.fn->held_()[0];  Value p_49563 = c[0]; 
return ({ const Value t94324 = p_49563; ({ const Value t94325[] = {Value((num(get(P15_49539, NM(595), SITE(60641))) - 0.4)), Value(0.02), Value(function(w6693, "", 1, {}, 2))}; invoke(t94324, NM(664), SITE(60642), t94325, uint32_t(3)); }); });
}
// function 184801
Value w6757(const Call& c) { (void)c;   const Value f3_49768 = c.fn->held_()[0];  Value c3_49770 = c[0]; 
return Value(({ Value t94663 = get(c3_49770, NM(495), SITE(60916)); equal(t94663, get(get(f3_49768, NM(550), SITE(60917)), NM(495), SITE(60918))); }));
}
// function 193406
Value w6810(const Call& c) { (void)c;   const Value t_49994 = c.fn->held_()[0];  Value r4_50001 = c[0]; Value g_50002 = c[1]; 
return Value(({ double t95237 = (num(r4_50001) * num(get(t_49994, NM(2365), SITE(61346)))); (t95237 * num(({ const Value t95236 = element(get(t_49994, NM(2052), SITE(61347)), g_50002); !t95236.none() ? t95236 : Value(1.0); }))); }));
}
// pedal 194135
Value f6841(Value el2_50118, Value key7_50119) { 
Box* id_50120 = box(null); Box* box11_50121 = box(Value(false));
Value set8_50122 = Value(function(w6842, "set8", 1, {key7_50119, el2_50118}, 2));

(void)({ const Value t95732 = el2_50118; ({ const Value t95733[] = {TX(5108), Value(function(w6844, "", 1, {Value(reinterpret_cast<uint64_t>(id_50120), 0), el2_50118, Value(reinterpret_cast<uint64_t>(box11_50121), 0), key7_50119, set8_50122}, 2))}; invoke(t95732, NM(2561), SITE(61927), t95733, uint32_t(2)); }); });
(void)({ const Value t95734 = el2_50118; ({ const Value t95735[] = {TX(5109), Value(function(w6845, "", 1, {Value(reinterpret_cast<uint64_t>(id_50120), 0), el2_50118, key7_50119, Value(reinterpret_cast<uint64_t>(box11_50121), 0), set8_50122}, 2))}; invoke(t95734, NM(2561), SITE(61928), t95735, uint32_t(2)); }); });
for (Walk t95736(listed({TX(5110), TX(5111), TX(5112)})); t95736.next();) { Value n3_50134 = t95736.now();
(void)({ const Value t95737 = el2_50118; ({ const Value t95738[] = {n3_50134, Value(function(w6846, "", 1, {Value(reinterpret_cast<uint64_t>(id_50120), 0), key7_50119, set8_50122, el2_50118}, 2))}; invoke(t95737, NM(2561), SITE(61929), t95738, uint32_t(2)); }); });
}
return set8_50122;
}
// function 195112
Value w6852(const Call& c) { Globals& G = *now_; (void)c;     Value k_50157 = c[0]; 
return listed({k_50157, element(get(G.S43_6761, NM(2537), SITE(62116)), k_50157)});
}
// frameUp 196534
Value f6887(Value now4_50233) { Globals& G = *now_; 
Value on14_50234 = ({ const Value t96436 = get(G.pad2_7150, NM(220), SITE(62702)); !truthy(t96436) ? t96436 : call(G.inMenu_7119, undefined, nullptr, uint32_t(0)); });
if (truthy(({ const Value t96450 = ({ const Value t96449 = on14_50234; !truthy(t96449) ? t96449 : Value(!truthy(({ const Value t96448 = ({ const Value t96441 = ({ const Value t96440 = ({ Value t96438; t96438 = ({ const Value t96439 = G.focusOn_7122; if (t96439.none()) goto L96437; get(t96439, NM(2016), SITE(62703)); }); L96437: t96438; }); !truthy(t96440) ? t96440 : Value(!truthy(get(G.focusOn_7122, NM(2601), SITE(62704)))); }); !truthy(t96441) ? t96441 : get(G.focusOn_7122, NM(2602), SITE(62705)); }); !truthy(t96448) ? t96448 : ({ const Value t96447 = ({ const Value t96442 = call(G.room8_7120, undefined, nullptr, uint32_t(0)); ({ const Value t96443[] = {G.focusOn_7122}; invoke(t96442, NM(2082), SITE(62706), t96443, uint32_t(1)); }); }); truthy(t96447) ? t96447 : ({ const Value t96446 = G.sheet9_6985; !truthy(t96446) ? t96446 : ({ const Value t96444 = G.focusOn_7122; ({ const Value t96445[] = {TX(5203)}; invoke(t96444, NM(2603), SITE(62707), t96445, uint32_t(1)); }); }); }); }); }))); }); !truthy(t96450) ? t96450 : Value(((num(now4_50233) - num(G.lostAt_7130)) > 120.0)); }))) {
{
(void)(G.lostAt_7130 = now4_50233);
Value d_50242 = ({ const Value t96454 = G.focusOn_7122; !truthy(t96454) ? t96454 : ({ const Value t96451 = global(NM(2604), SITE(62708)); ({ const Value t96452[] = {({ Obj* t96453 = object(1); copyInto(t96453, get(G.focusOn_7122, NM(105), SITE(62709))); Value{t96453}; })}; invoke(t96451, NM(2605), SITE(62710), t96452, uint32_t(1)); }); }); }); bool g_50243 = G.grip_7123;
(void)({ const Value t96455[] = {({ const Value t96460 = ({ const Value t96459 = ({ const Value t96458 = G.focusOn_7122; !truthy(t96458) ? t96458 : ({ const Value t96456 = call(G.things20_7121, undefined, nullptr, uint32_t(0)); ({ const Value t96457[] = {Value(function(w6888, "", 1, {d_50242}, 2))}; invoke(t96456, NM(208), SITE(62711), t96457, uint32_t(1)); }); }); }); truthy(t96459) ? t96459 : call(G.first3_7135, undefined, nullptr, uint32_t(0)); }); truthy(t96460) ? t96460 : null; })}; call(G.point_7131, undefined, t96455, uint32_t(1)); });
(void)(G.grip_7123 = ((g_50243 && !!truthy(G.focusOn_7122)) && equal(get(G.focusOn_7122, NM(199), SITE(62712)), TX(5204))));
}
}
Value w_50235 = TX(2);
if (truthy(({ const Value t96464 = on14_50234; !truthy(t96464) ? t96464 : ({ Value t96462; t96462 = ({ const Value t96463 = G.focusOn_7122; if (t96463.none()) goto L96461; get(t96463, NM(2016), SITE(62713)); }); L96461: t96462; }); }))) {
{
Value r4_50245 = ({ const Value t96465 = G.focusOn_7122; invoke(t96465, NM(11), SITE(62714), nullptr, uint32_t(0)); }); Value q2_50246 = ({ Value t96467; t96467 = ({ const Value t96469 = ({ const Value t96468[] = {G.focusOn_7122}; call(G.rollOf_7126, undefined, t96468, uint32_t(1)); }); if (t96469.none()) goto L96466; invoke(t96469, NM(11), SITE(62715), nullptr, uint32_t(0)); }); L96466: t96467; }); double x02_50247 = Jmax(1.0, (num(get(r4_50245, NM(12), SITE(62716))) - 4.0)); double x12_50248 = ({ double t96470 = (num(global(NM(9), SITE(62717))) - 1.0); Jmin(t96470, num(add(get(r4_50245, NM(595), SITE(62718)), Value(4.0)))); }); double y02_50249 = ({ double t96472 = ({ Value t96471 = get(r4_50245, NM(13), SITE(62719)); (num(t96471) - (equal(get(G.focusOn_7122, NM(199), SITE(62720)), TX(5204)) ? 0.0 : 4.0)); }); Jmax(Jmax(1.0, t96472), (truthy(q2_50246) ? (num(get(q2_50246, NM(13), SITE(62721))) - 4.0) : 0.0)); }); double y12_50250 = ({ double t96474 = (num(global(NM(10), SITE(62722))) - 1.0); Value t96475 = ({ Value t96473 = get(r4_50245, NM(2081), SITE(62723)); add(t96473, Value((equal(get(G.focusOn_7122, NM(199), SITE(62724)), TX(5204)) ? 0.0 : 4.0))); }); Jmin(Jmin(t96474, num(t96475)), num((truthy(q2_50246) ? add(get(q2_50246, NM(2081), SITE(62725)), Value(4.0)) : Value(1000000000.0)))); });
if (truthy(({ const Value t96477 = ({ const Value t96476 = get(r4_50245, NM(29), SITE(62726)); !truthy(t96476) ? t96476 : Value(((x12_50248 - x02_50247) > 8.0)); }); !truthy(t96477) ? t96477 : Value(((y12_50250 - y02_50249) > 8.0)); }))) {
(void)(w_50235 = ({ Value t96482 = ({ const Value t96480 = ({ const Value t96478 = listed({Value(x02_50247), Value(y02_50249), Value((x12_50248 - x02_50247)), Value((y12_50250 - y02_50249))}); ({ const Value t96479[] = {get(global(NM(14), SITE(62727)), NM(15), SITE(62728))}; invoke(t96478, NM(16), SITE(62729), t96479, uint32_t(1)); }); }); ({ const Value t96481[] = {TX(67)}; invoke(t96480, NM(17), SITE(62730), t96481, uint32_t(1)); }); }); add(t96482, (G.grip_7123 ? TX(5205) : TX(2))); }));
}
}
}
if (({ Value t96483 = w_50235; equal(t96483, G.framed_7129); })) {
return undefined;
}
(void)(G.framed_7129 = w_50235);
(void)({ Value t96485 = G.FRAME_7128; ({ const bool t96484 = !truthy(w_50235); set(t96485, NM(1158), Value(t96484), SITE(62731)); t96484; }); });
if (!truthy(w_50235)) {
return undefined;
}
const Value t96488 = listOf(({ const Value t96486 = w_50235; ({ const Value t96487[] = {TX(67)}; invoke(t96486, NM(20), SITE(62732), t96487, uint32_t(1)); }); })); Value x_50236 = element(t96488, 0.0); Value y_50237 = element(t96488, 1.0); Value W9_50238 = element(t96488, 2.0); Value H7_50239 = element(t96488, 3.0);
(void)({ const Value t96489 = global(NM(50), SITE(62733)); ({ const Value t96490[] = {get(G.FRAME_7128, NM(22), SITE(62734)), made(SHAPE(1242), {add(x_50236, TX(8)), add(y_50237, TX(8)), add(W9_50238, TX(8)), add(H7_50239, TX(8))})}; invoke(t96489, NM(55), SITE(62735), t96490, uint32_t(2)); }); });
(void)({ const Value t96491 = get(G.FRAME_7128, NM(18), SITE(62736)); ({ const Value t96492[] = {TX(4984), Value(G.grip_7123)}; invoke(t96491, NM(19), SITE(62737), t96492, uint32_t(2)); }); });
(void)({ const Value t96493 = get(G.FRAME_7128, NM(18), SITE(62738)); ({ const Value t96494[] = {TX(117), Value(less(y_50237, Value(60.0), 0))}; invoke(t96493, NM(19), SITE(62739), t96494, uint32_t(2)); }); });
(void)({ const Value t96495 = get(G.FRAME_7128, NM(18), SITE(62740)); ({ const Value t96496[] = {TX(2392), Value(equal(get(G.focusOn_7122, NM(199), SITE(62741)), TX(5204)))}; invoke(t96495, NM(19), SITE(62742), t96496, uint32_t(2)); }); });
Value yes_50240 = ({ const Value t96497 = G.pad2_7150; ({ const Value t96498[] = {add(TX(74), ({ const Value t96499 = G.pad2_7150; invoke(t96499, NM(2161), SITE(62743), nullptr, uint32_t(0)); }))}; invoke(t96497, NM(91), SITE(62744), t96498, uint32_t(1)); }); }); Value t_50241 = (truthy(({ const Value t96502[] = {G.focusOn_7122}; call(G.typing_7125, undefined, t96502, uint32_t(1)); })) ? (G.grip_7123 ? glue({TX(5206), yes_50240, TX(5207)}) : glue({yes_50240, TX(5208)})) : ((equal(get(G.focusOn_7122, NM(199), SITE(62745)), TX(5204)) && less(({ const Value t96500 = G.store4_5144; ({ const Value t96501[] = {TX(5211), Value(0.0)}; invoke(t96500, NM(75), SITE(62746), t96501, uint32_t(2)); }); }), Value(3.0), 0)) ? (G.grip_7123 ? glue({TX(5209), yes_50240, TX(5207)}) : glue({yes_50240, TX(5210)})) : TX(2)));
if (!equal(get(get(G.FRAME_7128, NM(2606), SITE(62747)), NM(109), SITE(62748)), t_50241)) {
(void)({ const Value t96503 = t_50241; set(get(G.FRAME_7128, NM(2606), SITE(62749)), NM(109), t96503, SITE(62750)); t96503; });
}
return undefined;
}
// tell 277
Value w6963(const Call& c) { Globals& G = *now_; (void)c;     Value y_50449 = c[0]; Value t97827 = c[1]; if (t97827.undef()) t97827 = Value(8.0); Value r4_50450 = t97827; Value t97828 = c[2]; if (t97828.undef()) t97828 = Value(8.0); Value l_50451 = t97828; 
(void)(l_50451 = Value(Jround(num(l_50451))));
if ((std::fabs(({ Value t97829 = l_50451; (num(t97829) - num(G.from_45)); })) >= 4.0)) {
{
(void)(G.from_45 = l_50451);
(void)({ const Value t97830 = get(get(global(NM(5), SITE(64207)), NM(6), SITE(64208)), NM(22), SITE(64209)); ({ const Value t97831[] = {TX(5379), add(l_50451, TX(8))}; invoke(t97830, NM(23), SITE(64210), t97831, uint32_t(2)); }); });
}
}
double n3_50452 = Jround((num(global(NM(10), SITE(64211))) - num(y_50449))); double q2_50453 = Jround(num(r4_50450));
if ((std::fabs((n3_50452 - G.said_43)) >= 6.0)) {
{
(void)(G.said_43 = n3_50452);
(void)({ const Value t97832 = get(get(global(NM(5), SITE(64212)), NM(6), SITE(64213)), NM(22), SITE(64214)); ({ const Value t97833[] = {TX(5380), add(Value(n3_50452), TX(8))}; invoke(t97832, NM(23), SITE(64215), t97833, uint32_t(2)); }); });
}
}
if (!(q2_50453 == G.edge_44)) {
{
(void)(G.edge_44 = q2_50453);
(void)({ const Value t97834 = get(get(global(NM(5), SITE(64216)), NM(6), SITE(64217)), NM(22), SITE(64218)); ({ const Value t97835[] = {TX(5381), add(Value(q2_50453), TX(8))}; invoke(t97834, NM(23), SITE(64219), t97835, uint32_t(2)); }); });
}
}
return undefined;
}
// channels 548
Value w6993(const Call& c) { Globals& G = *now_; (void)c;     Value car3_50549 = c[0]; 
return ({ const Value t98135 = ({ const Value t98134[] = {car3_50549}; call(G.metric_61, undefined, t98134, uint32_t(1)); }); ({ const Value t98136[] = {Value(function(w6994, "", 1, {}, 2))}; invoke(t98135, NM(16), SITE(64535), t98136, uint32_t(1)); }); });
}
// function 548
Value w6994(const Call& c) { Globals& G = *now_; (void)c;     const Value t98137 = listOf(c[0]); Value n3_50550 = element(t98137, 0.0); Value l_50551 = element(t98137, 1.0); 
return listed({n3_50550, ({ const Value t98138 = l_50551; ({ const Value t98139[] = {G.read_62}; invoke(t98138, NM(16), SITE(64536), t98139, uint32_t(1)); }); })});
}
// worn4 1015
Value w7085(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value worn__50851 = c.fn->held_()[0]; const Value x_50855 = c.fn->held_()[1]; const Value grey2_50839 = c.fn->held_()[2]; const Value G22_50835 = c.fn->held_()[3];  Value l_50870 = c[0]; Value y_50871 = c[1]; 
Value X_50872 = l_50870;
for (Walk t98886(worn__50851); t98886.next();) { const Value t98887 = listOf(t98886.now()); Value n3_50873 = element(t98887, 0.0); Value q2_50874 = element(t98887, 1.0);
{
(void)({ const Value t98888 = self; ({ const Value t98889[] = {x_50855, n3_50873, X_50872, y_50871, q2_50874, grey2_50839, get(G22_50835, NM(2697), SITE(65239))}; invoke(t98888, NM(2236), SITE(65240), t98889, uint32_t(7)); }); });
(void)(X_50872 = ({ Value t98890 = X_50872; add(t98890, Value((truthy(get(G22_50835, NM(2697), SITE(65241))) ? 35.0 : 50.0))); }));
}
}
return undefined;
}
// wide4 1531
double f7155(Value s2_51277, Value st6_51260, Value r4_51253, Value fit5_51265, double H7_51271) { 
Value e_51278 = ({ const Value t99588 = get(st6_51260, NM(4), SITE(65832)); !t99588.none() ? t99588 : Value(0.6); }); Value g_51279 = ({ const Value t99589 = get(st6_51260, NM(359), SITE(65833)); !t99589.none() ? t99589 : Value(0.24); });
Value w_51280 = Value((-num(g_51279)));
for (Walk t99590(s2_51277); t99590.next();) { Value c2_51281 = t99590.now();
(void)(w_51280 = ({ Value t99592 = w_51280; add(t99592, add(((equal(c2_51281, TX(4904)) && less(({ const Value t99591 = get(st6_51260, NM(61), SITE(65834)); !t99591.none() ? t99591 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_51278) * 0.62)) : e_51278), g_51279)); }));
}
return ({ double t99595 = (num(r4_51253) * num(fit5_51265)); Jmin(t99595, (num(({ Value t99594 = w_51280; add(t99594, ({ const Value t99593 = get(st6_51260, NM(174), SITE(65835)); !t99593.none() ? t99593 : Value(0.14); })); })) * H7_51271)); });
}
// function 3113
Value w7282(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52158 = c.fn->held_()[0]; const Value clk2_51199 = c.fn->held_()[1]; const Value clamp64_51201 = c.fn->held_()[2]; const Value N8_52163 = c.fn->held_()[3]; const Value hub2_52164 = c.fn->held_()[4];  Value f3_52165 = c[0]; Value i_52166 = c[1]; 
const Value t101963 = listOf(element(get(self, NM(1253), SITE(67220)), i_52166)); Value X_52167 = element(t101963, 0.0); Value y_52168 = element(t101963, 1.0); Value r4_52169 = element(t101963, 5.0); double q2_52170 = (num(r4_52169) / 26.0);
(void)({ const Value t101964 = p_52158; ({ const Value t101965[] = {X_52167, y_52168, ({ const Value t101966[] = {Value(((-120.0) + (240.0 * num(({ const Value t101967[] = {f3_52165, Value((-0.02)), Value(1.02)}; call(clamp64_51201, undefined, t101967, uint32_t(3)); })))))}; call(clk2_51199, undefined, t101966, uint32_t(1)); }), TX(5566), Value((21.0 * q2_52170)), Value(2.2), N8_52163, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t101964, NM(1512), SITE(67221), t101965, uint32_t(9)); }); });
(void)({ const Value t101968 = p_52158; ({ const Value t101969[] = {X_52167, y_52168, Value((5.0 * q2_52170)), hub2_52164}; invoke(t101968, NM(349), SITE(67222), t101969, uint32_t(4)); }); });
(void)({ const Value t101970 = p_52158; ({ const Value t101971[] = {X_52167, y_52168, Value((5.0 * q2_52170)), Value(0.7), TX(6018)}; invoke(t101970, NM(48), SITE(67223), t101971, uint32_t(5)); }); });
return undefined;
}
// live 3446
Value w7315(const Call& c) { (void)c; Value self = c.self;  const Value oilP2_51202 = c.fn->held_()[0]; const Value fuel2_51205 = c.fn->held_()[1]; const Value oilT2_51203 = c.fn->held_()[2]; const Value water5_51204 = c.fn->held_()[3]; const Value clk2_51199 = c.fn->held_()[4]; const Value clamp64_51201 = c.fn->held_()[5]; const Value SANS3_51213 = c.fn->held_()[6]; const Value SOFT11_51217 = c.fn->held_()[7]; const Value TOP17_51221 = c.fn->held_()[8]; const Value bodyOf3_51211 = c.fn->held_()[9]; const Value U2_51210 = c.fn->held_()[10];  Value p_52381 = c[0]; Value S44_52382 = c[1]; Value D11_52383 = c[2]; Value v_52384 = c[3]; 
Value t_52385 = get(v_52384, NM(174), SITE(67489)); Value O2_52386 = TX(5562); Value hub2_52387 = TX(5595);
(void)({ const Value t102458 = listed({({ const Value t102454[] = {t_52385}; call(oilP2_51202, undefined, t102454, uint32_t(1)); }), ({ const Value t102455[] = {t_52385, D11_52383}; call(fuel2_51205, undefined, t102455, uint32_t(2)); }), ({ const Value t102456[] = {t_52385}; call(oilT2_51203, undefined, t102456, uint32_t(1)); }), ({ const Value t102457[] = {t_52385}; call(water5_51204, undefined, t102457, uint32_t(1)); })}); ({ const Value t102459[] = {Value(function(w7316, "", 2, {p_52381, clk2_51199, clamp64_51201, O2_52386, hub2_52387, self}, 2))}; invoke(t102458, NM(21), SITE(67490), t102459, uint32_t(1)); }); });
(void)({ const Value t102465 = listed({listed({TX(5833), ({ const Value t102460 = get(v_52384, NM(220), SITE(67491)); !truthy(t102460) ? t102460 : Value(!truthy(get(t_52385, NM(2532), SITE(67492)))); })}), listed({TX(5833), ({ const Value t102463 = ({ const Value t102461 = get(v_52384, NM(220), SITE(67493)); !truthy(t102461) ? t102461 : get(t_52385, NM(2532), SITE(67494)); }); !truthy(t102463) ? t102463 : Value(less(({ const Value t102462 = get(t_52385, NM(2695), SITE(67495)); truthy(t102462) ? t102462 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5557), ({ const Value t102464 = get(v_52384, NM(220), SITE(67496)); !truthy(t102464) ? t102464 : Value(!!truthy(get(t_52385, NM(2696), SITE(67497)))); })}), listed({TX(5833), Value(!!truthy(get(t_52385, NM(1512), SITE(67498))))})}); ({ const Value t102466[] = {Value(function(w7317, "", 2, {p_52381}, 2))}; invoke(t102465, NM(21), SITE(67499), t102466, uint32_t(1)); }); });
(void)({ const Value t102467 = p_52381; ({ const Value t102468[] = {get(v_52384, NM(38), SITE(67500)), Value(0.0), Value(40.0), Value(15.0), ({ const Value t102469 = v_52384; ({ const Value t102470[] = {TX(6085), TX(6091)}; invoke(t102469, NM(190), SITE(67501), t102470, uint32_t(2)); }); }), ({ Obj* t102471 = object(2); copyInto(t102471, SANS3_51213); t102471->put(NM(1960), Value(14.0)); Value{t102471}; })}; invoke(t102467, NM(2732), SITE(67502), t102468, uint32_t(6)); }); });
(void)f7148(p_52381, get(v_52384, NM(1110), SITE(67503)), Value((-58.0)), Value(20.0), 13.0, 3.0, undefined, undefined, SOFT11_51217);
for (Walk t102472(listed({listed({Value((-58.0)), ({ const Value t102474[] = {Value(((-128.0) + (256.0 * num(f7153(v_52384, (less(({ const Value t102475 = get(get(D11_52383, NM(1137), SITE(67504)), NM(2525), SITE(67505)); truthy(t102475) ? t102475 : Value(0.0); }), Value(215.0), 1) ? f7149(D11_52383, TOP17_51221, bodyOf3_51211) : Value(220.0)), clamp64_51201, U2_51210)))))}; call(clk2_51199, undefined, t102474, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t102476 = p_52381; ({ const Value t102477[] = {S44_52382, get(v_52384, NM(0), SITE(67506))}; invoke(t102476, NM(1502), SITE(67507), t102477, uint32_t(2)); }); })})})); t102472.next();) { const Value t102473 = listOf(t102472.now()); Value x_52395 = element(t102473, 0.0); Value w_52396 = element(t102473, 1.0);
{
(void)({ const Value t102478 = p_52381; ({ const Value t102479[] = {x_52395, Value((-4.0)), w_52396, TX(5537), Value(46.0), Value(4.2), O2_52386, Value(0.0)}; invoke(t102478, NM(1512), SITE(67508), t102479, uint32_t(8)); }); });
(void)({ const Value t102480 = p_52381; ({ const Value t102481[] = {x_52395, Value((-4.0)), Value(9.5), hub2_52387}; invoke(t102480, NM(349), SITE(67509), t102481, uint32_t(4)); }); });
(void)({ const Value t102482 = p_52381; ({ const Value t102483[] = {x_52395, Value((-4.0)), Value(9.5), Value(1.0), TX(5736)}; invoke(t102482, NM(48), SITE(67510), t102483, uint32_t(5)); }); });
}
}
return undefined;
}
// hue 4908
Value w7406(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52994 = c[0]; 
Value q2_52995 = ({ const Value t103634 = G.HUE_148; ({ const Value t103635[] = {c2_52994}; invoke(t103634, NM(75), SITE(68260), t103635, uint32_t(1)); }); });
if (!truthy(q2_52995)) {
{
Value m3_52996 = (equal(Value(kindOf(c2_52994)), TX(523)) ? ({ const Value t103636 = regex(TX(6162), ""); ({ const Value t103637[] = {c2_52994}; invoke(t103636, NM(553), SITE(68261), t103637, uint32_t(1)); }); }) : null); const Value t103640 = listOf((truthy(m3_52996) ? ({ const Value t103638 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t103639[] = {Value(function(w7407, "", 1, {m3_52996}, 2))}; invoke(t103638, NM(16), SITE(68262), t103639, uint32_t(1)); }); }) : listed({Value(0.0), Value(0.0), Value(0.0)}))); Value r4_52997 = element(t103640, 0.0); Value g_52998 = element(t103640, 1.0); Value b_52999 = element(t103640, 2.0); double top3_53000 = Jmax(Jmax(num(r4_52997), num(g_52998)), num(b_52999));
(void)({ const Value t103641 = G.HUE_148; ({ const Value t103642[] = {c2_52994, (q2_52995 = made(SHAPE(1339), {r4_52997, g_52998, b_52999, Value((({ double t103644 = ({ double t103643 = (num(r4_52997) * 0.3); (t103643 + (num(g_52998) * 0.59)); }); (t103644 + (num(b_52999) * 0.11)); }) / 255.0)), Value((truthy(top3_53000) ? ((top3_53000 - Jmin(Jmin(num(r4_52997), num(g_52998)), num(b_52999))) / top3_53000) : 0.0))}))}; invoke(t103641, NM(76), SITE(68263), t103642, uint32_t(2)); }); });
}
}
return q2_52995;
}
// two6 4917
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value n3_53003 = c[0]; 
return ({ const Value t103650 = ({ const Value t103648 = Value(Jround(num(({ const Value t103647[] = {n3_53003, Value(0.0), Value(255.0)}; call(G.clamp2_136, undefined, t103647, uint32_t(3)); })))); ({ const Value t103649[] = {Value(16.0)}; invoke(t103648, NM(1193), SITE(68266), t103649, uint32_t(1)); }); }); ({ const Value t103651[] = {Value(2.0), TX(10)}; invoke(t103650, NM(1194), SITE(68267), t103651, uint32_t(2)); }); });
}
// lin 4973
Value w7425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value x02_53067 = c[0]; Value y02_53068 = c[1]; Value x12_53069 = c[2]; Value y12_53070 = c[3]; Value s2_53071 = restArgs(c, 4); 
Value g_53072 = ({ Arr* t103739 = array(5); t103739->push(x02_53067); t103739->push(y02_53068); t103739->push(x12_53069); t103739->push(y12_53070); spread(t103739, s2_53071); const Value t103739r = call(superGet(HOMECLASS, NM(335), false, self), self, t103739->a, uint32_t(t103739->n)); keep(t103739); t103739r; });
Value h4_53073 = ({ const Value t103740[] = {element(s2_53071, 0.0)}; call(G.hue_149, undefined, t103740, uint32_t(1)); });
if (truthy(({ const Value t103741 = self; ({ const Value t103742[] = {element(s2_53071, 0.0)}; invoke(t103741, NM(1744), SITE(68319), t103742, uint32_t(1)); }); }))) {
(void)({ const Value t103743 = g_53072; set(self, NM(2757), t103743, SITE(68320)); t103743; });
} else {
if ((less(get(h4_53073, NM(117), SITE(68321)), Value(0.9), 1) && (({ Value t103744 = get(h4_53073, NM(61), SITE(68322)); (num(t103744) - num(get(h4_53073, NM(129), SITE(68323)))); }) > 6.0))) {
(void)({ const Value t103745 = g_53072; set(self, NM(931), t103745, SITE(68324)); t103745; });
}
}
return g_53072;
}
// live 5123
Value w7447(const Call& c) { Globals& G = *now_; (void)c;     Value p_53137 = c[0]; Value S44_53138 = c[1]; Value D11_53139 = c[2]; Value v_53140 = c[3]; 
(void)({ const Value t103946 = p_53137; ({ const Value t103947[] = {Value(0.0), Value((-20.0)), ({ const Value t103948 = p_53137; ({ const Value t103949[] = {S44_53138, get(v_53140, NM(0), SITE(68457))}; invoke(t103948, NM(1502), SITE(68458), t103949, uint32_t(2)); }); }), TX(5537), Value(63.0), Value(6.0), TX(6196), Value(14.0)}; invoke(t103946, NM(1512), SITE(68459), t103947, uint32_t(8)); }); });
(void)({ const Value t103950 = p_53137; ({ const Value t103951[] = {Value(0.0), Value((-20.0)), Value(13.0), TX(676)}; invoke(t103950, NM(349), SITE(68460), t103951, uint32_t(4)); }); });
(void)({ const Value t103952 = p_53137; ({ const Value t103953[] = {Value(0.0), Value((-20.0)), Value(13.0), Value(1.2), TX(4018)}; invoke(t103952, NM(48), SITE(68461), t103953, uint32_t(5)); }); });
(void)({ const Value t103954 = p_53137; ({ const Value t103955[] = {Value(82.0), Value((-68.0)), Value(11.5), TX(6197), get(v_53140, NM(224), SITE(68462)), TX(5858)}; invoke(t103954, NM(133), SITE(68463), t103955, uint32_t(6)); }); });
(void)({ const Value t103956 = p_53137; ({ const Value t103957[] = {get(v_53140, NM(38), SITE(68464)), Value((-21.0)), Value(75.0), Value(17.0), ({ const Value t103958 = v_53140; ({ const Value t103959[] = {TX(6198), TX(6199)}; invoke(t103958, NM(190), SITE(68465), t103959, uint32_t(2)); }); }), ({ Obj* t103960 = object(2); copyInto(t103960, G.BOLD_170); t103960->put(NM(1960), Value(22.0)); Value{t103960}; })}; invoke(t103956, NM(2732), SITE(68466), t103957, uint32_t(6)); }); });
(void)({ const Value t103961 = p_53137; ({ const Value t103962[] = {get(v_53140, NM(1110), SITE(68467)), Value(15.5), Value(69.5), Value(12.5), TX(6198), ({ Obj* t103963 = object(2); copyInto(t103963, G.SANS_166); t103963->put(NM(1960), Value(34.0)); Value{t103963}; })}; invoke(t103961, NM(2732), SITE(68468), t103962, uint32_t(6)); }); });
(void)({ const Value t103964 = p_53137; ({ const Value t103965[] = {get(v_53140, NM(2740), SITE(68469)), Value(15.5), Value(83.0), Value(6.6), TX(6200), made(SHAPE(1301), {Value(1.0), Value(34.0)})}; invoke(t103964, NM(39), SITE(68470), t103965, uint32_t(6)); }); });
return undefined;
}
// back 6881
Value w7606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53912 = c[0]; Value S44_53913 = c[1]; 
(void)({ const Value t106564 = p_53912; ({ const Value t106565[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4357), TX(5883), Value(1.4)}; invoke(t106564, NM(476), SITE(70152), t106565, uint32_t(8)); }); });
(void)({ const Value t106566 = p_53912; ({ const Value t106567[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6680), TX(6681)}; invoke(t106566, NM(476), SITE(70153), t106567, uint32_t(7)); }); });
(void)({ const Value t106568 = self; ({ const Value t106569[] = {p_53912, S44_53913, Value(function(w7607, "", 1, {S44_53913}, 2))}; invoke(t106568, NM(275), SITE(70154), t106569, uint32_t(3)); }); });
(void)({ const Value t106570 = p_53912; ({ const Value t106571[] = {S44_53913, Value(104.0), Value(10.5), TX(6682), made(SHAPE(1376), {({ Obj* t106572 = object(2); copyInto(t106572, G.SQUARE_169); t106572->put(NM(174), Value(0.13)); Value{t106572}; }), TX(6635), Value(((({ Value t106573 = get(S44_53913, NM(130), SITE(70155)); (num(t106573) / num(get(S44_53913, NM(2755), SITE(70156)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t106570, NM(2734), SITE(70157), t106571, uint32_t(5)); }); });
(void)({ const Value t106574 = p_53912; ({ const Value t106575[] = {add(TX(5584), get(S44_53913, NM(2735), SITE(70158))), Value(0.0), Value((-23.0)), Value(7.8), TX(6683)}; invoke(t106574, NM(440), SITE(70159), t106575, uint32_t(5)); }); });
(void)({ const Value t106576 = p_53912; ({ const Value t106577[] = {TX(5494), Value((-123.0)), Value(74.0), Value(7.6), TX(6683), made(SHAPE(1377), {Value(0.0)})}; invoke(t106576, NM(440), SITE(70160), t106577, uint32_t(6)); }); });
(void)({ const Value t106578 = p_53912; ({ const Value t106579[] = {TX(5491), Value(18.0), Value(74.0), Value(7.6), TX(6683)}; invoke(t106578, NM(440), SITE(70161), t106579, uint32_t(5)); }); });
(void)({ const Value t106580 = p_53912; ({ const Value t106581[] = {TX(6684), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t106580, NM(49), SITE(70162), t106581, uint32_t(6)); }); });
return undefined;
}
// constructor 6949
Value w7612(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_53930 = c[0]; 
(void)({ const Value t106615 = ({ const Value t106614[] = {el2_53930}; construct(G.Surface_53, t106614, uint32_t(1)); }); set(self, NM(103), t106615, SITE(70184)); t106615; });
(void)({ const Value t106616 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(989), t106616, SITE(70185)); t106616; });
(void)({ const Value t106617 = null; set(self, NM(814), t106617, SITE(70186)); t106617; });
(void)({ const double t106618 = 0.0; set(self, NM(34), Value(t106618), SITE(70187)); t106618; });
(void)({ const double t106626 = ({ const double t106625 = ({ const double t106624 = ({ const double t106623 = ({ const double t106622 = ({ const double t106621 = ({ const double t106620 = ({ const double t106619 = 0.0; set(self, NM(2212), Value(t106619), SITE(70188)); t106619; }); set(self, NM(1567), Value(t106620), SITE(70189)); t106620; }); set(self, NM(639), Value(t106621), SITE(70190)); t106621; }); set(self, NM(1051), Value(t106622), SITE(70191)); t106622; }); set(self, NM(2763), Value(t106623), SITE(70192)); t106623; }); set(self, NM(298), Value(t106624), SITE(70193)); t106624; }); set(self, NM(2764), Value(t106625), SITE(70194)); t106625; }); set(self, NM(126), Value(t106626), SITE(70195)); t106626; });
return self;
}
// function 8018
Value w7730(const Call& c) { (void)c;   const Value D11_54496 = c.fn->held_()[0];  Value c2_54497 = c[0]; Value j_54498 = c[1]; 
return Value(((((!equal(j_54498, get(D11_54496, NM(1122), SITE(71390))) && !truthy(get(c2_54497, NM(150), SITE(71391)))) && !truthy(get(c2_54497, NM(2176), SITE(71392)))) && (!equal(get(c2_54497, NM(152), SITE(71393)), TX(6760)) || (({ Value t107802 = get(c2_54497, NM(4), SITE(71394)); (num(t107802) * num(get(c2_54497, NM(140), SITE(71395)))); }) < 260.0))) && (equal(get(c2_54497, NM(152), SITE(71396)), TX(6760)) || ({ double t107806 = ({ double t107805 = ({ Value t107803 = get(c2_54497, NM(7), SITE(71397)); (num(t107803) - num(get(D11_54496, NM(7), SITE(71398)))); }); Jhypot(t107805, ({ Value t107804 = get(c2_54497, NM(8), SITE(71399)); (num(t107804) - num(get(D11_54496, NM(8), SITE(71400)))); })); }); (t107806 > (num(get(D11_54496, NM(61), SITE(71401))) * 0.95)); }))));
}
// shine 8245
Value w7758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54622 = c[0]; Value glow4_54623 = c[1]; Value D11_54624 = c[2]; 
if (!less(glow4_54623, Value(0.02), 1)) {
return undefined;
}
Value l_54625 = ({ const Value t108107 = ({ const Value t108105 = get(self, NM(207), SITE(71719)); ({ const Value t108106[] = {Value(function(w7759, "", 1, {}, 2))}; invoke(t108105, NM(70), SITE(71720), t108106, uint32_t(1)); }); }); ({ const Value t108108[] = {Value(function(w7760, "", 1, {}, 2))}; invoke(t108107, NM(16), SITE(71721), t108108, uint32_t(1)); }); });
if (truthy(({ const Value t108109 = D11_54624; !truthy(t108109) ? t108109 : Value(!truthy(get(D11_54624, NM(150), SITE(71722)))); }))) {
(void)({ const Value t108110 = l_54625; ({ const Value t108111[] = {listed({get(D11_54624, NM(7), SITE(71723)), Value((-num(get(D11_54624, NM(8), SITE(71724))))), get(D11_54624, NM(61), SITE(71725)), ({ const Value t108120 = ({ const Value t108119 = ({ Value t108113; t108113 = ({ const Value t108114 = element(get(self, NM(207), SITE(71726)), 0.0); if (t108114.none()) goto L108112; get(t108114, NM(126), SITE(71727)); }); L108112: t108113; }); truthy(t108119) ? t108119 : ({ Value t108116; t108116 = ({ const Value t108118 = ({ const Value t108117 = element(get(self, NM(207), SITE(71728)), 0.0); if (t108117.none()) goto L108115; get(t108117, NM(2781), SITE(71729)); }); if (t108118.none()) goto L108115; element(t108118, 0.0); }); L108115: t108116; }); }); truthy(t108120) ? t108120 : TX(6612); })})}; invoke(t108110, NM(2), SITE(71730), t108111, uint32_t(1)); }); });
}
(void)({ const Value t108121 = x_54622; invoke(t108121, NM(35), SITE(71731), nullptr, uint32_t(0)); });
(void)({ const Value t108122 = TX(533); set(x_54622, NM(517), t108122, SITE(71732)); t108122; });
for (Walk t108123(l_54625); t108123.next();) { const Value t108124 = listOf(t108123.now()); Value X_54628 = element(t108124, 0.0); Value Y_54629 = element(t108124, 1.0); Value r4_54630 = element(t108124, 2.0); Value n3_54631 = element(t108124, 3.0);
{
Value q2_54632 = ({ const Value t108125[] = {n3_54631}; call(G.rgb_192, undefined, t108125, uint32_t(1)); }); Value y_54633 = add(Y_54629, Value((num(r4_54630) * 0.22))); double R6_54634 = (num(r4_54630) * 1.9); Value g_54635 = ({ const Value t108126 = x_54622; ({ const Value t108127[] = {X_54628, y_54633, Value((num(r4_54630) * 0.7)), X_54628, y_54633, Value(R6_54634)}; invoke(t108126, NM(44), SITE(71733), t108127, uint32_t(6)); }); });
for (Walk t108128(listed({listed({Value(0.0), Value(0.115)}), listed({Value(0.35), Value(0.072)}), listed({Value(0.7), Value(0.022)}), listed({Value(1.0), Value(0.0)})})); t108128.next();) { const Value t108129 = listOf(t108128.now()); Value at19_54636 = element(t108129, 0.0); Value a2_54637 = element(t108129, 1.0);
(void)({ const Value t108130 = g_54635; ({ const Value t108131[] = {at19_54636, ({ const Value t108132[] = {q2_54632, Value((num(a2_54637) * num(glow4_54623)))}; call(G.css_193, undefined, t108132, uint32_t(2)); })}; invoke(t108130, NM(45), SITE(71734), t108131, uint32_t(2)); }); });
}
(void)({ const Value t108133 = x_54622; invoke(t108133, NM(35), SITE(71735), nullptr, uint32_t(0)); });
(void)({ const Value t108134 = x_54622; invoke(t108134, NM(119), SITE(71736), nullptr, uint32_t(0)); });
(void)({ const Value t108135 = x_54622; ({ const Value t108136[] = {Value((num(X_54628) - R6_54634)), Value((num(Y_54629) - (num(r4_54630) * 1.36))), Value((2.0 * R6_54634)), Value((num(r4_54630) * 3.6))}; invoke(t108135, NM(120), SITE(71737), t108136, uint32_t(4)); }); });
(void)({ const Value t108137 = x_54622; invoke(t108137, NM(121), SITE(71738), nullptr, uint32_t(0)); });
(void)({ const Value t108138 = g_54635; set(x_54622, NM(27), t108138, SITE(71739)); t108138; });
(void)({ const Value t108139 = x_54622; invoke(t108139, NM(119), SITE(71740), nullptr, uint32_t(0)); });
(void)({ const Value t108140 = x_54622; ({ const Value t108141[] = {X_54628, y_54633, Value(R6_54634), Value(0.0), Value(G.TAU3_187)}; invoke(t108140, NM(275), SITE(71741), t108141, uint32_t(5)); }); });
(void)({ const Value t108142 = x_54622; invoke(t108142, NM(204), SITE(71742), nullptr, uint32_t(0)); });
(void)({ const Value t108143 = x_54622; invoke(t108143, NM(40), SITE(71743), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t108144 = x_54622; invoke(t108144, NM(40), SITE(71744), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 8924
Value w7847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t109173 = self; invoke(t109173, NM(442), SITE(72757), nullptr, uint32_t(0)); });
(void)({ const Value t109174 = TX(2); set(self, NM(2854), t109174, SITE(72758)); t109174; });
(void)({ const double t109175 = 0.0; set(self, NM(12), Value(t109175), SITE(72759)); t109175; });
return self;
}
// draw 10465
Value w7956(const Call& c) { (void)c;     Value x_55665 = c[0]; Value w_55666 = c[1]; Value h4_55667 = c[2]; Value r4_55668 = c[3]; 
(void)({ const Value t110463 = TX(6855); set(x_55665, NM(27), t110463, SITE(73697)); t110463; });
(void)({ const Value t110464 = x_55665; ({ const Value t110465[] = {Value(0.0), Value(0.0), w_55666, h4_55667}; invoke(t110464, NM(46), SITE(73698), t110465, uint32_t(4)); }); });
for (Walk t110466(listed({listed({Value(1.0), TX(6856), TX(6857)}), listed({Value(0.82), TX(6858), TX(6859)}), listed({Value(0.6), TX(6860), TX(6861)})})); t110466.next();) { const Value t110467 = listOf(t110466.now()); Value s2_55669 = element(t110467, 0.0); Value a2_55670 = element(t110467, 1.0); Value b_55671 = element(t110467, 2.0);
{
Value g_55672 = ({ const Value t110468 = x_55665; ({ const Value t110469[] = {Value((num(w_55666) * 0.45)), Value(0.0), w_55666, Value(0.0)}; invoke(t110468, NM(301), SITE(73699), t110469, uint32_t(4)); }); });
(void)({ const Value t110470 = g_55672; ({ const Value t110471[] = {Value(0.0), a2_55670}; invoke(t110470, NM(45), SITE(73700), t110471, uint32_t(2)); }); });
(void)({ const Value t110472 = g_55672; ({ const Value t110473[] = {Value(1.0), b_55671}; invoke(t110472, NM(45), SITE(73701), t110473, uint32_t(2)); }); });
(void)({ const Value t110474 = g_55672; set(x_55665, NM(27), t110474, SITE(73702)); t110474; });
(void)({ const Value t110475 = x_55665; invoke(t110475, NM(119), SITE(73703), nullptr, uint32_t(0)); });
(void)({ const Value t110476 = x_55665; ({ const Value t110477[] = {w_55666, Value(0.0)}; invoke(t110476, NM(326), SITE(73704), t110477, uint32_t(2)); }); });
(void)({ const Value t110478 = x_55665; ({ const Value t110479[] = {w_55666, h4_55667}; invoke(t110478, NM(276), SITE(73705), t110479, uint32_t(2)); }); });
double n3_55673 = 7.0;
{ double i_55674 = 0.0;
for (; (i_55674 < n3_55673); (i_55674 = (i_55674 + 1.0))) {
{
double y12_55675 = (num(h4_55667) * (1.0 - (i_55674 / n3_55673))); double y02_55676 = (num(h4_55667) * (1.0 - ((i_55674 + 1.0) / n3_55673))); double L5_55677 = ((num(w_55666) * (0.2 + (0.36 * num(({ Value t110481 = listed({Value(0.5), Value(0.95), Value(0.6), Value(1.0), Value(0.7), Value(0.9), Value(0.4)}); element(t110481, i_55674); }))))) * num(s2_55669)); double X_55678 = (num(w_55666) - L5_55677); double ym_55679 = ((y02_55676 + y12_55675) / 2.0);
(void)({ const Value t110482 = x_55665; ({ const Value t110483[] = {Value((num(w_55666) - (L5_55677 * 0.35))), Value(y12_55675), Value((X_55678 + (L5_55677 * 0.3))), Value((ym_55679 + (num(h4_55667) * 0.06))), Value(X_55678), Value((ym_55679 - ({ double t110484 = (num(h4_55667) * 0.03); (t110484 * (truthy(Jmod(i_55674, 2.0)) ? 1.0 : (-1.0))); })))}; invoke(t110482, NM(338), SITE(73706), t110483, uint32_t(6)); }); });
(void)({ const Value t110485 = x_55665; ({ const Value t110486[] = {Value((X_55678 + (L5_55677 * 0.35))), Value((ym_55679 - (num(h4_55667) * 0.05))), Value((num(w_55666) - (L5_55677 * 0.3))), Value((y02_55676 + (num(h4_55667) * 0.03))), Value((num(w_55666) - ((num(w_55666) * 0.13) * num(s2_55669)))), Value(y02_55676)}; invoke(t110485, NM(338), SITE(73707), t110486, uint32_t(6)); }); });
}
} }
(void)({ const Value t110487 = x_55665; ({ const Value t110488[] = {w_55666, Value(0.0)}; invoke(t110487, NM(276), SITE(73708), t110488, uint32_t(2)); }); });
(void)({ const Value t110489 = x_55665; invoke(t110489, NM(204), SITE(73709), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// other 10610
Value w7976(const Call& c) { Globals& G = *now_; (void)c;     Value i_55755 = c[0]; Value t110638 = c[1]; if (t110638.undef()) t110638 = Value(0.0); Value id_55756 = t110638; Value t110639 = c[2]; if (t110639.undef()) t110639 = ({ const Value t110640[] = {i_55755}; call(G.worn_383, undefined, t110640, uint32_t(1)); }); Value not_55757 = t110639; 
Value l_55758 = element(G.PAINTS_371, i_55755); Value own9_55759 = ({ Value t110642; t110642 = ({ const Value t110643 = element(G.KNOWN_386, id_55756); if (t110643.none()) goto L110641; element(t110643, i_55755); }); L110641: t110642; });
if (!looseEqual(own9_55759, null)) {
return element(l_55758, own9_55759);
}
double n3_55760 = ({ double t110645 = std::fabs((({ double t110644 = (num(id_55756) * 7.0); (t110644 + (num(i_55755) * 3.0)); }) + 1.0)); Jmod(t110645, num(lengthOf(l_55758, SITE(73781)))); });
if (equal(element(l_55758, n3_55760), not_55757)) {
(void)(n3_55760 = ({ double t110646 = (n3_55760 + 1.0); Jmod(t110646, num(lengthOf(l_55758, SITE(73782)))); }));
}
return element(l_55758, n3_55760);
}
// function 11337
Value w8075(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56130 = c.fn->held_()[0]; const Value o_56131 = c.fn->held_()[1];  Value q2_56132 = c[0]; Value i_56133 = c[1]; 
if (((!truthy(element(q2_56132, 2.0)) || !truthy(i_56133)) || equal(i_56133, Value((num(lengthOf(p_56130, SITE(73958))) - 1.0))))) {
return ({ const Value t111258 = o_56131; ({ const Value t111259[] = {listed({element(q2_56132, 0.0), element(q2_56132, 1.0)})}; invoke(t111258, NM(2), SITE(73959), t111259, uint32_t(1)); }); });
}
Value a2_56135 = f8076(element(p_56130, (num(i_56133) - 1.0)), q2_56132); Value b_56136 = f8076(element(p_56130, add(i_56133, Value(1.0))), q2_56132);
if ((equal(i_56133, Value((num(lengthOf(p_56130, SITE(73960))) - 2.0))) && !truthy(element(element(p_56130, add(i_56133, Value(1.0))), 0.0)))) {
{
Value h4_56140 = element(element(p_56130, add(i_56133, Value(1.0))), 1.0);
{ double t_56143 = 0.0;
for (; (t_56143 < 1.01); (void)(t_56143 = (t_56143 + 0.2))) {
(void)({ const Value t111261 = o_56131; ({ const Value t111262[] = {listed({({ const Value t111263[] = {Value(({ double t111270 = ({ double t111267 = ({ Value t111264 = element(a2_56135, 0.0); (num(t111264) * Jpow((1.0 - t_56143), 2.0)); }); (t111267 + ({ double t111266 = ({ double t111265 = (2.0 * num(element(q2_56132, 0.0))); (t111265 * t_56143); }); (t111266 * (1.0 - t_56143)); })); }); (t111270 + ({ double t111269 = ({ Value t111268 = element(b_56136, 0.0); (num(t111268) * t_56143); }); (t111269 * t_56143); })); }))}; call(G.N2_442, undefined, t111263, uint32_t(1)); }), ({ const Value t111271[] = {Value(({ double t111278 = ({ double t111275 = ({ Value t111272 = element(a2_56135, 1.0); (num(t111272) * Jpow((1.0 - t_56143), 2.0)); }); (t111275 + ({ double t111274 = ({ double t111273 = (2.0 * num(element(q2_56132, 1.0))); (t111273 * t_56143); }); (t111274 * (1.0 - t_56143)); })); }); (t111278 + ({ double t111277 = ({ Value t111276 = element(b_56136, 1.0); (num(t111276) * t_56143); }); (t111277 * t_56143); })); }))}; call(G.N2_442, undefined, t111271, uint32_t(1)); })})}; invoke(t111261, NM(2), SITE(73961), t111262, uint32_t(1)); }); });
} }
const Value t111279 = listOf(element(o_56131, (num(lengthOf(o_56131, SITE(73962))) - 1.0))); Value x_56141 = element(t111279, 0.0); Value y_56142 = element(t111279, 1.0);
for (Walk t111280(listed({Value(0.8), Value(0.6), Value(0.4), Value(0.2)})); t111280.next();) { Value t_56144 = t111280.now();
(void)({ const Value t111281 = o_56131; ({ const Value t111282[] = {listed({({ const Value t111283[] = {Value((num(x_56141) * num(t_56144)))}; call(G.N2_442, undefined, t111283, uint32_t(1)); }), ({ const Value t111284[] = {Value((num(h4_56140) - (((num(h4_56140) - num(y_56142)) * num(t_56144)) * num(t_56144))))}; call(G.N2_442, undefined, t111284, uint32_t(1)); })})}; invoke(t111281, NM(2), SITE(73963), t111282, uint32_t(1)); }); });
}
return undefined;
}
}
{ double t_56145 = 0.0;
for (; (t_56145 < 1.01); (void)(t_56145 = (t_56145 + 0.2))) {
(void)({ const Value t111286 = o_56131; ({ const Value t111287[] = {listed({({ const Value t111288[] = {Value(({ double t111295 = ({ double t111292 = ({ Value t111289 = element(a2_56135, 0.0); (num(t111289) * Jpow((1.0 - t_56145), 2.0)); }); (t111292 + ({ double t111291 = ({ double t111290 = (2.0 * num(element(q2_56132, 0.0))); (t111290 * t_56145); }); (t111291 * (1.0 - t_56145)); })); }); (t111295 + ({ double t111294 = ({ Value t111293 = element(b_56136, 0.0); (num(t111293) * t_56145); }); (t111294 * t_56145); })); }))}; call(G.N2_442, undefined, t111288, uint32_t(1)); }), ({ const Value t111296[] = {Value(({ double t111303 = ({ double t111300 = ({ Value t111297 = element(a2_56135, 1.0); (num(t111297) * Jpow((1.0 - t_56145), 2.0)); }); (t111300 + ({ double t111299 = ({ double t111298 = (2.0 * num(element(q2_56132, 1.0))); (t111298 * t_56145); }); (t111299 * (1.0 - t_56145)); })); }); (t111303 + ({ double t111302 = ({ Value t111301 = element(b_56136, 1.0); (num(t111301) * t_56145); }); (t111302 * t_56145); })); }))}; call(G.N2_442, undefined, t111296, uint32_t(1)); })})}; invoke(t111286, NM(2), SITE(73964), t111287, uint32_t(1)); }); });
} }
return undefined;
}
// back 11709
Value w8101(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56218 = c[0]; 
(void)({ const Value t111508[] = {P15_56218, TX(6951)}; call(G.line_468, undefined, t111508, uint32_t(2)); });
(void)({ const Value t111509 = P15_56218; ({ const Value t111510[] = {({ const Value t111511[] = {Value(71.0), Value(31.0), Value(89.0), Value(33.0), Value(3.0)}; call(G.pan_447, undefined, t111511, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111509, NM(116), SITE(74038), t111510, uint32_t(3)); }); });
(void)({ const Value t111512 = P15_56218; ({ const Value t111513[] = {({ const Value t111514[] = {Value((-20.0)), Value(89.6), Value(20.0), Value(92.0), Value(1.0)}; call(G.bx3_445, undefined, t111514, uint32_t(5)); }), TX(119)}; invoke(t111512, NM(116), SITE(74039), t111513, uint32_t(2)); }); });
(void)({ const Value t111515[] = {P15_56218, listed({listed({Value(74.0), Value(86.0)}), listed({Value(89.0), Value(86.0)}), listed({Value(87.0), Value(115.0)}), listed({Value(75.0), Value(119.0)})}), TX(6952), Value(true), Value(2.4)}; call(G.lam_7230, undefined, t111515, uint32_t(5)); });
(void)({ const Value t111516 = P15_56218; ({ const Value t111517[] = {({ const Value t111518[] = {Value(35.0), Value(40.0), Value(44.0), Value(44.0), Value(3.0)}; call(G.pan_447, undefined, t111518, uint32_t(5)); }), TX(128), Value(0.75)}; invoke(t111516, NM(116), SITE(74040), t111517, uint32_t(3)); }); });
(void)({ const Value t111519 = P15_56218; ({ const Value t111520[] = {({ const Value t111521[] = {Value(62.0), Value(47.0), Value(78.0), Value(50.4), Value(1.0)}; call(G.bx3_445, undefined, t111521, uint32_t(5)); }), TX(6947)}; invoke(t111519, NM(129), SITE(74041), t111520, uint32_t(2)); }); });
(void)({ const Value t111522 = P15_56218; ({ const Value t111523[] = {TX(287), ({ const Value t111524[] = {Value((-11.0)), Value(159.4), Value(11.0), Value(161.6), Value(1.0)}; call(G.bx3_445, undefined, t111524, uint32_t(5)); })}; invoke(t111522, NM(133), SITE(74042), t111523, uint32_t(2)); }); });
return undefined;
}
// pane 12076
Value w8133(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56276 = c[0]; Value d_56277 = c[1]; Value y02_56278 = c[2]; Value y12_56279 = c[3]; Value t111870 = c[4]; if (t111870.undef()) t111870 = Value(1.2); Value f3_56280 = t111870; 
(void)({ const Value t111871 = P15_56276; ({ const Value t111872[] = {d_56277, Value((2.0 * num(f3_56280))), TX(70), Value(1.0)}; invoke(t111871, NM(128), SITE(74155), t111872, uint32_t(4)); }); });
(void)({ const Value t111873 = P15_56276; ({ const Value t111874[] = {d_56277, y02_56278, y12_56279, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t111873, NM(135), SITE(74156), t111874, uint32_t(4)); }); });
return undefined;
}
// back 12262
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56325 = c[0]; 
(void)({ const Value t112029[] = {P15_56325, TX(6997)}; call(G.line_468, undefined, t112029, uint32_t(2)); });
(void)({ const Value t112030 = P15_56325; ({ const Value t112031[] = {({ const Value t112032[] = {Value(63.0), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t112032, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t112030, NM(116), SITE(74199), t112031, uint32_t(3)); }); });
(void)({ const Value t112033[] = {P15_56325, listed({listed({Value(79.0), Value(62.0)}), listed({Value(91.0), Value(62.0)}), listed({Value(90.4), Value(98.0)}), listed({Value(80.0), Value(98.0)})}), TX(6998), Value(true), Value(1.4)}; call(G.lam_7230, undefined, t112033, uint32_t(5)); });
(void)({ const Value t112034 = P15_56325; ({ const Value t112035[] = {({ const Value t112036[] = {Value((-9.0)), Value(82.0), Value(9.0), Value(85.6), Value(1.4)}; call(G.bx3_445, undefined, t112036, uint32_t(5)); }), TX(119)}; invoke(t112034, NM(116), SITE(74200), t112035, uint32_t(2)); }); });
(void)({ const Value t112037 = P15_56325; ({ const Value t112038[] = {TX(287), ({ const Value t112039[] = {Value((-10.0)), Value(178.6), Value(10.0), Value(181.0), Value(1.0)}; call(G.bx3_445, undefined, t112039, uint32_t(5)); })}; invoke(t112037, NM(133), SITE(74201), t112038, uint32_t(2)); }); });
(void)({ const Value t112040 = P15_56325; ({ const Value t112041[] = {TX(6999), Value(0.8), TX(123), Value(0.5)}; invoke(t112040, NM(128), SITE(74202), t112041, uint32_t(4)); }); });
return undefined;
}
// back 12393
Value w8154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56346 = c[0]; 
for (Walk t112191(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t112191.next();) { const Value t112192 = listOf(t112191.now()); Value y_56347 = element(t112192, 0.0); Value x_56348 = element(t112192, 1.0);
(void)({ const Value t112193 = P15_56346; ({ const Value t112194[] = {({ const Value t112195[] = {Value((num(x_56348) - 4.0)), y_56347, add(x_56348, Value(3.0)), add(y_56347, Value(6.0)), Value(1.4)}; call(G.bx3_445, undefined, t112195, uint32_t(5)); }), TX(119), Value(0.8)}; invoke(t112193, NM(129), SITE(74242), t112194, uint32_t(3)); }); });
}
(void)({ const Value t112196 = P15_56346; ({ const Value t112197[] = {TX(7006), Value(0.9), TX(123), Value(0.9)}; invoke(t112196, NM(117), SITE(74243), t112197, uint32_t(4)); }); });
(void)({ const Value t112198 = P15_56346; ({ const Value t112199[] = {TX(7007), Value(0.6), TX(123), Value(0.7)}; invoke(t112198, NM(128), SITE(74244), t112199, uint32_t(4)); }); });
(void)({ const Value t112200[] = {P15_56346, ({ const Value t112201[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112201, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane_487, undefined, t112200, uint32_t(5)); });
(void)({ const Value t112202 = P15_56346; ({ const Value t112203[] = {({ const Value t112204[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_444, undefined, t112204, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t112202, NM(135), SITE(74245), t112203, uint32_t(4)); }); });
(void)({ const Value t112205[] = {P15_56346, Value(36.0), Value(57.0), TX(119), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump_7233, undefined, t112205, uint32_t(7)); });
(void)({ const Value t112206[] = {P15_56346, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(6994), Value(true), Value(1.6)}; call(G.lam_7230, undefined, t112206, uint32_t(5)); });
(void)({ const Value t112207 = P15_56346; ({ const Value t112208[] = {({ const Value t112209[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx3_445, undefined, t112209, uint32_t(5)); }), TX(119)}; invoke(t112207, NM(116), SITE(74246), t112208, uint32_t(2)); }); });
(void)({ const Value t112210 = P15_56346; ({ const Value t112211[] = {({ const Value t112212[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx3_445, undefined, t112212, uint32_t(5)); }), TX(281), Value(0.6)}; invoke(t112210, NM(116), SITE(74247), t112211, uint32_t(3)); }); });
(void)({ const Value t112213[] = {P15_56346, Value(96.0), TX(121), Value((-31.0))}; call(G.plate_7234, undefined, t112213, uint32_t(4)); });
(void)({ const Value t112214[] = {P15_56346, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_489, undefined, t112214, uint32_t(6)); });
(void)({ const Value t112215 = P15_56346; ({ const Value t112216[] = {TX(287), ({ const Value t112217[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx3_445, undefined, t112217, uint32_t(5)); })}; invoke(t112215, NM(133), SITE(74248), t112216, uint32_t(2)); }); });
(void)({ const Value t112218[] = {P15_56346, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe_460, undefined, t112218, uint32_t(4)); });
return undefined;
}
// back 14013
Value w8271(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56606 = c[0]; 
(void)({ const Value t113878 = P15_56606; ({ const Value t113879[] = {({ const Value t113880[] = {Value((-114.0)), Value(122.0), Value(114.0), Value(246.0), Value(3.0)}; call(G.bx3_445, undefined, t113880, uint32_t(5)); }), Value(1.2), TX(123), Value(0.8)}; invoke(t113878, NM(117), SITE(74719), t113879, uint32_t(4)); }); });
(void)f132(P15_56606, 126.0, 146.0, MISSING);
Value f3_56607 = ({ const Value t113881[] = {Value(150.0), Value(40.0), Value(214.0), Value(84.0), Value(5.0)}; call(G.pan_447, undefined, t113881, uint32_t(5)); });
(void)({ const Value t113882 = P15_56606; ({ const Value t113883[] = {f3_56607, TX(129)}; invoke(t113882, NM(116), SITE(74720), t113883, uint32_t(2)); }); });
(void)({ const Value t113884 = P15_56606; ({ const Value t113885[] = {f3_56607, Value(150.0), Value(214.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t113884, NM(127), SITE(74721), t113885, uint32_t(4)); }); });
(void)({ const Value t113886 = P15_56606; ({ const Value t113887[] = {f3_56607, Value(0.7), TX(70), Value(0.7)}; invoke(t113886, NM(117), SITE(74722), t113887, uint32_t(4)); }); });
(void)({ const Value t113888 = P15_56606; ({ const Value t113889[] = {({ const Value t113890[] = {Value((-12.0)), Value(72.0), Value(12.0), Value(152.0), Value(2.0)}; call(G.bx3_445, undefined, t113890, uint32_t(5)); }), TX(128)}; invoke(t113888, NM(116), SITE(74723), t113889, uint32_t(2)); }); });
(void)({ const Value t113891 = P15_56606; ({ const Value t113892[] = {({ const Value t113893[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113893, uint32_t(4)); }), TX(128)}; invoke(t113891, NM(116), SITE(74724), t113892, uint32_t(2)); }); });
(void)({ const Value t113894 = P15_56606; ({ const Value t113895[] = {({ const Value t113896[] = {Value(0.0), Value(66.0), Value(34.0), Value(6.0)}; call(G.ov3_446, undefined, t113896, uint32_t(4)); }), Value(0.8), TX(70), Value(0.7)}; invoke(t113894, NM(117), SITE(74725), t113895, uint32_t(4)); }); });
(void)({ const Value t113897 = P15_56606; ({ const Value t113898[] = {({ const Value t113899[] = {Value((-34.0)), Value(226.0), Value(34.0), Value(240.0), Value(1.0)}; call(G.bx3_445, undefined, t113899, uint32_t(5)); }), TX(119)}; invoke(t113897, NM(116), SITE(74726), t113898, uint32_t(2)); }); });
(void)({ const Value t113900 = P15_56606; ({ const Value t113901[] = {({ const Value t113902[] = {Value(56.0), Value(158.0), Value(104.0), Value(206.0), Value(2.0)}; call(G.bx3_445, undefined, t113902, uint32_t(5)); }), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t113900, NM(116), SITE(74727), t113901, uint32_t(2)); }); });
(void)({ const Value t113903 = P15_56606; ({ const Value t113904[] = {({ const Value t113905[] = {listed({Value(80.0), Value(164.0), Value(2.0)}), listed({Value(98.0), Value(196.0), Value(2.0)}), listed({Value(62.0), Value(196.0), Value(2.0)})}; call(G.pp_444, undefined, t113905, uint32_t(3)); }), TX(59)}; invoke(t113903, NM(116), SITE(74728), t113904, uint32_t(2)); }); });
(void)({ const Value t113906 = P15_56606; ({ const Value t113907[] = {({ const Value t113908[] = {listed({Value(80.0), Value(171.0), Value(1.0)}), listed({Value(91.0), Value(192.0), Value(1.0)}), listed({Value(69.0), Value(192.0), Value(1.0)})}; call(G.pp_444, undefined, t113908, uint32_t(3)); }), TX(92)}; invoke(t113906, NM(116), SITE(74729), t113907, uint32_t(2)); }); });
(void)f131(P15_56606, 104.0, made(SHAPE(1424), {Value((-45.0))}));
return undefined;
}
// dash 16746
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57180 = c[0]; 
(void)({ const Value t117462 = P15_57180; ({ const Value t117463[] = {({ const Value t117464[] = {TX(7501)}; call(G.s_576, undefined, t117464, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t117462, NM(116), SITE(75943), t117463, uint32_t(2)); }); });
(void)({ const Value t117465 = P15_57180; ({ const Value t117466[] = {({ const Value t117467[] = {TX(7502)}; call(G.s_576, undefined, t117467, uint32_t(1)); }), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t117465, NM(127), SITE(75944), t117466, uint32_t(4)); }); });
(void)({ const Value t117468 = P15_57180; ({ const Value t117469[] = {({ const Value t117470[] = {TX(7503)}; call(G.s_576, undefined, t117470, uint32_t(1)); }), TX(70)}; invoke(t117468, NM(116), SITE(75945), t117469, uint32_t(2)); }); });
(void)({ const Value t117471 = P15_57180; ({ const Value t117472[] = {({ const Value t117473[] = {TX(7503)}; call(G.s_576, undefined, t117473, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117471, NM(117), SITE(75946), t117472, uint32_t(4)); }); });
(void)({ const Value t117474 = P15_57180; ({ const Value t117475[] = {TX(7504), Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(1.0)}; invoke(t117474, NM(117), SITE(75947), t117475, uint32_t(4)); }); });
{ double y_57182 = (-29.4);
for (; (y_57182 > (-37.6)); (void)(y_57182 = (y_57182 - 1.9))) {
(void)({ const Value t117477 = P15_57180; ({ const Value t117478[] = {glue({TX(7505), Value(y_57182), TX(7506), Value((y_57182 - 0.1)), TX(7507)}), Value(0.4), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.9)}; invoke(t117477, NM(117), SITE(75948), t117478, uint32_t(4)); }); });
} }
(void)({ const Value t117479 = P15_57180; ({ const Value t117480[] = {({ const Value t117481[] = {TX(7508)}; call(G.s_576, undefined, t117481, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t117479, NM(116), SITE(75949), t117480, uint32_t(2)); }); });
(void)({ const Value t117482 = P15_57180; ({ const Value t117483[] = {({ const Value t117484[] = {TX(7509)}; call(G.s_576, undefined, t117484, uint32_t(1)); }), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t117482, NM(116), SITE(75950), t117483, uint32_t(2)); }); });
(void)({ const Value t117485 = P15_57180; ({ const Value t117486[] = {({ const Value t117487[] = {TX(7510)}; call(G.s_576, undefined, t117487, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)}), Value(0.0)}; invoke(t117485, NM(116), SITE(75951), t117486, uint32_t(3)); }); });
(void)({ const Value t117488 = P15_57180; ({ const Value t117489[] = {({ const Value t117490[] = {TX(7511)}; call(G.s_576, undefined, t117490, uint32_t(1)); }), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t117488, NM(116), SITE(75952), t117489, uint32_t(2)); }); });
(void)({ const Value t117491 = P15_57180; ({ const Value t117492[] = {({ const Value t117493[] = {Value(41.0), Value((-46.4)), Value(15.0), Value(5.4), Value(0.6)}; call(G.box3_580, undefined, t117493, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t117491, NM(116), SITE(75953), t117492, uint32_t(2)); }); });
(void)({ const Value t117494 = P15_57180; ({ const Value t117495[] = {({ const Value t117496[] = {Value(64.0), Value((-47.0)), Value(27.0), Value(6.0), Value(0.6)}; call(G.box3_580, undefined, t117496, uint32_t(5)); }), listed({Value(50.0), Value(54.0), Value(58.0)})}; invoke(t117494, NM(116), SITE(75954), t117495, uint32_t(2)); }); });
(void)({ const Value t117497 = P15_57180; ({ const Value t117498[] = {({ const Value t117499[] = {Value(60.0), Value((-46.0)), Value(11.0), Value(3.0), Value(0.3)}; call(G.box3_580, undefined, t117499, uint32_t(5)); }), listed({Value(92.0), Value(100.0), Value(92.0)})}; invoke(t117497, NM(116), SITE(75955), t117498, uint32_t(2)); }); });
(void)({ const Value t117500 = P15_57180; ({ const Value t117501[] = {({ const Value t117502[] = {Value(53.4), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117502, uint32_t(3)); }), TX(70)}; invoke(t117500, NM(116), SITE(75956), t117501, uint32_t(2)); }); });
(void)({ const Value t117503 = P15_57180; ({ const Value t117504[] = {({ const Value t117505[] = {Value(75.6), Value((-46.2)), Value(1.3)}; call(G.ring_579, undefined, t117505, uint32_t(3)); }), TX(70)}; invoke(t117503, NM(116), SITE(75957), t117504, uint32_t(2)); }); });
for (Walk t117506(listed({Value(50.0), Value(57.0), Value(64.0), Value(71.0)})); t117506.next();) { Value x_57183 = t117506.now();
{
(void)({ const Value t117507 = P15_57180; ({ const Value t117508[] = {({ const Value t117509[] = {x_57183, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117509, uint32_t(3)); }), TX(70)}; invoke(t117507, NM(116), SITE(75958), t117508, uint32_t(2)); }); });
(void)({ const Value t117510 = P15_57180; ({ const Value t117511[] = {({ const Value t117512[] = {x_57183, Value((-40.4)), Value(1.3)}; call(G.ring_579, undefined, t117512, uint32_t(3)); }), Value(0.25), TX(129), Value(0.7)}; invoke(t117510, NM(117), SITE(75959), t117511, uint32_t(4)); }); });
}
}
(void)({ const Value t117513 = P15_57180; ({ const Value t117514[] = {({ const Value t117515[] = {TX(7512)}; call(G.s_576, undefined, t117515, uint32_t(1)); }), Value(1.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t117513, NM(117), SITE(75960), t117514, uint32_t(4)); }); });
Value H7_57181 = ({ const Value t117516[] = {TX(7513)}; call(G.s_576, undefined, t117516, uint32_t(1)); });
(void)({ const Value t117517 = P15_57180; ({ const Value t117518[] = {H7_57181, listed({Value(25.0), Value(27.0), Value(29.0)})}; invoke(t117517, NM(116), SITE(75961), t117518, uint32_t(2)); }); });
(void)({ const Value t117519 = P15_57180; ({ const Value t117520[] = {H7_57181, Value((-24.0)), Value((-12.6)), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(80.0), Value(85.0), Value(90.0)}), Value(0.95)})})}; invoke(t117519, NM(127), SITE(75962), t117520, uint32_t(4)); }); });
(void)({ const Value t117521 = P15_57180; ({ const Value t117522[] = {({ const Value t117523[] = {TX(7514)}; call(G.s_576, undefined, t117523, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t117521, NM(116), SITE(75963), t117522, uint32_t(2)); }); });
(void)({ const Value t117524 = P15_57180; ({ const Value t117525[] = {({ const Value t117526[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117526, uint32_t(4)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t117524, NM(116), SITE(75964), t117525, uint32_t(2)); }); });
(void)({ const Value t117527 = P15_57180; ({ const Value t117528[] = {({ const Value t117529[] = {Value((-49.6)), Value((-40.0)), Value(4.4), Value(3.2)}; call(G.ring_579, undefined, t117529, uint32_t(4)); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t117527, NM(117), SITE(75965), t117528, uint32_t(4)); }); });
(void)({ const Value t117530 = P15_57180; ({ const Value t117531[] = {({ const Value t117532[] = {TX(7515)}; call(G.s_576, undefined, t117532, uint32_t(1)); }), TX(70)}; invoke(t117530, NM(116), SITE(75966), t117531, uint32_t(2)); }); });
(void)({ const Value t117533 = P15_57180; ({ const Value t117534[] = {({ const Value t117535[] = {TX(7516)}; call(G.s_576, undefined, t117535, uint32_t(1)); }), TX(70)}; invoke(t117533, NM(116), SITE(75967), t117534, uint32_t(2)); }); });
(void)({ const Value t117536 = P15_57180; ({ const Value t117537[] = {({ const Value t117538[] = {TX(7517)}; call(G.s_576, undefined, t117538, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t117536, NM(116), SITE(75968), t117537, uint32_t(2)); }); });
return undefined;
}
// lineTo 18514
Value w8528(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57622 = c[0]; Value y_57623 = c[1]; 
if (!truthy(get(self, NM(806), SITE(77151)))) {
return ({ const Value t120898 = self; ({ const Value t120899[] = {x_57622, y_57623}; invoke(t120898, NM(326), SITE(77152), t120899, uint32_t(2)); }); });
}
const Value t120900 = listOf(get(self, NM(81), SITE(77153))); Value a2_57624 = element(t120900, 0.0); Value b_57625 = element(t120900, 1.0); double n3_57626 = Jmax(1.0, std::ceil((({ double t120901 = (num(x_57622) - num(a2_57624)); Jhypot(t120901, (num(y_57623) - num(b_57625))); }) / 3.0)));
{ double e_57627 = 1.0;
for (; (e_57627 <= n3_57626); (e_57627 = (e_57627 + 1.0))) {
(void)({ const Value t120903 = get(self, NM(806), SITE(77154)); ({ const Value t120904[] = {listed({add(a2_57624, Value((({ double t120905 = (num(x_57622) - num(a2_57624)); (t120905 * e_57627); }) / n3_57626))), add(b_57625, Value((({ double t120906 = (num(y_57623) - num(b_57625)); (t120906 * e_57627); }) / n3_57626)))})}; invoke(t120903, NM(2), SITE(77155), t120904, uint32_t(1)); }); });
} }
return undefined;
}
// formsOf 19238
Value w8534(const Call& c) { Globals& G = *now_; (void)c;     Value i_57656 = c[0]; 
return ({ const Value t120936 = G.kept2_606; const Value t120937 = i_57656; Value t120935 = element(t120936, t120937); if (t120935.none()) { t120935 = ({ const Value t120939 = ({ const Value t120938 = element(G.FORMS_605, i_57656); truthy(t120938) ? t120938 : Value(array()); }); ({ const Value t120940[] = {Value(function(w8535, "", 1, {i_57656}, 2))}; invoke(t120939, NM(16), SITE(77170), t120940, uint32_t(1)); }); }); put(t120936, t120937, t120935); } t120935; });
}
// q2 19729
Value f8562(double t_57753, Value b_57754, double r4_57755, double w_57756, Value J4_57749, Value n3_57750) { Globals& G = *now_; 
return ({ const Value t121119[] = {({ const Value t121120[] = {({ const Value t121121[] = {get(J4_57749, NM(246), SITE(77266)), get(J4_57749, NM(145), SITE(77267)), Value((num(get(G.BODY_624, NM(247), SITE(77268))) * t_57753))}; call(G.add_626, undefined, t121121, uint32_t(3)); }), n3_57750, b_57754}; call(G.add_626, undefined, t121120, uint32_t(3)); }), Value(r4_57755), Value(w_57756)}; call(G.st_636, undefined, t121119, uint32_t(3)); });
}
// function 20010
Value w8594(const Call& c) { (void)c;     Value q2_57842 = c[0]; 
return Value(!equal(get(q2_57842, NM(271), SITE(77386)), Value(1.0)));
}
// h4 25446
double f8709(double j_58179, double k3_58177, double k2_58176, Value p_58160, Value k_58175, Value A3_58167, Value q2_58161, Value B14_58168) { 
return ({ double t121971 = ({ double t121970 = ({ double t121969 = ((((2.0 * k3_58177) - (3.0 * k2_58176)) + 1.0) * num(element(p_58160, j_58179))); (t121969 + ({ Value t121968 = add(Value((k3_58177 - (2.0 * k2_58176))), k_58175); (num(t121968) * num(element(A3_58167, j_58179))); })); }); (t121970 + (((3.0 * k2_58176) - (2.0 * k3_58177)) * num(element(q2_58161, j_58179)))); }); (t121971 + ((k3_58177 - k2_58176) * num(element(B14_58168, j_58179)))); });
}
// dash 25904
Value w8731(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58317 = c[0]; 
(void)({ const Value t122923 = P15_58317; ({ const Value t122924[] = {({ const Value t122925[] = {Value(26.0), Value(24.0), Value(24.0), Value(7.0), Value(1.6)}; call(G.box4_742, undefined, t122925, uint32_t(5)); }), TX(70)}; invoke(t122923, NM(116), SITE(78044), t122924, uint32_t(2)); }); });
(void)({ const Value t122926 = P15_58317; ({ const Value t122927[] = {({ const Value t122928[] = {Value(27.2), Value(25.0), Value(21.6), Value(5.0), Value(1.0)}; call(G.box4_742, undefined, t122928, uint32_t(5)); }), Value(25.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t122926, NM(127), SITE(78045), t122927, uint32_t(4)); }); });
(void)({ const Value t122929 = P15_58317; ({ const Value t122930[] = {({ const Value t122931[] = {Value(36.8), Value(30.0), Value(2.6), Value(20.0)}; call(G.box4_742, undefined, t122931, uint32_t(4)); }), TX(70)}; invoke(t122929, NM(116), SITE(78046), t122930, uint32_t(2)); }); });
Value d_58318 = ({ const Value t122932[] = {TX(8362)}; call(G.shut_739, undefined, t122932, uint32_t(1)); });
(void)({ const Value t122933 = P15_58317; ({ const Value t122934[] = {d_58318, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t122933, NM(116), SITE(78047), t122934, uint32_t(2)); }); });
(void)({ const Value t122935 = P15_58317; ({ const Value t122936[] = {d_58318, Value((-26.0)), Value((-16.8)), listed({listed({Value(0.0), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(64.0), Value(68.0), Value(71.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.95)})})}; invoke(t122935, NM(127), SITE(78048), t122936, uint32_t(4)); }); });
(void)({ const Value t122937 = P15_58317; ({ const Value t122938[] = {({ const Value t122939[] = {TX(8363)}; call(G.run2_740, undefined, t122939, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t122937, NM(117), SITE(78049), t122938, uint32_t(4)); }); });
(void)({ const Value t122940 = P15_58317; ({ const Value t122941[] = {({ const Value t122942[] = {TX(8364)}; call(G.shut_739, undefined, t122942, uint32_t(1)); }), Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(38.0), Value(41.0), Value(44.0)})})})}; invoke(t122940, NM(127), SITE(78050), t122941, uint32_t(4)); }); });
(void)({ const Value t122943 = P15_58317; ({ const Value t122944[] = {({ const Value t122945[] = {TX(8365)}; call(G.run2_740, undefined, t122945, uint32_t(1)); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t122943, NM(117), SITE(78051), t122944, uint32_t(4)); }); });
(void)({ const Value t122946 = P15_58317; ({ const Value t122947[] = {({ const Value t122948[] = {TX(8366)}; call(G.shut_739, undefined, t122948, uint32_t(1)); }), Value((-58.0)), Value((-41.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(31.0), Value(33.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t122946, NM(127), SITE(78052), t122947, uint32_t(4)); }); });
(void)({ const Value t122949 = P15_58317; ({ const Value t122950[] = {({ const Value t122951[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122951, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t122949, NM(116), SITE(78053), t122950, uint32_t(2)); }); });
(void)({ const Value t122952 = P15_58317; ({ const Value t122953[] = {({ const Value t122954[] = {Value((-28.6)), Value((-37.8)), Value(60.6), Value(18.0), Value(1.8)}; call(G.box4_742, undefined, t122954, uint32_t(5)); }), Value(0.5), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.8)}; invoke(t122952, NM(117), SITE(78054), t122953, uint32_t(4)); }); });
(void)({ const Value t122955 = P15_58317; ({ const Value t122956[] = {({ const Value t122957[] = {Value((-26.8)), Value((-36.6)), Value(57.0), Value(15.6), Value(1.0)}; call(G.box4_742, undefined, t122957, uint32_t(5)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t122955, NM(116), SITE(78055), t122956, uint32_t(2)); }); });
Value G22_58319 = ({ const Value t122958[] = {Value((-25.4)), Value((-34.8)), Value(54.2), Value(14.6), Value(1.4)}; call(G.box4_742, undefined, t122958, uint32_t(5)); });
(void)({ const Value t122959 = P15_58317; ({ const Value t122960[] = {G22_58319, listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t122959, NM(116), SITE(78056), t122960, uint32_t(2)); }); });
(void)({ const Value t122961 = P15_58317; ({ const Value t122962[] = {G22_58319, Value((-35.0)), Value((-20.0)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t122961, NM(127), SITE(78057), t122962, uint32_t(4)); }); });
(void)({ const Value t122963 = P15_58317; ({ const Value t122964[] = {G22_58319, Value(0.3), TX(70), Value(0.7)}; invoke(t122963, NM(117), SITE(78058), t122964, uint32_t(4)); }); });
for (Walk t122965(listed({Value((-1.0)), Value(1.0)})); t122965.next();) { Value k_58320 = t122965.now();
for (Walk t122966(listed({listed({Value(5.2), Value((-23.6)), listed({Value(92.0), Value(34.0), Value(38.0)})}), listed({Value(9.2), Value((-23.6)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(5.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})}), listed({Value(9.2), Value((-26.2)), listed({Value(40.0), Value(45.0), Value(48.0)})})})); t122966.next();) { const Value t122967 = listOf(t122966.now()); Value x_58321 = element(t122967, 0.0); Value y_58322 = element(t122967, 1.0); Value c2_58323 = element(t122967, 2.0);
{
(void)({ const Value t122968 = P15_58317; ({ const Value t122969[] = {({ const Value t122970[] = {Value((1.0 + (num(k_58320) * num(x_58321)))), y_58322, Value(1.05)}; call(G.ov4_741, undefined, t122970, uint32_t(3)); }), c2_58323}; invoke(t122968, NM(116), SITE(78059), t122969, uint32_t(2)); }); });
(void)({ const Value t122971 = P15_58317; ({ const Value t122972[] = {({ const Value t122973[] = {Value((1.0 + (num(k_58320) * num(x_58321)))), y_58322, Value(1.05)}; call(G.ov4_741, undefined, t122973, uint32_t(3)); }), Value(0.2), TX(70), Value(0.7)}; invoke(t122971, NM(117), SITE(78060), t122972, uint32_t(4)); }); });
}
}
}
(void)({ const Value t122974[] = {P15_58317, Value((-46.0)), Value((-40.0)), Value(12.0), Value(17.0), Value(7.0), Value(2.0)}; call(G.vent2_750, undefined, t122974, uint32_t(7)); });
(void)({ const Value t122975 = P15_58317; ({ const Value t122976[] = {({ const Value t122977[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(6.0), Value(0.6)}; call(G.box4_742, undefined, t122977, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t122975, NM(116), SITE(78061), t122976, uint32_t(2)); }); });
(void)({ const Value t122978 = P15_58317; ({ const Value t122979[] = {({ const Value t122980[] = {TX(8367)}; call(G.shut_739, undefined, t122980, uint32_t(1)); }), Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(42.0), Value(45.0), Value(48.0)})})})}; invoke(t122978, NM(127), SITE(78062), t122979, uint32_t(4)); }); });
(void)({ const Value t122981 = P15_58317; ({ const Value t122982[] = {TX(8368), Value(0.4), TX(70), Value(0.8)}; invoke(t122981, NM(117), SITE(78063), t122982, uint32_t(4)); }); });
(void)({ const Value t122983 = P15_58317; ({ const Value t122984[] = {TX(8369), Value(0.4), TX(70), Value(0.8)}; invoke(t122983, NM(117), SITE(78064), t122984, uint32_t(4)); }); });
(void)({ const Value t122985 = P15_58317; ({ const Value t122986[] = {({ const Value t122987[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t122987, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t122985, NM(116), SITE(78065), t122986, uint32_t(2)); }); });
(void)({ const Value t122988 = P15_58317; ({ const Value t122989[] = {({ const Value t122990[] = {Value(35.0), Value((-28.6)), Value(18.6), Value(7.6), Value(0.6)}; call(G.box4_742, undefined, t122990, uint32_t(5)); }), Value(0.3), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.7)}; invoke(t122988, NM(117), SITE(78066), t122989, uint32_t(4)); }); });
(void)({ const Value t122991 = P15_58317; ({ const Value t122992[] = {({ const Value t122993[] = {Value(38.0), Value((-27.4)), Value(2.6), Value(5.2), Value(0.7)}; call(G.box4_742, undefined, t122993, uint32_t(5)); }), Value(0.35), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.9)}; invoke(t122991, NM(117), SITE(78067), t122992, uint32_t(4)); }); });
(void)({ const Value t122994 = P15_58317; ({ const Value t122995[] = {TX(8370), Value(0.25), listed({Value(214.0), Value(156.0), Value(40.0)}), Value(0.8)}; invoke(t122994, NM(117), SITE(78068), t122995, uint32_t(4)); }); });
{ double i_58324 = 0.0;
for (; (i_58324 < 4.0); (i_58324 = (i_58324 + 1.0))) {
for (Walk t122997(listed({Value(44.4), Value(49.0)})); t122997.next();) { Value x_58325 = t122997.now();
{
Value y_58326 = ({ const Value t122998[] = {Value(((-22.6) - (i_58324 * 1.55)))}; call(G.R_733, undefined, t122998, uint32_t(1)); });
(void)({ const Value t122999 = P15_58317; ({ const Value t123000[] = {({ const Value t123001[] = {Value((num(x_58325) - 1.0)), Value((num(y_58326) - 0.45)), Value(2.0), Value(0.9), Value(0.2)}; call(G.box4_742, undefined, t123001, uint32_t(5)); }), listed({Value(150.0), Value(108.0), Value(34.0)}), Value(0.75)}; invoke(t122999, NM(116), SITE(78069), t123000, uint32_t(3)); }); });
(void)({ const Value t123002 = P15_58317; ({ const Value t123003[] = {({ const Value t123004[] = {add(x_58325, Value(1.7)), y_58326, Value(0.25)}; call(G.ov4_741, undefined, t123004, uint32_t(3)); }), (truthy(i_58324) ? listed({Value(70.0), Value(30.0), Value(28.0)}) : listed({Value(150.0), Value(40.0), Value(34.0)}))}; invoke(t123002, NM(116), SITE(78070), t123003, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t123005 = P15_58317; ({ const Value t123006[] = {({ const Value t123007[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123007, uint32_t(5)); }), listed({Value(82.0), Value(90.0), Value(95.0)})}; invoke(t123005, NM(116), SITE(78071), t123006, uint32_t(2)); }); });
(void)({ const Value t123008 = P15_58317; ({ const Value t123009[] = {({ const Value t123010[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123010, uint32_t(5)); }), Value((-37.4)), Value((-29.4)), listed({listed({Value(0.0), TX(92), Value(0.06)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t123008, NM(127), SITE(78072), t123009, uint32_t(4)); }); });
(void)({ const Value t123011 = P15_58317; ({ const Value t123012[] = {({ const Value t123013[] = {Value(35.0), Value((-37.4)), Value(18.6), Value(8.0), Value(0.6)}; call(G.box4_742, undefined, t123013, uint32_t(5)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t123011, NM(117), SITE(78073), t123012, uint32_t(4)); }); });
(void)({ const Value t123014 = P15_58317; ({ const Value t123015[] = {({ const Value t123016[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123016, uint32_t(5)); }), TX(70)}; invoke(t123014, NM(116), SITE(78074), t123015, uint32_t(2)); }); });
(void)({ const Value t123017 = P15_58317; ({ const Value t123018[] = {({ const Value t123019[] = {Value(35.0), Value((-45.6)), Value(18.6), Value(6.4), Value(0.6)}; call(G.box4_742, undefined, t123019, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t123017, NM(117), SITE(78075), t123018, uint32_t(4)); }); });
(void)({ const Value t123020 = P15_58317; ({ const Value t123021[] = {({ const Value t123022[] = {Value(39.6), Value((-42.6)), Value(9.4), Value(2.2), Value(0.3)}; call(G.box4_742, undefined, t123022, uint32_t(5)); }), listed({Value(58.0), Value(74.0), Value(60.0)}), Value(0.8)}; invoke(t123020, NM(116), SITE(78076), t123021, uint32_t(3)); }); });
(void)({ const Value t123023 = P15_58317; ({ const Value t123024[] = {({ const Value t123025[] = {Value(37.4), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123025, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123023, NM(116), SITE(78077), t123024, uint32_t(2)); }); });
(void)({ const Value t123026 = P15_58317; ({ const Value t123027[] = {({ const Value t123028[] = {Value(51.2), Value((-42.4)), Value(1.4)}; call(G.ov4_741, undefined, t123028, uint32_t(3)); }), listed({Value(92.0), Value(97.0), Value(101.0)})}; invoke(t123026, NM(116), SITE(78078), t123027, uint32_t(2)); }); });
{ double i_58327 = 0.0;
for (; (i_58327 < 5.0); (i_58327 = (i_58327 + 1.0))) {
(void)({ const Value t123030 = P15_58317; ({ const Value t123031[] = {({ const Value t123032[] = {Value((39.7 + (i_58327 * 1.95))), Value((-45.0)), Value(1.5), Value(1.0), Value(0.2)}; call(G.box4_742, undefined, t123032, uint32_t(5)); }), listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t123030, NM(116), SITE(78079), t123031, uint32_t(2)); }); });
} }
{ double i_58328 = 0.0;
for (; (i_58328 < 5.0); (i_58328 = (i_58328 + 1.0))) {
{
(void)({ const Value t123034 = P15_58317; ({ const Value t123035[] = {({ const Value t123036[] = {Value((35.2 + (i_58328 * 3.75))), Value((-50.4)), Value(3.3), Value(3.2), Value(0.4)}; call(G.box4_742, undefined, t123036, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t123034, NM(116), SITE(78080), t123035, uint32_t(2)); }); });
(void)({ const Value t123037 = P15_58317; ({ const Value t123038[] = {glue({TX(89), Value((36.1 + (i_58328 * 3.75))), TX(8371)}), Value(0.3), listed({Value(180.0), Value(186.0), Value(189.0)}), Value(0.7)}; invoke(t123037, NM(117), SITE(78081), t123038, uint32_t(4)); }); });
}
} }
(void)({ const Value t123039 = P15_58317; ({ const Value t123040[] = {({ const Value t123041[] = {Value(35.0), Value((-57.0)), Value(18.6), Value(5.4), Value(0.6)}; call(G.box4_742, undefined, t123041, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t123039, NM(116), SITE(78082), t123040, uint32_t(2)); }); });
for (Walk t123042(listed({listed({Value((-53.0)), Value(42.0), listed({Value(90.0), Value(150.0), Value(200.0)})}), listed({Value((-55.2)), Value(47.0), listed({Value(200.0), Value(70.0), Value(56.0)})})})); t123042.next();) { const Value t123043 = listOf(t123042.now()); Value y_58329 = element(t123043, 0.0); Value x_58330 = element(t123043, 1.0); Value c2_58331 = element(t123043, 2.0);
{
(void)({ const Value t123044 = P15_58317; ({ const Value t123045[] = {glue({TX(8372), y_58329, TX(8373)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t123044, NM(117), SITE(78083), t123045, uint32_t(3)); }); });
(void)({ const Value t123046 = P15_58317; ({ const Value t123047[] = {({ const Value t123048[] = {x_58330, Value((num(y_58329) - 0.9)), Value(2.0), Value(1.8), Value(0.3)}; call(G.box4_742, undefined, t123048, uint32_t(5)); }), c2_58331, Value(0.85)}; invoke(t123046, NM(116), SITE(78084), t123047, uint32_t(3)); }); });
}
}
(void)({ const Value t123049 = P15_58317; ({ const Value t123050[] = {({ const Value t123051[] = {TX(8374)}; call(G.shut_739, undefined, t123051, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t123049, NM(116), SITE(78085), t123050, uint32_t(2)); }); });
(void)({ const Value t123052 = P15_58317; ({ const Value t123053[] = {({ const Value t123054[] = {TX(8375)}; call(G.shut_739, undefined, t123054, uint32_t(1)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t123052, NM(116), SITE(78086), t123053, uint32_t(2)); }); });
(void)({ const Value t123055 = P15_58317; ({ const Value t123056[] = {TX(8376), Value(1.3), TX(128)}; invoke(t123055, NM(117), SITE(78087), t123056, uint32_t(3)); }); });
(void)({ const Value t123057 = P15_58317; ({ const Value t123058[] = {({ const Value t123059[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123059, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t123057, NM(116), SITE(78088), t123058, uint32_t(2)); }); });
(void)({ const Value t123060 = P15_58317; ({ const Value t123061[] = {({ const Value t123062[] = {Value(44.6), Value((-49.0)), Value(2.9)}; call(G.ov4_741, undefined, t123062, uint32_t(3)); }), Value((-52.0)), Value((-46.0)), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t123060, NM(127), SITE(78089), t123061, uint32_t(4)); }); });
return undefined;
}
// dash 26849
Value w8767(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58460 = c[0]; 
(void)({ const Value t124930 = P15_58460; ({ const Value t124931[] = {({ const Value t124932[] = {Value(22.0), Value(21.0), Value(18.0), Value(7.0), Value(2.0)}; call(G.box4_742, undefined, t124932, uint32_t(5)); }), TX(70)}; invoke(t124930, NM(116), SITE(78698), t124931, uint32_t(2)); }); });
(void)({ const Value t124933 = P15_58460; ({ const Value t124934[] = {({ const Value t124935[] = {Value(23.2), Value(22.2), Value(15.6), Value(4.6), Value(1.2)}; call(G.box4_742, undefined, t124935, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t124933, NM(127), SITE(78699), t124934, uint32_t(4)); }); });
(void)({ const Value t124936 = P15_58460; ({ const Value t124937[] = {({ const Value t124938[] = {Value(29.8), Value(27.0), Value(2.4), Value(22.0)}; call(G.box4_742, undefined, t124938, uint32_t(4)); }), TX(70)}; invoke(t124936, NM(116), SITE(78700), t124937, uint32_t(2)); }); });
(void)({ const Value t124939 = P15_58460; ({ const Value t124940[] = {({ const Value t124941[] = {TX(8761)}; call(G.shut_739, undefined, t124941, uint32_t(1)); }), Value((-60.0)), Value((-23.6)), listed({listed({Value(0.0), listed({Value(40.0), Value(42.0), Value(44.0)})}), listed({Value(0.8), listed({Value(58.0), Value(61.0), Value(64.0)})}), listed({Value(1.0), listed({Value(72.0), Value(76.0), Value(79.0)})})})}; invoke(t124939, NM(127), SITE(78701), t124940, uint32_t(4)); }); });
(void)({ const Value t124942 = P15_58460; ({ const Value t124943[] = {({ const Value t124944[] = {TX(8762)}; call(G.shut_739, undefined, t124944, uint32_t(1)); }), Value((-29.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)})})})}; invoke(t124942, NM(127), SITE(78702), t124943, uint32_t(4)); }); });
(void)({ const Value t124945 = P15_58460; ({ const Value t124946[] = {({ const Value t124947[] = {TX(8763)}; call(G.shut_739, undefined, t124947, uint32_t(1)); }), Value((-62.0)), Value((-42.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(46.0), Value(36.0)})}), listed({Value(0.7), listed({Value(44.0), Value(35.0), Value(28.0)})}), listed({Value(1.0), listed({Value(20.0), Value(18.0), Value(17.0)})})})}; invoke(t124945, NM(127), SITE(78703), t124946, uint32_t(4)); }); });
(void)({ const Value t124948 = P15_58460; ({ const Value t124949[] = {({ const Value t124950[] = {TX(8764)}; call(G.shut_739, undefined, t124950, uint32_t(1)); }), Value((-54.0)), Value((-49.0)), listed({listed({Value(0.0), listed({Value(76.0), Value(60.0), Value(46.0)})}), listed({Value(1.0), listed({Value(116.0), Value(94.0), Value(72.0)})})})}; invoke(t124948, NM(127), SITE(78704), t124949, uint32_t(4)); }); });
(void)({ const Value t124951 = P15_58460; ({ const Value t124952[] = {({ const Value t124953[] = {TX(8765)}; call(G.shut_739, undefined, t124953, uint32_t(1)); }), Value((-37.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(32.0), Value(34.0)})}), listed({Value(1.0), TX(70)})})}; invoke(t124951, NM(127), SITE(78705), t124952, uint32_t(4)); }); });
(void)({ const Value t124954 = P15_58460; ({ const Value t124955[] = {({ const Value t124956[] = {TX(8766)}; call(G.run2_740, undefined, t124956, uint32_t(1)); }), Value(0.3), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.5)}; invoke(t124954, NM(117), SITE(78706), t124955, uint32_t(4)); }); });
(void)({ const Value t124957 = P15_58460; ({ const Value t124958[] = {({ const Value t124959[] = {TX(8767)}; call(G.shut_739, undefined, t124959, uint32_t(1)); }), Value((-42.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(0.7), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t124957, NM(127), SITE(78707), t124958, uint32_t(4)); }); });
(void)({ const Value t124960 = P15_58460; ({ const Value t124961[] = {({ const Value t124962[] = {Value((-22.6)), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124962, uint32_t(3)); }), TX(70)}; invoke(t124960, NM(116), SITE(78708), t124961, uint32_t(2)); }); });
(void)({ const Value t124963 = P15_58460; ({ const Value t124964[] = {({ const Value t124965[] = {Value((-22.6)), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124965, uint32_t(3)); }), TX(149)}; invoke(t124963, NM(116), SITE(78709), t124964, uint32_t(2)); }); });
for (Walk t124966(listed({Value((-28.4)), Value((-34.4))})); t124966.next();) { Value x_58461 = t124966.now();
{
(void)({ const Value t124967 = P15_58460; ({ const Value t124968[] = {({ const Value t124969[] = {x_58461, Value((-32.0)), Value(2.0)}; call(G.ov4_741, undefined, t124969, uint32_t(3)); }), TX(70)}; invoke(t124967, NM(116), SITE(78710), t124968, uint32_t(2)); }); });
(void)({ const Value t124970 = P15_58460; ({ const Value t124971[] = {({ const Value t124972[] = {x_58461, Value((-32.0)), Value(1.5)}; call(G.ov4_741, undefined, t124972, uint32_t(3)); }), listed({Value(70.0), Value(74.0), Value(77.0)})}; invoke(t124970, NM(116), SITE(78711), t124971, uint32_t(2)); }); });
}
}
(void)({ const Value t124973 = P15_58460; ({ const Value t124974[] = {({ const Value t124975[] = {Value(22.6), Value((-31.6)), Value(1.7)}; call(G.ov4_741, undefined, t124975, uint32_t(3)); }), TX(70)}; invoke(t124973, NM(116), SITE(78712), t124974, uint32_t(2)); }); });
(void)({ const Value t124976 = P15_58460; ({ const Value t124977[] = {({ const Value t124978[] = {Value(22.6), Value((-31.6)), Value(1.2)}; call(G.ov4_741, undefined, t124978, uint32_t(3)); }), listed({Value(44.0), Value(96.0), Value(60.0)})}; invoke(t124976, NM(116), SITE(78713), t124977, uint32_t(2)); }); });
for (Walk t124979(listed({Value((-54.0)), Value((-44.0))})); t124979.next();) { Value x_58462 = t124979.now();
{
(void)({ const Value t124980 = P15_58460; ({ const Value t124981[] = {({ const Value t124982[] = {x_58462, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124982, uint32_t(3)); }), TX(128)}; invoke(t124980, NM(116), SITE(78714), t124981, uint32_t(2)); }); });
(void)({ const Value t124983 = P15_58460; ({ const Value t124984[] = {({ const Value t124985[] = {x_58462, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124985, uint32_t(3)); }), Value((-36.6)), Value((-28.6)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t124983, NM(127), SITE(78715), t124984, uint32_t(4)); }); });
(void)({ const Value t124986 = P15_58460; ({ const Value t124987[] = {({ const Value t124988[] = {x_58462, Value((-32.6)), Value(3.9)}; call(G.ov4_741, undefined, t124988, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t124986, NM(117), SITE(78716), t124987, uint32_t(4)); }); });
(void)({ const Value t124989 = P15_58460; ({ const Value t124990[] = {({ const Value t124991[] = {x_58462, Value((-32.6)), Value(2.2)}; call(G.ov4_741, undefined, t124991, uint32_t(3)); }), Value(0.5), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.8)}; invoke(t124989, NM(117), SITE(78717), t124990, uint32_t(4)); }); });
}
}
(void)({ const Value t124992 = P15_58460; ({ const Value t124993[] = {({ const Value t124994[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124994, uint32_t(5)); }), listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t124992, NM(116), SITE(78718), t124993, uint32_t(2)); }); });
(void)({ const Value t124995 = P15_58460; ({ const Value t124996[] = {({ const Value t124997[] = {Value(44.0), Value((-42.6)), Value(20.0), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t124997, uint32_t(5)); }), Value(0.3), TX(129), Value(0.5)}; invoke(t124995, NM(117), SITE(78719), t124996, uint32_t(4)); }); });
for (Walk t124998(listed({Value(47.0), Value(61.0)})); t124998.next();) { Value x_58463 = t124998.now();
(void)({ const Value t124999 = P15_58460; ({ const Value t125000[] = {({ const Value t125001[] = {x_58463, Value((-40.0)), Value(1.5)}; call(G.ov4_741, undefined, t125001, uint32_t(3)); }), TX(152), Value(0.7)}; invoke(t124999, NM(116), SITE(78720), t125000, uint32_t(3)); }); });
}
(void)({ const Value t125002 = P15_58460; ({ const Value t125003[] = {({ const Value t125004[] = {Value(50.0), Value((-41.2)), Value(8.0), Value(2.4)}; call(G.box4_742, undefined, t125004, uint32_t(4)); }), listed({Value(52.0), Value(66.0), Value(58.0)}), Value(0.8)}; invoke(t125002, NM(116), SITE(78721), t125003, uint32_t(3)); }); });
return undefined;
}
// dash 27142
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58517 = c[0]; 
(void)({ const Value t125482 = P15_58517; ({ const Value t125483[] = {({ const Value t125484[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125484, uint32_t(5)); }), TX(116)}; invoke(t125482, NM(129), SITE(78888), t125483, uint32_t(2)); }); });
(void)({ const Value t125485 = P15_58517; ({ const Value t125486[] = {({ const Value t125487[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box4_742, undefined, t125487, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t125485, NM(135), SITE(78889), t125486, uint32_t(4)); }); });
Value t_58518 = ({ const Value t125488[] = {TX(8836)}; call(G.half_737, undefined, t125488, uint32_t(1)); });
(void)({ const Value t125489 = P15_58517; ({ const Value t125490[] = {t_58518}; invoke(t125489, NM(116), SITE(78890), t125490, uint32_t(1)); }); });
(void)({ const Value t125491 = P15_58517; ({ const Value t125492[] = {t_58518, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.5), TX(1971), Value(0.1)}), listed({Value(0.85), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t125491, NM(127), SITE(78891), t125492, uint32_t(4)); }); });
(void)({ const Value t125493 = P15_58517; ({ const Value t125494[] = {t_58518, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1971), Value(0.9)}), listed({Value(0.24), TX(1971), Value(0.0)}), listed({Value(0.33), TX(113), Value(0.35)}), listed({Value(0.42), TX(1971), Value(0.0)}), listed({Value(0.58), TX(1971), Value(0.0)}), listed({Value(0.67), TX(113), Value(0.35)}), listed({Value(0.76), TX(1971), Value(0.0)}), listed({Value(1.0), TX(1971), Value(0.9)})})}; invoke(t125493, NM(131), SITE(78892), t125494, uint32_t(4)); }); });
(void)({ const Value t125495 = P15_58517; ({ const Value t125496[] = {t_58518, Value(0.5), TX(123), Value(0.8)}; invoke(t125495, NM(117), SITE(78893), t125496, uint32_t(4)); }); });
Value c2_58519 = ({ const Value t125497[] = {TX(8837)}; call(G.half_737, undefined, t125497, uint32_t(1)); });
(void)({ const Value t125498 = P15_58517; ({ const Value t125499[] = {c2_58519, TX(116)}; invoke(t125498, NM(116), SITE(78894), t125499, uint32_t(2)); }); });
(void)({ const Value t125500 = P15_58517; ({ const Value t125501[] = {c2_58519, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(116)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(116)}), listed({Value(1.0), TX(92)})})}; invoke(t125500, NM(127), SITE(78895), t125501, uint32_t(4)); }); });
(void)({ const Value t125502 = P15_58517; ({ const Value t125503[] = {c2_58519, Value(0.45), TX(70), Value(0.6)}; invoke(t125502, NM(117), SITE(78896), t125503, uint32_t(4)); }); });
Value in__58520 = ({ const Value t125504[] = {TX(8838)}; call(G.half_737, undefined, t125504, uint32_t(1)); });
(void)({ const Value t125505 = P15_58517; ({ const Value t125506[] = {in__58520, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t125505, NM(116), SITE(78897), t125506, uint32_t(2)); }); });
(void)({ const Value t125507 = P15_58517; ({ const Value t125508[] = {in__58520, Value((-70.0)), Value((-46.8)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t125507, NM(127), SITE(78898), t125508, uint32_t(4)); }); });
(void)({ const Value t125509 = P15_58517; ({ const Value t125510[] = {in__58520, Value(0.35), TX(70), Value(0.7)}; invoke(t125509, NM(117), SITE(78899), t125510, uint32_t(4)); }); });
(void)({ const Value t125511 = P15_58517; ({ const Value t125512[] = {TX(8839), Value(0.5), TX(70), Value(0.8)}; invoke(t125511, NM(128), SITE(78900), t125512, uint32_t(4)); }); });
(void)({ const Value t125513 = P15_58517; ({ const Value t125514[] = {({ const Value t125515[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125515, uint32_t(4)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t125513, NM(116), SITE(78901), t125514, uint32_t(2)); }); });
(void)({ const Value t125516 = P15_58517; ({ const Value t125517[] = {({ const Value t125518[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125518, uint32_t(4)); }), Value((-40.4)), Value((-34.4)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.5), TX(92), Value(0.05)}), listed({Value(0.6), TX(92), Value(0.5)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t125516, NM(127), SITE(78902), t125517, uint32_t(4)); }); });
(void)({ const Value t125519 = P15_58517; ({ const Value t125520[] = {({ const Value t125521[] = {Value(18.0), Value((-37.4)), Value(4.2), Value(3.0)}; call(G.ov4_741, undefined, t125521, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125519, NM(117), SITE(78903), t125520, uint32_t(4)); }); });
(void)({ const Value t125522 = P15_58517; ({ const Value t125523[] = {({ const Value t125524[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov4_741, undefined, t125524, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t125522, NM(116), SITE(78904), t125523, uint32_t(2)); }); });
(void)({ const Value t125525 = P15_58517; ({ const Value t125526[] = {({ const Value t125527[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov4_741, undefined, t125527, uint32_t(3)); }), TX(70)}; invoke(t125525, NM(116), SITE(78905), t125526, uint32_t(2)); }); });
for (Walk t125528(listed({listed({Value((-8.9)), Value((-28.8)), TX(59)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(149)})})); t125528.next();) { const Value t125529 = listOf(t125528.now()); Value x_58521 = element(t125529, 0.0); Value y_58522 = element(t125529, 1.0); Value q2_58523 = element(t125529, 2.0);
(void)({ const Value t125530 = P15_58517; ({ const Value t125531[] = {({ const Value t125532[] = {x_58521, y_58522, Value(0.9)}; call(G.ov4_741, undefined, t125532, uint32_t(3)); }), q2_58523}; invoke(t125530, NM(116), SITE(78906), t125531, uint32_t(2)); }); });
}
return undefined;
}
// at19 27436
double f8802(double y_58621, Value r4_58614) { 
return (1.0 - (0.3 * std::fabs(((y_58621 / num(r4_58614)) - 1.0))));
}
// rear 27923
Value w8826(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58713 = c[0]; 
(void)({ const Value t126228[] = {P15_58713, glue({TX(8938)})}; call(G.draw_786, undefined, t126228, uint32_t(2)); });
(void)({ const Value t126229 = P15_58713; ({ const Value t126230[] = {({ const Value t126231[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126231, uint32_t(4)); }), TX(128)}; invoke(t126229, NM(129), SITE(79187), t126230, uint32_t(2)); }); });
(void)({ const Value t126232 = P15_58713; ({ const Value t126233[] = {({ const Value t126234[] = {Value(28.6), Value(121.4), Value(5.1), Value(4.9)}; call(G.ov4_741, undefined, t126234, uint32_t(4)); }), Value(116.0), Value(127.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(134.0), Value(150.0), Value(160.0)})})})}; invoke(t126232, NM(135), SITE(79188), t126233, uint32_t(4)); }); });
(void)({ const Value t126235[] = {P15_58713, glue({TX(8939)})}; call(G.draw_786, undefined, t126235, uint32_t(2)); });
(void)({ const Value t126236[] = {P15_58713, Value((-10.6)), Value(22.0), Value(42.0)}; call(G.chain_792, undefined, t126236, uint32_t(4)); });
for (Walk t126237(listed({Value(1.0), Value(2.0)})); t126237.next();) { Value k_58714 = t126237.now();
(void)({ const Value t126238[] = {P15_58713, (equal(k_58714, Value(1.0)) ? TX(8940) : glue({TX(8941)}))}; call(G.draw_786, undefined, t126238, uint32_t(2)); });
}
(void)({ const Value t126239[] = {P15_58713, Value(31.8), Value(17.0)}; call(G.tyre2_788, undefined, t126239, uint32_t(3)); });
(void)({ const Value t126240[] = {P15_58713, glue({TX(8942)})}; call(G.draw_786, undefined, t126240, uint32_t(2)); });
(void)({ const Value t126241 = P15_58713; ({ const Value t126242[] = {Value(0.0), Value(64.0), Value(19.0), Value(13.0)}; invoke(t126241, NM(136), SITE(79189), t126242, uint32_t(4)); }); });
return undefined;
}
// function 33536
Value w9063(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_60171 = c.fn->held_()[0];   
(void)({ const Value t135703[] = {P15_60171, G.T55r_898, Value(162.5), Value(40.0), Value(133.5), Value(92.0)}; call(G.paint_744, undefined, t135703, uint32_t(6)); });
(void)({ const Value t135704[] = {P15_60171, ({ const Value t135705[] = {TX(10817)}; call(G.half_737, undefined, t135705, uint32_t(1)); }), ({ const Value t135706[] = {TX(10818)}; call(G.half_737, undefined, t135706, uint32_t(1)); }), Value(93.0), Value(124.0)}; call(G.pane2_746, undefined, t135704, uint32_t(5)); });
for (Walk t135707(listed({Value(99.0), Value(105.0), Value(111.0), Value(117.0)})); t135707.next();) { Value y_60173 = t135707.now();
(void)({ const Value t135708 = P15_60171; ({ const Value t135709[] = {({ const Value t135710[] = {glue({TX(8485), add(y_60173, Value(0.4)), TX(67), Value((56.0 - ((num(y_60173) - 95.0) * 0.44))), TX(1), y_60173})}; call(G.arch_738, undefined, t135710, uint32_t(1)); }), Value(0.2), TX(129), Value(0.3)}; invoke(t135708, NM(117), SITE(82854), t135709, uint32_t(4)); }); });
}
(void)({ const Value t135711 = P15_60171; ({ const Value t135712[] = {({ const Value t135713[] = {TX(10819)}; call(G.half_737, undefined, t135713, uint32_t(1)); }), Value(0.45), TX(123), Value(0.6)}; invoke(t135711, NM(117), SITE(82855), t135712, uint32_t(4)); }); });
(void)({ const Value t135714 = P15_60171; ({ const Value t135715[] = {({ const Value t135716[] = {TX(10820)}; call(G.run2_740, undefined, t135716, uint32_t(1)); }), Value(1.1), TX(70), Value(0.95)}; invoke(t135714, NM(117), SITE(82856), t135715, uint32_t(4)); }); });
(void)({ const Value t135717 = P15_60171; ({ const Value t135718[] = {({ const Value t135719[] = {Value(4.0), Value(92.4), Value(1.6), Value(1.2)}; call(G.ov4_741, undefined, t135719, uint32_t(4)); }), TX(70)}; invoke(t135717, NM(116), SITE(82857), t135718, uint32_t(2)); }); });
(void)({ const Value t135720 = P15_60171; ({ const Value t135721[] = {({ const Value t135722[] = {TX(10821)}; call(G.half_737, undefined, t135722, uint32_t(1)); }), Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.26)}), listed({Value(1.0), TX(113), Value(0.55)})})}; invoke(t135720, NM(127), SITE(82858), t135721, uint32_t(4)); }); });
(void)({ const Value t135723 = P15_60171; ({ const Value t135724[] = {({ const Value t135725[] = {TX(10822)}; call(G.half_737, undefined, t135725, uint32_t(1)); }), Value(79.0), Value(86.0), listed({listed({Value(0.0), TX(281), Value(0.26)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t135723, NM(127), SITE(82859), t135724, uint32_t(4)); }); });
(void)({ const Value t135726 = P15_60171; ({ const Value t135727[] = {({ const Value t135728[] = {Value(0.0), Value(86.8), Value(1.3)}; call(G.ov4_741, undefined, t135728, uint32_t(3)); }), TX(70), Value(0.8)}; invoke(t135726, NM(116), SITE(82860), t135727, uint32_t(3)); }); });
(void)({ const Value t135729 = P15_60171; ({ const Value t135730[] = {({ const Value t135731[] = {TX(10823)}; call(G.run2_740, undefined, t135731, uint32_t(1)); }), Value(0.4), TX(123), Value(0.55)}; invoke(t135729, NM(128), SITE(82861), t135730, uint32_t(4)); }); });
return undefined;
}
// front 34927
Value w9117(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60499 = c[0]; 
(void)({ const Value t138321 = P15_60499; ({ const Value t138322[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138321, NM(150), SITE(83769), t138322, uint32_t(3)); }); });
if (!truthy(get(get(P15_60499, NM(171), SITE(83770)), NM(1185), SITE(83771)))) {
{
(void)({ const Value t138323 = P15_60499; ({ const Value t138324[] = {({ const Value t138325[] = {TX(11272)}; call(G.run2_740, undefined, t138325, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138323, NM(117), SITE(83772), t138324, uint32_t(4)); }); });
(void)({ const Value t138326 = P15_60499; ({ const Value t138327[] = {({ const Value t138328[] = {TX(11273)}; call(G.run2_740, undefined, t138328, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138326, NM(117), SITE(83773), t138327, uint32_t(4)); }); });
}
}
Value B14_60500 = ({ const Value t138329[] = {G.E44_915}; call(G.half_737, undefined, t138329, uint32_t(1)); });
(void)({ const Value t138330 = P15_60499; ({ const Value t138331[] = {B14_60500, TX(120)}; invoke(t138330, NM(116), SITE(83774), t138331, uint32_t(2)); }); });
(void)({ const Value t138332 = P15_60499; ({ const Value t138333[] = {B14_60500, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138332, NM(127), SITE(83775), t138333, uint32_t(4)); }); });
(void)({ const Value t138334 = P15_60499; ({ const Value t138335[] = {B14_60500, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138334, NM(131), SITE(83776), t138335, uint32_t(4)); }); });
(void)({ const Value t138336 = P15_60499; ({ const Value t138337[] = {({ const Value t138338[] = {TX(11291)}; call(G.half_737, undefined, t138338, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138336, NM(116), SITE(83777), t138337, uint32_t(2)); }); });
if (!truthy(get(get(P15_60499, NM(171), SITE(83778)), NM(172), SITE(83779)))) {
{
(void)({ const Value t138339 = P15_60499; ({ const Value t138340[] = {({ const Value t138341[] = {TX(11292)}; call(G.half_737, undefined, t138341, uint32_t(1)); }), ({ const Value t138342[] = {P15_60499}; call(G.CLOTH_920, undefined, t138342, uint32_t(1)); })}; invoke(t138339, NM(116), SITE(83780), t138340, uint32_t(2)); }); });
Value H7_60505 = ({ const Value t138343[] = {TX(11293)}; call(G.half_737, undefined, t138343, uint32_t(1)); });
(void)({ const Value t138344 = P15_60499; ({ const Value t138345[] = {H7_60505, G.HELM2_919}; invoke(t138344, NM(116), SITE(83781), t138345, uint32_t(2)); }); });
(void)({ const Value t138346 = P15_60499; ({ const Value t138347[] = {H7_60505, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138346, NM(127), SITE(83782), t138347, uint32_t(4)); }); });
(void)({ const Value t138348 = P15_60499; ({ const Value t138349[] = {({ const Value t138350[] = {TX(11294)}; call(G.half_737, undefined, t138350, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138348, NM(116), SITE(83783), t138349, uint32_t(2)); }); });
(void)({ const Value t138351 = P15_60499; ({ const Value t138352[] = {({ const Value t138353[] = {TX(11295)}; call(G.half_737, undefined, t138353, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138351, NM(116), SITE(83784), t138352, uint32_t(2)); }); });
(void)({ const Value t138354 = P15_60499; ({ const Value t138355[] = {({ const Value t138356[] = {TX(11295)}; call(G.half_737, undefined, t138356, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138354, NM(127), SITE(83785), t138355, uint32_t(4)); }); });
(void)({ const Value t138357 = P15_60499; ({ const Value t138358[] = {({ const Value t138359[] = {TX(11296)}; call(G.half_737, undefined, t138359, uint32_t(1)); }), G.HELM2_919}; invoke(t138357, NM(116), SITE(83786), t138358, uint32_t(2)); }); });
(void)({ const Value t138360 = P15_60499; ({ const Value t138361[] = {({ const Value t138362[] = {TX(11296)}; call(G.half_737, undefined, t138362, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138360, NM(127), SITE(83787), t138361, uint32_t(4)); }); });
}
}
Value W9_60501 = ({ const Value t138363[] = {TX(11297)}; call(G.half_737, undefined, t138363, uint32_t(1)); });
(void)({ const Value t138364 = P15_60499; ({ const Value t138365[] = {W9_60501, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138364, NM(116), SITE(83788), t138365, uint32_t(3)); }); });
(void)({ const Value t138366 = P15_60499; ({ const Value t138367[] = {W9_60501, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138366, NM(127), SITE(83789), t138367, uint32_t(4)); }); });
(void)({ const Value t138368 = P15_60499; ({ const Value t138369[] = {({ const Value t138370[] = {TX(11298)}; call(G.run2_740, undefined, t138370, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138368, NM(117), SITE(83790), t138369, uint32_t(4)); }); });
for (Walk t138371(listed({Value(1.0), Value((-1.0))})); t138371.next();) { Value s2_60506 = t138371.now();
{
(void)({ const Value t138372 = P15_60499; ({ const Value t138373[] = {glue({TX(89), Value((num(s2_60506) * 27.0)), TX(7045), Value((num(s2_60506) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138372, NM(117), SITE(83791), t138373, uint32_t(4)); }); });
(void)({ const Value t138374 = P15_60499; ({ const Value t138375[] = {({ const Value t138376[] = {Value((num(s2_60506) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138376, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138374, NM(116), SITE(83792), t138375, uint32_t(2)); }); });
(void)({ const Value t138377 = P15_60499; ({ const Value t138378[] = {({ const Value t138379[] = {Value((num(s2_60506) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138379, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138377, NM(127), SITE(83793), t138378, uint32_t(4)); }); });
(void)({ const Value t138380 = P15_60499; ({ const Value t138381[] = {({ const Value t138382[] = {Value((num(s2_60506) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138382, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138380, NM(117), SITE(83794), t138381, uint32_t(4)); }); });
}
}
for (Walk t138383(listed({Value(1.0), Value((-1.0))})); t138383.next();) { Value s2_60507 = t138383.now();
{
(void)({ const Value t138384[] = {P15_60499, Value((num(s2_60507) * 24.0)), Value(45.0), Value((num(s2_60507) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138384, uint32_t(6)); });
(void)({ const Value t138385[] = {P15_60499, Value((num(s2_60507) * 22.0)), Value(18.0), Value((num(s2_60507) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138385, uint32_t(6)); });
(void)({ const Value t138386[] = {P15_60499, Value((num(s2_60507) * 24.0)), Value(27.0), Value((num(s2_60507) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138386, uint32_t(6)); });
(void)({ const Value t138387[] = {P15_60499, Value((num(s2_60507) * 24.0)), Value(34.0), Value((num(s2_60507) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138387, uint32_t(6)); });
}
}
Value N8_60502 = ({ const Value t138388[] = {TX(11299)}; call(G.half_737, undefined, t138388, uint32_t(1)); });
(void)({ const Value t138389 = P15_60499; ({ const Value t138390[] = {N8_60502, TX(120)}; invoke(t138389, NM(116), SITE(83795), t138390, uint32_t(2)); }); });
(void)({ const Value t138391 = P15_60499; ({ const Value t138392[] = {N8_60502, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138391, NM(127), SITE(83796), t138392, uint32_t(4)); }); });
(void)({ const Value t138393 = P15_60499; ({ const Value t138394[] = {N8_60502, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138393, NM(131), SITE(83797), t138394, uint32_t(4)); }); });
(void)({ const Value t138395 = P15_60499; ({ const Value t138396[] = {N8_60502, Value(0.3), TX(70), Value(0.5)}; invoke(t138395, NM(117), SITE(83798), t138396, uint32_t(4)); }); });
(void)({ const Value t138397 = P15_60499; ({ const Value t138398[] = {({ const Value t138399[] = {TX(11300)}; call(G.half_737, undefined, t138399, uint32_t(1)); }), ({ const Value t138400[] = {P15_60499}; call(G.T44_916, undefined, t138400, uint32_t(1)); })}; invoke(t138397, NM(116), SITE(83799), t138398, uint32_t(2)); }); });
(void)({ const Value t138401 = P15_60499; ({ const Value t138402[] = {({ const Value t138403[] = {TX(11301)}; call(G.half_737, undefined, t138403, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138401, NM(116), SITE(83800), t138402, uint32_t(2)); }); });
Value L5_60503 = ({ const Value t138404[] = {TX(11302)}; call(G.half_737, undefined, t138404, uint32_t(1)); });
(void)({ const Value t138405 = P15_60499; ({ const Value t138406[] = {L5_60503, ({ const Value t138407[] = {P15_60499}; call(G.T44_916, undefined, t138407, uint32_t(1)); })}; invoke(t138405, NM(116), SITE(83801), t138406, uint32_t(2)); }); });
(void)({ const Value t138408 = P15_60499; ({ const Value t138409[] = {L5_60503, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138408, NM(127), SITE(83802), t138409, uint32_t(4)); }); });
(void)({ const Value t138410 = P15_60499; ({ const Value t138411[] = {L5_60503, Value(0.3), TX(70), Value(0.5)}; invoke(t138410, NM(117), SITE(83803), t138411, uint32_t(4)); }); });
Value M7_60504 = ({ const Value t138412[] = {TX(11303)}; call(G.half_737, undefined, t138412, uint32_t(1)); });
(void)({ const Value t138413 = P15_60499; ({ const Value t138414[] = {M7_60504, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138413, NM(116), SITE(83804), t138414, uint32_t(2)); }); });
(void)({ const Value t138415 = P15_60499; ({ const Value t138416[] = {M7_60504, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138415, NM(127), SITE(83805), t138416, uint32_t(4)); }); });
{ double x_60508 = (-18.0);
for (; (x_60508 <= 18.0); (void)(x_60508 = (x_60508 + 3.0))) {
(void)({ const Value t138418 = P15_60499; ({ const Value t138419[] = {glue({TX(89), Value(x_60508), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138418, NM(117), SITE(83806), t138419, uint32_t(4)); }); });
} }
(void)({ const Value t138420 = P15_60499; ({ const Value t138421[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138420, NM(150), SITE(83807), t138421, uint32_t(3)); }); });
(void)({ const Value t138422 = P15_60499; ({ const Value t138423[] = {({ const Value t138424[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138424, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138422, NM(135), SITE(83808), t138423, uint32_t(4)); }); });
{ double y_60509 = 5.0;
for (; (y_60509 < 58.0); (void)(y_60509 = (y_60509 + 4.2))) {
for (Walk t138426(listed({Value(67.6), Value(76.0)})); t138426.next();) { Value x_60510 = t138426.now();
(void)({ const Value t138427 = P15_60499; ({ const Value t138428[] = {glue({TX(89), x_60510, TX(1), Value(y_60509), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138427, NM(128), SITE(83809), t138428, uint32_t(4)); }); });
}
} }
return undefined;
}
// list2 35614
Value w9207(const Call& c) { Globals& G = *now_; (void)c;     Value s2_60990 = c[0]; 
Value v_60991 = ({ const Value t139525 = G.kept5_946; ({ const Value t139526[] = {s2_60990}; invoke(t139525, NM(75), SITE(84026), t139526, uint32_t(1)); }); });
if (!truthy(v_60991)) {
(void)({ const Value t139527 = G.kept5_946; ({ const Value t139528[] = {s2_60990, (v_60991 = ({ const Value t139532 = ({ const Value t139530 = ({ const Value t139529 = s2_60990; invoke(t139529, NM(328), SITE(84027), nullptr, uint32_t(0)); }); ({ const Value t139531[] = {regex(TX(244), "")}; invoke(t139530, NM(20), SITE(84028), t139531, uint32_t(1)); }); }); ({ const Value t139533[] = {Value(function(w9208, "", 1, {}, 2))}; invoke(t139532, NM(16), SITE(84029), t139533, uint32_t(1)); }); }))}; invoke(t139527, NM(76), SITE(84030), t139528, uint32_t(2)); }); });
}
return v_60991;
}
// p 35665
Value w9216(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61035 = c[0]; Value t139609 = c[1]; if (t139609.undef()) t139609 = Value(true); Value shut3_61036 = t139609; 
return ({ const Value t139610[] = {({ const Value t139612 = (equal(Value(kindOf(t_61035)), TX(523)) ? ({ const Value t139611[] = {t_61035}; call(G.list2_948, undefined, t139611, uint32_t(1)); }) : t_61035); ({ const Value t139613[] = {Value(function(w9217, "", 1, {self}, 2))}; invoke(t139612, NM(16), SITE(84061), t139613, uint32_t(1)); }); }), shut3_61036}; call(G.curve2_949, undefined, t139610, uint32_t(2)); });
}
// door 36907
Value w9323(const Call& c) { (void)c;     Value D11_61454 = c[0]; 
(void)({ const Value t141306 = D11_61454; ({ const Value t141307[] = {TX(11344), Value(0.4), TX(70), Value(0.7)}; invoke(t141306, NM(117), SITE(84904), t141307, uint32_t(4)); }); });
Value I2_61455 = TX(11523);
(void)({ const Value t141308 = D11_61454; ({ const Value t141309[] = {I2_61455, listed({Value(70.0), Value(73.0), Value(74.0)})}; invoke(t141308, NM(116), SITE(84905), t141309, uint32_t(2)); }); });
(void)({ const Value t141310 = D11_61454; ({ const Value t141311[] = {I2_61455, listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.05)})})}; invoke(t141310, NM(127), SITE(84906), t141311, uint32_t(2)); }); });
(void)({ const Value t141312 = D11_61454; ({ const Value t141313[] = {I2_61455, Value(0.35), TX(70), Value(0.6)}; invoke(t141312, NM(48), SITE(84907), t141313, uint32_t(4)); }); });
(void)({ const Value t141314 = D11_61454; ({ const Value t141315[] = {({ const Value t141316 = D11_61454; ({ const Value t141317[] = {Value(13.0), Value(10.4), Value(21.6), Value(14.0), Value(0.8)}; invoke(t141316, NM(476), SITE(84908), t141317, uint32_t(5)); }); }), TX(70)}; invoke(t141314, NM(116), SITE(84909), t141315, uint32_t(2)); }); });
(void)({ const Value t141318 = D11_61454; ({ const Value t141319[] = {({ const Value t141320 = D11_61454; ({ const Value t141321[] = {Value(14.4), Value(11.4), Value(20.4), Value(13.0), Value(0.5)}; invoke(t141320, NM(476), SITE(84910), t141321, uint32_t(5)); }); }), TX(152), Value(1.0), Value(1.2)}; invoke(t141318, NM(116), SITE(84911), t141319, uint32_t(4)); }); });
(void)({ const Value t141322 = D11_61454; ({ const Value t141323[] = {TX(11524), listed({Value(24.0), Value(26.0), Value(27.0)}), Value(1.0), Value(5.4)}; invoke(t141322, NM(116), SITE(84912), t141323, uint32_t(4)); }); });
(void)({ const Value t141324 = D11_61454; ({ const Value t141325[] = {TX(11525), Value(0.55), listed({Value(112.0), Value(117.0), Value(120.0)}), Value(0.6), Value(5.4)}; invoke(t141324, NM(117), SITE(84913), t141325, uint32_t(5)); }); });
(void)({ const Value t141326 = D11_61454; ({ const Value t141327[] = {TX(11526), TX(70), Value(0.9), Value(5.6)}; invoke(t141326, NM(116), SITE(84914), t141327, uint32_t(4)); }); });
(void)({ const Value t141328 = D11_61454; ({ const Value t141329[] = {({ const Value t141330 = D11_61454; ({ const Value t141331[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141330, NM(15), SITE(84915), t141331, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141328, NM(116), SITE(84916), t141329, uint32_t(2)); }); });
(void)({ const Value t141332 = D11_61454; ({ const Value t141333[] = {({ const Value t141334 = D11_61454; ({ const Value t141335[] = {Value(6.0), Value(33.0), Value(5.4)}; invoke(t141334, NM(15), SITE(84917), t141335, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141332, NM(48), SITE(84918), t141333, uint32_t(4)); }); });
{ double k_61456 = (-3.0);
for (; (k_61456 < 4.0); (k_61456 = (k_61456 + 1.0))) {
(void)({ const Value t141337 = D11_61454; ({ const Value t141338[] = {listed({listed({Value((6.0 - 4.4)), Value((33.0 + (k_61456 * 1.3)))}), listed({Value((6.0 + 4.4)), Value((33.0 + (k_61456 * 1.3)))})}), Value(0.3), TX(129), Value(0.35)}; invoke(t141337, NM(117), SITE(84919), t141338, uint32_t(4)); }); });
} }
return undefined;
}
// sill 37514
Value w9353(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_61585 = c[0]; 
return Value(Jmax((-40.0), ({ double t141913 = G.HEAD_975; Jmin(t141913, num(({ const Value t141911 = self; ({ const Value t141912[] = {x_61585, Value(0.0)}; invoke(t141911, NM(159), SITE(85205), t141912, uint32_t(2)); }); }))); })));
}
// vn 37615
Value w9368(const Call& c) { Globals& G = *now_; (void)c;     Value p_61643 = c[0]; 
return ({ const Value t142020[] = {Value(((num(p_61643) * 250.0) * 50.0)), TX(2883)}; call(G.dots_994, undefined, t142020, uint32_t(2)); });
}
// wideOf 37669
Value w9388(const Call& c) { Globals& G = *now_; (void)c;     Value t_61675 = c[0]; 
Value k_61676 = ({ const Value t142056 = ({ Value t142055 = G.EM_1004; element(t142055, ({ const Value t142054[] = {t_61675}; call(G.script_1002, undefined, t142054, uint32_t(1)); })); }); truthy(t142056) ? t142056 : Value(0.54); });
Value n3_61677 = Value(0.0);
{ double i_61678 = 0.0;
for (; ({ double t142058 = i_61678; less(Value(t142058), lengthOf(t_61675, SITE(85284)), 0); }); (i_61678 = (i_61678 + 1.0))) {
if (!truthy(({ const Value t142059[] = {({ const Value t142060 = t_61675; ({ const Value t142061[] = {Value(i_61678)}; invoke(t142060, NM(513), SITE(85285), t142061, uint32_t(1)); }); })}; call(G.mark_1001, undefined, t142059, uint32_t(1)); }))) {
(void)(n3_61677 = ({ Value t142064 = n3_61677; add(t142064, (less(({ const Value t142062 = t_61675; ({ const Value t142063[] = {Value(i_61678)}; invoke(t142062, NM(513), SITE(85286), t142063, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_61676)); }));
}
} }
return n3_61677;
}
// function 37914
Value w9405(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_61735 = c.fn->held_()[0]; const Value b_61736 = c.fn->held_()[1];  Value i_61737 = c[0]; 
return Value((((equal(get(i_61737, NM(83), SITE(85378)), TX(54)) || equal(get(i_61737, NM(83), SITE(85379)), TX(55))) && ({ Value t142140 = get(i_61737, NM(103), SITE(85380)); less(t142140, Value((num(a2_61735) - G.APART_1042)), 1); })) && ({ Value t142141 = get(i_61737, NM(103), SITE(85381)); less(t142141, add(b_61736, Value(G.APART_1042)), 0); })));
}
// rect 38296
Value w9420(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61778 = c[0]; Value y_61779 = c[1]; Value w_61780 = c[2]; Value h4_61781 = c[3]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142198[] = {x_61778, y_61779}; call(G.see_1066, undefined, t142198, uint32_t(2)); });
(void)({ const Value t142199[] = {add(x_61778, w_61780), add(y_61779, h4_61781)}; call(G.see_1066, undefined, t142199, uint32_t(2)); });
(void)({ const Value t142200 = get(G.P_1053, NM(120), SITE(85416)); ({ const Value t142201[] = {self, x_61778, y_61779, w_61780, h4_61781}; invoke(t142200, NM(516), SITE(85417), t142201, uint32_t(5)); }); });
return undefined;
}
// translate 38332
Value w9427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_61788 = c[0]; Value y_61789 = c[1]; 
if (G.held_1069) {
(void)call(G.flush_1080, undefined, nullptr, uint32_t(0));
}
(void)(G.has2_1068 = false);
(void)({ const Value t142221 = get(G.P_1053, NM(187), SITE(85436)); ({ const Value t142222[] = {self, x_61788, y_61789}; invoke(t142221, NM(516), SITE(85437), t142222, uint32_t(3)); }); });
return undefined;
}
// function 40209
Value w9573(const Call& c) { (void)c;     Value q2_62477 = c[0]; 
return Value(less(get(q2_62477, NM(450), SITE(86332)), Value(1200.0), 0));
}
// draw 41210
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_62955 = c[0]; Value r4_62956 = c[1]; Value s2_62957 = c[2]; 
(void)({ const Value t144539 = P15_62955; ({ const Value t144540[] = {Value(2.0), Value((-2.0)), Value(42.0), Value(17.0), G.CREAM2_1211}; invoke(t144539, NM(476), SITE(87098), t144540, uint32_t(5)); }); });
(void)({ const Value t144541 = P15_62955; ({ const Value t144542[] = {Value(1.4), Value(14.6), Value(43.2), Value(1.4), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144541, NM(476), SITE(87099), t144542, uint32_t(5)); }); });
(void)({ const Value t144543 = P15_62955; ({ const Value t144544[] = {listed({listed({Value(1.4), Value(15.8)}), listed({Value(5.0), Value(20.0)}), listed({Value(41.0), Value(20.0)}), listed({Value(44.6), Value(15.8)})}), ({ const Value t144545 = P15_62955; ({ const Value t144546[] = {G.COPPER_1214}; invoke(t144545, NM(565), SITE(87100), t144546, uint32_t(1)); }); })}; invoke(t144543, NM(562), SITE(87101), t144544, uint32_t(2)); }); });
(void)({ const Value t144547[] = {P15_62955, Value(5.0), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), s2_62957, Value(0.3)}; call(G.win_1219, undefined, t144547, uint32_t(9)); });
(void)({ const Value t144548[] = {P15_62955, Value(31.6), Value(3.0), Value(3.0), Value(4.0), Value(1.8), Value(7.0), add(s2_62957, Value(1.0)), Value(0.3)}; call(G.win_1219, undefined, t144548, uint32_t(9)); });
(void)({ const Value t144549 = P15_62955; ({ const Value t144550[] = {Value(12.0), Value(17.0), Value(22.0), Value(13.0), G.CREAM2_1211}; invoke(t144549, NM(476), SITE(87102), t144550, uint32_t(5)); }); });
(void)({ const Value t144551[] = {P15_62955, Value(14.0), Value(20.0), Value(6.0), Value(3.3), Value(1.6), Value(6.0), add(s2_62957, Value(2.0)), Value(0.3)}; call(G.win_1219, undefined, t144551, uint32_t(9)); });
(void)({ const Value t144552 = P15_62955; ({ const Value t144553[] = {Value(11.4), Value(28.6), Value(23.2), Value(1.2), listed({Value(206.0), Value(188.0), Value(148.0)})}; invoke(t144552, NM(476), SITE(87103), t144553, uint32_t(5)); }); });
Value l_62958 = Value(array());
{ double e_62959 = 0.0;
for (; (e_62959 <= 12.0); (e_62959 = (e_62959 + 1.0))) {
{
double t_62960 = (M_PI * (1.0 - (e_62959 / 12.0)));
(void)({ const Value t144555 = l_62958; ({ const Value t144556[] = {listed({Value((23.0 + (11.0 * std::cos(t_62960)))), Value((29.6 + (13.0 * std::sin(t_62960))))})}; invoke(t144555, NM(2), SITE(87104), t144556, uint32_t(1)); }); });
}
} }
(void)({ const Value t144557 = P15_62955; ({ const Value t144558[] = {l_62958, ({ const Value t144559 = P15_62955; ({ const Value t144560[] = {G.COPPER_1214}; invoke(t144559, NM(565), SITE(87105), t144560, uint32_t(1)); }); })}; invoke(t144557, NM(562), SITE(87106), t144558, uint32_t(2)); }); });
for (Walk t144561(listed({Value((-5.6)), Value(0.0), Value(5.6)})); t144561.next();) { Value a2_62961 = t144561.now();
(void)({ const Value t144562 = P15_62955; ({ const Value t144563[] = {listed({listed({listed({Value((23.0 + (num(a2_62961) * 1.5))), Value(31.0)}), listed({Value((23.0 + (num(a2_62961) * 0.5))), Value(42.0)})})}), listed({Value(92.0), Value(122.0), Value(108.0)}), Value(1.0)}; invoke(t144562, NM(210), SITE(87107), t144563, uint32_t(3)); }); });
}
(void)({ const Value t144564 = P15_62955; ({ const Value t144565[] = {Value(20.6), Value(41.6), Value(4.8), Value(5.0), G.CREAM2_1211}; invoke(t144564, NM(476), SITE(87108), t144565, uint32_t(5)); }); });
(void)({ const Value t144566[] = {P15_62955, Value(22.0), Value(42.6), Value(1.0), Value(0.0), Value(2.0), Value(2.8), s2_62957, Value(0.4)}; call(G.win_1219, undefined, t144566, uint32_t(9)); });
(void)({ const Value t144567[] = {P15_62955, Value(20.6), Value(46.4), Value(4.8), Value(4.6), G.COPPER_1214, Value(0.3)}; call(G.tri_1218, undefined, t144567, uint32_t(7)); });
(void)({ const Value t144568[] = {P15_62955, Value(23.0), Value(51.0)}; call(G.cross2_1220, undefined, t144568, uint32_t(3)); });
(void)({ const Value t144569 = P15_62955; ({ const Value t144570[] = {Value(14.0), Value((-2.0)), Value(18.0), Value(20.0), G.CREAM2_1211}; invoke(t144569, NM(476), SITE(87109), t144570, uint32_t(5)); }); });
(void)({ const Value t144571 = P15_62955; ({ const Value t144572[] = {listed({listed({Value(13.4), Value(17.8)}), listed({Value(23.0), Value(23.4)}), listed({Value(32.6), Value(17.8)})}), G.CREAM2_1211}; invoke(t144571, NM(562), SITE(87110), t144572, uint32_t(2)); }); });
for (Walk t144573(listed({Value(14.6), Value(19.0), Value(25.6), Value(30.0)})); t144573.next();) { Value a2_62962 = t144573.now();
(void)({ const Value t144574 = P15_62955; ({ const Value t144575[] = {a2_62962, Value(0.0), Value(1.4), Value(17.0), listed({Value(238.0), Value(228.0), Value(200.0)})}; invoke(t144574, NM(476), SITE(87111), t144575, uint32_t(5)); }); });
}
(void)({ const Value t144576 = P15_62955; ({ const Value t144577[] = {Value(21.0), Value(0.0), Value(4.0), Value(7.0), listed({Value(92.0), Value(66.0), Value(48.0)})}; invoke(t144576, NM(476), SITE(87112), t144577, uint32_t(5)); }); });
(void)({ const Value t144578[] = {P15_62955, Value(21.6), Value(9.4), Value(1.0), Value(0.0), Value(2.8), Value(5.0), add(s2_62957, Value(3.0)), Value(0.3)}; call(G.win_1219, undefined, t144578, uint32_t(9)); });
return undefined;
}
// function 42164
Value w9764(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145806 = ({ const Value t145804 = G.FAMILY_1290; ({ const Value t145805[] = {Value(7.9)}; invoke(t145804, NM(140), SITE(87910), t145805, uint32_t(1)); }); }); add(t145806, get(G.FAMILY_1290, NM(174), SITE(87911))); });
}
// postbox 44157
Value w9933(const Call& c) { (void)c;     Value K2_64461 = c[0]; Value q2_64462 = c[1]; Value T6_64463 = c[2]; 
const Value t148820 = K2_64461; needObject(t148820); Value c2_64464 = get(t148820, NM(186), SITE(89986)); const Value t148821 = T6_64463; needObject(t148821); Value x_64465 = get(t148821, NM(7), SITE(89987)); Value y_64466 = get(t148821, NM(8), SITE(89988)); Value m3_64467 = get(t148821, NM(302), SITE(89989));
(void)({ const Value t148824 = ({ const Value t148822 = T6_64463; ({ const Value t148823[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t148822, NM(204), SITE(89990), t148823, uint32_t(1)); }); }); set(c2_64464, NM(27), t148824, SITE(89991)); t148824; });
(void)({ const Value t148825 = get(T6_64463, NM(190), SITE(89992)); set(c2_64464, NM(289), t148825, SITE(89993)); t148825; });
(void)({ const double t148826 = 0.9; set(c2_64464, NM(290), Value(t148826), SITE(89994)); t148826; });
(void)({ const Value t148827 = c2_64464; invoke(t148827, NM(119), SITE(89995), nullptr, uint32_t(0)); });
(void)({ const Value t148828 = c2_64464; ({ const Value t148829[] = {Value((num(x_64465) - (0.3 * num(m3_64467)))), Value((num(y_64466) - (1.5 * num(m3_64467)))), Value((0.6 * num(m3_64467))), Value((0.8 * num(m3_64467)))}; invoke(t148828, NM(120), SITE(89996), t148829, uint32_t(4)); }); });
(void)({ const Value t148830 = c2_64464; invoke(t148830, NM(204), SITE(89997), nullptr, uint32_t(0)); });
(void)({ const Value t148831 = c2_64464; invoke(t148831, NM(291), SITE(89998), nullptr, uint32_t(0)); });
(void)({ const Value t148832 = c2_64464; invoke(t148832, NM(119), SITE(89999), nullptr, uint32_t(0)); });
(void)({ const Value t148833 = c2_64464; ({ const Value t148834[] = {x_64465, Value((num(y_64466) - (0.7 * num(m3_64467))))}; invoke(t148833, NM(326), SITE(90000), t148834, uint32_t(2)); }); });
(void)({ const Value t148835 = c2_64464; ({ const Value t148836[] = {x_64465, y_64466}; invoke(t148835, NM(276), SITE(90001), t148836, uint32_t(2)); }); });
(void)({ const Value t148837 = c2_64464; ({ const Value t148838[] = {Value((num(x_64465) - (0.2 * num(m3_64467)))), Value((num(y_64466) - (1.32 * num(m3_64467))))}; invoke(t148837, NM(326), SITE(90002), t148838, uint32_t(2)); }); });
(void)({ const Value t148839 = c2_64464; ({ const Value t148840[] = {add(x_64465, Value((0.2 * num(m3_64467)))), Value((num(y_64466) - (1.32 * num(m3_64467))))}; invoke(t148839, NM(276), SITE(90003), t148840, uint32_t(2)); }); });
(void)({ const Value t148841 = c2_64464; invoke(t148841, NM(291), SITE(90004), nullptr, uint32_t(0)); });
if (less(m3_64467, Value(5.0), 1)) {
{
(void)({ const Value t148844 = ({ const Value t148842 = T6_64463; ({ const Value t148843[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t148842, NM(204), SITE(90005), t148843, uint32_t(1)); }); }); set(c2_64464, NM(27), t148844, SITE(90006)); t148844; });
(void)({ const Value t148845 = c2_64464; ({ const Value t148846[] = {Value((num(x_64465) - (0.16 * num(m3_64467)))), Value((num(y_64466) - (1.14 * num(m3_64467)))), Value((0.32 * num(m3_64467))), Value((0.22 * num(m3_64467)))}; invoke(t148845, NM(46), SITE(90007), t148846, uint32_t(4)); }); });
}
}
(void)({ const Value t148847 = K2_64461; ({ const Value t148848[] = {add(get(q2_64462, NM(103), SITE(90008)), Value(1.1)), get(q2_64462, NM(493), SITE(90009)), ({ Obj* t148849 = object(3); copyInto(t148849, ({ const Value t148850 = K2_64461; ({ const Value t148851[] = {get(q2_64462, NM(495), SITE(90010))}; invoke(t148850, NM(631), SITE(90011), t148851, uint32_t(1)); }); })); t148849->put(NM(370), Value((-1.0))); t148849->put(NM(361), TX(530)); Value{t148849}; })}; invoke(t148847, NM(505), SITE(90012), t148848, uint32_t(3)); }); });
return undefined;
}
// onionchurch 45076
Value w9979(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64869 = c[0]; Value i_64870 = c[1]; Value T6_64871 = c[2]; 
(void)({ Value t149996 = get(T6_64871, NM(477), SITE(90778)); Value t149997 = add(get(T6_64871, NM(8), SITE(90779)), Value(1.0)); double t149998 = (num(get(T6_64871, NM(302), SITE(90780))) * 1.16); f589(K2_64869, t149996, t149997, Value(t149998), made(SHAPE(1563), {get(i_64870, NM(492), SITE(90781)), Value(true), get(T6_64871, NM(559), SITE(90782)), get(T6_64871, NM(49), SITE(90783))})); });
Value P15_64872 = f477(K2_64869, T6_64871, made(SHAPE(1529), {Value(1.0)}));
(void)({ const Value t149999 = P15_64872; ({ const Value t150000[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_1161, Value(1.5)}; invoke(t149999, NM(282), SITE(90784), t150000, uint32_t(8)); }); });
(void)({ const Value t150001 = P15_64872; ({ const Value t150002[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_64870, NM(492), SITE(90785))}; invoke(t150001, NM(569), SITE(90786), t150002, uint32_t(9)); }); });
(void)({ const Value t150003 = P15_64872; ({ const Value t150004[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t150003, NM(476), SITE(90787), t150004, uint32_t(5)); }); });
(void)({ const Value t150005 = P15_64872; ({ const Value t150006[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(225), Value(Jmod(num(get(i_64870, NM(492), SITE(90788))), 5.0))}; invoke(t150005, NM(574), SITE(90789), t150006, uint32_t(5)); }); });
(void)({ const Value t150007 = P15_64872; ({ const Value t150008[] = {Value(46.0), Value(0.0), Value(13.0), TX(225), Value(2.0)}; invoke(t150007, NM(574), SITE(90790), t150008, uint32_t(5)); }); });
return undefined;
}
// pickers 47438
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65962 = c[0]; Value q2_65963 = c[1]; Value T6_65964 = c[2]; 
Value P15_65965 = f477(K2_65962, T6_65964, undefined); Value doy_65966 = ({ const Value t152842[] = {K2_65962}; call(G.doyOf_1165, undefined, t152842, uint32_t(1)); }); bool on14_65967 = (less(doy_65966, Value(236.0), 1) && less(doy_65966, Value(300.0), 0));
{ double e_65968 = 0.0;
for (; (e_65968 < 3.0); (e_65968 = (e_65968 + 1.0))) {
{
(void)({ const Value t152844 = P15_65965; ({ const Value t152845[] = {Value((3.0 + (e_65968 * 1.35))), Value(0.0), Value(1.2), Value(0.75), listed({Value(176.0), Value(146.0), Value(100.0)})}; invoke(t152844, NM(476), SITE(92527), t152845, uint32_t(5)); }); });
if (on14_65967) {
(void)({ const Value t152846[] = {({ Obj* t152847 = object(2); copyInto(t152847, P15_65965); t152847->put(NM(349), Value(function(w10169, "disc", 5, {P15_65965}, 2))); Value{t152847}; }), Value((3.1 + (e_65968 * 1.35))), Value(1.0), Value(7.0), listed({listed({Value(196.0), Value(60.0), Value(48.0)}), listed({Value(206.0), Value(150.0), Value(60.0)})}), Value(0.15)}; call(G.heap_1452, undefined, t152846, uint32_t(6)); });
}
}
} }
if (!truthy(({ const Value t152848[] = {K2_65962}; call(G.out_1443, undefined, t152848, uint32_t(1)); }))) {
return undefined;
}
if (on14_65967) {
{
for (Walk t152849(listed({Value((-3.0)), Value(0.0)})); t152849.next();) { Value a2_65974 = t152849.now();
(void)({ const Value t152850 = P15_65965; ({ const Value t152851[] = {listed({listed({listed({a2_65974, Value(0.0)}), listed({add(a2_65974, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65974, Value(1.4)), Value(0.0)}), listed({add(a2_65974, Value(0.7)), Value(3.0)})}), listed({listed({add(a2_65974, Value(0.2)), Value(1.0)}), listed({add(a2_65974, Value(1.2)), Value(1.0)})}), listed({listed({add(a2_65974, Value(0.45)), Value(2.0)}), listed({add(a2_65974, Value(0.95)), Value(2.0)})})}), listed({Value(170.0), Value(134.0), Value(88.0)}), Value(1.1)}; invoke(t152850, NM(210), SITE(92528), t152851, uint32_t(3)); }); });
}
(void)({ const Value t152852[] = {K2_65962, q2_65963, Value(1.4), made(SHAPE(1585), {TX(1076), TX(511), Value(1.0)})}; call(G.one5_1445, undefined, t152852, uint32_t(4)); });
(void)({ const Value t152853[] = {K2_65962, q2_65963, Value((-1.4)), made(SHAPE(1582), {TX(1413), Value((-1.0)), Value(2.0), TX(11754)}), Value(1.0)}; call(G.one5_1445, undefined, t152853, uint32_t(5)); });
(void)({ const Value t152854[] = {K2_65962, q2_65963, Value(2.6), made(SHAPE(56), {TX(1076), Value(1.0)}), Value(2.0)}; call(G.one5_1445, undefined, t152854, uint32_t(5)); });
}
} else {
{
(void)({ const Value t152855[] = {K2_65962, q2_65963, Value(0.0), made(SHAPE(1585), {TX(1076), TX(1389), Value(1.0)})}; call(G.one5_1445, undefined, t152855, uint32_t(4)); });
}
}
(void)({ const Value t152856 = K2_65962; ({ const Value t152857[] = {made(SHAPE(520), {TX(180), add(get(q2_65963, NM(103), SITE(92529)), Value(10.0)), Value(1.0), Value(0.0), Value(3.6), TX(11755), Value(0.0), Value(1.0), Value(true)}), get(q2_65963, NM(493), SITE(92530)), get(T6_65964, NM(1558), SITE(92531))}; invoke(t152856, NM(1596), SITE(92532), t152857, uint32_t(3)); }); });
return undefined;
}
// function 48523
Value w10245(const Call& c) { (void)c;   const Value r4_66382 = c.fn->held_()[0]; const Value a2_66378 = c.fn->held_()[1]; const Value b_66379 = c.fn->held_()[2]; const Value c2_66380 = c.fn->held_()[3]; Box* n3_66381 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value l_66385 = c[0]; 
return element(l_66385, std::floor(({ Value t153960 = f10243(a2_66378, b_66379, c2_66380, n3_66381); (num(t153960) * num(lengthOf(l_66385, SITE(93196)))); })));
}
// own 52699
Value w10537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t156746 = get(get(self, NM(790), SITE(95812)), NM(702), SITE(95813)); truthy(t156746) ? t156746 : Value(0.0); }), Value(0.0), 1));
}
// function 53310
Value w10582(const Call& c) { (void)c;     Value p_67909 = c[0]; Value q3_67910 = c[1]; 
return Value(({ Value t157615 = get(p_67909, NM(1237), SITE(96704)); (num(t157615) - num(get(q3_67910, NM(1237), SITE(96705)))); }));
}
// function 55408
Value w10716(const Call& c) { (void)c;   const Value o_68745 = c.fn->held_()[0];  Value x_68771 = c[0]; 
return Value(((((less(get(x_68771, NM(370), SITE(100341)), Value(0.0), 1) && !truthy(get(x_68771, NM(780), SITE(100342)))) && less(get(x_68771, NM(81), SITE(100343)), Value(0.4), 1)) && (({ Value t160697 = get(o_68745, NM(103), SITE(100344)); (num(t160697) - num(get(x_68771, NM(103), SITE(100345)))); }) > (-8.0))) && ({ double t160700 = ({ Value t160698 = get(o_68745, NM(103), SITE(100346)); (num(t160698) - num(get(x_68771, NM(103), SITE(100347)))); }); (t160700 < (60.0 + (num(({ Value t160699 = get(o_68745, NM(296), SITE(100348)); add(t160699, get(x_68771, NM(296), SITE(100349))); })) * 5.0))); })));
}
// function 56270
Value w10806(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_69006 = num(c.fn->held_()[0]); const Value someLane_69020 = c.fn->held_()[1]; const Value on14_69032 = c.fn->held_()[2]; const Value area6_69012 = c.fn->held_()[3]; const Value w_69004 = c.fn->held_()[4]; const bool fresh5_69027 = truthy(c.fn->held_()[5]); const Value D11_69029 = c.fn->held_()[6]; const Value free4_69014 = c.fn->held_()[7]; const Value N8_69007 = c.fn->held_()[8]; const Value out10_69003 = c.fn->held_()[9];  Value h4_69147 = c[0]; 
double l_69148 = (16.0 + (55.0 * num(({ const Value t161448[] = {Value(0.0)}; call(h4_69147, undefined, t161448, uint32_t(1)); })))); double X_69149 = (S03_69006 + (({ Value t161450 = ({ const Value t161449[] = {Value(1.0)}; call(h4_69147, undefined, t161449, uint32_t(1)); }); (num(t161450) * G.CELL6_1813); }) * 0.5)); double c2_69150 = f10794(Value(X_69149), ({ const Value t161451[] = {Value(2.0)}; call(h4_69147, undefined, t161451, uint32_t(1)); }), w_69004); double o_69151 = (c2_69150 + ((num(({ const Value t161452[] = {Value(3.0)}; call(h4_69147, undefined, t161452, uint32_t(1)); })) - 0.5) * 1.9)); double u_69152 = (0.28 + (0.18 * num(({ const Value t161453[] = {Value(4.0)}; call(h4_69147, undefined, t161453, uint32_t(1)); })))); Value f3_69153 = f10800(Value((num(({ const Value t161454[] = {Value(5.0)}; call(h4_69147, undefined, t161454, uint32_t(1)); })) * 0.8)), fresh5_69027, D11_69029);
if ((!truthy(f10801(Value(X_69149), Value((X_69149 + l_69148)), free4_69014, N8_69007)) || equal(({ const Value t161455 = self; ({ const Value t161456[] = {Value(X_69149), Value(1.0), Value(0.0)}; invoke(t161455, NM(776), SITE(100873), t161456, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_69154 = add(Value(2.0), ({ const Value t161457[] = {Value((l_69148 / 10.0))}; call(G.floor_1820, undefined, t161457, uint32_t(1)); })); Value up6_69155 = Value(array()); Value back6_69156 = Value(array());
{ double i_69157 = 0.0;
for (; less(Value(i_69157), n3_69154, 2); (i_69157 = (i_69157 + 1.0))) {
{
double s2_69158 = (X_69149 + ((l_69148 * i_69157) / num(n3_69154)));
(void)({ const Value t161459 = up6_69155; ({ const Value t161460[] = {listed({Value(s2_69158), Value((o_69151 - u_69152))})}; invoke(t161459, NM(2), SITE(100874), t161460, uint32_t(1)); }); });
(void)({ const Value t161461 = back6_69156; ({ const Value t161462[] = {listed({Value(s2_69158), Value((o_69151 + u_69152))})}; invoke(t161461, NM(1181), SITE(100875), t161462, uint32_t(1)); }); });
}
} }
(void)({ Value t161464 = ({ Arr* t161463 = array(2); spread(t161463, up6_69155); spread(t161463, back6_69156); Value{t161463}; }); f10784(t161464, f3_69153, made(SHAPE(1686), {Value(0.7), Value(l_69148)}), out10_69003); });
return undefined;
}
// cough 56576
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value t_69464 = c[0]; 
double j_69465 = ({ Value t162006 = ({ const Value t162004[] = {Value(0.0), ({ const Value t162005[] = {Value((num(t_69464) * 11.0))}; call(G.sin3_1842, undefined, t162005, uint32_t(1)); })}; call(G.max3_1845, undefined, t162004, uint32_t(2)); }); (num(t162006) * ((Jmod(num(t_69464), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1694), {Value((0.12 + (0.16 * j_69465))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_69465))});
}
// fan 56635
Value w10902(const Call& c) { Globals& G = *now_; (void)c;     Value t_69501 = c[0]; 
return made(SHAPE(1708), {listed({Value(0.24), Value((0.08 + (0.05 * num(({ const Value t162058[] = {Value((num(t_69501) * 13.0))}; call(G.sin3_1842, undefined, t162058, uint32_t(1)); })))))}), G.E_1856, Value((-0.04)), Value((-0.12))});
}
// juggle 56728
Value w10959(const Call& c) { Globals& G = *now_; (void)c;     Value t_69565 = c[0]; 
return made(SHAPE(1697), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t162174[] = {Value((num(t_69565) * 9.0))}; call(G.sin3_1842, undefined, t162174, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t162175[] = {Value((num(t_69565) * 9.0))}; call(G.sin3_1842, undefined, t162175, uint32_t(1)); })))))}), Value((-0.3))});
}
// listen 56770
Value w10985(const Call& c) { Globals& G = *now_; (void)c;     Value t_69596 = c[0]; 
return made(SHAPE(1702), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t162219[] = {Value((num(t_69596) * 2.0))}; call(G.sin3_1842, undefined, t162219, uint32_t(1)); })))))});
}
// joint 56773
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value a2_69598 = c[0]; Value b_69599 = c[1]; Value p_69600 = c[2]; Value q2_69601 = c[3]; Value s2_69602 = c[4]; 
double dx_69603 = ({ Value t162220 = element(b_69599, 0.0); (num(t162220) - num(element(a2_69598, 0.0))); }); double dy_69604 = ({ Value t162221 = element(b_69599, 1.0); (num(t162221) - num(element(a2_69598, 1.0))); }); Value d_69605 = ({ const Value t162223 = ({ const Value t162222[] = {Value(dx_69603), Value(dy_69604)}; call(G.hypot2_1848, undefined, t162222, uint32_t(2)); }); truthy(t162223) ? t162223 : Value(0.000001); });
double top3_69606 = (num(add(p_69600, q2_69601)) * 0.999);
if (less(d_69605, Value(top3_69606), 1)) {
{
(void)(dx_69603 = ({ double t162224 = dx_69603; (t162224 * (top3_69606 / num(d_69605))); }));
(void)(dy_69604 = ({ double t162225 = dy_69604; (t162225 * (top3_69606 / num(d_69605))); }));
(void)(d_69605 = Value(top3_69606));
(void)(b_69599 = listed({({ Value t162226 = element(a2_69598, 0.0); add(t162226, Value(dx_69603)); }), ({ Value t162227 = element(a2_69598, 1.0); add(t162227, Value(dy_69604)); })}));
}
}
double u_69607 = ({ double t162231 = ({ double t162230 = ({ double t162228 = (num(p_69600) * num(p_69600)); (t162228 - (num(q2_69601) * num(q2_69601))); }); (t162230 + ({ Value t162229 = d_69605; (num(t162229) * num(d_69605)); })); }); (t162231 / (2.0 * num(d_69605))); }); Value v_69608 = ({ const Value t162232[] = {({ const Value t162233[] = {Value(0.0), Value(((num(p_69600) * num(p_69600)) - (u_69607 * u_69607)))}; call(G.max3_1845, undefined, t162233, uint32_t(2)); })}; call(G.sqrt2_1849, undefined, t162232, uint32_t(1)); });
return listed({listed({Value(({ Value t162237 = ({ Value t162235 = element(a2_69598, 0.0); add(t162235, Value((({ double t162234 = dx_69603; (t162234 / num(d_69605)); }) * u_69607))); }); (num(t162237) - ((({ double t162236 = dy_69604; (t162236 / num(d_69605)); }) * num(v_69608)) * num(s2_69602))); })), ({ Value t162241 = ({ Value t162239 = element(a2_69598, 1.0); add(t162239, Value((({ double t162238 = dy_69604; (t162238 / num(d_69605)); }) * u_69607))); }); add(t162241, Value(((({ double t162240 = dx_69603; (t162240 / num(d_69605)); }) * num(v_69608)) * num(s2_69602)))); })}), b_69599});
}
// function 57886
Value w11007(const Call& c) { Globals& G = *now_; (void)c;     Value __69699 = c[0]; Value i_69700 = c[1]; 
double x_69701 = ((-0.8) + (1.45 * num(({ const Value t162400[] = {Value(5.0), i_69700}; call(G.hash_268, undefined, t162400, uint32_t(2)); })))); double y_69702 = (0.42 + (0.58 * num(({ const Value t162401[] = {Value(6.0), i_69700}; call(G.hash_268, undefined, t162401, uint32_t(2)); })))); double r4_69703 = (0.016 + (0.05 * Jpow(num(({ const Value t162402[] = {Value(7.0), i_69700}; call(G.hash_268, undefined, t162402, uint32_t(2)); })), 2.0)));
return glue({TX(89), Value((x_69701 - r4_69703)), TX(67), Value(y_69702), TX(72), Value(r4_69703), TX(67), Value(r4_69703), TX(2757), Value((2.0 * r4_69703)), TX(11857), Value(r4_69703), TX(67), Value(r4_69703), TX(2757), Value(((-2.0) * r4_69703)), TX(11858)});
}
// DRESS 61339
Value w11136(const Call& c) { (void)c;     Value q__70219 = c[0]; 
return Value(!!truthy(({ const Value t163409 = ({ const Value t163408 = ({ const Value t163407 = q__70219; !truthy(t163407) ? t163407 : get(q__70219, NM(140), SITE(101791)); }); !truthy(t163408) ? t163408 : get(q__70219, NM(124), SITE(101792)); }); !truthy(t163409) ? t163409 : Value(less(get(q__70219, NM(227), SITE(101793)), Value(1.1), 0)); })));
}
// function 61920
Value w11180(const Call& c) { (void)c;   const Value x02_70339 = c.fn->held_()[0]; const Value x12_70340 = c.fn->held_()[1];  Value y_70342 = c[0]; 
return listed({listed({x02_70339, y_70342}), listed({x12_70340, y_70342})});
}
// roll5 68058
static Sleeper g11389(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_71195 = c.fn->held_()[0]; const Value b_71196 = c.fn->held_()[1]; const Value S44_71193 = c.fn->held_()[2]; Value x_71198 = c[0]; Value end2_71199 = c[1]; 
(void)({ const Value t167254 = TX(2057); set(a2_71195, NM(723), t167254, SITE(104667)); t167254; });
(void)({ const Value t167255 = TX(2057); set(a2_71195, NM(361), t167255, SITE(104668)); t167255; });
double dir_71200 = (less(x_71198, get(a2_71195, NM(7), SITE(104669)), 0) ? (-1.0) : 1.0);
(void)({ const double t167257 = ({ const double t167256 = dir_71200; set(b_71196, NM(370), Value(t167256), SITE(104670)); t167256; }); set(a2_71195, NM(370), Value(t167257), SITE(104671)); t167257; });
while ((((num(x_71198) - num(get(a2_71195, NM(7), SITE(104672)))) * dir_71200) > 0.0)) {
{
Value dt_71201 = (co_await Rest{undefined});
if (truthy(({ const Value t167258 = get(S44_71193, NM(1083), SITE(104673)); ({ const Value t167259[] = {add(get(a2_71195, NM(7), SITE(104674)), Value((dir_71200 * 1.2))), get(a2_71195, NM(493), SITE(104675)), get(a2_71195, NM(7), SITE(104676)), get(a2_71195, NM(493), SITE(104677))}; invoke(t167258, NM(1147), SITE(104678), t167259, uint32_t(4)); }); }))) {
continue;
}
(void)({ const Value t167260 = a2_71195; const Value t167262 = get(t167260, NM(7), SITE(104679)); const Value t167263 = add(t167262, Value(((dir_71200 * 3.4) * num(dt_71201)))); set(t167260, NM(7), t167263, SITE(104680)); t167263; });
(void)({ const Value t167264 = add(get(a2_71195, NM(7), SITE(104681)), Value((dir_71200 * 0.1))); set(b_71196, NM(7), t167264, SITE(104682)); t167264; });
}
}
co_return undefined;
}
Value w11389(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11389(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// parasol 70715
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72177 = c[0]; Value a2_72178 = c[1]; Value x_72179 = c[2]; Value y_72180 = c[3]; Value m3_72181 = c[4]; Value t_72182 = c[5]; Value line10_72183 = c[6]; 
Value P15_72184 = ({ const Value t170673[] = {K2_72177, a2_72178, x_72179, y_72180, m3_72181, line10_72183}; call(G.pen2_2212, undefined, t170673, uint32_t(6)); });
(void)({ const Value t170674 = P15_72184; ({ const Value t170675[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.1)})}), ({ const Value t170676[] = {TX(11992)}; call(t_72182, undefined, t170676, uint32_t(1)); })}; invoke(t170674, NM(49), SITE(107376), t170675, uint32_t(2)); }); });
(void)({ const Value t170677 = P15_72184; ({ const Value t170678[] = {listed({listed({Value((-1.05)), Value(1.75)}), listed({Value(0.0), Value(2.3)}), listed({Value(1.05), Value(1.75)}), listed({Value(0.35), Value(1.82)}), listed({Value((-0.35)), Value(1.82)})}), ({ const Value t170679[] = {({ const Value t170680 = get(a2_72178, NM(512), SITE(107377)); truthy(t170680) ? t170680 : TX(1284); })}; call(t_72182, undefined, t170679, uint32_t(1)); })}; invoke(t170677, NM(581), SITE(107378), t170678, uint32_t(2)); }); });
return undefined;
}
// function 71082
Value w11714(const Call& c) { (void)c;   const Value K2_72561 = c.fn->held_()[0];  Value g_72562 = c[0]; 
return made(SHAPE(1812), {get(g_72562, NM(493), SITE(107828)), g_72562, Value(function(w11715, "draw", 0, {K2_72561, g_72562}, 2))});
}
// torquecase 72621
Value w11830(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_2460;
}
// cs 73287
Value w11895(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73412 = c[0]; Value ph_73413 = c[1]; Value r4_73414 = c[2]; 
Value a2_73415 = ({ const Value t172943[] = {Value((-0.7)), Value(0.7)}; call(r4_73414, undefined, t172943, uint32_t(2)); }); double ca_73416 = std::cos(num(a2_73415)); double sa_73417 = std::sin(num(a2_73415)); Value s0_73418 = ({ const Value t172944[] = {s2_73412, Value(7.0)}; call(G.hash_268, undefined, t172944, uint32_t(2)); }); Value s1_73419 = ({ const Value t172945[] = {s2_73412, Value(8.0)}; call(G.hash_268, undefined, t172945, uint32_t(2)); });
return Value(function(w11896, "", 3, {s0_73418, Value(ca_73416), Value(sa_73417), s1_73419, ph_73413}, 2));
}
// when 75577
Value w12006(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73986 = c[0]; 
return ({ const Value t174797[] = {get(q2_73986, NM(268), SITE(110279)), Value(0.4), Value(0.8)}; call(G.ease_267, undefined, t174797, uint32_t(3)); });
}
// constructor 75599
Value w12015(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_73999 = c[0]; 
(void)({ const Value t174821 = view10_73999; set(self, NM(296), t174821, SITE(110295)); t174821; });
(void)({ const Value t174822 = get(view10_73999, NM(4), SITE(110296)); set(self, NM(4), t174822, SITE(110297)); t174822; });
(void)({ const Value t174823 = get(global(NM(14), SITE(110298)), NM(1384), SITE(110299)); set(self, NM(1383), t174823, SITE(110300)); t174823; });
(void)({ const Value t174824 = Value(array()); set(self, NM(117), t174824, SITE(110301)); t174824; });
(void)({ const Value t174825 = Value(object()); set(self, NM(2967), t174825, SITE(110302)); t174825; });
(void)({ const Value t174826 = construct(global(NM(679), SITE(110303)), nullptr, uint32_t(0)); set(self, NM(2211), t174826, SITE(110304)); t174826; });
(void)({ const Value t174827 = construct(global(NM(679), SITE(110305)), nullptr, uint32_t(0)); set(self, NM(3207), t174827, SITE(110306)); t174827; });
(void)({ const Value t174828 = Value(array()); set(self, NM(293), t174828, SITE(110307)); t174828; });
(void)({ const Value t174829 = Value(array()); set(self, NM(1449), t174829, SITE(110308)); t174829; });
(void)({ const double t174830 = 0.0; set(self, NM(126), Value(t174830), SITE(110309)); t174830; });
return self;
}
// step 75620
Value w12018(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74009 = c[0]; Value dt_74010 = c[1]; 
(void)({ const Value t174847 = K2_74009; set(self, NM(3208), t174847, SITE(110324)); t174847; });
Value o_74011 = get(K2_74009, NM(501), SITE(110325)); Value q2_74012 = ({ const Value t174850 = ({ const Value t174848 = self; ({ const Value t174849[] = {o_74011}; invoke(t174848, NM(777), SITE(110326), t174849, uint32_t(1)); }); }); set(self, NM(806), t174850, SITE(110327)); t174850; }); Value r4_74013 = get(self, NM(1383), SITE(110328));
if (less(dt_74010, Value(0.0), 1)) {
for (Keys t174851(G.RATES2_2381); t174851.next();) { Value k_74014 = t174851.now();
{
Value R6_74015 = element(G.RATES2_2381, k_74014); Value on14_74016 = (truthy(get(o_74011, NM(720), SITE(110330))) ? Value(0.0) : ({ const Value t174852 = R6_74015; ({ const Value t174853[] = {q2_74012}; invoke(t174852, NM(1117), SITE(110329), t174853, uint32_t(1)); }); }));
if (({ Value t174854 = element(get(self, NM(2967), SITE(110331)), k_74014); equal(t174854, ({ 0.0; undefined; })); })) {
(void)({ Value t174858 = get(self, NM(2967), SITE(110336)); ({ const Value t174857 = (truthy(get(R6_74015, NM(177), SITE(110335))) ? ({ const Value t174855[] = {element(get(R6_74015, NM(177), SITE(110332)), 0.0), element(get(R6_74015, NM(177), SITE(110333)), 1.0), call(r4_74013, undefined, nullptr, uint32_t(0))}; call(G.mix3_265, undefined, t174855, uint32_t(3)); }) : Value((({ double t174856 = ((-std::log((1.0 - (0.999 * num(call(r4_74013, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t174856 / num(get(R6_74015, NM(140), SITE(110334)))); }) * 0.7))); put(t174858, k_74014, t174857); t174857; }); });
}
if (less(on14_74016, Value(0.02), 0)) {
continue;
}
(void)({ const Value t174859 = get(self, NM(2967), SITE(110337)); const Value t174860 = k_74014; const Value t174861 = element(t174859, t174860); const double t174862 = (num(t174861) - (num(dt_74010) * num(on14_74016))); put(t174859, t174860, Value(t174862)); t174862; });
if (less(element(get(self, NM(2967), SITE(110338)), k_74014), Value(0.0), 2)) {
{
(void)({ Value t174867 = get(self, NM(2967), SITE(110342)); ({ const double t174866 = ({ Value t174865 = get(R6_74015, NM(1666), SITE(110339)); (num(t174865) - ({ double t174864 = std::log((1.0 - (0.999 * num(call(r4_74013, undefined, nullptr, uint32_t(0)))))); (t174864 * Jmax(10.0, ({ double t174863 = (3600.0 / num(get(R6_74015, NM(140), SITE(110340)))); (t174863 - num(get(R6_74015, NM(1666), SITE(110341)))); }))); })); }); put(t174867, k_74014, Value(t174866)); t174866; }); });
if (less(lengthOf(get(self, NM(117), SITE(110343)), SITE(110344)), Value(9.0), 0)) {
(void)({ const Value t174868 = self; ({ const Value t174869[] = {K2_74009, k_74014}; invoke(t174868, NM(2552), SITE(110345), t174869, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_74017 = lengthOf(get(self, NM(117), SITE(110346)), SITE(110347));
for (; truthy(({ const double t174871 = num(i_74017); i_74017 = Value((t174871 - 1.0)); t174871; })); ) {
{
Value e_74018 = ({ Value t174872 = get(self, NM(117), SITE(110348)); element(t174872, i_74017); });
(void)({ const Value t174873 = e_74018; const Value t174875 = get(t174873, NM(174), SITE(110349)); const Value t174876 = add(t174875, dt_74010); set(t174873, NM(174), t174876, SITE(110350)); t174876; });
(void)({ const Value t174877 = e_74018; const Value t174879 = get(t174877, NM(477), SITE(110351)); const Value t174880 = add(t174879, Value((num(({ Value t174883 = get(e_74018, NM(3209), SITE(110352)); add(t174883, Value(({ double t174882 = (0.16 * num(get(e_74018, NM(3210), SITE(110353)))); (t174882 * num(({ const Value t174881[] = {get(e_74018, NM(80), SITE(110354)), Value(3.0), Value((num(get(e_74018, NM(174), SITE(110355))) * 0.9))}; call(G.noise_269, undefined, t174881, uint32_t(3)); }))); }))); })) * num(dt_74010)))); set(t174877, NM(477), t174880, SITE(110356)); t174880; });
Value x_74019 = ({ const Value t174884 = K2_74009; ({ const Value t174885[] = {get(e_74018, NM(477), SITE(110357)), get(e_74018, NM(493), SITE(110358))}; invoke(t174884, NM(592), SITE(110359), t174885, uint32_t(2)); }); }); double pad3_74020 = ({ double t174887 = (5.0 * num(get(K2_74009, NM(116), SITE(110360)))); (t174887 / num(({ Value t174886 = get(e_74018, NM(493), SITE(110361)); add(t174886, get(K2_74009, NM(587), SITE(110362))); }))); });
if (((less(get(e_74018, NM(174), SITE(110363)), Value(45.0), 1) || (less(get(e_74018, NM(370), SITE(110367)), Value(0.0), 0) ? less(x_74019, Value((num(get(get(K2_74009, NM(476), SITE(110364)), NM(7), SITE(110365))) - pad3_74020)), 0) : less(x_74019, add(get(K2_74009, NM(595), SITE(110366)), Value(pad3_74020)), 1))) || (less(get(e_74018, NM(370), SITE(110371)), Value(0.0), 0) ? less(x_74019, add(get(K2_74009, NM(595), SITE(110368)), Value(900.0)), 1) : less(x_74019, Value((num(get(get(K2_74009, NM(476), SITE(110369)), NM(7), SITE(110370))) - 900.0)), 0)))) {
(void)({ const Value t174888 = get(self, NM(117), SITE(110372)); ({ const Value t174889[] = {i_74017, Value(1.0)}; invoke(t174888, NM(526), SITE(110373), t174889, uint32_t(2)); }); });
} else {
if (((equal(get(e_74018, NM(152), SITE(110374)), TX(906)) && !truthy(get(e_74018, NM(2238), SITE(110375)))) && (std::fabs((num(x_74019) - (num(({ Value t174890 = get(get(K2_74009, NM(476), SITE(110376)), NM(7), SITE(110377)); add(t174890, get(K2_74009, NM(595), SITE(110378))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t174891 = true; set(e_74018, NM(2238), Value(t174891), SITE(110379)); t174891; });
(void)({ const Value t174892 = get(self, NM(1449), SITE(110380)); ({ const Value t174893[] = {made(SHAPE(422), {TX(12060), Value((num(get(e_74018, NM(493), SITE(110381))) * 0.6)), Value(0.0)})}; invoke(t174892, NM(2), SITE(110382), t174893, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// ground 75658
Value w12020(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74037 = c[0]; Value X_74038 = c[1]; Value z_74039 = c[2]; 
return (less(z_74039, Value(52.0), 0) ? ({ const Value t174918 = get(self, NM(4), SITE(110414)); ({ const Value t174919[] = {X_74038}; invoke(t174918, NM(42), SITE(110415), t174919, uint32_t(1)); }); }) : ({ const Value t174920 = get(K2_74037, NM(104), SITE(110416)); ({ const Value t174921[] = {X_74038, z_74039}; invoke(t174920, NM(81), SITE(110417), t174921, uint32_t(2)); }); }));
}
// draw 75976
Value w12043(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value K2_74156 = c.fn->held_()[0]; const Value y_74161 = c.fn->held_()[1]; const Value x_74162 = c.fn->held_()[2]; const double m3_74163 = num(c.fn->held_()[3]);   
return ({ const Value t175408 = self; ({ const Value t175409[] = {K2_74156, y_74161, x_74162, Value(m3_74163)}; invoke(t175408, NM(3216), SITE(110764), t175409, uint32_t(4)); }); });
}
// track3 76831
Value f12113(Value z_74635, double w_74636, Value c2_74615, Value R6_74614) { 
(void)({ const Value t176748 = c2_74615; invoke(t176748, NM(119), SITE(111883), nullptr, uint32_t(0)); });
(void)({ const Value t176749 = R6_74614; ({ const Value t176750[] = {({ const Value t176751 = z_74635; ({ const Value t176752[] = {Value(function(w12114, "", 1, {Value(w_74636)}, 2))}; invoke(t176751, NM(16), SITE(111884), t176752, uint32_t(1)); }); })}; invoke(t176749, NM(452), SITE(111885), t176750, uint32_t(1)); }); });
(void)({ const Value t176753 = R6_74614; ({ const Value t176754[] = {({ const Value t176755 = z_74635; ({ const Value t176756[] = {Value(function(w12115, "", 1, {Value(w_74636)}, 2))}; invoke(t176755, NM(16), SITE(111886), t176756, uint32_t(1)); }); })}; invoke(t176753, NM(158), SITE(111887), t176754, uint32_t(1)); }); });
(void)({ const Value t176757 = c2_74615; invoke(t176757, NM(277), SITE(111888), nullptr, uint32_t(0)); });
return undefined;
}
// high4 77238
double f12143(Value z_75012, Value box11_74996, double E2_75002, Value f3_74997) { 
return ((({ Value t177362 = get(box11_74996, NM(140), SITE(112443)); (num(t177362) * num(add(z_75012, Value(E2_75002)))); }) / num(f3_74997)) + 4.0);
}
// function 78220
Value w12237(const Call& c) { (void)c;     Value p2_75643 = c[0]; 
(void)({ const Value t178689 = p2_75643; ({ const Value t178690[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(12129), Value(1.0)}; invoke(t178689, NM(61), SITE(113270), t178690, uint32_t(6)); }); });
(void)({ const Value t178691 = p2_75643; ({ const Value t178692[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4978), TX(4309), Value(0.01), Value(0.012)}; invoke(t178691, NM(61), SITE(113271), t178692, uint32_t(8)); }); });
(void)({ const Value t178693 = p2_75643; ({ const Value t178694[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(12190), Value(0.0)}; invoke(t178693, NM(549), SITE(113272), t178694, uint32_t(6)); }); });
return undefined;
}
// orange 78880
Value w12335(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75926 = c[0]; 
Value out10_75928 = Value(array()); double n3_75929 = 26.0; double wide4_75930 = (0.47 + (0.05 * num(f12336(1.0, s2_75926)))); double tilt2_75931 = (0.06 * (num(f12336(2.0, s2_75926)) - 0.5));
{ double i_75934 = 0.0;
for (; (i_75934 <= n3_75929); (i_75934 = (i_75934 + 1.0))) {
{
double a2_75935 = (M_PI * (1.19 - ((1.38 * i_75934) / n3_75929))); double k_75936 = ({ double t179285 = (1.0 + (0.1 * (num(f12336((10.0 + i_75934), s2_75926)) - 0.5))); (t179285 - (truthy(double(i32(i_75934) & i32(1.0))) ? 0.05 : 0.0)); });
(void)({ const Value t179286 = out10_75928; ({ const Value t179287[] = {listed({Value((((std::cos(a2_75935) * wide4_75930) * k_75936) + (tilt2_75931 * std::sin(a2_75935)))), Value((0.47 + ((std::sin(a2_75935) * (((a2_75935 > M_PI) || (a2_75935 < 0.0)) ? 0.52 : 0.52)) * k_75936)))})}; invoke(t179286, NM(2), SITE(113580), t179287, uint32_t(1)); }); });
}
} }
{ double i_75937 = 1.0;
for (; (i_75937 < 9.0); (i_75937 = (i_75937 + 1.0))) {
(void)({ const Value t179289 = out10_75928; ({ const Value t179290[] = {listed({({ const Value t179291[] = {element(element(out10_75928, n3_75929), 0.0), element(element(out10_75928, 0.0), 0.0), Value((i_75937 / 9.0))}; call(G.mix3_265, undefined, t179291, uint32_t(3)); }), Value(({ double t179293 = ({ double t179292 = (0.145 + (0.075 * num(f12336((40.0 + i_75937), s2_75926)))); (t179292 + (truthy(double(i32(i_75937) & i32(1.0))) ? 0.03 : 0.0)); }); (t179293 + (0.03 * std::sin(((M_PI * i_75937) / 9.0)))); }))})}; invoke(t179289, NM(2), SITE(113581), t179290, uint32_t(1)); }); });
} }
Value wood5_75932 = listed({({ const Value t179294[] = {Value((0.03 * (num(f12336(3.0, s2_75926)) - 0.5))), Value(0.0), Value(0.0), Value(0.3), Value(0.034), Value(0.026)}; call(G.pole_2511, undefined, t179294, uint32_t(6)); })});
return made(SHAPE(1875), {({ Arr* t179295 = array(2); spread(t179295, wood5_75932); t179295->push(out10_75928); Value{t179295}; }), wood5_75932});
}
// lab 80309
Value w12399(const Call& c) { Globals& G = *now_; (void)c;     Value c2_76327 = c[0]; 
Value r4_76328 = ({ const Value t180001[] = {element(c2_76327, 0.0)}; call(G.lin1_2562, undefined, t180001, uint32_t(1)); }); Value g_76329 = ({ const Value t180002[] = {element(c2_76327, 1.0)}; call(G.lin1_2562, undefined, t180002, uint32_t(1)); }); Value b_76330 = ({ const Value t180003[] = {element(c2_76327, 2.0)}; call(G.lin1_2562, undefined, t180003, uint32_t(1)); }); double l_76331 = Jcbrt(({ double t180005 = ({ double t180004 = (0.4122214708 * num(r4_76328)); (t180004 + (0.5363325363 * num(g_76329))); }); (t180005 + (0.0514459929 * num(b_76330))); })); double m3_76332 = Jcbrt(({ double t180007 = ({ double t180006 = (0.2119034982 * num(r4_76328)); (t180006 + (0.6806995451 * num(g_76329))); }); (t180007 + (0.1073969566 * num(b_76330))); })); double s2_76333 = Jcbrt(({ double t180009 = ({ double t180008 = (0.0883024619 * num(r4_76328)); (t180008 + (0.2817188376 * num(g_76329))); }); (t180009 + (0.6299787005 * num(b_76330))); }));
return listed({Value((((0.2104542553 * l_76331) + (0.793617785 * m3_76332)) - (0.0040720468 * s2_76333))), Value((((1.9779984951 * l_76331) - (2.428592205 * m3_76332)) + (0.4505937099 * s2_76333))), Value((((0.0259040371 * l_76331) + (0.7827717662 * m3_76332)) - (0.808675766 * s2_76333)))});
}
// penstock 87303
Value w12564(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77371 = c[0]; Value i_77372 = c[1]; Value T6_77373 = c[2]; 
Value g_77374 = ({ const Value t182384 = K2_77371; ({ const Value t182385[] = {Value(0.45), get(T6_77373, NM(302), SITE(115490))}; invoke(t182384, NM(34), SITE(115491), t182385, uint32_t(2)); }); }); Value P15_77375 = f477(K2_77371, T6_77373, made(SHAPE(1565), {g_77374, Value((less(({ const Value t182386 = T6_77373; ({ const Value t182387[] = {Value(1.0)}; invoke(t182386, NM(61), SITE(115492), t182387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
Value ups_77376 = listed({listed({Value(10.0), Value(14.0)}), listed({Value(34.0), Value(41.0)}), listed({Value(60.0), Value(88.0)}), listed({Value(108.0), Value(148.0)}), listed({Value(168.0), Value(176.0)}), listed({Value(236.0), Value(184.0)}), listed({Value(300.0), Value(166.0)}), listed({Value(380.0), Value(186.0)}), listed({Value(450.0), Value(160.0)}), listed({Value(540.0), Value(128.0)}), listed({Value(640.0), Value(66.0)}), listed({Value(760.0), Value((-20.0))}), listed({Value(840.0), Value((-120.0))})}); Value hill2_77377 = listed({listed({Value((-330.0)), Value((-120.0))}), listed({Value((-190.0)), Value((-20.0))}), listed({Value((-60.0)), Value(4.0)})}); Value R6_77378 = ({ const Value t182390 = get(({ Value t182388 = get(K2_77371, NM(646), SITE(115493)); element(t182388, get(K2_77371, NM(647), SITE(115494))); }), NM(3171), SITE(115495)); truthy(t182390) ? t182390 : get(({ Value t182389 = get(K2_77371, NM(646), SITE(115496)); element(t182389, get(K2_77371, NM(649), SITE(115497))); }), NM(3171), SITE(115498)); });
(void)({ const Value t182391 = ups_77376; ({ const Value t182392[] = {Value(function(w12565, "", 2, {hill2_77377, i_77372, ups_77376}, 2))}; invoke(t182391, NM(21), SITE(115499), t182392, uint32_t(1)); }); });
(void)({ const Value t182393 = P15_77375; ({ const Value t182394[] = {hill2_77377, ({ const Value t182395[] = {K2_77371, get(i_77372, NM(493), SITE(115500)), (truthy(R6_77378) ? listed({Value(122.0), Value(118.0), Value(112.0)}) : listed({Value(86.0), Value(102.0), Value(70.0)})), Value(0.94)}; call(G.land__1352, undefined, t182395, uint32_t(4)); })}; invoke(t182393, NM(562), SITE(115501), t182394, uint32_t(2)); }); });
(void)({ const Value t182396 = P15_77375; ({ const Value t182397[] = {listed({listed({Value(236.0), Value(182.0)}), listed({Value(300.0), Value(164.0)}), listed({Value(330.0), Value(172.0)}), listed({Value(300.0), Value(90.0)}), listed({Value(340.0), Value(20.0)}), listed({Value(330.0), Value((-80.0))}), listed({Value(230.0), Value((-80.0))}), listed({Value(262.0), Value(40.0)})}), Value(0.1)}; invoke(t182396, NM(215), SITE(115502), t182397, uint32_t(2)); }); });
(void)({ const Value t182398 = P15_77375; ({ const Value t182399[] = {listed({listed({Value(450.0), Value(158.0)}), listed({Value(540.0), Value(126.0)}), listed({Value(640.0), Value(64.0)}), listed({Value(760.0), Value((-22.0))}), listed({Value(800.0), Value((-80.0))}), listed({Value(560.0), Value((-80.0))}), listed({Value(500.0), Value(60.0)})}), Value(0.13)}; invoke(t182398, NM(215), SITE(115503), t182399, uint32_t(2)); }); });
if (!truthy(R6_77378)) {
{ double e_77384 = 0.0;
for (; (e_77384 < 26.0); (e_77384 = (e_77384 + 1.0))) {
{
Value u_77385 = ({ const Value t182401[] = {get(i_77372, NM(492), SITE(115504)), Value((80.0 + e_77384))}; call(G.hash_268, undefined, t182401, uint32_t(2)); }); double a2_77386 = (40.0 + (620.0 * num(u_77385))); double b_77387 = (((((a2_77386 < 236.0) ? ((a2_77386 - 10.0) * 0.6) : ((a2_77386 > 450.0) ? (150.0 - ((a2_77386 - 450.0) * 0.7)) : 130.0)) * num(({ const Value t182402[] = {get(i_77372, NM(492), SITE(115505)), Value((110.0 + e_77384))}; call(G.hash_268, undefined, t182402, uint32_t(2)); }))) * 0.8) - 10.0);
if (((a2_77386 > (130.0 - (b_77387 * 0.2))) || (b_77387 < ((a2_77386 * 0.55) - 14.0)))) {
(void)({ const Value t182403 = P15_77375; ({ const Value t182404[] = {Value(a2_77386), Value(b_77387), Value((15.0 + (7.0 * num(({ const Value t182405[] = {get(i_77372, NM(492), SITE(115506)), Value((140.0 + e_77384))}; call(G.hash_268, undefined, t182405, uint32_t(2)); }))))), TX(537), Value(e_77384)}; invoke(t182403, NM(574), SITE(115507), t182404, uint32_t(5)); }); });
}
}
} }
}
for (Walk t182406(listed({Value(0.0), Value(7.0)})); t182406.next();) { Value d_77388 = t182406.now();
{
(void)({ const Value t182407 = P15_77375; ({ const Value t182408[] = {listed({listed({listed({d_77388, Value(8.0)}), listed({add(Value(34.0), d_77388), Value(44.0)}), listed({add(Value(60.0), d_77388), Value(92.0)}), listed({add(Value(106.0), d_77388), Value(150.0)})})}), listed({Value(150.0), Value(154.0), Value(152.0)}), Value(Jmax(1.3, (3.2 * num(get(P15_77375, NM(302), SITE(115508))))))}; invoke(t182407, NM(210), SITE(115509), t182408, uint32_t(3)); }); });
(void)({ const Value t182409 = P15_77375; ({ const Value t182410[] = {listed({listed({listed({Value((num(d_77388) - 1.0)), Value(8.0)}), listed({add(Value(33.0), d_77388), Value(44.0)}), listed({add(Value(59.0), d_77388), Value(92.0)}), listed({add(Value(105.0), d_77388), Value(150.0)})})}), listed({Value(206.0), Value(210.0), Value(206.0)}), Value(0.8)}; invoke(t182409, NM(210), SITE(115510), t182410, uint32_t(3)); }); });
}
}
for (Walk t182411(listed({listed({Value(36.0), Value(43.0)}), listed({Value(62.0), Value(91.0)})})); t182411.next();) { const Value t182412 = listOf(t182411.now()); Value a2_77389 = element(t182412, 0.0); Value b_77390 = element(t182412, 1.0);
(void)({ const Value t182413 = P15_77375; ({ const Value t182414[] = {Value((num(a2_77389) - 3.0)), Value((num(b_77390) - 3.0)), Value(14.0), Value(7.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182413, NM(476), SITE(115511), t182414, uint32_t(5)); }); });
}
(void)({ const Value t182415 = P15_77375; ({ const Value t182416[] = {Value(103.0), Value(148.0), Value(14.0), Value(10.0), listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t182415, NM(476), SITE(115512), t182416, uint32_t(5)); }); });
(void)({ const Value t182417 = P15_77375; ({ const Value t182418[] = {Value((-44.0)), Value((-1.0)), Value(62.0), Value(15.0), Value(5.0), listed({Value(166.0), Value(154.0), Value(138.0)}), listed({Value(116.0), Value(104.0), Value(96.0)}), Value(0.0)}; invoke(t182417, NM(282), SITE(115513), t182418, uint32_t(8)); }); });
(void)({ const Value t182419 = P15_77375; ({ const Value t182420[] = {Value((-40.0)), Value(3.0), Value(9.0), Value(1.0), Value(6.2), Value(0.0), Value(2.6), Value(8.4), get(i_77372, NM(492), SITE(115514)), made(SHAPE(510), {Value(1.0), Value(0.7)})}; invoke(t182419, NM(569), SITE(115515), t182420, uint32_t(10)); }); });
(void)({ const Value t182421 = P15_77375; ({ const Value t182422[] = {Value((-58.0)), Value((-1.0)), Value(13.0), Value(21.0), listed({Value(166.0), Value(154.0), Value(138.0)})}; invoke(t182421, NM(476), SITE(115516), t182422, uint32_t(5)); }); });
(void)({ const Value t182423 = P15_77375; ({ const Value t182424[] = {listed({listed({listed({Value((-70.0)), Value(0.0)}), listed({Value((-70.0)), Value(16.0)})}), listed({listed({Value((-74.0)), Value(13.0)}), listed({Value((-66.0)), Value(13.0)})}), listed({listed({Value((-80.0)), Value(0.0)}), listed({Value((-80.0)), Value(16.0)})}), listed({listed({Value((-84.0)), Value(13.0)}), listed({Value((-76.0)), Value(13.0)})})}), get(P15_77375, NM(190), SITE(115517)), Value(1.0)}; invoke(t182423, NM(210), SITE(115518), t182424, uint32_t(3)); }); });
return undefined;
}
// vineyards 88062
Value w12651(const Call& c) { Globals& G = *now_; (void)c;     Value X_77837 = c[0]; Value z_77838 = c[1]; Value base11_77839 = c[2]; Value k_77840 = c[3]; Value sd_77841 = c[4]; Value w_77842 = c[5]; 
Value V5_77843 = get(G.LEVEL4_2746, NM(3271), SITE(116282)); Value B14_77844 = ({ const Value t183650[] = {w_77842, X_77837}; call(G.far3_1205, undefined, t183650, uint32_t(2)); }); Value R6_77845 = ({ const Value t183651[] = {sd_77841, add(Value(1430.0), k_77840), Value((num(X_77837) / ((num(z_77838) * 0.9) + 300.0)))}; call(G.noise_269, undefined, t183651, uint32_t(3)); }); Value q2_77846 = ({ const Value t183652[] = {sd_77841, add(Value(1440.0), k_77840), Value((num(X_77837) / ((num(z_77838) * 0.16) + 60.0)))}; call(G.noise_269, undefined, t183652, uint32_t(3)); });
if (less(z_77838, Value(62.0), 0)) {
return Value(({ double t183654 = ({ Value t183653 = add(V5_77843, Value(2.0)); Jmax(num(t183653), (num(base11_77839) - 3.0)); }); (t183654 + (0.4 * num(q2_77846))); }));
}
if (less(z_77838, Value(80.0), 0)) {
return Value(({ double t183656 = ({ Value t183655 = add(V5_77843, Value(1.6)); Jmax(num(t183655), (num(base11_77839) - 5.0)); }); (t183656 + (0.4 * num(q2_77846))); }));
}
if (less(z_77838, B14_77844, 0)) {
return Value((num(V5_77843) - 3.0));
}
double d_77847 = (num(z_77838) - Jmax(80.0, num(B14_77844)));
return ({ Value t183658 = ({ Value t183657 = add(V5_77843, Value(4.0)); add(t183657, Value(((1.0 - std::exp(((-d_77847) / 900.0))) * (205.0 + (60.0 * num(R6_77845)))))); }); add(t183658, Value(((1.4 + (num(z_77838) * 0.008)) * num(q2_77846)))); });
}
// glacier 88076
Value w12653(const Call& c) { Globals& G = *now_; (void)c;     Value X_77858 = c[0]; Value z_77859 = c[1]; Value base11_77860 = c[2]; Value k_77861 = c[3]; Value sd_77862 = c[4]; 
double off3_77863 = Jmax(0.0, (num(z_77859) - 36.0)); Value R6_77864 = ({ const Value t183669[] = {sd_77862, add(Value(1430.0), k_77861), Value((num(X_77858) / ((num(z_77859) * 0.8) + 260.0)))}; call(G.noise_269, undefined, t183669, uint32_t(3)); }); Value q2_77865 = ({ const Value t183670[] = {sd_77862, add(Value(1440.0), k_77861), Value((num(X_77858) / ((num(z_77859) * 0.12) + 40.0)))}; call(G.noise_269, undefined, t183670, uint32_t(3)); });
if (less(z_77859, Value(620.0), 0)) {
return Value(({ Value t183673 = ({ Value t183671 = add(base11_77860, Value((off3_77863 * (0.02 + (0.05 * num(R6_77864)))))); add(t183671, Value(((1.0 + (off3_77863 * 0.012)) * num(q2_77865)))); }); (num(t183673) - (2.0 * num(({ const Value t183672[] = {Value(off3_77863), Value(0.0), Value(30.0)}; call(G.ease_267, undefined, t183672, uint32_t(3)); })))); }));
}
return ({ Value t183674 = add(base11_77860, Value((less(z_77859, Value(1200.0), 0) ? (40.0 + (46.0 * num(R6_77864))) : (96.0 + (84.0 * num(R6_77864)))))); add(t183674, Value((9.0 * num(q2_77865)))); });
}
// P24 89594
Value w12810(const Call& c) { (void)c;     Value t_78492 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(274)))), TX(0)) ? t_78492 : ({ const Value t184968[] = {t_78492}; construct(global(NM(274), SITE(117121)), t184968, uint32_t(1)); }));
}
// duel 91159
Value w12962(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79368 = c[0]; Value q2_79369 = c[1]; Value T6_79370 = c[2]; 
double t_79371 = Jmod(num(get(K2_79368, NM(502), SITE(118671))), 24.0); bool down5_79372 = ((t_79371 > 15.0) && (t_79371 < 21.0)); bool shot2_79373 = ((t_79371 > 14.7) && (t_79371 < 15.0));
for (Walk t187461(listed({Value((-1.0)), Value(1.0)})); t187461.next();) { Value d_79374 = t187461.now();
{
Value X_79375 = ({ Value t187462 = get(q2_79369, NM(103), SITE(118672)); add(t187462, Value((num(d_79374) * 6.5))); }); bool fall3_79376 = (less(d_79374, Value(0.0), 1) && down5_79372);
if (!fall3_79376) {
(void)({ const Value t187463 = K2_79368; ({ const Value t187464[] = {X_79375, get(q2_79369, NM(493), SITE(118673)), made(SHAPE(1934), {(less(d_79374, Value(0.0), 0) ? TX(12598) : TX(12599)), TX(12471), TX(12596), Value(2.0), (less(d_79374, Value(0.0), 0) ? TX(12600) : TX(12601)), (((t_79371 > 14.4) && (t_79371 < 21.0)) ? TX(530) : TX(500)), Value((-num(d_79374)))})}; invoke(t187463, NM(505), SITE(118674), t187464, uint32_t(3)); }); });
} else {
{
Value P15_79377 = ({ const Value t187465[] = {K2_79368, ({ const Value t187466 = K2_79368; ({ const Value t187467[] = {X_79375, get(q2_79369, NM(493), SITE(118675))}; invoke(t187466, NM(592), SITE(118676), t187467, uint32_t(2)); }); }), get(T6_79370, NM(8), SITE(118677)), get(T6_79370, NM(302), SITE(118678)), get(T6_79370, NM(190), SITE(118679))}; call(G.pen4_2825, undefined, t187465, uint32_t(5)); });
(void)({ const Value t187468 = P15_79377; ({ const Value t187469[] = {listed({listed({Value((-0.9)), Value(0.0)}), listed({Value((-0.9)), Value(0.16)}), listed({Value((-0.1)), Value(0.3)}), listed({Value(0.6), Value(0.26)}), listed({Value(0.7), Value(0.0)})}), ({ const Value t187470 = T6_79370; ({ const Value t187471[] = {listed({Value(34.0), Value(36.0), Value(42.0)})}; invoke(t187470, NM(204), SITE(118680), t187471, uint32_t(1)); }); })}; invoke(t187468, NM(562), SITE(118681), t187469, uint32_t(2)); }); });
(void)({ const Value t187472 = P15_79377; ({ const Value t187473[] = {Value(0.84), Value(0.14), Value(0.13), ({ const Value t187474 = T6_79370; ({ const Value t187475[] = {listed({Value(184.0), Value(146.0), Value(116.0)})}; invoke(t187474, NM(204), SITE(118682), t187475, uint32_t(1)); }); }), Value(true)}; invoke(t187472, NM(349), SITE(118683), t187473, uint32_t(5)); }); });
(void)({ const Value t187476 = P15_79377; ({ const Value t187477[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.24), Value(0.12)}), listed({Value(1.4), Value(0.2)}), listed({Value(1.6), Value(0.12)}), listed({Value(1.7), Value(0.0)})}), ({ const Value t187478 = T6_79370; ({ const Value t187479[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; invoke(t187478, NM(204), SITE(118684), t187479, uint32_t(1)); }); })}; invoke(t187476, NM(562), SITE(118685), t187477, uint32_t(2)); }); });
}
}
if (shot2_79373) {
{
Value P15_79378 = ({ const Value t187480[] = {K2_79368, ({ const Value t187481 = K2_79368; ({ const Value t187482[] = {X_79375, get(q2_79369, NM(493), SITE(118686))}; invoke(t187481, NM(592), SITE(118687), t187482, uint32_t(2)); }); }), get(T6_79370, NM(8), SITE(118688)), get(T6_79370, NM(302), SITE(118689)), get(T6_79370, NM(190), SITE(118690)), Value((-num(d_79374)))}; call(G.pen4_2825, undefined, t187480, uint32_t(6)); });
(void)({ const Value t187483[] = {K2_79368, ({ const Value t187484 = P15_79378; ({ const Value t187485[] = {Value(0.8)}; invoke(t187484, NM(477), SITE(118691), t187485, uint32_t(1)); }); }), ({ const Value t187486 = P15_79378; ({ const Value t187487[] = {Value(1.15)}; invoke(t187486, NM(560), SITE(118692), t187487, uint32_t(1)); }); }), Value((1.2 * num(get(T6_79370, NM(302), SITE(118693))))), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.9)}; call(G.glow2_2826, undefined, t187483, uint32_t(6)); });
}
}
}
}
{ double j_79379 = 0.0;
for (; (j_79379 < 6.0); (j_79379 = (j_79379 + 1.0))) {
(void)({ const Value t187489 = K2_79368; ({ const Value t187490[] = {Value(({ double t187491 = (num(get(q2_79369, NM(103), SITE(118694))) - 5.0); (t187491 + (j_79379 * 1.9)); })), add(get(q2_79369, NM(493), SITE(118695)), Value(2.4)), ({ Obj* t187492 = object(6); copyInto(t187492, ({ const Value t187493 = K2_79368; ({ const Value t187494[] = {({ Value t187495 = get(q2_79369, NM(495), SITE(118696)); add(t187495, Value(j_79379)); })}; invoke(t187493, NM(631), SITE(118697), t187494, uint32_t(1)); }); })); t187492->put(NM(297), Value(double(i32(j_79379) & i32(1.0)))); t187492->put(NM(469), TX(12602)); t187492->put(NM(361), (truthy(({ const bool t187496 = down5_79372; !t187496 ? Value(t187496) : Value(Jmod(j_79379, 2.0)); })) ? TX(1413) : TX(500))); t187492->put(NM(84), ((j_79379 == 2.0) ? TX(1075) : ({ 0.0; undefined; }))); t187492->put(NM(370), Value(((j_79379 < 3.0) ? 1.0 : (-1.0)))); Value{t187492}; })}; invoke(t187489, NM(505), SITE(118698), t187490, uint32_t(3)); }); });
} }
return undefined;
}
// function 91496
Value w13000(const Call& c) { (void)c;   const Value f3_79538 = c.fn->held_()[0];  Value __79539 = c[0]; Value i_79540 = c[1]; 
return ({ const Value t187778[] = {add(i_79540, Value(1.0))}; call(f3_79538, undefined, t187778, uint32_t(1)); });
}
// function 92104
Value w13038(const Call& c) { Globals& G = *now_; (void)c;   const Value p_79687 = c.fn->held_()[0]; const Value T6_79686 = c.fn->held_()[1];  Value K3_79692 = c[0]; 
return ({ const Value t188024 = global(NM(50), SITE(118964)); ({ const Value t188025[] = {f477(K3_79692, made(SHAPE(88), {get(p_79687, NM(7), SITE(118965)), get(p_79687, NM(8), SITE(118966)), get(T6_79686, NM(302), SITE(118967)), ({ const Value t188026[] = {K3_79692, get(T6_79686, NM(493), SITE(118968))}; call(G.near23_2756, undefined, t188026, uint32_t(2)); }), get(T6_79686, NM(190), SITE(118969)), get(T6_79686, NM(61), SITE(118970))}), undefined), made(SHAPE(507), {K3_79692})}; invoke(t188024, NM(55), SITE(118971), t188025, uint32_t(2)); }); });
}
// day4 92319
Value w13052(const Call& c) { (void)c;     Value e_79735 = c[0]; 
return Value(less(get(e_79735, NM(65), SITE(119027)), Value(0.6), 0));
}
// mod 93338
Value w13098(const Call& c) { (void)c;     Value a2_79837 = c[0]; Value n3_79838 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_79837), num(n3_79838))), n3_79838)), num(n3_79838)));
}
// beds 93423
Value w13116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79927 = c[0]; Value P15_79928 = c[1]; Value l_79929 = c[2]; Value q2_79930 = c[3]; Value t188342 = c[4]; if (t188342.undef()) t188342 = Value(6.0); Value n3_79931 = t188342; Value t188343 = c[5]; if (t188343.undef()) t188343 = Value(0.3); Value al_79932 = t188343; 
(void)({ const Value t188344 = P15_79928; ({ const Value t188345[] = {l_79929, ({ const Value t188346 = K2_79927; ({ const Value t188347[] = {q2_79930, Value(0.3)}; invoke(t188346, NM(584), SITE(119173), t188347, uint32_t(2)); }); })}; invoke(t188344, NM(562), SITE(119174), t188345, uint32_t(2)); }); });
Value xs_79933 = ({ const Value t188348 = l_79929; ({ const Value t188349[] = {Value(function(w13117, "", 1, {}, 2))}; invoke(t188348, NM(16), SITE(119175), t188349, uint32_t(1)); }); }); Value ys_79934 = ({ const Value t188350 = l_79929; ({ const Value t188351[] = {Value(function(w13118, "", 1, {}, 2))}; invoke(t188350, NM(16), SITE(119176), t188351, uint32_t(1)); }); }); double a2_79935 = num(({ const Value t188352 = global(NM(14), SITE(119177)); ({ Arr* t188353 = array(1); spread(t188353, xs_79933); const Value t188353r = invoke(t188352, NM(134), SITE(119178), t188353->a, uint32_t(t188353->n)); keep(t188353); t188353r; }); })); double b_79936 = num(({ const Value t188354 = global(NM(14), SITE(119179)); ({ Arr* t188355 = array(1); spread(t188355, xs_79933); const Value t188355r = invoke(t188354, NM(130), SITE(119180), t188355->a, uint32_t(t188355->n)); keep(t188355); t188355r; }); })); double y02_79937 = num(({ const Value t188356 = global(NM(14), SITE(119181)); ({ Arr* t188357 = array(1); spread(t188357, ys_79934); const Value t188357r = invoke(t188356, NM(134), SITE(119182), t188357->a, uint32_t(t188357->n)); keep(t188357); t188357r; }); })); double y12_79938 = num(({ const Value t188358 = global(NM(14), SITE(119183)); ({ Arr* t188359 = array(1); spread(t188359, ys_79934); const Value t188359r = invoke(t188358, NM(130), SITE(119184), t188359->a, uint32_t(t188359->n)); keep(t188359); t188359r; }); })); Value c2_79939 = get(K2_79927, NM(186), SITE(119185));
(void)({ const Value t188360 = c2_79939; invoke(t188360, NM(35), SITE(119186), nullptr, uint32_t(0)); });
(void)({ const Value t188361 = P15_79928; ({ const Value t188362[] = {l_79929}; invoke(t188361, NM(314), SITE(119187), t188362, uint32_t(1)); }); });
(void)({ const Value t188363 = c2_79939; invoke(t188363, NM(121), SITE(119188), nullptr, uint32_t(0)); });
{ double e_79942 = 0.0;
for (; less(Value(e_79942), n3_79931, 0); (e_79942 = (e_79942 + 1.0))) {
{
double u_79943 = (({ double t188366 = e_79942; (t188366 + (0.5 * num(({ const Value t188365[] = {n3_79931, Value(e_79942)}; call(G.hash_268, undefined, t188365, uint32_t(2)); })))); }) / num(n3_79931)); Value y_79944 = ({ const Value t188367[] = {Value(y02_79937), Value(y12_79938), Value(u_79943)}; call(G.mix3_265, undefined, t188367, uint32_t(3)); }); double h4_79945 = ({ double t188369 = ((y12_79938 - y02_79937) / num(n3_79931)); (t188369 * (0.24 + (0.3 * num(({ const Value t188368[] = {Value(e_79942), n3_79931}; call(G.hash_268, undefined, t188368, uint32_t(2)); }))))); }); Value p_79946 = Value(array());
{ double k_79947 = 0.0;
for (; (k_79947 <= 8.0); (k_79947 = (k_79947 + 1.0))) {
(void)({ const Value t188371 = p_79946; ({ const Value t188372[] = {listed({({ const Value t188373[] = {Value(a2_79935), Value(b_79936), Value((k_79947 / 8.0))}; call(G.mix3_265, undefined, t188373, uint32_t(3)); }), ({ Value t188375 = add(y_79944, Value(h4_79945)); add(t188375, Value((((y12_79938 - y02_79937) * 0.012) * (num(({ const Value t188374[] = {Value(e_79942), Value(k_79947)}; call(G.hash_268, undefined, t188374, uint32_t(2)); })) - 0.5)))); })})}; invoke(t188371, NM(2), SITE(119189), t188372, uint32_t(1)); }); });
} }
{ double k_79948 = 8.0;
for (; (k_79948 >= 0.0); (k_79948 = (k_79948 - 1.0))) {
(void)({ const Value t188377 = p_79946; ({ const Value t188378[] = {listed({({ const Value t188379[] = {Value(a2_79935), Value(b_79936), Value((k_79948 / 8.0))}; call(G.mix3_265, undefined, t188379, uint32_t(3)); }), add(y_79944, Value((((y12_79938 - y02_79937) * 0.012) * (num(({ const Value t188380[] = {Value(e_79942), Value(k_79948), Value(1.0)}; call(G.hash_268, undefined, t188380, uint32_t(3)); })) - 0.5))))})}; invoke(t188377, NM(2), SITE(119190), t188378, uint32_t(1)); }); });
} }
(void)({ const Value t188381 = P15_79928; ({ const Value t188382[] = {p_79946}; invoke(t188381, NM(314), SITE(119191), t188382, uint32_t(1)); }); });
(void)({ const Value t188387 = ({ const Value t188383 = K2_79927; ({ const Value t188384[] = {({ const Value t188385 = get(K2_79927, NM(207), SITE(119192)); ({ const Value t188386[] = {(truthy(double(i32(e_79942) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t188385, NM(193), SITE(119193), t188386, uint32_t(1)); }); }), Value((num(al_79932) * (0.3 + (0.7 * num(get(get(K2_79927, NM(207), SITE(119194)), NM(576), SITE(119195)))))))}; invoke(t188383, NM(555), SITE(119196), t188384, uint32_t(2)); }); }); set(c2_79939, NM(27), t188387, SITE(119197)); t188387; });
(void)({ const Value t188388 = c2_79939; invoke(t188388, NM(204), SITE(119198), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t188389 = c2_79939; invoke(t188389, NM(40), SITE(119199), nullptr, uint32_t(0)); });
return undefined;
}
// function 94186
Value w13191(const Call& c) { (void)c;     Value v_80416 = c[0]; 
return Value((num(v_80416) * 0.72));
}
// function 94652
Value w13232(const Call& c) { (void)c;     Value e_80699 = c[0]; 
return listed({listed({Value((1.0 + (num(e_80699) * 0.8))), Value(4.1)}), listed({Value((1.2 + (num(e_80699) * 0.8))), Value(2.4)})});
}
// hoops 95400
Value w13325(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81198 = c[0]; Value q2_81199 = c[1]; Value T6_81200 = c[2]; 
Value P15_81201 = f477(K2_81198, T6_81200, undefined); double u_81202 = Jmod((num(get(K2_81198, NM(502), SITE(121251))) * 0.5), 1.0); Value a2_81203 = ({ const Value t191727[] = {Value((-1.6)), Value(2.3), ({ const Value t191728[] = {Value(u_81202), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191728, uint32_t(3)); })}; call(G.mix3_265, undefined, t191727, uint32_t(3)); }); double b_81204 = ((u_81202 < 0.5) ? (1.6 + ({ double t191731 = (7.4 * num(({ const Value t191729[] = {Value(u_81202), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191729, uint32_t(3)); }))); (t191731 * (1.0 - (0.62 * num(({ const Value t191730[] = {Value(u_81202), Value(0.1), Value(0.5)}; call(G.ease_267, undefined, t191730, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_81202 - 0.5) * 9.0))) * 2.7) * (1.4 - u_81202)));
(void)({ const Value t191732 = P15_81201; ({ const Value t191733[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P15_81201, NM(190), SITE(121252)), Value(1.6)}; invoke(t191732, NM(210), SITE(121253), t191733, uint32_t(3)); }); });
(void)({ const Value t191734 = P15_81201; ({ const Value t191735[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t191734, NM(476), SITE(121254), t191735, uint32_t(5)); }); });
(void)({ const Value t191736 = P15_81201; ({ const Value t191737[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t191736, NM(210), SITE(121255), t191737, uint32_t(3)); }); });
(void)({ const Value t191738 = P15_81201; ({ const Value t191739[] = {a2_81203, Value(b_81204), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t191738, NM(349), SITE(121256), t191739, uint32_t(5)); }); });
(void)({ const Value t191740[] = {K2_81198, q2_81199, Value((-2.0)), made(SHAPE(1986), {Value(1.0), ((u_81202 < 0.3) ? TX(1413) : TX(500)), Value(0.9)})}; call(G.one7_3004, undefined, t191740, uint32_t(4)); });
(void)({ const Value t191741[] = {K2_81198, q2_81199, Value(0.6), made(SHAPE(1984), {Value((-1.0)), Value(0.86), TX(1076)}), Value(1.0)}; call(G.one7_3004, undefined, t191741, uint32_t(5)); });
return undefined;
}
// function 95450
Value w13330(const Call& c) { (void)c;     const Value t191839 = listOf(c[0]); Value a2_81228 = element(t191839, 0.0); Value b_81229 = element(t191839, 1.0); 
return listed({a2_81228, Value((5.6 - num(b_81229)))});
}
// planepole 95708
Value w13359(const Call& c) { (void)c;     Value K2_81374 = c[0]; Value q2_81375 = c[1]; Value T6_81376 = c[2]; 
Value P15_81377 = f477(K2_81374, T6_81376, made(SHAPE(272), {Value((less(({ const Value t192196 = T6_81376; ({ const Value t192197[] = {Value(1.0)}; invoke(t192196, NM(61), SITE(121519), t192197, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t192198 = P15_81377; ({ const Value t192199[] = {Value((-1.6)), Value(0.0), Value(3.2), Value(0.7), listed({Value(176.0), Value(166.0), Value(150.0)})}; invoke(t192198, NM(476), SITE(121520), t192199, uint32_t(5)); }); });
(void)({ const Value t192200 = P15_81377; ({ const Value t192201[] = {listed({listed({Value((-0.3)), Value(0.7)}), listed({Value((-0.8)), Value(4.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(0.4), Value(0.7)})}), listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t192200, NM(562), SITE(121521), t192201, uint32_t(2)); }); });

(void)({ const Value t192202 = P15_81377; ({ const Value t192203[] = {f13360(listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)}), listed({Value((-1.0)), Value(1.0)}), listed({Value(0.6), Value(1.5)}), listed({Value(2.0), Value(1.1)}), listed({Value(6.0), Value(0.2)}), listed({Value(2.0), Value((-0.5))}), listed({Value((-5.0)), Value((-0.4))})})), listed({Value(176.0), Value(182.0), Value(186.0)})}; invoke(t192202, NM(562), SITE(121522), t192203, uint32_t(2)); }); });
(void)({ const Value t192204 = P15_81377; ({ const Value t192205[] = {f13360(listed({listed({Value((-5.8)), Value(0.5)}), listed({Value((-6.6)), Value(2.9)}), listed({Value((-5.4)), Value(2.9)}), listed({Value((-3.6)), Value(0.8)})})), listed({Value(156.0), Value(162.0), Value(168.0)})}; invoke(t192204, NM(562), SITE(121523), t192205, uint32_t(2)); }); });
(void)({ const Value t192206 = P15_81377; ({ const Value t192207[] = {f13360(listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-4.4)), Value((-0.4))}), listed({Value(1.0), Value(0.1)}), listed({Value(1.6), Value(0.3)})})), listed({Value(140.0), Value(146.0), Value(152.0)}), Value(false)}; invoke(t192206, NM(562), SITE(121524), t192207, uint32_t(3)); }); });
(void)({ const Value t192208 = P15_81377; ({ const Value t192209[] = {f13360(listed({listed({Value((-0.2)), Value(1.1)}), listed({Value(0.6), Value(1.5)}), listed({Value(1.6), Value(1.15)})})), listed({Value(70.0), Value(90.0), Value(104.0)}), Value(false)}; invoke(t192208, NM(562), SITE(121525), t192209, uint32_t(3)); }); });
(void)({ const Value t192210 = P15_81377; ({ Arr* t192211 = array(4); spread(t192211, element(f13360(listed({listed({Value((-3.0)), Value(0.4)})})), 0.0)); t192211->push(Value(0.32)); t192211->push(listed({Value(60.0), Value(90.0), Value(140.0)})); t192211->push(Value(false)); const Value t192211r = invoke(t192210, NM(349), SITE(121526), t192211->a, uint32_t(t192211->n)); keep(t192211); t192211r; }); });
return undefined;
}
// function 95900
Value w13383(const Call& c) { (void)c;   const Value K2_81500 = c.fn->held_()[0]; const Value q2_81501 = c.fn->held_()[1];  Value X1_81509 = c[0]; 
return ({ const Value t192518 = get(K2_81500, NM(104), SITE(121717)); ({ const Value t192519[] = {X1_81509, get(q2_81501, NM(493), SITE(121718))}; invoke(t192518, NM(81), SITE(121719), t192519, uint32_t(2)); }); });
}
// bulbs 96145
Value w13414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81672 = c[0]; Value P15_81673 = c[1]; Value a2_81674 = c[2]; Value b_81675 = c[3]; Value d_81676 = c[4]; Value e_81677 = c[5]; Value n3_81678 = c[6]; Value t192933 = c[7]; if (t192933.undef()) t192933 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_81679 = t192933; Value t192934 = c[8]; if (t192934.undef()) t192934 = Value(1.6); Value r4_81680 = t192934; Value t192935 = c[9]; if (t192935.undef()) t192935 = Value(2.4); Value v_81681 = t192935; 
if (less(get(get(K2_81672, NM(207), SITE(122000)), NM(65), SITE(122001)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t192936[] = {K2_81672, P15_81673, Value(function(w13415, "", 2, {n3_81678, a2_81674, d_81676, b_81675, e_81677, v_81681, r4_81680, q2_81679}, 2))}; call(G.alive_2608, undefined, t192936, uint32_t(3)); });
return undefined;
}
// mulecorral 96665
Value w13458(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82004 = c[0]; Value i_82005 = c[1]; Value T6_82006 = c[2]; 
Value P15_82007 = ({ const Value t193893[] = {K2_82004, ({ const Value t193894[] = {K2_82004, i_82005, T6_82006}; call(G.atRoad_3022, undefined, t193894, uint32_t(3)); })}; call(G.kit4_3020, undefined, t193893, uint32_t(2)); });
(void)({ const Value t193895 = P15_82007; ({ const Value t193896[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t193895, NM(476), SITE(122547), t193896, uint32_t(5)); }); });
(void)({ const Value t193897 = P15_82007; ({ const Value t193898[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t193899 = P15_82007; ({ const Value t193900[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t193899, NM(565), SITE(122548), t193900, uint32_t(1)); }); })}; invoke(t193897, NM(562), SITE(122549), t193898, uint32_t(2)); }); });
(void)({ const Value t193901 = P15_82007; ({ const Value t193902[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t193901, NM(476), SITE(122550), t193902, uint32_t(5)); }); });
Value l_82008 = Value(array());
for (Walk t193903(listed({Value(0.5), Value(1.0), Value(1.45)})); t193903.next();) { Value b_82009 = t193903.now();
(void)({ const Value t193904 = l_82008; ({ const Value t193905[] = {listed({listed({Value((-10.0)), b_82009}), listed({Value(16.0), b_82009})})}; invoke(t193904, NM(2), SITE(122551), t193905, uint32_t(1)); }); });
}
{ double e_82010 = 0.0;
for (; (e_82010 < 11.0); (e_82010 = (e_82010 + 1.0))) {
(void)({ const Value t193907 = l_82008; ({ const Value t193908[] = {listed({listed({Value(((-10.0) + (e_82010 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_82010 * 2.6))), Value(1.6)})})}; invoke(t193907, NM(2), SITE(122552), t193908, uint32_t(1)); }); });
} }
{ double e_82011 = 0.0;
for (; (e_82011 < 7.0); (e_82011 = (e_82011 + 1.0))) {
{
Value h4_82012 = ({ const Value t193910[] = {get(i_82005, NM(492), SITE(122553)), Value(e_82011)}; call(G.hash_268, undefined, t193910, uint32_t(2)); });
(void)({ const Value t193911 = K2_82004; ({ const Value t193912[] = {TX(1218), add(Value(({ double t193913 = (num(get(i_82005, NM(103), SITE(122554))) - 7.0); (t193913 + (e_82011 * 3.1)); })), h4_82012), Value((num(get(i_82005, NM(493), SITE(122555))) - 0.1)), made(SHAPE(2013), {Value((less(h4_82012, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t193914[] = {Value(std::sin(({ double t193915 = (num(get(K2_82004, NM(502), SITE(122556))) * 0.15); (t193915 + (e_82011 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_267, undefined, t193914, uint32_t(3)); }), ({ Value t193916 = get(K2_82004, NM(502), SITE(122557)); add(t193916, Value(e_82011)); }), ({ Value t193917 = listed({TX(12874), TX(12991), TX(11638), TX(12542)}); element(t193917, double(i32((num(h4_82012) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t193911, NM(1152), SITE(122558), t193912, uint32_t(4)); }); });
}
} }
(void)({ const Value t193918 = P15_82007; ({ const Value t193919[] = {l_82008, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_82007, NM(302), SITE(122559))))))}; invoke(t193918, NM(210), SITE(122560), t193919, uint32_t(3)); }); });
{ double e_82013 = 0.0;
for (; (e_82013 < 4.0); (e_82013 = (e_82013 + 1.0))) {
(void)({ const Value t193921 = P15_82007; ({ const Value t193922[] = {listed({listed({Value(((-9.0) + (e_82013 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_82013 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_82013 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_82013 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_82013 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t193921, NM(562), SITE(122561), t193922, uint32_t(2)); }); });
} }
(void)({ const Value t193923 = P15_82007; ({ const Value t193924[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t193923, NM(476), SITE(122562), t193924, uint32_t(5)); }); });
(void)({ const Value t193925[] = {K2_82004, i_82005, Value((num(get(i_82005, NM(493), SITE(122563))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1905), {Value(1.0), Value(2.0), TX(12992), TX(1076)})}), listed({Value(8.0), made(SHAPE(1902), {Value((-1.0)), Value(2.0), TX(12891)})}), listed({Value(12.0), made(SHAPE(1949), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_3023, undefined, t193925, uint32_t(4)); });
(void)({ const Value t193926 = P15_82007; ({ const Value t193927[] = {Value(22.0), Value(0.0), Value(5.0), TX(541), Value(3.0)}; invoke(t193926, NM(574), SITE(122564), t193927, uint32_t(5)); }); });
return undefined;
}
// karoobush 97606
Value w13521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82350 = c[0]; 
Value L5_82351 = Value(array()); Value W9_82352 = Value(array()); double n3_82353 = 5.0;
{ double i_82354 = 0.0;
for (; (i_82354 < n3_82353); (i_82354 = (i_82354 + 1.0))) {
{
double u_82355 = ((((i_82354 + 0.5) / n3_82353) * 2.0) - 1.0);
(void)({ const Value t194380 = W9_82352; ({ const Value t194381[] = {({ const Value t194382[] = {Value(0.0), Value(0.0), Value((u_82355 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_3055, undefined, t194382, uint32_t(6)); })}; invoke(t194380, NM(2), SITE(122772), t194381, uint32_t(1)); }); });
(void)({ const Value t194383 = L5_82351; ({ const Value t194384[] = {({ const Value t194385[] = {Value(({ double t194386 = (num(s2_82350) * 5.0); (t194386 + i_82354); })), Value((u_82355 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_82355 * u_82355)))) + (0.1 * num(({ const Value t194387[] = {s2_82350, Value(i_82354)}; call(G.hash_268, undefined, t194387, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t194388[] = {s2_82350, Value(i_82354), Value(2.0)}; call(G.hash_268, undefined, t194388, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t194389[] = {s2_82350, Value(i_82354), Value(3.0)}; call(G.hash_268, undefined, t194389, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_3056, undefined, t194385, uint32_t(7)); })}; invoke(t194383, NM(2), SITE(122773), t194384, uint32_t(1)); }); });
}
} }
return ({ const Value t194390[] = {({ const Value t194391[] = {L5_82351, W9_82352}; call(G.many2_3054, undefined, t194391, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far4_3058, undefined, t194390, uint32_t(2)); });
}
// h4 97616
Value f13523(double n4_82362, Value s2_82356) { Globals& G = *now_; 
return ({ const Value t194402[] = {s2_82356, Value(n4_82362)}; call(G.hash_268, undefined, t194402, uint32_t(2)); });
}
// crocs 98136
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82688 = c[0]; Value q2_82689 = c[1]; Value T6_82690 = c[2]; 
Value lv_82691 = ({ const Value t194889 = ({ Value t194882; t194882 = ({ const Value t194884 = get(({ Value t194883 = get(K2_82688, NM(646), SITE(123031)); element(t194883, get(K2_82688, NM(647), SITE(123032))); }), NM(701), SITE(123033)); if (t194884.none()) goto L194881; get(t194884, NM(702), SITE(123034)); }); L194881: t194882; }); !t194889.none() ? t194889 : ({ Value t194886; t194886 = ({ const Value t194888 = get(({ Value t194887 = get(K2_82688, NM(646), SITE(123035)); element(t194887, get(K2_82688, NM(649), SITE(123036))); }), NM(701), SITE(123037)); if (t194888.none()) goto L194885; get(t194888, NM(702), SITE(123038)); }); L194885: t194886; }); });
if (equal(lv_82691, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_82692 = ({ const Value t194890[] = {T6_82690, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3098, undefined, t194890, uint32_t(4)); }); Value y_82693 = ({ const Value t194891 = K2_82688; ({ const Value t194892[] = {lv_82691, get(q2_82689, NM(493), SITE(123039))}; invoke(t194891, NM(593), SITE(123040), t194892, uint32_t(2)); }); }); double m3_82694 = ({ Value t194894 = get(K2_82688, NM(116), SITE(123041)); (num(t194894) / num(({ Value t194893 = get(q2_82689, NM(493), SITE(123042)); add(t194893, get(K2_82688, NM(587), SITE(123043))); }))); }); Value P15_82695 = ({ const Value t194895[] = {K2_82688, ({ const Value t194896 = K2_82688; ({ const Value t194897[] = {get(q2_82689, NM(103), SITE(123044)), get(q2_82689, NM(493), SITE(123045))}; invoke(t194896, NM(592), SITE(123046), t194897, uint32_t(2)); }); }), y_82693, Value(m3_82694), get(T6_82690, NM(190), SITE(123047))}; call(G.pen4_2825, undefined, t194895, uint32_t(5)); }); double L5_82696 = (5.0 + (5.5 * num(n3_82692)));
(void)({ const Value t194898 = P15_82695; ({ const Value t194899[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L5_82696 * 0.4)), Value(0.34)}), listed({Value((L5_82696 * 0.8)), Value(0.16)}), listed({Value(L5_82696), Value((-0.1))})}), ({ const Value t194900 = T6_82690; ({ const Value t194901[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t194900, NM(204), SITE(123048), t194901, uint32_t(1)); }); })}; invoke(t194898, NM(562), SITE(123049), t194899, uint32_t(2)); }); });
{ double j_82697 = 0.0;
for (; less(Value(j_82697), n3_82692, 0); (j_82697 = (j_82697 + 1.0))) {
(void)({ const Value t194903 = K2_82688; ({ const Value t194904[] = {TX(13044), ({ Value t194905 = add(get(q2_82689, NM(103), SITE(123050)), Value(0.4)); add(t194905, Value((j_82697 * 5.5))); }), get(q2_82689, NM(493), SITE(123051)), made(SHAPE(2041), {Value((less(({ const Value t194906 = T6_82690; ({ const Value t194907[] = {Value((8.0 + j_82697))}; invoke(t194906, NM(61), SITE(123052), t194907, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_82693) - (0.28 * m3_82694)))})}; invoke(t194903, NM(1152), SITE(123053), t194904, uint32_t(4)); }); });
} }
return undefined;
}
// g 99025
Value f13734(Value z_83305, Value PY_83301, Value y_83302) { 
return ({ const Value t196865[] = {y_83302, z_83305}; call(PY_83301, undefined, t196865, uint32_t(2)); });
}
// onPavement 99853
Value w13789(const Call& c) { (void)c;     Value K2_83623 = c[0]; 
Value Q6_83624 = ({ const Value t197853 = global(NM(50), SITE(125014)); ({ const Value t197854[] = {K2_83623}; invoke(t197853, NM(1608), SITE(125015), t197854, uint32_t(1)); }); });
(void)({ const Value t197855 = Value(function(w13791, "", 3, {K2_83623}, 2)); set(Q6_83624, NM(505), t197855, SITE(125016)); t197855; });
(void)({ const Value t197856 = Value(function(w13794, "", 4, {K2_83623}, 2)); set(Q6_83624, NM(1152), t197856, SITE(125017)); t197856; });
if (truthy(get(K2_83623, NM(400), SITE(125018)))) {
(void)({ const Value t197857 = Value(function(w13797, "", 7, {K2_83623}, 2)); set(Q6_83624, NM(400), t197857, SITE(125019)); t197857; });
}
return Q6_83624;
}
// egrets 102582
Value w14035(const Call& c) { (void)c;     Value K2_85031 = c[0]; Value q2_85032 = c[1]; Value T6_85033 = c[2]; 
double n3_85034 = (4.0 + double(i32((num(({ const Value t201589 = T6_85033; ({ const Value t201590[] = {Value(1.0)}; invoke(t201589, NM(61), SITE(127252), t201590, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double j_85035 = 0.0;
for (; (j_85035 < n3_85034); (j_85035 = (j_85035 + 1.0))) {
(void)({ const Value t201592 = K2_85031; ({ const Value t201593[] = {TX(13142), ({ Value t201596 = get(q2_85032, NM(103), SITE(127253)); add(t201596, Value(((num(({ const Value t201594 = T6_85033; ({ const Value t201595[] = {Value((3.0 + j_85035))}; invoke(t201594, NM(61), SITE(127254), t201595, uint32_t(1)); }); })) - 0.5) * 26.0))); }), Value(({ Value t201599 = get(q2_85032, NM(493), SITE(127255)); (num(t201599) - (2.0 * num(({ const Value t201597 = T6_85033; ({ const Value t201598[] = {Value((14.0 + j_85035))}; invoke(t201597, NM(61), SITE(127256), t201598, uint32_t(1)); }); })))); })), made(SHAPE(1545), {Value((less(({ const Value t201600 = T6_85033; ({ const Value t201601[] = {Value((20.0 + j_85035))}; invoke(t201600, NM(61), SITE(127257), t201601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13148), ((std::sin(({ double t201602 = (num(get(K2_85031, NM(502), SITE(127259))) * 0.3); (t201602 + (j_85035 * 2.0)); })) > 0.7) ? Value((num(get(K2_85031, NM(502), SITE(127258))) * 3.0)) : ({ 0.0; undefined; }))})}; invoke(t201592, NM(1152), SITE(127260), t201593, uint32_t(4)); }); });
} }
return undefined;
}
// roof6 104126
Value f14112(double a2_85572, double w_85573, double y_85574, double h4_85575, Value P15_85562, Value green5_85565, Value T6_85561) { 
(void)({ const Value t203137 = P15_85562; ({ const Value t203138[] = {listed({listed({Value((a2_85572 - w_85573)), Value((y_85574 + 0.5))}), listed({Value((a2_85572 - (w_85573 * 0.9))), Value(y_85574), Value((a2_85572 - (w_85573 * 0.74))), Value((y_85574 + h4_85575))}), listed({Value((a2_85572 + (w_85573 * 0.74))), Value((y_85574 + h4_85575))}), listed({Value((a2_85572 + (w_85573 * 0.9))), Value(y_85574), Value((a2_85572 + w_85573)), Value((y_85574 + 0.5))}), listed({Value((a2_85572 + (w_85573 * 0.88))), Value((y_85574 - 0.3))}), listed({Value((a2_85572 - (w_85573 * 0.88))), Value((y_85574 - 0.3))})}), green5_85565}; invoke(t203137, NM(747), SITE(128285), t203138, uint32_t(2)); }); });
for (Walk t203139(listed({Value((-1.0)), Value(1.0)})); t203139.next();) { Value d_85576 = t203139.now();
(void)({ const Value t203140 = P15_85562; ({ const Value t203141[] = {listed({listed({Value((a2_85572 + ((num(d_85576) * w_85573) * 0.7))), Value((y_85574 + h4_85575))}), listed({Value((a2_85572 + ((num(d_85576) * w_85573) * 0.5))), Value(((y_85574 + h4_85575) + 1.2)), Value((a2_85572 + ((num(d_85576) * w_85573) * 0.3))), Value(((y_85574 + h4_85575) + 0.5))}), listed({Value((a2_85572 + ((num(d_85576) * w_85573) * 0.16))), Value((y_85574 + h4_85575)), Value((a2_85572 + ((num(d_85576) * w_85573) * 0.1))), Value(((y_85574 + h4_85575) + 0.7))})}), null, ({ const Value t203142 = T6_85561; ({ const Value t203143[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t203142, NM(559), SITE(128286), t203143, uint32_t(1)); }); })}; invoke(t203140, NM(747), SITE(128287), t203141, uint32_t(3)); }); });
}
(void)({ const Value t203144 = P15_85562; ({ const Value t203145[] = {Value(a2_85572), Value(((y_85574 + h4_85575) + 0.7)), Value(0.32), ({ const Value t203146 = T6_85561; ({ const Value t203147[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; invoke(t203146, NM(559), SITE(128288), t203147, uint32_t(1)); }); })}; invoke(t203144, NM(349), SITE(128289), t203145, uint32_t(4)); }); });
return undefined;
}
// function 105051
Value w14193(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_86233 = c.fn->held_()[0]; const Value l_86234 = c.fn->held_()[1]; const Value K2_86232 = c.fn->held_()[2]; const Value a2_86235 = c.fn->held_()[3];  Value d_86236 = c[0]; Value share9_86237 = c[1]; 
return ({ const Value t205058 = P15_86233; ({ const Value t205059[] = {({ const Value t205060 = l_86234; ({ const Value t205061[] = {Value(function(w14194, "", 1, {d_86236, P15_86233}, 2))}; invoke(t205060, NM(16), SITE(129470), t205061, uint32_t(1)); }); }), ({ const Value t205062[] = {K2_86232, Value(((num(a2_86235) * num(get(get(K2_86232, NM(207), SITE(129471)), NM(575), SITE(129472)))) * num(share9_86237)))}; call(G.shade8_3292, undefined, t205062, uint32_t(2)); }), Value(false)}; invoke(t205058, NM(562), SITE(129473), t205059, uint32_t(3)); }); });
}
// painttowers 105668
Value w14224(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86433 = c[0]; Value i_86434 = c[1]; Value T6_86435 = c[2]; 
Value P15_86436 = ({ const Value t205478[] = {K2_86433, T6_86435, ({ const Value t205479[] = {T6_86435}; call(G.flip2_3293, undefined, t205479, uint32_t(1)); })}; call(G.P02_3290, undefined, t205478, uint32_t(3)); }); const Value t205480 = K2_86433; needObject(t205480); Value c2_86437 = get(t205480, NM(186), SITE(129674));
for (Walk t205481(listed({listed({Value((-34.0)), Value(0.0)}), listed({Value(34.0), Value(3.0)})})); t205481.next();) { const Value t205482 = listOf(t205481.now()); Value a2_86438 = element(t205482, 0.0); Value s2_86439 = element(t205482, 1.0);
{
Value l_86442 = ({ Arr* t205483 = array(2); spread(t205483, f14226((-1.0), a2_86438)); spread(t205483, ({ const Value t205484 = f14226(1.0, a2_86438); invoke(t205484, NM(59), SITE(129675), nullptr, uint32_t(0)); })); Value{t205483}; });
(void)({ const Value t205485 = P15_86436; ({ const Value t205486[] = {l_86442, ({ const Value t205487 = T6_86435; ({ const Value t205488[] = {listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t205487, NM(559), SITE(129676), t205488, uint32_t(1)); }); })}; invoke(t205485, NM(562), SITE(129677), t205486, uint32_t(2)); }); });
(void)({ const Value t205489 = c2_86437; invoke(t205489, NM(35), SITE(129678), nullptr, uint32_t(0)); });
(void)({ const Value t205490 = c2_86437; invoke(t205490, NM(119), SITE(129679), nullptr, uint32_t(0)); });
for (Walk t205491(l_86442); t205491.next();) { const Value t205492 = listOf(t205491.now()); Value x_86447 = element(t205492, 0.0); Value y_86448 = element(t205492, 1.0);
(void)({ const Value t205493 = c2_86437; ({ const Value t205494[] = {({ const Value t205495 = P15_86436; ({ const Value t205496[] = {x_86447}; invoke(t205495, NM(477), SITE(129680), t205496, uint32_t(1)); }); }), ({ const Value t205497 = P15_86436; ({ const Value t205498[] = {y_86448}; invoke(t205497, NM(560), SITE(129681), t205498, uint32_t(1)); }); })}; invoke(t205493, NM(276), SITE(129682), t205494, uint32_t(2)); }); });
}
(void)({ const Value t205499 = c2_86437; invoke(t205499, NM(121), SITE(129683), nullptr, uint32_t(0)); });
(void)({ const Value t205500 = P15_86436; ({ const Value t205501[] = {Value((num(a2_86438) - 24.0)), Value(8.0), Value(48.0), Value(15.0), ({ const Value t205502 = T6_86435; ({ const Value t205503[] = {element(G.STRONG_3088, s2_86439)}; invoke(t205502, NM(559), SITE(129684), t205503, uint32_t(1)); }); }), Value(false)}; invoke(t205500, NM(476), SITE(129685), t205501, uint32_t(6)); }); });
(void)({ const Value t205504 = P15_86436; ({ const Value t205505[] = {Value((num(a2_86438) - 24.0)), Value(74.0), Value(48.0), Value(14.0), ({ const Value t205506 = T6_86435; ({ const Value t205507[] = {({ Value t205508 = G.STRONG_3088; element(t205508, add(s2_86439, Value(2.0))); })}; invoke(t205506, NM(559), SITE(129686), t205507, uint32_t(1)); }); }), Value(false)}; invoke(t205504, NM(476), SITE(129687), t205505, uint32_t(6)); }); });
(void)({ const Value t205509 = P15_86436; ({ const Value t205510[] = {Value((num(a2_86438) - 24.0)), Value(88.0), Value(48.0), Value(5.0), ({ const Value t205511 = T6_86435; ({ const Value t205512[] = {({ Value t205513 = G.STRONG_3088; element(t205513, add(s2_86439, Value(1.0))); })}; invoke(t205511, NM(559), SITE(129688), t205512, uint32_t(1)); }); }), Value(false)}; invoke(t205509, NM(476), SITE(129689), t205510, uint32_t(6)); }); });
{ double e_86449 = 0.0;
for (; (e_86449 < 7.0); (e_86449 = (e_86449 + 1.0))) {
{
double x_86450 = ({ double t205515 = (num(a2_86438) - 21.0); (t205515 + (e_86449 * 7.0)); });
(void)({ const Value t205516 = P15_86436; ({ const Value t205517[] = {listed({listed({Value((x_86450 - 3.4)), Value(23.0)}), listed({Value(x_86450), Value(36.0)}), listed({Value((x_86450 + 3.4)), Value(23.0)})}), ({ const Value t205518 = T6_86435; ({ const Value t205519[] = {({ Value t205520 = G.STRONG_3088; element(t205520, Jmod(num(add(s2_86439, Value(e_86449))), 5.0)); })}; invoke(t205518, NM(559), SITE(129690), t205519, uint32_t(1)); }); }), Value(false)}; invoke(t205516, NM(562), SITE(129691), t205517, uint32_t(3)); }); });
(void)({ const Value t205521 = P15_86436; ({ const Value t205522[] = {Value(x_86450), Value((48.0 + (5.0 * double(i32(e_86449) & i32(1.0))))), Value(4.4), ({ const Value t205523 = T6_86435; ({ const Value t205524[] = {({ Value t205525 = G.STRONG_3088; element(t205525, Jmod(num(add(add(s2_86439, Value(e_86449)), Value(2.0))), 8.0)); })}; invoke(t205523, NM(559), SITE(129692), t205524, uint32_t(1)); }); }), Value(false)}; invoke(t205521, NM(349), SITE(129693), t205522, uint32_t(5)); }); });
(void)({ const Value t205526 = P15_86436; ({ const Value t205527[] = {listed({listed({Value((x_86450 - 3.4)), Value(74.0)}), listed({Value(x_86450), Value(63.0)}), listed({Value((x_86450 + 3.4)), Value(74.0)})}), ({ const Value t205528 = T6_86435; ({ const Value t205529[] = {({ Value t205530 = G.STRONG_3088; element(t205530, Jmod(num(add(add(s2_86439, Value(e_86449)), Value(1.0))), 6.0)); })}; invoke(t205528, NM(559), SITE(129694), t205529, uint32_t(1)); }); }), Value(false)}; invoke(t205526, NM(562), SITE(129695), t205527, uint32_t(3)); }); });
}
} }
(void)({ const Value t205531 = P15_86436; ({ const Value t205532[] = {listed({listed({add(a2_86438, Value(7.0)), Value(0.0)}), listed({add(a2_86438, Value(9.0)), Value(100.0)}), listed({add(a2_86438, Value(30.0)), Value(100.0)}), listed({add(a2_86438, Value(30.0)), Value(0.0)})}), ({ const Value t205533[] = {K2_86433, Value(0.15)}; call(G.shade8_3292, undefined, t205533, uint32_t(2)); }), Value(false)}; invoke(t205531, NM(562), SITE(129696), t205532, uint32_t(3)); }); });
(void)({ const Value t205534 = c2_86437; invoke(t205534, NM(40), SITE(129697), nullptr, uint32_t(0)); });
(void)({ const Value t205535 = P15_86436; ({ const Value t205536[] = {listed({({ Arr* t205537 = array(2); spread(t205537, l_86442); t205537->push(element(l_86442, 0.0)); Value{t205537}; })}), get(T6_86435, NM(49), SITE(129698)), Value(1.0)}; invoke(t205535, NM(210), SITE(129699), t205536, uint32_t(3)); }); });
}
}
(void)({ const Value t205538 = P15_86436; ({ const Value t205539[] = {listed({listed({listed({Value((-21.0)), Value(99.0)}), listed({Value(21.0), Value(99.0)})})}), get(T6_86435, NM(49), SITE(129700)), Value(1.0)}; invoke(t205538, NM(210), SITE(129701), t205539, uint32_t(3)); }); });
if (less(get(get(K2_86433, NM(207), SITE(129702)), NM(65), SITE(129703)), Value(0.01), 1)) {
(void)({ const Value t205540[] = {K2_86433, P15_86436, listed({listed({Value((-34.0)), Value(101.0)}), listed({Value(34.0), Value(101.0)})}), G.RED14_3288, Value(1.0), Value(5.0)}; call(G.lampRow_3234, undefined, t205540, uint32_t(6)); });
}
return undefined;
}
// goattree 106324
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86922 = c[0]; Value q2_86923 = c[1]; Value T6_86924 = c[2]; 
Value f3_86925 = get(T6_86924, NM(204), SITE(130590)); double h4_86926 = 5.4; Value P15_86927 = ({ const Value t207051[] = {K2_86922, get(T6_86924, NM(7), SITE(130591)), get(T6_86924, NM(8), SITE(130592)), get(T6_86924, NM(302), SITE(130593)), get(T6_86924, NM(190), SITE(130594))}; call(G.pen5_3174, undefined, t207051, uint32_t(5)); });
(void)({ const Value t207052 = T6_86924; ({ const Value t207053[] = {get(T6_86924, NM(7), SITE(130595)), get(T6_86924, NM(8), SITE(130596)), Value(3.0)}; invoke(t207052, NM(239), SITE(130597), t207053, uint32_t(3)); }); });
(void)({ Value t207054 = get(q2_86923, NM(103), SITE(130598)); Value t207055 = get(q2_86923, NM(493), SITE(130599)); Value t207056 = get(q2_86923, NM(495), SITE(130600)); Value t207057 = listed({Value(122.0), Value(104.0), Value(86.0)}); f2980(K2_86922, TX(13076), t207054, t207055, Value((h4_86926 * 1.15)), t207056, f3_86925, t207057, get(T6_86924, NM(8), SITE(130601))); });
(void)({ const Value t207058 = P15_86927; ({ const Value t207059[] = {listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(0.1), Value(1.8)}), listed({Value((-1.6)), Value(3.2)})}), listed({listed({Value(0.1), Value(1.8)}), listed({Value(1.7), Value(3.4)})}), listed({listed({Value((-1.6)), Value(3.2)}), listed({Value((-2.6)), Value(3.4)})}), listed({listed({Value(1.7), Value(3.4)}), listed({Value(2.8), Value(3.6)})})}), ({ const Value t207060[] = {listed({Value(122.0), Value(104.0), Value(86.0)})}; call(f3_86925, undefined, t207060, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(T6_86924, NM(302), SITE(130602))))))}; invoke(t207058, NM(210), SITE(130603), t207059, uint32_t(3)); }); });

const Value t207061 = K2_86922; needObject(t207061); Value c2_86929 = get(t207061, NM(186), SITE(130604));
(void)({ const Value t207062 = listed({listed({Value((-2.2)), Value(3.4), Value(0.74)}), listed({Value((-0.7)), Value(2.9), Value(0.74)}), listed({Value(0.8), Value(3.0), Value(0.7)}), listed({Value(2.3), Value(3.7), Value(0.72)}), listed({Value(0.2), Value(4.7), Value(0.66)})}); ({ const Value t207063[] = {Value(function(w14298, "", 2, {c2_86929, T6_86924, K2_86922, q2_86923}, 2))}; invoke(t207062, NM(21), SITE(130605), t207063, uint32_t(1)); }); });
(void)f14297(Value((-3.4)), Value(0.0), Value(0.8), Value(5.0), K2_86922, q2_86923);
(void)({ const Value t207064 = K2_86922; ({ const Value t207065[] = {add(get(q2_86923, NM(103), SITE(130606)), Value(4.0)), get(q2_86923, NM(493), SITE(130607)), ({ Obj* t207066 = object(4); copyInto(t207066, ({ const Value t207067 = K2_86922; ({ const Value t207068[] = {get(q2_86923, NM(495), SITE(130608))}; invoke(t207067, NM(631), SITE(130609), t207068, uint32_t(1)); }); })); t207066->put(NM(361), TX(1320)); t207066->put(NM(801), TX(2171)); t207066->put(NM(370), Value((-1.0))); Value{t207066}; })}; invoke(t207064, NM(505), SITE(130610), t207065, uint32_t(3)); }); });
return undefined;
}
// delta 108337
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value X_87550 = c[0]; Value z_87551 = c[1]; Value base11_87552 = c[2]; Value k_87553 = c[3]; Value sd_87554 = c[4]; Value w_87555 = c[5]; 
Value q2_87556 = ({ const Value t208406[] = {sd_87554, add(Value(1440.0), k_87553), Value((num(X_87550) / ((num(z_87551) * 0.22) + 90.0)))}; call(G.noise_269, undefined, t208406, uint32_t(3)); }); double up6_87557 = Jmax(0.0, (num(base11_87552) - 9.5)); double W9_87558 = (G.WATER2_3388 + up6_87557);
if (((up6_87557 > 1.0) && less(z_87551, Value(60.0), 1))) {
return Value(({ double t208407 = (num(base11_87552) - 2.0); (t208407 + (0.4 * num(q2_87556))); }));
}
if (less(z_87551, Value(60.0), 0)) {
return Value(({ double t208408 = Jmax((W9_87558 + 1.9), (num(base11_87552) - 1.6)); (t208408 + (0.3 * num(q2_87556))); }));
}
if (less(z_87551, Value(80.0), 0)) {
return Value(((W9_87558 + 1.7) + (0.4 * num(q2_87556))));
}
if (less(z_87551, Value(120.0), 0)) {
return Value((W9_87558 + (less(({ const Value t208409[] = {sd_87554, Value(1450.0), Value((num(X_87550) / 500.0))}; call(G.noise_269, undefined, t208409, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_87556))) : (-3.0))));
}
if (less(z_87551, Value(200.0), 0)) {
return Value((W9_87558 - 4.0));
}
if (less(z_87551, Value(300.0), 0)) {
return Value((less(({ const Value t208410[] = {w_87555, X_87550}; call(G.far3_1205, undefined, t208410, uint32_t(2)); }), Value(262.0), 0) ? ((W9_87558 + 1.4) + (0.6 * num(q2_87556))) : (W9_87558 - 4.0)));
}
return Value(({ double t208412 = ((W9_87558 + 2.0) + (num(q2_87556) * 0.8)); (t208412 + ({ double t208411 = (Jmax(0.0, (num(z_87551) - 6000.0)) * 0.0014); (t208411 * num(add(Value(1.0), q2_87556))); })); }));
}
// species 108939
Value w14496(const Call& c) { (void)c;     Value r4_87582 = c[0]; 
return (less(r4_87582, Value(0.6), 0) ? listed({TX(13317), Value(14.0), Value(28.0)}) : (less(r4_87582, Value(0.8), 0) ? listed({TX(13318), Value(10.0), Value(18.0)}) : listed({TX(13319), Value(6.0), Value(12.0)})));
}
// swim 109196
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87643 = c[0]; Value X_87644 = c[1]; Value z_87645 = c[2]; Value seed2_87646 = c[3]; Value t208517 = c[4]; if (t208517.undef()) t208517 = Value(object()); Value o_87647 = t208517; 
const Value t208519 = listOf(({ const Value t208518[] = {K2_87643, X_87644, z_87645}; call(G.foot4_3225, undefined, t208518, uint32_t(3)); })); Value x_87648 = element(t208519, 0.0); Value y_87649 = element(t208519, 1.0); Value m3_87650 = element(t208519, 2.0); double S44_87651 = Jmod(double(u32(num(seed2_87646)) >> (u32(0.0) & 31)), 64.0); double girl_87652 = double(i32(double(i32(S44_87651) >> (u32(2.0) & 31))) & i32(1.0)); Value skin4_87653 = element(listed({TX(13322), TX(13323), TX(13324), TX(13325)}), double(i32(S44_87651) & i32(3.0))); Value col_87654 = element(listed({TX(13326), TX(13327), TX(13328), TX(11938), TX(13329), TX(13330)}), Jmod(S44_87651, 6.0)); Value f3_87655 = ({ const Value t208520[] = {K2_87643}; call(G.near6_3171, undefined, t208520, uint32_t(1)); });
if (((less(x_87648, Value((num(get(get(K2_87643, NM(476), SITE(131437)), NM(7), SITE(131438))) - 30.0)), 0) || less(x_87648, add(get(K2_87643, NM(595), SITE(131439)), Value(30.0)), 1)) || less(get(get(K2_87643, NM(501), SITE(131440)), NM(489), SITE(131441)), Value(0.25), 1))) {
return undefined;
}
const Value t208521 = K2_87643; needObject(t208521); Value c2_87656 = get(t208521, NM(186), SITE(131442));
(void)({ const Value t208522 = c2_87656; invoke(t208522, NM(35), SITE(131443), nullptr, uint32_t(0)); });
if (less(get(get(K2_87643, NM(207), SITE(131444)), NM(575), SITE(131445)), Value(0.05), 1)) {
{
(void)({ const Value t208525 = ({ const Value t208523 = K2_87643; ({ const Value t208524[] = {G.BLACK15_3412, Value((0.28 * num(get(get(K2_87643, NM(207), SITE(131446)), NM(575), SITE(131447)))))}; invoke(t208523, NM(555), SITE(131448), t208524, uint32_t(2)); }); }); set(c2_87656, NM(27), t208525, SITE(131449)); t208525; });
(void)({ const Value t208526 = c2_87656; invoke(t208526, NM(119), SITE(131450), nullptr, uint32_t(0)); });
(void)({ const Value t208527 = c2_87656; ({ const Value t208528[] = {x_87648, y_87649, Value((0.35 * num(m3_87650))), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t208527, NM(324), SITE(131451), t208528, uint32_t(7)); }); });
(void)({ const Value t208529 = c2_87656; invoke(t208529, NM(204), SITE(131452), nullptr, uint32_t(0)); });
}
}
(void)f931(c2_87656, x_87648, y_87649, m3_87650, ({ Obj* t208530 = object(12); copyInto(t208530, ({ const Value t208531 = K2_87643; ({ const Value t208532[] = {Value(S44_87651)}; invoke(t208531, NM(631), SITE(131453), t208532, uint32_t(1)); }); })); t208530->put(NM(284), skin4_87653); t208530->put(NM(294), Value(1.0)); t208530->put(NM(462), Value(1.0)); t208530->put(NM(460), (truthy(girl_87652) ? col_87654 : skin4_87653)); t208530->put(NM(258), col_87654); t208530->put(NM(282), Value(girl_87652)); t208530->put(NM(273), skin4_87653); t208530->put(NM(502), get(K2_87643, NM(502), SITE(131454))); t208530->put(NM(168), Value(function(w14517, "tint", 1, {f3_87655, K2_87643}, 2))); t208530->put(NM(49), ({ const Value t208533 = K2_87643; ({ const Value t208534[] = {get(K2_87643, NM(49), SITE(131455)), Value(0.7)}; invoke(t208533, NM(555), SITE(131456), t208534, uint32_t(2)); }); })); copyInto(t208530, o_87647); Value{t208530}; }));
(void)({ const Value t208535 = c2_87656; invoke(t208535, NM(40), SITE(131457), nullptr, uint32_t(0)); });
return undefined;
}
// strollers 110669
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88433 = c[0]; Value q2_88434 = c[1]; Value T6_88435 = c[2]; 
const Value t210983 = T6_88435; needObject(t210983); Value r4_88436 = get(t210983, NM(61), SITE(132833)); const Value t210987 = listOf(({ const Value t210984[] = {({ Value t210986 = get(K2_88433, NM(502), SITE(132834)); add(t210986, Value((num(({ const Value t210985[] = {Value(2.0)}; call(r4_88436, undefined, t210985, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_3453, undefined, t210984, uint32_t(3)); })); Value at19_88437 = element(t210987, 0.0); Value dir_88438 = element(t210987, 1.0); double u_88439 = (num(at19_88437) * num(dir_88438)); double k_88440 = double(i32(num(get(q2_88434, NM(495), SITE(132835)))) & i32(63.0)); bool onsand_88441 = less(get(q2_88434, NM(493), SITE(132836)), Value(60.0), 1);
if (onsand_88441) {
{
(void)({ const Value t210988[] = {K2_88433, ({ Value t210989 = get(q2_88434, NM(103), SITE(132837)); add(t210989, Value((num(dir_88438) * u_88439))); }), get(q2_88434, NM(493), SITE(132838)), Value(k_88440), made(SHAPE(1530), {dir_88438, Value((((num(get(K2_88433, NM(502), SITE(132839))) * 1.15) + k_88440) * 4.6))})}; call(G.swim_3428, undefined, t210988, uint32_t(5)); });
(void)({ const Value t210990[] = {K2_88433, ({ Value t210991 = add(get(q2_88434, NM(103), SITE(132840)), Value(0.8)); add(t210991, Value((num(dir_88438) * u_88439))); }), Value((num(get(q2_88434, NM(493), SITE(132841))) - 0.2)), Value((k_88440 + 5.0)), made(SHAPE(2118), {dir_88438, Value(0.97), Value(((((num(get(K2_88433, NM(502), SITE(132842))) * 1.15) + k_88440) + 5.0) * 4.6))})}; call(G.swim_3428, undefined, t210990, uint32_t(5)); });
}
} else {
{
(void)({ const Value t210992[] = {K2_88433, get(q2_88434, NM(103), SITE(132843)), get(q2_88434, NM(493), SITE(132844)), Value(k_88440), dir_88438, Value(u_88439)}; call(G.walk2_3427, undefined, t210992, uint32_t(6)); });
(void)({ const Value t210993[] = {K2_88433, add(get(q2_88434, NM(103), SITE(132845)), Value(0.8)), Value((num(get(q2_88434, NM(493), SITE(132846))) - 0.2)), Value((k_88440 + 5.0)), dir_88438, Value(u_88439), made(SHAPE(2076), {Value(2.0), TX(13204)})}; call(G.walk2_3427, undefined, t210993, uint32_t(7)); });
}
}
if (less(({ const Value t210994[] = {Value(3.0)}; call(r4_88436, undefined, t210994, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t210995 = K2_88433; ({ const Value t210996[] = {TX(966), ({ Value t210997 = get(q2_88434, NM(103), SITE(132847)); add(t210997, Value((num(dir_88438) * (u_88439 + 1.8)))); }), Value((num(get(q2_88434, NM(493), SITE(132848))) - 0.3)), made(SHAPE(1914), {dir_88438, Value((num(get(K2_88433, NM(502), SITE(132849))) * 8.0)), element(listed({TX(2172), TX(13396), TX(12839)}), Jmod(k_88440, 3.0))})}; invoke(t210995, NM(1152), SITE(132850), t210996, uint32_t(4)); }); });
}
return undefined;
}
// low5 111616
Value w14716(const Call& c) { Globals& G = *now_; (void)c;     Value w_88985 = c[0]; Value X_88986 = c[1]; 
if (!truthy(({ Value t212490; t212490 = ({ const Value t212491 = w_88985; if (t212491.none()) goto L212489; get(t212491, NM(100), SITE(133886)); }); L212489: t212490; }))) {
return Value(0.0);
}
Value m3_88987 = ({ const Value t212492 = G.LOW6_3500; ({ const Value t212493[] = {w_88985}; invoke(t212492, NM(75), SITE(133887), t212493, uint32_t(1)); }); });
if (!truthy(m3_88987)) {
(void)({ const Value t212494 = G.LOW6_3500; ({ const Value t212495[] = {w_88985, (m3_88987 = construct(global(NM(679), SITE(133888)), nullptr, uint32_t(0)))}; invoke(t212494, NM(76), SITE(133889), t212495, uint32_t(2)); }); });
}
double k_88988 = std::floor((num(X_88986) / 2000.0));
Value l_88989 = ({ const Value t212496 = m3_88987; ({ const Value t212497[] = {Value(k_88988)}; invoke(t212496, NM(75), SITE(133890), t212497, uint32_t(1)); }); });
if (!truthy(l_88989)) {
{
if (less(get(m3_88987, NM(111), SITE(133891)), Value(60.0), 1)) {
(void)({ const Value t212498 = m3_88987; invoke(t212498, NM(530), SITE(133892), nullptr, uint32_t(0)); });
}
(void)({ const Value t212499 = m3_88987; ({ const Value t212500[] = {Value(k_88988), (l_88989 = ({ const Value t212505 = ({ const Value t212503 = ({ const Value t212501 = w_88985; ({ const Value t212502[] = {Value(((k_88988 * 2000.0) - 300.0)), Value(((k_88988 * 2000.0) + 2300.0)), TX(616)}; invoke(t212501, NM(100), SITE(133893), t212502, uint32_t(3)); }); }); ({ const Value t212504[] = {Value(function(w14717, "", 1, {}, 2))}; invoke(t212503, NM(70), SITE(133894), t212504, uint32_t(1)); }); }); ({ const Value t212506[] = {Value(function(w14718, "", 1, {}, 2))}; invoke(t212505, NM(16), SITE(133895), t212506, uint32_t(1)); }); }))}; invoke(t212499, NM(76), SITE(133896), t212500, uint32_t(2)); }); });
}
}
double o_88990 = 0.0;
for (Walk t212507(l_88989); t212507.next();) { const Value t212508 = listOf(t212507.now()); Value s2_88993 = element(t212508, 0.0); Value W9_88994 = element(t212508, 1.0);
(void)(o_88990 = ({ double t212510 = o_88990; Jmax(t212510, (1.0 - num(({ const Value t212509[] = {Value(std::fabs((num(X_88986) - num(s2_88993)))), W9_88994, add(W9_88994, Value(55.0))}; call(G.ease_267, undefined, t212509, uint32_t(3)); })))); }));
}
return Value(o_88990);
}
// function 112388
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value __89209 = c[0]; Value e_89210 = c[1]; 
double a2_89211 = ({ double t213092 = (num(e_89210) / 10.0); (t213092 * G.TAU45_3475); });
return listed({listed({Value(((-14.0) + (std::cos(a2_89211) * 1.3))), Value((2.0 + (std::sin(a2_89211) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_89211) * 1.65))), Value((2.0 + (std::sin(a2_89211) * 1.65)))})});
}
// f3 112622
Value f14770(Value q2_89352, Value mat5_89345) { 
return ({ const Value t213585[] = {q2_89352}; call(mat5_89345, undefined, t213585, uint32_t(1)); });
}
// S16 113696
Value w14882(const Call& c) { (void)c;     Value w_90137 = c[0]; Value d_90138 = c[1]; Value h4_90139 = c[2]; Value m3_90140 = restArgs(c, 3); 
return made(SHAPE(2092), {listed({w_90137, d_90138, h4_90139}), Value(1.0), m3_90140});
}
// locksNear 115018
Value w14988(const Call& c) { Globals& G = *now_; (void)c;     Value w_90397 = c[0]; Value a2_90398 = c[1]; Value b_90399 = c[2]; 
Value out10_90400 = Value(array());
Value was_90401 = null;
for (Walk t216509(listed({a2_90398, Value((num(add(a2_90398, b_90399)) / 2.0)), b_90399})); t216509.next();) { Value s2_90402 = t216509.now();
{
Value l_90403 = ({ const Value t216510[] = {w_90397, s2_90402}; call(G.spot2_3588, undefined, t216510, uint32_t(2)); });
if (truthy(({ const Value t216511 = l_90403; !truthy(t216511) ? t216511 : Value(!equal(l_90403, was_90401)); }))) {
{
for (Walk t216512(l_90403); t216512.next();) { Value q2_90404 = t216512.now();
if (((less(get(q2_90404, NM(129), SITE(136083)), a2_90398, 1) && less(get(q2_90404, NM(60), SITE(136084)), b_90399, 0)) && !truthy(({ const Value t216513 = out10_90400; ({ const Value t216514[] = {q2_90404}; invoke(t216513, NM(443), SITE(136085), t216514, uint32_t(1)); }); })))) {
(void)({ const Value t216515 = out10_90400; ({ const Value t216516[] = {q2_90404}; invoke(t216515, NM(2), SITE(136086), t216516, uint32_t(1)); }); });
}
}
}
}
(void)(was_90401 = l_90403);
}
}
return out10_90400;
}
// stateOf 115042
Value w14997(const Call& c) { Globals& G = *now_; (void)c;     Value w_90415 = c[0]; Value q2_90416 = c[1]; 
return ({ const Value t216543 = ({ Value t216537; t216537 = ({ const Value t216541 = ({ const Value t216540 = ({ const Value t216538 = G.all3_3594; ({ const Value t216539[] = {w_90415}; invoke(t216538, NM(75), SITE(136120), t216539, uint32_t(1)); }); }); if (t216540.none()) goto L216536; get(t216540, NM(846), SITE(136121)); }); ({ const Value t216542[] = {get(q2_90416, NM(80), SITE(136122))}; invoke(t216541, NM(75), SITE(136123), t216542, uint32_t(1)); }); }); L216536: t216537; }); truthy(t216543) ? t216543 : null; });
}
// lockState 115043
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value w_90417 = c[0]; Value q2_90418 = c[1]; 
return ({ const Value t216546 = ({ const Value t216544[] = {w_90417, q2_90418}; call(G.stateOf_3596, undefined, t216544, uint32_t(2)); }); truthy(t216546) ? t216546 : ({ const Value t216545[] = {q2_90418}; call(G.fresh2_3595, undefined, t216545, uint32_t(1)); }); });
}
// tubesAt 116731
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value Q6_91296 = c[0]; Value z_91297 = c[1]; Value time_91298 = c[2]; Value t218378 = c[3]; if (t218378.undef()) t218378 = Value(2.0); Value many4_91299 = t218378; 
Value a2_91300 = ({ const Value t218379 = Q6_91296; ({ const Value t218380[] = {z_91297}; invoke(t218379, NM(60), SITE(137112), t218380, uint32_t(1)); }); }); Value b_91301 = ({ const Value t218381 = Q6_91296; ({ const Value t218382[] = {z_91297}; invoke(t218381, NM(129), SITE(137113), t218382, uint32_t(1)); }); }); double T6_91302 = (num(add(Value(700.0), b_91301)) - num(a2_91300)); double n3_91303 = Jmax(1.0, Jround((T6_91302 / 1600.0))); Value l_91304 = Value(array());
{ double j_91305 = 0.0;
for (; less(Value(j_91305), many4_91299, 0); (j_91305 = (j_91305 + 1.0))) {
{ double i_91306 = 0.0;
for (; (i_91306 < n3_91303); (i_91306 = (i_91306 + 1.0))) {
{
double u_91307 = (num(({ const Value t218385[] = {({ Value t218387 = ({ Value t218386 = add(time_91298, Value((j_91305 * 23.0))); add(t218386, Value(Jmod(num(get(Q6_91296, NM(492), SITE(137114))), 40.0))); }); add(t218387, Value((((i_91306 * T6_91302) / n3_91303) / 34.0))); }), Value(34.0), Value(T6_91302)}; call(G.flow_3683, undefined, t218385, uint32_t(3)); })) - 300.0);
(void)({ const Value t218388 = l_91304; ({ const Value t218389[] = {made(SHAPE(2171), {(truthy(double(i32(j_91305) & i32(1.0))) ? Value((num(b_91301) - u_91307)) : add(a2_91300, Value(u_91307))), Value((truthy(double(i32(j_91305) & i32(1.0))) ? (-1.0) : 1.0)), Value(j_91305)})}; invoke(t218388, NM(2), SITE(137115), t218389, uint32_t(1)); }); });
}
} }
} }
return l_91304;
}
// lit5 118871
Value w15255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91486 = c[0]; Value q2_91487 = c[1]; Value t218680 = c[2]; if (t218680.undef()) t218680 = Value(0.8); Value k_91488 = t218680; Value t218681 = c[3]; if (t218681.undef()) t218681 = null; Value tint4_91489 = t218681; Value t218682 = c[4]; if (t218682.undef()) t218682 = Value(1.0); Value a2_91490 = t218682; 
return ({ const Value t218683 = K2_91486; ({ const Value t218684[] = {({ const Value t218685 = K2_91486; ({ const Value t218686[] = {G.BLACK18_3752, (truthy(tint4_91489) ? ({ const Value t218687 = q2_91487; ({ const Value t218688[] = {Value(function(w15256, "", 2, {tint4_91489}, 2))}; invoke(t218687, NM(16), SITE(137354), t218688, uint32_t(1)); }); }) : q2_91487), k_91488}; invoke(t218685, NM(556), SITE(137355), t218686, uint32_t(3)); }); }), a2_91490}; invoke(t218683, NM(555), SITE(137356), t218684, uint32_t(2)); }); });
}
// watchers 119875
Value w15324(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91862 = c[0]; Value i_91863 = c[1]; 
(void)({ const Value t219705 = K2_91862; ({ const Value t219706[] = {made(SHAPE(562), {TX(2384), Value(Jmod(num(get(i_91863, NM(492), SITE(137914))), 90.0)), Value((num(get(i_91863, NM(103), SITE(137915))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(13645), Value(0.0), Value(1.0), Value(true)}), get(i_91863, NM(493), SITE(137916)), Value(function(w15325, "", 1, {K2_91862, i_91863}, 2))}; invoke(t219705, NM(1596), SITE(137917), t219706, uint32_t(3)); }); });
(void)({ const Value t219707[] = {K2_91862, get(i_91863, NM(103), SITE(137918)), get(i_91863, NM(493), SITE(137919)), made(SHAPE(2184), {Value(1.0), element(G.HUE2_3847, 0.0)})}; call(G.standing2_3787, undefined, t219707, uint32_t(4)); });
(void)({ const Value t219708[] = {K2_91862, add(get(i_91863, NM(103), SITE(137920)), Value(1.6)), get(i_91863, NM(493), SITE(137921)), made(SHAPE(2185), {Value(1.0), element(G.HUE2_3847, 1.0), (truthy(Jmod(num(get(i_91863, NM(492), SITE(137922))), 3.0)) ? ({ 0.0; undefined; }) : TX(1413))})}; call(G.standing2_3787, undefined, t219708, uint32_t(4)); });
return undefined;
}
// windows2 121811
Value w15488(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92683 = c[0]; Value u_92684 = c[1]; Value p_92685 = c[2]; 
return Value(({ Value t221792 = ({ const Value t221785 = get(K2_92683, NM(207), SITE(139132)); ({ const Value t221786[] = {u_92684, p_92685}; invoke(t221785, NM(154), SITE(139133), t221786, uint32_t(2)); }); }); Jmax(num(t221792), ((Jmod(num(get(get(K2_92683, NM(268), SITE(139136)), NM(174), SITE(139137))), 24.0) > 12.0) ? ({ double t221791 = ({ Value t221790 = ({ const Value t221787[] = {({ const Value t221788[] = {K2_92683}; call(G.eve3_3904, undefined, t221788, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_92684)))), Value((0.4 + (0.6 * num(u_92684))))}; call(G.ease_267, undefined, t221787, uint32_t(3)); }); (num(t221790) * num(({ const Value t221789[] = {get(get(K2_92683, NM(207), SITE(139134)), NM(65), SITE(139135)), Value(0.75), Value(0.35)}; call(G.ease_267, undefined, t221789, uint32_t(3)); }))); }); (t221791 * (less(u_92684, add(p_92685, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// function 121923
Value w15502(const Call& c) { (void)c;   const Value x_92800 = c.fn->held_()[0]; const Value R6_92801 = c.fn->held_()[1]; const Value k_92804 = c.fn->held_()[2]; const Value y_92802 = c.fn->held_()[3];  Value d_92806 = c[0]; 
return listed({listed({listed({Value(({ Value t222026 = add(x_92800, Value((num(d_92806) * num(R6_92801)))); (num(t222026) - (0.5 * num(k_92804))); })), Value((num(y_92802) - 0.1))}), listed({({ Value t222027 = add(x_92800, Value((num(d_92806) * num(R6_92801)))); add(t222027, Value((0.5 * num(k_92804)))); }), add(y_92802, Value((1.3 * num(k_92804))))})}), listed({listed({({ Value t222028 = add(x_92800, Value((num(d_92806) * num(R6_92801)))); add(t222028, Value((0.5 * num(k_92804)))); }), Value((num(y_92802) - 0.1))}), listed({Value(({ Value t222029 = add(x_92800, Value((num(d_92806) * num(R6_92801)))); (num(t222029) - (0.5 * num(k_92804))); })), add(y_92802, Value((1.3 * num(k_92804))))})})});
}
// crown2 122005
Value w15515(const Call& c) { (void)c;     Value n3_92894 = c[0]; Value wide4_92895 = c[1]; Value low9_92896 = c[2]; Value high4_92897 = c[3]; Value rx_92898 = c[4]; Value ry_92899 = c[5]; Value t222187 = c[6]; if (t222187.undef()) t222187 = Value(0.0); Value lay5_92900 = t222187; 
return Value(function(w15516, "", 1, {low9_92896, n3_92894, wide4_92895, lay5_92900, high4_92897, rx_92898, ry_92899}, 2));
}
// can3 122687
Value w15561(const Call& c) { (void)c;     Value w_93149 = c[0]; Value h4_93150 = c[1]; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value o_93151 = ({ const Value t222604 = global(NM(5), SITE(139504)); ({ const Value t222605[] = {TX(19)}; invoke(t222604, NM(41), SITE(139505), t222605, uint32_t(1)); }); });
(void)({ const Value t222606 = w_93149; set(o_93151, NM(29), t222606, SITE(139506)); t222606; });
(void)({ const Value t222607 = h4_93150; set(o_93151, NM(42), t222607, SITE(139507)); t222607; });
return o_93151;
}
// function 125096
Value w15653(const Call& c) { (void)c;     Value __93685 = c[0]; Value e_93686 = c[1]; 
return listed({Value(((-46.0) + (num(e_93686) * 11.4))), Value(5.0), TX(2445)});
}
// monkeybath 125648
Value w15704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94089 = c[0]; Value i_94090 = c[1]; Value T6_94091 = c[2]; 
Value P15_94092 = ({ const Value t224968[] = {K2_94089, T6_94091}; call(G.at10_4012, undefined, t224968, uint32_t(2)); }); Value f3_94093 = ({ const Value t224969[] = {K2_94089}; call(G.near6_3171, undefined, t224969, uint32_t(1)); }); Value s2_94094 = get(i_94090, NM(492), SITE(140710));
{ double e_94095 = 0.0;
for (; (e_94095 < 9.0); (e_94095 = (e_94095 + 1.0))) {
(void)({ const Value t224971 = P15_94092; ({ const Value t224972[] = {({ const Value t224973[] = {add(s2_94094, Value(e_94095)), Value(((-6.0) + (e_94095 * 1.5))), Value((0.3 + (0.3 * Jpow(std::sin((e_94095 * 1.4)), 2.0)))), Value(1.0), Value(0.7), Value(8.0), Value(0.3)}; call(G.blob2_3187, undefined, t224973, uint32_t(7)); }), ({ const Value t224974[] = {(truthy(({ const bool t224975 = less(get(K2_94089, NM(613), SITE(140711)), Value(0.4), 1); !t224975 ? Value(t224975) : Value(double(i32(e_94095) & i32(1.0))); })) ? listed({Value(222.0), Value(228.0), Value(234.0)}) : listed({Value(120.0), Value(118.0), Value(112.0)}))}; call(f3_94093, undefined, t224974, uint32_t(1)); })}; invoke(t224971, NM(562), SITE(140712), t224972, uint32_t(2)); }); });
} }
(void)({ const Value t224976 = P15_94092; ({ const Value t224977[] = {listed({listed({Value((-5.0)), Value((-0.1))}), listed({Value((-4.0)), Value(0.4)}), listed({Value(5.0), Value(0.4)}), listed({Value(6.0), Value((-0.1))}), listed({Value(5.0), Value((-0.7))}), listed({Value((-4.0)), Value((-0.7))})}), ({ const Value t224978 = K2_94089; ({ const Value t224979[] = {({ const Value t224980 = K2_94089; ({ const Value t224981[] = {get(get(K2_94089, NM(207), SITE(140713)), NM(579), SITE(140714)), ({ const Value t224982 = get(K2_94089, NM(207), SITE(140715)); ({ const Value t224983[] = {listed({Value(130.0), Value(160.0), Value(158.0)})}; invoke(t224982, NM(193), SITE(140716), t224983, uint32_t(1)); }); }), Value(0.5)}; invoke(t224980, NM(556), SITE(140717), t224981, uint32_t(3)); }); })}; invoke(t224978, NM(555), SITE(140718), t224979, uint32_t(1)); }); }), Value(false)}; invoke(t224976, NM(562), SITE(140719), t224977, uint32_t(3)); }); });
{ double e_94096 = 0.0;
for (; (e_94096 < 6.0); (e_94096 = (e_94096 + 1.0))) {
{
double a2_94097 = ((-4.0) + (e_94096 * 1.7));
if ((Jmod(e_94096, 3.0) < 2.0)) {
{
(void)({ const Value t224985 = P15_94092; ({ const Value t224986[] = {Value(a2_94097), Value(0.5), Value(0.26), ({ const Value t224987[] = {listed({Value(134.0), Value(116.0), Value(98.0)})}; call(f3_94093, undefined, t224987, uint32_t(1)); })}; invoke(t224985, NM(349), SITE(140720), t224986, uint32_t(4)); }); });
(void)({ const Value t224988 = P15_94092; ({ const Value t224989[] = {Value((a2_94097 + 0.06)), Value(0.5), Value(0.15), ({ const Value t224990[] = {listed({Value(206.0), Value(120.0), Value(104.0)})}; call(f3_94093, undefined, t224990, uint32_t(1)); }), Value(false)}; invoke(t224988, NM(349), SITE(140721), t224989, uint32_t(5)); }); });
}
} else {
(void)({ const Value t224991 = K2_94089; ({ const Value t224992[] = {TX(1031), add(get(i_94090, NM(103), SITE(140722)), Value(a2_94097)), get(i_94090, NM(493), SITE(140723)), made(SHAPE(2222), {Value((truthy(double(i32(e_94096) & i32(1.0))) ? 1.0 : (-1.0))), TX(13724), TX(13725)})}; invoke(t224991, NM(1152), SITE(140724), t224992, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t224993[] = {K2_94089, P15_94092, Value((-5.2)), Value(6.2), Value((-0.62)), s2_94094, Value(9.0)}; call(G.rim3_4035, undefined, t224993, uint32_t(7)); });
{ double e_94098 = 0.0;
for (; (e_94098 < 3.0); (e_94098 = (e_94098 + 1.0))) {
(void)({ const Value t224995[] = {K2_94089, P15_94092, Value(((-3.0) + (e_94098 * 3.4))), Value(0.3), Value(1.5), Value(6.0), Value(0.9), add(s2_94094, Value(e_94098))}; call(G.steam_3953, undefined, t224995, uint32_t(8)); });
} }
(void)({ const Value t224996[] = {K2_94089, P15_94092, listed({listed({Value((-9.0)), Value(9.0), TX(2477)}), listed({Value(9.0), Value(13.0), TX(2387)}), listed({Value(12.0), Value(11.0), TX(2387)})}), s2_94094}; call(G.trees_4017, undefined, t224996, uint32_t(4)); });
return undefined;
}
// at11 126026
Value w15729(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94260 = c[0]; Value T6_94261 = c[1]; 
(void)({ const double t225355 = 0.9; set(get(K2_94260, NM(186), SITE(140906)), NM(290), Value(t225355), SITE(140907)); t225355; });
return ({ const Value t225356[] = {K2_94260, get(T6_94261, NM(7), SITE(140908)), get(T6_94261, NM(8), SITE(140909)), get(T6_94261, NM(302), SITE(140910)), get(T6_94261, NM(190), SITE(140911))}; call(G.pen6_3895, undefined, t225356, uint32_t(5)); });
}
// ring3 126070
Value w15736(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94294 = c[0]; Value P15_94295 = c[1]; Value a2_94296 = c[2]; Value b_94297 = c[3]; Value n3_94298 = c[4]; Value t225416 = c[5]; if (t225416.undef()) t225416 = Value(0.3); Value r4_94299 = t225416; 
(void)({ const Value t225417 = P15_94295; ({ const Value t225418[] = {a2_94296, b_94297, r4_94299, ({ const Value t225420 = ({ const Value t225419[] = {K2_94294}; call(G.near6_3171, undefined, t225419, uint32_t(1)); }); ({ const Value t225421[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(t225420, undefined, t225421, uint32_t(1)); }); })}; invoke(t225417, NM(349), SITE(140936), t225418, uint32_t(4)); }); });
(void)({ const Value t225422 = P15_94295; ({ const Value t225423[] = {a2_94296, b_94297, Value((num(r4_94299) * 0.76)), ({ const Value t225425 = ({ const Value t225424[] = {K2_94294}; call(G.near6_3171, undefined, t225424, uint32_t(1)); }); ({ const Value t225426[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(t225425, undefined, t225426, uint32_t(1)); }); }), Value(false)}; invoke(t225422, NM(349), SITE(140937), t225423, uint32_t(5)); }); });
(void)({ const Value t225427 = P15_94295; ({ const Value t225428[] = {Value(toStr(n3_94298)), a2_94296, Value((num(b_94297) - (num(r4_94299) * 0.36))), Value((num(r4_94299) * 0.98)), ({ const Value t225430 = ({ const Value t225429[] = {K2_94294}; call(G.near6_3171, undefined, t225429, uint32_t(1)); }); ({ const Value t225431[] = {listed({Value(32.0), Value(70.0), Value(160.0)})}; call(t225430, undefined, t225431, uint32_t(1)); }); })}; invoke(t225427, NM(39), SITE(140938), t225428, uint32_t(5)); }); });
return undefined;
}
// salarymen 126484
Value w15783(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94597 = c[0]; Value q2_94598 = c[1]; Value T6_94599 = c[2]; 
bool eve6_94600 = less(({ const Value t226321[] = {K2_94597}; call(G.hourOf_3893, undefined, t226321, uint32_t(1)); }), Value(18.0), 1); double n3_94601 = 3.0;
{ double j_94602 = 0.0;
for (; (j_94602 < n3_94601); (j_94602 = (j_94602 + 1.0))) {
{
double s2_94603 = ({ double t226323 = (num(get(q2_94598, NM(495), SITE(141449))) * 5.0); (t226323 + j_94602); }); double dir_94604 = (less(({ const Value t226324 = T6_94599; ({ const Value t226325[] = {Value(1.0)}; invoke(t226324, NM(61), SITE(141450), t226325, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t226330 = listOf(({ const Value t226326[] = {get(K2_94597, NM(502), SITE(141451)), Value((eve6_94600 ? 1.0 : 1.5)), Value(50.0), Value(({ double t226329 = (num(({ const Value t226327 = T6_94599; ({ const Value t226328[] = {Value(2.0)}; invoke(t226327, NM(61), SITE(141452), t226328, uint32_t(1)); }); })) * 50.0); (t226329 + (j_94602 * (eve6_94600 ? 0.9 : 5.0))); })), Value(4.0)}; call(G.way_3955, undefined, t226326, uint32_t(5)); })); Value u_94605 = element(t226330, 0.0); Value a2_94606 = element(t226330, 1.0); Value g_94607 = get(get(K2_94597, NM(186), SITE(141453)), NM(30), SITE(141454));
if (less(a2_94606, Value(0.02), 0)) {
continue;
}
(void)({ Value t226332 = get(K2_94597, NM(186), SITE(141455)); ({ const double t226331 = (num(g_94607) * num(a2_94606)); set(t226332, NM(30), Value(t226331), SITE(141456)); t226331; }); });
Value X_94608 = ({ Value t226333 = get(q2_94598, NM(103), SITE(141457)); add(t226333, Value((dir_94604 * num(u_94605)))); });
(void)({ const Value t226334 = K2_94597; ({ const Value t226335[] = {X_94608, ({ Value t226336 = get(q2_94598, NM(493), SITE(141458)); add(t226336, Value((0.2 * j_94602))); }), ({ Obj* t226337 = object(5); copyInto(t226337, ({ const Value t226338 = K2_94597; ({ const Value t226339[] = {Value(s2_94603)}; invoke(t226338, NM(631), SITE(141459), t226339, uint32_t(1)); }); })); t226337->put(NM(460), ({ Value t226340 = listed({TX(13762), TX(13763), TX(13764)}); element(t226340, j_94602); })); t226337->put(NM(258), ({ Value t226341 = listed({TX(13762), TX(13763), TX(13764)}); element(t226341, j_94602); })); t226337->put(NM(370), Value(dir_94604)); t226337->put(NM(496), ({ Value t226343 = ({ const Value t226342[] = {u_94605}; call(G.step3_4056, undefined, t226342, uint32_t(1)); }); add(t226343, Value(j_94602)); })); Value{t226337}; })}; invoke(t226334, NM(505), SITE(141460), t226335, uint32_t(3)); }); });
Value P15_94609 = ({ const Value t226344[] = {K2_94597, ({ const Value t226345 = K2_94597; ({ const Value t226346[] = {X_94608, get(q2_94598, NM(493), SITE(141461))}; invoke(t226345, NM(592), SITE(141462), t226346, uint32_t(2)); }); }), ({ const Value t226347 = K2_94597; ({ const Value t226348[] = {({ const Value t226349 = get(K2_94597, NM(500), SITE(141463)); ({ const Value t226350[] = {X_94608}; invoke(t226349, NM(42), SITE(141464), t226350, uint32_t(1)); }); }), get(q2_94598, NM(493), SITE(141465))}; invoke(t226347, NM(593), SITE(141466), t226348, uint32_t(2)); }); }), get(T6_94599, NM(302), SITE(141467)), null, Value(dir_94604)}; call(G.pen6_3895, undefined, t226344, uint32_t(6)); });
(void)({ const Value t226351 = P15_94609; ({ const Value t226352[] = {Value((-0.1)), Value(0.52), Value(0.36), Value(0.26), ({ const Value t226354 = ({ const Value t226353[] = {K2_94597}; call(G.near6_3171, undefined, t226353, uint32_t(1)); }); ({ const Value t226355[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(t226354, undefined, t226355, uint32_t(1)); }); }), Value(false)}; invoke(t226351, NM(476), SITE(141468), t226352, uint32_t(6)); }); });
(void)({ const Value t226356 = g_94607; set(get(K2_94597, NM(186), SITE(141469)), NM(30), t226356, SITE(141470)); t226356; });
}
} }
return undefined;
}
// streetsign 126597
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94681 = c[0]; Value q2_94682 = c[1]; Value T6_94683 = c[2]; 
Value P15_94684 = ({ const Value t226618[] = {K2_94681, T6_94683}; call(G.at11_4051, undefined, t226618, uint32_t(2)); }); Value f3_94685 = ({ const Value t226619[] = {K2_94681}; call(G.near6_3171, undefined, t226619, uint32_t(1)); });
(void)({ const Value t226620[] = {K2_94681, P15_94684, Value(0.0), Value(3.1)}; call(G.mast3_4060, undefined, t226620, uint32_t(4)); });
(void)({ const Value t226621[] = {K2_94681, P15_94684, Value(0.0), Value(2.8), ({ const Value t226622[] = {K2_94681, get(q2_94682, NM(103), SITE(141621))}; call(G.limitOf_4063, undefined, t226622, uint32_t(2)); })}; call(G.ring3_4059, undefined, t226621, uint32_t(5)); });
Value u_94686 = ({ const Value t226623 = T6_94683; ({ const Value t226624[] = {Value(1.0)}; invoke(t226623, NM(61), SITE(141622), t226624, uint32_t(1)); }); });
if (less(u_94686, Value(0.5), 0)) {
{
(void)({ const Value t226625 = P15_94684; ({ const Value t226626[] = {Value(0.0), Value(2.12), Value(0.3), ({ const Value t226627[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94685, undefined, t226627, uint32_t(1)); })}; invoke(t226625, NM(349), SITE(141623), t226626, uint32_t(4)); }); });
(void)({ const Value t226628 = P15_94684; ({ const Value t226629[] = {Value(0.0), Value(2.12), Value(0.22), ({ const Value t226630[] = {listed({Value(34.0), Value(82.0), Value(166.0)})}; call(f3_94685, undefined, t226630, uint32_t(1)); }), Value(false)}; invoke(t226628, NM(349), SITE(141624), t226629, uint32_t(5)); }); });
(void)({ const Value t226631 = P15_94684; ({ const Value t226632[] = {listed({listed({listed({Value((-0.17)), Value(2.29)}), listed({Value(0.17), Value(1.95)})})}), ({ const Value t226633[] = {listed({Value(206.0), Value(44.0), Value(42.0)})}; call(f3_94685, undefined, t226633, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(P15_94684, NM(302), SITE(141625))))))}; invoke(t226631, NM(210), SITE(141626), t226632, uint32_t(3)); }); });
}
} else {
if (less(u_94686, Value(0.75), 0)) {
{
(void)({ const Value t226634 = P15_94684; ({ const Value t226635[] = {Value((-0.42)), Value(1.86), Value(0.84), Value(0.4), ({ const Value t226636[] = {listed({Value(28.0), Value(82.0), Value(160.0)})}; call(f3_94685, undefined, t226636, uint32_t(1)); })}; invoke(t226634, NM(476), SITE(141627), t226635, uint32_t(5)); }); });
(void)({ const Value t226637 = P15_94684; ({ const Value t226638[] = {listed({listed({Value((-0.32)), Value(2.02)}), listed({Value(0.1), Value(2.02)}), listed({Value(0.1), Value(1.94)}), listed({Value(0.34), Value(2.06)}), listed({Value(0.1), Value(2.18)}), listed({Value(0.1), Value(2.1)}), listed({Value((-0.32)), Value(2.1)})}), ({ const Value t226639[] = {listed({Value(242.0), Value(242.0), Value(240.0)})}; call(f3_94685, undefined, t226639, uint32_t(1)); }), Value(false)}; invoke(t226637, NM(562), SITE(141628), t226638, uint32_t(3)); }); });
}
}
}
return undefined;
}
// greensign 126865
Value w15825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94877 = c[0]; Value q2_94878 = c[1]; Value T6_94879 = c[2]; 
Value P15_94880 = ({ const Value t227193[] = {K2_94877, T6_94879}; call(G.at11_4051, undefined, t227193, uint32_t(2)); }); Value f3_94881 = ({ const Value t227194[] = {K2_94877}; call(G.near6_3171, undefined, t227194, uint32_t(1)); }); Value W9_94882 = ({ const Value t227195[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_94881, undefined, t227195, uint32_t(1)); }); Value k_94883 = ({ const Value t227196[] = {get(q2_94878, NM(495), SITE(141973)), Value(3.0)}; call(G.mod2_3958, undefined, t227196, uint32_t(2)); }); const Value t227199 = listOf(({ Value t227198 = G.ROUTES_4065; element(t227198, ({ const Value t227197[] = {get(q2_94878, NM(495), SITE(141974)), Value(8.0)}; call(G.mod2_3958, undefined, t227197, uint32_t(2)); })); })); Value near1_94884 = element(t227199, 0.0); Value far1_94885 = element(t227199, 1.0); Value gap3_94886 = element(t227199, 2.0); double w_94887 = 4.6;
(void)({ const Value t227200 = P15_94880; ({ const Value t227201[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(5.4)})}), listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(5.4)})})}), ({ const Value t227202[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(f3_94881, undefined, t227202, uint32_t(1)); }), Value(Jmax(1.6, (0.14 * num(get(P15_94880, NM(302), SITE(141975))))))}; invoke(t227200, NM(210), SITE(141976), t227201, uint32_t(3)); }); });
(void)({ const Value t227203 = P15_94880; ({ const Value t227204[] = {Value(((-w_94887) / 2.0)), Value(2.7), Value(w_94887), Value(2.7), W9_94882}; invoke(t227203, NM(476), SITE(141977), t227204, uint32_t(5)); }); });
(void)({ const Value t227205 = P15_94880; ({ const Value t227206[] = {Value((((-w_94887) / 2.0) + 0.07)), Value(2.77), Value((w_94887 - 0.14)), Value(2.56), ({ const Value t227207 = K2_94877; ({ const Value t227208[] = {({ const Value t227209 = K2_94877; ({ const Value t227210[] = {({ const Value t227211 = get(K2_94877, NM(207), SITE(141978)); ({ const Value t227212[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; invoke(t227211, NM(193), SITE(141979), t227212, uint32_t(1)); }); }), listed({Value(30.0), Value(150.0), Value(96.0)}), Value((0.5 * num(({ const Value t227213[] = {K2_94877}; call(G.eve3_3904, undefined, t227213, uint32_t(1)); }))))}; invoke(t227209, NM(556), SITE(141980), t227210, uint32_t(3)); }); })}; invoke(t227207, NM(555), SITE(141981), t227208, uint32_t(1)); }); }), Value(false)}; invoke(t227205, NM(476), SITE(141982), t227206, uint32_t(6)); }); });
if (equal(k_94883, Value(2.0))) {
{
(void)({ const Value t227214 = P15_94880; ({ const Value t227215[] = {TX(13795), Value(0.0), Value(4.6), Value(0.46), W9_94882}; invoke(t227214, NM(39), SITE(141983), t227215, uint32_t(5)); }); });
(void)({ const Value t227216 = P15_94880; ({ const Value t227217[] = {TX(13796), Value(0.0), Value(3.9), Value(0.5), W9_94882}; invoke(t227216, NM(39), SITE(141984), t227217, uint32_t(5)); }); });
(void)({ const Value t227218 = listed({listed({TX(304), Value(0.0)}), listed({TX(13797), Value(1.0)}), listed({TX(13798), Value(2.0)})}); ({ const Value t227219[] = {Value(function(w15826, "", 1, {P15_94880, W9_94882, f3_94881}, 2))}; invoke(t227218, NM(21), SITE(141985), t227219, uint32_t(1)); }); });
}
} else {
{ double e_94890 = 0.0;
for (; (e_94890 < 2.0); (e_94890 = (e_94890 + 1.0))) {
{
const Value t227222 = listOf(({ Value t227221 = G.PLACES4_4064; element(t227221, (truthy(e_94890) ? far1_94885 : near1_94884)); })); Value jp_94891 = element(t227222, 0.0); Value en_94892 = element(t227222, 1.0); double y_94893 = (4.36 - (e_94890 * 1.24));
(void)({ const Value t227223 = P15_94880; ({ const Value t227224[] = {jp_94891, Value((-2.0)), Value(y_94893), Value(0.66), W9_94882, TX(13)}; invoke(t227223, NM(39), SITE(141986), t227224, uint32_t(6)); }); });
(void)({ const Value t227225 = P15_94880; ({ const Value t227226[] = {en_94892, Value((-2.0)), Value((y_94893 - 0.34)), Value(0.26), W9_94882, TX(13)}; invoke(t227225, NM(39), SITE(141987), t227226, uint32_t(6)); }); });
(void)({ const Value t227227 = P15_94880; ({ const Value t227228[] = {add(Value(({ double t227230 = (8.0 + double(i32((num(({ const Value t227229[] = {get(q2_94878, NM(495), SITE(141988)), Value(8.0)}; call(G.hash_268, undefined, t227229, uint32_t(2)); })) * 40.0)) | i32(0.0))); (t227230 + (e_94890 * num(gap3_94886))); })), TX(762)), Value(2.05), Value(y_94893), Value(0.54), W9_94882, TX(9)}; invoke(t227227, NM(39), SITE(141989), t227228, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// bearsign 126951
Value w15836(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94944 = c[0]; Value q2_94945 = c[1]; Value T6_94946 = c[2]; 
Value P15_94947 = ({ const Value t227380[] = {K2_94944, T6_94946}; call(G.at11_4051, undefined, t227380, uint32_t(2)); }); Value f3_94948 = ({ const Value t227381[] = {K2_94944}; call(G.near6_3171, undefined, t227381, uint32_t(1)); });
(void)({ const Value t227382[] = {K2_94944, P15_94947, Value(0.0), Value(2.5)}; call(G.mast3_4060, undefined, t227382, uint32_t(4)); });
(void)({ const Value t227383 = P15_94947; ({ const Value t227384[] = {Value((-0.65)), Value(1.2), Value(1.3), Value(1.4), ({ const Value t227385[] = {listed({Value(240.0), Value(200.0), Value(50.0)})}; call(f3_94948, undefined, t227385, uint32_t(1)); })}; invoke(t227383, NM(476), SITE(142060), t227384, uint32_t(5)); }); });
(void)({ const Value t227386 = P15_94947; ({ const Value t227387[] = {listed({listed({Value((-0.42)), Value(1.74)}), listed({Value((-0.4)), Value(2.2), Value(0.0), Value(2.24)}), listed({Value(0.4), Value(2.2), Value(0.42), Value(1.74)}), listed({Value(0.2), Value(1.6), Value(0.0), Value(1.62)}), listed({Value((-0.2)), Value(1.6), Value((-0.42)), Value(1.74)})}), ({ const Value t227388[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94948, undefined, t227388, uint32_t(1)); })}; invoke(t227386, NM(747), SITE(142061), t227387, uint32_t(2)); }); });
(void)({ const Value t227389 = P15_94947; ({ const Value t227390[] = {Value((-0.28)), Value(2.2), Value(0.1), ({ const Value t227391[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94948, undefined, t227391, uint32_t(1)); }), Value(false)}; invoke(t227389, NM(349), SITE(142062), t227390, uint32_t(5)); }); });
(void)({ const Value t227392 = P15_94947; ({ const Value t227393[] = {Value(0.28), Value(2.2), Value(0.1), ({ const Value t227394[] = {listed({Value(30.0), Value(28.0), Value(28.0)})}; call(f3_94948, undefined, t227394, uint32_t(1)); }), Value(false)}; invoke(t227392, NM(349), SITE(142063), t227393, uint32_t(5)); }); });
(void)({ const Value t227395 = P15_94947; ({ const Value t227396[] = {TX(13809), Value(0.0), Value(1.3), Value(0.22), ({ const Value t227397[] = {listed({Value(190.0), Value(40.0), Value(36.0)})}; call(f3_94948, undefined, t227397, uint32_t(1)); })}; invoke(t227395, NM(39), SITE(142064), t227396, uint32_t(5)); }); });
return undefined;
}
// yen 127288
Value f15870(Value q2_95142) { 
return Value(toStr(Value(Jround((num(q2_95142) * 100.0)))));
}
// function 127543
Value w15899(const Call& c) { (void)c;     Value i_95231 = c[0]; 
return get(i_95231, NM(103), SITE(142391));
}
// spot 128481
Value w15953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_95438 = c[0]; Value o_95439 = c[1]; Value t228470 = c[2]; if (t228470.undef()) t228470 = Value(0.0); Value u_95440 = t228470; Value H7_95441 = c[3]; 
if (truthy(({ const Value t228471 = get(self, NM(1746), SITE(142653)); !truthy(t228471) ? t228471 : Value((std::fabs(num(o_95439)) > G.PLAIN4_4138)); }))) {
{
Value v_95444 = ({ const Value t228472 = self; ({ const Value t228473[] = {s2_95438, o_95439}; invoke(t228472, NM(3376), SITE(142654), t228473, uint32_t(2)); }); }); Value p2_95445 = ({ const Value t228474 = self; ({ const Value t228475[] = {s2_95438, G.P11_4144}; invoke(t228474, NM(81), SITE(142655), t228475, uint32_t(2)); }); });
return listed({({ Value t228476 = get(p2_95445, NM(7), SITE(142656)); add(t228476, element(v_95444, 0.0)); }), add(({ const Value t228477 = H7_95441; !t228477.none() ? t228477 : get(p2_95445, NM(8), SITE(142657)); }), u_95440), ({ Value t228478 = get(p2_95445, NM(493), SITE(142658)); add(t228478, element(v_95444, 1.0)); })});
}
}
Value p_95442 = ({ const Value t228479 = self; ({ const Value t228480[] = {s2_95438, G.P11_4144}; invoke(t228479, NM(81), SITE(142659), t228480, uint32_t(2)); }); }); Value a2_95443 = get(p_95442, NM(60), SITE(142660));
return listed({({ Value t228481 = get(p_95442, NM(7), SITE(142661)); add(t228481, Value((std::cos(num(a2_95443)) * num(o_95439)))); }), add(({ const Value t228482 = H7_95441; !t228482.none() ? t228482 : get(p_95442, NM(8), SITE(142662)); }), u_95440), ({ Value t228483 = get(p_95442, NM(493), SITE(142663)); add(t228483, Value((std::sin(num(a2_95443)) * num(o_95439)))); })});
}
// e 130829
Value f16102(Value v_96143) { 
return listed({Value((num(element(v_96143, 0.0)) * 1.004)), Value((num(element(v_96143, 1.0)) - 0.02))});
}
// function 130859
Value w16107(const Call& c) { (void)c;   const Value W9_96175 = c.fn->held_()[0];  Value x_96183 = c[0]; Value o_96184 = c[1]; 
return ({ const Value t229533 = W9_96175; ({ const Value t229534[] = {o_96184}; invoke(t229533, NM(140), SITE(143411), t229534, uint32_t(1)); }); });
}
// bamboo 133497
Value w16317(const Call& c) { (void)c;   const Value K2_97441 = c.fn->held_()[0]; const Value bam_97446 = c.fn->held_()[1]; const Value a2_97442 = c.fn->held_()[2]; const Value b_97443 = c.fn->held_()[3]; const Value g_97444 = c.fn->held_()[4]; const Value S44_97447 = c.fn->held_()[5];  Value A3_97524 = c[0]; Value B14_97525 = c[1]; 
return f16304(A3_97524, B14_97525, 2.3, Value(function(w16318, "", 3, {K2_97441, bam_97446}, 2)), a2_97442, b_97443, g_97444, S44_97447);
}
// function 134013
Value w16353(const Call& c) { (void)c;   Box* X0_97754 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97760 = c[0]; 
return Value(({ Value t232752 = element(q2_97760, 1.0); less(t232752, X0_97754->v, 1); }));
}
// zone 134248
Value f16372(Value q2_97831, Value ZONES_97827) { 
return element(ZONES_97827, std::floor(Jmod((Jmod((num(q2_97831) / 64.0), 4.0) + 4.0), 4.0)));
}
// shine4 135133
Value w16400(const Call& c) { (void)c;     Value c2_97962 = c[0]; 
return ({ const Value t233234 = c2_97962; !truthy(t233234) ? t233234 : listed({Value(Jmin(1.0, (num(element(c2_97962, 0.0)) / 240.0))), Value(Jmin(1.0, (num(element(c2_97962, 1.0)) / 246.0))), Value(Jmin(1.0, (num(element(c2_97962, 2.0)) / 262.0)))}); });
}
// flat 135221
Value w16407(const Call& c) { (void)c;   const Value L5_97968 = c.fn->held_()[0]; const Value a2_97971 = c.fn->held_()[1]; const Value sc_97967 = c.fn->held_()[2]; const Value out10_97970 = c.fn->held_()[3]; const Value at19_97969 = c.fn->held_()[4];  Value s0_97984 = c[0]; Value s1_97985 = c[1]; Value o0_97986 = c[2]; Value o1_97987 = c[3]; Value c2_97988 = c[4]; Value t233248 = c[5]; if (t233248.undef()) t233248 = Value(0.03); Value h4_97989 = t233248; Value t233249 = c[6]; if (t233249.undef()) t233249 = Value(3.0); Value k_97990 = t233249; Value t233250 = c[7]; if (t233250.undef()) t233250 = o0_97986; Value o2_97991 = t233250; Value t233251 = c[8]; if (t233251.undef()) t233251 = o1_97987; Value o3_97992 = t233251; 
return ({ const Value t233252 = L5_97968; ({ const Value t233253[] = {f16404(s0_97984, o0_97986, h4_97989, sc_97967, out10_97970, at19_97969), f16404(s0_97984, o1_97987, h4_97989, sc_97967, out10_97970, at19_97969), f16404(s1_97985, o3_97992, h4_97989, sc_97967, out10_97970, at19_97969), f16404(s1_97985, o2_97991, h4_97989, sc_97967, out10_97970, at19_97969), c2_97988, k_97990}; invoke(t233252, NM(1749), SITE(145379), t233253, uint32_t(6)); }); });
}
// at19 136507
Value f16611(Value p_99048, Value o2_99049, Value y_99050, Value pt_99038) { 
return ({ const Value t234984[] = {p_99048, o2_99049, Value((num(y_99050) - num(get(p_99048, NM(542), SITE(146450)))))}; call(pt_99038, undefined, t234984, uint32_t(3)); });
}
Value w16611(const Call& c) { (void)c; const Value pt_99038 = c.fn->held_()[0]; return Value(f16611(c[0], c[1], c[2], pt_99038)); }
// free 136737
Value w16686(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_99374 = c.fn->held_()[0];   
return ({ const Value t235356 = get(self, NM(522), SITE(146733)); ({ const Value t235357[] = {t_99374}; invoke(t235356, NM(1135), SITE(146734), t235357, uint32_t(1)); }); });
}
// function 136908
Value w16704(const Call& c) { (void)c;     Value a2_99465 = c[0]; Value b_99466 = c[1]; 
return Value(({ const double t235562 = ({ Value t235560 = get(b_99466, NM(542), SITE(146965)); (num(t235560) - num(get(a2_99465, NM(542), SITE(146966)))); }); truthy(t235562) ? t235562 : ({ Value t235561 = get(b_99466, NM(997), SITE(146967)); (num(t235561) - num(get(a2_99465, NM(997), SITE(146968)))); }); }));
}
// clamp12 138511
Value w16805(const Call& c) { (void)c;     Value x_99813 = c[0]; Value t236073 = c[1]; if (t236073.undef()) t236073 = Value(0.0); Value a2_99814 = t236073; Value t236074 = c[2]; if (t236074.undef()) t236074 = Value(1.0); Value b_99815 = t236074; 
return (less(x_99813, a2_99814, 0) ? a2_99814 : (less(x_99813, b_99815, 1) ? b_99815 : x_99813));
}
// function 140552
Value w16877(const Call& c) { (void)c;   const Value X_100093 = c.fn->held_()[0];  Value K2_100094 = c[0]; 
return f3814(K2_100094, X_100093, 880.0);
}
// function 140821
Value w16896(const Call& c) { (void)c;     Value __100145 = c[0]; Value i_100146 = c[1]; 
return Value((num(i_100146) * 10.0));
}
// at19 141515
Value f16995(Value p_100748, Value o_100749, Value h4_100750, Value oy_100698) { Globals& G = *now_; 
Value v_100751 = ({ const Value t238468[] = {p_100748, o_100749}; call(G.lay3_4147, undefined, t238468, uint32_t(2)); });
return listed({({ Value t238469 = get(p_100748, NM(7), SITE(149263)); add(t238469, element(v_100751, 0.0)); }), Value((num(h4_100750) - num(oy_100698))), ({ Value t238470 = get(p_100748, NM(493), SITE(149264)); add(t238470, element(v_100751, 1.0)); })});
}
Value w16995(const Call& c) { (void)c; const Value oy_100698 = c.fn->held_()[0]; return Value(f16995(c[0], c[1], c[2], oy_100698)); }
// growing 141935
Value w17072(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_101053 = c[0]; 
if ((!truthy(({ const Value t238829 = self; ({ const Value t238830[] = {Value((2.0 * num(k_101053)))}; invoke(t238829, NM(1792), SITE(149651), t238830, uint32_t(1)); }); })) && !truthy(({ const Value t238831 = self; ({ const Value t238832[] = {Value(((2.0 * num(k_101053)) + 1.0))}; invoke(t238831, NM(1792), SITE(149652), t238832, uint32_t(1)); }); })))) {
return ({ const Value t238833 = self; ({ const Value t238834[] = {k_101053}; invoke(t238833, NM(3498), SITE(149653), t238834, uint32_t(1)); }); });
}
Value g_101054 = get(self, NM(3499), SITE(149654));
if ((!truthy(g_101054) || !equal(get(g_101054, NM(152), SITE(149655)), k_101053))) {
{
Value out10_101055 = ({ const Value t238835 = self; ({ const Value t238836[] = {k_101053}; invoke(t238835, NM(1558), SITE(149656), t238836, uint32_t(1)); }); });
(void)({ const Value t238837 = self; ({ const Value t238838[] = {out10_101055, Value((num(k_101053) * G.WOOD7_4683))}; invoke(t238837, NM(3495), SITE(149657), t238838, uint32_t(2)); }); });
(void)({ const Value t238839 = made(SHAPE(2323), {k_101053, out10_101055}); set(self, NM(3499), t238839, SITE(149658)); t238839; });
return null;
}
}
(void)({ const Value t238840 = null; set(self, NM(3499), t238840, SITE(149659)); t238840; });
(void)({ const Value t238841 = self; ({ const Value t238842[] = {get(g_101054, NM(143), SITE(149660)), Value(((num(k_101053) * G.WOOD7_4683) + 100.0))}; invoke(t238841, NM(3495), SITE(149661), t238842, uint32_t(2)); }); });
return ({ const Value t238843 = self; ({ const Value t238844[] = {get(g_101054, NM(143), SITE(149662))}; invoke(t238843, NM(3496), SITE(149663), t238844, uint32_t(1)); }); });
}
// back 142109
Value w17101(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101237 = c[0]; Value m3_101238 = c[1]; 
return ({ Obj* t239195 = object(3); copyInto(t239195, p_101237); t239195->put(NM(7), Value(({ Value t239196 = get(p_101237, NM(7), SITE(149898)); (num(t239196) - (num(get(p_101237, NM(126), SITE(149899))) * num(m3_101238))); }))); t239195->put(NM(493), ({ Value t239197 = get(p_101237, NM(493), SITE(149900)); add(t239197, Value((num(get(p_101237, NM(186), SITE(149901))) * num(m3_101238)))); })); Value{t239195}; });
}
// S44 142163
Value f17122(double h0_101313, double h1_101314, Value col_101315, double off3_101316, double off1_101317, Value L5_101245, Value A3_101310, Value B14_101311, Value C7_101254, Value at19_101246, Value o_101287, Value side8_101266, Box* gb_101282, Value g_101280, Box* ga_101281, Value to2_101283) { if (missing(off3_101316)) off3_101316 = 0.0; if (missing(off1_101317)) off1_101317 = off3_101316; 
return ({ const Value t239381 = L5_101245; ({ const Value t239382[] = {f17119(A3_101310, off3_101316, Value(h0_101313), C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17119(B14_101311, off3_101316, Value(h0_101313), C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17119(B14_101311, off1_101317, Value(h1_101314), C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), f17119(A3_101310, off1_101317, Value(h1_101314), C7_101254, at19_101246, o_101287, side8_101266, gb_101282, g_101280, ga_101281, to2_101283), col_101315, Value(3.0)}; invoke(t239381, NM(1749), SITE(150058), t239382, uint32_t(6)); }); });
}
// function 142455
Value w17163(const Call& c) { Globals& G = *now_; (void)c;   Box* X_101650 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_101659 = c[0]; 
return Value(({ double t239941 = std::fabs(({ Value t239940 = get(e_101659, NM(103), SITE(150562)); (num(t239940) - num(X_101650->v)); })); less(Value(t239941), add(get(G.STOP_1480, NM(123), SITE(150563)), Value(40.0)), 0); }));
}
// drive 143440
Value w17266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_102344 = c[0]; Value a2_102345 = c[1]; Value dt_102346 = c[2]; 
(void)({ const Value t241596 = s2_102344; set(self, NM(81), t241596, SITE(152498)); t241596; });
(void)({ const Value t241597 = a2_102345; set(self, NM(474), t241597, SITE(152499)); t241597; });
Value F6_102347 = get(self, NM(3523), SITE(152500));
if (!truthy(F6_102347)) {
return undefined;
}
double k_102348 = Jmin(1.0, (num(dt_102346) / 25.0)); double k4_102349 = Jmin(1.0, (num(dt_102346) / 4.0)); double vz_102350 = (num(({ const Value t241601 = ({ Value t241599; t241599 = ({ const Value t241600 = get(self, NM(1369), SITE(152501)); if (t241600.none()) goto L241598; element(t241600, 1.0); }); L241598: t241599; }); truthy(t241601) ? t241601 : Value(0.0); })) * num(dt_102346));
for (Walk t241602(F6_102347); t241602.next();) { const Value t241603 = listOf(t241602.now()); Value id_102351 = element(t241603, 0.0); Value e_102352 = element(t241603, 1.0);
{
(void)({ const Value t241604 = e_102352; const Value t241606 = get(t241604, NM(124), SITE(152502)); const Value t241607 = add(t241606, Value(({ double t241608 = (num(s2_102344) - num(get(e_102352, NM(103), SITE(152503)))); (t241608 / num(get(e_102352, NM(527), SITE(152504)))); }))); set(t241604, NM(124), t241607, SITE(152505)); t241607; });
{
double v_102353 = (num(dt_102346) / (truthy(({ const Value t241609[] = {e_102352}; call(G.great2_4728, undefined, t241609, uint32_t(1)); })) ? 60.0 : 14.0));
(void)({ const Value t241610 = e_102352; const Value t241612 = get(t241610, NM(1083), SITE(152506)); const Value t241613 = add(t241612, Value(Jmax((-v_102353), Jmin(v_102353, ({ Value t241615 = ({ const Value t241614[] = {get(e_102352, NM(124), SITE(152507))}; call(G.lifeOf_4729, undefined, t241614, uint32_t(1)); }); (num(t241615) - num(get(e_102352, NM(1083), SITE(152508)))); }))))); set(t241610, NM(1083), t241613, SITE(152509)); t241613; });
}
(void)({ const Value t241616 = self; ({ const Value t241617[] = {e_102352, Value((num(s2_102344) - num(get(e_102352, NM(103), SITE(152510))))), dt_102346, a2_102345}; invoke(t241616, NM(2729), SITE(152511), t241617, uint32_t(4)); }); });
if (truthy(vz_102350)) {
{
(void)({ const Value t241618 = self; ({ const Value t241619[] = {e_102352, Value(vz_102350), Value(0.0), a2_102345}; invoke(t241618, NM(2729), SITE(152512), t241619, uint32_t(4)); }); });
(void)({ const Value t241620 = s2_102344; set(e_102352, NM(103), t241620, SITE(152513)); t241620; });
}
}
(void)({ const Value t241621 = e_102352; const Value t241623 = get(t241621, NM(1502), SITE(152514)); const Value t241624 = add(t241623, Value((num(get(e_102352, NM(1134), SITE(152515))) * k_102348))); set(t241621, NM(1502), t241624, SITE(152516)); t241624; });
(void)({ const Value t241625 = e_102352; const Value t241627 = get(t241625, NM(1134), SITE(152517)); const double t241628 = (num(t241627) - (num(get(e_102352, NM(1134), SITE(152518))) * k_102348)); set(t241625, NM(1134), Value(t241628), SITE(152519)); t241628; });
(void)({ const Value t241629 = e_102352; const Value t241631 = get(t241629, NM(493), SITE(152520)); const Value t241632 = add(t241631, Value((num(get(e_102352, NM(158), SITE(152521))) * k_102348))); set(t241629, NM(493), t241632, SITE(152522)); t241632; });
(void)({ const Value t241633 = e_102352; const Value t241635 = get(t241633, NM(158), SITE(152523)); const double t241636 = (num(t241635) - (num(get(e_102352, NM(158), SITE(152524))) * k_102348)); set(t241633, NM(158), Value(t241636), SITE(152525)); t241636; });
(void)({ const Value t241637 = e_102352; const Value t241639 = get(t241637, NM(4), SITE(152526)); const Value t241640 = add(t241639, Value((({ Value t241641 = get(e_102352, NM(3537), SITE(152527)); (num(t241641) - num(get(e_102352, NM(4), SITE(152528)))); }) * k4_102349))); set(t241637, NM(4), t241640, SITE(152529)); t241640; });
(void)({ const Value t241642 = e_102352; const Value t241644 = get(t241642, NM(140), SITE(152530)); const Value t241645 = add(t241644, Value((({ Value t241646 = get(e_102352, NM(3212), SITE(152531)); (num(t241646) - num(get(e_102352, NM(140), SITE(152532)))); }) * k4_102349))); set(t241642, NM(140), t241645, SITE(152533)); t241645; });
(void)({ const Value t241647 = e_102352; const Value t241649 = get(t241647, NM(1297), SITE(152534)); const Value t241650 = add(t241649, Value((({ Value t241651 = get(e_102352, NM(3538), SITE(152535)); (num(t241651) - num(get(e_102352, NM(1297), SITE(152536)))); }) * k4_102349))); set(t241647, NM(1297), t241650, SITE(152537)); t241650; });
{
double v_102354 = (num(dt_102346) * num((truthy(({ const Value t241652[] = {e_102352}; call(G.great2_4728, undefined, t241652, uint32_t(1)); })) ? get(e_102352, NM(681), SITE(152538)) : Value(0.1))));
(void)({ const Value t241653 = e_102352; const Value t241655 = get(t241653, NM(171), SITE(152539)); const Value t241656 = add(t241655, Value(Jmax((-v_102354), Jmin(v_102354, ({ Value t241657 = get(e_102352, NM(220), SITE(152540)); (num(t241657) - num(get(e_102352, NM(171), SITE(152541)))); }))))); set(t241653, NM(171), t241656, SITE(152542)); t241656; });
}
if (truthy(({ const Value t241663 = get(e_102352, NM(2063), SITE(152543)); !truthy(t241663) ? t241663 : Value(less(({ const Value t241658 = e_102352; const Value t241660 = get(t241658, NM(302), SITE(152544)); const Value t241661 = add(t241660, Value((num(dt_102346) / num((truthy(({ const Value t241662[] = {e_102352}; call(G.great2_4728, undefined, t241662, uint32_t(1)); })) ? get(e_102352, NM(1996), SITE(152545)) : Value(1.8)))))); set(t241658, NM(302), t241661, SITE(152546)); t241661; }), Value(1.0), 3)); }))) {
{
(void)({ const Value t241664 = get(e_102352, NM(2063), SITE(152547)); set(e_102352, NM(174), t241664, SITE(152548)); t241664; });
(void)({ const Value t241665 = get(e_102352, NM(2420), SITE(152549)); set(e_102352, NM(495), t241665, SITE(152550)); t241665; });
(void)({ const Value t241666 = get(e_102352, NM(3535), SITE(152551)); set(e_102352, NM(2063), t241666, SITE(152552)); t241666; });
(void)({ const Value t241667 = get(e_102352, NM(3536), SITE(152553)); set(e_102352, NM(2420), t241667, SITE(152554)); t241667; });
(void)({ const Value t241668 = null; set(e_102352, NM(3535), t241668, SITE(152555)); t241668; });
(void)({ const double t241669 = 0.0; set(e_102352, NM(3536), Value(t241669), SITE(152556)); t241669; });
(void)({ const double t241670 = 0.0; set(e_102352, NM(302), Value(t241670), SITE(152557)); t241670; });
}
}
if (((!truthy(get(e_102352, NM(220), SITE(152558))) && less(get(e_102352, NM(171), SITE(152559)), Value(0.004), 0)) || (less(get(e_102352, NM(124), SITE(152560)), Value(1.02), 1) && less(get(e_102352, NM(1083), SITE(152561)), Value(0.01), 0)))) {
(void)({ const Value t241671 = F6_102347; ({ const Value t241672[] = {id_102351}; invoke(t241671, NM(115), SITE(152562), t241672, uint32_t(1)); }); });
}
}
}
return undefined;
}
// function 143547
Value w17273(const Call& c) { (void)c;     Value p2_102400 = c[0]; Value q3_102401 = c[1]; 
return Value(({ Value t241854 = get(p2_102400, NM(126), SITE(152758)); (num(t241854) - num(get(q3_102401, NM(126), SITE(152759)))); }));
}
// function 143625
Value w17286(const Call& c) { (void)c;     Value n3_102447 = c[0]; 
return Value(double(i32(num(n3_102447)) | i32(0.0)));
}
// one 145719
Value w17443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t243050 = listOf(c[0]); Value what_103000 = element(t243050, 0.0); Value a2_103001 = element(t243050, 1.0); Value b_103002 = element(t243050, 2.0); Value c2_103003 = element(t243050, 3.0); Value d_103004 = element(t243050, 4.0); Value e_103005 = element(t243050, 5.0); Value f3_103006 = element(t243050, 6.0); 
const Value t243051 = self; needObject(t243051); Value gl_103007 = get(t243051, NM(522), SITE(153762)); Value o_103008 = get(t243051, NM(171), SITE(153763));
{ const Value t243052 = what_103000; int t243053 = -1; if (t243053 < 0 && equal(t243052, TX(266))) t243053 = 0; if (t243053 < 0 && equal(t243052, TX(13936))) t243053 = 1; if (t243053 < 0 && equal(t243052, TX(530))) t243053 = 2; if (t243053 < 0 && equal(t243052, TX(13937))) t243053 = 3; if (t243053 < 0 && equal(t243052, TX(5044))) t243053 = 4; if (t243053 < 0 && equal(t243052, TX(4126))) t243053 = 5; if (t243053 < 0 && equal(t243052, TX(13938))) t243053 = 6; if (t243053 < 0 && equal(t243052, TX(1718))) t243053 = 7; if (t243053 < 0 && equal(t243052, TX(13939))) t243053 = 8; if (t243053 < 0 && equal(t243052, TX(2743))) t243053 = 9; if (t243053 < 0 && equal(t243052, TX(13940))) t243053 = 10; if (t243053 < 0 && equal(t243052, TX(13942))) t243053 = 11; if (t243053 < 0 && equal(t243052, TX(13944))) t243053 = 12; if (t243053 < 0 && equal(t243052, TX(5330))) t243053 = 13; if (t243053 < 0 && equal(t243052, TX(27))) t243053 = 14; if (t243053 < 0 && equal(t243052, TX(13945))) t243053 = 15; if (t243053 < 0 && equal(t243052, TX(13943))) t243053 = 16; switch (t243053) {
case 0: {
(void)({ const Value t243054 = o_103008; ({ const Value t243055[] = {a2_103001, ({ const Value t243056 = gl_103007; ({ const Value t243057[] = {b_103002, c2_103003}; invoke(t243056, NM(1889), SITE(153764), t243057, uint32_t(2)); }); })}; invoke(t243054, NM(76), SITE(153765), t243055, uint32_t(2)); }); });
return get(c2_103003, NM(3419), SITE(153766));
}
case 1: {
(void)({ const Value t243058 = o_103008; ({ const Value t243059[] = {a2_103001, ({ const Value t243060 = gl_103007; ({ const Value t243061[] = {b_103002, c2_103003, d_103004}; invoke(t243060, NM(1434), SITE(153767), t243061, uint32_t(3)); }); })}; invoke(t243058, NM(76), SITE(153768), t243059, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t243062 = gl_103007; ({ const Value t243063[] = {({ const Value t243064 = o_103008; ({ const Value t243065[] = {a2_103001}; invoke(t243064, NM(75), SITE(153769), t243065, uint32_t(1)); }); }), b_103002, c2_103003, d_103004, e_103005, f3_103006}; invoke(t243062, NM(3246), SITE(153770), t243063, uint32_t(6)); }); });
return get(b_103002, NM(3419), SITE(153771));
}
case 3: {
(void)({ const Value t243066 = gl_103007; ({ const Value t243067[] = {({ const Value t243068 = o_103008; ({ const Value t243069[] = {a2_103001}; invoke(t243068, NM(75), SITE(153772), t243069, uint32_t(1)); }); })}; invoke(t243066, NM(3386), SITE(153773), t243067, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t243070 = get(self, NM(1764), SITE(153774)); ({ const Value t243071[] = {listed({({ const Value t243072 = global(NM(218), SITE(153775)); invoke(t243072, NM(219), SITE(153776), nullptr, uint32_t(0)); }), what_103000, ({ const Value t243073 = o_103008; ({ const Value t243074[] = {a2_103001}; invoke(t243073, NM(75), SITE(153777), t243074, uint32_t(1)); }); })})}; invoke(t243070, NM(2), SITE(153778), t243071, uint32_t(1)); }); });
(void)({ const Value t243075 = o_103008; ({ const Value t243076[] = {a2_103001}; invoke(t243075, NM(115), SITE(153779), t243076, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t243077 = a2_103001; set(self, NM(2852), t243077, SITE(153780)); t243077; });
return Value(0.0);
}
case 7: {
(void)({ Value t243079; t243079 = ({ const Value t243080 = get(self, NM(602), SITE(153781)); if (t243080.none()) goto L243078; ({ const Value t243081[] = {a2_103001, b_103002}; invoke(t243080, NM(2254), SITE(153782), t243081, uint32_t(2)); }); }); L243078: t243079; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t243082 = get(self, NM(602), SITE(153783)); !truthy(t243082) ? t243082 : Value(equal(a2_103001, get(get(self, NM(602), SITE(153784)), NM(2967), SITE(153785)))); }))) {
(void)({ Value t243085 = get(self, NM(602), SITE(153788)); ({ const double t243084 = Jmax(num(({ const Value t243083 = get(get(self, NM(602), SITE(153786)), NM(2853), SITE(153787)); truthy(t243083) ? t243083 : Value(0.0); })), num(b_103002)); set(t243085, NM(2853), Value(t243084), SITE(153789)); t243084; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_103009 = ({ const Value t243086 = get(self, NM(1508), SITE(153790)); ({ const Value t243087[] = {a2_103001}; invoke(t243086, NM(75), SITE(153791), t243087, uint32_t(1)); }); });
if (truthy(q2_103009)) {
(void)({ const Value t243091 = ({ const Value t243089 = ({ const Value t243088 = b_103002; truthy(t243088) ? t243088 : Value(array()); }); ({ const Value t243090[] = {Value(function(w17444, "", 1, {o_103008}, 2))}; invoke(t243089, NM(16), SITE(153792), t243090, uint32_t(1)); }); }); set(q2_103009, NM(798), t243091, SITE(153793)); t243091; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t243092 = global(NM(2498), SITE(153794)); ({ const Value t243093[] = {TX(13924), a2_103001}; invoke(t243092, NM(32), SITE(153795), t243093, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_103001, get(self, NM(1973), SITE(153796)))) {
(void)({ const Value t243094 = element(self, b_103002); ({ const Value t243095[] = {c2_103003, ({ Obj* t243096 = object(8); copyInto(t243096, d_103004); t243096->put(NM(152), c2_103003); t243096->put(NM(104), ({ const Value t243097 = o_103008; ({ const Value t243098[] = {get(d_103004, NM(104), SITE(153797))}; invoke(t243097, NM(75), SITE(153798), t243098, uint32_t(1)); }); })); t243096->put(NM(695), ({ const Value t243099 = o_103008; ({ const Value t243100[] = {get(d_103004, NM(695), SITE(153799))}; invoke(t243099, NM(75), SITE(153800), t243100, uint32_t(1)); }); })); t243096->put(NM(2621), ({ const Value t243101 = o_103008; ({ const Value t243102[] = {get(d_103004, NM(2621), SITE(153801))}; invoke(t243101, NM(75), SITE(153802), t243102, uint32_t(1)); }); })); t243096->put(NM(552), ({ const Value t243103 = o_103008; ({ const Value t243104[] = {get(d_103004, NM(552), SITE(153803))}; invoke(t243103, NM(75), SITE(153804), t243104, uint32_t(1)); }); })); t243096->put(NM(1813), ({ const Value t243105 = o_103008; ({ const Value t243106[] = {get(d_103004, NM(1813), SITE(153805))}; invoke(t243105, NM(75), SITE(153806), t243106, uint32_t(1)); }); })); t243096->put(NM(663), ({ const Value t243112 = ({ Value t243108; t243108 = ({ const Value t243111 = ({ const Value t243109 = element(self, b_103002); ({ const Value t243110[] = {c2_103003}; invoke(t243109, NM(75), SITE(153807), t243110, uint32_t(1)); }); }); if (t243111.none()) goto L243107; get(t243111, NM(1390), SITE(153808)); }); L243107: t243108; }); truthy(t243112) ? t243112 : Value(array()); })); Value{t243096}; })}; invoke(t243094, NM(76), SITE(153809), t243095, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_103013 = ({ const bool t243115 = equal(a2_103001, get(self, NM(1973), SITE(153810))); !t243115 ? Value(t243115) : ({ const Value t243113 = element(self, b_103002); ({ const Value t243114[] = {c2_103003}; invoke(t243113, NM(75), SITE(153811), t243114, uint32_t(1)); }); }); });
if (truthy(({ const Value t243122 = ({ const Value t243116 = q2_103013; !truthy(t243116) ? t243116 : Value(equal(b_103002, TX(4835))); }); !truthy(t243122) ? t243122 : Value(({ Value t243121 = get(q2_103013, NM(103), SITE(153812)); less(t243121, add(({ const Value t243120 = ({ Value t243118; t243118 = ({ const Value t243119 = get(self, NM(1286), SITE(153813)); if (t243119.none()) goto L243117; get(t243119, NM(103), SITE(153814)); }); L243117: t243118; }); truthy(t243120) ? t243120 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t243123 = true; set(q2_103013, NM(456), Value(t243123), SITE(153815)); t243123; });
} else {
if (truthy(q2_103013)) {
(void)({ const Value t243124 = element(self, b_103002); ({ const Value t243125[] = {c2_103003}; invoke(t243124, NM(115), SITE(153816), t243125, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_103014 = ({ const bool t243128 = equal(a2_103001, get(self, NM(1973), SITE(153817))); !t243128 ? Value(t243128) : ({ const Value t243126 = get(self, NM(450), SITE(153818)); ({ const Value t243127[] = {b_103002}; invoke(t243126, NM(75), SITE(153819), t243127, uint32_t(1)); }); }); });
if (truthy(q2_103014)) {
{
(void)({ const Value t243131 = ({ const Value t243129 = o_103008; ({ const Value t243130[] = {c2_103003}; invoke(t243129, NM(75), SITE(153820), t243130, uint32_t(1)); }); }); set(q2_103014, NM(1049), t243131, SITE(153821)); t243131; });
(void)({ const Value t243134 = ({ const Value t243132 = o_103008; ({ const Value t243133[] = {d_103004}; invoke(t243132, NM(75), SITE(153822), t243133, uint32_t(1)); }); }); set(q2_103014, NM(3567), t243134, SITE(153823)); t243134; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_103015 = ({ const bool t243137 = equal(a2_103001, get(self, NM(1973), SITE(153824))); !t243137 ? Value(t243137) : ({ const Value t243135 = get(self, NM(450), SITE(153825)); ({ const Value t243136[] = {b_103002}; invoke(t243135, NM(75), SITE(153826), t243136, uint32_t(1)); }); }); });
if (truthy(q2_103015)) {
{
(void)({ const Value t243140 = ({ const Value t243138 = o_103008; ({ const Value t243139[] = {c2_103003}; invoke(t243138, NM(75), SITE(153827), t243139, uint32_t(1)); }); }); set(q2_103015, NM(54), t243140, SITE(153828)); t243140; });
(void)({ const Value t243143 = ({ const Value t243141 = o_103008; ({ const Value t243142[] = {d_103004}; invoke(t243141, NM(75), SITE(153829), t243142, uint32_t(1)); }); }); set(q2_103015, NM(3568), t243143, SITE(153830)); t243143; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_103016 = ({ const bool t243146 = equal(a2_103001, get(self, NM(1973), SITE(153831))); !t243146 ? Value(t243146) : ({ const Value t243144 = element(self, b_103002); ({ const Value t243145[] = {c2_103003}; invoke(t243144, NM(75), SITE(153832), t243145, uint32_t(1)); }); }); });
if (truthy(q2_103016)) {
(void)({ Value t243164 = get(q2_103016, NM(663), SITE(153850)); ({ const Value t243163 = (truthy(({ Value t243161; t243161 = ({ const Value t243162 = e_103005; if (t243162.none()) goto L243160; get(t243162, NM(1015), SITE(153849)); }); L243160: t243161; })) ? e_103005 : ({ const Value t243159 = e_103005; !truthy(t243159) ? t243159 : ({ Obj* t243147 = object(10); t243147->put(NM(302), ({ const Value t243148 = o_103008; ({ const Value t243149[] = {get(e_103005, NM(302), SITE(153833))}; invoke(t243148, NM(75), SITE(153834), t243149, uint32_t(1)); }); })); t243147->put(NM(713), ({ const Value t243150 = o_103008; ({ const Value t243151[] = {get(e_103005, NM(713), SITE(153835))}; invoke(t243150, NM(75), SITE(153836), t243151, uint32_t(1)); }); })); t243147->put(NM(234), ({ const Value t243152 = o_103008; ({ const Value t243153[] = {get(e_103005, NM(234), SITE(153837))}; invoke(t243152, NM(75), SITE(153838), t243153, uint32_t(1)); }); })); t243147->put(NM(174), ({ const Value t243154 = o_103008; ({ const Value t243155[] = {get(e_103005, NM(174), SITE(153839))}; invoke(t243154, NM(75), SITE(153840), t243155, uint32_t(1)); }); })); t243147->put(NM(226), ({ const Value t243156 = get(e_103005, NM(226), SITE(153841)); truthy(t243156) ? t243156 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_103005, NM(3512), SITE(153842))) ? TX(13950) : TX(603))); t243147->put(k_, ({ const Value t243157 = o_103008; ({ const Value t243158[] = {get(e_103005, NM(568), SITE(153843))}; invoke(t243157, NM(75), SITE(153844), t243158, uint32_t(1)); }); })); } t243147->put(NM(477), get(e_103005, NM(477), SITE(153845))); t243147->put(NM(66), get(e_103005, NM(66), SITE(153846))); t243147->put(NM(1821), get(e_103005, NM(1821), SITE(153847))); t243147->put(NM(1887), get(e_103005, NM(1887), SITE(153848))); Value{t243147}; }); })); put(t243164, d_103004, t243163); t243163; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_103001, get(self, NM(1973), SITE(153851)))) {
{
Value q2_103017 = c2_103003; Value m3_103018 = (truthy(get(q2_103017, NM(1185), SITE(153868))) ? ({ const Value t243165 = o_103008; ({ const Value t243166[] = {get(q2_103017, NM(302), SITE(153852))}; invoke(t243165, NM(75), SITE(153853), t243166, uint32_t(1)); }); }) : ({ const Value t243167 = gl_103007; ({ const Value t243168[] = {TX(2617), ({ const Value t243169[] = {listed({get(q2_103017, NM(321), SITE(153854)), get(q2_103017, NM(368), SITE(153855)), Value(0.0), Value(0.0), Value(1.0), get(q2_103017, NM(322), SITE(153856)), get(q2_103017, NM(368), SITE(153857)), Value(0.0), Value(1.0), Value(1.0), get(q2_103017, NM(322), SITE(153858)), get(q2_103017, NM(369), SITE(153859)), Value(0.0), Value(1.0), Value(0.0), get(q2_103017, NM(321), SITE(153860)), get(q2_103017, NM(368), SITE(153861)), Value(0.0), Value(0.0), Value(1.0), get(q2_103017, NM(322), SITE(153862)), get(q2_103017, NM(369), SITE(153863)), Value(0.0), Value(1.0), Value(0.0), get(q2_103017, NM(321), SITE(153864)), get(q2_103017, NM(369), SITE(153865)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(205), SITE(153866)), t243169, uint32_t(1)); })}; invoke(t243167, NM(1889), SITE(153867), t243168, uint32_t(2)); }); }));
Value was_103019 = ({ const Value t243170 = get(self, NM(57), SITE(153869)); ({ const Value t243171[] = {b_103002}; invoke(t243170, NM(75), SITE(153870), t243171, uint32_t(1)); }); });
if (truthy(({ const Value t243172 = was_103019; !truthy(t243172) ? t243172 : Value(!truthy(get(was_103019, NM(1185), SITE(153871)))); }))) {
(void)({ const Value t243173 = gl_103007; ({ const Value t243174[] = {get(was_103019, NM(302), SITE(153872))}; invoke(t243173, NM(735), SITE(153873), t243174, uint32_t(1)); }); });
}
(void)({ const Value t243175 = get(self, NM(57), SITE(153874)); ({ const Value t243176[] = {b_103002, ({ Obj* t243177 = object(4); copyInto(t243177, q2_103017); t243177->put(NM(174), ({ const Value t243178 = o_103008; ({ const Value t243179[] = {get(q2_103017, NM(174), SITE(153875))}; invoke(t243178, NM(75), SITE(153876), t243179, uint32_t(1)); }); })); t243177->put(NM(713), ({ const Value t243180 = o_103008; ({ const Value t243181[] = {get(q2_103017, NM(713), SITE(153877))}; invoke(t243180, NM(75), SITE(153878), t243181, uint32_t(1)); }); })); t243177->put(NM(302), m3_103018); Value{t243177}; })}; invoke(t243175, NM(76), SITE(153879), t243176, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// quad2 146398
Value f17524(Value a2_103433, Value b_103434, Value c2_103435, Value d_103436, Value col_103437, double k_103438, Box* n3_103431, Value v_103430) { 
if (({ Value t244052 = add(n3_103431->v, Value(54.0)); less(t244052, lengthOf(v_103430, SITE(154576)), 1); })) {
return undefined;
}
for (Walk t244053(listed({a2_103433, b_103434, c2_103435, a2_103433, c2_103435, d_103436})); t244053.next();) { Value p_103439 = t244053.now();
{
(void)({ double t244056 = ({ const double t244054 = num(n3_103431->v); n3_103431->v = Value((t244054 + 1.0)); t244054; }); ({ const Value t244055 = element(p_103439, 0.0); put(v_103430, Value(t244056), t244055); t244055; }); });
(void)({ double t244059 = ({ const double t244057 = num(n3_103431->v); n3_103431->v = Value((t244057 + 1.0)); t244057; }); ({ const Value t244058 = element(p_103439, 1.0); put(v_103430, Value(t244059), t244058); t244058; }); });
(void)({ double t244062 = ({ const double t244060 = num(n3_103431->v); n3_103431->v = Value((t244060 + 1.0)); t244060; }); ({ const Value t244061 = element(p_103439, 2.0); put(v_103430, Value(t244062), t244061); t244061; }); });
(void)({ const double t244064 = 0.0; put(v_103430, Value(({ const double t244063 = num(n3_103431->v); n3_103431->v = Value((t244063 + 1.0)); t244063; })), Value(t244064)); t244064; });
(void)({ const double t244066 = 0.0; put(v_103430, Value(({ const double t244065 = num(n3_103431->v); n3_103431->v = Value((t244065 + 1.0)); t244065; })), Value(t244066)); t244066; });
(void)({ double t244069 = ({ const double t244067 = num(n3_103431->v); n3_103431->v = Value((t244067 + 1.0)); t244067; }); ({ const double t244068 = (num(element(col_103437, 0.0)) / 255.0); put(v_103430, Value(t244069), Value(t244068)); t244068; }); });
(void)({ double t244072 = ({ const double t244070 = num(n3_103431->v); n3_103431->v = Value((t244070 + 1.0)); t244070; }); ({ const double t244071 = (num(element(col_103437, 1.0)) / 255.0); put(v_103430, Value(t244072), Value(t244071)); t244071; }); });
(void)({ double t244075 = ({ const double t244073 = num(n3_103431->v); n3_103431->v = Value((t244073 + 1.0)); t244073; }); ({ const double t244074 = (num(element(col_103437, 2.0)) / 255.0); put(v_103430, Value(t244075), Value(t244074)); t244074; }); });
(void)({ const double t244077 = k_103438; put(v_103430, Value(({ const double t244076 = num(n3_103431->v); n3_103431->v = Value((t244076 + 1.0)); t244076; })), Value(t244077)); t244077; });
}
}
return undefined;
}
// function 147958
Value w17621(const Call& c) { (void)c;     Value v_104117 = c[0]; 
return Value((num(v_104117) / 255.0));
}
// function 149290
Value w17734(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value C7_104669 = c.fn->held_()[0]; const Value K2_104662 = c.fn->held_()[1]; const Value L5_104663 = c.fn->held_()[2]; const Value s2_104665 = c.fn->held_()[3]; const Value time_104668 = c.fn->held_()[4];   
return f5309(self, C7_104669, K2_104662, L5_104663, s2_104665, time_104668);
}
// lump2 150424
Value w17841(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value A3_105436 = c.fn->held_()[0]; const double cb_105442 = num(c.fn->held_()[1]); const double sb_105443 = num(c.fn->held_()[2]);  Value r4_105467 = c[0]; Value off3_105468 = c[1]; 
double u_105469 = ({ Value t249600 = ({ Value t249599 = get(A3_105436, NM(125), SITE(159483)); add(t249599, Value((cb_105442 * num(r4_105467)))); }); (num(t249600) - (sb_105443 * num(off3_105468))); }); Value w_105470 = ({ Value t249602 = ({ Value t249601 = get(A3_105436, NM(4), SITE(159484)); add(t249601, Value((sb_105443 * num(r4_105467)))); }); add(t249602, Value((cb_105442 * num(off3_105468)))); });
if ((less(({ const Value t249603 = get(self, NM(124), SITE(159485)); ({ const Value t249604[] = {Value(u_105469), w_105470}; invoke(t249603, NM(673), SITE(159486), t249604, uint32_t(2)); }); }), Value(0.0), 1) && less(w_105470, get(get(self, NM(124), SITE(159487)), NM(703), SITE(159488)), 0))) {
(void)({ const Value t249605 = self; ({ const Value t249606[] = {Value(u_105469), w_105470, Value((0.2 + (0.25 * num(({ const Value t249607 = self; invoke(t249607, NM(1125), SITE(159489), nullptr, uint32_t(0)); }))))), Value(0.0)}; invoke(t249605, NM(3718), SITE(159490), t249606, uint32_t(4)); }); });
}
return undefined;
}
// fy 151637
Value w17934(const Call& c) { Globals& G = *now_; (void)c;     Value y_105986 = c[0]; 
return Value(({ double t250621 = G.Fy_5057; (t250621 - (num(y_105986) * num(G.Fk_5058))); }));
}
// see3 152321
Value f17978(double d_106205) { Globals& G = *now_; 
return ({ const Value t251471[] = {Value(d_106205), Value(0.4)}; call(G.turn5_5066, undefined, t251471, uint32_t(2)); });
}
// function 153434
Value w18044(const Call& c) { (void)c;   const Value T6_106767 = c.fn->held_()[0]; const Value B14_106768 = c.fn->held_()[1];  Value q2_106772 = c[0]; 
return listed({q2_106772, ({ const Value t253198[] = {element(B14_106768, q2_106772)}; call(T6_106767, undefined, t253198, uint32_t(1)); })});
}
// function 154720
Value w18139(const Call& c) { (void)c;   const Value st6_107445 = c.fn->held_()[0];  Value q3_107473 = c[0]; 
return Value(((({ Value t255132 = get(q3_107473, NM(103), SITE(164212)); (num(t255132) - num(get(st6_107445, NM(103), SITE(164213)))); }) < 400.0) && (({ Value t255133 = get(q3_107473, NM(101), SITE(164214)); (num(t255133) - num(get(st6_107445, NM(103), SITE(164215)))); }) > (-40.0))));
}
// floor 155192
Value w18177(const Call& c) { (void)c;   const Value f3_107587 = c.fn->held_()[0];   
return Value((truthy(get(f3_107587, NM(260), SITE(165208))) ? 0.797 : 0.715));
}
// inPlay 155585
Value w18200(const Call& c) { (void)c;     Value cars6_107853 = c[0]; 
return ({ const Value t256443 = ({ Arr* t256442 = array(1); spread(t256442, cars6_107853); Value{t256442}; }); ({ const Value t256444[] = {Value(function(w18201, "", 1, {}, 2))}; invoke(t256443, NM(70), SITE(165550), t256444, uint32_t(1)); }); });
}
// function 156090
Value w18291(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257100 = self; ({ const Value t257101[] = {get(self, NM(495), SITE(166224)), get(self, NM(174), SITE(166225))}; invoke(t257100, NM(2050), SITE(166226), t257101, uint32_t(2)); }); });
}
// constructor 158084
Value w18451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_108758 = c[0]; 
(void)({ const Value t259051 = app_108758; set(self, NM(60), t259051, SITE(168090)); t259051; });
(void)({ const Value t259052 = TX(2); set(self, NM(2526), t259052, SITE(168091)); t259052; });
(void)({ const double t259053 = 0.0; set(self, NM(81), Value(t259053), SITE(168092)); t259053; });
(void)({ const Value t259054 = TX(2); set(self, NM(653), t259054, SITE(168093)); t259054; });
(void)({ const Value t259055 = TX(2); set(self, NM(3941), t259055, SITE(168094)); t259055; });
(void)({ const Value t259056 = TX(2); set(self, NM(2818), t259056, SITE(168095)); t259056; });
(void)({ const Value t259057 = Value(array()); set(self, NM(659), t259057, SITE(168096)); t259057; });
(void)({ const Value t259058 = null; set(self, NM(1308), t259058, SITE(168097)); t259058; });
(void)({ const Value t259059 = TX(2); set(self, NM(2319), t259059, SITE(168098)); t259059; });
(void)({ const Value t259060 = null; set(self, NM(1820), t259060, SITE(168099)); t259060; });
(void)({ const double t259061 = 0.0; set(self, NM(255), Value(t259061), SITE(168100)); t259061; });
(void)({ const Value t259062 = TX(2); set(self, NM(91), t259062, SITE(168101)); t259062; });
(void)({ const bool t259063 = false; set(self, NM(2162), Value(t259063), SITE(168102)); t259063; });
(void)({ const Value t259064 = null; set(self, NM(2558), t259064, SITE(168103)); t259064; });
(void)({ const Value t259065 = null; set(self, NM(2166), t259065, SITE(168104)); t259065; });
(void)({ const Value t259067 = ({ const Value t259066 = null; set(self, NM(484), t259066, SITE(168105)); t259066; }); set(self, NM(602), t259067, SITE(168106)); t259067; });
(void)({ const Value t259068 = TX(2); set(self, NM(2494), t259068, SITE(168107)); t259068; });
(void)({ const Value t259070 = ({ const Value t259069[] = {self}; construct(G.RoadEvening_5286, t259069, uint32_t(1)); }); set(self, NM(695), t259070, SITE(168108)); t259070; });
return self;
}
// page 158273
Value w18475(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value against_108816 = c[0]; 
const Value t259281 = get(self, NM(60), SITE(168356)); needObject(t259281); Value ask2_108817 = get(t259281, NM(774), SITE(168357)); Value group8_108818 = get(t259281, NM(2328), SITE(168358)); Value line10_108819 = get(t259281, NM(49), SITE(168359)); Value distance2_108820 = get(t259281, NM(3953), SITE(168360)); Value S44_108821 = get(t259281, NM(846), SITE(168361)); Value esc4_108822 = get(t259281, NM(3942), SITE(168362)); Value n3_108823 = get(self, NM(1392), SITE(168363)); Value place9_108826 = (truthy(n3_108823) ? get(n3_108823, NM(1136), SITE(168364)) : Value(G.FAILED_5291));
if (!equal(place9_108826, Value(G.TOGETHER_5290))) {
{
return glue({TX(14348), ({ const Value t259282[] = {TX(14349), against_108816, ({ const Value t259283 = self; invoke(t259283, NM(1558), SITE(168365), nullptr, uint32_t(0)); })}; call(group8_108818, undefined, t259282, uint32_t(3)); }), TX(14350), ({ const Value t259284[] = {(equal(get(self, NM(2526), SITE(168366)), TX(14299)) ? TX(14300) : TX(14351)), ({ const Value t259285 = self; ({ const Value t259286[] = {Value(5.0)}; invoke(t259285, NM(686), SITE(168367), t259286, uint32_t(1)); }); })}; call(group8_108818, undefined, t259284, uint32_t(2)); }), TX(2848)});
}
}
Value host5_108827 = get(n3_108823, NM(3933), SITE(168368)); Value i_108828 = get(n3_108823, NM(2027), SITE(168369)); Value level2_108829 = ({ Value t259288; t259288 = ({ const Value t259292 = ({ Value t259291 = G.LEVELS3_4795; element(t259291, num(({ const Value t259289 = n3_108823; ({ const Value t259290[] = {TX(3248)}; invoke(t259289, NM(2028), SITE(168370), t259290, uint32_t(1)); }); }))); }); if (t259292.none()) goto L259287; get(t259292, NM(91), SITE(168371)); }); L259287: t259288; }); Value site_108830 = (truthy(({ const Value t259298 = ({ const Value t259296 = global(NM(50), SITE(168374)); ({ const Value t259297[] = {G.SITES_4393}; invoke(t259296, NM(112), SITE(168375), t259297, uint32_t(1)); }); }); ({ const Value t259299[] = {({ const Value t259300 = n3_108823; ({ const Value t259301[] = {TX(5043)}; invoke(t259300, NM(3950), SITE(168376), t259301, uint32_t(1)); }); })}; invoke(t259298, NM(443), SITE(168377), t259299, uint32_t(1)); }); })) ? get(({ Value t259295 = G.SITES_4393; element(t259295, ({ const Value t259293 = n3_108823; ({ const Value t259294[] = {TX(5043)}; invoke(t259293, NM(3950), SITE(168372), t259294, uint32_t(1)); }); })); }), NM(91), SITE(168373)) : TX(2)); Value LIGHTS3_108831 = listed({TX(14352), TX(14353)}); Value head6_108832 = ({ const Value t259302 = get(self, NM(60), SITE(168378)); invoke(t259302, NM(3954), SITE(168379), nullptr, uint32_t(0)); });
return glue({TX(14348), ({ const Value t259303[] = {TX(14349), (truthy(host5_108827) ? ({ const Value t259304 = get(self, NM(60), SITE(168380)); invoke(t259304, NM(1136), SITE(168381), nullptr, uint32_t(0)); }) : ({ const Value t259305[] = {TX(14354), TX(2898), f18476(site_108830)}; call(line10_108819, undefined, t259305, uint32_t(3)); })), (truthy(host5_108827) ? ({ const Value t259306[] = {TX(14355)}; call(distance2_108820, undefined, t259306, uint32_t(1)); }) : ({ const Value t259307[] = {TX(14356), TX(14355), f18476(({ const Value t259313 = ({ Value t259309; t259309 = ({ const Value t259312 = ({ const Value t259310 = G.DIST2_24; ({ const Value t259311[] = {Value(function(w18478, "", 1, {n3_108823}, 2))}; invoke(t259310, NM(208), SITE(168382), t259311, uint32_t(1)); }); }); if (t259312.none()) goto L259308; get(t259312, NM(91), SITE(168383)); }); L259308: t259309; }); truthy(t259313) ? t259313 : TX(2); }))}; call(line10_108819, undefined, t259307, uint32_t(3)); })), against_108816}; call(group8_108818, undefined, t259303, uint32_t(4)); }), TX(14350), ({ const Value t259314[] = {glue({TX(14357), get(self, NM(425), SITE(168384))}), ({ const Value t259315[] = {TX(14340), get(self, NM(425), SITE(168385)), f18476(((looseEqual(i_108828, null) || !truthy(element(get(get(self, NM(60), SITE(168388)), NM(1508), SITE(168389)), i_108828))) ? TX(14342) : glue({({ const Value t259316[] = {({ const Value t259317 = get(self, NM(60), SITE(168386)); ({ const Value t259318[] = {i_108828}; invoke(t259317, NM(3934), SITE(168387), t259318, uint32_t(1)); }); })}; call(esc4_108822, undefined, t259316, uint32_t(1)); }), (truthy(level2_108829) ? glue({TX(2834), level2_108829}) : TX(2))})))}; call(line10_108819, undefined, t259315, uint32_t(3)); }), (truthy(host5_108827) ? ({ const Value t259319[] = {TX(3654), TX(14358), LIGHTS3_108831, get(S44_108821, NM(1894), SITE(168390))}; call(ask2_108817, undefined, t259319, uint32_t(4)); }) : ({ const Value t259320[] = {TX(14359), TX(14358), f18476(element(LIGHTS3_108831, (truthy(get(n3_108823, NM(1894), SITE(168391))) ? 1.0 : 0.0)))}; call(line10_108819, undefined, t259320, uint32_t(3)); })), (truthy(host5_108827) ? ({ const Value t259321[] = {TX(278), TX(14360), listed({listed({Value(0.0), TX(14361)}), listed({Value(1.0), TX(14362)})}), get(self, NM(255), SITE(168392))}; call(ask2_108817, undefined, t259321, uint32_t(4)); }) : ({ const Value t259322[] = {TX(14363), TX(14360), f18476(({ const Value t259323 = head6_108832; truthy(t259323) ? t259323 : TX(14361); }))}; call(line10_108819, undefined, t259322, uint32_t(3)); })), ({ const Value t259324[] = {TX(14343), (truthy(get(n3_108823, NM(15), SITE(168399))) ? glue({TX(14364), get(n3_108823, NM(3955), SITE(168393)), TX(14365), get(n3_108823, NM(3956), SITE(168394)), TX(67), get(self, NM(425), SITE(168395))}) : (truthy(get(n3_108823, NM(3957), SITE(168398))) ? glue({get(self, NM(425), SITE(168396)), TX(14366)}) : glue({get(self, NM(425), SITE(168397)), TX(14367)}))), f18477(TX(5030), TX(14368), undefined)}; call(line10_108819, undefined, t259324, uint32_t(3)); })}; call(group8_108818, undefined, t259314, uint32_t(5)); }), TX(2848)});
}
// mix 159430
Value w18593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109201 = c[0]; Value dt_109202 = c[1]; 
if ((!truthy(({ const Value t260913 = self; invoke(t260913, NM(4027), SITE(170060), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(170061)), NM(2205), SITE(170062)), NM(777), SITE(170063)), TX(14432)))) {
return undefined;
}
(void)({ const Value t260914 = self; invoke(t260914, NM(3767), SITE(170064), nullptr, uint32_t(0)); });
Value here3_109203 = ({ const Value t260915 = self; invoke(t260915, NM(501), SITE(170065), nullptr, uint32_t(0)); }); Value S44_109204 = get(self, NM(3978), SITE(170066)); Value c2_109205 = get(self, NM(2205), SITE(170067)); Value a2_109206 = get(c2_109205, NM(4023), SITE(170068));
double x_109207 = (Jmax(0.0, (std::fabs((num(({ const Value t260916 = get(t_109201, NM(1911), SITE(170069)); truthy(t260916) ? t260916 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near15_109208 = Jmax(0.42, (1.0 / (1.0 + (x_109207 * x_109207)))); double loud_109209 = (truthy(get(t_109201, NM(2532), SITE(170073))) ? ({ Value t260923 = ({ const Value t260917[] = {Value(({ Value t260920 = ({ const Value t260918 = get(t_109201, NM(0), SITE(170070)); truthy(t260918) ? t260918 : Value(0.0); }); (num(t260920) / num(({ const Value t260919 = get(t_109201, NM(2005), SITE(170071)); truthy(t260919) ? t260919 : Value(7000.0); }))); }))}; call(G.lim2_5316, undefined, t260917, uint32_t(1)); }); (num(t260923) * (0.3 + (0.7 * num(({ const Value t260921[] = {({ const Value t260922 = get(t_109201, NM(2862), SITE(170072)); truthy(t260922) ? t260922 : Value(0.0); })}; call(G.lim2_5316, undefined, t260921, uint32_t(1)); }))))); }) : 0.0); bool talk3_109210 = less(({ const Value t260924 = get(t_109201, NM(2503), SITE(170074)); truthy(t260924) ? t260924 : Value(0.0); }), Value(0.0), 1); double open11_109211 = (equal(get(self, NM(956), SITE(170075)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t260926 = add(({ const Value t260925 = get(self, NM(652), SITE(170076)); truthy(t260925) ? t260925 : Value(0.0); }), dt_109202); set(self, NM(652), t260926, SITE(170077)); t260926; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t260927 = 0.0; set(self, NM(652), Value(t260927), SITE(170078)); t260927; });
(void)({ const double t260929 = (num(({ const Value t260928 = get(self, NM(692), SITE(170079)); !t260928.none() ? t260928 : Value(0.0); })) - 0.05); set(self, NM(692), Value(t260929), SITE(170080)); t260929; });
if (less(get(self, NM(692), SITE(170081)), Value(0.0), 2)) {
{
(void)({ const double t260930 = (1.5 + (3.0 * chance())); set(self, NM(692), Value(t260930), SITE(170082)); t260930; });
(void)({ const double t260931 = ((chance() * 2.0) - 1.0); set(self, NM(4059), Value(t260931), SITE(170083)); t260931; });
}
}
(void)({ const Value t260937 = ({ Value t260936 = ({ const Value t260932 = get(self, NM(1369), SITE(170084)); truthy(t260932) ? t260932 : Value(0.0); }); add(t260936, Value((({ Value t260935 = ({ const Value t260933 = get(self, NM(4059), SITE(170085)); truthy(t260933) ? t260933 : Value(0.0); }); (num(t260935) - num(({ const Value t260934 = get(self, NM(1369), SITE(170086)); truthy(t260934) ? t260934 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1369), t260937, SITE(170087)); t260937; });
Value w_109212 = get(self, NM(1369), SITE(170088));
(void)({ const Value t260938 = get(get(self, NM(143), SITE(170089)), NM(870), SITE(170090)); ({ const Value t260939[] = {Value(({ double t260941 = (((((num(get(self, NM(2539), SITE(170091))) * open11_109211) * (0.35 + (0.65 * near15_109208))) * (talk3_109210 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109209))) * 1.4); (t260941 * num(({ const Value t260940[] = {Value((2.6 * num(w_109212)))}; call(G.db_5317, undefined, t260940, uint32_t(1)); }))); })), a2_109206, Value(0.12)}; invoke(t260938, NM(4025), SITE(170092), t260939, uint32_t(3)); }); });
(void)({ const Value t260942 = get(get(self, NM(372), SITE(170093)), NM(4043), SITE(170094)); ({ const Value t260943[] = {Value(({ double t260944 = ((equal(get(self, NM(956), SITE(170095)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near15_109208))); (t260944 * (1.0 + (0.3 * num(w_109212)))); })), a2_109206, Value(0.15)}; invoke(t260942, NM(4025), SITE(170096), t260943, uint32_t(3)); }); });
Value kind3_109213 = (truthy(here3_109203) ? element(listed({TX(2), TX(1467), TX(14433), TX(511)}), S44_109204) : TX(2));
if (truthy(({ const bool t260952 = !equal(({ const Value t260948 = ({ Value t260946; t260946 = ({ const Value t260947 = get(self, NM(819), SITE(170097)); if (t260947.none()) goto L260945; get(t260947, NM(83), SITE(170098)); }); L260945: t260946; }); truthy(t260948) ? t260948 : TX(2); }), kind3_109213); t260952 ? Value(t260952) : ({ Value t260950; t260950 = ({ const Value t260951 = get(self, NM(819), SITE(170099)); if (t260951.none()) goto L260949; get(t260951, NM(2360), SITE(170100)); }); L260949: t260950; }); }))) {
{
if (truthy(get(self, NM(819), SITE(170101)))) {
{
(void)({ const Value t260953 = self; ({ const Value t260954[] = {get(self, NM(819), SITE(170102)), Value(0.0), Value(2.0), Value(true)}; invoke(t260953, NM(1191), SITE(170103), t260954, uint32_t(4)); }); });
if (truthy(get(get(self, NM(819), SITE(170104)), NM(2360), SITE(170105)))) {
(void)({ const Value t260955 = add(get(self, NM(174), SITE(170106)), Value(20.0)); set(self, NM(4060), t260955, SITE(170107)); t260955; });
}
(void)({ const Value t260956 = null; set(self, NM(819), t260956, SITE(170108)); t260956; });
}
}
if (truthy(({ const Value t260960 = ({ const Value t260957 = kind3_109213; !truthy(t260957) ? t260957 : Value(!truthy(get(self, NM(3517), SITE(170109)))); }); !truthy(t260960) ? t260960 : Value(({ Value t260959 = get(self, NM(174), SITE(170110)); less(t260959, ({ const Value t260958 = get(self, NM(4060), SITE(170111)); truthy(t260958) ? t260958 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t260961 = true; set(self, NM(3517), Value(t260961), SITE(170112)); t260961; });
(void)({ const Value t260964 = ({ const Value t260962 = self; ({ const Value t260963[] = {kind3_109213}; invoke(t260962, NM(1144), SITE(170113), t260963, uint32_t(1)); }); }); ({ const Value t260965[] = {Value(function(w18594, "", 1, {self}, 2))}; invoke(t260964, NM(1332), SITE(170114), t260965, uint32_t(1)); }); });
}
}
}
}
Value want_109214 = ({ const Value t260966 = self; invoke(t260966, NM(588), SITE(170115), nullptr, uint32_t(0)); });
if (truthy(({ Value t260968; t260968 = ({ const Value t260969 = get(self, NM(819), SITE(170116)); if (t260969.none()) goto L260967; get(t260969, NM(870), SITE(170117)); }); L260967: t260968; }))) {
(void)({ const Value t260970 = get(get(get(self, NM(819), SITE(170118)), NM(870), SITE(170119)), NM(870), SITE(170120)); ({ const Value t260971[] = {get(want_109214, NM(819), SITE(170121)), a2_109206, Value((less(get(self, NM(2366), SITE(170123)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(3982), SITE(170122))) ? 0.5 : 0.6)))}; invoke(t260970, NM(4025), SITE(170124), t260971, uint32_t(3)); }); });
}
for (Keys t260972(G.LAYER_5318); t260972.next();) { Value k_109216 = t260972.now();
{
Value L5_109217 = ({ const Value t260974 = get(self, NM(756), SITE(170125)); const Value t260975 = k_109216; Value t260973 = element(t260974, t260975); if (!truthy(t260973)) { t260973 = made(SHAPE(2582), {null, Value(0.0), Value((-99.0))}); put(t260974, t260975, t260973); } t260973; }); Value up6_109218 = element(want_109214, k_109216); Value soon2_109219 = ({ const bool t260980 = less(up6_109218, Value(0.003), 1); t260980 ? Value(t260980) : ({ const Value t260979 = here3_109203; !truthy(t260979) ? t260979 : ({ const Value t260976 = G.LAYER_5318; const Value t260977 = element(t260976, k_109216); ({ const Value t260978[] = {self}; call(t260977, t260976, t260978, uint32_t(1)); }); }); }); });
if (truthy(({ Value t260982; t260982 = ({ const Value t260983 = get(L5_109217, NM(129), SITE(170126)); if (t260983.none()) goto L260981; get(t260983, NM(2360), SITE(170127)); }); L260981: t260982; }))) {
{
(void)({ const Value t260984 = null; set(L5_109217, NM(129), t260984, SITE(170128)); t260984; });
(void)({ const Value t260985 = add(get(self, NM(174), SITE(170129)), Value(20.0)); set(L5_109217, NM(1683), t260985, SITE(170130)); t260985; });
}
}
if (truthy(({ const Value t260989 = ({ const Value t260987 = ({ const Value t260986 = soon2_109219; !truthy(t260986) ? t260986 : Value(!truthy(get(L5_109217, NM(129), SITE(170131)))); }); !truthy(t260987) ? t260987 : Value(!truthy(get(L5_109217, NM(1132), SITE(170132)))); }); !truthy(t260989) ? t260989 : Value(({ Value t260988 = get(self, NM(174), SITE(170133)); less(t260988, get(L5_109217, NM(1683), SITE(170134)), 1); })); }))) {
{
(void)({ const bool t260990 = true; set(L5_109217, NM(1132), Value(t260990), SITE(170135)); t260990; });
(void)({ const Value t260993 = ({ const Value t260991 = self; ({ const Value t260992[] = {k_109216}; invoke(t260991, NM(1144), SITE(170136), t260992, uint32_t(1)); }); }); ({ const Value t260994[] = {Value(function(w18595, "", 1, {L5_109217, self}, 2))}; invoke(t260993, NM(1332), SITE(170137), t260994, uint32_t(1)); }); });
}
}
if (truthy(({ Value t260996; t260996 = ({ const Value t260997 = get(L5_109217, NM(129), SITE(170138)); if (t260997.none()) goto L260995; get(t260997, NM(870), SITE(170139)); }); L260995: t260996; }))) {
{
(void)({ const Value t260998 = get(get(get(L5_109217, NM(129), SITE(170140)), NM(870), SITE(170141)), NM(870), SITE(170142)); ({ const Value t260999[] = {up6_109218, a2_109206, Value(0.5)}; invoke(t260998, NM(4025), SITE(170143), t260999, uint32_t(3)); }); });
if (truthy(soon2_109219)) {
(void)({ const Value t261000 = get(self, NM(174), SITE(170144)); set(L5_109217, NM(81), t261000, SITE(170145)); t261000; });
} else {
if ((({ Value t261001 = get(self, NM(174), SITE(170146)); (num(t261001) - num(get(L5_109217, NM(81), SITE(170147)))); }) > 25.0)) {
{
(void)({ const Value t261002 = self; ({ const Value t261003[] = {get(L5_109217, NM(129), SITE(170148)), Value(0.0), Value(0.5), Value(true)}; invoke(t261002, NM(1191), SITE(170149), t261003, uint32_t(4)); }); });
(void)({ const Value t261004 = null; set(L5_109217, NM(129), t261004, SITE(170150)); t261004; });
}
}
}
}
}
}
}
return undefined;
}
// function 159509
Value w18608(const Call& c) { (void)c;     Value e_109244 = c[0]; 
return Value(({ double t261077 = (({ double t261076 = ({ Value t261073 = ({ const Value t261069 = e_109244; ({ const Value t261070[] = {TX(2054), TX(179)}; invoke(t261069, NM(81), SITE(170188), t261070, uint32_t(2)); }); }); (num(t261073) * num(({ const Value t261071 = e_109244; ({ const Value t261072[] = {Value((-2.0)), Value(4.0)}; invoke(t261071, NM(651), SITE(170189), t261072, uint32_t(2)); }); }))); }); (t261076 * num(({ const Value t261074 = e_109244; ({ const Value t261075[] = {Value(18.0), Value(128.0)}; invoke(t261074, NM(678), SITE(170190), t261075, uint32_t(2)); }); }))); }) * 0.9); (t261077 * double(less(get(e_109244, NM(140), SITE(170191)), Value(1700.0), 0))); }));
}
// function 159610
Value w18703(const Call& c) { (void)c;     Value e_109339 = c[0]; 
return Value((({ Value t261762 = ({ const Value t261758 = e_109339; ({ const Value t261759[] = {TX(492), TX(628), TX(3653)}; invoke(t261758, NM(81), SITE(170527), t261759, uint32_t(3)); }); }); (num(t261762) * num(({ const Value t261760 = e_109339; ({ const Value t261761[] = {Value((-1.0)), Value(4.0)}; invoke(t261760, NM(651), SITE(170528), t261761, uint32_t(2)); }); }))); }) * 0.9));
}
// function 159642
Value w18732(const Call& c) { Globals& G = *now_; (void)c;     Value e_109368 = c[0]; 
return Value((({ Value t261975 = ({ Value t261973 = ({ const Value t261969 = e_109368; ({ const Value t261970[] = {Value(700.0)}; invoke(t261969, NM(450), SITE(170621), t261970, uint32_t(1)); }); }); add(t261973, Value((0.4 * num(({ const Value t261971 = e_109368; ({ const Value t261972[] = {TX(492)}; invoke(t261971, NM(81), SITE(170622), t261972, uint32_t(1)); }); }))))); }); (num(t261975) * num(({ const Value t261974[] = {e_109368, Value(1.4), Value(3.0)}; call(G.airy_5329, undefined, t261974, uint32_t(3)); }))); }) * 0.5));
}
// function 159671
Value w18760(const Call& c) { Globals& G = *now_; (void)c;     Value e_109396 = c[0]; 
return Value((({ Value t262240 = ({ const Value t262235 = ({ const Value t262228 = e_109396; ({ const Value t262229[] = {TX(14483), Value(800.0)}; invoke(t262228, NM(2416), SITE(170727), t262229, uint32_t(2)); }); }); truthy(t262235) ? t262235 : Value((0.5 * num(({ const Value t262234 = ({ const Value t262230 = e_109396; ({ const Value t262231[] = {TX(12682), Value(800.0)}; invoke(t262230, NM(2416), SITE(170728), t262231, uint32_t(2)); }); }); truthy(t262234) ? t262234 : ({ const Value t262232 = e_109396; ({ const Value t262233[] = {TX(1468), Value(800.0)}; invoke(t262232, NM(2416), SITE(170729), t262233, uint32_t(2)); }); }); })))); }); (num(t262240) * num(({ Value t262239 = get(e_109396, NM(576), SITE(170730)); add(t262239, (equal(get(e_109396, NM(104), SITE(170733)), TX(560)) ? ({ Value t262238 = get(e_109396, NM(426), SITE(170731)); add(t262238, Value(({ double t262237 = (0.7 * num(get(e_109396, NM(607), SITE(170732)))); (t262237 * num(({ const Value t262236[] = {e_109396, Value(18.0), Value(21.5)}; call(G.hours_5325, undefined, t262236, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 159690
Value w18777(const Call& c) { (void)c;     Value e_109413 = c[0]; 
return Value((truthy(get(e_109413, NM(673), SITE(170786))) ? 0.35 : 0.0));
}
// function 159928
Value w18960(const Call& c) { (void)c;     Value e_109604 = c[0]; 
return Value(({ Value t263445 = ({ const Value t263443 = e_109604; ({ const Value t263444[] = {TX(646)}; invoke(t263443, NM(81), SITE(171375), t263444, uint32_t(1)); }); }); (num(t263445) * (equal(get(e_109604, NM(650), SITE(171376)), TX(2273)) ? 0.35 : 1.0)); }));
}
// ctxOk 161188
Value w19123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(({ Value t265649; t265649 = ({ const Value t265650 = get(self, NM(140), SITE(173425)); if (t265650.none()) goto L265648; get(t265650, NM(2205), SITE(173426)); }); L265648: t265649; })) && !equal(get(get(get(self, NM(140), SITE(173427)), NM(2205), SITE(173428)), NM(777), SITE(173429)), TX(4861))));
}
// chain 161194
Value w19125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_110175 = get(get(self, NM(140), SITE(173436)), NM(2205), SITE(173437));
if (equal(c2_110175, get(self, NM(2205), SITE(173438)))) {
{
if (({ Value t265653 = get(self, NM(4119), SITE(173439)); !equal(t265653, get(self, NM(104), SITE(173440))); })) {
(void)({ const Value t265654 = self; invoke(t265654, NM(192), SITE(173441), nullptr, uint32_t(0)); });
}
return undefined;
}
}
(void)({ const Value t265655 = c2_110175; set(self, NM(2205), t265655, SITE(173442)); t265655; });
(void)({ const Value t265656 = Value(object()); set(self, NM(588), t265656, SITE(173443)); t265656; });
for (Walk t265657(get(self, NM(1474), SITE(173444))); t265657.next();) { Value v_110181 = t265657.now();
(void)({ const Value t265658 = null; set(v_110181, NM(870), t265658, SITE(173445)); t265658; });
}
Value m3_110176 = get(self, NM(219), SITE(173446));
if (truthy(({ Value t265660; t265660 = ({ const Value t265661 = m3_110176; if (t265661.none()) goto L265659; get(t265661, NM(870), SITE(173447)); }); L265659: t265660; }))) {
{
(void)({ const bool t265662 = true; set(m3_110176, NM(2360), Value(t265662), SITE(173448)); t265662; });
(void)({ const Value t265667 = made(SHAPE(2629), {get(m3_110176, NM(152), SITE(173449)), ({ const Value t265663[] = {Value(({ Value t265665 = ({ Value t265664 = get(m3_110176, NM(81), SITE(173450)); add(t265664, get(self, NM(174), SITE(173451))); }); (num(t265665) - num(get(m3_110176, NM(4116), SITE(173452)))); })), Value(0.0), Value((num(get(({ Value t265666 = get(self, NM(4100), SITE(173453)); element(t265666, get(m3_110176, NM(152), SITE(173454))); }), NM(103), SITE(173455))) - 6.0))}; call(G.lim5_5356, undefined, t265663, uint32_t(3)); }), Value(true)}); set(self, NM(219), t265667, SITE(173456)); t265667; });
}
}

(void)({ const Value t265668 = f19126(Value(0.0), c2_110175); set(self, NM(143), t265668, SITE(173457)); t265668; });
Value top3_110180 = ({ const Value t265669 = c2_110175; invoke(t265669, NM(4034), SITE(173458), nullptr, uint32_t(0)); });
(void)({ const double t265670 = (-10.0); set(get(top3_110180, NM(4035), SITE(173459)), NM(114), Value(t265670), SITE(173460)); t265670; });
(void)({ const double t265671 = 8.0; set(get(top3_110180, NM(250), SITE(173461)), NM(114), Value(t265671), SITE(173462)); t265671; });
(void)({ const double t265672 = 8.0; set(get(top3_110180, NM(2025), SITE(173463)), NM(114), Value(t265672), SITE(173464)); t265672; });
(void)({ const double t265673 = 0.004; set(get(top3_110180, NM(4036), SITE(173465)), NM(114), Value(t265673), SITE(173466)); t265673; });
(void)({ const double t265674 = 0.2; set(get(top3_110180, NM(4037), SITE(173467)), NM(114), Value(t265674), SITE(173468)); t265674; });
(void)({ const Value t265675 = f19127(TX(14430), Value(16000.0), undefined, c2_110175); set(self, NM(372), t265675, SITE(173469)); t265675; });
(void)({ const Value t265676 = get(self, NM(372), SITE(173470)); ({ const Value t265677[] = {top3_110180}; invoke(t265676, NM(4033), SITE(173471), t265677, uint32_t(1)); }); });
(void)({ const Value t265678 = top3_110180; ({ const Value t265679[] = {get(self, NM(143), SITE(173472))}; invoke(t265678, NM(4033), SITE(173473), t265679, uint32_t(1)); }); });
(void)({ const Value t265680 = get(self, NM(143), SITE(173474)); ({ const Value t265681[] = {get(c2_110175, NM(4031), SITE(173475))}; invoke(t265680, NM(4033), SITE(173476), t265681, uint32_t(1)); }); });
(void)({ const Value t265682 = f19126(Value(1.0), c2_110175); set(self, NM(2380), t265682, SITE(173477)); t265682; });
(void)({ const Value t265683 = get(self, NM(2380), SITE(173478)); ({ const Value t265684[] = {get(self, NM(372), SITE(173479))}; invoke(t265683, NM(4033), SITE(173480), t265684, uint32_t(1)); }); });
(void)({ const Value t265685 = f19126(Value(1.0), c2_110175); set(self, NM(1012), t265685, SITE(173481)); t265685; });
(void)({ const Value t265686 = f19127(TX(14538), Value(560.0), Value(2.4), c2_110175); set(self, NM(4120), t265686, SITE(173482)); t265686; });
(void)({ const double t265687 = 5.0; set(get(get(self, NM(4120), SITE(173483)), NM(870), SITE(173484)), NM(114), Value(t265687), SITE(173485)); t265687; });
(void)({ const Value t265688 = f19127(TX(14538), Value(2700.0), Value(2.0), c2_110175); set(self, NM(4121), t265688, SITE(173486)); t265688; });
(void)({ const double t265689 = 7.0; set(get(get(self, NM(4121), SITE(173487)), NM(870), SITE(173488)), NM(114), Value(t265689), SITE(173489)); t265689; });
(void)({ const Value t265690 = f19127(TX(14539), Value(8000.0), Value(1.6), c2_110175); set(self, NM(4122), t265690, SITE(173490)); t265690; });
(void)({ const Value t265691 = f19126(Value(0.16), c2_110175); set(self, NM(4123), t265691, SITE(173491)); t265691; });
(void)({ const Value t265692 = f19127(TX(14431), Value(300.0), Value(0.8), c2_110175); set(self, NM(4124), t265692, SITE(173492)); t265692; });
(void)({ const Value t265693 = f19127(TX(14431), Value(240.0), undefined, c2_110175); set(self, NM(4125), t265693, SITE(173493)); t265693; });
(void)({ const Value t265695 = ({ const Value t265694 = c2_110175; invoke(t265694, NM(4126), SITE(173494), nullptr, uint32_t(0)); }); set(self, NM(203), t265695, SITE(173495)); t265695; });
(void)({ const Value t265696 = f19127(TX(14538), Value(1300.0), Value(0.9), c2_110175); set(self, NM(4127), t265696, SITE(173496)); t265696; });
(void)({ const Value t265697 = f19127(TX(14430), Value(4500.0), Value(0.8), c2_110175); set(self, NM(4128), t265697, SITE(173497)); t265697; });
(void)({ const Value t265698 = f19127(TX(14430), Value(5200.0), undefined, c2_110175); set(self, NM(4129), t265698, SITE(173498)); t265698; });
(void)({ const Value t265699 = f19126(Value(1.0), c2_110175); set(self, NM(328), t265699, SITE(173499)); t265699; });
(void)({ const Value t265700 = f19126(Value(0.0), c2_110175); set(self, NM(137), t265700, SITE(173500)); t265700; });
(void)({ const Value t265701 = f19126(Value(0.16), c2_110175); set(self, NM(4073), t265701, SITE(173501)); t265701; });
(void)({ const Value t265702 = get(self, NM(1012), SITE(173502)); ({ const Value t265703[] = {get(self, NM(4124), SITE(173503))}; invoke(t265702, NM(4033), SITE(173504), t265703, uint32_t(1)); }); });
(void)({ const Value t265704 = get(self, NM(4124), SITE(173505)); ({ const Value t265705[] = {get(self, NM(203), SITE(173506))}; invoke(t265704, NM(4033), SITE(173507), t265705, uint32_t(1)); }); });
(void)({ const Value t265706 = get(self, NM(203), SITE(173508)); ({ const Value t265707[] = {get(self, NM(4125), SITE(173509))}; invoke(t265706, NM(4033), SITE(173510), t265707, uint32_t(1)); }); });
(void)({ const Value t265708 = get(self, NM(4125), SITE(173511)); ({ const Value t265709[] = {get(self, NM(4120), SITE(173512))}; invoke(t265708, NM(4033), SITE(173513), t265709, uint32_t(1)); }); });
(void)({ const Value t265710 = get(self, NM(4120), SITE(173514)); ({ const Value t265711[] = {get(self, NM(4127), SITE(173515))}; invoke(t265710, NM(4033), SITE(173516), t265711, uint32_t(1)); }); });
(void)({ const Value t265712 = get(self, NM(4127), SITE(173517)); ({ const Value t265713[] = {get(self, NM(4121), SITE(173518))}; invoke(t265712, NM(4033), SITE(173519), t265713, uint32_t(1)); }); });
(void)({ const Value t265714 = get(self, NM(4121), SITE(173520)); ({ const Value t265715[] = {get(self, NM(4128), SITE(173521))}; invoke(t265714, NM(4033), SITE(173522), t265715, uint32_t(1)); }); });
(void)({ const Value t265716 = get(self, NM(4128), SITE(173523)); ({ const Value t265717[] = {get(self, NM(4129), SITE(173524))}; invoke(t265716, NM(4033), SITE(173525), t265717, uint32_t(1)); }); });
(void)({ const Value t265718 = get(self, NM(4129), SITE(173526)); ({ const Value t265719[] = {get(self, NM(328), SITE(173527))}; invoke(t265718, NM(4033), SITE(173528), t265719, uint32_t(1)); }); });
(void)({ const Value t265720 = get(self, NM(4127), SITE(173529)); ({ const Value t265721[] = {get(self, NM(4122), SITE(173530))}; invoke(t265720, NM(4033), SITE(173531), t265721, uint32_t(1)); }); });
(void)({ const Value t265722 = get(self, NM(4122), SITE(173532)); ({ const Value t265723[] = {get(self, NM(4123), SITE(173533))}; invoke(t265722, NM(4033), SITE(173534), t265723, uint32_t(1)); }); });
(void)({ const Value t265724 = get(self, NM(4123), SITE(173535)); ({ const Value t265725[] = {get(self, NM(328), SITE(173536))}; invoke(t265724, NM(4033), SITE(173537), t265725, uint32_t(1)); }); });
(void)({ const Value t265726 = get(self, NM(328), SITE(173538)); ({ const Value t265727[] = {get(self, NM(137), SITE(173539))}; invoke(t265726, NM(4033), SITE(173540), t265727, uint32_t(1)); }); });
(void)({ const Value t265728 = get(self, NM(137), SITE(173541)); ({ const Value t265729[] = {get(self, NM(372), SITE(173542))}; invoke(t265728, NM(4033), SITE(173543), t265729, uint32_t(1)); }); });
for (Walk t265730(G.ABOVE_5365); t265730.next();) { const Value t265731 = listOf(t265730.now()); Value s2_110190 = element(t265731, 0.0); Value g_110191 = element(t265731, 1.0); Value side8_110192 = element(t265731, 2.0); Value dull_110193 = element(t265731, 3.0);
{
Value d_110194 = f19128(s2_110190, c2_110175); Value l_110195 = f19127(TX(14430), dull_110193, undefined, c2_110175); Value e_110196 = f19126(g_110191, c2_110175);
(void)({ const Value t265732 = get(self, NM(4129), SITE(173544)); ({ const Value t265733[] = {d_110194}; invoke(t265732, NM(4033), SITE(173545), t265733, uint32_t(1)); }); });
(void)({ const Value t265734 = d_110194; ({ const Value t265735[] = {l_110195}; invoke(t265734, NM(4033), SITE(173546), t265735, uint32_t(1)); }); });
(void)({ const Value t265736 = l_110195; ({ const Value t265737[] = {e_110196}; invoke(t265736, NM(4033), SITE(173547), t265737, uint32_t(1)); }); });
Value end2_110197 = e_110196;
if (truthy(get(c2_110175, NM(4051), SITE(173548)))) {
{
(void)(end2_110197 = ({ const Value t265738 = c2_110175; invoke(t265738, NM(4051), SITE(173549), nullptr, uint32_t(0)); }));
(void)({ const Value t265739 = side8_110192; set(get(end2_110197, NM(971), SITE(173550)), NM(114), t265739, SITE(173551)); t265739; });
(void)({ const Value t265740 = e_110196; ({ const Value t265741[] = {end2_110197}; invoke(t265740, NM(4033), SITE(173552), t265741, uint32_t(1)); }); });
}
}
(void)({ const Value t265742 = end2_110197; ({ const Value t265743[] = {get(self, NM(4073), SITE(173553))}; invoke(t265742, NM(4033), SITE(173554), t265743, uint32_t(1)); }); });
}
}
(void)({ const Value t265744 = get(self, NM(4073), SITE(173555)); ({ const Value t265745[] = {get(self, NM(328), SITE(173556))}; invoke(t265744, NM(4033), SITE(173557), t265745, uint32_t(1)); }); });
(void)({ const Value t265746 = self; invoke(t265746, NM(192), SITE(173558), nullptr, uint32_t(0)); });
return undefined;
}
// sound 161319
static Sleeper g19134(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110221 = c[0]; 
if (!truthy(({ const Value t265835 = self; invoke(t265835, NM(1015), SITE(173664), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t265836 = self; invoke(t265836, NM(3767), SITE(173665), nullptr, uint32_t(0)); });
Value c2_110222 = get(self, NM(2205), SITE(173666)); Value p_110223 = get(v_110221, NM(124), SITE(173667)); Value t0_110224 = get(self, NM(174), SITE(173668)); Value buf2_110225 = (co_await Wait{({ const Value t265837 = self; ({ const Value t265838[] = {get(v_110221, NM(152), SITE(173669))}; invoke(t265837, NM(4045), SITE(173670), t265838, uint32_t(1)); }); })});
if (truthy(({ const Value t265842 = ({ const Value t265840 = ({ const bool t265839 = (!truthy(buf2_110225) || !equal(c2_110222, get(self, NM(2205), SITE(173671)))); t265839 ? Value(t265839) : get(v_110221, NM(2360), SITE(173672)); }); truthy(t265840) ? t265840 : Value(((num(get(self, NM(174), SITE(173673))) - num(t0_110224)) > 0.8)); }); truthy(t265842) ? t265842 : Value(!truthy(({ const Value t265841 = self; invoke(t265841, NM(1015), SITE(173674), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110226 = ({ const Value t265843 = c2_110222; invoke(t265843, NM(4046), SITE(173675), nullptr, uint32_t(0)); }); Value f3_110227 = ({ const Value t265844 = c2_110222; invoke(t265844, NM(4042), SITE(173676), nullptr, uint32_t(0)); }); Value g_110228 = ({ const Value t265845 = c2_110222; invoke(t265845, NM(4041), SITE(173677), nullptr, uint32_t(0)); }); Value a2_110229 = add(get(c2_110222, NM(4023), SITE(173678)), Value(0.005));
(void)({ const Value t265846 = buf2_110225; set(s2_110226, NM(1781), t265846, SITE(173679)); t265846; });
(void)({ const Value t265847 = TX(14430); set(f3_110227, NM(199), t265847, SITE(173680)); t265847; });
(void)({ const Value t265848 = s2_110226; ({ const Value t265849[] = {f3_110227}; invoke(t265848, NM(4033), SITE(173681), t265849, uint32_t(1)); }); });
(void)({ const Value t265850 = s2_110226; set(v_110221, NM(1061), t265850, SITE(173682)); t265850; });
(void)({ const Value t265851 = g_110228; set(v_110221, NM(870), t265851, SITE(173683)); t265851; });
Value last4_110230 = f3_110227; Box* extra2_110231 = box(Value(array()));
if (truthy(get(p_110223, NM(81), SITE(173684)))) {
{
Value w_110232 = ({ const Value t265852 = self; ({ const Value t265853[] = {v_110221}; invoke(t265852, NM(4133), SITE(173685), t265853, uint32_t(1)); }); }); Value f22_110233 = ({ const Value t265854 = c2_110222; invoke(t265854, NM(4042), SITE(173686), nullptr, uint32_t(0)); }); Value n3_110234 = ({ Value t265856; t265856 = ({ const Value t265857 = c2_110222; const Value t265858 = get(t265857, NM(4051), SITE(173687)); if (t265858.none()) goto L265855; call(t265858, t265857, nullptr, uint32_t(0)); }); L265855: t265856; }); Value e_110235 = ({ const Value t265859 = c2_110222; invoke(t265859, NM(4041), SITE(173688), nullptr, uint32_t(0)); }); Value i_110236 = ({ const Value t265860 = get(p_110223, NM(732), SITE(173689)); truthy(t265860) ? t265860 : Value(0.004); }); Value gr_110237 = ({ const Value t265861 = c2_110222; invoke(t265861, NM(4042), SITE(173690), nullptr, uint32_t(0)); });
(void)({ const Value t265862 = TX(14430); set(f22_110233, NM(199), t265862, SITE(173691)); t265862; });
(void)({ const Value t265863 = TX(14538); set(gr_110237, NM(199), t265863, SITE(173692)); t265863; });
(void)({ Value t265868 = get(gr_110237, NM(4043), SITE(173696)); ({ const double t265867 = (truthy(({ Value t265865; t265865 = ({ const Value t265866 = get(get(self, NM(4103), SITE(173693)), NM(549), SITE(173694)); if (t265866.none()) goto L265864; get(t265866, NM(4072), SITE(173695)); }); L265864: t265865; })) ? 260.0 : 420.0); set(t265868, NM(114), Value(t265867), SITE(173697)); t265867; }); });
(void)({ const double t265869 = 0.8; set(get(gr_110237, NM(1253), SITE(173698)), NM(114), Value(t265869), SITE(173699)); t265869; });
(void)({ Value t265871 = get(gr_110237, NM(870), SITE(173701)); ({ const Value t265870 = get(w_110232, NM(4130), SITE(173700)); set(t265871, NM(114), t265870, SITE(173702)); t265870; }); });
(void)({ Value t265874 = get(f3_110227, NM(1253), SITE(173705)); ({ const double t265873 = ({ const double t265872 = (-6.02); set(get(f22_110233, NM(1253), SITE(173703)), NM(114), Value(t265872), SITE(173704)); t265872; }); set(t265874, NM(114), Value(t265873), SITE(173706)); t265873; }); });
(void)({ Value t265878 = get(f3_110227, NM(4043), SITE(173710)); ({ const Value t265877 = ({ Value t265876 = get(f22_110233, NM(4043), SITE(173708)); ({ const Value t265875 = get(w_110232, NM(116), SITE(173707)); set(t265876, NM(114), t265875, SITE(173709)); t265875; }); }); set(t265878, NM(114), t265877, SITE(173711)); t265877; }); });
(void)({ const Value t265879 = f3_110227; ({ const Value t265880[] = {f22_110233}; invoke(t265879, NM(4033), SITE(173712), t265880, uint32_t(1)); }); });
(void)({ const Value t265881 = f22_110233; ({ const Value t265882[] = {gr_110237}; invoke(t265881, NM(4033), SITE(173713), t265882, uint32_t(1)); }); });
(void)({ const Value t265883 = gr_110237; ({ const Value t265884[] = {g_110228}; invoke(t265883, NM(4033), SITE(173714), t265884, uint32_t(1)); }); });
(void)({ Value t265886 = get(s2_110226, NM(4047), SITE(173716)); ({ const Value t265885 = get(w_110232, NM(1715), SITE(173715)); set(t265886, NM(114), t265885, SITE(173717)); t265885; }); });
(void)({ const Value t265887 = get(g_110228, NM(870), SITE(173718)); ({ const Value t265888[] = {Value(0.0), a2_110229}; invoke(t265887, NM(4048), SITE(173719), t265888, uint32_t(2)); }); });
(void)({ const Value t265889 = get(g_110228, NM(870), SITE(173720)); ({ const Value t265890[] = {({ const Value t265891[] = {get(w_110232, NM(1114), SITE(173721))}; call(G.db2_5357, undefined, t265891, uint32_t(1)); }), add(a2_110229, i_110236)}; invoke(t265889, NM(4049), SITE(173722), t265890, uint32_t(2)); }); });
if (truthy(get(p_110223, NM(732), SITE(173723)))) {
{
Value end2_110238 = add(a2_110229, Value(({ Value t265892 = get(buf2_110225, NM(4050), SITE(173724)); (num(t265892) / num(get(w_110232, NM(1715), SITE(173725)))); })));
(void)({ const Value t265893 = get(g_110228, NM(870), SITE(173726)); ({ const Value t265894[] = {Value(0.0), Value((num(end2_110238) - num(i_110236))), Value((num(i_110236) / 3.0))}; invoke(t265893, NM(4025), SITE(173727), t265894, uint32_t(3)); }); });
(void)({ const double t265895 = (num(end2_110238) - num(i_110236)); set(v_110221, NM(4134), Value(t265895), SITE(173728)); t265895; });
}
}
if (truthy(n3_110234)) {
(void)({ Value t265897 = get(n3_110234, NM(971), SITE(173730)); ({ const Value t265896 = get(w_110232, NM(971), SITE(173729)); set(t265897, NM(114), t265896, SITE(173731)); t265896; }); });
}
(void)({ Value t265900 = get(e_110235, NM(870), SITE(173733)); ({ const Value t265899 = ({ const Value t265898[] = {get(w_110232, NM(754), SITE(173732))}; call(G.db2_5357, undefined, t265898, uint32_t(1)); }); set(t265900, NM(114), t265899, SITE(173734)); t265899; }); });
if (truthy(n3_110234)) {
(void)({ const Value t265901 = g_110228; ({ const Value t265902[] = {n3_110234}; invoke(t265901, NM(4033), SITE(173735), t265902, uint32_t(1)); }); });
}
(void)({ const Value t265904 = ({ const Value t265903 = n3_110234; truthy(t265903) ? t265903 : g_110228; }); ({ const Value t265905[] = {get(self, NM(2380), SITE(173736))}; invoke(t265904, NM(4033), SITE(173737), t265905, uint32_t(1)); }); });
(void)({ const Value t265906 = g_110228; ({ const Value t265907[] = {e_110235}; invoke(t265906, NM(4033), SITE(173738), t265907, uint32_t(1)); }); });
(void)({ const Value t265908 = e_110235; ({ const Value t265909[] = {({ const Value t265910 = self; invoke(t265910, NM(1709), SITE(173739), nullptr, uint32_t(0)); })}; invoke(t265908, NM(4033), SITE(173740), t265909, uint32_t(1)); }); });
(void)({ const Value t265911 = made(SHAPE(2638), {f3_110227, f22_110233, n3_110234, e_110235}); set(v_110221, NM(4136), t265911, SITE(173741)); t265911; });
(void)({ const Value t265912 = add(add(get(self, NM(174), SITE(173742)), i_110236), Value(0.05)); set(v_110221, NM(2098), t265912, SITE(173743)); t265912; });
(void)(extra2_110231->v = listed({f22_110233, gr_110237, n3_110234, e_110235}));
}
} else {
{
(void)({ Value t265914 = get(s2_110226, NM(4047), SITE(173745)); ({ const Value t265913 = get(p_110223, NM(1715), SITE(173744)); set(t265914, NM(114), t265913, SITE(173746)); t265913; }); });
if (truthy(get(p_110223, NM(708), SITE(173747)))) {
{
(void)({ const Value t265915 = get(s2_110226, NM(4047), SITE(173748)); ({ const Value t265916[] = {Value((num(get(p_110223, NM(1715), SITE(173749))) * 1.12)), a2_110229}; invoke(t265915, NM(4048), SITE(173750), t265916, uint32_t(2)); }); });
(void)({ const Value t265917 = get(s2_110226, NM(4047), SITE(173751)); ({ const Value t265918[] = {Value((num(get(p_110223, NM(1715), SITE(173752))) * 0.84)), add(a2_110229, Value((num(get(buf2_110225, NM(4050), SITE(173753))) * 0.8)))}; invoke(t265917, NM(4049), SITE(173754), t265918, uint32_t(2)); }); });
}
}
(void)({ Value t265921 = get(f3_110227, NM(4043), SITE(173761)); ({ const double t265920 = (truthy(get(self, NM(1126), SITE(173760))) ? (truthy(({ const Value t265919 = get(p_110223, NM(2542), SITE(173755)); truthy(t265919) ? t265919 : Value(equal(get(p_110223, NM(152), SITE(173756)), TX(1583))); })) ? 2700.0 : 420.0) : (truthy(get(p_110223, NM(550), SITE(173759))) ? f5449(get(p_110223, NM(550), SITE(173757)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110223, NM(57), SITE(173758)))), 1.7)) + 900.0))); set(t265921, NM(114), Value(t265920), SITE(173762)); t265920; }); });
(void)({ const Value t265922 = get(g_110228, NM(870), SITE(173763)); ({ const Value t265923[] = {Value(0.0), a2_110229}; invoke(t265922, NM(4048), SITE(173764), t265923, uint32_t(2)); }); });
(void)({ const Value t265924 = get(g_110228, NM(870), SITE(173765)); ({ const Value t265925[] = {({ const Value t265926[] = {get(p_110223, NM(1114), SITE(173766))}; call(G.db2_5357, undefined, t265926, uint32_t(1)); }), add(a2_110229, Value(0.004))}; invoke(t265924, NM(4049), SITE(173767), t265925, uint32_t(2)); }); });
(void)({ const Value t265927 = f3_110227; ({ const Value t265928[] = {g_110228}; invoke(t265927, NM(4033), SITE(173768), t265928, uint32_t(1)); }); });
Value end2_110239 = g_110228;
if (truthy(({ const Value t265929 = get(c2_110222, NM(4051), SITE(173769)); !truthy(t265929) ? t265929 : Value((std::fabs(num(get(p_110223, NM(971), SITE(173770)))) > 0.04)); }))) {
{
(void)(end2_110239 = ({ const Value t265930 = c2_110222; invoke(t265930, NM(4051), SITE(173771), nullptr, uint32_t(0)); }));
(void)({ Value t265932 = get(end2_110239, NM(971), SITE(173773)); ({ const Value t265931 = get(p_110223, NM(971), SITE(173772)); set(t265932, NM(114), t265931, SITE(173774)); t265931; }); });
(void)({ const Value t265933 = g_110228; ({ const Value t265934[] = {end2_110239}; invoke(t265933, NM(4033), SITE(173775), t265934, uint32_t(1)); }); });
(void)(extra2_110231->v = listed({end2_110239}));
}
}
(void)({ const Value t265935 = end2_110239; ({ const Value t265936[] = {get(self, NM(2380), SITE(173776))}; invoke(t265935, NM(4033), SITE(173777), t265936, uint32_t(1)); }); });
Value hall5_110240 = ({ const Value t265937 = regex(TX(14540), ""); ({ const Value t265938[] = {({ Value t265940; t265940 = ({ const Value t265941 = get(get(self, NM(4103), SITE(173778)), NM(549), SITE(173779)); if (t265941.none()) goto L265939; get(t265941, NM(4073), SITE(173780)); }); L265939: t265940; })}; invoke(t265937, NM(72), SITE(173781), t265938, uint32_t(1)); }); });
if (truthy(({ const Value t265943 = ({ const bool t265942 = less(get(p_110223, NM(550), SITE(173782)), Value(40.0), 1); t265942 ? Value(t265942) : hall5_110240; }); !truthy(t265943) ? t265943 : Value(!truthy(get(self, NM(1126), SITE(173783)))); }))) {
{
Value e_110241 = ({ const Value t265944 = c2_110222; invoke(t265944, NM(4041), SITE(173784), nullptr, uint32_t(0)); });
(void)({ Value t265954 = get(e_110241, NM(870), SITE(173790)); ({ const Value t265953 = ({ const Value t265945[] = {({ Value t265952 = get(({ Value t265950 = G.ECHO_5348; element(t265950, ({ const Value t265949 = ({ Value t265947; t265947 = ({ const Value t265948 = get(get(self, NM(4103), SITE(173785)), NM(549), SITE(173786)); if (t265948.none()) goto L265946; get(t265948, NM(4073), SITE(173787)); }); L265946: t265947; }); truthy(t265949) ? t265949 : TX(265); })); }), NM(754), SITE(173788)); add(t265952, Value((7.0 * std::log10((({ double t265951 = (truthy(hall5_110240) ? 14.0 : 1.0); Jmax(t265951, num(get(p_110223, NM(550), SITE(173789)))); }) / 300.0))))); })}; call(G.db2_5357, undefined, t265945, uint32_t(1)); }); set(t265954, NM(114), t265953, SITE(173791)); t265953; }); });
(void)({ const Value t265955 = g_110228; ({ const Value t265956[] = {e_110241}; invoke(t265955, NM(4033), SITE(173792), t265956, uint32_t(1)); }); });
(void)({ const Value t265957 = e_110241; ({ const Value t265958[] = {({ const Value t265959 = self; invoke(t265959, NM(1709), SITE(173793), nullptr, uint32_t(0)); })}; invoke(t265957, NM(4033), SITE(173794), t265958, uint32_t(1)); }); });
(void)({ const Value t265960 = extra2_110231->v; ({ const Value t265961[] = {e_110241}; invoke(t265960, NM(2), SITE(173795), t265961, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t265962 = Value(function(w19135, "", 0, {s2_110226, f3_110227, g_110228, Value(reinterpret_cast<uint64_t>(extra2_110231), 0)}, 2)); set(s2_110226, NM(4053), t265962, SITE(173796)); t265962; });
(void)({ const Value t265963 = s2_110226; ({ const Value t265964[] = {a2_110229}; invoke(t265963, NM(1139), SITE(173797), t265964, uint32_t(1)); }); });
co_return undefined;
}
Value w19134(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19134(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 162113
Value w19226(const Call& c) { (void)c;   const Value c2_110612 = c.fn->held_()[0];  Value q3_110614 = c[0]; 
return Value(({ Value t267076 = get(q3_110614, NM(91), SITE(174752)); equal(t267076, get(c2_110612, NM(91), SITE(174753))); }));
}
// lies 164278
Value w19476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_111843 = c[0]; Value S44_111844 = c[1]; 
Value M7_111845 = get(self, NM(4173), SITE(177543));
if (((!truthy(M7_111845) || !equal(get(M7_111845, NM(1902), SITE(177544)), S44_111844)) || ({ Value t270407 = get(M7_111845, NM(1751), SITE(177545)); !equal(t270407, get(self, NM(1751), SITE(177546))); }))) {
{
(void)(M7_111845 = ({ const Value t270408 = construct(global(NM(679), SITE(177547)), nullptr, uint32_t(0)); set(self, NM(4173), t270408, SITE(177548)); t270408; }));
(void)({ const Value t270409 = S44_111844; set(M7_111845, NM(1902), t270409, SITE(177549)); t270409; });
(void)({ Value t270411 = M7_111845; ({ const Value t270410 = get(self, NM(1751), SITE(177550)); set(t270411, NM(1751), t270410, SITE(177551)); t270410; }); });
}
}
Value l_111846 = ({ const Value t270412 = M7_111845; ({ const Value t270413[] = {n3_111843}; invoke(t270412, NM(75), SITE(177552), t270413, uint32_t(1)); }); });
if (!truthy(l_111846)) {
{
if (less(get(M7_111845, NM(111), SITE(177553)), Value(40.0), 1)) {
(void)({ const Value t270414 = M7_111845; invoke(t270414, NM(530), SITE(177554), nullptr, uint32_t(0)); });
}
(void)({ const Value t270415 = M7_111845; ({ const Value t270416[] = {n3_111843, (l_111846 = ({ const Value t270419 = ({ double t270417 = (num(n3_111843) * 50.0); double t270418 = ((num(n3_111843) * 50.0) + 50.0); f4447(S44_111844, Value(t270417), Value(t270418), get(self, NM(1751), SITE(177555))); }); ({ const Value t270420[] = {Value(function(w19477, "", 1, {n3_111843}, 2))}; invoke(t270419, NM(70), SITE(177556), t270420, uint32_t(1)); }); }))}; invoke(t270415, NM(76), SITE(177557), t270416, uint32_t(2)); }); });
}
}
return l_111846;
}
// glow 164413
Value w19493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t270588 = get(self, NM(1195), SITE(177668)); needObject(t270588); Value c2_111941 = get(t270588, NM(186), SITE(177669)); Value lit8_111942 = get(t270588, NM(66), SITE(177670)); Value thick_111943 = get(t270588, NM(1205), SITE(177671));
if (truthy(({ const bool t270592 = less(lit8_111942, Value(0.04), 0); t270592 ? Value(t270592) : ({ Value t270590; t270590 = ({ const Value t270591 = get(get(self, NM(1195), SITE(177672)), NM(1902), SITE(177673)); if (t270591.none()) goto L270589; get(t270591, NM(565), SITE(177674)); }); L270589: t270590; }); }))) {
return undefined;
}
double h4_111944 = Jmin(1.0, (0.35 + (num(thick_111943) * 2.5)));
for (Walk t270593(({ const Value t270595 = get(self, NM(1931), SITE(177675)); truthy(t270595) ? t270595 : Value(array()); })); t270593.next();) { const Value t270594 = listOf(t270593.now()); Value x_111945 = element(t270594, 0.0); Value y_111946 = element(t270594, 1.0); Value e_111947 = element(t270594, 2.0);
{
(void)({ Value t270598 = add(y_111946, Value(1.0)); double t270599 = (13.0 + (24.0 * num(thick_111943))); double t270600 = (11.0 + (20.0 * num(thick_111943))); Value t270601 = (truthy(e_111947) ? ({ const Value t270596 = get(e_111947, NM(186), SITE(177676)); ({ const Value t270597[] = {Value(function(w19494, "", 1, {}, 2))}; invoke(t270596, NM(16), SITE(177677), t270597, uint32_t(1)); }); }) : G.LAMP9_5415); f2028(c2_111941, x_111945, t270598, Value(t270599), Value(t270600), t270601, Value(((0.5 * num(lit8_111942)) * h4_111944))); });
(void)({ const Value t270603 = ({ const Value t270602[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit8_111942}; call(G.css2_2554, undefined, t270602, uint32_t(2)); }); set(c2_111941, NM(27), t270603, SITE(177678)); t270603; });
(void)({ const Value t270604 = c2_111941; ({ const Value t270605[] = {Value((num(x_111945) - 4.0)), Value((num(y_111946) - 1.0)), Value(8.0), Value(2.0)}; invoke(t270604, NM(46), SITE(177679), t270605, uint32_t(4)); }); });
}
}
return undefined;
}
// clamp27 164450
Value w19499(const Call& c) { (void)c;     Value v_111961 = c[0]; Value t270620 = c[1]; if (t270620.undef()) t270620 = Value(0.0); Value a2_111962 = t270620; Value t270621 = c[2]; if (t270621.undef()) t270621 = Value(1.0); Value b_111963 = t270621; 
return (less(v_111961, a2_111962, 0) ? a2_111962 : (less(v_111961, b_111963, 1) ? b_111963 : v_111961));
}
// wideOf2 164628
Value w19522(const Call& c) { Globals& G = *now_; (void)c;     Value x_112042 = c[0]; Value q2_112043 = c[1]; Value fz_112044 = c[2]; Value nz_112045 = c[3]; Value short2_112046 = c[4]; 
(void)({ const Value t270723 = ({ const Value t270722[] = {nz_112045, Value(500.0)}; call(G.F_31, undefined, t270722, uint32_t(2)); }); set(x_112042, NM(26), t270723, SITE(177773)); t270723; });
Value a2_112047 = (truthy(({ const Value t270731 = short2_112046; !truthy(t270731) ? t270731 : get(q2_112043, NM(302), SITE(177784)); })) ? get(({ const Value t270724 = x_112042; ({ const Value t270725[] = {get(q2_112043, NM(302), SITE(177774))}; invoke(t270724, NM(28), SITE(177775), t270725, uint32_t(1)); }); }), NM(29), SITE(177776)) : Value(({ Value t270730 = get(({ const Value t270726 = x_112042; ({ const Value t270727[] = {get(q2_112043, NM(126), SITE(177777))}; invoke(t270726, NM(28), SITE(177778), t270727, uint32_t(1)); }); }), NM(29), SITE(177779)); Jmax(num(t270730), num((truthy(get(q2_112043, NM(529), SITE(177783))) ? get(({ const Value t270728 = x_112042; ({ const Value t270729[] = {get(q2_112043, NM(529), SITE(177780))}; invoke(t270728, NM(28), SITE(177781), t270729, uint32_t(1)); }); }), NM(29), SITE(177782)) : Value(0.0)))); })));
(void)({ const Value t270733 = ({ const Value t270732[] = {fz_112044, Value(600.0)}; call(G.F_31, undefined, t270732, uint32_t(2)); }); set(x_112042, NM(26), t270733, SITE(177785)); t270733; });
Value b_112048 = get(({ const Value t270734 = x_112042; ({ const Value t270735[] = {get(q2_112043, NM(4), SITE(177786))}; invoke(t270734, NM(28), SITE(177787), t270735, uint32_t(1)); }); }), NM(29), SITE(177788));
(void)({ const Value t270737 = ({ const Value t270736[] = {Value((num(nz_112045) - 0.5)), Value(500.0)}; call(G.F_31, undefined, t270736, uint32_t(2)); }); set(x_112042, NM(26), t270737, SITE(177789)); t270737; });
return listed({Value(Jmax(num(a2_112047), num(add(b_112048, Value((truthy(get(q2_112043, NM(125), SITE(177797))) ? (3.0 + ({ Value t270742 = get(({ const Value t270738 = x_112042; ({ const Value t270739[] = {get(q2_112043, NM(125), SITE(177790))}; invoke(t270738, NM(28), SITE(177791), t270739, uint32_t(1)); }); }), NM(29), SITE(177792)); Jmax(num(t270742), num((truthy(get(q2_112043, NM(997), SITE(177796))) ? get(({ const Value t270740 = x_112042; ({ const Value t270741[] = {get(q2_112043, NM(997), SITE(177793))}; invoke(t270740, NM(28), SITE(177794), t270741, uint32_t(1)); }); }), NM(29), SITE(177795)) : Value(0.0)))); })) : 0.0)))))), b_112048});
}
// step 164836
Value w19528(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_112070 = c[0]; Value t_112071 = c[1]; 
Value n3_112072 = get(h4_112070, NM(219), SITE(177816)); Value w_112073 = get(self, NM(1305), SITE(177817)); Value say6_112074 = Value(function(w19529, "say6", 5, {t_112071, self}, 2));
(void)({ const Value t270779 = made(SHAPE(2693), {get(n3_112072, NM(1912), SITE(177818)), get(n3_112072, NM(143), SITE(177819)), get(n3_112072, NM(1136), SITE(177820)), ({ Value t270774; t270774 = ({ const Value t270775 = get(n3_112072, NM(682), SITE(177821)); if (t270775.none()) goto L270773; get(t270775, NM(91), SITE(177822)); }); L270773: t270774; }), ({ Value t270777; t270777 = ({ const Value t270778 = get(n3_112072, NM(1499), SITE(177823)); if (t270778.none()) goto L270776; get(t270778, NM(91), SITE(177824)); }); L270776: t270777; }), get(n3_112072, NM(2033), SITE(177825)), Value(!!truthy(get(n3_112072, NM(2253), SITE(177826))))}); set(self, NM(1305), t270779, SITE(177827)); t270779; });
if (truthy(get(n3_112072, NM(143), SITE(177828)))) {
{
if (truthy(({ const Value t270780 = w_112073; !truthy(t270780) ? t270780 : Value(!truthy(get(w_112073, NM(143), SITE(177829)))); }))) {
{
(void)({ const double t270781 = 0.0; set(get(self, NM(806), SITE(177830)), NM(82), Value(t270781), SITE(177831)); t270781; });
(void)({ const Value t270782 = add(t_112071, Value(9.0)); set(self, NM(1142), t270782, SITE(177832)); t270782; });
return listed({(equal(get(n3_112072, NM(143), SITE(177833)), TX(2935)) ? TX(14638) : TX(14639)), TX(3030), Value(5000.0)});
}
}
return null;
}
}
if (!truthy(w_112073)) {
return null;
}
if ((equal(get(n3_112072, NM(1912), SITE(177834)), TX(2896)) && !equal(get(w_112073, NM(1912), SITE(177835)), TX(2896)))) {
{
(void)({ const double t270783 = 0.0; set(get(self, NM(806), SITE(177836)), NM(82), Value(t270783), SITE(177837)); t270783; });
(void)({ const double t270784 = 0.0; set(self, NM(1142), Value(t270784), SITE(177838)); t270784; });
(void)({ const Value t270785 = get(n3_112072, NM(1136), SITE(177839)); set(self, NM(1136), t270785, SITE(177840)); t270785; });
(void)({ const Value t270786 = t_112071; set(self, NM(2517), t270786, SITE(177841)); t270786; });
(void)({ const Value t270787[] = {TX(14640), TX(3061), Value(900.0)}; call(say6_112074, undefined, t270787, uint32_t(3)); });
}
}
if (truthy(({ const Value t270788 = get(n3_112072, NM(2253), SITE(177842)); !truthy(t270788) ? t270788 : Value(!truthy(get(w_112073, NM(2253), SITE(177843)))); }))) {
(void)({ const Value t270789[] = {TX(14641), TX(3030), Value(2600.0), Value(1.0)}; call(say6_112074, undefined, t270789, uint32_t(4)); });
}
if (equal(get(n3_112072, NM(1912), SITE(177844)), TX(2896))) {
{
if (({ Value t270790 = get(n3_112072, NM(2033), SITE(177845)); less(t270790, get(w_112073, NM(2033), SITE(177846)), 0); })) {
{
double d_112083 = ({ const double t270794 = ({ Value t270793 = ({ Value t270792 = ({ const Value t270791 = get(self, NM(3786), SITE(177847)); truthy(t270791) ? t270791 : Value(0.0); }); add(t270792, get(w_112073, NM(2033), SITE(177848))); }); (num(t270793) - num(get(n3_112072, NM(2033), SITE(177849)))); }); set(self, NM(3786), Value(t270794), SITE(177850)); t270794; }); double H7_112084 = std::ceil(num(get(n3_112072, NM(2033), SITE(177851))));
(void)({ const Value t270796 = self; Value t270795 = get(t270796, NM(4175), SITE(177852)); if (t270795.none()) { t270795 = t_112071; set(t270796, NM(4175), t270795, SITE(177853)); } t270795; });
if ((less(get(n3_112072, NM(2033), SITE(177854)), Value(60.0), 2) && less(get(w_112073, NM(2033), SITE(177855)), Value(60.0), 1))) {
(void)({ const Value t270797[] = {TX(14642), TX(5301), Value(3000.0), Value(1.0)}; call(say6_112074, undefined, t270797, uint32_t(4)); });
} else {
if ((less(get(n3_112072, NM(2033), SITE(177856)), Value(30.0), 2) && less(get(w_112073, NM(2033), SITE(177857)), Value(30.0), 1))) {
(void)({ const Value t270798[] = {TX(14643), TX(3030), Value(3200.0), Value(1.0)}; call(say6_112074, undefined, t270798, uint32_t(4)); });
} else {
if (((d_112083 >= 4.0) && !((num(t_112071) - num(get(self, NM(4176), SITE(177858)))) < 1.5))) {
{
(void)({ const Value t270799 = t_112071; set(self, NM(4176), t270799, SITE(177859)); t270799; });
(void)({ const double t270800 = 0.0; set(self, NM(3786), Value(t270800), SITE(177860)); t270800; });
(void)({ const Value t270801[] = {glue({((({ Value t270803 = get(n3_112072, NM(174), SITE(177861)); (num(t270803) - num(({ const Value t270802 = get(h4_112070, NM(4177), SITE(177862)); !t270802.none() ? t270802 : Value((-9.0)); }))); }) < 1.5) ? TX(14644) : TX(14645)), TX(14646), Value(H7_112084)}), TX(5301), Value(1500.0), Value(1.0)}; call(say6_112074, undefined, t270801, uint32_t(4)); });
}
}
}
}
}
} else {
if (truthy(({ const Value t270804 = get(self, NM(4175), SITE(177863)); !truthy(t270804) ? t270804 : Value(((num(t_112071) - num(get(self, NM(4175), SITE(177864)))) > 1.0)); }))) {
{
(void)({ const Value t270805 = null; set(self, NM(4175), t270805, SITE(177865)); t270805; });
(void)({ const double t270806 = 0.0; set(self, NM(3786), Value(t270806), SITE(177866)); t270806; });
}
}
}
if (less(get(n3_112072, NM(174), SITE(177867)), Value(3.0), 0)) {
{
(void)({ const Value t270807 = get(self, NM(1136), SITE(177868)); set(self, NM(2486), t270807, SITE(177869)); t270807; });
(void)({ const Value t270808 = get(n3_112072, NM(1136), SITE(177870)); set(self, NM(428), t270808, SITE(177871)); t270808; });
(void)({ const Value t270809 = t_112071; set(self, NM(2517), t270809, SITE(177872)); t270809; });
}
} else {
if (truthy(get(self, NM(2486), SITE(177873)))) {
{
if (({ Value t270810 = get(n3_112072, NM(1136), SITE(177874)); !equal(t270810, get(self, NM(2486), SITE(177875))); })) {
(void)({ const Value t270811[] = {glue({({ const Value t270812[] = {get(n3_112072, NM(1136), SITE(177876))}; call(G.NTH_5430, undefined, t270812, uint32_t(1)); }), TX(14647)}), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112074, undefined, t270811, uint32_t(5)); });
}
(void)({ const double t270813 = 0.0; set(self, NM(2486), Value(t270813), SITE(177877)); t270813; });
(void)({ const Value t270815 = ({ const Value t270814 = get(n3_112072, NM(1136), SITE(177878)); set(self, NM(428), t270814, SITE(177879)); t270814; }); set(self, NM(1136), t270815, SITE(177880)); t270815; });
}
} else {
if (({ Value t270816 = get(n3_112072, NM(1136), SITE(177881)); !equal(t270816, get(self, NM(1136), SITE(177882))); })) {
{
if (({ Value t270817 = get(self, NM(428), SITE(177883)); !equal(t270817, get(n3_112072, NM(1136), SITE(177884))); })) {
{
(void)({ const Value t270818 = get(n3_112072, NM(1136), SITE(177885)); set(self, NM(428), t270818, SITE(177886)); t270818; });
(void)({ const Value t270819 = t_112071; set(self, NM(2517), t270819, SITE(177887)); t270819; });
}
} else {
if (((num(t_112071) - num(get(self, NM(2517), SITE(177888)))) > 1.0)) {
{
bool up6_112085 = ({ Value t270820 = get(n3_112072, NM(1136), SITE(177889)); less(t270820, get(self, NM(1136), SITE(177890)), 0); }); Value who3_112086 = ({ const Value t270821[] = {(up6_112085 ? ({ Value t270823; t270823 = ({ const Value t270824 = get(n3_112072, NM(1499), SITE(177891)); if (t270824.none()) goto L270822; get(t270824, NM(91), SITE(177892)); }); L270822: t270823; }) : ({ Value t270826; t270826 = ({ const Value t270827 = get(n3_112072, NM(682), SITE(177893)); if (t270827.none()) goto L270825; get(t270827, NM(91), SITE(177894)); }); L270825: t270826; }))}; call(G.first2_5436, undefined, t270821, uint32_t(1)); });
(void)({ const Value t270828[] = {(up6_112085 ? (equal(get(n3_112072, NM(1136), SITE(177896)), Value(1.0)) ? TX(14648) : glue({({ const Value t270829[] = {get(n3_112072, NM(1136), SITE(177895))}; call(G.NTH_5430, undefined, t270829, uint32_t(1)); }), (truthy(who3_112086) ? glue({TX(14649), who3_112086}) : TX(2))})) : glue({(truthy(who3_112086) ? glue({who3_112086, TX(14650)}) : TX(2)), TX(14651), ({ const Value t270830[] = {get(n3_112072, NM(1136), SITE(177897))}; call(G.NTH_5430, undefined, t270830, uint32_t(1)); })})), (up6_112085 ? TX(3061) : TX(2)), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112074, undefined, t270828, uint32_t(5)); });
(void)({ const Value t270831 = get(n3_112072, NM(1136), SITE(177898)); set(self, NM(1136), t270831, SITE(177899)); t270831; });
}
}
}
}
} else {
(void)({ const Value t270832 = get(n3_112072, NM(1136), SITE(177900)); set(self, NM(428), t270832, SITE(177901)); t270832; });
}
}
}
double end2_112082 = (truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? 1609.0 : 1000.0);
if ((((!truthy(get(self, NM(1286), SITE(177902))) && less(get(n3_112072, NM(12), SITE(177903)), Value(end2_112082), 0)) && less(get(n3_112072, NM(12), SITE(177904)), Value(50.0), 1)) && less(get(get(h4_112070, NM(1830), SITE(177905)), NM(85), SITE(177906)), Value((end2_112082 * 1.5)), 1))) {
{
(void)({ const bool t270833 = true; set(self, NM(1286), Value(t270833), SITE(177907)); t270833; });
(void)({ const Value t270834[] = {(truthy(call(G.mile_5432, undefined, nullptr, uint32_t(0))) ? TX(14652) : TX(14653)), TX(2), Value(2000.0), Value(0.0), Value(1.0)}; call(say6_112074, undefined, t270834, uint32_t(5)); });
}
}
}
}
if (truthy(({ const Value t270835 = get(h4_112070, NM(172), SITE(177908)); !truthy(t270835) ? t270835 : Value(!truthy(get(self, NM(628), SITE(177909)))); }))) {
{
(void)({ const bool t270836 = true; set(self, NM(628), Value(t270836), SITE(177910)); t270836; });
if (equal(get(n3_112072, NM(1912), SITE(177911)), TX(2896))) {
(void)({ const Value t270837[] = {TX(14654), TX(5301), Value(1800.0)}; call(say6_112074, undefined, t270837, uint32_t(3)); });
}
}
}
if ((equal(get(n3_112072, NM(1912), SITE(177912)), TX(2895)) && !equal(get(w_112073, NM(1912), SITE(177913)), TX(2895)))) {
{
(void)({ const double t270838 = 0.0; set(get(self, NM(806), SITE(177914)), NM(82), Value(t270838), SITE(177915)); t270838; });
(void)({ const double t270839 = 0.0; set(self, NM(1142), Value(t270839), SITE(177916)); t270839; });
(void)({ const Value t270840[] = {(equal(get(n3_112072, NM(1136), SITE(177918)), Value(1.0)) ? TX(2946) : glue({TX(14655), ({ const Value t270841[] = {get(n3_112072, NM(1136), SITE(177917))}; call(G.NTH_5430, undefined, t270841, uint32_t(1)); })})), TX(3061), Value(2600.0)}; call(say6_112074, undefined, t270840, uint32_t(3)); });
}
}
(void)({ const Value t270844 = ({ const Value t270842 = get(self, NM(806), SITE(177919)); ({ const Value t270843[] = {Value(function(w19530, "", 1, {t_112071}, 2))}; invoke(t270842, NM(70), SITE(177920), t270843, uint32_t(1)); }); }); set(self, NM(806), t270844, SITE(177921)); t270844; });
if (truthy(({ const Value t270857 = ({ const bool t270850 = (less(t_112071, get(self, NM(1142), SITE(177922)), 0) || !truthy(lengthOf(get(self, NM(806), SITE(177923)), SITE(177924)))); t270850 ? Value(t270850) : ({ const Value t270849 = ({ Value t270846; t270846 = ({ const Value t270847 = h4_112070; const Value t270848 = get(t270847, NM(4178), SITE(177925)); if (t270848.none()) goto L270845; call(t270848, t270847, nullptr, uint32_t(0)); }); L270845: t270846; }); !truthy(t270849) ? t270849 : Value(!equal(element(element(get(self, NM(806), SITE(177926)), 0.0), 1.0), TX(3030))); }); }); truthy(t270857) ? t270857 : ({ const Value t270856 = ({ const Value t270855 = ({ Value t270852; t270852 = ({ const Value t270854 = ({ const Value t270853 = get(h4_112070, NM(653), SITE(177927)); if (t270853.none()) goto L270851; get(t270853, NM(806), SITE(177928)); }); if (t270854.none()) goto L270851; get(t270854, NM(845), SITE(177929)); }); L270851: t270852; }); !truthy(t270855) ? t270855 : Value(equal(get(n3_112072, NM(1912), SITE(177930)), TX(2896))); }); !truthy(t270856) ? t270856 : element(element(get(self, NM(806), SITE(177931)), 0.0), 4.0); }); }))) {
return null;
}
Value m3_112075 = ({ const Value t270858 = get(self, NM(806), SITE(177932)); invoke(t270858, NM(224), SITE(177933), nullptr, uint32_t(0)); });
(void)({ const Value t270859 = add(t_112071, Value((num(element(m3_112075, 2.0)) / 1000.0))); set(self, NM(1142), t270859, SITE(177934)); t270859; });
return ({ const Value t270860 = m3_112075; ({ const Value t270861[] = {Value(0.0), Value(3.0)}; invoke(t270860, NM(74), SITE(177935), t270861, uint32_t(2)); }); });
}
// function 164916
Value w19533(const Call& c) { (void)c;     Value c2_112092 = c[0]; 
return glue({TX(14136), ({ const Value t270872 = c2_112092; ({ const Value t270873[] = {Value(0.0)}; invoke(t270872, NM(513), SITE(177955), t270873, uint32_t(1)); }); }), TX(243)});
}
// pass 165053
Value w19549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t270971 = false; set(self, NM(639), Value(t270971), SITE(178082)); t270971; });
(void)({ const bool t270972 = true; set(self, NM(3158), Value(t270972), SITE(178083)); t270972; });
return undefined;
}
// function 170061
Value w19986(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114142 = c.fn->held_()[0]; Box* n3_114143 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t277917[] = {seed2_114142, Value(513.0), (n3_114143->v = Value((num(n3_114143->v) + 1.0)))}; call(G.hash_268, undefined, t277917, uint32_t(3)); });
}
// ranks 170406
Value w20013(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_114268 = get(self, NM(3729), SITE(185779));
{ double i_114269 = 1.0;
for (; ({ double t278302 = i_114269; less(Value(t278302), lengthOf(O2_114268, SITE(185780)), 0); }); (i_114269 = (i_114269 + 1.0))) {
{
Value o_114270 = element(O2_114268, i_114269); Value k_114271 = ({ const Value t278303 = self; ({ const Value t278304[] = {o_114270}; invoke(t278303, NM(221), SITE(185781), t278304, uint32_t(1)); }); });
double j_114272 = (i_114269 - 1.0);
while (((j_114272 >= 0.0) && less(({ const Value t278305 = self; ({ const Value t278306[] = {element(O2_114268, j_114272)}; invoke(t278305, NM(221), SITE(185782), t278306, uint32_t(1)); }); }), k_114271, 0))) {
{
(void)({ double t278308 = (j_114272 + 1.0); ({ const Value t278307 = element(O2_114268, j_114272); put(O2_114268, Value(t278308), t278307); t278307; }); });
(j_114272 = (j_114272 - 1.0));
}
}
(void)({ const Value t278309 = o_114270; put(O2_114268, Value((j_114272 + 1.0)), t278309); t278309; });
}
} }
return undefined;
}
// then 171238
Value w20086(const Call& c) { (void)c;     Value x_114374 = c[0]; Value k_114375 = c[1]; 
return (equal(k_114375, TX(566)) ? listed({listed({TX(248), TX(4255)}), listed({TX(248), TX(273)}), listed({TX(2), TX(15102)}), listed({TX(3492), TX(15103), TX(15104)}), listed({TX(2), TX(15105)}), listed({TX(3492), TX(15106), TX(6779)})}) : listed({listed({TX(248), TX(15107)}), listed({TX(3492), TX(15108), TX(6779)}), listed({TX(2), TX(15109)}), listed({TX(3492), TX(15110), TX(6779)})}));
}
// none 171346
Value w20119(const Call& c) { (void)c;      
return TX(15244);
}
// lines 171406
Value w20135(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15340)}), listed({TX(2), TX(15341)})});
}
// then 171478
Value w20160(const Call& c) { (void)c;     Value x_114439 = c[0]; Value k_114440 = c[1]; 
return (equal(k_114440, TX(2896)) ? listed({listed({TX(3492), TX(15412), TX(3248)}), listed({TX(2), TX(15413)})}) : listed({listed({TX(3492), TX(15414), TX(3248)})}));
}
// tease 171511
Value w20173(const Call& c) { (void)c;      
return TX(15430);
}
// ask 171739
Value w20231(const Call& c) { Globals& G = *now_; (void)c;     Value x_114511 = c[0]; 
return (truthy(({ const Value t278558[] = {x_114511}; call(G.know_5667, undefined, t278558, uint32_t(1)); })) ? listed({TX(2), listed({listed({TX(2328), TX(15682), TX(15683)}), listed({TX(966), TX(15684), TX(15685)})})}) : null);
}
// ask 171769
Value w20239(const Call& c) { (void)c;     Value x_114521 = c[0]; 
return (truthy(get(get(x_114521, NM(116), SITE(186189)), NM(1898), SITE(186190))) ? listed({TX(15727), listed({listed({TX(15728), TX(15729), TX(15730)}), listed({TX(3142), TX(15731), TX(15168)})})}) : null);
}
// with 171790
Value w20244(const Call& c) { (void)c;     Value x_114533 = c[0]; 
return made(SHAPE(2803), {glue({TX(2649), (equal(get(get(get(x_114533, NM(103), SITE(186211)), NM(2197), SITE(186212)), NM(101), SITE(186213)), TX(3237)) ? TX(15741) : TX(2)), (equal(get(get(x_114533, NM(116), SITE(186214)), NM(2195), SITE(186215)), TX(3233)) ? TX(15742) : TX(2))})});
}
// function 171967
Value w20312(const Call& c) { Globals& G = *now_; (void)c;     Value x_114592 = c[0]; 
return Value((!truthy(({ const Value t278621[] = {x_114592}; call(G.open8_5678, undefined, t278621, uint32_t(1)); })) && equal(get(x_114592, NM(1450), SITE(186341)), Value(2.0))));
}
// flat10 172819
Value w20407(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114763 = c[0]; Value e_114764 = c[1]; Value t278868 = c[2]; if (t278868.undef()) t278868 = Value(2.0); Value dist_114765 = t278868; 
return ({ const bool t278873 = (equal(dist_114765, Value(2.0)) && !truthy(({ Value t278870; t278870 = ({ const Value t278871 = get(s2_114763, NM(2197), SITE(186506)); if (t278871.none()) goto L278869; get(t278871, NM(49), SITE(186507)); }); L278869: t278870; }))); !t278873 ? Value(t278873) : ({ const Value t278872[] = {e_114764}; call(G.atHome_5811, undefined, t278872, uint32_t(1)); }); });
}
// basis 172834
Value w20415(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114787 = c[0]; Value t278914 = c[1]; if (t278914.undef()) t278914 = Value(2.0); Value dist_114788 = t278914; Value t278915 = c[2]; if (t278915.undef()) t278915 = TX(2); Value ground8_114789 = t278915; 
Value n3_114790 = lengthOf(({ const Value t278916[] = {car3_114787, dist_114788, ground8_114789}; call(G.lastRuns_5814, undefined, t278916, uint32_t(3)); }), SITE(186534));
if (truthy(n3_114790)) {
return (less(n3_114790, Value(1.0), 1) ? TX(3170) : TX(2593));
}
return (truthy(({ const Value t278921 = ({ const Value t278917 = listed({dist_114788, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t278918[] = {Value(function(w20416, "", 1, {car3_114787}, 2))}; invoke(t278917, NM(73), SITE(186535), t278918, uint32_t(1)); }); }); truthy(t278921) ? t278921 : ({ const Value t278920 = ground8_114789; !truthy(t278920) ? t278920 : lengthOf(({ const Value t278919[] = {car3_114787, dist_114788}; call(G.lastRuns_5814, undefined, t278919, uint32_t(2)); }), SITE(186536)); }); })) ? TX(3050) : TX(15503));
}
// function 172972
Value w20462(const Call& c) { (void)c;     Value q2_114871 = c[0]; 
return Value(!truthy(({ const Value t279069 = regex(TX(15937), ""); ({ const Value t279070[] = {get(q2_114871, NM(442), SITE(186641))}; invoke(t279069, NM(72), SITE(186642), t279070, uint32_t(1)); }); })));
}
// function 173621
Value w20618(const Call& c) { (void)c;   const Value v_115058 = c.fn->held_()[0];  Value p2_115062 = c[0]; 
return Value(equal(get(p2_115062, NM(186), SITE(186989)), v_115058));
}
// function 174348
Value w20704(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115311 = c.fn->held_()[0];  const Value t280549 = listOf(c[0]); Value k_115312 = element(t280549, 0.0); Value v_115313 = element(t280549, 1.0); 
return (equal(k_115312, TX(3915)) ? glue({TX(16234), get(f5844(s2_115311), NM(2268), SITE(187778)), TX(2817), ({ const Value t280550[] = {({ const Value t280551[] = {s2_115311}; call(G.shiftPay_5820, undefined, t280551, uint32_t(1)); })}; call(G.money_5707, undefined, t280550, uint32_t(1)); })}) : glue({({ const Value t280552[] = {k_115312}; call(G.cap3_5781, undefined, t280552, uint32_t(1)); }), TX(67), ({ const Value t280553[] = {v_115313}; call(G.plus_5786, undefined, t280553, uint32_t(1)); })}));
}
// pits 175543
Value w20799(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115514 = c[0]; 
Value e_115515 = get(s2_115514, NM(2240), SITE(188416)); Value c2_115516 = ({ const Value t281120[] = {s2_115514}; call(G.carOf2_5918, undefined, t281120, uint32_t(1)); }); Value g_115517 = Value(array()); Value l_115518 = ({ const Value t281121[] = {({ const Value t281122 = c2_115516; truthy(t281122) ? t281122 : made(SHAPE(983), {Value(array())}); }), get(e_115515, NM(1450), SITE(188417)), ({ const Value t281123[] = {e_115515}; call(G.groundOf_5808, undefined, t281123, uint32_t(1)); })}; call(G.lastRuns_5814, undefined, t281121, uint32_t(3)); }); Value facts_115519 = listed({listed({(truthy(get(e_115515, NM(1168), SITE(188418))) ? TX(16364) : TX(16365)), (truthy(get(e_115515, NM(1168), SITE(188424))) ? glue({Value(Jmax(1.0, num(get(e_115515, NM(15), SITE(188419))))), TX(2937), get(e_115515, NM(1168), SITE(188420))}) : (equal(get(e_115515, NM(83), SITE(188423)), TX(3551)) ? glue({get(e_115515, NM(293), SITE(188421)), TX(16366)}) : glue({get(e_115515, NM(2326), SITE(188422)), TX(16366)})))}), listed({TX(3964), ({ const Value t281124[] = {get(s2_115514, NM(2106), SITE(188425))}; call(G.money_5707, undefined, t281124, uint32_t(1)); })})});
if (truthy(c2_115516)) {
(void)({ const Value t281125 = facts_115519; ({ const Value t281126[] = {listed({TX(2813), ({ const Value t281127[] = {get(c2_115516, NM(2000), SITE(188426))}; call(G.cond_5963, undefined, t281127, uint32_t(1)); })}), listed({TX(2846), add(Value(Jround(num(get(get(c2_115516, NM(1844), SITE(188427)), NM(12), SITE(188428))))), TX(5113))})}; invoke(t281125, NM(2), SITE(188429), t281126, uint32_t(2)); }); });
}
if (equal(get(e_115515, NM(1912), SITE(188430)), TX(3306))) {
return made(SHAPE(2857), {TX(3637), TX(16367), ({ const Value t281131 = glue({get(e_115515, NM(2361), SITE(188431)), TX(67), ({ const Value t281129 = ({ const Value t281128 = get(e_115515, NM(1883), SITE(188432)); truthy(t281128) ? t281128 : Value(array()); }); ({ const Value t281130[] = {TX(67)}; invoke(t281129, NM(17), SITE(188433), t281130, uint32_t(1)); }); })}); invoke(t281131, NM(328), SITE(188434), nullptr, uint32_t(0)); }), ({ Arr* t281132 = array(2); spread(t281132, ({ const Value t281133[] = {e_115515}; call(G.ran2_5961, undefined, t281133, uint32_t(1)); })); spread(t281132, facts_115519); Value{t281132}; }), listed({made(SHAPE(845), {TX(2), listed({({ const Value t281134[] = {TX(16368), listed({TX(5220)}), made(SHAPE(2858), {Value(true), ({ const Value t281135[] = {s2_115514, e_115515}; call(G.roundPay_5942, undefined, t281135, uint32_t(2)); })})}; call(G.ch_5964, undefined, t281134, uint32_t(3)); }), ({ const Value t281136[] = {TX(16369), listed({TX(3335)}), ({ Obj* t281137 = object(2); copyInto(t281137, ({ const Value t281138[] = {s2_115514}; call(G.homeSum_5941, undefined, t281138, uint32_t(1)); })); t281137->put(NM(742), TX(16370)); Value{t281137}; })}; call(G.ch_5964, undefined, t281136, uint32_t(3)); })})})})});
}
if ((equal(get(e_115515, NM(1912), SITE(188435)), TX(3305)) || equal(get(e_115515, NM(1912), SITE(188436)), TX(2895)))) {
return made(SHAPE(2857), {TX(3637), (truthy(get(e_115515, NM(2251), SITE(188442))) ? (equal(get(e_115515, NM(83), SITE(188437)), TX(3551)) ? TX(16371) : TX(16372)) : (equal(get(e_115515, NM(83), SITE(188441)), TX(3551)) ? TX(16373) : (equal(get(e_115515, NM(1912), SITE(188440)), TX(2895)) ? TX(16374) : (truthy(({ const Value t281139 = listed({TX(3554), TX(767)}); ({ const Value t281140[] = {get(e_115515, NM(83), SITE(188438))}; invoke(t281139, NM(443), SITE(188439), t281140, uint32_t(1)); }); })) ? TX(16375) : TX(2919))))), ({ const Value t281145 = glue({({ const Value t281141 = get(e_115515, NM(2361), SITE(188443)); truthy(t281141) ? t281141 : TX(2); }), TX(67), ({ const Value t281143 = ({ const Value t281142 = get(e_115515, NM(1883), SITE(188444)); truthy(t281142) ? t281142 : Value(array()); }); ({ const Value t281144[] = {TX(67)}; invoke(t281143, NM(17), SITE(188445), t281144, uint32_t(1)); }); })}); invoke(t281145, NM(328), SITE(188446), nullptr, uint32_t(0)); }), ({ Arr* t281146 = array(2); spread(t281146, ({ const Value t281147[] = {e_115515}; call(G.ran2_5961, undefined, t281147, uint32_t(1)); })); spread(t281146, facts_115519); Value{t281146}; }), listed({made(SHAPE(845), {TX(2), ({ Arr* t281148 = array(2); spread(t281148, (truthy(get(e_115515, NM(2362), SITE(188450))) ? listed({({ const Value t281149[] = {TX(16376), listed({TX(16377)}), made(SHAPE(2859), {get(e_115515, NM(2327), SITE(188447)), Value(({ Value t281150 = get(s2_115514, NM(2106), SITE(188448)); less(t281150, get(e_115515, NM(2327), SITE(188449)), 3); })), TX(16378)})}; call(G.ch_5964, undefined, t281149, uint32_t(3)); })}) : Value(array()))); t281148->push(({ const Value t281151[] = {TX(16379), listed({TX(3335)}), ({ Obj* t281152 = object(2); copyInto(t281152, ({ const Value t281153[] = {s2_115514}; call(G.homeSum_5941, undefined, t281153, uint32_t(1)); })); t281152->put(NM(2176), Value((!truthy(get(e_115515, NM(2362), SITE(188451))) || ({ Value t281154 = get(s2_115514, NM(2106), SITE(188452)); less(t281154, get(e_115515, NM(2327), SITE(188453)), 0); })))); Value{t281152}; })}; call(G.ch_5964, undefined, t281151, uint32_t(3)); })); Value{t281148}; })})})});
}
if (truthy(({ const Value t281155 = get(e_115515, NM(2333), SITE(188454)); !truthy(t281155) ? t281155 : get(e_115515, NM(2196), SITE(188455)); }))) {
{
Value p_115522 = (truthy(get(e_115515, NM(2034), SITE(188457))) ? null : ({ const Value t281156[] = {s2_115514, get(e_115515, NM(2333), SITE(188456))}; call(G.person5_5826, undefined, t281156, uint32_t(2)); })); Value r4_115523 = ({ Value t281157 = G.RIVALS_5771; element(t281157, get(e_115515, NM(2333), SITE(188458))); }); Value m3_115524 = ({ Value t281158 = get(s2_115514, NM(2166), SITE(188459)); element(t281158, get(e_115515, NM(2333), SITE(188460))); });
(void)({ const Value t281159 = g_115517; ({ const Value t281160[] = {made(SHAPE(2860), {get(get(e_115515, NM(2196), SITE(188461)), NM(495), SITE(188462)), (truthy(get(e_115515, NM(2034), SITE(188465))) ? ({ const Value t281161[] = {get(e_115515, NM(2034), SITE(188463))}; call(G.carName_5724, undefined, t281161, uint32_t(1)); }) : ({ const Value t281162[] = {s2_115514, get(e_115515, NM(2333), SITE(188464))}; call(G.nameOf2_5827, undefined, t281162, uint32_t(2)); })), (truthy(get(e_115515, NM(2034), SITE(188470))) ? ({ const Value t281163[] = {get(e_115515, NM(2034), SITE(188466))}; call(G.carName_5724, undefined, t281163, uint32_t(1)); }) : glue({({ const Value t281164[] = {s2_115514, get(e_115515, NM(2333), SITE(188467))}; call(G.nameOf2_5827, undefined, t281164, uint32_t(2)); }), TX(2834), ({ const Value t281165[] = {get(get(e_115515, NM(2196), SITE(188468)), NM(495), SITE(188469))}; call(G.carName_5724, undefined, t281165, uint32_t(1)); })})), ({ const Value t281178 = glue({(truthy(r4_115523) ? add(get(r4_115523, NM(49), SITE(188471)), TX(67)) : TX(2)), (truthy(get(e_115515, NM(2290), SITE(188475))) ? glue({(truthy(get(e_115515, NM(211), SITE(188472))) ? TX(16380) : TX(16381)), TX(67), ({ const Value t281166[] = {get(get(e_115515, NM(2196), SITE(188473)), NM(2291), SITE(188474))}; call(G.sec5_5709, undefined, t281166, uint32_t(1)); }), TX(3038)}) : glue({TX(16382), ({ const Value t281167[] = {f5891(s2_115514, e_115515)}; call(G.sec5_5709, undefined, t281167, uint32_t(1)); }), TX(3038)})), (truthy(({ const Value t281169 = m3_115524; !truthy(t281169) ? t281169 : ({ Value t281168 = get(m3_115524, NM(4), SITE(188479)); add(t281168, get(m3_115524, NM(117), SITE(188480))); }); })) ? glue({TX(14364), get(m3_115524, NM(117), SITE(188476)), TX(2834), (equal(get(r4_115523, NM(4311), SITE(188477)), TX(250)) ? TX(15920) : TX(15921)), TX(67), get(m3_115524, NM(4), SITE(188478)), TX(3038)}) : TX(2)), (truthy(({ const Value t281176 = ({ Value t281174; t281174 = ({ const Value t281175 = m3_115524; if (t281175.none()) goto L281173; get(t281175, NM(2285), SITE(188482)); }); L281173: t281174; }); !truthy(t281176) ? t281176 : get(e_115515, NM(2290), SITE(188483)); })) ? glue({({ const Value t281170[] = {({ const Value t281171[] = {r4_115523}; call(G.he_5779, undefined, t281171, uint32_t(1)); })}; call(G.cap3_5781, undefined, t281170, uint32_t(1)); }), TX(16383), ({ const Value t281172[] = {r4_115523}; call(G.he_5779, undefined, t281172, uint32_t(1)); }), TX(16384), (less(get(r4_115523, NM(211), SITE(188481)), Value(0.04), 1) ? TX(2575) : TX(16385)), TX(2883)}) : TX(2)), ({ const Value t281177 = get(e_115515, NM(2343), SITE(188484)); truthy(t281177) ? t281177 : TX(2); })}); invoke(t281178, NM(328), SITE(188485), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t281159, NM(2), SITE(188486), t281160, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t281182 = ({ const Value t281180 = ({ const Value t281179 = c2_115516; !truthy(t281179) ? t281179 : Value(!truthy(get(c2_115516, NM(2167), SITE(188487)))); }); !truthy(t281180) ? t281180 : Value(!truthy(get(e_115515, NM(233), SITE(188488)))); }); !truthy(t281182) ? t281182 : ({ const Value t281181 = get(get(c2_115516, NM(798), SITE(188489)), NM(2289), SITE(188490)); truthy(t281181) ? t281181 : get(get(c2_115516, NM(798), SITE(188491)), NM(2054), SITE(188492)); }); }))) {
(void)({ const Value t281183 = g_115517; ({ const Value t281184[] = {made(SHAPE(2861), {TX(16386), TX(2), ({ const Value t281185[] = {c2_115516}; call(G.tuneLimits_5933, undefined, t281185, uint32_t(1)); }), ({ const Value t281186[] = {s2_115514, c2_115516}; call(G.dials_5947, undefined, t281186, uint32_t(2)); })})}; invoke(t281183, NM(2), SITE(188493), t281184, uint32_t(1)); }); });
}
if (less(get(e_115515, NM(2326), SITE(188494)), Value(0.0), 1)) {
(void)({ const Value t281187 = g_115517; ({ const Value t281188[] = {made(SHAPE(848), {(equal(get(e_115515, NM(83), SITE(188495)), TX(3553)) ? TX(16387) : TX(16388)), ({ const Value t281201 = ({ const bool t281194 = equal(({ Value t281190; t281190 = ({ const Value t281193 = ({ const Value t281191 = get(e_115515, NM(2089), SITE(188496)); ({ const Value t281192[] = {Value((-1.0))}; invoke(t281191, NM(81), SITE(188497), t281192, uint32_t(1)); }); }); if (t281193.none()) goto L281189; get(t281193, NM(1221), SITE(188498)); }); L281189: t281190; }), TX(3656)); !t281194 ? Value(t281194) : get(e_115515, NM(2361), SITE(188499)); }); truthy(t281201) ? t281201 : (truthy(lengthOf(l_115518, SITE(188503))) ? glue({TX(16389), ({ const Value t281197 = ({ const Value t281195 = l_115518; ({ const Value t281196[] = {Value(function(w20800, "", 1, {}, 2))}; invoke(t281195, NM(16), SITE(188500), t281196, uint32_t(1)); }); }); ({ const Value t281198[] = {TX(2834)}; invoke(t281197, NM(17), SITE(188501), t281198, uint32_t(1)); }); }), TX(2883)}) : ({ const Value t281199[] = {c2_115516, get(e_115515, NM(1450), SITE(188502)), ({ const Value t281200[] = {e_115515}; call(G.groundOf_5808, undefined, t281200, uint32_t(1)); })}; call(G.noRuns_5818, undefined, t281199, uint32_t(3)); })); }), listed({({ const Value t281202[] = {(equal(get(e_115515, NM(83), SITE(188504)), TX(3553)) ? TX(16390) : TX(16391)), listed({TX(3656)}), made(SHAPE(2848), {glue({get(e_115515, NM(2326), SITE(188505)), TX(16392)}), Value((equal(get(e_115515, NM(83), SITE(188506)), TX(3553)) || !truthy(lengthOf(l_115518, SITE(188507)))))})}; call(G.ch_5964, undefined, t281202, uint32_t(3)); })})})}; invoke(t281187, NM(2), SITE(188508), t281188, uint32_t(1)); }); });
}
Value byEar_115520 = ({ const Value t281207 = get(e_115515, NM(1437), SITE(188509)); !truthy(t281207) ? t281207 : Value(less(({ const Value t281206 = ({ Value t281204; t281204 = ({ const Value t281205 = c2_115516; if (t281205.none()) goto L281203; get(t281205, NM(2186), SITE(188510)); }); L281203: t281204; }); truthy(t281206) ? t281206 : Value(0.0); }), Value(45.0), 3)); }); Value look7_115521 = ({ const Value t281208[] = {TX(16393), listed({TX(16394), TX(2582)}), made(SHAPE(850), {glue({(less(({ const Value t281212 = ({ Value t281210; t281210 = ({ const Value t281211 = c2_115516; if (t281211.none()) goto L281209; get(t281211, NM(2186), SITE(188511)); }); L281209: t281210; }); truthy(t281212) ? t281212 : Value(0.0); }), Value(70.0), 3) ? TX(16395) : TX(16396)), TX(16397)})})}; call(G.ch_5964, undefined, t281208, uint32_t(3)); });
if (truthy(({ const Value t281213 = byEar_115520; !truthy(t281213) ? t281213 : Value(!truthy(get(e_115515, NM(2059), SITE(188512)))); }))) {
(void)({ const Value t281214 = g_115517; ({ const Value t281215[] = {made(SHAPE(848), {TX(16398), TX(16399), listed({look7_115521})})}; invoke(t281214, NM(2), SITE(188513), t281215, uint32_t(1)); }); });
}
if (truthy(({ const Value t281216 = get(e_115515, NM(1437), SITE(188514)); !truthy(t281216) ? t281216 : Value(!truthy(get(e_115515, NM(2123), SITE(188515)))); }))) {
(void)({ const Value t281217 = g_115517; ({ const Value t281218[] = {made(SHAPE(848), {TX(16400), TX(16401), ({ Arr* t281219 = array(4); t281219->push(({ const Value t281220[] = {TX(16402), listed({TX(16394), TX(16202)}), made(SHAPE(850), {TX(16403)})}; call(G.ch_5964, undefined, t281220, uint32_t(3)); })); spread(t281219, (truthy(byEar_115520) ? Value(array()) : listed({look7_115521}))); t281219->push(({ const Value t281221[] = {TX(16404), listed({TX(16394), TX(5390)}), made(SHAPE(850), {TX(16405)})}; call(G.ch_5964, undefined, t281221, uint32_t(3)); })); t281219->push(({ const Value t281222[] = {glue({TX(16406), ({ const Value t281223[] = {({ const Value t281224[] = {s2_115514, get(e_115515, NM(2333), SITE(188516))}; call(G.nameOf2_5827, undefined, t281224, uint32_t(2)); })}; call(G.short_5867, undefined, t281223, uint32_t(1)); })}), listed({TX(16394), TX(14039)}), made(SHAPE(850), {TX(16407)})}; call(G.ch_5964, undefined, t281222, uint32_t(3)); })); Value{t281219}; })})}; invoke(t281217, NM(2), SITE(188517), t281218, uint32_t(1)); }); });
}
if (equal(get(e_115515, NM(83), SITE(188518)), TX(3551))) {
(void)({ const Value t281225 = g_115517; ({ const Value t281226[] = {made(SHAPE(848), {TX(16408), (truthy(({ const Value t281229 = regex(TX(16410), ""); ({ const Value t281230[] = {get(e_115515, NM(2361), SITE(188522))}; invoke(t281229, NM(72), SITE(188523), t281230, uint32_t(1)); }); })) ? get(e_115515, NM(2361), SITE(188519)) : glue({({ const Value t281227[] = {get(e_115515, NM(986), SITE(188520)), Value(3.0)}; call(G.sec5_5709, undefined, t281227, uint32_t(2)); }), TX(3038), ({ const Value t281228 = get(e_115515, NM(2361), SITE(188521)); truthy(t281228) ? t281228 : TX(16409); })})), listed({({ const Value t281231[] = {TX(14640), listed({TX(2355)}), made(SHAPE(901), {Value(true)})}; call(G.ch_5964, undefined, t281231, uint32_t(3)); })})})}; invoke(t281225, NM(2), SITE(188524), t281226, uint32_t(1)); }); });
} else {
if (!equal(get(e_115515, NM(83), SITE(188525)), TX(3553))) {
{
if (truthy(get(e_115515, NM(211), SITE(188526)))) {
(void)({ const Value t281232 = g_115517; ({ const Value t281233[] = {made(SHAPE(848), {TX(14360), (truthy(({ const Value t281241 = lengthOf(l_115518, SITE(188541)); truthy(t281241) ? t281241 : Value(!truthy(get(e_115515, NM(2326), SITE(188542)))); })) ? glue({(truthy(lengthOf(l_115518, SITE(188529))) ? glue({TX(16411), ({ const Value t281234[] = {get(e_115515, NM(2291), SITE(188527))}; call(G.sec5_5709, undefined, t281234, uint32_t(1)); }), TX(16412)}) : glue({TX(16413), ({ const Value t281235[] = {get(e_115515, NM(2291), SITE(188528))}; call(G.sec5_5709, undefined, t281235, uint32_t(1)); }), TX(16412)})), TX(67), ({ const Value t281236[] = {get(get(e_115515, NM(2196), SITE(188530)), NM(2291), SITE(188531))}; call(G.sec5_5709, undefined, t281236, uint32_t(1)); }), TX(3038), (({ Value t281240 = get(e_115515, NM(2291), SITE(188538)); equal(t281240, get(get(e_115515, NM(2196), SITE(188539)), NM(2291), SITE(188540))); }) ? TX(16414) : glue({(({ Value t281237 = get(e_115515, NM(2291), SITE(188532)); less(t281237, get(get(e_115515, NM(2196), SITE(188533)), NM(2291), SITE(188534)), 1); }) ? TX(16415) : TX(16416)), TX(67), ({ const Value t281238[] = {Value(std::fabs(({ Value t281239 = get(e_115515, NM(2291), SITE(188535)); (num(t281239) - num(get(get(e_115515, NM(2196), SITE(188536)), NM(2291), SITE(188537)))); })))}; call(G.sec5_5709, undefined, t281238, uint32_t(1)); }), TX(16417)}))}) : TX(16418)), listed({({ const Value t281242[] = {TX(16419), listed({TX(2355)}), made(SHAPE(901), {Value((!!truthy(lengthOf(l_115518, SITE(188543))) || !truthy(get(e_115515, NM(2326), SITE(188544)))))})}; call(G.ch_5964, undefined, t281242, uint32_t(3)); })})})}; invoke(t281232, NM(2), SITE(188545), t281233, uint32_t(1)); }); });
} else {
if (truthy(get(e_115515, NM(2290), SITE(188546)))) {
{
Value x_115526 = ({ const Value t281243[] = {c2_115516, get(e_115515, NM(1450), SITE(188547)), ({ const Value t281244[] = {e_115515}; call(G.groundOf_5808, undefined, t281244, uint32_t(1)); })}; call(G.expected_5815, undefined, t281243, uint32_t(3)); }); double sp_115527 = (less(lengthOf(l_115518, SITE(188550)), Value(2.0), 1) ? std::sqrt(({ Value t281248 = ({ const Value t281245[] = {({ const Value t281246 = l_115518; ({ const Value t281247[] = {Value(function(w20801, "", 1, {l_115518}, 2))}; invoke(t281246, NM(16), SITE(188548), t281247, uint32_t(1)); }); })}; call(G.sum3_5706, undefined, t281245, uint32_t(1)); }); (num(t281248) / num(lengthOf(l_115518, SITE(188549)))); })) : 0.06);
(void)({ const Value t281249 = g_115517; ({ const Value t281250[] = {made(SHAPE(2862), {glue({TX(16420), ({ const Value t281251[] = {({ Value t281253; t281253 = ({ const Value t281254 = c2_115516; if (t281254.none()) goto L281252; get(t281254, NM(495), SITE(188551)); }); L281252: t281253; })}; call(G.marked_5734, undefined, t281251, uint32_t(1)); })}), ({ const Value t281255[] = {({ Value t281257; t281257 = ({ const Value t281258 = c2_115516; if (t281258.none()) goto L281256; get(t281258, NM(495), SITE(188552)); }); L281256: t281257; })}; call(G.marked_5734, undefined, t281255, uint32_t(1)); }), ({ const Value t281271 = glue({(truthy(lengthOf(l_115518, SITE(188562))) ? glue({TX(16421), (less(lengthOf(l_115518, SITE(188553)), Value(1.0), 1) ? TX(295) : TX(2)), TX(2953), ({ const Value t281261 = ({ const Value t281259 = l_115518; ({ const Value t281260[] = {Value(function(w20803, "", 1, {}, 2))}; invoke(t281259, NM(16), SITE(188554), t281260, uint32_t(1)); }); }); ({ const Value t281262[] = {TX(2834)}; invoke(t281261, NM(17), SITE(188555), t281262, uint32_t(1)); }); }), TX(2883)}) : ((less(get(e_115515, NM(2326), SITE(188557)), Value(0.0), 1) && !truthy(({ const bool t281270 = equal(({ Value t281266; t281266 = ({ const Value t281269 = ({ const Value t281267 = get(e_115515, NM(2089), SITE(188558)); ({ const Value t281268[] = {Value((-1.0))}; invoke(t281267, NM(81), SITE(188559), t281268, uint32_t(1)); }); }); if (t281269.none()) goto L281265; get(t281269, NM(1221), SITE(188560)); }); L281265: t281266; }), TX(3656)); !t281270 ? Value(t281270) : get(e_115515, NM(2361), SITE(188561)); }))) ? TX(2) : ({ const Value t281263[] = {c2_115516, get(e_115515, NM(1450), SITE(188556)), ({ const Value t281264[] = {e_115515}; call(G.groundOf_5808, undefined, t281264, uint32_t(1)); })}; call(G.noRuns_5818, undefined, t281263, uint32_t(3)); }))), TX(16422)}); invoke(t281271, NM(328), SITE(188563), nullptr, uint32_t(0)); }), made(SHAPE(2863), {get(e_115515, NM(2291), SITE(188564)), Value(0.01)}), listed({f20802(Value((num(x_115526) - (sp_115527 * 0.8))), TX(16423), TX(16424), e_115515), ({ Obj* t281272 = object(2); copyInto(t281272, f20802(x_115526, TX(16425), ({ Value t281275 = made(SHAPE(2850), {TX(16426), TX(16427), TX(16428), TX(16429)}); element(t281275, ({ const Value t281273[] = {c2_115516, get(e_115515, NM(1450), SITE(188565)), ({ const Value t281274[] = {e_115515}; call(G.groundOf_5808, undefined, t281274, uint32_t(1)); })}; call(G.basis_5817, undefined, t281273, uint32_t(3)); })); }), e_115515)); t281272->put(NM(2176), Value(true)); Value{t281272}; }), f20802(add(x_115526, Value((sp_115527 * 1.2))), TX(16430), TX(16431), e_115515)})})}; invoke(t281249, NM(2), SITE(188566), t281250, uint32_t(1)); }); });
}
} else {
(void)({ const Value t281276 = g_115517; ({ const Value t281277[] = {made(SHAPE(848), {TX(16432), (truthy(get(e_115515, NM(1134), SITE(188570))) ? glue({(less(get(e_115515, NM(1134), SITE(188568)), Value(0.0), 1) ? TX(16415) : glue({({ const Value t281278[] = {s2_115514, get(e_115515, NM(2333), SITE(188567))}; call(G.nameOf2_5827, undefined, t281278, uint32_t(2)); }), TX(16433)})), TX(67), ({ const Value t281279[] = {Value(std::fabs(num(get(e_115515, NM(1134), SITE(188569)))))}; call(G.sec5_5709, undefined, t281279, uint32_t(1)); }), TX(16417)}) : TX(16434)), ({ Arr* t281280 = array(2); t281280->push(({ const Value t281281[] = {(equal(({ Value t281283; t281283 = ({ const Value t281284 = get(e_115515, NM(602), SITE(188571)); if (t281284.none()) goto L281282; get(t281284, NM(489), SITE(188572)); }); L281282: t281283; }), TX(3555)) ? TX(16435) : TX(16419)), listed({TX(2355)}), ({ Obj* t281285 = object(2); t281285->put(NM(2176), Value(true)); copyInto(t281285, (equal(({ Value t281287; t281287 = ({ const Value t281288 = get(e_115515, NM(602), SITE(188573)); if (t281288.none()) goto L281286; get(t281288, NM(489), SITE(188574)); }); L281286: t281287; }), TX(3555)) ? made(SHAPE(850), {TX(16436)}) : Value(object()))); Value{t281285}; })}; call(G.ch_5964, undefined, t281281, uint32_t(3)); })); spread(t281280, (truthy(({ const bool t281294 = equal(({ Value t281291; t281291 = ({ const Value t281292 = get(e_115515, NM(602), SITE(188575)); if (t281292.none()) goto L281290; get(t281292, NM(489), SITE(188576)); }); L281290: t281291; }), TX(3555)); !t281294 ? Value(t281294) : ({ const Value t281293[] = {s2_115514, e_115515}; call(G.roadRubber_5917, undefined, t281293, uint32_t(2)); }); })) ? listed({({ const Value t281289[] = {TX(16437), listed({TX(14618)}), made(SHAPE(850), {TX(16438)})}; call(G.ch_5964, undefined, t281289, uint32_t(3)); })}) : Value(array()))); Value{t281280}; })})}; invoke(t281276, NM(2), SITE(188577), t281277, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t281295 = g_115517; ({ const Value t281296[] = {made(SHAPE(845), {TX(2), listed({({ const Value t281297[] = {(equal(get(e_115515, NM(83), SITE(188578)), TX(3553)) ? TX(16379) : TX(3334)), listed({TX(3335)}), ({ Obj* t281298 = object(2); copyInto(t281298, ({ const Value t281299[] = {s2_115514}; call(G.homeSum_5941, undefined, t281299, uint32_t(1)); })); t281298->put(NM(742), ((equal(get(e_115515, NM(83), SITE(188582)), TX(3553)) || !truthy(get(e_115515, NM(1168), SITE(188583)))) ? TX(2) : (less(get(e_115515, NM(15), SITE(188581)), Value(1.0), 1) ? (less(get(({ const Value t281300[] = {s2_115514}; call(G.homeSum_5941, undefined, t281300, uint32_t(1)); }), NM(2194), SITE(188579)), Value(0.0), 1) ? TX(16439) : TX(16440)) : (equal(get(e_115515, NM(83), SITE(188580)), TX(3554)) ? TX(16441) : TX(3336))))); Value{t281298}; })}; call(G.ch_5964, undefined, t281297, uint32_t(3)); })})})}; invoke(t281295, NM(2), SITE(188584), t281296, uint32_t(1)); }); });
return made(SHAPE(2857), {TX(3637), get(e_115515, NM(91), SITE(188585)), ({ const Value t281306 = ({ Value t281302; t281302 = ({ const Value t281303 = get(e_115515, NM(1883), SITE(188586)); if (t281303.none()) goto L281301; ({ const Value t281304[] = {TX(67)}; invoke(t281303, NM(17), SITE(188587), t281304, uint32_t(1)); }); }); L281301: t281302; }); truthy(t281306) ? t281306 : ({ const Value t281305[] = {e_115515}; call(G.skyText_5916, undefined, t281305, uint32_t(1)); }); }), facts_115519, g_115517});
}
// function 175553
Value w20800(const Call& c) { Globals& G = *now_; (void)c;     Value x_115525 = c[0]; 
return ({ const Value t281307[] = {x_115525}; call(G.sec5_5709, undefined, t281307, uint32_t(1)); });
}
// lampOf 176162
Value w21007(const Call& c) { Globals& G = *now_; (void)c;      
return G.lampOf2_6004;
}
// function 176679
Value w21022(const Call& c) { (void)c;     Value p2_115974 = c[0]; 
(void)({ const Value t282898 = p2_115974; ({ const Value t282899[] = {Value((-0.37)), Value((-0.28)), Value(function(w21023, "", 1, {}, 2))}; invoke(t282898, NM(664), SITE(190375), t282899, uint32_t(3)); }); });
(void)({ const Value t282900 = p2_115974; ({ const Value t282901[] = {Value(0.0), Value(0.0), Value(0.012), TX(1888)}; invoke(t282900, NM(171), SITE(190376), t282901, uint32_t(4)); }); });
return undefined;
}
// function 177271
Value w21115(const Call& c) { (void)c;     Value p2_116236 = c[0]; 
return ({ const Value t283572 = p2_116236; ({ const Value t283573[] = {Value((-0.21)), Value((-0.3)), Value(function(w21116, "", 1, {}, 2))}; invoke(t283572, NM(664), SITE(191070), t283573, uint32_t(3)); }); });
}
// function 178208
Value w21251(const Call& c) { (void)c;     Value c2_116516 = c[0]; 
return ({ const Value t284265 = get(c2_116516, NM(124), SITE(191520)); ({ const Value t284266[] = {({ const Value t284267 = c2_116516; ({ const Value t284268[] = {get(get(c2_116516, NM(876), SITE(191521)), NM(2423), SITE(191522))}; invoke(t284267, NM(477), SITE(191523), t284268, uint32_t(1)); }); }), ({ Value t284269 = get(get(c2_116516, NM(789), SITE(191524)), NM(8), SITE(191525)); add(t284269, Value((0.47 * num(get(get(c2_116516, NM(789), SITE(191526)), NM(152), SITE(191527)))))); }), Value(function(w21252, "", 1, {c2_116516}, 2))}; invoke(t284265, NM(81), SITE(191528), t284266, uint32_t(3)); }); });
}
// function 178461
Value w21288(const Call& c) { Globals& G = *now_; (void)c;     Value c2_116638 = c[0]; 
const Value t284499 = c2_116638; needObject(t284499); Value P15_116639 = get(t284499, NM(876), SITE(191712)); double x_116640 = (num(get(get(get(P15_116639, NM(81), SITE(191713)), NM(2428), SITE(191714)), NM(7), SITE(191715))) - 0.1); Value w_116641 = ({ const Value t284500[] = {TX(3159), get(P15_116639, NM(715), SITE(191716)), made(SHAPE(1047), {made(SHAPE(560), {Value(1.0)})})}; construct(G.Way2_6034, t284500, uint32_t(3)); });
(void)({ const Value t284503 = ({ const Value t284501 = w_116641; ({ const Value t284502[] = {Value(x_116640), Value(1.0)}; invoke(t284501, NM(1127), SITE(191717), t284502, uint32_t(2)); }); }); ({ const Value t284504[] = {Value(1.0)}; invoke(t284503, NM(169), SITE(191718), t284504, uint32_t(1)); }); });
Value t0_116642 = get(w_116641, NM(174), SITE(191719));
(void)({ const Value t284513 = ({ const Value t284511 = ({ const Value t284509 = ({ const Value t284507 = ({ const Value t284505 = w_116641; ({ const Value t284506[] = {TX(925), Value(1.4), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t284505, NM(1131), SITE(191720), t284506, uint32_t(3)); }); }); ({ const Value t284508[] = {TX(1381), Value(2.6), made(SHAPE(1039), {made(SHAPE(2935), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t284507, NM(1131), SITE(191721), t284508, uint32_t(3)); }); }); ({ const Value t284510[] = {TX(1442), Value(1.4)}; invoke(t284509, NM(1131), SITE(191722), t284510, uint32_t(2)); }); }); ({ const Value t284512[] = {get(P15_116639, NM(715), SITE(191723)), Value(1.0)}; invoke(t284511, NM(1127), SITE(191724), t284512, uint32_t(2)); }); }); invoke(t284513, NM(101), SITE(191725), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_116641, NM(174), SITE(191726)), listed({listed({add(t0_116642, Value(3.2)), TX(3159), TX(16928)})}), listed({listed({add(t0_116642, Value(4.0)), TX(4713), Value((-8.0))})}), Value(function(w21289, "at", 1, {w_116641, t0_116642, Value(x_116640)}, 2))});
}
// function 178586
Value w21334(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 178595
Value w21337(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM3_6151;
}
// mixc 178633
Value w21370(const Call& c) { Globals& G = *now_; (void)c;      
return G.mixc17_6128;
}
// function 179825
Value w21487(const Call& c) { (void)c;   const Value c2_117013 = c.fn->held_()[0];  Value p_117014 = c[0]; 
(void)({ const Value t285635 = p_117014; ({ const Value t285636[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(17079), Value(1.0), Value(0.02)}; invoke(t285635, NM(61), SITE(192546), t285636, uint32_t(7)); }); });
(void)({ const Value t285637 = p_117014; ({ const Value t285638[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_117013, NM(174), SITE(192547))), 8.0) < 0.14) ? TX(6563) : TX(17080)), Value(0.0)}; invoke(t285637, NM(171), SITE(192548), t285638, uint32_t(5)); }); });
return undefined;
}
// function 180054
Value w21526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117117 = c[0]; 
const Value t285929 = c2_117117; needObject(t285929); Value P15_117118 = get(t285929, NM(876), SITE(192782)); Value w_117119 = ({ const Value t285930[] = {TX(3154), get(P15_117118, NM(715), SITE(192783))}; construct(G.Way2_6034, t285930, uint32_t(2)); }); double x_117120 = (num(get(P15_117118, NM(186), SITE(192784))) - 0.7);
(void)({ const Value t285933 = ({ const Value t285931 = w_117119; ({ const Value t285932[] = {add(get(P15_117118, NM(117), SITE(192785)), Value(0.1)), Value(1.1)}; invoke(t285931, NM(1127), SITE(192786), t285932, uint32_t(2)); }); }); ({ const Value t285934[] = {Value(1.0)}; invoke(t285933, NM(169), SITE(192787), t285934, uint32_t(1)); }); });
Value t0_117121 = get(w_117119, NM(174), SITE(192788));
(void)({ const Value t285951 = ({ const Value t285949 = ({ const Value t285947 = ({ const Value t285945 = ({ const Value t285943 = ({ const Value t285941 = ({ const Value t285939 = ({ const Value t285937 = ({ const Value t285935 = w_117119; ({ const Value t285936[] = {TX(1382), Value(1.1)}; invoke(t285935, NM(1131), SITE(192789), t285936, uint32_t(2)); }); }); ({ const Value t285938[] = {Value(x_117120), Value(1.2)}; invoke(t285937, NM(1127), SITE(192790), t285938, uint32_t(2)); }); }); ({ const Value t285940[] = {Value(1.0)}; invoke(t285939, NM(169), SITE(192791), t285940, uint32_t(1)); }); }); ({ const Value t285942[] = {TX(1568), Value(1.2)}; invoke(t285941, NM(1131), SITE(192792), t285942, uint32_t(2)); }); }); ({ const Value t285944[] = {TX(1512), Value(3.8), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t285943, NM(1131), SITE(192793), t285944, uint32_t(3)); }); }); ({ const Value t285946[] = {TX(1209), Value(1.4)}; invoke(t285945, NM(1131), SITE(192794), t285946, uint32_t(2)); }); }); ({ const Value t285948[] = {TX(1237), Value(2.0)}; invoke(t285947, NM(1131), SITE(192795), t285948, uint32_t(2)); }); }); ({ const Value t285950[] = {get(P15_117118, NM(715), SITE(192796)), Value(1.1)}; invoke(t285949, NM(1127), SITE(192797), t285950, uint32_t(2)); }); }); invoke(t285951, NM(101), SITE(192798), nullptr, uint32_t(0)); });
return made(SHAPE(2932), {get(w_117119, NM(174), SITE(192799)), Value(array()), listed({listed({add(t0_117121, Value((M_PI / 9.0))), TX(17099), Value((-5.0)), Value(0.45)})}), Value(function(w21527, "at", 1, {t0_117121, w_117119, P15_117118}, 2))});
}
// key 180453
Value w21597(const Call& c) { (void)c;      
return TX(17166);
}
// function 183003
Value w21901(const Call& c) { (void)c;   const Value I2_118076 = c.fn->held_()[0];  Value a2_118096 = c[0]; Value b_118097 = c[1]; 
return Value(({ Value t288368 = get(element(I2_118076, a2_118096), NM(4026), SITE(194535)); (num(t288368) - num(get(element(I2_118076, b_118097), NM(4026), SITE(194536)))); }));
}
// function 183133
Value w21918(const Call& c) { (void)c;   const Value v_118156 = c.fn->held_()[0]; const Value s2_118161 = c.fn->held_()[1]; const Value g_118159 = c.fn->held_()[2]; const Value p_118160 = c.fn->held_()[3];   
(void)({ const bool t288567 = true; set(v_118156, NM(1135), Value(t288567), SITE(194703)); t288567; });
for (Walk t288568(listed({s2_118161, g_118159, p_118160})); t288568.next();) { Value q2_118167 = t288568.now();
{ try {
(void)({ Value t288571; t288571 = ({ const Value t288572 = q2_118167; if (t288572.none()) goto L288570; invoke(t288572, NM(3881), SITE(194704), nullptr, uint32_t(0)); }); L288570: t288571; });
}
 catch (Thrown& t288569) { (void)t288569; 
} }
}
return undefined;
}
// view 183379
Value w21944(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return listed({add(get(get(self, NM(142), SITE(195072)), NM(715), SITE(195073)), Value(0.5)), Value(1.45), Value(2.0)});
}
// function 183824
Value w22020(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_118477 = num(c.fn->held_()[0]);  Value p3_118480 = c[0]; 
(void)({ const Value t289839 = p3_118480; ({ const Value t289840[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value(std::fabs(w_118477))}), listed({Value(0.02), Value((std::fabs(w_118477) + 0.02))}), listed({Value(0.0), Value((std::fabs(w_118477) - 0.04))})}), ({ const Value t289844 = ({ Value t289842; t289842 = ({ const Value t289843 = get(get(get(self, NM(1137), SITE(196026)), NM(1245), SITE(196027)), NM(256), SITE(196028)); if (t289843.none()) goto L289841; get(t289843, NM(2176), SITE(196029)); }); L289841: t289842; }); truthy(t289844) ? t289844 : TX(4320); })}; invoke(t289839, NM(124), SITE(196030), t289840, uint32_t(2)); }); });
return undefined;
}
// into 183965
Value w22056(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118556 = c[0]; 
(void)({ const Value t290086 = room9_118556; set(get(get(self, NM(636), SITE(196250)), NM(2841), SITE(196251)), NM(673), t290086, SITE(196252)); t290086; });
(void)({ const Value t290087 = get(self, NM(636), SITE(196253)); invoke(t290087, NM(35), SITE(196254), nullptr, uint32_t(0)); });
(void)({ Value t290089; t290089 = ({ const Value t290093 = ({ const Value t290090 = get(get(self, NM(476), SITE(196255)), NM(4423), SITE(196256)); if (t290090.none()) goto L290088; const Value t290091 = get(t290090, NM(2579), SITE(196257)); if (t290091.none()) goto L290088; ({ const Value t290092[] = {TX(17326)}; call(t290091, t290090, t290092, uint32_t(1)); }); }); ({ const Value t290094[] = {Value(function(w22057, "", 1, {room9_118556}, 2))}; invoke(t290093, NM(21), SITE(196258), t290094, uint32_t(1)); }); }); L290088: t290089; });
return undefined;
}
// swap 184009
Value w22071(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_118587 = c[0]; Value was_118588 = c[1]; Value next3_118589 = c[2]; 
const Value t290173 = listOf(a2_118587); Value n3_118590 = element(t290173, 0.0); Value id_118591 = element(t290173, 1.0); Value x_118592 = element(t290173, 2.0); Value w_118593 = element(t290173, 3.0); Value b_118594 = ({ const Value t290174 = get(was_118588, NM(1508), SITE(196341)); ({ const Value t290175[] = {Value(function(w22072, "", 1, {id_118591}, 2))}; invoke(t290174, NM(208), SITE(196342), t290175, uint32_t(1)); }); }); Value c2_118595 = ({ const Value t290176 = get(next3_118589, NM(1508), SITE(196343)); ({ const Value t290177[] = {Value(function(w22073, "", 1, {id_118591}, 2))}; invoke(t290176, NM(208), SITE(196344), t290177, uint32_t(1)); }); });
if ((!truthy(b_118594) || !truthy(c2_118595))) {
return ({ 0.0; undefined; });
}
if (equal(n3_118590, TX(191))) {
{
Value k_118608 = ({ const Value t290184 = ({ Value t290179; t290179 = ({ const Value t290180 = get(get(next3_118589, NM(2143), SITE(196345)), NM(2146), SITE(196346)); if (t290180.none()) goto L290178; get(t290180, NM(152), SITE(196347)); }); L290178: t290179; }); truthy(t290184) ? t290184 : ({ Value t290182; t290182 = ({ const Value t290183 = get(get(was_118588, NM(2143), SITE(196348)), NM(2146), SITE(196349)); if (t290183.none()) goto L290181; get(t290183, NM(152), SITE(196350)); }); L290181: t290182; }); }); Value say6_118609 = ({ const Value t290190 = element(({ const Value t290185[] = {x_118592, add(TX(17333), k_118608)}; call(G.about_6273, undefined, t290185, uint32_t(2)); }), 0.0); truthy(t290190) ? t290190 : ({ Value t290187; t290187 = ({ const Value t290189 = ({ const Value t290188 = element(G.DOOMED_131, k_118608); if (t290188.none()) goto L290186; get(t290188, NM(2323), SITE(196351)); }); if (t290189.none()) goto L290186; element(t290189, x_118592); }); L290186: t290187; }); });
return (truthy(({ const Value t290191 = element(G.ROOM15_6322, x_118592); !truthy(t290191) ? t290191 : say6_118609; })) ? Value(function(w22074, "", 0, {x_118592, next3_118589, id_118591, say6_118609, self}, 2)) : null);
}
}
if (equal(n3_118590, TX(1563))) {
return null;
}
Value job3_118596 = (equal(({ Value t290193; t290193 = ({ const Value t290194 = get(b_118594, NM(2133), SITE(196353)); if (t290194.none()) goto L290192; get(t290194, NM(478), SITE(196354)); }); L290192: t290193; }), TX(3019)) ? get(b_118594, NM(2133), SITE(196352)) : null);
if ((!truthy(({ const Value t290195 = listed({TX(3129), TX(604), TX(55), TX(3096)}); ({ const Value t290196[] = {n3_118590}; invoke(t290195, NM(443), SITE(196355), t290196, uint32_t(1)); }); })) && !truthy(({ const bool t290197 = equal(n3_118590, TX(3139)); !t290197 ? Value(t290197) : job3_118596; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_118590, TX(604)) && equal(w_118593, TX(3142)))) {
return null;
}
Value build9_118597 = ({ const Value t290198 = get(c2_118595, NM(717), SITE(196356)); truthy(t290198) ? t290198 : get(b_118594, NM(717), SITE(196357)); }); Value kit5_118598 = ({ const Value t290200 = build9_118597; !truthy(t290200) ? t290200 : ({ Value t290199 = G.KITS_130; element(t290199, get(build9_118597, NM(152), SITE(196358))); }); }); Value step5_118599 = (equal(n3_118590, TX(3139)) ? get(job3_118596, NM(681), SITE(196359)) : (equal(n3_118590, TX(3129)) ? ({ const Value t290204 = ({ Value t290202; t290202 = ({ const Value t290203 = get(c2_118595, NM(2133), SITE(196360)); if (t290203.none()) goto L290201; get(t290203, NM(681), SITE(196361)); }); L290201: t290202; }); truthy(t290204) ? t290204 : TX(3020); }) : (equal(n3_118590, TX(604)) ? x_118592 : (equal(n3_118590, TX(55)) ? TX(3026) : TX(272))))); bool done2_118600 = !truthy(({ Value t290206; t290206 = ({ const Value t290207 = get(c2_118595, NM(2133), SITE(196362)); if (t290207.none()) goto L290205; get(t290207, NM(12), SITE(196363)); }); L290205: t290206; })); Value who3_118601 = (equal(n3_118590, TX(604)) ? w_118593 : (equal(n3_118590, TX(55)) ? TX(3160) : TX(3154))); Value act5_118602 = (equal(step5_118599, TX(272)) ? TX(3019) : ({ Value t290209; t290209 = ({ const Value t290213 = ({ const Value t290211 = ({ const Value t290210 = kit5_118598; if (t290210.none()) goto L290208; get(t290210, NM(869), SITE(196364)); }); ({ const Value t290212[] = {Value(function(w22075, "", 1, {step5_118599}, 2))}; invoke(t290211, NM(208), SITE(196365), t290212, uint32_t(1)); }); }); if (t290213.none()) goto L290208; get(t290213, NM(2190), SITE(196366)); }); L290208: t290209; }));
if ((!truthy(act5_118602) || (equal(act5_118602, TX(3019)) && !done2_118600))) {
return null;
}
bool whole3_118603 = (equal(step5_118599, TX(272)) ? ({ Value t290214 = get(b_118594, NM(495), SITE(196367)); !equal(t290214, get(c2_118595, NM(495), SITE(196368))); }) : !!truthy(({ Value t290216; t290216 = ({ const Value t290217 = get(get(build9_118597, NM(2134), SITE(196369)), NM(391), SITE(196370)); if (t290217.none()) goto L290215; get(t290217, NM(292), SITE(196371)); }); L290215: t290216; }))); Value room9_118604 = ({ const Value t290218 = self; ({ const Value t290219[] = {who3_118601}; invoke(t290218, NM(81), SITE(196372), t290219, uint32_t(1)); }); }); Value last4_118605 = ({ const Value t290220[] = {next3_118589}; call(G.jobShow_5892, undefined, t290220, uint32_t(1)); });
return ({ const Value t290221 = self; ({ const Value t290222[] = {next3_118589, id_118591, room9_118604, act5_118602, made(SHAPE(3035), {Value((equal(act5_118602, TX(3019)) && !whole3_118603)), (equal(step5_118599, TX(272)) ? ({ const Value t290223[] = {get(b_118594, NM(495), SITE(196373))}; call(G.engineOf_128, undefined, t290223, uint32_t(1)); }) : ({ const Value t290224[] = {get(b_118594, NM(495), SITE(196374))}; call(G.bodyOf_127, undefined, t290224, uint32_t(1)); })), (equal(step5_118599, TX(272)) ? ({ const Value t290225[] = {get(b_118594, NM(495), SITE(196375))}; call(G.bodyOf_127, undefined, t290225, uint32_t(1)); }) : get(kit5_118598, NM(2000), SITE(196376))), (equal(({ const Value t290226[] = {room9_118604}; call(G.HOST_6324, undefined, t290226, uint32_t(1)); }), who3_118601) ? null : who3_118601), Value((equal(who3_118601, TX(3158)) && !!truthy(({ Value t290228; t290228 = ({ const Value t290229 = last4_118605; if (t290229.none()) goto L290227; get(t290229, NM(4325), SITE(196377)); }); L290227: t290228; })))), Value(function(w22076, "engine", 1, {next3_118589, c2_118595, self}, 2))})}; invoke(t290221, NM(1103), SITE(196378), t290222, uint32_t(5)); }); });
}
// function 184026
Value w22075(const Call& c) { (void)c;   const Value step5_118599 = c.fn->held_()[0];  Value q2_118610 = c[0]; 
return Value(equal(get(q2_118610, NM(80), SITE(196389)), step5_118599));
}
// function 184190
Value w22098(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118672 = c[0]; 
(void)({ const Value t290374 = p2_118672; ({ const Value t290375[] = {Value(0.14), Value(0.18), Value(0.5)}; invoke(t290374, NM(239), SITE(196528), t290375, uint32_t(3)); }); });
(void)({ const Value t290376 = p2_118672; ({ const Value t290377[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.25), Value(0.0)}), listed({Value(0.29), Value(0.28)}), listed({Value((-0.01)), Value(0.28)})}), TX(4447)}; invoke(t290376, NM(124), SITE(196529), t290377, uint32_t(2)); }); });
(void)({ const Value t290378 = p2_118672; ({ const Value t290379[] = {Value(0.14), Value(0.28), Value(0.13), Value(0.2), Value(2.9), TX(652), Value(0.012)}; invoke(t290378, NM(275), SITE(196530), t290379, uint32_t(7)); }); });
(void)({ const Value t290380 = p2_118672; ({ const Value t290381[] = {TX(17353), TX(17354), G.INK15_6336, Value(0.008)}; invoke(t290380, NM(550), SITE(196531), t290381, uint32_t(4)); }); });
return undefined;
}
// function 184224
Value w22107(const Call& c) { (void)c;   const Value c2_118688 = c.fn->held_()[0]; const Value t_118689 = c.fn->held_()[1]; const Value kick_118690 = c.fn->held_()[2];  Value p_118692 = c[0]; 
return ({ const Value t290417 = p_118692; ({ const Value t290418[] = {Value((num(get(get(c2_118688, NM(876), SITE(196562)), NM(186), SITE(196563))) - 0.9)), Value(0.02), Value(function(w22108, "", 1, {t_118689, kick_118690}, 2))}; invoke(t290417, NM(664), SITE(196564), t290418, uint32_t(3)); }); });
}
// function 184261
Value w22119(const Call& c) { (void)c;   const Value G22_118722 = c.fn->held_()[0]; const Value m3_118723 = c.fn->held_()[1]; const Value t_118724 = c.fn->held_()[2];  Value p_118727 = c[0]; 
return f6665(p_118727, G22_118722, m3_118723, t_118724);
}
// function 185024
Value w22227(const Call& c) { Globals& G = *now_; (void)c;   const Value col_119041 = c.fn->held_()[0];  Value p2_119055 = c[0]; 
return ({ const Value t291208 = p2_119055; ({ const Value t291209[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.014), element(element(G.COLS5_6424, col_119041), 1.0), Value(0.0)}; invoke(t291208, NM(549), SITE(197093), t291209, uint32_t(6)); }); });
}
// out10 185192
Value f22244(Value b_119150, double n3_119151, double big4_119152, Value col_119153, double al_119154, Value life_119155, Value t_119133, Value ex_119137, Value p_119130) { Globals& G = *now_; 
double a2_119156 = (num(t_119133) - num(b_119150));
if (((a2_119156 <= 0.0) || less(Value(a2_119156), life_119155, 1))) {
return undefined;
}
double q2_119157 = (a2_119156 / num(life_119155)); double s2_119158 = (1.0 - std::exp(((-a2_119156) * 1.9))); double X_119159 = (({ double t291466 = (num(get(ex_119137, NM(7), SITE(197214))) - 0.05); (t291466 - (((big4_119152 * 1.15) * s2_119158) * (0.7 + (0.5 * num(({ const Value t291465[] = {Value(9.0), Value(n3_119151)}; call(G.hash_268, undefined, t291465, uint32_t(2)); })))))); }) - (0.1 * a2_119156)); Value Y_119160 = add(({ Value t291468 = get(ex_119137, NM(8), SITE(197215)); add(t291468, Value(((0.16 + (0.3 * num(({ const Value t291467[] = {Value(8.0), Value(n3_119151)}; call(G.hash_268, undefined, t291467, uint32_t(2)); })))) * a2_119156))); }), Value((0.05 * std::sin(((a2_119156 * 2.0) + n3_119151))))); double g_119161 = f22243(X_119159, Y_119160);
(void)({ const Value t291469[] = {p_119130, Value(X_119159), Value(Jmax(num(Y_119160), 0.05)), Value(((0.05 + ((big4_119152 * 0.5) * std::sqrt(q2_119157))) * (0.7 + (0.5 * num(({ const Value t291470[] = {Value(7.0), Value(n3_119151)}; call(G.hash_268, undefined, t291470, uint32_t(2)); })))))), ({ const Value t291471 = col_119153; ({ const Value t291472[] = {Value(function(w22245, "", 1, {Value(g_119161)}, 2))}; invoke(t291471, NM(16), SITE(197216), t291472, uint32_t(1)); }); }), Value(((al_119154 * Jmin(1.0, (a2_119156 * 9.0))) * Jpow((1.0 - q2_119157), 1.1))), Value(n3_119151)}; call(G.smoke4_6403, undefined, t291469, uint32_t(7)); });
return undefined;
}
// function 185554
Value w22299(const Call& c) { (void)c;     Value q2_119360 = c[0]; 
return element(q2_119360, 1.0);
}
// put 185636
Value w22313(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119399 = c[0]; 
(void)({ const Value t292135 = made(SHAPE(3061), {get(d_119399, NM(2267), SITE(197639)), get(d_119399, NM(1310), SITE(197640)), get(d_119399, NM(2175), SITE(197641)), get(d_119399, NM(3738), SITE(197642))}); set(self, NM(550), t292135, SITE(197643)); t292135; });
(void)({ const Value t292136 = get(d_119399, NM(2381), SITE(197644)); set(self, NM(2381), t292136, SITE(197645)); t292136; });
for (Walk t292137(get(d_119399, NM(2381), SITE(197646))); t292137.next();) { Value s2_119400 = t292137.now();
(void)({ Value t292140 = ({ Value t292138 = get(self, NM(4420), SITE(197649)); element(t292138, get(s2_119400, NM(80), SITE(197650))); }); ({ const Value t292139 = glue({TX(14161), get(s2_119400, NM(91), SITE(197647)), TX(17597), get(s2_119400, NM(167), SITE(197648)), TX(17598)}); set(t292140, NM(108), t292139, SITE(197651)); t292139; }); });
}
(void)({ const Value t292142 = ({ const Value t292141 = null; set(self, NM(1286), t292141, SITE(197652)); t292141; }); set(self, NM(220), t292142, SITE(197653)); t292142; });
(void)({ const Value t292143 = null; set(self, NM(1427), t292143, SITE(197654)); t292143; });
(void)({ const double t292144 = 0.0; set(self, NM(174), Value(t292144), SITE(197655)); t292144; });
(void)({ const Value t292145 = Value(object()); set(self, NM(3991), t292145, SITE(197656)); t292145; });
(void)({ const bool t292146 = false; set(self, NM(617), Value(t292146), SITE(197657)); t292146; });
(void)({ const Value t292147 = null; set(self, NM(4427), t292147, SITE(197658)); t292147; });
(void)({ const Value t292148 = made(SHAPE(3060), {TX(17590), null, Value(1.0)}); set(self, NM(446), t292148, SITE(197659)); t292148; });
(void)({ const Value t292149 = made(SHAPE(3059), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t292149, SITE(197660)); t292149; });
(void)({ const Value t292150 = Value(object()); set(self, NM(4428), t292150, SITE(197661)); t292150; });
(void)({ const Value t292151 = null; set(self, NM(1137), t292151, SITE(197662)); t292151; });
(void)({ const bool t292152 = true; set(self, NM(1390), Value(t292152), SITE(197663)); t292152; });
(void)({ const Value t292153 = self; invoke(t292153, NM(2169), SITE(197664), nullptr, uint32_t(0)); });
return undefined;
}
// function 186860
Value w22461(const Call& c) { (void)c;   const Value w_120044 = c.fn->held_()[0]; const Value h4_120045 = c.fn->held_()[1];  Value p2_120047 = c[0]; 
return ({ const Value t293891 = p2_120047; ({ const Value t293892[] = {Value(((-num(w_120044)) / 2.0)), Value((-num(h4_120045))), w_120044, h4_120045, TX(17758), Value(0.0)}; invoke(t293891, NM(61), SITE(199172), t293892, uint32_t(6)); }); });
}
// function 187118
Value w22497(const Call& c) { Globals& G = *now_; (void)c;   const Value b_120167 = c.fn->held_()[0];  Value p_120173 = c[0]; 
return ({ const Value t294271 = get(G.PLACES8_6440, NM(3216), SITE(199406)); ({ const Value t294272[] = {p_120173, b_120167}; invoke(t294271, NM(481), SITE(199407), t294272, uint32_t(2)); }); });
}
// hole4 189146
Value w22786(const Call& c) { (void)c;     Value p_121185 = c[0]; Value a2_121186 = c[1]; Value b_121187 = c[2]; Value fresh5_121188 = c[3]; 
(void)({ const Value t296668 = p_121185; ({ const Value t296669[] = {a2_121186, b_121187, Value(0.05), Value(0.022), (truthy(fresh5_121188) ? TX(5879) : TX(18126))}; invoke(t296668, NM(549), SITE(200525), t296669, uint32_t(5)); }); });
if (!truthy(fresh5_121188)) {
(void)({ const Value t296670 = p_121185; ({ const Value t296671[] = {a2_121186, b_121187, Value(0.034), Value(0.013), TX(18127), Value(0.0)}; invoke(t296670, NM(549), SITE(200526), t296671, uint32_t(6)); }); });
} else {
(void)({ const Value t296672 = p_121185; ({ const Value t296673[] = {a2_121186, add(b_121187, Value(0.012)), Value(0.02), TX(1864)}; invoke(t296672, NM(171), SITE(200527), t296673, uint32_t(4)); }); });
}
return undefined;
}
// live 189756
Value w22894(const Call& c) { Globals& G = *now_; (void)c;     Value p_121461 = c[0]; Value t_121462 = c[1]; Value q2_121463 = c[2]; 
(void)({ const Value t297567 = q2_121463; ({ const Value t297568[] = {p_121461, t_121462, TX(15120), Value(0.72), made(SHAPE(3146), {Value(1.0), TX(1463), TX(1074)}), Value((-0.02))}; invoke(t297567, NM(2190), SITE(200945), t297568, uint32_t(6)); }); });
(void)({ const Value t297569 = q2_121463; ({ const Value t297570[] = {p_121461, t_121462, TX(15116), Value(2.68), made(SHAPE(3147), {Value((-1.0)), Value(1.0), TX(1320)})}; invoke(t297569, NM(2190), SITE(200946), t297570, uint32_t(5)); }); });
(void)({ const Value t297571[] = {p_121461, t_121462, Value(1.88), Value(0.88), Value(2.0)}; call(G.steam3_6536, undefined, t297571, uint32_t(5)); });
(void)({ const Value t297572[] = {p_121461, t_121462, Value(3.98), Value(1.02), Value(3.0)}; call(G.steam3_6536, undefined, t297572, uint32_t(5)); });
return undefined;
}
// live 189790
Value w22898(const Call& c) { Globals& G = *now_; (void)c;     Value p_121474 = c[0]; Value t_121475 = c[1]; Value q3_121476 = c[2]; 
(void)({ const Value t297612 = q3_121476; ({ const Value t297613[] = {p_121474, t_121475, TX(3247), Value(1.65), made(SHAPE(635), {TX(499)})}; invoke(t297612, NM(2190), SITE(200964), t297613, uint32_t(5)); }); });
(void)({ const Value t297614 = p_121474; ({ const Value t297615[] = {Value(3.2), Value(0.0), Value(function(w22899, "", 1, {}, 2))}; invoke(t297614, NM(664), SITE(200965), t297615, uint32_t(3)); }); });
(void)({ const Value t297616[] = {p_121474, t_121475, Value(3.22), Value(0.86)}; call(G.steam3_6536, undefined, t297616, uint32_t(4)); });
(void)({ const Value t297617 = q3_121476; ({ const Value t297618[] = {p_121474, t_121475, TX(3051), Value(4.05), made(SHAPE(1579), {Value((-1.0)), TX(499)})}; invoke(t297617, NM(2190), SITE(200966), t297618, uint32_t(5)); }); });
Value a2_121477 = ({ const Value t297619 = q3_121476; ({ const Value t297620[] = {p_121474, t_121475, TX(15179), Value(6.7), made(SHAPE(3148), {Value((-1.0)), TX(18309), TX(18309), Value(9.4), Value(1.0)}), Value(0.32)}; invoke(t297619, NM(2190), SITE(200967), t297620, uint32_t(6)); }); });
if (!equal(a2_121477, null)) {
{
(void)({ const Value t297621 = p_121474; ({ const Value t297622[] = {a2_121477, Value(0.0), Value(function(w22901, "", 1, {}, 2))}; invoke(t297621, NM(664), SITE(200968), t297622, uint32_t(3)); }); });
}
}
return undefined;
}
// outside 189876
Value w22917(const Call& c) { (void)c;     Value q2_121514 = c[0]; 
return made(SHAPE(3143), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4897), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1580), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(18319), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w22918, "back", 3, {}, 2)), Value(function(w22919, "live", 3, {}, 2))});
}
// function 189944
Value w22928(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121545 = c[0]; 
return ({ const Value t297819[] = {p2_121545}; call(G.pegboard_2440, undefined, t297819, uint32_t(1)); });
}
// live 190040
Value w22943(const Call& c) { Globals& G = *now_; (void)c;     Value p_121581 = c[0]; Value t_121582 = c[1]; Value q2_121583 = c[2]; 
(void)({ const Value t297941 = q2_121583; ({ const Value t297942[] = {p_121581, t_121582, TX(2649), Value(1.35), made(SHAPE(1194), {TX(1375), Value(1.0)})}; invoke(t297941, NM(2190), SITE(201098), t297942, uint32_t(5)); }); });
(void)({ const Value t297943 = q2_121583; ({ const Value t297944[] = {p_121581, t_121582, TX(3159), Value(3.65), made(SHAPE(1204), {Value((-1.0)), TX(1375), Value(1.0)})}; invoke(t297943, NM(2190), SITE(201099), t297944, uint32_t(5)); }); });
Value l_121584 = Value(array());
{ double i_121585 = 0.0;
for (; (i_121585 <= 12.0); (i_121585 = (i_121585 + 1.0))) {
{
double u_121586 = (i_121585 / 12.0);
(void)({ const Value t297946 = l_121584; ({ const Value t297947[] = {listed({({ const Value t297948[] = {Value(1.74), Value(3.26), Value(u_121586)}; call(G.mix38_6575, undefined, t297948, uint32_t(3)); }), Value((1.09 - ((((0.1 * 4.0) * u_121586) * (1.0 - u_121586)) * (1.0 + (0.1 * num(({ const Value t297949[] = {Value((num(t_121582) * 2.0))}; call(G.sin12_6576, undefined, t297949, uint32_t(1)); })))))))})}; invoke(t297946, NM(2), SITE(201100), t297947, uint32_t(1)); }); });
}
} }
(void)({ const Value t297950 = p_121581; ({ const Value t297951[] = {l_121584, G.INK22_6573, Value(0.03)}; invoke(t297950, NM(117), SITE(201101), t297951, uint32_t(3)); }); });
(void)({ const Value t297952 = p_121581; ({ const Value t297953[] = {l_121584, TX(4332), Value(0.018)}; invoke(t297952, NM(117), SITE(201102), t297953, uint32_t(3)); }); });
return undefined;
}
// helmet2 190359
Value w22987(const Call& c) { (void)c;     Value p_121713 = c[0]; Value a2_121714 = c[1]; Value b_121715 = c[2]; Value s2_121716 = c[3]; Value t_121717 = c[4]; Value wet7_121718 = c[5]; 
return ({ const Value t298308 = p_121713; ({ const Value t298309[] = {a2_121714, b_121715, Value(function(w22988, "", 1, {wet7_121718, t_121717}, 2)), Value(0.0), s2_121716}; invoke(t298308, NM(664), SITE(201272), t298309, uint32_t(5)); }); });
}
// carlaface 190411
Value w23002(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121762 = c[0]; 
return ({ const Value t298392[] = {Value(1.24), Value(0.0), Value(function(w23003, "", 3, {q2_121762}, 2)), made(SHAPE(3176), {(equal(get(q2_121762, NM(1128), SITE(201307)), TX(3231)) ? listed({Value(222.0), Value(226.0), Value(226.0)}) : listed({Value(206.0), Value(180.0), Value(172.0)})), (equal(get(q2_121762, NM(1128), SITE(201308)), TX(3231)) ? Value(array()) : listed({listed({Value(1.1), Value(0.5), Value(0.7), Value(0.7), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(0.5)})})), listed({listed({Value(1.4), TX(18362), Value((-20.0)), Value(0.2), Value(0.8)})}), Value(function(w23004, "live", 3, {}, 2))})}; call(G.FLAT3_6616, undefined, t298392, uint32_t(4)); });
}
// function 190479
Value w23021(const Call& c) { Globals& G = *now_; (void)c;     Value p_121814 = c[0]; Value w_121815 = c[1]; Value h4_121816 = c[2]; 
(void)({ const Value t298508[] = {p_121814, w_121815, h4_121816, TX(18451)}; call(G.boards11_6629, undefined, t298508, uint32_t(4)); });
(void)({ const Value t298509 = p_121814; ({ const Value t298510[] = {Value(0.23), Value((num(h4_121816) / 2.0)), Value(function(w23022, "", 1, {}, 2)), Value((-0.03))}; invoke(t298509, NM(664), SITE(201365), t298510, uint32_t(4)); }); });
return undefined;
}
// over 190681
Value w23061(const Call& c) { Globals& G = *now_; (void)c;     Value p_121952 = c[0]; Value t_121953 = c[1]; 
(void)({ const Value t298878 = p_121952; ({ const Value t298879[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t298878, NM(524), SITE(201530), t298879, uint32_t(6)); }); });
{ double i_121954 = 0.0;
for (; (i_121954 < 6.0); (i_121954 = (i_121954 + 1.0))) {
{
double u_121955 = Jmod(num(({ double t298882 = (num(t_121953) * 0.12); add(Value(t298882), ({ const Value t298881[] = {Value(i_121954), Value(5.0)}; call(G.hash_268, undefined, t298881, uint32_t(2)); })); })), 1.0);
(void)({ const Value t298883 = p_121952; ({ const Value t298884[] = {Value((1.1 + (0.7 * num(({ const Value t298885[] = {Value(i_121954), Value(1.0)}; call(G.hash_268, undefined, t298885, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_121955))), Value(0.006), glue({TX(350), Value((0.6 * (1.0 - u_121955))), TX(22)}), Value(0.0)}; invoke(t298883, NM(171), SITE(201531), t298884, uint32_t(5)); }); });
}
} }
return undefined;
}
// live 191059
Value w23143(const Call& c) { Globals& G = *now_; (void)c;     Value p_122197 = c[0]; Value t_122198 = c[1]; Value q3_122199 = c[2]; 
Value s2_122200 = ({ const Value t299457 = ({ Value t299454; t299454 = ({ const Value t299456 = ({ const Value t299455 = get(q3_122199, NM(267), SITE(201804)); if (t299455.none()) goto L299453; get(t299455, NM(103), SITE(201805)); }); if (t299456.none()) goto L299453; get(t299456, NM(2197), SITE(201806)); }); L299453: t299454; }); truthy(t299457) ? t299457 : Value(object()); }); double all6_122201 = (truthy(({ const Value t299458 = get(s2_122200, NM(101), SITE(201807)); !truthy(t299458) ? t299458 : Value(!equal(get(s2_122200, NM(101), SITE(201808)), TX(3239))); })) ? 402.34 : 400.0); Value u_122202 = ({ const Value t299459[] = {q3_122199, t_122198, Value(0.1), Value(3.6)}; call(G.since_6622, undefined, t299459, uint32_t(4)); }); double v_122203 = (all6_122201 - ((1.0 - num(u_122202)) * 9.6)); double y_122204 = (num(get(q3_122199, NM(542), SITE(201809))) / 2.0);
(void)({ const Value t299460 = p_122197; ({ const Value t299461[] = {Value(0.36), Value((y_122204 - 0.3)), Value(0.24), Value(0.0), TX(18361), Value(0.028)}; invoke(t299460, NM(171), SITE(201810), t299461, uint32_t(6)); }); });
(void)({ const Value t299462 = p_122197; ({ const Value t299463[] = {Value(0.36), Value((y_122204 - 0.3)), Value(0.24), Value(0.0), TX(18604), Value(0.003)}; invoke(t299462, NM(171), SITE(201811), t299463, uint32_t(6)); }); });
{ double i_122207 = 0.0;
for (; (i_122207 < 6.0); (i_122207 = (i_122207 + 1.0))) {
{
double a3_122208 = (((-v_122203) * 4.0) + ((i_122207 * M_PI) / 3.0));
(void)({ const Value t299465 = p_122197; ({ const Value t299466[] = {listed({listed({Value(0.36), Value((y_122204 - 0.3))}), listed({Value((0.36 + (0.225 * num(({ const Value t299467[] = {Value(a3_122208)}; call(G.cos11_6577, undefined, t299467, uint32_t(1)); }))))), Value(((y_122204 - 0.3) + (0.225 * num(({ const Value t299468[] = {Value(a3_122208)}; call(G.sin12_6576, undefined, t299468, uint32_t(1)); })))))})}), TX(4470), Value(0.008)}; invoke(t299465, NM(117), SITE(201812), t299466, uint32_t(3)); }); });
}
} }
(void)({ const Value t299469 = p_122197; ({ const Value t299470[] = {listed({listed({Value(0.36), Value((y_122204 - 0.3))}), listed({Value(0.4), Value((y_122204 + 0.5))})}), TX(1840), Value(0.03)}; invoke(t299469, NM(570), SITE(201813), t299470, uint32_t(3)); }); });
(void)({ const Value t299471 = p_122197; ({ const Value t299472[] = {Value(0.2), Value((y_122204 - 0.035)), Value(0.34), Value(0.13), TX(4785), G.INK22_6573, Value(0.016), Value(0.003)}; invoke(t299471, NM(61), SITE(201814), t299472, uint32_t(8)); }); });
Value T6_122205 = ({ const Value t299475 = ({ const Value t299473 = Value(v_122203); ({ const Value t299474[] = {Value(2.0)}; invoke(t299473, NM(437), SITE(201815), t299474, uint32_t(1)); }); }); ({ const Value t299476[] = {Value(6.0), TX(10)}; invoke(t299475, NM(1194), SITE(201816), t299476, uint32_t(2)); }); });
double a2_122206 = 0.222;
for (Walk t299477(T6_122205); t299477.next();) { Value c2_122209 = t299477.now();
{
if (equal(c2_122209, TX(2883))) {
{
(void)({ const Value t299478 = p_122197; ({ const Value t299479[] = {Value((a2_122206 + 0.004)), Value((y_122204 - 0.004)), Value(0.005), TX(18146), Value(0.0)}; invoke(t299478, NM(171), SITE(201817), t299479, uint32_t(5)); }); });
(void)(a2_122206 = (a2_122206 + 0.014));
continue;
}
}
(void)({ const Value t299480 = p_122197; ({ const Value t299481[] = {Value(a2_122206), Value((y_122204 - 0.015)), Value(0.05), Value(0.09), ({ const Value t299482 = p_122197; ({ const Value t299483[] = {Value(0.0), Value((y_122204 - 0.015)), Value(0.0), Value((y_122204 + 0.075)), listed({Value(0.0), TX(16761)}), listed({Value(0.5), TX(16876)}), listed({Value(1.0), TX(16761)})}; invoke(t299482, NM(127), SITE(201818), t299483, uint32_t(7)); }); }), G.INK22_6573, Value(0.003), Value(0.002)}; invoke(t299480, NM(61), SITE(201819), t299481, uint32_t(8)); }); });
(void)({ const Value t299484 = p_122197; ({ const Value t299485[] = {c2_122209, Value((a2_122206 + 0.025)), Value((y_122204 + 0.004)), Value(0.076), ((a2_122206 > 0.4) ? TX(18206) : TX(5700))}; invoke(t299484, NM(174), SITE(201820), t299485, uint32_t(5)); }); });
(void)(a2_122206 = (a2_122206 + 0.055));
}
}
(void)f6775(p_122197, TX(4984), Value(0.64), Value((y_122204 + 0.19)), Value(0.3), 0.95, ({ Obj* t299486 = object(2); copyInto(t299486, get(G.CUFF_6626, NM(4447), SITE(201821))); t299486->put(NM(370), Value((-1.0))); Value{t299486}; }));
return undefined;
}
// put7 191682
Value f23261(Value n3_122539, Value x_122540, Value note2_122541, Value up6_122542, Value bill_122532, Value h4_122526) { if (missing(note2_122541)) note2_122541 = TX(2); 
return ({ const Value t300541 = bill_122532; ({ const Value t300542[] = {glue({TX(18725), (truthy(up6_122542) ? TX(286) : TX(2)), TX(18726), ({ const Value t300543[] = {n3_122539}; call(h4_122526, undefined, t300543, uint32_t(1)); }), (truthy(note2_122541) ? glue({TX(2963), ({ const Value t300544[] = {note2_122541}; call(h4_122526, undefined, t300544, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(2855), x_122540, TX(2856)})}; invoke(t300541, NM(2), SITE(202860), t300542, uint32_t(1)); }); });
}
// function 192184
Value w23351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122859 = c.fn->held_()[0];  Value p2_122881 = c[0]; 
return ({ const Value t301190[] = {p2_122881, get(q2_122859, NM(1062), SITE(203110)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6532, undefined, t301190, uint32_t(6)); });
}
// now 192364
Value w23379(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_122946 = get(get(self, NM(704), SITE(203208)), NM(101), SITE(203209)); Value u_122947 = ({ const Value t301396[] = {Value(((num(get(self, NM(174), SITE(203210))) - num(e_122946)) + 0.5))}; call(G.clamp63_6657, undefined, t301396, uint32_t(1)); });
return (({ Value t301398 = get(self, NM(174), SITE(203212)); less(t301398, Value((num(e_122946) - 0.5)), 0); }) ? get(self, NM(174), SITE(203211)) : Value(({ Value t301397 = add(Value((num(e_122946) - 0.5)), u_122947); (num(t301397) - ((num(u_122947) * num(u_122947)) / 2.0)); })));
}
// at19 192381
Value w23383(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_122965 = c.fn->held_()[0];  Value f3_122967 = c[0]; 
return ({ const Value t301441 = p_122965; ({ const Value t301442[] = {Value(0.0), get(self, NM(368), SITE(203255)), f3_122967}; invoke(t301441, NM(81), SITE(203256), t301442, uint32_t(3)); }); });
}
// held 192790
Value w23449(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value r4_123062 = c[0]; 
(void)({ const Value t301971 = ({ const Value t301969 = G.way2_5975; ({ const Value t301970[] = {get(self, NM(103), SITE(203806)), r4_123062}; invoke(t301969, NM(761), SITE(203807), t301970, uint32_t(2)); }); }); set(self, NM(103), t301971, SITE(203808)); t301971; });
(void)({ const Value t301972 = self; invoke(t301972, NM(35), SITE(203809), nullptr, uint32_t(0)); });
return undefined;
}
// load 193208
Value w23613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value people9_123418 = c[0]; 
Value x_123419 = ({ const Value t303232 = self; invoke(t303232, NM(123), SITE(205137), nullptr, uint32_t(0)); });
return (truthy(x_123419) ? ({ const Value t303233 = get(self, NM(296), SITE(205138)); ({ const Value t303234[] = {x_123419, ({ Arr* t303235 = array(1); spread(t303235, people9_123418); Value{t303235}; })}; invoke(t303233, NM(818), SITE(205139), t303234, uint32_t(2)); }); }) : ({ const Value t303236 = global(NM(3239), SITE(205140)); ({ const Value t303237[] = {Value(false)}; invoke(t303236, NM(3240), SITE(205141), t303237, uint32_t(1)); }); }));
}
// function 194002
Value w23688(const Call& c) { Globals& G = *now_; (void)c;     Value e_123538 = c[0]; 
if ((({ Value t303777 = ({ const Value t303776 = global(NM(218), SITE(205644)); invoke(t303776, NM(219), SITE(205645), nullptr, uint32_t(0)); }); (num(t303777) - num(G.swallow_6811)); }) < 900.0)) {
{
(void)(G.swallow_6811 = Value((-9000000000.0)));
(void)({ const Value t303778 = e_123538; invoke(t303778, NM(3890), SITE(205646), nullptr, uint32_t(0)); });
(void)({ const Value t303779 = e_123538; invoke(t303779, NM(2563), SITE(205647), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// off2 194676
Value w23766(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6742, NM(219), SITE(206165)), NM(2532), SITE(206166)), Value(0.0), 1) && !less(get(get(G.host4_6742, NM(219), SITE(206167)), NM(2000), SITE(206168)), Value(0.0), 2)));
}
// phase 194780
Value w23793(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304403 = get(get(G.host4_6742, NM(219), SITE(206258)), NM(1912), SITE(206259)); truthy(t304403) ? t304403 : Value(0.0); });
}
// function 194807
Value w23802(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_7065, undefined, nullptr, uint32_t(0));
}
// function 195253
Value w23867(const Call& c) { (void)c;     Value x_123747 = c[0]; 
return glue({TX(14348), x_123747, TX(2848)});
}
// function 195423
Value w23962(const Call& c) { Globals& G = *now_; (void)c;   const Value b_123899 = c.fn->held_()[0]; const Value e_123898 = c.fn->held_()[1];   
if (truthy(({ const Value t305360 = get(b_123899, NM(2016), SITE(207091)); !truthy(t305360) ? t305360 : Value(!truthy(({ const Value t305358 = G.eaten_6835; ({ const Value t305359[] = {get(e_123898, NM(2564), SITE(207092))}; invoke(t305358, NM(84), SITE(207093), t305359, uint32_t(1)); }); }))); }))) {
(void)({ const Value t305361[] = {b_123899}; call(G.tag_7047, undefined, t305361, uint32_t(1)); });
}
return undefined;
}
// function 195514
Value w23998(const Call& c) { Globals& G = *now_; (void)c;     Value k_123930 = c[0]; 
return ({ const Value t305513 = ({ const Value t305510 = G.ELSE2_7057; ({ const Value t305511[] = {k_123930}; invoke(t305510, NM(443), SITE(207222), t305511, uint32_t(1)); }); }); truthy(t305513) ? t305513 : Value(({ Value t305512 = element(get(G.S43_6761, NM(2566), SITE(207223)), k_123930); equal(t305512, element(G.CONTROLS_6759, k_123930)); })); });
}
// function 195543
Value w24004(const Call& c) { (void)c;   const Value second4_123935 = c.fn->held_()[0];  Value e_123936 = c[0]; 
if (!truthy(get(e_123936, NM(2677), SITE(207254)))) {
(void)({ const Value t305558 = second4_123935; ({ const Value t305559[] = {get(e_123936, NM(2564), SITE(207255)), listed({({ Value t305561; t305561 = ({ const Value t305562 = get(e_123936, NM(3868), SITE(207256)); const Value t305563 = get(t305562, NM(2603), SITE(207257)); if (t305563.none()) goto L305560; ({ const Value t305564[] = {TX(19702)}; call(t305563, t305562, t305564, uint32_t(1)); }); }); L305560: t305561; }), get(e_123936, NM(2559), SITE(207258)), get(e_123936, NM(2560), SITE(207259))})}; invoke(t305558, NM(76), SITE(207260), t305559, uint32_t(2)); }); });
}
return undefined;
}
// function 195725
Value w24019(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305885 = G.pa_6743; ({ const Value t305886[] = {Value(2.0), TX(19165)}; invoke(t305885, NM(1173), SITE(207496), t305886, uint32_t(2)); }); });
}
// saved 196132
Value w24059(const Call& c) { Globals& G = *now_; (void)c;     Value i_123995 = c[0]; 
return ({ const Value t305968 = G.store4_5144; ({ const Value t305969[] = {add(TX(14247), i_123995), Value(object())}; invoke(t305968, NM(75), SITE(207588), t305969, uint32_t(2)); }); });
}
// say6 196202
Value f24101(Value t_124036) { 
return glue({TX(14341), t_124036, TX(6835)});
}
// early2 196306
Value w24108(const Call& c) { Globals& G = *now_; (void)c;      
Value p_124044 = ({ Value t306133; t306133 = get(({ const Value t306134 = get(G.tour_7079, NM(2529), SITE(207765)); if (t306134.none()) goto L306132; get(t306134, NM(219), SITE(207766)); }), NM(1912), SITE(207767)); L306132: t306133; });
return Value((equal(p_124044, TX(2396)) || equal(p_124044, TX(644))));
}
// heatKey 196371
Value w24111(const Call& c) { Globals& G = *now_; (void)c;     Value id_124046 = c[0]; Value level2_124047 = c[1]; 
return glue({TX(19747), id_124046, TX(19158), level2_124047, (truthy(lengthOf(({ const Value t306142[] = {get(G.S43_6761, NM(702), SITE(207775)), call(G.ruled2_6845, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t306142, uint32_t(2)); }), SITE(207776))) ? TX(249) : TX(2))});
}
// open9 196494
Value w24130(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t306248 = get(G.S43_6761, NM(2547), SITE(207860)); !truthy(t306248) ? t306248 : Value(!truthy(get(({ const Value t306247[] = {TX(5065)}; call(G.__6734, undefined, t306247, uint32_t(1)); }), NM(1158), SITE(207861)))); });
}
// turn7 196614
Value w24161(const Call& c) { Globals& G = *now_; (void)c;     Value d_124117 = c[0]; 
if ((equal(get(G.S43_6761, NM(603), SITE(207994)), TX(2385)) && less(get(get(G.host4_6742, NM(219), SITE(207995)), NM(2532), SITE(207996)), Value(0.0), 1))) {
(void)({ const Value t306467[] = {TX(19791), TX(2), Value(3000.0)}; call(G.say4_8456, undefined, t306467, uint32_t(3)); });
} else {
(void)({ const Value t306468[] = {d_124117}; call(G.next2_6941, undefined, t306468, uint32_t(1)); });
}
return Value(true);
}
// function 197746
Value w24245(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124212 = c.fn->held_()[0];   
Value w_124213 = get(get(b_124212, NM(105), SITE(208381)), NM(474), SITE(208382));
if (equal(w_124213, TX(3355))) {
(void)({ const Value t306877 = TX(3355); set(G.pick6_7089, NM(478), t306877, SITE(208383)); t306877; });
}
(void)f6866((equal(w_124213, TX(3355)) ? TX(3062) : w_124213), undefined);
(void)call(G.begin3_8503, undefined, nullptr, uint32_t(0));
if (equal(w_124213, TX(3355))) {
(void)f6858(TX(3026), undefined);
}
return undefined;
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f5, "draw.js:81 cell3"},
{(const void*)f23, "leafwork.js:31 sprig"},
{(const void*)f74, "loads.js:48 at19"},
{(const void*)w219, "bones.js:91 function"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)f254, "carart.js:1380 edge7"},
{(const void*)w300, "carart.js:1466 function"},
{(const void*)f320, "carart.js:1543 sweep2"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)f358, "carart.js:1644 lens5"},
{(const void*)f395, "townfolk.js:49 poolsIn"},
{(const void*)f551, "germanyview.js:113 at19"},
{(const void*)f570, "germanydom.js:35 narrow"},
{(const void*)w598, "alpsview.js:116 function"},
{(const void*)f798, "road.js:198 of4"}, {(const void*)w798, "road.js:198 of4"},
{(const void*)f803, "road.js:203 tempAt"},
{(const void*)f882, "roaddrivers.js:72 driver"},
{(const void*)f1107, "fauna.js:283 leg3"},
{(const void*)f1110, "fauna.js:294 nk2"},
{(const void*)w1185, "stationroom.js:79 function"},
{(const void*)w1191, "stationroom.js:83 function"},
{(const void*)f1230, "roadstop.js:27 lanes"},
{(const void*)w1310, "restplace.js:71 function"},
{(const void*)g1399, "stationlocal.js:95 function"}, {(const void*)w1399, "stationlocal.js:95 function"},
{(const void*)w1421, "stationlocal.js:110 function"},
{(const void*)g1492, "stationlocal.js:151 function"}, {(const void*)w1492, "stationlocal.js:151 function"},
{(const void*)w1554, "stationwild.js:24 function"},
{(const void*)g1570, "stationwild.js:31 function"}, {(const void*)w1570, "stationwild.js:31 function"},
{(const void*)g1620, "stationwild.js:55 function"}, {(const void*)w1620, "stationwild.js:55 function"},
{(const void*)w1653, "stationwild.js:62 function"},
{(const void*)w1687, "stationrest.js:51 function"},
{(const void*)g1728, "stationrest.js:66 function"}, {(const void*)w1728, "stationrest.js:66 function"},
{(const void*)f1938, "africabeasts.js:103 limb4"},
{(const void*)w1940, "africabeasts.js:106 function"},
{(const void*)f1974, "skylight.js:15 rays"},
{(const void*)f1986, "clouds.js:225 still13"},
{(const void*)f1988, "clouds.js:229 wake7"},
{(const void*)f2083, "roadcut.js:35 at19"},
{(const void*)w2087, "roadcut.js:39 function"},
{(const void*)w2127, "roadpaint.js:30 function"},
{(const void*)f2141, "roadpaint.js:48 ends4"},
{(const void*)f2279, "roadview.js:300 toned2"},
{(const void*)f2291, "roadview.js:381 end2"},
{(const void*)w2308, "roadview.js:406 function"},
{(const void*)f2351, "roadview.js:487 in_"},
{(const void*)f2378, "roadview.js:527 r4"},
{(const void*)f2384, "roadview.js:537 grow3"}, {(const void*)w2384, "roadview.js:537 grow3"},
{(const void*)f2416, "roadview.js:589 r4"}, {(const void*)w2416, "roadview.js:589 r4"},
{(const void*)f2430, "roadview.js:622 fits3"},
{(const void*)w2517, "roadview.js:790 function"},
{(const void*)f2654, "roadview.js:344 part_"},
{(const void*)f2757, "tow.js:13 on2"},
{(const void*)w2768, "nevadaview.js:82 function"},
{(const void*)w2825, "nevadaland.js:40 function"},
{(const void*)f2843, "nevadaland.js:66 groves"},
{(const void*)f2871, "nevadaland.js:128 free4"},
{(const void*)w2956, "nevadacity.js:160 function"},
{(const void*)w3148, "asiaview.js:437 function"},
{(const void*)f3159, "asiaplaces.js:48 stupas"},
{(const void*)f3189, "asiaplaces.js:108 block4"},
{(const void*)f3281, "floridaview.js:114 groves3"},
{(const void*)w3314, "floridaview.js:345 function"},
{(const void*)f3457, "mooncity.js:95 seen4"}, {(const void*)w3457, "mooncity.js:95 seen4"},
{(const void*)w3477, "mooncity.js:108 function"},
{(const void*)f3539, "mooncity.js:177 t"},
{(const void*)f3615, "moonsky.js:24 due"},
{(const void*)w3629, "moonsky.js:67 function"},
{(const void*)f3866, "japantokyo.js:174 hh"},
{(const void*)w3887, "japantokyo.js:204 function"},
{(const void*)f3893, "japantokyo.js:216 free4"},
{(const void*)f4056, "coarse.js:76 spot7"},
{(const void*)w4230, "gorge.js:74 function"},
{(const void*)w4256, "stand.js:31 function"},
{(const void*)w4358, "gallery.js:17 function"},
{(const void*)w4361, "gallery.js:17 function"},
{(const void*)f4455, "sites.js:315 g"},
{(const void*)w4508, "mend.js:20 function"},
{(const void*)w4728, "houses.js:16 function"},
{(const void*)f4751, "houses.js:40 yard"},
{(const void*)f4855, "meet.js:27 hall5"},
{(const void*)w4878, "meet.js:111 function"},
{(const void*)w4895, "gate.js:18 function"},
{(const void*)f4907, "gate.js:29 disc2"},
{(const void*)w4963, "cliffs.js:9 function"},
{(const void*)w5067, "solid.js:21 fine"},
{(const void*)w5123, "solid.js:69 function"},
{(const void*)w5207, "solid.js:134 function"},
{(const void*)f5217, "solid.js:137 quad2"},
{(const void*)w5243, "solid.js:151 function"},
{(const void*)f5373, "crash.js:136 P15"},
{(const void*)w5410, "ground.js:29 function"},
{(const void*)w5501, "board.js:121 card2"},
{(const void*)w5514, "board.js:140 function"},
{(const void*)w5687, "story.js:532 function"},
{(const void*)w5830, "career.js:426 function"},
{(const void*)f5850, "career.js:534 finish"},
{(const void*)w6097, "shopmarta.js:21 function"},
{(const void*)w6128, "shopunder.js:39 function"},
{(const void*)w6136, "shopunder.js:47 function"},
{(const void*)w6194, "shopollie.js:129 function"},
{(const void*)f6219, "shopdrive.js:18 put7"},
{(const void*)w6287, "shophome.js:57 function"},
{(const void*)w6314, "shophome.js:68 function"},
{(const void*)w6359, "shopshed.js:128 at"},
{(const void*)w6433, "shopshed.js:226 fx"},
{(const void*)w6611, "shopacts.js:105 function"},
{(const void*)w6692, "shopdeal.js:100 function"},
{(const void*)w6757, "shopfilm.js:52 function"},
{(const void*)w6810, "main.js:51 function"},
{(const void*)f6841, "main.js:222 pedal"},
{(const void*)w6852, "main.js:355 function"},
{(const void*)f6887, "main.js:616 frameUp"},
{(const void*)w6963, "draw.js:35 tell"},
{(const void*)w6993, "draw.js:119 channels"},
{(const void*)w6994, "draw.js:119 function"},
{(const void*)w7085, "draw.js:267 worn4"},
{(const void*)f7155, "dials2.js:15 wide4"},
{(const void*)w7282, "dials2.js:340 function"},
{(const void*)w7315, "dials2.js:413 live"},
{(const void*)w7406, "dials.js:128 hue"},
{(const void*)w7409, "dials.js:129 two6"},
{(const void*)w7425, "dials.js:145 lin"},
{(const void*)w7447, "dials.js:179 live"},
{(const void*)w7606, "dials.js:462 back"},
{(const void*)w7612, "dials.js:486 constructor"},
{(const void*)w7730, "clocks.js:217 function"},
{(const void*)w7758, "clocks.js:267 shine"},
{(const void*)w7847, "ready.js:15 constructor"},
{(const void*)w7956, "paint.js:81 draw"},
{(const void*)w7976, "paint.js:107 other"},
{(const void*)w8075, "traffic.js:15 function"},
{(const void*)w8101, "traffic.js:91 back"},
{(const void*)w8133, "traffic.js:148 pane"},
{(const void*)w8145, "traffic.js:181 back"},
{(const void*)w8154, "traffic.js:196 back"},
{(const void*)w8271, "traffic.js:415 back"},
{(const void*)w8473, "eight.js:202 dash"},
{(const void*)w8528, "carlines.js:69 lineTo"},
{(const void*)w8534, "carforms.js:378 formsOf"},
{(const void*)f8562, "bones.js:23 q2"},
{(const void*)w8594, "dusk.js:26 function"},
{(const void*)f8709, "young.js:17 h4"},
{(const void*)w8731, "young.js:171 dash"},
{(const void*)w8767, "young.js:531 dash"},
{(const void*)w8777, "young.js:614 dash"},
{(const void*)f8802, "bikes.js:24 at19"},
{(const void*)w8826, "bikes.js:400 rear"},
{(const void*)w9063, "cars2.js:149 function"},
{(const void*)w9117, "groupc.js:168 front"},
{(const void*)w9207, "room.js:10 list2"},
{(const void*)w9216, "room.js:25 p"},
{(const void*)w9323, "cars3.js:14 door"},
{(const void*)w9353, "blades.js:37 sill"},
{(const void*)w9368, "peoples.js:21 vn"},
{(const void*)w9388, "peoples.js:51 wideOf"},
{(const void*)w9405, "townfolk.js:29 function"},
{(const void*)w9420, "form.js:40 rect"},
{(const void*)w9427, "form.js:43 translate"},
{(const void*)w9573, "water.js:86 function"},
{(const void*)w9649, "germanchurches.js:29 draw"},
{(const void*)w9764, "pumproofs.js:40 function"},
{(const void*)w9933, "alpsview.js:159 postbox"},
{(const void*)w9979, "germanysights.js:75 onionchurch"},
{(const void*)w10168, "germanylittles.js:41 pickers"},
{(const void*)w10245, "road.js:7 function"},
{(const void*)w10537, "roadhand.js:19 own"},
{(const void*)w10582, "roadhand.js:128 function"},
{(const void*)w10716, "traffic.js:248 function"},
{(const void*)w10806, "roadage.js:116 function"},
{(const void*)w10877, "figure.js:28 cough"},
{(const void*)w10902, "figure.js:54 fan"},
{(const void*)w10959, "figure.js:111 juggle"},
{(const void*)w10985, "figure.js:138 listen"},
{(const void*)w10987, "figure.js:141 joint"},
{(const void*)w11007, "fauna.js:118 function"},
{(const void*)w11136, "moonsuit.js:16 DRESS"},
{(const void*)w11180, "stationkinds.js:21 function"},
{(const void*)g11389, "stationplays.js:92 roll5"}, {(const void*)w11389, "stationplays.js:92 roll5"},
{(const void*)w11662, "stationlife.js:262 parasol"},
{(const void*)w11714, "roadsky.js:51 function"},
{(const void*)w11830, "shopthings.js:1 torquecase"},
{(const void*)w11895, "cloudpaint.js:197 cs"},
{(const void*)w12006, "wild.js:14 when"},
{(const void*)w12015, "wild.js:27 constructor"},
{(const void*)w12018, "wild.js:33 step"},
{(const void*)w12020, "wild.js:44 ground"},
{(const void*)w12043, "wild.js:80 draw"},
{(const void*)f12113, "weatherview.js:83 track3"},
{(const void*)f12143, "weatherview.js:152 high4"},
{(const void*)w12237, "shopthings.js:121 function"},
{(const void*)w12335, "cropforms.js:11 orange"},
{(const void*)w12399, "light.js:17 lab"},
{(const void*)w12564, "alpssights.js:71 penstock"},
{(const void*)w12651, "alpsland.js:18 vineyards"},
{(const void*)w12653, "alpsland.js:20 glacier"},
{(const void*)w12810, "nevadaview.js:7 P24"},
{(const void*)w12962, "nevadaview.js:304 duel"},
{(const void*)w13000, "nevadaland.js:26 function"},
{(const void*)w13038, "nevadaland.js:142 function"},
{(const void*)w13052, "nevadaregions.js:6 day4"},
{(const void*)w13098, "lap.js:3 mod"},
{(const void*)w13116, "nevadasights.js:17 beds"},
{(const void*)w13191, "nevadasights.js:96 function"},
{(const void*)w13232, "nevadasights.js:146 function"},
{(const void*)w13325, "nevadalittles.js:96 hoops"},
{(const void*)w13330, "nevadalittles.js:100 function"},
{(const void*)w13359, "nevadalittles.js:134 planepole"},
{(const void*)w13383, "nevadalittles.js:161 function"},
{(const void*)w13414, "nevadacity.js:11 bulbs"},
{(const void*)w13458, "nevadacity.js:105 mulecorral"},
{(const void*)w13521, "africaplants.js:29 karoobush"},
{(const void*)f13523, "africaplants.js:31 h4"},
{(const void*)w13621, "africalittles.js:54 crocs"},
{(const void*)f13734, "africaview.js:60 g"},
{(const void*)w13789, "stalls.js:22 onPavement"},
{(const void*)w14035, "asiaview.js:373 egrets"},
{(const void*)f14112, "asiaplaces.js:168 roof6"},
{(const void*)w14193, "africaplaces.js:8 function"},
{(const void*)w14224, "africaplaces.js:134 painttowers"},
{(const void*)w14296, "africaplaces.js:215 goattree"},
{(const void*)w14469, "asia.js:22 delta"},
{(const void*)w14496, "asia.js:99 species"},
{(const void*)w14516, "floridaview.js:17 swim"},
{(const void*)w14626, "floridaview.js:230 strollers"},
{(const void*)w14716, "floridaplaces.js:29 low5"},
{(const void*)w14750, "floridaplaces.js:161 function"},
{(const void*)f14770, "floridaplaces.js:181 f3"},
{(const void*)w14882, "floridaplaces.js:300 S16"},
{(const void*)w14988, "moonlock.js:21 locksNear"},
{(const void*)w14997, "moonlock.js:29 stateOf"},
{(const void*)w14998, "moonlock.js:30 lockState"},
{(const void*)w15179, "mooncity.js:11 tubesAt"},
{(const void*)w15255, "moonlockview.js:9 lit5"},
{(const void*)w15324, "moonsights.js:46 watchers"},
{(const void*)w15488, "japankit.js:44 windows2"},
{(const void*)w15502, "japankit.js:71 function"},
{(const void*)w15515, "japankit.js:93 crown2"},
{(const void*)w15561, "japantokyo.js:25 can3"},
{(const void*)w15653, "japanplaces.js:37 function"},
{(const void*)w15704, "japanplaces.js:84 monkeybath"},
{(const void*)w15729, "japanlittles.js:19 at11"},
{(const void*)w15736, "japanlittles.js:29 ring3"},
{(const void*)w15783, "japanlittles.js:84 salarymen"},
{(const void*)w15796, "japanlittles.js:95 streetsign"},
{(const void*)w15825, "japanlittles.js:126 greensign"},
{(const void*)w15836, "japanlittles.js:136 bearsign"},
{(const void*)f15870, "japancars.js:44 yen"},
{(const void*)w15899, "japan.js:18 function"},
{(const void*)w15953, "track.js:52 spot"},
{(const void*)f16102, "roofs.js:47 e"},
{(const void*)w16107, "roofs.js:59 function"},
{(const void*)w16317, "sites.js:144 bamboo"},
{(const void*)w16353, "sites.js:216 function"},
{(const void*)f16372, "sites.js:252 zone"},
{(const void*)w16400, "stakes.js:3 shine4"},
{(const void*)w16407, "stop.js:15 flat"},
{(const void*)f16611, "moon.js:152 at19"}, {(const void*)w16611, "moon.js:152 at19"},
{(const void*)w16686, "moon.js:182 free"},
{(const void*)w16704, "moon.js:214 function"},
{(const void*)w16805, "lineup.js:5 clamp12"},
{(const void*)w16877, "skyline.js:10 function"},
{(const void*)w16896, "scene.js:37 function"},
{(const void*)f16995, "scene.js:190 at19"}, {(const void*)w16995, "scene.js:190 at19"},
{(const void*)w17072, "scene.js:251 growing"},
{(const void*)w17101, "scene.js:283 back"},
{(const void*)f17122, "scene.js:293 S44"},
{(const void*)w17163, "scene.js:355 function"},
{(const void*)w17266, "sky.js:56 drive"},
{(const void*)w17273, "sky.js:73 function"},
{(const void*)w17286, "pen.js:23 function"},
{(const void*)w17443, "mirror.js:29 one"},
{(const void*)f17524, "moonview.js:89 quad2"},
{(const void*)w17621, "fall.js:18 function"},
{(const void*)w17734, "view.js:116 function"},
{(const void*)w17841, "glass.js:61 lump2"},
{(const void*)w17934, "scene.js:199 fy"},
{(const void*)f17978, "scene.js:384 see3"},
{(const void*)w18044, "scene.js:620 function"},
{(const void*)w18139, "ride.js:76 function"},
{(const void*)w18177, "strip.js:71 floor"},
{(const void*)w18200, "order.js:3 inPlay"},
{(const void*)w18291, "garage.js:81 function"},
{(const void*)w18451, "evening.js:20 constructor"},
{(const void*)w18475, "evening.js:73 page"},
{(const void*)w18593, "crowd.js:302 mix"},
{(const void*)w18608, "surroundlife.js:16 function"},
{(const void*)w18703, "surroundlife.js:115 function"},
{(const void*)w18732, "surroundlife.js:146 function"},
{(const void*)w18760, "surroundlife.js:175 function"},
{(const void*)w18777, "surroundlife.js:194 function"},
{(const void*)w18960, "surround.js:165 function"},
{(const void*)w19123, "station.js:158 ctxOk"},
{(const void*)w19125, "station.js:160 chain"},
{(const void*)g19134, "station.js:182 sound"}, {(const void*)w19134, "station.js:182 sound"},
{(const void*)w19226, "announcer.js:64 function"},
{(const void*)w19476, "venue.js:161 lies"},
{(const void*)w19493, "venue.js:178 glow"},
{(const void*)w19499, "board.js:9 clamp27"},
{(const void*)w19522, "board.js:58 wideOf2"},
{(const void*)w19528, "board.js:98 step"},
{(const void*)w19533, "board.js:119 function"},
{(const void*)w19549, "roaddock.js:30 pass"},
{(const void*)w19986, "heat.js:33 function"},
{(const void*)w20013, "heat.js:85 ranks"},
{(const void*)w20086, "story.js:120 then"},
{(const void*)w20119, "story.js:180 none"},
{(const void*)w20135, "story.js:217 lines"},
{(const void*)w20160, "story.js:258 then"},
{(const void*)w20173, "story.js:275 tease"},
{(const void*)w20231, "story.js:368 ask"},
{(const void*)w20239, "story.js:383 ask"},
{(const void*)w20244, "story.js:391 with"},
{(const void*)w20312, "story.js:514 function"},
{(const void*)w20407, "career.js:239 flat10"},
{(const void*)w20415, "career.js:245 basis"},
{(const void*)w20462, "career.js:322 function"},
{(const void*)w20618, "career.js:561 function"},
{(const void*)w20704, "career.js:652 function"},
{(const void*)w20799, "career.js:991 pits"},
{(const void*)w20800, "career.js:997 function"},
{(const void*)w21007, "shoprudy.js:1 lampOf"},
{(const void*)w21022, "shoprudy.js:61 function"},
{(const void*)w21115, "shopmarta.js:50 function"},
{(const void*)w21251, "shopollie.js:110 function"},
{(const void*)w21288, "shopollie.js:178 function"},
{(const void*)w21334, "shopollie.js:192 function"},
{(const void*)w21337, "shophome.js:1 DIM"},
{(const void*)w21370, "shopdrive.js:1 mixc"},
{(const void*)w21487, "shophome.js:97 function"},
{(const void*)w21526, "shophome.js:136 function"},
{(const void*)w21597, "shopshed.js:66 key"},
{(const void*)w21901, "shopsound.js:31 function"},
{(const void*)w21918, "shopsound.js:51 function"},
{(const void*)w21944, "shop.js:33 view"},
{(const void*)w22020, "shop.js:107 function"},
{(const void*)w22056, "shopview.js:30 into"},
{(const void*)w22071, "shopview.js:43 swap"},
{(const void*)w22075, "shopview.js:47 function"},
{(const void*)w22098, "shopdeal.js:43 function"},
{(const void*)w22107, "shopdeal.js:54 function"},
{(const void*)w22119, "shopdeal.js:60 function"},
{(const void*)w22227, "firstplaces.js:57 function"},
{(const void*)f22244, "firstplaces.js:92 out10"},
{(const void*)w22299, "firstevening.js:26 function"},
{(const void*)w22313, "firstevening.js:43 put"},
{(const void*)w22461, "tin.js:99 function"},
{(const void*)w22497, "lastweek.js:52 function"},
{(const void*)w22786, "storyart.js:39 hole4"},
{(const void*)w22894, "storyart.js:117 live"},
{(const void*)w22898, "storyart.js:120 live"},
{(const void*)w22917, "storyart.js:126 outside"},
{(const void*)w22928, "storyart.js:132 function"},
{(const void*)w22943, "storyart.js:137 live"},
{(const void*)w22987, "storyart.js:167 helmet2"},
{(const void*)w23002, "storyart.js:176 carlaface"},
{(const void*)w23021, "storyart.js:184 function"},
{(const void*)w23061, "storyart.js:196 over"},
{(const void*)w23143, "storyart.js:226 live"},
{(const void*)f23261, "roadpages.js:56 put7"},
{(const void*)w23351, "roadcards.js:89 function"},
{(const void*)w23379, "roadcards.js:113 now"},
{(const void*)w23383, "roadcards.js:119 at19"},
{(const void*)w23449, "careerview.js:126 held"},
{(const void*)w23613, "storyvoice.js:17 load"},
{(const void*)w23688, "main.js:187 function"},
{(const void*)w23766, "main.js:300 off2"},
{(const void*)w23793, "main.js:312 phase"},
{(const void*)w23802, "main.js:315 function"},
{(const void*)w23867, "main.js:394 function"},
{(const void*)w23962, "main.js:460 function"},
{(const void*)w23998, "main.js:477 function"},
{(const void*)w24004, "main.js:486 function"},
{(const void*)w24019, "main.js:504 function"},
{(const void*)w24059, "main.js:552 saved"},
{(const void*)f24101, "main.js:563 say6"},
{(const void*)w24108, "main.js:576 early2"},
{(const void*)w24111, "main.js:588 heatKey"},
{(const void*)w24130, "main.js:607 open9"},
{(const void*)w24161, "main.js:634 turn7"},
{(const void*)w24245, "main.js:828 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
