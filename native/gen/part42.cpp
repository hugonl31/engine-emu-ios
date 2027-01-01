#include "game.hpp"
// quick 639
Value f6(Value x_8567, Value t_8568, double v_8569, Value unit5_8570, Value l_8571, double y_8572, Value hot3_8573, double g_8574) { Globals& G = *now_; if (missing(g_8574)) g_8574 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8575 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8567; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8567, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8567, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8568, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8568, NM(38), SITE(61))) ? TX(18) : get(t_8568, NM(38), SITE(60)))); Value t71 = add(add(l_8571, Value(9.0)), Value(g_8574)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8567, t70, t71, Value(y_8572), t72, (truthy(hot3_8573) ? get(G.C_30, NM(32), SITE(63)) : soft9_8575), TX(11)); });
(void)({ Value t74 = add(l_8571, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8567, Value(v_8569), t74, Value(y_8572), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8567, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8575; set(x_8567, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8567, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8567, unit5_8570, add(l_8571, Value(90.0)), Value(y_8572)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8567; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// M7 19915
Value f209(Value q2_10155, Value J4_10145, double ca_10149, double sa_10150) { 
return listed({Value(({ Value t2897 = ({ Value t2896 = element(get(J4_10145, NM(255), SITE(1370)), 0.0); add(t2896, Value((num(element(q2_10155, 0.0)) * ca_10149))); }); (num(t2897) - (num(element(q2_10155, 1.0)) * sa_10150)); })), ({ Value t2899 = ({ Value t2898 = element(get(J4_10145, NM(255), SITE(1371)), 1.0); add(t2898, Value((num(element(q2_10155, 0.0)) * sa_10150))); }); add(t2899, Value((num(element(q2_10155, 1.0)) * ca_10149))); }), ({ Value t2900 = element(get(J4_10145, NM(255), SITE(1372)), 2.0); add(t2900, element(q2_10155, 2.0)); })});
}
Value w209(const Call& c) { (void)c; const Value J4_10145 = c.fn->held_()[0]; const double ca_10149 = num(c.fn->held_()[1]); const double sa_10150 = num(c.fn->held_()[2]); return Value(f209(c[0], J4_10145, ca_10149, sa_10150)); }
// function 19930
Value w213(const Call& c) { (void)c;     Value h4_10180 = c[0]; Value v_10181 = c[1]; 
return ((((std::fabs(num(h4_10180)) < 72.0) && less(v_10181, Value((-14.0)), 1)) && less(v_10181, Value(24.0), 0)) ? TX(207) : TX(206));
}
// f3 23636
Value w270(const Call& c) { (void)c;   const Value g_10580 = c.fn->held_()[0]; const double c2_10582 = num(c.fn->held_()[1]); const double d_10583 = num(c.fn->held_()[2]);  const Value t3700 = listOf(c[0]); Value x_10585 = element(t3700, 0.0); Value y_10586 = element(t3700, 1.0); 
return listed({Value(({ double t3701 = ((num(g_10580) * num(x_10585)) * c2_10582); (t3701 - (num(y_10586) * d_10583)); })), Value(({ double t3702 = ((num(g_10580) * num(x_10585)) * d_10583); (t3702 + (num(y_10586) * c2_10582)); }))});
}
// pane10 24286
Value f325(Value q2_10925, Value open11_10797, Value P15_10762, Value ctx_10745, Value d_10752, Value rgb12_10783, Value base11_10773, Value tone3_10763, Value lv_10758, double W9_10770, Value edge8_10778, Value o_10750, Value p_10753, Value i_10746, double fin2_10760, Value a2_10751, double u_10771, Value grey2_10784, Value ink2_10764) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10797; !truthy(t4631) ? t4631 : P15_10762; }); !truthy(t4632) ? t4632 : q2_10925; }))) {
{
Value g2_10927 = ({ const Value t4633 = ctx_10745; ({ const Value t4634[] = {Value(0.0), get(d_10752, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10752, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10927; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10783, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10927; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10783, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10927; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10783, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10773; set(ctx_10745, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10927; set(ctx_10745, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10745; ({ const Value t4644[] = {q2_10925}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10763, undefined, t4645, uint32_t(1)); }); set(ctx_10745, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10773) * 0.2); set(ctx_10745, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10745; ({ const Value t4649[] = {q2_10925}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10758) ? (W9_10770 * 0.75) : (W9_10770 * 0.8)); f303(Value(t4650), Value((truthy(lv_10758) ? 0.8 : 0.75)), u_10771, ctx_10745, base11_10773); });
(void)({ const Value t4651 = edge8_10778; set(ctx_10745, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10745; ({ const Value t4653[] = {q2_10925}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10762)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10758) ? (W9_10770 * 0.75) : (W9_10770 * 0.8)); f304(q2_10925, t4654, Value(t4655), Value((truthy(lv_10758) ? 0.8 : 0.75)), base11_10773, ctx_10745, P15_10762, grey2_10784, edge8_10778, ink2_10764, u_10771); });
}
if (!truthy(q2_10925)) {
return undefined;
}
Value g_10926 = ({ const Value t4656 = ctx_10745; ({ const Value t4657[] = {Value(0.0), get(d_10752, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10752, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10750, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10928 = element(t4659, 0.0); Value h4_10929 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10926; ({ const Value t4661[] = {t_10928, ({ const Value t4662[] = {h4_10929}; call(tone3_10763, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10773; set(ctx_10745, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10926; set(ctx_10745, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10745; ({ const Value t4666[] = {q2_10925}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10758; !truthy(t4667) ? t4667 : Value(equal(q2_10925, get(p_10753, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10746); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10750, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10750, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10746, element(G.SITS_650, i_10746)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10745, q2_10925, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10750, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10750, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10758, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10745; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10745; ({ const Value t4678[] = {q2_10925}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10745; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10745; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10745, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10745, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10745; ({ const Value t4686[] = {q2_10925}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10745; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10930 = get(d_10752, NM(227), SITE(2690)); double m3_10931 = (num(get(a2_10751, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10783, TX(1), Value((truthy(get(o_10750, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10745, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10773) * fin2_10760); set(ctx_10745, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10745; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10932 = element(t4692, 0.0); Value w_10933 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10745; ({ const Value t4694[] = {add(Value(m3_10931), e_10932), Value((num(H7_10930) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10745; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10931), e_10932); add(t4697, Value((num(H7_10930) * 0.42))); }), H7_10930}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10745; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10931), e_10932); add(t4700, Value((num(H7_10930) * 0.42))); }), w_10933), H7_10930}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10745; ({ const Value t4702[] = {add(add(Value(m3_10931), e_10932), w_10933), Value((num(H7_10930) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10745; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10745; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10745; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10758) ? (W9_10770 * 0.75) : (W9_10770 * 0.8)); f303(Value(t4706), Value((truthy(lv_10758) ? 0.8 : 0.75)), u_10771, ctx_10745, base11_10773); });
(void)({ const Value t4707 = (truthy(get(o_10750, NM(233), SITE(2703))) ? TX(389) : edge8_10778); set(ctx_10745, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10745; ({ const Value t4709[] = {q2_10925}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// laced 24484
Value f331(Value sp_10956, Value m3_10957, double l_10958, Value blur3_10959, Value ctx_10745, Value tone3_10763, Value base11_10773, Value o_10750, Value roll6_10772, Value dir_10754) { Globals& G = *now_; 
double q2_10960 = (num(get(sp_10956, NM(345), SITE(2865))) - 0.03);
(void)({ const Value t4861 = base11_10773; set(ctx_10745, NM(30), t4861, SITE(2866)); t4861; });
(void)f332(0.0, 1.0, ({ const Value t4862[] = {TX(402)}; call(tone3_10763, undefined, t4862, uint32_t(1)); }), ctx_10745);
(void)f332(0.0, 0.5, ({ const Value t4863[] = {TX(403)}; call(tone3_10763, undefined, t4863, uint32_t(1)); }), ctx_10745);
if (less(blur3_10959, Value(1.0), 0)) {
for (Walk t4864(listed({listed({Value(0.034), TX(404), Value(0.7)}), listed({Value(0.021), ({ const Value t4866[] = {m3_10957, TX(365), Value(0.3)}; call(G.mix4_712, undefined, t4866, uint32_t(3)); }), Value(1.0)}), listed({Value(0.009), ({ const Value t4867[] = {m3_10957, TX(309), Value(0.5)}; call(G.mix4_712, undefined, t4867, uint32_t(3)); }), Value(1.0)})})); t4864.next();) { const Value t4865 = listOf(t4864.now()); Value w_10972 = element(t4865, 0.0); Value h4_10973 = element(t4865, 1.0); Value v_10974 = element(t4865, 2.0);
{
(void)({ const double t4868 = Jmax(num(w_10972), (less(w_10972, Value(0.03), 1) ? 0.0 : (0.5 * l_10958))); set(ctx_10745, NM(290), Value(t4868), SITE(2867)); t4868; });
(void)({ const Value t4870 = ({ const Value t4869[] = {h4_10973}; call(tone3_10763, undefined, t4869, uint32_t(1)); }); set(ctx_10745, NM(289), t4870, SITE(2868)); t4870; });
(void)({ const double t4872 = ({ double t4871 = (num(base11_10773) * num(v_10974)); (t4871 * (1.0 - (0.85 * num(blur3_10959)))); }); set(ctx_10745, NM(30), Value(t4872), SITE(2869)); t4872; });
(void)({ const Value t4873 = ctx_10745; ({ const Value t4874[] = {element(sp_10956, 0.0)}; invoke(t4873, NM(291), SITE(2870), t4874, uint32_t(1)); }); });
}
}
}
if (truthy(blur3_10959)) {
{
(void)({ const double t4875 = ((num(base11_10773) * 0.34) * num(blur3_10959)); set(ctx_10745, NM(30), Value(t4875), SITE(2871)); t4875; });
(void)f332(0.16, q2_10960, ({ const Value t4876[] = {m3_10957}; call(tone3_10763, undefined, t4876, uint32_t(1)); }), ctx_10745);
}
}
(void)({ const Value t4877 = base11_10773; set(ctx_10745, NM(30), t4877, SITE(2872)); t4877; });
(void)f332(q2_10960, 1.0, f333(q2_10960, 1.0, listed({listed({Value(0.0), ({ const Value t4878[] = {m3_10957, TX(365), Value(0.6)}; call(G.mix4_712, undefined, t4878, uint32_t(3)); })}), listed({Value(0.18), ({ const Value t4879[] = {m3_10957, TX(365), Value(0.25)}; call(G.mix4_712, undefined, t4879, uint32_t(3)); })}), listed({Value(0.42), ({ const Value t4880[] = {m3_10957, TX(309), Value(0.12)}; call(G.mix4_712, undefined, t4880, uint32_t(3)); })}), listed({Value(0.62), ({ const Value t4881[] = {m3_10957, TX(365), Value(0.34)}; call(G.mix4_712, undefined, t4881, uint32_t(3)); })}), listed({Value(0.76), ({ const Value t4882[] = {m3_10957, TX(309), Value(0.6)}; call(G.mix4_712, undefined, t4882, uint32_t(3)); })}), listed({Value(0.9), m3_10957}), listed({Value(1.0), ({ const Value t4883[] = {m3_10957, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4883, uint32_t(3)); })})}), ctx_10745, tone3_10763), ctx_10745);
if (truthy(({ const Value t4884 = get(o_10750, NM(233), SITE(2873)); !truthy(t4884) ? t4884 : get(ctx_10745, NM(436), SITE(2874)); }))) {
(void)f332(q2_10960, 1.0, f330((num(roll6_10772) * num(dir_10754)), 0.7, ctx_10745), ctx_10745);
}
(void)f332(0.0, 0.17, f333(0.0, 0.17, listed({listed({Value(0.0), ({ const Value t4885[] = {m3_10957, TX(309), Value(0.4)}; call(G.mix4_712, undefined, t4885, uint32_t(3)); })}), listed({Value(0.6), m3_10957}), listed({Value(1.0), ({ const Value t4886[] = {m3_10957, TX(365), Value(0.55)}; call(G.mix4_712, undefined, t4886, uint32_t(3)); })})}), ctx_10745, tone3_10763), ctx_10745);
(void)({ const Value t4887 = ctx_10745; invoke(t4887, NM(119), SITE(2875), nullptr, uint32_t(0)); });
for (Walk t4888(listed({Value(1.0), Value((-1.0))})); t4888.next();) { Value s2_10975 = t4888.now();
{
(void)({ const Value t4889 = ctx_10745; ({ const Value t4890[] = {Value(0.0), Value((0.085 * num(s2_10975)))}; invoke(t4889, NM(326), SITE(2876), t4890, uint32_t(2)); }); });
(void)({ const Value t4891 = ctx_10745; ({ const Value t4892[] = {Value((0.2 * num(s2_10975))), Value((0.1 * num(s2_10975))), Value((0.33 * num(s2_10975))), Value((0.055 * num(s2_10975)))}; invoke(t4891, NM(327), SITE(2877), t4892, uint32_t(4)); }); });
(void)({ const Value t4893 = ctx_10745; ({ const Value t4894[] = {Value((0.36 * num(s2_10975))), Value(0.0), Value((0.3 * num(s2_10975))), Value(((-0.03) * num(s2_10975)))}; invoke(t4893, NM(327), SITE(2878), t4894, uint32_t(4)); }); });
(void)({ const Value t4895 = ctx_10745; ({ const Value t4896[] = {Value((0.16 * num(s2_10975))), Value(((-0.02) * num(s2_10975))), Value(0.0), Value(((-0.085) * num(s2_10975)))}; invoke(t4895, NM(327), SITE(2879), t4896, uint32_t(4)); }); });
}
}
(void)({ const Value t4899 = ({ const Value t4897[] = {({ const Value t4898[] = {m3_10957, TX(309), Value(0.35)}; call(G.mix4_712, undefined, t4898, uint32_t(3)); })}; call(tone3_10763, undefined, t4897, uint32_t(1)); }); set(ctx_10745, NM(27), t4899, SITE(2880)); t4899; });
(void)({ const double t4900 = (num(base11_10773) * (1.0 - (0.8 * num(blur3_10959)))); set(ctx_10745, NM(30), Value(t4900), SITE(2881)); t4900; });
(void)({ const Value t4901 = ctx_10745; invoke(t4901, NM(204), SITE(2882), nullptr, uint32_t(0)); });
(void)({ const double t4902 = (0.7 * l_10958); set(ctx_10745, NM(290), Value(t4902), SITE(2883)); t4902; });
(void)({ const Value t4903 = TX(405); set(ctx_10745, NM(289), t4903, SITE(2884)); t4903; });
(void)({ const Value t4904 = ctx_10745; invoke(t4904, NM(291), SITE(2885), nullptr, uint32_t(0)); });
(void)({ const Value t4905 = base11_10773; set(ctx_10745, NM(30), t4905, SITE(2886)); t4905; });
(void)f332(0.0, 0.08, f333(0.0, 0.08, listed({listed({Value(0.0), ({ const Value t4906[] = {m3_10957, TX(309), Value(0.7)}; call(G.mix4_712, undefined, t4906, uint32_t(3)); })}), listed({Value(1.0), ({ const Value t4907[] = {m3_10957, TX(365), Value(0.2)}; call(G.mix4_712, undefined, t4907, uint32_t(3)); })})}), ctx_10745, tone3_10763), ctx_10745);
return undefined;
}
// rag 24964
double f352(double m3_11105) { 
double z_11106 = (std::sin(((m3_11105 * 127.1) + 3.7)) * 43758.5);
return (z_11106 - std::floor(z_11106));
}
// function 25213
Value w356(const Call& c) { (void)c;   const Value ctx_10745 = c.fn->held_()[0]; const Value rgb12_10783 = c.fn->held_()[1]; const Value base11_10773 = c.fn->held_()[2]; const double fin2_10760 = num(c.fn->held_()[3]); const double u_10771 = num(c.fn->held_()[4]);  Value q2_11132 = c[0]; 
return f323(q2_11132, 1.0, ctx_10745, rgb12_10783, base11_10773, fin2_10760, u_10771);
}
// arm3 38027
Value f408(double d_11486, double s2_11450, Value o_11444, double fat_11459, double sh4_11453, double sway2_11458, Value L5_11454) { 
double swing3_11487 = ((d_11486 > 0.0) ? (-s2_11450) : s2_11450); Value held6_11488 = ({ const bool t6171 = (d_11486 > 0.0); !t6171 ? Value(t6171) : get(o_11444, NM(511), SITE(3833)); }); Value e_11489 = listed({Value(((d_11486 * 0.265) * fat_11459)), Value((sh4_11453 - 0.27))}); Value q2_11490 = (truthy(held6_11488) ? listed({Value((d_11486 * 0.16)), Value((sh4_11453 - 0.06))}) : listed({Value(((d_11486 * (0.25 - (0.03 * std::fabs(swing3_11487)))) * fat_11459)), Value(((sh4_11453 - 0.5) + (0.07 * Jmax(0.0, swing3_11487))))}));
(void)({ Value t6172 = listed({listed({Value((((d_11486 * 0.185) * fat_11459) + sway2_11458)), Value((sh4_11453 - 0.04))}), e_11489, q2_11490}); f404(t6172, 0.085, (truthy(get(o_11444, NM(466), SITE(3836))) ? get(o_11444, NM(284), SITE(3834)) : get(o_11444, NM(460), SITE(3835))), L5_11454); });
if (truthy(get(o_11444, NM(466), SITE(3837)))) {
(void)({ Value t6173 = listed({listed({Value((((d_11486 * 0.185) * fat_11459) + sway2_11458)), Value((sh4_11453 - 0.04))}), listed({Value(((d_11486 * 0.235) * fat_11459)), Value((sh4_11453 - 0.18))})}); f404(t6173, 0.1, get(o_11444, NM(460), SITE(3838)), L5_11454); });
}
(void)({ Value t6174 = element(q2_11490, 0.0); Value t6175 = element(q2_11490, 1.0); f405(t6174, t6175, 0.042, 0.042, get(o_11444, NM(284), SITE(3839)), L5_11454); });
if (truthy(({ const bool t6176 = (d_11486 < 0.0); !t6176 ? Value(t6176) : get(o_11444, NM(508), SITE(3840)); }))) {
{
(void)f404(listed({q2_11490, listed({element(q2_11490, 0.0), Value((num(element(q2_11490, 1.0)) - 0.1))})}), 0.02, TX(521), L5_11454);
(void)({ Value t6178 = listed({listed({Value((num(element(q2_11490, 0.0)) - 0.11)), Value((num(element(q2_11490, 1.0)) - 0.1))}), listed({add(element(q2_11490, 0.0), Value(0.11)), Value((num(element(q2_11490, 1.0)) - 0.1))}), listed({add(element(q2_11490, 0.0), Value(0.12)), Value((num(element(q2_11490, 1.0)) - 0.34))}), listed({Value((num(element(q2_11490, 0.0)) - 0.12)), Value((num(element(q2_11490, 1.0)) - 0.34))})}); f406(t6178, ({ const Value t6177 = get(o_11444, NM(509), SITE(3841)); truthy(t6177) ? t6177 : TX(522); }), L5_11454); });
}
}
return q2_11490;
}
// function 39890
Value w510(const Call& c) { (void)c;   const Value Y_12135 = c.fn->held_()[0];  Value d_12155 = c[0]; Value i_12156 = c[1]; 
return add(element(Y_12135, i_12156), d_12155);
}
// function 41517
Value w568(const Call& c) { (void)c;     Value q2_12727 = c[0]; 
return Value(less(element(q2_12727, 1.0), Value(10.0), 0));
}
// function 48780
Value w688(const Call& c) { (void)c;   const double a2_13701 = num(c.fn->held_()[0]); const Value b_13702 = c.fn->held_()[1];  Value t_13703 = c[0]; 
return Value((less(Value(a2_13701), element(t_13703, 1.0), 0) && less(b_13702, element(t_13703, 0.0), 1)));
}
// function 48821
Value w702(const Call& c) { (void)c;   Box* top3_13538 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_13736 = c[0]; 
return Value(({ Value t10594 = get(q2_13736, NM(7), SITE(6566)); less(t10594, top3_13538->v, 0); }));
}
// function 48585
Value w763(const Call& c) { Globals& G = *now_; (void)c;   const Value j_13935 = c.fn->held_()[0]; Box* wished_13480 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
Value l_13936 = f746(j_13935, journeys9_13466, JOURNEYS_13460, seed2_13456); Value H7_13937 = ({ Arr* t10796 = array(2); spread(t10796, ({ const Value t10797 = l_13936; ({ const Value t10798[] = {wished_13480->v}; invoke(t10797, NM(16), SITE(6745), t10798, uint32_t(1)); }); })); t10796->push(f756(element(f746(add(j_13935, Value(1.0)), journeys9_13466, JOURNEYS_13460, seed2_13456), 0.0), seed2_13456, REG_13459, journeys9_13466, JOURNEYS_13460)); Value{t10796}; }); Value n3_13938 = lengthOf(l_13936, SITE(6746)); Value first4_13940 = ({ const Value t10799 = l_13936; ({ const Value t10800[] = {Value(function(w765, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2))}; invoke(t10799, NM(711), SITE(6747), t10800, uint32_t(1)); }); }); double last4_13941 = (less(first4_13940, Value(0.0), 0) ? (-1.0) : ({ double t10805 = (num(lengthOf(l_13936, SITE(6748))) - 1.0); (t10805 - num(({ const Value t10803 = ({ const Value t10802 = ({ Arr* t10801 = array(1); spread(t10801, l_13936); Value{t10801}; }); invoke(t10802, NM(59), SITE(6749), nullptr, uint32_t(0)); }); ({ const Value t10804[] = {Value(function(w766, "", 1, {Value(reinterpret_cast<uint64_t>(REG_13459), 0)}, 2))}; invoke(t10803, NM(711), SITE(6750), t10804, uint32_t(1)); }); }))); }));
{ double i_13946 = (num(n3_13938) - 1.0);
for (; (i_13946 > Jmax(0.0, last4_13941)); (i_13946 = (i_13946 - 1.0))) {
(void)({ double t10811 = i_13946; ({ const Value t10810 = ({ const Value t10807[] = {element(H7_13937, i_13946), Value(({ Value t10808 = element(H7_13937, (i_13946 + 1.0)); (num(t10808) - f764(element(l_13936, i_13946), REG_13459)); })), ({ Value t10809 = element(H7_13937, (i_13946 + 1.0)); add(t10809, Value(f764(element(l_13936, i_13946), REG_13459))); })}; call(G.clamp4_264, undefined, t10807, uint32_t(3)); }); put(H7_13937, Value(t10811), t10810); t10810; }); });
} }
{ double i_13947 = 1.0;
for (; ({ double t10813 = i_13947; (t10813 <= ((last4_13941 < 0.0) ? (num(n3_13938) - 1.0) : last4_13941)); }); (i_13947 = (i_13947 + 1.0))) {
(void)({ double t10818 = i_13947; ({ const Value t10817 = ({ const Value t10814[] = {element(H7_13937, i_13947), Value(({ Value t10815 = element(H7_13937, (i_13947 - 1.0)); (num(t10815) - f764(element(l_13936, (i_13947 - 1.0)), REG_13459)); })), ({ Value t10816 = element(H7_13937, (i_13947 - 1.0)); add(t10816, Value(f764(element(l_13936, (i_13947 - 1.0)), REG_13459))); })}; call(G.clamp4_264, undefined, t10814, uint32_t(3)); }); put(H7_13937, Value(t10818), t10817); t10817; }); });
} }
return H7_13937;
}
// function 49102
Value w806(const Call& c) { (void)c;     Value R6_14070 = c[0]; 
return Value((truthy(get(R6_14070, NM(724), SITE(6915))) ? 1.0 : 0.0));
}
// windAt 49108
Value f808(Value s2_14072, Value t_14073, Box* of4_13511, Box* seed2_13456, Box* blend4_13501, Box* REG_13459, Box* find2_13497, Box* EDGE8_13500, Box* here3_13496, Box* journeys9_13466, Box* JOURNEYS_13460, Box* N8_13474, Box* chapters_13468, Box* build9_13492) { Globals& G = *now_; 
Value W9_14074 = f798(s2_14072, Value(function(w809, "", 1, {}, 2)), blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, seed2_13456, N8_13474, chapters_13468, build9_13492); double slow5_14075 = (0.75 + (0.55 * num(({ const Value t11002[] = {seed2_13456->v, Value(81.0), Value(({ double t11003 = (num(s2_14072) / 30000.0); (t11003 + (num(t_14073) * 0.4)); }))}; call(G.noise_269, undefined, t11002, uint32_t(3)); })))); double v_14076 = (num(W9_14074) * (slow5_14075 + (0.18 * num(({ const Value t11004[] = {seed2_13456->v, Value(82.0), Value((num(t_14073) * 220.0))}; call(G.noise_269, undefined, t11004, uint32_t(3)); }))))); double dir_14077 = ({ double t11007 = (250.0 * G.RAD4_1466); (t11007 + (num(({ const Value t11005[] = {seed2_13456->v, Value(83.0), Value(({ double t11006 = (num(s2_14072) / 90000.0); (t11006 + (num(t_14073) * 0.12)); }))}; call(G.noise_269, undefined, t11005, uint32_t(3)); })) * 1.6)); });
return listed({Value(Jmax(0.2, v_14076)), Value(dir_14077), Value((num(W9_14074) * slow5_14075))});
}
Value w808(const Call& c) { (void)c; Box* of4_13511 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* seed2_13456 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* blend4_13501 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_13459 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* find2_13497 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* EDGE8_13500 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* here3_13496 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* journeys9_13466 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* JOURNEYS_13460 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* N8_13474 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* chapters_13468 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* build9_13492 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f808(c[0], c[1], of4_13511, seed2_13456, blend4_13501, REG_13459, find2_13497, EDGE8_13500, here3_13496, journeys9_13466, JOURNEYS_13460, N8_13474, chapters_13468, build9_13492)); }
// function 49219
Value w829(const Call& c) { Globals& G = *now_; (void)c;   const Value orbit_14154 = c.fn->held_()[0]; const Value E2_14155 = c.fn->held_()[1]; const double e_14146 = num(c.fn->held_()[2]); const double lst_14149 = num(c.fn->held_()[3]); const double lat2_14129 = num(c.fn->held_()[4]);  const Value t11061 = listOf(c[0]); Value name_14168 = element(t11061, 0.0); Value col_14169 = element(t11061, 1.0); Value mag_14170 = element(t11061, 2.0); Value o_14171 = tail(t11061, 3); 
Value p_14172 = ({ const Value t11062[] = {o_14171}; call(orbit_14154, undefined, t11062, uint32_t(1)); }); double x_14173 = ({ Value t11063 = element(p_14172, 0.0); (num(t11063) - num(element(E2_14155, 0.0))); }); double y__14174 = ({ Value t11064 = element(p_14172, 1.0); (num(t11064) - num(element(E2_14155, 1.0))); }); Value z_14175 = element(p_14172, 2.0); double far8_14176 = Jhypot({x_14173, y__14174, num(z_14175)}); double l_14177 = std::atan2(y__14174, x_14173); double b_14178 = std::asin((num(z_14175) / far8_14176)); double pr_14179 = std::atan2(((std::sin(l_14177) * std::cos(e_14146)) - (std::tan(b_14178) * std::sin(e_14146))), std::cos(l_14177)); double pd_14180 = std::asin(((std::sin(b_14178) * std::cos(e_14146)) + ((std::cos(b_14178) * std::sin(e_14146)) * std::sin(l_14177))));
return ({ Obj* t11065 = object(4); t11065->put(NM(91), name_14168); t11065->put(NM(178), col_14169); t11065->put(NM(773), (equal(name_14168, TX(649)) ? mag_14170 : add(mag_14170, Value((5.0 * std::log10((num(element(p_14172, 3.0)) * far8_14176))))))); copyInto(t11065, ({ const Value t11066[] = {Value((lst_14149 - pr_14179)), Value(pd_14180), Value(lat2_14129)}; call(G.altaz_1478, undefined, t11066, uint32_t(3)); })); Value{t11065}; });
}
// at19 50000
Value f855(Value x_14483, Value s2_14463, Value dir_14464, Value mid6_14467) { 
return add(s2_14463, Value((num(dir_14464) * (num(x_14483) - num(mid6_14467)))));
}
// ink2 50116
Value f862(Value p_14528, Value f3_14529, double W9_14530, double A3_14531, Value c2_14502, Value al_14519, double w_14517) { if (missing(W9_14530)) W9_14530 = 1.0; if (missing(A3_14531)) A3_14531 = 1.0; 
if (!truthy(p_14528)) {
return undefined;
}
if (truthy(f3_14529)) {
{
(void)({ const Value t11939 = f3_14529; set(c2_14502, NM(27), t11939, SITE(7660)); t11939; });
(void)({ const Value t11940 = c2_14502; ({ const Value t11941[] = {p_14528}; invoke(t11940, NM(204), SITE(7661), t11941, uint32_t(1)); }); });
}
}
if (truthy(W9_14530)) {
{
(void)({ const double t11942 = (num(al_14519) * A3_14531); set(c2_14502, NM(30), Value(t11942), SITE(7662)); t11942; });
(void)({ const double t11943 = (w_14517 * W9_14530); set(c2_14502, NM(290), Value(t11943), SITE(7663)); t11943; });
(void)({ const Value t11944 = c2_14502; ({ const Value t11945[] = {p_14528}; invoke(t11944, NM(291), SITE(7664), t11945, uint32_t(1)); }); });
(void)({ const Value t11946 = al_14519; set(c2_14502, NM(30), t11946, SITE(7665)); t11946; });
}
}
return undefined;
}
// box11 50294
Value f869(Value x02_14596, Value x12_14597, double y02_14598, double y12_14599, Value col_14600, double A3_14601, Value al_14584, Value c2_14581, Value T6_14586) { if (missing(A3_14601)) A3_14601 = 1.0; 
(void)({ const double t12009 = (num(al_14584) * A3_14601); set(c2_14581, NM(30), Value(t12009), SITE(7733)); t12009; });
(void)({ const Value t12011 = ({ const Value t12010[] = {col_14600}; call(T6_14586, undefined, t12010, uint32_t(1)); }); set(c2_14581, NM(27), t12011, SITE(7734)); t12011; });
(void)({ const Value t12012 = c2_14581; ({ const Value t12013[] = {x02_14596, Value(y02_14598), Value((num(x12_14597) - num(x02_14596))), Value((y12_14599 - y02_14598))}; invoke(t12012, NM(46), SITE(7735), t12013, uint32_t(4)); }); });
return undefined;
}
// handfan 57550
Value w1017(const Call& c) { (void)c;   const Value area6_15356 = c.fn->held_()[0]; const Value x_15361 = c.fn->held_()[1]; const Value y_15362 = c.fn->held_()[2]; const Value it_15363 = c.fn->held_()[3];   
(void)({ const Value t14093[] = {listed({listed({x_15361, y_15362}), listed({add(x_15361, Value(0.2)), add(y_15362, Value(0.14))}), listed({add(x_15361, Value(0.06)), add(y_15362, Value(0.24))}), listed({Value((num(x_15361) - 0.06)), add(y_15362, Value(0.2))})}), it_15363}; call(area6_15356, undefined, t14093, uint32_t(2)); });
return undefined;
}
// jack 57577
Value w1023(const Call& c) { (void)c;   const Value x_15361 = c.fn->held_()[0]; const Value y_15362 = c.fn->held_()[1]; const Value tint4_15353 = c.fn->held_()[2]; const Value line10_15354 = c.fn->held_()[3]; const Value c2_15350 = c.fn->held_()[4]; const Value w_15351 = c.fn->held_()[5];   
(void)({ Value t14124 = listed({listed({x_15361, y_15362}), listed({add(x_15361, Value(0.3)), Value(0.1)})}); f964(t14124, 0.03, ({ const Value t14123[] = {TX(859)}; call(tint4_15353, undefined, t14123, uint32_t(1)); }), line10_15354, c2_15350, w_15351); });
return undefined;
}
// nk2 59344
Value f1110(Value q2_15808, Value eat_15847, Value fly3_15821, Value N1_15878, Value ends4_15880, Value H7_15811, Value c2_15802, Value a2_15836, Value b_15837, Value bx4_15834, Value ct_15843, Value st6_15844, double by3_15841) { Globals& G = *now_; 
double e_15941 = (truthy(({ const Value t16586 = get(q2_15808, NM(666), SITE(10547)); !truthy(t16586) ? t16586 : Value(less(eat_15847, Value(0.5), 0)); })) ? (1.0 - num(fly3_15821)) : 0.0); Value mxx_15942 = ({ const Value t16587[] = {element(N1_15878, 0.0), element(ends4_15880, 0.0), Value(0.5)}; call(G.mix3_265, undefined, t16587, uint32_t(3)); }); Value myy_15943 = ({ const Value t16588[] = {element(N1_15878, 1.0), element(ends4_15880, 1.0), Value(0.5)}; call(G.mix3_265, undefined, t16588, uint32_t(3)); }); Value p_15944 = (truthy(({ const Value t16595 = get(q2_15808, NM(666), SITE(10548)); !truthy(t16595) ? t16595 : Value(less(eat_15847, Value(0.5), 0)); })) ? listed({N1_15878, listed({({ Value t16589 = element(N1_15878, 0.0); add(t16589, Value(((((0.13 * e_15941) + (0.06 * num(fly3_15821))) * num(H7_15811)) * 0.9))); }), ({ const Value t16590[] = {element(N1_15878, 1.0), element(ends4_15880, 1.0), ({ const Value t16591[] = {Value((-0.12)), Value(0.22), Value(e_15941)}; call(G.mix3_265, undefined, t16591, uint32_t(3)); })}; call(G.mix3_265, undefined, t16590, uint32_t(3)); })}), listed({Value(({ double t16592 = (num(mxx_15942) - ((0.05 * num(H7_15811)) * e_15941)); (t16592 - ((0.02 * num(fly3_15821)) * num(H7_15811))); })), ({ const Value t16593[] = {element(N1_15878, 1.0), element(ends4_15880, 1.0), Value(0.62)}; call(G.mix3_265, undefined, t16593, uint32_t(3)); })}), ends4_15880}) : listed({N1_15878, listed({add(mxx_15942, Value(({ double t16594 = (0.035 * num(H7_15811)); (t16594 * (1.0 - num(fly3_15821))); }))), myy_15943}), ends4_15880}));
(void)({ Value t16603 = ({ Arr* t16596 = array(2); t16596->push(f1104(Value((num(a2_15836) * 0.2)), Value(0.0), bx4_15834, ct_15843, st6_15844, by3_15841)); spread(t16596, p_15944); Value{t16596}; }); f1060(c2_15802, t16603, ({ Arr* t16597 = array(4); t16597->push(Value((num(b_15837) * 0.8))); t16597->push(({ const Value t16598[] = {Value((num(get(q2_15808, NM(126), SITE(10549))) * 1.7)), Value((num(b_15837) * 0.5))}; call(G.max4_1867, undefined, t16598, uint32_t(2)); })); spread(t16597, ({ const Value t16601 = ({ const Value t16599 = p_15944; ({ const Value t16600[] = {Value(2.0)}; invoke(t16599, NM(74), SITE(10550), t16600, uint32_t(1)); }); }); ({ const Value t16602[] = {Value(function(w1111, "", 0, {q2_15808}, 2))}; invoke(t16601, NM(16), SITE(10551), t16602, uint32_t(1)); }); })); t16597->push(Value((num(get(q2_15808, NM(126), SITE(10552))) * 0.95))); Value{t16597}; })); });
return undefined;
}
// go4 59759
Value f1122(double off3_16065, double S44_16066, double up6_16067, Value going2_16036, Value f3_16053, double ph_16035) { Globals& G = *now_; 
if (!truthy(going2_16036)) {
return listed({Value((truthy(f3_16053) ? 0.05 : (-0.02))), Value(0.0)});
}
double p_16068 = Jmod((ph_16035 + off3_16065), 1.0); double d_16069 = 0.62;
if ((p_16068 < d_16069)) {
return listed({Value((S44_16066 * (1.0 - ((2.0 * p_16068) / d_16069)))), Value(0.0)});
}
double u_16070 = ((p_16068 - d_16069) / (1.0 - d_16069)); double v_16071 = ((u_16070 * u_16070) * (3.0 - (2.0 * u_16070)));
return listed({Value((S44_16066 * ((-1.0) + (2.0 * v_16071)))), Value((up6_16067 * Jpow(num(({ const Value t16918[] = {Value((u_16070 * num(G.PI5_1921)))}; call(G.sin5_1916, undefined, t16918, uint32_t(1)); })), 1.2)))});
}
// function 62714
Value w1248(const Call& c) { (void)c;   const Value c2_16954 = c.fn->held_()[0]; const Value PX_16957 = c.fn->held_()[1]; const Value X_16966 = c.fn->held_()[2]; const Value z_16964 = c.fn->held_()[3]; const Value PY_16958 = c.fn->held_()[4]; const Value world_16955 = c.fn->held_()[5];  const Value t19236 = listOf(c[0]); Value a2_16970 = element(t19236, 0.0); Value b_16971 = element(t19236, 1.0); Value q2_16972 = c[1]; 
return ({ const Value t19237 = c2_16954; const Value t19238 = element(t19237, (truthy(q2_16972) ? TX(257) : TX(258))); ({ Arr* t19239 = array(1); spread(t19239, f1247(a2_16970, b_16971, PX_16957, X_16966, z_16964, PY_16958, world_16955)); const Value t19239r = call(t19238, t19237, t19239->a, uint32_t(t19239->n)); keep(t19239); t19239r; }); });
}
// dark5 63620
Value f1322(Value q2_17325, Value mixc18_17305, Value L5_17306) { 
return ({ const Value t20020[] = {q2_17325, get(L5_17306, NM(104), SITE(12730)), Value((0.5 * (1.0 - num(get(L5_17306, NM(576), SITE(12731))))))}; call(mixc18_17305, undefined, t20020, uint32_t(3)); });
}
// function 64227
Value w1369(const Call& c) { (void)c;   const Value v_17508 = c.fn->held_()[0]; const Value S44_17507 = c.fn->held_()[1];  Value a2_17510 = c[0]; Value i_17511 = c[1]; 
return ({ const Value t20890 = a2_17510; ({ const Value t20891[] = {({ Value t20892 = add(get(v_17508, NM(7), SITE(13171)), Value(1.0)); add(t20892, Value((num(i_17511) * 0.75))); }), Value(({ Value t20893 = get(v_17508, NM(271), SITE(13172)); (num(t20893) - (equal(get(get(S44_17507, NM(1140), SITE(13173)), NM(83), SITE(13174)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(282), {Value(less(get(a2_17510, NM(152), SITE(13175)), Value(0.8), 0))})}; invoke(t20890, NM(1131), SITE(13176), t20891, uint32_t(3)); }); });
}
// function 64412
Value w1408(const Call& c) { (void)c;     Value a2_17581 = c[0]; 
return ({ const Value t21269 = a2_17581; ({ const Value t21270[] = {TX(1179), Value(2.0)}; invoke(t21269, NM(1135), SITE(13427), t21270, uint32_t(2)); }); });
}
// function 64984
Value w1509(const Call& c) { (void)c;   const Value l_17779 = c.fn->held_()[0];   
return ({ const Value t22517 = l_17779; ({ const Value t22518[] = {Value(function(w1510, "", 1, {}, 2))}; invoke(t22517, NM(597), SITE(14305), t22518, uint32_t(1)); }); });
}
// function 65748
Value w1615(const Call& c) { (void)c;     Value a2_18023 = c[0]; 
return ({ const Value t24223 = a2_18023; ({ const Value t24224[] = {Value((-1.0)), made(SHAPE(282), {Value(true)})}; invoke(t24223, NM(143), SITE(15435), t24224, uint32_t(2)); }); });
}
// function 66049
static Sleeper g1631(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value h4_18072 = c.fn->held_()[0]; const Value s2_18070 = c.fn->held_()[1]; const Value S44_18069 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t24860 = h4_18072; ({ const Value t24861[] = {(less(s2_18070, Value(0.0), 1) ? Value((num(element(get(S44_18069, NM(603), SITE(15864)), 0.0)) - 4.0)) : add(element(get(S44_18069, NM(603), SITE(15865)), 1.0), Value(4.0))), get(S44_18069, NM(493), SITE(15866)), made(SHAPE(271), {Value(4.4)})}; invoke(t24860, NM(1131), SITE(15867), t24861, uint32_t(3)); }); })});
(void)({ const bool t24862 = true; set(h4_18072, NM(1139), Value(t24862), SITE(15868)); t24862; });
co_return undefined;
}
Value w1631(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1631(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66154
static Sleeper g1650(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18102 = c.fn->held_()[0]; const Value D11_18100 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t25111 = a2_18102; ({ const Value t25112[] = {add(D11_18100, Value(0.4)), Value(25.6), made(SHAPE(328), {Value(true), Value(true)})}; invoke(t25111, NM(1131), SITE(16060), t25112, uint32_t(3)); }); })});
(void)({ const double t25113 = (-1.0); set(a2_18102, NM(370), Value(t25113), SITE(16061)); t25113; });
(void)({ const Value t25115 = ({ const Value t25114 = TX(1382); set(a2_18102, NM(723), t25114, SITE(16062)); t25114; }); set(a2_18102, NM(361), t25115, SITE(16063)); t25115; });
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// T6 69443
Value f1913(Value x2_18883, Value z2_18884) { Globals& G = *now_; 
return ((less(z2_18884, Value(24.8), 1) && less(z2_18884, Value(26.0), 0)) ? ({ const Value t29734 = G.TABLES_2116; ({ const Value t29735[] = {Value(function(w1914, "", 1, {x2_18883}, 2))}; invoke(t29734, NM(208), SITE(19068), t29735, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// head6 72014
Value f1945(Value f3_19141, Value c2_19084, Value q2_19090, double turn8_19109, double bob_19103) { 
return f1944(Value(function(w1946, "", 0, {c2_19084, q2_19090, Value(turn8_19109), f3_19141}, 2)), c2_19084, bob_19103);
}
// function 72179
Value w1958(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_19090 = c.fn->held_()[0]; const Value C7_19093 = c.fn->held_()[1]; const Value c2_19084 = c.fn->held_()[2]; const Value o_19089 = c.fn->held_()[3]; const bool big4_19095 = truthy(c.fn->held_()[4]); const Value name_19085 = c.fn->held_()[5];   
if (truthy(get(q2_19090, NM(1208), SITE(19739)))) {
{
(void)({ const Value t30461 = get(C7_19093, NM(116), SITE(19740)); set(c2_19084, NM(27), t30461, SITE(19741)); t30461; });
(void)({ const Value t30462 = c2_19084; ({ const Value t30463[] = {get(q2_19090, NM(129), SITE(19742))}; invoke(t30462, NM(204), SITE(19743), t30463, uint32_t(1)); }); });
}
}
(void)f1955(TX(74), q2_19090, big4_19095, name_19085, c2_19084, C7_19093);
if (truthy(get(o_19089, NM(895), SITE(19744)))) {
{
(void)({ const Value t30464 = c2_19084; invoke(t30464, NM(35), SITE(19745), nullptr, uint32_t(0)); });
(void)({ const Value t30465 = c2_19084; ({ const Value t30466[] = {get(q2_19090, NM(129), SITE(19746))}; invoke(t30465, NM(121), SITE(19747), t30466, uint32_t(1)); }); });
(void)({ const Value t30467 = get(C7_19093, NM(117), SITE(19748)); set(c2_19084, NM(27), t30467, SITE(19749)); t30467; });
(void)({ const Value t30468 = c2_19084; ({ const Value t30469[] = {({ Value t30471 = G.PATCH2_2245; element(t30471, ({ Value t30470 = get(o_19089, NM(895), SITE(19750)); Jmod(num(t30470), num(lengthOf(G.PATCH2_2245, SITE(19751)))); })); })}; invoke(t30468, NM(204), SITE(19752), t30469, uint32_t(1)); }); });
(void)({ const Value t30472 = c2_19084; invoke(t30472, NM(40), SITE(19753), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t30473 = get(q2_19090, NM(1220), SITE(19754)); !truthy(t30473) ? t30473 : Value(big4_19095); }))) {
{
(void)({ const Value t30474 = get(C7_19093, NM(550), SITE(19755)); set(c2_19084, NM(289), t30474, SITE(19756)); t30474; });
(void)({ const double t30475 = 0.06; set(c2_19084, NM(290), Value(t30475), SITE(19757)); t30475; });
(void)({ const Value t30476 = c2_19084; ({ const Value t30477[] = {get(q2_19090, NM(1220), SITE(19758))}; invoke(t30476, NM(291), SITE(19759), t30477, uint32_t(1)); }); });
}
}
return undefined;
}
// billow 72953
static Sleeper g1976(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_19383 = c[0]; Value h4_19384 = c[1]; Value seed2_19385 = c[2]; Value ph_19386 = c[3]; Value roots_19387 = c[4]; Value t30976 = c[5]; if (t30976.undef()) t30976 = Value(object()); const Value t30977 = t30976; needObject(t30977); Value t30978 = get(t30977, NM(1152), SITE(20169)); if (t30978.undef()) t30978 = Value(3.0); Value gen_19388 = t30978; Value t30979 = get(t30977, NM(1237), SITE(20170)); if (t30979.undef()) t30979 = Value(7.0); Value kids2_19389 = t30979; Value t30980 = get(t30977, NM(461), SITE(20171)); if (t30980.undef()) t30980 = Value(0.01); Value small11_19390 = t30980; Value t30981 = get(t30977, NM(1238), SITE(20172)); if (t30981.undef()) t30981 = Value(1.0); Value warp_19391 = t30981; Value t30982 = get(t30977, NM(191), SITE(20173)); if (t30982.undef()) t30982 = Value(0.06); Value foot8_19392 = t30982; Value t30983 = get(t30977, NM(989), SITE(20174)); if (t30983.undef()) t30983 = null; Value calm2_19393 = t30983; Value t30984 = get(t30977, NM(211), SITE(20175)); if (t30984.undef()) t30984 = Value(1.0); Value soft9_19394 = t30984; 
double n3_19395 = (num(w_19383) * num(h4_19384)); double W9_19396 = (num(w_19383) / num(h4_19384)); Value S44_19397 = ({ const Value t30986 = ({ const Value t30985[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20176)), t30985, uint32_t(1)); }); ({ const Value t30987[] = {Value((-1.0))}; invoke(t30986, NM(204), SITE(20177), t30987, uint32_t(1)); }); }); Value Z7_19398 = ({ const Value t30988[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20178)), t30988, uint32_t(1)); }); Value wx_19399 = ({ const Value t30989[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20179)), t30989, uint32_t(1)); }); Value wy_19400 = ({ const Value t30990[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20180)), t30990, uint32_t(1)); }); Value ox_19401 = ({ const Value t30991[] = {seed2_19385, Value(1.0)}; call(G.hash_268, undefined, t30991, uint32_t(2)); }); Value oy_19402 = ({ Value t30993 = ({ const Value t30992[] = {seed2_19385, Value(2.0)}; call(G.hash_268, undefined, t30992, uint32_t(2)); }); add(t30993, Value((num(ph_19386) * 0.01))); }); Value r4_19403 = ({ const Value t30994[] = {seed2_19385, Value(31.0)}; call(G.dice3_2282, undefined, t30994, uint32_t(2)); });
{ double j_19412 = 0.0;
for (; less(Value(j_19412), h4_19384, 0); (j_19412 = (j_19412 + 1.0))) {
{
double y_19413 = (1.0 - ((j_19412 + 0.5) / num(h4_19384)));
{ double i_19414 = 0.0;
for (; less(Value(i_19414), w_19383, 0); (i_19414 = (i_19414 + 1.0))) {
{
double x_19415 = ((i_19414 + 0.5) / num(h4_19384)); Value a2_19416 = ({ const Value t30997[] = {add(Value((x_19415 * 0.8)), ox_19401), add(Value((y_19413 * 0.8)), oy_19402)}; call(G.fb_2276, undefined, t30997, uint32_t(2)); }); Value b_19417 = ({ const Value t30998[] = {add(add(Value((x_19415 * 0.8)), oy_19402), Value(0.37)), add(Value((y_19413 * 0.8)), ox_19401)}; call(G.fb_2276, undefined, t30998, uint32_t(2)); }); Value c2_19418 = ({ const Value t30999[] = {add(Value((x_19415 * 2.6)), oy_19402), add(Value((y_19413 * 2.6)), ox_19401)}; call(G.fb_2276, undefined, t30999, uint32_t(2)); });
(void)({ double t31003 = ({ double t31001 = (j_19412 * num(w_19383)); (t31001 + i_19414); }); ({ const double t31002 = (x_19415 + (num(warp_19391) * ({ double t31000 = (0.05 * num(a2_19416)); (t31000 + (0.012 * num(c2_19418))); }))); put(wx_19399, Value(t31003), Value(t31002)); t31002; }); });
(void)({ double t31007 = ({ double t31005 = (j_19412 * num(w_19383)); (t31005 + i_19414); }); ({ const double t31006 = (y_19413 + (num(warp_19391) * ({ double t31004 = (0.04 * num(b_19417)); (t31004 - (0.01 * num(c2_19418))); }))); put(wy_19400, Value(t31007), Value(t31006)); t31006; }); });
}
} }
(void)(co_await Rest{Value((num(w_19383) * 0.3))});
}
} }
Value level2_19404 = roots_19387; Value all6_19405 = ({ const Value t31008 = roots_19387; invoke(t31008, NM(74), SITE(20181), nullptr, uint32_t(0)); });
{ double g_19419 = 1.0;
for (; less(Value(g_19419), gen_19388, 0); (g_19419 = (g_19419 + 1.0))) {
{
Value next3_19420 = Value(array());
for (Walk t31010(level2_19404); t31010.next();) { const Value t31011 = listOf(t31010.now()); Value x_19421 = element(t31011, 0.0); Value y_19422 = element(t31011, 1.0); Value z_19423 = element(t31011, 2.0); Value R6_19424 = element(t31011, 3.0);
{
Value c2_19425 = (truthy(calm2_19393) ? ({ const Value t31012[] = {x_19421, y_19422}; call(calm2_19393, undefined, t31012, uint32_t(2)); }) : Value(0.0)); double m3_19426 = Jround((num(kids2_19389) * ((g_19419 == 1.0) ? 1.0 : 0.8)));
{ double k_19427 = 0.0;
for (; (k_19427 < m3_19426); (k_19427 = (k_19427 + 1.0))) {
{
Value a2_19428 = ({ Value t31017 = ({ const Value t31014[] = {Value(0.0), Value(G.TAU24_2266)}; call(r4_19403, undefined, t31014, uint32_t(2)); }); add(t31017, Value(({ double t31016 = (num(ph_19386) * 0.03); (t31016 * num(({ const Value t31015[] = {Value((-1.0)), Value(1.0)}; call(r4_19403, undefined, t31015, uint32_t(2)); }))); }))); }); double q2_19429 = std::sqrt(num(({ const Value t31018[] = {Value(0.05), Value(1.0)}; call(r4_19403, undefined, t31018, uint32_t(2)); }))); double up6_19430 = std::sin(num(a2_19428)); double size2_19431 = (num(R6_19424) * num(({ const Value t31019[] = {Value(0.3), Value(0.6)}; call(r4_19403, undefined, t31019, uint32_t(2)); }))); double far8_19432 = (0.8 + (0.1 * num(({ const Value t31020[] = {Value((-1.0)), Value(1.0)}; call(r4_19403, undefined, t31020, uint32_t(2)); })))); Value keep4_19433 = call(r4_19403, undefined, nullptr, uint32_t(0));
if (((((up6_19430 < (-0.2)) && less(keep4_19433, Value(0.6), 0)) || less(keep4_19433, Value((num(c2_19425) * 0.8)), 0)) || less(Value(size2_19431), small11_19390, 0))) {
continue;
}
Value Y_19434 = add(y_19422, Value((((num(R6_19424) * far8_19432) * q2_19429) * up6_19430)));
if (less(Y_19434, Value((num(foot8_19392) - (size2_19431 * 0.4))), 0)) {
continue;
}
(void)({ const Value t31021 = next3_19420; ({ const Value t31022[] = {listed({add(x_19421, Value((((num(R6_19424) * far8_19432) * q2_19429) * std::cos(num(a2_19428))))), Y_19434, add(z_19423, Value(((num(R6_19424) * far8_19432) * std::sqrt((1.0 - ((q2_19429 * q2_19429) * 0.96)))))), Value(size2_19431)})}; invoke(t31021, NM(2), SITE(20182), t31022, uint32_t(1)); }); });
}
} }
}
}
for (Walk t31023(next3_19420); t31023.next();) { Value q2_19435 = t31023.now();
(void)({ const Value t31024 = all6_19405; ({ const Value t31025[] = {q2_19435}; invoke(t31024, NM(2), SITE(20183), t31025, uint32_t(1)); }); });
}
(void)(level2_19404 = next3_19420);
}
} }
double done2_19406 = 0.0;
for (Walk t31026(all6_19405); t31026.next();) { const Value t31027 = listOf(t31026.now()); Value cx_19436 = element(t31027, 0.0); Value cy_19437 = element(t31027, 1.0); Value cz_19438 = element(t31027, 2.0); Value R6_19439 = element(t31027, 3.0);
{
Value m3_19440 = add(add(R6_19439, Value((0.05 * num(warp_19391)))), Value(0.02)); double i0_19441 = Jmax(0.0, std::floor(((num(cx_19436) - num(m3_19440)) * num(h4_19384)))); double i1_19442 = ({ double t31028 = (num(w_19383) - 1.0); Jmin(t31028, std::ceil((num(add(cx_19436, m3_19440)) * num(h4_19384)))); }); double j0_19443 = Jmax(0.0, std::floor((((1.0 - num(cy_19437)) - num(m3_19440)) * num(h4_19384)))); double j1_19444 = ({ double t31029 = (num(h4_19384) - 1.0); Jmin(t31029, std::ceil((num(add(Value((1.0 - num(cy_19437))), m3_19440)) * num(h4_19384)))); }); double R22_19445 = (num(R6_19439) * num(R6_19439)); double lim9_19446 = Jpow(num(add(R6_19439, Value(0.03))), 2.0); double kz_19447 = (num(R6_19439) * 0.24); double ks_19448 = (0.006 + (num(R6_19439) * 0.05));
{ double j_19449 = j0_19443;
for (; (j_19449 <= j1_19444); (j_19449 = (j_19449 + 1.0))) {
{
{ double o_19450 = ((j_19449 * num(w_19383)) + i0_19441); double e_19451 = ((j_19449 * num(w_19383)) + i1_19442);
for (; (o_19450 <= e_19451); (o_19450 = (o_19450 + 1.0))) {
{
double dx_19452 = (num(element(wx_19399, o_19450)) - num(cx_19436)); double dy_19453 = (num(element(wy_19400, o_19450)) - num(cy_19437)); double d2_19454 = ((dx_19452 * dx_19452) + (dy_19453 * dy_19453));
if ((d2_19454 > lim9_19446)) {
continue;
}
double s2_19455 = (num(R6_19439) - std::sqrt(d2_19454));
(void)({ double t31034 = o_19450; ({ const Value t31033 = (less(element(S44_19397, o_19450), Value((s2_19455 - ks_19448)), 0) ? Value(s2_19455) : (less(element(S44_19397, o_19450), Value((s2_19455 + ks_19448)), 1) ? element(S44_19397, o_19450) : ({ const Value t31032[] = {Value(s2_19455), element(S44_19397, o_19450), Value(ks_19448)}; call(G.join_2283, undefined, t31032, uint32_t(3)); }))); put(S44_19397, Value(t31034), t31033); t31033; }); });
if ((d2_19454 < R22_19445)) {
{
Value z_19456 = add(cz_19438, Value(std::sqrt((R22_19445 - d2_19454))));
(void)({ double t31039 = o_19450; ({ const Value t31038 = (({ Value t31037 = element(Z7_19398, o_19450); less(t31037, Value((num(z_19456) - kz_19447)), 0); }) ? z_19456 : (({ Value t31036 = element(Z7_19398, o_19450); less(t31036, add(z_19456, Value(kz_19447)), 1); }) ? element(Z7_19398, o_19450) : ({ const Value t31035[] = {z_19456, element(Z7_19398, o_19450), Value(kz_19447)}; call(G.join_2283, undefined, t31035, uint32_t(3)); }))); put(Z7_19398, Value(t31039), t31038); t31038; }); });
}
}
}
} }
if (((done2_19406 = (done2_19406 + ((i1_19442 - i0_19441) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_19406)});
(void)(done2_19406 = 0.0);
}
}
}
} }
}
}
Value C7_19407 = ({ const Value t31040[] = {Value(n3_19395)}; construct(global(NM(205), SITE(20184)), t31040, uint32_t(1)); }); Value box11_19408 = Value(function(w1977, "box11", 1, {Value(n3_19395), h4_19384, w_19383, S44_19397, Z7_19398}, 0));
Value B0_19409 = (co_await Each{({ const Value t31041[] = {Value(Jmax(3.0, Jround((num(h4_19384) * 0.075))))}; call(box11_19408, undefined, t31041, uint32_t(1)); })}); Value B1_19410 = (co_await Each{({ const Value t31042[] = {Value(Jmax(2.0, Jround((num(h4_19384) * 0.026))))}; call(box11_19408, undefined, t31042, uint32_t(1)); })}); Value B25_19411 = (co_await Each{({ const Value t31043[] = {Value(Jmax(1.0, Jround((num(h4_19384) * 0.009))))}; call(box11_19408, undefined, t31043, uint32_t(1)); })});
{ double o_19475 = 0.0;
for (; (o_19475 < n3_19395); (o_19475 = (o_19475 + 1.0))) {
{
if (!truthy(element(B1_19410, o_19475))) {
(void)({ double t31046 = o_19475; ({ const Value t31045 = element(B0_19409, o_19475); put(B1_19410, Value(t31046), t31045); t31045; }); });
}
if (!truthy(element(B25_19411, o_19475))) {
(void)({ double t31048 = o_19475; ({ const Value t31047 = element(B1_19410, o_19475); put(B25_19411, Value(t31048), t31047); t31047; }); });
}
Value z_19476 = (less(element(S44_19397, o_19475), Value(0.0), 1) ? element(Z7_19398, o_19475) : element(B25_19411, o_19475));
(void)({ double t31054 = o_19475; ({ const Value t31053 = ({ const Value t31049[] = {Value(({ double t31052 = (1.25 * ({ Value t31050 = element(B0_19409, o_19475); (num(t31050) - num(element(B1_19410, o_19475))); })); (t31052 + (1.5 * ({ Value t31051 = element(B1_19410, o_19475); (num(t31051) - num(element(B25_19411, o_19475))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_264, undefined, t31049, uint32_t(3)); }); put(C7_19407, Value(t31054), t31053); t31053; }); });
(void)({ double t31063 = o_19475; ({ const Value t31062 = ({ Value t31061 = ({ Value t31059 = ({ Value t31056 = element(B0_19409, o_19475); add(t31056, Value((0.8 * ({ Value t31055 = element(B1_19410, o_19475); (num(t31055) - num(element(B0_19409, o_19475))); })))); }); add(t31059, Value(({ double t31058 = (num(soft9_19394) * 0.42); (t31058 * ({ Value t31057 = element(B25_19411, o_19475); (num(t31057) - num(element(B1_19410, o_19475))); })); }))); }); add(t31061, Value(({ double t31060 = (num(soft9_19394) * 0.05); (t31060 * (num(z_19476) - num(element(B25_19411, o_19475)))); }))); }); put(Z7_19398, Value(t31063), t31062); t31062; }); });
}
} }
(void)(co_await Rest{Value((num(w_19383) * 4.0))});
co_return made(SHAPE(376), {S44_19397, Z7_19398, C7_19407});
}
Value w1976(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1976(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// clean 73633
Value f1988(Value w_19664, Value h4_19665, Value was_19666, Value wasg_19667) { Globals& G = *now_; 
Value t_19668 = call(G.now2_2299, undefined, nullptr, uint32_t(0));
if (truthy(was_19666)) {
(void)f1987(was_19666, wasg_19667);
}
double at19_19669 = (-1.0);
{ double i_19672 = 0.0;
for (; ({ double t31372 = i_19672; less(Value(t31372), lengthOf(G.old_2297, SITE(20223)), 0); }); (i_19672 = (i_19672 + 1.0))) {
{
Value q2_19673 = ({ Value t31373 = G.old_2297; element(t31373, i_19672); });
if (({ double t31374 = (num(t_19668) - num(get(q2_19673, NM(81), SITE(20224)))); (t31374 < G.REST3_2294); })) {
break;
}
if ((((at19_19669 < 0.0) && equal(get(get(q2_19673, NM(907), SITE(20225)), NM(29), SITE(20226)), w_19664)) && equal(get(get(q2_19673, NM(907), SITE(20227)), NM(42), SITE(20228)), h4_19665))) {
(void)(at19_19669 = i_19672);
}
}
} }
Value hit3_19670 = ((at19_19669 >= 0.0) ? element(({ const Value t31375 = G.old_2297; ({ const Value t31376[] = {Value(at19_19669), Value(1.0)}; invoke(t31375, NM(526), SITE(20229), t31376, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t31380 = lengthOf(G.old_2297, SITE(20230)); !truthy(t31380) ? t31380 : Value((({ double t31377 = (num(t_19668) - num(get(element(G.old_2297, 0.0), NM(81), SITE(20231)))); (t31377 > G.LONG4_2295); }) || (({ Value t31378 = G.held2_2298; less(t31378, Value(G.MOST6_2296), 1); }) && ({ double t31379 = (num(t_19668) - num(get(element(G.old_2297, 0.0), NM(81), SITE(20232)))); (t31379 > G.REST3_2294); })))); }))) {
(void)({ const Value t31381[] = {({ const Value t31382 = G.old_2297; invoke(t31382, NM(224), SITE(20233), nullptr, uint32_t(0)); })}; call(G.wipe2_2301, undefined, t31381, uint32_t(1)); });
}
if (truthy(hit3_19670)) {
{
(void)(G.held2_2298 = Value(({ Value t31384 = G.held2_2298; (num(t31384) - num(({ const Value t31383[] = {hit3_19670}; call(G.size_2300, undefined, t31383, uint32_t(1)); }))); })));
return hit3_19670;
}
}
Value can5_19671 = ({ const Value t31385 = global(NM(5), SITE(20234)); ({ const Value t31386[] = {TX(19)}; invoke(t31385, NM(41), SITE(20235), t31386, uint32_t(1)); }); });
(void)({ const Value t31387 = w_19664; set(can5_19671, NM(29), t31387, SITE(20236)); t31387; });
(void)({ const Value t31388 = h4_19665; set(can5_19671, NM(42), t31388, SITE(20237)); t31388; });
return made(SHAPE(378), {can5_19671, ({ const Value t31389 = can5_19671; ({ const Value t31390[] = {TX(20)}; invoke(t31389, NM(43), SITE(20238), t31390, uint32_t(1)); }); })});
}
// pace 75702
Value f2039(Value world_20391, Value kind3_20392, Value t_20393) { Globals& G = *now_; 
if (!equal(kind3_20392, Value(4.0))) {
return ({ const Value t32673 = element(G.RATES_2381, kind3_20392); !t32673.none() ? t32673 : Value(1.0); });
}
double day17_20394 = std::floor((num(t_20393) / 24.0)); double h4_20395 = (num(t_20393) - (day17_20394 * 24.0)); Value m3_20396 = ({ const Value t32674 = G.SUNS_2382; ({ const Value t32675[] = {world_20391}; invoke(t32674, NM(75), SITE(21150), t32675, uint32_t(1)); }); }); const Value t32681 = listOf((equal(({ Value t32679; t32679 = ({ const Value t32680 = m3_20396; if (t32680.none()) goto L32678; get(t32680, NM(576), SITE(21152)); }); L32678: t32679; }), Value(day17_20394)) ? get(m3_20396, NM(117), SITE(21151)) : ({ const Value t32676 = Value(function(w2040, "", 1, {world_20391, Value(day17_20394)}, 2)); ({ const Value t32677[] = {f2034(world_20391, day17_20394, 2.0)}; call(t32676, undefined, t32677, uint32_t(1)); }); }))); Value a2_20397 = element(t32681, 0.0); Value b_20398 = element(t32681, 1.0);
if ((equal(a2_20397, null) || equal(b_20398, null))) {
return Value(72.0);
}
Value night11_20399 = add(Value((24.0 - num(b_20398))), a2_20397);
return Value(((less(Value(h4_20395), b_20398, 1) || less(Value(h4_20395), a2_20397, 0)) ? (num(night11_20399) * 6.0) : 30.0));
}
// crossings 80355
Value f2228(Value K2_21484, Value R6_21485, Value col_21486) { Globals& G = *now_; 
const Value t34676 = K2_21484; needObject(t34676); Value c2_21487 = get(t34676, NM(186), SITE(22322)); Value PX_21488 = get(t34676, NM(592), SITE(22323)); Value PY_21489 = get(t34676, NM(593), SITE(22324)); Value world_21490 = get(t34676, NM(500), SITE(22325)); Value css12_21491 = get(t34676, NM(555), SITE(22326)); Value near14_21492 = get(t34676, NM(450), SITE(22327)); Value smear_21493 = get(t34676, NM(645), SITE(22328)); Value H7_21494 = get(world_21490, NM(42), SITE(22329));
for (Walk t34677(near14_21492); t34677.next();) { Value i_21500 = t34677.now();
{
if (((!equal(get(i_21500, NM(83), SITE(22330)), TX(644)) || ({ Value t34678 = get(i_21500, NM(103), SITE(22331)); less(t34678, Value((num(get(R6_21485, NM(498), SITE(22332))) - 14.0)), 0); })) || ({ Value t34679 = get(i_21500, NM(103), SITE(22333)); less(t34679, add(get(R6_21485, NM(499), SITE(22334)), Value(14.0)), 1); }))) {
continue;
}
Value q2_21501 = ({ const Value t34680 = world_21490; ({ const Value t34681[] = {get(i_21500, NM(103), SITE(22335))}; invoke(t34680, NM(497), SITE(22336), t34681, uint32_t(1)); }); }); Value a2_21502 = ({ const Value t34682[] = {q2_21501}; call(G.nearOf_298, undefined, t34682, uint32_t(1)); }); Value b_21503 = ({ const Value t34683[] = {q2_21501}; call(G.farOf_299, undefined, t34683, uint32_t(1)); }); double m3_21504 = ({ double t34686 = ({ double t34685 = G.OURS_289; (t34685 + ({ double t34684 = G.LANE_288; (t34684 * (num(get(q2_21501, NM(126), SITE(22337))) - 0.5)); })); }); (t34686 + (num(get(q2_21501, NM(1426), SITE(22338))) / 2.0)); });
(void)({ const Value t34687 = c2_21487; invoke(t34687, NM(119), SITE(22339), nullptr, uint32_t(0)); });
(void)({ double t34688 = (num(get(i_21500, NM(103), SITE(22340))) - 3.4); Value t34689 = add(get(i_21500, NM(103), SITE(22341)), Value(3.4)); double t34690 = (num(b_21503) - 0.1); f2229(Value(t34688), t34689, Value(t34690), add(b_21503, Value(5.0)), c2_21487, PX_21488, PY_21489, H7_21494); });
(void)({ const Value t34692 = ({ const Value t34691[] = {get(R6_21485, NM(1424), SITE(22342))}; call(css12_21491, undefined, t34691, uint32_t(1)); }); set(c2_21487, NM(27), t34692, SITE(22343)); t34692; });
(void)({ const Value t34693 = c2_21487; invoke(t34693, NM(204), SITE(22344), nullptr, uint32_t(0)); });
(void)({ const Value t34694 = c2_21487; invoke(t34694, NM(119), SITE(22345), nullptr, uint32_t(0)); });
{ Value z_21505 = add(a2_21502, Value(0.5));
for (; ({ Value t34696 = z_21505; less(t34696, Value((num(b_21503) - 0.4)), 0); }); (void)(z_21505 = add(z_21505, Value(1.0)))) {
{
(void)({ double t34699 = ({ double t34697 = (num(get(i_21500, NM(103), SITE(22346))) - 7.0); (t34697 - (num(smear_21493) * 0.2)); }); double t34700 = ({ double t34698 = (num(get(i_21500, NM(103), SITE(22347))) - 4.2); (t34698 + (num(smear_21493) * 0.2)); }); Value t34701 = z_21505; f2229(Value(t34699), Value(t34700), t34701, add(z_21505, Value(0.5)), c2_21487, PX_21488, PY_21489, H7_21494); });
(void)({ double t34704 = ({ Value t34702 = add(get(i_21500, NM(103), SITE(22348)), Value(4.2)); (num(t34702) - (num(smear_21493) * 0.2)); }); Value t34705 = ({ Value t34703 = add(get(i_21500, NM(103), SITE(22349)), Value(7.0)); add(t34703, Value((num(smear_21493) * 0.2))); }); Value t34706 = z_21505; f2229(Value(t34704), t34705, t34706, add(z_21505, Value(0.5)), c2_21487, PX_21488, PY_21489, H7_21494); });
}
} }
(void)({ double t34707 = (num(get(i_21500, NM(103), SITE(22350))) - 8.6); double t34708 = (num(get(i_21500, NM(103), SITE(22351))) - 8.1); f2229(Value(t34707), Value(t34708), add(a2_21502, Value(0.3)), Value((m3_21504 - 0.2)), c2_21487, PX_21488, PY_21489, H7_21494); });
(void)({ Value t34709 = add(get(i_21500, NM(103), SITE(22352)), Value(8.1)); Value t34710 = add(get(i_21500, NM(103), SITE(22353)), Value(8.6)); f2229(t34709, t34710, Value((m3_21504 + 0.2)), Value((num(b_21503) - 0.3)), c2_21487, PX_21488, PY_21489, H7_21494); });
(void)({ const Value t34712 = ({ const Value t34711[] = {col_21486, Value((0.8 / (1.0 + (num(smear_21493) * 0.3))))}; call(css12_21491, undefined, t34711, uint32_t(2)); }); set(c2_21487, NM(27), t34712, SITE(22354)); t34712; });
(void)({ const Value t34713 = c2_21487; invoke(t34713, NM(204), SITE(22355), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// end2 83711
Value f2362(Value q2_23136, double mid6_23111, Box* land2_22143, Value b_23109, Box* PX_22161, Box* PY_22162, Value world_22127, Value FRONT5_22275, Box* carX_22156, Box* s2_22148, Box* f3_22146, Box* dz_22138, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
Value z_23137 = f2359(q2_23136, FRONT5_22275); Value lz_23138 = (less(q2_23136, lengthOf(G.Z3_2636, SITE(24709)), 0) ? z_23137 : Value(30.0)); Value X_23139 = add(Value(mid6_23111), ({ const Value t38871 = land2_22143->v; ({ const Value t38872[] = {b_23109, lz_23138, Value(0.0)}; invoke(t38871, NM(245), SITE(24710), t38872, uint32_t(3)); }); }));
return (({ Value t38882 = ({ const Value t38880 = land2_22143->v; ({ const Value t38881[] = {X_23139, lz_23138}; invoke(t38880, NM(599), SITE(24714), t38881, uint32_t(2)); }); }); less(t38882, Value((num(get(b_23109, NM(718), SITE(24715))) * 0.45)), 0); }) ? null : listed({f2588(X_23139, z_23137, carX_22156, s2_22148, f3_22146, dz_22138), Value(f2589(add((equal(lz_23138, z_23137) ? element(({ const Value t38873 = land2_22143->v; ({ const Value t38874[] = {X_23139, z_23137, add(Value(700.0), q2_23136)}; invoke(t38873, NM(42), SITE(24711), t38874, uint32_t(3)); }); }), 0.0) : Value(({ Value t38879 = ({ const Value t38875 = world_22127; ({ const Value t38876[] = {X_23139}; invoke(t38875, NM(42), SITE(24712), t38876, uint32_t(1)); }); }); (num(t38879) - num(({ const Value t38877 = land2_22143->v; ({ const Value t38878[] = {X_23139, Value(30.0)}; invoke(t38877, NM(599), SITE(24713), t38878, uint32_t(2)); }); }))); }))), Value(0.5)), z_23137, yh_22158, H0_22155, f3_22146, dz_22138))}));
}
// H7 83884
Value f2382(Value X_23248, Box* X0_22261, double dX_22260, double M7_22263, Value P15_22264) { Globals& G = *now_; 
Value u_23249 = ({ const Value t39109[] = {Value(((num(X_23248) - num(X0_22261->v)) / dX_22260)), Value(0.0), Value((M7_22263 - 0.001))}; call(G.clamp4_264, undefined, t39109, uint32_t(3)); }); double i_23250 = double(i32(num(u_23249)) | i32(0.0));
return ({ Value t39112 = element(P15_22264, i_23250); add(t39112, Value(({ double t39111 = ({ Value t39110 = element(P15_22264, (i_23250 + 1.0)); (num(t39110) - num(element(P15_22264, i_23250))); }); (t39111 * (num(u_23249) - i_23250)); }))); });
}
// lit8 84424
Value f2435(Value a2_23626, Value j_23627, Box* L5_22183, Value r4_23608, Box* win3_22205, double haze2_23609, Value i_23604) { Globals& G = *now_; if (missing(a2_23626)) a2_23626 = Value(1.0); 
return ({ const Value t40546[] = {G.WARM11_2642, Value(((num((equal(j_23627, ({ 0.0; undefined; })) ? ({ const Value t40547[] = {get(L5_22183->v, NM(630), SITE(25715)), f2432(Value(58.0), undefined, i_23604), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_2602, undefined, t40547, uint32_t(5)); }) : ({ const Value t40548[] = {f2432(Value(60.0), j_23627, i_23604), f2432(Value(61.0), j_23627, i_23604)}; call(win3_22205->v, undefined, t40548, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_23609))) * num(a2_23626)))}; call(G.css2_2566, undefined, t40546, uint32_t(2)); });
}
Value w2435(const Call& c) { (void)c; Box* L5_22183 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r4_23608 = c.fn->held_()[1]; Box* win3_22205 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_23609 = num(c.fn->held_()[3]); const Value i_23604 = c.fn->held_()[4]; return Value(f2435(c[0], c[1], L5_22183, r4_23608, win3_22205, haze2_23609, i_23604)); }
// dim22 85191
Value f2469(Value q2_23936, Box* L5_22183) { Globals& G = *now_; 
return ({ const Value t41127 = L5_22183->v; ({ const Value t41128[] = {({ const Value t41129[] = {q2_23936}; call(G.hex5_2565, undefined, t41129, uint32_t(1)); })}; invoke(t41127, NM(193), SITE(26067), t41128, uint32_t(1)); }); });
}
// stones 85597
Value f2492(Value g_24080, Value zf_24081, Box* X0_22261, Box* X1_22262, Box* f3_22146, Box* dz_22138, Box* smear_22227, Box* PX_22161, Box* PY_22162, Value world_22127, Box* c2_22125, Box* along4_22357, Box* L5_22183, Box* carX_22156, Box* s2_22148, Box* yh_22158, Box* H0_22155) { Globals& G = *now_; 
double a2_24082 = ({ Value t41490 = get(g_24080, NM(60), SITE(26269)); Jmax(num(t41490), (num(X0_22261->v) - 6.0)); }); double b_24083 = ({ Value t41491 = get(g_24080, NM(129), SITE(26270)); Jmin(num(t41491), num(add(X1_22262->v, Value(6.0)))); });
if ((b_24083 <= a2_24082)) {
return undefined;
}
double m3_24084 = (num(f3_22146->v) / num(add(({ const Value t41492[] = {Value(((a2_24082 + b_24083) / 2.0))}; call(zf_24081, undefined, t41492, uint32_t(1)); }), dz_22138->v))); double fade2_24085 = (1.0 - (0.7 * num(({ const Value t41493[] = {Value(((num(smear_22227->v) * m3_24084) / 16.0))}; call(G.clamp4_264, undefined, t41493, uint32_t(1)); })))); bool wall6_24086 = equal(get(g_24080, NM(83), SITE(26271)), Value(1.0));
(void)({ const Value t41494 = c2_22125->v; invoke(t41494, NM(119), SITE(26272), nullptr, uint32_t(0)); });
if (wall6_24086) {
{
Value XS_24091 = f2474(Value(a2_24082), Value(b_24083), Value(3.0));
(void)({ const Value t41495 = XS_24091; ({ const Value t41496[] = {Value(function(w2495, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), zf_24081, Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), g_24080, Value(m3_24084)}, 2))}; invoke(t41495, NM(21), SITE(26273), t41496, uint32_t(1)); }); });
{ double i_24096 = (num(lengthOf(XS_24091, SITE(26274))) - 1.0);
for (; (i_24096 >= 0.0); (i_24096 = (i_24096 - 1.0))) {
(void)({ const Value t41498 = c2_22125->v; ({ Arr* t41499 = array(1); spread(t41499, f2493(element(XS_24091, i_24096), PX_22161, zf_24081, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); const Value t41499r = invoke(t41498, NM(276), SITE(26275), t41499->a, uint32_t(t41499->n)); keep(t41499); t41499r; }); });
} }
(void)({ const Value t41500 = c2_22125->v; invoke(t41500, NM(277), SITE(26276), nullptr, uint32_t(0)); });
}
} else {
{ double X_24097 = (std::ceil(((a2_24082 + 0.9) / 5.0)) * 5.0);
for (; (X_24097 < (b_24083 - 0.9)); (void)(X_24097 = (X_24097 + 5.0))) {
{
const Value t41502 = listOf(f2493(Value(X_24097), PX_22161, zf_24081, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); Value x_24098 = element(t41502, 0.0); Value y_24099 = element(t41502, 1.0); double W9_24100 = ((1.7 * m3_24084) + ((num(smear_22227->v) * m3_24084) * 0.5));
(void)({ const Value t41503 = c2_22125->v; ({ const Value t41504[] = {x_24098, Value((num(y_24099) - (0.55 * m3_24084))), Value(W9_24100), Value(((0.55 * m3_24084) + 1.0))}; invoke(t41503, NM(120), SITE(26277), t41504, uint32_t(4)); }); });
}
} }
}
(void)({ Value t41509 = c2_22125->v; ({ const Value t41508 = ({ const Value t41505[] = {({ const Value t41506 = L5_22183->v; ({ const Value t41507[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41506, NM(193), SITE(26278), t41507, uint32_t(1)); }); })}; call(G.css2_2566, undefined, t41505, uint32_t(1)); }); set(t41509, NM(27), t41508, SITE(26279)); t41508; }); });
(void)({ const Value t41510 = c2_22125->v; invoke(t41510, NM(204), SITE(26280), nullptr, uint32_t(0)); });
(void)({ Value t41516 = c2_22125->v; ({ const Value t41515 = ({ const Value t41511[] = {({ const Value t41512[] = {({ const Value t41513 = L5_22183->v; ({ const Value t41514[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; invoke(t41513, NM(193), SITE(26281), t41514, uint32_t(1)); }); }), G.BLACK8_2646, Value(0.42)}; call(G.mixc3_2567, undefined, t41512, uint32_t(3)); }), Value(0.6)}; call(G.css2_2566, undefined, t41511, uint32_t(2)); }); set(t41516, NM(289), t41515, SITE(26282)); t41515; }); });
(void)({ const double t41517 = 0.9; set(c2_22125->v, NM(290), Value(t41517), SITE(26283)); t41517; });
(void)({ const Value t41518 = c2_22125->v; invoke(t41518, NM(291), SITE(26284), nullptr, uint32_t(0)); });
if ((wall6_24086 && (fade2_24085 > 0.35))) {
{
(void)({ const Value t41519 = c2_22125->v; invoke(t41519, NM(119), SITE(26285), nullptr, uint32_t(0)); });
{ double X_24101 = (std::ceil((a2_24082 / 1.1)) * 1.1);
for (; (X_24101 < b_24083); (void)(X_24101 = (X_24101 + 1.1))) {
{
double j_24102 = Jround((X_24101 / 1.1)); const Value t41521 = listOf(f2493(Value(X_24101), PX_22161, zf_24081, PY_22162, world_22127, carX_22156, s2_22148, f3_22146, dz_22138, yh_22158, H0_22155)); Value x_24103 = element(t41521, 0.0); Value y_24104 = element(t41521, 1.0); double h5_24105 = (f2494(Value(X_24101), g_24080, m3_24084) / 0.78); double u_24106 = (truthy(double(i32(j_24102) & i32(1.0))) ? 0.42 : 0.0);
(void)({ const Value t41522 = c2_22125->v; ({ const Value t41523[] = {x_24103, Value((num(y_24104) - (u_24106 * h5_24105)))}; invoke(t41522, NM(326), SITE(26286), t41523, uint32_t(2)); }); });
(void)({ const Value t41524 = c2_22125->v; ({ const Value t41525[] = {x_24103, Value((num(y_24104) - (Jmin(0.78, (u_24106 + 0.38)) * h5_24105)))}; invoke(t41524, NM(276), SITE(26287), t41525, uint32_t(2)); }); });
}
} }
(void)({ const Value t41526 = f2474(Value(a2_24082), Value(b_24083), Value(3.0)); ({ const Value t41527[] = {Value(function(w2496, "", 2, {Value(reinterpret_cast<uint64_t>(c2_22125), 0), Value(reinterpret_cast<uint64_t>(PX_22161), 0), zf_24081, Value(reinterpret_cast<uint64_t>(PY_22162), 0), world_22127, Value(reinterpret_cast<uint64_t>(carX_22156), 0), Value(reinterpret_cast<uint64_t>(s2_22148), 0), Value(reinterpret_cast<uint64_t>(f3_22146), 0), Value(reinterpret_cast<uint64_t>(dz_22138), 0), Value(reinterpret_cast<uint64_t>(yh_22158), 0), Value(reinterpret_cast<uint64_t>(H0_22155), 0), g_24080, Value(m3_24084)}, 2))}; invoke(t41526, NM(21), SITE(26288), t41527, uint32_t(1)); }); });
(void)({ Value t41532 = c2_22125->v; ({ const Value t41531 = ({ const Value t41528[] = {({ const Value t41529 = L5_22183->v; ({ const Value t41530[] = {listed({Value(90.0), Value(86.0), Value(78.0)})}; invoke(t41529, NM(193), SITE(26289), t41530, uint32_t(1)); }); }), Value((0.8 * fade2_24085))}; call(G.css2_2566, undefined, t41528, uint32_t(2)); }); set(t41532, NM(289), t41531, SITE(26290)); t41531; }); });
(void)({ const double t41533 = 0.7; set(c2_22125->v, NM(290), Value(t41533), SITE(26291)); t41533; });
(void)({ const Value t41534 = c2_22125->v; invoke(t41534, NM(291), SITE(26292), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// turn9 82248
Value f2629(Value az_24863, Value el2_24864, Box* view10_22163, Value st6_22128, Box* w_22130, Box* f3_22146, Value cx_24856, Box* yh_22158) { Globals& G = *now_; 
double d_24865 = (num(az_24863) - num(view10_22163->v));
(void)(d_24865 = ({ double t43315 = d_24865; (t43315 - ({ double t43314 = G.TAU35_2629; (t43314 * Jround(({ double t43313 = d_24865; (t43313 / G.TAU35_2629); }))); })); }));
return (truthy(get(st6_22128, NM(15), SITE(27334))) ? (({ double t43316 = std::fabs(d_24865); (t43316 > (((num(w_22130->v) / 2.0) / num(f3_22146->v)) + 0.6)); }) ? null : listed({add(cx_24856, Value((num(f3_22146->v) * d_24865))), Value((num(yh_22158->v) - (num(f3_22146->v) * std::tan(num(el2_24864))))), Value(d_24865)})) : ((std::fabs(d_24865) > 1.25) ? null : listed({add(cx_24856, Value((num(f3_22146->v) * std::tan(d_24865)))), Value((num(yh_22158->v) - ({ double t43317 = (num(f3_22146->v) * std::tan(num(el2_24864))); (t43317 / std::cos(d_24865)); }))), Value(d_24865)})));
}
Value w2629(const Call& c) { (void)c; Box* view10_22163 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value st6_22128 = c.fn->held_()[1]; Box* w_22130 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_22146 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value cx_24856 = c.fn->held_()[4]; Box* yh_22158 = reinterpret_cast<Box*>(c.fn->held_()[5].b); return Value(f2629(c[0], c[1], view10_22163, st6_22128, w_22130, f3_22146, cx_24856, yh_22158)); }
// signAt 82630
Value f2634(Value X_24914, Value world_22127, Box* land2_22143) { Globals& G = *now_; 
Value q2_24915 = ({ const Value t43452 = world_22127; ({ const Value t43453[] = {X_24914}; invoke(t43452, NM(497), SITE(27415), t43453, uint32_t(1)); }); });
return ({ Value t43458 = ({ const Value t43454[] = {q2_24915}; call(G.farOf_299, undefined, t43454, uint32_t(1)); }); add(t43458, ({ const Value t43455[] = {q2_24915, Value((-1.0)), ({ const Value t43456 = get(land2_22143->v, NM(271), SITE(27416)); ({ const Value t43457[] = {X_24914, Value((-1.0))}; invoke(t43456, NM(763), SITE(27417), t43457, uint32_t(2)); }); })}; call(G.signOff_1994, undefined, t43455, uint32_t(3)); })); });
}
// blocked 82722
bool f2645(Value X_24942, Box* tunnels_22279, Box* stations_22280) { 
for (Walk t43489(tunnels_22279->v); t43489.next();) { Value i_24943 = t43489.now();
if ((less(X_24942, Value((num(get(i_24943, NM(103), SITE(27453))) - 6.0)), 1) && less(X_24942, add(get(i_24943, NM(101), SITE(27454)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t43490(stations_22280->v); t43490.next();) { Value i_24944 = t43490.now();
if ((std::fabs((num(X_24942) - num(get(i_24944, NM(103), SITE(27455))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2645(const Call& c) { (void)c; Box* tunnels_22279 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_22280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2645(c[0], tunnels_22279, stations_22280)); }
// function 82751
Value w2650(const Call& c) { (void)c;   Box* RG_22139 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24958 = c[0]; 
return ({ const Value t43503 = get(element(RG_22139->v, q2_24958), NM(724), SITE(27477)); !truthy(t43503) ? t43503 : get(element(RG_22139->v, q2_24958), NM(701), SITE(27478)); });
}
// function 82755
Value w2657(const Call& c) { (void)c;     Value p_24965 = c[0]; Value q2_24966 = c[1]; 
return Value(({ Value t43518 = get(q2_24966, NM(493), SITE(27494)); (num(t43518) - num(get(p_24965, NM(493), SITE(27495)))); }));
}
// block2 91417
Value f2823(Value sd_25940, double b_25941) { Globals& G = *now_; 
Value key7_25942 = add(add(sd_25940, TX(67)), Value(b_25941));
if (truthy(({ const Value t45189 = G.blocks2_2888; ({ const Value t45190[] = {key7_25942}; invoke(t45189, NM(84), SITE(28673), t45190, uint32_t(1)); }); }))) {
return ({ const Value t45191 = G.blocks2_2888; ({ const Value t45192[] = {key7_25942}; invoke(t45191, NM(75), SITE(28674), t45192, uint32_t(1)); }); });
}
if (less(get(G.blocks2_2888, NM(111), SITE(28675)), Value(60.0), 1)) {
(void)({ const Value t45193 = G.blocks2_2888; invoke(t45193, NM(530), SITE(28676), nullptr, uint32_t(0)); });
}
Value l_25944 = Value(array()); double e_25945 = double(i32((num(f2824(17.0, sd_25940, b_25941)) * 3.0)) | i32(0.0));
(void)({ const double t45194 = (less(f2824(16.0, sd_25940, b_25941), Value(0.5), 0) ? 0.0 : 1.0); put(l_25944, Value(0.0), Value(t45194)); t45194; });
(void)({ const double t45195 = (1.0 - num(element(l_25944, 0.0))); put(l_25944, Value(1.0), Value(t45195)); t45195; });
(void)({ const double t45196 = (2.0 + e_25945); put(l_25944, Value(14.0), Value(t45196)); t45196; });
(void)({ const double t45197 = (2.0 + Jmod(((e_25945 + 1.0) + double(i32((num(f2824(18.0, sd_25940, b_25941)) * 2.0)) | i32(0.0))), 3.0)); put(l_25944, Value(15.0), Value(t45197)); t45197; });
{ Box* i_25947 = box(Value(2.0));
for (bool t45198 = false;; t45198 = true) { if (t45198) { i_25947 = box(i_25947->v); (i_25947->v = Value((num(i_25947->v) + 1.0)));
 } if (!less(i_25947->v, Value(14.0), 0)) break;
{
Value k_25948 = Value(0.0);
{ double n3_25949 = 0.0;
for (; (n3_25949 < 12.0); (n3_25949 = (n3_25949 + 1.0))) {
{
(void)(k_25948 = ({ Value t45201 = G.SHARE_2887; element(t45201, double(i32((num(f2824(({ double t45200 = (num(i_25947->v) * 1.0); (t45200 + (n3_25949 * 3.1)); }), sd_25940, b_25941)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t45202 = k_25948; !equal(t45202, element(l_25944, (num(i_25947->v) - 1.0))); }) && ({ Value t45203 = k_25948; !equal(t45203, element(l_25944, (num(i_25947->v) - 2.0))); })) && ({ Value t45204 = k_25948; !equal(t45204, element(l_25944, add(i_25947->v, Value(1.0)))); })) && ({ Value t45205 = k_25948; !equal(t45205, element(l_25944, add(i_25947->v, Value(2.0)))); }))) {
break;
}
(void)(k_25948 = ({ const Value t45208 = ({ const Value t45206 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t45207[] = {Value(function(w2825, "", 1, {l_25944, Value(reinterpret_cast<uint64_t>(i_25947), 0)}, 2))}; invoke(t45206, NM(208), SITE(28677), t45207, uint32_t(1)); }); }); !t45208.none() ? t45208 : Value(6.0); }));
}
} }
(void)({ Value t45210 = i_25947->v; ({ const Value t45209 = k_25948; put(l_25944, t45210, t45209); t45209; }); });
}
} }
(void)({ const Value t45211 = G.blocks2_2888; ({ const Value t45212[] = {key7_25942, l_25944}; invoke(t45211, NM(76), SITE(28678), t45212, uint32_t(2)); }); });
return l_25944;
}
// function 91431
Value w2825(const Call& c) { (void)c;   const Value l_25944 = c.fn->held_()[0]; Box* i_25947 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_25950 = c[0]; 
return Value((((!equal(q2_25950, element(l_25944, (num(i_25947->v) - 1.0))) && !equal(q2_25950, element(l_25944, (num(i_25947->v) - 2.0)))) && !equal(q2_25950, element(l_25944, add(i_25947->v, Value(1.0))))) && !equal(q2_25950, element(l_25944, add(i_25947->v, Value(2.0))))));
}
// house2 91454
Value f2830(Value K2_25980, Value P15_25981, Value r4_25982, Value mat5_25983, double i_25984) { Globals& G = *now_; 
const Value t45248 = K2_25980; needObject(t45248); Value L5_25985 = get(t45248, NM(207), SITE(28710)); Value c2_25986 = get(t45248, NM(186), SITE(28711)); double W9_25987 = (9.5 + (4.6 * num(({ const Value t45249[] = {Value(1.0)}; call(r4_25982, undefined, t45249, uint32_t(1)); })))); Value k_25988 = ({ const Value t45250[] = {Value(2.0)}; call(r4_25982, undefined, t45250, uint32_t(1)); }); Value wood5_25989 = ({ const Value t45251[] = {({ Value t45253 = listed({listed({Value(176.0), Value(152.0), Value(118.0)}), listed({Value(150.0), Value(78.0), Value(60.0)}), listed({Value(118.0), Value(138.0), Value(132.0)}), listed({Value(206.0), Value(192.0), Value(162.0)}), listed({Value(150.0), Value(122.0), Value(92.0)}), listed({Value(184.0), Value(142.0), Value(88.0)})}); element(t45253, double(i32((num(({ const Value t45252[] = {Value(3.0)}; call(r4_25982, undefined, t45252, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_25983, undefined, t45251, uint32_t(1)); }); Value trim2_25990 = ({ const Value t45254[] = {({ Value t45256 = listed({listed({Value(92.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(204.0), Value(182.0)}), listed({Value(70.0), Value(88.0), Value(88.0)})}); element(t45256, double(i32((num(({ const Value t45255[] = {Value(4.0)}; call(r4_25982, undefined, t45255, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25983, undefined, t45254, uint32_t(1)); }); Value dark5_25991 = ({ const Value t45257[] = {listed({Value(52.0), Value(40.0), Value(36.0)})}; call(mat5_25983, undefined, t45257, uint32_t(1)); }); bool all6_25992 = less(get(P15_25981, NM(302), SITE(28712)), Value(3.4), 1);


if (less(k_25988, Value(0.3), 0)) {
{
double H7_26015 = 3.3; double top3_26016 = (5.6 + (1.2 * num(({ const Value t45258[] = {Value(5.0)}; call(r4_25982, undefined, t45258, uint32_t(1)); })))); Value n3_26017 = ({ Value t45261 = get(G.NAMES6_2868, NM(1642), SITE(28713)); element(t45261, double(i32(({ Value t45260 = ({ const Value t45259[] = {Value(6.0)}; call(r4_25982, undefined, t45259, uint32_t(1)); }); (num(t45260) * num(lengthOf(get(G.NAMES6_2868, NM(1642), SITE(28714)), SITE(28715)))); })) | i32(0.0))); }); Value cut3_26018 = ({ const Value t45262[] = {Value(7.0)}; call(r4_25982, undefined, t45262, uint32_t(1)); });
(void)({ const Value t45263 = P15_25981; ({ const Value t45264[] = {Value(0.0), Value(0.0), Value(W9_25987), Value(H7_26015), wood5_25989}; invoke(t45263, NM(476), SITE(28716), t45264, uint32_t(5)); }); });
(void)({ const Value t45265 = P15_25981; ({ const Value t45266[] = {(less(cut3_26018, Value(0.34), 0) ? listed({listed({Value(0.0), Value(H7_26015)}), listed({Value(0.0), Value(top3_26016)}), listed({Value(W9_25987), Value(top3_26016)}), listed({Value(W9_25987), Value(H7_26015)})}) : (less(cut3_26018, Value(0.67), 0) ? listed({listed({Value(0.0), Value(H7_26015)}), listed({Value(0.0), Value((top3_26016 - 0.8))}), listed({Value((W9_25987 * 0.22)), Value((top3_26016 - 0.8))}), listed({Value((W9_25987 * 0.22)), Value(top3_26016)}), listed({Value((W9_25987 * 0.78)), Value(top3_26016)}), listed({Value((W9_25987 * 0.78)), Value((top3_26016 - 0.8))}), listed({Value(W9_25987), Value((top3_26016 - 0.8))}), listed({Value(W9_25987), Value(H7_26015)})}) : listed({listed({Value(0.0), Value(H7_26015)}), listed({Value(0.0), Value((top3_26016 - 0.5))}), listed({Value((W9_25987 * 0.3)), Value((top3_26016 - 0.5))}), listed({Value((W9_25987 * 0.5)), Value((top3_26016 + 0.4))}), listed({Value((W9_25987 * 0.7)), Value((top3_26016 - 0.5))}), listed({Value(W9_25987), Value((top3_26016 - 0.5))}), listed({Value(W9_25987), Value(H7_26015)})}))), wood5_25989}; invoke(t45265, NM(562), SITE(28717), t45266, uint32_t(2)); }); });
(void)f2831(0.0, W9_25987, 0.0, (top3_26016 - 0.8), all6_25992, P15_25981, K2_25980);
(void)f2834(0.8, (W9_25987 * 0.34), 8.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)f2834(((W9_25987 - 0.8) - (W9_25987 * 0.34)), (W9_25987 * 0.34), 9.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)({ const Value t45267 = P15_25981; ({ const Value t45268[] = {Value(((W9_25987 / 2.0) - 0.6)), Value(0.25), Value(1.2), Value(2.15), dark5_25991}; invoke(t45267, NM(476), SITE(28718), t45268, uint32_t(5)); }); });
(void)({ const Value t45269 = P15_25981; ({ const Value t45270[] = {Value((W9_25987 * 0.12)), Value((H7_26015 + 0.75)), Value((W9_25987 * 0.76)), Value(1.15), trim2_25990}; invoke(t45269, NM(476), SITE(28719), t45270, uint32_t(5)); }); });
(void)({ const Value t45271 = P15_25981; ({ const Value t45272[] = {n3_26017, Value((W9_25987 / 2.0)), Value((H7_26015 + 1.03)), Value(Jmin(0.86, (((W9_25987 * 0.76) / num(lengthOf(n3_26017, SITE(28720)))) * 1.6))), ({ const Value t45273 = K2_25980; ({ const Value t45274[] = {(truthy(({ const Value t45275[] = {trim2_25990}; call(G.cutColor_2890, undefined, t45275, uint32_t(1)); })) ? G.BLACK9_2832 : G.WHITE11_2830), Value(0.9)}; invoke(t45273, NM(555), SITE(28721), t45274, uint32_t(2)); }); })}; invoke(t45271, NM(39), SITE(28722), t45272, uint32_t(5)); }); });
(void)f2833(2.75, ({ const Value t45276[] = {listed({Value(128.0), Value(88.0), Value(66.0)})}; call(mat5_25983, undefined, t45276, uint32_t(1)); }), P15_25981, W9_25987, trim2_25990, mat5_25983, L5_25985, K2_25980, c2_25986);
if (less(({ const Value t45277[] = {Value(10.0)}; call(r4_25982, undefined, t45277, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t45278[] = {K2_25980, ({ Obj* t45279 = object(3); copyInto(t45279, P15_25981); t45279->put(NM(477), Value(function(w2835, "X", 1, {P15_25981}, 2))); t45279->put(NM(560), Value(function(w2836, "Y", 1, {P15_25981}, 2))); Value{t45279}; }), Value((W9_25987 * 0.28)), Value(double(i32(i_25984) & i32(63.0)))}; call(G.sleeper_2880, undefined, t45278, uint32_t(4)); });
}
}
} else {
if (less(k_25988, Value(0.46), 0)) {
{
double H7_26021 = 6.6; Value n3_26022 = ({ Value t45281 = get(G.NAMES6_2868, NM(833), SITE(28723)); element(t45281, double(i32((num(({ const Value t45280[] = {Value(6.0)}; call(r4_25982, undefined, t45280, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); Value on14_26023 = ({ const Value t45282[] = {K2_25980, Value(i_25984)}; call(G.flick2_2841, undefined, t45282, uint32_t(2)); });
(void)({ const Value t45283 = P15_25981; ({ const Value t45284[] = {Value(0.0), Value(0.0), Value(W9_25987), Value(H7_26021), wood5_25989}; invoke(t45283, NM(476), SITE(28724), t45284, uint32_t(5)); }); });
(void)f2831(0.0, W9_25987, 3.6, H7_26021, all6_25992, P15_25981, K2_25980);
(void)({ const Value t45285 = P15_25981; ({ const Value t45286[] = {listed({listed({Value((-0.3)), Value(H7_26021)}), listed({Value((-0.3)), Value((H7_26021 + 0.5))}), listed({Value((W9_25987 * 0.3)), Value((H7_26021 + 0.5))}), listed({Value((W9_25987 * 0.5)), Value((H7_26021 + 1.6))}), listed({Value((W9_25987 * 0.7)), Value((H7_26021 + 0.5))}), listed({Value((W9_25987 + 0.3)), Value((H7_26021 + 0.5))}), listed({Value((W9_25987 + 0.3)), Value(H7_26021)})}), trim2_25990}; invoke(t45285, NM(562), SITE(28725), t45286, uint32_t(2)); }); });
{ double e_26025 = 0.0;
for (; (e_26025 < 3.0); (e_26025 = (e_26025 + 1.0))) {
(void)({ double t45288 = (W9_25987 * (0.14 + (0.29 * e_26025))); f2832(t45288, 3.95, 1.25, 1.9, (11.0 + e_26025), P15_25981, K2_25980, r4_25982, all6_25992); });
} }
(void)f2834(0.7, (W9_25987 * 0.28), 8.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)f2834(((W9_25987 - 0.7) - (W9_25987 * 0.28)), (W9_25987 * 0.28), 9.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)({ const Value t45289 = P15_25981; ({ const Value t45290[] = {Value(((W9_25987 / 2.0) - 0.8)), Value(0.25), Value(1.6), Value(2.4), ({ const Value t45291 = K2_25980; ({ const Value t45292[] = {({ const Value t45293 = K2_25980; ({ const Value t45294[] = {({ const Value t45295 = L5_25985; ({ const Value t45296[] = {listed({Value(60.0), Value(42.0), Value(34.0)})}; invoke(t45295, NM(193), SITE(28726), t45296, uint32_t(1)); }); }), G.WARM12_2831, Value((0.75 * num(get(L5_25985, NM(65), SITE(28727)))))}; invoke(t45293, NM(556), SITE(28728), t45294, uint32_t(3)); }); })}; invoke(t45291, NM(555), SITE(28729), t45292, uint32_t(1)); }); })}; invoke(t45289, NM(476), SITE(28730), t45290, uint32_t(5)); }); });
(void)({ const Value t45297 = P15_25981; ({ const Value t45298[] = {listed({listed({Value(((W9_25987 / 2.0) - 0.8)), Value(0.9)}), listed({Value(((W9_25987 / 2.0) - 0.8)), Value(1.9)}), listed({Value(((W9_25987 / 2.0) - 0.05)), Value(1.7)}), listed({Value(((W9_25987 / 2.0) - 0.05)), Value(1.0)})}), ({ const Value t45299[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25983, undefined, t45299, uint32_t(1)); })}; invoke(t45297, NM(562), SITE(28731), t45298, uint32_t(2)); }); });
(void)({ const Value t45300 = P15_25981; ({ const Value t45301[] = {listed({listed({Value(((W9_25987 / 2.0) + 0.8)), Value(0.9)}), listed({Value(((W9_25987 / 2.0) + 0.8)), Value(1.9)}), listed({Value(((W9_25987 / 2.0) + 0.05)), Value(1.7)}), listed({Value(((W9_25987 / 2.0) + 0.05)), Value(1.0)})}), ({ const Value t45302[] = {listed({Value(142.0), Value(92.0), Value(62.0)})}; call(mat5_25983, undefined, t45302, uint32_t(1)); })}; invoke(t45300, NM(562), SITE(28732), t45301, uint32_t(2)); }); });
(void)f2833(3.0, ({ const Value t45303[] = {listed({Value(116.0), Value(82.0), Value(64.0)})}; call(mat5_25983, undefined, t45303, uint32_t(1)); }), P15_25981, W9_25987, trim2_25990, mat5_25983, L5_25985, K2_25980, c2_25986);
Value l_26024 = Value(array());
{ double e_26026 = 0.0;
for (; (e_26026 <= 14.0); (e_26026 = (e_26026 + 1.0))) {
(void)({ const Value t45305 = l_26024; ({ const Value t45306[] = {listed({listed({Value(((W9_25987 * e_26026) / 14.0)), Value(3.75)}), listed({Value(((W9_25987 * e_26026) / 14.0)), Value(4.6)})})}; invoke(t45305, NM(2), SITE(28733), t45306, uint32_t(1)); }); });
} }
(void)({ const Value t45307 = P15_25981; ({ const Value t45308[] = {({ Arr* t45309 = array(2); spread(t45309, l_26024); t45309->push(listed({listed({Value(0.0), Value(4.62)}), listed({Value(W9_25987), Value(4.62)})})); Value{t45309}; }), trim2_25990, Value(0.9)}; invoke(t45307, NM(210), SITE(28734), t45308, uint32_t(3)); }); });
(void)({ const Value t45310 = P15_25981; ({ const Value t45311[] = {Value((W9_25987 * 0.2)), Value(5.98), Value((W9_25987 * 0.6)), Value(0.82), ({ const Value t45312[] = {listed({Value(64.0), Value(40.0), Value(36.0)})}; call(mat5_25983, undefined, t45312, uint32_t(1)); })}; invoke(t45310, NM(476), SITE(28735), t45311, uint32_t(5)); }); });
(void)({ const Value t45313[] = {K2_25980, P15_25981, n3_26022, Value((W9_25987 / 2.0)), Value(6.14), Value(Jmin(0.72, (((W9_25987 * 0.6) / num(lengthOf(n3_26022, SITE(28736)))) * 1.6))), get(G.NEON2_2834, NM(24), SITE(28737)), on14_26023}; call(G.neonText_2840, undefined, t45313, uint32_t(8)); });
if (less(get(L5_25985, NM(65), SITE(28738)), Value(0.01), 1)) {
(void)({ const Value t45314[] = {K2_25980, ({ const Value t45315 = P15_25981; ({ const Value t45316[] = {Value((W9_25987 / 2.0))}; invoke(t45315, NM(477), SITE(28739), t45316, uint32_t(1)); }); }), ({ const Value t45317 = P15_25981; ({ const Value t45318[] = {Value(6.0)}; invoke(t45317, NM(560), SITE(28740), t45318, uint32_t(1)); }); }), Value((5.0 * num(get(P15_25981, NM(302), SITE(28741))))), get(G.NEON2_2834, NM(24), SITE(28742)), Value(((0.22 * num(get(L5_25985, NM(65), SITE(28743)))) * num(on14_26023)))}; call(G.glow2_2838, undefined, t45314, uint32_t(6)); });
}
}
} else {
if (less(k_25988, Value(0.62), 0)) {
{
double fl_26027 = (2.0 + (less(({ const Value t45319[] = {Value(5.0)}; call(r4_25982, undefined, t45319, uint32_t(1)); }), Value(0.35), 0) ? 1.0 : 0.0)); double H7_26028 = (3.3 + ((fl_26027 - 1.0) * 2.9)); Value brick2_26029 = ({ const Value t45320[] = {({ Value t45322 = listed({listed({Value(142.0), Value(78.0), Value(62.0)}), listed({Value(156.0), Value(98.0), Value(74.0)}), listed({Value(128.0), Value(84.0), Value(74.0)})}); element(t45322, double(i32((num(({ const Value t45321[] = {Value(6.0)}; call(r4_25982, undefined, t45321, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25983, undefined, t45320, uint32_t(1)); });
(void)({ const Value t45323 = P15_25981; ({ const Value t45324[] = {Value(0.0), Value(0.0), Value(W9_25987), Value(H7_26028), brick2_26029}; invoke(t45323, NM(476), SITE(28744), t45324, uint32_t(5)); }); });
(void)({ const Value t45325 = P15_25981; ({ const Value t45326[] = {Value((-0.2)), Value((H7_26028 - 0.1)), Value((W9_25987 + 0.4)), Value(0.7), trim2_25990}; invoke(t45325, NM(476), SITE(28745), t45326, uint32_t(5)); }); });
{ double u_26030 = 1.0;
for (; (u_26030 < fl_26027); (u_26030 = (u_26030 + 1.0))) {
{ double e_26031 = 0.0;
for (; (e_26031 < 4.0); (e_26031 = (e_26031 + 1.0))) {
(void)({ double t45330 = (W9_25987 * (0.08 + (0.235 * e_26031))); double t45331 = (3.7 + ((u_26030 - 1.0) * 2.9)); f2832(t45330, t45331, 1.15, 1.7, ({ double t45329 = (12.0 + (u_26030 * 5.0)); (t45329 + e_26031); }), P15_25981, K2_25980, r4_25982, all6_25992); });
} }
} }
(void)f2834(0.6, (W9_25987 * 0.36), 8.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)f2834((W9_25987 * 0.56), (W9_25987 * 0.36), 9.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)({ const Value t45332 = P15_25981; ({ const Value t45333[] = {Value((W9_25987 * 0.44)), Value(0.0), Value(1.1), Value(2.4), dark5_25991}; invoke(t45332, NM(476), SITE(28746), t45333, uint32_t(5)); }); });
(void)({ const Value t45334 = P15_25981; ({ const Value t45335[] = {listed({listed({Value(0.3), Value(2.6)}), listed({Value(0.3), Value(3.0)}), listed({Value((W9_25987 - 0.3)), Value(3.0)}), listed({Value((W9_25987 - 0.3)), Value(2.6)})}), ({ const Value t45336[] = {listed({Value(92.0), Value(108.0), Value(100.0)})}; call(mat5_25983, undefined, t45336, uint32_t(1)); })}; invoke(t45334, NM(562), SITE(28747), t45335, uint32_t(2)); }); });
if (less(({ const Value t45337[] = {Value(7.0)}; call(r4_25982, undefined, t45337, uint32_t(1)); }), Value(0.7), 0)) {
{
double a2_26032 = (W9_25987 + 0.25); Value on14_26033 = ({ const Value t45338[] = {K2_25980, Value(i_25984)}; call(G.flick2_2841, undefined, t45338, uint32_t(2)); }); Value w_26034 = listed({TX(2089), TX(2090), TX(394), TX(2091), TX(473)});
(void)({ const Value t45339 = P15_25981; ({ const Value t45340[] = {Value(a2_26032), Value((H7_26028 - 4.6)), Value(1.15), Value(4.9), ({ const Value t45341[] = {listed({Value(48.0), Value(58.0), Value(72.0)})}; call(mat5_25983, undefined, t45341, uint32_t(1)); })}; invoke(t45339, NM(476), SITE(28748), t45340, uint32_t(5)); }); });
(void)({ const Value t45342 = w_26034; ({ const Value t45343[] = {Value(function(w2837, "", 2, {K2_25980, P15_25981, Value(a2_26032), Value(H7_26028), Value(i_25984), on14_26033}, 2))}; invoke(t45342, NM(21), SITE(28749), t45343, uint32_t(1)); }); });
if (less(get(L5_25985, NM(65), SITE(28750)), Value(0.01), 1)) {
(void)({ const Value t45344[] = {K2_25980, ({ const Value t45345 = P15_25981; ({ const Value t45346[] = {Value((a2_26032 + 0.5))}; invoke(t45345, NM(477), SITE(28751), t45346, uint32_t(1)); }); }), ({ const Value t45347 = P15_25981; ({ const Value t45348[] = {Value((H7_26028 - 2.0))}; invoke(t45347, NM(560), SITE(28752), t45348, uint32_t(1)); }); }), Value((4.0 * num(get(P15_25981, NM(302), SITE(28753))))), ({ Value t45349 = G.NEON2_2834; element(t45349, element(G.COLS2_2869, 0.0)); }), Value(((0.2 * num(get(L5_25985, NM(65), SITE(28754)))) * num(on14_26033)))}; call(G.glow2_2838, undefined, t45344, uint32_t(6)); });
}
}
}
}
} else {
if (less(k_25988, Value(0.74), 0)) {
{
double H7_26037 = (3.6 + (0.6 * num(({ const Value t45350[] = {Value(5.0)}; call(r4_25982, undefined, t45350, uint32_t(1)); })))); Value wall6_26038 = ({ const Value t45351[] = {({ Value t45353 = listed({listed({Value(206.0), Value(160.0), Value(118.0)}), listed({Value(190.0), Value(138.0), Value(104.0)}), listed({Value(216.0), Value(184.0), Value(146.0)})}); element(t45353, double(i32((num(({ const Value t45352[] = {Value(6.0)}; call(r4_25982, undefined, t45352, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25983, undefined, t45351, uint32_t(1)); });
(void)({ const Value t45354 = P15_25981; ({ const Value t45355[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.0), Value(H7_26037)}), listed({Value((W9_25987 * 0.3)), Value((H7_26037 + 0.5))}), listed({Value((W9_25987 * 0.7)), Value((H7_26037 + 0.5))}), listed({Value(W9_25987), Value(H7_26037)}), listed({Value((W9_25987 + 0.2)), Value(0.0)})}), wall6_26038}; invoke(t45354, NM(562), SITE(28755), t45355, uint32_t(2)); }); });
{ double e_26039 = 0.0;
for (; (e_26039 < 7.0); (e_26039 = (e_26039 + 1.0))) {
(void)({ const Value t45357 = P15_25981; ({ const Value t45358[] = {Value((W9_25987 * (0.08 + (0.14 * e_26039)))), Value((H7_26037 - 0.55)), Value(0.13), ({ const Value t45359[] = {listed({Value(104.0), Value(74.0), Value(54.0)})}; call(mat5_25983, undefined, t45359, uint32_t(1)); }), Value(true)}; invoke(t45357, NM(349), SITE(28756), t45358, uint32_t(5)); }); });
} }
(void)f2832(1.1, 0.95, 1.3, 1.3, 11.0, P15_25981, K2_25980, r4_25982, all6_25992);
(void)f2832((W9_25987 - 2.4), 0.95, 1.3, 1.3, 12.0, P15_25981, K2_25980, r4_25982, all6_25992);
(void)({ const Value t45360 = P15_25981; ({ const Value t45361[] = {Value(((W9_25987 / 2.0) - 0.6)), Value(0.0), Value(1.2), Value(2.2), ({ const Value t45362[] = {listed({Value(58.0), Value(118.0), Value(124.0)})}; call(mat5_25983, undefined, t45362, uint32_t(1)); })}; invoke(t45360, NM(476), SITE(28757), t45361, uint32_t(5)); }); });
{ double e_26040 = 0.0;
for (; (e_26040 < 5.0); (e_26040 = (e_26040 + 1.0))) {
(void)({ const Value t45364 = P15_25981; ({ const Value t45365[] = {Value(((W9_25987 / 2.0) + 0.9)), Value((1.1 + (e_26040 * 0.16))), Value(0.22), Value(0.18), ({ const Value t45366[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(mat5_25983, undefined, t45366, uint32_t(1)); }), Value(false)}; invoke(t45364, NM(476), SITE(28758), t45365, uint32_t(6)); }); });
} }
(void)({ const Value t45367 = P15_25981; ({ const Value t45368[] = {({ Value t45370 = listed({TX(2092), TX(2093), TX(2094), TX(2095)}); element(t45370, double(i32((num(({ const Value t45369[] = {Value(7.0)}; call(r4_25982, undefined, t45369, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value((W9_25987 / 2.0)), Value((H7_26037 - 0.15)), Value(0.62), ({ const Value t45371 = K2_25980; ({ const Value t45372[] = {G.BLACK9_2832, Value(0.6)}; invoke(t45371, NM(555), SITE(28759), t45372, uint32_t(2)); }); })}; invoke(t45367, NM(39), SITE(28760), t45368, uint32_t(5)); }); });
(void)({ const Value t45373 = P15_25981; ({ const Value t45374[] = {listed({listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(1.5)}), listed({Value((-1.9)), Value(1.3)}), listed({Value((-1.9)), Value(0.9)})}), listed({listed({Value((-1.5)), Value(0.8)}), listed({Value((-1.1)), Value(1.0)}), listed({Value((-1.1)), Value(1.5)})})}), ({ const Value t45375[] = {listed({Value(101.0), Value(119.0), Value(80.0)})}; call(mat5_25983, undefined, t45375, uint32_t(1)); }), Value(Jmax(2.0, (0.26 * num(get(P15_25981, NM(302), SITE(28761))))))}; invoke(t45373, NM(210), SITE(28762), t45374, uint32_t(3)); }); });
}
} else {
if (less(k_25988, Value(0.88), 0)) {
{
bool cafe_26041 = less(({ const Value t45376[] = {Value(5.0)}; call(r4_25982, undefined, t45376, uint32_t(1)); }), Value(0.6), 0); double H7_26042 = 3.5; Value wall6_26043 = ({ const Value t45377[] = {(cafe_26041 ? ({ Value t45379 = listed({listed({Value(222.0), Value(214.0), Value(192.0)}), listed({Value(164.0), Value(196.0), Value(188.0)}), listed({Value(220.0), Value(168.0), Value(148.0)})}); element(t45379, double(i32((num(({ const Value t45378[] = {Value(6.0)}; call(r4_25982, undefined, t45378, uint32_t(1)); })) * 3.0)) | i32(0.0))); }) : listed({Value(206.0), Value(200.0), Value(184.0)}))}; call(mat5_25983, undefined, t45377, uint32_t(1)); }); Value n3_26044 = (cafe_26041 ? ({ Value t45381 = get(G.NAMES6_2868, NM(1643), SITE(28763)); element(t45381, double(i32((num(({ const Value t45380[] = {Value(7.0)}; call(r4_25982, undefined, t45380, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : TX(2096)); Value on14_26045 = ({ const Value t45382[] = {K2_25980, Value(i_25984)}; call(G.flick2_2841, undefined, t45382, uint32_t(2)); }); Value col_26046 = ({ Value t45385 = G.NEON2_2834; element(t45385, ({ Value t45384 = G.COLS2_2869; element(t45384, double(i32((num(({ const Value t45383[] = {Value(8.0)}; call(r4_25982, undefined, t45383, uint32_t(1)); })) * 6.0)) | i32(0.0))); })); });
(void)({ const Value t45386 = P15_25981; ({ const Value t45387[] = {Value(0.0), Value(0.0), Value(W9_25987), Value(H7_26042), wall6_26043}; invoke(t45386, NM(476), SITE(28764), t45387, uint32_t(5)); }); });
(void)({ const Value t45388 = P15_25981; ({ const Value t45389[] = {Value((-0.2)), Value(H7_26042), Value((W9_25987 + 0.4)), Value(0.35), ({ const Value t45390[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25983, undefined, t45390, uint32_t(1)); })}; invoke(t45388, NM(476), SITE(28765), t45389, uint32_t(5)); }); });
if (cafe_26041) {
{
(void)f2834(0.6, (W9_25987 * 0.55), 8.0, P15_25981, K2_25980, L5_25985, r4_25982, all6_25992);
(void)({ const Value t45391 = P15_25981; ({ const Value t45392[] = {Value((W9_25987 * 0.7)), Value(0.0), Value(1.1), Value(2.2), ({ const Value t45393[] = {listed({Value(164.0), Value(58.0), Value(48.0)})}; call(mat5_25983, undefined, t45393, uint32_t(1)); })}; invoke(t45391, NM(476), SITE(28766), t45392, uint32_t(5)); }); });
(void)({ const Value t45394 = P15_25981; ({ const Value t45395[] = {listed({listed({Value(0.3), Value(2.5)}), listed({Value(0.0), Value(2.1)}), listed({Value((W9_25987 * 0.62)), Value(2.1)}), listed({Value((W9_25987 * 0.6)), Value(2.5)})}), ({ const Value t45396[] = {listed({Value(170.0), Value(62.0), Value(50.0)})}; call(mat5_25983, undefined, t45396, uint32_t(1)); })}; invoke(t45394, NM(562), SITE(28767), t45395, uint32_t(2)); }); });
}
} else {
{
{ double e_26047 = 0.0;
for (; (e_26047 < 2.0); (e_26047 = (e_26047 + 1.0))) {
{
(void)({ const Value t45398 = P15_25981; ({ const Value t45399[] = {Value((0.6 + (e_26047 * 3.7))), Value(0.0), Value(3.2), Value(2.8), ({ const Value t45400 = K2_25980; ({ const Value t45401[] = {({ const Value t45402 = K2_25980; ({ const Value t45403[] = {({ const Value t45404 = L5_25985; ({ const Value t45405[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t45404, NM(193), SITE(28768), t45405, uint32_t(1)); }); }), G.WARM12_2831, Value((0.3 * num(get(L5_25985, NM(65), SITE(28769)))))}; invoke(t45402, NM(556), SITE(28770), t45403, uint32_t(3)); }); })}; invoke(t45400, NM(555), SITE(28771), t45401, uint32_t(1)); }); })}; invoke(t45398, NM(476), SITE(28772), t45399, uint32_t(5)); }); });
}
} }
(void)({ const Value t45406 = P15_25981; ({ const Value t45407[] = {Value((W9_25987 - 2.1)), Value(0.9), Value(1.5), Value(1.3), ({ const Value t45408[] = {K2_25980, ({ const Value t45409[] = {Value(9.0)}; call(r4_25982, undefined, t45409, uint32_t(1)); })}; call(G.pane6_2836, undefined, t45408, uint32_t(2)); })}; invoke(t45406, NM(476), SITE(28773), t45407, uint32_t(5)); }); });
{ double e_26048 = 0.0;
for (; (e_26048 < 4.0); (e_26048 = (e_26048 + 1.0))) {
(void)({ const Value t45411 = P15_25981; ({ const Value t45412[] = {Value((W9_25987 + 0.2)), Value((e_26048 * 0.22)), Value(0.74), Value(0.22), ({ const Value t45413[] = {listed({Value(36.0), Value(36.0), Value(38.0)})}; call(mat5_25983, undefined, t45413, uint32_t(1)); })}; invoke(t45411, NM(476), SITE(28774), t45412, uint32_t(5)); }); });
} }
}
}
(void)({ const Value t45414 = P15_25981; ({ const Value t45415[] = {listed({listed({listed({Value((W9_25987 * 0.22)), Value((H7_26042 + 0.3))}), listed({Value((W9_25987 * 0.22)), Value((H7_26042 + 1.0))})}), listed({listed({Value((W9_25987 * 0.78)), Value((H7_26042 + 0.3))}), listed({Value((W9_25987 * 0.78)), Value((H7_26042 + 1.0))})})})}; invoke(t45414, NM(210), SITE(28775), t45415, uint32_t(1)); }); });
(void)({ const Value t45416 = P15_25981; ({ const Value t45417[] = {Value((W9_25987 * 0.1)), Value((H7_26042 + 0.9)), Value((W9_25987 * 0.8)), Value(1.3), ({ const Value t45418[] = {listed({Value(44.0), Value(50.0), Value(58.0)})}; call(mat5_25983, undefined, t45418, uint32_t(1)); })}; invoke(t45416, NM(476), SITE(28776), t45417, uint32_t(5)); }); });
(void)({ const Value t45419[] = {K2_25980, P15_25981, n3_26044, Value((W9_25987 / 2.0)), Value((H7_26042 + 1.2)), Value(Jmin(1.0, (((W9_25987 * 0.8) / num(lengthOf(n3_26044, SITE(28777)))) * 1.5))), col_26046, on14_26045}; call(G.neonText_2840, undefined, t45419, uint32_t(8)); });
if (less(get(L5_25985, NM(65), SITE(28778)), Value(0.01), 1)) {
(void)({ const Value t45420[] = {K2_25980, ({ const Value t45421 = P15_25981; ({ const Value t45422[] = {Value((W9_25987 / 2.0))}; invoke(t45421, NM(477), SITE(28779), t45422, uint32_t(1)); }); }), ({ const Value t45423 = P15_25981; ({ const Value t45424[] = {Value((H7_26042 + 1.4))}; invoke(t45423, NM(560), SITE(28780), t45424, uint32_t(1)); }); }), Value((6.0 * num(get(P15_25981, NM(302), SITE(28781))))), col_26046, Value(((0.26 * num(get(L5_25985, NM(65), SITE(28782)))) * num(on14_26045)))}; call(G.glow2_2838, undefined, t45420, uint32_t(6)); });
}
}
} else {
if (less(k_25988, Value(0.94), 0)) {
{
Value white2_26049 = ({ const Value t45425[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_25983, undefined, t45425, uint32_t(1)); });
(void)({ const Value t45426 = P15_25981; ({ const Value t45427[] = {Value(1.0), Value(0.0), Value(8.0), Value(4.0), white2_26049}; invoke(t45426, NM(476), SITE(28783), t45427, uint32_t(5)); }); });
(void)({ const Value t45428 = P15_25981; ({ const Value t45429[] = {listed({listed({Value(0.5), Value(3.9)}), listed({Value(5.0), Value(7.4)}), listed({Value(9.5), Value(3.9)})}), ({ const Value t45430[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25983, undefined, t45430, uint32_t(1)); })}; invoke(t45428, NM(562), SITE(28784), t45429, uint32_t(2)); }); });
(void)({ const Value t45431 = P15_25981; ({ const Value t45432[] = {listed({listed({Value(1.2), Value(4.0)}), listed({Value(5.0), Value(6.9)}), listed({Value(8.8), Value(4.0)})}), white2_26049}; invoke(t45431, NM(562), SITE(28785), t45432, uint32_t(2)); }); });
(void)f2831(1.0, 9.0, 0.0, 4.0, all6_25992, P15_25981, K2_25980);
(void)({ const Value t45433 = P15_25981; ({ const Value t45434[] = {Value(3.8), Value(6.0), Value(2.4), Value(3.0), white2_26049}; invoke(t45433, NM(476), SITE(28786), t45434, uint32_t(5)); }); });
(void)({ const Value t45435 = P15_25981; ({ const Value t45436[] = {listed({listed({Value(3.5), Value(9.0)}), listed({Value(5.0), Value(12.6)}), listed({Value(6.5), Value(9.0)})}), ({ const Value t45437[] = {listed({Value(112.0), Value(96.0), Value(90.0)})}; call(mat5_25983, undefined, t45437, uint32_t(1)); })}; invoke(t45435, NM(562), SITE(28787), t45436, uint32_t(2)); }); });
(void)({ const Value t45438 = P15_25981; ({ const Value t45439[] = {listed({listed({listed({Value(5.0), Value(12.6)}), listed({Value(5.0), Value(13.8)})}), listed({listed({Value(4.55), Value(13.3)}), listed({Value(5.45), Value(13.3)})})})}; invoke(t45438, NM(210), SITE(28788), t45439, uint32_t(1)); }); });
(void)({ const Value t45440 = P15_25981; ({ const Value t45441[] = {Value(4.3), Value(0.0), Value(1.4), Value(2.4), ({ const Value t45442[] = {listed({Value(112.0), Value(72.0), Value(54.0)})}; call(mat5_25983, undefined, t45442, uint32_t(1)); })}; invoke(t45440, NM(476), SITE(28789), t45441, uint32_t(5)); }); });
(void)f2832(1.8, 1.1, 0.9, 1.9, 11.0, P15_25981, K2_25980, r4_25982, all6_25992);
(void)f2832(7.3, 1.1, 0.9, 1.9, 12.0, P15_25981, K2_25980, r4_25982, all6_25992);
(void)({ const Value t45443 = P15_25981; ({ const Value t45444[] = {Value(5.0), Value(7.6), Value(0.5), ({ const Value t45445[] = {K2_25980, Value(0.2)}; call(G.pane6_2836, undefined, t45445, uint32_t(2)); }), Value(true)}; invoke(t45443, NM(349), SITE(28790), t45444, uint32_t(5)); }); });
}
} else {
{
Value Q6_26050 = ({ const Value t45446[] = {K2_25980, ({ const Value t45447 = P15_25981; ({ const Value t45448[] = {Value(6.0)}; invoke(t45447, NM(477), SITE(28791), t45448, uint32_t(1)); }); }), ({ const Value t45449 = P15_25981; ({ const Value t45450[] = {Value(0.0)}; invoke(t45449, NM(560), SITE(28792), t45450, uint32_t(1)); }); }), get(P15_25981, NM(302), SITE(28793)), get(P15_25981, NM(190), SITE(28794))}; call(G.pen4_2837, undefined, t45446, uint32_t(5)); }); Value rust2_26051 = ({ const Value t45451[] = {listed({Value(146.0), Value(88.0), Value(62.0)})}; call(mat5_25983, undefined, t45451, uint32_t(1)); });
(void)({ const Value t45452 = Q6_26050; ({ const Value t45453[] = {listed({listed({Value((-3.0)), Value(0.5)}), listed({Value((-3.0)), Value(1.1)}), listed({Value((-0.6)), Value(1.1)}), listed({Value((-0.6)), Value(1.9)}), listed({Value(0.7), Value(1.9)}), listed({Value(1.0), Value(1.3)}), listed({Value(2.3), Value(1.2)}), listed({Value(2.6), Value(0.9)}), listed({Value(2.6), Value(0.5)})}), rust2_26051}; invoke(t45452, NM(562), SITE(28795), t45453, uint32_t(2)); }); });
(void)({ const Value t45454 = Q6_26050; ({ const Value t45455[] = {listed({listed({Value((-0.4)), Value(1.2)}), listed({Value((-0.4)), Value(1.7)}), listed({Value(0.55), Value(1.7)}), listed({Value(0.75), Value(1.2)})}), dark5_25991}; invoke(t45454, NM(562), SITE(28796), t45455, uint32_t(2)); }); });
for (Walk t45456(listed({Value((-1.9)), Value(1.6)})); t45456.next();) { Value a2_26052 = t45456.now();
{
(void)({ const Value t45457 = Q6_26050; ({ const Value t45458[] = {a2_26052, Value(0.42), Value(0.42), ({ const Value t45459[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(mat5_25983, undefined, t45459, uint32_t(1)); }), Value(true)}; invoke(t45457, NM(349), SITE(28797), t45458, uint32_t(5)); }); });
(void)({ const Value t45460 = Q6_26050; ({ const Value t45461[] = {a2_26052, Value(0.42), Value(0.18), rust2_26051}; invoke(t45460, NM(349), SITE(28798), t45461, uint32_t(4)); }); });
}
}
(void)({ const Value t45462 = Q6_26050; ({ const Value t45463[] = {Value((-5.0)), Value(0.7), Value(0.7), null, Value(true)}; invoke(t45462, NM(349), SITE(28799), t45463, uint32_t(5)); }); });
(void)({ const Value t45464 = Q6_26050; ({ const Value t45465[] = {({ const Value t45466 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t45467[] = {Value(function(w2838, "", 1, {}, 2))}; invoke(t45466, NM(16), SITE(28800), t45467, uint32_t(1)); }); })}; invoke(t45464, NM(210), SITE(28801), t45465, uint32_t(1)); }); });
}
}
}
}
}
}
}
return undefined;
}
// function 101567
Value w3130(const Call& c) { (void)c;   const Value tall2_28166 = c.fn->held_()[0];  Value q2_28188 = c[0]; 
return Value(({ Value t50051 = element(q2_28188, 2.0); less(t50051, Value((num(element(tall2_28166, 0.0)) * 0.5)), 1); }));
}
// either3 103805
Value f3197(Value k_28788, Value A3_28785, Value B14_28786) { 
return ({ const Value t51279 = element(A3_28785, k_28788); truthy(t51279) ? t51279 : element(B14_28786, k_28788); });
}
// conch 111575
Value f3329(Value K2_30026, Value P15_30027, Value r4_30028, Value mat5_30029, Value i_30030, Value G23_30031, Value X_30032) { Globals& G = *now_; 
const Value t53843 = K2_30026; needObject(t53843); Value L5_30033 = get(t53843, NM(207), SITE(33690)); double a2_30034 = 1.0; double w_30035 = (7.0 + (2.6 * num(({ const Value t53844[] = {Value(1.0)}; call(r4_30028, undefined, t53844, uint32_t(1)); })))); bool two11_30036 = less(({ const Value t53845[] = {Value(2.0)}; call(r4_30028, undefined, t53845, uint32_t(1)); }), Value(0.6), 0); Value wall6_30037 = ({ const Value t53846[] = {({ Value t53848 = G.CONCH_3432; element(t53848, double(i32((num(({ const Value t53847[] = {Value(3.0)}; call(r4_30028, undefined, t53847, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; call(mat5_30029, undefined, t53846, uint32_t(1)); }); Value white2_30038 = ({ const Value t53849[] = {listed({Value(242.0), Value(240.0), Value(232.0)})}; call(mat5_30029, undefined, t53849, uint32_t(1)); }); Value sh4_30039 = ({ const Value t53850[] = {({ Value t53852 = listed({listed({Value(86.0), Value(128.0), Value(118.0)}), listed({Value(96.0), Value(118.0), Value(146.0)}), listed({Value(150.0), Value(84.0), Value(76.0)}), listed({Value(92.0), Value(104.0), Value(88.0)})}); element(t53852, double(i32((num(({ const Value t53851[] = {Value(4.0)}; call(r4_30028, undefined, t53851, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_30029, undefined, t53850, uint32_t(1)); }); Value tin_30040 = ({ const Value t53853[] = {({ Value t53855 = G.TIN4_3431; element(t53855, double(i32((num(({ const Value t53854[] = {Value(5.0)}; call(r4_30028, undefined, t53854, uint32_t(1)); })) * 2.4)) | i32(0.0))); })}; call(mat5_30029, undefined, t53853, uint32_t(1)); }); double top3_30041 = (two11_30036 ? 7.0 : 4.0); bool big4_30042 = less(get(P15_30027, NM(302), SITE(33691)), Value(4.0), 1);
(void)({ const Value t53856 = P15_30027; ({ const Value t53857[] = {({ const Value t53858 = listed({Value((a2_30034 + 0.4)), Value((a2_30034 + (w_30035 / 2.0))), Value(((a2_30034 + w_30035) - 0.4))}); ({ const Value t53859[] = {Value(function(w3330, "", 1, {}, 2))}; invoke(t53858, NM(16), SITE(33692), t53859, uint32_t(1)); }); }), ({ const Value t53860[] = {listed({Value(170.0), Value(160.0), Value(144.0)})}; call(mat5_30029, undefined, t53860, uint32_t(1)); }), Value(2.4)}; invoke(t53856, NM(210), SITE(33693), t53857, uint32_t(3)); }); });
(void)({ const Value t53861 = P15_30027; ({ const Value t53862[] = {Value(a2_30034), Value(0.8), Value(w_30035), Value((top3_30041 - 0.8)), wall6_30037}; invoke(t53861, NM(476), SITE(33694), t53862, uint32_t(5)); }); });
if (big4_30042) {
(void)({ const Value t53863 = P15_30027; ({ const Value t53864[] = {({ const Value t53865 = global(NM(122), SITE(33695)); ({ const Value t53866[] = {made(SHAPE(6), {Value(double(i32(((top3_30041 - 1.0) / 0.6)) | i32(0.0)))}), Value(function(w3331, "", 2, {Value(a2_30034), Value(w_30035)}, 2))}; invoke(t53865, NM(123), SITE(33696), t53866, uint32_t(2)); }); }), ({ const Value t53867 = K2_30026; ({ const Value t53868[] = {G.BLACK15_3424, Value(0.1)}; invoke(t53867, NM(555), SITE(33697), t53868, uint32_t(2)); }); }), Value(0.7)}; invoke(t53863, NM(210), SITE(33698), t53864, uint32_t(3)); }); });
}
if (less(({ const Value t53869[] = {Value(6.0)}; call(r4_30028, undefined, t53869, uint32_t(1)); }), Value(0.5), 0)) { (void)({ const Value t53870 = P15_30027; ({ const Value t53871[] = {listed({listed({Value((a2_30034 - 0.6)), Value((top3_30041 - 0.1))}), listed({Value((a2_30034 + (w_30035 / 2.0))), Value((top3_30041 + 3.1))}), listed({Value(((a2_30034 + w_30035) + 0.6)), Value((top3_30041 - 0.1))})}), tin_30040}; invoke(t53870, NM(562), SITE(33699), t53871, uint32_t(2)); }); });
 } else { (void)({ const Value t53872 = P15_30027; ({ const Value t53873[] = {listed({listed({Value((a2_30034 - 0.6)), Value((top3_30041 - 0.1))}), listed({Value((a2_30034 + (w_30035 * 0.24))), Value((top3_30041 + 2.3))}), listed({Value((a2_30034 + (w_30035 * 0.76))), Value((top3_30041 + 2.3))}), listed({Value(((a2_30034 + w_30035) + 0.6)), Value((top3_30041 - 0.1))})}), tin_30040}; invoke(t53872, NM(562), SITE(33700), t53873, uint32_t(2)); }); });
 }
if (less(({ const Value t53874[] = {Value(6.0)}; call(r4_30028, undefined, t53874, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t53875 = P15_30027; ({ const Value t53876[] = {listed({listed({Value((a2_30034 + 0.5)), Value(top3_30041)}), listed({Value((a2_30034 + (w_30035 / 2.0))), Value((top3_30041 + 2.5))}), listed({Value(((a2_30034 + w_30035) - 0.5)), Value(top3_30041)})}), wall6_30037}; invoke(t53875, NM(562), SITE(33701), t53876, uint32_t(2)); }); });
(void)({ const Value t53877 = P15_30027; ({ const Value t53878[] = {Value((a2_30034 + (w_30035 / 2.0))), Value((top3_30041 + 1.0)), Value(0.4), ({ const Value t53879[] = {K2_30026, ({ const Value t53880[] = {Value(7.0)}; call(r4_30028, undefined, t53880, uint32_t(1)); })}; call(G.pane7_3185, undefined, t53879, uint32_t(2)); })}; invoke(t53877, NM(349), SITE(33702), t53878, uint32_t(4)); }); });
}
} else {
(void)({ const Value t53881 = P15_30027; ({ const Value t53882[] = {Value((a2_30034 + (w_30035 * 0.4))), Value((top3_30041 + 2.2)), Value((w_30035 * 0.2)), Value(0.8), white2_30038}; invoke(t53881, NM(476), SITE(33703), t53882, uint32_t(5)); }); });
}
{ double e_30047 = 0.0;
for (; (e_30047 < (two11_30036 ? 2.0 : 1.0)); (e_30047 = (e_30047 + 1.0))) {
{
double y_30048 = (0.8 + (e_30047 * 3.1));
for (Walk t53884(listed({Value(0.14), Value(0.66)})); t53884.next();) { Value u_30049 = t53884.now();
{
double x_30050 = (a2_30034 + (w_30035 * num(u_30049)));
(void)({ const Value t53885 = P15_30027; ({ const Value t53886[] = {Value(x_30050), Value((y_30048 + 0.7)), Value(1.2), Value(1.7), ({ const Value t53887[] = {K2_30026, ({ const Value t53888[] = {i_30030, Value(e_30047), Value(double(i32((num(u_30049) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t53888, uint32_t(3)); })}; call(G.pane7_3185, undefined, t53887, uint32_t(2)); }), Value(big4_30042)}; invoke(t53885, NM(476), SITE(33704), t53886, uint32_t(6)); }); });
(void)({ const Value t53889 = P15_30027; ({ const Value t53890[] = {Value((x_30050 - 0.55)), Value((y_30048 + 0.7)), Value(0.45), Value(1.7), sh4_30039, Value(big4_30042)}; invoke(t53889, NM(476), SITE(33705), t53890, uint32_t(6)); }); });
(void)({ const Value t53891 = P15_30027; ({ const Value t53892[] = {Value((x_30050 + 1.3)), Value((y_30048 + 0.7)), Value(0.45), Value(1.7), sh4_30039, Value(big4_30042)}; invoke(t53891, NM(476), SITE(33706), t53892, uint32_t(6)); }); });
}
}
(void)({ const Value t53893 = P15_30027; ({ const Value t53894[] = {Value(((a2_30034 + (w_30035 / 2.0)) - 0.5)), Value((y_30048 + 0.1)), Value(1.0), Value(2.3), (truthy(e_30047) ? ({ const Value t53895[] = {K2_30026, ({ const Value t53896[] = {Value(8.0)}; call(r4_30028, undefined, t53896, uint32_t(1)); })}; call(G.pane7_3185, undefined, t53895, uint32_t(2)); }) : sh4_30039)}; invoke(t53893, NM(476), SITE(33707), t53894, uint32_t(5)); }); });
}
} }
Value posts3_30043 = ({ const Value t53897 = global(NM(122), SITE(33708)); ({ const Value t53898[] = {made(SHAPE(6), {Value(5.0)}), Value(function(w3332, "", 2, {Value(a2_30034), Value(w_30035)}, 2))}; invoke(t53897, NM(123), SITE(33709), t53898, uint32_t(2)); }); });
(void)({ const Value t53899 = P15_30027; ({ const Value t53900[] = {Value((a2_30034 - 0.8)), Value(0.6), Value((w_30035 + 1.6)), Value(0.26), white2_30038}; invoke(t53899, NM(476), SITE(33710), t53900, uint32_t(5)); }); });
{ double e_30053 = 0.0;
for (; (e_30053 < (two11_30036 ? 2.0 : 1.0)); (e_30053 = (e_30053 + 1.0))) {
{
double y_30054 = (0.8 + (e_30053 * 3.1));
(void)({ const Value t53902 = P15_30027; ({ const Value t53903[] = {({ const Value t53904 = posts3_30043; ({ const Value t53905[] = {Value(function(w3333, "", 1, {Value(y_30054)}, 2))}; invoke(t53904, NM(16), SITE(33711), t53905, uint32_t(1)); }); }), white2_30038, Value(Jmax(1.3, (0.16 * num(get(P15_30027, NM(302), SITE(33712))))))}; invoke(t53902, NM(210), SITE(33713), t53903, uint32_t(3)); }); });
(void)({ const Value t53906 = P15_30027; ({ const Value t53907[] = {({ Arr* t53908 = array(2); t53908->push(listed({listed({Value((a2_30034 - 0.5)), Value((y_30054 + 0.95))}), listed({Value(((a2_30034 + w_30035) + 0.5)), Value((y_30054 + 0.95))})})); spread(t53908, (big4_30042 ? ({ const Value t53909 = global(NM(122), SITE(33714)); ({ const Value t53910[] = {made(SHAPE(6), {Value(17.0)}), Value(function(w3334, "", 2, {Value(a2_30034), Value(w_30035), Value(y_30054)}, 2))}; invoke(t53909, NM(123), SITE(33715), t53910, uint32_t(2)); }); }) : Value(array()))); Value{t53908}; }), white2_30038, Value(0.9)}; invoke(t53906, NM(210), SITE(33716), t53907, uint32_t(3)); }); });
(void)({ const Value t53911 = P15_30027; ({ const Value t53912[] = {Value((a2_30034 - 0.8)), Value((y_30054 + 2.85)), Value((w_30035 + 1.6)), Value(0.26), white2_30038}; invoke(t53911, NM(476), SITE(33717), t53912, uint32_t(5)); }); });
if (big4_30042) {
(void)({ const Value t53913 = P15_30027; ({ const Value t53914[] = {({ const Value t53917 = ({ const Value t53915 = posts3_30043; ({ const Value t53916[] = {Value(0.0), Value(4.0)}; invoke(t53915, NM(74), SITE(33718), t53916, uint32_t(2)); }); }); ({ const Value t53918[] = {Value(function(w3335, "", 1, {Value(y_30054), Value(w_30035)}, 2))}; invoke(t53917, NM(206), SITE(33719), t53918, uint32_t(1)); }); }), white2_30038, Value(1.0)}; invoke(t53913, NM(210), SITE(33720), t53914, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t53919 = P15_30027; ({ const Value t53920[] = {listed({listed({Value(((a2_30034 + (w_30035 / 2.0)) - 1.0)), Value(0.0)}), listed({Value(((a2_30034 + (w_30035 / 2.0)) - 0.8)), Value(0.7)}), listed({Value(((a2_30034 + (w_30035 / 2.0)) + 0.8)), Value(0.7)}), listed({Value(((a2_30034 + (w_30035 / 2.0)) + 1.0)), Value(0.0)})}), white2_30038}; invoke(t53919, NM(562), SITE(33721), t53920, uint32_t(2)); }); });
(void)({ const Value t53921[] = {K2_30026, P15_30027, listed({listed({Value((a2_30034 + (w_30035 / 2.0))), Value(3.3)})}), G.WARM18_3423, ({ const Value t53922 = L5_30033; ({ const Value t53923[] = {({ const Value t53924[] = {Value(9.0)}; call(r4_30028, undefined, t53924, uint32_t(1)); }), Value(0.4)}; invoke(t53922, NM(154), SITE(33722), t53923, uint32_t(2)); }); })}; call(G.lampRow_3246, undefined, t53921, uint32_t(5)); });
(void)({ const Value t53925 = P15_30027; ({ const Value t53926[] = {({ Arr* t53927 = array(3); t53927->push(listed({listed({Value((-0.4)), Value(0.75)}), listed({Value((num(G23_30031) - 0.6)), Value(0.75)})})); t53927->push(listed({listed({Value((-0.4)), Value(0.3)}), listed({Value((num(G23_30031) - 0.6)), Value(0.3)})})); spread(t53927, ({ const Value t53928 = global(NM(122), SITE(33723)); ({ const Value t53929[] = {made(SHAPE(6), {Value(24.0)}), Value(function(w3336, "", 2, {G23_30031}, 2))}; invoke(t53928, NM(123), SITE(33724), t53929, uint32_t(2)); }); })); Value{t53927}; }), white2_30038, Value(1.1)}; invoke(t53925, NM(210), SITE(33725), t53926, uint32_t(3)); }); });
if (less(({ const Value t53930[] = {Value(10.0)}; call(r4_30028, undefined, t53930, uint32_t(1)); }), Value(0.7), 0)) {
{
double x_30061 = ((a2_30034 + w_30035) + 1.35); double h4_30062 = (0.85 + (0.35 * num(({ const Value t53931[] = {Value(30.0)}; call(r4_30028, undefined, t53931, uint32_t(1)); }))));
(void)({ const Value t53932 = P15_30027; ({ const Value t53933[] = {({ const Value t53934[] = {Value(double(i32(num(i_30030)) & i32(255.0))), Value(x_30061), Value(h4_30062), Value(1.25), Value(h4_30062), Value(23.0), Value(0.2)}; call(G.blob2_3199, undefined, t53934, uint32_t(7)); }), ({ const Value t53935[] = {listed({Value(104.0), Value(124.0), Value(79.0)})}; call(mat5_30029, undefined, t53935, uint32_t(1)); }), Value(false)}; invoke(t53932, NM(562), SITE(33726), t53933, uint32_t(3)); }); });
(void)({ const Value t53936[] = {P15_30027, Value(double(i32((num(i_30030) * 5.0)) & i32(1023.0))), Value(x_30061), Value((h4_30062 + 0.1)), Value(0.95), Value((h4_30062 * 0.75)), ({ const Value t53937[] = {listed({Value(206.0), Value(92.0), Value(140.0)})}; call(mat5_30029, undefined, t53937, uint32_t(1)); }), ({ const Value t53938[] = {listed({Value(182.0), Value(78.0), Value(124.0)})}; call(mat5_30029, undefined, t53938, uint32_t(1)); })}; call(G.bloom_3198, undefined, t53936, uint32_t(8)); });
}
}
if (less(({ const Value t53939[] = {Value(11.0)}; call(r4_30028, undefined, t53939, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ double t53943 = (7.0 + (4.0 * num(({ const Value t53940[] = {Value(12.0)}; call(r4_30028, undefined, t53940, uint32_t(1)); })))); double t53944 = (num(i_30030) * 3.0); Value t53945 = ({ const Value t53941[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_30029, undefined, t53941, uint32_t(1)); }); f3303(K2_30026, P15_30027, Value(((a2_30034 + w_30035) + 2.0)), Value(t53943), Value(t53944), t53945, (less(({ const Value t53942[] = {Value(13.0)}; call(r4_30028, undefined, t53942, uint32_t(1)); }), Value(0.6), 0) ? TX(2239) : TX(2247))); });
}
if ((less(({ const Value t53946[] = {Value(14.0)}; call(r4_30028, undefined, t53946, uint32_t(1)); }), Value(0.35), 0) && less(get(L5_30033, NM(65), SITE(33727)), Value(0.8), 0))) {
(void)({ const Value t53947 = K2_30026; ({ const Value t53948[] = {add(add(X_30032, Value(a2_30034)), Value(2.0)), Value(58.6), ({ Obj* t53949 = object(2); copyInto(t53949, ({ const Value t53950 = K2_30026; ({ const Value t53951[] = {i_30030}; invoke(t53950, NM(631), SITE(33728), t53951, uint32_t(1)); }); })); t53949->put(NM(361), TX(1320)); Value{t53949}; })}; invoke(t53947, NM(505), SITE(33729), t53948, uint32_t(3)); }); });
}
return undefined;
}
Value w3329(const Call& c) { (void)c;  return Value(f3329(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 111599
Value w3333(const Call& c) { (void)c;   const double y_30054 = num(c.fn->held_()[0]);  Value x_30055 = c[0]; 
return listed({listed({x_30055, Value(y_30054)}), listed({x_30055, Value((y_30054 + 2.9))})});
}
// locksFor 115227
Value f3389(Value t_30615, Value kind3_30616) { Globals& G = *now_; 
Value l_30617 = Value(array()); Value n3_30618 = ({ const Value t55309 = get(t_30615, NM(91), SITE(34393)); truthy(t55309) ? t55309 : TX(2); });
if (equal(kind3_30616, TX(273))) {
{
(void)({ const Value t55310 = l_30617; ({ const Value t55311[] = {({ const Value t55312[] = {add(TX(199), Value(Jround(num(get(t_30615, NM(103), SITE(34394)))))), ({ const Value t55313[] = {Value((({ Value t55314 = get(t_30615, NM(103), SITE(34395)); (num(t55314) - (3.0 * G.ROOM10_3592)); }) + 14.0)), Value(4.0)}; call(G.row4_3598, undefined, t55313, uint32_t(2)); }), Value(1.0), TX(273), n3_30618}; call(G.lock_3599, undefined, t55312, uint32_t(5)); }), ({ const Value t55315[] = {add(TX(2287), Value(Jround(num(get(t_30615, NM(103), SITE(34396)))))), ({ const Value t55316[] = {Value((({ Value t55317 = get(t_30615, NM(101), SITE(34397)); (num(t55317) - G.ROOM10_3592); }) - 14.0)), Value(4.0)}; call(G.row4_3598, undefined, t55316, uint32_t(2)); }), Value((-1.0)), TX(273), n3_30618}; call(G.lock_3599, undefined, t55315, uint32_t(5)); })}; invoke(t55310, NM(2), SITE(34398), t55311, uint32_t(2)); }); });
return l_30617;
}
}
Value H7_30619 = get(t_30615, NM(102), SITE(34399));
(void)({ const Value t55318 = l_30617; ({ const Value t55319[] = {({ const Value t55320[] = {add(TX(246), Value(Jround(num(get(t_30615, NM(103), SITE(34400)))))), ({ const Value t55321[] = {add(get(t_30615, NM(103), SITE(34401)), Value(12.0)), Value(4.0)}; call(G.row4_3598, undefined, t55321, uint32_t(2)); }), Value(1.0), TX(1966), n3_30618, made(SHAPE(542), {element(H7_30619, 0.0)})}; call(G.lock_3599, undefined, t55320, uint32_t(6)); })}; invoke(t55318, NM(2), SITE(34402), t55319, uint32_t(1)); }); });
{ double i_30620 = 1.0;
for (; ({ double t55323 = i_30620; less(Value(t55323), lengthOf(H7_30619, SITE(34403)), 0); }); (i_30620 = (i_30620 + 1.0))) {
if (({ bool t55324 = equal(get(element(H7_30619, (i_30620 - 1.0)), NM(83), SITE(34404)), TX(1992)); !(t55324 == equal(get(element(H7_30619, i_30620), NM(83), SITE(34405)), TX(1992))); })) {
{
double m3_30621 = (num(({ Value t55325 = get(element(H7_30619, (i_30620 - 1.0)), NM(129), SITE(34406)); add(t55325, get(element(H7_30619, i_30620), NM(60), SITE(34407))); })) / 2.0);
(void)({ const Value t55326 = l_30617; ({ const Value t55327[] = {({ const Value t55328[] = {add(TX(2288), Value(Jround(m3_30621))), ({ const Value t55329[] = {Value((m3_30621 - 104.0)), Value(2.0), Value(104.0)}; call(G.row4_3598, undefined, t55329, uint32_t(3)); }), Value(0.0), TX(1821), n3_30618, made(SHAPE(543), {element(H7_30619, i_30620), element(H7_30619, (i_30620 - 1.0))})}; call(G.lock_3599, undefined, t55328, uint32_t(6)); })}; invoke(t55326, NM(2), SITE(34408), t55327, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t55330 = l_30617; ({ const Value t55331[] = {({ const Value t55332[] = {add(TX(17), Value(Jround(num(get(t_30615, NM(103), SITE(34409)))))), ({ const Value t55333[] = {Value(({ double t55334 = (num(get(t_30615, NM(101), SITE(34410))) - 12.0); (t55334 - G.CHAMBER_3595); })), Value(4.0)}; call(G.row4_3598, undefined, t55333, uint32_t(2)); }), Value((-1.0)), TX(1966), n3_30618, made(SHAPE(542), {({ const Value t55335 = H7_30619; ({ const Value t55336[] = {Value((-1.0))}; invoke(t55335, NM(81), SITE(34411), t55336, uint32_t(1)); }); })})}; call(G.lock_3599, undefined, t55332, uint32_t(6)); })}; invoke(t55330, NM(2), SITE(34412), t55331, uint32_t(1)); }); });
return l_30617;
}
// function 117449
Value w3478(const Call& c) { Globals& G = *now_; (void)c;   const Value Q6_31255 = c.fn->held_()[0]; const Value z_31276 = c.fn->held_()[1]; Box* i_31281 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_31282 = c[0]; 
return ({ const Value t56853[] = {get(Q6_31255, NM(492), SITE(35502)), ({ Value t56854 = add(Value(7400.0), n3_31282); add(t56854, Value((double(i32(num(z_31276)) | i32(0.0)) * 3.0))); }), i_31281->v}; call(G.hash_268, undefined, t56853, uint32_t(3)); });
}
// function 117451
Value w3480(const Call& c) { (void)c;   const Value draw5_31289 = c.fn->held_()[0]; const Value w_31286 = c.fn->held_()[1]; const Value h4_31287 = c.fn->held_()[2]; const Value sd_31288 = c.fn->held_()[3];  Value B14_31290 = c[0]; 
return ({ const Value t56863[] = {B14_31290, w_31286, h4_31287, sd_31288}; call(draw5_31289, undefined, t56863, uint32_t(4)); });
}
// function 117566
Value w3494(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31266 = c.fn->held_()[0]; const double X_31342 = num(c.fn->held_()[1]); const double z_31344 = num(c.fn->held_()[2]); const double sd_31345 = num(c.fn->held_()[3]); const Value seen4_31264 = c.fn->held_()[4]; const Value K2_31254 = c.fn->held_()[5]; const Value Q6_31255 = c.fn->held_()[6];   
return f3479(TX(2298), Value(X_31342), Value(z_31344), Value(3.0), Value(3.0), Value(Jmod(sd_31345, 3.0)), G.KIOSK_3717, seen4_31264, K2_31254, Q6_31255);
}
// inside8 117896
Value f3542(Value K2_31573, Value Q6_31574) { Globals& G = *now_; 
const Value t57642 = Q6_31574; needObject(t57642); Value h4_31575 = get(t57642, NM(140), SITE(35902)); const Value t57643 = K2_31573; needObject(t57643); Value L5_31576 = get(t57643, NM(207), SITE(35903)); Value css12_31577 = get(t57643, NM(555), SITE(35904)); Value mixc18_31578 = get(t57643, NM(556), SITE(35905)); Value box11_31579 = get(t57643, NM(476), SITE(35906)); Value right2_31580 = get(t57643, NM(595), SITE(35907)); Value bot_31581 = get(t57643, NM(591), SITE(35908)); Value yh_31582 = get(t57643, NM(856), SITE(35909)); Value c2_31583 = get(t57643, NM(186), SITE(35910)); Value time_31584 = get(t57643, NM(502), SITE(35911)); Value day17_31585 = ({ const Value t57644[] = {get(K2_31573, NM(488), SITE(35912))}; call(G.lampDay_3694, undefined, t57644, uint32_t(1)); }); Value D11_31586 = get(h4_31575, NM(64), SITE(35913)); Value warm16_31589 = ({ Value t57645 = made(SHAPE(566), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t57645, get(h4_31575, NM(83), SITE(35914))); }); Value fog_31590 = ({ const Value t57646[] = {({ const Value t57647[] = {warm16_31589, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc18_31578, undefined, t57647, uint32_t(3)); }), warm16_31589, day17_31585}; call(mixc18_31578, undefined, t57646, uint32_t(3)); });
Value back6_31593 = ({ const Value t57648[] = {f3543(0.9, mixc18_31578, day17_31585), fog_31590, Value(0.5)}; call(mixc18_31578, undefined, t57648, uint32_t(3)); });
(void)({ const Value t57650 = ({ const Value t57649[] = {back6_31593}; call(css12_31577, undefined, t57649, uint32_t(1)); }); set(c2_31583, NM(27), t57650, SITE(35915)); t57650; });
(void)({ const Value t57651 = c2_31583; ({ const Value t57652[] = {get(box11_31579, NM(7), SITE(35916)), get(box11_31579, NM(8), SITE(35917)), Value((num(right2_31580) - num(get(box11_31579, NM(7), SITE(35918))))), Value((num(bot_31581) - num(get(box11_31579, NM(8), SITE(35919)))))}; invoke(t57651, NM(46), SITE(35920), t57652, uint32_t(4)); }); });
(void)({ yh_31582; undefined; });
{
Value z_31601 = D11_31586; double T6_31602 = 150.0; const Value t57654 = listOf(({ const Value t57653[] = {K2_31573, z_31601, Value(T6_31602)}; call(G.span3_3693, undefined, t57653, uint32_t(3)); })); Value x02_31603 = element(t57654, 0.0); Value x12_31604 = element(t57654, 1.0); double hi_31605 = Jmin(num(({ const Value t57655[] = {K2_31573, z_31601}; call(G.up2_3706, undefined, t57655, uint32_t(2)); })), 240.0);
{ double i_31606 = std::floor((num(x02_31603) / T6_31602));
for (; ({ double t57657 = i_31606; (t57657 <= std::ceil((num(x12_31604) / T6_31602))); }); (i_31606 = (i_31606 + 1.0))) {
{
double v_31607 = std::floor((num(({ const Value t57658[] = {get(h4_31575, NM(492), SITE(35921)), Value(7500.0), Value(i_31606)}; call(G.hash_268, undefined, t57658, uint32_t(3)); })) * 4.0)); double X_31608 = ((i_31606 + 0.5) * T6_31602);
(void)({ const Value t57659[] = {K2_31573, glue({TX(2333), get(h4_31575, NM(83), SITE(35922)), TX(254), get(h4_31575, NM(492), SITE(35923)), TX(254), Value(v_31607), TX(254), Value(hi_31605)}), Value((T6_31602 + 1.0)), Value((-4.0)), Value(hi_31605), ({ const Value t57660 = K2_31573; ({ const Value t57661[] = {Value(X_31608), z_31601}; invoke(t57660, NM(592), SITE(35924), t57661, uint32_t(2)); }); }), ({ const Value t57662 = K2_31573; ({ const Value t57663[] = {({ const Value t57664 = Q6_31574; ({ const Value t57665[] = {Value(X_31608)}; invoke(t57664, NM(640), SITE(35925), t57665, uint32_t(1)); }); }), z_31601}; invoke(t57662, NM(593), SITE(35926), t57663, uint32_t(2)); }); }), Value(({ Value t57666 = get(K2_31573, NM(116), SITE(35927)); (num(t57666) / num(add(z_31601, get(K2_31573, NM(587), SITE(35928))))); })), Value(function(w3547, "", 1, {Value(T6_31602), h4_31575, Value(v_31607)}, 2))}; call(G.lay2_7797, undefined, t57659, uint32_t(9)); });
}
} }
}
(void)({ Value t57669 = ({ const Value t57667[] = {f3543(0.8, mixc18_31578, day17_31585), fog_31590, Value(0.4)}; call(mixc18_31578, undefined, t57667, uint32_t(3)); }); f3448(K2_31573, Q6_31574, D11_31586, t57669, ({ const Value t57668[] = {f3544(0.8, mixc18_31578, day17_31585), fog_31590, Value(0.3)}; call(mixc18_31578, undefined, t57668, uint32_t(3)); })); });

if (equal(get(h4_31575, NM(83), SITE(35929)), TX(601))) {
{
{ double i_31612 = 0.0;
for (; (i_31612 < 3.0); (i_31612 = (i_31612 + 1.0))) {
(void)({ Value t57677 = ({ Value t57675 = get(h4_31575, NM(60), SITE(35930)); add(t57675, Value(({ double t57674 = ({ Value t57671 = get(h4_31575, NM(129), SITE(35931)); (num(t57671) - num(get(h4_31575, NM(60), SITE(35932)))); }); (t57674 * ({ double t57673 = (0.2 + (0.3 * i_31612)); (t57673 + (0.08 * num(({ const Value t57672[] = {get(h4_31575, NM(492), SITE(35933)), Value(i_31612)}; call(G.hash_268, undefined, t57672, uint32_t(2)); })))); })); }))); }); double t57678 = (num(D11_31586) - 6.0); f3456(K2_31573, Q6_31574, t57677, t57678, 22.0, 120.0, ({ Value t57676 = get(h4_31575, NM(492), SITE(35934)); add(t57676, Value(i_31612)); })); });
} }
(void)({ const Value t57679[] = {K2_31573, fog_31590, Value(0.2)}; call(G.haze_3707, undefined, t57679, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(690.0), f3546(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3444(K2_31573, Q6_31574, 690.0, made(SHAPE(567), {Value(330.0), Value(0.5)}));
(void)f3436(K2_31573, Q6_31574, Value(680.0), made(SHAPE(568), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3441(K2_31573, Q6_31574, 624.0, made(SHAPE(569), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3548(620.0, 0.7, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)f3451(K2_31573, Q6_31574, 600.0, 190.0, day17_31585, MISSING);
(void)({ const Value t57680[] = {K2_31573, fog_31590, Value(0.16)}; call(G.haze_3707, undefined, t57680, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(500.0), f3546(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3452(K2_31573, Q6_31574, Value(505.0), MISSING);
(void)f3436(K2_31573, Q6_31574, Value(480.0), made(SHAPE(568), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3441(K2_31573, Q6_31574, 424.0, made(SHAPE(569), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3453(K2_31573, Q6_31574, 430.0, 44.0, undefined);
(void)f3548(420.0, 0.5, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)f3451(K2_31573, Q6_31574, 400.0, 170.0, day17_31585, MISSING);
(void)({ const Value t57681[] = {K2_31573, fog_31590, Value(0.13)}; call(G.haze_3707, undefined, t57681, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(350.0), f3546(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3444(K2_31573, Q6_31574, 345.0, made(SHAPE(567), {Value(260.0), Value(0.42)}));
(void)f3436(K2_31573, Q6_31574, Value(330.0), made(SHAPE(568), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3441(K2_31573, Q6_31574, 294.0, made(SHAPE(569), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3548(290.0, 0.35, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)f3451(K2_31573, Q6_31574, 270.0, 150.0, day17_31585, MISSING);
(void)({ const Value t57682[] = {K2_31573, fog_31590, Value(0.1)}; call(G.haze_3707, undefined, t57682, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(235.0), f3546(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3452(K2_31573, Q6_31574, Value(240.0), 0.7);
(void)f3436(K2_31573, Q6_31574, Value(220.0), made(SHAPE(568), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3441(K2_31573, Q6_31574, 173.0, made(SHAPE(570), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3548(170.0, 0.22, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)({ const Value t57683[] = {K2_31573, fog_31590, Value(0.06)}; call(G.haze_3707, undefined, t57683, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(160.0), f3546(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3551(K2_31573, Q6_31574, 150.0, 0.7);
(void)f3436(K2_31573, Q6_31574, Value(140.0), made(SHAPE(571), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3453(K2_31573, Q6_31574, 112.0, 15.0, made(SHAPE(3), {Value(1.0)}));
(void)f3445(K2_31573, Q6_31574, Value(105.0), f3546(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3452(K2_31573, Q6_31574, Value(104.0), 0.75);
(void)f3436(K2_31573, Q6_31574, Value(92.0), made(SHAPE(572), {TX(117), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3551(K2_31573, Q6_31574, 78.0, 0.6);
}
} else {
if (equal(get(h4_31575, NM(83), SITE(35935)), TX(627))) {
{
{ double i_31613 = 0.0;
for (; (i_31613 < 5.0); (i_31613 = (i_31613 + 1.0))) {
(void)({ Value t57693 = ({ Value t57689 = get(h4_31575, NM(60), SITE(35936)); add(t57689, Value(({ double t57688 = ({ Value t57685 = get(h4_31575, NM(129), SITE(35937)); (num(t57685) - num(get(h4_31575, NM(60), SITE(35938)))); }); (t57688 * ({ double t57687 = (0.1 + (0.2 * i_31613)); (t57687 + (0.08 * num(({ const Value t57686[] = {get(h4_31575, NM(492), SITE(35939)), Value(i_31613)}; call(G.hash_268, undefined, t57686, uint32_t(2)); })))); })); }))); }); double t57694 = (num(D11_31586) - 6.0); double t57695 = (10.0 + (16.0 * num(({ const Value t57690[] = {get(h4_31575, NM(492), SITE(35940)), Value(i_31613), Value(2.0)}; call(G.hash_268, undefined, t57690, uint32_t(3)); })))); double t57696 = (60.0 + (40.0 * num(({ const Value t57691[] = {get(h4_31575, NM(492), SITE(35941)), Value(i_31613), Value(3.0)}; call(G.hash_268, undefined, t57691, uint32_t(3)); })))); f3456(K2_31573, Q6_31574, t57693, t57694, t57695, t57696, ({ Value t57692 = get(h4_31575, NM(492), SITE(35942)); add(t57692, Value(i_31613)); })); });
} }
(void)({ const Value t57697[] = {K2_31573, fog_31590, Value(0.2)}; call(G.haze_3707, undefined, t57697, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(600.0), f3546(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3436(K2_31573, Q6_31574, Value(585.0), made(SHAPE(568), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3441(K2_31573, Q6_31574, 544.0, made(SHAPE(569), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3548(540.0, 0.65, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)f3451(K2_31573, Q6_31574, 520.0, 200.0, day17_31585, MISSING);
(void)({ const Value t57698[] = {K2_31573, fog_31590, Value(0.12)}; call(G.haze_3707, undefined, t57698, uint32_t(3)); });
(void)f3551(K2_31573, Q6_31574, 500.0, 0.6);
(void)f3554(K2_31573, Q6_31574, day17_31585, fog_31590);
for (Walk t57699(listed({Value(330.0), Value(205.0)})); t57699.next();) { Value z_31614 = t57699.now();
{
(void)f3556(K2_31573, Q6_31574, z_31614, fog_31590);
(void)({ double t57700 = (num(z_31614) - 30.0); f3548(t57700, (num(z_31614) / 700.0), K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585); });
(void)f3451(K2_31573, Q6_31574, (num(z_31614) - 40.0), 170.0, day17_31585, MISSING);
}
}
(void)f3560(K2_31573, Q6_31574, 255.0);
(void)f3562(K2_31573, Q6_31574);
(void)f3566(K2_31573, Q6_31574);
(void)f3445(K2_31573, Q6_31574, Value(62.0), f3545(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc18_31578, L5_31576), MISSING);
}
} else {
if (equal(get(h4_31575, NM(83), SITE(35943)), TX(2295))) {
{
(void)({ const Value t57701[] = {K2_31573, fog_31590, Value(0.16)}; call(G.haze_3707, undefined, t57701, uint32_t(3)); });

(void)f3445(K2_31573, Q6_31574, Value(330.0), f3546(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3549(325.0, 46.0, K2_31573, Q6_31574);
(void)f3550(300.0, 60.0, 26.0, 58.0, 0.8, K2_31573, Q6_31574);
(void)f3441(K2_31573, Q6_31574, 263.0, made(SHAPE(573), {TX(2334), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3548(260.0, 0.6, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)({ const Value t57702[] = {K2_31573, fog_31590, Value(0.12)}; call(G.haze_3707, undefined, t57702, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(215.0), f3546(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3550(205.0, 52.0, 18.0, 46.0, 0.7, K2_31573, Q6_31574);
(void)f3453(K2_31573, Q6_31574, 180.0, 9.0, made(SHAPE(3), {Value(1.0)}));
(void)f3548(160.0, 0.4, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)({ const Value t57703[] = {K2_31573, fog_31590, Value(0.07)}; call(G.haze_3707, undefined, t57703, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(142.0), f3546(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3549(140.0, 11.0, K2_31573, Q6_31574);
(void)f3567(K2_31573, Q6_31574, 120.0);
(void)f3550(108.0, 44.0, 8.0, 26.0, 0.6, K2_31573, Q6_31574);
(void)f3436(K2_31573, Q6_31574, Value(100.0), made(SHAPE(572), {TX(117), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3445(K2_31573, Q6_31574, Value(84.0), f3545(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc18_31578, L5_31576), MISSING);
(void)f3550(72.0, 38.0, 3.0, 12.0, 0.6, K2_31573, Q6_31574);
(void)f3548(66.0, 0.15, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
}
} else {
{
(void)({ const Value t57704[] = {K2_31573, fog_31590, Value(0.2)}; call(G.haze_3707, undefined, t57704, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(420.0), f3546(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3436(K2_31573, Q6_31574, Value(410.0), made(SHAPE(571), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3548(360.0, 0.6, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)f3451(K2_31573, Q6_31574, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_31585)))), 0.3);
(void)({ const Value t57705[] = {K2_31573, fog_31590, Value(0.14)}; call(G.haze_3707, undefined, t57705, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(290.0), f3546(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3436(K2_31573, Q6_31574, Value(280.0), made(SHAPE(571), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3568(K2_31573, Q6_31574, 240.0, 46.0);
(void)f3548(210.0, 0.35, K2_31573, Q6_31574, mixc18_31578, fog_31590, day17_31585);
(void)({ const Value t57706[] = {K2_31573, fog_31590, Value(0.08)}; call(G.haze_3707, undefined, t57706, uint32_t(3)); });
(void)f3445(K2_31573, Q6_31574, Value(190.0), f3546(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc18_31578, fog_31590, L5_31576), MISSING);
(void)f3436(K2_31573, Q6_31574, Value(180.0), made(SHAPE(571), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3571(K2_31573, Q6_31574, 140.0);
(void)f3445(K2_31573, Q6_31574, Value(122.0), f3545(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc18_31578, L5_31576), MISSING);
(void)f3452(K2_31573, Q6_31574, Value(126.0), 0.5);
(void)f3436(K2_31573, Q6_31574, Value(104.0), made(SHAPE(571), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3568(K2_31573, Q6_31574, 88.0, 19.0);
{ double k_31624 = std::floor(((num(get(K2_31573, NM(103), SITE(35944))) - 150.0) / 140.0));
for (; ({ double t57708 = (k_31624 * 140.0); less(Value(t57708), add(get(K2_31573, NM(103), SITE(35945)), Value(240.0)), 0); }); (k_31624 = (k_31624 + 1.0))) {
(void)({ double t57711 = ((k_31624 * 140.0) + 40.0); Value t57712 = add(({ const Value t57709 = Q6_31574; ({ const Value t57710[] = {Value(((k_31624 * 140.0) + 40.0))}; invoke(t57709, NM(640), SITE(35946), t57710, uint32_t(1)); }); }), Value(10.0)); f3457(K2_31573, t57711, 104.0, t57712, 1.4, (5.0 + double(i32(k_31624) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_31573, NM(1725), SITE(35947)))) {
return undefined;
}
(void)f3474(K2_31573, Q6_31574);
(void)({ Value t57714 = ({ const Value t57713[] = {f3543(0.0, mixc18_31578, day17_31585), G.BLACK17_3691, Value(0.12)}; call(mixc18_31578, undefined, t57713, uint32_t(3)); }); f3448(K2_31573, Q6_31574, Value(41.0), t57714, f3544(0.0, mixc18_31578, day17_31585)); });
return undefined;
}
// at19 118573
double f3607(double n3_32062, Box* i_32053, Value Q6_32048) { 
return Jmod(({ double t58807 = f3606(num(i_32053->v), n3_32062, Q6_32048); (t58807 + (({ double t58806 = f3606(num(i_32053->v), n3_32062, Q6_32048); (t58806 == f3606((num(i_32053->v) - 1.0), n3_32062, Q6_32048)); }) ? 1.0 : 0.0)); }), n3_32062);
}
// night7 118736
Value w3640(const Call& c) { Globals& G = *now_; (void)c;     Value c2_32183 = c[0]; Value r4_32184 = c[1]; const Value t58983 = listOf(c[2]); Value a2_32185 = element(t58983, 0.0); Value k_32186 = element(t58983, 1.0); Value t58984 = c[3]; if (t58984.undef()) t58984 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_32187 = t58984; Value t58985 = c[4]; if (t58985.undef()) t58985 = Value(0.95); Value deep4_32188 = t58985; 
(void)({ const Value t58986 = c2_32183; invoke(t58986, NM(35), SITE(36802), nullptr, uint32_t(0)); });
(void)({ const Value t58987 = c2_32183; ({ const Value t58988[] = {a2_32185}; invoke(t58987, NM(279), SITE(36803), t58988, uint32_t(1)); }); });
{ double i_32189 = 0.0;
for (; (i_32189 < 6.0); (i_32189 = (i_32189 + 1.0))) {
{
Value e_32190 = ({ const Value t58990[] = {Value(({ double t58991 = (1.0 - (2.0 * num(k_32186))); (t58991 + ((i_32189 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t58990, uint32_t(3)); });
(void)({ const Value t58992 = c2_32183; invoke(t58992, NM(119), SITE(36804), nullptr, uint32_t(0)); });
(void)({ const Value t58993 = c2_32183; ({ const Value t58994[] = {Value(0.0), Value(0.0), add(r4_32184, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t58993, NM(275), SITE(36805), t58994, uint32_t(5)); }); });
(void)({ const Value t58995 = c2_32183; ({ const Value t58996[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_32190)) * num(add(r4_32184, Value(0.7))))), add(r4_32184, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_32190, Value(0.0), 0))}; invoke(t58995, NM(324), SITE(36806), t58996, uint32_t(8)); }); });
(void)({ const Value t58998 = ({ const Value t58997[] = {dark5_32187, Value((1.0 - Jpow((1.0 - num(deep4_32188)), (1.0 / 5.0))))}; call(G.css2_2566, undefined, t58997, uint32_t(2)); }); set(c2_32183, NM(27), t58998, SITE(36807)); t58998; });
(void)({ const Value t58999 = c2_32183; invoke(t58999, NM(204), SITE(36808), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t59000 = c2_32183; invoke(t59000, NM(40), SITE(36809), nullptr, uint32_t(0)); });
return undefined;
}
// wall6 123661
double f3888(Value X_34174, double H7_34134, Value a0_34157, Value b0_34158) { 
return ((f3885(X_34174, H7_34134, a0_34157, b0_34158) < 5.2) ? 0.0 : (f3885(X_34174, H7_34134, a0_34157, b0_34158) - 1.6));
}
Value w3888(const Call& c) { (void)c; const double H7_34134 = num(c.fn->held_()[0]); const Value a0_34157 = c.fn->held_()[1]; const Value b0_34158 = c.fn->held_()[2]; return Value(f3888(c[0], H7_34134, a0_34157, b0_34158)); }
// function 124822
Value w3987(const Call& c) { (void)c;     Value a2_34920 = c[0]; 
return listed({listed({a2_34920, Value(0.0)}), listed({a2_34920, Value(6.6)})});
}
// r4 125044
Value f4003(double n3_35077, double s2_35069) { Globals& G = *now_; 
return ({ const Value t66017[] = {Value(s2_35069), Value(n3_35077), Value(83.0)}; call(G.hash_268, undefined, t66017, uint32_t(3)); });
}
// function 125084
Value w4008(const Call& c) { Globals& G = *now_; (void)c;   const double a2_35092 = num(c.fn->held_()[0]); const Value wheel6_35097 = c.fn->held_()[1]; const double h4_35093 = num(c.fn->held_()[2]);  Value e_35098 = c[0]; 
return listed({listed({Value((a2_35092 - (0.5 * std::cos(num(add(wheel6_35097, Value(((num(e_35098) * G.TAU54_3895) / 6.0)))))))), Value(((h4_35093 + 0.3) - (0.5 * std::sin(num(add(wheel6_35097, Value(((num(e_35098) * G.TAU54_3895) / 6.0))))))))}), listed({Value((a2_35092 + (0.5 * std::cos(num(add(wheel6_35097, Value(((num(e_35098) * G.TAU54_3895) / 6.0)))))))), Value(((h4_35093 + 0.3) + (0.5 * std::sin(num(add(wheel6_35097, Value(((num(e_35098) * G.TAU54_3895) / 6.0))))))))})});
}
// function 125956
Value w4014(const Call& c) { (void)c;   const Value x_35116 = c.fn->held_()[0]; const double e_35131 = num(c.fn->held_()[1]); const double h4_35125 = num(c.fn->held_()[2]); const double R6_35126 = num(c.fn->held_()[3]);  Value __35132 = c[0]; Value q2_35133 = c[1]; 
return listed({listed({Value(({ double t66150 = (num(x_35116) - e_35131); (t66150 + ((num(add(q2_35133, Value(1.0))) * e_35131) * 0.2)); })), Value((h4_35125 + (R6_35126 * 0.1)))}), listed({Value((({ double t66151 = (num(x_35116) - e_35131); (t66151 + ((num(add(q2_35133, Value(1.0))) * e_35131) * 0.2)); }) + 0.1)), Value((h4_35125 + (R6_35126 * 0.9)))})});
}
// function 126093
Value w4018(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_35169 = c.fn->held_()[0]; const Value b_35170 = c.fn->held_()[1]; const Value world_35162 = c.fn->held_()[2];  Value X_35171 = c[0]; 
return ({ const bool t66237 = (less(X_35171, a2_35169, 1) && less(X_35171, b_35170, 0)); !t66237 ? Value(t66237) : ({ const Value t66236[] = {world_35162, X_35171}; call(G.noiseAt_1811, undefined, t66236, uint32_t(2)); }); });
}
// rock2 129369
Value f4062(Value sc_35562, Value L5_35563, Value out10_35564, double X_35565, double z_35566, Value side8_35567, double h4_35568, double wide4_35569, Value seed2_35570, bool sea_35571, Value put7_35572) { Globals& G = *now_; 
Value q2_35573 = ({ const Value t66960 = sc_35562; ({ const Value t66961[] = {Value(X_35565), out10_35564}; invoke(t66960, NM(178), SITE(41037), t66961, uint32_t(2)); }); }); double d0_35574 = ((z_35566 - 30.0) - num((less(side8_35567, Value(0.0), 0) ? get(q2_35573, NM(1070), SITE(41038)) : Value((-num(get(q2_35573, NM(1788), SITE(41039)))))))); Value y02_35575 = (sea_35571 ? Value(0.0) : ({ const Value t66962 = sc_35562; ({ const Value t66963[] = {q2_35573, side8_35567, add((less(side8_35567, Value(0.0), 0) ? get(q2_35573, NM(1070), SITE(41040)) : get(q2_35573, NM(1788), SITE(41041))), Value(d0_35574)), Value(X_35565)}; invoke(t66962, NM(1268), SITE(41042), t66963, uint32_t(4)); }); })); double M7_35577 = 9.0; double lean6_35578 = ((num(f4063(Value(2.0), undefined, seed2_35570)) - 0.5) * 0.3); Value R6_35579 = listed({listed({Value(0.0), Value(1.06), Value((-0.06))}), listed({Value(0.16), Value(0.97), Value(0.0)}), listed({Value(0.55), Value(0.9), Value(0.0)}), listed({Value(0.84), Value(0.72), Value(0.0)}), listed({Value(0.97), Value(0.4), Value(0.0)}), listed({Value(1.02), Value(0.0), Value(0.0)})}); Value P15_35580 = ({ const Value t66964 = R6_35579; ({ const Value t66965[] = {Value(function(w4064, "", 2, {Value(M7_35577), Value(wide4_35569), Value(h4_35568), put7_35572, q2_35573, side8_35567, Value(d0_35574), y02_35575, Value(lean6_35578), seed2_35570}, 2))}; invoke(t66964, NM(16), SITE(41043), t66965, uint32_t(1)); }); });
Value green5_35581 = listed({Value(74.0), Value(92.0), Value(60.0)}); Value pale2_35582 = listed({Value(160.0), Value(155.0), Value(139.0)}); Value low9_35583 = (sea_35571 ? listed({Value(70.0), Value(72.0), Value(66.0)}) : listed({Value(62.0), Value(78.0), Value(52.0)}));
{ Box* e_35594 = box(Value(0.0));
for (bool t66966 = false;; t66966 = true) { if (t66966) { e_35594 = box(e_35594->v); (e_35594->v = Value((num(e_35594->v) + 1.0)));
 } if (!({ Value t66967 = e_35594->v; less(t66967, Value((num(lengthOf(R6_35579, SITE(41044))) - 1.0)), 0); })) break;
{ Box* i_35595 = box(Value(0.0));
for (bool t66968 = false;; t66968 = true) { if (t66968) { i_35595 = box(i_35595->v); (i_35595->v = Value((num(i_35595->v) + 1.0)));
 } if (!less(i_35595->v, Value(M7_35577), 0)) break;
{
double k_35596 = Jmod(num(add(i_35595->v, Value(1.0))), M7_35577); double t_35597 = ((num(add(i_35595->v, Value(0.5))) / M7_35577) * 6.2832); Value wall6_35598 = ((equal(e_35594->v, Value(1.0)) || equal(e_35594->v, Value(2.0))) ? ({ const Value t66969[] = {Value(({ double t66973 = ({ double t66972 = ({ double t66970 = (0.54 + (0.34 * std::sin((t_35597 + (6.28 * num(f4063(Value(20.0), undefined, seed2_35570))))))); (t66970 + (0.26 * std::sin(((2.0 * t_35597) + (6.28 * num(f4063(Value(21.0), undefined, seed2_35570))))))); }); (t66972 + (0.16 * (num(({ Value t66971 = add(Value(22.0), e_35594->v); f4063(t66971, i_35595->v, seed2_35570); })) - 0.5))); }); (t66973 - ((num(e_35594->v) - 1.0) * 0.17)); }))}; call(G.clamp4_264, undefined, t66969, uint32_t(1)); }) : Value((equal(e_35594->v, Value(3.0)) ? (0.1 * num(f4063(Value(26.0), i_35595->v, seed2_35570))) : 0.0))); bool bare6_35599 = less(wall6_35598, Value(0.5), 1); double sun_35600 = (0.84 + (0.22 * std::cos((((num(add(i_35595->v, Value(0.5))) / M7_35577) * 6.2832) + 1.9)))); Value c2_35601 = ({ const Value t66976 = (equal(e_35594->v, Value(0.0)) ? low9_35583 : ({ const Value t66974[] = {green5_35581, pale2_35582, ({ const Value t66975[] = {wall6_35598, Value(0.24), Value(0.62)}; call(G.ease_267, undefined, t66975, uint32_t(3)); })}; call(G.mixc6_4174, undefined, t66974, uint32_t(3)); })); ({ const Value t66977[] = {Value(function(w4066, "", 1, {Value(sun_35600), Value(reinterpret_cast<uint64_t>(e_35594), 0), Value(reinterpret_cast<uint64_t>(i_35595), 0), seed2_35570}, 2))}; invoke(t66976, NM(16), SITE(41045), t66977, uint32_t(1)); }); });
(void)({ const Value t66978 = L5_35563; ({ const Value t66979[] = {({ Value t66980 = element(P15_35580, e_35594->v); element(t66980, i_35595->v); }), element(element(P15_35580, e_35594->v), k_35596), element(element(P15_35580, add(e_35594->v, Value(1.0))), k_35596), ({ Value t66981 = element(P15_35580, add(e_35594->v, Value(1.0))); element(t66981, i_35595->v); }), c2_35601, Value((bare6_35599 ? 16.0 : 4.0)), ({ Value t66982 = i_35595->v; f4067(num(t66982), (h4_35568 * num(element(element(R6_35579, e_35594->v), 0.0))), wide4_35569, seed2_35570); }), ({ Value t66983 = add(i_35595->v, Value(1.0)); f4067(num(t66983), (h4_35568 * num(element(element(R6_35579, e_35594->v), 0.0))), wide4_35569, seed2_35570); }), ({ Value t66984 = add(i_35595->v, Value(1.0)); f4067(num(t66984), (h4_35568 * num(element(element(R6_35579, add(e_35594->v, Value(1.0))), 0.0))), wide4_35569, seed2_35570); }), ({ Value t66985 = i_35595->v; f4067(num(t66985), (h4_35568 * num(element(element(R6_35579, add(e_35594->v, Value(1.0))), 0.0))), wide4_35569, seed2_35570); })}; invoke(t66978, NM(1069), SITE(41046), t66979, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// q2 130686
Value f4295(Value x_37201, Value y_37202) { 
return listed({Value((num(x_37201) * 4.0)), Value((num(y_37202) * 4.0))});
}
// function 131202
Value w4343(const Call& c) { (void)c;   const Value S44_37488 = c.fn->held_()[0];  Value x_37518 = c[0]; Value o_37519 = c[1]; 
return ({ const Value t70144 = S44_37488; ({ const Value t70145[] = {o_37519}; invoke(t70144, NM(140), SITE(43367), t70145, uint32_t(1)); }); });
}
// back6 132067
Value f4380(double k_37854, double m4_37845, double am_37811, double side__37813, double SPRING_37812, Value B14_37794) { 
double u_37855 = (-std::cos(((M_PI * k_37854) / m4_37845)));
return listed({Value((am_37811 + (side__37813 * u_37855))), Value((SPRING_37812 + ((2.95 + (num(get(B14_37794, NM(1830), SITE(43678))) * 0.5)) * std::sqrt(Jmax(0.0, (1.0 - (u_37855 * u_37855)))))))});
}
// limb4 132523
Value f4431(Value p_38344, double w_38345, Value col_38346, Value L5_38316) { 
return ({ const Value t71499 = L5_38316; ({ const Value t71500[] = {listed({Value(0.0), p_38344, Value(w_38345), col_38346})}; invoke(t71499, NM(2), SITE(44035), t71500, uint32_t(1)); }); });
}
// bush2 134630
Value f4446(Value K2_38458, Value X_38459, double d_38460) { Globals& G = *now_; 
Value c2_38461 = listed({Value(192.0), Value(186.0), Value(168.0)});
(void)({ const Value t71631 = K2_38458; ({ const Value t71632[] = {listed({listed({X_38459, Value(1.05), Value(d_38460)}), listed({add(X_38459, Value(2.2)), Value(0.85), Value(d_38460)}), listed({add(X_38459, Value(2.2)), Value(1.75), Value(d_38460)}), listed({add(X_38459, Value(0.2)), Value(1.6), Value(d_38460)})}), c2_38461}; invoke(t71631, NM(169), SITE(44110), t71632, uint32_t(2)); }); });
(void)({ const Value t71633 = K2_38458; ({ const Value t71634[] = {listed({listed({add(X_38459, Value(2.2)), Value(0.85), Value(d_38460)}), listed({add(X_38459, Value(7.6)), Value(1.45), Value(d_38460)}), listed({add(X_38459, Value(7.6)), Value(1.75), Value(d_38460)}), listed({add(X_38459, Value(2.2)), Value(1.75), Value(d_38460)})}), ({ const Value t71635[] = {c2_38461, Value(0.95)}; call(G.dim10_4379, undefined, t71635, uint32_t(2)); })}; invoke(t71633, NM(169), SITE(44111), t71634, uint32_t(2)); }); });
(void)({ const Value t71636 = K2_38458; ({ const Value t71637[] = {add(X_38459, Value(0.3)), add(X_38459, Value(7.4)), Value(1.32), Value(1.42), Value((d_38460 - 0.02)), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71636, NM(621), SITE(44112), t71637, uint32_t(6)); }); });
(void)({ const Value t71638 = K2_38458; ({ const Value t71639[] = {listed({listed({add(X_38459, Value(1.5)), Value(1.75), Value(d_38460)}), listed({add(X_38459, Value(3.7)), Value(1.7), Value(d_38460)}), listed({add(X_38459, Value(3.4)), Value(2.35), Value(d_38460)}), listed({add(X_38459, Value(1.9)), Value(2.35), Value(d_38460)})}), get(G.C2_4380, NM(228), SITE(44113))}; invoke(t71638, NM(169), SITE(44114), t71639, uint32_t(2)); }); });
(void)({ const Value t71640 = K2_38458; ({ const Value t71641[] = {add(X_38459, Value(1.7)), add(X_38459, Value(3.3)), Value((d_38460 - 5.2)), Value((d_38460 + 5.2)), Value(2.5), Value(2.5), c2_38461}; invoke(t71640, NM(700), SITE(44115), t71641, uint32_t(7)); }); });
(void)({ const Value t71642 = K2_38458; ({ const Value t71643[] = {add(X_38459, Value(1.7)), add(X_38459, Value(3.3)), Value(2.4), Value(2.52), Value((d_38460 - 5.2)), ({ const Value t71644[] = {c2_38461, Value(0.8)}; call(G.dim10_4379, undefined, t71644, uint32_t(2)); })}; invoke(t71642, NM(621), SITE(44116), t71643, uint32_t(6)); }); });
(void)({ const Value t71645 = K2_38458; ({ const Value t71646[] = {listed({listed({add(X_38459, Value(6.7)), Value(1.6), Value(d_38460)}), listed({add(X_38459, Value(7.6)), Value(1.6), Value(d_38460)}), listed({add(X_38459, Value(7.8)), Value(2.9), Value(d_38460)}), listed({add(X_38459, Value(7.2)), Value(2.9), Value(d_38460)})}), listed({Value(142.0), Value(74.0), Value(52.0)})}; invoke(t71645, NM(169), SITE(44117), t71646, uint32_t(2)); }); });
(void)({ const Value t71647 = K2_38458; ({ const Value t71648[] = {add(X_38459, Value(1.5)), Value(0.35), Value(0.35), Value((d_38460 - 0.3)), get(G.C2_4380, NM(979), SITE(44118))}; invoke(t71647, NM(349), SITE(44119), t71648, uint32_t(5)); }); });
(void)({ const Value t71649 = K2_38458; ({ const Value t71650[] = {add(X_38459, Value(1.5)), Value(0.5), Value((d_38460 - 0.28)), add(X_38459, Value(2.2)), Value(0.95), Value(d_38460), Value(0.08), get(G.C2_4380, NM(1848), SITE(44120))}; invoke(t71649, NM(146), SITE(44121), t71650, uint32_t(8)); }); });
(void)({ const Value t71651 = K2_38458; ({ const Value t71652[] = {add(X_38459, Value(7.4)), Value(1.05), Value(0.14), Value(d_38460), get(G.C2_4380, NM(979), SITE(44122))}; invoke(t71651, NM(349), SITE(44123), t71652, uint32_t(5)); }); });
(void)({ const Value t71653 = K2_38458; ({ const Value t71654[] = {Value((num(X_38459) - 0.12)), Value((num(X_38459) - 0.04)), Value(0.5), Value(2.2), Value(d_38460), get(G.C2_4380, NM(65), SITE(44124))}; invoke(t71653, NM(621), SITE(44125), t71654, uint32_t(6)); }); });
return undefined;
}
// function 134763
Value w4468(const Call& c) { (void)c;   const Value L5_38495 = c.fn->held_()[0]; const Value R6_38496 = c.fn->held_()[1]; const Value out10_38494 = c.fn->held_()[2];  Value i_38592 = c[0]; Value X_38593 = c[1]; Value h4_38594 = c[2]; 
double l_38595 = (13.0 + (17.0 * num(({ const Value t71886[] = {Value(0.0)}; call(h4_38594, undefined, t71886, uint32_t(1)); })))); Value a3_38596 = add(X_38593, Value((20.0 * num(({ const Value t71887[] = {Value(1.0)}; call(h4_38594, undefined, t71887, uint32_t(1)); }))))); Value v_38597 = ({ Value t71888 = listed({Value(0.6), Value(0.74), Value(1.24), Value(1.16), Value(0.66)}); element(t71888, Jmod((Jmod(num(i_38592), 5.0) + 5.0), 5.0)); });
if (!equal(i_38592, Value(0.0))) {
(void)f4464(a3_38596, l_38595, L5_38495, (num(R6_38496) - num(L5_38495)), v_38597, h4_38594, 0.55, out10_38494);
}
return undefined;
}
// nose 135188
double f4522(Value sd_38944, Value X_38945) { Globals& G = *now_; 
double i_38946 = std::floor((num(X_38945) / G.WIDE9_4433));

if (less(Value(f4523(i_38946, sd_38944)), X_38945, 1)) {
(i_38946 = (i_38946 - 1.0));
}
double l_38948 = f4523(i_38946, sd_38944); double u_38949 = ({ double t72319 = (num(X_38945) - l_38948); (t72319 / (f4523((i_38946 + 1.0), sd_38944) - l_38948)); });
return ((0.45 + (0.55 * num(({ const Value t72320[] = {sd_38944, Value(2007.0), Value(i_38946)}; call(G.hash_268, undefined, t72320, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_38949)), 0.7));
}
// function 137754
Value w4618(const Call& c) { (void)c;   const Value st6_39665 = c.fn->held_()[0];  Value y_39687 = c[0]; Value i_39688 = c[1]; 
return Value((num(y_39687) - num(element(st6_39665, i_39688))));
}
// round14 137859
Value w4643(const Call& c) { Globals& G = *now_; (void)c;   Box* B14_39723 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D11_39724 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value tone3_39692 = c.fn->held_()[2]; const Value U2_39701 = c.fn->held_()[3]; const Value card5_39690 = c.fn->held_()[4]; const Value V5_39693 = c.fn->held_()[5]; Box* at19_39717 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double W9_39699 = num(c.fn->held_()[7]); const double T6_39700 = num(c.fn->held_()[8]); Box* ex_39718 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_39719 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value p_39829 = c[0]; Value q2_39830 = c[1]; Value tube8_39831 = c[2]; 
double xs_39832 = (num(({ Value t74142 = get(q2_39830, NM(321), SITE(45840)); add(t74142, get(q2_39830, NM(322), SITE(45841))); })) / 2.0); Value z_39833 = add(B14_39723->v, Value((num(D11_39724->v) / 2.0))); double N8_39834 = (less(get(q2_39830, NM(4), SITE(45843)), Value(2.5), 0) ? 8.0 : (less(get(q2_39830, NM(4), SITE(45842)), Value(12.0), 0) ? 16.0 : 24.0)); double nl_39835 = (truthy(get(q2_39830, NM(15), SITE(45845))) ? (less(get(q2_39830, NM(4), SITE(45844)), Value(40.0), 1) ? 12.0 : 8.0) : 1.0); Value ys_39836 = ({ const Value t74154 = ({ const Value t74152 = ({ Arr* t74143 = array(1); spread(t74143, ({ const Value t74144[] = {({ const Value t74150 = ({ Arr* t74145 = array(2); spread(t74145, ({ const Value t74146 = p_39829; ({ const Value t74147[] = {Value(function(w4644, "", 1, {}, 2))}; invoke(t74146, NM(16), SITE(45846), t74147, uint32_t(1)); }); })); spread(t74145, ({ const Value t74148 = global(NM(122), SITE(45847)); ({ const Value t74149[] = {made(SHAPE(6), {Value((nl_39835 + 1.0))}), Value(function(w4645, "", 2, {q2_39830, Value(nl_39835)}, 2))}; invoke(t74148, NM(123), SITE(45848), t74149, uint32_t(2)); }); })); Value{t74145}; }); ({ const Value t74151[] = {Value(function(w4646, "", 1, {}, 2))}; invoke(t74150, NM(16), SITE(45849), t74151, uint32_t(1)); }); })}; construct(global(NM(306), SITE(45850)), t74144, uint32_t(1)); })); Value{t74143}; }); ({ const Value t74153[] = {Value(function(w4647, "", 2, {}, 2))}; invoke(t74152, NM(78), SITE(45851), t74153, uint32_t(1)); }); }); ({ const Value t74155[] = {Value(function(w4648, "", 3, {q2_39830}, 2))}; invoke(t74154, NM(70), SITE(45852), t74155, uint32_t(1)); }); }); Value lv_39838 = ({ const Value t74156 = ys_39836; ({ const Value t74157[] = {Value(function(w4650, "", 1, {p_39829, q2_39830}, 2))}; invoke(t74156, NM(16), SITE(45853), t74157, uint32_t(1)); }); });
Value c2_39839 = ({ const Value t74161 = get(q2_39830, NM(186), SITE(45854)); truthy(t74161) ? t74161 : ({ const Value t74158 = tone3_39692; ({ const Value t74159[] = {Value((xs_39832 - (0.1 * num(get(q2_39830, NM(4), SITE(45855)))))), ({ Value t74160 = get(q2_39830, NM(368), SITE(45856)); add(t74160, Value((0.4 * num(get(q2_39830, NM(140), SITE(45857)))))); })}; invoke(t74158, NM(1132), SITE(45858), t74159, uint32_t(2)); }); }); });

{ double k_39863 = 0.0;
for (; ({ double t74163 = (k_39863 + 1.0); less(Value(t74163), lengthOf(lv_39838, SITE(45859)), 0); }); (k_39863 = (k_39863 + 1.0))) {
{
const Value t74164 = listOf(element(lv_39838, k_39863)); Value ya_39864 = element(t74164, 0.0); Value a2_39865 = element(t74164, 1.0); const Value t74165 = listOf(element(lv_39838, (k_39863 + 1.0))); Value yb_39866 = element(t74165, 0.0); Value b_39867 = element(t74165, 1.0); double sl_39868 = ({ double t74166 = (num(a2_39865) - num(b_39867)); (t74166 / Jmax(0.05, (num(yb_39866) - num(ya_39864)))); });
{ double e_39869 = 0.0;
for (; (e_39869 < N8_39834); (e_39869 = (e_39869 + 1.0))) {
{
double t0_39870 = ((e_39869 / N8_39834) * 6.2832); double t1_39871 = (((e_39869 + 1.0) / N8_39834) * 6.2832); Value l_39873 = listed({listed({Value(t0_39870), a2_39865, ya_39864}), listed({Value(t1_39871), a2_39865, ya_39864}), listed({Value(t1_39871), b_39867, yb_39866}), listed({Value(t0_39870), a2_39865, ya_39864}), listed({Value(t1_39871), b_39867, yb_39866}), listed({Value(t0_39870), b_39867, yb_39866})});
for (Walk t74168(l_39873); t74168.next();) { const Value t74169 = listOf(t74168.now()); Value t_39875 = element(t74169, 0.0); Value w2_39876 = element(t74169, 1.0); Value y2_39877 = element(t74169, 2.0);
{
Value q3_39878 = f4651(t_39875, Jmin(num(get(card5_39690, NM(369), SITE(45860))), num(y2_39877)), w2_39876, U2_39701, xs_39832, tube8_39831, card5_39690, W9_39699, T6_39700);
(void)({ const Value t74170 = V5_39693; ({ const Value t74171[] = {({ Arr* t74172 = array(1); spread(t74172, f4652(t_39875, w2_39876, y2_39877, xs_39832, z_39833)); const Value t74172r = call(at19_39717->v, undefined, t74172->a, uint32_t(t74172->n)); keep(t74172); t74172r; }), q3_39878, c2_39839, Value(((less(element(q3_39878, 0.0), Value(0.0), 0) || less(element(q3_39878, 0.0), Value(1.0), 1)) ? G.PLAIN6_4527 : G.SKIN7_4524)), f4653(t_39875, sl_39868, ex_39718, eb_39719)}; invoke(t74170, NM(716), SITE(45861), t74171, uint32_t(5)); }); });
}
}
}
} }
}
} }
const Value t74173 = listOf(element(lv_39838, (num(lengthOf(lv_39838, SITE(45862))) - 1.0))); Value y_39842 = element(t74173, 0.0); Value w_39843 = element(t74173, 1.0);
if (less(w_39843, Value(0.25), 1)) {
{ double e_39879 = 0.0;
for (; (e_39879 < N8_39834); (e_39879 = (e_39879 + 1.0))) {
(void)({ Value t74177 = listed({listed({Value(xs_39832), y_39842, z_39833}), f4652(Value(((e_39879 / N8_39834) * 6.2832)), w_39843, y_39842, xs_39832, z_39833), f4652(Value((((e_39879 + 1.0) / N8_39834) * 6.2832)), w_39843, y_39842, xs_39832, z_39833)}); double t74178 = G.PLAIN6_4527; Value t74179 = ({ const Value t74176 = get(tone3_39692, NM(561), SITE(45863)); truthy(t74176) ? t74176 : ({ const Value t74175[] = {c2_39839, Value(0.85)}; call(G.dark4_4530, undefined, t74175, uint32_t(2)); }); }); f4657(t74177, t74178, t74179, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V5_39693, at19_39717); });
} }
}
return undefined;
}
// land2 138512
Value f4757(Value x_40481, Value b_40482, Value walk6_40466, Value sc_40459, Value off3_40463, Value mid6_40462, double sg_40464, Value cols3_40468, Value out10_40461) { 
Value p_40483 = f4755(x_40481, cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461);
return (((less(b_40482, Value(0.1), 0) && less(x_40481, element(walk6_40466, 0.0), 1)) && less(x_40481, element(walk6_40466, 1.0), 0)) ? ({ Value t74972 = get(p_40483, NM(542), SITE(46524)); add(t74972, element(walk6_40466, 2.0)); }) : ({ const Value t74973 = sc_40459; ({ const Value t74974[] = {p_40483, Value(1.0), add(off3_40463, b_40482), Value((num(mid6_40462) - (sg_40464 * num(x_40481))))}; invoke(t74973, NM(1268), SITE(46525), t74974, uint32_t(4)); }); }));
}
// at 138537
Value w4760(const Call& c) { (void)c;   const Value at19_40470 = c.fn->held_()[0]; const double y02_40498 = num(c.fn->held_()[1]); const Value off3_40463 = c.fn->held_()[2]; const Value cols3_40468 = c.fn->held_()[3]; const Value sc_40459 = c.fn->held_()[4]; const Value mid6_40462 = c.fn->held_()[5]; const double sg_40464 = num(c.fn->held_()[6]); const Value out10_40461 = c.fn->held_()[7];  Value x_40499 = c[0]; Value y_40500 = c[1]; Value b_40501 = c[2]; 
Value q2_40502 = f4756(x_40499, b_40501, off3_40463, cols3_40468, sc_40459, mid6_40462, sg_40464, out10_40461);
return listed({element(q2_40502, 0.0), add(Value(y02_40498), y_40500), element(q2_40502, 1.0)});
}
// turn4 139274
Value f4795(Value K2_40746, Value i0_40747, Value X_40748, Value d_40749, double a2_40750) { 
double u_40751 = std::cos(a2_40750); double v_40752 = std::sin(a2_40750);
{ Value i_40753 = i0_40747;
for (; ({ Value t75505 = i_40753; less(t75505, lengthOf(get(K2_40746, NM(116), SITE(46955)), SITE(46956)), 0); }); (i_40753 = Value((num(i_40753) + 1.0)))) {
{
Value f3_40754 = ({ Value t75506 = get(K2_40746, NM(116), SITE(46957)); element(t75506, i_40753); });
(void)({ const Value t75509 = ({ const Value t75507 = get(f3_40754, NM(124), SITE(46958)); ({ const Value t75508[] = {Value(function(w4796, "", 1, {X_40748, Value(u_40751), d_40749, Value(v_40752)}, 2))}; invoke(t75507, NM(16), SITE(46959), t75508, uint32_t(1)); }); }); set(f3_40754, NM(124), t75509, SITE(46960)); t75509; });
(void)({ const double t75513 = ({ Value t75510 = element(element(get(f3_40754, NM(124), SITE(46961)), 0.0), 2.0); Value t75511 = element(element(get(f3_40754, NM(124), SITE(46962)), 1.0), 2.0); Value t75512 = element(element(get(f3_40754, NM(124), SITE(46963)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t75510), num(t75511)), num(t75512)), num(element(element(get(f3_40754, NM(124), SITE(46964)), 3.0), 2.0))); }); set(f3_40754, NM(550), Value(t75513), SITE(46965)); t75513; });
}
} }
return undefined;
}
// function 139379
Value w4807(const Call& c) { (void)c;     Value a2_40820 = c[0]; Value b_40821 = c[1]; 
return Value(({ Value t75695 = get(b_40821, NM(550), SITE(47103)); (num(t75695) - num(get(a2_40820, NM(550), SITE(47104)))); }));
}
// uR 144575
Value f5114(Value x_42712, Value y_42713, Value r4_42714, double tw_42512, double kE_42514, double S44_42502, double sideY_42511, double th2_42513, double TT_42504) { 
return listed({Value((((tw_42512 / 2.0) + (num(x_42712) * kE_42514)) / S44_42502)), Value((({ double t79303 = (((sideY_42511 + (num(r4_42714) * th2_42513)) + th2_42513) - 2.0); (t79303 - (num(y_42713) * kE_42514)); }) / TT_42504))});
}
// edge8 144780
Value f5170(Value z_42966, Value n3_42766, Value us_42954, Value kind3_42778, Value Hd_42529, double zH_42531, Value own9_42503, Value bay4_42755, Value skin4_42777, Value O2_42749, Value len3_42508, Box* topH_42545, Value base11_42753, Value E2_42493, Box* hem_42759, Value roof6_42754) { 
double i_42967 = 0.0;
while ((({ double t79604 = i_42967; (t79604 < (num(n3_42766) - 2.0)); }) && less(element(us_42954, (i_42967 + 1.0)), z_42966, 0))) {
(i_42967 = (i_42967 + 1.0));
}
return (truthy(({ const Value t79611 = ({ const Value t79608 = ({ const bool t79605 = less(z_42966, element(us_42954, 0.0), 0); t79605 ? Value(t79605) : element(kind3_42778, i_42967); }); truthy(t79608) ? t79608 : ({ const Value t79607 = ({ const Value t79606 = Hd_42529; !truthy(t79606) ? t79606 : Value(less(z_42966, Value(zH_42531), 1)); }); !truthy(t79607) ? t79607 : Value(!truthy(own9_42503)); }); }); truthy(t79611) ? t79611 : ({ const Value t79610 = ({ const Value t79609 = bay4_42755; !truthy(t79609) ? t79609 : Value(less(z_42966, Value((num(element(bay4_42755, 0.0)) - 2.0)), 1)); }); !truthy(t79610) ? t79610 : Value(less(z_42966, element(bay4_42755, 1.0), 0)); }); })) ? null : Value(f5168(z_42966, skin4_42777, O2_42749, len3_42508, topH_42545, base11_42753, E2_42493, hem_42759, roof6_42754, bay4_42755)));
}
Value w5170(const Call& c) { (void)c; const Value n3_42766 = c.fn->held_()[0]; const Value us_42954 = c.fn->held_()[1]; const Value kind3_42778 = c.fn->held_()[2]; const Value Hd_42529 = c.fn->held_()[3]; const double zH_42531 = num(c.fn->held_()[4]); const Value own9_42503 = c.fn->held_()[5]; const Value bay4_42755 = c.fn->held_()[6]; const Value skin4_42777 = c.fn->held_()[7]; const Value O2_42749 = c.fn->held_()[8]; const Value len3_42508 = c.fn->held_()[9]; Box* topH_42545 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base11_42753 = c.fn->held_()[11]; const Value E2_42493 = c.fn->held_()[12]; Box* hem_42759 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof6_42754 = c.fn->held_()[14]; return Value(f5170(c[0], n3_42766, us_42954, kind3_42778, Hd_42529, zH_42531, own9_42503, bay4_42755, skin4_42777, O2_42749, len3_42508, topH_42545, base11_42753, E2_42493, hem_42759, roof6_42754)); }
// function 144803
Value w5177(const Call& c) { (void)c;   const Value O2_42749 = c.fn->held_()[0]; Box* hem_42759 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_42986 = c[0]; 
return (less(z_42986, Value(1.0), 0) ? element(({ const Value t79633 = O2_42749; ({ const Value t79634[] = {Value(1.0)}; invoke(t79633, NM(81), SITE(49405), t79634, uint32_t(1)); }); }), 1.0) : (less(z_42986, add(element(hem_42759->v, 0.0), Value(26.0)), 0) ? element(({ const Value t79635 = O2_42749; ({ const Value t79636[] = {z_42986}; invoke(t79635, NM(81), SITE(49406), t79636, uint32_t(1)); }); }), 1.0) : null));
}
// show2 148578
Value f5338(Value x_44068, Value glasses2_44069, Value R6_44070, Value B14_44071, double turn8_44072) { Globals& G = *now_; if (missing(turn8_44072)) turn8_44072 = 1.0; 
if ((!truthy(R6_44070) || !truthy(B14_44071))) {
return undefined;
}
double hand7_44073 = (num(get(R6_44070, NM(1516), SITE(50224))) * turn8_44072); Value road7_44074 = (truthy(get(B14_44071, NM(664), SITE(50228))) ? ({ const Value t80883 = ({ Value t80881; t80881 = ({ const Value t80882 = get(R6_44070, NM(1988), SITE(50225)); if (t80882.none()) goto L80880; get(t80882, NM(695), SITE(50226)); }); L80880: t80881; }); truthy(t80883) ? t80883 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B14_44071, NM(695), SITE(50227))); Value white2_44075 = ({ const Value t80884 = get(R6_44070, NM(193), SITE(50229)); !truthy(t80884) ? t80884 : (truthy(get(B14_44071, NM(664), SITE(50231))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R6_44070, NM(193), SITE(50230))); }); Value run9_44076 = ({ const Value t80885[] = {get(R6_44070, NM(296), SITE(50232)), Value(22.0), Value(60.0)}; call(G.ease_267, undefined, t80885, uint32_t(3)); });
for (Walk t80886(glasses2_44069); t80886.next();) { Value G23_44077 = t80886.now();
{
double F6_44078 = ({ Value t80887 = get(G23_44077, NM(4), SITE(50233)); (num(t80887) * (truthy(get(G23_44077, NM(1905), SITE(50234))) ? 1.05 : 1.25)); }); double h4_44079 = (truthy(get(G23_44077, NM(1905), SITE(50235))) ? 1.2 : 1.05); double off3_44080 = ({ double t80888 = (num(get(G23_44077, NM(271), SITE(50236))) * turn8_44072); (t80888 * (truthy(get(G23_44077, NM(1905), SITE(50237))) ? 0.42 : 0.98)); }); Value X_44081 = Value(function(w5339, "X", 2, {G23_44077, Value(F6_44078), Value(hand7_44073), R6_44070, Value(off3_44080)}, 2)); Value Y_44082 = Value(function(w5340, "Y", 1, {G23_44077, Value(F6_44078), R6_44070, Value(h4_44079)}, 2));
(void)({ const Value t80889 = x_44068; invoke(t80889, NM(35), SITE(50238), nullptr, uint32_t(0)); });
(void)({ const Value t80890 = x_44068; ({ const Value t80891[] = {({ const Value t80893 = G23_44077; Value t80892 = get(t80893, NM(314), SITE(50239)); if (!truthy(t80892)) { t80892 = ({ const Value t80894[] = {G23_44077}; call(G.glassOf_4936, undefined, t80894, uint32_t(1)); }); set(t80893, NM(314), t80892, SITE(50240)); } t80892; })}; invoke(t80890, NM(121), SITE(50241), t80891, uint32_t(1)); }); });
if (truthy(get(G23_44077, NM(360), SITE(50242)))) {
(void)({ const Value t80895 = x_44068; ({ const Value t80896[] = {({ const Value t80898 = G23_44077; Value t80897 = get(t80898, NM(1160), SITE(50243)); if (!truthy(t80897)) { t80897 = ({ const Value t80899[] = {add(TX(2768), get(G23_44077, NM(360), SITE(50245)))}; construct(global(NM(274), SITE(50246)), t80899, uint32_t(1)); }); set(t80898, NM(1160), t80897, SITE(50244)); } t80897; }), TX(194)}; invoke(t80895, NM(121), SITE(50247), t80896, uint32_t(2)); }); });
}
if (!truthy(get(B14_44071, NM(664), SITE(50248)))) {
{
(void)({ const Value t80901 = ({ const Value t80900[] = {get(B14_44071, NM(104), SITE(50249))}; call(G.css6_4937, undefined, t80900, uint32_t(1)); }); set(x_44068, NM(27), t80901, SITE(50250)); t80901; });
(void)({ const Value t80902 = x_44068; invoke(t80902, NM(119), SITE(50251), nullptr, uint32_t(0)); });
{ double i_44088 = 0.0;
for (; ({ double t80904 = i_44088; less(Value(t80904), lengthOf(G.AT3_4917, SITE(50252)), 0); }); (i_44088 = (i_44088 + 1.0))) {
(void)({ const Value t80905 = x_44068; const Value t80906 = element(t80905, (truthy(i_44088) ? TX(257) : TX(258))); ({ const Value t80907[] = {({ Value t80909 = add(element(get(R6_44070, NM(474), SITE(50253)), 0.0), Value(40.0)); f5339(t80909, ({ Value t80908 = G.AT3_4917; element(t80908, i_44088); }), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080); }), f5340(({ Value t80910 = G.AT3_4917; element(t80910, i_44088); }), G23_44077, F6_44078, R6_44070, h4_44079)}; call(t80906, t80905, t80907, uint32_t(2)); }); });
} }
{ Value i_44089 = lengthOf(G.AT3_4917, SITE(50254));
for (; truthy(({ const double t80912 = num(i_44089); i_44089 = Value((t80912 - 1.0)); t80912; })); ) {
(void)({ const Value t80913 = x_44068; ({ const Value t80914[] = {({ double t80916 = (num(element(get(R6_44070, NM(474), SITE(50255)), 1.0)) - 40.0); f5339(Value(t80916), ({ Value t80915 = G.AT3_4917; element(t80915, i_44089); }), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080); }), f5340(({ Value t80917 = G.AT3_4917; element(t80917, i_44089); }), G23_44077, F6_44078, R6_44070, h4_44079)}; invoke(t80913, NM(276), SITE(50256), t80914, uint32_t(2)); }); });
} }
(void)({ const Value t80918 = x_44068; invoke(t80918, NM(277), SITE(50257), nullptr, uint32_t(0)); });
(void)({ const Value t80919 = x_44068; invoke(t80919, NM(204), SITE(50258), nullptr, uint32_t(0)); });
(void)({ const Value t80920[] = {x_44068, R6_44070, X_44081, Y_44082, Value(F6_44078)}; call(G.sides2_4939, undefined, t80920, uint32_t(5)); });
}
}
if (truthy(({ const Value t80921 = get(B14_44071, NM(664), SITE(50259)); !truthy(t80921) ? t80921 : get(R6_44070, NM(1988), SITE(50260)); }))) {
(void)f5328(x_44068, R6_44070, X_44081, Y_44082, F6_44078, G23_44077);
}
(void)({ const Value t80925 = ({ const Value t80922[] = {({ const Value t80923 = road7_44074; ({ const Value t80924[] = {Value(function(w5341, "", 1, {}, 2))}; invoke(t80923, NM(16), SITE(50261), t80924, uint32_t(1)); }); })}; call(G.css6_4937, undefined, t80922, uint32_t(1)); }); set(x_44068, NM(27), t80925, SITE(50262)); t80925; });
(void)({ const Value t80926 = x_44068; invoke(t80926, NM(119), SITE(50263), nullptr, uint32_t(0)); });
{ double i_44091 = 0.0;
for (; ({ double t80928 = i_44091; less(Value(t80928), lengthOf(G.AT3_4917, SITE(50264)), 0); }); (i_44091 = (i_44091 + 1.0))) {
(void)({ const Value t80929 = x_44068; const Value t80930 = element(t80929, (truthy(i_44091) ? TX(257) : TX(258))); ({ const Value t80931[] = {({ Value t80933 = element(get(R6_44070, NM(474), SITE(50265)), 0.0); f5339(t80933, ({ Value t80932 = G.AT3_4917; element(t80932, i_44091); }), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080); }), f5340(({ Value t80934 = G.AT3_4917; element(t80934, i_44091); }), G23_44077, F6_44078, R6_44070, h4_44079)}; call(t80930, t80929, t80931, uint32_t(2)); }); });
} }
{ Value i_44092 = lengthOf(G.AT3_4917, SITE(50266));
for (; truthy(({ const double t80936 = num(i_44092); i_44092 = Value((t80936 - 1.0)); t80936; })); ) {
(void)({ const Value t80937 = x_44068; ({ const Value t80938[] = {({ Value t80940 = element(get(R6_44070, NM(474), SITE(50267)), 1.0); f5339(t80940, ({ Value t80939 = G.AT3_4917; element(t80939, i_44092); }), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080); }), f5340(({ Value t80941 = G.AT3_4917; element(t80941, i_44092); }), G23_44077, F6_44078, R6_44070, h4_44079)}; invoke(t80937, NM(276), SITE(50268), t80938, uint32_t(2)); }); });
} }
(void)({ const Value t80942 = x_44068; invoke(t80942, NM(277), SITE(50269), nullptr, uint32_t(0)); });
(void)({ const Value t80943 = x_44068; invoke(t80943, NM(204), SITE(50270), nullptr, uint32_t(0)); });
{ double k_44093 = 0.0;
for (; truthy(({ const bool t80945 = (k_44093 < 3.0); !t80945 ? Value(t80945) : lengthOf(get(R6_44070, NM(1219), SITE(50271)), SITE(50272)); })); (k_44093 = (k_44093 + 1.0))) {
{
bool any2_44094 = false;
(void)({ const Value t80946 = x_44068; invoke(t80946, NM(119), SITE(50273), nullptr, uint32_t(0)); });
for (Walk t80947(get(R6_44070, NM(1219), SITE(50274))); t80947.next();) { const Value t80948 = listOf(t80947.now()); Value a2_44095 = element(t80948, 0.0); Value l_44096 = element(t80948, 1.0); Value b_44097 = element(t80948, 2.0); Value r4_44098 = element(t80948, 3.0); Value h5_44099 = element(t80948, 4.0); Value d_44100 = element(t80948, 5.0);
{
if (({ double t80949 = (less(d_44100, Value(0.62), 1) ? 2.0 : (less(d_44100, Value(0.3), 1) ? 1.0 : 0.0)); !(t80949 == k_44093); })) {
continue;
}
double p_44101 = Jmax(2.2, num(a2_44095)); double q2_44102 = Jmax(2.2, num(b_44097));
if ((std::fabs((p_44101 - q2_44102)) < 0.05)) {
continue;
}
Value lp_44104 = f5342(p_44101, l_44096, r4_44098, a2_44095, b_44097); Value lq_44105 = f5342(q2_44102, l_44096, r4_44098, a2_44095, b_44097); double hp_44106 = Jmax(num(h5_44099), (p_44101 * 0.012)); double hq_44107 = Jmax(num(h5_44099), (q2_44102 * 0.012));
(void)({ const Value t80950 = x_44068; ({ const Value t80951[] = {f5339(Value((num(lp_44104) - hp_44106)), Value(p_44101), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), f5340(Value(p_44101), G23_44077, F6_44078, R6_44070, h4_44079)}; invoke(t80950, NM(326), SITE(50275), t80951, uint32_t(2)); }); });
(void)({ const Value t80952 = x_44068; ({ const Value t80953[] = {f5339(add(lp_44104, Value(hp_44106)), Value(p_44101), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), f5340(Value(p_44101), G23_44077, F6_44078, R6_44070, h4_44079)}; invoke(t80952, NM(276), SITE(50276), t80953, uint32_t(2)); }); });
(void)({ const Value t80954 = x_44068; ({ const Value t80955[] = {f5339(add(lq_44105, Value(hq_44107)), Value(q2_44102), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), f5340(Value(q2_44102), G23_44077, F6_44078, R6_44070, h4_44079)}; invoke(t80954, NM(276), SITE(50277), t80955, uint32_t(2)); }); });
(void)({ const Value t80956 = x_44068; ({ const Value t80957[] = {f5339(Value((num(lq_44105) - hq_44107)), Value(q2_44102), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080), f5340(Value(q2_44102), G23_44077, F6_44078, R6_44070, h4_44079)}; invoke(t80956, NM(276), SITE(50278), t80957, uint32_t(2)); }); });
(void)({ const Value t80958 = x_44068; invoke(t80958, NM(277), SITE(50279), nullptr, uint32_t(0)); });
(void)(any2_44094 = true);
}
}
if (any2_44094) {
{
(void)({ const Value t80961 = ({ const Value t80959[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t80960 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t80960, k_44093); })}; call(G.css6_4937, undefined, t80959, uint32_t(2)); }); set(x_44068, NM(27), t80961, SITE(50280)); t80961; });
(void)({ const Value t80962 = x_44068; invoke(t80962, NM(204), SITE(50281), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_44075)) {
{

const Value t80963 = listOf(get(R6_44070, NM(1165), SITE(50282))); Value on14_44110 = element(t80963, 0.0); Value gap3_44111 = element(t80963, 1.0); Value all6_44112 = add(on14_44110, gap3_44111); double ph_44113 = Jmod(num(add(Value(Jmod(num(get(R6_44070, NM(103), SITE(50283))), num(all6_44112))), all6_44112)), num(all6_44112));
(void)({ const Value t80965 = ({ const Value t80964[] = {white2_44075, Value(0.82)}; call(G.css6_4937, undefined, t80964, uint32_t(2)); }); set(x_44068, NM(27), t80965, SITE(50284)); t80965; });
(void)({ const Value t80966 = x_44068; invoke(t80966, NM(119), SITE(50285), nullptr, uint32_t(0)); });
{ double i_44124 = 0.0;
for (; ({ double t80968 = i_44124; less(Value(t80968), lengthOf(get(R6_44070, NM(1055), SITE(50286)), SITE(50287)), 0); }); (void)(i_44124 = (i_44124 + 3.0))) {
if (!truthy(({ Value t80969 = get(R6_44070, NM(1055), SITE(50288)); element(t80969, (i_44124 + 2.0)); }))) {
(void)({ Value t80972 = ({ Value t80970 = get(R6_44070, NM(1055), SITE(50289)); element(t80970, i_44124); }); f5343(t80972, ({ Value t80971 = get(R6_44070, NM(1055), SITE(50290)); element(t80971, (i_44124 + 1.0)); }), 2.2, Value(60.0), Y_44082, x_44068, X_44081, G23_44077, F6_44078, R6_44070, h4_44079, hand7_44073, off3_44080); });
}
} }
if (less(run9_44076, Value(0.98), 0)) {
{
{ double i_44125 = 0.0;
for (; ({ double t80974 = i_44125; less(Value(t80974), lengthOf(get(R6_44070, NM(1055), SITE(50291)), SITE(50292)), 0); }); (void)(i_44125 = (i_44125 + 3.0))) {
if (truthy(({ Value t80975 = get(R6_44070, NM(1055), SITE(50293)); element(t80975, (i_44125 + 2.0)); }))) {
{
{ Value d_44126 = Value((ph_44113 - num(on14_44110)));
for (; less(d_44126, Value(48.0), 0); (void)(d_44126 = add(d_44126, all6_44112))) {
if (less(add(d_44126, on14_44110), Value(2.3), 1)) {
(void)({ Value t80979 = ({ Value t80977 = get(R6_44070, NM(1055), SITE(50294)); element(t80977, i_44125); }); double t80980 = (num(({ Value t80978 = get(R6_44070, NM(1055), SITE(50295)); element(t80978, (i_44125 + 1.0)); })) * 1.1); double t80981 = Jmax(2.2, num(d_44126)); f5343(t80979, Value(t80980), t80981, add(d_44126, on14_44110), Y_44082, x_44068, X_44081, G23_44077, F6_44078, R6_44070, h4_44079, hand7_44073, off3_44080); });
}
} }
}
}
} }
}
}
(void)({ const Value t80982 = x_44068; invoke(t80982, NM(204), SITE(50296), nullptr, uint32_t(0)); });
if (less(run9_44076, Value(0.02), 1)) {
{
(void)({ const Value t80984 = ({ const Value t80983[] = {white2_44075, Value((0.4 * num(run9_44076)))}; call(G.css6_4937, undefined, t80983, uint32_t(2)); }); set(x_44068, NM(27), t80984, SITE(50297)); t80984; });
(void)({ const Value t80985 = x_44068; invoke(t80985, NM(119), SITE(50298), nullptr, uint32_t(0)); });
{ double i_44127 = 0.0;
for (; ({ double t80987 = i_44127; less(Value(t80987), lengthOf(get(R6_44070, NM(1055), SITE(50299)), SITE(50300)), 0); }); (void)(i_44127 = (i_44127 + 3.0))) {
if (truthy(({ Value t80988 = get(R6_44070, NM(1055), SITE(50301)); element(t80988, (i_44127 + 2.0)); }))) {
(void)({ Value t80991 = ({ Value t80989 = get(R6_44070, NM(1055), SITE(50302)); element(t80989, i_44127); }); f5343(t80991, ({ Value t80990 = get(R6_44070, NM(1055), SITE(50303)); element(t80990, (i_44127 + 1.0)); }), 2.2, Value(60.0), Y_44082, x_44068, X_44081, G23_44077, F6_44078, R6_44070, h4_44079, hand7_44073, off3_44080); });
}
} }
(void)({ const Value t80992 = x_44068; invoke(t80992, NM(204), SITE(50304), nullptr, uint32_t(0)); });
}
}
}
}
Box* at19_44083 = box(Value(0.0));

for (Walk t80993(get(R6_44070, NM(1512), SITE(50305))); t80993.next();) { Value o_44133 = t80993.now();
{
(void)f5344(get(o_44133, NM(550), SITE(50306)), at19_44083, R6_44070, F6_44078, X_44081, G23_44077, x_44068, Y_44082, hand7_44073, off3_44080, h4_44079);
Value cx_44134 = ({ Value t80994 = get(o_44133, NM(7), SITE(50307)); f5339(t80994, get(o_44133, NM(550), SITE(50308)), G23_44077, F6_44078, hand7_44073, R6_44070, off3_44080); }); Value y_44135 = f5340(get(o_44133, NM(550), SITE(50309)), G23_44077, F6_44078, R6_44070, h4_44079); double k_44136 = (F6_44078 / num(get(o_44133, NM(550), SITE(50310)))); double W9_44137 = (num(get(o_44133, NM(4), SITE(50311))) * k_44136); double H7_44138 = (num(get(o_44133, NM(140), SITE(50312))) * k_44136);
if ((({ Value t80996 = add(cx_44134, Value(W9_44137)); less(t80996, Value(({ Value t80995 = get(G23_44077, NM(7), SITE(50313)); (num(t80995) - (num(get(G23_44077, NM(4), SITE(50314))) * 1.4)); })), 0); }) || ({ double t80998 = (num(cx_44134) - W9_44137); less(Value(t80998), ({ Value t80997 = get(G23_44077, NM(7), SITE(50315)); add(t80997, Value((num(get(G23_44077, NM(4), SITE(50316))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_44133, NM(999), SITE(50317)))) {
{
(void)({ const Value t81000 = ({ const Value t80999[] = {get(R6_44070, NM(176), SITE(50318))}; call(G.css6_4937, undefined, t80999, uint32_t(1)); }); set(x_44068, NM(27), t81000, SITE(50319)); t81000; });
(void)({ const Value t81001 = x_44068; ({ const Value t81002[] = {Value((num(cx_44134) - (W9_44137 * 0.3))), y_44135, Value((W9_44137 * 0.6)), Value((H7_44138 * 0.45))}; invoke(t81001, NM(46), SITE(50320), t81002, uint32_t(4)); }); });
(void)({ const Value t81004 = ({ const Value t81003[] = {get(o_44133, NM(186), SITE(50321))}; call(G.css6_4937, undefined, t81003, uint32_t(1)); }); set(x_44068, NM(27), t81004, SITE(50322)); t81004; });
(void)({ const Value t81005 = x_44068; ({ const Value t81006[] = {Value((num(cx_44134) - W9_44137)), add(y_44135, Value((H7_44138 * 0.32))), Value((2.0 * W9_44137)), Value((H7_44138 * 0.5))}; invoke(t81005, NM(46), SITE(50323), t81006, uint32_t(4)); }); });
(void)({ const Value t81008 = ({ const Value t81007[] = {get(R6_44070, NM(176), SITE(50324))}; call(G.css6_4937, undefined, t81007, uint32_t(1)); }); set(x_44068, NM(27), t81008, SITE(50325)); t81008; });
(void)({ const Value t81009 = x_44068; invoke(t81009, NM(119), SITE(50326), nullptr, uint32_t(0)); });
(void)({ const Value t81010 = x_44068; ({ const Value t81011[] = {cx_44134, add(y_44135, Value((H7_44138 * 0.9))), Value((H7_44138 * 0.1)), Value(0.0), Value(7.0)}; invoke(t81010, NM(275), SITE(50327), t81011, uint32_t(5)); }); });
(void)({ const Value t81012 = x_44068; invoke(t81012, NM(204), SITE(50328), nullptr, uint32_t(0)); });
}
} else {
{
bool big4_44143 = less(get(o_44133, NM(140), SITE(50329)), Value(2.0), 1);
(void)({ const Value t81014 = ({ const Value t81013[] = {get(R6_44070, NM(176), SITE(50330))}; call(G.css6_4937, undefined, t81013, uint32_t(1)); }); set(x_44068, NM(27), t81014, SITE(50331)); t81014; });
(void)({ const Value t81015 = x_44068; ({ const Value t81016[] = {Value((num(cx_44134) - (W9_44137 * 0.92))), y_44135, Value((W9_44137 * 1.84)), Value((H7_44138 * 0.2))}; invoke(t81015, NM(46), SITE(50332), t81016, uint32_t(4)); }); });
(void)({ const Value t81018 = ({ const Value t81017[] = {get(o_44133, NM(186), SITE(50333))}; call(G.css6_4937, undefined, t81017, uint32_t(1)); }); set(x_44068, NM(27), t81018, SITE(50334)); t81018; });
double s2_44144 = (big4_44143 ? 0.98 : 0.76); double r5_44145 = (big4_44143 ? 0.5 : 0.56);
(void)({ const Value t81019 = x_44068; invoke(t81019, NM(119), SITE(50335), nullptr, uint32_t(0)); });
(void)({ const Value t81020 = x_44068; ({ const Value t81021[] = {Value((num(cx_44134) - W9_44137)), add(y_44135, Value((H7_44138 * 0.13)))}; invoke(t81020, NM(326), SITE(50336), t81021, uint32_t(2)); }); });
(void)({ const Value t81022 = x_44068; ({ const Value t81023[] = {Value((num(cx_44134) - W9_44137)), add(y_44135, Value((H7_44138 * r5_44145)))}; invoke(t81022, NM(276), SITE(50337), t81023, uint32_t(2)); }); });
(void)({ const Value t81024 = x_44068; ({ const Value t81025[] = {Value((num(cx_44134) - (W9_44137 * s2_44144))), add(y_44135, Value((H7_44138 * 0.96)))}; invoke(t81024, NM(276), SITE(50338), t81025, uint32_t(2)); }); });
(void)({ const Value t81026 = x_44068; ({ const Value t81027[] = {Value((num(cx_44134) - ((W9_44137 * s2_44144) * 0.9))), add(y_44135, Value(H7_44138))}; invoke(t81026, NM(276), SITE(50339), t81027, uint32_t(2)); }); });
(void)({ const Value t81028 = x_44068; ({ const Value t81029[] = {add(cx_44134, Value(((W9_44137 * s2_44144) * 0.9))), add(y_44135, Value(H7_44138))}; invoke(t81028, NM(276), SITE(50340), t81029, uint32_t(2)); }); });
(void)({ const Value t81030 = x_44068; ({ const Value t81031[] = {add(cx_44134, Value((W9_44137 * s2_44144))), add(y_44135, Value((H7_44138 * 0.96)))}; invoke(t81030, NM(276), SITE(50341), t81031, uint32_t(2)); }); });
(void)({ const Value t81032 = x_44068; ({ const Value t81033[] = {add(cx_44134, Value(W9_44137)), add(y_44135, Value((H7_44138 * r5_44145)))}; invoke(t81032, NM(276), SITE(50342), t81033, uint32_t(2)); }); });
(void)({ const Value t81034 = x_44068; ({ const Value t81035[] = {add(cx_44134, Value(W9_44137)), add(y_44135, Value((H7_44138 * 0.13)))}; invoke(t81034, NM(276), SITE(50343), t81035, uint32_t(2)); }); });
(void)({ const Value t81036 = x_44068; invoke(t81036, NM(277), SITE(50344), nullptr, uint32_t(0)); });
(void)({ const Value t81037 = x_44068; invoke(t81037, NM(204), SITE(50345), nullptr, uint32_t(0)); });
(void)({ const Value t81039 = ({ const Value t81038[] = {get(R6_44070, NM(228), SITE(50346))}; call(G.css6_4937, undefined, t81038, uint32_t(1)); }); set(x_44068, NM(27), t81039, SITE(50347)); t81039; });
double t_44146 = (big4_44143 ? 0.86 : 0.93); double e_44147 = (truthy(({ const bool t81040 = big4_44143; !t81040 ? Value(t81040) : get(o_44133, NM(428), SITE(50348)); })) ? 0.5 : r5_44145);
(void)({ const Value t81041 = x_44068; invoke(t81041, NM(119), SITE(50349), nullptr, uint32_t(0)); });
(void)({ const Value t81042 = x_44068; ({ const Value t81043[] = {Value((num(cx_44134) - (W9_44137 * 0.9))), add(y_44135, Value((H7_44138 * e_44147)))}; invoke(t81042, NM(326), SITE(50350), t81043, uint32_t(2)); }); });
(void)({ const Value t81044 = x_44068; ({ const Value t81045[] = {Value((num(cx_44134) - ((W9_44137 * s2_44144) * 0.88))), add(y_44135, Value((H7_44138 * t_44146)))}; invoke(t81044, NM(276), SITE(50351), t81045, uint32_t(2)); }); });
(void)({ const Value t81046 = x_44068; ({ const Value t81047[] = {add(cx_44134, Value(((W9_44137 * s2_44144) * 0.88))), add(y_44135, Value((H7_44138 * t_44146)))}; invoke(t81046, NM(276), SITE(50352), t81047, uint32_t(2)); }); });
(void)({ const Value t81048 = x_44068; ({ const Value t81049[] = {add(cx_44134, Value((W9_44137 * 0.9))), add(y_44135, Value((H7_44138 * e_44147)))}; invoke(t81048, NM(276), SITE(50353), t81049, uint32_t(2)); }); });
(void)({ const Value t81050 = x_44068; invoke(t81050, NM(277), SITE(50354), nullptr, uint32_t(0)); });
(void)({ const Value t81051 = x_44068; invoke(t81051, NM(204), SITE(50355), nullptr, uint32_t(0)); });
}
}
bool lit8_44139 = less(get(R6_44070, NM(65), SITE(50356)), Value(0.12), 1); double r4_44140 = Jmax(0.1, ((truthy(get(o_44133, NM(428), SITE(50357))) ? 0.12 : 0.1) * k_44136)); Value yl_44141 = add(y_44135, Value(((truthy(get(o_44133, NM(999), SITE(50359))) ? 0.62 : (less(get(o_44133, NM(140), SITE(50358)), Value(2.8), 1) ? 0.28 : 0.42)) * H7_44138))); Value spots_44142 = (truthy(get(o_44133, NM(999), SITE(50360))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t81052(spots_44142); t81052.next();) { Value u_44148 = t81052.now();
{
if ((truthy(get(o_44133, NM(428), SITE(50362))) ? lit8_44139 : (lit8_44139 || less(get(o_44133, NM(392), SITE(50361)), Value(0.1), 1)))) {
{
Value c2_44149 = (truthy(get(o_44133, NM(428), SITE(50363))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t81054 = ({ const Value t81053[] = {c2_44149, Value(0.22)}; call(G.css6_4937, undefined, t81053, uint32_t(2)); }); set(x_44068, NM(27), t81054, SITE(50364)); t81054; });
(void)({ const Value t81055 = x_44068; invoke(t81055, NM(119), SITE(50365), nullptr, uint32_t(0)); });
(void)({ const Value t81056 = x_44068; ({ const Value t81057[] = {add(cx_44134, Value((num(u_44148) * W9_44137))), yl_44141, Value((r4_44140 * (truthy(get(o_44133, NM(428), SITE(50366))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t81056, NM(275), SITE(50367), t81057, uint32_t(5)); }); });
(void)({ const Value t81058 = x_44068; invoke(t81058, NM(204), SITE(50368), nullptr, uint32_t(0)); });
(void)({ const Value t81060 = ({ const Value t81059[] = {c2_44149, Value(0.95)}; call(G.css6_4937, undefined, t81059, uint32_t(2)); }); set(x_44068, NM(27), t81060, SITE(50369)); t81060; });
}
} else {
(void)({ const Value t81063 = ({ const Value t81061[] = {(truthy(get(o_44133, NM(428), SITE(50371))) ? ({ const Value t81062 = get(R6_44070, NM(193), SITE(50370)); truthy(t81062) ? t81062 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4937, undefined, t81061, uint32_t(1)); }); set(x_44068, NM(27), t81063, SITE(50372)); t81063; });
}
(void)({ const Value t81064 = x_44068; invoke(t81064, NM(119), SITE(50373), nullptr, uint32_t(0)); });
(void)({ const Value t81065 = x_44068; ({ const Value t81066[] = {add(cx_44134, Value((num(u_44148) * W9_44137))), yl_44141, Value(r4_44140), Value(0.0), Value(7.0)}; invoke(t81065, NM(275), SITE(50374), t81066, uint32_t(5)); }); });
(void)({ const Value t81067 = x_44068; invoke(t81067, NM(204), SITE(50375), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_44133, NM(1987), SITE(50376)))) {
{
(void)({ const Value t81068 = TX(2769); set(x_44068, NM(27), t81068, SITE(50377)); t81068; });
(void)({ const Value t81069 = x_44068; invoke(t81069, NM(119), SITE(50378), nullptr, uint32_t(0)); });
(void)({ const Value t81070 = x_44068; ({ const Value t81071[] = {add(cx_44134, Value(({ double t81072 = ((((less(get(o_44133, NM(1987), SITE(50379)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_44073) * W9_44137) * 0.92); (t81072 * (truthy(get(o_44133, NM(428), SITE(50380))) ? 1.0 : (-1.0))); }))), yl_44141, Value((r4_44140 * 1.1)), Value(0.0), Value(7.0)}; invoke(t81070, NM(275), SITE(50381), t81071, uint32_t(5)); }); });
(void)({ const Value t81073 = x_44068; invoke(t81073, NM(204), SITE(50382), nullptr, uint32_t(0)); });
}
}
}
}
(void)f5344(Value(0.0), at19_44083, R6_44070, F6_44078, X_44081, G23_44077, x_44068, Y_44082, hand7_44073, off3_44080, h4_44079);
if (truthy(get(R6_44070, NM(754), SITE(50383)))) {
(void)f5336(x_44068, R6_44070, B14_44071, G23_44077);
}
(void)({ const Value t81074 = x_44068; invoke(t81074, NM(40), SITE(50384), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P15 154571
Value w5370(const Call& c) { (void)c;   const Value cx_44440 = c.fn->held_()[0]; const Value k_44439 = c.fn->held_()[1]; const Value cy_44441 = c.fn->held_()[2];  Value X_44455 = c[0]; Value Y_44456 = c[1]; 
return listed({add(cx_44440, Value((num(X_44455) * num(k_44439)))), Value((num(cy_44441) - (num(Y_44456) * num(k_44439))))});
}
// heights 165129
Value f5501(Value h4_45326, Value world_45327) { 
Value c2_45328 = get(h4_45326, NM(1831), SITE(52014));
if ((equal(({ Value t83419; t83419 = ({ const Value t83420 = get(h4_45326, NM(1465), SITE(52015)); if (t83420.none()) goto L83418; get(t83420, NM(186), SITE(52016)); }); L83418: t83419; }), c2_45328) && equal(get(get(h4_45326, NM(1465), SITE(52017)), NM(4), SITE(52018)), world_45327))) {
return get(get(h4_45326, NM(1465), SITE(52019)), NM(117), SITE(52020));
}
double n3_45329 = 96.0; Value l_45330 = ({ const Value t83421 = global(NM(122), SITE(52021)); ({ const Value t83422[] = {({ const Value t83423 = world_45327; ({ const Value t83424[] = {get(c2_45328, NM(103), SITE(52022)), ({ Value t83425 = get(c2_45328, NM(103), SITE(52023)); add(t83425, get(c2_45328, NM(85), SITE(52024))); }), Value(n3_45329)}; invoke(t83423, NM(683), SITE(52025), t83424, uint32_t(3)); }); })}; invoke(t83421, NM(123), SITE(52026), t83422, uint32_t(1)); }); });
(void)({ const Value t83426 = made(SHAPE(822), {c2_45328, world_45327, l_45330}); set(h4_45326, NM(1465), t83426, SITE(52027)); t83426; });
return l_45330;
}
// week2 171588
Value f5568(Value s2_45745, Box* stamp3_45613, Box* die2_45619, Box* own9_45614, Box* fell_45669, Box* note2_45606, Box* cap5_45631, Box* RIVALS2_45605, Box* he2_45629, Box* his2_45630, Box* a2_45627) { Globals& G = *now_; 
Value now4_45746 = ({ const Value t84204[] = {s2_45745}; call(stamp3_45613->v, undefined, t84204, uint32_t(1)); }); Value f3_45747 = get(s2_45745, NM(2157), SITE(52819)); Value d_45748 = get(f3_45747, NM(2160), SITE(52820));
if (truthy(d_45748)) {
{
Value D11_45752 = ({ Value t84205 = G.DOOMED_131; element(t84205, get(d_45748, NM(152), SITE(52821))); }); Value c2_45753 = ({ const Value t84206[] = {s2_45745, get(d_45748, NM(80), SITE(52822))}; call(own9_45614->v, undefined, t84206, uint32_t(2)); });
if (truthy(({ const Value t84211 = ({ const Value t84210 = ({ Value t84208; t84208 = ({ const Value t84209 = c2_45753; if (t84209.none()) goto L84207; get(t84209, NM(2160), SITE(52823)); }); L84207: t84208; }); !truthy(t84210) ? t84210 : Value(equal(get(d_45748, NM(1618), SITE(52824)), TX(272))); }); !truthy(t84211) ? t84211 : Value((less(get(c2_45753, NM(2001), SITE(52825)), Value(0.0), 2) || less(get(c2_45753, NM(2008), SITE(52826)), Value(0.0), 2))); }))) {
(void)f5561(s2_45745, c2_45753, TX(3062), stamp3_45613, note2_45606);
}
if ((!truthy(c2_45753) && !equal(get(d_45748, NM(1618), SITE(52827)), TX(3058)))) {
{
if ((equal(get(d_45748, NM(1618), SITE(52828)), TX(272)) || equal(get(d_45748, NM(1618), SITE(52829)), TX(3029)))) {
(void)f5562(s2_45745, get(d_45748, NM(152), SITE(52830)));
} else {
(void)({ const Value t84212 = null; set(f3_45747, NM(2160), t84212, SITE(52831)); t84212; });
}
}
} else {
if (equal(get(d_45748, NM(1618), SITE(52832)), TX(3029))) {
(void)({ const Value t84213 = made(SHAPE(844), {TX(3057), get(d_45748, NM(152), SITE(52833)), get(D11_45752, NM(2170), SITE(52834)), get(D11_45752, NM(2171), SITE(52835)), listed({TX(3063), TX(3064)}), listed({TX(3065), TX(3066)})}); set(s2_45745, NM(244), t84213, SITE(52836)); t84213; });
} else {
if (truthy(({ const bool t84214 = ((equal(get(d_45748, NM(1618), SITE(52837)), TX(3067)) && less(get(d_45748, NM(81), SITE(52838)), now4_45746, 2)) && !truthy(get(s2_45745, NM(244), SITE(52839)))); !t84214 ? Value(t84214) : f5655(s2_45745, own9_45614, stamp3_45613); }))) {
(void)({ const Value t84215 = made(SHAPE(844), {TX(3042), get(d_45748, NM(152), SITE(52840)), (equal(get(D11_45752, NM(1630), SITE(52841)), TX(3070)) ? TX(3068) : TX(3069)), get(D11_45752, NM(2172), SITE(52842)), listed({TX(3071), get(D11_45752, NM(2173), SITE(52843))}), listed({TX(3072), TX(3073)})}); set(s2_45745, NM(244), t84215, SITE(52844)); t84215; });
} else {
if ((equal(get(d_45748, NM(1618), SITE(52845)), TX(3058)) && less(get(d_45748, NM(81), SITE(52846)), now4_45746, 2))) {
{
Value l_45754 = ({ const Value t84218 = ({ const Value t84216 = global(NM(50), SITE(52847)); ({ const Value t84217[] = {get(s2_45745, NM(2174), SITE(52848))}; invoke(t84216, NM(1415), SITE(52849), t84217, uint32_t(1)); }); }); invoke(t84218, NM(212), SITE(52850), nullptr, uint32_t(0)); }); Value n3_45755 = ({ const Value t84223 = ({ Value t84220; t84220 = ({ const Value t84222 = element(l_45754, std::floor(({ Value t84221 = f5569(Value(5.0), die2_45619, s2_45745, now4_45746); (num(t84221) * num(lengthOf(l_45754, SITE(52851)))); }))); if (t84222.none()) goto L84219; get(t84222, NM(126), SITE(52852)); }); L84219: t84220; }); truthy(t84223) ? t84223 : TX(3074); });
(void)({ const Value t84224[] = {s2_45745, glue({TX(3075), n3_45755, TX(3038), ({ const Value t84225[] = {get(D11_45752, NM(466), SITE(52853))}; call(cap5_45631->v, undefined, t84225, uint32_t(1)); }), TX(67), get(D11_45752, NM(2175), SITE(52854)), TX(2883)})}; call(note2_45606->v, undefined, t84224, uint32_t(2)); });
(void)f5562(s2_45745, get(d_45748, NM(152), SITE(52855)));
}
}
}
}
}
}
}
Value t_45750 = ({ Value t84227; t84227 = ({ const Value t84228 = get(f3_45747, NM(2166), SITE(52856)); if (t84228.none()) goto L84226; ({ const Value t84229[] = {Value(function(w5570, "", 1, {now4_45746}, 2))}; invoke(t84228, NM(208), SITE(52857), t84229, uint32_t(1)); }); }); L84226: t84227; });
if (truthy(t_45750)) {
{
(void)({ const Value t84230[] = {s2_45745, ({ Value t84236 = get(({ Value t84231 = G.DOOMED_131; element(t84231, get(t_45750, NM(152), SITE(52858))); }), NM(2176), SITE(52859)); element(t84236, ({ const Value t84232 = t_45750; const double t84234 = num(get(t84232, NM(126), SITE(52860))); const double t84235 = (t84234 + 1.0); set(t84232, NM(126), Value(t84235), SITE(52861)); t84234; })); })}; call(note2_45606->v, undefined, t84230, uint32_t(2)); });
(void)({ const Value t84238 = ({ Value t84237 = add(now4_45746, Value(5.0)); add(t84237, Value(std::floor((num(f5569(Value(6.0), die2_45619, s2_45745, now4_45746)) * 6.0)))); }); set(t_45750, NM(81), t84238, SITE(52862)); t84238; });
}
}
if ((!truthy(get(s2_45745, NM(244), SITE(52863))) && less(now4_45746, Value(3.0), 1))) {
for (Keys t84239(G.KITS_130); t84239.next();) { Value k_45757 = t84239.now();
{
if (truthy(({ const Value t84246 = ({ const Value t84244 = element(f5603(s2_45745), k_45757); truthy(t84244) ? t84244 : Value(less(({ const Value t84243 = ({ Value t84241; t84241 = ({ const Value t84242 = get(f3_45747, NM(2168), SITE(52864)); if (t84242.none()) goto L84240; element(t84242, k_45757); }); L84240: t84241; }); truthy(t84243) ? t84243 : Value(0.0); }), now4_45746, 1)); }); truthy(t84246) ? t84246 : Value(({ Value t84245 = get(s2_45745, NM(91), SITE(52865)); less(t84245, Value((12.0 * num(get(element(G.KITS_130, k_45757), NM(2177), SITE(52866))))), 0); })); }))) {
continue;
}
Value mine7_45758 = ({ const Value t84247 = get(s2_45745, NM(1512), SITE(52867)); ({ const Value t84248[] = {Value(function(w5571, "", 1, {k_45757}, 2))}; invoke(t84247, NM(73), SITE(52868), t84248, uint32_t(1)); }); });
if (({ Value t84251 = f5569(get(element(G.KITS_130, k_45757), NM(6), SITE(52869)), die2_45619, s2_45745, now4_45746); less(t84251, Value((truthy(mine7_45758) ? 0.4 : (0.25 / num(lengthOf(({ const Value t84249 = global(NM(50), SITE(52870)); ({ const Value t84250[] = {G.KITS_130}; invoke(t84249, NM(112), SITE(52871), t84250, uint32_t(1)); }); }), SITE(52872)))))), 1); })) {
continue;
}
Value r4_45759 = ({ const Value t84254 = ({ const Value t84252 = global(NM(50), SITE(52873)); ({ const Value t84253[] = {RIVALS2_45605->v}; invoke(t84252, NM(112), SITE(52874), t84253, uint32_t(1)); }); }); ({ const Value t84255[] = {Value(function(w5572, "", 1, {s2_45745}, 2))}; invoke(t84254, NM(70), SITE(52875), t84255, uint32_t(1)); }); }); Value ways3_45760 = ({ Arr* t84256 = array(4); t84256->push(TX(2617)); spread(t84256, (less(get(get(s2_45745, NM(2178), SITE(52876)), NM(2179), SITE(52877)), Value(0.0), 0) ? listed({TX(1589)}) : Value(array()))); spread(t84256, (truthy(lengthOf(get(s2_45745, NM(1512), SITE(52878)), SITE(52879))) ? listed({TX(650)}) : Value(array()))); spread(t84256, (truthy(lengthOf(r4_45759, SITE(52880))) ? listed({TX(3076)}) : Value(array()))); Value{t84256}; }); Value w_45761 = element(ways3_45760, std::floor(({ Value t84257 = f5569(Value(9.0), die2_45619, s2_45745, now4_45746); (num(t84257) * num(lengthOf(ways3_45760, SITE(52881)))); }))); Value R6_45762 = element(RIVALS2_45605->v, element(r4_45759, std::floor(({ Value t84258 = f5569(Value(11.0), die2_45619, s2_45745, now4_45746); (num(t84258) * num(lengthOf(r4_45759, SITE(52882)))); })))); const Value t84259 = listOf(element(get(element(G.KITS_130, k_45757), NM(2130), SITE(52883)), w_45761)); Value title_45764 = element(t84259, 0.0); Value text2_45765 = element(t84259, 1.0);
(void)({ const Value t84261 = made(SHAPE(846), {TX(3039), k_45757, f5573(title_45764, R6_45762, he2_45629, his2_45630), f5573(text2_45765, R6_45762, he2_45629, his2_45630), listed({TX(3077), (truthy(mine7_45758) ? TX(3078) : glue({TX(3079), ({ const Value t84260[] = {get(element(G.KITS_130, k_45757), NM(6), SITE(52884))}; call(a2_45627->v, undefined, t84260, uint32_t(1)); }), TX(2883)}))}), listed({TX(3080), TX(3081)})}); set(s2_45745, NM(244), t84261, SITE(52885)); t84261; });
break;
}
}
}
return undefined;
}
Value w5568(const Call& c) { (void)c; Box* stamp3_45613 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* die2_45619 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* own9_45614 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* fell_45669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* note2_45606 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cap5_45631 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* RIVALS2_45605 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* he2_45629 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* his2_45630 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* a2_45627 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f5568(c[0], stamp3_45613, die2_45619, own9_45614, fell_45669, note2_45606, cap5_45631, RIVALS2_45605, he2_45629, his2_45630, a2_45627)); }
// here3 171254
Value f5600(Value s2_45852, Value c2_45853, Box* stamp3_45613) { 
return ({ const Value t84517 = ({ const Value t84514 = ({ const Value t84513 = c2_45853; !truthy(t84513) ? t84513 : Value(!truthy(get(c2_45853, NM(2147), SITE(53161)))); }); !truthy(t84514) ? t84514 : Value(!truthy(get(c2_45853, NM(2181), SITE(53162)))); }); !truthy(t84517) ? t84517 : Value(({ Value t84516 = get(c2_45853, NM(143), SITE(53163)); less(t84516, ({ const Value t84515[] = {s2_45852}; call(stamp3_45613->v, undefined, t84515, uint32_t(1)); }), 2); })); });
}
// function 172917
Value w5728(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_46231 = c.fn->held_()[0]; const Value when2_46229 = c.fn->held_()[1]; const Value q2_46232 = c.fn->held_()[2];  Value k2_46234 = c[0]; 
return ({ const bool t85336 = (!truthy(element(get(W9_46231, NM(2250), SITE(53944)), k2_46234)) && equal(get(element(G.BEATS_5707, k2_46234), NM(1121), SITE(53945)), when2_46229)); !t85336 ? Value(t85336) : ({ const Value t85334 = element(G.BEATS_5707, k2_46234); ({ const Value t85335[] = {q2_46232}; invoke(t85334, NM(1332), SITE(53946), t85335, uint32_t(1)); }); }); });
}
// function 172935
Value w5731(const Call& c) { (void)c;   const Value may_46187 = c.fn->held_()[0]; const Value s2_46237 = c.fn->held_()[1]; const Value D11_46161 = c.fn->held_()[2]; const Value stamp3_46164 = c.fn->held_()[3]; const Value ready7_46174 = c.fn->held_()[4];  Value c2_46249 = c[0]; 
return Value(!truthy(f5718(s2_46237, c2_46249, D11_46161, stamp3_46164, ready7_46174)));
}
// function 172941
Value w5735(const Call& c) { (void)c;   const Value land2_46245 = c.fn->held_()[0];  Value c2_46253 = c[0]; 
return Value(equal(get(c2_46253, NM(104), SITE(53981)), land2_46245));
}
// pace4 173458
double f5777(Value car3_46407, Value dist_46408, Value extra2_46409) { Globals& G = *now_; if (missing(dist_46408)) dist_46408 = Value(2.0); if (missing(extra2_46409)) extra2_46409 = Value(object()); 
Value t_46410 = ({ Value t85914 = G.T5_5744; element(t85914, get(car3_46407, NM(495), SITE(54494))); });
if (!truthy(t_46410)) {
return 0.0;
}
Value c2_46411 = ({ Value t85915 = G.CARS6_5739; element(t85915, get(car3_46407, NM(495), SITE(54495))); }); Value own9_46412 = ({ Value t85920 = G.TYRES2_5758; element(t85920, ({ const Value t85919 = ({ Value t85917; t85917 = ({ const Value t85918 = c2_46411; if (t85918.none()) goto L85916; get(t85918, NM(484), SITE(54496)); }); L85916: t85917; }); truthy(t85919) ? t85919 : TX(3357); })); }); Value ty_46413 = ({ Value t85929 = G.TYRES2_5758; element(t85929, ({ const Value t85928 = ({ const Value t85927 = ({ Value t85922; t85922 = ({ const Value t85923 = get(car3_46407, NM(1845), SITE(54497)); if (t85923.none()) goto L85921; get(t85923, NM(83), SITE(54498)); }); L85921: t85922; }); truthy(t85927) ? t85927 : ({ Value t85925; t85925 = ({ const Value t85926 = c2_46411; if (t85926.none()) goto L85924; get(t85926, NM(484), SITE(54499)); }); L85924: t85925; }); }); truthy(t85928) ? t85928 : TX(3357); })); }); Value left_46414 = ({ const Value t85933 = ({ Value t85931; t85931 = ({ const Value t85932 = get(car3_46407, NM(1845), SITE(54500)); if (t85932.none()) goto L85930; get(t85932, NM(12), SITE(54501)); }); L85930: t85931; }); !t85933.none() ? t85933 : Value(100.0); });
double k_46415 = ({ Value t85934 = get(ty_46413, NM(2104), SITE(54502)); (num(t85934) / num(get(own9_46412, NM(2104), SITE(54503)))); });
(void)(k_46415 = ({ double t85937 = k_46415; (t85937 * ({ double t85936 = (1.0 + (0.02 * (1.0 - (num(({ const Value t85935 = get(car3_46407, NM(2001), SITE(54504)); !t85935.none() ? t85935 : Value(100.0); })) / 100.0)))); (t85936 + (less(left_46414, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t85938(({ const Value t85939 = get(car3_46407, NM(2146), SITE(54505)); truthy(t85939) ? t85939 : Value(array()); })); t85938.next();) { Value x_46418 = t85938.now();
(void)(k_46415 = ({ double t85943 = k_46415; (t85943 * ({ Value t85942 = get(({ Value t85940 = G.FAULTS_5761; element(t85940, get(x_46418, NM(116), SITE(54506))); }), NM(746), SITE(54507)); Jpow(num(t85942), num(({ const Value t85941 = get(x_46418, NM(127), SITE(54508)); !t85941.none() ? t85941 : Value(1.0); }))); })); }));
}
(void)(k_46415 = ({ double t85946 = k_46415; (t85946 * (1.0 - ({ double t85945 = G.TRIM2_5863; (t85945 * num(({ const Value t85944 = get(car3_46407, NM(328), SITE(54509)); truthy(t85944) ? t85944 : Value(0.0); }))); }))); }));
Value nos_46416 = ({ const Value t85951 = ({ const Value t85950 = get(extra2_46409, NM(2303), SITE(54510)); !t85950.none() ? t85950 : ({ Value t85948; t85948 = ({ const Value t85949 = get(car3_46407, NM(76), SITE(54511)); if (t85949.none()) goto L85947; get(t85949, NM(2303), SITE(54512)); }); L85947: t85948; }); }); !t85951.none() ? t85951 : Value(0.0); }); Value boost_46417 = ({ const Value t85956 = ({ const Value t85955 = get(extra2_46409, NM(2069), SITE(54513)); !t85955.none() ? t85955 : ({ Value t85953; t85953 = ({ const Value t85954 = get(car3_46407, NM(76), SITE(54514)); if (t85954.none()) goto L85952; get(t85954, NM(2069), SITE(54515)); }); L85952: t85953; }); }); !t85956.none() ? t85956 : Value(1.0); });
(void)(k_46415 = ({ double t85957 = k_46415; (t85957 * Jpow((1.0 + (0.62 * num(nos_46416))), ((-1.0) / 3.0))); }));
if (!equal(get(t_46410, NM(2072), SITE(54516)), TX(1326))) {
(void)(k_46415 = (k_46415 * Jpow(num(boost_46417), (-0.13))));
}
if (truthy(({ const Value t85959 = ({ const Value t85958 = get(car3_46407, NM(2154), SITE(54517)); !truthy(t85958) ? t85958 : Value(!equal(get(car3_46407, NM(2154), SITE(54518)), Value(1.0))); }); !truthy(t85959) ? t85959 : c2_46411; }))) {
(void)(k_46415 = ({ double t85962 = k_46415; (t85962 * (1.0 + ({ Value t85961 = (({ Value t85960 = get(car3_46407, NM(2154), SITE(54521)); equal(t85960, get(c2_46411, NM(2154), SITE(54522))); }) ? Value((-num(get(c2_46411, NM(870), SITE(54519))))) : add(get(c2_46411, NM(870), SITE(54520)), Value(0.06))); (num(t85961) / num(element(get(t_46410, NM(2022), SITE(54523)), 2.0))); }))); }));
}
(void)(k_46415 = ({ double t85968 = k_46415; (t85968 * ({ Value t85967 = ({ const Value t85963[] = {car3_46407}; call(G.mixPace_5823, undefined, t85963, uint32_t(1)); }); (num(t85967) * (truthy(({ Value t85965; t85965 = ({ const Value t85966 = get(car3_46407, NM(798), SITE(54524)); if (t85966.none()) goto L85964; get(t85966, NM(62), SITE(54525)); }); L85964: t85965; })) ? 0.994 : 1.0)); })); }));
return ({ Value t85969 = element(get(t_46410, NM(2022), SITE(54526)), dist_46408); (num(t85969) * k_46415); });
}
// roadJob 173680
Value f5795(Value s2_46492, Value kind3_46493) { Globals& G = *now_; 
Value wheels2_46494 = ({ const Value t86114 = get(s2_46492, NM(1512), SITE(54629)); ({ const Value t86115[] = {Value(function(w5796, "", 1, {s2_46492}, 2))}; invoke(t86114, NM(70), SITE(54630), t86115, uint32_t(1)); }); });
(void)({ Value t86116 = kind3_46493; if (!truthy(t86116)) { t86116 = (truthy(({ const bool t86118 = less(get(s2_46492, NM(91), SITE(54631)), Value(12.0), 3); !t86118 ? Value(t86118) : ({ const Value t86117[] = {s2_46492, Value(0.4)}; call(G.hit_5735, undefined, t86117, uint32_t(2)); }); })) ? TX(2743) : TX(2687)); kind3_46493 = t86116; } t86116; });
double total2_46495 = (Jround((num(({ const Value t86119[] = {s2_46492, Value(180.0), Value(380.0)}; call(G.between5_5734, undefined, t86119, uint32_t(3)); })) / 10.0)) * 10.0); double km_46496 = Jround((total2_46495 / 32.0)); double k_46497 = ({ double t86121 = (1.0 + (num(get(s2_46492, NM(91), SITE(54632))) / 250.0)); (t86121 * num(({ const Value t86120[] = {s2_46492}; call(G.asked5_5886, undefined, t86120, uint32_t(1)); }))); });
if (equal(kind3_46493, TX(2743))) {
{
Value i_46500 = ({ const Value t86122[] = {s2_46492, ({ const Value t86127 = ({ const Value t86125 = ({ const Value t86123 = global(NM(50), SITE(54633)); ({ const Value t86124[] = {G.CARS6_5739}; invoke(t86123, NM(112), SITE(54634), t86124, uint32_t(1)); }); }); ({ const Value t86126[] = {global(NM(305), SITE(54635))}; invoke(t86125, NM(16), SITE(54636), t86126, uint32_t(1)); }); }); ({ const Value t86128[] = {Value(function(w5797, "", 1, {s2_46492}, 2))}; invoke(t86127, NM(70), SITE(54637), t86128, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86122, uint32_t(2)); });
return made(SHAPE(921), {Value(({ const Value t86129 = s2_46492; const double t86131 = num(get(t86129, NM(80), SITE(54638))); const double t86132 = (t86131 + 1.0); set(t86129, NM(80), Value(t86132), SITE(54639)); t86131; })), TX(2743), i_46500, ({ const Value t86133[] = {s2_46492, made(SHAPE(922), {i_46500, ({ const Value t86134[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5739, i_46500), NM(2260), SITE(54640))) * 0.02)))}; call(G.round52_5729, undefined, t86134, uint32_t(1)); })})}; call(G.lent_5950, undefined, t86133, uint32_t(2)); }), Value(km_46496), Value(total2_46495), ({ const Value t86135[] = {Value(((55.0 + (0.25 * total2_46495)) * k_46497))}; call(G.round52_5729, undefined, t86135, uint32_t(1)); }), ({ const Value t86136[] = {s2_46492, G.OWNERS_5885}; call(G.pick4_5733, undefined, t86136, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_46494, SITE(54641)))) {
return null;
}
Value id_46498 = ({ const Value t86137[] = {s2_46492, ({ const Value t86140 = ({ const Value t86138 = global(NM(50), SITE(54642)); ({ const Value t86139[] = {G.RIVALS_5792}; invoke(t86138, NM(112), SITE(54643), t86139, uint32_t(1)); }); }); ({ const Value t86141[] = {Value(function(w5799, "", 1, {s2_46492}, 2))}; invoke(t86140, NM(70), SITE(54644), t86141, uint32_t(1)); }); })}; call(G.pick4_5733, undefined, t86137, uint32_t(2)); });
return made(SHAPE(923), {Value(({ const Value t86142 = s2_46492; const double t86144 = num(get(t86142, NM(80), SITE(54645))); const double t86145 = (t86144 + 1.0); set(t86142, NM(80), Value(t86145), SITE(54646)); t86144; })), TX(2687), id_46498, ({ const Value t86146[] = {s2_46492, (truthy(({ const Value t86147 = wheels2_46494; ({ const Value t86148[] = {Value(function(w5800, "", 1, {}, 2))}; invoke(t86147, NM(597), SITE(54647), t86148, uint32_t(1)); }); })) ? G.SMALL7_5884 : G.LOADS3_5883)}; call(G.pick4_5733, undefined, t86146, uint32_t(2)); }), Value(km_46496), Value(total2_46495), ({ const Value t86149[] = {Value(((105.0 + (0.24 * total2_46495)) * k_46497))}; call(G.round52_5729, undefined, t86149, uint32_t(1)); })});
}
// finish 174120
Value f5859(Value s2_46709, Value car3_46710, Value what_46711, Value chance_46712, Value who3_46713) { Globals& G = *now_; 
Value c2_46714 = ({ Value t86859 = G.CARS6_5739; element(t86859, get(car3_46710, NM(495), SITE(55289))); }); Value f3_46715 = element(G.FAULTS_5761, what_46711); Value bad_46716 = ({ const Value t86860[] = {s2_46709, chance_46712}; call(G.hit_5735, undefined, t86860, uint32_t(2)); }); double top3_46717 = (truthy(bad_46716) ? 80.0 : 97.0);
Value t_46718 = TX(2);
Value g_46719 = ({ const Value t86866 = ({ Value t86862; t86862 = ({ const Value t86865 = ({ const Value t86863 = get(car3_46710, NM(2146), SITE(55290)); ({ const Value t86864[] = {Value(function(w5860, "", 1, {what_46711}, 2))}; invoke(t86863, NM(208), SITE(55291), t86864, uint32_t(1)); }); }); if (t86865.none()) goto L86861; get(t86865, NM(127), SITE(55292)); }); L86861: t86862; }); !t86866.none() ? t86866 : Value(1.0); });
if (truthy(({ const Value t86867 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86868[] = {what_46711}; invoke(t86867, NM(443), SITE(55293), t86868, uint32_t(1)); }); }))) {
(void)({ const double t86869 = 0.0; set(car3_46710, NM(328), Value(t86869), SITE(55294)); t86869; });
}

if (truthy(f3_46715)) {
{
(void)({ const Value t86872 = ({ const Value t86870 = get(car3_46710, NM(2146), SITE(55295)); ({ const Value t86871[] = {Value(function(w5863, "", 1, {what_46711}, 2))}; invoke(t86870, NM(70), SITE(55296), t86871, uint32_t(1)); }); }); set(car3_46710, NM(2146), t86872, SITE(55297)); t86872; });
if (equal(what_46711, TX(3024))) {
(void)({ const double t86873 = top3_46717; set(car3_46710, NM(2151), Value(t86873), SITE(55298)); t86873; });
}
if (equal(what_46711, TX(1672))) {
(void)({ const double t86874 = top3_46717; set(car3_46710, NM(2153), Value(t86874), SITE(55299)); t86874; });
}
if (equal(what_46711, TX(3356))) {
(void)({ const double t86876 = Jround(({ Value t86875 = get(car3_46710, NM(2001), SITE(55300)); Jmax(num(t86875), (44.0 + (18.0 * num(g_46719)))); })); set(car3_46710, NM(2001), Value(t86876), SITE(55301)); t86876; });
}
(void)(t_46718 = glue({get(({ const Value t86877[] = {what_46711, get(car3_46710, NM(495), SITE(55302))}; call(G.faultOf_5771, undefined, t86877, uint32_t(2)); }), NM(91), SITE(55303)), TX(3528)}));
}
}
if (equal(what_46711, TX(3527))) {
{
(void)f5861(TX(3027), car3_46710);
(void)({ const double t86879 = Jround(({ Value t86878 = get(car3_46710, NM(2001), SITE(55304)); Jmax(num(t86878), (truthy(bad_46716) ? 66.0 : 80.0)); })); set(car3_46710, NM(2001), Value(t86879), SITE(55305)); t86879; });
if (!equal(get(c2_46714, NM(83), SITE(55306)), TX(1613))) {
(void)({ const double t86880 = Jmax(0.0, Jmin(num(get(car3_46710, NM(1625), SITE(55307))), 550.0)); set(car3_46710, NM(1625), Value(t86880), SITE(55308)); t86880; });
}
(void)(t_46718 = (equal(get(c2_46714, NM(83), SITE(55309)), TX(1613)) ? TX(3529) : TX(3530)));
}
}
if (equal(what_46711, TX(3518))) {
{
(void)f5861(TX(3027), car3_46710);
(void)({ const double t86881 = (truthy(bad_46716) ? 88.0 : 100.0); set(car3_46710, NM(2001), Value(t86881), SITE(55310)); t86881; });
(void)({ const double t86882 = (equal(get(c2_46714, NM(83), SITE(55311)), TX(1613)) ? 9999.0 : 0.0); set(car3_46710, NM(1625), Value(t86882), SITE(55312)); t86882; });
(void)({ const Value t86883 = null; set(car3_46710, NM(829), t86883, SITE(55313)); t86883; });
(void)(t_46718 = (equal(get(c2_46714, NM(83), SITE(55315)), TX(1613)) ? TX(3531) : glue({TX(3532), ({ const Value t86884[] = {get(car3_46710, NM(495), SITE(55314)), TX(3533), TX(3534)}; call(G.by2_5756, undefined, t86884, uint32_t(3)); }), TX(2883)})));
}
}
if (equal(what_46711, TX(3517))) {
{
(void)f5861(TX(3027), car3_46710);
(void)eraseName(car3_46710, NM(288));
(void)({ const Value t86885 = null; set(car3_46710, NM(829), t86885, SITE(55316)); t86885; });
(void)({ const double t86887 = Jround(num(({ const Value t86886[] = {s2_46709, Value(42.0), Value(78.0)}; call(G.between5_5734, undefined, t86886, uint32_t(3)); }))); set(car3_46710, NM(2001), Value(t86887), SITE(55317)); t86887; });
(void)({ const double t86888 = 9999.0; set(car3_46710, NM(1625), Value(t86888), SITE(55318)); t86888; });
if (truthy(({ const Value t86889[] = {s2_46709, Value(0.3)}; call(G.hit_5735, undefined, t86889, uint32_t(2)); }))) {
(void)({ const Value t86890 = get(car3_46710, NM(2146), SITE(55319)); ({ const Value t86891[] = {made(SHAPE(838), {({ const Value t86892[] = {s2_46709, (truthy(({ const Value t86893 = get(get(G.FAULTS_5761, NM(155), SITE(55320)), NM(382), SITE(55321)); ({ const Value t86894[] = {({ const Value t86895[] = {get(car3_46710, NM(495), SITE(55322))}; call(G.engineOf_128, undefined, t86895, uint32_t(1)); })}; invoke(t86893, NM(443), SITE(55323), t86894, uint32_t(1)); }); })) ? listed({TX(3535), TX(3356)}) : listed({TX(3536), TX(3537), TX(1210), TX(3356)}))}; call(G.pick4_5733, undefined, t86892, uint32_t(2)); }), Value(false)})}; invoke(t86890, NM(2), SITE(55324), t86891, uint32_t(1)); }); });
}
if (truthy(({ const Value t86896[] = {car3_46710, TX(3356)}; call(G.has8_5810, undefined, t86896, uint32_t(2)); }))) {
(void)({ const double t86897 = Jmin(num(get(car3_46710, NM(2001), SITE(55325))), 40.0); set(car3_46710, NM(2001), Value(t86897), SITE(55326)); t86897; });
}
(void)(t_46718 = TX(3538));
}
}
if (equal(what_46711, TX(178))) {
{
(void)f5861(TX(178), car3_46710);
(void)({ const double t86898 = top3_46717; set(car3_46710, NM(2008), Value(t86898), SITE(55327)); t86898; });
(void)(t_46718 = TX(3539));
}
}
if (equal(what_46711, TX(3006))) {
{
(void)f5861(TX(3182), car3_46710);
(void)({ const double t86899 = top3_46717; set(car3_46710, NM(2151), Value(t86899), SITE(55328)); t86899; });
(void)(t_46718 = TX(3540));
}
}
if (equal(what_46711, TX(2875))) {
{
(void)f5861(TX(3028), car3_46710);
(void)({ const double t86900 = top3_46717; set(car3_46710, NM(2153), Value(t86900), SITE(55329)); t86900; });
(void)(t_46718 = TX(3541));
}
}
if (equal(what_46711, TX(120))) {
{
(void)({ const double t86903 = ({ Value t86902 = get(car3_46710, NM(6), SITE(55330)); Jmax(num(t86902), (truthy(({ const bool t86901 = equal(who3_46713, TX(3158)); t86901 ? Value(t86901) : bad_46716; })) ? 78.0 : 92.0)); }); set(car3_46710, NM(6), Value(t86903), SITE(55331)); t86903; });
(void)({ const Value t86906 = ({ const Value t86904 = get(car3_46710, NM(2146), SITE(55332)); ({ const Value t86905[] = {Value(function(w5864, "", 1, {}, 2))}; invoke(t86904, NM(70), SITE(55333), t86905, uint32_t(1)); }); }); set(car3_46710, NM(2146), t86906, SITE(55334)); t86906; });
(void)(t_46718 = TX(3542));
}
}
if (truthy(({ const Value t86907 = listed({TX(3527), TX(3518), TX(3517)}); ({ const Value t86908[] = {what_46711}; invoke(t86907, NM(443), SITE(55335), t86908, uint32_t(1)); }); }))) {
(void)({ const double t86909 = (equal(who3_46713, TX(3160)) ? 0.8 : ((equal(who3_46713, TX(3154)) && less(get(s2_46709, NM(260), SITE(55336)), Value(70.0), 3)) ? 0.9 : 1.0)); set(car3_46710, NM(2152), Value(t86909), SITE(55337)); t86909; });
}
if (truthy(bad_46716)) {
(void)({ const Value t86910 = get(car3_46710, NM(2146), SITE(55338)); ({ const Value t86911[] = {made(SHAPE(838), {TX(3543), Value(false)})}; invoke(t86910, NM(2), SITE(55339), t86911, uint32_t(1)); }); });
}
(void)({ const Value t86912[] = {s2_46709, who3_46713, get(car3_46710, NM(495), SITE(55340)), get(({ const Value t86913[] = {what_46711, get(car3_46710, NM(495), SITE(55341))}; call(G.jobOf_5772, undefined, t86913, uint32_t(2)); }), NM(91), SITE(55342)), ({ const Value t86914 = element(G.BENCH3_5911, what_46711); truthy(t86914) ? t86914 : listed({TX(3544)}); }), Value((5.0 + (3.0 * num(({ const Value t86915 = listed({TX(3518), TX(3517), TX(178), TX(120)}); ({ const Value t86916[] = {what_46711}; invoke(t86915, NM(443), SITE(55343), t86916, uint32_t(1)); }); }))))), bad_46716}; call(G.show3_5912, undefined, t86912, uint32_t(7)); });
return t_46718;
}
// function 175221
Value w5886(const Call& c) { (void)c;     Value x_46799 = c[0]; 
return get(x_46799, NM(126), SITE(55729));
}
// function 177255
Value w6073(const Call& c) { (void)c;     Value p2_47431 = c[0]; 
return ({ const Value t89549 = p2_47431; ({ const Value t89550[] = {Value(0.115), Value(0.014), Value(function(w6074, "", 1, {}, 2))}; invoke(t89549, NM(664), SITE(57806), t89550, uint32_t(3)); }); });
}
// function 177804
Value w6106(const Call& c) { Globals& G = *now_; (void)c;     Value p3_47574 = c[0]; 
return ({ const Value t89859[] = {p3_47574, Value(0.14), TX(4223)}; call(G.spanner_2451, undefined, t89859, uint32_t(3)); });
}
// function 177817
Value w6111(const Call& c) { (void)c;   const Value u_47579 = c.fn->held_()[0];  Value p2_47581 = c[0]; 
(void)({ const Value t89874 = p2_47581; ({ const Value t89875[] = {Value((-0.33)), Value(0.02), Value(0.64), Value(0.3), ({ const Value t89876 = p2_47581; ({ const Value t89877[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.32), listed({Value(0.0), TX(1840)}), listed({Value(1.0), TX(1836)})}; invoke(t89876, NM(127), SITE(58047), t89877, uint32_t(6)); }); })}; invoke(t89874, NM(61), SITE(58048), t89875, uint32_t(5)); }); });
{ double n3_47582 = 0.0;
for (; (n3_47582 < 6.0); (n3_47582 = (n3_47582 + 1.0))) {
{
(void)({ const Value t89879 = p2_47581; ({ const Value t89880[] = {Value(((-0.27) + (n3_47582 * 0.105))), Value(0.1), Value(0.016), TX(1840), Value(0.0)}; invoke(t89879, NM(171), SITE(58049), t89880, uint32_t(5)); }); });
if (less(u_47579, Value(0.3), 0)) {
(void)({ const Value t89881 = p2_47581; ({ const Value t89882[] = {Value(((-0.31) + (n3_47582 * 0.105))), Value(0.3), Value(0.07), Value(0.025), TX(376), Value(0.0)}; invoke(t89881, NM(61), SITE(58050), t89882, uint32_t(6)); }); });
}
}
} }
if (less(u_47579, Value(0.15), 1)) {
(void)({ const Value t89883 = p2_47581; ({ const Value t89884[] = {listed({listed({Value((-0.28)), Value(0.02)}), listed({Value(0.3), Value(0.02)}), listed({Value(0.27), Value((-0.09))}), listed({Value((-0.1)), Value((-0.13))}), listed({Value((-0.26)), Value((-0.09))})}), TX(1833)}; invoke(t89883, NM(124), SITE(58051), t89884, uint32_t(2)); }); });
}
if (less(u_47579, Value(0.3), 1)) {
(void)({ const Value t89885 = p2_47581; ({ const Value t89886[] = {Value((-0.33)), Value(0.32), Value(0.64), Value(0.11), TX(1864)}; invoke(t89885, NM(61), SITE(58052), t89886, uint32_t(5)); }); });
}
if (less(u_47579, Value(0.45), 1)) {
{ double n3_47583 = 0.0;
for (; (n3_47583 < 6.0); (n3_47583 = (n3_47583 + 1.0))) {
(void)({ const Value t89888 = p2_47581; ({ const Value t89889[] = {glue({TX(89), Value(((-0.28) + (n3_47583 * 0.105))), TX(4224), Value(((-0.27) + (n3_47583 * 0.105))), TX(1850), Value(((-0.2) + (n3_47583 * 0.08))), TX(4225)}), Value(0.0), TX(4226), Value(0.03)}; invoke(t89888, NM(550), SITE(58053), t89889, uint32_t(4)); }); });
} }
}
if (less(u_47579, Value(0.6), 1)) {
(void)({ const Value t89890 = p2_47581; ({ const Value t89891[] = {Value((-0.32)), Value(0.43), Value(0.62), Value(0.08), TX(4218), Value(1.0), Value(0.025)}; invoke(t89890, NM(61), SITE(58054), t89891, uint32_t(7)); }); });
}
if (less(u_47579, Value(0.72), 1)) {
{ double n3_47584 = 0.0;
for (; (n3_47584 < 6.0); (n3_47584 = (n3_47584 + 1.0))) {
(void)({ const Value t89893 = p2_47581; ({ const Value t89894[] = {Value(((-0.27) + (n3_47584 * 0.105))), Value(0.5), Value(0.022), Value(0.04), TX(376), Value(0.0)}; invoke(t89893, NM(61), SITE(58055), t89894, uint32_t(6)); }); });
} }
}
if (less(u_47579, Value(0.85), 1)) {
{
(void)({ const Value t89895 = p2_47581; ({ const Value t89896[] = {Value((-0.36)), Value(0.1), Value(0.085), TX(1840)}; invoke(t89895, NM(171), SITE(58056), t89896, uint32_t(4)); }); });
(void)({ const Value t89897 = p2_47581; ({ const Value t89898[] = {Value((-0.36)), Value(0.3), Value(0.045), TX(1840)}; invoke(t89897, NM(171), SITE(58057), t89898, uint32_t(4)); }); });
(void)({ const Value t89899 = p2_47581; ({ const Value t89900[] = {listed({listed({Value((-0.44)), Value(0.1)}), listed({Value((-0.4)), Value(0.32)})}), TX(1841), Value(0.014)}; invoke(t89899, NM(117), SITE(58058), t89900, uint32_t(3)); }); });
}
}
return undefined;
}
// function 178470
Value w6158(const Call& c) { (void)c;   const Value w_47757 = c.fn->held_()[0]; const Value k_47754 = c.fn->held_()[1]; const Value X_47755 = c.fn->held_()[2]; const Value P15_47752 = c.fn->held_()[3];  Value p2_47784 = c[0]; 
double L5_47785 = (num(w_47757) / num(k_47754));
(void)({ const Value t90290 = p2_47784; ({ const Value t90291[] = {Value(0.0), Value(0.02), Value(L5_47785), Value(0.11), TX(4288)}; invoke(t90290, NM(61), SITE(58279), t90291, uint32_t(5)); }); });
(void)({ const Value t90292 = p2_47784; ({ const Value t90293[] = {Value(0.0), Value(0.0), Value(L5_47785), Value(0.025), TX(4289)}; invoke(t90292, NM(61), SITE(58280), t90293, uint32_t(5)); }); });
(void)({ const Value t90294 = p2_47784; ({ const Value t90295[] = {Value(0.0), Value(0.125), Value(L5_47785), Value(0.02), TX(4290)}; invoke(t90294, NM(61), SITE(58281), t90295, uint32_t(5)); }); });
(void)({ const Value t90296 = p2_47784; ({ const Value t90297[] = {TX(4291), Value((num(({ const Value t90298[] = {Value((num(get(P15_47752, NM(186), SITE(58282))) - 0.2))}; call(X_47755, undefined, t90298, uint32_t(1)); })) / num(k_47754))), Value(0.05), Value(0.055), TX(4292)}; invoke(t90296, NM(174), SITE(58283), t90297, uint32_t(5)); }); });
return undefined;
}
// function 182031
Value w6546(const Call& c) { (void)c;     Value p2_49015 = c[0]; 
return ({ const Value t93353 = p2_49015; ({ const Value t93354[] = {Value(0.0), Value(0.4), Value(0.45)}; invoke(t93353, NM(239), SITE(60043), t93354, uint32_t(3)); }); });
}
// function 182154
Value w6559(const Call& c) { Globals& G = *now_; (void)c;   const Value t_49072 = c.fn->held_()[0];  Value p2_49092 = c[0]; 
return ({ const Value t93522 = p2_49092; ({ const Value t93523[] = {Value(0.0), Value(0.3), Value((0.5 * (1.0 - num(({ const Value t93524[] = {t_49072, Value(2.6), Value(2.9)}; call(G.S39_6272, undefined, t93524, uint32_t(3)); })))))}; invoke(t93522, NM(239), SITE(60129), t93523, uint32_t(3)); }); });
}
// at 182274
Value w6593(const Call& c) { Globals& G = *now_; (void)c;   const double y02_49201 = num(c.fn->held_()[0]); const Value clear2_49202 = c.fn->held_()[1]; const Value c2_49199 = c.fn->held_()[2]; const Value G23_49200 = c.fn->held_()[3]; const Value d_49203 = c.fn->held_()[4]; const Value i_49204 = c.fn->held_()[5];  Value t_49205 = c[0]; 
Value y_49206 = ({ const Value t93723[] = {Value(y02_49201), clear2_49202, ({ const Value t93724[] = {t_49205, Value(0.25), Value(2.5)}; call(G.S39_6272, undefined, t93724, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93723, uint32_t(3)); }); double dx_49207 = (1.05 * num(({ const Value t93725[] = {t_49205, Value(2.9), Value(4.3)}; call(G.S39_6272, undefined, t93725, uint32_t(3)); }))); Value h4_49208 = f6588(c2_49199, G23_49200, y_49206, dx_49207, (less(t_49205, Value(2.5), 0) ? (0.5 + (0.5 * std::sin((num(t_49205) * 9.0)))) : 0.0)); double swing3_49209 = (less(t_49205, Value(2.9), 1) ? ({ double t93726 = (0.05 * std::sin(((num(t_49205) - 2.9) * 5.0))); (t93726 * std::exp(((-(num(t_49205) - 2.9)) * 0.7))); }) : 0.0); Value m3_49210 = ({ Value t93730 = get(c2_49199, NM(425), SITE(60237)); Value t93731 = listed({listed({Value(0.0), ({ Value t93729 = get(h4_49208, NM(477), SITE(60238)); add(t93729, Value((num(d_49203) * num(({ const Value t93727[] = {Value(0.72), Value(0.62), ({ const Value t93728[] = {t_49205, Value(2.5), Value(2.9)}; call(G.S39_6272, undefined, t93728, uint32_t(3)); })}; call(G.mix26_6268, undefined, t93727, uint32_t(3)); }))))); }), (less(t_49205, Value(2.6), 0) ? TX(650) : TX(1383))})}); f6113(t_49205, t93730, t93731, made(SHAPE(273), {Value((-num(d_49203)))})); });
if (less(t_49205, Value(2.6), 0)) {
(void)({ Value t93733 = ({ Value t93732 = get(h4_49208, NM(477), SITE(60239)); add(t93732, Value((num(d_49203) * 0.42))); }); f6114(m3_49210, t93733, Value((0.72 + (0.22 * (0.5 + (0.5 * std::sin((num(t_49205) * 9.0))))))), undefined); });
} else {
{
(void)({ const Value t93734 = ((less(t_49205, Value(2.9), 1) && less(t_49205, Value(4.3), 0)) ? Value(((-num(t_49205)) * 6.0)) : ({ 0.0; undefined; })); set(m3_49210, NM(496), t93734, SITE(60240)); t93734; });
if (less(t_49205, Value(4.4), 1)) {
{
(void)({ const Value t93735 = TX(1209); set(m3_49210, NM(361), t93735, SITE(60241)); t93735; });
}
}
}
}
return made(SHAPE(1134), {made(SHAPE(1025), {Value(1.0), Value(1.0)}), Value(1.0), listed({TX(1242)}), listed({m3_49210}), listed({Value(function(w6594, "", 1, {h4_49208, i_49204, Value(swing3_49209), c2_49199}, 2))}), Value(less(y_49206, Value((num(clear2_49202) - 0.02)), 0))});
}
// function 182345
Value w6616(const Call& c) { (void)c;   const Value t_49276 = c.fn->held_()[0];  Value p2_49282 = c[0]; 
(void)({ const Value t93848 = p2_49282; ({ const Value t93849[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t93850 = p2_49282; ({ const Value t93851[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4818)}), listed({Value(0.6), TX(1938)}), listed({Value(1.0), TX(4819)})}; invoke(t93850, NM(127), SITE(60296), t93851, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t93848, NM(61), SITE(60297), t93849, uint32_t(7)); }); });
(void)({ const Value t93852 = p2_49282; ({ const Value t93853[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(4147)}; invoke(t93852, NM(61), SITE(60298), t93853, uint32_t(5)); }); });
if (less(t_49276, Value(2.2), 1)) {
(void)({ const Value t93854 = p2_49282; ({ const Value t93855[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(376), Value(0.025)}; invoke(t93854, NM(117), SITE(60299), t93855, uint32_t(3)); }); });
}
return undefined;
}
// function 182494
Value w6646(const Call& c) { (void)c;     Value l_49409 = c[0]; 
return Value(!equal(element(l_49409, 1.0), TX(3154)));
}
// function 185265
Value w6759(const Call& c) { (void)c;   const Value c2_49887 = c.fn->held_()[0];  Value q2_49890 = c[0]; 
return Value(({ Value t94927 = get(q2_49890, NM(80), SITE(61104)); equal(t94927, ({ Value t94925; t94925 = ({ const Value t94926 = c2_49887; if (t94926.none()) goto L94924; get(t94926, NM(80), SITE(61105)); }); L94924: t94925; })); }));
}
// planOf2 187174
Value f6770(Value from4_49922, Value moves_49923) { Globals& G = *now_; 
Value P15_49924 = made(SHAPE(1190), {Value(array()), listed({listed({Value((-1.0)), from4_49922})}), listed({listed({Value((-1.0)), from4_49922})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from4_49922, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T6_49925 = Value(0.35); Value v_49926 = from4_49922;
for (Walk t94970(moves_49923); t94970.next();) { const Value t94971 = listOf(t94970.now()); Value what_49928 = element(t94971, 0.0); Value d_49929 = element(t94971, 1.0);
{
Value a2_49930 = ({ const Value t94972[] = {v_49926}; call(G.heapOf_6510, undefined, t94972, uint32_t(1)); }); Value b_49931 = ({ const Value t94973[] = {add(v_49926, d_49929)}; call(G.heapOf_6510, undefined, t94973, uint32_t(1)); }); Value H7_49932 = get(P15_49924, NM(1516), SITE(61143)); bool big4_49933 = (std::fabs(num(d_49929)) >= G.PACK_6497); double cross6_49934 = ({ Value t94974 = get(b_49931, NM(2511), SITE(61144)); (num(t94974) - num(get(a2_49930, NM(2511), SITE(61145)))); }); double notes_49935 = Jmin(5.0, std::ceil((std::fabs(num(d_49929)) / 400.0))); Value some2_49936 = ((std::fabs(num(d_49929)) < 100.0) ? TX(4926) : Value(notes_49935)); Value half6_49937 = ((std::fabs(cross6_49934) > 4.0) ? TX(2211) : TX(511)); Value stack4_49938 = (equal(half6_49937, TX(2211)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross6_49934 > 0.0) ? b_49931 : a2_49930), NM(2511), SITE(61146))), 10.0)))))})); Value t0_49939 = T6_49925;
Box* t_49940 = box(T6_49925);
if ((less(v_49926, Value(0.0), 2) && less(add(v_49926, d_49929), Value(0.0), 1))) {
{
(void)({ const Value t94975 = get(P15_49924, NM(278), SITE(61147)); ({ const Value t94976[] = {listed({t_49940->v, Value(0.0)})}; invoke(t94975, NM(2), SITE(61148), t94976, uint32_t(1)); }); });
(void)({ const Value t94977 = get(P15_49924, NM(2357), SITE(61149)); ({ const Value t94978[] = {listed({add(t_49940->v, Value(0.3)), TX(4708), Value((-6.0)), Value(0.8)})}; invoke(t94977, NM(2), SITE(61150), t94978, uint32_t(1)); }); });
(void)(t_49940->v = add(t_49940->v, Value(0.25)));
}
}
Value go4_49941 = Value(function(w6771, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_49940), 0), H7_49932}, 2));
(void)({ const Value t94979 = H7_49932; ({ const Value t94980[] = {({ Arr* t94981 = array(3); t94981->push(t_49940->v); spread(t94981, G.OFF5_6503); t94981->push((less(d_49929, Value(0.0), 1) ? (((cross6_49934 > 0.0) && big4_49933) ? half6_49937 : some2_49936) : Value(0.0))); Value{t94981}; })}; invoke(t94979, NM(2), SITE(61151), t94980, uint32_t(1)); }); });
if ((less(d_49929, Value(0.0), 1) && big4_49933)) {
{
if ((cross6_49934 > 0.0)) {
{
(void)({ Arr* t94982 = array(3); spread(t94982, stack4_49938); t94982->push(Value(0.0)); t94982->push(Value(0.5)); const Value t94982r = call(go4_49941, undefined, t94982->a, uint32_t(t94982->n)); keep(t94982); t94982r; });
(void)f6772(Value(({ Value t94983 = get(b_49931, NM(2511), SITE(61152)); (num(t94983) * G.PACK_6497); })), TX(1120), P15_49924, t_49940);
}
}
(void)({ const Value t94984[] = {Value(G.TIN6_6501), Value(0.25), Value(0.0), Value(0.3)}; call(go4_49941, undefined, t94984, uint32_t(4)); });
(void)f6772(add(v_49926, d_49929), TX(1139), P15_49924, t_49940);
}
} else {
if (less(d_49929, Value(0.0), 1)) {
{
(void)({ const Value t94985[] = {Value(G.TIN6_6501), Value(0.27), some2_49936}; call(go4_49941, undefined, t94985, uint32_t(3)); });
(void)({ const Value t94986[] = {Value(G.TIN6_6501), Value(0.215), Value(0.0), Value(0.14)}; call(go4_49941, undefined, t94986, uint32_t(4)); });
(void)({ Value t94988 = ((cross6_49934 > 0.0) ? Value((({ Value t94987 = get(b_49931, NM(2511), SITE(61153)); (num(t94987) * G.PACK_6497); }) - 1.0)) : add(v_49926, d_49929)); f6772(t94988, (equal(some2_49936, TX(4926)) ? TX(1405) : TX(1139)), P15_49924, t_49940); });
if ((cross6_49934 > 0.0)) {
{
(void)({ const Value t94989[] = {Value(G.TIN6_6501), Value(0.2), TX(511), Value(0.16)}; call(go4_49941, undefined, t94989, uint32_t(4)); });
(void)f6772(({ double t94991 = ({ Value t94990 = get(a2_49930, NM(2511), SITE(61154)); (num(t94990) * G.PACK_6497); }); add(Value(t94991), get(b_49931, NM(1534), SITE(61155))); }), TX(1139), P15_49924, t_49940);
(void)({ Arr* t94992 = array(3); spread(t94992, stack4_49938); t94992->push(Value(0.0)); t94992->push(Value(0.34)); const Value t94992r = call(go4_49941, undefined, t94992->a, uint32_t(t94992->n)); keep(t94992); t94992r; });
(void)f6772(add(v_49926, d_49929), TX(1120), P15_49924, t_49940);
}
}
}
} else {
if (truthy(({ const bool t94993 = (cross6_49934 < 0.0); !t94993 ? Value(t94993) : get(a2_49930, NM(2511), SITE(61156)); }))) {
{
(void)({ Arr* t94994 = array(3); spread(t94994, stack4_49938); t94994->push((big4_49933 ? half6_49937 : TX(511))); t94994->push(Value(0.5)); const Value t94994r = call(go4_49941, undefined, t94994->a, uint32_t(t94994->n)); keep(t94994); t94994r; });
(void)f6772(({ Value t94996 = get(a2_49930, NM(1534), SITE(61157)); add(t94996, Value(({ Value t94995 = get(b_49931, NM(2511), SITE(61158)); (num(t94995) * G.PACK_6497); }))); }), TX(1120), P15_49924, t_49940);
(void)({ const Value t94997[] = {Value(G.TIN6_6501), Value(0.24), (big4_49933 ? half6_49937 : Value(notes_49935)), Value(0.34)}; call(go4_49941, undefined, t94997, uint32_t(4)); });
(void)f6772(add(v_49926, d_49929), TX(1139), P15_49924, t_49940);
}
} else {
{
(void)({ const Value t94998[] = {Value(G.TIN6_6501), Value(0.27), Value(0.0)}; call(go4_49941, undefined, t94998, uint32_t(3)); });
(void)({ const Value t94999[] = {Value(G.TIN6_6501), Value(0.205), (less(get(a2_49930, NM(296), SITE(61159)), Value(0.0), 1) ? some2_49936 : Value(0.0)), Value(0.14)}; call(go4_49941, undefined, t94999, uint32_t(4)); });
(void)({ Value t95000 = add(v_49926, d_49929); f6772(t95000, (equal(some2_49936, TX(4926)) ? TX(1405) : TX(1139)), P15_49924, t_49940); });
(void)({ const Value t95001[] = {Value(G.TIN6_6501), Value(0.27), (less(get(a2_49930, NM(296), SITE(61160)), Value(0.0), 1) ? some2_49936 : Value(0.0)), Value(0.12)}; call(go4_49941, undefined, t95001, uint32_t(4)); });
}
}
}
}
(void)({ const Value t95002 = get(P15_49924, NM(2349), SITE(61161)); ({ const Value t95003[] = {listed({element(({ const Value t95004 = get(P15_49924, NM(777), SITE(61162)); ({ const Value t95005[] = {Value((-1.0))}; invoke(t95004, NM(81), SITE(61163), t95005, uint32_t(1)); }); }), 0.0), add(v_49926, d_49929)})}; invoke(t95002, NM(2), SITE(61164), t95003, uint32_t(1)); }); });
(void)({ Arr* t95006 = array(3); spread(t95006, G.OFF5_6503); t95006->push(Value(0.0)); t95006->push(Value(0.4)); const Value t95006r = call(go4_49941, undefined, t95006->a, uint32_t(t95006->n)); keep(t95006); t95006r; });
(void)({ const Value t95007 = get(P15_49924, NM(425), SITE(61165)); ({ const Value t95008[] = {listed({t0_49939, what_49928})}; invoke(t95007, NM(2), SITE(61166), t95008, uint32_t(1)); }); });
(void)({ const Value t95009 = get(P15_49924, NM(2221), SITE(61167)); ({ const Value t95010[] = {listed({add(t0_49939, Value(0.1)), what_49928, d_49929})}; invoke(t95009, NM(2), SITE(61168), t95010, uint32_t(1)); }); });
(void)({ const Value t95011 = get(P15_49924, NM(2357), SITE(61169)); ({ const Value t95012[] = {listed({add(t0_49939, Value(0.2)), TX(4713), Value((-9.0)), Value(0.4)})}; invoke(t95011, NM(2), SITE(61170), t95012, uint32_t(1)); }); });
(void)(v_49926 = add(v_49926, d_49929));
if ((less(v_49926, Value(0.0), 2) && ((num(v_49926) - num(d_49929)) > 0.0))) {
{
(void)({ const Value t95013 = get(P15_49924, NM(278), SITE(61171)); ({ const Value t95014[] = {listed({t_49940->v, Value(1.0)})}; invoke(t95013, NM(2), SITE(61172), t95014, uint32_t(1)); }); });
(void)({ const Value t95015 = get(P15_49924, NM(2357), SITE(61173)); ({ const Value t95016[] = {listed({add(t_49940->v, Value(0.36)), TX(4708), Value((-2.0)), Value(0.85)})}; invoke(t95015, NM(2), SITE(61174), t95016, uint32_t(1)); }); });
(void)({ const Value t95017 = add(t_49940->v, Value(0.45)); set(P15_49924, NM(2512), t95017, SITE(61175)); t95017; });
}
}
(void)(T6_49925 = add(t_49940->v, Value(0.04)));
}
}
double f3_49927 = Jmin(1.0, (6.4 / num(T6_49925)));
for (Walk t95018(listed({TX(4927), TX(4928), TX(4929), TX(3024), TX(4930), TX(4931), TX(4932)})); t95018.next();) { Value k_49949 = t95018.now();
for (Walk t95019(element(P15_49924, k_49949)); t95019.next();) { Value q2_49950 = t95019.now();
if (less(element(q2_49950, 0.0), Value(0.0), 1)) {
(void)({ const Value t95020 = q2_49950; const Value t95021 = Value(0.0); const Value t95022 = element(t95020, t95021); const double t95023 = (num(t95022) * f3_49927); put(t95020, t95021, Value(t95023)); t95023; });
}
}
}
if (truthy(get(P15_49924, NM(2512), SITE(61176)))) {
(void)({ const Value t95024 = P15_49924; const Value t95026 = get(t95024, NM(2512), SITE(61177)); const double t95027 = (num(t95026) * f3_49927); set(t95024, NM(2512), Value(t95027), SITE(61178)); t95027; });
}
(void)({ const double t95029 = ({ double t95028 = (num(T6_49925) * f3_49927); (t95028 + (truthy(get(P15_49924, NM(2512), SITE(61179))) ? 3.0 : 0.9)); }); set(P15_49924, NM(101), Value(t95029), SITE(61180)); t95029; });
return P15_49924;
}
// function 190922
Value w6794(const Call& c) { (void)c;     Value p2_50071 = c[0]; 
(void)({ const Value t95346 = p2_50071; ({ const Value t95347[] = {Value(0.0), Value(1.0), Value(0.5), Value(0.06)}; invoke(t95346, NM(239), SITE(61421), t95347, uint32_t(4)); }); });
(void)({ const Value t95348 = p2_50071; ({ const Value t95349[] = {Value(14.0), Value((-0.6)), Value(0.0), Value(1.0), made(SHAPE(1198), {Value(1.0), Value(1.0), Value(false)})}; invoke(t95348, NM(1141), SITE(61422), t95349, uint32_t(5)); }); });
return undefined;
}
// front6 196562
Value f6870() { Globals& G = *now_; 
(void)({ Value t96321 = ({ const Value t96319[] = {TX(5155)}; call(G.__6755, undefined, t96319, uint32_t(1)); }); ({ const Value t96320 = get(get(G.drivers_5150, NM(219), SITE(62450)), NM(91), SITE(62451)); set(t96321, NM(109), t96320, SITE(62452)); t96320; }); });
return undefined;
}
// function 197579
Value w6904(const Call& c) { (void)c;   const Value used_50404 = c.fn->held_()[0];  Value n3_50413 = c[0]; 
return Value(!truthy(({ const Value t96915 = used_50404; ({ const Value t96916[] = {n3_50413}; invoke(t96915, NM(443), SITE(63086), t96916, uint32_t(1)); }); })));
}
// function 1223
Value w7117(const Call& c) { (void)c;     Value c2_51166 = c[0]; 
return element(c2_51166, 0.0);
}
// drums 1489
Value f7158(Value p_51374, Value s2_51375, Value x_51376, Value y_51377, double h4_51378, double n3_51379, Value ink2_51380, Value bed3_51381, Value SOFT11_51360) { if (missing(ink2_51380)) ink2_51380 = TX(5514); if (missing(bed3_51381)) bed3_51381 = TX(5515); 
if (truthy(get(p_51374, NM(2348), SITE(65979)))) {
return undefined;
}
if (truthy(get(p_51374, NM(774), SITE(65980)))) {
(void)({ const Value t99800 = p_51374; ({ const Value t99801[] = {s2_51375, x_51376, y_51377}; invoke(t99800, NM(2197), SITE(65981), t99801, uint32_t(3)); }); });
}
(void)(s2_51375 = ({ const Value t99802 = Value(toStr(s2_51375)); ({ const Value t99803[] = {Value(n3_51379), TX(67)}; invoke(t99802, NM(1198), SITE(65982), t99803, uint32_t(2)); }); }));
double w_51382 = (h4_51378 * 0.82); double W9_51383 = (n3_51379 * w_51382);
(void)({ const Value t99804 = p_51374; ({ const Value t99805[] = {Value(((num(x_51376) - (W9_51383 / 2.0)) - 2.0)), Value((num(y_51377) - (h4_51378 * 0.68))), Value((W9_51383 + 4.0)), Value((h4_51378 * 1.36)), Value(2.0), TX(5516), TX(5517)}; invoke(t99804, NM(476), SITE(65983), t99805, uint32_t(7)); }); });
{ double i_51384 = 0.0;
for (; (i_51384 < n3_51379); (i_51384 = (i_51384 + 1.0))) {
{
double l_51385 = ({ double t99807 = (num(x_51376) - (W9_51383 / 2.0)); (t99807 + (i_51384 * w_51382)); });
(void)({ const Value t99808 = p_51374; ({ const Value t99809[] = {Value((l_51385 + 0.6)), Value((num(y_51377) - (h4_51378 * 0.62))), Value((w_51382 - 1.2)), Value((h4_51378 * 1.24)), bed3_51381}; invoke(t99808, NM(120), SITE(65984), t99809, uint32_t(5)); }); });
(void)({ const Value t99810 = p_51374; ({ const Value t99811[] = {Value((l_51385 + 0.6)), Value((num(y_51377) - (h4_51378 * 0.62))), Value((w_51382 - 1.2)), Value((h4_51378 * 0.22)), TX(352)}; invoke(t99810, NM(120), SITE(65985), t99811, uint32_t(5)); }); });
(void)({ const Value t99812 = p_51374; ({ const Value t99813[] = {Value((l_51385 + 0.6)), add(y_51377, Value((h4_51378 * 0.4))), Value((w_51382 - 1.2)), Value((h4_51378 * 0.22)), TX(352)}; invoke(t99812, NM(120), SITE(65986), t99813, uint32_t(5)); }); });
if (equal(({ Value t99814 = s2_51375; element(t99814, i_51384); }), TX(67))) {
(void)({ const Value t99815 = p_51374; ({ const Value t99816[] = {Value((l_51385 + 0.6)), Value((num(y_51377) - (h4_51378 * 0.62))), Value((w_51382 - 1.2)), Value((h4_51378 * 1.24)), TX(5518)}; invoke(t99815, NM(120), SITE(65987), t99816, uint32_t(5)); }); });
} else {
(void)({ const Value t99817 = p_51374; ({ const Value t99818[] = {({ Value t99819 = s2_51375; element(t99819, i_51384); }), Value((l_51385 + (w_51382 / 2.0))), y_51377, Value((h4_51378 * 0.8)), ink2_51380, SOFT11_51360}; invoke(t99817, NM(2746), SITE(65988), t99818, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// max 5242
Value w7468(const Call& c) { (void)c;     Value r4_53325 = c[0]; Value lim9_53326 = c[1]; 
return Value((std::ceil(((num(r4_53325) * Jmax(1.05, (num(lim9_53326) * 1.04))) / 2000.0)) * 2000.0));
}
// function 7998
Value w7725(const Call& c) { (void)c;     Value c2_54614 = c[0]; 
return ({ const Value t108020 = ({ const Value t108019 = get(c2_54614, NM(2190), SITE(71523)); truthy(t108019) ? t108019 : get(c2_54614, NM(1095), SITE(71524)); }); !truthy(t108020) ? t108020 : Value(!truthy(get(c2_54614, NM(150), SITE(71525)))); });
}
// mark 8116
Value w7757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54711 = c[0]; Value glow4_54712 = c[1]; 
return ({ Value t108208 = ({ Value t108207 = get(G.U_21, NM(126), SITE(71745)); add(t108207, (truthy(get(self, NM(66), SITE(71746))) ? Value(num(({ const Value t108206[] = {t_54711}; call(G.lit_238, undefined, t108206, uint32_t(1)); }))) : TX(2))); }); add(t108208, Value(Jround((num(glow4_54712) * 8.0)))); });
}
// now 8578
Value w7802(const Call& c) { (void)c;      
return ({ const Value t108977 = global(NM(218), SITE(72489)); invoke(t108977, NM(219), SITE(72490), nullptr, uint32_t(0)); });
}
// fault 8675
Value w7825(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55042 = c[0]; Value t_55043 = c[1]; 
(void)(t_55043 = ({ const Value t109116 = Value(toStr(t_55043)); ({ const Value t109117[] = {Value(0.0), Value(900.0)}; invoke(t109116, NM(74), SITE(72615), t109117, uint32_t(2)); }); }));
Value id_55044 = ({ const Value t109118 = t_55043; ({ const Value t109119[] = {Value(0.0), Value(120.0)}; invoke(t109118, NM(74), SITE(72616), t109119, uint32_t(2)); }); }); Value n3_55045 = add(({ const Value t109122 = ({ const Value t109120 = get(self, NM(2250), SITE(72617)); ({ const Value t109121[] = {id_55044}; invoke(t109120, NM(75), SITE(72618), t109121, uint32_t(1)); }); }); truthy(t109122) ? t109122 : Value(0.0); }), Value(1.0));
(void)({ const Value t109123 = get(self, NM(2250), SITE(72619)); ({ const Value t109124[] = {id_55044, n3_55045}; invoke(t109123, NM(76), SITE(72620), t109124, uint32_t(2)); }); });
if ((((equal(n3_55045, Value(1.0)) || equal(n3_55045, Value(10.0))) || equal(n3_55045, Value(100.0))) || equal(n3_55045, Value(1000.0)))) {
(void)({ const Value t109125 = self; ({ const Value t109126[] = {k_55042, made(SHAPE(1398), {n3_55045, t_55043})}; invoke(t109125, NM(2254), SITE(72621), t109126, uint32_t(2)); }); });
}
return undefined;
}
// function 8849
Value w7850(const Call& c) { (void)c;     Value a2_55109 = c[0]; Value b_55110 = c[1]; 
return Value((num(a2_55109) - num(b_55110)));
}
// hash 9031
Value w7876(const Call& c) { (void)c;     Value a2_55211 = c[0]; Value t109624 = c[1]; if (t109624.undef()) t109624 = Value(0.0); Value b_55212 = t109624; Value t109625 = c[2]; if (t109625.undef()) t109625 = Value(0.0); Value c2_55213 = t109625; Value t109626 = c[3]; if (t109626.undef()) t109626 = Value(0.0); Value d_55214 = t109626; 
double h4_55215 = ({ double t109629 = ({ double t109628 = ({ double t109627 = Jimul(double(i32(num(a2_55211)) | i32(0.0)), 2654435761.0); double(i32(t109627) ^ i32(Jimul((double(i32(num(b_55212)) | i32(0.0)) + 2135587861.0), 2246822507.0))); }); double(i32(t109628) ^ i32(Jimul((double(i32(num(c2_55213)) | i32(0.0)) + 374761393.0), 3266489909.0))); }); double(i32(t109629) ^ i32(Jimul((double(i32(num(d_55214)) | i32(0.0)) + 668265263.0), 625341585.0))); });
(void)(h4_55215 = Jimul(({ double t109630 = h4_55215; double(i32(t109630) ^ i32(double(u32(h4_55215) >> (u32(15.0) & 31)))); }), 739982445.0));
(void)(h4_55215 = Jimul(({ double t109631 = h4_55215; double(i32(t109631) ^ i32(double(u32(h4_55215) >> (u32(12.0) & 31)))); }), 695872825.0));
(void)(h4_55215 = Jimul(({ double t109632 = h4_55215; double(i32(t109632) ^ i32(double(u32(h4_55215) >> (u32(15.0) & 31)))); }), 1540483477.0));
return Value((double(u32(({ double t109633 = h4_55215; double(i32(t109633) ^ i32(double(u32(h4_55215) >> (u32(14.0) & 31)))); })) >> (u32(0.0) & 31)) / 4294967296.0));
}
// own 10255
Value w7952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55729 = c[0]; 
if (equal(mine7_55729, get(self, NM(1892), SITE(73754)))) {
return undefined;
}
(void)({ const Value t110555 = mine7_55729; set(self, NM(1892), t110555, SITE(73755)); t110555; });
if (truthy(({ const Value t110556 = mine7_55729; !truthy(t110556) ? t110556 : Value(equal(get(self, NM(1225), SITE(73756)), Value(0.0))); }))) {
(void)({ const double t110558 = (truthy(({ const Value t110557 = get(self, NM(1131), SITE(73757)); truthy(t110557) ? t110557 : Value(less(get(self, NM(754), SITE(73758)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1225), Value(t110558), SITE(73759)); t110558; });
} else {
if (!truthy(mine7_55729)) {
(void)({ const double t110559 = 0.0; set(self, NM(1225), Value(t110559), SITE(73760)); t110559; });
}
}
return undefined;
}
// coats 10326
Value w7957(const Call& c) { (void)c;     Value l_55742 = c[0]; 
return ({ const Value t110636 = l_55742; ({ const Value t110637[] = {Value(function(w7958, "", 1, {}, 2))}; invoke(t110636, NM(16), SITE(73833), t110637, uint32_t(1)); }); });
}
// pane 12072
Value w8143(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56419 = c[0]; Value d_56420 = c[1]; Value y02_56421 = c[2]; Value y12_56422 = c[3]; Value t112135 = c[4]; if (t112135.undef()) t112135 = Value(1.2); Value f3_56423 = t112135; 
(void)({ const Value t112136 = P15_56419; ({ const Value t112137[] = {d_56420, Value((2.0 * num(f3_56423))), TX(70), Value(1.0)}; invoke(t112136, NM(128), SITE(74336), t112137, uint32_t(4)); }); });
(void)({ const Value t112138 = P15_56419; ({ const Value t112139[] = {d_56420, y02_56421, y12_56422, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY_455})})}; invoke(t112138, NM(135), SITE(74337), t112139, uint32_t(4)); }); });
return undefined;
}
// lid 12461
Value w8169(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56512 = c[0]; 
(void)({ const Value t112533 = P15_56512; ({ const Value t112534[] = {({ const Value t112535[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_444, undefined, t112535, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t112533, NM(116), SITE(74441), t112534, uint32_t(3)); }); });
(void)({ const Value t112536 = P15_56512; ({ const Value t112537[] = {({ const Value t112538[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_444, undefined, t112538, uint32_t(4)); }), TX(165), Value(0.5)}; invoke(t112536, NM(116), SITE(74442), t112537, uint32_t(3)); }); });
(void)({ const Value t112539 = P15_56512; ({ const Value t112540[] = {({ const Value t112541[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx3_445, undefined, t112541, uint32_t(4)); }), TX(119), Value(0.75)}; invoke(t112539, NM(116), SITE(74443), t112540, uint32_t(3)); }); });
return undefined;
}
// face 13867
Value w8270(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56724 = c[0]; 
(void)({ const Value t113982 = P15_56724; ({ const Value t113983[] = {({ const Value t113984[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t113984, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t113982, NM(116), SITE(74848), t113983, uint32_t(3)); }); });
return undefined;
}
// nose 13882
Value w8272(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56727 = c[0]; 
(void)f130(P15_56727, made(SHAPE(1423), {Value(125.0), Value(38.0), Value(380.0), Value(0.0), listed({Value(214.0), Value(110.0), Value(300.0), Value(106.0), Value(9.0), Value((-1.5)), Value(1.5)}), listed({Value(112.0), Value(188.0), Value(78.0), Value(88.0), Value(5.0)}), listed({Value(38.0), Value(104.0), TX(120)}), Value(function(w8273, "lamps", 1, {}, 0)), Value(1.0)}));
(void)({ const Value t114008 = P15_56727; ({ const Value t114009[] = {TX(7088), Value(0.7), TX(123), Value(0.6)}; invoke(t114008, NM(128), SITE(74857), t114009, uint32_t(4)); }); });
(void)({ const Value t114010 = P15_56727; ({ const Value t114011[] = {TX(7089), Value(0.7), TX(123), Value(0.6)}; invoke(t114010, NM(117), SITE(74858), t114011, uint32_t(4)); }); });
(void)({ const Value t114012 = P15_56727; ({ const Value t114013[] = {({ const Value t114014[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114014, uint32_t(7)); }), Value(314.0), Value(368.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.4), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t114012, NM(127), SITE(74859), t114013, uint32_t(4)); }); });
(void)({ const Value t114015 = P15_56727; ({ const Value t114016[] = {({ const Value t114017[] = {Value(316.0), Value(106.0), Value(366.0), Value(96.0), Value(16.0), Value(0.0), Value(2.0)}; call(G.pan_447, undefined, t114017, uint32_t(7)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t114015, NM(117), SITE(74860), t114016, uint32_t(4)); }); });
for (Walk t114018(listed({Value(82.0), Value(100.0)})); t114018.next();) { Value x_56729 = t114018.now();
(void)({ const Value t114019 = P15_56727; ({ const Value t114020[] = {({ const Value t114021[] = {Value((num(x_56729) - 5.0)), Value(370.0), add(x_56729, Value(5.0)), Value(374.0), Value(1.4)}; call(G.bx3_445, undefined, t114021, uint32_t(5)); }), TX(149)}; invoke(t114019, NM(129), SITE(74861), t114020, uint32_t(2)); }); });
}
(void)({ const Value t114022 = P15_56727; ({ const Value t114023[] = {({ const Value t114024[] = {Value(26.0), Value(340.0), Value(46.0), Value(350.0), Value(4.0)}; call(G.bx3_445, undefined, t114024, uint32_t(5)); }), TX(70), Value(0.6)}; invoke(t114022, NM(129), SITE(74862), t114023, uint32_t(3)); }); });
(void)({ const Value t114025 = P15_56727; ({ const Value t114026[] = {({ const Value t114027[] = {Value(28.0), Value(342.0), Value(44.0), Value(348.0), Value(3.0)}; call(G.bx3_445, undefined, t114027, uint32_t(5)); }), TX(118), Value(0.7)}; invoke(t114025, NM(129), SITE(74863), t114026, uint32_t(3)); }); });
for (Walk t114028(listed({Value(52.0), Value(82.0)})); t114028.next();) { Value y_56730 = t114028.now();
(void)({ const Value t114029 = P15_56727; ({ const Value t114030[] = {({ const Value t114031[] = {Value(119.0), y_56730, Value(125.0), add(y_56730, Value(5.0)), Value(1.0)}; call(G.bx3_445, undefined, t114031, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t114029, NM(129), SITE(74864), t114030, uint32_t(3)); }); });
}
return undefined;
}
// function 14573
Value w8331(const Call& c) { (void)c;   const Value dx_56878 = c.fn->held_()[0]; const Value y_56879 = c.fn->held_()[1];  Value p_56885 = c[0]; 
return glue({add(element(p_56885, 0.0), dx_56878), TX(1), add(element(p_56885, 1.0), y_56879)});
}
// nose 14865
Value w8351(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56928 = c[0]; 
(void)({ const Value t115139 = P15_56928; ({ const Value t115140[] = {({ const Value t115141[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx3_445, undefined, t115141, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t115139, NM(116), SITE(75217), t115140, uint32_t(2)); }); });
(void)({ const Value t115142 = P15_56928; ({ const Value t115143[] = {({ const Value t115144[] = {listed({Value((-3.0)), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(2.0), Value(178.0)}), listed({Value((-2.0)), Value(178.0)})}; call(G.pp_444, undefined, t115144, uint32_t(4)); }), TX(113), Value(0.9)}; invoke(t115142, NM(116), SITE(75218), t115143, uint32_t(3)); }); });
(void)({ const Value t115145 = P15_56928; ({ const Value t115146[] = {({ const Value t115147[] = {listed({Value(2.0), Value(52.0)}), listed({Value(60.0), Value(84.0)}), listed({Value(116.0), Value(140.0)}), listed({Value(118.0), Value(174.0)}), listed({Value(2.0), Value(176.0)})}; call(G.pp_444, undefined, t115147, uint32_t(5)); }), Value(52.0), Value(176.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.6), TX(70), Value(0.06)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t115145, NM(135), SITE(75219), t115146, uint32_t(4)); }); });
(void)({ const Value t115148 = P15_56928; ({ const Value t115149[] = {({ const Value t115150[] = {Value((-5.0)), Value(38.0), Value(5.0), Value(128.0), Value(2.0)}; call(G.bx3_445, undefined, t115150, uint32_t(5)); }), TX(152)}; invoke(t115148, NM(116), SITE(75220), t115149, uint32_t(2)); }); });
(void)({ const Value t115151 = P15_56928; ({ const Value t115152[] = {({ const Value t115153[] = {Value((-8.0)), Value(118.0), Value(8.0), Value(130.0), Value(3.0)}; call(G.bx3_445, undefined, t115153, uint32_t(5)); }), TX(119)}; invoke(t115151, NM(116), SITE(75221), t115152, uint32_t(2)); }); });
(void)({ const Value t115154 = P15_56928; ({ const Value t115155[] = {TX(7157), Value(2.2), TX(152), Value(1.0)}; invoke(t115154, NM(117), SITE(75222), t115155, uint32_t(4)); }); });
(void)({ const Value t115156 = P15_56928; ({ const Value t115157[] = {({ const Value t115158[] = {Value(100.0), Value(82.0), Value(108.0), Value(85.0), Value(1.0)}; call(G.bx3_445, undefined, t115158, uint32_t(5)); }), TX(149)}; invoke(t115156, NM(129), SITE(75223), t115157, uint32_t(2)); }); });
(void)({ const Value t115159[] = {P15_56928, Value(46.0), Value(40.0)}; call(G.drawbar_541, undefined, t115159, uint32_t(3)); });
return undefined;
}
// back 15451
Value w8383(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57061 = c[0]; 
(void)({ const Value t115905[] = {P15_57061, TX(60), ({ const Value t115906[] = {Value(28.0), Value(58.0), Value(45.0), Value(65.0), Value(3.0)}; call(G.bx3_445, undefined, t115906, uint32_t(5)); })}; call(G.strip_564, undefined, t115905, uint32_t(3)); });
(void)({ const Value t115907[] = {P15_57061, TX(143), ({ const Value t115908[] = {Value(20.0), Value(58.0), Value(26.0), Value(65.0), Value(2.6)}; call(G.bx3_445, undefined, t115908, uint32_t(5)); })}; call(G.strip_564, undefined, t115907, uint32_t(3)); });
(void)({ const Value t115909 = P15_57061; ({ const Value t115910[] = {({ const Value t115911[] = {Value((-16.0)), Value(50.0), Value(16.0), Value(76.0), Value(3.0)}; call(G.bx3_445, undefined, t115911, uint32_t(5)); }), Value(0.6), TX(123), Value(0.7)}; invoke(t115909, NM(117), SITE(75539), t115910, uint32_t(4)); }); });
(void)({ const Value t115912 = P15_57061; ({ const Value t115913[] = {({ const Value t115914[] = {Value((-9.0)), Value(60.0), Value(9.0), Value(66.0), Value(1.0)}; call(G.bx3_445, undefined, t115914, uint32_t(5)); }), TX(165), Value(0.8)}; invoke(t115912, NM(116), SITE(75540), t115913, uint32_t(3)); }); });
return undefined;
}
// round3 16264
Value w8468(const Call& c) { (void)c;     Value P15_57228 = c[0]; Value d_57229 = c[1]; Value w_57230 = c[2]; Value top3_57231 = c[3]; Value t116725 = c[4]; if (t116725.undef()) t116725 = Value(14.0); Value low9_57232 = t116725; Value t116726 = c[5]; if (t116726.undef()) t116726 = Value(62.0); Value belt2_57233 = t116726; 
(void)({ const Value t116727 = P15_57228; ({ const Value t116728[] = {d_57229, low9_57232, belt2_57233, listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116727, NM(127), SITE(75779), t116728, uint32_t(4)); }); });
(void)({ const Value t116729 = P15_57228; ({ const Value t116730[] = {d_57229, Value(((-num(w_57230)) / 2.0)), Value((num(w_57230) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.05), TX(1971), Value(0.42)}), listed({Value(0.16), TX(1971), Value(0.0)}), listed({Value(0.84), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.42)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t116729, NM(131), SITE(75780), t116730, uint32_t(4)); }); });
(void)({ const Value t116731 = P15_57228; ({ const Value t116732[] = {d_57229, belt2_57233, top3_57231, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116731, NM(127), SITE(75781), t116732, uint32_t(4)); }); });
return undefined;
}
// function 18494
Value w8534(const Call& c) { (void)c;   const Value i_57760 = c.fn->held_()[0];  Value t_57761 = c[0]; 
Value m3_57762 = ({ const Value t121154 = t_57761; ({ const Value t121155[] = {regex(TX(8147), "")}; invoke(t121154, NM(309), SITE(77322), t121155, uint32_t(1)); }); });
if (!truthy(m3_57762)) {
throw Thrown{({ const Value t121156[] = {add(add(add(TX(8148), i_57760), TX(2953)), t_57761)}; call(global(NM(1616), SITE(77323)), undefined, t121156, uint32_t(1)); })};
}
return listed({element(m3_57762, 2.0), made(SHAPE(1439), {(truthy(element(m3_57762, 1.0)) ? TX(305) : (equal(element(m3_57762, 3.0), TX(245)) ? TX(8149) : (equal(element(m3_57762, 3.0), TX(975)) ? TX(8150) : TX(306)))), Value(({ double t121157 = (truthy(element(m3_57762, 4.0)) ? num(element(m3_57762, 4.0)) : 1.0); (t121157 * (equal(element(m3_57762, 3.0), TX(114)) ? (-1.0) : 1.0)); })), Value(equal(element(m3_57762, 3.0), TX(252)))})});
}
// len 19679
Value w8557(const Call& c) { (void)c;     Value a2_57847 = c[0]; 
return Value(({ Value t121292 = element(a2_57847, 0.0); Value t121293 = element(a2_57847, 1.0); Jhypot({num(t121292), num(t121293), num(element(a2_57847, 2.0))}); }));
}
// function 20006
Value w8606(const Call& c) { (void)c;     Value q2_57987 = c[0]; 
return Value(equal(lengthOf(q2_57987, SITE(77569)), Value(2.0)));
}
// function 24045
Value w8697(const Call& c) { (void)c;   const Value on14_58228 = c.fn->held_()[0]; const Value a2_58227 = c.fn->held_()[1]; const double ux_58232 = num(c.fn->held_()[2]); const double uy_58233 = num(c.fn->held_()[3]);  Value k_58239 = c[0]; 
return f277(glue({f8695(1.0, (num(k_58239) * 2.4), 1.6, a2_58227, ux_58232, uy_58233), TX(67), ({ double t122127 = (3.0 + (8.0 * num(on14_58228))); f8695(t122127, (num(k_58239) * 4.0), 1.4, a2_58227, ux_58232, uy_58233); })}));
}
// rear 25999
Value w8744(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58484 = c[0]; 
Value wood5_58485 = listed({Value(168.0), Value(118.0), Value(66.0)}); Value steel_58486 = listed({Value(150.0), Value(156.0), Value(160.0)});
(void)({ const Value t123366 = P15_58484; ({ const Value t123367[] = {({ const Value t123368[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(5.0)}; call(G.box4_742, undefined, t123368, uint32_t(4)); }), Value(26.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58485})})}; invoke(t123366, NM(127), SITE(78278), t123367, uint32_t(4)); }); });
(void)({ const Value t123369 = P15_58484; invoke(t123369, NM(200), SITE(78279), nullptr, uint32_t(0)); });
for (Walk t123370(listed({Value((-1.0)), Value(1.0)})); t123370.next();) { Value s2_58487 = t123370.now();
{
(void)({ const Value t123371 = P15_58484; ({ const Value t123372[] = {({ const Value t123373[] = {Value(((num(s2_58487) * 14.0) - 2.0)), Value(13.0), Value(4.0), Value(14.0)}; call(G.box4_742, undefined, t123373, uint32_t(4)); }), listed({Value(112.0), Value(78.0), Value(44.0)})}; invoke(t123371, NM(116), SITE(78280), t123372, uint32_t(2)); }); });
}
}
(void)({ const Value t123374 = P15_58484; ({ const Value t123375[] = {({ const Value t123376[] = {Value((-20.0)), Value(25.0), Value(40.0), Value(5.6)}; call(G.box4_742, undefined, t123376, uint32_t(4)); }), Value(25.0), Value(31.0), listed({listed({Value(0.0), listed({Value(104.0), Value(70.0), Value(38.0)})}), listed({Value(1.0), wood5_58485})})}; invoke(t123374, NM(135), SITE(78281), t123375, uint32_t(4)); }); });
(void)({ const Value t123377 = P15_58484; ({ const Value t123378[] = {({ const Value t123379[] = {Value((-19.0)), Value(38.0), Value(38.0), Value(30.0), Value(2.0)}; call(G.box4_742, undefined, t123379, uint32_t(5)); }), Value(38.0), Value(68.0), listed({listed({Value(0.0), listed({Value(124.0), Value(84.0), Value(46.0)})}), listed({Value(1.0), listed({Value(180.0), Value(130.0), Value(76.0)})})})}; invoke(t123377, NM(135), SITE(78282), t123378, uint32_t(4)); }); });
for (Walk t123380(listed({Value(48.0), Value(58.0)})); t123380.next();) { Value y_58488 = t123380.now();
(void)({ const Value t123381 = P15_58484; ({ const Value t123382[] = {glue({TX(8377), y_58488, TX(8378)}), Value(0.5), TX(123), Value(0.6)}; invoke(t123381, NM(117), SITE(78283), t123382, uint32_t(4)); }); });
}
(void)({ const Value t123383 = P15_58484; ({ const Value t123384[] = {({ const Value t123385[] = {Value((-13.0)), Value(31.0), Value(26.0), Value(20.0), Value(2.0)}; call(G.box4_742, undefined, t123385, uint32_t(5)); }), Value(31.0), Value(51.0), listed({listed({Value(0.0), listed({Value(34.0), Value(38.0), Value(41.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t123383, NM(135), SITE(78284), t123384, uint32_t(4)); }); });
(void)({ const Value t123386 = P15_58484; ({ const Value t123387[] = {({ const Value t123388[] = {Value(4.0), Value(42.0), Value(8.6)}; call(G.ov4_741, undefined, t123388, uint32_t(3)); }), listed({Value(158.0), Value(40.0), Value(32.0)})}; invoke(t123386, NM(116), SITE(78285), t123387, uint32_t(2)); }); });
(void)({ const Value t123389 = P15_58484; ({ const Value t123390[] = {({ const Value t123391[] = {Value(4.0), Value(42.0), Value(6.2)}; call(G.ov4_741, undefined, t123391, uint32_t(3)); }), Value(1.0), listed({Value(96.0), Value(22.0), Value(18.0)})}; invoke(t123389, NM(117), SITE(78286), t123390, uint32_t(3)); }); });
(void)({ const Value t123392 = P15_58484; ({ const Value t123393[] = {({ const Value t123394[] = {Value(4.0), Value(42.0), Value(2.4)}; call(G.ov4_741, undefined, t123394, uint32_t(3)); }), steel_58486}; invoke(t123392, NM(116), SITE(78287), t123393, uint32_t(2)); }); });
(void)({ const Value t123395 = P15_58484; ({ const Value t123396[] = {({ const Value t123397[] = {Value((-17.0)), Value(41.0), Value(8.0), Value(13.0), Value(1.4)}; call(G.box4_742, undefined, t123397, uint32_t(5)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)})}), listed({Value(1.0), listed({Value(168.0), Value(174.0), Value(178.0)})})})}; invoke(t123395, NM(135), SITE(78288), t123396, uint32_t(4)); }); });
for (Walk t123398(listed({Value(43.5), Value(46.0), Value(48.5), Value(51.0)})); t123398.next();) { Value y_58489 = t123398.now();
(void)({ const Value t123399 = P15_58484; ({ const Value t123400[] = {glue({TX(8379), y_58489, TX(8380)}), Value(0.5), TX(123), Value(0.7)}; invoke(t123399, NM(117), SITE(78289), t123400, uint32_t(4)); }); });
}
(void)({ const Value t123401 = P15_58484; ({ const Value t123402[] = {({ const Value t123403[] = {Value((-12.0)), Value(56.0), Value(25.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t123403, uint32_t(5)); }), Value(56.0), Value(65.0), listed({listed({Value(0.0), listed({Value(150.0), Value(154.0), Value(156.0)})}), listed({Value(1.0), listed({Value(236.0), Value(238.0), Value(238.0)})})})}; invoke(t123401, NM(135), SITE(78290), t123402, uint32_t(4)); }); });
(void)({ const Value t123404 = P15_58484; ({ const Value t123405[] = {({ const Value t123406[] = {Value((-3.0)), Value(65.0), Value(7.0), Value(2.2), Value(0.8)}; call(G.box4_742, undefined, t123406, uint32_t(5)); }), TX(70)}; invoke(t123404, NM(116), SITE(78291), t123405, uint32_t(2)); }); });
return undefined;
}
// bonnet 26411
Value w8758(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58540 = c[0]; 
Value b_58541 = ({ const Value t124274[] = {TX(8570)}; call(G.shut_739, undefined, t124274, uint32_t(1)); });
(void)({ const Value t124275 = P15_58540; ({ const Value t124276[] = {b_58541, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.6), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t124275, NM(127), SITE(78581), t124276, uint32_t(4)); }); });
(void)({ const Value t124277 = P15_58540; ({ const Value t124278[] = {({ const Value t124279[] = {TX(8571)}; call(G.run2_740, undefined, t124279, uint32_t(1)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t124277, NM(117), SITE(78582), t124278, uint32_t(4)); }); });
(void)({ const Value t124280 = P15_58540; ({ const Value t124281[] = {({ const Value t124282[] = {TX(8572)}; call(G.run2_740, undefined, t124282, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t124280, NM(117), SITE(78583), t124281, uint32_t(4)); }); });
return undefined;
}
// ell 28245
Value w8853(const Call& c) { (void)c;     Value x_58921 = c[0]; Value y_58922 = c[1]; Value a2_58923 = c[2]; Value t126867 = c[3]; if (t126867.undef()) t126867 = a2_58923; Value b_58924 = t126867; 
return glue({TX(89), Value((num(x_58921) - num(a2_58923))), TX(1), y_58922, TX(6930), a2_58923, TX(1), b_58924, TX(2757), Value((2.0 * num(a2_58923))), TX(6931), a2_58923, TX(1), b_58924, TX(2757), Value(((-2.0) * num(a2_58923))), TX(6904)});
}
// rear 28461
Value w8869(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59010 = c[0]; 
Value D11_59011 = ({ const Value t127176[] = {G.B10_815}; call(G.sym_803, undefined, t127176, uint32_t(1)); });
(void)({ const Value t127177 = P15_59010; ({ const Value t127178[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127177, NM(150), SITE(79605), t127178, uint32_t(3)); }); });
(void)({ const Value t127179[] = {P15_59010, Value(124.0), Value(14.0), Value(33.0)}; call(G.under2_809, undefined, t127179, uint32_t(4)); });
(void)({ const Value t127180 = P15_59010; ({ const Value t127181[] = {D11_59011}; invoke(t127180, NM(116), SITE(79606), t127181, uint32_t(1)); }); });
(void)({ const Value t127182[] = {P15_59010, D11_59011, Value(87.0), Value(25.0), Value(144.0)}; call(G.round6_807, undefined, t127182, uint32_t(5)); });
(void)({ const Value t127183[] = {P15_59010, D11_59011, Value(57.0), Value(62.6), Value(65.4), TX(113), Value(0.55)}; call(G.band3_808, undefined, t127183, uint32_t(7)); });
(void)({ const Value t127184[] = {P15_59010, D11_59011, Value(34.0), Value(46.0), Value(58.0), TX(281), Value(0.4)}; call(G.band3_808, undefined, t127184, uint32_t(7)); });
(void)({ const Value t127185[] = {P15_59010, TX(9041), TX(9042), Value(104.0), Value(136.0)}; call(G.pane3_810, undefined, t127185, uint32_t(5)); });
(void)({ const Value t127186 = P15_59010; ({ const Value t127187[] = {TX(9043), Value(0.4), TX(123), Value(0.3)}; invoke(t127186, NM(128), SITE(79607), t127187, uint32_t(4)); }); });
(void)({ const Value t127188 = P15_59010; ({ const Value t127189[] = {TX(9044), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.4), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.15)})})}; invoke(t127188, NM(127), SITE(79608), t127189, uint32_t(4)); }); });
(void)({ const Value t127190 = P15_59010; ({ const Value t127191[] = {TX(9045), Value(0.5), TX(123), Value(0.55)}; invoke(t127190, NM(117), SITE(79609), t127191, uint32_t(4)); }); });
(void)({ const Value t127192 = P15_59010; ({ const Value t127193[] = {TX(9046), Value(0.55), TX(123), Value(0.85)}; invoke(t127192, NM(128), SITE(79610), t127193, uint32_t(4)); }); });
(void)({ const Value t127194 = P15_59010; ({ const Value t127195[] = {TX(9047), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.5), TX(281), Value(0.12)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t127194, NM(135), SITE(79611), t127195, uint32_t(4)); }); });
(void)({ const Value t127196 = P15_59010; ({ const Value t127197[] = {({ const Value t127198[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_805, undefined, t127198, uint32_t(3)); }), TX(281)}; invoke(t127196, NM(116), SITE(79612), t127197, uint32_t(2)); }); });
(void)({ const Value t127199 = P15_59010; ({ const Value t127200[] = {({ const Value t127201[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_805, undefined, t127201, uint32_t(3)); }), TX(152)}; invoke(t127199, NM(116), SITE(79613), t127200, uint32_t(2)); }); });
(void)({ const Value t127202 = P15_59010; ({ const Value t127203[] = {TX(9048), Value(0.9), TX(70)}; invoke(t127202, NM(117), SITE(79614), t127203, uint32_t(3)); }); });
(void)({ const Value t127204 = P15_59010; ({ const Value t127205[] = {TX(9049), Value(0.7), TX(70), Value(0.9)}; invoke(t127204, NM(117), SITE(79615), t127205, uint32_t(4)); }); });
(void)({ const Value t127206 = P15_59010; ({ const Value t127207[] = {({ const Value t127208[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_805, undefined, t127208, uint32_t(4)); }), TX(70)}; invoke(t127206, NM(116), SITE(79616), t127207, uint32_t(2)); }); });
Value L5_59012 = TX(9050);
(void)({ const Value t127209 = P15_59010; ({ const Value t127210[] = {L5_59012, TX(70)}; invoke(t127209, NM(129), SITE(79617), t127210, uint32_t(2)); }); });
(void)({ const Value t127211 = P15_59010; ({ const Value t127212[] = {TX(60), TX(9051), listed({Value(168.0), Value(28.0), Value(30.0)})}; invoke(t127211, NM(133), SITE(79618), t127212, uint32_t(3)); }); });
Value C7_59013 = TX(9052);
(void)({ const Value t127213 = P15_59010; ({ const Value t127214[] = {C7_59013, listed({Value(178.0), Value(183.0), Value(187.0)})}; invoke(t127213, NM(129), SITE(79619), t127214, uint32_t(2)); }); });
(void)({ const Value t127215 = P15_59010; ({ const Value t127216[] = {C7_59013, Value(68.0), Value(82.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t127215, NM(135), SITE(79620), t127216, uint32_t(4)); }); });
(void)({ const Value t127217 = P15_59010; ({ const Value t127218[] = {C7_59013, Value(0.4), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.8)}; invoke(t127217, NM(128), SITE(79621), t127218, uint32_t(4)); }); });
for (Walk t127219(listed({Value(84.0), Value(86.6), Value(89.0)})); t127219.next();) { Value y_59016 = t127219.now();
(void)({ const Value t127220 = P15_59010; ({ const Value t127221[] = {glue({TX(89), Value((56.0 - ((89.0 - num(y_59016)) * 0.5))), TX(1), y_59016, TX(7204), add(y_59016, Value(0.8))}), Value(0.22), TX(70), Value(0.3)}; invoke(t127220, NM(128), SITE(79622), t127221, uint32_t(4)); }); });
}
for (Walk t127222(listed({listed({TX(144), Value(56.0), Value(73.8), Value(4.5)}), listed({TX(143), Value(69.4), Value(74.9), Value(5.3)})})); t127222.next();) { const Value t127223 = listOf(t127222.now()); Value k_59017 = element(t127223, 0.0); Value x_59018 = element(t127223, 1.0); Value y_59019 = element(t127223, 2.0); Value r4_59020 = element(t127223, 3.0);
{
(void)({ const Value t127224 = P15_59010; ({ const Value t127225[] = {({ const Value t127226[] = {x_59018, y_59019, add(r4_59020, Value(0.7))}; call(G.ell_805, undefined, t127226, uint32_t(3)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t127224, NM(129), SITE(79623), t127225, uint32_t(2)); }); });
(void)({ const Value t127227 = P15_59010; ({ const Value t127228[] = {k_59017, ({ const Value t127229[] = {x_59018, y_59019, r4_59020}; call(G.ell_805, undefined, t127229, uint32_t(3)); }), listed({Value(206.0), Value(211.0), Value(214.0)})}; invoke(t127227, NM(133), SITE(79624), t127228, uint32_t(3)); }); });
(void)({ const Value t127230 = P15_59010; ({ const Value t127231[] = {({ const Value t127232[] = {x_59018, y_59019, Value((num(r4_59020) * 0.55))}; call(G.ell_805, undefined, t127232, uint32_t(3)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(131.0)}), Value(0.8)}; invoke(t127230, NM(128), SITE(79625), t127231, uint32_t(4)); }); });
(void)({ const Value t127233 = P15_59010; ({ const Value t127234[] = {({ const Value t127235[] = {Value((num(x_59018) - (num(r4_59020) * 0.3))), add(y_59019, Value((num(r4_59020) * 0.4))), Value((num(r4_59020) * 0.32)), Value((num(r4_59020) * 0.2))}; call(G.ell_805, undefined, t127235, uint32_t(4)); }), TX(92), Value(0.7)}; invoke(t127233, NM(129), SITE(79626), t127234, uint32_t(3)); }); });
}
}
(void)({ const Value t127236 = P15_59010; ({ const Value t127237[] = {L5_59012, Value(0.5), TX(123), Value(0.8)}; invoke(t127236, NM(128), SITE(79627), t127237, uint32_t(4)); }); });
(void)({ const Value t127238 = P15_59010; ({ const Value t127239[] = {TX(9053), Value(0.5), TX(123), Value(0.75)}; invoke(t127238, NM(128), SITE(79628), t127239, uint32_t(4)); }); });
Value N8_59014 = TX(9054);
(void)({ const Value t127240 = P15_59010; ({ const Value t127241[] = {N8_59014, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(281), Value(0.25)}), listed({Value(0.8), TX(281), Value(0.75)}), listed({Value(1.0), TX(1971), Value(0.85)})})}; invoke(t127240, NM(127), SITE(79629), t127241, uint32_t(4)); }); });
(void)({ const Value t127242 = P15_59010; ({ const Value t127243[] = {N8_59014, Value(0.4), TX(123), Value(0.5)}; invoke(t127242, NM(117), SITE(79630), t127243, uint32_t(4)); }); });
(void)({ const Value t127244 = P15_59010; ({ const Value t127245[] = {({ const Value t127246[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box5_806, undefined, t127246, uint32_t(5)); }), TX(70)}; invoke(t127244, NM(116), SITE(79631), t127245, uint32_t(2)); }); });
(void)({ const Value t127247 = P15_59010; ({ const Value t127248[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t127247, NM(136), SITE(79632), t127248, uint32_t(4)); }); });
(void)({ const Value t127249 = P15_59010; ({ const Value t127250[] = {TX(9055), TX(70)}; invoke(t127249, NM(116), SITE(79633), t127250, uint32_t(2)); }); });
(void)({ const Value t127251 = P15_59010; ({ const Value t127252[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t127251, NM(153), SITE(79634), t127252, uint32_t(5)); }); });
(void)({ const Value t127253 = P15_59010; ({ const Value t127254[] = {TX(9056), Value(0.5), TX(123), Value(0.6)}; invoke(t127253, NM(128), SITE(79635), t127254, uint32_t(4)); }); });
Value G23_59015 = TX(9057);
(void)({ const Value t127255 = P15_59010; ({ const Value t127256[] = {G23_59015}; invoke(t127255, NM(116), SITE(79636), t127256, uint32_t(1)); }); });
(void)({ const Value t127257 = P15_59010; ({ const Value t127258[] = {G23_59015, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.6), TX(120), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t127257, NM(127), SITE(79637), t127258, uint32_t(4)); }); });
(void)({ const Value t127259 = P15_59010; ({ const Value t127260[] = {TX(9058), Value(0.5), TX(123), Value(0.8)}; invoke(t127259, NM(117), SITE(79638), t127260, uint32_t(4)); }); });
(void)({ const Value t127261 = P15_59010; ({ const Value t127262[] = {TX(287), TX(9059)}; invoke(t127261, NM(133), SITE(79639), t127262, uint32_t(2)); }); });
if (!truthy(get(get(P15_59010, NM(171), SITE(79640)), NM(1189), SITE(79641)))) {
{
Value U2_59021 = TX(9060);
(void)({ const Value t127263 = P15_59010; ({ const Value t127264[] = {U2_59021}; invoke(t127263, NM(129), SITE(79642), t127264, uint32_t(1)); }); });
(void)({ const Value t127265 = P15_59010; ({ const Value t127266[] = {TX(9060), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127265, NM(131), SITE(79643), t127266, uint32_t(4)); }); });
(void)({ const Value t127267 = P15_59010; ({ const Value t127268[] = {TX(9061), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1971), Value(0.6)}), listed({Value(0.45), TX(1971), Value(0.15)}), listed({Value(1.0), TX(1971), Value(0.5)})})}; invoke(t127267, NM(131), SITE(79644), t127268, uint32_t(4)); }); });
(void)({ const Value t127269 = P15_59010; ({ const Value t127270[] = {U2_59021, Value(0.4), TX(123), Value(0.6)}; invoke(t127269, NM(128), SITE(79645), t127270, uint32_t(4)); }); });
Value W9_59022 = TX(9062);
(void)({ const Value t127271 = P15_59010; ({ const Value t127272[] = {W9_59022}; invoke(t127271, NM(116), SITE(79646), t127272, uint32_t(1)); }); });
(void)({ const Value t127273 = P15_59010; ({ const Value t127274[] = {W9_59022, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(0.5), TX(281), Value(0.15)}), listed({Value(1.0), TX(113), Value(0.75)})})}; invoke(t127273, NM(127), SITE(79647), t127274, uint32_t(4)); }); });
(void)({ const Value t127275 = P15_59010; ({ const Value t127276[] = {W9_59022, Value(0.4), TX(123), Value(0.6)}; invoke(t127275, NM(117), SITE(79648), t127276, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 28785
Value w8879(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59067 = c[0]; 
Value D11_59068 = ({ const Value t127690[] = {G.B21_819}; call(G.sym_803, undefined, t127690, uint32_t(1)); });
(void)({ const Value t127691 = P15_59067; ({ const Value t127692[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t127691, NM(150), SITE(79819), t127692, uint32_t(3)); }); });
(void)({ const Value t127693[] = {P15_59067, Value(128.0), Value(13.0), Value(30.0)}; call(G.under2_809, undefined, t127693, uint32_t(4)); });
(void)({ const Value t127694 = P15_59067; ({ const Value t127695[] = {D11_59068}; invoke(t127694, NM(116), SITE(79820), t127695, uint32_t(1)); }); });
(void)({ const Value t127696[] = {P15_59067, D11_59068, Value(89.8), Value(23.0), Value(144.2)}; call(G.round6_807, undefined, t127696, uint32_t(5)); });
(void)({ const Value t127697[] = {P15_59067, D11_59068, Value(54.0), Value(62.0), Value(68.0), TX(113), Value(0.5)}; call(G.band3_808, undefined, t127697, uint32_t(7)); });
(void)({ const Value t127698[] = {P15_59067, D11_59068, Value(33.0), Value(45.0), Value(57.0), TX(281), Value(0.3)}; call(G.band3_808, undefined, t127698, uint32_t(7)); });
Value W9_59069 = TX(9167);
(void)({ const Value t127699[] = {P15_59067, W9_59069, TX(9168), Value(103.0), Value(132.0)}; call(G.pane3_810, undefined, t127699, uint32_t(5)); });
(void)({ const Value t127700 = P15_59067; ({ const Value t127701[] = {W9_59069, Value(0.45), TX(123), Value(0.7)}; invoke(t127700, NM(117), SITE(79821), t127701, uint32_t(4)); }); });
Value S44_59070 = TX(9169);
(void)({ const Value t127702 = P15_59067; ({ const Value t127703[] = {S44_59070}; invoke(t127702, NM(116), SITE(79822), t127703, uint32_t(1)); }); });
(void)({ const Value t127704 = P15_59067; ({ const Value t127705[] = {S44_59070, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(0.4), TX(281), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127704, NM(127), SITE(79823), t127705, uint32_t(4)); }); });
(void)({ const Value t127706 = P15_59067; ({ const Value t127707[] = {TX(9170), Value(0.5), TX(123), Value(0.8)}; invoke(t127706, NM(117), SITE(79824), t127707, uint32_t(4)); }); });
(void)({ const Value t127708 = P15_59067; ({ const Value t127709[] = {TX(287), TX(9171), TX(6946)}; invoke(t127708, NM(133), SITE(79825), t127709, uint32_t(3)); }); });
(void)({ const Value t127710 = P15_59067; ({ const Value t127711[] = {({ const Value t127712[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_805, undefined, t127712, uint32_t(4)); }), TX(70)}; invoke(t127710, NM(116), SITE(79826), t127711, uint32_t(2)); }); });
(void)({ const Value t127713 = P15_59067; ({ const Value t127714[] = {TX(9172), Value(1.2), TX(70), Value(1.0)}; invoke(t127713, NM(117), SITE(79827), t127714, uint32_t(4)); }); });
(void)({ const Value t127715 = P15_59067; ({ const Value t127716[] = {TX(9173), Value(0.8), TX(70), Value(1.0)}; invoke(t127715, NM(117), SITE(79828), t127716, uint32_t(4)); }); });
(void)({ const Value t127717 = P15_59067; ({ const Value t127718[] = {TX(9174), TX(119)}; invoke(t127717, NM(116), SITE(79829), t127718, uint32_t(2)); }); });
(void)({ const Value t127719 = P15_59067; ({ const Value t127720[] = {TX(9175), Value(0.55), TX(123), Value(0.85)}; invoke(t127719, NM(128), SITE(79830), t127720, uint32_t(4)); }); });
(void)({ const Value t127721 = P15_59067; ({ const Value t127722[] = {TX(9176), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t127721, NM(135), SITE(79831), t127722, uint32_t(4)); }); });
(void)({ const Value t127723 = P15_59067; ({ const Value t127724[] = {TX(9177), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t127723, NM(135), SITE(79832), t127724, uint32_t(4)); }); });
(void)({ const Value t127725 = P15_59067; ({ const Value t127726[] = {({ const Value t127727[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_805, undefined, t127727, uint32_t(3)); }), TX(129)}; invoke(t127725, NM(116), SITE(79833), t127726, uint32_t(2)); }); });
(void)({ const Value t127728 = P15_59067; ({ const Value t127729[] = {({ const Value t127730[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_805, undefined, t127730, uint32_t(3)); }), TX(70)}; invoke(t127728, NM(116), SITE(79834), t127729, uint32_t(2)); }); });
(void)({ const Value t127731 = P15_59067; ({ const Value t127732[] = {({ const Value t127733[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_805, undefined, t127733, uint32_t(3)); }), Value(0.7), TX(152), Value(0.9)}; invoke(t127731, NM(117), SITE(79835), t127732, uint32_t(4)); }); });
Value L5_59071 = TX(9178);
(void)({ const Value t127734 = P15_59067; ({ const Value t127735[] = {L5_59071, TX(70)}; invoke(t127734, NM(129), SITE(79836), t127735, uint32_t(2)); }); });
(void)({ const Value t127736 = P15_59067; ({ const Value t127737[] = {TX(60), TX(9179), listed({Value(128.0), Value(17.0), Value(21.0)})}; invoke(t127736, NM(133), SITE(79837), t127737, uint32_t(3)); }); });
(void)({ const Value t127738 = P15_59067; ({ const Value t127739[] = {TX(9180), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127738, NM(128), SITE(79838), t127739, uint32_t(4)); }); });
(void)({ const Value t127740 = P15_59067; ({ const Value t127741[] = {TX(9181), Value(1.7), listed({Value(198.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t127740, NM(128), SITE(79839), t127741, uint32_t(4)); }); });
(void)({ const Value t127742 = P15_59067; ({ const Value t127743[] = {TX(143), TX(9182), listed({Value(98.0), Value(20.0), Value(22.0)})}; invoke(t127742, NM(133), SITE(79840), t127743, uint32_t(3)); }); });
(void)({ const Value t127744 = P15_59067; ({ const Value t127745[] = {TX(144), TX(9183), listed({Value(112.0), Value(48.0), Value(50.0)})}; invoke(t127744, NM(133), SITE(79841), t127745, uint32_t(3)); }); });
for (Walk t127746(listed({Value(63.4), Value(68.4)})); t127746.next();) { Value x_59074 = t127746.now();
(void)({ const Value t127747 = P15_59067; ({ const Value t127748[] = {({ const Value t127749[] = {x_59074, Value(87.8), Value(3.4), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127749, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127747, NM(129), SITE(79842), t127748, uint32_t(2)); }); });
}
for (Walk t127750(listed({Value(47.4), Value(51.4)})); t127750.next();) { Value x_59075 = t127750.now();
(void)({ const Value t127751 = P15_59067; ({ const Value t127752[] = {({ const Value t127753[] = {x_59075, Value(87.6), Value(2.6), Value(3.4), Value(0.7)}; call(G.box5_806, undefined, t127753, uint32_t(5)); }), listed({Value(84.0), Value(12.0), Value(15.0)})}; invoke(t127751, NM(129), SITE(79843), t127752, uint32_t(2)); }); });
}
(void)({ const Value t127754 = P15_59067; ({ const Value t127755[] = {TX(9184), Value(0.7), TX(70), Value(1.0)}; invoke(t127754, NM(128), SITE(79844), t127755, uint32_t(4)); }); });
(void)({ const Value t127756 = P15_59067; ({ const Value t127757[] = {L5_59071, Value(0.45), TX(123), Value(0.8)}; invoke(t127756, NM(128), SITE(79845), t127757, uint32_t(4)); }); });
(void)({ const Value t127758 = P15_59067; ({ const Value t127759[] = {TX(9185), Value(0.4), TX(123), Value(0.45)}; invoke(t127758, NM(128), SITE(79846), t127759, uint32_t(4)); }); });
Value N8_59072 = TX(9186);
(void)({ const Value t127760 = P15_59067; ({ const Value t127761[] = {N8_59072, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(281), Value(0.15)}), listed({Value(0.7), TX(281), Value(0.45)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; invoke(t127760, NM(127), SITE(79847), t127761, uint32_t(4)); }); });
(void)({ const Value t127762 = P15_59067; ({ const Value t127763[] = {({ const Value t127764[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box5_806, undefined, t127764, uint32_t(5)); }), TX(70)}; invoke(t127762, NM(116), SITE(79848), t127763, uint32_t(2)); }); });
(void)({ const Value t127765 = P15_59067; ({ const Value t127766[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t127765, NM(136), SITE(79849), t127766, uint32_t(4)); }); });
(void)({ const Value t127767 = P15_59067; ({ const Value t127768[] = {TX(279), TX(9187), TX(6946)}; invoke(t127767, NM(133), SITE(79850), t127768, uint32_t(3)); }); });
Value U2_59073 = TX(9188);
(void)({ const Value t127769 = P15_59067; ({ const Value t127770[] = {U2_59073, TX(119)}; invoke(t127769, NM(116), SITE(79851), t127770, uint32_t(2)); }); });
(void)({ const Value t127771 = P15_59067; ({ const Value t127772[] = {U2_59073, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.7), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t127771, NM(127), SITE(79852), t127772, uint32_t(4)); }); });
(void)({ const Value t127773 = P15_59067; ({ const Value t127774[] = {TX(9189), TX(70)}; invoke(t127773, NM(116), SITE(79853), t127774, uint32_t(2)); }); });
{ double x_59076 = (-40.0);
for (; (x_59076 <= 40.0); (void)(x_59076 = (x_59076 + 4.0))) {
(void)({ const Value t127776 = P15_59067; ({ const Value t127777[] = {glue({TX(89), Value(x_59076), TX(9190)}), Value(0.4), TX(129), Value(0.5)}; invoke(t127776, NM(117), SITE(79854), t127777, uint32_t(4)); }); });
} }
(void)({ const Value t127778 = P15_59067; ({ const Value t127779[] = {U2_59073, Value(0.4), TX(123), Value(0.6)}; invoke(t127778, NM(117), SITE(79855), t127779, uint32_t(4)); }); });
(void)({ const Value t127780 = P15_59067; ({ const Value t127781[] = {Value(48.0), Value(28.0), Value(5.0)}; invoke(t127780, NM(153), SITE(79856), t127781, uint32_t(3)); }); });
(void)({ const Value t127782 = P15_59067; ({ const Value t127783[] = {({ const Value t127784[] = {Value(48.0), Value(28.0), Value(4.6)}; call(G.ell_805, undefined, t127784, uint32_t(3)); }), Value(0.8), TX(116), Value(0.9)}; invoke(t127782, NM(128), SITE(79857), t127783, uint32_t(4)); }); });
return undefined;
}
// front 33756
Value w9085(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60347 = c[0]; 
(void)({ const Value t136370 = P15_60347; ({ const Value t136371[] = {({ const Value t136372[] = {Value((-62.0)), Value(13.0), Value(124.0), Value(24.0)}; call(G.box4_742, undefined, t136372, uint32_t(4)); }), TX(70)}; invoke(t136370, NM(116), SITE(83176), t136371, uint32_t(2)); }); });
(void)({ const Value t136373 = P15_60347; ({ const Value t136374[] = {Value(73.4), Value(31.6), Value(21.8)}; invoke(t136373, NM(150), SITE(83177), t136374, uint32_t(3)); }); });
(void)({ const Value t136375[] = {P15_60347, ({ const Value t136376[] = {G.E48f_903}; call(G.half_737, undefined, t136376, uint32_t(1)); }), Value(173.5), Value(13.0), Value(124.4), Value(86.0)}; call(G.paint_744, undefined, t136375, uint32_t(6)); });
(void)({ const Value t136377[] = {P15_60347, ({ const Value t136378[] = {TX(10895)}; call(G.half_737, undefined, t136378, uint32_t(1)); }), ({ const Value t136379[] = {TX(10896)}; call(G.half_737, undefined, t136379, uint32_t(1)); }), Value(88.0), Value(117.0)}; call(G.pane2_746, undefined, t136377, uint32_t(5)); });
(void)({ const Value t136380 = P15_60347; ({ const Value t136381[] = {({ const Value t136382[] = {TX(10897)}; call(G.run2_740, undefined, t136382, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136380, NM(117), SITE(83178), t136381, uint32_t(4)); }); });
(void)({ const Value t136383 = P15_60347; ({ const Value t136384[] = {({ const Value t136385[] = {TX(10898)}; call(G.run2_740, undefined, t136385, uint32_t(1)); }), Value(1.0), TX(70), Value(0.95)}; invoke(t136383, NM(117), SITE(83179), t136384, uint32_t(4)); }); });
(void)({ const Value t136386 = P15_60347; ({ const Value t136387[] = {({ const Value t136388[] = {TX(10899)}; call(G.half_737, undefined, t136388, uint32_t(1)); }), Value(60.0), Value(88.0), listed({listed({Value(0.0), TX(113), Value(0.1)}), listed({Value(0.3), TX(113), Value(0.42)}), listed({Value(0.62), TX(113), Value(0.16)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t136386, NM(127), SITE(83180), t136387, uint32_t(4)); }); });
(void)({ const Value t136389 = P15_60347; ({ const Value t136390[] = {({ const Value t136391[] = {TX(10900)}; call(G.shut_739, undefined, t136391, uint32_t(1)); }), Value(61.0), Value(86.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t136389, NM(135), SITE(83181), t136390, uint32_t(4)); }); });
(void)({ const Value t136392 = P15_60347; ({ const Value t136393[] = {({ const Value t136394[] = {TX(10901)}; call(G.run2_740, undefined, t136394, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t136392, NM(128), SITE(83182), t136393, uint32_t(4)); }); });
(void)({ const Value t136395 = P15_60347; ({ const Value t136396[] = {({ const Value t136397[] = {TX(10902)}; call(G.arch_738, undefined, t136397, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t136395, NM(117), SITE(83183), t136396, uint32_t(4)); }); });
(void)({ const Value t136398 = P15_60347; ({ const Value t136399[] = {({ const Value t136400[] = {TX(10903)}; call(G.arch_738, undefined, t136400, uint32_t(1)); }), Value(0.3), TX(123), Value(0.4)}; invoke(t136398, NM(117), SITE(83184), t136399, uint32_t(4)); }); });
if (truthy(({ const Value t136401[] = {P15_60347}; call(G.LIT2_752, undefined, t136401, uint32_t(1)); }))) {
{
(void)({ const Value t136402 = P15_60347; ({ const Value t136403[] = {({ const Value t136404[] = {TX(10904)}; call(G.shut_739, undefined, t136404, uint32_t(1)); }), TX(70)}; invoke(t136402, NM(129), SITE(83185), t136403, uint32_t(2)); }); });
(void)({ const Value t136405 = P15_60347; ({ const Value t136406[] = {({ const Value t136407[] = {TX(10905)}; call(G.shut_739, undefined, t136407, uint32_t(1)); }), Value(77.0), Value(82.0), listed({listed({Value(0.0), TX(281)}), listed({Value(1.0), TX(113)})})}; invoke(t136405, NM(135), SITE(83186), t136406, uint32_t(4)); }); });
(void)({ const Value t136408 = P15_60347; ({ const Value t136409[] = {TX(117), ({ const Value t136410[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136410, uint32_t(5)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t136408, NM(133), SITE(83187), t136409, uint32_t(3)); }); });
(void)({ const Value t136411 = P15_60347; ({ const Value t136412[] = {({ const Value t136413[] = {Value(38.4), Value(62.6), Value(22.0), Value(13.0), Value(5.8)}; call(G.box4_742, undefined, t136413, uint32_t(5)); }), Value(0.9), TX(129), Value(0.9)}; invoke(t136411, NM(128), SITE(83188), t136412, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t136414 = P15_60347; ({ const Value t136415[] = {({ const Value t136416[] = {TX(10906)}; call(G.run2_740, undefined, t136416, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t136414, NM(128), SITE(83189), t136415, uint32_t(4)); }); });
(void)({ Value t136418; t136418 = ({ const Value t136419 = get(get(P15_60347, NM(171), SITE(83190)), NM(742), SITE(83191)); if (t136419.none()) goto L136417; ({ const Value t136420[] = {made(SHAPE(1463), {TX(117), listed({Value(36.0), Value(56.0), Value(63.0), Value(78.0)})})}; invoke(t136419, NM(2), SITE(83192), t136420, uint32_t(1)); }); }); L136417: t136418; });
}
}
(void)({ const Value t136421 = P15_60347; ({ const Value t136422[] = {({ const Value t136423[] = {TX(10907)}; call(G.half_737, undefined, t136423, uint32_t(1)); }), Value(47.0), Value(60.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.6), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.36)})})}; invoke(t136421, NM(127), SITE(83193), t136422, uint32_t(4)); }); });
(void)({ const Value t136424 = P15_60347; ({ const Value t136425[] = {({ const Value t136426[] = {TX(10908)}; call(G.arch_738, undefined, t136426, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t136424, NM(117), SITE(83194), t136425, uint32_t(4)); }); });
(void)({ const Value t136427 = P15_60347; ({ const Value t136428[] = {({ const Value t136429[] = {Value(50.0), Value(49.8), Value(1.5), Value(1.0)}; call(G.ov4_741, undefined, t136429, uint32_t(4)); }), TX(70)}; invoke(t136427, NM(129), SITE(83195), t136428, uint32_t(2)); }); });
(void)({ const Value t136430 = P15_60347; ({ const Value t136431[] = {({ const Value t136432[] = {TX(10909)}; call(G.half_737, undefined, t136432, uint32_t(1)); }), Value(40.0), Value(46.6), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t136430, NM(127), SITE(83196), t136431, uint32_t(4)); }); });
Value u_60348 = ({ const Value t136433[] = {TX(10910)}; call(G.shut_739, undefined, t136433, uint32_t(1)); });
(void)({ const Value t136434 = P15_60347; ({ const Value t136435[] = {u_60348, listed({Value(20.0), Value(21.0), Value(22.0)})}; invoke(t136434, NM(129), SITE(83197), t136435, uint32_t(2)); }); });
(void)({ const Value t136436 = P15_60347; ({ const Value t136437[] = {TX(7019), ({ const Value t136438[] = {Value(32.4), Value(41.7), Value(13.0), Value(3.7), Value(0.3)}; call(G.box4_742, undefined, t136438, uint32_t(5)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t136436, NM(133), SITE(83198), t136437, uint32_t(3)); }); });
(void)({ const Value t136439 = P15_60347; ({ const Value t136440[] = {TX(143), ({ const Value t136441[] = {TX(10911)}; call(G.shut_739, undefined, t136441, uint32_t(1)); }), listed({Value(222.0), Value(122.0), Value(40.0)})}; invoke(t136439, NM(133), SITE(83199), t136440, uint32_t(3)); }); });
{ double x_60351 = 34.0;
for (; (x_60351 < 65.0); (void)(x_60351 = (x_60351 + 2.2))) {
(void)({ const Value t136443 = P15_60347; ({ const Value t136444[] = {glue({TX(89), Value(x_60351), TX(10912)}), Value(0.2), TX(70), Value(0.4)}; invoke(t136443, NM(128), SITE(83200), t136444, uint32_t(4)); }); });
} }
Value f3_60349 = ({ const Value t136445[] = {TX(10913)}; call(G.shut_739, undefined, t136445, uint32_t(1)); });
(void)({ const Value t136446 = P15_60347; ({ const Value t136447[] = {f3_60349, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t136446, NM(129), SITE(83201), t136447, uint32_t(2)); }); });
(void)({ const Value t136448 = P15_60347; ({ const Value t136449[] = {({ const Value t136450[] = {Value(33.0), Value(32.7), Value(14.6), Value(5.8), Value(0.4)}; call(G.box4_742, undefined, t136450, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t136448, NM(129), SITE(83202), t136449, uint32_t(2)); }); });
(void)({ const Value t136451 = P15_60347; ({ const Value t136452[] = {({ const Value t136453[] = {TX(10914)}; call(G.shut_739, undefined, t136453, uint32_t(1)); }), listed({Value(182.0), Value(190.0), Value(193.0)})}; invoke(t136451, NM(129), SITE(83203), t136452, uint32_t(2)); }); });
{ double x_60352 = 50.0;
for (; (x_60352 < 64.0); (void)(x_60352 = (x_60352 + 2.0))) {
(void)({ const Value t136455 = P15_60347; ({ const Value t136456[] = {glue({TX(89), Value(x_60352), TX(10915)}), Value(0.2), TX(129), Value(0.8)}; invoke(t136455, NM(128), SITE(83204), t136456, uint32_t(4)); }); });
} }
(void)({ const Value t136457 = P15_60347; ({ const Value t136458[] = {f3_60349, Value(32.0), Value(40.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t136457, NM(135), SITE(83205), t136458, uint32_t(4)); }); });
(void)({ const Value t136459 = P15_60347; ({ const Value t136460[] = {({ const Value t136461[] = {TX(10916)}; call(G.half_737, undefined, t136461, uint32_t(1)); }), TX(70)}; invoke(t136459, NM(116), SITE(83206), t136460, uint32_t(2)); }); });
for (Walk t136462(listed({listed({Value(23.6), Value(27.8)}), listed({Value(17.6), Value(21.6)})})); t136462.next();) { const Value t136463 = listOf(t136462.now()); Value a2_60353 = element(t136463, 0.0); Value b_60354 = element(t136463, 1.0);
{
(void)({ const Value t136464 = P15_60347; ({ const Value t136465[] = {({ const Value t136466[] = {glue({TX(8484), a2_60353, TX(10917), a2_60353, TX(10918), add(a2_60353, Value(0.8)), TX(10919), Value((num(b_60354) - 0.6)), TX(10920), b_60354, TX(8486), b_60354, TX(253)})}; call(G.half_737, undefined, t136466, uint32_t(1)); }), TX(70)}; invoke(t136464, NM(116), SITE(83207), t136465, uint32_t(2)); }); });
for (Walk t136467(listed({Value(10.0), Value(30.0)})); t136467.next();) { Value x_60355 = t136467.now();
(void)({ const Value t136468 = P15_60347; ({ const Value t136469[] = {({ const Value t136470[] = {x_60355, a2_60353, Value(1.4), Value((num(b_60354) - num(a2_60353)))}; call(G.box4_742, undefined, t136470, uint32_t(4)); }), TX(281)}; invoke(t136468, NM(129), SITE(83208), t136469, uint32_t(2)); }); });
}
}
}
(void)({ const Value t136471 = P15_60347; ({ const Value t136472[] = {({ const Value t136473[] = {TX(10921)}; call(G.half_737, undefined, t136473, uint32_t(1)); }), Value(16.6), Value(30.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t136471, NM(127), SITE(83209), t136472, uint32_t(4)); }); });
(void)({ const Value t136474 = P15_60347; ({ const Value t136475[] = {({ const Value t136476[] = {TX(10922)}; call(G.half_737, undefined, t136476, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136474, NM(116), SITE(83210), t136475, uint32_t(3)); }); });
(void)({ const Value t136477 = P15_60347; ({ const Value t136478[] = {({ const Value t136479[] = {TX(10923)}; call(G.half_737, undefined, t136479, uint32_t(1)); }), TX(70), Value(0.9)}; invoke(t136477, NM(116), SITE(83211), t136478, uint32_t(3)); }); });
for (Walk t136480(listed({Value(10.0), Value(30.0)})); t136480.next();) { Value x_60356 = t136480.now();
for (Walk t136481(listed({Value(17.4), Value(23.4)})); t136481.next();) { Value y_60357 = t136481.now();
(void)({ const Value t136482 = P15_60347; ({ const Value t136483[] = {({ const Value t136484[] = {x_60356, y_60357, Value(1.5), Value(4.6)}; call(G.box4_742, undefined, t136484, uint32_t(4)); }), TX(281)}; invoke(t136482, NM(129), SITE(83212), t136483, uint32_t(2)); }); });
}
}
Value lip_60350 = ({ const Value t136485[] = {TX(10924)}; call(G.half_737, undefined, t136485, uint32_t(1)); });
(void)({ const Value t136486 = P15_60347; ({ const Value t136487[] = {lip_60350, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t136486, NM(116), SITE(83213), t136487, uint32_t(2)); }); });
(void)({ const Value t136488 = P15_60347; ({ const Value t136489[] = {lip_60350, Value(13.0), Value(17.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(82.0)}), Value(0.6)})})}; invoke(t136488, NM(127), SITE(83214), t136489, uint32_t(4)); }); });
(void)({ const Value t136490 = P15_60347; ({ const Value t136491[] = {Value(0.0), Value(38.4), Value(52.0), Value(11.0)}; invoke(t136490, NM(136), SITE(83215), t136491, uint32_t(4)); }); });
(void)({ const Value t136492 = P15_60347; ({ const Value t136493[] = {({ const Value t136494[] = {TX(10925)}; call(G.run2_740, undefined, t136494, uint32_t(1)); }), Value(0.5), TX(123), Value(0.6)}; invoke(t136492, NM(128), SITE(83216), t136493, uint32_t(4)); }); });
return undefined;
}
// dim2 35058
Value w9134(const Call& c) { (void)c;     Value P15_60693 = c[0]; Value d_60694 = c[1]; Value w_60695 = c[2]; Value a2_60696 = c[3]; 
if (!truthy(get(get(P15_60693, NM(171), SITE(84031)), NM(655), SITE(84032)))) {
(void)({ const Value t138820 = P15_60693; ({ const Value t138821[] = {d_60694, w_60695, TX(70), a2_60696}; invoke(t138820, NM(128), SITE(84033), t138821, uint32_t(4)); }); });
}
return undefined;
}
// q2 35441
Value f9192(Value d_61010, Value c2_61011, Value a2_61012, Value P15_60998) { 
return ({ const Value t139555 = P15_60998; ({ const Value t139556[] = {d_61010, c2_61011, a2_61012}; invoke(t139555, NM(129), SITE(84168), t139556, uint32_t(3)); }); });
}
// high 35667
Value w9230(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61189 = c[0]; Value o_61190 = c[1]; 
Value y_61191 = ({ const Value t139892 = (equal(Value(kindOf(t_61189)), TX(523)) ? ({ const Value t139891[] = {t_61189}; call(G.list2_948, undefined, t139891, uint32_t(1)); }) : t_61189); ({ const Value t139893[] = {Value(function(w9231, "", 1, {o_61190, self}, 2))}; invoke(t139892, NM(16), SITE(84247), t139893, uint32_t(1)); }); });
return listed({({ const Value t139894 = global(NM(14), SITE(84248)); ({ Arr* t139895 = array(1); spread(t139895, y_61191); const Value t139895r = invoke(t139894, NM(134), SITE(84249), t139895->a, uint32_t(t139895->n)); keep(t139895); t139895r; }); }), ({ const Value t139896 = global(NM(14), SITE(84250)); ({ Arr* t139897 = array(1); spread(t139897, y_61191); const Value t139897r = invoke(t139896, NM(130), SITE(84251), t139897->a, uint32_t(t139897->n)); keep(t139897); t139897r; }); })});
}
// edge 35708
Value w9240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61242 = c[0]; 
Value q2_61243 = get(self, NM(806), SITE(84275)); const Value t139956 = listOf(get(q2_61243, NM(191), SITE(84276))); Value uf_61244 = element(t139956, 0.0); Value vf_61245 = element(t139956, 1.0); const Value t139957 = listOf(get(q2_61243, NM(13), SITE(84277))); Value ut_61246 = element(t139957, 0.0); Value vt_61247 = element(t139957, 1.0); const Value t139959 = listOf(({ const Value t139958 = get(q2_61243, NM(62), SITE(84278)); truthy(t139958) ? t139958 : listed({Value(9.0), Value(12.0)}); })); Value wf_61248 = element(t139959, 0.0); Value wt_61249 = element(t139959, 1.0); double m3_61250 = ({ double t139960 = (num(add(vt_61247, Value(4.0))) - num(vf_61245)); (t139960 / (num(vt_61247) - num(vf_61245))); }); Value up6_61251 = listed({({ Value t139964 = ({ const Value t139961[] = {add(uf_61244, Value((num(wf_61248) / 2.0))), add(ut_61246, Value((num(wt_61249) / 2.0))), Value(m3_61250)}; call(G.mix5_947, undefined, t139961, uint32_t(3)); }); add(t139964, Value(({ double t139963 = ({ double t139962 = (90.0 - num(vt_61247)); (t139962 * (num(ut_61246) - num(uf_61244))); }); (t139963 / (num(vt_61247) - num(vf_61245))); }))); }), Value(94.0)});
return (equal(kind3_61242, TX(1562)) ? listed({up6_61251, listed({add(uf_61244, Value((num(wf_61248) / 2.0))), vf_61245}), listed({add(uf_61244, Value((num(wf_61248) / 2.0))), Value((-120.0))})}) : ({ Arr* t139965 = array(5); t139965->push(up6_61251); t139965->push(listed({add(uf_61244, Value((num(wf_61248) / 2.0))), vf_61245})); t139965->push(listed({add(uf_61244, Value((num(wf_61248) / 2.0))), ({ const Value t139966 = self; ({ const Value t139967[] = {add(uf_61244, Value((num(wf_61248) / 2.0)))}; invoke(t139966, NM(13), SITE(84279), t139967, uint32_t(1)); }); })})); spread(t139965, ({ const Value t139969 = ({ const Value t139968[] = {get(self, NM(993), SITE(84280))}; call(G.list2_948, undefined, t139968, uint32_t(1)); }); ({ const Value t139970[] = {Value(function(w9241, "", 1, {uf_61244}, 2))}; invoke(t139969, NM(70), SITE(84281), t139970, uint32_t(1)); }); })); t139965->push(listed({element(({ const Value t139972 = ({ const Value t139971[] = {get(self, NM(993), SITE(84282))}; call(G.list2_948, undefined, t139971, uint32_t(1)); }); ({ const Value t139973[] = {Value((-1.0))}; invoke(t139972, NM(81), SITE(84283), t139973, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t139965}; }));
}
// door 36004
Value w9276(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61421 = c[0]; 
(void)({ const Value t140453 = D11_61421; ({ const Value t140454[] = {({ const Value t140455 = D11_61421; ({ const Value t140456[] = {Value(0.0), Value(60.0)}; invoke(t140455, NM(1270), SITE(84558), t140456, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140453, NM(127), SITE(84559), t140454, uint32_t(2)); }); });
Value I2_61422 = TX(11361);
(void)({ const Value t140457 = D11_61421; ({ const Value t140458[] = {I2_61422, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140457, NM(116), SITE(84560), t140458, uint32_t(2)); }); });
(void)({ const Value t140459 = D11_61421; ({ const Value t140460[] = {I2_61422, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140459, NM(127), SITE(84561), t140460, uint32_t(2)); }); });
(void)({ const Value t140461 = D11_61421; ({ const Value t140462[] = {I2_61422, Value(0.5), TX(70), Value(0.8)}; invoke(t140461, NM(48), SITE(84562), t140462, uint32_t(4)); }); });
(void)({ const Value t140463 = D11_61421; ({ const Value t140464[] = {TX(11362), Value(0.5), TX(70), Value(0.7)}; invoke(t140463, NM(117), SITE(84563), t140464, uint32_t(4)); }); });
(void)({ const Value t140465 = D11_61421; ({ const Value t140466[] = {TX(11363), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140465, NM(117), SITE(84564), t140466, uint32_t(4)); }); });
(void)({ const Value t140467 = D11_61421; ({ const Value t140468[] = {({ const Value t140469 = D11_61421; ({ const Value t140470[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140469, NM(15), SITE(84565), t140470, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140467, NM(116), SITE(84566), t140468, uint32_t(4)); }); });
(void)({ const Value t140471 = D11_61421; ({ const Value t140472[] = {TX(11364), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140471, NM(117), SITE(84567), t140472, uint32_t(5)); }); });
(void)({ const Value t140473[] = {D11_61421, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140473, uint32_t(5)); });
(void)({ const Value t140474 = D11_61421; ({ const Value t140475[] = {TX(11365), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140474, NM(117), SITE(84568), t140475, uint32_t(5)); }); });
(void)({ const Value t140476 = D11_61421; ({ const Value t140477[] = {({ const Value t140478 = D11_61421; ({ const Value t140479[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140478, NM(476), SITE(84569), t140479, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140476, NM(116), SITE(84570), t140477, uint32_t(2)); }); });
(void)({ const Value t140480 = D11_61421; ({ const Value t140481[] = {TX(11366), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140480, NM(117), SITE(84571), t140481, uint32_t(4)); }); });
return undefined;
}
// crank3 36617
Value w9317(const Call& c) { (void)c;     Value D11_61548 = c[0]; Value b_61549 = c[1]; Value h4_61550 = c[2]; Value x_61551 = c[3]; Value y_61552 = c[4]; Value t141248 = c[5]; if (t141248.undef()) t141248 = TX(152); Value col_61553 = t141248; Value t141249 = c[6]; if (t141249.undef()) t141249 = TX(70); Value tip2_61554 = t141249; 
(void)({ const Value t141250 = D11_61548; ({ const Value t141251[] = {({ const Value t141252 = D11_61548; ({ const Value t141253[] = {b_61549, h4_61550, Value(2.4)}; invoke(t141252, NM(15), SITE(84934), t141253, uint32_t(3)); }); }), TX(119), Value(1.0), Value(1.0)}; invoke(t141250, NM(116), SITE(84935), t141251, uint32_t(4)); }); });
(void)({ const Value t141254 = D11_61548; ({ const Value t141255[] = {({ const Value t141256 = D11_61548; ({ const Value t141257[] = {b_61549, h4_61550, Value(2.4)}; invoke(t141256, NM(15), SITE(84936), t141257, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.8), Value(1.0)}; invoke(t141254, NM(48), SITE(84937), t141255, uint32_t(5)); }); });
(void)({ const Value t141258 = D11_61548; ({ const Value t141259[] = {listed({listed({b_61549, h4_61550}), listed({add(b_61549, x_61551), add(h4_61550, y_61552)})}), Value(1.8), col_61553, Value(1.0), Value(3.0)}; invoke(t141258, NM(117), SITE(84938), t141259, uint32_t(5)); }); });
(void)({ const Value t141260 = D11_61548; ({ const Value t141261[] = {listed({listed({Value((num(b_61549) - 0.3)), h4_61550}), listed({Value((num(add(b_61549, x_61551)) - 0.3)), add(h4_61550, y_61552)})}), Value(0.3), TX(92), Value(0.3), Value(3.0)}; invoke(t141260, NM(117), SITE(84939), t141261, uint32_t(5)); }); });
(void)({ const Value t141262 = D11_61548; ({ const Value t141263[] = {({ const Value t141264 = D11_61548; ({ const Value t141265[] = {add(b_61549, x_61551), add(h4_61550, y_61552), Value(2.0)}; invoke(t141264, NM(15), SITE(84940), t141265, uint32_t(3)); }); }), tip2_61554, Value(1.0), Value(6.0)}; invoke(t141262, NM(116), SITE(84941), t141263, uint32_t(4)); }); });
(void)({ const Value t141266 = D11_61548; ({ const Value t141267[] = {({ const Value t141268 = D11_61548; ({ const Value t141269[] = {add(b_61549, x_61551), add(h4_61550, y_61552), Value(2.0)}; invoke(t141268, NM(15), SITE(84942), t141269, uint32_t(3)); }); }), Value(0.3), TX(129), Value(0.7), Value(6.0)}; invoke(t141266, NM(48), SITE(84943), t141267, uint32_t(5)); }); });
return undefined;
}
// own2 37664
Value w9397(const Call& c) { Globals& G = *now_; (void)c;     Value t_61817 = c[0]; 
return Value(!equal(({ const Value t142318[] = {t_61817}; call(G.script_1002, undefined, t142318, uint32_t(1)); }), TX(2)));
}
// near 40204
Value w9582(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62618 = c[0]; Value b_62619 = c[1]; 
return ({ const Value t143609 = ({ const Value t143607 = self; ({ const Value t143608[] = {a2_62618, b_62619}; invoke(t143607, NM(100), SITE(86511), t143608, uint32_t(2)); }); }); ({ const Value t143610[] = {Value(function(w9583, "", 1, {}, 2))}; invoke(t143609, NM(73), SITE(86512), t143610, uint32_t(1)); }); });
}
// cross2 41094
Value w9646(const Call& c) { (void)c;     Value P15_63037 = c[0]; Value a2_63038 = c[1]; Value b_63039 = c[2]; Value t144609 = c[3]; if (t144609.undef()) t144609 = Value(2.6); Value h4_63040 = t144609; 
return ({ const Value t144610 = P15_63037; ({ const Value t144611[] = {listed({listed({listed({a2_63038, Value((num(b_63039) - 0.4))}), listed({a2_63038, add(b_63039, h4_63040)})}), listed({listed({Value((num(a2_63038) - (num(h4_63040) * 0.3))), add(b_63039, Value((num(h4_63040) * 0.64)))}), listed({add(a2_63038, Value((num(h4_63040) * 0.3))), add(b_63039, Value((num(h4_63040) * 0.64)))})})}), listed({Value(92.0), Value(88.0), Value(78.0)}), Value(Jmax(1.0, (0.22 * num(get(P15_63037, NM(302), SITE(87197))))))}; invoke(t144610, NM(210), SITE(87198), t144611, uint32_t(3)); }); });
}
// bank 41375
Value w9676(const Call& c) { Globals& G = *now_; (void)c;     Value sd_63178 = c[0]; Value X_63179 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t145033[] = {sd_63178, Value(1428.0), Value((num(X_63179) / 1900.0))}; call(G.noise_269, undefined, t145033, uint32_t(3)); })))));
}
// near 42132
Value w9749(const Call& c) { Globals& G = *now_; (void)c;     Value x_63552 = c[0]; 
return ({ const Value t146011[] = {Value(5.4), Value(7.0), Value((num(add(x_63552, Value(19.0))) / 35.0))}; call(G.mix3_265, undefined, t146011, uint32_t(3)); });
}
// function 43118
Value w9872(const Call& c) { (void)c;   const Value T6_64092 = c.fn->held_()[0]; const Value K2_64090 = c.fn->held_()[1]; const Value i_64091 = c.fn->held_()[2]; const Value P15_64093 = c.fn->held_()[3];  Value q2_64124 = c[0]; 
return Value(({ double t147557 = (f9868(element(q2_64124, 0.0), K2_64090, i_64091, P15_64093) + 4.0); Jmax(t147557, ({ Value t147556 = element(q2_64124, 1.0); (num(t147556) - ({ double t147555 = (24.0 + (74.0 * num(({ const Value t147553 = T6_64092; ({ const Value t147554[] = {Value(9.0), Value(Jround(num(element(q2_64124, 0.0))))}; invoke(t147553, NM(61), SITE(89043), t147554, uint32_t(2)); }); })))); (t147555 * num(get(K2_64090, NM(613), SITE(89044)))); })); })); }));
}
// function 43126
Value w9877(const Call& c) { Globals& G = *now_; (void)c;   const Value green5_64103 = c.fn->held_()[0]; const Value lo_64132 = c.fn->held_()[1]; const Value hi_64133 = c.fn->held_()[2]; const Value i_64091 = c.fn->held_()[3]; const Value k_64134 = c.fn->held_()[4]; const Value K2_64090 = c.fn->held_()[5]; const Value P15_64093 = c.fn->held_()[6]; const double h4_64094 = num(c.fn->held_()[7]); const double peak3_64096 = num(c.fn->held_()[8]); const double W9_64095 = num(c.fn->held_()[9]);  Value a3_64135 = c[0]; 
return Value(({ double t147574 = f9868(a3_64135, K2_64090, i_64091, P15_64093); (t147574 + ({ double t147573 = ({ double t147569 = f9874(a3_64135, h4_64094, i_64091, K2_64090, P15_64093, peak3_64096, W9_64095); (t147569 - f9868(a3_64135, K2_64090, i_64091, P15_64093)); }); (t147573 * num(({ const Value t147570[] = {add(lo_64132, Value(({ double t147572 = (num(hi_64133) - num(lo_64132)); (t147572 * (0.5 + (0.9 * num(({ const Value t147571[] = {get(i_64091, NM(492), SITE(89048)), k_64134, Value((num(a3_64135) / 60.0))}; call(G.noise_269, undefined, t147571, uint32_t(3)); }))))); })))}; call(G.clamp4_264, undefined, t147570, uint32_t(1)); }))); })); }));
}
// busstop 44061
Value w9940(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64570 = c[0]; Value q2_64571 = c[1]; Value T6_64572 = c[2]; 
const Value t148927 = K2_64570; needObject(t148927); Value c2_64573 = get(t148927, NM(186), SITE(90053)); Value css12_64574 = get(t148927, NM(555), SITE(90054)); Value L5_64575 = get(t148927, NM(207), SITE(90055)); const Value t148928 = T6_64572; needObject(t148928); Value x_64576 = get(t148928, NM(7), SITE(90056)); Value y_64577 = get(t148928, NM(8), SITE(90057)); Value m3_64578 = get(t148928, NM(302), SITE(90058)); Value ink2_64579 = get(t148928, NM(190), SITE(90059));
(void)({ const Value t148929 = ink2_64579; set(c2_64573, NM(289), t148929, SITE(90060)); t148929; });
(void)({ const double t148930 = 1.0; set(c2_64573, NM(290), Value(t148930), SITE(90061)); t148930; });
(void)({ const Value t148933 = ({ const Value t148931 = T6_64572; ({ const Value t148932[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t148931, NM(204), SITE(90062), t148932, uint32_t(1)); }); }); set(c2_64573, NM(27), t148933, SITE(90063)); t148933; });
(void)({ const Value t148934 = c2_64573; invoke(t148934, NM(119), SITE(90064), nullptr, uint32_t(0)); });
(void)({ const Value t148935 = c2_64573; ({ const Value t148936[] = {Value((num(x_64576) - (1.8 * num(m3_64578)))), Value((num(y_64577) - (2.3 * num(m3_64578)))), Value((3.4 * num(m3_64578))), Value((2.3 * num(m3_64578)))}; invoke(t148935, NM(120), SITE(90065), t148936, uint32_t(4)); }); });
(void)({ const Value t148937 = c2_64573; invoke(t148937, NM(204), SITE(90066), nullptr, uint32_t(0)); });
(void)({ const Value t148938 = c2_64573; invoke(t148938, NM(291), SITE(90067), nullptr, uint32_t(0)); });
(void)({ const Value t148944 = ({ const Value t148939[] = {({ const Value t148940 = K2_64570; ({ const Value t148941[] = {({ const Value t148942 = L5_64575; ({ const Value t148943[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t148942, NM(193), SITE(90068), t148943, uint32_t(1)); }); }), G.WARM7_1340, Value((0.3 * num(get(L5_64575, NM(65), SITE(90069)))))}; invoke(t148940, NM(556), SITE(90070), t148941, uint32_t(3)); }); })}; call(css12_64574, undefined, t148939, uint32_t(1)); }); set(c2_64573, NM(27), t148944, SITE(90071)); t148944; });
(void)({ const Value t148945 = c2_64573; ({ const Value t148946[] = {Value((num(x_64576) - (1.6 * num(m3_64578)))), Value((num(y_64577) - (2.0 * num(m3_64578)))), Value((3.0 * num(m3_64578))), Value((1.9 * num(m3_64578)))}; invoke(t148945, NM(46), SITE(90072), t148946, uint32_t(4)); }); });
(void)({ const Value t148947 = c2_64573; invoke(t148947, NM(119), SITE(90073), nullptr, uint32_t(0)); });
(void)({ const Value t148948 = c2_64573; ({ const Value t148949[] = {Value((num(x_64576) - (2.2 * num(m3_64578)))), Value((num(y_64577) - (2.25 * num(m3_64578))))}; invoke(t148948, NM(326), SITE(90074), t148949, uint32_t(2)); }); });
(void)({ const Value t148950 = c2_64573; ({ const Value t148951[] = {add(x_64576, Value((2.0 * num(m3_64578)))), Value((num(y_64577) - (2.25 * num(m3_64578))))}; invoke(t148950, NM(276), SITE(90075), t148951, uint32_t(2)); }); });
(void)({ const Value t148952 = c2_64573; ({ const Value t148953[] = {add(x_64576, Value((1.6 * num(m3_64578)))), Value((num(y_64577) - (3.0 * num(m3_64578))))}; invoke(t148952, NM(276), SITE(90076), t148953, uint32_t(2)); }); });
(void)({ const Value t148954 = c2_64573; ({ const Value t148955[] = {Value((num(x_64576) - (1.8 * num(m3_64578)))), Value((num(y_64577) - (3.0 * num(m3_64578))))}; invoke(t148954, NM(276), SITE(90077), t148955, uint32_t(2)); }); });
(void)({ const Value t148956 = c2_64573; invoke(t148956, NM(277), SITE(90078), nullptr, uint32_t(0)); });
(void)({ const Value t148959 = ({ const Value t148957 = T6_64572; ({ const Value t148958[] = {(less(get(K2_64570, NM(613), SITE(90079)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t148957, NM(204), SITE(90080), t148958, uint32_t(1)); }); }); set(c2_64573, NM(27), t148959, SITE(90081)); t148959; });
(void)({ const Value t148960 = c2_64573; invoke(t148960, NM(204), SITE(90082), nullptr, uint32_t(0)); });
(void)({ const Value t148961 = c2_64573; invoke(t148961, NM(291), SITE(90083), nullptr, uint32_t(0)); });
(void)({ const Value t148962 = c2_64573; invoke(t148962, NM(119), SITE(90084), nullptr, uint32_t(0)); });
(void)({ const Value t148963 = c2_64573; ({ const Value t148964[] = {add(x_64576, Value((2.8 * num(m3_64578)))), y_64577}; invoke(t148963, NM(326), SITE(90085), t148964, uint32_t(2)); }); });
(void)({ const Value t148965 = c2_64573; ({ const Value t148966[] = {add(x_64576, Value((2.8 * num(m3_64578)))), Value((num(y_64577) - (2.4 * num(m3_64578))))}; invoke(t148965, NM(276), SITE(90086), t148966, uint32_t(2)); }); });
(void)({ const Value t148967 = c2_64573; invoke(t148967, NM(291), SITE(90087), nullptr, uint32_t(0)); });
(void)({ const Value t148968 = c2_64573; invoke(t148968, NM(119), SITE(90088), nullptr, uint32_t(0)); });
(void)({ const Value t148969 = c2_64573; ({ const Value t148970[] = {add(x_64576, Value((2.8 * num(m3_64578)))), Value((num(y_64577) - (2.7 * num(m3_64578)))), Value((0.34 * num(m3_64578))), Value(0.0), Value(G.TAU12_1338)}; invoke(t148969, NM(275), SITE(90089), t148970, uint32_t(5)); }); });
(void)({ const Value t148973 = ({ const Value t148971 = T6_64572; ({ const Value t148972[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t148971, NM(204), SITE(90090), t148972, uint32_t(1)); }); }); set(c2_64573, NM(27), t148973, SITE(90091)); t148973; });
(void)({ const Value t148974 = c2_64573; invoke(t148974, NM(204), SITE(90092), nullptr, uint32_t(0)); });
(void)({ const Value t148975 = c2_64573; invoke(t148975, NM(291), SITE(90093), nullptr, uint32_t(0)); });
(void)({ const Value t148978 = ({ const Value t148976 = T6_64572; ({ const Value t148977[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t148976, NM(204), SITE(90094), t148977, uint32_t(1)); }); }); set(c2_64573, NM(27), t148978, SITE(90095)); t148978; });
(void)({ const Value t148979 = c2_64573; ({ const Value t148980[] = {Value((num(x_64576) - (1.5 * num(m3_64578)))), Value((num(y_64577) - (0.46 * num(m3_64578)))), Value((2.8 * num(m3_64578))), Value((0.09 * num(m3_64578)))}; invoke(t148979, NM(46), SITE(90096), t148980, uint32_t(4)); }); });
for (Walk t148981(listed({Value((-1.35)), Value(1.05)})); t148981.next();) { Value a2_64580 = t148981.now();
(void)({ const Value t148982 = c2_64573; ({ const Value t148983[] = {add(x_64576, Value((num(a2_64580) * num(m3_64578)))), Value((num(y_64577) - (0.4 * num(m3_64578)))), Value((0.1 * num(m3_64578))), Value((0.4 * num(m3_64578)))}; invoke(t148982, NM(46), SITE(90097), t148983, uint32_t(4)); }); });
}
if (less(get(L5_64575, NM(630), SITE(90098)), Value((-4.0)), 1)) {
{
(void)({ const Value t148984 = K2_64570; ({ const Value t148985[] = {Value((num(get(q2_64571, NM(103), SITE(90099))) - 0.8)), get(q2_64571, NM(493), SITE(90100)), ({ Obj* t148986 = object(2); copyInto(t148986, ({ const Value t148987 = K2_64570; ({ const Value t148988[] = {get(q2_64571, NM(495), SITE(90101))}; invoke(t148987, NM(631), SITE(90102), t148988, uint32_t(1)); }); })); t148986->put(NM(361), TX(1320)); Value{t148986}; })}; invoke(t148984, NM(505), SITE(90103), t148985, uint32_t(3)); }); });
if (less(({ const Value t148989 = T6_64572; ({ const Value t148990[] = {Value(1.0)}; invoke(t148989, NM(61), SITE(90104), t148990, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t148991 = K2_64570; ({ const Value t148992[] = {add(get(q2_64571, NM(103), SITE(90105)), Value(0.9)), get(q2_64571, NM(493), SITE(90106)), ({ Obj* t148993 = object(3); copyInto(t148993, ({ const Value t148994 = K2_64570; ({ const Value t148995[] = {add(get(q2_64571, NM(495), SITE(90107)), Value(2.0))}; invoke(t148994, NM(631), SITE(90108), t148995, uint32_t(1)); }); })); t148993->put(NM(361), TX(498)); t148993->put(NM(84), ({ 0.0; undefined; })); Value{t148993}; })}; invoke(t148991, NM(505), SITE(90109), t148992, uint32_t(3)); }); });
}
}
}
return undefined;
}
// regionAt 45718
Value w10030(const Call& c) { (void)c;     Value K2_65371 = c[0]; Value i_65372 = c[1]; 
return get(({ const Value t151453 = get(K2_65371, NM(500), SITE(91678)); ({ const Value t151454[] = {get(i_65372, NM(103), SITE(91679)), Value(12.0)}; invoke(t151453, NM(81), SITE(91680), t151454, uint32_t(2)); }); }), NM(650), SITE(91681));
}
// function 46275
Value w10100(const Call& c) { (void)c;   const Value c2_65806 = c.fn->held_()[0];  const Value t152516 = listOf(c[0]); Value x_65811 = element(t152516, 0.0); Value y_65812 = element(t152516, 1.0); Value e_65813 = c[1]; 
return ({ const Value t152517 = c2_65806; const Value t152518 = element(t152517, (truthy(e_65813) ? TX(257) : TX(258))); ({ const Value t152519[] = {x_65811, y_65812}; call(t152518, t152517, t152519, uint32_t(2)); }); });
}
// cyclists 47427
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66100 = c[0]; Value q2_66101 = c[1]; Value T6_66102 = c[2]; 
if (((less(get(get(K2_66100, NM(207), SITE(92694)), NM(630), SITE(92695)), Value((-3.0)), 0) || less(get(get(K2_66100, NM(501), SITE(92696)), NM(489), SITE(92697)), Value(0.3), 1)) || less(get(get(K2_66100, NM(501), SITE(92698)), NM(490), SITE(92699)), Value(3.0), 0))) {
return undefined;
}
Value g_66103 = ({ const Value t153094[] = {K2_66100, Value(110.0), Value(4.4), Value((num(({ const Value t153095 = T6_66102; ({ const Value t153096[] = {Value(1.0)}; invoke(t153095, NM(61), SITE(92700), t153096, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153094, uint32_t(4)); });
{ double e_66104 = 0.0;
for (; ({ double t153100 = e_66104; (t153100 < (3.0 + double(i32((num(({ const Value t153098 = T6_66102; ({ const Value t153099[] = {Value(2.0)}; invoke(t153098, NM(61), SITE(92701), t153099, uint32_t(1)); }); })) * 3.0)) | i32(0.0)))); }); (e_66104 = (e_66104 + 1.0))) {
(void)({ const Value t153101[] = {K2_66100, q2_66101, Value(({ Value t153104 = ({ Value t153102 = get(q2_66101, NM(103), SITE(92702)); add(t153102, get(g_66103, NM(7), SITE(92703))); }); (num(t153104) - (({ Value t153103 = get(g_66103, NM(370), SITE(92704)); (num(t153103) * e_66104); }) * 3.4)); })), get(g_66103, NM(370), SITE(92705)), ({ Value t153105 = get(g_66103, NM(474), SITE(92706)); add(t153105, Value(e_66104)); }), Value(({ double t153106 = e_66104; (t153106 + double(i32(num(get(q2_66101, NM(495), SITE(92707)))) & i32(3.0))); }))}; call(G.cyc_1446, undefined, t153101, uint32_t(6)); });
} }
return undefined;
}
// species 48308
Value w10244(const Call& c) { (void)c;     Value r4_66509 = c[0]; 
return (less(r4_66509, Value(0.5), 0) ? listed({TX(225), Value(7.0), Value(13.0)}) : (less(r4_66509, Value(0.62), 0) ? listed({TX(1979), Value(13.0), Value(20.0)}) : listed({TX(24), Value(1.5), Value(4.0)})));
}
// function 51501
Value w10422(const Call& c) { (void)c;   const Value s2_67076 = c.fn->held_()[0];  Value o_67094 = c[0]; 
return Value((less(get(o_67094, NM(103), SITE(94458)), s2_67076, 0) && ({ Value t155501 = get(o_67094, NM(103), SITE(94459)); less(t155501, Value((num(s2_67076) - 130.0)), 1); })));
}
// gate 51688
Value w10452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67196 = c[0]; Value v_67197 = c[1]; Value hit3_67198 = c[2]; Value t_67199 = c[3]; 
Value T6_67200 = get(self, NM(790), SITE(94701));
if (truthy(({ const bool t155748 = !truthy(hit3_67198); t155748 ? Value(t155748) : get(self, NM(1249), SITE(94702)); }))) {
return Value(true);
}
double half6_67201 = (num(({ Value t155749 = get(hit3_67198, NM(85), SITE(94703)); add(t155749, get(T6_67200, NM(85), SITE(94704))); })) / 2.0);
if (truthy(({ const bool t155751 = ({ Value t155750 = get(T6_67200, NM(1228), SITE(94705)); less(t155750, get(T6_67200, NM(296), SITE(94706)), 1); }); !t155751 ? Value(t155751) : get(get(T6_67200, NM(4), SITE(94707)), NM(81), SITE(94708)); }))) {
{
Value c2_67203 = ({ const Value t155752 = get(T6_67200, NM(474), SITE(94709)); ({ const Value t155753[] = {add(s2_67196, Value(70.0))}; invoke(t155752, NM(81), SITE(94710), t155753, uint32_t(1)); }); });
if (truthy(({ const Value t155755 = ({ const Value t155754 = get(c2_67203, NM(687), SITE(94711)); truthy(t155754) ? t155754 : get(c2_67203, NM(720), SITE(94712)); }); truthy(t155755) ? t155755 : Value(less(get(c2_67203, NM(747), SITE(94713)), Value((1.0 / 160.0)), 1)); }))) {
return Value(false);
}
}
}
Value need3_67202 = add(({ const Value t155756 = self; ({ const Value t155757[] = {Value(((num(get(hit3_67198, NM(103), SITE(94714))) - num(s2_67196)) - half6_67201)), Value(half6_67201), Value((num(v_67197) - num(get(hit3_67198, NM(296), SITE(94715)))))}; invoke(t155756, NM(394), SITE(94716), t155757, uint32_t(3)); }); }), Value(1.0));
for (Walk t155758(get(T6_67200, NM(117), SITE(94717))); t155758.next();) { Value o_67204 = t155758.now();
if (((less(get(o_67204, NM(370), SITE(94718)), Value(0.0), 0) && !truthy(get(o_67204, NM(780), SITE(94719)))) && less(get(o_67204, NM(296), SITE(94720)), Value(3.0), 1))) {
{
double d_67205 = (num(get(o_67204, NM(103), SITE(94721))) - num(s2_67196));
if (((d_67205 < 0.0) || less(Value(d_67205), add(Value(G.FAR_1677), v_67197), 1))) {
continue;
}
double tm_67206 = ({ double t155760 = (d_67205 - (num(({ Value t155759 = get(o_67204, NM(85), SITE(94722)); add(t155759, get(T6_67200, NM(85), SITE(94723))); })) / 2.0)); (t155760 / num(add(v_67197, get(o_67204, NM(296), SITE(94724))))); });
if ((less(Value(tm_67206), need3_67202, 0) && (tm_67206 > (-0.2)))) {
{
if ((({ Value t155762 = get(T6_67200, NM(502), SITE(94725)); (num(t155762) - num(({ const Value t155761 = get(self, NM(1572), SITE(94726)); truthy(t155761) ? t155761 : Value((-9.0)); }))); }) > 3.0)) {
({ const Value t155763 = get(self, NM(1973), SITE(94727)); const Value t155765 = get(t155763, NM(1074), SITE(94728)); const double t155766 = (num(t155765) + 1.0); set(t155763, NM(1074), Value(t155766), SITE(94729)); t155766; });
}
(void)({ const Value t155767 = get(T6_67200, NM(502), SITE(94730)); set(self, NM(1572), t155767, SITE(94731)); t155767; });
return Value(false);
}
}
}
}
}
return Value(true);
}
// lane0 52790
Value w10553(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_67793 = c[0]; 
Value q2_67794 = ({ const Value t157126 = get(get(self, NM(790), SITE(96098)), NM(4), SITE(96099)); ({ const Value t157127[] = {X_67793}; invoke(t157126, NM(497), SITE(96100), t157127, uint32_t(1)); }); });
return Value(({ double t157131 = ({ double t157130 = (({ Value t157129 = ({ const Value t157128[] = {q2_67794}; call(G.farOf_299, undefined, t157128, uint32_t(1)); }); (num(t157129) - num(get(q2_67794, NM(57), SITE(96101)))); }) - 1.9); (t157130 - G.OURS_289); }); (t157131 / G.LANE_288); }));
}
// steady 53375
Value w10596(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68077 = c[0]; 
return Value(((less(get(o_68077, NM(370), SITE(96966)), Value(0.0), 1) && !!truthy(get(o_68077, NM(834), SITE(96967)))) && less(get(o_68077, NM(81), SITE(96968)), Value(0.45), 0)));
}
// step 54602
Value w10701(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_68630 = c[0]; 
(void)({ const Value t159740 = ({ const Value t159739 = get(st6_68630, NM(702), SITE(98848)); !t159739.none() ? t159739 : Value(0.0); }); set(self, NM(702), t159740, SITE(98849)); t159740; });
bool first4_68631 = equal(get(self, NM(502), SITE(98850)), null);
(void)({ const bool t159741 = !!truthy(get(st6_68630, NM(442), SITE(98851))); set(self, NM(3092), Value(t159741), SITE(98852)); t159741; });
if (truthy(({ const bool t159743 = (({ Value t159742 = get(self, NM(429), SITE(98853)); (num(t159742) - num(get(st6_68630, NM(296), SITE(98854)))); }) > 6.0); !t159743 ? Value(t159743) : get(self, NM(1639), SITE(98855)); }))) {
(void)({ const Value t159744 = self; invoke(t159744, NM(3093), SITE(98856), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t159746 = get(st6_68630, NM(442), SITE(98857)); truthy(t159746) ? t159746 : Value((std::fabs(({ Value t159745 = get(st6_68630, NM(103), SITE(98858)); (num(t159745) - num(get(self, NM(103), SITE(98859)))); })) > 400.0)); }))) {
(void)({ const bool t159747 = false; set(self, NM(1892), Value(t159747), SITE(98860)); t159747; });
} else {
if (truthy(({ const Value t159749 = ({ const Value t159748 = get(get(self, NM(1516), SITE(98861)), NM(220), SITE(98862)); !truthy(t159748) ? t159748 : Value(!truthy(get(st6_68630, NM(1516), SITE(98863)))); }); !truthy(t159749) ? t159749 : Value(!equal(get(get(self, NM(1516), SITE(98864)), NM(152), SITE(98865)), null)); }))) {
(void)({ const bool t159750 = true; set(self, NM(1892), Value(t159750), SITE(98866)); t159750; });
} else {
if (truthy(({ const Value t159753 = ({ const Value t159751 = get(self, NM(1892), SITE(98867)); !truthy(t159751) ? t159751 : Value(equal(get(get(self, NM(1516), SITE(98868)), NM(152), SITE(98869)), null)); }); !truthy(t159753) ? t159753 : Value(({ Value t159752 = get(self, NM(143), SITE(98870)); less(t159752, Value((num(get(self, NM(1513), SITE(98871))) - 0.7)), 0); })); }))) {
{
(void)({ const bool t159754 = false; set(self, NM(1892), Value(t159754), SITE(98872)); t159754; });
(void)({ const bool t159755 = ((!truthy(get(self, NM(1144), SITE(98873))) && less(get(get(self, NM(1516), SITE(98874)), NM(117), SITE(98875)), Value(0.0), 1)) && less(get(self, NM(1513), SITE(98876)), Value(1.0), 1)); set(self, NM(12), Value(t159755), SITE(98877)); t159755; });
(void)({ const double t159756 = 0.0; set(self, NM(1131), Value(t159756), SITE(98878)); t159756; });
(void)({ const double t159757 = 0.0; set(self, NM(1127), Value(t159757), SITE(98879)); t159757; });
}
}
}
}
(void)({ Value t159760 = get(self, NM(1516), SITE(98882)); ({ const Value t159759 = ({ const bool t159758 = !!truthy(get(st6_68630, NM(1516), SITE(98880))); t159758 ? Value(t159758) : get(self, NM(1892), SITE(98881)); }); set(t159760, NM(220), t159759, SITE(98883)); t159759; }); });
(void)({ const Value t159764 = ({ const Value t159763 = get(st6_68630, NM(1517), SITE(98884)); truthy(t159763) ? t159763 : (((((less(get(self, NM(1228), SITE(98886)), Value(0.0), 1) && less(get(self, NM(792), SITE(98887)), Value(0.6), 1)) && !truthy(get(get(self, NM(1516), SITE(98888)), NM(220), SITE(98889)))) && ({ Value t159761 = get(st6_68630, NM(296), SITE(98890)); less(t159761, Value((num(get(self, NM(1228), SITE(98891))) * 0.6)), 1); })) && (({ Value t159762 = get(st6_68630, NM(502), SITE(98892)); (num(t159762) - num(get(self, NM(3055), SITE(98893)))); }) < 6.0)) ? get(self, NM(1228), SITE(98885)) : Value(0.0)); }); set(self, NM(1228), t159764, SITE(98894)); t159764; });
if (truthy(get(st6_68630, NM(1517), SITE(98895)))) {
(void)({ const Value t159765 = get(st6_68630, NM(502), SITE(98896)); set(self, NM(3055), t159765, SITE(98897)); t159765; });
}
const Value t159766 = st6_68630; needObject(t159766); Value s2_68632 = get(t159766, NM(103), SITE(98898)); Value v_68633 = get(t159766, NM(296), SITE(98899)); Value time_68634 = get(t159766, NM(502), SITE(98900)); Value w_68635 = get(self, NM(4), SITE(98901)); double a2_68636 = std::fabs(num(v_68633)); Value R6_68637 = add(({ const Value t159768 = ({ const Value t159767 = get(st6_68630, NM(57), SITE(98902)); truthy(t159767) ? t159767 : Value(260.0); }); set(self, NM(57), t159768, SITE(98903)); t159768; }), Value((a2_68636 * 2.5))); double back6_68638 = (170.0 + a2_68636);
double dt_68639 = (equal(get(self, NM(502), SITE(98905)), null) ? 9.0 : (num(time_68634) - num(get(self, NM(502), SITE(98904)))));
(void)({ const Value t159769 = get(st6_68630, NM(65), SITE(98906)); set(self, NM(65), t159769, SITE(98907)); t159769; });
Value t__68640 = ({ const Value t159770 = get(st6_68630, NM(174), SITE(98908)); !t159770.none() ? t159770 : Value(12.0); });
(void)({ const Value t159776 = ({ Obj* t159771 = object(10); t159771->put(NM(613), Value(0.0)); t159771->put(NM(1519), Value(false)); copyInto(t159771, get(st6_68630, NM(219), SITE(98909))); t159771->put(NM(65), get(st6_68630, NM(65), SITE(98910))); t159771->put(NM(488), Value(Jmod((Jmod(num(t__68640), 24.0) + 24.0), 24.0))); t159771->put(NM(614), Value((Jmod((Jmod((num(({ Value t159772 = get(w_68635, NM(629), SITE(98911)); add(t159772, Value(std::floor((num(t__68640) / 24.0)))); })) - 1.0), 365.0) + 365.0), 365.0) + 1.0))); t159771->put(NM(853), Value(Jmod(num(add(({ Value t159775 = ({ const Value t159773[] = {({ const Value t159774 = get(w_68635, NM(678), SITE(98912)); !t159774.none() ? t159774 : Value(2026.0); }), get(w_68635, NM(629), SITE(98913))}; call(G.weekday_1751, undefined, t159773, uint32_t(2)); }); add(t159775, Value(Jmod(std::floor((num(t__68640) / 24.0)), 7.0))); }), Value(7.0))), 7.0))); t159771->put(NM(754), Value(0.0)); t159771->put(NM(561), Value(0.0)); t159771->put(NM(490), Value(18.0)); Value{t159771}; }); set(self, NM(219), t159776, SITE(98914)); t159776; });
(void)({ const Value t159777 = get(st6_68630, NM(1514), SITE(98915)); set(self, NM(1514), t159777, SITE(98916)); t159777; });
(void)({ const Value t159779 = ({ const Value t159778 = get(st6_68630, NM(85), SITE(98917)); truthy(t159778) ? t159778 : Value(4.6); }); set(self, NM(85), t159779, SITE(98918)); t159779; });
bool jump_68641 = (std::fabs(({ double t159780 = (num(s2_68632) - num(get(self, NM(103), SITE(98919)))); (t159780 - (num(v_68633) * dt_68639)); })) > (25.0 + (a2_68636 * 1.3)));
(void)({ const Value t159781 = time_68634; set(self, NM(502), t159781, SITE(98920)); t159781; });
Value here3_68642 = ({ const Value t159782 = w_68635; ({ const Value t159783[] = {s2_68632, ({ const Value t159784 = get(st6_68630, NM(174), SITE(98921)); truthy(t159784) ? t159784 : Value(0.0); })}; invoke(t159782, NM(81), SITE(98922), t159783, uint32_t(2)); }); });
{
Value y_68649 = ({ const Value t159785 = get(here3_68642, NM(1106), SITE(98923)); !t159785.none() ? t159785 : Value((truthy(get(here3_68642, NM(561), SITE(98924))) ? 1.0 : 0.0)); });
(void)({ Value t159788 = get(self, NM(219), SITE(98926)); ({ const double t159787 = ({ Value t159786 = get(here3_68642, NM(489), SITE(98925)); (num(t159786) * (1.0 - num(y_68649))); }); set(t159788, NM(754), Value(t159787), SITE(98927)); t159787; }); });
(void)({ Value t159790 = get(self, NM(219), SITE(98929)); ({ const double t159789 = (num(get(here3_68642, NM(489), SITE(98928))) * num(y_68649)); set(t159790, NM(561), Value(t159789), SITE(98930)); t159789; }); });
(void)({ Value t159792 = get(self, NM(219), SITE(98932)); ({ const Value t159791 = get(here3_68642, NM(490), SITE(98931)); set(t159792, NM(490), t159791, SITE(98933)); t159791; }); });
}
bool moto2_68643 = ({ const bool t159793 = equal(get(here3_68642, NM(695), SITE(98934)), TX(621)); set(self, NM(346), Value(t159793), SITE(98935)); t159793; });
(void)({ const Value t159796 = ({ const Value t159794 = w_68635; ({ const Value t159795[] = {s2_68632}; invoke(t159794, NM(497), SITE(98936), t159795, uint32_t(1)); }); }); set(self, NM(732), t159796, SITE(98937)); t159796; });
(void)({ const Value t159798 = ({ const Value t159797[] = {get(self, NM(732), SITE(98938)), Value(1.0)}; call(G.lanesOf_300, undefined, t159797, uint32_t(2)); }); set(self, NM(1513), t159798, SITE(98939)); t159798; });
(void)({ const Value t159799 = get(get(self, NM(1516), SITE(98940)), NM(846), SITE(98941)); ({ const Value t159800[] = {here3_68642, get(get(self, NM(219), SITE(98942)), NM(613), SITE(98943)), ({ Value t159802; t159802 = ({ const Value t159803 = w_68635; const Value t159804 = get(t159803, NM(93), SITE(98944)); if (t159804.none()) goto L159801; ({ const Value t159805[] = {s2_68632}; call(t159804, t159803, t159805, uint32_t(1)); }); }); L159801: t159802; })}; invoke(t159799, NM(2200), SITE(98945), t159800, uint32_t(3)); }); });
Value list5_68644 = ({ const Value t159806 = self; ({ const Value t159807[] = {here3_68642}; invoke(t159806, NM(3082), SITE(98946), t159807, uint32_t(1)); }); });
if ((!equal(list5_68644, get(get(self, NM(280), SITE(98947)), NM(117), SITE(98948))) || !(std::fabs(({ Value t159808 = get(st6_68630, NM(174), SITE(98949)); (num(t159808) - num(get(get(self, NM(280), SITE(98950)), NM(174), SITE(98951)))); })) < 0.02))) {
{
(void)({ const Value t159809 = list5_68644; set(get(self, NM(280), SITE(98952)), NM(117), t159809, SITE(98953)); t159809; });
(void)({ Value t159811 = get(self, NM(280), SITE(98955)); ({ const Value t159810 = get(st6_68630, NM(174), SITE(98954)); set(t159811, NM(174), t159810, SITE(98956)); t159810; }); });
(void)({ Value t159815 = get(self, NM(280), SITE(98961)); ({ const Value t159814 = ({ Value t159812 = get(get(w_68635, NM(104), SITE(98957)), NM(80), SITE(98958)); Value t159813 = get(self, NM(219), SITE(98959)); f901(list5_68644, t159812, t159813, get(here3_68642, NM(695), SITE(98960))); }); set(t159815, NM(806), t159814, SITE(98962)); t159814; }); });
}
}
Value base11_68645 = ({ const Value t159817 = ({ Value t159816 = get(get(self, NM(790), SITE(98963)), NM(669), SITE(98964)); element(t159816, get(here3_68642, NM(695), SITE(98965))); }); truthy(t159817) ? t159817 : Value(150.0); }); double busy3_68646 = ({ Value t159823 = ({ const Value t159818 = get(st6_68630, NM(87), SITE(98966)); !t159818.none() ? t159818 : Value(1.0); }); (num(t159823) * ({ double t159822 = ({ Value t159821 = ({ const Value t159820 = get(({ Value t159819 = get(get(w_68635, NM(104), SITE(98967)), NM(675), SITE(98968)); element(t159819, get(here3_68642, NM(650), SITE(98969))); }), NM(87), SITE(98970)); !t159820.none() ? t159820 : Value(1.0); }); (num(t159821) * num(get(get(self, NM(280), SITE(98971)), NM(806), SITE(98972)))); }); Jmax(t159822, (G.LEAST3_1750 / num(base11_68645))); })); }); double flow2_68647 = ((num(base11_68645) / 3600.0) * busy3_68646);
(void)({ const double t159824 = busy3_68646; set(self, NM(1136), Value(t159824), SITE(98973)); t159824; });
(void)({ const double t159826 = Jmax(0.0, num(({ const Value t159825 = get(st6_68630, NM(224), SITE(98974)); truthy(t159825) ? t159825 : Value(0.0); }))); set(self, NM(224), Value(t159826), SITE(98975)); t159826; });
Value lamps4_68648 = get(st6_68630, NM(197), SITE(98976));
(void)({ const bool t159827 = (((!!truthy(lamps4_68648) && !(less(get(lamps4_68648, NM(433), SITE(98977)), Value(0.05), 1) || less(get(lamps4_68648, NM(227), SITE(98978)), Value(0.05), 1))) && (less(get(st6_68630, NM(65), SITE(98979)), Value(0.35), 1) || !!truthy(get(here3_68642, NM(720), SITE(98980))))) && !truthy(get(st6_68630, NM(442), SITE(98981)))); set(self, NM(393), Value(t159827), SITE(98982)); t159827; });
(void)({ const bool t159828 = (equal(get(st6_68630, NM(449), SITE(98983)), Value(false)) && !truthy(get(st6_68630, NM(442), SITE(98984)))); set(self, NM(2372), Value(t159828), SITE(98985)); t159828; });
(void)({ const Value t159830 = (((a2_68636 < 3.0) && (dt_68639 < 2.0)) ? ({ Value t159829 = get(self, NM(2025), SITE(98986)); add(t159829, Value(Jmax(0.0, dt_68639))); }) : Value(0.0)); set(self, NM(2025), t159830, SITE(98987)); t159830; });
if (truthy(lamps4_68648)) {
{
if (((less(get(lamps4_68648, NM(227), SITE(98988)), Value(0.3), 1) && less(get(self, NM(227), SITE(98989)), Value(0.3), 2)) && !truthy(get(st6_68630, NM(442), SITE(98990))))) {
(void)({ const Value t159831 = get(self, NM(1450), SITE(98991)); invoke(t159831, NM(399), SITE(98992), nullptr, uint32_t(0)); });
}
(void)({ const Value t159833 = ({ const Value t159832 = get(lamps4_68648, NM(227), SITE(98993)); truthy(t159832) ? t159832 : Value(0.0); }); set(self, NM(227), t159833, SITE(98994)); t159833; });
}
}
if ((((dt_68639 < 0.0) || (dt_68639 > 2.0)) || jump_68641)) {
{
bool stood2_68650 = ((!first4_68631 && !jump_68641) && (dt_68639 > 0.0));
(void)({ const double t159834 = 0.0; set(get(self, NM(117), SITE(98995)), NM(82), Value(t159834), SITE(98996)); t159834; });
(void)({ const double t159835 = Jmod(((std::fabs(Jround(num(s2_68632))) * 7.0) + Jround(num(time_68634))), 100000.0); set(self, NM(126), Value(t159835), SITE(98997)); t159835; });
(void)(dt_68639 = 0.0);
(void)({ const Value t159837 = ({ const Value t159836 = v_68633; set(self, NM(296), t159836, SITE(98998)); t159836; }); set(self, NM(429), t159837, SITE(98999)); t159837; });
(void)({ const Value t159838 = get(self, NM(845), SITE(99000)); invoke(t159838, NM(1394), SITE(99001), nullptr, uint32_t(0)); });
(void)({ const Value t159839 = get(self, NM(1049), SITE(99002)); invoke(t159839, NM(1394), SITE(99003), nullptr, uint32_t(0)); });
(void)({ const Value t159840 = get(self, NM(1189), SITE(99004)); invoke(t159840, NM(1394), SITE(99005), nullptr, uint32_t(0)); });
(void)({ const Value t159841 = get(self, NM(817), SITE(99006)); invoke(t159841, NM(1394), SITE(99007), nullptr, uint32_t(0)); });
(void)({ const Value t159842 = get(self, NM(1516), SITE(99008)); invoke(t159842, NM(1394), SITE(99009), nullptr, uint32_t(0)); });
(void)({ const Value t159843 = get(self, NM(15), SITE(99010)); invoke(t159843, NM(1394), SITE(99011), nullptr, uint32_t(0)); });
(void)({ const Value t159844 = get(self, NM(3025), SITE(99012)); invoke(t159844, NM(1394), SITE(99013), nullptr, uint32_t(0)); });
(void)({ const double t159845 = 0.0; set(self, NM(1158), Value(t159845), SITE(99014)); t159845; });
(void)({ const bool t159846 = false; set(self, NM(1892), Value(t159846), SITE(99015)); t159846; });
(void)({ Value t159848 = get(self, NM(1516), SITE(99017)); ({ const bool t159847 = !!truthy(get(st6_68630, NM(1516), SITE(99016))); set(t159848, NM(220), Value(t159847), SITE(99018)); t159847; }); });
(void)({ const double t159851 = ({ const double t159850 = ({ const double t159849 = 0.0; set(self, NM(1588), Value(t159849), SITE(99019)); t159849; }); set(self, NM(792), Value(t159850), SITE(99020)); t159850; }); set(self, NM(143), Value(t159851), SITE(99021)); t159851; });
(void)({ const double t159852 = 99.0; set(self, NM(1318), Value(t159852), SITE(99022)); t159852; });
double q0_68651 = (num(v_68633) * 8.0); Value per_68652 = ({ const Value t159853 = self; ({ const Value t159854[] = {here3_68642}; invoke(t159853, NM(2173), SITE(99023), t159854, uint32_t(1)); }); });
(void)({ const double t159855 = (num(s2_68632) - q0_68651); set(self, NM(103), Value(t159855), SITE(99024)); t159855; });
if (!stood2_68650) {
(void)({ const double t159856 = ((a2_68636 < 0.5) ? 2.0 : 0.0); set(self, NM(1931), Value(t159856), SITE(99025)); t159856; });
}
(void)({ const bool t159857 = !!truthy(get(self, NM(1931), SITE(99026))); set(self, NM(271), Value(t159857), SITE(99027)); t159857; });
if (truthy(({ const Value t159858 = get(self, NM(271), SITE(99028)); !truthy(t159858) ? t159858 : Value(!truthy(get(st6_68630, NM(442), SITE(99029)))); }))) {
{
(void)({ const bool t159859 = equal(get(st6_68630, NM(83), SITE(99030)), Value(15.0)); set(self, NM(834), Value(t159859), SITE(99031)); t159859; });
Value I2_68655 = ({ const Value t159860 = self; ({ const Value t159861[] = {s2_68632, v_68633}; invoke(t159860, NM(1986), SITE(99032), t159861, uint32_t(2)); }); });
(void)({ const bool t159862 = false; set(self, NM(3034), Value(t159862), SITE(99033)); t159862; });
(void)({ const double t159867 = ({ const double t159866 = ({ Value t159865 = ({ const Value t159863 = self; ({ const Value t159864[] = {s2_68632, v_68633}; invoke(t159863, NM(3094), SITE(99034), t159864, uint32_t(2)); }); }); Jmax(num(t159865), num((truthy(I2_68655) ? element(I2_68655, 0.0) : Value((-9.0))))); }); set(self, NM(792), Value(t159866), SITE(99035)); t159866; }); set(self, NM(143), Value(t159867), SITE(99036)); t159867; });
}
}
if (truthy(flow2_68647)) {
{
for (Walk t159868(listed({Value((-1.0)), Value(1.0)})); t159868.next();) { Value dir_68656 = t159868.now();
{ double q2_68657 = ({ double t159870 = (num(s2_68632) - 130.0); (t159870 - (less(dir_68656, Value(0.0), 0) ? 0.0 : q0_68651)); });
for (; ({ double t159872 = q2_68657; less(Value(t159872), ({ Value t159871 = add(add(s2_68632, get(self, NM(57), SITE(99037))), Value(40.0)); add(t159871, Value((less(dir_68656, Value(0.0), 0) ? (num(per_68652) * 8.0) : 0.0))); }), 0); }); (void)(q2_68657 = (q2_68657 + 14.0))) {
if (({ Value t159874 = ({ const Value t159873 = self; invoke(t159873, NM(1387), SITE(99038), nullptr, uint32_t(0)); }); less(t159874, Value(((flow2_68647 / num(per_68652)) * 14.0)), 0); })) {
(void)({ const Value t159875 = self; ({ const Value t159876[] = {Value(q2_68657), dir_68656, ({ const Value t159877 = w_68635; ({ const Value t159878[] = {Value(q2_68657), Value(0.0)}; invoke(t159877, NM(81), SITE(99039), t159878, uint32_t(2)); }); }), Value(0.0), get(st6_68630, NM(1514), SITE(99040))}; invoke(t159875, NM(307), SITE(99041), t159876, uint32_t(5)); }); });
}
} }
}
}
}
{ double i_68658 = (num(lengthOf(get(self, NM(117), SITE(99042)), SITE(99043))) - 1.0);
for (; (i_68658 >= 0.0); (i_68658 = (i_68658 - 1.0))) {
if ((less(get(({ Value t159880 = get(self, NM(117), SITE(99044)); element(t159880, i_68658); }), NM(370), SITE(99045)), Value(0.0), 1) && (std::fabs(({ Value t159882 = get(({ Value t159881 = get(self, NM(117), SITE(99046)); element(t159881, i_68658); }), NM(103), SITE(99047)); (num(t159882) - num(get(self, NM(103), SITE(99048)))); })) < 16.0))) {
(void)({ const Value t159883 = get(self, NM(117), SITE(99049)); ({ const Value t159884[] = {Value(i_68658), Value(1.0)}; invoke(t159883, NM(526), SITE(99050), t159884, uint32_t(2)); }); });
}
} }
Value calm2_68653 = lengthOf(get(self, NM(1453), SITE(99051)), SITE(99052)); Value quiet4_68654 = get(get(self, NM(1450), SITE(99053)), NM(2348), SITE(99054));
(void)({ const double t159885 = 1000000000000.0; set(get(self, NM(1450), SITE(99055)), NM(2348), Value(t159885), SITE(99056)); t159885; });
{ double t_68659 = 8.0;
for (; (t_68659 > 0.000001); (void)(t_68659 = (t_68659 - 0.05))) {
(void)({ const Value t159887 = self; ({ const Value t159888[] = {Value(0.05), Value((num(s2_68632) - (num(v_68633) * Jmax(0.0, (t_68659 - 0.05))))), v_68633, here3_68642, Value(moto2_68643), Value(0.0), R6_68637, Value(back6_68638), st6_68630, Value(true)}; invoke(t159887, NM(1311), SITE(99057), t159888, uint32_t(10)); }); });
} }
(void)({ const Value t159889 = quiet4_68654; set(get(self, NM(1450), SITE(99058)), NM(2348), t159889, SITE(99059)); t159889; });
(void)({ Value t159891 = get(self, NM(1453), SITE(99062)); ({ const double t159890 = Jmin(num(calm2_68653), num(lengthOf(get(self, NM(1453), SITE(99060)), SITE(99061)))); set(t159891, NM(82), Value(t159890), SITE(99063)); t159890; }); });
}
}
if ((dt_68639 > 0.0)) {
(void)({ const Value t159899 = ({ Value t159898 = ({ const Value t159892 = get(self, NM(1158), SITE(99064)); truthy(t159892) ? t159892 : Value(0.0); }); add(t159898, Value(({ double t159897 = ({ Value t159896 = ({ const Value t159893[] = {Value(({ double t159894 = (num(v_68633) - num(get(self, NM(429), SITE(99065)))); (t159894 / dt_68639); })), Value((-12.0)), Value(12.0)}; call(G.clamp4_264, undefined, t159893, uint32_t(3)); }); (num(t159896) - num(({ const Value t159895 = get(self, NM(1158), SITE(99066)); truthy(t159895) ? t159895 : Value(0.0); }))); }); (t159897 * Jmin(1.0, (dt_68639 * 4.0))); }))); }); set(self, NM(1158), t159899, SITE(99067)); t159899; });
}
{ double left_68660 = Jmin(dt_68639, 1.0);
for (; (left_68660 > 0.0); (void)(left_68660 = (left_68660 - 0.05))) {
(void)({ const Value t159901 = self; ({ const Value t159902[] = {Value(Jmin(0.05, left_68660)), Value((num(s2_68632) - (num(v_68633) * Jmax(0.0, (left_68660 - 0.05))))), v_68633, here3_68642, Value(moto2_68643), Value(flow2_68647), R6_68637, Value(back6_68638), st6_68630}; invoke(t159901, NM(1311), SITE(99068), t159902, uint32_t(9)); }); });
} }
(void)({ const Value t159903 = get(self, NM(817), SITE(99069)); ({ const Value t159904[] = {Value(Jmin(dt_68639, 1.0)), s2_68632, v_68633, R6_68637, Value(back6_68638)}; invoke(t159903, NM(681), SITE(99070), t159904, uint32_t(5)); }); });
(void)({ const Value t159905 = s2_68632; set(self, NM(103), t159905, SITE(99071)); t159905; });
(void)({ const Value t159906 = v_68633; set(self, NM(296), t159906, SITE(99072)); t159906; });
(void)({ const Value t159907 = v_68633; set(self, NM(429), t159907, SITE(99073)); t159907; });
(void)({ const Value t159908 = get(self, NM(845), SITE(99074)); ({ const Value t159909[] = {st6_68630}; invoke(t159908, NM(2197), SITE(99075), t159909, uint32_t(1)); }); });
return self;
}
// beasts 54821
Value w10713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_68701 = null;
for (Walk t160040(get(self, NM(2996), SITE(99283))); t160040.next();) { Value h4_68702 = t160040.now();
if (truthy(({ const Value t160042 = ({ const Value t160041 = get(h4_68702, NM(491), SITE(99284)); !truthy(t160041) ? t160041 : Value(!truthy(get(h4_68702, NM(189), SITE(99285)))); }); !truthy(t160042) ? t160042 : get(h4_68702, NM(1223), SITE(99286)); }))) {
{
double d_68703 = (({ double t160045 = ({ double t160044 = ({ Value t160043 = get(h4_68702, NM(103), SITE(99287)); (num(t160043) - num(get(h4_68702, NM(295), SITE(99288)))); }); (t160044 - num(get(self, NM(103), SITE(99289)))); }); (t160045 - (num(get(self, NM(85), SITE(99290))) / 2.0)); }) - 4.0);
if ((((d_68703 > (-3.0)) && (d_68703 < 520.0)) && (!truthy(r4_68701) || less(Value(d_68703), get(r4_68701, NM(550), SITE(99291)), 0)))) {
(void)(r4_68701 = made(SHAPE(1670), {Value(Jmax(d_68703, 0.5)), Value(0.0), Value(true)}));
}
}
}
}
return r4_68701;
}
// peak 55591
Value w10736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_68980 = c[0]; 
Value p_68981 = ({ const Value t161180 = get(self, NM(2707), SITE(100758)); ({ const Value t161181[] = {i_68980}; invoke(t161180, NM(75), SITE(100759), t161181, uint32_t(1)); }); });
if (!truthy(p_68981)) {
{
if (less(get(get(self, NM(2707), SITE(100760)), NM(111), SITE(100761)), Value(80.0), 1)) {
(void)({ const Value t161182 = get(self, NM(2707), SITE(100762)); invoke(t161182, NM(530), SITE(100763), nullptr, uint32_t(0)); });
}
(void)({ const Value t161183 = get(self, NM(2707), SITE(100764)); ({ const Value t161184[] = {i_68980, (p_68981 = ({ Value t161185 = get(self, NM(1728), SITE(100765)); Value t161186 = get(self, NM(126), SITE(100766)); Value t161187 = get(self, NM(329), SITE(100767)); f903(t161185, t161186, i_68980, t161187, get(self, NM(557), SITE(100768))); }))}; invoke(t161183, NM(76), SITE(100769), t161184, uint32_t(2)); }); });
}
}
return p_68981;
}
// look 56127
Value w10773(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69078 = c[0]; Value t161355 = c[1]; if (t161355.undef()) t161355 = Value(1.0); Value side8_69079 = t161355; 
Value n3_69080 = ({ const Value t161356[] = {Value((num(s2_69078) / G.STEP3_1814))}; call(G.floor_1820, undefined, t161356, uint32_t(1)); }); double k_69081 = ({ double t161357 = (num(n3_69080) * 2.0); (t161357 + (less(side8_69079, Value(0.0), 0) ? 1.0 : 0.0)); });
return ({ const Value t161358 = self; ({ const Value t161359[] = {get(self, NM(207), SITE(100899)), Value(k_69081), Value(function(w10774, "", 0, {n3_69080, side8_69079, self}, 2)), Value(1500.0)}; invoke(t161358, NM(400), SITE(100900), t161359, uint32_t(4)); }); });
}
// kiss 56741
Value w10958(const Call& c) { (void)c;      
return made(SHAPE(1710), {listed({Value(0.3), Value((-0.1))}), listed({Value(0.28), Value((-0.24))}), Value(0.14), Value(0.06)});
}
// smooth 57752
Value w11006(const Call& c) { (void)c;     Value l_69790 = c[0]; Value t162639 = c[1]; if (t162639.undef()) t162639 = Value(0.5); Value k_69791 = t162639; 
Value s2_69792 = glue({TX(89), element(element(l_69790, 0.0), 0.0), TX(67), element(element(l_69790, 0.0), 1.0)});
Value n3_69793 = lengthOf(l_69790, SITE(101310));
{ double i_69796 = 0.0;
for (; less(Value(i_69796), n3_69793, 0); (i_69796 = (i_69796 + 1.0))) {
{
Value p_69797 = element(l_69790, Jmod((num(add(Value(i_69796), n3_69793)) - 1.0), num(n3_69793))); Value a2_69798 = element(l_69790, i_69796); Value b_69799 = element(l_69790, Jmod((i_69796 + 1.0), num(n3_69793))); Value q2_69800 = element(l_69790, Jmod((i_69796 + 2.0), num(n3_69793))); double t_69801 = (num(k_69791) / 3.0);
(void)(s2_69792 = ({ Value t162649 = s2_69792; add(t162649, glue({TX(1387), Value(f11007(({ Value t162642 = element(a2_69798, 0.0); add(t162642, Value((({ Value t162641 = element(b_69799, 0.0); (num(t162641) - num(element(p_69797, 0.0))); }) * t_69801))); }))), TX(67), Value(f11007(({ Value t162644 = element(a2_69798, 1.0); add(t162644, Value((({ Value t162643 = element(b_69799, 1.0); (num(t162643) - num(element(p_69797, 1.0))); }) * t_69801))); }))), TX(67), Value(f11007(Value(({ Value t162646 = element(b_69799, 0.0); (num(t162646) - (({ Value t162645 = element(q2_69800, 0.0); (num(t162645) - num(element(a2_69798, 0.0))); }) * t_69801)); })))), TX(67), Value(f11007(Value(({ Value t162648 = element(b_69799, 1.0); (num(t162648) - (({ Value t162647 = element(q2_69800, 1.0); (num(t162647) - num(element(a2_69798, 1.0))); }) * t_69801)); })))), TX(67), Value(f11007(element(b_69799, 0.0))), TX(67), Value(f11007(element(b_69799, 1.0)))})); }));
}
} }
return add(s2_69792, TX(4007));
}
// reach_ 61232
Value w11127(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_70315 = c[0]; Value side8_70316 = c[1]; 
Value w_70317 = get(self, NM(4), SITE(101928)); Value v_70318 = ({ const Value t163608 = self; ({ const Value t163609[] = {s2_70315, side8_70316}; invoke(t163608, NM(1411), SITE(101929), t163609, uint32_t(2)); }); });
if (truthy(get(w_70317, NM(482), SITE(101930)))) {
return v_70318;
}
double y_70319 = G.ROOM3_1989;
Value q2_70320 = ({ const Value t163610 = w_70317; ({ const Value t163611[] = {s2_70315}; invoke(t163610, NM(497), SITE(101931), t163611, uint32_t(1)); }); });
for (Walk t163612(listed({Value((-5.0)), Value(0.0), Value(5.0)})); t163612.next();) { Value d_70321 = t163612.now();
{
Value X_70322 = add(s2_70315, d_70321); Value k_70323 = ({ const Value t163613 = self; ({ const Value t163614[] = {X_70322, side8_70316}; invoke(t163613, NM(656), SITE(101932), t163614, uint32_t(2)); }); });
if (truthy(({ const Value t163619 = ({ const Value t163615 = self; ({ const Value t163616[] = {Value(std::floor((num(X_70322) / G.STEP4_1983))), side8_70316}; invoke(t163615, NM(220), SITE(101933), t163616, uint32_t(2)); }); }); truthy(t163619) ? t163619 : ({ const Value t163618 = ({ const Value t163617 = k_70323; !truthy(t163617) ? t163617 : Value(!equal(k_70323, TX(11871))); }); !truthy(t163618) ? t163618 : Value(!equal(k_70323, TX(616))); }); }))) {
{
Value I2_70324 = ((less(side8_70316, Value(0.0), 1) && (equal(k_70323, TX(54)) || equal(k_70323, TX(55)))) ? ({ const Value t163620 = self; ({ const Value t163621[] = {X_70322}; invoke(t163620, NM(3131), SITE(101934), t163621, uint32_t(1)); }); }) : null);
(void)(y_70319 = ({ double t163625 = y_70319; Jmin(t163625, num(({ const Value t163624 = I2_70324; !t163624.none() ? t163624 : ({ const Value t163622 = self; ({ const Value t163623[] = {X_70322, side8_70316}; invoke(t163622, NM(3129), SITE(101935), t163623, uint32_t(2)); }); }); }))); }));
}
}
(void)(y_70319 = ({ double t163626 = y_70319; Jmin(t163626, Jmax(1.2, (num(f833(w_70317, X_70322, side8_70316)) - 0.7))); }));
}
}
if (!equal(({ const Value t163627 = self; ({ const Value t163628[] = {Value((num(s2_70315) - 5.0)), add(s2_70315, Value(5.0)), side8_70316}; invoke(t163627, NM(2448), SITE(101936), t163628, uint32_t(3)); }); }), null)) {
return v_70318;
}
if (truthy(({ const bool t163634 = less(side8_70316, Value(0.0), 0); !t163634 ? Value(t163634) : ({ Value t163630; t163630 = lengthOf(({ const Value t163631 = get(self, NM(104), SITE(101937)); const Value t163632 = get(t163631, NM(1476), SITE(101938)); if (t163632.none()) goto L163629; ({ const Value t163633[] = {Value((num(s2_70315) - 6.0)), add(s2_70315, Value(6.0))}; call(t163632, t163631, t163633, uint32_t(2)); }); }), SITE(101939)); L163629: t163630; }); }))) {
(void)(y_70319 = Jmin(y_70319, 1.6));
}
for (Walk t163635((truthy(get(get(w_70317, NM(104), SITE(101941)), NM(1064), SITE(101942))) ? Value(array()) : ({ const Value t163636 = w_70317; ({ const Value t163637[] = {Value((num(s2_70315) - 26.0)), add(s2_70315, Value(26.0)), TX(61)}; invoke(t163636, NM(100), SITE(101940), t163637, uint32_t(3)); }); }))); t163635.next();) { Value t_70325 = t163635.now();
if (truthy(t_70325)) {
(void)(y_70319 = Jmin(y_70319, 1.7));
}
}
if (less(side8_70316, Value(0.0), 0)) {
{
{ double d_70326 = 0.5;
for (; (({ double t163639 = d_70326; (t163639 < y_70319); }) && equal(get(get(w_70317, NM(104), SITE(101943)), NM(80), SITE(101944)), TX(56))); (void)(d_70326 = (d_70326 + 0.5))) {
if (({ Value t163644 = f1158(w_70317, s2_70315, ({ Value t163641 = ({ const Value t163640[] = {q2_70320}; call(G.farOf_299, undefined, t163640, uint32_t(1)); }); add(t163641, Value(d_70326)); }), Value(0.0)); less(t163644, add(({ const Value t163642 = w_70317; ({ const Value t163643[] = {s2_70315}; invoke(t163642, NM(42), SITE(101945), t163643, uint32_t(1)); }); }), Value(0.5)), 1); })) {
(void)(y_70319 = Jmax(0.2, (d_70326 - 0.3)));
}
} }
}
}
if (less(Value(y_70319), v_70318, 2)) {
return Value(y_70319);
}
for (Walk t163645(({ const Value t163646 = self; ({ const Value t163647[] = {Value((num(s2_70315) - 18.0)), add(s2_70315, Value(18.0)), side8_70316}; invoke(t163646, NM(1558), SITE(101946), t163647, uint32_t(3)); }); })); t163645.next();) { Value b_70327 = t163645.now();
if (truthy(({ const Value t163652 = get(b_70327, NM(806), SITE(101947)); !truthy(t163652) ? t163652 : Value(!truthy(({ Value t163649; t163649 = ({ const Value t163650 = get(w_70317, NM(1557), SITE(101948)); if (t163650.none()) goto L163648; ({ const Value t163651[] = {get(get(b_70327, NM(806), SITE(101949)), NM(495), SITE(101950))}; invoke(t163650, NM(84), SITE(101951), t163651, uint32_t(1)); }); }); L163648: t163649; }))); }))) {
{
double d_70328 = std::fabs((num(get(get(b_70327, NM(806), SITE(101952)), NM(103), SITE(101953))) - num(s2_70315)));
if ((d_70328 < (truthy(({ const Value t163653 = G.LONGER_1999; ({ const Value t163654[] = {get(get(b_70327, NM(806), SITE(101954)), NM(91), SITE(101955))}; invoke(t163653, NM(84), SITE(101956), t163654, uint32_t(1)); }); })) ? 18.0 : 14.0))) {
(void)(y_70319 = ({ double t163655 = y_70319; Jmin(t163655, Jmax(0.2, (num(get(get(b_70327, NM(806), SITE(101957)), NM(442), SITE(101958))) - 1.1))); }));
} else {
if ((d_70328 < 24.0)) {
(void)(y_70319 = ({ double t163656 = y_70319; Jmin(t163656, (num(get(G.BAY2_1980, NM(62), SITE(101959))) - 0.3)); }));
}
}
}
}
}
if (truthy(({ const bool t163661 = less(side8_70316, Value(0.0), 1); !t163661 ? Value(t163661) : ({ const Value t163659 = ({ const Value t163657 = self; ({ const Value t163658[] = {Value(std::floor((num(s2_70315) / 500.0)))}; invoke(t163657, NM(1431), SITE(101960), t163658, uint32_t(1)); }); }); ({ const Value t163660[] = {Value(function(w11128, "", 1, {s2_70315}, 2))}; invoke(t163659, NM(73), SITE(101961), t163660, uint32_t(1)); }); }); }))) {
(void)(y_70319 = ({ double t163665 = y_70319; Jmin(t163665, (!equal(({ const Value t163663 = self; ({ const Value t163664[] = {s2_70315}; invoke(t163663, NM(3131), SITE(101962), t163664, uint32_t(1)); }); }), null) ? 0.6 : (num(({ const Value t163662[] = {q2_70320, Value(1.0), Value(false)}; call(G.signOff_1994, undefined, t163662, uint32_t(3)); })) - 0.3))); }));
}
if (less(side8_70316, Value(0.0), 0)) {
{
Value F6_70330 = ({ const Value t163666[] = {q2_70320}; call(G.farOf_299, undefined, t163666, uint32_t(1)); }); Value H7_70331 = ({ const Value t163667 = w_70317; ({ const Value t163668[] = {s2_70315}; invoke(t163667, NM(42), SITE(101963), t163668, uint32_t(1)); }); }); Value a2_70332 = ({ const Value t163669 = self; ({ const Value t163670[] = {s2_70315}; invoke(t163669, NM(702), SITE(101964), t163670, uint32_t(1)); }); }); double A3_70333 = (num(({ const Value t163671 = get(self, NM(104), SITE(101965)); ({ const Value t163672[] = {s2_70315, add(a2_70332, Value(8.0))}; invoke(t163671, NM(81), SITE(101966), t163672, uint32_t(2)); }); })) - num(H7_70331));
{ double d_70334 = Jmax(0.5, (45.0 - num(F6_70330)));
for (; ({ double t163674 = d_70334; (t163674 < (y_70319 + 0.5)); }); (void)(d_70334 = (d_70334 + 0.5))) {
if (truthy(({ const bool t163677 = (((std::fabs(A3_70333) * (num(add(F6_70330, Value(d_70334))) - num(a2_70332))) / 8.0) > 0.45); t163677 ? Value(t163677) : ({ const Value t163675 = self; ({ const Value t163676[] = {s2_70315, side8_70316, add(F6_70330, Value(d_70334))}; invoke(t163675, NM(754), SITE(101967), t163676, uint32_t(3)); }); }); }))) {
{
(void)(y_70319 = Jmax(0.2, (d_70334 - 0.6)));
break;
}
}
} }
}
}
return Value(y_70319);
}
// box8 61318
Value w11143(const Call& c) { Globals& G = *now_; (void)c;     Value x_70360 = c[0]; Value y_70361 = c[1]; Value len3_70362 = c[2]; Value wid_70363 = c[3]; Value t163740 = c[4]; if (t163740.undef()) t163740 = Value(0.0); Value yaw_70364 = t163740; 
return made(SHAPE(165), {x_70360, y_70361, Value((num(len3_70362) / 2.0)), Value((num(wid_70363) / 2.0)), ({ const Value t163741[] = {yaw_70364}; call(G.cos5_2006, undefined, t163741, uint32_t(1)); }), ({ const Value t163742[] = {yaw_70364}; call(G.sin6_2005, undefined, t163742, uint32_t(1)); })});
}
// r 62804
Value w11255(const Call& c) { Globals& G = *now_; (void)c;   const Value i_70843 = c.fn->held_()[0];  Value n3_70853 = c[0]; 
return ({ const Value t165247[] = {({ const Value t165248 = get(i_70843, NM(492), SITE(102960)); truthy(t165248) ? t165248 : Value(1.0); }), n3_70853}; call(G.hash_268, undefined, t165247, uint32_t(2)); });
}
// function 62963
Value w11262(const Call& c) { Globals& G = *now_; (void)c;   const Value front7_70889 = c.fn->held_()[0]; const Value id_70887 = c.fn->held_()[1]; const Value i_70888 = c.fn->held_()[2];  Value x_70891 = c[0]; 
if (truthy(front7_70889)) {
return ({ const Value t165401 = element(G.AHEAD_2104, id_70887); !t165401.none() ? t165401 : Value(5.35); });
}
if (equal(id_70887, TX(493))) {
{
Value k_70892 = ({ const Value t165402[] = {get(i_70888, NM(650), SITE(103036)), get(i_70888, NM(741), SITE(103037))}; call(G.pumpsOf_989, undefined, t165402, uint32_t(2)); });
if (!equal(k_70892, TX(1102))) {
return Value((equal(k_70892, TX(179)) ? 6.0 : 5.75));
}
double n3_70893 = 0.0;
while (((n3_70893 < 3.0) && less(x_70891, element(({ Value t165403 = G.THATCH3_2103; element(t165403, (n3_70893 + 1.0)); }), 0.0), 1))) {
(n3_70893 = (n3_70893 + 1.0));
}
const Value t165405 = listOf(({ Value t165404 = G.THATCH3_2103; element(t165404, n3_70893); })); Value a2_70894 = element(t165405, 0.0); Value h4_70895 = element(t165405, 1.0); const Value t165407 = listOf(({ Value t165406 = G.THATCH3_2103; element(t165406, (n3_70893 + 1.0)); })); Value b_70896 = element(t165407, 0.0); Value j_70897 = element(t165407, 1.0);
return Value((num(add(h4_70895, Value(({ double t165409 = ({ double t165408 = (num(j_70897) - num(h4_70895)); (t165408 * (num(x_70891) - num(a2_70894))); }); (t165409 / (num(b_70896) - num(a2_70894))); })))) - 0.08));
}
}
return ({ const Value t165412 = element(G.TOPS2_2101, id_70887); !t165412.none() ? t165412 : (equal(get(i_70888, NM(256), SITE(103040)), TX(636)) ? Value((5.25 + (num(x_70891) * 0.0136))) : ({ const Value t165411 = ({ Value t165410 = G.OWN3_2102; element(t165410, get(i_70888, NM(256), SITE(103038))); }); !t165411.none() ? t165411 : get(G.OWN3_2102, NM(779), SITE(103039)); })); });
}
// ends 66538
Value w11383(const Call& c) { (void)c;     Value S44_71312 = c[0]; Value g_71313 = c[1]; 
return listed({Value(({ double t167070 = ({ Value t167069 = get(g_71313, NM(103), SITE(104523)); (num(t167069) - num(get(get(S44_71312, NM(1140), SITE(104524)), NM(103), SITE(104525)))); }); (t167070 - (num(get(g_71313, NM(85), SITE(104526))) / 2.0)); })), Value(({ double t167072 = ({ Value t167071 = get(g_71313, NM(103), SITE(104527)); (num(t167071) - num(get(get(S44_71312, NM(1140), SITE(104528)), NM(103), SITE(104529)))); }); (t167072 + (num(get(g_71313, NM(85), SITE(104530))) / 2.0)); })), Value((30.0 - num(get(g_71313, NM(442), SITE(104531)))))});
}
// function 68567
Value w11443(const Call& c) { (void)c;     Value a2_71495 = c[0]; 
return Value(({ const double t168398 = 1.0; set(a2_71495, NM(370), Value(t168398), SITE(105473)); t168398; }));
}
// function 70069
Value w11541(const Call& c) { (void)c;     Value q2_71825 = c[0]; 
return Value(!truthy(get(q2_71825, NM(1077), SITE(106544))));
}
// step 70250
Value w11570(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_71900 = c[0]; 
Value dt_71901 = ({ const Value t170073[] = {Value(({ Value t170075 = get(st6_71900, NM(502), SITE(106791)); (num(t170075) - num(({ const Value t170074 = get(self, NM(502), SITE(106792)); !t170074.none() ? t170074 : get(st6_71900, NM(502), SITE(106793)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_2206, undefined, t170073, uint32_t(3)); });
(void)({ const Value t170076 = get(st6_71900, NM(502), SITE(106794)); set(self, NM(502), t170076, SITE(106795)); t170076; });
(void)({ const Value t170077 = get(st6_71900, NM(1140), SITE(106796)); set(self, NM(1140), t170077, SITE(106797)); t170077; });
(void)({ const Value t170079 = ({ const Value t170078 = get(st6_71900, NM(219), SITE(106798)); truthy(t170078) ? t170078 : get(self, NM(219), SITE(106799)); }); set(self, NM(219), t170079, SITE(106800)); t170079; });
if (truthy(({ const Value t170081 = get(st6_71900, NM(1140), SITE(106801)); !truthy(t170081) ? t170081 : Value(({ Value t170080 = get(get(st6_71900, NM(1140), SITE(106802)), NM(103), SITE(106803)); !equal(t170080, get(self, NM(81), SITE(106804))); })); }))) {
{
(void)({ const Value t170082 = get(get(st6_71900, NM(1140), SITE(106805)), NM(103), SITE(106806)); set(self, NM(81), t170082, SITE(106807)); t170082; });
(void)({ const Value t170084 = ({ const Value t170083[] = {get(self, NM(4), SITE(106808)), get(get(st6_71900, NM(1140), SITE(106809)), NM(103), SITE(106810))}; call(G.wearAt_1013, undefined, t170083, uint32_t(2)); }); set(self, NM(504), t170084, SITE(106811)); t170084; });
(void)({ const Value t170086 = (truthy(get(get(self, NM(4), SITE(106815)), NM(480), SITE(106816))) ? ({ const Value t170085[] = {get(self, NM(4), SITE(106812)), get(get(st6_71900, NM(1140), SITE(106813)), NM(103), SITE(106814))}; call(G.peopleAt_991, undefined, t170085, uint32_t(2)); }) : TX(2)); set(self, NM(200), t170086, SITE(106817)); t170086; });
}
}
Value far8_71902 = ({ const Value t170087 = get(st6_71900, NM(603), SITE(106818)); !truthy(t170087) ? t170087 : Value((less(element(get(st6_71900, NM(603), SITE(106819)), 0.0), Value(45.0), 1) || less(element(get(st6_71900, NM(603), SITE(106820)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_71900, NM(603), SITE(106821)))) {
(void)({ const Value t170090 = (truthy(({ const bool t170089 = ({ Value t170088 = get(st6_71900, NM(287), SITE(106824)); equal(t170088, ({ 0.0; undefined; })); }); t170089 ? Value(t170089) : far8_71902; })) ? null : made(SHAPE(1794), {get(st6_71900, NM(287), SITE(106822)), get(st6_71900, NM(587), SITE(106823))})); set(self, NM(287), t170090, SITE(106825)); t170090; });
}
(void)({ const Value t170091 = (truthy(far8_71902) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_71900, NM(603), SITE(106826))); set(self, NM(603), t170091, SITE(106827)); t170091; });
(void)({ const Value t170094 = (truthy(({ const Value t170093 = get(st6_71900, NM(1062), SITE(106829)); !truthy(t170093) ? t170093 : Value(less(({ const Value t170092[] = {get(get(st6_71900, NM(1062), SITE(106830)), NM(7), SITE(106831))}; call(G.abs8_2202, undefined, t170092, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_71900, NM(1062), SITE(106828)) : null); set(self, NM(1062), t170094, SITE(106832)); t170094; });
(void)({ const Value t170097 = (truthy(({ const Value t170096 = get(st6_71900, NM(1062), SITE(106834)); !truthy(t170096) ? t170096 : Value(less(({ const Value t170095[] = {get(get(st6_71900, NM(1062), SITE(106835)), NM(7), SITE(106836))}; call(G.abs8_2202, undefined, t170095, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_71900, NM(1062), SITE(106833)) : null); set(self, NM(2681), t170097, SITE(106837)); t170097; });
(void)({ const Value t170101 = (truthy(({ const Value t170100 = get(self, NM(2681), SITE(106839)); !truthy(t170100) ? t170100 : Value(less(({ const Value t170098[] = {({ const Value t170099 = get(st6_71900, NM(296), SITE(106840)); truthy(t170099) ? t170099 : Value(0.0); })}; call(G.abs8_2202, undefined, t170098, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_71900, NM(296), SITE(106838)) : Value(0.0)); set(self, NM(374), t170101, SITE(106841)); t170101; });
if (!truthy(get(st6_71900, NM(1140), SITE(106842)))) {
{
if (truthy(({ const Value t170102 = lengthOf(get(self, NM(3162), SITE(106843)), SITE(106844)); truthy(t170102) ? t170102 : lengthOf(get(self, NM(12), SITE(106845)), SITE(106846)); }))) {
(void)({ const Value t170103 = self; invoke(t170103, NM(530), SITE(106847), nullptr, uint32_t(0)); });
}
(void)({ const Value t170104 = null; set(self, NM(1309), t170104, SITE(106848)); t170104; });
return undefined;
}
}
if (({ Value t170105 = get(self, NM(1309), SITE(106849)); !equal(t170105, get(get(st6_71900, NM(1140), SITE(106850)), NM(103), SITE(106851))); })) {
{
(void)({ const Value t170106 = self; invoke(t170106, NM(530), SITE(106852), nullptr, uint32_t(0)); });
(void)({ const Value t170107 = get(get(st6_71900, NM(1140), SITE(106853)), NM(103), SITE(106854)); set(self, NM(1309), t170107, SITE(106855)); t170107; });
(void)({ const double t170108 = 0.0; set(self, NM(1294), Value(t170108), SITE(106856)); t170108; });
(void)({ const Value t170109 = self; invoke(t170109, NM(1143), SITE(106857), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_71901)) {
return undefined;
}
(void)({ const Value t170110 = self; const Value t170112 = get(t170110, NM(174), SITE(106858)); const Value t170113 = add(t170112, dt_71901); set(t170110, NM(174), t170113, SITE(106859)); t170113; });
if (truthy(get(st6_71900, NM(501), SITE(106860)))) {
(void)({ const Value t170114 = self; const Value t170116 = get(t170114, NM(1294), SITE(106861)); const Value t170117 = add(t170116, dt_71901); set(t170114, NM(1294), t170117, SITE(106862)); t170117; });
} else {
if (less(({ const Value t170118[] = {get(st6_71900, NM(296), SITE(106863))}; call(G.abs8_2202, undefined, t170118, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t170120 = ({ const Value t170119[] = {Value(0.0), Value((num(get(self, NM(1294), SITE(106864))) - num(dt_71901)))}; call(G.max9_2201, undefined, t170119, uint32_t(2)); }); set(self, NM(1294), t170120, SITE(106865)); t170120; });
}
}
for (Walk t170121(get(get(self, NM(1520), SITE(106866)), NM(117), SITE(106867))); t170121.next();) { Value g_71903 = t170121.now();
if (truthy(({ const Value t170122 = get(g_71903, NM(1394), SITE(106868)); !truthy(t170122) ? t170122 : Value(less(get(g_71903, NM(174), SITE(106869)), Value(0.8), 3)); }))) {
{
(void)({ const bool t170123 = false; set(g_71903, NM(1394), Value(t170123), SITE(106870)); t170123; });
(void)({ const Value t170127 = ({ const Value t170124[] = {({ const Value t170125 = get(self, NM(359), SITE(106871)); truthy(t170125) ? t170125 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t170126 = self; invoke(t170126, NM(1387), SITE(106872), nullptr, uint32_t(0)); })))))}; call(G.max9_2201, undefined, t170124, uint32_t(2)); }); set(self, NM(359), t170127, SITE(106873)); t170127; });
Value S44_71904 = ({ const Value t170128[] = {self, made(SHAPE(1795), {TX(11961), Value(0.0), Value(true)}), made(SHAPE(288), {Value(({ Value t170129 = get(g_71903, NM(103), SITE(106874)); (num(t170129) - num(get(get(st6_71900, NM(1140), SITE(106875)), NM(103), SITE(106876)))); })), Value((30.0 - num(get(g_71903, NM(442), SITE(106877)))))})}; construct(G.Scene_2216, t170128, uint32_t(3)); });
(void)({ const Value t170130 = get(S44_71904, NM(1512), SITE(106878)); ({ const Value t170131[] = {g_71903}; invoke(t170130, NM(2), SITE(106879), t170131, uint32_t(1)); }); });
(void)({ const Value t170132 = S44_71904; set(g_71903, NM(2216), t170132, SITE(106880)); t170132; });
(void)({ const Value t170133 = self; ({ const Value t170134[] = {S44_71904, ({ const Value t170135[] = {S44_71904, ({ const Value t170136 = S44_71904; ({ const Value t170137[] = {g_71903}; invoke(t170136, NM(3158), SITE(106881), t170137, uint32_t(1)); }); })}; call(G.visit_7531, undefined, t170135, uint32_t(2)); })}; invoke(t170133, NM(617), SITE(106882), t170134, uint32_t(2)); }); });
}
}
}
{ Value i_71905 = lengthOf(get(self, NM(3162), SITE(106883)), SITE(106884));
for (; truthy(({ const double t170139 = num(i_71905); i_71905 = Value((t170139 - 1.0)); t170139; })); ) {
{
Value S44_71906 = ({ Value t170140 = get(self, NM(3162), SITE(106885)); element(t170140, i_71905); });
Value on14_71907 = undefined;
{ try {
(void)(on14_71907 = ({ const Value t170142 = S44_71906; ({ const Value t170143[] = {dt_71901}; invoke(t170142, NM(681), SITE(106886), t170143, uint32_t(1)); }); }));
}
 catch (Thrown& t170141) { (void)t170141; Value e_71908 = t170141.v;
(void)(on14_71907 = Value(false));
if (truthy(get(self, NM(3163), SITE(106887)))) {
throw Thrown{({ const Value t170144 = global(NM(50), SITE(106888)); ({ const Value t170145[] = {e_71908, made(SHAPE(1796), {get(get(S44_71906, NM(1107), SITE(106889)), NM(80), SITE(106890))})}; invoke(t170144, NM(55), SITE(106891), t170145, uint32_t(2)); }); })};
}
(void)({ const Value t170146 = global(NM(2509), SITE(106892)); ({ const Value t170147[] = {TX(11962), get(get(S44_71906, NM(1107), SITE(106893)), NM(80), SITE(106894)), e_71908}; invoke(t170146, NM(32), SITE(106895), t170147, uint32_t(3)); }); });
} }
if (!truthy(on14_71907)) {
(void)({ const Value t170148 = self; ({ const Value t170149[] = {S44_71906}; invoke(t170148, NM(101), SITE(106896), t170149, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(673), SITE(106897)))) {
{
(void)({ const Value t170150 = get(self, NM(673), SITE(106898)); ({ const Value t170151[] = {dt_71901}; invoke(t170150, NM(681), SITE(106899), t170151, uint32_t(1)); }); });
{ try {
(void)({ const Value t170153 = get(self, NM(3164), SITE(106900)); ({ const Value t170154[] = {dt_71901}; invoke(t170153, NM(681), SITE(106901), t170154, uint32_t(1)); }); });
}
 catch (Thrown& t170152) { (void)t170152; Value e_71909 = t170152.v;
if (truthy(get(self, NM(3163), SITE(106902)))) {
throw Thrown{({ const Value t170155 = global(NM(50), SITE(106903)); ({ const Value t170156[] = {e_71909, made(SHAPE(1796), {TX(1589)})}; invoke(t170155, NM(55), SITE(106904), t170156, uint32_t(2)); }); })};
}
(void)({ const Value t170157 = global(NM(2509), SITE(106905)); ({ const Value t170158[] = {TX(1589), e_71909}; invoke(t170157, NM(32), SITE(106906), t170158, uint32_t(2)); }); });
(void)({ const Value t170160 = ({ const Value t170159 = null; set(self, NM(673), t170159, SITE(106907)); t170159; }); set(self, NM(3164), t170160, SITE(106908)); t170160; });
} }
}
}
if (truthy(get(self, NM(374), SITE(106909)))) {
{
for (Walk t170161(get(self, NM(3162), SITE(106910))); t170161.next();) { Value S44_71910 = t170161.now();
for (Walk t170162(get(S44_71910, NM(117), SITE(106911))); t170162.next();) { Value a2_71911 = t170162.now();
if (truthy(({ const bool t170165 = ((((!truthy(get(a2_71911, NM(1147), SITE(106912))) && !truthy(get(a2_71911, NM(664), SITE(106913)))) && !truthy(get(a2_71911, NM(1162), SITE(106914)))) && !less(get(a2_71911, NM(145), SITE(106915)), Value(0.3), 1)) && !equal(get(a2_71911, NM(83), SITE(106916)), TX(1083))); !t170165 ? Value(t170165) : ({ const Value t170163 = self; ({ const Value t170164[] = {get(a2_71911, NM(7), SITE(106917)), get(a2_71911, NM(493), SITE(106918))}; invoke(t170163, NM(3161), SITE(106919), t170164, uint32_t(2)); }); }); }))) {
{
double u_71912 = ({ Value t170168 = get(a2_71911, NM(493), SITE(106920)); (num(t170168) - num(({ const Value t170166 = self; ({ const Value t170167[] = {get(a2_71911, NM(7), SITE(106921))}; invoke(t170166, NM(776), SITE(106922), t170167, uint32_t(1)); }); }))); }); Value e_71913 = ({ const Value t170169[] = {Value(0.0), Value((({ Value t170172 = ({ const Value t170170[] = {Value(({ Value t170171 = get(a2_71911, NM(7), SITE(106923)); (num(t170171) - num(get(get(self, NM(2681), SITE(106924)), NM(7), SITE(106925)))); }))}; call(G.abs8_2202, undefined, t170170, uint32_t(1)); }); (num(t170172) - (num(get(get(self, NM(2681), SITE(106926)), NM(85), SITE(106927))) / 2.0)); }) - 0.6))}; call(G.max9_2201, undefined, t170169, uint32_t(2)); }); Value v_71914 = ({ const Value t170173[] = {Value(({ double t170177 = (1.45 - num(({ const Value t170174[] = {Value(u_71912)}; call(G.abs8_2202, undefined, t170174, uint32_t(1)); }))); (t170177 / num(({ const Value t170175[] = {Value(0.25), Value(((num(e_71913) / num(({ const Value t170176[] = {get(self, NM(374), SITE(106928))}; call(G.abs8_2202, undefined, t170176, uint32_t(1)); }))) - 0.3))}; call(G.max9_2201, undefined, t170175, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_2206, undefined, t170173, uint32_t(3)); }); double q2_71915 = (num(v_71914) * num(dt_71901));
(void)({ const Value t170178 = a2_71911; const Value t170180 = get(t170178, NM(493), SITE(106929)); const Value t170181 = add(t170180, Value((((u_71912 < 0.0) ? (-1.0) : 1.0) * q2_71915))); set(t170178, NM(493), t170181, SITE(106930)); t170181; });
(void)({ const Value t170184 = ({ const Value t170182[] = {({ const Value t170183 = get(a2_71911, NM(2969), SITE(106931)); truthy(t170183) ? t170183 : Value(0.0); }), Value((num(dt_71901) * 1.5))}; call(G.max9_2201, undefined, t170182, uint32_t(2)); }); set(a2_71911, NM(2969), t170184, SITE(106932)); t170184; });
if (({ Value t170185 = get(a2_71911, NM(496), SITE(106933)); !equal(t170185, ({ 0.0; undefined; })); })) {
(void)({ const Value t170186 = a2_71911; ({ const Value t170187[] = {Value(q2_71915), v_71914}; invoke(t170186, NM(1878), SITE(106934), t170187, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t170190 = ({ const Value t170188 = get(self, NM(12), SITE(106935)); ({ const Value t170189[] = {Value(function(w11571, "", 1, {self}, 2))}; invoke(t170188, NM(70), SITE(106936), t170189, uint32_t(1)); }); }); set(self, NM(12), t170190, SITE(106937)); t170190; });
(void)({ const bool t170191 = false; set(get(self, NM(1520), SITE(106938)), NM(735), Value(t170191), SITE(106939)); t170191; });
if (truthy(({ const Value t170192 = get(st6_71900, NM(501), SITE(106940)); !truthy(t170192) ? t170192 : Value(less(get(self, NM(1294), SITE(106941)), Value(1.5), 1)); }))) {
(void)({ const Value t170193 = self; ({ const Value t170194[] = {dt_71901}; invoke(t170193, NM(1444), SITE(106942), t170194, uint32_t(1)); }); });
}
for (Walk t170195(get(self, NM(3162), SITE(106943))); t170195.next();) { Value S44_71917 = t170195.now();
for (Walk t170196(get(S44_71917, NM(117), SITE(106944))); t170196.next();) { Value a2_71918 = t170196.now();
if (!truthy(get(a2_71918, NM(3165), SITE(106945)))) {
{
(void)({ const double t170197 = 1.0; set(a2_71918, NM(3165), Value(t170197), SITE(106946)); t170197; });
if (truthy(({ const Value t170199 = ({ const Value t170198 = get(a2_71918, NM(1147), SITE(106947)); truthy(t170198) ? t170198 : get(a2_71918, NM(664), SITE(106948)); }); truthy(t170199) ? t170199 : get(a2_71918, NM(1162), SITE(106949)); }))) {
continue;
}
double sg_71919 = (({ Value t170201 = get(a2_71918, NM(7), SITE(106950)); less(t170201, Value((num(({ Value t170200 = element(get(self, NM(603), SITE(106951)), 0.0); add(t170200, element(get(self, NM(603), SITE(106952)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_71920 = 0.0;
for (; truthy(({ const bool t170205 = (n3_71920 < 20.0); !t170205 ? Value(t170205) : ({ const Value t170203 = get(get(self, NM(1520), SITE(106953)), NM(117), SITE(106954)); ({ const Value t170204[] = {Value(function(w11572, "", 1, {a2_71918, self}, 2))}; invoke(t170203, NM(73), SITE(106955), t170204, uint32_t(1)); }); }); })); (n3_71920 = (n3_71920 + 1.0))) {
(void)({ const Value t170206 = a2_71918; const Value t170208 = get(t170206, NM(7), SITE(106956)); const Value t170209 = add(t170208, Value((sg_71919 * 0.5))); set(t170206, NM(7), t170209, SITE(106957)); t170209; });
} }
}
}
}
}
return undefined;
}
// function 70356
Value w11579(const Call& c) { Globals& G = *now_; (void)c;   const Value x_71931 = c.fn->held_()[0];  Value a2_71935 = c[0]; Value b_71936 = c[1]; 
return Value(({ Value t170253 = ({ const Value t170251[] = {Value((num(get(a2_71935, NM(7), SITE(107006))) - num(x_71931)))}; call(G.abs8_2202, undefined, t170251, uint32_t(1)); }); (num(t170253) - num(({ const Value t170252[] = {Value((num(get(b_71936, NM(7), SITE(107007))) - num(x_71931)))}; call(G.abs8_2202, undefined, t170252, uint32_t(1)); }))); }));
}
// dart 70860
Value w11679(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72299 = c[0]; Value a2_72300 = c[1]; Value x_72301 = c[2]; Value y_72302 = c[3]; Value m3_72303 = c[4]; Value t_72304 = c[5]; Value line10_72305 = c[6]; 
Value P15_72306 = ({ const Value t171072[] = {K2_72299, a2_72300, x_72301, y_72302, m3_72303, line10_72305}; call(G.pen2_2224, undefined, t171072, uint32_t(6)); });
(void)({ const Value t171073 = P15_72306; ({ const Value t171074[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t171075[] = {TX(11983)}; call(t_72304, undefined, t171075, uint32_t(1)); })}; invoke(t171073, NM(581), SITE(107698), t171074, uint32_t(2)); }); });
(void)({ const Value t171076 = P15_72306; ({ const Value t171077[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t171078[] = {TX(11984)}; call(t_72304, undefined, t171078, uint32_t(1)); }), Value(0.01)}; invoke(t171076, NM(49), SITE(107699), t171077, uint32_t(3)); }); });
return undefined;
}
// bubble 71132
Value w11724(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72670 = c[0]; Value a2_72671 = c[1]; Value x_72672 = c[2]; Value y_72673 = c[3]; Value m3_72674 = c[4]; 
Value P15_72675 = ({ const Value t171563[] = {K2_72670, a2_72671, x_72672, y_72673, m3_72674}; call(G.pen2_2224, undefined, t171563, uint32_t(5)); });
{ double i_72676 = 0.0;
for (; (i_72676 < 9.0); (i_72676 = (i_72676 + 1.0))) {
{
Value u_72677 = ({ Value t171565 = get(K2_72670, NM(502), SITE(107941)); f417(t171565, 0.22, i_72676, Value(9.0), undefined); });
(void)({ const Value t171566 = get(K2_72670, NM(186), SITE(107942)); invoke(t171566, NM(119), SITE(107943), nullptr, uint32_t(0)); });
(void)({ const Value t171567 = get(K2_72670, NM(186), SITE(107944)); ({ const Value t171568[] = {({ const Value t171569 = P15_72675; ({ const Value t171570[] = {Value(({ double t171572 = (0.4 + (num(u_72677) * 1.8)); (t171572 + (0.2 * std::sin(({ double t171571 = (num(u_72677) * 7.0); (t171571 + i_72676); })))); }))}; invoke(t171569, NM(477), SITE(107945), t171570, uint32_t(1)); }); }), ({ const Value t171573 = P15_72675; ({ const Value t171574[] = {Value((1.1 + (num(u_72677) * 1.3)))}; invoke(t171573, NM(560), SITE(107946), t171574, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_72676, 3.0))) * num(m3_72674))), Value(0.0), Value(G.TAU20_2205)}; invoke(t171567, NM(275), SITE(107947), t171568, uint32_t(5)); }); });
(void)({ Value t171578 = get(K2_72670, NM(186), SITE(107949)); ({ const Value t171577 = ({ const Value t171575 = K2_72670; ({ const Value t171576[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_72677))))}; invoke(t171575, NM(555), SITE(107948), t171576, uint32_t(2)); }); }); set(t171578, NM(289), t171577, SITE(107950)); t171577; }); });
(void)({ const double t171579 = 1.0; set(get(K2_72670, NM(186), SITE(107951)), NM(290), Value(t171579), SITE(107952)); t171579; });
(void)({ const Value t171580 = get(K2_72670, NM(186), SITE(107953)); invoke(t171580, NM(291), SITE(107954), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// begin 72398
Value w11771(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_72928 = c[0]; 
Value w_72929 = get(self, NM(4), SITE(108572)); Value e_72931 = made(SHAPE(1818), {get(self, NM(65), SITE(108573)), ({ const Value t172391 = get(self, NM(501), SITE(108574)); truthy(t172391) ? t172391 : made(SHAPE(1819), {Value(0.0)}); }), get(self, NM(614), SITE(108575))}); Value l_72932 = ({ const Value t172393 = ({ Value t172392 = get(get(w_72929, NM(104), SITE(108576)), NM(2996), SITE(108577)); element(t172392, get(p_72928, NM(650), SITE(108578))); }); ({ const Value t172394[] = {Value(function(w11773, "", 1, {e_72931}, 2))}; invoke(t172393, NM(70), SITE(108579), t172394, uint32_t(1)); }); }); Value sum5_72933 = ({ const Value t172395 = l_72932; ({ const Value t172396[] = {Value(function(w11774, "", 2, {}, 2)), Value(0.0)}; invoke(t172395, NM(132), SITE(108580), t172396, uint32_t(2)); }); });
if (!truthy(sum5_72933)) {
return null;
}
double r4_72934 = (num(f11772(0.0, MISSING, w_72929, p_72928)) * num(sum5_72933)); Value k_72935 = element(({ const Value t172397 = l_72932; ({ const Value t172398[] = {Value((-1.0))}; invoke(t172397, NM(81), SITE(108581), t172398, uint32_t(1)); }); }), 0.0);
for (Walk t172399(l_72932); t172399.next();) { Value q2_72946 = t172399.now();
if (((r4_72934 = ({ double t172400 = r4_72934; (t172400 - num(element(q2_72946, 1.0))); })) < 0.0)) {
{
(void)(k_72935 = element(q2_72946, 0.0));
break;
}
}
}
Value K2_72936 = ({ const Value t172402 = ({ Value t172401 = G.KIND9_2255; element(t172401, k_72935); }); truthy(t172402) ? t172402 : get(G.KIND9_2255, NM(3168), SITE(108582)); }); double n3_72937 = double(i32(num(({ Value t172405 = element(get(K2_72936, NM(126), SITE(108583)), 0.0); add(t172405, Value(({ Value t172404 = f11772(1.0, MISSING, w_72929, p_72928); (num(t172404) * (({ Value t172403 = element(get(K2_72936, NM(126), SITE(108584)), 1.0); (num(t172403) - num(element(get(K2_72936, NM(126), SITE(108585)), 0.0))); }) + 0.99)); }))); }))) | i32(0.0)); double from4_72938 = (less(f11772(2.0, MISSING, w_72929, p_72928), Value(0.55), 0) ? 1.0 : (-1.0)); Value g_72939 = ({ Obj* t172406 = object(9); copyInto(t172406, p_72928); t172406->put(NM(152), k_72935); t172406->put(NM(1199), K2_72936); t172406->put(NM(126), Value(n3_72937)); t172406->put(NM(123), Value(from4_72938)); t172406->put(NM(174), Value(0.0)); t172406->put(NM(2226), Value(0.0)); t172406->put(NM(2225), Value(false)); t172406->put(NM(117), Value(array())); Value{t172406}; }); double wide4_72940 = Jmin(20.0, (n3_72937 * num(get(K2_72936, NM(359), SITE(108586)))));
(void)({ const double t172407 = ((wide4_72940 / 2.0) + 2.0); set(g_72939, NM(295), Value(t172407), SITE(108587)); t172407; });
{ double j_72947 = 0.0;
for (; (j_72947 < n3_72937); (j_72947 = (j_72947 + 1.0))) {
{
Value small11_72948 = ({ const Value t172410 = ({ const Value t172409 = get(K2_72936, NM(1050), SITE(108588)); !truthy(t172409) ? t172409 : Value((n3_72937 > 2.0)); }); !truthy(t172410) ? t172410 : Value(((j_72947 == 1.0) || (j_72947 == 4.0))); }); double z0_72949 = ((from4_72938 > 0.0) ? (39.5 + (5.0 * num(f11772(3.0, j_72947, w_72929, p_72928)))) : (26.0 - (1.6 * num(f11772(3.0, j_72947, w_72929, p_72928))))); double post2_72950 = ((Jmod(j_72947, 5.0) == 4.0) ? z0_72949 : (28.6 + (6.6 * Jmod(num(({ double t172411 = (j_72947 * 0.618); add(Value(t172411), f11772(4.0, MISSING, w_72929, p_72928)); })), 1.0)))); double out10_72951 = (41.5 + (6.0 * num(f11772(5.0, j_72947, w_72929, p_72928)))); Value base11_72952 = (truthy(small11_72948) ? get(K2_72936, NM(1050), SITE(108589)) : k_72935);
(void)({ const Value t172412 = get(g_72939, NM(117), SITE(108590)); ({ const Value t172413[] = {made(SHAPE(1820), {Value(j_72947), base11_72952, ({ Value t172416 = ({ Value t172414 = get(p_72928, NM(103), SITE(108591)); add(t172414, Value(((((j_72947 + 0.5) / n3_72937) - 0.5) * wide4_72940))); }); add(t172416, Value((({ double t172415 = (num(f11772(6.0, j_72947, w_72929, p_72928)) - 0.5); (t172415 * num(get(K2_72936, NM(359), SITE(108592)))); }) * 0.6))); }), Value(z0_72949), Value(post2_72950), Value(out10_72951), Value((less(f11772(7.0, j_72947, w_72929, p_72928), Value(0.5), 0) ? 1.0 : (-1.0))), Value((9.0 * num(f11772(8.0, j_72947, w_72929, p_72928)))), Value((1.0 + (5.5 * num(f11772(9.0, j_72947, w_72929, p_72928))))), Value(({ double t172418 = ({ double t172417 = (3.0 + ((11.0 * j_72947) / n3_72937)); (t172417 + (2.0 * num(f11772(10.0, j_72947, w_72929, p_72928)))); }); (t172418 * num(get(K2_72936, NM(989), SITE(108593)))); })), f11772(11.0, j_72947, w_72929, p_72928), Value((0.92 + (0.14 * num(f11772(12.0, j_72947, w_72929, p_72928))))), f11772(13.0, MISSING, w_72929, p_72928), Value(0.0), TX(11843), Value(0.0)})}; invoke(t172412, NM(2), SITE(108594), t172413, uint32_t(1)); }); });
}
} }
if (truthy(get(K2_72936, NM(400), SITE(108595)))) {
(void)({ const Value t172420 = made(SHAPE(1821), {Value((({ Value t172419 = get(p_72928, NM(103), SITE(108596)); (num(t172419) - num(get(g_72939, NM(295), SITE(108597)))); }) - 0.5)), Value(((from4_72938 > 0.0) ? 39.0 : 26.5)), Value(0.0), get(p_72928, NM(126), SITE(108598))}); set(g_72939, NM(1782), t172420, SITE(108599)); t172420; });
}
return g_72939;
}
// herds 72530
Value w11784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73027 = c[0]; Value b_73028 = c[1]; 
Value l_73029 = Value(array());
for (Walk t172604(({ const Value t172605 = get(self, NM(1015), SITE(108788)); invoke(t172605, NM(1415), SITE(108789), nullptr, uint32_t(0)); })); t172604.next();) { Value g_73030 = t172604.now();
if (truthy(({ const Value t172610 = ({ const Value t172608 = ({ const Value t172606 = get(g_73030, NM(491), SITE(108790)); truthy(t172606) ? t172606 : get(g_73030, NM(1724), SITE(108791)); }); !truthy(t172608) ? t172608 : Value(less(({ Value t172607 = get(g_73030, NM(103), SITE(108792)); add(t172607, get(g_73030, NM(295), SITE(108793))); }), a2_73027, 1)); }); !truthy(t172610) ? t172610 : Value(less(Value(({ Value t172609 = get(g_73030, NM(103), SITE(108794)); (num(t172609) - num(get(g_73030, NM(295), SITE(108795)))); })), b_73028, 0)); }))) {
(void)({ const Value t172611 = l_73029; ({ const Value t172612[] = {made(SHAPE(1822), {get(g_73030, NM(103), SITE(108796)), get(g_73030, NM(295), SITE(108797)), get(g_73030, NM(491), SITE(108798)), get(g_73030, NM(1724), SITE(108799)), Value(true)})}; invoke(t172611, NM(2), SITE(108800), t172612, uint32_t(1)); }); });
}
}
return l_73029;
}
// function 72565
Value w11789(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73037 = c.fn->held_()[0]; const double up6_73042 = num(c.fn->held_()[1]); const Value m3_73045 = c.fn->held_()[2];   
(void)({ const Value t172640 = get(K2_73037, NM(186), SITE(108847)); invoke(t172640, NM(35), SITE(108848), nullptr, uint32_t(0)); });
(void)({ const double t172641 = up6_73042; set(get(K2_73037, NM(186), SITE(108849)), NM(30), Value(t172641), SITE(108850)); t172641; });
(void)({ const Value t172642 = K2_73037; ({ const Value t172643[] = {get(m3_73045, NM(477), SITE(108851)), get(m3_73045, NM(493), SITE(108852)), ({ const Value t172644[] = {m3_73045, K2_73037}; call(G.herdsman_2259, undefined, t172644, uint32_t(2)); })}; invoke(t172642, NM(505), SITE(108853), t172643, uint32_t(3)); }); });
(void)({ const Value t172645 = get(K2_73037, NM(186), SITE(108854)); invoke(t172645, NM(40), SITE(108855), nullptr, uint32_t(0)); });
return undefined;
}
// function 73381
Value w11905(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_73462 = c.fn->held_()[0]; const Value ph_73454 = c.fn->held_()[1]; const Value top3_73459 = c.fn->held_()[2]; const Value long4_73460 = c.fn->held_()[3]; const double x02_73457 = num(c.fn->held_()[4]); const double d_73456 = num(c.fn->held_()[5]); const Value slant_73461 = c.fn->held_()[6]; const double wide4_73458 = num(c.fn->held_()[7]);  Value x_73463 = c[0]; Value y_73464 = c[1]; 
Value m3_73465 = ({ const Value t173253[] = {add(Value((num(x_73463) * 0.12)), s2_73462), Value(({ double t173254 = (num(y_73464) * 0.12); (t173254 + (num(ph_73454) * 0.01)); }))}; call(G.fb_2276, undefined, t173253, uint32_t(2)); }); Value m22_73466 = ({ const Value t173255[] = {add(Value((num(x_73463) * 0.8)), s2_73462), Value((num(y_73464) * 0.8))}; call(G.fb_2276, undefined, t173255, uint32_t(2)); }); Value m32_73467 = ({ const Value t173256[] = {Value((num(x_73463) * 2.2)), add(Value((num(y_73464) * 2.2)), s2_73462)}; call(G.fb_2276, undefined, t173256, uint32_t(2)); }); double q2_73468 = (({ double t173257 = (num(top3_73459) - num(y_73464)); (t173257 + (0.1 * num(m3_73465))); }) / num(long4_73460)); Value p_73469 = ({ const Value t173258[] = {Value(q2_73468)}; call(G.clamp4_264, undefined, t173258, uint32_t(1)); }); double P15_73470 = Jmax(0.0, q2_73468); double X_73471 = (({ double t173259 = (num(x_73463) - x02_73457); (t173259 + (((d_73456 * num(slant_73461)) * num(long4_73460)) * ((0.25 * P15_73470) + ((0.75 * P15_73470) * P15_73470)))); }) / wide4_73458); Value reach9_73472 = ({ const Value t173260[] = {Value(({ double t173263 = (0.62 + (0.9 * num(({ const Value t173261[] = {add(Value((X_73471 * 0.16)), s2_73462), Value(0.3)}; call(G.fb_2276, undefined, t173261, uint32_t(2)); })))); (t173263 + (0.35 * num(({ const Value t173262[] = {add(Value((X_73471 * 0.6)), s2_73462), Value(0.7)}; call(G.fb_2276, undefined, t173262, uint32_t(2)); })))); })), Value(0.3), Value(1.0)}; call(G.clamp4_264, undefined, t173260, uint32_t(3)); });
Value th2_73473 = ({ const Value t173264[] = {add(Value((X_73471 * 0.24)), s2_73462), Value(({ double t173265 = (num(p_73469) * 0.05); (t173265 + (num(s2_73462) * 0.37)); }))}; call(G.fb_2276, undefined, t173264, uint32_t(2)); }); Value t2_73474 = ({ const Value t173266[] = {add(Value((X_73471 * 0.85)), s2_73462), Value(({ double t173267 = (num(p_73469) * 0.09); (t173267 + (0.01 * num(m22_73466))); }))}; call(G.fb_2276, undefined, t173266, uint32_t(2)); }); double t_73475 = ({ double t173273 = ({ double t173271 = (std::exp((((-X_73471) * X_73471) * 1.1)) * num(({ const Value t173268[] = {Value(({ double t173269 = (0.3 + (1.2 * num(th2_73473))); (t173269 + (0.9 * num(t2_73474))); }))}; call(G.clamp4_264, undefined, t173268, uint32_t(1)); }))); (t173271 * num(({ const Value t173270[] = {Value(q2_73468), Value((-0.06)), Value(0.1)}; call(G.ease_267, undefined, t173270, uint32_t(3)); }))); }); (t173273 * (1.0 - num(({ const Value t173272[] = {Value(q2_73468), Value((num(reach9_73472) * 0.35)), reach9_73472}; call(G.ease_267, undefined, t173272, uint32_t(3)); })))); }); double v_73476 = (({ double t173274 = (num(y_73464) - num(top3_73459)); (t173274 + (0.1 * num(m3_73465))); }) / 0.075); double cap5_73477 = (std::exp(((((-X_73471) * X_73471) * 0.8) - ((v_73476 * v_73476) * ((v_73476 > 0.0) ? 1.0 : 0.6)))) * num(({ const Value t173275[] = {Value(({ double t173276 = (0.55 + (1.3 * num(m22_73466))); (t173276 + (0.7 * num(m32_73467))); }))}; call(G.clamp4_264, undefined, t173275, uint32_t(1)); })));
(void)(G.A_2278 = Value((1.0 - std::exp(((-1.6) * (cap5_73477 + (t_73475 * 0.9)))))));
(void)(G.H3_2279 = Value(0.0));
(void)(G.O_2280 = Value((0.2 * (1.0 - num(G.A_2278)))));
return undefined;
}
// function 73402
Value w11909(const Call& c) { Globals& G = *now_; (void)c;   const Value lean6_73500 = c.fn->held_()[0]; const Value s2_73498 = c.fn->held_()[1]; const Value ph_73496 = c.fn->held_()[2]; const Value s22_73499 = c.fn->held_()[3]; const Value W9_73494 = c.fn->held_()[4];  Value x_73501 = c[0]; Value y_73502 = c[1]; 
double X_73503 = (num(x_73501) - (num(lean6_73500) * (num(y_73502) - 0.5))); Value m3_73504 = ({ const Value t173300[] = {add(Value((X_73503 * 0.55)), s2_73498), Value(({ double t173301 = (num(y_73502) * 0.8); (t173301 + (num(ph_73496) * 0.05)); }))}; call(G.fb_2276, undefined, t173300, uint32_t(2)); }); Value f3_73505 = ({ const Value t173302[] = {add(Value((X_73503 * 1.6)), s22_73499), Value(({ double t173303 = (num(y_73502) * 2.6); (t173303 + (num(ph_73496) * 0.08)); }))}; call(G.fb_2276, undefined, t173302, uint32_t(2)); }); Value g_73506 = ({ const Value t173304[] = {add(Value((X_73503 * 4.2)), s2_73498), Value((num(y_73502) * 5.5))}; call(G.fb_2276, undefined, t173304, uint32_t(2)); }); double u_73507 = (((num(x_73501) / num(W9_73494)) - 0.5) * 2.0); double v_73508 = ((num(y_73502) - 0.48) * 2.0);
(void)(G.A_2278 = ({ const Value t173305[] = {Value(({ double t173307 = ({ double t173306 = (((0.62 - ((0.62 * u_73507) * u_73507)) - ((0.95 * v_73508) * v_73508)) + (1.05 * num(m3_73504))); (t173306 + (0.55 * num(f3_73505))); }); (t173307 + (0.22 * num(g_73506))); })), Value(0.16), Value(0.95)}; call(G.ease_267, undefined, t173305, uint32_t(3)); }));
(void)(G.H3_2279 = Value(({ double t173308 = (0.1 * num(m3_73504)); (t173308 + (0.05 * num(f3_73505))); })));
(void)(G.O_2280 = Value(((0.42 - (0.25 * v_73508)) + (0.3 * num(f3_73505)))));
return undefined;
}
// constructor 74096
Value w11948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_73749 = c[0]; 
(void)({ const Value t173573 = world_73749; set(self, NM(4), t173573, SITE(108943)); t173573; });
(void)({ const double t173579 = double(i32(num(({ Value t173578 = ({ Value t173577 = get(world_73749, NM(492), SITE(108944)); add(t173577, Value(Jmod((7919.0 * num(({ const Value t173575 = ({ Arr* t173574 = array(1); spread(t173574, get(get(world_73749, NM(104), SITE(108945)), NM(80), SITE(108946))); Value{t173574}; }); ({ const Value t173576[] = {Value(function(w11949, "", 2, {}, 2)), Value(7.0)}; invoke(t173575, NM(132), SITE(108947), t173576, uint32_t(2)); }); }))), 1000000.0))); }); add(t173578, Value((104729.0 * double(i32(num(get(world_73749, NM(629), SITE(108948)))) | i32(0.0))))); }))) | i32(0.0)); set(self, NM(492), Value(t173579), SITE(108949)); t173579; });
(void)({ const Value t173580 = construct(global(NM(679), SITE(108950)), nullptr, uint32_t(0)); set(self, NM(663), t173580, SITE(108951)); t173580; });
(void)({ const Value t173581 = Value(array()); set(self, NM(446), t173581, SITE(108952)); t173581; });
(void)({ const Value t173582 = Value(array()); set(self, NM(1291), t173582, SITE(108953)); t173582; });
(void)({ const Value t173583 = Value(array()); set(self, NM(1308), t173583, SITE(108954)); t173583; });
(void)({ const Value t173584 = Value(array()); set(self, NM(1294), t173584, SITE(108955)); t173584; });
(void)({ const Value t173585 = Value(array()); set(self, NM(1295), t173585, SITE(108956)); t173585; });
(void)({ const double t173586 = 0.0; set(self, NM(126), Value(t173586), SITE(108957)); t173586; });
(void)({ const double t173587 = 0.0; set(self, NM(1572), Value(t173587), SITE(108958)); t173587; });
(void)({ const Value t173588 = null; set(self, NM(2147), t173588, SITE(108959)); t173588; });
(void)({ const Value t173589 = null; set(self, NM(3173), t173589, SITE(108960)); t173589; });
(void)({ const Value t173590 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1304), t173590, SITE(108961)); t173590; });
(void)({ const Value t173591 = null; set(self, NM(502), t173591, SITE(108962)); t173591; });
(void)({ const Value t173592 = null; set(self, NM(329), t173592, SITE(108963)); t173592; });
(void)({ const Value t173593 = null; set(self, NM(3174), t173593, SITE(108964)); t173593; });
(void)({ const double t173594 = 0.0; set(self, NM(2536), Value(t173594), SITE(108965)); t173594; });
(void)({ const Value t173595 = null; set(self, NM(456), t173595, SITE(108966)); t173595; });
(void)({ const double t173596 = 0.0; set(self, NM(1240), Value(t173596), SITE(108967)); t173596; });
(void)({ const bool t173597 = false; set(self, NM(1136), Value(t173597), SITE(108968)); t173597; });
(void)({ const double t173598 = G.ROWS__2272; set(self, NM(3175), Value(t173598), SITE(108969)); t173598; });
(void)({ const Value t173599 = construct(global(NM(679), SITE(108970)), nullptr, uint32_t(0)); set(self, NM(1071), t173599, SITE(108971)); t173599; });
(void)({ const Value t173600 = construct(global(NM(679), SITE(108972)), nullptr, uint32_t(0)); set(self, NM(1323), t173600, SITE(108973)); t173600; });
(void)({ const Value t173601 = construct(global(NM(679), SITE(108974)), nullptr, uint32_t(0)); set(self, NM(1313), t173601, SITE(108975)); t173601; });
(void)({ const Value t173602 = Value(array()); set(self, NM(1015), t173602, SITE(108976)); t173602; });
(void)({ const Value t173603 = Value(array()); set(self, NM(617), t173603, SITE(108977)); t173603; });
(void)({ const Value t173604 = Value(array()); set(self, NM(669), t173604, SITE(108978)); t173604; });
(void)({ const double t173605 = 0.0; set(self, NM(639), Value(t173605), SITE(108979)); t173605; });
(void)({ const double t173606 = 0.0; set(self, NM(1311), Value(t173606), SITE(108980)); t173606; });
(void)({ const bool t173607 = true; set(self, NM(485), Value(t173607), SITE(108981)); t173607; });
(void)({ const double t173608 = (-1000000000.0); set(self, NM(1534), Value(t173608), SITE(108982)); t173608; });
(void)({ const double t173609 = 0.0; set(self, NM(1086), Value(t173609), SITE(108983)); t173609; });
(void)({ const double t173610 = 0.0; set(self, NM(1318), Value(t173610), SITE(108984)); t173610; });
(void)({ const Value t173611 = null; set(self, NM(1290), t173611, SITE(108985)); t173611; });
(void)({ const Value t173613 = ({ const Value t173612[] = {Value(768.0)}; construct(global(NM(77), SITE(108986)), t173612, uint32_t(1)); }); set(self, NM(3176), t173613, SITE(108987)); t173613; });
return self;
}
// held 76950
Value w12134(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74764 = c[0]; Value x_74765 = c[1]; Value y_74766 = c[2]; Value m3_74767 = c[3]; Value o_74768 = c[4]; 
(void)({ const Value t177012 = get(self, NM(110), SITE(112026)); ({ const Value t177013[] = {K2_74764, x_74765, y_74766, m3_74767, o_74768}; invoke(t177012, NM(1572), SITE(112027), t177013, uint32_t(5)); }); });
return undefined;
}
// some2 77103
double f12150(Value X_74895, Value world_74851) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t177319[] = {get(world_74851, NM(492), SITE(112280)), Value(2116.0), Value(Jround(num(X_74895)))}; call(G.hash_268, undefined, t177319, uint32_t(3)); }))));
}
Value w12150(const Call& c) { (void)c; const Value world_74851 = c.fn->held_()[0]; return Value(f12150(c[0], world_74851)); }
// function 77284
Value w12161(const Call& c) { (void)c; const Value self = c.fn->held_()[7];  const Value K2_75048 = c.fn->held_()[0]; const Value x_75082 = c.fn->held_()[1]; const Value o_75079 = c.fn->held_()[2]; const double m3_75081 = num(c.fn->held_()[3]); const Value PY_75056 = c.fn->held_()[4]; const Value world_75057 = c.fn->held_()[5]; const Value z_75080 = c.fn->held_()[6];   
return ({ const Value t177605 = self; ({ const Value t177606[] = {K2_75048, add(x_75082, Value(((({ Value t177607 = get(o_75079, NM(370), SITE(112538)); (num(t177607) * num(get(o_75079, NM(85), SITE(112539)))); }) * 0.46) * m3_75081))), Value((num(x_75082) - ((({ Value t177608 = get(o_75079, NM(370), SITE(112540)); (num(t177608) * num(get(o_75079, NM(85), SITE(112541)))); }) * 0.46) * m3_75081))), ({ const Value t177609[] = {({ const Value t177610 = world_75057; ({ const Value t177611[] = {get(o_75079, NM(103), SITE(112542))}; invoke(t177610, NM(42), SITE(112543), t177611, uint32_t(1)); }); }), z_75080}; call(PY_75056, undefined, t177609, uint32_t(2)); }), Value(m3_75081)}; invoke(t177605, NM(397), SITE(112544), t177606, uint32_t(5)); }); });
}
// sign 77312
Value w12165(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_75106 = c[0]; Value X_75107 = c[1]; 
const Value t177640 = K2_75106; needObject(t177640); Value c2_75108 = get(t177640, NM(186), SITE(112572)); Value css12_75109 = get(t177640, NM(555), SITE(112573)); Value PX_75110 = get(t177640, NM(592), SITE(112574)); Value PY_75111 = get(t177640, NM(593), SITE(112575)); Value world_75112 = get(t177640, NM(500), SITE(112576)); Value f3_75113 = get(t177640, NM(116), SITE(112577)); Value dz_75114 = get(t177640, NM(587), SITE(112578)); Value L5_75115 = get(t177640, NM(207), SITE(112579)); Value WHITE36_75116 = get(t177640, NM(1229), SITE(112580)); Value BLACK23_75117 = get(t177640, NM(1230), SITE(112581)); double z_75118 = 26.6; double m3_75119 = (num(f3_75113) / num(add(Value(z_75118), dz_75114))); Value x_75120 = ({ const Value t177641[] = {X_75107, Value(z_75118)}; call(PX_75110, undefined, t177641, uint32_t(2)); }); Value y_75121 = ({ const Value t177642[] = {({ const Value t177643 = world_75112; ({ const Value t177644[] = {X_75107}; invoke(t177643, NM(42), SITE(112582), t177644, uint32_t(1)); }); }), Value(z_75118)}; call(PY_75111, undefined, t177642, uint32_t(2)); });
if ((less(x_75120, Value((num(get(get(K2_75106, NM(476), SITE(112583)), NM(7), SITE(112584))) - 30.0)), 0) || less(x_75120, add(get(K2_75106, NM(595), SITE(112585)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t177646 = ({ const Value t177645[] = {get(K2_75106, NM(49), SITE(112586)), Value(0.9)}; call(css12_75109, undefined, t177645, uint32_t(2)); }); set(c2_75108, NM(289), t177646, SITE(112587)); t177646; });
(void)({ const double t177647 = 1.5; set(c2_75108, NM(290), Value(t177647), SITE(112588)); t177647; });
(void)({ const Value t177648 = c2_75108; invoke(t177648, NM(119), SITE(112589), nullptr, uint32_t(0)); });
(void)({ const Value t177649 = c2_75108; ({ const Value t177650[] = {x_75120, y_75121}; invoke(t177649, NM(326), SITE(112590), t177650, uint32_t(2)); }); });
(void)({ const Value t177651 = c2_75108; ({ const Value t177652[] = {x_75120, Value((num(y_75121) - (1.3 * m3_75119)))}; invoke(t177651, NM(276), SITE(112591), t177652, uint32_t(2)); }); });
(void)({ const Value t177653 = c2_75108; invoke(t177653, NM(291), SITE(112592), nullptr, uint32_t(0)); });
double r4_75122 = (0.62 * m3_75119); double Y_75123 = (num(y_75121) - (1.75 * m3_75119)); double lum2_75124 = (0.45 + (0.55 * ({ Value t177654 = get(L5_75115, NM(576), SITE(112593)); Jmax(num(t177654), (truthy(get(K2_75106, NM(197), SITE(112594))) ? 0.7 : 0.0)); })));
(void)({ const Value t177655 = TX(225); set(c2_75108, NM(303), t177655, SITE(112595)); t177655; });
(void)({ const Value t177656 = c2_75108; invoke(t177656, NM(119), SITE(112596), nullptr, uint32_t(0)); });
{ double i_75125 = 0.0;
for (; (i_75125 < 3.0); (i_75125 = (i_75125 + 1.0))) {
{
double a2_75126 = (((-M_PI) / 2.0) + (({ double t177658 = i_75125; (t177658 * G.TAU28_2401); }) / 3.0));
(void)({ const Value t177659 = c2_75108; const Value t177660 = element(t177659, (truthy(i_75125) ? TX(257) : TX(258))); ({ const Value t177661[] = {add(x_75120, Value((std::cos(a2_75126) * r4_75122))), Value((Y_75123 + (std::sin(a2_75126) * r4_75122)))}; call(t177660, t177659, t177661, uint32_t(2)); }); });
}
} }
(void)({ const Value t177662 = c2_75108; invoke(t177662, NM(277), SITE(112597), nullptr, uint32_t(0)); });
(void)({ const Value t177664 = ({ const Value t177663[] = {listed({Value((238.0 * lum2_75124)), Value((238.0 * lum2_75124)), Value((232.0 * lum2_75124))})}; call(css12_75109, undefined, t177663, uint32_t(1)); }); set(c2_75108, NM(27), t177664, SITE(112598)); t177664; });
(void)({ const Value t177665 = c2_75108; invoke(t177665, NM(204), SITE(112599), nullptr, uint32_t(0)); });
(void)({ const Value t177667 = ({ const Value t177666[] = {listed({Value((206.0 * lum2_75124)), Value((44.0 * lum2_75124)), Value((38.0 * lum2_75124))})}; call(css12_75109, undefined, t177666, uint32_t(1)); }); set(c2_75108, NM(289), t177667, SITE(112600)); t177667; });
(void)({ const double t177668 = (0.15 * m3_75119); set(c2_75108, NM(290), Value(t177668), SITE(112601)); t177668; });
(void)({ const Value t177669 = c2_75108; invoke(t177669, NM(291), SITE(112602), nullptr, uint32_t(0)); });
(void)({ const Value t177671 = ({ const Value t177670[] = {BLACK23_75117, Value(0.9)}; call(css12_75109, undefined, t177670, uint32_t(2)); }); set(c2_75108, NM(289), t177671, SITE(112603)); t177671; });
(void)({ const double t177672 = Jmax(1.0, (0.07 * m3_75119)); set(c2_75108, NM(290), Value(t177672), SITE(112604)); t177672; });
(void)({ const Value t177673 = c2_75108; invoke(t177673, NM(119), SITE(112605), nullptr, uint32_t(0)); });
for (Walk t177674(listed({Value(0.02), Value(0.2)})); t177674.next();) { Value e_75127 = t177674.now();
{
(void)({ const Value t177675 = c2_75108; ({ const Value t177676[] = {Value((num(x_75120) - (r4_75122 * 0.42))), Value((Y_75123 + (r4_75122 * num(e_75127))))}; invoke(t177675, NM(326), SITE(112606), t177676, uint32_t(2)); }); });
(void)({ const Value t177677 = c2_75108; ({ const Value t177678[] = {Value((num(x_75120) - (r4_75122 * 0.2))), Value((Y_75123 + (r4_75122 * (num(e_75127) - 0.14)))), x_75120, Value((Y_75123 + (r4_75122 * num(e_75127))))}; invoke(t177677, NM(327), SITE(112607), t177678, uint32_t(4)); }); });
(void)({ const Value t177679 = c2_75108; ({ const Value t177680[] = {add(x_75120, Value((r4_75122 * 0.2))), Value((Y_75123 + (r4_75122 * num(add(e_75127, Value(0.14)))))), add(x_75120, Value((r4_75122 * 0.42))), Value((Y_75123 + (r4_75122 * num(e_75127))))}; invoke(t177679, NM(327), SITE(112608), t177680, uint32_t(4)); }); });
}
}
(void)({ const Value t177681 = c2_75108; invoke(t177681, NM(291), SITE(112609), nullptr, uint32_t(0)); });
return undefined;
}
// function 77930
Value w12214(const Call& c) { (void)c;   const Value col_75687 = c.fn->held_()[0];  Value p2_75688 = c[0]; 
(void)({ const Value t178516 = p2_75688; ({ const Value t178517[] = {TX(12074), col_75687}; invoke(t178516, NM(550), SITE(113272), t178517, uint32_t(2)); }); });
(void)({ const Value t178518 = p2_75688; ({ const Value t178519[] = {Value(0.0), Value(0.022), Value(0.009), TX(12075), Value(0.4)}; invoke(t178518, NM(171), SITE(113273), t178519, uint32_t(5)); }); });
(void)({ const Value t178520 = p2_75688; ({ const Value t178521[] = {Value(0.0), Value((-0.022)), Value(0.009), TX(12075), Value(0.4)}; invoke(t178520, NM(171), SITE(113274), t178521, uint32_t(5)); }); });
return undefined;
}
// function 78511
Value w12279(const Call& c) { (void)c;     Value p2_75912 = c[0]; 
return ({ const Value t179326 = p2_75912; ({ const Value t179327[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.035), TX(12230), Value(1.0), Value(0.01)}; invoke(t179326, NM(61), SITE(113716), t179327, uint32_t(7)); }); });
}
// function 78895
Value w12339(const Call& c) { Globals& G = *now_; (void)c;     Value p3_76071 = c[0]; 
(void)({ const Value t179667 = p3_76071; ({ const Value t179668[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1840), Value(0.04)}; invoke(t179667, NM(117), SITE(113910), t179668, uint32_t(3)); }); });
(void)({ const Value t179669 = p3_76071; ({ const Value t179670[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4473), G.INK5_2482, Value(0.01)}; invoke(t179669, NM(61), SITE(113911), t179670, uint32_t(7)); }); });
(void)({ const Value t179671 = p3_76071; ({ const Value t179672[] = {TX(12321), Value(0.0), Value(0.9), Value(0.17), TX(1832)}; invoke(t179671, NM(174), SITE(113912), t179672, uint32_t(5)); }); });
(void)({ const Value t179673 = p3_76071; ({ const Value t179674[] = {TX(12322), Value(0.0), Value(0.7), Value(0.12), TX(1840)}; invoke(t179673, NM(174), SITE(113913), t179674, uint32_t(5)); }); });
return undefined;
}
// bears 79396
Value w12373(const Call& c) { (void)c;     Value R6_76189 = c[0]; 
return (truthy(get(R6_76189, NM(1391), SITE(113959))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R6_76189, NM(744), SITE(113958))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R6_76189, NM(1551), SITE(113957))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R6_76189, NM(1534), SITE(113956))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 80567
Value w12434(const Call& c) { Globals& G = *now_; (void)c;     Value r4_76603 = c[0]; 
return ({ Arr* t180588 = array(2); spread(t180588, ({ const Value t180589[] = {({ const Value t180590[] = {element(r4_76603, 1.0)}; call(G.hex5_2565, undefined, t180590, uint32_t(1)); })}; call(G.lab_2577, undefined, t180589, uint32_t(1)); })); spread(t180588, ({ const Value t180591[] = {({ const Value t180592[] = {element(r4_76603, 2.0)}; call(G.hex5_2565, undefined, t180592, uint32_t(1)); })}; call(G.lab_2577, undefined, t180591, uint32_t(1)); })); Value{t180588}; });
}
// begin 81122
Value w12466(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76697 = c[0]; Value sig_76698 = c[1]; 
if (!equal(d_76697, get(self, NM(550), SITE(114589)))) {
(void)({ const Value t180800 = self; invoke(t180800, NM(530), SITE(114590), nullptr, uint32_t(0)); });
}
(void)({ const Value t180801 = d_76697; set(self, NM(550), t180801, SITE(114591)); t180801; });
(void)({ const Value t180802 = sig_76698; set(self, NM(2714), t180802, SITE(114592)); t180802; });
({ const Value t180803 = self; const Value t180805 = get(t180803, NM(126), SITE(114593)); const double t180806 = (num(t180805) + 1.0); set(t180803, NM(126), Value(t180806), SITE(114594)); t180806; });
(void)({ const double t180807 = 320000.0; set(self, NM(12), Value(t180807), SITE(114595)); t180807; });
(void)({ const double t180809 = ({ const double t180808 = 0.0; set(self, NM(610), Value(t180808), SITE(114596)); t180808; }); set(self, NM(93), Value(t180809), SITE(114597)); t180809; });
if ((Jmod(num(get(self, NM(126), SITE(114598))), 40.0) == 0.0)) {
{
for (Walk t180810(get(self, NM(302), SITE(114599))); t180810.next();) { const Value t180811 = listOf(t180810.now()); Value k_76699 = element(t180811, 0.0); Value e_76700 = element(t180811, 1.0);
if (({ double t180814 = ({ Value t180812 = get(self, NM(126), SITE(114600)); (num(t180812) - num(get(e_76700, NM(3180), SITE(114601)))); }); (t180814 > (({ Value t180813 = get(self, NM(3260), SITE(114602)); less(t180813, Value((G.MOST9_2623 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t180815 = self; ({ const Value t180816[] = {k_76699, e_76700}; invoke(t180815, NM(1126), SITE(114603), t180816, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(2253), SITE(114604)), NM(111), SITE(114605)), Value(4000.0), 1)) {
(void)({ const Value t180817 = get(self, NM(2253), SITE(114606)); invoke(t180817, NM(530), SITE(114607), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// scale 81765
Value w12504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_76982 = c[0]; 
if (!equal(f3_76982, get(self, NM(116), SITE(115070)))) {
{
(void)({ const Value t181476 = f3_76982; set(self, NM(116), t181476, SITE(115071)); t181476; });
for (Walk t181477(get(self, NM(855), SITE(115072))); t181477.next();) { Value r4_76983 = t181477.now();
(void)({ const Value t181478 = get(r4_76983, NM(495), SITE(115073)); ({ const Value t181479[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t181478, NM(204), SITE(115074), t181479, uint32_t(1)); }); });
}
}
}
return undefined;
}
// bell3 87089
Value w12561(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77319 = c[0]; Value a2_77320 = c[1]; Value b_77321 = c[2]; Value h4_77322 = c[3]; Value w_77323 = c[4]; Value s2_77324 = c[5]; Value t182053 = c[6]; if (t182053.undef()) t182053 = Value(0.0); Value kind3_77325 = t182053; Value t182054 = c[7]; if (t182054.undef()) t182054 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_77326 = t182054; 
(void)({ const Value t182055 = P15_77319; ({ const Value t182056[] = {a2_77320, b_77321, w_77323, h4_77322, q2_77326}; invoke(t182055, NM(476), SITE(115379), t182056, uint32_t(5)); }); });
(void)({ const Value t182057 = P15_77319; ({ const Value t182058[] = {listed({listed({listed({a2_77320, add(b_77321, Value((num(h4_77322) * 0.4)))}), listed({add(a2_77320, w_77323), add(b_77321, Value((num(h4_77322) * 0.4)))})}), listed({listed({a2_77320, add(b_77321, Value((num(h4_77322) * 0.7)))}), listed({add(a2_77320, w_77323), add(b_77321, Value((num(h4_77322) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t182057, NM(210), SITE(115380), t182058, uint32_t(3)); }); });
(void)({ const Value t182059 = P15_77319; ({ const Value t182060[] = {add(a2_77320, Value((num(w_77323) * 0.28))), add(b_77321, Value((num(h4_77322) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77323) * 0.44)), Value((num(h4_77322) * 0.13)), s2_77324, made(SHAPE(511), {Value(1.0), Value(0.2)})}; invoke(t182059, NM(569), SITE(115381), t182060, uint32_t(10)); }); });
(void)({ const Value t182061 = P15_77319; ({ const Value t182062[] = {add(a2_77320, Value((num(w_77323) * 0.36))), add(b_77321, Value((num(h4_77322) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_77323) * 0.28)), Value((num(h4_77322) * 0.09)), add(s2_77324, Value(1.0)), made(SHAPE(511), {Value(1.0), Value(0.0)})}; invoke(t182061, NM(569), SITE(115382), t182062, uint32_t(10)); }); });
if (equal(kind3_77325, Value(0.0))) {
(void)({ const Value t182063 = P15_77319; ({ const Value t182064[] = {listed({listed({Value((num(a2_77320) - 0.5)), add(b_77321, h4_77322)}), listed({add(a2_77320, Value((num(w_77323) / 2.0))), ({ Value t182065 = add(b_77321, h4_77322); add(t182065, Value((num(w_77323) * 0.55))); })}), listed({add(add(a2_77320, w_77323), Value(0.5)), add(b_77321, h4_77322)})}), ({ const Value t182066 = P15_77319; ({ const Value t182067[] = {G.TERRA_2707}; invoke(t182066, NM(565), SITE(115383), t182067, uint32_t(1)); }); })}; invoke(t182063, NM(562), SITE(115384), t182064, uint32_t(2)); }); });
} else {
if (equal(kind3_77325, Value(1.0))) {
{
(void)({ const Value t182068 = P15_77319; ({ const Value t182069[] = {add(a2_77320, Value((num(w_77323) * 0.12))), add(b_77321, h4_77322), Value((num(w_77323) * 0.76)), Value((num(w_77323) * 0.5)), q2_77326}; invoke(t182068, NM(476), SITE(115385), t182069, uint32_t(5)); }); });
(void)({ const Value t182070 = P15_77319; ({ const Value t182071[] = {listed({listed({a2_77320, ({ Value t182072 = add(b_77321, h4_77322); add(t182072, Value((num(w_77323) * 0.5))); })}), listed({add(a2_77320, Value((num(w_77323) * 0.1))), ({ Value t182073 = add(b_77321, h4_77322); add(t182073, Value((num(w_77323) * 0.95))); })}), listed({add(a2_77320, Value((num(w_77323) / 2.0))), ({ Value t182074 = add(b_77321, h4_77322); add(t182074, Value((num(w_77323) * 1.3))); })}), listed({add(a2_77320, Value((num(w_77323) * 0.9))), ({ Value t182075 = add(b_77321, h4_77322); add(t182075, Value((num(w_77323) * 0.95))); })}), listed({add(a2_77320, w_77323), ({ Value t182076 = add(b_77321, h4_77322); add(t182076, Value((num(w_77323) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t182070, NM(562), SITE(115386), t182071, uint32_t(2)); }); });
}
} else {
(void)({ const Value t182077 = P15_77319; ({ const Value t182078[] = {listed({listed({Value((num(a2_77320) - 0.3)), add(b_77321, h4_77322)}), listed({add(a2_77320, Value((num(w_77323) / 2.0))), ({ Value t182079 = add(b_77321, h4_77322); add(t182079, Value((num(h4_77322) * 0.55))); })}), listed({add(add(a2_77320, w_77323), Value(0.3)), add(b_77321, h4_77322)})}), ({ const Value t182080 = P15_77319; ({ const Value t182081[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t182080, NM(565), SITE(115387), t182081, uint32_t(1)); }); })}; invoke(t182077, NM(562), SITE(115388), t182078, uint32_t(2)); }); });
}
}
return undefined;
}
// loads 89690
Value w12827(const Call& c) { (void)c;     Value k_78675 = c[0]; Value e_78676 = c[1]; 
return element((less(get(e_78676, NM(613), SITE(117380)), Value(0.3), 1) ? made(SHAPE(1920), {listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(4.0)}), listed({TX(12491), Value(1.0)}), listed({TX(691), Value((truthy(get(e_78676, NM(1519), SITE(117378))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(178), Value(4.0)}), listed({TX(12491), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(1078), Value(5.0)}), listed({TX(178), Value(1.0)}), listed({TX(12491), Value(0.6)}), listed({TX(691), Value((truthy(get(e_78676, NM(1519), SITE(117379))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12491), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(4.0)}), listed({TX(12491), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(3.0)}), listed({TX(178), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(1078), Value(1.0)}), listed({TX(178), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(1078), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1921), {listed({listed({listed({TX(189), Value(4.0)}), listed({TX(178), Value(3.0)}), listed({TX(12492), Value(0.6)}), listed({TX(12493), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(3.0)}), listed({TX(12492), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(189), Value(3.0)}), listed({TX(178), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12493), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(12493), Value(1.0)}), listed({TX(189), Value(1.0)}), listed({TX(12492), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(189), Value(1.0)}), listed({TX(12493), Value(1.0)}), listed({TX(12492), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(189), Value(1.0)})}), Value(0.12)})})), k_78675);
}
// text 89873
Value w12850(const Call& c) { (void)c;   const Value m3_78727 = c.fn->held_()[0]; const Value K2_78724 = c.fn->held_()[1]; const Value c2_78730 = c.fn->held_()[2]; const Value X_78731 = c.fn->held_()[3]; const Value Y_78732 = c.fn->held_()[4]; const Value x_78725 = c.fn->held_()[5]; const Value dir_78729 = c.fn->held_()[6]; const Value y_78726 = c.fn->held_()[7];  Value t_78756 = c[0]; Value a2_78757 = c[1]; Value b_78758 = c[2]; Value h4_78759 = c[3]; Value col_78760 = c[4]; Value t185533 = c[5]; if (t185533.undef()) t185533 = TX(11); Value al_78761 = t185533; Value t185534 = c[6]; if (t185534.undef()) t185534 = Value(700.0); Value w_78762 = t185534; 
if (((num(h4_78759) * num(m3_78727)) < 3.4)) {
return undefined;
}
(void)({ const Value t185537 = ({ const Value t185535 = K2_78724; ({ const Value t185536[] = {Value((num(h4_78759) * num(m3_78727))), w_78762}; invoke(t185535, NM(586), SITE(117528), t185536, uint32_t(2)); }); }); set(c2_78730, NM(26), t185537, SITE(117529)); t185537; });
(void)({ const Value t185538 = al_78761; set(c2_78730, NM(31), t185538, SITE(117530)); t185538; });
(void)({ const Value t185539 = col_78760; set(c2_78730, NM(27), t185539, SITE(117531)); t185539; });
(void)({ const Value t185540 = c2_78730; ({ const Value t185541[] = {t_78756, f12844(a2_78757, x_78725, m3_78727, dir_78729), Value(f12845(b_78758, y_78726, m3_78727))}; invoke(t185540, NM(33), SITE(117532), t185541, uint32_t(3)); }); });
(void)({ const Value t185542 = TX(13); set(c2_78730, NM(31), t185542, SITE(117533)); t185542; });
return undefined;
}
// hitch 91274
Value w12978(const Call& c) { (void)c;      
return undefined;
}
// devil 91302
Value w12982(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79519 = c[0]; Value q2_79520 = c[1]; Value T6_79521 = c[2]; 
const Value t187762 = K2_79519; needObject(t187762); Value c2_79522 = get(t187762, NM(186), SITE(118905)); double u_79523 = Jmod(num(({ double t187765 = (num(get(K2_79519, NM(502), SITE(118906))) * 0.035); add(Value(t187765), ({ const Value t187763 = T6_79521; ({ const Value t187764[] = {Value(1.0)}; invoke(t187763, NM(61), SITE(118907), t187764, uint32_t(1)); }); })); })), 1.0); Value X_79524 = add(get(q2_79520, NM(103), SITE(118908)), Value(((u_79523 - 0.5) * 260.0))); const Value t187768 = listOf(({ const Value t187766 = T6_79521; ({ const Value t187767[] = {X_79524}; invoke(t187766, NM(81), SITE(118909), t187767, uint32_t(1)); }); })); Value x_79525 = element(t187768, 0.0); Value y_79526 = element(t187768, 1.0); double life_79527 = ({ Value t187771 = ({ const Value t187769[] = {Value(u_79523), Value(0.0), Value(0.15)}; call(G.ease_267, undefined, t187769, uint32_t(3)); }); (num(t187771) * (1.0 - num(({ const Value t187770[] = {Value(u_79523), Value(0.8), Value(1.0)}; call(G.ease_267, undefined, t187770, uint32_t(3)); })))); }); double H7_79528 = ({ double t187774 = (26.0 + (40.0 * num(({ const Value t187772 = T6_79521; ({ const Value t187773[] = {Value(2.0)}; invoke(t187772, NM(61), SITE(118910), t187773, uint32_t(1)); }); })))); (t187774 * num(get(T6_79521, NM(302), SITE(118911)))); }); Value dust2_79529 = ({ const Value t187775 = K2_79519; ({ const Value t187776[] = {({ const Value t187777 = K2_79519; ({ const Value t187778[] = {get(q2_79520, NM(493), SITE(118912)), ({ const Value t187779 = get(K2_79519, NM(207), SITE(118913)); ({ const Value t187780[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t187779, NM(193), SITE(118914), t187780, uint32_t(1)); }); })}; invoke(t187777, NM(372), SITE(118915), t187778, uint32_t(2)); }); }), get(get(K2_79519, NM(207), SITE(118916)), NM(579), SITE(118917)), Value(0.22)}; invoke(t187775, NM(556), SITE(118918), t187776, uint32_t(3)); }); }); double n3_79530 = 26.0;
{ double j_79531 = 0.0;
for (; (j_79531 < n3_79530); (j_79531 = (j_79531 + 1.0))) {
{
double v_79532 = (j_79531 / n3_79530); double w_79533 = ({ double t187783 = ((1.6 + ((9.0 * v_79532) * v_79532)) + (1.2 * std::sin(({ double t187782 = (j_79531 * 1.7); (t187782 + (num(get(K2_79519, NM(502), SITE(118919))) * 3.0)); })))); (t187783 * num(get(T6_79521, NM(302), SITE(118920)))); }); double sway2_79534 = ({ double t187785 = (({ double t187784 = (std::sin(((num(get(K2_79519, NM(502), SITE(118921))) * 0.7) + (v_79532 * 3.2))) * 5.0); (t187784 * num(get(T6_79521, NM(302), SITE(118922)))); }) * v_79532); (t187785 + (((v_79532 * v_79532) * 9.0) * num(get(T6_79521, NM(302), SITE(118923))))); }); double a2_79535 = ({ double t187786 = (num(get(K2_79519, NM(502), SITE(118924))) * 6.0); (t187786 - (j_79531 * 0.8)); });
(void)({ const Value t187789 = ({ const Value t187787 = K2_79519; ({ const Value t187788[] = {dust2_79529, Value(((0.3 * life_79527) * (1.0 - (v_79532 * 0.72))))}; invoke(t187787, NM(555), SITE(118925), t187788, uint32_t(2)); }); }); set(c2_79522, NM(27), t187789, SITE(118926)); t187789; });
(void)({ const Value t187790 = c2_79522; invoke(t187790, NM(119), SITE(118927), nullptr, uint32_t(0)); });
(void)({ const Value t187791 = c2_79522; ({ const Value t187792[] = {add(add(x_79525, Value(sway2_79534)), Value(((std::cos(a2_79535) * w_79533) * 0.28))), Value((num(y_79526) - (v_79532 * H7_79528))), Value(w_79533), Value(Jmax(1.4, ((H7_79528 / n3_79530) * 1.2))), Value((0.1 * std::sin(a2_79535))), Value(0.0), Value(G.TAU36_2829)}; invoke(t187791, NM(324), SITE(118928), t187792, uint32_t(7)); }); });
(void)({ const Value t187793 = c2_79522; invoke(t187793, NM(204), SITE(118929), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t187796 = ({ const Value t187794 = K2_79519; ({ const Value t187795[] = {dust2_79529, Value((0.3 * life_79527))}; invoke(t187794, NM(555), SITE(118930), t187795, uint32_t(2)); }); }); set(c2_79522, NM(27), t187796, SITE(118931)); t187796; });
(void)({ const Value t187797 = c2_79522; invoke(t187797, NM(119), SITE(118932), nullptr, uint32_t(0)); });
(void)({ const Value t187798 = c2_79522; ({ const Value t187799[] = {x_79525, y_79526, Value((7.0 * num(get(T6_79521, NM(302), SITE(118933))))), Value((1.7 * num(get(T6_79521, NM(302), SITE(118934))))), Value(0.0), Value(0.0), Value(G.TAU36_2829)}; invoke(t187798, NM(324), SITE(118935), t187799, uint32_t(7)); }); });
(void)({ const Value t187800 = c2_79522; invoke(t187800, NM(204), SITE(118936), nullptr, uint32_t(0)); });
return undefined;
}
// function 92907
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value e_79996 = c[0]; 
return ({ const Value t188648 = ({ const Value t188647[] = {e_79996}; call(G.dry_2951, undefined, t188647, uint32_t(1)); }); !truthy(t188648) ? t188648 : Value(less(get(get(e_79996, NM(501), SITE(119441)), NM(490), SITE(119442)), Value(17.0), 1)); });
}
// y 94132
double f13196(double a2_80498) { 
return ((22.0 + (13.0 * std::sin((a2_80498 * 0.09)))) + (6.0 * std::sin((a2_80498 * 0.21))));
}
// haybarn 94952
Value w13268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80968 = c[0]; Value i_80969 = c[1]; Value T6_80970 = c[2]; 
Value P15_80971 = ({ const Value t191169[] = {K2_80968, T6_80970, made(SHAPE(273), {Value((less(({ const Value t191170 = T6_80970; ({ const Value t191171[] = {Value(1.0)}; invoke(t191170, NM(61), SITE(120894), t191171, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2990, undefined, t191169, uint32_t(3)); }); double h4_80972 = (truthy(Jmod(num(get(i_80969, NM(492), SITE(120895))), 3.0)) ? 7.0 : 5.0);

(void)f13269((-15.0), 0.0, 24.0, h4_80972, P15_80971);
(void)({ const Value t191172 = P15_80971; ({ const Value t191173[] = {({ const Value t191176 = ({ const Value t191174 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t191175[] = {Value(0.0), Value(4.0)}; invoke(t191174, NM(74), SITE(120896), t191175, uint32_t(2)); }); }); ({ const Value t191177[] = {Value(function(w13270, "", 1, {}, 2))}; invoke(t191176, NM(16), SITE(120897), t191177, uint32_t(1)); }); }), get(P15_80971, NM(190), SITE(120898)), Value(1.6)}; invoke(t191172, NM(210), SITE(120899), t191173, uint32_t(3)); }); });
(void)({ const Value t191178 = P15_80971; ({ const Value t191179[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t191180 = P15_80971; ({ const Value t191181[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t191180, NM(565), SITE(120900), t191181, uint32_t(1)); }); })}; invoke(t191178, NM(562), SITE(120901), t191179, uint32_t(2)); }); });
(void)f13269(16.0, 0.0, 14.4, 4.8, P15_80971);
(void)({ const Value t191182 = P15_80971; ({ const Value t191183[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t191182, NM(562), SITE(120902), t191183, uint32_t(2)); }); });
{ double e_80982 = 0.0;
for (; (e_80982 < 5.0); (e_80982 = (e_80982 + 1.0))) {
(void)({ const Value t191185 = P15_80971; ({ const Value t191186[] = {Value(((-26.0) + (e_80982 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t191185, NM(349), SITE(120903), t191186, uint32_t(4)); }); });
} }
(void)({ const Value t191187 = K2_80968; ({ const Value t191188[] = {made(SHAPE(521), {TX(1735), add(get(i_80969, NM(103), SITE(120904)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t191189 = G.PAINT_3000; element(t191189, Jmod(num(get(i_80969, NM(492), SITE(120905))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_80969, NM(493), SITE(120906))) - 1.0)), Value(function(w13271, "", 1, {K2_80968, i_80969}, 2))}; invoke(t191187, NM(1601), SITE(120907), t191188, uint32_t(3)); }); });
(void)({ const Value t191190[] = {K2_80968, i_80969, Value((num(get(i_80969, NM(493), SITE(120908))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1960), {TX(1076), Value(2.0), Value(1.0)})})})}; call(G.people3_2996, undefined, t191190, uint32_t(4)); });
return undefined;
}
// condor 95435
Value w13335(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81310 = c[0]; Value q2_81311 = c[1]; Value T6_81312 = c[2]; 
Value P15_81313 = f477(K2_81310, T6_81312, undefined); Value t_81314 = ({ double t191975 = (num(get(K2_81310, NM(502), SITE(121448))) * 0.16); add(Value(t191975), get(q2_81311, NM(495), SITE(121449))); }); double x_81315 = (13.0 * std::cos(num(t_81314))); double b_81316 = (15.0 + (2.5 * std::sin((num(t_81314) * 0.7)))); double d_81317 = (((-std::sin(num(t_81314))) > 0.0) ? 1.0 : (-1.0)); double w_81318 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_81314))))));
(void)({ const Value t191976 = P15_81313; ({ const Value t191977[] = {listed({listed({Value((x_81315 - w_81318)), Value((b_81316 + 0.32))}), listed({Value((x_81315 - (w_81318 * 0.5))), Value((b_81316 + 0.4))}), listed({Value(x_81315), Value((b_81316 + 0.1))}), listed({Value((x_81315 + (w_81318 * 0.5))), Value((b_81316 + 0.4))}), listed({Value((x_81315 + w_81318)), Value((b_81316 + 0.32))}), listed({Value((x_81315 + (w_81318 * 0.5))), Value((b_81316 + 0.08))}), listed({Value(x_81315), Value((b_81316 - 0.16))}), listed({Value((x_81315 - (w_81318 * 0.5))), Value((b_81316 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t191976, NM(562), SITE(121450), t191977, uint32_t(2)); }); });
(void)({ const Value t191978 = P15_81313; ({ const Value t191979[] = {listed({listed({listed({Value((x_81315 - (w_81318 * 0.75))), Value((b_81316 + 0.27))}), listed({Value((x_81315 - (w_81318 * 0.2))), Value((b_81316 + 0.16))})}), listed({listed({Value((x_81315 + (w_81318 * 0.2))), Value((b_81316 + 0.16))}), listed({Value((x_81315 + (w_81318 * 0.75))), Value((b_81316 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T6_81312, NM(302), SITE(121451))))))}; invoke(t191978, NM(210), SITE(121452), t191979, uint32_t(3)); }); });
(void)({ const Value t191980 = P15_81313; ({ const Value t191981[] = {Value((x_81315 + (0.22 * d_81317))), Value((b_81316 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t191980, NM(349), SITE(121453), t191981, uint32_t(5)); }); });
if (truthy(({ const Value t191982[] = {K2_81310}; call(G.out5_3013, undefined, t191982, uint32_t(1)); }))) {
{
(void)({ const Value t191983[] = {K2_81310, q2_81311, Value((-1.0)), made(SHAPE(299), {TX(1075), Value(1.0)})}; call(G.one7_3016, undefined, t191983, uint32_t(4)); });
(void)({ const Value t191984[] = {K2_81310, q2_81311, Value(0.6), made(SHAPE(56), {TX(1413), Value(1.0)}), Value(1.0)}; call(G.one7_3016, undefined, t191984, uint32_t(5)); });
}
}
return undefined;
}
// schoolkids 95688
Value w13360(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81459 = c[0]; Value q2_81460 = c[1]; Value T6_81461 = c[2]; 
if (less(get(get(K2_81459, NM(501), SITE(121677)), NM(489), SITE(121678)), Value(0.4), 1)) {
return undefined;
}
Value P15_81462 = f477(K2_81459, T6_81461, undefined);
(void)({ const Value t192352 = P15_81462; ({ const Value t192353[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_81462, NM(190), SITE(121679)), Value(1.1)}; invoke(t192352, NM(210), SITE(121680), t192353, uint32_t(3)); }); });
(void)({ const Value t192354 = P15_81462; ({ const Value t192355[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t192354, NM(562), SITE(121681), t192355, uint32_t(2)); }); });
for (Walk t192356(listed({Value((-0.15)), Value(0.14)})); t192356.next();) { Value a2_81463 = t192356.now();
{
(void)({ const Value t192357 = P15_81462; ({ const Value t192358[] = {a2_81463, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t192357, NM(349), SITE(121682), t192358, uint32_t(5)); }); });
(void)({ const Value t192359 = P15_81462; ({ const Value t192360[] = {listed({listed({listed({a2_81463, Value(2.1)}), listed({a2_81463, Value(1.96)}), listed({Value((num(a2_81463) - 0.07)), Value(1.8)})}), listed({listed({a2_81463, Value(1.96)}), listed({add(a2_81463, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t192359, NM(210), SITE(121683), t192360, uint32_t(3)); }); });
}
}
{ double e_81464 = 0.0;
for (; (e_81464 < 5.0); (e_81464 = (e_81464 + 1.0))) {
(void)({ const Value t192362 = K2_81459; ({ const Value t192363[] = {({ Value t192364 = add(get(q2_81460, NM(103), SITE(121684)), Value(1.2)); add(t192364, Value((e_81464 * 0.8))); }), get(q2_81460, NM(493), SITE(121685)), ({ const Value t192365[] = {K2_81459, ({ Value t192366 = get(q2_81460, NM(495), SITE(121686)); add(t192366, Value(e_81464)); }), made(SHAPE(1990), {Value((truthy(Jmod(e_81464, 2.0)) ? 1.0 : (-1.0))), TX(511), ({ Value t192367 = listed({TX(12909), TX(1415), TX(1443)}); element(t192367, Jmod(e_81464, 3.0)); })})}; call(G.kids_1166, undefined, t192365, uint32_t(3)); })}; invoke(t192362, NM(505), SITE(121687), t192363, uint32_t(3)); }); });
} }
(void)({ const Value t192368[] = {K2_81459, q2_81460, Value((-1.4)), made(SHAPE(277), {Value(1.0), TX(1074)})}; call(G.one7_3016, undefined, t192368, uint32_t(4)); });
return undefined;
}
// cattleherd 96193
Value w13419(const Call& c) { (void)c;     Value K2_81779 = c[0]; Value q2_81780 = c[1]; 
(void)({ const Value t193132 = K2_81779; ({ const Value t193133[] = {q2_81780, TX(11684), made(SHAPE(1524), {Value(10.0), Value(26.0), listed({listed({TX(1433)}), listed({TX(12963)}), listed({TX(12964), TX(12539)}), listed({TX(12916)})})})}; invoke(t193132, NM(1575), SITE(122144), t193133, uint32_t(3)); }); });
return undefined;
}
// function 96779
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value u_82156 = c[0]; 
double a2_82157 = ((num(u_82156) * G.TAU8_1155) + 0.1); double r4_82158 = (truthy(double(i32(Jround((num(u_82156) * 16.0))) & i32(1.0))) ? 1.3 : 3.0);
return listed({Value(((-12.6) + (std::cos(a2_82157) * r4_82158))), Value((17.4 + (std::sin(a2_82157) * r4_82158)))});
}
// aloe 97886
Value w13580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194960[] = {Value(6.0), G.aloe_3086}; call(G.set6_3065, undefined, t194960, uint32_t(2)); });
}
// each 98246
Value w13618(const Call& c) { (void)c;     Value j_82796 = c[0]; 
return made(SHAPE(230), {Value((equal(j_82796, Value(1.0)) ? 0.7 : 1.0))});
}
// buffalos 98258
Value w13624(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82808 = c[0]; Value q2_82809 = c[1]; Value T6_82810 = c[2]; 
(void)f3000(K2_82808, q2_82809, T6_82810, TX(1559), ({ const Value t195198[] = {T6_82810, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_3110, undefined, t195198, uint32_t(4)); }), 24.0, undefined);
{ double j_82811 = 0.0;
for (; (j_82811 < 2.0); (j_82811 = (j_82811 + 1.0))) {
(void)({ const Value t195200 = K2_82808; ({ const Value t195201[] = {TX(13031), Value(({ double t195202 = (num(get(q2_82809, NM(103), SITE(123275))) - 3.0); (t195202 + (j_82811 * 6.0)); })), Value((num(get(q2_82809, NM(493), SITE(123276))) - 1.5)), made(SHAPE(2022), {Value((truthy(j_82811) ? 1.0 : (-1.0))), Value(0.5)})}; invoke(t195200, NM(1156), SITE(123277), t195201, uint32_t(4)); }); });
} }
return undefined;
}
// boardgame 98607
Value w13685(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83105 = c[0]; Value q2_83106 = c[1]; Value T6_83107 = c[2]; 
Value P15_83108 = ({ const Value t196018[] = {K2_83105, q2_83106, T6_83107}; call(G.straight3_3109, undefined, t196018, uint32_t(3)); });
(void)({ const Value t196019 = K2_83105; ({ const Value t196020[] = {Value((num(get(q2_83106, NM(103), SITE(123794))) - 0.8)), get(q2_83106, NM(493), SITE(123795)), ({ Obj* t196021 = object(4); copyInto(t196021, ({ const Value t196022 = K2_83105; ({ const Value t196023[] = {get(q2_83106, NM(495), SITE(123796))}; invoke(t196022, NM(631), SITE(123797), t196023, uint32_t(1)); }); })); t196021->put(NM(361), TX(1320)); t196021->put(NM(801), TX(1384)); t196021->put(NM(370), Value(1.0)); Value{t196021}; })}; invoke(t196019, NM(505), SITE(123798), t196020, uint32_t(3)); }); });
(void)({ const Value t196024 = K2_83105; ({ const Value t196025[] = {add(get(q2_83106, NM(103), SITE(123799)), Value(0.9)), get(q2_83106, NM(493), SITE(123800)), ({ Obj* t196026 = object(6); copyInto(t196026, ({ const Value t196027 = K2_83105; ({ const Value t196028[] = {add(get(q2_83106, NM(495), SITE(123801)), Value(1.0))}; invoke(t196027, NM(631), SITE(123802), t196028, uint32_t(1)); }); })); t196026->put(NM(361), TX(1320)); t196026->put(NM(801), TX(1384)); t196026->put(NM(370), Value((-1.0))); t196026->put(NM(297), Value(2.0)); t196026->put(NM(469), TX(1190)); Value{t196026}; })}; invoke(t196024, NM(505), SITE(123803), t196025, uint32_t(3)); }); });
(void)({ const Value t196029 = P15_83108; ({ const Value t196030[] = {Value((-0.4)), Value(0.5), Value(0.9), Value(0.1), ({ const Value t196031 = T6_83107; ({ const Value t196032[] = {listed({Value(150.0), Value(108.0), Value(76.0)})}; invoke(t196031, NM(204), SITE(123804), t196032, uint32_t(1)); }); })}; invoke(t196029, NM(476), SITE(123805), t196030, uint32_t(5)); }); });
(void)({ const Value t196033 = P15_83108; ({ const Value t196034[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(0.5)})})}), get(T6_83107, NM(190), SITE(123806)), Value(1.6)}; invoke(t196033, NM(210), SITE(123807), t196034, uint32_t(3)); }); });
{ double e_83109 = 0.0;
for (; (e_83109 < 4.0); (e_83109 = (e_83109 + 1.0))) {
(void)({ const Value t196036 = P15_83108; ({ const Value t196037[] = {Value(((-0.28) + (e_83109 * 0.2))), Value(0.63), Value(0.035), ({ const Value t196038 = T6_83107; ({ const Value t196039[] = {listed({Value(50.0), Value(44.0), Value(40.0)})}; invoke(t196038, NM(204), SITE(123808), t196039, uint32_t(1)); }); })}; invoke(t196036, NM(349), SITE(123809), t196037, uint32_t(4)); }); });
} }
{ double j_83110 = 0.0;
for (; (j_83110 < 2.0); (j_83110 = (j_83110 + 1.0))) {
(void)({ const Value t196041 = K2_83105; ({ const Value t196042[] = {Value(({ double t196043 = (num(get(q2_83106, NM(103), SITE(123810))) - 0.4); (t196043 + (j_83110 * 1.0)); })), add(get(q2_83106, NM(493), SITE(123811)), Value(0.8)), ({ Obj* t196044 = object(1); copyInto(t196044, ({ const Value t196045 = K2_83105; ({ const Value t196046[] = {({ Value t196047 = add(get(q2_83106, NM(495), SITE(123812)), Value(2.0)); add(t196047, Value(j_83110)); })}; invoke(t196045, NM(631), SITE(123813), t196046, uint32_t(1)); }); })); Value{t196044}; })}; invoke(t196041, NM(505), SITE(123814), t196042, uint32_t(3)); }); });
} }
return undefined;
}
// function 99024
Value w13738(const Call& c) { (void)c;   const Value K2_83379 = c.fn->held_()[0]; const Value i_83380 = c.fn->held_()[1];   
{ double j_83383 = 0.0;
for (; (j_83383 < 3.0); (j_83383 = (j_83383 + 1.0))) {
(void)({ const Value t196837 = K2_83379; ({ const Value t196838[] = {TX(13041), Value(({ double t196839 = (num(get(i_83380, NM(103), SITE(124332))) - 3.0); (t196839 + (j_83383 * 2.8)); })), Value((num(get(i_83380, NM(493), SITE(124333))) - 1.0)), made(SHAPE(2037), {Value((truthy(double(i32(j_83383) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t196840 = get(K2_83379, NM(502), SITE(124334)); add(t196840, Value(j_83383)); })})}; invoke(t196837, NM(1156), SITE(124335), t196838, uint32_t(4)); }); });
} }
return undefined;
}
// farm 99077
Value w13743(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83408 = c[0]; Value i_83409 = c[1]; Value T6_83410 = c[2]; 
if (!truthy(({ const Value t196942[] = {K2_83408, i_83409, Value((-50.0)), Value(50.0)}; call(G.wide2_3130, undefined, t196942, uint32_t(4)); }))) {
return undefined;
}
Value white2_83411 = ({ const Value t196943 = T6_83410; ({ const Value t196944[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t196943, NM(559), SITE(124419), t196944, uint32_t(1)); }); }); Value th2_83412 = ({ const Value t196945 = T6_83410; ({ const Value t196946[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t196945, NM(559), SITE(124420), t196946, uint32_t(1)); }); }); Value lit8_83413 = ({ const Value t196947[] = {K2_83408, get(i_83409, NM(492), SITE(124421))}; call(G.inside6_3128, undefined, t196947, uint32_t(2)); }); Value P15_83414 = ({ const Value t196948[] = {K2_83408, i_83409, T6_83410}; call(G.at9_3129, undefined, t196948, uint32_t(3)); });
for (Walk t196949(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t196949.next();) { const Value t196950 = listOf(t196949.now()); Value a2_83416 = element(t196950, 0.0); Value h4_83417 = element(t196950, 1.0);
(void)({ Value t196951 = add(get(i_83409, NM(103), SITE(124422)), a2_83416); Value t196952 = add(get(i_83409, NM(493), SITE(124423)), Value(3.0)); Value t196953 = add(get(i_83409, NM(492), SITE(124424)), a2_83416); f2999(K2_83408, TX(13082), t196951, t196952, h4_83417, t196953, get(T6_83410, NM(559), SITE(124425)), undefined, undefined); });
}
(void)({ const Value t196954 = P15_83414; ({ const Value t196955[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th2_83412}; invoke(t196954, NM(562), SITE(124426), t196955, uint32_t(2)); }); });
(void)({ const Value t196956 = P15_83414; ({ const Value t196957[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_83411}; invoke(t196956, NM(476), SITE(124427), t196957, uint32_t(5)); }); });
for (Walk t196958(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t196958.next();) { Value x_83418 = t196958.now();
{
double c2_83419 = (truthy(x_83418) ? 0.8 : 1.15);
(void)({ const Value t196959 = P15_83414; ({ const Value t196960[] = {listed({listed({Value((num(x_83418) - (2.6 * c2_83419))), Value(3.0)}), listed({Value((num(x_83418) - (2.5 * c2_83419))), Value(4.0)}), listed({Value((num(x_83418) - (1.9 * c2_83419))), Value(4.3)}), listed({Value((num(x_83418) - (1.8 * c2_83419))), Value(5.4)}), listed({Value((num(x_83418) - (1.1 * c2_83419))), Value(5.7)}), listed({Value((num(x_83418) - (0.8 * c2_83419))), Value(6.8)}), listed({x_83418, Value(7.3)}), listed({add(x_83418, Value((0.8 * c2_83419))), Value(6.8)}), listed({add(x_83418, Value((1.1 * c2_83419))), Value(5.7)}), listed({add(x_83418, Value((1.8 * c2_83419))), Value(5.4)}), listed({add(x_83418, Value((1.9 * c2_83419))), Value(4.3)}), listed({add(x_83418, Value((2.5 * c2_83419))), Value(4.0)}), listed({add(x_83418, Value((2.6 * c2_83419))), Value(3.0)})}), white2_83411}; invoke(t196959, NM(562), SITE(124428), t196960, uint32_t(2)); }); });
(void)({ const Value t196961 = P15_83414; ({ const Value t196962[] = {Value((num(x_83418) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t196963 = K2_83408; ({ const Value t196964[] = {({ const Value t196965 = K2_83408; ({ const Value t196966[] = {({ const Value t196967 = get(K2_83408, NM(207), SITE(124429)); ({ const Value t196968[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t196967, NM(193), SITE(124430), t196968, uint32_t(1)); }); }), G.WARM13_3098, lit8_83413}; invoke(t196965, NM(556), SITE(124431), t196966, uint32_t(3)); }); })}; invoke(t196963, NM(555), SITE(124432), t196964, uint32_t(1)); }); })}; invoke(t196961, NM(476), SITE(124433), t196962, uint32_t(5)); }); });
}
}
for (Walk t196969(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t196969.next();) { Value x_83420 = t196969.now();
(void)({ const Value t196970 = P15_83414; ({ const Value t196971[] = {x_83420, Value(0.9), Value(1.1), Value(1.6), ({ const Value t196972 = K2_83408; ({ const Value t196973[] = {({ const Value t196974 = K2_83408; ({ const Value t196975[] = {({ const Value t196976 = get(K2_83408, NM(207), SITE(124434)); ({ const Value t196977[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t196976, NM(193), SITE(124435), t196977, uint32_t(1)); }); }), G.WARM13_3098, Value((less(({ const Value t196978 = T6_83410; ({ const Value t196979[] = {add(x_83420, Value(40.0))}; invoke(t196978, NM(61), SITE(124436), t196979, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit8_83413)) : 0.0))}; invoke(t196974, NM(556), SITE(124437), t196975, uint32_t(3)); }); })}; invoke(t196972, NM(555), SITE(124438), t196973, uint32_t(1)); }); })}; invoke(t196970, NM(476), SITE(124439), t196971, uint32_t(5)); }); });
}
(void)({ const Value t196980 = P15_83414; ({ const Value t196981[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t196982 = T6_83410; ({ const Value t196983[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t196982, NM(559), SITE(124440), t196983, uint32_t(1)); }); })}; invoke(t196980, NM(476), SITE(124441), t196981, uint32_t(5)); }); });
(void)({ const Value t196984 = P15_83414; ({ const Value t196985[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t196986 = T6_83410; ({ const Value t196987[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t196986, NM(559), SITE(124442), t196987, uint32_t(1)); }); })}; invoke(t196984, NM(476), SITE(124443), t196985, uint32_t(5)); }); });
Value Q6_83415 = ({ const Value t196988[] = {K2_83408, i_83409, T6_83410, Value(42.0)}; call(G.at9_3129, undefined, t196988, uint32_t(4)); });
(void)({ const Value t196989[] = {K2_83408, Q6_83415, get(T6_83410, NM(559), SITE(124444)), Value(0.0), Value(9.0)}; call(G.pumpWheel_3132, undefined, t196989, uint32_t(5)); });
(void)({ const Value t196990[] = {K2_83408, Q6_83415, get(T6_83410, NM(559), SITE(124445)), Value(2.6), Value(7.0)}; call(G.dam_3133, undefined, t196990, uint32_t(5)); });
{ double j_83421 = 0.0;
for (; (j_83421 < 6.0); (j_83421 = (j_83421 + 1.0))) {
(void)({ const Value t196992 = K2_83408; ({ const Value t196993[] = {TX(1685), Value(({ double t196994 = (num(get(i_83409, NM(103), SITE(124446))) - 44.0); (t196994 + (j_83421 * 2.4)); })), Value((num(get(i_83409, NM(493), SITE(124447))) - 2.0)), made(SHAPE(2060), {Value((truthy(double(i32(j_83421) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(13078), TX(13078)})}; invoke(t196992, NM(1156), SITE(124448), t196993, uint32_t(4)); }); });
} }
(void)({ const Value t196995 = K2_83408; ({ const Value t196996[] = {made(SHAPE(521), {TX(1735), add(get(i_83409, NM(103), SITE(124449)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(12866), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_83409, NM(493), SITE(124450))) - 2.0)), get(get(K2_83408, NM(500), SITE(124451)), NM(42), SITE(124452))}; invoke(t196995, NM(1601), SITE(124453), t196996, uint32_t(3)); }); });
return undefined;
}
// function 99198
Value w13757(const Call& c) { Globals& G = *now_; (void)c;   const Value i_83491 = c.fn->held_()[0]; const Value K2_83490 = c.fn->held_()[1]; const Value y_83493 = c.fn->held_()[2]; const Value T6_83492 = c.fn->held_()[3]; const Value P15_83494 = c.fn->held_()[4];   
{ double j_83497 = 0.0;
for (; (j_83497 < 4.0); (j_83497 = (j_83497 + 1.0))) {
{
Value X_83498 = ({ Value t197242 = get(i_83491, NM(103), SITE(124630)); add(t197242, ({ Value t197241 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t197241, j_83497); })); }); Value k_83499 = ((j_83497 == 1.0) ? TX(1605) : TX(1604));
(void)({ const Value t197243 = K2_83490; ({ const Value t197244[] = {k_83499, X_83498, get(i_83491, NM(493), SITE(124631)), made(SHAPE(2063), {Value((truthy(double(i32(j_83497) & i32(1.0))) ? (-1.0) : 1.0)), add(y_83493, Value(({ double t197245 = (equal(k_83499, TX(1604)) ? 0.7 : 0.3); (t197245 * num(get(T6_83492, NM(302), SITE(124632)))); }))), ({ Value t197246 = get(K2_83490, NM(502), SITE(124633)); add(t197246, Value(j_83497)); }), Value(((j_83497 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t197243, NM(1156), SITE(124634), t197244, uint32_t(4)); }); });
(void)({ const Value t197247[] = {K2_83490, ({ const Value t197248 = K2_83490; ({ const Value t197249[] = {X_83498, get(i_83491, NM(493), SITE(124635))}; invoke(t197248, NM(592), SITE(124636), t197249, uint32_t(2)); }); }), add(y_83493, Value(2.0)), Value((3.0 * num(get(T6_83492, NM(302), SITE(124637))))), Value(2.0)}; call(G.ripple_3136, undefined, t197247, uint32_t(5)); });
}
} }
double s2_83496 = Jmod((num(get(K2_83490, NM(502), SITE(124638))) * 0.3), 3.0);
if ((s2_83496 < 1.0)) {
{
(void)({ Value t197253 = get(K2_83490, NM(186), SITE(124640)); ({ const Value t197252 = ({ const Value t197250 = K2_83490; ({ const Value t197251[] = {G.WHITE12_3097, Value((0.5 * (1.0 - s2_83496)))}; invoke(t197250, NM(555), SITE(124639), t197251, uint32_t(2)); }); }); set(t197253, NM(27), t197252, SITE(124641)); t197252; }); });
{ double e_83500 = 0.0;
for (; (e_83500 < 12.0); (e_83500 = (e_83500 + 1.0))) {
{
(void)({ const Value t197255 = get(K2_83490, NM(186), SITE(124642)); invoke(t197255, NM(119), SITE(124643), nullptr, uint32_t(0)); });
(void)({ const Value t197256 = get(K2_83490, NM(186), SITE(124644)); ({ const Value t197257[] = {({ const Value t197258 = P15_83494; ({ const Value t197259[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t197260[] = {get(i_83491, NM(492), SITE(124645)), Value((40.0 + e_83500))}; call(G.hash_268, undefined, t197260, uint32_t(2)); })))) * s2_83496)))}; invoke(t197258, NM(477), SITE(124646), t197259, uint32_t(1)); }); }), ({ const Value t197261 = P15_83494; ({ const Value t197262[] = {Value((((0.9 + (5.0 * s2_83496)) - ((4.6 * s2_83496) * s2_83496)) + (0.9 * num(({ const Value t197263[] = {get(i_83491, NM(492), SITE(124647)), Value((60.0 + e_83500))}; call(G.hash_268, undefined, t197263, uint32_t(2)); })))))}; invoke(t197261, NM(560), SITE(124648), t197262, uint32_t(1)); }); }), Value(((0.1 * num(get(T6_83492, NM(302), SITE(124649)))) + 0.4)), Value(0.0), Value(G.TAU39_3096)}; invoke(t197256, NM(275), SITE(124650), t197257, uint32_t(5)); }); });
(void)({ const Value t197264 = get(K2_83490, NM(186), SITE(124651)); invoke(t197264, NM(204), SITE(124652), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t197274 = get(K2_83490, NM(186), SITE(124662)); ({ const Value t197273 = ({ const Value t197265 = K2_83490; ({ const Value t197266[] = {({ const Value t197267 = K2_83490; ({ const Value t197268[] = {({ const Value t197269 = K2_83490; ({ const Value t197270[] = {get(get(K2_83490, NM(207), SITE(124653)), NM(13), SITE(124654)), get(get(K2_83490, NM(207), SITE(124655)), NM(579), SITE(124656)), Value(0.6)}; invoke(t197269, NM(556), SITE(124657), t197270, uint32_t(3)); }); }), ({ const Value t197271 = get(K2_83490, NM(207), SITE(124658)); ({ const Value t197272[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t197271, NM(193), SITE(124659), t197272, uint32_t(1)); }); }), Value(0.5)}; invoke(t197267, NM(556), SITE(124660), t197268, uint32_t(3)); }); })}; invoke(t197265, NM(555), SITE(124661), t197266, uint32_t(1)); }); }); set(t197274, NM(27), t197273, SITE(124663)); t197273; }); });
(void)({ const Value t197275 = get(K2_83490, NM(186), SITE(124664)); invoke(t197275, NM(119), SITE(124665), nullptr, uint32_t(0)); });
(void)({ const Value t197276 = get(K2_83490, NM(186), SITE(124666)); ({ const Value t197277[] = {({ const Value t197278 = P15_83494; ({ const Value t197279[] = {Value(0.0)}; invoke(t197278, NM(477), SITE(124667), t197279, uint32_t(1)); }); }), add(y_83493, Value((0.5 * num(get(T6_83492, NM(302), SITE(124668)))))), Value((17.0 * num(get(T6_83492, NM(302), SITE(124669))))), Value((0.75 * num(get(T6_83492, NM(302), SITE(124670))))), Value(0.0), Value(0.0), Value(G.TAU39_3096)}; invoke(t197276, NM(324), SITE(124671), t197277, uint32_t(7)); }); });
(void)({ const Value t197280 = get(K2_83490, NM(186), SITE(124672)); invoke(t197280, NM(204), SITE(124673), nullptr, uint32_t(0)); });
return undefined;
}
// room 99915
Value w13790(const Call& c) { Globals& G = *now_; (void)c;     Value i_83734 = c[0]; 
return ({ const Value t197999 = ({ Value t197998 = made(SHAPE(2065), {made(SHAPE(2066), {Value((-7.8)), Value(8.8), Value(2.9), listed({listed({Value((-7.4)), Value(0.6), Value(5.9), Value(2.15), Value(3.0)}), listed({Value(2.0), Value(0.6), Value(6.4), Value(2.15), Value(3.0)})}), listed({Value((-0.4)), Value(1.6), Value(2.4), TX(28)}), listed({Value(206.0), Value(222.0), Value(200.0)}), listed({Value(150.0), Value(118.0), Value(96.0)}), listed({Value(74.0), Value(104.0), Value(108.0)})}), made(SHAPE(1922), {Value((-7.8)), Value(7.4), Value(2.6), listed({listed({Value((-7.2)), Value(0.7), Value(5.0), Value(1.8), Value(2.0)}), listed({Value(1.2), Value(0.7), Value(5.8), Value(1.8), Value(2.0)})}), listed({Value((-1.4)), Value(1.6), Value(2.3), TX(28)}), listed({Value(214.0), Value(176.0), Value(130.0)}), listed({Value(120.0), Value(82.0), Value(62.0)}), listed({Value(116.0), Value(86.0), Value(64.0)}), listed({Value(116.0), Value(86.0), Value(64.0)})})}); element(t197998, ({ const Value t197997[] = {i_83734}; call(G.look2_3142, undefined, t197997, uint32_t(1)); })); }); truthy(t197999) ? t197999 : made(SHAPE(2066), {Value((-6.8)), Value(7.8), Value(2.7), listed({listed({Value((-6.4)), Value(0.65), Value(5.4), Value(1.7), Value(2.0)}), listed({Value(2.0), Value(0.65), Value(5.4), Value(1.7), Value(2.0)})}), listed({Value((-0.3)), Value(1.6), Value(2.3), TX(28)}), listed({Value(224.0), Value(214.0), Value(190.0)}), listed({Value(142.0), Value(110.0), Value(84.0)}), listed({Value(92.0), Value(114.0), Value(92.0)})}); });
}
// function 100076
Value w13812(const Call& c) { (void)c;   const Value K2_83821 = c.fn->held_()[0]; const Value c2_83827 = c.fn->held_()[1]; const Value i_83822 = c.fn->held_()[2];  Value X_83840 = c[0]; Value z_83841 = c[1]; Value o_83842 = c[2]; 
return f13811(X_83840, z_83841, Value(function(w13813, "", 0, {K2_83821, X_83840, z_83841, o_83842}, 2)), c2_83827, K2_83821, i_83822);
}
// tomatoes 100245
Value w13838(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83906 = c[0]; 
const Value t198486 = S44_83906; needObject(t198486); Value P15_83907 = get(t198486, NM(876), SITE(125447)); Value mat5_83908 = get(t198486, NM(559), SITE(125448));
if (less(({ const Value t198487 = S44_83906; ({ const Value t198488[] = {Value(1.0)}; invoke(t198487, NM(61), SITE(125449), t198488, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t198489[] = {S44_83906, Value(0.0), Value(3.8), Value(2.05), ({ const Value t198490 = S44_83906; ({ const Value t198491[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198490, NM(1132), SITE(125450), t198491, uint32_t(2)); }); })}; call(G.tarp_7699, undefined, t198489, uint32_t(5)); });
} else {
(void)({ const Value t198492[] = {S44_83906, Value(0.1), ({ const Value t198493 = S44_83906; ({ const Value t198494[] = {G.CLOTHS_3150, Value(2.0)}; invoke(t198493, NM(1132), SITE(125451), t198494, uint32_t(2)); }); }), made(SHAPE(2070), {G.WHITE13_3147})}; call(G.sunshade_7700, undefined, t198492, uint32_t(4)); });
}
(void)({ const Value t198495[] = {S44_83906, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_3155, undefined, t198495, uint32_t(4)); });
(void)({ const Value t198496 = S44_83906; ({ const Value t198497[] = {Value(function(w13839, "", 0, {S44_83906}, 2))}; invoke(t198496, NM(233), SITE(125452), t198497, uint32_t(1)); }); });
(void)({ const Value t198498[] = {S44_83906, Value(0.3)}; call(G.seller_3164, undefined, t198498, uint32_t(2)); });
(void)({ const Value t198499[] = {S44_83906, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_3165, undefined, t198499, uint32_t(2)); });
(void)({ const Value t198500 = S44_83906; ({ const Value t198501[] = {Value(0.0), Value(1.9)}; invoke(t198500, NM(1669), SITE(125453), t198501, uint32_t(2)); }); });
return undefined;
}
// function 102583
Value w14045(const Call& c) { (void)c;   const Value h4_85074 = c.fn->held_()[0];  Value e_85077 = c[0]; 
return ({ const Value t201603[] = {({ const Value t201604 = h4_85074; ({ const Value t201605[] = {e_85077, add(e_85077, Value(2.0))}; invoke(t201604, NM(74), SITE(127271), t201605, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(127270)), undefined, t201603, uint32_t(2)); });
}
// shop 103385
Value w14095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85510 = c[0]; Value i_85511 = c[1]; Value B14_85512 = c[2]; Value T6_85513 = c[3]; 
Value P15_85514 = ({ const Value t202817[] = {K2_85510, ({ const Value t202818 = B14_85512; ({ const Value t202819[] = {Value(0.0)}; invoke(t202818, NM(477), SITE(128173), t202819, uint32_t(1)); }); }), ({ const Value t202820 = B14_85512; ({ const Value t202821[] = {Value(0.0)}; invoke(t202820, NM(560), SITE(128174), t202821, uint32_t(1)); }); }), get(B14_85512, NM(302), SITE(128175)), get(T6_85513, NM(190), SITE(128176))}; call(G.pen5_3186, undefined, t202817, uint32_t(5)); }); Value r4_85515 = Value(function(w14096, "r4", 1, {i_85511}, 2)); Value mat5_85516 = Value(function(w14097, "mat5", 1, {K2_85510, T6_85513}, 2)); Value acc_85517 = ({ const Value t202822 = K2_85510; ({ const Value t202823[] = {({ const Value t202824 = T6_85513; ({ const Value t202825[] = {get(T6_85513, NM(1084), SITE(128177))}; invoke(t202824, NM(876), SITE(128178), t202825, uint32_t(1)); }); })}; invoke(t202822, NM(555), SITE(128179), t202823, uint32_t(1)); }); }); const Value t202826 = K2_85510; needObject(t202826); Value c2_85518 = get(t202826, NM(186), SITE(128180)); Value L5_85519 = get(t202826, NM(207), SITE(128181));
(void)({ const double t202827 = 1.0; set(c2_85518, NM(290), Value(t202827), SITE(128182)); t202827; });
(void)({ const Value t202828 = P15_85514; ({ const Value t202829[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14097(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85510, T6_85513)}; invoke(t202828, NM(476), SITE(128183), t202829, uint32_t(5)); }); });
(void)({ const Value t202830 = P15_85514; ({ const Value t202831[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14097(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85510, T6_85513)}; invoke(t202830, NM(562), SITE(128184), t202831, uint32_t(2)); }); });
(void)({ const Value t202832 = P15_85514; ({ const Value t202833[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85517}; invoke(t202832, NM(476), SITE(128185), t202833, uint32_t(5)); }); });
(void)({ const Value t202834 = P15_85514; ({ const Value t202835[] = {({ const Value t202836 = get(i_85511, NM(91), SITE(128186)); truthy(t202836) ? t202836 : TX(13167); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t202837 = get(i_85511, NM(91), SITE(128187)); truthy(t202837) ? t202837 : TX(13167); }), SITE(128188)))))), ({ const Value t202838 = K2_85510; ({ const Value t202839[] = {G.WHITE14_3176, Value(0.95)}; invoke(t202838, NM(555), SITE(128189), t202839, uint32_t(2)); }); })}; invoke(t202834, NM(39), SITE(128190), t202835, uint32_t(5)); }); });
(void)({ const Value t202840 = T6_85513; ({ const Value t202841[] = {B14_85512}; invoke(t202840, NM(673), SITE(128191), t202841, uint32_t(1)); }); });
{ double e_85523 = 0.0;
for (; (e_85523 < 3.0); (e_85523 = (e_85523 + 1.0))) {
{ double q2_85524 = 0.0;
for (; ({ double t202844 = q2_85524; (t202844 < (4.0 - e_85523)); }); (q2_85524 = (q2_85524 + 1.0))) {
(void)({ const Value t202845 = P15_85514; ({ const Value t202846[] = {Value(({ double t202847 = ((-6.3) + (q2_85524 * 0.42)); (t202847 + (e_85523 * 0.21)); })), Value((e_85523 * 0.32)), Value(0.38), Value(0.3), f14097(({ Value t202849 = G.FRUIT3_3248; element(t202849, Jmod(({ double t202848 = q2_85524; (t202848 + e_85523); }), 5.0)); }), K2_85510, T6_85513), Value(true)}; invoke(t202845, NM(476), SITE(128192), t202846, uint32_t(6)); }); });
} }
} }
Value pot2_85520 = get(({ const Value t202850[] = {Value(3.0)}; call(G.areca_3202, undefined, t202850, uint32_t(1)); }), NM(51), SITE(128193));
for (Walk t202851(listed({Value((-8.6)), Value(9.2)})); t202851.next();) { Value a2_85525 = t202851.now();
{
(void)({ const Value t202852 = P15_85514; ({ const Value t202853[] = {Value((num(a2_85525) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14097(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85510, T6_85513)}; invoke(t202852, NM(476), SITE(128194), t202853, uint32_t(5)); }); });
for (Walk t202854(pot2_85520); t202854.next();) { Value g_85526 = t202854.now();
(void)({ const Value t202855 = P15_85514; ({ const Value t202856[] = {({ const Value t202857 = g_85526; ({ const Value t202858[] = {Value(function(w14098, "", 1, {a2_85525}, 2))}; invoke(t202857, NM(16), SITE(128195), t202858, uint32_t(1)); }); }), f14097(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85510, T6_85513), Value(false)}; invoke(t202855, NM(562), SITE(128196), t202856, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t202859[] = {get(K2_85510, NM(500), SITE(128197)), get(i_85511, NM(103), SITE(128198))}; call(G.peopleAt_991, undefined, t202859, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202860 = G.littles6_3254; ({ const Value t202861[] = {K2_85510, made(SHAPE(2091), {get(i_85511, NM(492), SITE(128199)), add(get(i_85511, NM(103), SITE(128200)), Value(11.4)), Value(45.0)}), made(SHAPE(2092), {({ const Value t202862 = P15_85514; ({ const Value t202863[] = {Value(11.4)}; invoke(t202862, NM(477), SITE(128201), t202863, uint32_t(1)); }); }), ({ const Value t202864 = P15_85514; ({ const Value t202865[] = {Value(0.0)}; invoke(t202864, NM(560), SITE(128202), t202865, uint32_t(1)); }); }), get(B14_85512, NM(302), SITE(128203)), get(T6_85513, NM(190), SITE(128204)), mat5_85516, Value(function(w14099, "shade", 0, {}, 0)), r4_85515})}; invoke(t202860, NM(3330), SITE(128205), t202861, uint32_t(3)); }); });
}
if (less(f14096(Value(4.0), i_85511), Value(0.8), 0)) {
{ double e_85529 = 0.0;
for (; (e_85529 < 3.0); (e_85529 = (e_85529 + 1.0))) {
(void)({ const Value t202867[] = {P15_85514, Value(((-3.0) + (e_85529 * 0.6))), f14097(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85510, T6_85513)}; call(G.stool_3251, undefined, t202867, uint32_t(3)); });
} }
}
if (less(get(L5_85519, NM(65), SITE(128206)), Value(0.01), 1)) {
(void)({ const Value t202868[] = {K2_85510, P15_85514, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t202870 = G.NEON3_3181; element(t202870, ({ Value t202869 = listed({TX(57), TX(59), TX(2254)}); element(t202869, Jmod(num(get(i_85511, NM(492), SITE(128207))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3188, undefined, t202868, uint32_t(5)); });
}
return undefined;
}
// wins 105571
Value w14239(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86549 = c[0]; Value P15_86550 = c[1]; Value a2_86551 = c[2]; Value w_86552 = c[3]; Value y_86553 = c[4]; Value n3_86554 = c[5]; Value h4_86555 = c[6]; Value r4_86556 = c[7]; Value k0_86557 = c[8]; Value sh4_86558 = c[9]; Value arch4_86559 = c[10]; 
{ double e_86560 = 0.0;
for (; less(Value(e_86560), n3_86554, 0); (e_86560 = (e_86560 + 1.0))) {
{
Value x_86561 = add(a2_86551, Value(((num(w_86552) * (e_86560 + 0.5)) / num(n3_86554)))); Value q2_86562 = ({ const Value t205680[] = {add(k0_86557, Value(e_86560))}; call(r4_86556, undefined, t205680, uint32_t(1)); });
if (truthy(arch4_86559)) {
(void)({ const Value t205681 = P15_86550; ({ const Value t205682[] = {listed({listed({Value((num(x_86561) - 0.42)), y_86553}), listed({Value((num(x_86561) - 0.42)), add(y_86553, Value((num(h4_86555) * 0.6)))}), listed({Value((num(x_86561) - 0.5)), add(y_86553, Value((num(h4_86555) * 0.95))), x_86561, add(y_86553, h4_86555)}), listed({add(x_86561, Value(0.5)), add(y_86553, Value((num(h4_86555) * 0.95))), add(x_86561, Value(0.42)), add(y_86553, Value((num(h4_86555) * 0.6)))}), listed({add(x_86561, Value(0.42)), y_86553})}), (less(q2_86562, Value(0.7), 0) ? ({ const Value t205683[] = {K2_86549, q2_86562}; call(G.pane7_3185, undefined, t205683, uint32_t(2)); }) : sh4_86558)}; invoke(t205681, NM(747), SITE(129855), t205682, uint32_t(2)); }); });
} else {
(void)({ const Value t205684 = P15_86550; ({ const Value t205685[] = {Value((num(x_86561) - 0.42)), y_86553, Value(0.84), h4_86555, (less(q2_86562, Value(0.7), 0) ? ({ const Value t205686[] = {K2_86549, q2_86562}; call(G.pane7_3185, undefined, t205686, uint32_t(2)); }) : sh4_86558)}; invoke(t205684, NM(476), SITE(129856), t205685, uint32_t(5)); }); });
}
if (truthy(({ const Value t205688 = ({ const bool t205687 = less(get(P15_86550, NM(302), SITE(129857)), Value(4.0), 1); !t205687 ? Value(t205687) : sh4_86558; }); !truthy(t205688) ? t205688 : Value(!truthy(arch4_86559)); }))) {
{
(void)({ const Value t205689 = P15_86550; ({ const Value t205690[] = {Value((num(x_86561) - 0.84)), y_86553, Value(0.4), h4_86555, sh4_86558}; invoke(t205689, NM(476), SITE(129858), t205690, uint32_t(5)); }); });
(void)({ const Value t205691 = P15_86550; ({ const Value t205692[] = {add(x_86561, Value(0.44)), y_86553, Value(0.4), h4_86555, sh4_86558}; invoke(t205691, NM(476), SITE(129859), t205692, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// penguins 106486
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87085 = c[0]; Value q2_87086 = c[1]; Value T6_87087 = c[2]; 
double n3_87088 = (7.0 + double(i32((num(({ const Value t207406 = T6_87087; ({ const Value t207407[] = {Value(1.0)}; invoke(t207406, NM(61), SITE(130861), t207407, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); Value f3_87089 = get(T6_87087, NM(204), SITE(130862));
{ double j_87090 = 0.0;
for (; (j_87090 < n3_87088); (j_87090 = (j_87090 + 1.0))) {
{
bool still13_87091 = (Jmod(j_87090, 3.0) == 0.0); double w_87092 = 0.35; double dir_87093 = (truthy(double(i32(j_87090) & i32(1.0))) ? 1.0 : (-1.0)); double off3_87094 = (still13_87091 ? 0.0 : (3.0 * std::sin(({ double t207409 = ((num(get(K2_87085, NM(502), SITE(130863))) * w_87092) * 0.3); (t207409 + j_87090); })))); double go4_87095 = (still13_87091 ? dir_87093 : ((std::cos(({ double t207410 = ((num(get(K2_87085, NM(502), SITE(130864))) * w_87092) * 0.3); (t207410 + j_87090); })) > 0.0) ? 1.0 : (-1.0))); Value X_87096 = add(({ Value t207411 = get(q2_87086, NM(103), SITE(130865)); add(t207411, Value(((j_87090 - (n3_87088 / 2.0)) * 1.15))); }), Value(off3_87094)); Value z_87097 = ({ Value t207412 = get(q2_87086, NM(493), SITE(130866)); add(t207412, Value((Jmod(j_87090, 3.0) * 0.8))); }); const Value t207414 = listOf(({ const Value t207413[] = {K2_87085, X_87096, z_87097}; call(G.foot4_3237, undefined, t207413, uint32_t(3)); })); Value x_87098 = element(t207414, 0.0); Value y_87099 = element(t207414, 1.0); Value m3_87100 = element(t207414, 2.0); Value P15_87101 = ({ const Value t207415[] = {K2_87085, x_87098, y_87099, m3_87100, get(T6_87087, NM(190), SITE(130867)), Value(go4_87095)}; call(G.pen5_3186, undefined, t207415, uint32_t(6)); }); double s2_87102 = (still13_87091 ? 0.0 : (0.06 * std::sin(({ double t207416 = (num(get(K2_87085, NM(502), SITE(130868))) * 6.0); (t207416 + j_87090); }))));
(void)({ const double t207417 = 0.7; set(get(K2_87085, NM(186), SITE(130869)), NM(290), Value(t207417), SITE(130870)); t207417; });
(void)({ const Value t207418 = P15_87101; ({ const Value t207419[] = {listed({listed({Value(((-0.13) + s2_87102)), Value(0.02)}), listed({Value((-0.2)), Value(0.3), Value(((-0.08) + s2_87102)), Value(0.5)}), listed({Value((0.0 + s2_87102)), Value(0.62), Value((0.08 + s2_87102)), Value(0.5)}), listed({Value(0.18), Value(0.3), Value((0.12 + s2_87102)), Value(0.02)})}), ({ const Value t207420[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87089, undefined, t207420, uint32_t(1)); })}; invoke(t207418, NM(747), SITE(130871), t207419, uint32_t(2)); }); });
(void)({ const Value t207421 = P15_87101; ({ const Value t207422[] = {listed({listed({Value((0.02 + s2_87102)), Value(0.06)}), listed({Value((-0.02)), Value(0.3), Value((0.05 + s2_87102)), Value(0.46)}), listed({Value(0.17), Value(0.3), Value((0.1 + s2_87102)), Value(0.05)})}), ({ const Value t207423[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(f3_87089, undefined, t207423, uint32_t(1)); }), Value(false)}; invoke(t207421, NM(747), SITE(130872), t207422, uint32_t(3)); }); });
(void)({ const Value t207424 = P15_87101; ({ const Value t207425[] = {listed({listed({Value((0.08 + s2_87102)), Value(0.53)}), listed({Value((0.2 + s2_87102)), Value(0.5)}), listed({Value((0.08 + s2_87102)), Value(0.48)})}), ({ const Value t207426[] = {listed({Value(60.0), Value(54.0), Value(54.0)})}; call(f3_87089, undefined, t207426, uint32_t(1)); }), Value(false)}; invoke(t207424, NM(562), SITE(130873), t207425, uint32_t(3)); }); });
(void)({ const Value t207427 = P15_87101; ({ const Value t207428[] = {listed({listed({listed({Value(((-0.1) + s2_87102)), Value(0.4)}), listed({Value(((-0.2) + s2_87102)), Value(0.2)})})}), ({ const Value t207429[] = {listed({Value(42.0), Value(44.0), Value(50.0)})}; call(f3_87089, undefined, t207429, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_87100))))}; invoke(t207427, NM(210), SITE(130874), t207428, uint32_t(3)); }); });
}
} }
return undefined;
}
// season 107983
Value w14408(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value leaf4_87441 = c[0]; Value d_87442 = c[1]; 
double k_87443 = Jround(num(d_87442));
if (equal(({ Value t208051; t208051 = ({ const Value t208052 = get(self, NM(3334), SITE(131239)); if (t208052.none()) goto L208050; get(t208052, NM(152), SITE(131240)); }); L208050: t208051; }), Value(k_87443))) {
return get(get(self, NM(3334), SITE(131241)), NM(117), SITE(131242));
}
Value g_87444 = ({ const Value t208053[] = {d_87442}; call(G.green3_3336, undefined, t208053, uint32_t(1)); }); Value l_87445 = ({ Obj* t208054 = object(1); copyInto(t208054, leaf4_87441); Value{t208054}; });
(void)f14409(TX(2569), listed({Value(172.0), Value(116.0), Value(66.0)}), MISSING, l_87445, g_87444);
(void)f14409(TX(13075), listed({Value(150.0), Value(132.0), Value(86.0)}), 0.8, l_87445, g_87444);
(void)f14409(TX(512), listed({Value(128.0), Value(120.0), Value(72.0)}), 0.8, l_87445, g_87444);
(void)f14409(TX(2228), listed({Value(146.0), Value(126.0), Value(88.0)}), 0.9, l_87445, g_87444);
(void)f14409(TX(2167), listed({Value(112.0), Value(116.0), Value(74.0)}), 0.6, l_87445, g_87444);
(void)f14409(TX(1981), listed({Value(150.0), Value(148.0), Value(84.0)}), 0.6, l_87445, g_87444);
(void)f14409(TX(13052), listed({Value(198.0), Value(170.0), Value(104.0)}), MISSING, l_87445, g_87444);
(void)f14409(TX(13211), listed({Value(140.0), Value(146.0), Value(78.0)}), 0.6, l_87445, g_87444);
(void)f14409(TX(13208), listed({Value(112.0), Value(118.0), Value(66.0)}), 0.5, l_87445, g_87444);
(void)f14409(TX(2568), listed({Value(188.0), Value(172.0), Value(108.0)}), MISSING, l_87445, g_87444);
(void)f14409(TX(13210), listed({Value(134.0), Value(122.0), Value(98.0)}), MISSING, l_87445, g_87444);
(void)f14409(TX(2014), listed({Value(150.0), Value(124.0), Value(84.0)}), MISSING, l_87445, g_87444);
(void)f14409(TX(24), listed({Value(150.0), Value(128.0), Value(80.0)}), 0.8, l_87445, g_87444);
if (truthy(get(l_87445, NM(1014), SITE(131243)))) {
(void)({ const Value t208056 = ({ const Value t208055[] = {listed({Value(204.0), Value(158.0), Value(94.0)}), listed({Value(142.0), Value(152.0), Value(78.0)}), g_87444}; call(G.rgb8_3337, undefined, t208055, uint32_t(3)); }); set(l_87445, NM(1014), t208056, SITE(131244)); t208056; });
}
if (truthy(({ const Value t208058 = ({ const Value t208057 = get(l_87445, NM(3335), SITE(131245)); !truthy(t208057) ? t208057 : Value(less(d_87442, Value(268.0), 1)); }); !truthy(t208058) ? t208058 : Value(less(d_87442, Value(322.0), 0)); }))) {
(void)({ const Value t208060 = ({ const Value t208059[] = {listed({Value(156.0), Value(130.0), Value(188.0)}), get(l_87445, NM(3335), SITE(131246)), Value(((std::fabs((num(d_87442) - 295.0)) / 27.0) * 0.5))}; call(G.rgb8_3337, undefined, t208059, uint32_t(3)); }); set(l_87445, NM(3335), t208060, SITE(131247)); t208060; });
}
(void)({ const Value t208061 = made(SHAPE(889), {Value(k_87443), l_87445}); set(self, NM(3334), t208061, SITE(131248)); t208061; });
return l_87445;
}
// species 109122
Value w14524(const Call& c) { (void)c;     Value r4_87808 = c[0]; 
return (less(r4_87808, Value(0.4), 0) ? listed({TX(13314), Value(10.0), Value(20.0)}) : (less(r4_87808, Value(0.6), 0) ? listed({TX(13315), Value(2.4), Value(4.6)}) : (less(r4_87808, Value(0.8), 0) ? listed({TX(34), Value(6.0), Value(11.0)}) : listed({TX(1490), Value(2.4), Value(4.0)}))));
}
// condo 109941
Value w14579(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87991 = c[0]; Value i_87992 = c[1]; Value T6_87993 = c[2]; 
const Value t209226 = T6_87993; needObject(t209226); Value r4_87994 = get(t209226, NM(61), SITE(131881)); Value P15_87995 = ({ const Value t209227[] = {K2_87991, i_87992, T6_87993}; call(G.begin_3433, undefined, t209227, uint32_t(3)); }); Value mat5_87996 = ({ const Value t209228[] = {K2_87991}; call(G.near6_3183, undefined, t209228, uint32_t(1)); }); double fl_87997 = (7.0 + double(i32((num(({ const Value t209229[] = {Value(1.0)}; call(r4_87994, undefined, t209229, uint32_t(1)); })) * 6.0)) | i32(0.0))); double H7_87998 = 3.2; double w_87999 = (24.0 + (12.0 * num(({ const Value t209230[] = {Value(2.0)}; call(r4_87994, undefined, t209230, uint32_t(1)); })))); Value wall6_88000 = ({ const Value t209231[] = {({ Value t209233 = G.PASTEL_3426; element(t209233, double(i32((num(({ const Value t209232[] = {Value(3.0)}; call(r4_87994, undefined, t209232, uint32_t(1)); })) * 8.0)) | i32(0.0))); })}; call(mat5_87996, undefined, t209231, uint32_t(1)); }); Value band7_88001 = ({ const Value t209234[] = {listed({Value(238.0), Value(236.0), Value(228.0)})}; call(mat5_87996, undefined, t209234, uint32_t(1)); }); double top3_88002 = (4.0 + (fl_87997 * H7_87998)); double a2_88003 = ((-w_87999) / 2.0);
(void)({ const Value t209235 = P15_87995; ({ const Value t209236[] = {Value(a2_88003), Value(0.0), Value(w_87999), Value(top3_88002), wall6_88000}; invoke(t209235, NM(476), SITE(131882), t209236, uint32_t(5)); }); });
(void)({ const Value t209237 = P15_87995; ({ const Value t209238[] = {Value((a2_88003 - 1.0)), Value(0.0), Value((w_87999 + 2.0)), Value(3.6), ({ const Value t209239[] = {listed({Value(206.0), Value(198.0), Value(184.0)})}; call(mat5_87996, undefined, t209239, uint32_t(1)); })}; invoke(t209237, NM(476), SITE(131883), t209238, uint32_t(5)); }); });
(void)({ const Value t209240 = P15_87995; ({ const Value t209241[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(3.0), ({ const Value t209242 = K2_87991; ({ const Value t209243[] = {({ const Value t209244 = K2_87991; ({ const Value t209245[] = {({ const Value t209246 = get(K2_87991, NM(207), SITE(131884)); ({ const Value t209247[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t209246, NM(193), SITE(131885), t209247, uint32_t(1)); }); }), G.WARM18_3423, Value((0.75 * num(get(get(K2_87991, NM(207), SITE(131886)), NM(65), SITE(131887)))))}; invoke(t209244, NM(556), SITE(131888), t209245, uint32_t(3)); }); })}; invoke(t209242, NM(555), SITE(131889), t209243, uint32_t(1)); }); })}; invoke(t209240, NM(476), SITE(131890), t209241, uint32_t(5)); }); });
{ double e_88004 = 0.0;
for (; (e_88004 < fl_87997); (e_88004 = (e_88004 + 1.0))) {
{
double y_88005 = (4.0 + (e_88004 * H7_87998));
{ double q2_88006 = 0.0;
for (; (q2_88006 < 4.0); (q2_88006 = (q2_88006 + 1.0))) {
{
double x_88007 = ((a2_88003 + 1.0) + ((q2_88006 * (w_87999 - 2.0)) / 4.0)); double W9_88008 = (((w_87999 - 2.0) / 4.0) - 1.0);
(void)({ const Value t209250 = P15_87995; ({ const Value t209251[] = {Value(x_88007), Value((y_88005 + 0.1)), Value(W9_88008), Value(2.3), ({ const Value t209252[] = {K2_87991, ({ const Value t209253[] = {get(i_87992, NM(492), SITE(131891)), Value(e_88004), Value(q2_88006)}; call(G.hash_268, undefined, t209253, uint32_t(3)); })}; call(G.pane7_3185, undefined, t209252, uint32_t(2)); }), Value(false)}; invoke(t209250, NM(476), SITE(131892), t209251, uint32_t(6)); }); });
}
} }
(void)({ const Value t209254 = P15_87995; ({ const Value t209255[] = {Value((a2_88003 - 0.8)), Value((y_88005 - 0.16)), Value((w_87999 + 1.6)), Value(0.3), band7_88001}; invoke(t209254, NM(476), SITE(131893), t209255, uint32_t(5)); }); });
if (less(get(P15_87995, NM(302), SITE(131894)), Value(3.0), 1)) {
(void)({ const Value t209256 = P15_87995; ({ const Value t209257[] = {listed({listed({listed({Value((a2_88003 - 0.7)), Value((y_88005 + 0.9))}), listed({Value(((a2_88003 + w_87999) + 0.7)), Value((y_88005 + 0.9))})})}), ({ const Value t209258 = K2_87991; ({ const Value t209259[] = {get(K2_87991, NM(49), SITE(131895)), Value(0.5)}; invoke(t209258, NM(555), SITE(131896), t209259, uint32_t(2)); }); }), Value(0.7)}; invoke(t209256, NM(210), SITE(131897), t209257, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t209260 = P15_87995; ({ const Value t209261[] = {Value((a2_88003 + (w_87999 * 0.3))), Value(top3_88002), Value((w_87999 * 0.4)), Value(3.4), wall6_88000}; invoke(t209260, NM(476), SITE(131898), t209261, uint32_t(5)); }); });
(void)({ const Value t209262 = P15_87995; ({ const Value t209263[] = {Value((a2_88003 - 0.5)), Value((top3_88002 - 0.1)), Value((w_87999 + 1.0)), Value(0.7), band7_88001}; invoke(t209262, NM(476), SITE(131899), t209263, uint32_t(5)); }); });
if (less(({ const Value t209264[] = {Value(4.0)}; call(r4_87994, undefined, t209264, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t209265[] = {K2_87991, P15_87995, ({ Value t209266 = listed({TX(13335), TX(13336), TX(13337), TX(13338)}); element(t209266, Jmod(num(get(i_87992, NM(492), SITE(131900))), 4.0)); }), Value(0.0), Value((top3_88002 + 1.0)), Value(1.5), ({ const Value t209267 = K2_87991; ({ const Value t209268[] = {listed({Value(74.0), Value(66.0), Value(74.0)}), ({ Value t209270 = G.NEON3_3181; element(t209270, ({ Value t209269 = G.TUBES_3428; element(t209269, Jmod(num(get(i_87992, NM(492), SITE(131901))), 7.0)); })); }), get(get(K2_87991, NM(207), SITE(131902)), NM(65), SITE(131903))}; invoke(t209267, NM(556), SITE(131904), t209268, uint32_t(3)); }); })}; call(G.neonText2_3189, undefined, t209265, uint32_t(7)); });
}
(void)({ const Value t209271[] = {K2_87991, P15_87995, listed({listed({Value(a2_88003), Value((top3_88002 + 0.6))}), listed({Value((a2_88003 + w_87999)), Value((top3_88002 + 0.6))})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3246, undefined, t209271, uint32_t(4)); });
for (Walk t209272(listed({listed({Value((a2_88003 - 5.0)), Value(9.0)}), listed({Value((a2_88003 - 2.4)), Value(7.4)}), listed({Value(((a2_88003 + w_87999) + 3.0)), Value(8.6)})})); t209272.next();) { const Value t209273 = listOf(t209272.now()); Value x_88009 = element(t209273, 0.0); Value h4_88010 = element(t209273, 1.0);
(void)({ double t209275 = double(i32(num(add(get(i_87992, NM(492), SITE(131905)), x_88009))) | i32(0.0)); f3303(K2_87991, P15_87995, x_88009, h4_88010, Value(t209275), ({ const Value t209274[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_87996, undefined, t209274, uint32_t(1)); }), undefined); });
}
return undefined;
}
// function 110769
Value w14645(const Call& c) { (void)c;   const Value K2_88571 = c.fn->held_()[0]; const Value i_88572 = c.fn->held_()[1];  Value X_88587 = c[0]; 
return ({ const Value t211305 = get(K2_88571, NM(104), SITE(133091)); ({ const Value t211306[] = {X_88587, Value((num(get(i_88572, NM(493), SITE(133092))) - 3.0))}; invoke(t211305, NM(81), SITE(133093), t211306, uint32_t(2)); }); });
}
// person2 112145
Value w14759(const Call& c) { (void)c;     Value K2_89279 = c[0]; Value X_89280 = c[1]; Value seed2_89281 = c[2]; Value t213102 = c[3]; if (t213102.undef()) t213102 = Value(object()); Value o_89282 = t213102; 
return ({ const Value t213103 = K2_89279; ({ const Value t213104[] = {X_89280, Value(59.4), ({ Obj* t213105 = object(2); copyInto(t213105, ({ const Value t213106 = K2_89279; ({ const Value t213107[] = {seed2_89281}; invoke(t213106, NM(631), SITE(134283), t213107, uint32_t(1)); }); })); copyInto(t213105, o_89282); Value{t213105}; })}; invoke(t213103, NM(505), SITE(134284), t213104, uint32_t(3)); }); });
}
// manatees 113605
Value w14875(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90116 = c[0]; Value q2_90117 = c[1]; Value T6_90118 = c[2]; 
double n3_90119 = (1.0 + double(i32((num(({ const Value t215882 = T6_90118; ({ const Value t215883[] = {Value(1.0)}; invoke(t215882, NM(61), SITE(135762), t215883, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_90120 = 0.0;
for (; (e_90120 < n3_90119); (e_90120 = (e_90120 + 1.0))) {
{
Value z_90121 = ({ Value t215885 = get(q2_90117, NM(493), SITE(135763)); add(t215885, Value((e_90120 * 3.2))); }); const Value t215890 = listOf(({ const Value t215886[] = {({ Value t215889 = get(K2_90116, NM(502), SITE(135764)); add(t215889, Value((num(({ const Value t215887 = T6_90118; ({ const Value t215888[] = {Value((e_90120 + 4.0))}; invoke(t215887, NM(61), SITE(135765), t215888, uint32_t(1)); }); })) * 80.0))); }), Value(0.3), Value(9.0)}; call(G.turn_3465, undefined, t215886, uint32_t(3)); })); Value u_90122 = element(t215890, 0.0); Value dir_90123 = element(t215890, 1.0); Value X_90124 = ({ Value t215891 = add(get(q2_90117, NM(103), SITE(135766)), u_90122); add(t215891, Value((e_90120 * 3.0))); });
(void)({ Value t215898 = ({ const Value t215892 = K2_90116; ({ const Value t215893[] = {X_90124, z_90121}; invoke(t215892, NM(592), SITE(135767), t215893, uint32_t(2)); }); }); Value t215899 = ({ const Value t215894 = K2_90116; ({ const Value t215895[] = {({ const Value t215896[] = {K2_90116, X_90124}; call(G.levOf_3525, undefined, t215896, uint32_t(2)); }), z_90121}; invoke(t215894, NM(593), SITE(135768), t215895, uint32_t(2)); }); }); double t215900 = ({ Value t215897 = get(K2_90116, NM(116), SITE(135769)); (num(t215897) / num(add(z_90121, get(K2_90116, NM(587), SITE(135770))))); }); f3378(K2_90116, t215898, t215899, t215900, dir_90123, ((e_90120 == 1.0) ? 0.55 : 1.0), T6_90118); });
}
} }
return undefined;
}
// ghostwalk 113819
Value w14898(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90282 = c[0]; Value q2_90283 = c[1]; Value T6_90284 = c[2]; 
double dir_90285 = (less(({ const Value t216360 = T6_90284; ({ const Value t216361[] = {Value(1.0)}; invoke(t216360, NM(61), SITE(136029), t216361, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t216363 = listOf(({ const Value t216362[] = {K2_90282, T6_90284, Value(0.7), Value(34.0)}; call(G.pace3_3539, undefined, t216362, uint32_t(4)); })); Value u_90286 = element(t216363, 0.0); Value a2_90287 = element(t216363, 1.0);
(void)({ const Value t216364[] = {K2_90282, a2_90287, Value(function(w14899, "", 0, {K2_90282, q2_90283, Value(dir_90285), u_90286, T6_90284}, 2))}; call(G.faded2_3540, undefined, t216364, uint32_t(3)); });
return undefined;
}
// beach3 114291
Value w14952(const Call& c) { Globals& G = *now_; (void)c;     Value X_90501 = c[0]; Value z_90502 = c[1]; Value base11_90503 = c[2]; Value k_90504 = c[3]; Value sd_90505 = c[4]; 
Value shore6_90506 = add(({ const Value t216901[] = {sd_90505, X_90501}; call(G.SHORE_3190, undefined, t216901, uint32_t(2)); }), Value(6.0)); Value n3_90507 = ({ const Value t216902[] = {sd_90505, k_90504, X_90501, Value(((num(z_90502) * 0.42) + 230.0)), Value(((num(z_90502) * 0.15) + 70.0)), Value(((num(z_90502) * 0.05) + 22.0))}; call(G.N33_3576, undefined, t216902, uint32_t(6)); });
if (less(z_90502, shore6_90506, 0)) {
return ({ Value t216907 = ({ const Value t216903[] = {Value((num(base11_90503) - 0.6)), ({ const Value t216904[] = {Value(Jmax(2.3, (num(base11_90503) - 3.2))), Value(0.9), ({ const Value t216905[] = {z_90502, Value(58.0), shore6_90506}; call(G.ease_267, undefined, t216905, uint32_t(3)); })}; call(G.mix3_265, undefined, t216904, uint32_t(3)); }), ({ const Value t216906[] = {z_90502, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t216906, uint32_t(3)); })}; call(G.mix3_265, undefined, t216903, uint32_t(3)); }); add(t216907, Value((0.25 * num(n3_90507)))); });
}
return Value(((less(z_90502, Value(1500.0), 1) && less(({ const Value t216908[] = {sd_90505, k_90504, X_90501, z_90502, Value(0.3)}; call(G.key_3577, undefined, t216908, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90502))) : (-8.0)));
}
// species 114695
Value w14978(const Call& c) { (void)c;     Value r4_90553 = c[0]; 
return (less(r4_90553, Value(0.5), 0) ? listed({TX(2240), Value(10.0), Value(15.0)}) : (less(r4_90553, Value(0.8), 0) ? listed({TX(2239), Value(7.0), Value(11.0)}) : listed({TX(2241), Value(7.0), Value(10.0)})));
}
// function 119772
Value w15330(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91895 = c.fn->held_()[0];  Value c2_91898 = c[0]; 
return f3686(({ const Value t219626[] = {c2_91898, null, Value(3.0), Value(20.0), get(w_91895, NM(477), SITE(137913)), get(w_91895, NM(493), SITE(137914))}; call(G.FAKE_3789, undefined, t219626, uint32_t(6)); }), w_91895);
}
// shop 120517
Value w15383(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92296 = c[0]; Value i_92297 = c[1]; Value B14_92298 = c[2]; Value T6_92299 = c[3]; 
(void)({ const double t220939 = 1.0; set(get(K2_92296, NM(186), SITE(138676)), NM(290), Value(t220939), SITE(138677)); t220939; });
Value P15_92300 = ({ const Value t220940[] = {K2_92296, ({ const Value t220941 = B14_92298; ({ const Value t220942[] = {Value(0.0)}; invoke(t220941, NM(477), SITE(138678), t220942, uint32_t(1)); }); }), ({ const Value t220943 = B14_92298; ({ const Value t220944[] = {Value(0.0)}; invoke(t220943, NM(560), SITE(138679), t220944, uint32_t(1)); }); }), get(B14_92298, NM(302), SITE(138680)), get(T6_92299, NM(190), SITE(138681))}; call(G.pen5_3186, undefined, t220940, uint32_t(5)); }); Value mat5_92301 = Value(function(w15384, "mat5", 1, {K2_92296, T6_92299}, 2));
(void)({ const Value t220945 = Value(function(w15385, "", 1, {T6_92299}, 2)); set(mat5_92301, NM(1754), t220945, SITE(138682)); t220945; });
(void)({ const Value t220946 = G.SHOP2_3822; const Value t220947 = element(t220946, ({ const Value t220948[] = {i_92297}; call(G.kindOf7_3815, undefined, t220948, uint32_t(1)); })); ({ const Value t220949[] = {K2_92296, i_92297, B14_92298, T6_92299, P15_92300, mat5_92301}; call(t220947, t220946, t220949, uint32_t(6)); }); });
return undefined;
}
// leap2 120760
Value w15409(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92389 = c[0]; Value X_92390 = c[1]; Value seed2_92391 = c[2]; 
double g_92392 = 1.62; double T6_92393 = 1.5; double q2_92394 = ({ double t221088 = (num(get(K2_92389, NM(502), SITE(138795))) / T6_92393); (t221088 + (num(seed2_92391) * 7.1)); }); double u_92395 = Jmod(q2_92394, 1.0); Value air_92396 = ({ const Value t221089[] = {Value((u_92395 / 0.82))}; call(G.clamp4_264, undefined, t221089, uint32_t(1)); });
return made(SHAPE(2193), {Value(({ double t221090 = (((g_92392 / 2.0) * Jpow((T6_92393 * 0.82), 2.0)) * num(air_92396)); (t221090 * (1.0 - num(air_92396))); })), Value(((((truthy(double(i32(std::floor(q2_92394)) & i32(1.0))) ? 1.0 : (-1.0)) * 1.1) * std::cos((u_92395 * M_PI))) + (truthy(double(i32(std::floor(q2_92394)) & i32(1.0))) ? M_PI : 0.0)))});
}
// function 121122
Value w15422(const Call& c) { (void)c;   const double R6_92439 = num(c.fn->held_()[0]);  Value u_92443 = c[0]; 
return listed({listed({Value((num(u_92443) * R6_92439)), Value(7.0)}), listed({Value(0.0), Value((-1.0))})});
}
// steam 122850
Value w15575(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93295 = c[0]; Value P15_93296 = c[1]; Value a2_93297 = c[2]; Value b_93298 = c[3]; Value w_93299 = c[4]; Value h4_93300 = c[5]; Value t223003 = c[6]; if (t223003.undef()) t223003 = Value(1.0); Value k_93301 = t223003; Value t223004 = c[7]; if (t223004.undef()) t223004 = Value(0.0); Value seed2_93302 = t223004; Value t223005 = c[8]; if (t223005.undef()) t223005 = null; Value q2_93303 = t223005; 
const Value t223006 = K2_93295; needObject(t223006); Value c2_93304 = get(t223006, NM(186), SITE(139805)); double n3_93305 = 8.0; Value wind_93306 = ({ const Value t223007[] = {Value((num(({ const Value t223012 = ({ const Value t223011 = ({ Value t223009; t223009 = ({ const Value t223010 = get(get(K2_93295, NM(501), SITE(139806)), NM(578), SITE(139807)); if (t223010.none()) goto L223008; get(t223010, NM(1114), SITE(139808)); }); L223008: t223009; }); !t223011.none() ? t223011 : get(get(K2_93295, NM(501), SITE(139809)), NM(578), SITE(139810)); }); !t223012.none() ? t223012 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_264, undefined, t223007, uint32_t(3)); }); Value col_93307 = ({ const Value t223015 = q2_93303; truthy(t223015) ? t223015 : ({ const Value t223013 = K2_93295; ({ const Value t223014[] = {get(get(K2_93295, NM(207), SITE(139811)), NM(579), SITE(139812)), G.WHITE25_3896, Value((0.25 + (0.5 * num(get(get(K2_93295, NM(207), SITE(139813)), NM(576), SITE(139814))))))}; invoke(t223013, NM(556), SITE(139815), t223014, uint32_t(3)); }); }); });
if (truthy(({ const Value t223016[] = {c2_93304, ({ const Value t223017 = P15_93296; ({ const Value t223018[] = {a2_93297}; invoke(t223017, NM(477), SITE(139816), t223018, uint32_t(1)); }); }), ({ const Value t223019 = P15_93296; ({ const Value t223020[] = {b_93298}; invoke(t223019, NM(560), SITE(139817), t223020, uint32_t(1)); }); }), Value(({ Value t223025 = ({ const Value t223021 = P15_93296; ({ const Value t223022[] = {add(a2_93297, Value(((0.7 * num(h4_93300)) * num(wind_93306))))}; invoke(t223021, NM(477), SITE(139818), t223022, uint32_t(1)); }); }); (num(t223025) - num(({ const Value t223023 = P15_93296; ({ const Value t223024[] = {a2_93297}; invoke(t223023, NM(477), SITE(139819), t223024, uint32_t(1)); }); }))); })), Value(({ Value t223030 = ({ const Value t223026 = P15_93296; ({ const Value t223027[] = {add(b_93298, h4_93300)}; invoke(t223026, NM(560), SITE(139820), t223027, uint32_t(1)); }); }); (num(t223030) - num(({ const Value t223028 = P15_93296; ({ const Value t223029[] = {b_93298}; invoke(t223028, NM(560), SITE(139821), t223029, uint32_t(1)); }); }))); })), Value(({ double t223031 = (num(w_93299) * 0.5); (t223031 * num(get(P15_93296, NM(302), SITE(139822)))); })), Value(({ double t223032 = (num(w_93299) * 2.0); (t223032 * num(get(P15_93296, NM(302), SITE(139823)))); })), col_93307, Value((0.5 * num(k_93301)))}; call(G.source_1114, undefined, t223016, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_93299) * num(get(P15_93296, NM(302), SITE(139824)))) < 0.8)) {
return undefined;
}
{ double e_93308 = 0.0;
for (; (e_93308 < n3_93305); (e_93308 = (e_93308 + 1.0))) {
{
Value u_93309 = ({ Value t223034 = get(K2_93295, NM(502), SITE(139825)); double t223035 = e_93308; f417(t223034, 0.09, t223035, Value(n3_93305), Value((num(seed2_93302) * 0.37))); }); double al_93310 = ({ double t223038 = ({ double t223036 = (0.34 * num(k_93301)); (t223036 * Jpow((1.0 - num(u_93309)), 1.4)); }); (t223038 * num(({ const Value t223037[] = {u_93309, Value(0.0), Value(0.16)}; call(G.ease_267, undefined, t223037, uint32_t(3)); }))); });
if ((al_93310 < 0.01)) {
continue;
}
double r4_93311 = ({ double t223039 = (num(w_93299) * (0.5 + (1.5 * num(u_93309)))); (t223039 * num(get(P15_93296, NM(302), SITE(139826)))); }); Value x_93312 = ({ const Value t223040 = P15_93296; ({ const Value t223041[] = {({ Value t223046 = ({ Value t223043 = add(a2_93297, Value((((num(({ const Value t223042[] = {seed2_93302, Value(e_93308)}; call(G.hash_268, undefined, t223042, uint32_t(2)); })) - 0.5) * num(w_93299)) * 0.5))); add(t223043, Value((((num(u_93309) * num(u_93309)) * num(h4_93300)) * num(wind_93306)))); }); add(t223046, Value(({ double t223045 = (0.3 * num(w_93299)); (t223045 * std::sin(({ double t223044 = (num(u_93309) * 5.0); (t223044 + e_93308); }))); }))); })}; invoke(t223040, NM(477), SITE(139827), t223041, uint32_t(1)); }); }); Value y_93313 = ({ const Value t223047 = P15_93296; ({ const Value t223048[] = {add(b_93298, Value((num(u_93309) * num(h4_93300))))}; invoke(t223047, NM(560), SITE(139828), t223048, uint32_t(1)); }); }); Value g_93314 = ({ const Value t223049 = c2_93304; ({ const Value t223050[] = {x_93312, y_93313, Value(0.0), x_93312, y_93313, Value(r4_93311)}; invoke(t223049, NM(44), SITE(139829), t223050, uint32_t(6)); }); });
(void)({ const Value t223051 = g_93314; ({ const Value t223052[] = {Value(0.0), ({ const Value t223053 = K2_93295; ({ const Value t223054[] = {col_93307, Value(al_93310)}; invoke(t223053, NM(555), SITE(139830), t223054, uint32_t(2)); }); })}; invoke(t223051, NM(45), SITE(139831), t223052, uint32_t(2)); }); });
(void)({ const Value t223055 = g_93314; ({ const Value t223056[] = {Value(0.5), ({ const Value t223057 = K2_93295; ({ const Value t223058[] = {col_93307, Value((al_93310 * 0.55))}; invoke(t223057, NM(555), SITE(139832), t223058, uint32_t(2)); }); })}; invoke(t223055, NM(45), SITE(139833), t223056, uint32_t(2)); }); });
(void)({ const Value t223059 = g_93314; ({ const Value t223060[] = {Value(1.0), ({ const Value t223061 = K2_93295; ({ const Value t223062[] = {col_93307, Value(0.0)}; invoke(t223061, NM(555), SITE(139834), t223062, uint32_t(2)); }); })}; invoke(t223059, NM(45), SITE(139835), t223060, uint32_t(2)); }); });
(void)({ const Value t223063 = g_93314; set(c2_93304, NM(27), t223063, SITE(139836)); t223063; });
(void)({ const Value t223064 = c2_93304; ({ const Value t223065[] = {Value((num(x_93312) - r4_93311)), Value((num(y_93313) - r4_93311)), Value((2.0 * r4_93311)), Value((2.0 * r4_93311))}; invoke(t223064, NM(46), SITE(139837), t223065, uint32_t(4)); }); });
}
} }
return undefined;
}
// fishmarket 125658
Value w15711(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94160 = c[0]; Value i_94161 = c[1]; Value T6_94162 = c[2]; 
Value P15_94163 = ({ const Value t224975[] = {K2_94160, T6_94162}; call(G.at10_4024, undefined, t224975, uint32_t(2)); }); Value f3_94164 = ({ const Value t224976[] = {K2_94160}; call(G.near6_3183, undefined, t224976, uint32_t(1)); }); Value s2_94165 = get(i_94161, NM(492), SITE(140822)); Value t_94166 = ({ const Value t224977[] = {K2_94160}; call(G.hourOf_3905, undefined, t224977, uint32_t(1)); });
(void)({ const Value t224978 = P15_94163; ({ const Value t224979[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(5.4), ({ const Value t224980[] = {listed({Value(198.0), Value(206.0), Value(206.0)})}; call(f3_94164, undefined, t224980, uint32_t(1)); })}; invoke(t224978, NM(476), SITE(140823), t224979, uint32_t(5)); }); });
(void)({ const Value t224981 = P15_94163; ({ const Value t224982[] = {Value((-14.0)), Value(0.0), Value(28.0), Value(3.9), ({ const Value t224983 = K2_94160; ({ const Value t224984[] = {({ const Value t224985 = K2_94160; ({ const Value t224986[] = {({ const Value t224987 = get(K2_94160, NM(207), SITE(140824)); ({ const Value t224988[] = {listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t224987, NM(193), SITE(140825), t224988, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((0.5 * num(({ const Value t224989[] = {K2_94160}; call(G.eve3_3916, undefined, t224989, uint32_t(1)); }))))}; invoke(t224985, NM(556), SITE(140826), t224986, uint32_t(3)); }); })}; invoke(t224983, NM(555), SITE(140827), t224984, uint32_t(1)); }); })}; invoke(t224981, NM(476), SITE(140828), t224982, uint32_t(5)); }); });
(void)({ const Value t224990 = P15_94163; ({ const Value t224991[] = {listed({listed({Value((-16.0)), Value(5.2)}), listed({Value((-15.0)), Value(7.0)}), listed({Value(15.0), Value(7.0)}), listed({Value(16.0), Value(5.2)})}), ({ const Value t224992[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; call(f3_94164, undefined, t224992, uint32_t(1)); })}; invoke(t224990, NM(562), SITE(140829), t224991, uint32_t(2)); }); });
(void)({ const Value t224993 = P15_94163; ({ const Value t224994[] = {TX(13708), Value(0.0), Value(4.25), Value(1.05), ({ const Value t224995[] = {listed({Value(30.0), Value(70.0), Value(130.0)})}; call(f3_94164, undefined, t224995, uint32_t(1)); })}; invoke(t224993, NM(39), SITE(140830), t224994, uint32_t(5)); }); });
{ double e_94167 = 0.0;
for (; (e_94167 < 14.0); (e_94167 = (e_94167 + 1.0))) {
{
double a2_94168 = ((-13.0) + (e_94167 * 1.9));
(void)({ const Value t224997 = P15_94163; ({ const Value t224998[] = {Value(a2_94168), Value(0.0), Value(1.5), Value(0.5), ({ const Value t224999[] = {({ Value t225000 = listed({listed({Value(70.0), Value(130.0), Value(190.0)}), listed({Value(240.0), Value(240.0), Value(236.0)})}); element(t225000, double(i32(e_94167) & i32(1.0))); })}; call(f3_94164, undefined, t224999, uint32_t(1)); })}; invoke(t224997, NM(476), SITE(140831), t224998, uint32_t(5)); }); });
(void)({ const Value t225001 = P15_94163; ({ const Value t225002[] = {listed({listed({listed({Value((a2_94168 + 0.2)), Value(0.55)}), listed({Value((a2_94168 + 1.2)), Value(0.6)})})}), ({ const Value t225003[] = {listed({Value(176.0), Value(190.0), Value(200.0)})}; call(f3_94164, undefined, t225003, uint32_t(1)); }), Value(1.6)}; invoke(t225001, NM(210), SITE(140832), t225002, uint32_t(3)); }); });
}
} }
if ((less(t_94166, Value(3.0), 1) && less(t_94166, Value(13.0), 0))) {
(void)({ const Value t225004[] = {K2_94160, get(i_94161, NM(103), SITE(140833)), Value((num(get(i_94161, NM(493), SITE(140834))) - 0.6)), Value(5.0), s2_94165, Value(22.0), made(SHAPE(2221), {Value(1.0), TX(13709), TX(13142)})}; call(G.crowd3_4026, undefined, t225004, uint32_t(7)); });
}
(void)({ const Value t225005[] = {K2_94160, add(get(i_94161, NM(103), SITE(140835)), Value(19.0)), Value((num(get(i_94161, NM(493), SITE(140836))) - 2.0)), TX(2528), Value((-1.0)), s2_94165}; call(G.park3_4027, undefined, t225005, uint32_t(6)); });
{ double e_94169 = 0.0;
for (; (e_94169 < 4.0); (e_94169 = (e_94169 + 1.0))) {
(void)G.goes_4028;
} }
(void)({ const Value t225007[] = {K2_94160, P15_94163, Value((-14.0)), Value(7.1), Value(7.0), Value(1.5), TX(13710), listed({Value(206.0), Value(52.0), Value(46.0)}), made(SHAPE(613), {Value(0.8)})}; call(G.plate5_3922, undefined, t225007, uint32_t(9)); });
return undefined;
}
// brewery 125681
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94179 = c[0]; Value i_94180 = c[1]; Value T6_94181 = c[2]; 
Value P15_94182 = ({ const Value t225028[] = {K2_94179, T6_94181}; call(G.at10_4024, undefined, t225028, uint32_t(2)); }); Value f3_94183 = ({ const Value t225029[] = {K2_94179}; call(G.near6_3183, undefined, t225029, uint32_t(1)); }); Value s2_94184 = get(i_94180, NM(492), SITE(140851));
(void)({ const Value t225030[] = {K2_94179, P15_94182, Value((-14.0)), Value(9.0), s2_94184}; call(G.storehouse_4023, undefined, t225030, uint32_t(5)); });
(void)({ const Value t225031[] = {K2_94179, P15_94182, Value(6.0), Value(9.0), add(s2_94184, Value(1.0))}; call(G.storehouse_4023, undefined, t225031, uint32_t(5)); });
(void)({ const Value t225032 = P15_94182; ({ const Value t225033[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t225034[] = {G.PLASTER4_4014}; call(f3_94183, undefined, t225034, uint32_t(1)); })}; invoke(t225032, NM(476), SITE(140852), t225033, uint32_t(5)); }); });
(void)({ const Value t225035[] = {K2_94179, P15_94182, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t225036[] = {element(G.WOOD5_4013, 1.0)}; call(f3_94183, undefined, t225036, uint32_t(1)); }), s2_94184}; call(G.lattice2_4017, undefined, t225035, uint32_t(8)); });
(void)({ const Value t225037 = P15_94182; ({ const Value t225038[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t225039 = K2_94179; ({ const Value t225040[] = {({ const Value t225041 = K2_94179; ({ const Value t225042[] = {({ const Value t225043 = get(K2_94179, NM(207), SITE(140853)); ({ const Value t225044[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t225043, NM(193), SITE(140854), t225044, uint32_t(1)); }); }), G.WARM25_3897, Value((0.8 * num(({ const Value t225045[] = {K2_94179}; call(G.eve3_3916, undefined, t225045, uint32_t(1)); }))))}; invoke(t225041, NM(556), SITE(140855), t225042, uint32_t(3)); }); })}; invoke(t225039, NM(555), SITE(140856), t225040, uint32_t(1)); }); })}; invoke(t225037, NM(476), SITE(140857), t225038, uint32_t(5)); }); });
(void)({ const Value t225046[] = {K2_94179, P15_94182, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2426)}; call(G.noren_3930, undefined, t225046, uint32_t(8)); });
(void)({ const Value t225047[] = {K2_94179, P15_94182, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t225048[] = {element(G.TILE5_4012, 0.0)}; call(f3_94183, undefined, t225048, uint32_t(1)); }), made(SHAPE(622), {TX(603), Value(0.8), Value(0.6)})}; call(G.roof4_3925, undefined, t225047, uint32_t(8)); });
(void)({ const Value t225049 = P15_94182; ({ const Value t225050[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t225051[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_94183, undefined, t225051, uint32_t(1)); })}; invoke(t225049, NM(349), SITE(140858), t225050, uint32_t(4)); }); });
(void)({ const Value t225052 = P15_94182; ({ const Value t225053[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t225054[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_94183, undefined, t225054, uint32_t(1)); }), Value(1.0)}; invoke(t225052, NM(210), SITE(140859), t225053, uint32_t(3)); }); });
(void)({ const Value t225055 = P15_94182; ({ const Value t225056[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t225057[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_94183, undefined, t225057, uint32_t(1)); })}; invoke(t225055, NM(476), SITE(140860), t225056, uint32_t(5)); }); });
(void)({ const Value t225058[] = {K2_94179, P15_94182, ({ Value t225060 = listed({TX(13711), TX(13712), TX(13713)}); element(t225060, ({ const Value t225059[] = {s2_94184, Value(3.0)}; call(G.mod2_3970, undefined, t225059, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t225061[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_94183, undefined, t225061, uint32_t(1)); })}; call(G.down2_3915, undefined, t225058, uint32_t(7)); });
if (less(({ const Value t225062 = T6_94181; ({ const Value t225063[] = {Value(2.0)}; invoke(t225062, NM(61), SITE(140861), t225063, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225064[] = {K2_94179, P15_94182, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_94184}; call(G.steam_3965, undefined, t225064, uint32_t(8)); });
}
{ double e_94185 = 0.0;
for (; (e_94185 < 4.0); (e_94185 = (e_94185 + 1.0))) {
{ double y_94186 = 0.0;
for (; ({ double t225067 = y_94186; (t225067 < (3.0 - ((e_94185 > 1.0) ? 1.0 : 0.0))); }); (y_94186 = (y_94186 + 1.0))) {
{
(void)({ const Value t225068 = P15_94182; ({ const Value t225069[] = {Value((((-4.4) + (e_94185 * 1.1)) + 7.4)), Value((y_94186 * 0.8)), Value(1.0), Value(0.78), ({ const Value t225070[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_94183, undefined, t225070, uint32_t(1)); })}; invoke(t225068, NM(476), SITE(140862), t225069, uint32_t(5)); }); });
(void)({ const Value t225071 = P15_94182; ({ const Value t225072[] = {listed({listed({listed({Value((3.0 + (e_94185 * 1.1))), Value(((y_94186 * 0.8) + 0.4))}), listed({Value((4.0 + (e_94185 * 1.1))), Value(((y_94186 * 0.8) + 0.4))})})}), ({ const Value t225073[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_94183, undefined, t225073, uint32_t(1)); }), Value(1.0)}; invoke(t225071, NM(210), SITE(140863), t225072, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// goldhall 125759
Value w15718(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94225 = c[0]; Value i_94226 = c[1]; Value T6_94227 = c[2]; 
Value P15_94228 = ({ const Value t225223[] = {K2_94225, T6_94227}; call(G.at10_4024, undefined, t225223, uint32_t(2)); }); Value f3_94229 = ({ const Value t225224[] = {K2_94225}; call(G.near6_3183, undefined, t225224, uint32_t(1)); }); Value gold2_94230 = ({ const Value t225225[] = {listed({Value(222.0), Value(178.0), Value(66.0)})}; call(f3_94229, undefined, t225225, uint32_t(1)); }); Value dk_94231 = ({ const Value t225226[] = {listed({Value(146.0), Value(110.0), Value(50.0)})}; call(f3_94229, undefined, t225226, uint32_t(1)); }); Value top3_94232 = ({ const Value t225227[] = {listed({Value(98.0), Value(78.0), Value(64.0)})}; call(f3_94229, undefined, t225227, uint32_t(1)); }); double w_94233 = 14.0;
(void)({ const Value t225228 = P15_94228; ({ const Value t225229[] = {({ const Value t225230 = global(NM(122), SITE(140944)); ({ const Value t225231[] = {made(SHAPE(6), {Value(28.0)}), Value(function(w15719, "", 2, {}, 2))}; invoke(t225230, NM(123), SITE(140945), t225231, uint32_t(2)); }); }), ({ const Value t225232 = K2_94225; ({ const Value t225233[] = {({ const Value t225234 = K2_94225; ({ const Value t225235[] = {get(get(K2_94225, NM(207), SITE(140946)), NM(579), SITE(140947)), ({ const Value t225236 = get(K2_94225, NM(207), SITE(140948)); ({ const Value t225237[] = {listed({Value(70.0), Value(104.0), Value(100.0)})}; invoke(t225236, NM(193), SITE(140949), t225237, uint32_t(1)); }); }), Value(0.42)}; invoke(t225234, NM(556), SITE(140950), t225235, uint32_t(3)); }); })}; invoke(t225232, NM(555), SITE(140951), t225233, uint32_t(1)); }); }), Value(false)}; invoke(t225228, NM(562), SITE(140952), t225229, uint32_t(3)); }); });
(void)({ const Value t225238[] = {K2_94225, P15_94228, listed({listed({Value((-22.0)), Value(15.0), TX(2387)}), listed({Value((-16.0)), Value(13.0), TX(2388)}), listed({Value(14.0), Value(14.0), TX(2387)}), listed({Value(21.0), Value(11.0), TX(2477)}), listed({Value(26.0), Value(13.0), TX(2439)})}), get(i_94226, NM(492), SITE(140953))}; call(G.trees_4029, undefined, t225238, uint32_t(4)); });
(void)({ const Value t225239 = P15_94228; ({ const Value t225240[] = {Value((((-w_94233) / 2.0) - 0.7)), Value((-0.1)), Value((w_94233 + 1.4)), Value(0.5), ({ const Value t225241[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(f3_94229, undefined, t225241, uint32_t(1)); })}; invoke(t225239, NM(476), SITE(140954), t225240, uint32_t(5)); }); });
(void)({ const Value t225242 = P15_94228; ({ const Value t225243[] = {Value(((-w_94233) / 2.0)), Value(0.4), Value(w_94233), Value(3.4), ({ const Value t225244[] = {listed({Value(224.0), Value(216.0), Value(196.0)})}; call(f3_94229, undefined, t225244, uint32_t(1)); })}; invoke(t225242, NM(476), SITE(140955), t225243, uint32_t(5)); }); });
(void)({ const Value t225245 = P15_94228; ({ const Value t225246[] = {({ const Value t225247 = global(NM(122), SITE(140956)); ({ const Value t225248[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15720, "", 2, {Value(w_94233)}, 2))}; invoke(t225247, NM(123), SITE(140957), t225248, uint32_t(2)); }); }), ({ const Value t225249[] = {element(G.WOOD5_4013, 1.0)}; call(f3_94229, undefined, t225249, uint32_t(1)); }), Value(1.6)}; invoke(t225245, NM(210), SITE(140958), t225246, uint32_t(3)); }); });
(void)({ const Value t225250 = P15_94228; ({ const Value t225251[] = {Value((((-w_94233) / 2.0) - 1.2)), Value(3.8), Value((w_94233 + 2.4)), Value(0.3), gold2_94230, Value(false)}; invoke(t225250, NM(476), SITE(140959), t225251, uint32_t(6)); }); });
(void)({ const Value t225252 = P15_94228; ({ const Value t225253[] = {Value(((-w_94233) / 2.0)), Value(4.1), Value(w_94233), Value(3.0), gold2_94230}; invoke(t225252, NM(476), SITE(140960), t225253, uint32_t(5)); }); });
(void)({ const Value t225254 = P15_94228; ({ const Value t225255[] = {({ const Value t225256 = global(NM(122), SITE(140961)); ({ const Value t225257[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w15721, "", 2, {Value(w_94233)}, 2))}; invoke(t225256, NM(123), SITE(140962), t225257, uint32_t(2)); }); }), dk_94231, Value(1.2)}; invoke(t225254, NM(210), SITE(140963), t225255, uint32_t(3)); }); });
(void)({ const Value t225258 = P15_94228; ({ const Value t225259[] = {listed({listed({listed({Value((((-w_94233) / 2.0) - 1.2)), Value(4.9)}), listed({Value(((w_94233 / 2.0) + 1.2)), Value(4.9)})})}), dk_94231, Value(1.0)}; invoke(t225258, NM(210), SITE(140964), t225259, uint32_t(3)); }); });
(void)({ const Value t225260[] = {K2_94225, P15_94228, Value(0.0), Value(w_94233), Value(7.0), Value(1.7), top3_94232, made(SHAPE(630), {TX(607), Value(2.0), Value(0.6)})}; call(G.roof4_3925, undefined, t225260, uint32_t(8)); });
(void)({ const Value t225261 = P15_94228; ({ const Value t225262[] = {Value((-3.4)), Value(8.7), Value(6.8), Value(2.5), gold2_94230}; invoke(t225261, NM(476), SITE(140965), t225262, uint32_t(5)); }); });
(void)({ const Value t225263 = P15_94228; ({ const Value t225264[] = {listed({listed({listed({Value((-4.2)), Value(9.3)}), listed({Value(4.2), Value(9.3)})}), listed({listed({Value((-1.0)), Value(8.7)}), listed({Value((-1.0)), Value(11.2)})}), listed({listed({Value(1.0), Value(8.7)}), listed({Value(1.0), Value(11.2)})})}), dk_94231, Value(1.0)}; invoke(t225263, NM(210), SITE(140966), t225264, uint32_t(3)); }); });
(void)({ const Value t225265[] = {K2_94225, P15_94228, Value(0.0), Value(6.8), Value(11.1), Value(2.3), top3_94232, made(SHAPE(630), {TX(607), Value(1.7), Value(0.5)})}; call(G.roof4_3925, undefined, t225265, uint32_t(8)); });
(void)({ const Value t225266 = P15_94228; ({ const Value t225267[] = {listed({listed({Value((-0.5)), Value(13.3)}), listed({Value((-0.1)), Value(14.6)}), listed({Value(0.6), Value(14.8)}), listed({Value(0.4), Value(13.3)})}), gold2_94230}; invoke(t225266, NM(562), SITE(140967), t225267, uint32_t(2)); }); });
(void)({ const Value t225268[] = {K2_94225, ({ const Value t225269[] = {K2_94225, ({ const Value t225270 = P15_94228; ({ const Value t225271[] = {Value(0.0)}; invoke(t225270, NM(477), SITE(140968), t225271, uint32_t(1)); }); }), ({ const Value t225272 = P15_94228; ({ const Value t225273[] = {Value((-0.4))}; invoke(t225272, NM(560), SITE(140969), t225273, uint32_t(1)); }); }), get(P15_94228, NM(302), SITE(140970)), get(T6_94227, NM(49), SITE(140971))}; call(G.pen6_3907, undefined, t225269, uint32_t(5)); }), listed({listed({Value(0.0), Value(14.0), Value(5.0)})}), listed({Value(222.0), Value(178.0), Value(66.0)}), Value(0.3)}; call(G.reflect_4046, undefined, t225268, uint32_t(5)); });
if (less(({ const Value t225274[] = {K2_94225}; call(G.eve3_3916, undefined, t225274, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t225275[] = {K2_94225, P15_94228, Value((-8.0)), Value(0.0), Value(16.0), Value(14.0), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.6)}; call(G.halo4_3921, undefined, t225275, uint32_t(8)); });
}
return undefined;
}
// function 125821
Value w15727(const Call& c) { (void)c;     Value __94274 = c[0]; Value e_94275 = c[1]; 
return listed({listed({Value(((-21.0) + (num(e_94275) * 3.0))), Value(0.0)}), listed({Value(((-21.0) + (num(e_94275) * 3.0))), Value(1.5)})});
}
// deckAt2 126050
Value w15747(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94431 = c[0]; Value X_94432 = c[1]; Value t225776 = c[2]; if (t225776.undef()) t225776 = Value(1.0); Value side8_94433 = t225776; 
return ({ const Value t225777[] = {get(K2_94431, NM(500), SITE(141217)), X_94432, null, side8_94433}; call(G.deckOn_1809, undefined, t225777, uint32_t(4)); });
}
// function 126697
Value w15810(const Call& c) { (void)c;   const double n3_94808 = num(c.fn->held_()[0]); const Value K2_94805 = c.fn->held_()[1]; const Value q2_94806 = c.fn->held_()[2];  Value X_94809 = c[0]; Value d_94810 = c[1]; Value u_94811 = c[2]; 
{ double j_94812 = 0.0;
for (; (j_94812 < n3_94808); (j_94812 = (j_94812 + 1.0))) {
(void)({ const Value t226809 = K2_94805; ({ const Value t226810[] = {TX(13758), Value((num(X_94809) - ((num(d_94810) * j_94812) * 0.9))), get(q2_94806, NM(493), SITE(141803)), made(SHAPE(2226), {d_94810, Value(({ double t226811 = (num(u_94811) * 8.0); (t226811 + j_94812); })), TX(13759), TX(13760), Value((truthy(j_94812) ? 0.8 : 1.0))})}; invoke(t226809, NM(1156), SITE(141804), t226810, uint32_t(4)); }); });
} }
return undefined;
}
// hoshigaki 127280
Value w15878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95251 = c[0]; Value q2_95252 = c[1]; Value T6_95253 = c[2]; 
Value P15_95254 = ({ const Value t228112[] = {K2_95251, T6_95253}; call(G.at11_4063, undefined, t228112, uint32_t(2)); }); Value f3_95255 = ({ const Value t228113[] = {K2_95251}; call(G.near6_3183, undefined, t228113, uint32_t(1)); });
for (Walk t228114(listed({Value((-2.4)), Value(2.4)})); t228114.next();) { Value a2_95256 = t228114.now();
(void)({ const Value t228115 = P15_95254; ({ const Value t228116[] = {listed({listed({listed({a2_95256, Value(0.0)}), listed({a2_95256, Value(2.6)})})}), ({ const Value t228117[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_95255, undefined, t228117, uint32_t(1)); }), Value(1.8)}; invoke(t228115, NM(210), SITE(142548), t228116, uint32_t(3)); }); });
}
(void)({ const Value t228118 = P15_95254; ({ const Value t228119[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t228120[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_95255, undefined, t228120, uint32_t(1)); }), Value(1.8)}; invoke(t228118, NM(210), SITE(142549), t228119, uint32_t(3)); }); });
{ double e_95257 = 0.0;
for (; (e_95257 < 11.0); (e_95257 = (e_95257 + 1.0))) {
{
double a2_95258 = ((-2.2) + (e_95257 * 0.44));
(void)({ const Value t228122 = P15_95254; ({ const Value t228123[] = {listed({listed({listed({Value(a2_95258), Value(2.5)}), listed({Value(a2_95258), Value(0.9)})})}), get(T6_95253, NM(190), SITE(142550)), Value(0.5)}; invoke(t228122, NM(210), SITE(142551), t228123, uint32_t(3)); }); });
{ double k_95259 = 0.0;
for (; (k_95259 < 5.0); (k_95259 = (k_95259 + 1.0))) {
(void)({ const Value t228125 = P15_95254; ({ const Value t228126[] = {Value(a2_95258), Value((2.2 - (k_95259 * 0.3))), Value(0.1), ({ const Value t228127[] = {({ const Value t228128[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t228129[] = {get(q2_95252, NM(495), SITE(142552)), Value(e_95257), Value(k_95259)}; call(G.hash_268, undefined, t228129, uint32_t(3)); })}; call(G.rgb9_3911, undefined, t228128, uint32_t(3)); })}; call(f3_95255, undefined, t228127, uint32_t(1)); }), Value(false)}; invoke(t228125, NM(349), SITE(142553), t228126, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// pumpAt 127451
Value w15888(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95302 = c[0]; Value i_95303 = c[1]; Value B14_95304 = c[2]; Value T6_95305 = c[3]; Value x_95306 = c[4]; Value on14_95307 = c[5]; Value at19_95308 = c[6]; 
Value P15_95309 = ({ const Value t228219[] = {K2_95302, ({ const Value t228220 = B14_95304; ({ const Value t228221[] = {x_95306}; invoke(t228220, NM(477), SITE(142600), t228221, uint32_t(1)); }); }), ({ const Value t228222 = B14_95304; ({ const Value t228223[] = {Value(0.0), x_95306}; invoke(t228222, NM(560), SITE(142601), t228223, uint32_t(2)); }); }), get(B14_95304, NM(302), SITE(142602)), get(T6_95305, NM(190), SITE(142603))}; call(G.pen6_3907, undefined, t228219, uint32_t(5)); }); double y_95310 = 4.86; double sw_95311 = (0.03 * std::sin(num(add(Value((num(get(K2_95302, NM(502), SITE(142604))) * 1.1)), x_95306)))); double low9_95312 = (truthy(at19_95308) ? 1.25 : 2.2);
(void)({ const Value t228224 = P15_95309; ({ const Value t228225[] = {Value((-1.1)), Value((y_95310 - 0.42)), Value(2.2), Value(0.46), ({ const Value t228226 = K2_95302; ({ const Value t228227[] = {({ const Value t228228 = K2_95302; ({ const Value t228229[] = {({ const Value t228230 = T6_95305; ({ const Value t228231[] = {get(T6_95305, NM(1084), SITE(142605))}; invoke(t228230, NM(876), SITE(142606), t228231, uint32_t(1)); }); }), get(T6_95305, NM(1084), SITE(142607)), Value((0.8 * num(({ const Value t228232[] = {K2_95302}; call(G.eve3_3916, undefined, t228232, uint32_t(1)); }))))}; invoke(t228228, NM(556), SITE(142608), t228229, uint32_t(3)); }); })}; invoke(t228226, NM(555), SITE(142609), t228227, uint32_t(1)); }); })}; invoke(t228224, NM(476), SITE(142610), t228225, uint32_t(5)); }); });
(void)({ const Value t228233 = G.HOSE_4091; ({ const Value t228234[] = {Value(function(w15889, "", 2, {at19_95308, Value(low9_95312), P15_95309, Value(y_95310), Value(sw_95311), K2_95302, T6_95305}, 2))}; invoke(t228233, NM(21), SITE(142611), t228234, uint32_t(1)); }); });
return undefined;
}
// species 128261
Value w15950(const Call& c) { (void)c;     Value r4_95535 = c[0]; 
return (less(r4_95535, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95535, Value(0.66), 0) ? listed({TX(1820), Value(5.0), Value(9.0)}) : (less(r4_95535, Value(0.84), 0) ? listed({TX(2439), Value(6.0), Value(11.0)}) : listed({TX(2576), Value(8.0), Value(13.0)}))));
}
// beside 128722
Value w15983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_95673 = c[0]; Value z_95674 = c[1]; Value s2_95675 = c[2]; 
if (truthy(get(self, NM(1751), SITE(143033)))) {
return ({ const Value t228996 = self; ({ const Value t228997[] = {x_95673, z_95674, s2_95675}; invoke(t228996, NM(3389), SITE(143034), t228997, uint32_t(3)); }); });
}
double l_95676 = 0.0;
{ double e_95677 = 0.0;
for (; (e_95677 < 7.0); (e_95677 = (e_95677 + 1.0))) {
{
Value p_95678 = ({ const Value t228999 = self; ({ const Value t229000[] = {s2_95675, G.P11_4156}; invoke(t228999, NM(81), SITE(143035), t229000, uint32_t(2)); }); }); double c2_95679 = std::cos(num(get(p_95678, NM(60), SITE(143036)))); double n3_95680 = std::sin(num(get(p_95678, NM(60), SITE(143037)))); double dx_95681 = (num(x_95673) - num(get(p_95678, NM(7), SITE(143038)))); double dz_95682 = (num(z_95674) - num(get(p_95678, NM(493), SITE(143039)))); double d_95683 = ((dx_95681 * n3_95680) - (dz_95682 * c2_95679));
(void)(l_95676 = ((dx_95681 * c2_95679) + (dz_95682 * n3_95680)));
if ((std::fabs(d_95683) < 0.01)) {
break;
}
(void)(s2_95675 = ({ Value t229003 = s2_95675; add(t229003, ({ const Value t229001[] = {Value((d_95683 / Jmax(0.12, (1.0 - ({ Value t229002 = get(p_95678, NM(152), SITE(143040)); (num(t229002) * l_95676); }))))), Value((-60.0)), Value(60.0)}; call(G.clamp4_264, undefined, t229001, uint32_t(3)); })); }));
}
} }
return listed({s2_95675, Value(l_95676)});
}
// noon2 128972
Value w16022(const Call& c) { (void)c; const Value self = c.fn->held_()[12];  const Value go4_95806 = c.fn->held_()[0]; const Value at19_95772 = c.fn->held_()[1]; Box* notes_95780 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value out10_95801 = c.fn->held_()[3]; Box* m3_95777 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double ox_95802 = num(c.fn->held_()[5]); const double TW_95796 = num(c.fn->held_()[6]); const double kx2_95798 = num(c.fn->held_()[7]); const double oy_95803 = num(c.fn->held_()[8]); const double TH2_95797 = num(c.fn->held_()[9]); const double ky2_95799 = num(c.fn->held_()[10]); Box* form2_95807 = reinterpret_cast<Box*>(c.fn->held_()[11].b);   
Value h5_95873 = get(self, NM(488), SITE(143264));
(void)({ const double t229270 = 12.5; set(self, NM(488), Value(t229270), SITE(143265)); t229270; });
{ Finally fin_229271([&] {
(void)({ const Value t229272 = h5_95873; set(self, NM(488), t229272, SITE(143266)); t229272; });
});
{
(void)call(go4_95806, undefined, nullptr, uint32_t(0));
(void)(form2_95807->v = ({ const Value t229273 = at19_95772; ({ const Value t229274[] = {made(SHAPE(2241), {notes_95780->v, out10_95801, m3_95777->v, Value(((-ox_95802) / num(m3_95777->v))), Value((((TW_95796 / kx2_95798) - ox_95802) / num(m3_95777->v))), Value((oy_95803 / num(m3_95777->v))), Value(((oy_95803 - (TH2_95797 / ky2_95799)) / num(m3_95777->v)))})}; invoke(t229273, NM(1394), SITE(143267), t229274, uint32_t(1)); }); }));
}
}
return undefined;
}
// function 129134
Value w16043(const Call& c) { (void)c;   const Value Q6_95949 = c.fn->held_()[0]; const Value W9_95951 = c.fn->held_()[1];  Value o_95960 = c[0]; 
return f16040(({ const Value t229464[] = {o_95960}; call(Q6_95949, undefined, t229464, uint32_t(1)); }), W9_95951);
}
// function 129135
Value w16044(const Call& c) { (void)c;   const Value S44_95950 = c.fn->held_()[0]; const Value W9_95951 = c.fn->held_()[1];  Value o_95961 = c[0]; 
return f16040(({ const Value t229465[] = {o_95961}; call(S44_95950, undefined, t229465, uint32_t(1)); }), W9_95951);
}
// sh 130871
Value w16106(const Call& c) { (void)c;     Value c2_96156 = c[0]; Value k_96157 = c[1]; 
return ({ const Value t229702 = c2_96156; ({ const Value t229703[] = {Value(function(w16107, "", 1, {k_96157}, 2))}; invoke(t229702, NM(16), SITE(143639), t229703, uint32_t(1)); }); });
}
// function 130997
Value w16120(const Call& c) { (void)c;   const double f3_96250 = num(c.fn->held_()[0]);   
return Value(f3_96250);
}
// function 131097
Value w16137(const Call& c) { (void)c;   const Value W9_96405 = c.fn->held_()[0];  Value x_96413 = c[0]; Value o_96414 = c[1]; 
return ({ const Value t230055 = W9_96405; ({ const Value t230056[] = {o_96414}; invoke(t230055, NM(140), SITE(143787), t230056, uint32_t(1)); }); });
}
// conc 133519
Value w16320(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97612 = c[0]; Value a2_97613 = c[1]; Value b_97614 = c[2]; 
{ Value X_97615 = a2_97613;
for (; ({ Value t232015 = X_97615; less(t232015, Value((num(b_97614) - 0.1)), 0); }); (void)(X_97615 = add(X_97615, Value(10.0)))) {
{
double i_97616 = Jround((num(X_97615) / 10.0)); Value p_97617 = ((less(X_97615, Value(140.0), 0) || (std::fabs(({ Value t232016 = X_97615; (num(t232016) - num(get(K2_97612, NM(586), SITE(144838)))); })) < 90.0)) ? Value(double(i32(i_97616) & i32(1.0))) : Value((Jmod(i_97616, 5.0) == 0.0))); Value c2_97618 = (truthy(p_97617) ? ({ const Value t232017[] = {({ Value t232019 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t232019, double(i32((num(({ const Value t232018[] = {Value(77.0), Value(i_97616), add(get(K2_97612, NM(103), SITE(144839)), Value(2.0))}; call(G.hash_268, undefined, t232018, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim10_4379, undefined, t232017, uint32_t(2)); }) : ({ const Value t232020[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim10_4379, undefined, t232020, uint32_t(2)); }));
(void)({ const Value t232021 = K2_97612; ({ const Value t232022[] = {X_97615, Value(Jmin(num(b_97614), num(add(X_97615, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t232023[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim10_4379, undefined, t232023, uint32_t(2)); })}; invoke(t232021, NM(621), SITE(144840), t232022, uint32_t(6)); }); });
(void)({ const Value t232024 = K2_97612; ({ const Value t232025[] = {X_97615, Value(Jmin(num(b_97614), num(add(X_97615, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_97618}; invoke(t232024, NM(621), SITE(144841), t232025, uint32_t(6)); }); });
(void)({ const Value t232026 = K2_97612; ({ const Value t232027[] = {X_97615, Value(Jmin(num(b_97614), num(add(X_97615, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t232028[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim10_4379, undefined, t232028, uint32_t(2)); })}; invoke(t232026, NM(700), SITE(144842), t232027, uint32_t(7)); }); });
(void)({ const Value t232029 = K2_97612; ({ const Value t232030[] = {X_97615, Value(Jmin(num(b_97614), num(add(X_97615, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t232031[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim10_4379, undefined, t232031, uint32_t(2)); })}; invoke(t232029, NM(621), SITE(144843), t232030, uint32_t(6)); }); });
}
} }
return undefined;
}
// build 133970
Value w16369(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97907 = c[0]; Value X_97908 = c[1]; Value near14_97909 = c[2]; Value s2_97910 = c[3]; 
Value n3_97911 = get(K2_97907, NM(126), SITE(145162));
(void)({ const Value t232709 = K2_97907; ({ const Value t232710[] = {add(X_97908, Value(12.0)), Value(3.0)}; invoke(t232709, NM(81), SITE(145163), t232710, uint32_t(2)); }); });
if (less(near14_97909, Value(0.05), 1)) {
(void)({ const Value t232711[] = {K2_97907, Value((num(X_97908) - 4.0)), add(X_97908, Value(30.0)), Value(3.0)}; call(G.reeds_4393, undefined, t232711, uint32_t(4)); });
}
(void)({ const Value t232712 = near14_97909; set(K2_97907, NM(280), t232712, SITE(145164)); t232712; });
(void)({ const Value t232713 = K2_97907; ({ const Value t232714[] = {Value((num(X_97908) - 3.0)), add(X_97908, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t232713, NM(1838), SITE(145165), t232714, uint32_t(4)); }); });
(void)({ const Value t232715 = K2_97907; ({ const Value t232716[] = {Value((num(X_97908) - 3.0)), add(X_97908, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t232715, NM(1838), SITE(145166), t232716, uint32_t(5)); }); });
(void)({ const double t232717 = 1.0; set(K2_97907, NM(280), Value(t232717), SITE(145167)); t232717; });
Value x_97912 = X_97908;
if (equal(n3_97911, Value((less(s2_97910, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t232718 = K2_97907; ({ const Value t232719[] = {add(x_97912, Value(6.0)), Value(8.0)}; invoke(t232718, NM(81), SITE(145168), t232719, uint32_t(2)); }); });
for (Walk t232720(listed({Value(0.6), Value(6.0), Value(11.4)})); t232720.next();) { Value a2_97913 = t232720.now();
for (Walk t232721(listed({Value(8.0), Value(13.0)})); t232721.next();) { Value d_97914 = t232721.now();
(void)({ const Value t232722 = K2_97907; ({ const Value t232723[] = {add(x_97912, a2_97913), d_97914, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4380, NM(52), SITE(145169))}; invoke(t232722, NM(725), SITE(145170), t232723, uint32_t(6)); }); });
}
}
(void)({ const Value t232724 = K2_97907; ({ const Value t232725[] = {Value((num(x_97912) - 0.6)), add(x_97912, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t232724, NM(700), SITE(145171), t232725, uint32_t(7)); }); });
(void)({ const Value t232726 = K2_97907; ({ const Value t232727[] = {Value((num(x_97912) - 0.6)), add(x_97912, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t232728[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4379, undefined, t232728, uint32_t(2)); })}; invoke(t232726, NM(700), SITE(145172), t232727, uint32_t(7)); }); });
{ double i_97915 = 0.0;
for (; (i_97915 < 12.0); (i_97915 = (i_97915 + 1.0))) {
(void)({ const Value t232730 = K2_97907; ({ const Value t232731[] = {Value(({ double t232732 = (num(x_97912) - 0.6); (t232732 + (i_97915 * 1.1)); })), Value(({ double t232733 = (num(x_97912) - 0.1); (t232733 + (i_97915 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t232734[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4379, undefined, t232734, uint32_t(2)); })}; invoke(t232730, NM(621), SITE(145173), t232731, uint32_t(6)); }); });
} }
(void)({ const Value t232735 = K2_97907; ({ const Value t232736[] = {add(x_97912, Value(1.0)), add(x_97912, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t232737[] = {get(G.C2_4380, NM(53), SITE(145174)), Value(0.9)}; call(G.dim10_4379, undefined, t232737, uint32_t(2)); })}; invoke(t232735, NM(476), SITE(145175), t232736, uint32_t(7)); }); });
{ double i_97916 = 0.0;
for (; (i_97916 < 5.0); (i_97916 = (i_97916 + 1.0))) {
(void)({ const Value t232739 = K2_97907; ({ const Value t232740[] = {({ Value t232741 = add(x_97912, Value(1.6)); add(t232741, Value((i_97916 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t232739, NM(1782), SITE(145176), t232740, uint32_t(3)); }); });
} }
(void)({ const Value t232742 = get(K2_97907, NM(197), SITE(145177)); ({ const Value t232743[] = {made(SHAPE(2253), {add(x_97912, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t232742, NM(2), SITE(145178), t232743, uint32_t(1)); }); });
(void)({ const Value t232744 = K2_97907; ({ const Value t232745[] = {add(x_97912, Value(1.0)), add(x_97912, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4380, NM(133), SITE(145179)), Value(2.0)}; invoke(t232744, NM(621), SITE(145180), t232745, uint32_t(7)); }); });
(void)(x_97912 = add(x_97912, Value(14.0)));
}
}
if (equal(n3_97911, Value((less(s2_97910, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232746 = K2_97907; ({ const Value t232747[] = {add(X_97908, Value(10.0)), Value(13.0)}; invoke(t232746, NM(81), SITE(145181), t232747, uint32_t(2)); }); });
(void)f4446(K2_97907, add(X_97908, Value(5.0)), 13.0);
(void)(x_97912 = add(x_97912, Value(14.0)));
}
}
if (equal(n3_97911, Value((less(s2_97910, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t232748 = K2_97907; ({ const Value t232749[] = {add(X_97908, Value(4.0)), Value(9.0)}; invoke(t232748, NM(81), SITE(145182), t232749, uint32_t(2)); }); });
for (Walk t232750(listed({Value(0.0), Value(2.4)})); t232750.next();) { Value a2_97917 = t232750.now();
for (Walk t232751(listed({Value(9.0), Value(11.4)})); t232751.next();) { Value d_97918 = t232751.now();
(void)({ const Value t232752 = K2_97907; ({ const Value t232753[] = {add(add(X_97908, Value(2.0)), a2_97917), d_97918, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4380, NM(2490), SITE(145183))}; invoke(t232752, NM(725), SITE(145184), t232753, uint32_t(6)); }); });
}
}
(void)({ const Value t232754 = K2_97907; ({ const Value t232755[] = {add(X_97908, Value(1.7)), add(X_97908, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t232754, NM(476), SITE(145185), t232755, uint32_t(7)); }); });
(void)(x_97912 = add(x_97912, Value(7.0)));
}
}
while (({ Value t232756 = x_97912; less(t232756, add(X_97908, Value(23.0)), 0); })) {
{
Value q2_97919 = ({ const Value t232757 = K2_97907; invoke(t232757, NM(61), SITE(145186), nullptr, uint32_t(0)); });
if (({ Value t232759 = ({ const Value t232758 = K2_97907; invoke(t232758, NM(61), SITE(145187), nullptr, uint32_t(0)); }); less(t232759, Value((0.3 + (0.7 * num(near14_97909)))), 1); })) {
{
(void)(x_97912 = add(x_97912, Value(7.0)));
continue;
}
}
if (less(q2_97919, Value(0.4), 0)) {
{
(void)({ const Value t232760 = K2_97907; ({ const Value t232761[] = {x_97912, Value(6.4)}; invoke(t232760, NM(81), SITE(145188), t232761, uint32_t(2)); }); });
(void)({ const Value t232762 = K2_97907; ({ const Value t232763[] = {x_97912, Value(6.4), ({ const Value t232764 = K2_97907; ({ const Value t232765[] = {G.CARS3_4383}; invoke(t232764, NM(1132), SITE(145189), t232765, uint32_t(1)); }); }), Value(3.0)}; invoke(t232762, NM(1847), SITE(145190), t232763, uint32_t(4)); }); });
(void)({ const Value t232766 = K2_97907; ({ const Value t232767[] = {add(x_97912, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t232766, NM(1782), SITE(145191), t232767, uint32_t(4)); }); });
(void)(x_97912 = add(x_97912, Value(6.4)));
}
} else {
if (less(q2_97919, Value(0.62), 0)) {
{
(void)({ const Value t232768 = K2_97907; ({ const Value t232769[] = {x_97912, Value(6.0), Value(3.0), ({ const Value t232770 = K2_97907; ({ const Value t232771[] = {listed({get(G.C2_4380, NM(1841), SITE(145192)), get(G.C2_4380, NM(97), SITE(145193)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t232770, NM(1132), SITE(145194), t232771, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t232768, NM(1840), SITE(145195), t232769, uint32_t(5)); }); });
(void)(x_97912 = add(x_97912, Value(4.0)));
}
} else {
if (less(q2_97919, Value(0.8), 0)) {
{
(void)({ const Value t232772 = K2_97907; ({ const Value t232773[] = {x_97912, Value(8.0), ({ const Value t232774 = K2_97907; ({ const Value t232775[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t232774, NM(1132), SITE(145196), t232775, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t232772, NM(1843), SITE(145197), t232773, uint32_t(5)); }); });
{ double i_97920 = 0.0;
for (; (i_97920 < 4.0); (i_97920 = (i_97920 + 1.0))) {
(void)({ const Value t232777 = K2_97907; ({ const Value t232778[] = {({ Value t232779 = add(x_97912, Value(0.5)); add(t232779, Value((i_97920 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t232777, NM(1782), SITE(145198), t232778, uint32_t(4)); }); });
} }
(void)(x_97912 = add(x_97912, Value(6.0)));
}
} else {
{
(void)({ const Value t232780 = K2_97907; ({ const Value t232781[] = {x_97912, Value(6.0)}; invoke(t232780, NM(81), SITE(145199), t232781, uint32_t(2)); }); });
(void)({ const Value t232782 = K2_97907; ({ const Value t232783[] = {add(x_97912, Value(1.4)), Value(6.0), ({ const Value t232784 = K2_97907; ({ const Value t232785[] = {listed({get(G.C2_4380, NM(24), SITE(145200)), get(G.C2_4380, NM(1841), SITE(145201)), get(G.C2_4380, NM(1661), SITE(145202))})}; invoke(t232784, NM(1132), SITE(145203), t232785, uint32_t(1)); }); })}; invoke(t232782, NM(1842), SITE(145204), t232783, uint32_t(3)); }); });
(void)({ const Value t232786 = K2_97907; ({ const Value t232787[] = {add(x_97912, Value(0.8)), add(x_97912, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t232786, NM(476), SITE(145205), t232787, uint32_t(7)); }); });
(void)({ const Value t232788 = K2_97907; ({ const Value t232789[] = {add(x_97912, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t232788, NM(1782), SITE(145206), t232789, uint32_t(3)); }); });
(void)(x_97912 = add(x_97912, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_97911), 3.0) == 0.0) && less(X_97908, Value(420.0), 0))) {
(void)({ const Value t232790 = K2_97907; ({ const Value t232791[] = {Value((num(X_97908) - 2.4)), Value(2.6)}; invoke(t232790, NM(3411), SITE(145207), t232791, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97911), 3.0) == 1.0)) {
(void)({ const Value t232792 = K2_97907; ({ const Value t232793[] = {Value((num(X_97908) - 2.5)), Value(3.2), Value(4.6), ({ const Value t232794 = K2_97907; ({ const Value t232795[] = {listed({get(G.C2_4380, NM(1841), SITE(145208)), get(G.C2_4380, NM(97), SITE(145209)), get(G.C2_4380, NM(24), SITE(145210))})}; invoke(t232794, NM(1132), SITE(145211), t232795, uint32_t(1)); }); })}; invoke(t232792, NM(3412), SITE(145212), t232793, uint32_t(4)); }); });
}
return undefined;
}
// function 134278
Value w16389(const Call& c) { (void)c;   const Value K2_97951 = c.fn->held_()[0]; const Value SHEET4_97959 = c.fn->held_()[1];  Value a2_98009 = c[0]; 
return ({ const Value t233308 = K2_97951; ({ const Value t233309[] = {a2_98009, Value(3.2), ({ const Value t233310 = K2_97951; ({ const Value t233311[] = {SHEET4_97959}; invoke(t233310, NM(1132), SITE(145458), t233311, uint32_t(1)); }); })}; invoke(t233308, NM(1676), SITE(145459), t233309, uint32_t(3)); }); });
}
// a2 135364
Value f16429(Value s2_98193, Value o_98194, Value h4_98195, Value sc_98186, Value out10_98189, Value at19_98188) { 
Value p_98196 = ({ const Value t233743 = sc_98186; ({ const Value t233744[] = {s2_98193, out10_98189}; invoke(t233743, NM(178), SITE(145734), t233744, uint32_t(2)); }); });
return ({ const Value t233745[] = {p_98196, o_98194, add(get(p_98196, NM(542), SITE(145735)), h4_98195)}; call(at19_98188, undefined, t233745, uint32_t(3)); });
}
Value w16429(const Call& c) { (void)c; const Value sc_98186 = c.fn->held_()[0]; const Value out10_98189 = c.fn->held_()[1]; const Value at19_98188 = c.fn->held_()[2]; return Value(f16429(c[0], c[1], c[2], sc_98186, out10_98189, at19_98188)); }
// free4 135891
bool f16470(Value s2_98355, Value tun_98339, Value bri_98340) { 
return (!truthy(({ const Value t234211 = tun_98339; ({ const Value t234212[] = {Value(function(w16471, "", 1, {s2_98355}, 2))}; invoke(t234211, NM(73), SITE(146041), t234212, uint32_t(1)); }); })) && !truthy(({ const Value t234213 = bri_98340; ({ const Value t234214[] = {Value(function(w16472, "", 1, {s2_98355}, 2))}; invoke(t234213, NM(73), SITE(146042), t234214, uint32_t(1)); }); })));
}
// function 136307
Value w16553(const Call& c) { (void)c;     Value v_98763 = c[0]; 
return Value((num(v_98763) / 255.0));
}
// function 136354
Value w16566(const Call& c) { (void)c;     Value p_98849 = c[0]; Value q2_98850 = c[1]; 
return Value((num(p_98849) - num(q2_98850)));
}
// function 136410
Value w16574(const Call& c) { (void)c;   const Value hits2_98921 = c.fn->held_()[0];  Value what_98922 = c[0]; Value e_98923 = c[1]; 
if ((!equal(what_98922, TX(2296)) && !equal(what_98922, TX(625)))) {
(void)({ const Value t235012 = hits2_98921; ({ const Value t235013[] = {listed({what_98922, e_98923})}; invoke(t235012, NM(2), SITE(146524), t235013, uint32_t(1)); }); });
}
return undefined;
}
// P15 136815
Value f16702(double e_99559, double r4_99560, double u_99561, Value pt_99554, Value f3_99555, Value o_99556, Value Q6_99544, Value wd_99548) { 
Value p_99562 = ({ const Value t235781[] = {f3_99555, add(add(o_99556, Value((num(get(Q6_99544, NM(271), SITE(147010))) * 9.0))), Value(((std::sin(e_99559) * r4_99560) * 24.0))), Value(u_99561)}; call(pt_99554, undefined, t235781, uint32_t(3)); }); double d_99563 = (((std::cos(e_99559) * r4_99560) * num(wd_99548)) * 1.15);
return listed({({ Value t235782 = element(p_99562, 0.0); add(t235782, Value((num(get(f3_99555, NM(126), SITE(147011))) * d_99563))); }), element(p_99562, 1.0), Value(({ Value t235783 = element(p_99562, 2.0); (num(t235783) - (num(get(f3_99555, NM(186), SITE(147012))) * d_99563)); }))});
}
// put 137085
Value w16730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_99687 = c[0]; 
const Value t236066 = get(self, NM(1420), SITE(147330)); needObject(t236066); Value c2_99688 = get(t236066, NM(186), SITE(147331)); Value c22_99689 = get(t236066, NM(1803), SITE(147332)); Value gl_99690 = get(t236066, NM(522), SITE(147333));
Value n3_99692 = (equal(get(d_99687, NM(575), SITE(147335)), Value(false)) ? Value(0.0) : get(self, NM(126), SITE(147334)));
if (less(n3_99692, Value(0.99), 1)) {
(void)f16731(c2_99688, 1.0, d_99687);
} else {
{
(void)f16731(c2_99688, 0.0, d_99687);
if (less(n3_99692, Value(0.01), 1)) {
{
(void)f16731(c22_99689, 1.0, d_99687);
(void)({ const Value t236067 = c2_99688; ({ const Value t236068[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236067, NM(118), SITE(147336), t236068, uint32_t(6)); }); });
(void)({ const Value t236069 = n3_99692; set(c2_99688, NM(30), t236069, SITE(147337)); t236069; });
(void)({ const Value t236070 = c2_99688; ({ const Value t236071[] = {get(c22_99689, NM(1623), SITE(147338)), Value(0.0), Value(0.0)}; invoke(t236070, NM(47), SITE(147339), t236071, uint32_t(3)); }); });
(void)({ const double t236072 = 1.0; set(c2_99688, NM(30), Value(t236072), SITE(147340)); t236072; });
}
}
}
}
if (truthy(({ const Value t236073 = G.GLOWS_4489; ({ const Value t236074[] = {get(d_99687, NM(221), SITE(147341))}; invoke(t236073, NM(72), SITE(147342), t236074, uint32_t(1)); }); }))) {
{
double e_99695 = ({ double t236075 = (4.0 * num(get(d_99687, NM(806), SITE(147343)))); Jmin(t236075, (num(get(d_99687, NM(997), SITE(147344))) * 0.2)); }); double f3_99696 = ({ double t236076 = (4.0 * num(get(d_99687, NM(806), SITE(147345)))); Jmin(t236076, (num(get(d_99687, NM(542), SITE(147346))) * 0.3)); });
(void)({ const Value t236077 = c2_99688; ({ const Value t236078[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t236077, NM(118), SITE(147347), t236078, uint32_t(6)); }); });
(void)({ const Value t236079 = TX(2068); set(c2_99688, NM(517), t236079, SITE(147348)); t236079; });
Value g_99697 = ({ const Value t236080 = c2_99688; ({ const Value t236081[] = {Value(0.0), Value(0.0), get(d_99687, NM(997), SITE(147349)), Value(0.0)}; invoke(t236080, NM(301), SITE(147350), t236081, uint32_t(4)); }); });
for (Walk t236082(listed({listed({Value(0.0), Value(0.0)}), listed({Value((e_99695 / num(get(d_99687, NM(997), SITE(147351))))), Value(1.0)}), listed({Value((1.0 - (e_99695 / num(get(d_99687, NM(997), SITE(147352)))))), Value(1.0)}), listed({Value(1.0), Value(0.0)})})); t236082.next();) { const Value t236083 = listOf(t236082.now()); Value u_99699 = element(t236083, 0.0); Value v_99700 = element(t236083, 1.0);
(void)({ const Value t236084 = g_99697; ({ const Value t236085[] = {u_99699, glue({TX(5461), v_99700, TX(22)})}; invoke(t236084, NM(45), SITE(147353), t236085, uint32_t(2)); }); });
}
(void)({ const Value t236086 = g_99697; set(c2_99688, NM(27), t236086, SITE(147354)); t236086; });
(void)({ const Value t236087 = c2_99688; ({ const Value t236088[] = {Value(0.0), Value(0.0), get(d_99687, NM(997), SITE(147355)), get(d_99687, NM(542), SITE(147356))}; invoke(t236087, NM(46), SITE(147357), t236088, uint32_t(4)); }); });
bool up6_99698 = !equal(get(d_99687, NM(83), SITE(147358)), TX(2334));
(void)(g_99697 = ({ const Value t236089 = c2_99688; ({ const Value t236090[] = {Value(0.0), (up6_99698 ? Value(0.0) : get(d_99687, NM(542), SITE(147359))), Value(0.0), (up6_99698 ? get(d_99687, NM(542), SITE(147360)) : Value(0.0))}; invoke(t236089, NM(301), SITE(147361), t236090, uint32_t(4)); }); }));
for (Walk t236091(listed({listed({Value(0.0), Value(0.0)}), listed({Value((f3_99696 / num(get(d_99687, NM(542), SITE(147362))))), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t236091.next();) { const Value t236092 = listOf(t236091.now()); Value u_99701 = element(t236092, 0.0); Value v_99702 = element(t236092, 1.0);
(void)({ const Value t236093 = g_99697; ({ const Value t236094[] = {u_99701, glue({TX(5461), v_99702, TX(22)})}; invoke(t236093, NM(45), SITE(147363), t236094, uint32_t(2)); }); });
}
(void)({ const Value t236095 = g_99697; set(c2_99688, NM(27), t236095, SITE(147364)); t236095; });
(void)({ const Value t236096 = c2_99688; ({ const Value t236097[] = {Value(0.0), Value(0.0), get(d_99687, NM(997), SITE(147365)), get(d_99687, NM(542), SITE(147366))}; invoke(t236096, NM(46), SITE(147367), t236097, uint32_t(4)); }); });
}
}
(void)({ const Value t236098 = gl_99690; ({ const Value t236099[] = {get(self, NM(174), SITE(147368)), get(c2_99688, NM(1623), SITE(147369)), get(d_99687, NM(7), SITE(147370)), get(d_99687, NM(8), SITE(147371)), Value(false)}; invoke(t236098, NM(204), SITE(147372), t236099, uint32_t(5)); }); });
return undefined;
}
// function 138330
Value w16806(const Call& c) { (void)c;     Value s2_100027 = c[0]; 
return Value(!f16805(s2_100027));
}
// near 138657
Value w16826(const Call& c) { Globals& G = *now_; (void)c;      
return G.near10_4616;
}
// travel 138987
Value w16852(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100094 = c[0]; Value u_100095 = c[1]; 
if (less(u_100095, get(c2_100094, NM(790), SITE(147821)), 0)) {
{
double s2_100096 = std::sin((((num(u_100095) / num(get(c2_100094, NM(790), SITE(147822)))) * M_PI) / 2.0));
(void)({ const double t236657 = (num(get(c2_100094, NM(292), SITE(147823))) * s2_100096); set(c2_100094, NM(557), Value(t236657), SITE(147824)); t236657; });
(void)({ const double t236658 = (num(get(c2_100094, NM(1991), SITE(147825))) * s2_100096); set(c2_100094, NM(116), Value(t236658), SITE(147826)); t236658; });
(void)({ const double t236659 = (num(get(c2_100094, NM(2969), SITE(147827))) * s2_100096); set(c2_100094, NM(127), Value(t236659), SITE(147828)); t236659; });
}
} else {
{
double w_100097 = (num(u_100095) - num(get(c2_100094, NM(790), SITE(147829)))); double tb_100098 = std::sqrt(({ double t236660 = (2.0 * num(get(c2_100094, NM(158), SITE(147830)))); (t236660 / (0.55 * G.G14_4560)); })); double q2_100099 = Jmin(w_100097, tb_100098);
(void)({ const double t236661 = (num(get(c2_100094, NM(1991), SITE(147831))) * 0.93); set(c2_100094, NM(116), Value(t236661), SITE(147832)); t236661; });
(void)({ const Value t236663 = ({ const Value t236662[] = {get(c2_100094, NM(2969), SITE(147833)), get(c2_100094, NM(1127), SITE(147834)), Value((1.0 - std::exp(((-w_100097) * 5.0))))}; call(G.mix10_4562, undefined, t236662, uint32_t(3)); }); set(c2_100094, NM(127), t236663, SITE(147835)); t236663; });
(void)({ const double t236665 = ({ Value t236664 = get(c2_100094, NM(292), SITE(147836)); (num(t236664) - ((0.55 * G.G14_4560) * ((tb_100098 * q2_100099) - ((q2_100099 * q2_100099) / 2.0)))); }); set(c2_100094, NM(557), Value(t236665), SITE(147837)); t236665; });
}
}
return c2_100094;
}
// quad 140488
Value w16886(const Call& c) { (void)c;     Value V5_100268 = c[0]; Value a2_100269 = c[1]; Value b_100270 = c[2]; Value c2_100271 = c[3]; Value d_100272 = c[4]; Value u0_100273 = c[5]; Value v0_100274 = c[6]; Value u1_100275 = c[7]; Value v1_100276 = c[8]; 
return ({ const Value t237225 = V5_100268; ({ Arr* t237226 = array(18); spread(t237226, a2_100269); t237226->push(u0_100273); t237226->push(v1_100276); spread(t237226, b_100270); t237226->push(u1_100275); t237226->push(v1_100276); spread(t237226, c2_100271); t237226->push(u1_100275); t237226->push(v0_100274); spread(t237226, a2_100269); t237226->push(u0_100273); t237226->push(v1_100276); spread(t237226, c2_100271); t237226->push(u1_100275); t237226->push(v0_100274); spread(t237226, d_100272); t237226->push(u0_100273); t237226->push(v0_100274); const Value t237226r = invoke(t237225, NM(2), SITE(148192), t237226->a, uint32_t(t237226->n)); keep(t237226); t237226r; }); });
}
// constructor 140989
Value w16924(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_100369 = c[0]; Value world_100370 = c[1]; Value track3_100371 = c[2]; Value stamps_100372 = c[3]; Value s2_100373 = c[4]; 
(void)({ const Value t237404 = made(SHAPE(2311), {null, null, Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1731), t237404, SITE(148322)); t237404; });
(void)({ const Value t237405 = gl_100369; set(self, NM(522), t237405, SITE(148323)); t237405; });
(void)({ const Value t237406 = world_100370; set(self, NM(4), t237406, SITE(148324)); t237406; });
(void)({ const Value t237407 = track3_100371; set(self, NM(174), t237407, SITE(148325)); t237407; });
(void)({ const Value t237408 = stamps_100372; set(self, NM(268), t237408, SITE(148326)); t237408; });
(void)({ const Value t237409 = stamps_100372; ({ const Value t237410[] = {s2_100373, Value(function(w16925, "", 1, {stamps_100372}, 2))}; invoke(t237409, NM(1937), SITE(148327), t237410, uint32_t(2)); }); });
(void)({ const Value t237412 = ({ const Value t237411 = get(stamps_100372, NM(104), SITE(148328)); set(self, NM(3400), t237411, SITE(148329)); t237411; }); set(self, NM(104), t237412, SITE(148330)); t237412; });
(void)({ const Value t237413 = get(get(self, NM(104), SITE(148331)), NM(271), SITE(148332)); set(self, NM(271), t237413, SITE(148333)); t237413; });
(void)({ const Value t237415 = world_100370; Value t237414 = get(t237415, NM(588), SITE(148334)); if (!truthy(t237414)) { t237414 = get(self, NM(271), SITE(148336)); set(t237415, NM(588), t237414, SITE(148335)); } t237414; });
(void)({ const Value t237416 = get(world_100370, NM(629), SITE(148337)); set(self, NM(614), t237416, SITE(148338)); t237416; });
(void)({ const double t237417 = 9000000000.0; set(self, NM(440), Value(t237417), SITE(148339)); t237417; });
(void)({ const Value t237418 = construct(global(NM(679), SITE(148340)), nullptr, uint32_t(0)); set(self, NM(450), t237418, SITE(148341)); t237418; });
(void)({ const Value t237419 = construct(global(NM(679), SITE(148342)), nullptr, uint32_t(0)); set(self, NM(62), t237419, SITE(148343)); t237419; });
(void)({ const Value t237420 = construct(global(NM(679), SITE(148344)), nullptr, uint32_t(0)); set(self, NM(53), t237420, SITE(148345)); t237420; });
(void)({ const Value t237421 = Value(array()); set(self, NM(1912), t237421, SITE(148346)); t237421; });
(void)({ const double t237422 = 0.0; set(self, NM(613), Value(t237422), SITE(148347)); t237422; });
(void)({ const double t237423 = 0.0; set(self, NM(93), Value(t237423), SITE(148348)); t237423; });
(void)({ const Value t237424 = construct(global(NM(679), SITE(148349)), nullptr, uint32_t(0)); set(self, NM(721), t237424, SITE(148350)); t237424; });
(void)({ const Value t237427 = (truthy(({ const Value t237426 = get(world_100370, NM(482), SITE(148351)); truthy(t237426) ? t237426 : Value(equal(get(get(world_100370, NM(104), SITE(148352)), NM(80), SITE(148353)), TX(191))); })) ? null : ({ const Value t237425[] = {self}; construct(G.Rails_4328, t237425, uint32_t(1)); })); set(self, NM(342), t237427, SITE(148354)); t237427; });
(void)({ const Value t237431 = ({ const Value t237429 = stamps_100372; Value t237428 = get(t237429, NM(1049), SITE(148355)); if (!truthy(t237428)) { t237428 = ({ const Value t237430[] = {gl_100369, stamps_100372}; construct(G.Close2_4473, t237430, uint32_t(2)); }); set(t237429, NM(1049), t237428, SITE(148356)); } t237428; }); set(self, NM(1049), t237431, SITE(148357)); t237431; });
(void)({ const Value t237435 = ((equal(get(get(world_100370, NM(104), SITE(148360)), NM(80), SITE(148361)), TX(191)) && !truthy(get(world_100370, NM(482), SITE(148362)))) ? ({ const Value t237433 = stamps_100372; Value t237432 = get(t237433, NM(606), SITE(148358)); if (!truthy(t237432)) { t237432 = ({ const Value t237434[] = {gl_100369, world_100370, stamps_100372}; construct(G.Moon_4494, t237434, uint32_t(3)); }); set(t237433, NM(606), t237432, SITE(148359)); } t237432; }) : null); set(self, NM(606), t237435, SITE(148363)); t237435; });
if (truthy(({ const Value t237436 = get(world_100370, NM(482), SITE(148364)); truthy(t237436) ? t237436 : get(world_100370, NM(1933), SITE(148365)); }))) {
{
Value who3_100375 = ({ const Value t237441 = (truthy(get(world_100370, NM(482), SITE(148368))) ? ({ Value t237438; t237438 = ({ const Value t237439 = get(world_100370, NM(1903), SITE(148366)); if (t237439.none()) goto L237437; get(t237439, NM(505), SITE(148367)); }); L237437: t237438; }) : ({ const Value t237440[] = {world_100370}; call(G.folkOf_4649, undefined, t237440, uint32_t(1)); })); truthy(t237441) ? t237441 : null; });
if (truthy(({ const Value t237442 = get(stamps_100372, NM(3470), SITE(148369)); !truthy(t237442) ? t237442 : Value(!equal(get(stamps_100372, NM(3471), SITE(148370)), who3_100375)); }))) {
{
(void)({ const Value t237443 = gl_100369; ({ const Value t237444[] = {get(stamps_100372, NM(3470), SITE(148371))}; invoke(t237443, NM(1139), SITE(148372), t237444, uint32_t(1)); }); });
(void)({ const Value t237445 = null; set(stamps_100372, NM(3470), t237445, SITE(148373)); t237445; });
}
}
(void)({ const Value t237446 = who3_100375; set(stamps_100372, NM(3471), t237446, SITE(148374)); t237446; });
(void)({ const Value t237450 = ({ const Value t237448 = stamps_100372; Value t237447 = get(t237448, NM(3470), SITE(148375)); if (!truthy(t237447)) { t237447 = ({ const Value t237449 = Value(function(w16926, "", 0, {who3_100375, gl_100369}, 2)); call(t237449, undefined, nullptr, uint32_t(0)); }); set(t237448, NM(3470), t237447, SITE(148376)); } t237447; }); set(self, NM(3470), t237450, SITE(148377)); t237450; });
}
}
return self;
}
// mild 141076
Value w16932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100387 = c[0]; Value d_100388 = c[1]; Value h4_100389 = c[2]; 
Value m3_100390 = get(get(self, NM(4), SITE(148458)), NM(482), SITE(148459)); double k_100391 = (1.0 - num(({ const Value t237517[] = {Value(({ double t237519 = ((num(get(m3_100390, NM(103), SITE(148460))) - 60.0) - num(X_100387)); Jmax(Jmax(t237519, (({ double t237518 = (num(X_100387) - num(get(m3_100390, NM(103), SITE(148461)))); (t237518 - num(get(m3_100390, NM(101), SITE(148462)))); }) - 100.0)), 0.0); })), Value(0.0), Value(500.0)}; call(G.ease_267, undefined, t237517, uint32_t(3)); })));
if ((k_100391 <= 0.0)) {
return h4_100389;
}
Value H7_100392 = ({ const Value t237520 = get(self, NM(4), SITE(148463)); ({ const Value t237521[] = {X_100387}; invoke(t237520, NM(42), SITE(148464), t237521, uint32_t(1)); }); });
if (truthy(({ Value t237523; t237523 = ({ const Value t237524 = get(get(self, NM(4), SITE(148465)), NM(1903), SITE(148466)); if (t237524.none()) goto L237522; get(t237524, NM(565), SITE(148467)); }); L237522: t237523; }))) {
return ({ const Value t237525[] = {h4_100389, Value((num(H7_100392) - 0.5)), Value((k_100391 * (1.0 - num(({ const Value t237526[] = {d_100388, Value(40.0), Value(90.0)}; call(G.ease_267, undefined, t237526, uint32_t(3)); })))))}; call(G.mix3_265, undefined, t237525, uint32_t(3)); });
}
double r4_100393 = ({ double t237527 = (Jmax(0.0, (num(d_100388) - 14.0)) * 0.045); (t237527 + (Jmax(0.0, (num(d_100388) - 130.0)) * 0.22)); });
return ({ const Value t237528[] = {h4_100389, ({ const Value t237529[] = {h4_100389, Value(((num(H7_100392) - r4_100393) - 0.06)), add(H7_100392, Value(r4_100393))}; call(G.clamp4_264, undefined, t237529, uint32_t(3)); }), Value(k_100391)}; call(G.mix3_265, undefined, t237528, uint32_t(3)); });
}
// F6 141613
Value f17000(Value c2_100877, double l_100878, double r__100879, double e_100880, double k_100872, double i_100869, Value n3_100870) { 
return made(SHAPE(655), {({ const Value t238456 = c2_100877; ({ const Value t238457[] = {Value(function(w17001, "", 1, {Value(k_100872)}, 2))}; invoke(t238456, NM(16), SITE(149140), t238457, uint32_t(1)); }); }), Value(0.8), Value(l_100878), Value(r__100879), Value(((num(add(Value((((i_100869 + 90000.0) * 64.0) + 40.0)), n3_100870)) * 2.0) + e_100880))});
}
// function 142617
Value w17187(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_101870 = c.fn->held_()[0]; const Value W9_101865 = c.fn->held_()[1];  Value e_101871 = c[0]; 
return Value(({ double t240456 = std::fabs((num(get(e_101871, NM(103), SITE(150935))) - num(m3_101870))); less(Value(t240456), ({ Value t240455 = get(G.STOP_1480, NM(123), SITE(150936)); add(t240455, Value((num(W9_101865) / 2.0))); }), 0); }));
}
// function 143094
Value w17246(const Call& c) { Globals& G = *now_; (void)c;   const Value at19_102239 = c.fn->held_()[0]; const Value i_102221 = c.fn->held_()[1]; const Value sg_102228 = c.fn->held_()[2]; const double lat2_102229 = num(c.fn->held_()[3]);  Value m3_102267 = c[0]; Value b_102268 = c[1]; 
Value q2_102269 = ({ const Value t241337[] = {({ const Value t241338[] = {Value(({ Value t241340 = ({ Value t241339 = get(i_102221, NM(477), SITE(152036)); add(t241339, Value((num(get(i_102221, NM(997), SITE(152037))) / 2.0))); }); (num(t241340) - (num(sg_102228) * num(m3_102267))); })), get(i_102221, NM(477), SITE(152038)), ({ Value t241341 = get(i_102221, NM(477), SITE(152039)); add(t241341, get(i_102221, NM(997), SITE(152040))); })}; call(G.clamp4_264, undefined, t241338, uint32_t(3)); }), Value((lat2_102229 + (num(sg_102228) * num(b_102268))))}; call(at19_102239, undefined, t241337, uint32_t(2)); });
return listed({element(q2_102269, 0.0), element(q2_102269, 2.0), element(q2_102269, 1.0)});
}
// function 143879
Value w17332(const Call& c) { (void)c;     Value __102754 = c[0]; Value i_102755 = c[1]; 
return Value(!truthy(double(i32(num(i_102755)) & i32(1.0))));
}
// constructor 145505
Value w17424(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value say6_103100 = c[0]; 
(void)({ const Value t243126 = say6_103100; set(self, NM(1177), t243126, SITE(153593)); t243126; });
(void)({ const Value t243127 = null; set(self, NM(127), t243127, SITE(153594)); t243127; });
(void)({ const Value t243128 = Value(array()); set(self, NM(3566), t243128, SITE(153595)); t243128; });
return self;
}
// born 145719
Value w17448(const Call& c) { (void)c;      
return ({ const Value t243388[] = {({ const Value t243389[] = {TX(13945), TX(13946)}; construct(global(NM(3572), SITE(153938)), t243389, uint32_t(2)); }), made(SHAPE(2382), {TX(13947)})}; construct(global(NM(3573), SITE(153939)), t243388, uint32_t(2)); });
}
// changed 146066
Value w17475(const Call& c) { Globals& G = *now_; (void)c;     Value level2_103261 = c[0]; Value r4_103262 = c[1]; 
Value l_103263 = element(G.LEVELS3_4796, level2_103261);
return ({ const Value t243751 = ({ const Value t243749 = G.RULES_4793; ({ const Value t243750[] = {Value(function(w17476, "", 1, {}, 2))}; invoke(t243749, NM(16), SITE(154287), t243750, uint32_t(1)); }); }); ({ const Value t243752[] = {Value(function(w17477, "", 1, {l_103263, r4_103262}, 2))}; invoke(t243751, NM(70), SITE(154288), t243752, uint32_t(1)); }); });
}
// P15 146607
Value w17554(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double jl_103675 = num(c.fn->held_()[0]); const double jr_103674 = num(c.fn->held_()[1]);  Value x_103685 = c[0]; 
return listed({({ const Value t244624 = self; ({ const Value t244625[] = {x_103685, Value(jl_103675), Value(0.24)}; invoke(t244624, NM(81), SITE(154976), t244625, uint32_t(3)); }); }), ({ const Value t244626 = self; ({ const Value t244627[] = {x_103685, Value(jl_103675), Value(6.14)}; invoke(t244626, NM(81), SITE(154977), t244627, uint32_t(3)); }); }), ({ const Value t244628 = self; ({ const Value t244629[] = {x_103685, Value(jr_103674), Value(6.14)}; invoke(t244628, NM(81), SITE(154978), t244629, uint32_t(3)); }); }), ({ const Value t244630 = self; ({ const Value t244631[] = {x_103685, Value(jr_103674), Value(0.24)}; invoke(t244630, NM(81), SITE(154979), t244631, uint32_t(3)); }); })});
}
// function 148149
Value w17648(const Call& c) { (void)c;   const double day17_104335 = num(c.fn->held_()[0]);  Value v_104346 = c[0]; 
return Value((num(v_104346) * day17_104335));
}
// function 148759
Value w17681(const Call& c) { Globals& G = *now_; (void)c;     Value o_104532 = c[0]; 
return ({ const Value t246865[] = {o_104532, Value(0.52)}; call(G.put5_4945, undefined, t246865, uint32_t(2)); });
}
// drop 150437
Value w17864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105579 = c[0]; 
Value D11_105580 = get(self, NM(1079), SITE(159717)); double a2_105581 = (num(i_105579) * G.S21_4990); double b_105582 = ({ double t249884 = ({ const Value t249880 = self; const Value t249882 = get(t249880, NM(126), SITE(159718)); const double t249883 = (num(t249882) - 1.0); set(t249880, NM(126), Value(t249883), SITE(159719)); t249883; }); (t249884 * G.S21_4990); });
if (!(a2_105581 == b_105582)) {
{
(void)({ const Value t249885 = D11_105580; ({ const Value t249886[] = {Value(a2_105581), Value(b_105582), Value((b_105582 + G.S21_4990))}; invoke(t249885, NM(3734), SITE(159720), t249886, uint32_t(3)); }); });
(void)({ const Value t249887 = get(self, NM(143), SITE(159721)); ({ const Value t249888[] = {Value((num(i_105579) * 48.0)), Value((num(get(self, NM(126), SITE(159722))) * 48.0)), Value(((num(get(self, NM(126), SITE(159723))) * 48.0) + 48.0))}; invoke(t249887, NM(3734), SITE(159724), t249888, uint32_t(3)); }); });
(void)({ const Value t249889 = get(self, NM(456), SITE(159725)); ({ const Value t249890[] = {Value((num(i_105579) * 4.0)), Value((num(get(self, NM(126), SITE(159726))) * 4.0)), Value(((num(get(self, NM(126), SITE(159727))) * 4.0) + 4.0))}; invoke(t249889, NM(3734), SITE(159728), t249890, uint32_t(3)); }); });
(void)({ Value t249893 = get(self, NM(169), SITE(159731)); ({ const Value t249892 = ({ Value t249891 = get(self, NM(169), SITE(159729)); element(t249891, get(self, NM(126), SITE(159730))); }); put(t249893, i_105579, t249892); t249892; }); });
}
}
return undefined;
}
// bag 151118
Value w17899(const Call& c) { Globals& G = *now_; (void)c;      
return G.bag_8197;
}
// esc 155807
Value w18229(const Call& c) { (void)c;     Value s2_108120 = c[0]; 
return ({ const Value t257068 = ({ const Value t257066 = Value(toStr(s2_108120)); ({ const Value t257067[] = {regex(TX(14117), "g"), TX(14118)}; invoke(t257066, NM(1659), SITE(166031), t257067, uint32_t(2)); }); }); ({ const Value t257069[] = {regex(TX(14119), "g"), TX(14120)}; invoke(t257068, NM(1659), SITE(166032), t257069, uint32_t(2)); }); });
}
// smile 158957
Value w18544(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t260305 = G.SMILE_5326; ({ const Value t260306[] = {({ const Value t260307[] = {get(self, NM(1141), SITE(169323))}; call(G.bodyOf_127, undefined, t260307, uint32_t(1)); })}; invoke(t260305, NM(84), SITE(169324), t260306, uint32_t(1)); }); });
}
// function 159934
Value w18662(const Call& c) { (void)c;     Value e_109559 = c[0]; 
return Value((({ Value t261888 = ({ const Value t261884 = get(e_109559, NM(1748), SITE(170765)); truthy(t261884) ? t261884 : ({ const Value t261882 = e_109559; ({ const Value t261883[] = {TX(496)}; invoke(t261882, NM(81), SITE(170766), t261883, uint32_t(1)); }); }); }); (num(t261888) * num(({ Value t261887 = ({ Value t261886 = ({ Value t261885 = get(e_109559, NM(426), SITE(170767)); add(t261885, get(e_109559, NM(4076), SITE(170768))); }); add(t261886, Value((0.3 * num(get(e_109559, NM(576), SITE(170769)))))); }); add(t261887, Value((0.3 * num(get(e_109559, NM(607), SITE(170770)))))); }))); }) * 0.35));
}
// function 159967
Value w18694(const Call& c) { Globals& G = *now_; (void)c;     Value e_109591 = c[0]; 
return Value((({ Value t262154 = ({ const Value t262152[] = {e_109591, TX(52), TX(2103), TX(2119), TX(14442), TX(492), TX(2106)}; call(G.at16_5343, undefined, t262152, uint32_t(7)); }); (num(t262154) * num(({ Value t262153 = get(e_109591, NM(576), SITE(170899)); add(t262153, get(e_109591, NM(426), SITE(170900))); }))); }) * 0.8));
}
// function 160048
Value w18768(const Call& c) { (void)c;     Value e_109665 = c[0]; 
return Value(({ double t262638 = ({ Value t262635 = ({ const Value t262633 = e_109665; ({ const Value t262634[] = {TX(646)}; invoke(t262633, NM(81), SITE(171132), t262634, uint32_t(1)); }); }); (num(t262635) * (equal(get(e_109665, NM(650), SITE(171133)), TX(2273)) ? 0.4 : 1.0)); }); (t262638 * num(({ const Value t262636 = e_109665; ({ const Value t262637[] = {Value((-4.0)), Value(1.0)}; invoke(t262636, NM(651), SITE(171134), t262637, uint32_t(2)); }); }))); }));
}
// function 160240
Value w18898(const Call& c) { (void)c;     Value e_109803 = c[0]; 
return Value((({ double t263445 = ({ double t263442 = ({ double t263439 = ({ double t263438 = (equal(get(e_109803, NM(104), SITE(171502)), TX(56)) ? 1.0 : double(equal(get(e_109803, NM(650), SITE(171501)), TX(622)))); (t263438 * num(({ const Value t263436 = e_109803; ({ const Value t263437[] = {TX(14438), TX(179)}; invoke(t263436, NM(81), SITE(171503), t263437, uint32_t(2)); }); }))); }); (t263439 * double(less(get(e_109803, NM(140), SITE(171504)), Value(2350.0), 0))); }); (t263442 * num(({ const Value t263440 = e_109803; ({ const Value t263441[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t263440, NM(678), SITE(171505), t263441, uint32_t(3)); }); }))); }); (t263445 * num(add(({ const Value t263443 = e_109803; ({ const Value t263444[] = {Value((-6.0)), Value(0.0)}; invoke(t263443, NM(651), SITE(171506), t263444, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 160287
Value w18942(const Call& c) { (void)c;     Value e_109847 = c[0]; 
return Value(({ Value t263740 = ({ double t263736 = (0.25 * num(({ const Value t263732 = e_109847; ({ const Value t263733[] = {TX(628), TX(179), TX(492)}; invoke(t263732, NM(81), SITE(171665), t263733, uint32_t(3)); }); }))); add(Value(t263736), ({ const Value t263734 = e_109847; ({ const Value t263735[] = {Value(1500.0)}; invoke(t263734, NM(450), SITE(171666), t263735, uint32_t(1)); }); })); }); (num(t263740) * ({ double t263739 = ({ double t263737 = (num(get(e_109847, NM(4076), SITE(171667))) * 1.8); (t263737 + (0.35 * num(get(e_109847, NM(576), SITE(171668))))); }); (t263739 + ({ double t263738 = (equal(get(e_109847, NM(104), SITE(171669)), TX(2599)) ? 0.4 : 0.12); (t263738 * num(get(e_109847, NM(607), SITE(171670)))); })); })); }));
}
// far8 160563
Value w19037(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r4_110003 = c[0]; 
return Value(({ double t264635 = std::fabs(({ Value t264634 = get(r4_110003, NM(7), SITE(172304)); (num(t264634) - num(get(self, NM(1912), SITE(172305)))); })); (t264635 > Jmax(420.0, (num(element(element(get(r4_110003, NM(789), SITE(172306)), 2.0), 1.0)) * 2.2))); }));
}
// function 160564
Value w19038(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far8_109996 = c.fn->held_()[0]; const Value t_109995 = c.fn->held_()[1];  Value r4_110004 = c[0]; 
return Value((!truthy(({ const Value t264639 = ({ const Value t264636[] = {r4_110004}; call(far8_109996, undefined, t264636, uint32_t(1)); }); truthy(t264639) ? t264639 : Value(((less(get(r4_110004, NM(113), SITE(172307)), t_109995, 1) && less(get(r4_110004, NM(126), SITE(172308)), Value(0.0), 2)) && (less(t_109995, get(r4_110004, NM(1086), SITE(172309)), 1) || less(({ const Value t264637 = self; ({ const Value t264638[] = {get(r4_110004, NM(296), SITE(172310))}; invoke(t264637, NM(2123), SITE(172311), t264638, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t264640 = get(self, NM(12), SITE(172312)); ({ const Value t264641[] = {get(r4_110004, NM(296), SITE(172313)), t_109995}; invoke(t264640, NM(76), SITE(172314), t264641, uint32_t(2)); }); }); (false); })));
}
// function 161600
Value w19166(const Call& c) { (void)c;      
return null;
}
// function 162433
Value w19249(const Call& c) { (void)c;      
return Value(object());
}
// speaker 162616
Value w19299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_110987 = c[0]; 
Value l_110988 = ({ const Value t267923 = global(NM(50), SITE(175368)); ({ const Value t267924[] = {get(self, NM(219), SITE(175369))}; invoke(t267923, NM(112), SITE(175370), t267924, uint32_t(1)); }); });
if (less(lengthOf(l_110988, SITE(175371)), Value(2.0), 0)) {
return element(l_110988, 0.0);
}
Value o_110989 = get(self, NM(2401), SITE(175372)); Value c2_110990 = ({ const Value t267932 = ({ Value t267926; t267926 = ({ const Value t267927 = element(element(get(self, NM(219), SITE(175373)), o_110989), g_110987); if (t267927.none()) goto L267925; element(t267927, 0.0); }); L267925: t267926; }); truthy(t267932) ? t267932 : ({ Value t267929; t267929 = ({ const Value t267931 = ({ Value t267930 = element(get(self, NM(219), SITE(175374)), o_110989); element(t267930, element(G.ELSE_5409, g_110987)); }); if (t267931.none()) goto L267928; element(t267931, 0.0); }); L267928: t267929; }); }); double p_110991 = (truthy(({ const Value t267935 = c2_110990; !truthy(t267935) ? t267935 : ({ const Value t267933 = G.LOUD3_5416; ({ const Value t267934[] = {get(c2_110990, NM(2296), SITE(175375))}; invoke(t267933, NM(84), SITE(175376), t267934, uint32_t(1)); }); }); })) ? 0.4 : 0.34);
return (less(({ const Value t267936 = self; invoke(t267936, NM(1387), SITE(175377), nullptr, uint32_t(0)); }), Value(p_110991), 0) ? o_110989 : TX(1971));
}
// idle 162715
Value w19332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_111068 = restArgs(c, 0); 
if (truthy(({ const Value t268193 = ({ const bool t268186 = (!truthy(get(self, NM(2112), SITE(175567))) || !truthy(get(get(self, NM(76), SITE(175568)), NM(2514), SITE(175569)))); t268186 ? Value(t268186) : ({ const Value t268185 = self; invoke(t268185, NM(1136), SITE(175570), nullptr, uint32_t(0)); }); }); truthy(t268193) ? t268193 : Value(({ double t268192 = ({ Value t268188 = ({ const Value t268187 = global(NM(218), SITE(175571)); invoke(t268187, NM(219), SITE(175572), nullptr, uint32_t(0)); }); (num(t268188) - num(get(self, NM(2348), SITE(175573)))); }); (t268192 < ({ double t268191 = (num(({ Value t268189 = G.IDLE4_5407; element(t268189, get(get(self, NM(76), SITE(175574)), NM(2514), SITE(175575))); })) * 1000.0); (t268191 * (0.7 + (num(({ const Value t268190 = self; invoke(t268190, NM(1387), SITE(175576), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t268198 = ({ const Value t268194 = groups_111068; ({ const Value t268195[] = {TX(499)}; invoke(t268194, NM(443), SITE(175577), t268195, uint32_t(1)); }); }); !truthy(t268198) ? t268198 : ({ const Value t268196 = self; ({ const Value t268197[] = {TX(499), Value(0.3)}; invoke(t268196, NM(4168), SITE(175578), t268197, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t268203 = ({ Value t268200; t268200 = get(({ const Value t268201 = get(self, NM(876), SITE(175579)); if (t268201.none()) goto L268199; get(t268201, NM(789), SITE(175580)); }), NM(2319), SITE(175581)); L268199: t268200; }); !truthy(t268203) ? t268203 : Value(less(({ const Value t268202 = self; invoke(t268202, NM(1387), SITE(175582), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_111070 = ({ const Value t268204 = self; ({ const Value t268205[] = {TX(14556)}; invoke(t268204, NM(3576), SITE(175583), t268205, uint32_t(1)); }); });
if (truthy(c2_111070)) {
{
(void)({ const Value t268206 = self; ({ const Value t268207[] = {listed({c2_111070}), Value(false), get(get(self, NM(876), SITE(175584)), NM(80), SITE(175585))}; invoke(t268206, NM(1107), SITE(175586), t268207, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_111069 = ({ const Value t268208 = groups_111068; ({ const Value t268209[] = {Value(function(w19333, "", 1, {self}, 2))}; invoke(t268208, NM(70), SITE(175587), t268209, uint32_t(1)); }); });
if (truthy(lengthOf(g_111069, SITE(175588)))) {
{
Value n3_111072 = ({ const Value t268210 = g_111069; ({ const Value t268211[] = {Value(function(w19334, "", 1, {self}, 2))}; invoke(t268210, NM(16), SITE(175589), t268211, uint32_t(1)); }); });
double r4_111073 = ({ Value t268215 = ({ const Value t268212 = self; invoke(t268212, NM(1387), SITE(175590), nullptr, uint32_t(0)); }); (num(t268215) * num(({ const Value t268213 = n3_111072; ({ const Value t268214[] = {Value(function(w19337, "", 2, {}, 2)), Value(0.0)}; invoke(t268213, NM(132), SITE(175591), t268214, uint32_t(2)); }); }))); }); double j_111074 = 0.0;
while ((({ double t268216 = j_111074; (t268216 < (num(lengthOf(g_111069, SITE(175592))) - 1.0)); }) && ((r4_111073 = ({ double t268217 = r4_111073; (t268217 - num(element(n3_111072, j_111074))); })) > 0.0))) {
(j_111074 = (j_111074 + 1.0));
}
Value k_111075 = element(g_111069, j_111074); Value who3_111076 = ({ const Value t268218 = self; ({ const Value t268219[] = {k_111075}; invoke(t268218, NM(4167), SITE(175593), t268219, uint32_t(1)); }); }); Value c2_111077 = ({ const Value t268220 = self; ({ const Value t268221[] = {who3_111076, k_111075}; invoke(t268220, NM(1132), SITE(175594), t268221, uint32_t(2)); }); });
if (truthy(c2_111077)) {
(void)({ const Value t268222 = self; ({ const Value t268223[] = {listed({c2_111077}), Value(false), who3_111076}; invoke(t268222, NM(1107), SITE(175595), t268223, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t268225 = ({ const Value t268224 = global(NM(218), SITE(175596)); invoke(t268224, NM(219), SITE(175597), nullptr, uint32_t(0)); }); set(self, NM(2348), t268225, SITE(175598)); t268225; });
}
return undefined;
}
// function 162902
Value w19356(const Call& c) { (void)c;     Value q2_111138 = c[0]; 
return q2_111138;
}
// function 163970
Value w19416(const Call& c) { (void)c;     Value h4_111586 = c[0]; 
return ({ const Value t269802 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t269803[] = {Value(function(w19417, "", 1, {h4_111586}, 2))}; invoke(t269802, NM(16), SITE(176934), t269803, uint32_t(1)); }); });
}
// ink2 164714
Value f19525(Value q2_112179, Value L5_112162, Value K2_112157) { Globals& G = *now_; 
return ({ const Value t271225[] = {({ const Value t271226[] = {({ const Value t271227 = L5_112162; ({ const Value t271228[] = {q2_112179}; invoke(t271227, NM(193), SITE(178160), t271228, uint32_t(1)); }); }), q2_112179, Value((0.4 * num(get(K2_112157, NM(66), SITE(178161)))))}; call(G.mixc3_2567, undefined, t271226, uint32_t(3)); })}; call(G.css2_2566, undefined, t271225, uint32_t(1)); });
}
Value w19525(const Call& c) { (void)c; const Value L5_112162 = c.fn->held_()[0]; const Value K2_112157 = c.fn->held_()[1]; return Value(f19525(c[0], L5_112162, K2_112157)); }
// far6 164872
Value w19546(const Call& c) { Globals& G = *now_; (void)c;     Value m3_112270 = c[0]; 
return Value((num(m3_112270) / (truthy(call(G.mile_5451, undefined, nullptr, uint32_t(0))) ? 1609.344 : 1000.0)));
}
// function 166576
Value w19679(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value T6_112869 = c.fn->held_()[0];  Value st6_112874 = c[0]; 
Value r4_112875 = self; Value H7_112876 = get(get(self, NM(3860), SITE(180048)), NM(2539), SITE(180049));
if (truthy(({ Value t273119; t273119 = ({ const Value t273121 = ({ const Value t273120 = H7_112876; if (t273120.none()) goto L273118; get(t273120, NM(219), SITE(180050)); }); if (t273121.none()) goto L273118; get(t273121, NM(1563), SITE(180051)); }); L273118: t273119; }))) {
{
if ((std::fabs(({ Value t273122 = get(st6_112874, NM(103), SITE(180052)); (num(t273122) - num(get(T6_112869, NM(103), SITE(180053)))); })) > 400.0)) {
(void)({ const bool t273123 = true; set(r4_112875, NM(4204), Value(t273123), SITE(180054)); t273123; });
}
(void)({ const Value t273124 = get(self, NM(234), SITE(180055)); ({ const Value t273125[] = {H7_112876, st6_112874}; invoke(t273124, NM(681), SITE(180056), t273125, uint32_t(2)); }); });
(void)({ const Value t273126 = r4_112875; invoke(t273126, NM(716), SITE(180057), nullptr, uint32_t(0)); });
return T6_112869;
}
}
Value was_112877 = get(({ const Value t273127 = global(NM(50), SITE(180058)); ({ const Value t273128[] = {T6_112869}; invoke(t273127, NM(543), SITE(180059), t273128, uint32_t(1)); }); }), NM(681), SITE(180060)); bool far8_112878 = (std::fabs(({ Value t273129 = get(st6_112874, NM(103), SITE(180061)); (num(t273129) - num(get(T6_112869, NM(103), SITE(180062)))); })) > 400.0);
if (far8_112878) {
(void)({ const bool t273130 = true; set(r4_112875, NM(4204), Value(t273130), SITE(180063)); t273130; });
}
(void)({ const Value t273131 = r4_112875; invoke(t273131, NM(716), SITE(180064), nullptr, uint32_t(0)); });
if (!truthy(H7_112876)) {
{
(void)({ Value t273133 = get(T6_112869, NM(1189), SITE(180065)); ({ const Value t273132 = Value(function(w19680, "", 2, {r4_112875, T6_112869}, 2)); set(t273133, NM(681), t273132, SITE(180066)); t273132; }); });
(void)({ const Value t273134 = was_112877; ({ const Value t273135[] = {T6_112869, st6_112874}; invoke(t273134, NM(516), SITE(180067), t273135, uint32_t(2)); }); });
(void)eraseName(get(T6_112869, NM(1189), SITE(180068)), NM(681));
if (!far8_112878) {
(void)({ const Value t273136 = r4_112875; invoke(t273136, NM(716), SITE(180069), nullptr, uint32_t(0)); });
}
(void)({ const bool t273137 = false; set(get(T6_112869, NM(1516), SITE(180070)), NM(3039), Value(t273137), SITE(180071)); t273137; });
return T6_112869;
}
}
(void)({ const Value t273138 = was_112877; ({ const Value t273139[] = {T6_112869, st6_112874}; invoke(t273138, NM(516), SITE(180072), t273139, uint32_t(2)); }); });
if (!truthy(get(st6_112874, NM(442), SITE(180073)))) {
(void)({ const Value t273140 = r4_112875; invoke(t273140, NM(158), SITE(180074), nullptr, uint32_t(0)); });
}
return T6_112869;
}
// function 166847
Value w19695(const Call& c) { (void)c;   const Value here3_112992 = c.fn->held_()[0];  const Value t273773 = listOf(c[0]); Value k_113016 = element(t273773, 0.0); 
return ({ const Value t273774 = here3_112992; ({ const Value t273775[] = {k_113016}; invoke(t273774, NM(443), SITE(180687), t273775, uint32_t(1)); }); });
}
// function 168533
Value w19855(const Call& c) { (void)c;     Value q3_113729 = c[0]; 
return element(q3_113729, 1.0);
}
// step 168997
Value w19896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t276893 = c[0]; if (t276893.undef()) t276893 = Value(1000000000.0); Value ms_113921 = t276893; 
Value end2_113922 = add(({ const Value t276894 = global(NM(218), SITE(184220)); invoke(t276894, NM(219), SITE(184221), nullptr, uint32_t(0)); }), ms_113921);
while (({ Value t276895 = get(self, NM(1498), SITE(184222)); less(t276895, get(self, NM(993), SITE(184223)), 0); })) {
{
Value y_113928 = get(self, NM(1498), SITE(184224));
{ double x_113929 = 0.0;
for (; ({ double t276897 = x_113929; less(Value(t276897), get(self, NM(497), SITE(184225)), 0); }); (x_113929 = (x_113929 + 1.0))) {
for (Walk t276898(get(self, NM(1946), SITE(184226))); t276898.next();) { Value c2_113930 = t276898.now();
{ double v_113931 = 0.0;
for (; ({ double t276900 = v_113931; less(Value(t276900), get(c2_113930, NM(296), SITE(184227)), 0); }); (v_113931 = (v_113931 + 1.0))) {
{ double h4_113932 = 0.0;
for (; ({ double t276902 = h4_113932; less(Value(t276902), get(c2_113930, NM(140), SITE(184228)), 0); }); (h4_113932 = (h4_113932 + 1.0))) {
(void)({ const Value t276903 = self; ({ const Value t276904[] = {c2_113930, Value((({ double t276909 = ({ double t276908 = ({ double t276906 = ({ double t276905 = (num(y_113928) * num(get(c2_113930, NM(296), SITE(184229)))); (t276905 + v_113931); }); (t276906 * num(get(c2_113930, NM(1207), SITE(184230)))); }); (t276908 + ({ double t276907 = x_113929; (t276907 * num(get(c2_113930, NM(140), SITE(184231)))); })); }); (t276909 + h4_113932); }) * 8.0))}; invoke(t276903, NM(4274), SITE(184232), t276904, uint32_t(2)); }); });
} }
} }
}
} }
({ const Value t276910 = self; const Value t276912 = get(t276910, NM(1498), SITE(184233)); const double t276913 = (num(t276912) + 1.0); set(t276910, NM(1498), Value(t276913), SITE(184234)); t276913; });
if (less(({ const Value t276914 = global(NM(218), SITE(184235)); invoke(t276914, NM(219), SITE(184236), nullptr, uint32_t(0)); }), end2_113922, 1)) {
return Value(false);
}
}
}
const Value t276915 = listOf(get(self, NM(1946), SITE(184237))); Value Y_113923 = element(t276915, 0.0); Value B14_113924 = element(t276915, 1.0); Value R6_113925 = element(t276915, 2.0); Value D11_113926 = get(self, NM(235), SITE(184238)); Value w_113927 = get(self, NM(4), SITE(184239));
while (({ Value t276916 = get(self, NM(49), SITE(184240)); less(t276916, get(self, NM(140), SITE(184241)), 0); })) {
{
Value y_113933 = get(self, NM(49), SITE(184242));
double i_113934 = ((num(y_113933) * num(w_113927)) * 4.0);
double a2_113935 = (num(y_113933) * num(get(Y_113923, NM(1207), SITE(184243))));
if (truthy(B14_113924)) {
{
(void)({ const Value t276917 = self; ({ const Value t276918[] = {B14_113924, y_113933, get(self, NM(1276), SITE(184244))}; invoke(t276917, NM(168), SITE(184245), t276918, uint32_t(3)); }); });
(void)({ const Value t276919 = self; ({ const Value t276920[] = {R6_113925, y_113933, get(self, NM(1765), SITE(184246))}; invoke(t276919, NM(168), SITE(184247), t276920, uint32_t(3)); }); });
}
}
{ double x_113936 = 0.0;
for (; less(Value(x_113936), w_113927, 0); (x_113936 = (x_113936 + 1.0)), (void)(i_113934 = (i_113934 + 4.0))) {
{
Value l_113937 = ({ Value t276922 = get(Y_113923, NM(185), SITE(184248)); element(t276922, (a2_113935 + x_113936)); }); double u_113938 = (truthy(B14_113924) ? ((num(({ Value t276923 = get(self, NM(1276), SITE(184249)); element(t276923, x_113936); })) / 16.0) - 128.0) : 0.0); double v_113939 = (truthy(B14_113924) ? ((num(({ Value t276924 = get(self, NM(1765), SITE(184250)); element(t276924, x_113936); })) / 16.0) - 128.0) : 0.0);
(void)({ double t276926 = i_113934; ({ const Value t276925 = add(l_113937, Value((1.402 * v_113939))); put(D11_113926, Value(t276926), t276925); t276925; }); });
(void)({ double t276928 = (i_113934 + 1.0); ({ const double t276927 = ((num(l_113937) - (0.344136 * u_113938)) - (0.714136 * v_113939)); put(D11_113926, Value(t276928), Value(t276927)); t276927; }); });
(void)({ double t276930 = (i_113934 + 2.0); ({ const Value t276929 = add(l_113937, Value((1.772 * u_113938))); put(D11_113926, Value(t276930), t276929); t276929; }); });
(void)({ const double t276931 = 255.0; put(D11_113926, Value((i_113934 + 3.0)), Value(t276931)); t276931; });
}
} }
({ const Value t276932 = self; const Value t276934 = get(t276932, NM(49), SITE(184251)); const double t276935 = (num(t276934) + 1.0); set(t276932, NM(49), Value(t276935), SITE(184252)); t276935; });
if ((!truthy(double(i32(num(y_113933)) & i32(15.0))) && less(({ const Value t276936 = global(NM(218), SITE(184253)); invoke(t276936, NM(219), SITE(184254), nullptr, uint32_t(0)); }), end2_113922, 1))) {
return Value(false);
}
}
}
for (Walk t276937(get(self, NM(1946), SITE(184255))); t276937.next();) { Value c2_113940 = t276937.now();
(void)({ const Value t276938 = null; set(c2_113940, NM(185), t276938, SITE(184256)); t276938; });
}
return Value(true);
}
// arrow 169061
Value w19903(const Call& c) { (void)c;     Value d_113956 = c[0]; 
return glue({TX(14781), (less(d_113956, Value(0.0), 0) ? TX(14782) : TX(14783)), TX(14784)});
}
// constructor 169063
Value w19904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_113957 = c[0]; Value o_113958 = c[1]; 
Box* loop2_113965 = box();
(void)({ const Value t276949 = el2_113957; set(self, NM(605), t276949, SITE(184259)); t276949; });
(void)({ const Value t276950 = o_113958; set(self, NM(171), t276950, SITE(184260)); t276950; });
(void)({ const double t276951 = 0.0; set(self, NM(174), Value(t276951), SITE(184261)); t276951; });
(void)({ const double t276953 = ({ const double t276952 = 0.0; set(self, NM(81), Value(t276952), SITE(184262)); t276952; }); set(self, NM(2139), Value(t276953), SITE(184263)); t276953; });
(void)({ const double t276955 = ({ const double t276954 = 1.0; set(self, NM(7), Value(t276954), SITE(184264)); t276954; }); set(self, NM(776), Value(t276955), SITE(184265)); t276955; });
(void)({ const double t276956 = 0.0; set(self, NM(2876), Value(t276956), SITE(184266)); t276956; });
(void)({ const double t276957 = 0.0; set(self, NM(474), Value(t276957), SITE(184267)); t276957; });
(void)({ const Value t276958 = TX(767); set(self, NM(1225), t276958, SITE(184268)); t276958; });
(void)({ const Value t276959 = Value(object()); set(self, NM(446), t276959, SITE(184269)); t276959; });
(void)({ const Value t276960 = Value(object()); set(self, NM(4275), t276960, SITE(184270)); t276960; });
(void)({ const Value t276961 = Value(array()); set(self, NM(3390), t276961, SITE(184271)); t276961; });
(void)({ const Value t276962 = construct(G.Beat_250, nullptr, uint32_t(0)); set(self, NM(1039), t276962, SITE(184272)); t276962; });
(void)({ const double t276963 = (-99.0); set(self, NM(1307), Value(t276963), SITE(184273)); t276963; });
(void)({ const double t276964 = 0.0; set(self, NM(152), Value(t276964), SITE(184274)); t276964; });
(void)({ const double t276965 = 0.0; set(self, NM(1990), Value(t276965), SITE(184275)); t276965; });
(void)({ const double t276966 = 0.0; set(self, NM(2791), Value(t276966), SITE(184276)); t276966; });
(void)({ const double t276967 = 0.0; set(self, NM(2783), Value(t276967), SITE(184277)); t276967; });
(void)({ const Value t276968 = null; set(self, NM(4276), t276968, SITE(184278)); t276968; });
Value last4_113959 = (truthy(get(o_113958, NM(1394), SITE(184280))) ? glue({TX(14785)}) : glue({TX(14786), (truthy(get(o_113958, NM(1760), SITE(184279))) ? TX(3148) : TX(14787)), TX(5148)}));
(void)({ const Value t276994 = glue({TX(14788), get(G.SAY6_5598, NM(233), SITE(184281)), TX(14789), ({ const Value t276969[] = {Value((-1.0))}; call(G.arrow_5601, undefined, t276969, uint32_t(1)); }), TX(14790), ({ const Value t276970[] = {Value(1.0)}; call(G.arrow_5601, undefined, t276970, uint32_t(1)); }), TX(14791), ({ const Value t276973 = ({ const Value t276971 = G.LANDS7_5593; ({ const Value t276972[] = {Value(function(w19905, "", 1, {o_113958}, 2))}; invoke(t276971, NM(16), SITE(184282), t276972, uint32_t(1)); }); }); ({ const Value t276974[] = {TX(2)}; invoke(t276973, NM(17), SITE(184283), t276974, uint32_t(1)); }); }), TX(14792), ({ const Value t276977 = ({ const Value t276975 = G.VIEWS2_5595; ({ const Value t276976[] = {Value(function(w19906, "", 1, {}, 2))}; invoke(t276975, NM(16), SITE(184284), t276976, uint32_t(1)); }); }); ({ const Value t276978[] = {TX(2)}; invoke(t276977, NM(17), SITE(184285), t276978, uint32_t(1)); }); }), TX(14793), ({ const Value t276981 = ({ const Value t276979 = G.DO2_5596; ({ const Value t276980[] = {Value(function(w19907, "", 1, {}, 2))}; invoke(t276979, NM(16), SITE(184286), t276980, uint32_t(1)); }); }); ({ const Value t276982[] = {TX(2)}; invoke(t276981, NM(17), SITE(184287), t276982, uint32_t(1)); }); }), TX(14794), (truthy(get(o_113958, NM(1394), SITE(184288))) ? TX(14795) : TX(14796)), TX(14797), ({ const Value t276985 = ({ const Value t276983 = G.REAL_5597; ({ const Value t276984[] = {Value(function(w19908, "", 2, {o_113958}, 2))}; invoke(t276983, NM(16), SITE(184289), t276984, uint32_t(1)); }); }); ({ const Value t276986[] = {TX(2)}; invoke(t276985, NM(17), SITE(184290), t276986, uint32_t(1)); }); }), TX(14798), ({ const Value t276987 = get(o_113958, NM(1962), SITE(184291)); truthy(t276987) ? t276987 : TX(2); }), TX(14799), last4_113959, (truthy(get(o_113958, NM(1394), SITE(184292))) ? TX(14800) : TX(2)), TX(14801), ({ const Value t276992 = ({ const Value t276990 = ({ const Value t276988 = G.LANDS7_5593; ({ const Value t276989[] = {Value(0.0), Value(G.PAGES_5591)}; invoke(t276988, NM(74), SITE(184293), t276989, uint32_t(2)); }); }); ({ const Value t276991[] = {Value(function(w19909, "", 0, {}, 2))}; invoke(t276990, NM(16), SITE(184294), t276991, uint32_t(1)); }); }); ({ const Value t276993[] = {TX(2)}; invoke(t276992, NM(17), SITE(184295), t276993, uint32_t(1)); }); }), TX(14802)}); set(el2_113957, NM(108), t276994, SITE(184296)); t276994; });

(void)({ const Value t276998 = ({ Arr* t276995 = array(1); spread(t276995, ({ const Value t276996 = el2_113957; ({ const Value t276997[] = {TX(14803)}; invoke(t276996, NM(2589), SITE(184297), t276997, uint32_t(1)); }); })); Value{t276995}; }); set(self, NM(4277), t276998, SITE(184298)); t276998; });
(void)({ const Value t277002 = ({ Arr* t276999 = array(1); spread(t276999, ({ const Value t277000 = el2_113957; ({ const Value t277001[] = {TX(14804)}; invoke(t277000, NM(2589), SITE(184299), t277001, uint32_t(1)); }); })); Value{t276999}; }); set(self, NM(1041), t277002, SITE(184300)); t277002; });
(void)({ const Value t277003 = f19910(TX(14805), el2_113957); set(self, NM(186), t277003, SITE(184301)); t277003; });
(void)({ const Value t277006 = ({ const Value t277004 = get(self, NM(186), SITE(184302)); ({ const Value t277005[] = {TX(20), made(SHAPE(2773), {Value(true)})}; invoke(t277004, NM(43), SITE(184303), t277005, uint32_t(2)); }); }); set(self, NM(1397), t277006, SITE(184304)); t277006; });
(void)({ const Value t277007 = f19910(TX(14806), el2_113957); set(self, NM(1177), t277007, SITE(184305)); t277007; });
(void)({ const bool t277008 = false; set(el2_113957, NM(1162), Value(t277008), SITE(184306)); t277008; });
(void)({ Value t277010 = f19910(TX(14807), el2_113957); ({ const Value t277009 = Value(function(w19911, "", 0, {self}, 2)); set(t277010, NM(3883), t277009, SITE(184307)); t277009; }); });
(void)({ Value t277012 = f19910(TX(14808), el2_113957); ({ const Value t277011 = Value(function(w19912, "", 0, {self}, 2)); set(t277012, NM(3883), t277011, SITE(184308)); t277011; }); });
(void)({ Value t277014 = f19910(TX(14809), el2_113957); ({ const Value t277013 = Value(function(w19913, "", 0, {self}, 2)); set(t277014, NM(3883), t277013, SITE(184309)); t277013; }); });
for (Walk t277015(({ const Value t277016 = el2_113957; ({ const Value t277017[] = {TX(14810)}; invoke(t277016, NM(2589), SITE(184310), t277017, uint32_t(1)); }); })); t277015.next();) { Value b_113976 = t277015.now();
(void)({ const Value t277018 = Value(function(w19914, "", 0, {b_113976, self}, 2)); set(b_113976, NM(3883), t277018, SITE(184311)); t277018; });
}
for (Walk t277019(({ const Value t277020 = el2_113957; ({ const Value t277021[] = {TX(14811)}; invoke(t277020, NM(2589), SITE(184312), t277021, uint32_t(1)); }); })); t277019.next();) { Value b_113977 = t277019.now();
(void)({ const Value t277022 = Value(function(w19915, "", 0, {b_113977, self}, 2)); set(b_113977, NM(3883), t277022, SITE(184313)); t277022; });
}
Box* f3_113961 = box(null);
Value down5_113962 = Value(function(w19916, "down5", 1, {Value(reinterpret_cast<uint64_t>(f3_113961), 0), self}, 2)); Value move3_113963 = Value(function(w19917, "move3", 1, {Value(reinterpret_cast<uint64_t>(f3_113961), 0), el2_113957, self}, 2));
Value up6_113964 = Value(function(w19918, "up6", 1, {Value(reinterpret_cast<uint64_t>(f3_113961), 0), self}, 2));
(void)({ const Value t277023 = listed({listed({TX(5108), down5_113962}), listed({TX(5109), move3_113963}), listed({TX(5110), up6_113964}), listed({TX(5111), up6_113964})}); set(self, NM(1212), t277023, SITE(184314)); t277023; });
for (Walk t277024(get(self, NM(1212), SITE(184315))); t277024.next();) { const Value t277025 = listOf(t277024.now()); Value k_113990 = element(t277025, 0.0); Value g_113991 = element(t277025, 1.0);
(void)({ const Value t277026 = el2_113957; ({ const Value t277027[] = {k_113990, g_113991}; invoke(t277026, NM(2571), SITE(184316), t277027, uint32_t(2)); }); });
}
(void)({ const Value t277028 = Value(function(w19920, "", 1, {self}, 2)); set(self, NM(1154), t277028, SITE(184317)); t277028; });
(void)({ const Value t277029 = el2_113957; ({ const Value t277030[] = {TX(4713), get(self, NM(1154), SITE(184318)), Value(true)}; invoke(t277029, NM(2571), SITE(184319), t277030, uint32_t(3)); }); });
for (Walk t277031(({ Arr* t277032 = array(4); t277032->push(TX(2743)); spread(t277032, G.LANDS7_5593); spread(t277032, ({ const Value t277033 = G.VIEWS2_5595; ({ const Value t277034[] = {Value(function(w19921, "", 1, {}, 2))}; invoke(t277033, NM(16), SITE(184320), t277034, uint32_t(1)); }); })); spread(t277032, ({ const Value t277035 = G.DO2_5596; ({ const Value t277036[] = {Value(function(w19922, "", 1, {}, 2))}; invoke(t277035, NM(16), SITE(184321), t277036, uint32_t(1)); }); })); Value{t277032}; })); t277031.next();) { Value n3_113995 = t277031.now();
(void)({ const Value t277037 = self; ({ const Value t277038[] = {n3_113995}; invoke(t277037, NM(1325), SITE(184322), t277038, uint32_t(1)); }); });
}
(void)({ const Value t277039 = self; invoke(t277039, NM(986), SITE(184323), nullptr, uint32_t(0)); });
loop2_113965->v = Value(function(w19923, "loop2", 1, {Value(reinterpret_cast<uint64_t>(loop2_113965), 0), self}, 2));
(void)({ const Value t277040[] = {loop2_113965->v}; call(global(NM(2646), SITE(184324)), undefined, t277040, uint32_t(1)); });
return self;
}
// function 169146
Value w19922(const Call& c) { (void)c;     Value v_113994 = c[0]; 
return element(v_113994, 0.0);
}
// close 169189
Value w19931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t277130 = c[0]; if (t277130.undef()) t277130 = null; Value level2_114008 = t277130; 
if (truthy(get(self, NM(159), SITE(184435)))) {
return undefined;
}
(void)({ const bool t277131 = true; set(self, NM(159), Value(t277131), SITE(184436)); t277131; });
for (Walk t277132(get(self, NM(1212), SITE(184437))); t277132.next();) { const Value t277133 = listOf(t277132.now()); Value k_114009 = element(t277133, 0.0); Value g_114010 = element(t277133, 1.0);
(void)({ const Value t277134 = get(self, NM(605), SITE(184438)); ({ const Value t277135[] = {k_114009, g_114010}; invoke(t277134, NM(4270), SITE(184439), t277135, uint32_t(2)); }); });
}
(void)({ const Value t277136 = get(self, NM(605), SITE(184440)); ({ const Value t277137[] = {TX(4713), get(self, NM(1154), SITE(184441)), Value(true)}; invoke(t277136, NM(4270), SITE(184442), t277137, uint32_t(3)); }); });
(void)({ const bool t277138 = true; set(get(self, NM(605), SITE(184443)), NM(1162), Value(t277138), SITE(184444)); t277138; });
(void)({ const Value t277139 = TX(2); set(get(self, NM(605), SITE(184445)), NM(108), t277139, SITE(184446)); t277139; });
(void)({ const Value t277140 = Value(object()); set(self, NM(4275), t277140, SITE(184447)); t277140; });
(void)({ const Value t277141 = Value(array()); set(self, NM(3390), t277141, SITE(184448)); t277141; });
(void)({ Value t277143; t277143 = ({ const Value t277144 = get(self, NM(171), SITE(184449)); const Value t277145 = get(t277144, NM(1077), SITE(184450)); if (t277145.none()) goto L277142; ({ const Value t277146[] = {level2_114008}; call(t277145, t277144, t277146, uint32_t(1)); }); }); L277142: t277143; });
return undefined;
}
// y 170204
Value w20019(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lane3_114379 = c[0]; Value x_114380 = c[1]; 
Value k_114381 = ({ const Value t278285 = self; ({ const Value t278286[] = {x_114380}; invoke(t278285, NM(152), SITE(185433), t278286, uint32_t(1)); }); }); Value q2_114382 = element(get(self, NM(484), SITE(185434)), k_114381);
return Value(({ double t278289 = (G.LANE_288 * num(lane3_114379)); (t278289 + ({ Value t278288 = element(get(self, NM(1426), SITE(185435)), k_114381); (num(t278288) * num(({ const Value t278287[] = {Value(((num(lane3_114379) - num(q2_114382)) + 1.0))}; call(G.clamp4_264, undefined, t278287, uint32_t(1)); }))); })); }));
}
// function 170749
Value w20054(const Call& c) { (void)c;     Value b_114588 = c[0]; 
return get(b_114588, NM(85), SITE(186243));
}
// result 171143
Value w20080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114719 = get(self, NM(219), SITE(186834)); Value X_114720 = get(self, NM(1561), SITE(186835)); Value m3_114721 = get(self, NM(1062), SITE(186836)); bool over25_114722 = ({ Value t279482 = get(W9_114719, NM(174), SITE(186837)); less(t279482, ({ Value t279481 = ({ const Value t279480 = ({ const Value t279479 = get(m3_114721, NM(502), SITE(186838)); !t279479.none() ? t279479 : get(m3_114721, NM(3767), SITE(186839)); }); !t279480.none() ? t279480 : Value(0.0); }); add(t279481, Value((truthy(get(self, NM(2607), SITE(186840))) ? 600.0 : 40.0))); }), 1); });
Box* final_114723 = box(Value(true));
Value rows6_114724 = ({ const Value t279483 = get(self, NM(3917), SITE(186841)); ({ const Value t279484[] = {Value(function(w20081, "", 1, {X_114720, Value(over25_114722), Value(reinterpret_cast<uint64_t>(final_114723), 0), W9_114719, self}, 2))}; invoke(t279483, NM(16), SITE(186842), t279484, uint32_t(1)); }); });
(void)({ const Value t279485 = rows6_114724; ({ const Value t279486[] = {Value(function(w20082, "", 2, {}, 2))}; invoke(t279485, NM(78), SITE(186843), t279486, uint32_t(1)); }); });
(void)({ const Value t279487 = rows6_114724; ({ const Value t279488[] = {Value(function(w20083, "", 2, {rows6_114724}, 2))}; invoke(t279487, NM(21), SITE(186844), t279488, uint32_t(1)); }); });
Value q2_114725 = ({ const Value t279489 = rows6_114724; ({ const Value t279490[] = {Value(function(w20084, "", 1, {}, 2))}; invoke(t279489, NM(208), SITE(186845), t279490, uint32_t(1)); }); });
return made(SHAPE(2799), {get(q2_114725, NM(1140), SITE(186846)), lengthOf(rows6_114724, SITE(186847)), get(q2_114725, NM(143), SITE(186848)), get(q2_114725, NM(502), SITE(186849)), get(q2_114725, NM(359), SITE(186850)), get(q2_114725, NM(13), SITE(186851)), get(q2_114725, NM(2034), SITE(186852)), get(get(self, NM(1075), SITE(186853)), NM(126), SITE(186854)), get(W9_114719, NM(2267), SITE(186855)), final_114723->v, rows6_114724});
}
// function 171153
Value w20083(const Call& c) { (void)c;   const Value rows6_114724 = c.fn->held_()[0];  Value q3_114732 = c[0]; Value i_114733 = c[1]; 
(void)({ const Value t279501 = add(i_114733, Value(1.0)); set(q3_114732, NM(1140), t279501, SITE(186884)); t279501; });
(void)({ const Value t279503 = (equal(get(q3_114732, NM(502), SITE(186887)), null) ? null : Value(({ Value t279502 = get(q3_114732, NM(502), SITE(186885)); (num(t279502) - num(get(element(rows6_114724, 0.0), NM(502), SITE(186886)))); }))); set(q3_114732, NM(359), t279503, SITE(186888)); t279503; });
return undefined;
}
// tease 171865
Value w20138(const Call& c) { (void)c;      
return TX(15062);
}
// only 172152
Value w20227(const Call& c) { Globals& G = *now_; (void)c;     Value x_114869 = c[0]; 
return ({ const Value t279594 = ({ const Value t279591[] = {x_114869}; call(G.know_5688, undefined, t279591, uint32_t(1)); }); !truthy(t279594) ? t279594 : Value(!truthy(({ const Value t279592 = listed({TX(2651), TX(2649), TX(3492)}); ({ const Value t279593[] = {get(get(x_114869, NM(550), SITE(187021)), NM(4322), SITE(187022))}; invoke(t279592, NM(443), SITE(187023), t279593, uint32_t(1)); }); }))); });
}
// lines 172542
Value w20339(const Call& c) { (void)c;      
return listed({listed({TX(3881), TX(15869), TX(14953)}), listed({TX(15870), TX(15871), TX(15872)}), listed({TX(2), TX(15873)}), listed({TX(15870), TX(15874), TX(15875)})});
}
// function 172597
Value w20351(const Call& c) { Globals& G = *now_; (void)c;     Value x_114991 = c[0]; 
return ({ const Value t279692[] = {x_114991}; call(G.told2_5685, undefined, t279692, uint32_t(1)); });
}
// function 172626
Value w20370(const Call& c) { Globals& G = *now_; (void)c;     Value x_115011 = c[0]; 
return ({ const Value t279714 = ({ const Value t279712[] = {x_115011}; call(G.told2_5685, undefined, t279712, uint32_t(1)); }); truthy(t279714) ? t279714 : ({ const Value t279713[] = {x_115011}; call(G.open8_5699, undefined, t279713, uint32_t(1)); }); });
}
// faultCost 173276
Value w20426(const Call& c) { Globals& G = *now_; (void)c;     Value x_115106 = c[0]; Value b_115107 = c[1]; 
return Value(({ double t279821 = ({ Value t279817 = get(({ Value t279814 = G.FAULTS_5761; element(t279814, get(x_115106, NM(116), SITE(187329))); }), NM(781), SITE(187330)); (num(t279817) * num(({ const Value t279816 = element(b_115107, get(({ Value t279815 = G.FAULTS_5761; element(t279815, get(x_115106, NM(116), SITE(187331))); }), NM(1946), SITE(187332))); truthy(t279816) ? t279816 : Value(0.0); }))); }); (t279821 * num((truthy(({ const Value t279819 = G.ONCE4_5764; ({ const Value t279820[] = {get(x_115106, NM(116), SITE(187333))}; invoke(t279819, NM(443), SITE(187334), t279820, uint32_t(1)); }); })) ? Value(1.0) : ({ const Value t279818[] = {x_115106}; call(G.grown5_5763, undefined, t279818, uint32_t(1)); })))); }));
}
// faultOf 173282
Value w20430(const Call& c) { Globals& G = *now_; (void)c;     Value f3_115112 = c[0]; Value i_115113 = c[1]; 
return ({ const Value t279842[] = {element(G.FAULTS_5761, f3_115112), i_115113}; call(G.worded_5770, undefined, t279842, uint32_t(2)); });
}
// order 174294
Value w20682(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115487 = c[0]; Value i_115488 = c[1]; Value v_115489 = c[2]; 
(void)({ const Value t280600[] = {s2_115487}; call(G.free2_5916, undefined, t280600, uint32_t(1)); });
(void)(i_115488 = Value(num(i_115488)));
(void)({ const Value t280601[] = {({ const Value t280606 = ({ const Value t280602[] = {i_115488}; call(G.forNew_5821, undefined, t280602, uint32_t(1)); }); !truthy(t280606) ? t280606 : Value(({ Value t280605 = get(({ Value t280603 = G.CARS6_5739; element(t280603, i_115488); }), NM(2177), SITE(187927)); less(t280605, ({ const Value t280604[] = {s2_115487}; call(G.tier_5898, undefined, t280604, uint32_t(1)); }), 2); })); }), TX(16030)}; call(G.need2_5915, undefined, t280601, uint32_t(2)); });
(void)({ const Value t280607[] = {Value(less(lengthOf(get(s2_115487, NM(1512), SITE(187928)), SITE(187929)), Value(4.0), 0)), TX(16012)}; call(G.need2_5915, undefined, t280607, uint32_t(2)); });
(void)({ const Value t280608[] = {element(({ Value t280609 = G.PAINTS_371; element(t280609, i_115488); }), v_115489), TX(16031)}; call(G.need2_5915, undefined, t280608, uint32_t(2)); });
Value p_115490 = ({ const Value t280610[] = {s2_115487, i_115488}; call(G.newPrice_5820, undefined, t280610, uint32_t(2)); });
(void)({ const Value t280611[] = {s2_115487, p_115490}; call(G.cash_5918, undefined, t280611, uint32_t(2)); });
(void)f5772(s2_115487, Value((-num(p_115490))), TX(3572));
Value car3_115491 = f5774(s2_115487, i_115488, Value(0.0));
(void)({ const Value t280612 = global(NM(50), SITE(187930)); ({ const Value t280613[] = {car3_115491, made(SHAPE(2832), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_115490, Value(num(v_115489)), add(({ const Value t280614[] = {s2_115487}; call(G.stamp2_5842, undefined, t280614, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(912), {get(({ Value t280615 = G.CARS6_5739; element(t280615, i_115488); }), NM(484), SITE(187931)), Value(98.0)}), glue({TX(16032), ({ const Value t280616[] = {i_115488}; call(G.carName_5745, undefined, t280616, uint32_t(1)); }), TX(2834), ({ const Value t280618 = get(element(({ Value t280617 = G.PAINTS_371; element(t280617, i_115488); }), v_115489), NM(126), SITE(187932)); invoke(t280618, NM(2207), SITE(187933), nullptr, uint32_t(0)); }), TX(16033), ({ const Value t280619[] = {i_115488, TX(3533), TX(3534)}; call(G.by2_5756, undefined, t280619, uint32_t(3)); }), TX(16034)})})}; invoke(t280612, NM(55), SITE(187934), t280613, uint32_t(2)); }); });
(void)({ const Value t280620 = get(s2_115487, NM(1512), SITE(187935)); ({ const Value t280621[] = {car3_115491}; invoke(t280620, NM(2), SITE(187936), t280621, uint32_t(1)); }); });
(void)({ Value t280624 = get(s2_115487, NM(2157), SITE(187939)); ({ const Value t280623 = add(({ const Value t280622 = get(get(s2_115487, NM(2157), SITE(187937)), NM(2361), SITE(187938)); truthy(t280622) ? t280622 : Value(0.0); }), Value(1.0)); set(t280624, NM(2361), t280623, SITE(187940)); t280623; }); });
(void)({ const Value t280625[] = {s2_115487, glue({TX(16035), ({ const Value t280626[] = {i_115488}; call(G.carName_5745, undefined, t280626, uint32_t(1)); }), TX(3787), ({ const Value t280628 = get(element(({ Value t280627 = G.PAINTS_371; element(t280627, i_115488); }), v_115489), NM(126), SITE(187941)); invoke(t280628, NM(2207), SITE(187942), nullptr, uint32_t(0)); }), TX(3038), ({ const Value t280629[] = {p_115490}; call(G.money_5728, undefined, t280629, uint32_t(1)); }), TX(16036)})}; call(G.note_5805, undefined, t280625, uint32_t(2)); });
return undefined;
}
// function 176238
Value w20871(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115960 = c.fn->held_()[0];  Value c3_115972 = c[0]; 
return ({ const Value t282506[] = {s2_115960, c3_115972}; call(G.ready6_5840, undefined, t282506, uint32_t(2)); });
}
// function 176271
Value w20905(const Call& c) { (void)c;     Value x_116032 = c[0]; 
return ({ const Value t282918 = ({ const Value t282917 = get(x_116032, NM(2130), SITE(189966)); truthy(t282917) ? t282917 : get(x_116032, NM(817), SITE(189967)); }); truthy(t282918) ? t282918 : get(x_116032, NM(2322), SITE(189968)); });
}
// function 176278
Value w20912(const Call& c) { (void)c;     Value x_116041 = c[0]; 
return get(get(x_116041, NM(806), SITE(189987)), NM(781), SITE(189988));
}
// function 176283
Value w20917(const Call& c) { (void)c;   const Value now5_116049 = c.fn->held_()[0];  Value h4_116051 = c[0]; 
return Value(!equal(h4_116051, now5_116049));
}
// settled 176420
Value w21004(const Call& c) { (void)c;     Value S44_116193 = c[0]; Value r4_116194 = c[1]; 
return Value((({ Value t283340 = get(S44_116193, NM(2541), SITE(190432)); equal(t283340, get(get(r4_116194, NM(1141), SITE(190433)), NM(495), SITE(190434))); }) && (({ Value t283342 = ({ const Value t283341 = global(NM(218), SITE(190435)); invoke(t283341, NM(219), SITE(190436), nullptr, uint32_t(0)); }); (num(t283342) - num(get(S44_116193, NM(2545), SITE(190437)))); }) > 1200.0)));
}
// function 176425
Value w21006(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t283346 = self; invoke(t283346, NM(1311), SITE(190441), nullptr, uint32_t(0)); });
}
// id 176476
Value f21015(Value n3_116227, Value ids2_116222) { 
return ({ const Value t283431 = element(({ const Value t283430 = ({ const Value t283428 = ids2_116222; ({ const Value t283429[] = {Value(function(w21016, "", 1, {n3_116227}, 2))}; invoke(t283428, NM(208), SITE(190584), t283429, uint32_t(1)); }); }); truthy(t283430) ? t283430 : Value(array()); }), 1.0); truthy(t283431) ? t283431 : TX(2); });
}
// function 177400
Value w21105(const Call& c) { (void)c;   const Value c2_116437 = c.fn->held_()[0];  Value p_116438 = c[0]; 
double u_116439 = (0.5 + (0.5 * std::sin((std::floor((num(get(c2_116437, NM(174), SITE(191405))) / 17.0)) * 1.9))));
(void)({ const Value t284087 = p_116438; ({ const Value t284088[] = {Value(0.165), Value(0.11), Value(0.09), Value(0.035), (equal(get(get(c2_116437, NM(103), SITE(191406)), NM(2552), SITE(191407)), Value(false)) ? TX(16766) : TX(12160)), Value(0.0)}; invoke(t284087, NM(61), SITE(191408), t284088, uint32_t(6)); }); });
(void)({ const Value t284089 = p_116438; ({ const Value t284090[] = {listed({listed({Value((0.18 + (0.06 * u_116439))), Value(0.112)}), listed({Value((0.18 + (0.06 * u_116439))), Value(0.143)})}), TX(1832), Value(0.006)}; invoke(t284089, NM(117), SITE(191409), t284090, uint32_t(3)); }); });
if (!equal(get(get(c2_116437, NM(103), SITE(191410)), NM(2552), SITE(191411)), Value(false))) {
{
double f3_116440 = Jmod((num(get(c2_116437, NM(174), SITE(191412))) * 0.8), 1.0);
(void)({ const Value t284091 = p_116438; ({ const Value t284092[] = {Value(0.085), Value(0.085), Value((0.09 + (f3_116440 * 0.1))), Value(1.9), Value(2.7), glue({TX(16767), Value((0.5 * (1.0 - f3_116440))), TX(22)}), Value(0.008)}; invoke(t284091, NM(275), SITE(191413), t284092, uint32_t(7)); }); });
}
}
return undefined;
}
// lies2 178098
Value w21239(const Call& c) { (void)c;     Value t_116725 = c[0]; Value who3_116726 = c[1]; Value x_116727 = c[2]; Value d_116728 = c[3]; Value t284762 = c[4]; if (t284762.undef()) t284762 = Value(object()); Value o_116729 = t284762; 
return ({ Obj* t284763 = object(7); t284763->put(NM(425), who3_116726); t284763->put(NM(7), x_116727); t284763->put(NM(370), d_116728); t284763->put(NM(361), TX(16806)); t284763->put(NM(174), t_116725); t284763->put(NM(176), Value(1.0)); copyInto(t284763, o_116729); Value{t284763}; });
}
// function 178119
Value w21242(const Call& c) { (void)c;     Value p2_116736 = c[0]; 
(void)({ const Value t284772 = p2_116736; ({ const Value t284773[] = {TX(16807), TX(16808)}; invoke(t284772, NM(550), SITE(192086), t284773, uint32_t(2)); }); });
{ double n3_116737 = 0.0;
for (; (n3_116737 < 7.0); (n3_116737 = (n3_116737 + 1.0))) {
(void)({ const Value t284775 = p2_116736; ({ const Value t284776[] = {listed({listed({Value((-0.04)), Value((0.03 + (n3_116737 * 0.034)))}), listed({Value(0.04), Value((0.03 + (n3_116737 * 0.034)))})}), TX(16809), Value(0.008)}; invoke(t284775, NM(117), SITE(192087), t284776, uint32_t(3)); }); });
} }
return undefined;
}
// RARE 179265
Value w21406(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE4_6207;
}
// answer2 180532
Value w21560(const Call& c) { (void)c;     Value shop2_117469 = c[0]; Value id_117470 = c[1]; Value n3_117471 = c[2]; Value S44_117472 = c[3]; 
if (equal(id_117470, TX(4491))) {
{
(void)({ const Value t286822[] = {TX(1438), Value((-6.0))}; call(S44_117472, undefined, t286822, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117470, TX(77))) {
{
(void)({ const Value t286823[] = {TX(1386)}; call(S44_117472, undefined, t286823, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117470, TX(1781))) {
{
(void)({ const Value t286824[] = {TX(742)}; call(S44_117472, undefined, t286824, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117470, TX(4091))) {
{
(void)({ const Value t286825[] = {TX(1520)}; call(S44_117472, undefined, t286825, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_117470, TX(1734))) {
{
(void)({ const Value t286826[] = {TX(4246), Value((-8.0))}; call(S44_117472, undefined, t286826, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_117470, TX(4493))) {
{
(void)({ const Value t286827[] = {TX(1585), Value((-6.0))}; call(S44_117472, undefined, t286827, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// at 180711
Value w21586(const Call& c) { Globals& G = *now_; (void)c;   const Value w_117535 = c.fn->held_()[0]; const Value t0_117536 = c.fn->held_()[1]; const Value x_117534 = c.fn->held_()[2];  Value t_117537 = c[0]; 
return made(SHAPE(2948), {({ const Value t287011 = w_117535; ({ const Value t287012[] = {t_117537}; invoke(t287011, NM(81), SITE(193714), t287012, uint32_t(1)); }); }), (truthy(({ const Value t287013[] = {t_117537, Value(0.5), add(t0_117536, Value(11.0))}; call(G.on6_6167, undefined, t287013, uint32_t(3)); })) ? listed({Value(function(w21587, "", 1, {x_117534}, 2))}) : Value(array()))});
}
// function 181099
Value w21656(const Call& c) { (void)c;     Value p2_117695 = c[0]; 
return ({ const Value t287541 = p2_117695; ({ const Value t287542[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(0.0)}), listed({Value(0.012), Value(0.02)})}), TX(4760), Value(0.0)}; invoke(t287541, NM(124), SITE(194027), t287542, uint32_t(3)); }); });
}
// function 181126
Value w21663(const Call& c) { (void)c;   const double L5_117715 = num(c.fn->held_()[0]); const Value R6_117713 = c.fn->held_()[1];  Value p2_117717 = c[0]; 
{ double a2_117718 = (-0.2);
for (; (a2_117718 < L5_117715); (void)(a2_117718 = (a2_117718 + 0.5))) {
(void)({ const Value t287599 = p2_117717; ({ const Value t287600[] = {Value(a2_117718), Value((0.7 + (num(call(R6_117713, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(470), Value(double(i32((70.0 + (num(call(R6_117713, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R6_117713, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R6_117713, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(22)}), Value(0.0)}; invoke(t287599, NM(171), SITE(194074), t287600, uint32_t(5)); }); });
} }
(void)({ const Value t287601 = p2_117717; ({ const Value t287602[] = {Value(0.0), Value(0.0), Value(L5_117715), Value(0.8), TX(17173), Value(0.0)}; invoke(t287601, NM(61), SITE(194075), t287602, uint32_t(6)); }); });
(void)({ const Value t287603 = p2_117717; ({ const Value t287604[] = {Value(0.0), Value(0.2), Value(L5_117715), Value(0.3), TX(1931), Value(0.0)}; invoke(t287603, NM(61), SITE(194076), t287604, uint32_t(6)); }); });
(void)({ const Value t287605 = p2_117717; ({ const Value t287606[] = {Value(0.0), Value(0.26), Value(L5_117715), Value(0.05), TX(4446), Value(0.0)}; invoke(t287605, NM(61), SITE(194077), t287606, uint32_t(6)); }); });
{ double a2_117719 = 0.1;
for (; (a2_117719 < L5_117715); (void)(a2_117719 = (a2_117719 + 1.5))) {
(void)({ const Value t287608 = p2_117717; ({ const Value t287609[] = {Value(a2_117719), Value(0.0), Value(0.06), Value(2.1), TX(1840), Value(0.0)}; invoke(t287608, NM(61), SITE(194078), t287609, uint32_t(6)); }); });
} }
{ double y_117720 = 0.55;
for (; (y_117720 < 2.1); (void)(y_117720 = (y_117720 + 0.13))) {
(void)({ const Value t287611 = p2_117717; ({ const Value t287612[] = {listed({listed({Value(0.0), Value(y_117720)}), listed({Value(L5_117715), Value(y_117720)})}), TX(17174), Value(0.007)}; invoke(t287611, NM(117), SITE(194079), t287612, uint32_t(3)); }); });
} }
{ double a2_117721 = 0.0;
for (; (a2_117721 < L5_117715); (void)(a2_117721 = (a2_117721 + 0.13))) {
(void)({ const Value t287614 = p2_117717; ({ const Value t287615[] = {listed({listed({Value(a2_117721), Value(0.5)}), listed({Value(a2_117721), Value(2.1)})}), TX(17175), Value(0.006)}; invoke(t287614, NM(117), SITE(194080), t287615, uint32_t(3)); }); });
} }
(void)({ const Value t287616 = p2_117717; ({ const Value t287617[] = {Value((L5_117715 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4473)}; invoke(t287616, NM(61), SITE(194081), t287617, uint32_t(5)); }); });
(void)({ const Value t287618 = p2_117717; ({ const Value t287619[] = {TX(17176), Value(((L5_117715 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(12300), TX(11), Value(600.0)}; invoke(t287618, NM(174), SITE(194082), t287619, uint32_t(7)); }); });
(void)({ const Value t287620 = p2_117717; ({ const Value t287621[] = {TX(17177), Value(((L5_117715 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1840)}; invoke(t287620, NM(174), SITE(194083), t287621, uint32_t(5)); }); });
return undefined;
}
// at 183043
Value w21855(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_118254 = c.fn->held_()[0]; const Value w_118255 = c.fn->held_()[1];  Value t_118256 = c[0]; 
Value x02_118257 = add(get(P15_118254, NM(715), SITE(194830)), Value(0.95)); Value hit3_118258 = add(get(P15_118254, NM(715), SITE(194831)), Value(0.3)); Value u_118259 = (less(t_118256, Value(3.0), 0) ? ({ const Value t288712[] = {add(x02_118257, Value(0.4)), hit3_118258, ({ const Value t288713[] = {Value((num(t_118256) / 3.0))}; call(G.clamp53_6295, undefined, t288713, uint32_t(1)); })}; call(G.mix27_6296, undefined, t288712, uint32_t(3)); }) : (less(t_118256, Value(3.5), 0) ? add(hit3_118258, Value(((num(t_118256) - 3.0) * 0.16))) : (less(t_118256, Value(4.4), 0) ? ({ const Value t288714[] = {add(hit3_118258, Value(0.08)), hit3_118258, Value(((num(t_118256) - 3.5) / 0.9))}; call(G.mix27_6296, undefined, t288714, uint32_t(3)); }) : (less(t_118256, Value(5.0), 0) ? add(hit3_118258, Value(((num(t_118256) - 4.4) * 0.2))) : ({ const Value t288715[] = {add(hit3_118258, Value(0.12)), add(x02_118257, Value(0.6)), ({ const Value t288716[] = {Value(((num(t_118256) - 5.0) / 4.0))}; call(G.clamp53_6295, undefined, t288716, uint32_t(1)); })}; call(G.mix27_6296, undefined, t288715, uint32_t(3)); })))));
return made(SHAPE(2939), {({ const Value t288717 = w_118255; ({ const Value t288718[] = {t_118256}; invoke(t288717, NM(81), SITE(194832), t288718, uint32_t(1)); }); }), made(SHAPE(2999), {Value(1.0)}), listed({Value(function(w21856, "", 1, {u_118259, t_118256}, 2))})});
}
// function 183126
Value w21880(const Call& c) { Globals& G = *now_; (void)c;   const Value t_118331 = c.fn->held_()[0]; const Value t0_118329 = c.fn->held_()[1]; const bool shut3_118333 = truthy(c.fn->held_()[2]);  Value p2_118335 = c[0]; 
return ({ const Value t288932[] = {p2_118335, made(SHAPE(3005), {Value((less(t_118331, Value((num(t0_118329) - 0.5)), 1) && !shut3_118333)), Value((less(t_118331, add(t0_118329, Value(1.0)), 1) ? 1.0 : 0.0))})}; call(G.torquecase_2472, undefined, t288932, uint32_t(2)); });
}
// function 183184
Value w21903(const Call& c) { (void)c;     Value c2_118381 = c[0]; 
return Value(!looseEqual(get(c2_118381, NM(2412), SITE(195077)), null));
}
// clock4 183494
Value w21943(const Call& c) { (void)c;      
return Value((num(({ const Value t289331 = global(NM(218), SITE(195355)); invoke(t289331, NM(219), SITE(195356), nullptr, uint32_t(0)); })) / 1000.0));
}
// out 183718
Value w21975(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_118552 = c[0]; 
if (!equal(({ Value t289532; t289532 = ({ const Value t289533 = get(self, NM(2220), SITE(195513)); if (t289533.none()) goto L289531; get(t289533, NM(4047), SITE(195514)); }); L289531: t289532; }), c2_118552)) {
{
(void)({ const Value t289535 = ({ const Value t289534 = c2_118552; invoke(t289534, NM(4056), SITE(195515), nullptr, uint32_t(0)); }); set(self, NM(2220), t289535, SITE(195516)); t289535; });
(void)({ const Value t289536 = get(self, NM(2220), SITE(195517)); ({ const Value t289537[] = {get(c2_118552, NM(4046), SITE(195518))}; invoke(t289536, NM(4048), SITE(195519), t289537, uint32_t(1)); }); });
(void)({ const Value t289538 = Value(object()); set(self, NM(102), t289538, SITE(195520)); t289538; });
(void)({ Value t289541 = get(get(self, NM(2220), SITE(195523)), NM(870), SITE(195524)); ({ const double t289540 = ({ Value t289539 = get(self, NM(870), SITE(195521)); (num(t289539) * num(get(self, NM(4127), SITE(195522)))); }); set(t289541, NM(114), Value(t289540), SITE(195525)); t289540; }); });
}
}
Value kind3_118553 = ({ const Value t289542[] = {get(self, NM(673), SITE(195526))}; call(G.echoOf_6317, undefined, t289542, uint32_t(1)); });
Value h4_118554 = element(get(self, NM(102), SITE(195527)), kind3_118553);
if (!truthy(h4_118554)) {
{
(void)(h4_118554 = ({ Value t289545 = get(self, NM(102), SITE(195529)); ({ const Value t289544 = made(SHAPE(3012), {({ const Value t289543 = c2_118552; invoke(t289543, NM(4056), SITE(195528), nullptr, uint32_t(0)); })}); put(t289545, kind3_118553, t289544); t289544; }); }));
(void)({ const Value t289546 = get(h4_118554, NM(628), SITE(195530)); ({ const Value t289547[] = {get(self, NM(2220), SITE(195531))}; invoke(t289546, NM(4048), SITE(195532), t289547, uint32_t(1)); }); });
if (truthy(get(c2_118552, NM(4155), SITE(195533)))) {
{
Value I2_118555 = f6661(kind3_118553, get(c2_118552, NM(4152), SITE(195534)), undefined); Value b_118556 = ({ const Value t289548 = c2_118552; ({ const Value t289549[] = {Value(2.0), lengthOf(element(I2_118555, 0.0), SITE(195535)), get(c2_118552, NM(4152), SITE(195536))}; invoke(t289548, NM(4153), SITE(195537), t289549, uint32_t(3)); }); }); Value v_118557 = ({ const Value t289550 = c2_118552; invoke(t289550, NM(4155), SITE(195538), nullptr, uint32_t(0)); }); Value f3_118558 = ({ Value t289553 = h4_118554; ({ const Value t289552 = ({ const Value t289551 = c2_118552; invoke(t289551, NM(4057), SITE(195539), nullptr, uint32_t(0)); }); set(t289553, NM(754), t289552, SITE(195540)); t289552; }); });
double m3_118559 = Jround((num(get(c2_118552, NM(4152), SITE(195541))) / 12000.0));
Box* e_118560 = box(Value(0.0));
(void)({ const Value t289554 = I2_118555; ({ const Value t289555[] = {Value(function(w21976, "", 2, {b_118556, Value(m3_118559), Value(reinterpret_cast<uint64_t>(e_118560), 0)}, 2))}; invoke(t289554, NM(21), SITE(195542), t289555, uint32_t(1)); }); });
(void)({ const bool t289556 = false; set(v_118557, NM(4156), Value(t289556), SITE(195543)); t289556; });
(void)({ const Value t289557 = b_118556; set(v_118557, NM(1785), t289557, SITE(195544)); t289557; });
(void)({ const Value t289558 = TX(14430); set(f3_118558, NM(199), t289558, SITE(195545)); t289558; });
(void)({ const double t289559 = 160.0; set(get(f3_118558, NM(4058), SITE(195546)), NM(114), Value(t289559), SITE(195547)); t289559; });
(void)({ const Value t289560 = f3_118558; ({ const Value t289561[] = {v_118557}; invoke(t289560, NM(4048), SITE(195548), t289561, uint32_t(1)); }); });
(void)({ const Value t289562 = v_118557; ({ const Value t289563[] = {get(h4_118554, NM(628), SITE(195549))}; invoke(t289562, NM(4048), SITE(195550), t289563, uint32_t(1)); }); });
(void)({ Value t289565 = get(get(h4_118554, NM(628), SITE(195551)), NM(870), SITE(195552)); ({ const double t289564 = (1.0 / std::sqrt(num(add(Value(1.0), e_118560->v)))); set(t289565, NM(114), Value(t289564), SITE(195553)); t289564; }); });
}
}
}
}
return h4_118554;
}
// play 183754
Value w21977(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_118566 = c[0]; Value t289577 = c[1]; if (t289577.undef()) t289577 = Value(0.0); Value dB_118567 = t289577; Value t289578 = c[2]; if (t289578.undef()) t289578 = Value(0.5); Value at19_118568 = t289578; Value t289579 = c[3]; if (t289579.undef()) t289579 = Value(function(w21978, "due2", 0, {}, 2)); Value due2_118569 = t289579; Value t289580 = c[4]; if (t289580.undef()) t289580 = null; Value end2_118570 = t289580; Value t289581 = c[5]; if (t289581.undef()) t289581 = Value(object()); Value o_118571 = t289581; 
Value c2_118572 = get(self, NM(2219), SITE(195557));
if ((!truthy(c2_118572) || !truthy(get(self, NM(870), SITE(195558))))) {
return null;
}
Value mine7_118573 = ({ const Value t289582[] = {({ const Value t289583 = get(self, NM(4416), SITE(195559)); truthy(t289583) ? t289583 : Value(object()); }), k_118566}; call(G.takes_6335, undefined, t289582, uint32_t(2)); }); Value all6_118574 = ({ const Value t289586 = (truthy(lengthOf(mine7_118573, SITE(195562))) ? mine7_118573 : ({ const Value t289584[] = {({ const Value t289585 = get(get(self, NM(268), SITE(195560)), NM(3991), SITE(195561)); truthy(t289585) ? t289585 : Value(object()); }), k_118566}; call(G.takes_6335, undefined, t289584, uint32_t(2)); })); ({ const Value t289587[] = {Value(function(w21979, "", 1, {self}, 2))}; invoke(t289586, NM(70), SITE(195563), t289587, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_118574, SITE(195564)))) {
return null;
}
Value n3_118575 = element(all6_118574, double(i32(({ Value t289589 = ({ const Value t289588 = self; invoke(t289588, NM(1387), SITE(195565), nullptr, uint32_t(0)); }); (num(t289589) * num(lengthOf(all6_118574, SITE(195566)))); })) | i32(0.0)));
if ((less(lengthOf(all6_118574, SITE(195567)), Value(1.0), 1) && ({ Value t289590 = n3_118575; equal(t289590, element(get(self, NM(1290), SITE(195568)), k_118566)); }))) {
(void)(n3_118575 = element(all6_118574, ({ Value t289593 = add(({ const Value t289591 = all6_118574; ({ const Value t289592[] = {n3_118575}; invoke(t289591, NM(229), SITE(195569), t289592, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t289593), num(lengthOf(all6_118574, SITE(195570)))); })));
}
(void)({ Value t289595 = get(self, NM(1290), SITE(195571)); ({ const Value t289594 = n3_118575; put(t289595, k_118566, t289594); t289594; }); });
Value q2_118576 = ({ const Value t289596 = self; ({ const Value t289597[] = {n3_118575}; invoke(t289596, NM(2273), SITE(195572), t289597, uint32_t(1)); }); }); Value v_118577 = made(SHAPE(3013), {k_118566, n3_118575, q2_118576, due2_118569, end2_118570, o_118571, ({ const Value t289598[] = {add(Value(({ Value t289600 = ({ const Value t289599 = element(G.LEVEL12_6330, k_118566); !t289599.none() ? t289599 : Value((-34.0)); }); (num(t289600) - num(get(q2_118576, NM(117), SITE(195573)))); })), dB_118567)}; call(G.db4_6325, undefined, t289598, uint32_t(1)); }), ({ const Value t289601[] = {Value(((num(at19_118568) * 1.4) - 0.7)), Value((-1.0)), Value(1.0)}; call(G.lim8_6326, undefined, t289601, uint32_t(3)); }), ({ const Value t289602 = element(G.SOFT9_6334, k_118566); truthy(t289602) ? t289602 : Value(0.03); })});
(void)({ const Value t289603 = self; ({ const Value t289604[] = {c2_118572, v_118577}; invoke(t289603, NM(1289), SITE(195574), t289604, uint32_t(2)); }); });
(void)({ const Value t289605 = get(self, NM(1478), SITE(195575)); ({ const Value t289606[] = {v_118577}; invoke(t289605, NM(307), SITE(195576), t289606, uint32_t(1)); }); });
return v_118577;
}
// function 184361
Value w22063(const Call& c) { Globals& G = *now_; (void)c;   const double up6_118787 = num(c.fn->held_()[0]); const Value G23_118779 = c.fn->held_()[1];  Value p3_118830 = c[0]; 
(void)({ const Value t290800 = p3_118830; ({ const Value t290801[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t290800, NM(239), SITE(196791), t290801, uint32_t(3)); }); });
(void)({ const Value t290802[] = {p3_118830, add(Value(up6_118787), get(G23_118779, NM(796), SITE(196792)))}; call(G.boxstand_2428, undefined, t290802, uint32_t(2)); });
return undefined;
}
// function 184658
Value w22131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value room9_119005 = c.fn->held_()[0]; const Value next3_119003 = c.fn->held_()[1]; const Value id_119004 = c.fn->held_()[2]; const Value act5_119006 = c.fn->held_()[3]; const Value o_119007 = c.fn->held_()[4];   
(void)({ const Value t291247 = self; ({ const Value t291248[] = {room9_119005}; invoke(t291247, NM(1142), SITE(197255), t291248, uint32_t(1)); }); });
(void)({ Value t291251 = get(self, NM(636), SITE(197262)); ({ const Value t291250 = (truthy(({ const Value t291249 = get(get(self, NM(636), SITE(197258)), NM(221), SITE(197259)); !truthy(t291249) ? t291249 : Value(equal(get(get(self, NM(636), SITE(197260)), NM(673), SITE(197261)), room9_119005)); })) ? get(get(self, NM(636), SITE(197256)), NM(221), SITE(197257)) : null); set(t291251, NM(221), t291250, SITE(197263)); t291250; }); });
if (!truthy(({ const Value t291252 = self; ({ const Value t291253[] = {next3_119003, id_119004, Value(true)}; invoke(t291252, NM(716), SITE(197264), t291253, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t291254 = get(self, NM(636), SITE(197265)); invoke(t291254, NM(451), SITE(197266), nullptr, uint32_t(0)); });
Value c2_119008 = ({ const Value t291255 = get(next3_119003, NM(1512), SITE(197267)); ({ const Value t291256[] = {Value(function(w22132, "", 1, {id_119004}, 2))}; invoke(t291255, NM(208), SITE(197268), t291256, uint32_t(1)); }); }); bool stays2_119009 = (!!truthy(c2_119008) && ({ Value t291259 = get(c2_119008, NM(143), SITE(197269)); less(t291259, ({ double t291258 = ({ double t291257 = (num(get(next3_119003, NM(678), SITE(197270))) - 1.0); (t291257 * G.WEEKS_5722); }); add(Value(t291258), get(next3_119003, NM(2135), SITE(197271))); }), 1); }));
(void)({ const Value t291260 = get(self, NM(636), SITE(197272)); ({ const Value t291261[] = {act5_119006, ({ Obj* t291262 = object(3); copyInto(t291262, o_119007); t291262->put(NM(3102), Value(stays2_119009)); t291262->put(NM(1077), Value(function(w22133, "done", 0, {self}, 2))); Value{t291262}; })}; invoke(t291260, NM(2204), SITE(197273), t291261, uint32_t(2)); }); });
(void)({ const Value t291263 = self; invoke(t291263, NM(2183), SITE(197274), nullptr, uint32_t(0)); });
return undefined;
}
// frame 184707
Value w22142(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_119037 = c[0]; 
Value s2_119038 = get(self, NM(636), SITE(197350)); Value n3_119039 = ({ const Value t291356 = ({ Value t291353; t291353 = ({ const Value t291354 = get(self, NM(3866), SITE(197351)); const Value t291355 = get(t291354, NM(2583), SITE(197352)); if (t291355.none()) goto L291352; call(t291355, t291354, nullptr, uint32_t(0)); }); L291352: t291353; }); !t291356.none() ? t291356 : Value(2.0); });
if (truthy(({ const Value t291362 = ({ const bool t291357 = !truthy(get(get(self, NM(476), SITE(197353)), NM(2017), SITE(197354))); t291357 ? Value(t291357) : get(global(NM(5), SITE(197355)), NM(1162), SITE(197356)); }); truthy(t291362) ? t291362 : ({ Value t291359; t291359 = ({ const Value t291360 = get(self, NM(3866), SITE(197357)); const Value t291361 = get(t291360, NM(3167), SITE(197358)); if (t291361.none()) goto L291358; call(t291361, t291360, nullptr, uint32_t(0)); }); L291358: t291359; }); }))) {
return undefined;
}
(void)({ const Value t291363 = get(self, NM(1117), SITE(197359)); ({ const Value t291364[] = {get(s2_119038, NM(673), SITE(197360))}; invoke(t291363, NM(137), SITE(197361), t291364, uint32_t(1)); }); });
if (!equal(n3_119039, get(s2_119038, NM(2583), SITE(197362)))) {
{
(void)({ const Value t291365 = n3_119039; set(s2_119038, NM(2583), t291365, SITE(197363)); t291365; });
(void)({ const bool t291366 = true; set(self, NM(1394), Value(t291366), SITE(197364)); t291366; });
}
}
if (!truthy(n3_119039)) {
{
Value at19_119041 = ({ const Value t291367 = listed({get(get(self, NM(186), SITE(197365)), NM(3855), SITE(197366)), get(get(self, NM(186), SITE(197367)), NM(3897), SITE(197368))}); invoke(t291367, NM(17), SITE(197369), nullptr, uint32_t(0)); });
if ((!truthy(get(self, NM(1394), SITE(197370))) && equal(at19_119041, get(self, NM(111), SITE(197371))))) {
return undefined;
}
(void)({ const Value t291368 = at19_119041; set(self, NM(111), t291368, SITE(197372)); t291368; });
(void)({ const Value t291369 = s2_119038; ({ const Value t291370[] = {Value(0.000001)}; invoke(t291369, NM(681), SITE(197373), t291370, uint32_t(1)); }); });
(void)({ const Value t291371 = s2_119038; invoke(t291371, NM(2244), SITE(197374), nullptr, uint32_t(0)); });
(void)({ const Value t291372 = s2_119038; invoke(t291372, NM(451), SITE(197375), nullptr, uint32_t(0)); });
(void)({ const bool t291373 = false; set(self, NM(1394), Value(t291373), SITE(197376)); t291373; });
return undefined;
}
}
Value wait_119040 = ({ const Value t291375 = add(({ const Value t291374 = get(self, NM(1074), SITE(197377)); truthy(t291374) ? t291374 : Value(0.0); }), dt_119037); set(self, NM(1074), t291375, SITE(197378)); t291375; });
if ((!truthy(get(self, NM(1394), SITE(197379))) && less(wait_119040, Value((truthy(({ const Value t291378 = ({ const Value t291377 = ({ const Value t291376 = get(s2_119038, NM(617), SITE(197380)); truthy(t291376) ? t291376 : get(s2_119038, NM(2355), SITE(197381)); }); truthy(t291377) ? t291377 : get(s2_119038, NM(2252), SITE(197382)); }); truthy(t291378) ? t291378 : Value(!truthy(get(get(s2_119038, NM(1460), SITE(197383)), NM(780), SITE(197384)))); })) ? 0.012 : 0.03)), 0))) {
return undefined;
}
(void)({ const double t291379 = 0.0; set(self, NM(1074), Value(t291379), SITE(197385)); t291379; });
(void)({ const bool t291380 = false; set(self, NM(1394), Value(t291380), SITE(197386)); t291380; });
(void)({ const Value t291381 = s2_119038; ({ const Value t291382[] = {wait_119040}; invoke(t291381, NM(681), SITE(197387), t291382, uint32_t(1)); }); });
(void)({ const Value t291383 = s2_119038; invoke(t291383, NM(451), SITE(197388), nullptr, uint32_t(0)); });
if (({ bool t291386 = !!truthy(get(s2_119038, NM(617), SITE(197389))); !equal(Value(t291386), ({ const Value t291384 = get(get(self, NM(476), SITE(197390)), NM(18), SITE(197391)); ({ const Value t291385[] = {TX(17333)}; invoke(t291384, NM(2096), SITE(197392), t291385, uint32_t(1)); }); })); })) {
(void)({ const Value t291387 = self; invoke(t291387, NM(2183), SITE(197393), nullptr, uint32_t(0)); });
}
return undefined;
}
// back 184853
Value w22160(const Call& c) { (void)c;     Value p_119094 = c[0]; Value P15_119095 = c[1]; 
(void)({ const Value t291466 = p_119094; ({ const Value t291467[] = {add(get(P15_119095, NM(61), SITE(197463)), Value(0.1)), Value(0.02), Value(function(w22161, "", 1, {}, 2))}; invoke(t291466, NM(664), SITE(197464), t291467, uint32_t(3)); }); });
return undefined;
}
// live 186145
Value w22348(const Call& c) { Globals& G = *now_; (void)c;     Value p_119748 = c[0]; Value c2_119749 = c[1]; 
if (({ Value t293039 = get(c2_119749, NM(174), SITE(198436)); less(t293039, Value(G.COME_6453), 2); })) {
return undefined;
}
Value w_119750 = ({ const Value t293040 = G.bank6_6460; ({ const Value t293041[] = {c2_119749}; invoke(t293040, NM(474), SITE(198437), t293041, uint32_t(1)); }); }); double at19_119751 = ({ Value t293042 = get(w_119750, NM(477), SITE(198438)); (num(t293042) - num(get(G.TRUCK2_6458, NM(270), SITE(198439)))); }); double a2_119752 = std::asin(num(({ const Value t293043[] = {Value(({ Value t293044 = get(w_119750, NM(145), SITE(198440)); (num(t293044) / num(get(w_119750, NM(435), SITE(198441)))); }))}; call(G.clamp58_6411, undefined, t293043, uint32_t(1)); }))); double rear2_119753 = ({ double t293046 = ({ Value t293045 = (truthy(get(w_119750, NM(735), SITE(198444))) ? get(w_119750, NM(499), SITE(198442)) : get(w_119750, NM(477), SITE(198443))); (num(t293045) - num(get(G.TRUCK2_6458, NM(270), SITE(198445)))); }); (t293046 - (num(get(w_119750, NM(435), SITE(198446))) * std::cos(a2_119752))); }); Value r4_119754 = get(element(get(get(w_119750, NM(1506), SITE(198447)), NM(236), SITE(198448)), 0.0), NM(61), SITE(198449)); double y_119755 = (-0.42);
(void)({ const Value t293047 = p_119748; ({ const Value t293048[] = {Value(0.0), Value(y_119755), Value(function(w22349, "", 1, {w_119750, Value(rear2_119753), r4_119754, Value(a2_119752), c2_119749}, 2))}; invoke(t293047, NM(664), SITE(198450), t293048, uint32_t(3)); }); });
return undefined;
}
// st4 186192
Value w22358(const Call& c) { Globals& G = *now_; (void)c;     Value t_119778 = c[0]; Value a2_119779 = c[1]; Value b_119780 = c[2]; 
return ({ const Value t293116[] = {Value(({ double t293117 = (num(t_119778) - num(a2_119779)); (t293117 / (num(b_119780) - num(a2_119779))); }))}; call(G.ease29_6469, undefined, t293116, uint32_t(1)); });
}
// still 186296
Value w22375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t293228 = ({ Value t293225; t293225 = ({ const Value t293226 = get(self, NM(3866), SITE(198574)); const Value t293227 = get(t293226, NM(2583), SITE(198575)); if (t293227.none()) goto L293224; call(t293227, t293226, nullptr, uint32_t(0)); }); L293224: t293225; }); !t293228.none() ? t293228 : Value(2.0); })));
}
// function 186471
Value w22391(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at19_119848 = c.fn->held_()[0];   
return Value((num(at19_119848) - num(get(self, NM(174), SITE(198828)))));
}
// n0 187038
Value f22447(double s2_120228) { Globals& G = *now_; 
return (truthy(s2_120228) ? add(element(G.LOTTIME_6462, (s2_120228 - 1.0)), Value(0.04)) : Value(0.55));
}
// function 187117
Value w22473(const Call& c) { Globals& G = *now_; (void)c;   const Value b2_120319 = c.fn->held_()[0]; const Value up6_120291 = c.fn->held_()[1];  Value v_120320 = c[0]; Value i_120321 = c[1]; 
return ({ const Value t294541[] = {v_120320, element(b2_120319, i_120321), up6_120291}; call(G.mix34_6468, undefined, t294541, uint32_t(3)); });
}
// last2 187240
Value w22488(const Call& c) { (void)c;     Value l_120348 = c[0]; Value t_120349 = c[1]; 
Value q2_120350 = element(l_120348, 0.0);
for (Walk t294579(l_120348); t294579.next();) { Value e_120351 = t294579.now();
if (less(element(e_120351, 0.0), t_120349, 2)) {
(void)(q2_120350 = e_120351);
}
}
return q2_120350;
}
// photo 187466
Value w22516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120439 = c[0]; 
Value q2_120440 = get(get(self, NM(550), SITE(200026)), NM(1141), SITE(200027));
(void)({ const Value t294889 = p_120439; ({ const Value t294890[] = {Value(0.112), Value(0.0), Value(function(w22517, "", 1, {q2_120440}, 2))}; invoke(t294889, NM(664), SITE(200028), t294890, uint32_t(3)); }); });
return undefined;
}
// function 187485
Value w22519(const Call& c) { (void)c;   const Value q2_120440 = c.fn->held_()[0];  Value o2_120447 = c[0]; 
return ({ const Value t294937 = o2_120447; ({ const Value t294938[] = {get(q2_120440, NM(495), SITE(200063)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(793), {get(q2_120440, NM(1227), SITE(200064))})}; invoke(t294937, NM(1141), SITE(200065), t294938, uint32_t(5)); }); });
}
// put 187700
Value w22548(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_120543 = c[0]; 
(void)({ const Value t295182 = get(self, NM(476), SITE(200241)); ({ const Value t295183[] = {TX(64), get(d_120543, NM(39), SITE(200242))}; invoke(t295182, NM(106), SITE(200243), t295183, uint32_t(2)); }); });
if (({ Value t295187 = ({ Value t295185; t295185 = ({ const Value t295186 = get(self, NM(550), SITE(200244)); if (t295186.none()) goto L295184; get(t295186, NM(221), SITE(200245)); }); L295184: t295185; }); equal(t295187, get(d_120543, NM(221), SITE(200246))); })) {
{
(void)({ const Value t295188 = d_120543; set(self, NM(550), t295188, SITE(200247)); t295188; });
return undefined;
}
}
(void)({ const Value t295189 = self; ({ const Value t295190[] = {d_120543, ({ Value t295191 = lengthOf(get(d_120543, NM(2505), SITE(200248)), SITE(200249)); f6773(t295191, get(d_120543, NM(3458), SITE(200250))); }), Value(true)}; invoke(t295189, NM(1289), SITE(200251), t295190, uint32_t(3)); }); });
return undefined;
}
// heardshop 188447
Value w22651(const Call& c) { (void)c;     Value q2_121011 = c[0]; 
return made(SHAPE(3095), {Value(6.4), Value((-0.02)), Value(8.0), listed({Value(228.0), Value(230.0), Value(232.0)}), listed({listed({Value(3.0), Value(1.8), Value(3.6), Value(1.4), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4713), Value((-4.0)), Value(0.3)}), listed({Value(2.4), TX(3139), Value((-5.0)), Value(0.3)}), listed({Value(5.0), TX(1139), Value((-3.0)), Value(0.3)})}), Value(function(w22652, "back", 3, {}, 2)), Value(function(w22655, "live", 2, {q2_121011}, 2))});
}
// function 188961
Value w22742(const Call& c) { (void)c;     Value p2_121237 = c[0]; 
(void)({ const Value t296914 = p2_121237; ({ const Value t296915[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t296914, NM(239), SITE(201036), t296915, uint32_t(3)); }); });
(void)({ const Value t296916 = p2_121237; ({ const Value t296917[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5931), Value(0.035)}; invoke(t296916, NM(117), SITE(201037), t296917, uint32_t(3)); }); });
for (Walk t296918(listed({Value((-0.3)), Value(0.3)})); t296918.next();) { Value d_121238 = t296918.now();
(void)({ const Value t296919 = p2_121237; ({ const Value t296920[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_121238, Value(0.0)})}), TX(5931), Value(0.03)}; invoke(t296919, NM(117), SITE(201038), t296920, uint32_t(3)); }); });
}
(void)({ const Value t296921 = p2_121237; ({ const Value t296922[] = {Value(0.02), Value(2.02), Value(function(w22743, "", 1, {}, 2)), Value((-0.3))}; invoke(t296921, NM(664), SITE(201039), t296922, uint32_t(4)); }); });
return undefined;
}
// function 190179
Value w22915(const Call& c) { Globals& G = *now_; (void)c;     Value p_121794 = c[0]; Value w_121795 = c[1]; Value h4_121796 = c[2]; Value q2_121797 = c[3]; 
(void)({ const Value t298311 = p_121794; ({ const Value t298312[] = {Value((-0.1)), Value((-0.2)), add(w_121795, Value(0.2)), add(h4_121796, Value(0.3)), TX(6051), Value(0.0)}; invoke(t298311, NM(61), SITE(201743), t298312, uint32_t(6)); }); });
{ double i_121798 = 0.0;
for (; (i_121798 < 700.0); (i_121798 = (i_121798 + 1.0))) {
(void)({ const Value t298314 = p_121794; ({ const Value t298315[] = {Value((num(({ const Value t298316[] = {Value(1.0), Value(i_121798)}; call(G.hash_268, undefined, t298316, uint32_t(2)); })) * num(w_121795))), Value(((-0.1) + ({ Value t298318 = ({ const Value t298317[] = {Value(2.0), Value(i_121798)}; call(G.hash_268, undefined, t298317, uint32_t(2)); }); (num(t298318) * num(add(h4_121796, Value(0.1)))); }))), Value(0.008), Value(0.005), (truthy(Jmod(i_121798, 2.0)) ? TX(18220) : TX(18221)), Value(0.0)}; invoke(t298314, NM(61), SITE(201744), t298315, uint32_t(6)); }); });
} }
(void)({ const Value t298319 = p_121794; ({ const Value t298320[] = {Value((-0.1)), Value(0.41), add(w_121795, Value(0.2)), Value(0.1), TX(18222), Value(0.0)}; invoke(t298319, NM(61), SITE(201745), t298320, uint32_t(6)); }); });
{ double i_121799 = 0.0;
for (; (i_121799 < 30.0); (i_121799 = (i_121799 + 1.0))) {
(void)({ const Value t298322 = p_121794; ({ const Value t298323[] = {Value((num(({ const Value t298324[] = {Value(i_121799), Value(3.0)}; call(G.hash_268, undefined, t298324, uint32_t(2)); })) * num(w_121795))), Value((0.41 + (0.1 * num(({ const Value t298325[] = {Value(i_121799), Value(4.0)}; call(G.hash_268, undefined, t298325, uint32_t(2)); }))))), Value(0.02), Value(0.008), TX(6051), Value(0.0)}; invoke(t298322, NM(549), SITE(201746), t298323, uint32_t(6)); }); });
} }
if (truthy(({ const Value t298326 = q2_121797; ({ const Value t298327[] = {TX(3244), TX(628)}; invoke(t298326, NM(4462), SITE(201747), t298327, uint32_t(2)); }); }))) {
(void)({ const Value t298328 = p_121794; ({ const Value t298329[] = {Value((-0.1)), Value(0.13), Value(function(w22916, "", 1, {}, 2)), Value(0.012)}; invoke(t298328, NM(664), SITE(201748), t298329, uint32_t(4)); }); });
} else {
(void)({ const Value t298330 = p_121794; ({ const Value t298331[] = {Value((-0.1)), Value(0.13), Value(function(w22917, "", 1, {}, 2)), Value(0.012)}; invoke(t298330, NM(664), SITE(201749), t298331, uint32_t(4)); }); });
}
(void)({ const Value t298332 = p_121794; ({ const Value t298333[] = {listed({listed({Value(0.72), Value(0.05)}), listed({Value(0.735), Value(0.33)})}), TX(4332), Value(0.016)}; invoke(t298332, NM(117), SITE(201750), t298333, uint32_t(3)); }); });
(void)({ const Value t298334[] = {p_121794, TX(18223), Value(0.8), Value(0.25), Value(0.11), TX(4332), Value(0.06)}; call(G.hand5_6638, undefined, t298334, uint32_t(7)); });
for (Walk t298335(listed({listed({Value(1.12), Value(0.6)}), listed({Value(1.36), Value(0.6)}), listed({Value(1.12), Value(0.73)}), listed({Value(1.36), Value(0.73)})})); t298335.next();) { const Value t298336 = listOf(t298335.now()); Value a2_121807 = element(t298336, 0.0); Value b_121808 = element(t298336, 1.0);
{
(void)({ const Value t298337 = p_121794; ({ const Value t298338[] = {a2_121807, b_121808, Value(0.03), TX(18125), G.INK22_6594, Value(0.003)}; invoke(t298337, NM(171), SITE(201751), t298338, uint32_t(6)); }); });
(void)({ const Value t298339 = p_121794; ({ const Value t298340[] = {a2_121807, b_121808, Value(0.02), TX(18126), Value(0.0)}; invoke(t298339, NM(171), SITE(201752), t298340, uint32_t(5)); }); });
}
}
(void)({ const Value t298341 = p_121794; ({ const Value t298342[] = {Value(1.36), Value(0.6), Value(function(w22918, "", 1, {}, 2))}; invoke(t298341, NM(664), SITE(201753), t298342, uint32_t(3)); }); });
return undefined;
}
// ramp 190489
Value w22966(const Call& c) { (void)c;      
return made(SHAPE(1194), {Value(6.4), Value(0.5), listed({Value(84.0), Value(90.0), Value(112.0)}), listed({listed({Value(5.4), Value(2.4), Value(2.0), Value(2.4), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.45)}), listed({Value(2.0), Value(1.0), Value(2.0), Value(1.5), listed({Value(190.0), Value(206.0), Value(236.0)}), Value(0.28)})}), listed({listed({Value(0.8), TX(5030), Value((-20.0)), Value(0.3), Value(0.8)})}), Value(function(w22967, "back", 3, {}, 2)), Value(function(w22968, "live", 3, {}, 2)), Value(function(w22969, "over", 1, {}, 2))});
}
// dotnear 191274
Value w23106(const Call& c) { Globals& G = *now_; (void)c;     Value q2_122321 = c[0]; 
return ({ const Value t299852[] = {Value(1.7), Value(0.0), Value(function(w23107, "", 3, {}, 2)), made(SHAPE(3182), {listed({Value(204.0), Value(190.0), Value(170.0)}), listed({listed({Value(1.2), Value(0.8), Value(0.9), Value(0.7), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3)})}), listed({listed({Value(0.5), TX(4708), Value((-4.0)), Value(0.5)}), listed({Value(3.0), TX(4897), Value((-20.0)), Value(0.1), Value(0.9)})}), Value(function(w23108, "live", 3, {}, 2))})}; call(G.FLAT3_6637, undefined, t299852, uint32_t(4)); });
}
// live 191562
Value w23170(const Call& c) { Globals& G = *now_; (void)c;     Value p_122515 = c[0]; Value t_122516 = c[1]; Value q3_122517 = c[2]; 
double y_122518 = (num(get(q3_122517, NM(542), SITE(202628))) / 2.0); double d_122519 = (0.005 * num(({ const Value t300299[] = {Value((num(t_122516) * 1.1))}; call(G.sin12_6597, undefined, t300299, uint32_t(1)); }))); double out10_122520 = (equal(get(q3_122517, NM(1132), SITE(202629)), TX(3058)) ? (num(({ const Value t300300[] = {({ const Value t300301[] = {q3_122517, t_122516}; call(G.now3_6644, undefined, t300301, uint32_t(2)); }), Value(0.1), Value(0.8)}; call(G.st5_6496, undefined, t300300, uint32_t(3)); })) * 0.12) : 0.0);
(void)f6784(p_122515, TX(925), Value((0.1 - out10_122520)), Value(((y_122518 - 0.08) + d_122519)), Value(0.3), 1.0, get(G.CUFF_6647, NM(2230), SITE(202630)));
(void)f6784(p_122515, TX(606), Value((0.78 + out10_122520)), Value((y_122518 + 0.1)), Value(0.25), 0.95, ({ Obj* t300302 = object(2); copyInto(t300302, get(G.CUFF_6647, NM(3740), SITE(202631))); t300302->put(NM(370), Value((-1.0))); Value{t300302}; }));
(void)f6784(p_122515, TX(4984), Value((0.76 + out10_122520)), Value((y_122518 - 0.19)), Value((-0.1)), 0.95, ({ Obj* t300303 = object(2); copyInto(t300303, get(G.CUFF_6647, NM(2494), SITE(202632))); t300303->put(NM(370), Value((-1.0))); Value{t300303}; }));
(void)({ const Value t300304[] = {p_122515, Value((0.665 + (out10_122520 * 0.8))), Value((y_122518 - 0.24)), TX(4165), Value(0.8)}; call(G.MUG_6655, undefined, t300304, uint32_t(5)); });
(void)({ const Value t300305 = p_122515; ({ const Value t300306[] = {Value((0.4 + (0.11 * num(({ const Value t300307[] = {Value((num(t_122516) * 1.7))}; call(G.cos11_6598, undefined, t300307, uint32_t(1)); }))))), Value((y_122518 + (0.1 * num(({ const Value t300308[] = {Value((num(t_122516) * 2.3))}; call(G.sin12_6597, undefined, t300308, uint32_t(1)); }))))), Value(0.02), Value(0.012), TX(18557), Value(0.0)}; invoke(t300305, NM(549), SITE(202633), t300306, uint32_t(6)); }); });
(void)({ const Value t300309[] = {p_122515, t_122516, Value(0.42), Value((y_122518 + 0.05)), Value(0.11), Value(0.7)}; call(G.moth_6591, undefined, t300309, uint32_t(6)); });
return undefined;
}
// live 191667
Value w23193(const Call& c) { Globals& G = *now_; (void)c;     Value p_122589 = c[0]; Value t_122590 = c[1]; Value q3_122591 = c[2]; 
double y_122592 = ((num(get(q3_122591, NM(542), SITE(202700))) / 2.0) - 0.14);
(void)({ const Value t300472 = p_122589; ({ const Value t300473[] = {Value(0.42), Value((y_122592 + 0.01)), Value(0.17), Value(0.03), TX(18587), Value(0.0)}; invoke(t300472, NM(549), SITE(202701), t300473, uint32_t(6)); }); });
(void)({ const Value t300474[] = {p_122589, Value(0.4), Value(y_122592), TX(4382), Value(2.2)}; call(G.MUG_6655, undefined, t300474, uint32_t(5)); });
Value u_122593 = ({ const Value t300475[] = {q3_122591, t_122590, Value(0.4), Value(0.7)}; call(G.since_6643, undefined, t300475, uint32_t(4)); });
(void)({ const Value t300476 = p_122589; ({ const Value t300477[] = {Value(0.42), Value(((y_122592 + 0.36) - (0.13 * num(u_122593)))), Value(function(w23194, "", 1, {u_122593}, 2)), Value(0.5)}; invoke(t300476, NM(664), SITE(202702), t300477, uint32_t(4)); }); });
if (less(u_122593, Value(1.0), 3)) {
{ double i_122595 = 0.0;
for (; (i_122595 < 3.0); (i_122595 = (i_122595 + 1.0))) {
(void)({ const Value t300479 = p_122589; ({ const Value t300480[] = {Value(0.4), Value((y_122592 + 0.215)), Value((0.02 + (0.02 * i_122595))), Value(0.2), Value(2.9), TX(18588), Value(0.002)}; invoke(t300479, NM(275), SITE(202703), t300480, uint32_t(7)); }); });
} }
}
for (Walk t300481(listed({Value(0.62), Value(0.67)})); t300481.next();) { Value a2_122596 = t300481.now();
(void)({ const Value t300482 = p_122589; ({ const Value t300483[] = {a2_122596, Value(y_122592), Value(0.04), Value(0.04), TX(18589), G.INK22_6594, Value(0.004), Value(0.002)}; invoke(t300482, NM(61), SITE(202704), t300483, uint32_t(8)); }); });
}
(void)({ const Value t300484[] = {p_122589, t_122590, Value(0.4), Value((y_122592 + 0.24)), Value(5.0)}; call(G.steam3_6557, undefined, t300484, uint32_t(5)); });
return undefined;
}
// function 191702
Value w23201(const Call& c) { Globals& G = *now_; (void)c;     Value p_122609 = c[0]; Value w_122610 = c[1]; Value h4_122611 = c[2]; 
(void)({ const Value t300517[] = {p_122609, w_122610, h4_122611, made(SHAPE(3211), {Value(0.46), listed({TX(18595), TX(18596)}), listed({TX(18597), TX(18598)}), TX(18599), TX(18600), listed({Value(0.8), Value(0.14)})})}; call(G.FAR15_6646, undefined, t300517, uint32_t(4)); });
(void)({ const Value t300518 = p_122609; ({ const Value t300519[] = {Value((-0.1)), Value((num(h4_122611) * 0.9)), add(w_122610, Value(0.2)), Value((num(h4_122611) * 0.2)), TX(18465), G.INK22_6594, Value(0.0), Value(0.005)}; invoke(t300518, NM(61), SITE(202721), t300519, uint32_t(8)); }); });
(void)({ const Value t300520 = p_122609; ({ const Value t300521[] = {listed({listed({Value(1.42), Value((num(h4_122611) * 0.9))}), listed({Value(1.52), Value((num(h4_122611) * 0.9))}), listed({Value(1.8), Value((num(h4_122611) * 0.24))}), listed({Value(1.7), Value((num(h4_122611) * 0.24))})}), TX(18465), G.INK22_6594, Value(0.005)}; invoke(t300520, NM(124), SITE(202722), t300521, uint32_t(4)); }); });
(void)({ const Value t300522 = p_122609; ({ const Value t300523[] = {Value((-0.1)), Value((num(h4_122611) * 0.86)), add(w_122610, Value(0.2)), Value((num(h4_122611) * 0.045)), TX(5878), Value(0.0)}; invoke(t300522, NM(61), SITE(202723), t300523, uint32_t(6)); }); });
return undefined;
}
// function 191759
Value w23212(const Call& c) { Globals& G = *now_; (void)c;     Value p_122645 = c[0]; Value w_122646 = c[1]; Value h4_122647 = c[2]; 
(void)({ const Value t300595[] = {p_122645, w_122646, h4_122647, made(SHAPE(3213), {Value(0.42), listed({TX(18362), TX(18363)}), listed({TX(18364), TX(18365)}), TX(18366), TX(18367), TX(18368)})}; call(G.FAR15_6646, undefined, t300595, uint32_t(4)); });
(void)({ const Value t300596 = p_122645; ({ const Value t300597[] = {Value(1.42), Value(((num(h4_122647) * 0.42) - 0.02)), Value(function(w23213, "", 1, {}, 2)), Value(0.0), Value(1.0)}; invoke(t300596, NM(664), SITE(202766), t300597, uint32_t(5)); }); });
for (Walk t300598(listed({listed({Value(0.2), Value(0.72)}), listed({Value(1.12), Value(0.74)})})); t300598.next();) { const Value t300599 = listOf(t300598.now()); Value a2_122649 = element(t300599, 0.0); Value b_122650 = element(t300599, 1.0);
(void)({ const Value t300600 = p_122645; ({ const Value t300601[] = {a2_122649, Value((num(h4_122647) * num(b_122650))), Value(0.03), TX(18116), Value(0.0)}; invoke(t300600, NM(171), SITE(202767), t300601, uint32_t(5)); }); });
}
return undefined;
}
// hang 192076
Value w23260(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_122797 = c[0]; 
Value d_122798 = ({ const Value t301051 = get(self, NM(605), SITE(203166)); ({ const Value t301052[] = {TX(18629)}; invoke(t301051, NM(2585), SITE(203167), t301052, uint32_t(1)); }); });
if (!truthy(d_122798)) {
return undefined;
}
(void)({ const Value t301053 = d_122798; ({ const Value t301054[] = {get(get(self, NM(4253), SITE(203168)), NM(476), SITE(203169))}; invoke(t301053, NM(2701), SITE(203170), t301054, uint32_t(1)); }); });
(void)({ Value t301056 = get(get(get(self, NM(4253), SITE(203172)), NM(476), SITE(203173)), NM(105), SITE(203174)); ({ const Value t301055 = get(t_122797, NM(80), SITE(203171)); set(t301056, NM(2355), t301055, SITE(203175)); t301055; }); });
(void)({ const double t301057 = (-1.0); set(get(get(self, NM(4253), SITE(203176)), NM(476), SITE(203177)), NM(4468), Value(t301057), SITE(203178)); t301057; });
(void)({ const Value t301058 = self; ({ const Value t301059[] = {get(self, NM(4253), SITE(203179)), ({ const Value t301060 = get(self, NM(3866), SITE(203180)); ({ const Value t301061[] = {get(t_122797, NM(80), SITE(203181))}; invoke(t301060, NM(2216), SITE(203182), t301061, uint32_t(1)); }); })}; invoke(t301058, NM(716), SITE(203183), t301059, uint32_t(2)); }); });
return undefined;
}
// timeboard 192665
Value w23376(const Call& c) { Globals& G = *now_; (void)c;     Value p_123197 = c[0]; Value a2_123198 = c[1]; Value y_123199 = c[2]; Value on14_123200 = c[3]; 
(void)({ const Value t302076 = p_123197; ({ const Value t302077[] = {Value((num(a2_123198) - 0.06)), Value(G.FAR16_6683), Value(0.12), Value((num(y_123199) - G.FAR16_6683)), TX(1840), G.INK23_6677, Value(0.012)}; invoke(t302076, NM(61), SITE(203962), t302077, uint32_t(7)); }); });
(void)({ const Value t302078 = p_123197; ({ const Value t302079[] = {Value((num(a2_123198) - 0.85)), y_123199, Value(1.7), Value(0.95), TX(5852), G.INK23_6677, Value(0.02)}; invoke(t302078, NM(61), SITE(203963), t302079, uint32_t(7)); }); });
(void)({ const Value t302080 = p_123197; ({ const Value t302081[] = {TX(473), Value((num(a2_123198) - 0.42)), add(y_123199, Value(0.62)), Value(0.22), TX(1868)}; invoke(t302080, NM(174), SITE(203964), t302081, uint32_t(5)); }); });
(void)({ const Value t302082 = p_123197; ({ const Value t302083[] = {TX(17), add(a2_123198, Value(0.42)), add(y_123199, Value(0.62)), Value(0.22), TX(1868)}; invoke(t302082, NM(174), SITE(203965), t302083, uint32_t(5)); }); });
(void)({ const Value t302084 = p_123197; ({ const Value t302085[] = {Value((num(a2_123198) - 0.01)), add(y_123199, Value(0.08)), Value(0.02), Value(0.78), TX(1876), Value(0.0)}; invoke(t302084, NM(61), SITE(203966), t302085, uint32_t(6)); }); });
for (Walk t302086(listed({Value((-1.0)), Value(1.0)})); t302086.next();) { Value s2_123201 = t302086.now();
(void)({ const Value t302087 = p_123197; ({ const Value t302088[] = {add(a2_123198, Value((num(s2_123201) * 0.42))), add(y_123199, Value(0.3)), Value(0.17), (truthy(({ const bool t302089 = less(s2_123201, Value(0.0), 0); !t302089 ? Value(t302089) : on14_123200; })) ? TX(18829) : TX(18830)), G.INK23_6677, Value(0.016)}; invoke(t302087, NM(171), SITE(203967), t302088, uint32_t(6)); }); });
}
return undefined;
}
// function 193656
Value w23576(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123634 = c[0]; 
return ({ const Value t303638 = self; ({ const Value t303639[] = {c2_123634}; invoke(t303638, NM(1498), SITE(205402), t303639, uint32_t(1)); }); });
}
// function 193695
Value w23598(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value c2_123677 = c[0]; 
return glue({TX(18984), Value((num(({ const Value t303815 = get(self, NM(100), SITE(205554)); ({ const Value t303816[] = {c2_123677}; invoke(t303815, NM(2), SITE(205555), t303816, uint32_t(1)); }); })) - 1.0)), TX(14228), (truthy(get(c2_123677, NM(442), SITE(205556))) ? TX(2957) : TX(2)), TX(5142), ({ const Value t303817[] = {get(c2_123677, NM(2183), SITE(205557))}; call(G.h3_6741, undefined, t303817, uint32_t(1)); }), (truthy(({ const Value t303819[] = {c2_123677}; call(G.sum4_6744, undefined, t303819, uint32_t(1)); })) ? glue({TX(2963), ({ const Value t303818[] = {c2_123677}; call(G.sum4_6744, undefined, t303818, uint32_t(1)); }), TX(2964)}) : TX(2)), TX(5148)});
}
// function 193778
Value w23635(const Call& c) { (void)c;     Value p_123773 = c[0]; Value k_123774 = c[1]; 
return (truthy(p_123773) ? listed({Value(((2.0 * num(k_123774)) + 2.0))}) : Value(array()));
}
// function 193789
Value w23646(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_123785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_123789 = c[0]; 
return glue({(truthy(({ const bool t304066 = ({ Value t304065 = get(l_123789, NM(8), SITE(205830)); !equal(t304065, y_123785->v); }); !t304066 ? Value(t304066) : (y_123785->v = get(l_123789, NM(8), SITE(205831))); })) ? glue({TX(19109), get(l_123789, NM(8), SITE(205829)), TX(2848)}) : TX(2)), TX(19110), get(l_123789, NM(152), SITE(205832)), TX(19111), get(l_123789, NM(4), SITE(205833)), TX(19112), ({ const Value t304067[] = {get(l_123789, NM(174), SITE(205834))}; call(G.h3_6741, undefined, t304067, uint32_t(1)); }), ({ const Value t304071 = ({ const Value t304069 = ({ const Value t304068[] = {get(get(self, NM(3866), SITE(205835)), NM(1642), SITE(205836)), get(self, NM(103), SITE(205837)), l_123789}; call(G.kept16_6408, undefined, t304068, uint32_t(3)); }); ({ const Value t304070[] = {Value(function(w23647, "", 1, {self}, 2))}; invoke(t304069, NM(16), SITE(205838), t304070, uint32_t(1)); }); }); ({ const Value t304072[] = {TX(2)}; invoke(t304071, NM(17), SITE(205839), t304072, uint32_t(1)); }); }), TX(18659)});
}
// overHeat 194636
Value w23746(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ Value t304847; t304847 = ({ const Value t304848 = get(G.tour_7099, NM(2539), SITE(206556)); if (t304848.none()) goto L304846; get(t304848, NM(610), SITE(206557)); }); L304846: t304847; })) ? get(G.tour_7099, NM(2539), SITE(206555)) : null);
}
// function 194858
Value w23765(const Call& c) { (void)c;   const Value el2_123980 = c.fn->held_()[0]; Box* id_123985 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* gone2_123987 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* r4_123986 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value down5_123981 = c.fn->held_()[4];  Value e_123990 = c[0]; 
(void)({ const Value t305003 = e_123990; invoke(t305003, NM(2573), SITE(206696), nullptr, uint32_t(0)); });
if (truthy(get(el2_123980, NM(2611), SITE(206697)))) {
return undefined;
}
(void)(id_123985->v = get(e_123990, NM(2574), SITE(206698)));
(void)(gone2_123987->v = Value(false));
(void)(r4_123986->v = ({ const Value t305004 = el2_123980; invoke(t305004, NM(11), SITE(206699), nullptr, uint32_t(0)); }));
(void)({ const Value t305005 = get(el2_123980, NM(18), SITE(206700)); ({ const Value t305006[] = {TX(3232)}; invoke(t305005, NM(307), SITE(206701), t305006, uint32_t(1)); }); });
{ try {
(void)({ const Value t305008 = el2_123980; ({ const Value t305009[] = {id_123985->v}; invoke(t305008, NM(2575), SITE(206702), t305009, uint32_t(1)); }); });
}
 catch (Thrown& t305007) { (void)t305007; 
} }
(void)call(down5_123981, undefined, nullptr, uint32_t(0));
return undefined;
}
// keeps2 195091
Value w23794(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((!G.shut2_6797 && (std::fabs(num(({ const Value t305182 = get(get(G.host4_6763, NM(219), SITE(206909)), NM(1992), SITE(206910)); truthy(t305182) ? t305182 : Value(0.0); }))) < 1.0)) && less(get(G.S43_6782, NM(2027), SITE(206911)), Value(0.05), 0)) && !truthy(get(get(G.host4_6763, NM(219), SITE(206912)), NM(38), SITE(206913)))));
}
// function 195191
Value w23805(const Call& c) { (void)c;      
return Value(0.0);
}
// phase 195447
Value w23857(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t305493 = get(get(G.host4_6763, NM(219), SITE(207191)), NM(1913), SITE(207192)); truthy(t305493) ? t305493 : Value(0.0); });
}
// homeland 195454
Value w23859(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124077 = ({ const Value t305510 = get(G.S43_6782, NM(1903), SITE(207201)); !truthy(t305510) ? t305510 : ({ const Value t305509 = ({ Value t305505; t305505 = ({ const Value t305507 = ({ Value t305506 = G.SITES_4394; element(t305506, get(G.S43_6782, NM(1903), SITE(207202))); }); if (t305507.none()) goto L305504; get(t305507, NM(104), SITE(207203)); }); L305504: t305505; }); truthy(t305509) ? t305509 : ({ Value t305508 = G.LANDOF_6784; element(t305508, get(G.S43_6782, NM(1903), SITE(207204))); }); }); });
if (truthy(({ const Value t305514 = l_124077; !truthy(t305514) ? t305514 : Value(!equal(({ Value t305512; t305512 = get(({ const Value t305513 = get(G.tour_7099, NM(500), SITE(207205)); if (t305513.none()) goto L305511; get(t305513, NM(104), SITE(207206)); }), NM(80), SITE(207207)); L305511: t305512; }), l_124077)); }))) {
(void)f6816(TX(2), Value(true));
}
return undefined;
}
// togThree 195708
Value w23890(const Call& c) { Globals& G = *now_; (void)c;      
if ((!equal(get(G.S43_6782, NM(603), SITE(207400)), TX(3062)) && !equal(get(G.S43_6782, NM(603), SITE(207401)), TX(52)))) {
return undefined;
}
if (truthy(get(G.tour_7099, NM(2539), SITE(207402)))) {
return ({ const Value t305709[] = {TX(19282), TX(2), Value(2000.0)}; call(G.say4_8482, undefined, t305709, uint32_t(3)); });
}
if (truthy(({ const bool t305710 = equal(get(G.S43_6782, NM(603), SITE(207403)), TX(3062)); !t305710 ? Value(t305710) : call(G.stands4_6892, undefined, nullptr, uint32_t(0)); }))) {
(void)call(G.parkIt_6900, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t305711 = G.tour_7099; ({ const Value t305712[] = {Value(!truthy(get(G.tour_7099, NM(1850), SITE(207404))))}; invoke(t305711, NM(1095), SITE(207405), t305712, uint32_t(1)); }); });
(void)f6871();
return undefined;
}
// function 196408
Value w24073(const Call& c) { Globals& G = *now_; (void)c;   const Value b_124354 = c.fn->held_()[0];  Value t_124371 = c[0]; 
if (truthy(({ const Value t306953 = G.drivers_5150; ({ const Value t306954[] = {t_124371}; invoke(t306953, NM(4521), SITE(208430), t306954, uint32_t(1)); }); }))) {
(void)({ const Value t306955 = global(NM(2814), SITE(208431)); invoke(t306955, NM(4498), SITE(208432), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t306956 = TX(19731); set(b_124354, NM(109), t306956, SITE(208433)); t306956; });
}
return undefined;
}
// changed 196786
Value w24106(const Call& c) { (void)c;      
(void)f6821(Value(false));
return undefined;
}
// function 197052
Value w24168(const Call& c) { Globals& G = *now_; (void)c;   const Value i_124459 = c.fn->held_()[0];  Value q2_124465 = c[0]; 
return Value(({ Value t307225 = get(q2_124465, NM(80), SITE(208722)); equal(t307225, get(element(G.COURSES_5301, i_124459), NM(104), SITE(208723))); }));
}
// turn7 197275
Value w24211(const Call& c) { Globals& G = *now_; (void)c;     Value d_124525 = c[0]; 
if ((equal(get(G.S43_6782, NM(603), SITE(208924)), TX(2385)) && less(get(get(G.host4_6763, NM(219), SITE(208925)), NM(2542), SITE(208926)), Value(0.0), 1))) {
(void)({ const Value t307533[] = {TX(19792), TX(2), Value(3000.0)}; call(G.say4_8482, undefined, t307533, uint32_t(3)); });
} else {
(void)({ const Value t307534[] = {d_124525}; call(G.next2_6962, undefined, t307534, uint32_t(1)); });
}
return Value(true);
}
// function 197325
Value w24241(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.aUp_6939, undefined, nullptr, uint32_t(0));
(void)f6856(Value(false));
return undefined;
}
// back 197412
Value w24261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (truthy(call(G.justUp_6829, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
if (G.grip_7143) {
{
if (truthy(({ const Value t307695[] = {G.focusOn_7142}; call(G.typing_7145, undefined, t307695, uint32_t(1)); }))) {
(void)({ Value t307697 = G.focusOn_7142; ({ const Value t307696 = G.gripWas_7144; set(t307697, NM(114), t307696, SITE(209005)); t307696; }); });
}
return f6898();
}
}
if (truthy(G.hello_7003)) {
return ({ const Value t307698 = G.hello_7003; ({ const Value t307699[] = {Value((-1.0))}; invoke(t307698, NM(639), SITE(209006), t307699, uint32_t(1)); }); });
}
if ((!truthy(get(G.S43_6782, NM(2557), SITE(209007))) && !truthy(G.sheet9_7007))) {
return undefined;
}
if (truthy(G.openK_7012)) {
{
Value k_124545 = G.openK_7012;
(void)(G.openK_7012 = TX(2));
(void)f6867(G.sheet9_7007, Value(true));
return ({ const Value t307700[] = {({ const Value t307702 = ({ const Value t307701[] = {k_124545}; call(G.lineOf_7156, undefined, t307701, uint32_t(1)); }); truthy(t307702) ? t307702 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); })}; call(G.point_7151, undefined, t307700, uint32_t(1)); });
}
}
if (truthy(({ const Value t307705 = G.sheet9_7007; !truthy(t307705) ? t307705 : Value(!truthy(({ const Value t307703 = listed({TX(5092), TX(3502), TX(3248), TX(3026)}); ({ const Value t307704[] = {G.sheet9_7007}; invoke(t307703, NM(443), SITE(209008), t307704, uint32_t(1)); }); }))); }))) {
{
Value k_124546 = G.sheet9_7007;
(void)f6867(TX(5092), Value(true));
return ({ const Value t307706[] = {({ const Value t307708 = ({ const Value t307707[] = {k_124546}; call(G.lineOf_7156, undefined, t307707, uint32_t(1)); }); truthy(t307708) ? t307708 : call(G.first3_7155, undefined, nullptr, uint32_t(0)); })}; call(G.point_7151, undefined, t307706, uint32_t(1)); });
}
}
if (truthy(G.sheet9_7007)) {
return ({ const Value t307709 = self; invoke(t307709, NM(1143), SITE(209009), nullptr, uint32_t(0)); });
} else {
if (truthy(call(G.open9_7138, undefined, nullptr, uint32_t(0)))) {
(void)f6842(false, undefined);
} else {
if (truthy(call(G.ended_6830, undefined, nullptr, uint32_t(0)))) {
return ({ f6842(true, Value(true)); (({ const Value t307710[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307710, uint32_t(1)); })); });
} else {
if (equal(get(G.S43_6782, NM(603), SITE(209010)), TX(5100))) {
{
if (truthy(({ const Value t307711 = G.career_7108; invoke(t307711, NM(158), SITE(209011), nullptr, uint32_t(0)); }))) {
(void)({ const Value t307712[] = {call(G.first3_7155, undefined, nullptr, uint32_t(0))}; call(G.point_7151, undefined, t307712, uint32_t(1)); });
}
return undefined;
}
} else {
if (equal(get(G.S43_6782, NM(603), SITE(209012)), TX(637))) {
{
Value q2_124547 = G.came_7097;
if (!truthy(q2_124547)) {
return undefined;
}
if (!truthy(get(q2_124547, NM(603), SITE(209013)))) {
return f6927();
}
(void)f6875(get(q2_124547, NM(603), SITE(209014)), undefined);
if (equal(get(q2_124547, NM(603), SITE(209015)), TX(2385))) {
(void)(G.came_7097 = ({ const Value t307713 = get(q2_124547, NM(145), SITE(209016)); truthy(t307713) ? t307713 : null; }));
}
if (truthy(get(q2_124547, NM(680), SITE(209017)))) {
(void)f6867(TX(3026), undefined);
}
}
}
}
}
}
}
(void)call(G.settle4_7163, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)f209, "bones.js:86 M7"}, {(const void*)w209, "bones.js:86 M7"},
{(const void*)w213, "bones.js:89 function"},
{(const void*)w270, "carart.js:1397 f3"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)f331, "carart.js:1576 laced"},
{(const void*)f352, "carart.js:1612 rag"},
{(const void*)w356, "carart.js:1639 function"},
{(const void*)f408, "townfolk.js:68 arm3"},
{(const void*)w510, "germanykit.js:50 function"},
{(const void*)w568, "germanydom.js:26 function"},
{(const void*)w688, "road.js:122 function"},
{(const void*)w702, "road.js:134 function"},
{(const void*)w763, "road.js:42 function"},
{(const void*)w806, "road.js:203 function"},
{(const void*)f808, "road.js:206 windAt"}, {(const void*)w808, "road.js:206 windAt"},
{(const void*)w829, "road.js:241 function"},
{(const void*)f855, "roadcars.js:75 at19"},
{(const void*)f862, "roadcars.js:96 ink2"},
{(const void*)f869, "roadcars.js:121 box11"},
{(const void*)w1017, "figure.js:212 handfan"},
{(const void*)w1023, "figure.js:212 jack"},
{(const void*)f1110, "fauna.js:294 nk2"},
{(const void*)f1122, "wildkin.js:38 go4"},
{(const void*)w1248, "roadstop.js:29 function"},
{(const void*)f1322, "restplace.js:64 dark5"},
{(const void*)w1369, "stationlocal.js:65 function"},
{(const void*)w1408, "stationlocal.js:92 function"},
{(const void*)w1509, "stationlocal.js:151 function"},
{(const void*)w1615, "stationwild.js:44 function"},
{(const void*)g1631, "stationwild.js:54 function"}, {(const void*)w1631, "stationwild.js:54 function"},
{(const void*)g1650, "stationwild.js:57 function"}, {(const void*)w1650, "stationwild.js:57 function"},
{(const void*)f1913, "stationway.js:28 T6"},
{(const void*)f1945, "africabeasts.js:95 head6"},
{(const void*)w1958, "africabeasts.js:107 function"},
{(const void*)g1976, "cloudpaint.js:49 billow"}, {(const void*)w1976, "cloudpaint.js:49 billow"},
{(const void*)f1988, "leaf.js:8 clean"},
{(const void*)f2039, "weather.js:262 pace"},
{(const void*)f2228, "roadpaint.js:101 crossings"},
{(const void*)f2362, "roadview.js:476 end2"},
{(const void*)f2382, "roadview.js:505 H7"},
{(const void*)f2435, "roadview.js:589 lit8"}, {(const void*)w2435, "roadview.js:589 lit8"},
{(const void*)f2469, "roadview.js:657 dim22"},
{(const void*)f2492, "roadview.js:732 stones"},
{(const void*)f2629, "roadview.js:230 turn9"}, {(const void*)w2629, "roadview.js:230 turn9"},
{(const void*)f2634, "roadview.js:293 signAt"},
{(const void*)f2645, "roadview.js:312 blocked"}, {(const void*)w2645, "roadview.js:312 blocked"},
{(const void*)w2650, "roadview.js:319 function"},
{(const void*)w2657, "roadview.js:320 function"},
{(const void*)f2823, "nevadaview.js:313 block2"},
{(const void*)w2825, "nevadaview.js:315 function"},
{(const void*)f2830, "nevadaview.js:322 house2"},
{(const void*)w3130, "asiaview.js:172 function"},
{(const void*)f3197, "asiaplaces.js:76 either3"},
{(const void*)f3329, "floridaview.js:340 conch"}, {(const void*)w3329, "floridaview.js:340 conch"},
{(const void*)w3333, "floridaview.js:345 function"},
{(const void*)f3389, "moonlock.js:15 locksFor"},
{(const void*)w3478, "mooncity.js:95 function"},
{(const void*)w3480, "mooncity.js:95 function"},
{(const void*)w3494, "mooncity.js:108 function"},
{(const void*)f3542, "mooncity.js:146 inside8"},
{(const void*)f3607, "mooncity.js:231 at19"},
{(const void*)w3640, "moonsky.js:37 night7"},
{(const void*)f3888, "japantokyo.js:174 wall6"}, {(const void*)w3888, "japantokyo.js:174 wall6"},
{(const void*)w3987, "japansights.js:72 function"},
{(const void*)f4003, "japanplaces.js:6 r4"},
{(const void*)w4008, "japanplaces.js:11 function"},
{(const void*)w4014, "japanplaces.js:91 function"},
{(const void*)w4018, "japanroad.js:17 function"},
{(const void*)f4062, "coarse.js:52 rock2"},
{(const void*)f4295, "sown.js:39 q2"},
{(const void*)w4343, "roofs.js:89 function"},
{(const void*)f4380, "portal.js:40 back6"},
{(const void*)f4431, "fans.js:32 limb4"},
{(const void*)f4446, "sites.js:294 bush2"},
{(const void*)w4468, "sites.js:319 function"},
{(const void*)f4522, "canyon.js:12 nose"},
{(const void*)w4618, "form3.js:102 function"},
{(const void*)w4643, "form3.js:157 round14"},
{(const void*)f4757, "houses.js:41 land2"},
{(const void*)w4760, "houses.js:43 at"},
{(const void*)f4795, "storypeople.js:13 turn4"},
{(const void*)w4807, "storypeople.js:35 function"},
{(const void*)f5114, "solid.js:59 uR"},
{(const void*)f5170, "solid.js:82 edge8"}, {(const void*)w5170, "solid.js:82 edge8"},
{(const void*)w5177, "solid.js:84 function"},
{(const void*)f5338, "rear.js:68 show2"},
{(const void*)w5370, "crash.js:129 P15"},
{(const void*)f5501, "board.js:77 heights"},
{(const void*)f5568, "builder.js:81 week2"}, {(const void*)w5568, "builder.js:81 week2"},
{(const void*)f5600, "builder.js:14 here3"},
{(const void*)w5728, "careerroad.js:26 function"},
{(const void*)w5731, "careerroad.js:31 function"},
{(const void*)w5735, "careerroad.js:33 function"},
{(const void*)f5777, "career.js:225 pace4"},
{(const void*)f5795, "career.js:351 roadJob"},
{(const void*)f5859, "career.js:534 finish"},
{(const void*)w5886, "career.js:722 function"},
{(const void*)w6073, "shoprudy.js:40 function"},
{(const void*)w6106, "shopmarta.js:21 function"},
{(const void*)w6111, "shopmarta.js:27 function"},
{(const void*)w6158, "shopollie.js:58 function"},
{(const void*)w6546, "shoppaint.js:52 function"},
{(const void*)w6559, "shopacts.js:23 function"},
{(const void*)w6593, "shopacts.js:65 at"},
{(const void*)w6616, "shopacts.js:98 function"},
{(const void*)w6646, "shopacts.js:174 function"},
{(const void*)w6759, "shopbig.js:72 function"},
{(const void*)f6770, "tin.js:18 planOf2"},
{(const void*)w6794, "storyart.js:153 function"},
{(const void*)f6870, "main.js:516 front6"},
{(const void*)w6904, "main.js:658 function"},
{(const void*)w7117, "draw.js:307 function"},
{(const void*)f7158, "dials2.js:6 drums"},
{(const void*)w7468, "dials.js:204 max"},
{(const void*)w7725, "clocks.js:210 function"},
{(const void*)w7757, "clocks.js:240 mark"},
{(const void*)w7802, "report.js:6 now"},
{(const void*)w7825, "report.js:23 fault"},
{(const void*)w7850, "beat.js:11 function"},
{(const void*)w7876, "noise.js:3 hash"},
{(const void*)w7952, "wipers.js:10 own"},
{(const void*)w7957, "paint.js:6 coats"},
{(const void*)w8143, "traffic.js:148 pane"},
{(const void*)w8169, "traffic.js:216 lid"},
{(const void*)w8270, "traffic.js:400 face"},
{(const void*)w8272, "traffic.js:402 nose"},
{(const void*)w8331, "traffic.js:493 function"},
{(const void*)w8351, "traffic.js:518 nose"},
{(const void*)w8383, "traffic.js:593 back"},
{(const void*)w8468, "eight.js:19 round3"},
{(const void*)w8534, "carlines.js:66 function"},
{(const void*)w8557, "bones.js:5 len"},
{(const void*)w8606, "dusk.js:26 function"},
{(const void*)w8697, "carart.js:1505 function"},
{(const void*)w8744, "young.js:202 rear"},
{(const void*)w8758, "young.js:368 bonnet"},
{(const void*)w8853, "street.js:6 ell"},
{(const void*)w8869, "street.js:110 rear"},
{(const void*)w8879, "street.js:216 rear"},
{(const void*)w9085, "cars2.js:227 front"},
{(const void*)w9134, "hoods.js:7 dim2"},
{(const void*)f9192, "hoods.js:87 q2"},
{(const void*)w9230, "room.js:27 high"},
{(const void*)w9240, "room.js:36 edge"},
{(const void*)w9276, "young.js:39 door"},
{(const void*)w9317, "icons.js:3 crank3"},
{(const void*)w9397, "peoples.js:50 own2"},
{(const void*)w9582, "water.js:86 near"},
{(const void*)w9646, "germanchurches.js:7 cross2"},
{(const void*)w9676, "germanydom.js:7 bank"},
{(const void*)w9749, "pumproofs.js:28 near"},
{(const void*)w9872, "alpsview.js:61 function"},
{(const void*)w9877, "alpsview.js:63 function"},
{(const void*)w9940, "alpsview.js:156 busstop"},
{(const void*)w10030, "germanysights.js:141 regionAt"},
{(const void*)w10100, "germanyland.js:70 function"},
{(const void*)w10177, "germanylittles.js:38 cyclists"},
{(const void*)w10244, "europe.js:56 species"},
{(const void*)w10422, "roadfast.js:60 function"},
{(const void*)w10452, "roadclose.js:18 gate"},
{(const void*)w10553, "roadhand.js:36 lane0"},
{(const void*)w10596, "roadhand.js:142 steady"},
{(const void*)w10701, "traffic.js:112 step"},
{(const void*)w10713, "traffic.js:150 beasts"},
{(const void*)w10736, "massif.js:10 peak"},
{(const void*)w10773, "roadage.js:57 look"},
{(const void*)w10958, "figure.js:97 kiss"},
{(const void*)w11006, "fauna.js:13 smooth"},
{(const void*)w11127, "roadside.js:125 reach_"},
{(const void*)w11143, "roadyard.js:35 box8"},
{(const void*)w11255, "roadstop.js:48 r"},
{(const void*)w11262, "roadstop.js:92 function"},
{(const void*)w11383, "stationrest.js:37 ends"},
{(const void*)w11443, "stationplays.js:107 function"},
{(const void*)w11541, "stationlife.js:102 function"},
{(const void*)w11570, "stationlife.js:129 step"},
{(const void*)w11579, "stationlife.js:145 function"},
{(const void*)w11679, "stationlife.js:258 dart"},
{(const void*)w11724, "stationlife.js:267 bubble"},
{(const void*)w11771, "roadherd.js:21 begin"},
{(const void*)w11784, "roadherd.js:56 herds"},
{(const void*)w11789, "roadherd.js:65 function"},
{(const void*)w11905, "cloudpaint.js:168 function"},
{(const void*)w11909, "cloudpaint.js:174 function"},
{(const void*)w11948, "clouds.js:125 constructor"},
{(const void*)w12134, "weatherview.js:63 held"},
{(const void*)f12150, "weatherview.js:89 some2"}, {(const void*)w12150, "weatherview.js:89 some2"},
{(const void*)w12161, "weatherview.js:117 function"},
{(const void*)w12165, "weatherview.js:123 sign"},
{(const void*)w12214, "shopthings.js:48 function"},
{(const void*)w12279, "shopthings.js:134 function"},
{(const void*)w12339, "shopwrecks.js:110 function"},
{(const void*)w12373, "groundwork.js:6 bears"},
{(const void*)w12434, "light.js:29 function"},
{(const void*)w12466, "stills.js:16 begin"},
{(const void*)w12504, "roadview.js:126 scale"},
{(const void*)w12561, "alpssights.js:22 bell3"},
{(const void*)w12827, "alps.js:69 loads"},
{(const void*)w12850, "nevadaview.js:17 text"},
{(const void*)w12978, "nevadaview.js:291 hitch"},
{(const void*)w12982, "nevadaview.js:295 devil"},
{(const void*)w13104, "nevadaregions.js:52 function"},
{(const void*)f13196, "nevadasights.js:68 y"},
{(const void*)w13268, "nevadasights.js:155 haybarn"},
{(const void*)w13335, "nevadalittles.js:70 condor"},
{(const void*)w13360, "nevadalittles.js:101 schoolkids"},
{(const void*)w13419, "nevadalittles.js:169 cattleherd"},
{(const void*)w13475, "nevadacity.js:79 function"},
{(const void*)w13580, "africaplants.js:35 aloe"},
{(const void*)w13618, "africalittles.js:34 each"},
{(const void*)w13624, "africalittles.js:37 buffalos"},
{(const void*)w13685, "africalittles.js:82 boardgame"},
{(const void*)w13738, "africaview.js:36 function"},
{(const void*)w13743, "africaview.js:43 farm"},
{(const void*)w13757, "africaview.js:55 function"},
{(const void*)w13790, "africaview.js:150 room"},
{(const void*)w13812, "stalls.js:18 function"},
{(const void*)w13838, "africamarket.js:10 tomatoes"},
{(const void*)w14045, "asiaview.js:343 function"},
{(const void*)w14095, "asiaview.js:461 shop"},
{(const void*)w14239, "africaplaces.js:82 wins"},
{(const void*)w14315, "africaplaces.js:203 penguins"},
{(const void*)w14408, "africa.js:193 season"},
{(const void*)w14524, "asia.js:94 species"},
{(const void*)w14579, "floridaview.js:132 condo"},
{(const void*)w14645, "floridaview.js:213 function"},
{(const void*)w14759, "floridaplaces.js:89 person2"},
{(const void*)w14875, "floridaplaces.js:254 manatees"},
{(const void*)w14898, "floridaplaces.js:282 ghostwalk"},
{(const void*)w14952, "florida.js:11 beach3"},
{(const void*)w14978, "florida.js:67 species"},
{(const void*)w15330, "moonlockview.js:123 function"},
{(const void*)w15383, "moonstation.js:71 shop"},
{(const void*)w15409, "dreamview.js:25 leap2"},
{(const void*)w15422, "dreamview.js:107 function"},
{(const void*)w15575, "japankit.js:186 steam"},
{(const void*)w15711, "japanplaces.js:65 fishmarket"},
{(const void*)w15713, "japanplaces.js:68 brewery"},
{(const void*)w15718, "japanplaces.js:74 goldhall"},
{(const void*)w15727, "japanplaces.js:79 function"},
{(const void*)w15747, "japanroad.js:10 deckAt2"},
{(const void*)w15810, "japanlittles.js:81 function"},
{(const void*)w15878, "japanlittles.js:149 hoshigaki"},
{(const void*)w15888, "japancars.js:36 pumpAt"},
{(const void*)w15950, "japan.js:83 species"},
{(const void*)w15983, "track.js:54 beside"},
{(const void*)w16022, "stamps.js:32 noon2"},
{(const void*)w16043, "stamps.js:59 function"},
{(const void*)w16044, "stamps.js:59 function"},
{(const void*)w16106, "shuto.js:4 sh"},
{(const void*)w16120, "roofs.js:26 function"},
{(const void*)w16137, "roofs.js:59 function"},
{(const void*)w16320, "sites.js:125 conc"},
{(const void*)w16369, "sites.js:194 build"},
{(const void*)w16389, "sites.js:230 function"},
{(const void*)f16429, "stop.js:14 a2"}, {(const void*)w16429, "stop.js:14 a2"},
{(const void*)f16470, "close.js:23 free4"},
{(const void*)w16553, "moon.js:83 function"},
{(const void*)w16566, "moon.js:96 function"},
{(const void*)w16574, "moon.js:108 function"},
{(const void*)f16702, "moon.js:170 P15"},
{(const void*)w16730, "moon.js:216 put"},
{(const void*)w16806, "houses.js:8 function"},
{(const void*)w16826, "meet.js:1 near"},
{(const void*)w16852, "loose.js:28 travel"},
{(const void*)w16886, "lines.js:15 quad"},
{(const void*)w16924, "scene.js:45 constructor"},
{(const void*)w16932, "scene.js:52 mild"},
{(const void*)f17000, "scene.js:177 F6"},
{(const void*)w17187, "scene.js:358 function"},
{(const void*)w17246, "scene.js:439 function"},
{(const void*)w17332, "pen.js:42 function"},
{(const void*)w17424, "maker.js:5 constructor"},
{(const void*)w17448, "mirror.js:3 born"},
{(const void*)w17475, "rules.js:40 changed"},
{(const void*)w17554, "moonview.js:90 P15"},
{(const void*)w17648, "fall.js:15 function"},
{(const void*)w17681, "hall.js:10 function"},
{(const void*)w17864, "glass.js:16 drop"},
{(const void*)w17899, "crash.js:1 bag"},
{(const void*)w18229, "carbook.js:13 esc"},
{(const void*)w18544, "crowd.js:56 smile"},
{(const void*)w18662, "surroundlife.js:26 function"},
{(const void*)w18694, "surroundlife.js:59 function"},
{(const void*)w18768, "surroundlife.js:137 function"},
{(const void*)w18898, "surround.js:63 function"},
{(const void*)w18942, "surround.js:109 function"},
{(const void*)w19037, "surround.js:216 far8"},
{(const void*)w19038, "surround.js:216 function"},
{(const void*)w19166, "station.js:155 function"},
{(const void*)w19249, "announcer.js:39 function"},
{(const void*)w19299, "announcer.js:88 speaker"},
{(const void*)w19332, "announcer.js:117 idle"},
{(const void*)w19356, "stage.js:35 function"},
{(const void*)w19416, "venue.js:7 function"},
{(const void*)f19525, "venue.js:164 ink2"}, {(const void*)w19525, "venue.js:164 ink2"},
{(const void*)w19546, "board.js:11 far6"},
{(const void*)w19679, "reins.js:45 function"},
{(const void*)w19695, "reins.js:79 function"},
{(const void*)w19855, "tour.js:296 function"},
{(const void*)w19896, "jpg.js:50 step"},
{(const void*)w19903, "hello.js:19 arrow"},
{(const void*)w19904, "hello.js:21 constructor"},
{(const void*)w19922, "hello.js:36 function"},
{(const void*)w19931, "hello.js:44 close"},
{(const void*)w20019, "track.js:23 y"},
{(const void*)w20054, "heat.js:37 function"},
{(const void*)w20080, "heat.js:96 result"},
{(const void*)w20083, "heat.js:98 function"},
{(const void*)w20138, "story.js:100 tease"},
{(const void*)w20227, "story.js:264 only"},
{(const void*)w20339, "story.js:441 lines"},
{(const void*)w20351, "story.js:479 function"},
{(const void*)w20370, "story.js:509 function"},
{(const void*)w20426, "career.js:115 faultCost"},
{(const void*)w20430, "career.js:121 faultOf"},
{(const void*)w20682, "career.js:562 order"},
{(const void*)w20871, "career.js:1007 function"},
{(const void*)w20905, "career.js:1019 function"},
{(const void*)w20912, "career.js:1024 function"},
{(const void*)w20917, "career.js:1026 function"},
{(const void*)w21004, "careerrun.js:16 settled"},
{(const void*)w21006, "careerrun.js:18 function"},
{(const void*)f21015, "careerrun.js:36 id"},
{(const void*)w21105, "shoprudy.js:69 function"},
{(const void*)w21239, "shopunder.js:14 lies2"},
{(const void*)w21242, "shopunder.js:23 function"},
{(const void*)w21406, "shophome.js:1 RARE"},
{(const void*)w21560, "shophome.js:105 answer2"},
{(const void*)w21586, "shophome.js:135 at"},
{(const void*)w21656, "shopshed.js:58 function"},
{(const void*)w21663, "shopshed.js:69 function"},
{(const void*)w21855, "shoplife.js:37 at"},
{(const void*)w21880, "shoplife.js:45 function"},
{(const void*)w21903, "shoplife.js:56 function"},
{(const void*)w21943, "shopvoice.js:75 clock4"},
{(const void*)w21975, "shopsound.js:39 out"},
{(const void*)w21977, "shopsound.js:45 play"},
{(const void*)w22063, "shop.js:92 function"},
{(const void*)w22131, "shopview.js:40 function"},
{(const void*)w22142, "shopview.js:53 frame"},
{(const void*)w22160, "shopdeal.js:43 back"},
{(const void*)w22348, "firstplaces.js:156 live"},
{(const void*)w22358, "firstevening.js:7 st4"},
{(const void*)w22375, "firstevening.js:42 still"},
{(const void*)w22391, "firstevening.js:70 function"},
{(const void*)f22447, "firstevening.js:175 n0"},
{(const void*)w22473, "firstevening.js:189 function"},
{(const void*)w22488, "tin.js:35 last2"},
{(const void*)w22516, "tin.js:85 photo"},
{(const void*)w22519, "tin.js:87 function"},
{(const void*)w22548, "lastweek.js:25 put"},
{(const void*)w22651, "weekcard.js:100 heardshop"},
{(const void*)w22742, "weekcard.js:157 function"},
{(const void*)w22915, "storyart.js:95 function"},
{(const void*)w22966, "storyart.js:121 ramp"},
{(const void*)w23106, "storyart.js:191 dotnear"},
{(const void*)w23170, "storyart.js:212 live"},
{(const void*)w23193, "storyart.js:220 live"},
{(const void*)w23201, "storyart.js:224 function"},
{(const void*)w23212, "storyart.js:229 function"},
{(const void*)w23260, "storyview.js:39 hang"},
{(const void*)w23376, "roadcards.js:62 timeboard"},
{(const void*)w23576, "careerview.js:194 function"},
{(const void*)w23598, "careerview.js:211 function"},
{(const void*)w23635, "careerview.js:260 function"},
{(const void*)w23646, "careerview.js:264 function"},
{(const void*)w23746, "main.js:178 overHeat"},
{(const void*)w23765, "main.js:234 function"},
{(const void*)w23794, "main.js:273 keeps2"},
{(const void*)w23805, "main.js:280 function"},
{(const void*)w23857, "main.js:312 phase"},
{(const void*)w23859, "main.js:313 homeland"},
{(const void*)w23890, "main.js:347 togThree"},
{(const void*)w24073, "main.js:503 function"},
{(const void*)w24106, "main.js:547 changed"},
{(const void*)w24168, "main.js:586 function"},
{(const void*)w24211, "main.js:629 turn7"},
{(const void*)w24241, "main.js:633 function"},
{(const void*)w24261, "main.js:642 back"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
