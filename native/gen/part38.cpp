#include "game.hpp"
// folk 11849
Value f108(Value P15_9407, Value x_9408, Value y_9409, double s2_9410, Value coat3_9411, Value skin4_9412, Value hair_9413, Value face7_9414) { Globals& G = *now_; if (missing(s2_9410)) s2_9410 = 1.0; if (missing(coat3_9411)) coat3_9411 = TX(119); if (missing(skin4_9412)) skin4_9412 = listed({Value(150.0), Value(112.0), Value(88.0)}); if (missing(hair_9413)) hair_9413 = listed({Value(44.0), Value(34.0), Value(28.0)}); if (missing(face7_9414)) face7_9414 = Value(false); 
if (truthy(get(get(P15_9407, NM(171), SITE(573)), NM(172), SITE(574)))) {
return undefined;
}
Value d_9415 = glue({TX(89), ({ const Value t1208[] = {Value((num(x_9408) - (22.0 * s2_9410)))}; call(G.N2_442, undefined, t1208, uint32_t(1)); }), TX(1), ({ const Value t1209[] = {Value((num(y_9409) - (38.0 * s2_9410)))}; call(G.N2_442, undefined, t1209, uint32_t(1)); }), TX(124), ({ const Value t1210[] = {Value((num(x_9408) - (23.0 * s2_9410)))}; call(G.N2_442, undefined, t1210, uint32_t(1)); }), TX(1), ({ const Value t1211[] = {Value((num(y_9409) - (20.0 * s2_9410)))}; call(G.N2_442, undefined, t1211, uint32_t(1)); }), TX(67), ({ const Value t1212[] = {Value((num(x_9408) - (12.0 * s2_9410)))}; call(G.N2_442, undefined, t1212, uint32_t(1)); }), TX(1), ({ const Value t1213[] = {Value((num(y_9409) - (16.0 * s2_9410)))}; call(G.N2_442, undefined, t1213, uint32_t(1)); }), TX(67), x_9408, TX(1), ({ const Value t1214[] = {Value((num(y_9409) - (15.0 * s2_9410)))}; call(G.N2_442, undefined, t1214, uint32_t(1)); }), TX(124), ({ const Value t1215[] = {add(x_9408, Value((12.0 * s2_9410)))}; call(G.N2_442, undefined, t1215, uint32_t(1)); }), TX(1), ({ const Value t1216[] = {Value((num(y_9409) - (16.0 * s2_9410)))}; call(G.N2_442, undefined, t1216, uint32_t(1)); }), TX(67), ({ const Value t1217[] = {add(x_9408, Value((23.0 * s2_9410)))}; call(G.N2_442, undefined, t1217, uint32_t(1)); }), TX(1), ({ const Value t1218[] = {Value((num(y_9409) - (20.0 * s2_9410)))}; call(G.N2_442, undefined, t1218, uint32_t(1)); }), TX(67), ({ const Value t1219[] = {add(x_9408, Value((22.0 * s2_9410)))}; call(G.N2_442, undefined, t1219, uint32_t(1)); }), TX(1), ({ const Value t1220[] = {Value((num(y_9409) - (38.0 * s2_9410)))}; call(G.N2_442, undefined, t1220, uint32_t(1)); }), TX(91)});
(void)({ const Value t1221 = P15_9407; ({ const Value t1222[] = {d_9415, coat3_9411}; invoke(t1221, NM(116), SITE(575), t1222, uint32_t(2)); }); });
(void)({ const Value t1223 = P15_9407; ({ const Value t1224[] = {d_9415, Value((num(y_9409) - (38.0 * s2_9410))), Value((num(y_9409) - (14.0 * s2_9410))), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.12)})})}; invoke(t1223, NM(127), SITE(576), t1224, uint32_t(4)); }); });
(void)({ const Value t1225 = P15_9407; ({ const Value t1226[] = {({ const Value t1227[] = {Value((num(x_9408) - (4.0 * s2_9410))), Value((num(y_9409) - (18.0 * s2_9410))), add(x_9408, Value((4.0 * s2_9410))), Value((num(y_9409) - (8.0 * s2_9410))), Value(2.0)}; call(G.bx3_445, undefined, t1227, uint32_t(5)); }), skin4_9412}; invoke(t1225, NM(116), SITE(577), t1226, uint32_t(2)); }); });
(void)({ const Value t1228 = P15_9407; ({ const Value t1229[] = {({ const Value t1230[] = {x_9408, y_9409, Value((8.0 * s2_9410)), Value((10.6 * s2_9410))}; call(G.ov3_446, undefined, t1230, uint32_t(4)); }), (truthy(face7_9414) ? skin4_9412 : hair_9413)}; invoke(t1228, NM(116), SITE(578), t1229, uint32_t(2)); }); });
if (truthy(face7_9414)) {
(void)({ const Value t1231 = P15_9407; ({ const Value t1232[] = {glue({TX(89), ({ const Value t1233[] = {Value((num(x_9408) - (8.4 * s2_9410)))}; call(G.N2_442, undefined, t1233, uint32_t(1)); }), TX(1), ({ const Value t1234[] = {add(y_9409, Value((1.0 * s2_9410)))}; call(G.N2_442, undefined, t1234, uint32_t(1)); }), TX(124), ({ const Value t1235[] = {Value((num(x_9408) - (9.0 * s2_9410)))}; call(G.N2_442, undefined, t1235, uint32_t(1)); }), TX(1), ({ const Value t1236[] = {add(y_9409, Value((14.0 * s2_9410)))}; call(G.N2_442, undefined, t1236, uint32_t(1)); }), TX(67), ({ const Value t1237[] = {add(x_9408, Value((9.0 * s2_9410)))}; call(G.N2_442, undefined, t1237, uint32_t(1)); }), TX(1), ({ const Value t1238[] = {add(y_9409, Value((14.0 * s2_9410)))}; call(G.N2_442, undefined, t1238, uint32_t(1)); }), TX(67), ({ const Value t1239[] = {add(x_9408, Value((8.4 * s2_9410)))}; call(G.N2_442, undefined, t1239, uint32_t(1)); }), TX(1), ({ const Value t1240[] = {add(y_9409, Value((1.0 * s2_9410)))}; call(G.N2_442, undefined, t1240, uint32_t(1)); }), TX(124), ({ const Value t1241[] = {add(x_9408, Value((5.0 * s2_9410)))}; call(G.N2_442, undefined, t1241, uint32_t(1)); }), TX(1), ({ const Value t1242[] = {add(y_9409, Value((6.0 * s2_9410)))}; call(G.N2_442, undefined, t1242, uint32_t(1)); }), TX(67), ({ const Value t1243[] = {Value((num(x_9408) - (5.0 * s2_9410)))}; call(G.N2_442, undefined, t1243, uint32_t(1)); }), TX(1), ({ const Value t1244[] = {add(y_9409, Value((6.0 * s2_9410)))}; call(G.N2_442, undefined, t1244, uint32_t(1)); }), TX(67), ({ const Value t1245[] = {Value((num(x_9408) - (8.4 * s2_9410)))}; call(G.N2_442, undefined, t1245, uint32_t(1)); }), TX(1), ({ const Value t1246[] = {add(y_9409, Value((1.0 * s2_9410)))}; call(G.N2_442, undefined, t1246, uint32_t(1)); }), TX(91)}), hair_9413}; invoke(t1231, NM(116), SITE(579), t1232, uint32_t(2)); }); });
} else {
(void)({ const Value t1247 = P15_9407; ({ const Value t1248[] = {({ const Value t1249[] = {x_9408, Value((num(y_9409) - (8.6 * s2_9410))), Value((4.6 * s2_9410)), Value((3.0 * s2_9410))}; call(G.ov3_446, undefined, t1249, uint32_t(4)); }), skin4_9412}; invoke(t1247, NM(116), SITE(580), t1248, uint32_t(2)); }); });
}
return undefined;
}
// function 20234
Value w226(const Call& c) { (void)c;     Value q2_10307 = c[0]; 
return element(q2_10307, 0.0);
}
// moto 23809
Value f275(Value st6_10672) { Globals& G = *now_; 
const Value t3795 = listOf(({ const Value t3793 = ({ const Value t3791 = ({ const Value t3789 = st6_10672; ({ const Value t3790[] = {Value(5.0)}; invoke(t3789, NM(74), SITE(1937), t3790, uint32_t(1)); }); }); ({ const Value t3792[] = {TX(255)}; invoke(t3791, NM(20), SITE(1938), t3792, uint32_t(1)); }); }); ({ const Value t3794[] = {Value(function(w276, "", 1, {}, 2))}; invoke(t3793, NM(16), SITE(1939), t3794, uint32_t(1)); }); })); Value a2_10673 = element(t3795, 0.0); Value rim4_10674 = element(t3795, 1.0); Value disc2_10675 = element(t3795, 2.0); Value hub2_10676 = element(t3795, 3.0); Value laced_10677 = ({ const Value t3796 = a2_10673; ({ const Value t3797[] = {TX(269)}; invoke(t3796, NM(201), SITE(1940), t3797, uint32_t(1)); }); }); double n3_10678 = (truthy(laced_10677) ? num(element(({ const Value t3798 = a2_10673; ({ const Value t3799[] = {TX(67)}; invoke(t3798, NM(20), SITE(1941), t3799, uint32_t(1)); }); }), 1.0)) : 0.0); Value plate6_10679 = construct(global(NM(274), SITE(1942)), nullptr, uint32_t(0)); Value hole5_10680 = construct(global(NM(274), SITE(1943)), nullptr, uint32_t(0)); const Value t3803 = listOf(({ const Value t3801 = ({ const Value t3800 = hub2_10676; truthy(t3800) ? t3800 : TX(270); }); ({ const Value t3802[] = {TX(1)}; invoke(t3801, NM(20), SITE(1944), t3802, uint32_t(1)); }); })); Value hr_10681 = element(t3803, 0.0); Value t3804 = element(t3803, 1.0); if (t3804.undef()) t3804 = TX(271); Value hm_10682 = t3804; Value p_10683 = construct(global(NM(274), SITE(1945)), nullptr, uint32_t(0)); Value q2_10684 = construct(global(NM(274), SITE(1946)), nullptr, uint32_t(0));
if (truthy(laced_10677)) {
{ double i_10686 = 0.0;
for (; (i_10686 < n3_10678); (i_10686 = (i_10686 + 1.0))) {
{
double t_10687 = (({ double t3806 = i_10686; (t3806 * G.TAU6_678); }) / n3_10678); double g_10688 = ((Jmod(i_10686, 4.0) < 2.0) ? 1.0 : (-1.0)); double h4_10689 = 0.2; double b_10690 = (t_10687 + (g_10688 * 0.98));
(void)({ const Value t3807 = p_10683; ({ const Value t3808[] = {Value((h4_10689 * std::cos(b_10690))), Value((h4_10689 * std::sin(b_10690)))}; invoke(t3807, NM(326), SITE(1947), t3808, uint32_t(2)); }); });
(void)({ const Value t3809 = p_10683; ({ const Value t3810[] = {Value((0.95 * std::cos(t_10687))), Value((0.95 * std::sin(t_10687)))}; invoke(t3809, NM(276), SITE(1948), t3810, uint32_t(2)); }); });
if ((Jmod(i_10686, 4.0) == 0.0)) {
{
(void)({ const Value t3811 = q2_10684; ({ const Value t3812[] = {Value((0.1 * std::cos(t_10687))), Value((0.1 * std::sin(t_10687)))}; invoke(t3811, NM(326), SITE(1949), t3812, uint32_t(2)); }); });
(void)({ const Value t3813 = q2_10684; ({ const Value t3814[] = {Value((0.95 * std::cos(t_10687))), Value((0.95 * std::sin(t_10687)))}; invoke(t3813, NM(276), SITE(1950), t3814, uint32_t(2)); }); });
}
}
}
} }
} else {
{
(void)({ const Value t3815 = plate6_10679; ({ const Value t3816[] = {Value(1.0), Value(0.0)}; invoke(t3815, NM(326), SITE(1951), t3816, uint32_t(2)); }); });
(void)({ const Value t3817 = plate6_10679; ({ const Value t3818[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU6_678)}; invoke(t3817, NM(275), SITE(1952), t3818, uint32_t(5)); }); });
(void)({ const Value t3819 = plate6_10679; invoke(t3819, NM(277), SITE(1953), nullptr, uint32_t(0)); });
(void)f250(plate6_10679, hole5_10680, element(({ const Value t3822 = ({ const Value t3820 = a2_10673; ({ const Value t3821[] = {Value(5.0)}; invoke(t3820, NM(74), SITE(1954), t3821, uint32_t(1)); }); }); ({ const Value t3823[] = {TX(254)}; invoke(t3822, NM(20), SITE(1955), t3823, uint32_t(1)); }); }), 0.0), Value(true));
(void)f250(p_10683, q2_10684, ({ const Value t3824 = a2_10673; ({ const Value t3825[] = {Value(5.0)}; invoke(t3824, NM(74), SITE(1956), t3825, uint32_t(1)); }); }), Value(true));
}
}
return ({ const Value t3826 = global(NM(50), SITE(1957)); ({ const Value t3827[] = {listed({p_10683, q2_10684, Value(0.0)}), made(SHAPE(39), {made(SHAPE(40), {laced_10677, Value(n3_10678), plate6_10679, ({ const Value t3829 = ({ const Value t3828[] = {rim4_10674}; call(global(NM(352), SITE(1958)), undefined, t3828, uint32_t(1)); }); truthy(t3829) ? t3829 : Value(1.6); }), element(({ const Value t3831 = ({ const Value t3830 = rim4_10674; truthy(t3830) ? t3830 : TX(2); }); ({ const Value t3832[] = {TX(1)}; invoke(t3831, NM(20), SITE(1959), t3832, uint32_t(1)); }); }), 1.0), (truthy(disc2_10675) ? ({ const Value t3835 = ({ const Value t3833 = disc2_10675; ({ const Value t3834[] = {TX(1)}; invoke(t3833, NM(20), SITE(1960), t3834, uint32_t(1)); }); }); ({ const Value t3836[] = {global(NM(305), SITE(1961))}; invoke(t3835, NM(16), SITE(1962), t3836, uint32_t(1)); }); }) : null), Value(num(hr_10681)), hm_10682})})}; invoke(t3826, NM(55), SITE(1963), t3827, uint32_t(2)); }); });
}
// pane10 24286
Value f325(Value q2_10958, Value open11_10830, Value P15_10795, Value ctx_10778, Value d_10785, Value rgb12_10816, Value base11_10806, Value tone3_10796, Value lv_10791, double W9_10803, Value edge8_10811, Value o_10783, Value p_10786, Value i_10779, double fin2_10793, Value a2_10784, double u_10804, Value grey2_10817, Value ink2_10797) { Globals& G = *now_; 
if (truthy(({ const Value t4632 = ({ const Value t4631 = open11_10830; !truthy(t4631) ? t4631 : P15_10795; }); !truthy(t4632) ? t4632 : q2_10958; }))) {
{
Value g2_10960 = ({ const Value t4633 = ctx_10778; ({ const Value t4634[] = {Value(0.0), get(d_10785, NM(227), SITE(2652)), Value(0.0), Value((num(get(d_10785, NM(227), SITE(2653))) * 0.55))}; invoke(t4633, NM(301), SITE(2654), t4634, uint32_t(4)); }); });
(void)({ const Value t4635 = g2_10960; ({ const Value t4636[] = {Value(0.0), glue({TX(218), rgb12_10816, TX(379)})}; invoke(t4635, NM(45), SITE(2655), t4636, uint32_t(2)); }); });
(void)({ const Value t4637 = g2_10960; ({ const Value t4638[] = {Value(0.5), glue({TX(218), rgb12_10816, TX(222)})}; invoke(t4637, NM(45), SITE(2656), t4638, uint32_t(2)); }); });
(void)({ const Value t4639 = g2_10960; ({ const Value t4640[] = {Value(1.0), glue({TX(218), rgb12_10816, TX(380)})}; invoke(t4639, NM(45), SITE(2657), t4640, uint32_t(2)); }); });
(void)({ const Value t4641 = base11_10806; set(ctx_10778, NM(30), t4641, SITE(2658)); t4641; });
(void)({ const Value t4642 = g2_10960; set(ctx_10778, NM(27), t4642, SITE(2659)); t4642; });
(void)({ const Value t4643 = ctx_10778; ({ const Value t4644[] = {q2_10958}; invoke(t4643, NM(204), SITE(2660), t4644, uint32_t(1)); }); });
(void)({ const Value t4646 = ({ const Value t4645[] = {TX(381)}; call(tone3_10796, undefined, t4645, uint32_t(1)); }); set(ctx_10778, NM(27), t4646, SITE(2661)); t4646; });
(void)({ const double t4647 = (num(base11_10806) * 0.2); set(ctx_10778, NM(30), Value(t4647), SITE(2662)); t4647; });
(void)({ const Value t4648 = ctx_10778; ({ const Value t4649[] = {q2_10958}; invoke(t4648, NM(204), SITE(2663), t4649, uint32_t(1)); }); });
(void)({ double t4650 = (truthy(lv_10791) ? (W9_10803 * 0.75) : (W9_10803 * 0.8)); f303(Value(t4650), Value((truthy(lv_10791) ? 0.8 : 0.75)), u_10804, ctx_10778, base11_10806); });
(void)({ const Value t4651 = edge8_10811; set(ctx_10778, NM(289), t4651, SITE(2664)); t4651; });
(void)({ const Value t4652 = ctx_10778; ({ const Value t4653[] = {q2_10958}; invoke(t4652, NM(291), SITE(2665), t4653, uint32_t(1)); }); });
return undefined;
}
}
if (!truthy(P15_10795)) {
return ({ Value t4654 = G.GLASS_681; double t4655 = (truthy(lv_10791) ? (W9_10803 * 0.75) : (W9_10803 * 0.8)); f304(q2_10958, t4654, Value(t4655), Value((truthy(lv_10791) ? 0.8 : 0.75)), base11_10806, ctx_10778, P15_10795, grey2_10817, edge8_10811, ink2_10797, u_10804); });
}
if (!truthy(q2_10958)) {
return undefined;
}
Value g_10959 = ({ const Value t4656 = ctx_10778; ({ const Value t4657[] = {Value(0.0), get(d_10785, NM(227), SITE(2666)), Value(0.0), Value((num(get(d_10785, NM(227), SITE(2667))) * 0.5))}; invoke(t4656, NM(301), SITE(2668), t4657, uint32_t(4)); }); });
for (Walk t4658((truthy(get(o_10783, NM(233), SITE(2669))) ? listed({listed({Value(0.0), TX(382)}), listed({Value(0.22), TX(383)}), listed({Value(0.42), TX(384)}), listed({Value(0.5), TX(385)}), listed({Value(0.62), TX(386)}), listed({Value(1.0), TX(387)})}) : G.PANE_711)); t4658.next();) { const Value t4659 = listOf(t4658.now()); Value t_10961 = element(t4659, 0.0); Value h4_10962 = element(t4659, 1.0);
(void)({ const Value t4660 = g_10959; ({ const Value t4661[] = {t_10961, ({ const Value t4662[] = {h4_10962}; call(tone3_10796, undefined, t4662, uint32_t(1)); })}; invoke(t4660, NM(45), SITE(2670), t4661, uint32_t(2)); }); });
}
(void)({ const Value t4663 = base11_10806; set(ctx_10778, NM(30), t4663, SITE(2671)); t4663; });
(void)({ const Value t4664 = g_10959; set(ctx_10778, NM(27), t4664, SITE(2672)); t4664; });
(void)({ const Value t4665 = ctx_10778; ({ const Value t4666[] = {q2_10958}; invoke(t4665, NM(204), SITE(2673), t4666, uint32_t(1)); }); });
if (truthy(({ const Value t4670 = ({ const Value t4668 = ({ const Value t4667 = lv_10791; !truthy(t4667) ? t4667 : Value(equal(q2_10958, get(p_10786, NM(228), SITE(2674)))); }); !truthy(t4668) ? t4668 : element(G.SITS_650, i_10779); }); !truthy(t4670) ? t4670 : ({ const Value t4669 = get(o_10783, NM(426), SITE(2675)); !t4669.none() ? t4669 : get(o_10783, NM(362), SITE(2676)); }); }))) {
(void)({ Value t4675 = ({ const Value t4671[] = {i_10779, element(G.SITS_650, i_10779)}; call(G.fromSide_666, undefined, t4671, uint32_t(2)); }); f220(ctx_10778, q2_10958, t4675, (less(({ Value t4673; t4673 = ({ const Value t4674 = get(o_10783, NM(66), SITE(2679)); if (t4674.none()) goto L4672; get(t4674, NM(8), SITE(2680)); }); L4672: t4673; }), Value(0.5), 0) ? (1.0 + (0.35 * Jmin(1.0, num(get(get(o_10783, NM(66), SITE(2677)), NM(152), SITE(2678)))))) : 1.0), MISSING, undefined); });
}
if (equal(lv_10791, Value(2.0))) {
{
(void)({ const Value t4676 = ctx_10778; invoke(t4676, NM(35), SITE(2681), nullptr, uint32_t(0)); });
(void)({ const Value t4677 = ctx_10778; ({ const Value t4678[] = {q2_10958}; invoke(t4677, NM(121), SITE(2682), t4678, uint32_t(1)); }); });
(void)({ const Value t4679 = ctx_10778; invoke(t4679, NM(35), SITE(2683), nullptr, uint32_t(0)); });
(void)({ const Value t4680 = ctx_10778; ({ const Value t4681[] = {Value(0.0), Value((-0.8))}; invoke(t4680, NM(187), SITE(2684), t4681, uint32_t(2)); }); });
(void)({ const Value t4682 = TX(388); set(ctx_10778, NM(289), t4682, SITE(2685)); t4682; });
(void)({ const double t4683 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t4683), SITE(2686)); t4683; });
(void)({ const double t4684 = 4.2; set(ctx_10778, NM(290), Value(t4684), SITE(2687)); t4684; });
(void)({ const Value t4685 = ctx_10778; ({ const Value t4686[] = {q2_10958}; invoke(t4685, NM(291), SITE(2688), t4686, uint32_t(1)); }); });
(void)({ const Value t4687 = ctx_10778; invoke(t4687, NM(40), SITE(2689), nullptr, uint32_t(0)); });
Value H7_10963 = get(d_10785, NM(227), SITE(2690)); double m3_10964 = (num(get(a2_10784, NM(427), SITE(2691))) * 50.0);
(void)({ const Value t4688 = glue({TX(218), rgb12_10816, TX(1), Value((truthy(get(o_10783, NM(233), SITE(2692))) ? 0.09 : 0.06)), TX(22)}); set(ctx_10778, NM(27), t4688, SITE(2693)); t4688; });
(void)({ const double t4689 = (num(base11_10806) * fin2_10793); set(ctx_10778, NM(30), Value(t4689), SITE(2694)); t4689; });
(void)({ const Value t4690 = ctx_10778; invoke(t4690, NM(119), SITE(2695), nullptr, uint32_t(0)); });
for (Walk t4691(listed({listed({Value((-14.0)), Value(17.0)}), listed({Value(10.0), Value(6.0)})})); t4691.next();) { const Value t4692 = listOf(t4691.now()); Value e_10965 = element(t4692, 0.0); Value w_10966 = element(t4692, 1.0);
{
(void)({ const Value t4693 = ctx_10778; ({ const Value t4694[] = {add(Value(m3_10964), e_10965), Value((num(H7_10963) * 0.4))}; invoke(t4693, NM(326), SITE(2696), t4694, uint32_t(2)); }); });
(void)({ const Value t4695 = ctx_10778; ({ const Value t4696[] = {({ Value t4697 = add(Value(m3_10964), e_10965); add(t4697, Value((num(H7_10963) * 0.42))); }), H7_10963}; invoke(t4695, NM(276), SITE(2697), t4696, uint32_t(2)); }); });
(void)({ const Value t4698 = ctx_10778; ({ const Value t4699[] = {add(({ Value t4700 = add(Value(m3_10964), e_10965); add(t4700, Value((num(H7_10963) * 0.42))); }), w_10966), H7_10963}; invoke(t4698, NM(276), SITE(2698), t4699, uint32_t(2)); }); });
(void)({ const Value t4701 = ctx_10778; ({ const Value t4702[] = {add(add(Value(m3_10964), e_10965), w_10966), Value((num(H7_10963) * 0.4))}; invoke(t4701, NM(276), SITE(2699), t4702, uint32_t(2)); }); });
(void)({ const Value t4703 = ctx_10778; invoke(t4703, NM(277), SITE(2700), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t4704 = ctx_10778; invoke(t4704, NM(204), SITE(2701), nullptr, uint32_t(0)); });
(void)({ const Value t4705 = ctx_10778; invoke(t4705, NM(40), SITE(2702), nullptr, uint32_t(0)); });
}
}
(void)({ double t4706 = (truthy(lv_10791) ? (W9_10803 * 0.75) : (W9_10803 * 0.8)); f303(Value(t4706), Value((truthy(lv_10791) ? 0.8 : 0.75)), u_10804, ctx_10778, base11_10806); });
(void)({ const Value t4707 = (truthy(get(o_10783, NM(233), SITE(2703))) ? TX(389) : edge8_10811); set(ctx_10778, NM(289), t4707, SITE(2704)); t4707; });
(void)({ const Value t4708 = ctx_10778; ({ const Value t4709[] = {q2_10958}; invoke(t4708, NM(291), SITE(2705), t4709, uint32_t(1)); }); });
return undefined;
}
// V5 37325
Value f376(Value a2_11297, Value b_11298, double s2_11294, double y_11295) { 
return glue({TX(89), Value((num(a2_11297) * s2_11294)), TX(1), Value((y_11295 + 2.4)), TX(481), Value(((less(b_11298, a2_11297, 1) ? 2.4 : (-2.4)) * s2_11294)), TX(482), Value(((num(b_11298) - (less(b_11298, a2_11297, 1) ? 2.4 : (-2.4))) * s2_11294)), TX(1), Value(y_11295), TX(483), Value(((less(b_11298, a2_11297, 1) ? 2.4 : (-2.4)) * s2_11294)), TX(484), Value(((less(b_11298, a2_11297, 1) ? 2.4 : (-2.4)) * s2_11294)), TX(485), Value(((num(b_11298) - 1.0) * s2_11294)), TX(1), Value((y_11295 + 14.0)), TX(69), Value((num(add(a2_11297, Value(1.0))) * s2_11294)), TX(1), Value((y_11295 + 14.0)), TX(91)});
}
// function 38319
Value w449(const Call& c) { (void)c;   const Value w_11722 = c.fn->held_()[0]; const double A3_11729 = num(c.fn->held_()[1]); const Value sun_11730 = c.fn->held_()[2]; const double T7_11721 = num(c.fn->held_()[3]); const Value c2_11529 = c.fn->held_()[4]; const Value X_11540 = c.fn->held_()[5]; const Value a2_11713 = c.fn->held_()[6]; const Value Y_11541 = c.fn->held_()[7]; const Value b_11714 = c.fn->held_()[8]; const Value css12_11530 = c.fn->held_()[9]; const Value x_11536 = c.fn->held_()[10]; Box* ox_11546 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const double m3_11534 = num(c.fn->held_()[12]); const Value dir_11535 = c.fn->held_()[13]; const double y_11537 = num(c.fn->held_()[14]);  Value d_11737 = c[0]; Value share9_11738 = c[1]; 
double k_11739 = (less(d_11737, Value(0.0), 1) ? 1.0 : 0.0);
(void)({ Value t6449 = element(get(w_11722, NM(66), SITE(3851)), k_11739); Value t6450 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6449, t6450, (((0.13 * A3_11729) * num(sun_11730)) * num(share9_11738)), c2_11529, X_11540, a2_11713, T7_11721, Y_11541, b_11714, css12_11530, x_11536, ox_11546, m3_11534, dir_11535, y_11537); });
if ((T7_11721 > 72.0)) {
(void)({ Value t6451 = element(get(w_11722, NM(67), SITE(3852)), k_11739); Value t6452 = listed({Value(224.0), Value(226.0), Value(150.0)}); f448(t6451, t6452, (((0.15 * A3_11729) * num(sun_11730)) * num(share9_11738)), c2_11529, X_11540, a2_11713, T7_11721, Y_11541, b_11714, css12_11530, x_11536, ox_11546, m3_11534, dir_11535, y_11537); });
}
return undefined;
}
// function 39184
Value w478(const Call& c) { (void)c;   const Value c2_12018 = c.fn->held_()[0];  Value p_12077 = c[0]; Value i_12078 = c[1]; 
return ({ const Value t7170 = c2_12018; const Value t7171 = element(t7170, (truthy(i_12078) ? TX(257) : TX(258))); ({ const Value t7172[] = {element(p_12077, 2.0), element(p_12077, 3.0)}; call(t7171, t7170, t7172, uint32_t(2)); }); });
}
// box11 43550
Value f566(double x_12799, double y_12800, Value u_12801, double v_12802, Value q2_12803, double up6_12804, Value P15_12770, Value a2_12771, Value b_12772, Value K2_12769, Value L5_12778, double on14_12780) { 
if ((less(u_12801, Value(0.02), 1) && (v_12802 > 0.02))) {
(void)({ const Value t8810 = P15_12770; ({ const Value t8811[] = {add(a2_12771, Value(x_12799)), add(b_12772, Value(y_12800)), u_12801, Value(v_12802), f563(q2_12803, up6_12804, K2_12769, L5_12778, on14_12780), Value(false)}; invoke(t8810, NM(488), SITE(5386), t8811, uint32_t(6)); }); });
}
return undefined;
}
// lone3 48006
Value f682(Value out10_13519, Value put7_13520, Box* seed2_13153) { 
const Value t10201 = listOf(get(get(out10_13519, NM(329), SITE(6232)), NM(713), SITE(6233))); Value what_13521 = element(t10201, 0.0); Value z0_13522 = element(t10201, 1.0); Value z1_13523 = element(t10201, 2.0); Value gap3_13524 = element(t10201, 3.0); Value by3_13525 = element(t10201, 4.0); Value was_13527 = Value(array());
(void)({ const Value t10204 = ({ const Value t10202 = get(out10_13519, NM(637), SITE(6234)); ({ const Value t10203[] = {Value(function(w688, "", 1, {}, 2))}; invoke(t10202, NM(70), SITE(6235), t10203, uint32_t(1)); }); }); ({ const Value t10205[] = {Value(function(w689, "", 2, {by3_13525, z0_13522, z1_13523, Value(reinterpret_cast<uint64_t>(seed2_13153), 0), out10_13519, was_13527, what_13521, put7_13520}, 2))}; invoke(t10204, NM(21), SITE(6236), t10205, uint32_t(1)); }); });
{ double i_13544 = 0.0;
for (; ({ double t10207 = ((i_13544 + 1.0) * num(gap3_13524)); less(Value(t10207), get(out10_13519, NM(207), SITE(6237)), 0); }); (i_13544 = (i_13544 + 1.0))) {
{
double x_13545 = (({ double t10208 = (i_13544 + 0.15); (t10208 + (0.7 * num(f683(5.0, Value(i_13544), seed2_13153, out10_13519)))); }) * num(gap3_13524));
if (truthy(f684(Value(x_13545), 130.0, out10_13519, was_13527, what_13521))) {
(void)({ Value t10210 = add(z0_13522, Value(({ double t10209 = (num(z1_13523) - num(z0_13522)); (t10209 * num(f683(6.0, Value(i_13544), seed2_13153, out10_13519))); }))); f687(Value(x_13545), t10210, 7.0, Value(i_13544), was_13527, put7_13520, what_13521, seed2_13153, out10_13519); });
}
}
} }
return undefined;
}
// keep4 47581
Value f694(Value map_13575, Value k_13576, Value make6_13577, double max13_13578) { 
Value v_13579 = ({ const Value t10271 = map_13575; ({ const Value t10272[] = {k_13576}; invoke(t10271, NM(75), SITE(6313), t10272, uint32_t(1)); }); });
if (!truthy(v_13579)) {
{
if (less(get(map_13575, NM(111), SITE(6314)), Value(max13_13578), 3)) {
(void)({ const Value t10273 = map_13575; ({ const Value t10274[] = {get(({ const Value t10276 = ({ const Value t10275 = map_13575; invoke(t10275, NM(112), SITE(6315), nullptr, uint32_t(0)); }); invoke(t10276, NM(113), SITE(6316), nullptr, uint32_t(0)); }), NM(114), SITE(6317))}; invoke(t10273, NM(115), SITE(6318), t10274, uint32_t(1)); }); });
}
(void)({ const Value t10277 = map_13575; ({ const Value t10278[] = {k_13576, (v_13579 = ({ const Value t10279[] = {k_13576}; call(make6_13577, undefined, t10279, uint32_t(1)); }))}; invoke(t10277, NM(76), SITE(6319), t10278, uint32_t(2)); }); });
}
}
return v_13579;
}
// function 47641
Value w726(const Call& c) { (void)c;   const Value key7_13651 = c.fn->held_()[0];  Value q2_13653 = c[0]; 
return Value(equal(f723(element(q2_13653, 0.0)), key7_13651));
}
// beacon2 51228
Value f902(Value kind3_14842, Value time_14843, Value id_14844) { if (missing(id_14844)) id_14844 = Value(0.0); 
double t_14845 = ({ double t12336 = (num(time_14843) * (equal(kind3_14842, TX(750)) ? 2.3 : 2.0)); (t12336 + (num(id_14844) * 0.37)); });
return listed({Value(f903(0.0, t_14845)), Value(f903((equal(kind3_14842, TX(59)) ? 0.4 : 0.5), t_14845))});
}
// ticket 58431
Value w1054(const Call& c) { (void)c;   const Value x_15594 = c.fn->held_()[0]; const Value y_15595 = c.fn->held_()[1]; const Value tint4_15586 = c.fn->held_()[2]; const Value area6_15589 = c.fn->held_()[3];   
return ({ double t14518 = (num(y_15595) - 0.02); f991(x_15594, Value(t14518), 0.08, 0.13, ({ const Value t14517[] = {TX(864)}; call(tint4_15586, undefined, t14517, uint32_t(1)); }), undefined, area6_15589); });
}
// leg3 58898
Value f1092(Value l_15802, Box* c2_15675) { 
(void)({ Value t15136 = c2_15675->v; Value t15137 = get(l_15802, NM(124), SITE(9649)); f1088(t15136, t15137, get(l_15802, NM(4), SITE(9650))); });
return undefined;
}
Value w1092(const Call& c) { (void)c; Box* c2_15675 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1092(c[0], c2_15675)); }
// function 64278
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17522 = c[0]; 
Value l_17523 = ({ const Value t20717[] = {S44_17522, listed({TX(1346), TX(1122), TX(53)}), ({ const Value t20718 = S44_17522; ({ const Value t20719[] = {Value(2.0), Value(3.0)}; invoke(t20718, NM(1137), SITE(13071), t20719, uint32_t(2)); }); })}; call(G.group2_2157, undefined, t20717, uint32_t(3)); });
(void)({ const Value t20720 = l_17523; ({ const Value t20721[] = {Value(function(w1355, "", 1, {}, 2))}; invoke(t20720, NM(21), SITE(13072), t20721, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20722 = S44_17522; ({ Arr* t20723 = array(1); spread(t20723, ({ const Value t20724 = l_17523; ({ const Value t20725[] = {Value(function(w1356, "", 2, {S44_17522}, 2))}; invoke(t20724, NM(16), SITE(13073), t20725, uint32_t(1)); }); })); const Value t20723r = invoke(t20722, NM(292), SITE(13074), t20723->a, uint32_t(t20723->n)); keep(t20723); t20723r; }); })});
if (truthy(({ const Value t20726 = S44_17522; ({ const Value t20727[] = {Value(0.5)}; invoke(t20726, NM(124), SITE(13075), t20727, uint32_t(1)); }); }))) {
(void)({ const Value t20728 = S44_17522; ({ const Value t20729[] = {TX(1392), Value((-22.0)), element(l_17523, 0.0)}; invoke(t20728, NM(1122), SITE(13076), t20729, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t20730 = S44_17522; ({ Arr* t20731 = array(1); spread(t20731, ({ const Value t20732 = l_17523; ({ const Value t20733[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t20732, NM(16), SITE(13077), t20733, uint32_t(1)); }); })); const Value t20731r = invoke(t20730, NM(292), SITE(13078), t20731->a, uint32_t(t20731->n)); keep(t20731); t20731r; }); })});
(void)(co_await Each{({ const Value t20734 = S44_17522; ({ Arr* t20735 = array(1); spread(t20735, ({ const Value t20736 = l_17523; ({ const Value t20737[] = {Value(function(w1358, "", 1, {}, 2))}; invoke(t20736, NM(16), SITE(13079), t20737, uint32_t(1)); }); })); const Value t20735r = invoke(t20734, NM(292), SITE(13080), t20735->a, uint32_t(t20735->n)); keep(t20735); t20735r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64383
Value w1374(const Call& c) { (void)c;   const Value S44_17562 = c.fn->held_()[0];   
return ({ const Value t20965 = get(S44_17562, NM(117), SITE(13237)); ({ const Value t20966[] = {Value(function(w1375, "", 1, {}, 2))}; invoke(t20965, NM(529), SITE(13238), t20966, uint32_t(1)); }); });
}
// function 64398
Value w1378(const Call& c) { (void)c;   const Value d_17573 = c.fn->held_()[0]; const Value S44_17571 = c.fn->held_()[1];  Value a2_17575 = c[0]; Value i_17576 = c[1]; 
return ({ const Value t21010 = a2_17575; ({ const Value t21011[] = {({ Value t21012 = add(get(d_17573, NM(7), SITE(13265)), Value(0.8)); add(t21012, Value((num(i_17576) * 0.6))); }), get(S44_17571, NM(522), SITE(13266)), made(SHAPE(282), {Value(true)})}; invoke(t21010, NM(1136), SITE(13267), t21011, uint32_t(3)); }); });
}
// function 64455
Value w1393(const Call& c) { (void)c;     Value S45_17603 = c[0]; 
return ({ Obj* t21155 = object(9); copyInto(t21155, ({ const Value t21156 = S45_17603; ({ const Value t21157[] = {TX(1123)}; invoke(t21156, NM(425), SITE(13357), t21157, uint32_t(1)); }); })); t21155->put(NM(297), Value(9.0)); t21155->put(NM(597), TX(1428)); t21155->put(NM(588), TX(1429)); t21155->put(NM(258), TX(1429)); t21155->put(NM(908), TX(1430)); t21155->put(NM(917), Value(1.0)); t21155->put(NM(594), Value(0.0)); t21155->put(NM(590), Value(0.0)); Value{t21155}; });
}
// function 64456
Value w1394(const Call& c) { (void)c;   const Value L5_17599 = c.fn->held_()[0];  Value a2_17604 = c[0]; Value i_17605 = c[1]; 
return ({ const Value t21158 = element(element(L5_17599, i_17605), 0.0); set(a2_17604, NM(84), t21158, SITE(13358)); t21158; });
}
// function 65215
static Sleeper g1523(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_17863 = c.fn->held_()[0]; const Value i_17871 = c.fn->held_()[1]; const Value a2_17870 = c.fn->held_()[2]; const Value p_17868 = c.fn->held_()[3]; const Value d_17869 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t22795 = S44_17863; ({ const Value t22796[] = {({ double t22799 = (0.12 * num(i_17871)); add(Value(t22799), ({ const Value t22797 = S44_17863; ({ const Value t22798[] = {Value(0.0), Value(0.2)}; invoke(t22797, NM(126), SITE(14498), t22798, uint32_t(2)); }); })); })}; invoke(t22795, NM(859), SITE(14499), t22796, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22800 = a2_17870; ({ const Value t22801[] = {p_17868, d_17869}; invoke(t22800, NM(1140), SITE(14500), t22801, uint32_t(2)); }); })});
co_return undefined;
}
Value w1523(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1523(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66093
static Sleeper g1627(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18112 = c[0]; 
Value w_18113 = ({ const Value t24659 = S44_18112; ({ const Value t24660[] = {TX(1122), TX(13)}; invoke(t24659, NM(1138), SITE(15742), t24660, uint32_t(2)); }); }); Value t_18114 = ({ const Value t24661 = S44_18112; ({ const Value t24662[] = {({ Obj* t24663 = object(2); copyInto(t24663, ({ const Value t24664 = S44_18112; ({ const Value t24665[] = {TX(1594)}; invoke(t24664, NM(425), SITE(15743), t24665, uint32_t(1)); }); })); t24663->put(NM(912), Value(0.0)); Value{t24663}; }), TX(9)}; invoke(t24661, NM(1138), SITE(15744), t24662, uint32_t(2)); }); });
(void)({ const double t24666 = 1.0; set(w_18113, NM(788), Value(t24666), SITE(15745)); t24666; });
(void)(co_await Each{({ const Value t24667 = S44_18112; ({ const Value t24668[] = {({ const Value t24669 = w_18113; ({ const Value t24670[] = {get(S44_18112, NM(7), SITE(15746)), get(S44_18112, NM(522), SITE(15747))}; invoke(t24669, NM(1136), SITE(15748), t24670, uint32_t(2)); }); }), ({ const Value t24671 = t_18114; ({ const Value t24672[] = {add(get(S44_18112, NM(7), SITE(15749)), Value(1.2)), get(S44_18112, NM(522), SITE(15750))}; invoke(t24671, NM(1136), SITE(15751), t24672, uint32_t(2)); }); })}; invoke(t24667, NM(292), SITE(15752), t24668, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24673 = t_18114; ({ const Value t24674[] = {add(get(S44_18112, NM(7), SITE(15753)), Value(0.5)), get(S44_18112, NM(522), SITE(15754)), made(SHAPE(282), {Value(true)})}; invoke(t24673, NM(1136), SITE(15755), t24674, uint32_t(3)); }); })});
(void)({ const Value t24675 = S44_18112; ({ const Value t24676[] = {TX(1444), Value((-10.0)), w_18113}; invoke(t24675, NM(1122), SITE(15756), t24676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24677 = S44_18112; ({ const Value t24678[] = {({ const Value t24679 = t_18114; ({ const Value t24680[] = {TX(1387), Value(1.6), made(SHAPE(273), {Value((-1.0))})}; invoke(t24679, NM(1140), SITE(15757), t24680, uint32_t(3)); }); }), ({ const Value t24681 = w_18113; ({ const Value t24682[] = {TX(1387), Value(1.6), made(SHAPE(273), {Value(1.0)})}; invoke(t24681, NM(1140), SITE(15758), t24682, uint32_t(3)); }); })}; invoke(t24677, NM(292), SITE(15759), t24678, uint32_t(2)); }); })});
if (truthy(({ const Value t24683 = S44_18112; ({ const Value t24684[] = {Value(0.55)}; invoke(t24683, NM(124), SITE(15760), t24684, uint32_t(1)); }); }))) {
{
(void)({ const Value t24685 = S44_18112; ({ const Value t24686[] = {TX(1442), Value((-12.0)), w_18113}; invoke(t24685, NM(1122), SITE(15761), t24686, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24687 = S44_18112; ({ const Value t24688[] = {({ const Value t24689 = w_18113; ({ const Value t24690[] = {TX(1605), Value(1.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24689, NM(1140), SITE(15762), t24690, uint32_t(3)); }); }), ({ const Value t24691 = t_18114; ({ const Value t24692[] = {TX(1386), Value(1.0)}; invoke(t24691, NM(1140), SITE(15763), t24692, uint32_t(2)); }); })}; invoke(t24687, NM(292), SITE(15764), t24688, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24693 = S44_18112; ({ const Value t24694[] = {({ const Value t24695 = w_18113; ({ const Value t24696[] = {TX(1605), Value(1.2), made(SHAPE(273), {Value(1.0)})}; invoke(t24695, NM(1140), SITE(15765), t24696, uint32_t(3)); }); }), ({ const Value t24697 = t_18114; ({ const Value t24698[] = {TX(1463), Value(1.6)}; invoke(t24697, NM(1140), SITE(15766), t24698, uint32_t(2)); }); })}; invoke(t24693, NM(292), SITE(15767), t24694, uint32_t(2)); }); })});
(void)({ const Value t24699 = S44_18112; ({ const Value t24700[] = {({ const Value t24701 = t_18114; ({ const Value t24702[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24701, NM(143), SITE(15768), t24702, uint32_t(2)); }); })}; invoke(t24699, NM(453), SITE(15769), t24700, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24703 = w_18113; ({ const Value t24704[] = {TX(1137), Value(2.0)}; invoke(t24703, NM(1140), SITE(15770), t24704, uint32_t(2)); }); })});
(void)({ const Value t24705 = S44_18112; ({ const Value t24706[] = {TX(1423), Value((-14.0)), w_18113}; invoke(t24705, NM(1122), SITE(15771), t24706, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24707 = w_18113; ({ const Value t24708[] = {TX(1213), Value(3.0)}; invoke(t24707, NM(1140), SITE(15772), t24708, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24709 = w_18113; ({ const Value t24710[] = {Value(1.0)}; invoke(t24709, NM(143), SITE(15773), t24710, uint32_t(1)); }); })});
}
} else {
{
(void)({ const double t24711 = 0.0; set(w_18113, NM(788), Value(t24711), SITE(15774)); t24711; });
(void)({ const double t24712 = 1.0; set(t_18114, NM(788), Value(t24712), SITE(15775)); t24712; });
Value h4_18115 = ({ const Value t24713 = S44_18112; ({ const Value t24714[] = {({ const Value t24715 = S44_18112; ({ const Value t24716[] = {TX(1402), TX(1123), TX(1210), TX(1169)}; invoke(t24715, NM(1137), SITE(15776), t24716, uint32_t(4)); }); }), TX(9), get(S44_18112, NM(522), SITE(15777))}; invoke(t24713, NM(1138), SITE(15778), t24714, uint32_t(3)); }); }); Value d_18116 = ({ const Value t24722 = ({ const Value t24717 = S44_18112; ({ const Value t24718[] = {Value(0.5)}; invoke(t24717, NM(124), SITE(15779), t24718, uint32_t(1)); }); }); !truthy(t24722) ? t24722 : ({ const Value t24719 = S44_18112; ({ const Value t24720[] = {({ const Value t24721[] = {S44_18112}; call(G.breed_2178, undefined, t24721, uint32_t(1)); }), h4_18115}; invoke(t24719, NM(1139), SITE(15780), t24720, uint32_t(2)); }); }); });
(void)(co_await Each{({ const Value t24723 = S44_18112; ({ const Value t24724[] = {({ const Value t24725 = t_18114; ({ const Value t24726[] = {Value((num(element(get(S44_18112, NM(545), SITE(15781)), 1.0)) - 1.0)), get(S44_18112, NM(522), SITE(15782)), made(SHAPE(282), {Value(true)})}; invoke(t24725, NM(1136), SITE(15783), t24726, uint32_t(3)); }); }), ({ const Value t24727 = h4_18115; ({ const Value t24728[] = {Value((num(element(get(S44_18112, NM(545), SITE(15784)), 1.0)) - 2.4)), get(S44_18112, NM(522), SITE(15785))}; invoke(t24727, NM(1136), SITE(15786), t24728, uint32_t(2)); }); })}; invoke(t24723, NM(292), SITE(15787), t24724, uint32_t(2)); }); })});
if (truthy(d_18116)) {
{
(void)({ const bool t24730 = ({ const bool t24729 = true; set(d_18116, NM(710), Value(t24729), SITE(15788)); t24729; }); set(d_18116, NM(1141), Value(t24730), SITE(15789)); t24730; });
(void)({ const Value t24731[] = {S44_18112, d_18116, Value((-8.0))}; call(G.bark_2179, undefined, t24731, uint32_t(3)); });
}
}
(void)({ const Value t24732 = S44_18112; ({ const Value t24733[] = {TX(1510), Value((-8.0)), h4_18115}; invoke(t24732, NM(1122), SITE(15790), t24733, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24734 = S44_18112; ({ const Value t24735[] = {({ const Value t24736 = t_18114; ({ const Value t24737[] = {TX(1463), Value(2.0)}; invoke(t24736, NM(1140), SITE(15791), t24737, uint32_t(2)); }); }), ({ const Value t24738 = h4_18115; ({ const Value t24739[] = {TX(1213), Value(2.0)}; invoke(t24738, NM(1140), SITE(15792), t24739, uint32_t(2)); }); })}; invoke(t24734, NM(292), SITE(15793), t24735, uint32_t(2)); }); })});
(void)({ const double t24740 = 0.0; set(t_18114, NM(788), Value(t24740), SITE(15794)); t24740; });
(void)({ const double t24741 = 1.0; set(h4_18115, NM(788), Value(t24741), SITE(15795)); t24741; });
(void)({ const Value t24742 = S44_18112; ({ const Value t24743[] = {({ const Value t24744 = t_18114; ({ const Value t24745[] = {Value(1.0), made(SHAPE(282), {Value(true)})}; invoke(t24744, NM(143), SITE(15796), t24745, uint32_t(2)); }); })}; invoke(t24742, NM(453), SITE(15797), t24743, uint32_t(1)); }); });
if (truthy(d_18116)) {
(void)({ const bool t24747 = ({ const bool t24746 = false; set(d_18116, NM(710), Value(t24746), SITE(15798)); t24746; }); set(d_18116, NM(1141), Value(t24747), SITE(15799)); t24747; });
}
(void)(co_await Each{({ const Value t24748 = h4_18115; ({ const Value t24749[] = {add(get(S44_18112, NM(7), SITE(15800)), Value(0.8)), get(S44_18112, NM(522), SITE(15801))}; invoke(t24748, NM(1136), SITE(15802), t24749, uint32_t(2)); }); })});
(void)({ const double t24750 = 0.0; set(h4_18115, NM(788), Value(t24750), SITE(15803)); t24750; });
(void)({ const double t24751 = 1.0; set(w_18113, NM(788), Value(t24751), SITE(15804)); t24751; });
(void)(co_await Each{({ const Value t24752 = S44_18112; ({ const Value t24753[] = {({ const Value t24754 = w_18113; ({ const Value t24755[] = {TX(1573), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t24754, NM(1140), SITE(15805), t24755, uint32_t(3)); }); }), ({ const Value t24756 = h4_18115; ({ const Value t24757[] = {TX(1573), Value(3.0), made(SHAPE(273), {Value((-1.0))})}; invoke(t24756, NM(1140), SITE(15806), t24757, uint32_t(3)); }); })}; invoke(t24752, NM(292), SITE(15807), t24753, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24758 = S44_18112; ({ const Value t24759[] = {({ const Value t24760 = w_18113; ({ const Value t24761[] = {Value((-1.0))}; invoke(t24760, NM(143), SITE(15808), t24761, uint32_t(1)); }); }), ({ const Value t24762 = h4_18115; ({ const Value t24763[] = {Value(1.0)}; invoke(t24762, NM(143), SITE(15809), t24763, uint32_t(1)); }); })}; invoke(t24758, NM(292), SITE(15810), t24759, uint32_t(2)); }); })});
}
}
co_return undefined;
}
Value w1627(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1627(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66282
static Sleeper g1650(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18154 = c[0]; 
Value D11_18155 = ({ const Value t25094[] = {S44_18154}; call(G.door_2159, undefined, t25094, uint32_t(1)); }); Value g_18156 = ({ const Value t25095 = S44_18154; ({ const Value t25096[] = {TX(1454), null, made(SHAPE(290), {Value((num(element(get(S44_18154, NM(545), SITE(16059)), 0.0)) - 3.0)), get(G.Z_2175, NM(784), SITE(16060)), Value(1.15), Value(3.0)})}; invoke(t25095, NM(1139), SITE(16061), t25096, uint32_t(3)); }); });
(void)({ const double t25097 = 1.0; set(g_18156, NM(370), Value(t25097), SITE(16062)); t25097; });
(void)({ const Value t25098 = S44_18154; ({ const Value t25099[] = {({ const Value t25100 = g_18156; ({ const Value t25101[] = {Value((num(D11_18155) - 2.2)), get(G.Z_2175, NM(784), SITE(16063)), made(SHAPE(271), {Value(0.8)})}; invoke(t25100, NM(1136), SITE(16064), t25101, uint32_t(3)); }); })}; invoke(t25098, NM(453), SITE(16065), t25099, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25102 = S44_18154; ({ const Value t25103[] = {Value(6.0)}; invoke(t25102, NM(859), SITE(16066), t25103, uint32_t(1)); }); })});
Value a2_18157 = ({ const Value t25104 = S44_18154; ({ const Value t25105[] = {TX(1135), TX(78)}; invoke(t25104, NM(1138), SITE(16067), t25105, uint32_t(2)); }); });
(void)({ const Value t25106 = TX(1078); set(a2_18157, NM(84), t25106, SITE(16068)); t25106; });
(void)(co_await Each{({ const Value t25107 = a2_18157; ({ const Value t25108[] = {D11_18155, get(G.Z_2175, NM(784), SITE(16069))}; invoke(t25107, NM(1136), SITE(16070), t25108, uint32_t(2)); }); })});
(void)({ const double t25109 = (-1.0); set(a2_18157, NM(370), Value(t25109), SITE(16071)); t25109; });
(void)(co_await Each{({ const Value t25110 = a2_18157; ({ const Value t25111[] = {TX(1125), Value(4.0), made(SHAPE(182), {TX(1078)})}; invoke(t25110, NM(1140), SITE(16072), t25111, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25112 = S44_18154; ({ const Value t25113[] = {Value(function(w1651, "", 0, {g_18156}, 2)), Value(40.0)}; invoke(t25112, NM(1151), SITE(16073), t25113, uint32_t(2)); }); })});
(void)({ const Value t25114 = S44_18154; ({ const Value t25115[] = {TX(1454), Value((-8.0)), g_18156}; invoke(t25114, NM(1122), SITE(16074), t25115, uint32_t(3)); }); });
(void)({ const Value t25116 = ({ 0.0; undefined; }); set(a2_18157, NM(84), t25116, SITE(16075)); t25116; });
(void)({ const Value t25117 = S44_18154; ({ const Value t25118[] = {TX(1444), Value((-8.0)), a2_18157}; invoke(t25117, NM(1122), SITE(16076), t25118, uint32_t(3)); }); });
(void)({ const Value t25119 = TX(1408); set(a2_18157, NM(361), t25119, SITE(16077)); t25119; });
(void)(co_await Each{({ const Value t25120 = S44_18154; ({ const Value t25121[] = {Value(0.8)}; invoke(t25120, NM(859), SITE(16078), t25121, uint32_t(1)); }); })});
if (truthy(get(get(S44_18154, NM(1093), SITE(16079)), NM(647), SITE(16080)))) {
(void)({ const Value t25122 = S44_18154; ({ const Value t25123[] = {({ const Value t25124 = Value(function(w1652, "", 0, {a2_18157, D11_18155}, 0)); call(t25124, undefined, nullptr, uint32_t(0)); })}; invoke(t25122, NM(453), SITE(16081), t25123, uint32_t(1)); }); });
} else {
(void)({ const bool t25125 = true; set(a2_18157, NM(1167), Value(t25125), SITE(16082)); t25125; });
}
(void)({ const Value t25126 = S44_18154; ({ const Value t25127[] = {TX(1593), Value((-12.0)), a2_18157}; invoke(t25126, NM(1122), SITE(16083), t25127, uint32_t(3)); }); });
Value l_18158 = listed({({ const Value t25128 = S44_18154; ({ const Value t25129[] = {TX(1135), TX(9)}; invoke(t25128, NM(1138), SITE(16084), t25129, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25130 = element(l_18158, 0.0); ({ const Value t25131[] = {add(D11_18155, Value(4.0)), get(G.Z_2175, NM(784), SITE(16085))}; invoke(t25130, NM(1136), SITE(16086), t25131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25132 = element(l_18158, 0.0); ({ const Value t25133[] = {TX(1075), Value(4.0), made(SHAPE(299), {TX(636), Value((-1.0))})}; invoke(t25132, NM(1140), SITE(16087), t25133, uint32_t(3)); }); })});
Value w_18159 = ({ const Value t25134 = S44_18154; ({ const Value t25135[] = {({ Obj* t25136 = object(6); copyInto(t25136, ({ const Value t25137 = S44_18154; ({ const Value t25138[] = {TX(1123)}; invoke(t25137, NM(425), SITE(16088), t25138, uint32_t(1)); }); })); t25136->put(NM(588), TX(1610)); t25136->put(NM(258), TX(1611)); t25136->put(NM(297), Value(2.0)); t25136->put(NM(597), TX(1611)); t25136->put(NM(786), Value(1.0)); Value{t25136}; }), TX(13)}; invoke(t25134, NM(1138), SITE(16089), t25135, uint32_t(2)); }); });
(void)({ const Value t25139 = TX(82); set(w_18159, NM(84), t25139, SITE(16090)); t25139; });
(void)(co_await Each{({ const Value t25140 = w_18159; ({ const Value t25141[] = {Value((num(get(g_18156, NM(7), SITE(16091))) - 2.4)), get(G.Z_2175, NM(784), SITE(16092))}; invoke(t25140, NM(1136), SITE(16093), t25141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25142 = w_18159; ({ const Value t25143[] = {TX(1239), Value(3.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25142, NM(1140), SITE(16094), t25143, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25144 = w_18159; ({ const Value t25145[] = {TX(1387), Value(4.0), made(SHAPE(273), {Value(1.0)})}; invoke(t25144, NM(1140), SITE(16095), t25145, uint32_t(3)); }); })});
(void)({ const Value t25146 = S44_18154; ({ const Value t25147[] = {TX(1602), Value((-12.0)), g_18156}; invoke(t25146, NM(1122), SITE(16096), t25147, uint32_t(3)); }); });
(void)({ const double t25148 = (-1.0); set(g_18156, NM(370), Value(t25148), SITE(16097)); t25148; });
(void)(co_await Each{({ const Value t25149 = S44_18154; ({ const Value t25150[] = {({ const Value t25151 = w_18159; ({ const Value t25152[] = {Value((num(element(get(S44_18154, NM(545), SITE(16098)), 0.0)) - 4.0)), get(G.Z_2175, NM(784), SITE(16099)), made(SHAPE(271), {Value(0.9)})}; invoke(t25151, NM(1136), SITE(16100), t25152, uint32_t(3)); }); }), ({ const Value t25153 = Value(function(w1653, "", 0, {S44_18154, g_18156}, 0)); call(t25153, undefined, nullptr, uint32_t(0)); })}; invoke(t25149, NM(292), SITE(16101), t25150, uint32_t(2)); }); })});
(void)({ const bool t25155 = ({ const bool t25154 = true; set(w_18159, NM(1144), Value(t25154), SITE(16102)); t25154; }); set(g_18156, NM(1144), Value(t25155), SITE(16103)); t25155; });
(void)({ const bool t25156 = false; set(a2_18157, NM(1167), Value(t25156), SITE(16104)); t25156; });
(void)({ const double t25157 = 0.0; set(a2_18157, NM(698), Value(t25157), SITE(16105)); t25157; });
(void)(co_await Each{({ const Value t25158 = a2_18157; ({ const Value t25159[] = {add(D11_18155, Value(0.6)), get(G.Z_2175, NM(784), SITE(16106))}; invoke(t25158, NM(1136), SITE(16107), t25159, uint32_t(2)); }); })});
(void)({ const Value t25160 = S44_18154; ({ const Value t25161[] = {TX(1423), Value((-14.0)), a2_18157}; invoke(t25160, NM(1122), SITE(16108), t25161, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25162 = S44_18154; ({ const Value t25163[] = {({ const Value t25164 = a2_18157; ({ const Value t25165[] = {TX(1432), Value(3.0)}; invoke(t25164, NM(1140), SITE(16109), t25165, uint32_t(2)); }); }), ({ const Value t25166 = element(l_18158, 0.0); ({ const Value t25167[] = {TX(1265), Value(2.0)}; invoke(t25166, NM(1140), SITE(16110), t25167, uint32_t(2)); }); })}; invoke(t25162, NM(292), SITE(16111), t25163, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25168 = S44_18154; ({ const Value t25169[] = {({ const Value t25170 = a2_18157; ({ const Value t25171[] = {Value(1.0)}; invoke(t25170, NM(143), SITE(16112), t25171, uint32_t(1)); }); }), ({ const Value t25172 = element(l_18158, 0.0); ({ const Value t25173[] = {Value(1.0)}; invoke(t25172, NM(143), SITE(16113), t25173, uint32_t(1)); }); })}; invoke(t25168, NM(292), SITE(16114), t25169, uint32_t(2)); }); })});
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66292
Value w1651(const Call& c) { (void)c;   const Value g_18156 = c.fn->held_()[0];   
return Value(({ Value t25174 = get(g_18156, NM(784), SITE(16115)); equal(t25174, ({ 0.0; undefined; })); }));
}
// function 66901
Value w1726(const Call& c) { (void)c;     Value a2_18341 = c[0]; 
return ({ const Value t26308 = a2_18341; ({ const Value t26309[] = {Value((-1.0))}; invoke(t26308, NM(143), SITE(16834), t26309, uint32_t(1)); }); });
}
// function 67264
static Sleeper g1766(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_18454 = c.fn->held_()[0]; const Value S44_18446 = c.fn->held_()[1]; const Value i_18455 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t27095 = a2_18454; ({ const Value t27096[] = {Value(({ Value t27097 = add(get(S44_18446, NM(7), SITE(17365)), Value(3.0)); (num(t27097) - (num(i_18455) * 0.8)); })), get(a2_18454, NM(522), SITE(17366)), made(SHAPE(271), {Value(0.8)})}; invoke(t27095, NM(1136), SITE(17367), t27096, uint32_t(3)); }); })});
(void)({ const double t27098 = 1.0; set(a2_18454, NM(1006), Value(t27098), SITE(17368)); t27098; });
(void)(co_await Each{({ const Value t27099 = S44_18446; ({ const Value t27100[] = {({ const Value t27101 = S44_18446; ({ const Value t27102[] = {Value(12.0), Value(20.0)}; invoke(t27101, NM(126), SITE(17369), t27102, uint32_t(2)); }); })}; invoke(t27099, NM(859), SITE(17370), t27100, uint32_t(1)); }); })});
(void)({ const double t27103 = 0.0; set(a2_18454, NM(1006), Value(t27103), SITE(17371)); t27103; });
(void)(co_await Each{({ const Value t27104 = a2_18454; ({ const Value t27105[] = {Value(1.0), made(SHAPE(271), {Value(0.8)})}; invoke(t27104, NM(143), SITE(17372), t27105, uint32_t(2)); }); })});
co_return undefined;
}
Value w1766(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1766(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// idle 67840
static Sleeper g1824(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18648 = c[0]; Value a2_18649 = c[1]; Value secs2_18650 = c[2]; 
Value t_18651 = secs2_18650;
while (less(t_18651, Value(0.0), 1)) {
{
Value s2_18652 = ({ const Value t28245 = S44_18648; ({ const Value t28246[] = {Value(2.5), Value(7.0)}; invoke(t28245, NM(126), SITE(18098), t28246, uint32_t(2)); }); }); Value k_18653 = ({ const Value t28247 = S44_18648; ({ const Value t28248[] = {TX(637), TX(637), TX(636), TX(636), TX(1213), TX(1400), TX(1446), TX(1673), TX(1182), TX(1187), TX(1133)}; invoke(t28247, NM(1137), SITE(18099), t28248, uint32_t(11)); }); });
(void)(t_18651 = Value((num(t_18651) - num(s2_18652))));
if (truthy(({ const bool t28249 = less(get(get(S44_18648, NM(219), SITE(18100)), NM(1162), SITE(18101)), Value(0.55), 1); !t28249 ? Value(t28249) : get(S44_18648, NM(1077), SITE(18102)); }))) {
{
(void)({ const Value t28250 = a2_18649; ({ const Value t28251[] = {get(S44_18648, NM(1077), SITE(18103))}; invoke(t28250, NM(256), SITE(18104), t28251, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t28252 = a2_18649; ({ const Value t28253[] = {({ const Value t28254 = S44_18648; ({ const Value t28255[] = {TX(1265), TX(1213), TX(1386), TX(929)}; invoke(t28254, NM(1137), SITE(18105), t28255, uint32_t(4)); }); }), Value(2.4)}; invoke(t28252, NM(1140), SITE(18106), t28253, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_18653, TX(1673))) {
(void)({ const Value t28256 = a2_18649; ({ const Value t28257[] = {TX(1673), Value((-24.0))}; invoke(t28256, NM(1182), SITE(18107), t28257, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t28258 = a2_18649; ({ const Value t28259[] = {k_18653, ((equal(k_18653, TX(1673)) || equal(k_18653, TX(1182))) ? Value(3.3) : s2_18652), made(SHAPE(299), {((equal(k_18653, TX(636)) || equal(k_18653, TX(1187))) ? TX(636) : get(a2_18649, NM(84), SITE(18108))), (truthy(({ const Value t28260 = S44_18648; ({ const Value t28261[] = {Value(0.3)}; invoke(t28260, NM(124), SITE(18111), t28261, uint32_t(1)); }); })) ? Value((-num(get(a2_18649, NM(370), SITE(18109))))) : get(a2_18649, NM(370), SITE(18110)))})}; invoke(t28258, NM(1140), SITE(18112), t28259, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1824(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1824(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69572
Value w1913(const Call& c) { (void)c;   const Value P15_18904 = c.fn->held_()[0]; const Value l_18906 = c.fn->held_()[1];  Value x_18920 = c[0]; Value q2_18921 = c[1]; 
if (less(f1912(add(Value(50.0), q2_18921), P15_18904), Value(0.16), 3)) {
(void)({ Value t29756 = add(x_18920, Value((1.6 * (num(f1912(add(Value(80.0), q2_18921), P15_18904)) - 0.5)))); f1911(TX(700), t29756, Value((27.2 - (1.2 * num(f1912(add(Value(90.0), q2_18921), P15_18904))))), 0.22, 0.2, undefined, l_18906); });
}
return undefined;
}
// fly 71438
Value f1940(Value K2_19099, Value g_19100) { Globals& G = *now_; 
const Value t30171 = K2_19099; needObject(t30171); Value c2_19101 = get(t30171, NM(186), SITE(19446)); Value PX_19102 = get(t30171, NM(523), SITE(19447)); Value PY_19103 = get(t30171, NM(524), SITE(19448)); Value css12_19104 = get(t30171, NM(479), SITE(19449)); Value mixc18_19105 = get(t30171, NM(480), SITE(19450)); Value L5_19106 = get(t30171, NM(207), SITE(19451)); Value f3_19107 = get(t30171, NM(116), SITE(19452)); Value dz_19108 = get(t30171, NM(517), SITE(19453)); Value time_19109 = get(t30171, NM(507), SITE(19454)); Value q2_19110 = get(g_19100, NM(1204), SITE(19455)); double m3_19111 = (num(f3_19107) / num(add(get(g_19100, NM(522), SITE(19456)), dz_19108))); double air_19112 = (1.0 - std::exp(({ double t30172 = ((-3.912) * num(get(g_19100, NM(522), SITE(19457)))); (t30172 / num(get(get(K2_19099, NM(504), SITE(19458)), NM(730), SITE(19459)))); }))); Value col_19113 = Value(function(w1941, "col", 1, {css12_19104, mixc18_19105, L5_19106, Value(air_19112)}, 2));
if (truthy(get(q2_19110, NM(1205), SITE(19460)))) {
{
{ double i_19118 = 0.0;
for (; ({ double t30174 = i_19118; less(Value(t30174), get(g_19100, NM(126), SITE(19461)), 0); }); (i_19118 = (i_19118 + 1.0))) {
{
Value a2_19119 = ({ Value t30175 = get(g_19100, NM(60), SITE(19462)); add(t30175, Value((i_19118 * 2.1))); }); Value x_19120 = ({ const Value t30176[] = {({ Value t30178 = f1942(i_19118, g_19100, q2_19110); add(t30178, Value(({ double t30177 = (std::cos(num(a2_19119)) * num(get(g_19100, NM(329), SITE(19463)))); (t30177 * num(get(g_19100, NM(186), SITE(19464)))); }))); }), get(g_19100, NM(522), SITE(19465))}; call(PX_19102, undefined, t30176, uint32_t(2)); }); Value y_19121 = ({ const Value t30179[] = {({ Value t30183 = get(g_19100, NM(552), SITE(19466)); add(t30183, Value((({ double t30182 = (num(({ const Value t30180[] = {get(g_19100, NM(80), SITE(19467)), Value(i_19118), Value(2.0)}; call(G.hash_268, undefined, t30180, uint32_t(3)); })) - 0.5); (t30182 * num(({ const Value t30181 = get(q2_19110, NM(697), SITE(19468)); truthy(t30181) ? t30181 : Value(0.0); }))); }) * 0.3))); }), get(g_19100, NM(522), SITE(19469))}; call(PY_19103, undefined, t30179, uint32_t(2)); }); Value dir_19122 = (less(get(g_19100, NM(186), SITE(19473)), Value(0.5), 1) ? Value(({ double t30184 = ((((-std::sin(num(a2_19119))) * num(get(g_19100, NM(412), SITE(19470)))) >= 0.0) ? 1.0 : (-1.0)); (t30184 * (less(get(g_19100, NM(370), SITE(19471)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_19100, NM(370), SITE(19472)));
(void)({ const Value t30185 = G.CRAFT_2244; const Value t30186 = element(t30185, get(q2_19110, NM(1205), SITE(19474))); ({ const Value t30187[] = {c2_19101, x_19120, y_19121, Value(m3_19111), dir_19122, made(SHAPE(372), {add(time_19109, Value(i_19118)), col_19113, ({ const Value t30188[] = {({ const Value t30189[] = {({ const Value t30190[] = {get(K2_19099, NM(49), SITE(19475)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc18_19105, undefined, t30190, uint32_t(3)); }), get(L5_19106, NM(506), SITE(19476)), Value((air_19112 * 0.8))}; call(mixc18_19105, undefined, t30189, uint32_t(3)); }), Value(0.9)}; call(css12_19104, undefined, t30188, uint32_t(2)); }), get(L5_19106, NM(65), SITE(19477)), Value((num(get(g_19100, NM(186), SITE(19478))) * std::fabs(std::cos(num(a2_19119))))), ({ const Value t30191[] = {get(g_19100, NM(80), SITE(19479)), Value(i_19118), Value(3.0)}; call(G.hash_268, undefined, t30191, uint32_t(3)); }), css12_19104})}; call(t30186, t30185, t30187, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t30192 = c2_19101; invoke(t30192, NM(119), SITE(19480), nullptr, uint32_t(0)); });
double R6_19115 = ({ double t30193 = (num(get(q2_19110, NM(61), SITE(19481))) * m3_19111); (t30193 * (less(get(g_19100, NM(522), SITE(19482)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_19123 = 0.0;
for (; ({ double t30195 = i_19123; less(Value(t30195), get(g_19100, NM(126), SITE(19483)), 0); }); (i_19123 = (i_19123 + 1.0))) {
{
Value x_19124 = undefined; Value y_19125 = undefined; double bank7_19126 = 0.0; Value way4_19127 = get(g_19100, NM(370), SITE(19484));
Value h1_19128 = ({ const Value t30196[] = {get(g_19100, NM(80), SITE(19485)), Value(i_19123)}; call(G.hash_268, undefined, t30196, uint32_t(2)); }); Value h22_19129 = ({ const Value t30197[] = {get(g_19100, NM(80), SITE(19486)), Value(i_19123), Value(2.0)}; call(G.hash_268, undefined, t30197, uint32_t(3)); }); Value t_19130 = ({ Value t30198 = get(g_19100, NM(174), SITE(19487)); add(t30198, Value((num(h22_19129) * 9.0))); });
if (truthy(({ const Value t30199 = get(q2_19110, NM(1055), SITE(19488)); truthy(t30199) ? t30199 : get(q2_19110, NM(49), SITE(19489)); }))) {
{
double e_19133 = double(i32((i_19123 + 1.0)) >> (u32(1.0) & 31)); double s2_19134 = (truthy(double(i32(i_19123) & i32(1.0))) ? 1.0 : (-1.0)); double far8_19135 = (truthy(get(q2_19110, NM(49), SITE(19490))) ? i_19123 : e_19133);
(void)(x_19124 = ({ const Value t30200[] = {Value(({ Value t30203 = get(g_19100, NM(481), SITE(19491)); (num(t30203) - ({ double t30202 = ({ double t30201 = ((num(get(g_19100, NM(370), SITE(19492))) * far8_19135) * 2.1); (t30201 * num(get(q2_19110, NM(61), SITE(19493)))); }); (t30202 * (truthy(get(q2_19110, NM(49), SITE(19494))) ? 1.3 : 1.25)); })); })), get(g_19100, NM(522), SITE(19495))}; call(PX_19102, undefined, t30200, uint32_t(2)); }));
(void)(y_19125 = ({ const Value t30204[] = {({ Value t30208 = get(g_19100, NM(552), SITE(19496)); add(t30208, Value((truthy(get(q2_19110, NM(49), SITE(19498))) ? (0.5 * std::sin(({ double t30205 = (num(time_19109) * 0.9); (t30205 - (i_19123 * 0.5)); }))) : ({ double t30207 = ((((s2_19134 * e_19133) * 0.42) * num(get(q2_19110, NM(61), SITE(19497)))) * 1.6); (t30207 + (0.25 * std::sin(({ double t30206 = (num(time_19109) * 0.8); (t30206 + i_19123); })))); })))); }), get(g_19100, NM(522), SITE(19499))}; call(PY_19103, undefined, t30204, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_19110, NM(1207), SITE(19500)))) {
{
Value a2_19136 = ({ Value t30209 = get(g_19100, NM(60), SITE(19501)); add(t30209, Value((num(h1_19128) * 6.0))); });
(void)(x_19124 = ({ const Value t30210[] = {({ Value t30214 = ({ double t30212 = ({ Value t30211 = f1942(i_19123, g_19100, q2_19110); (num(t30211) * (less(get(g_19100, NM(126), SITE(19502)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t30212), (less(get(g_19100, NM(126), SITE(19504)), Value(1.0), 1) ? Value(0.0) : get(g_19100, NM(481), SITE(19503)))); }); add(t30214, Value(({ double t30213 = (std::cos(num(a2_19136)) * num(get(g_19100, NM(329), SITE(19505)))); (t30213 * num(get(g_19100, NM(186), SITE(19506)))); }))); }), get(g_19100, NM(522), SITE(19507))}; call(PX_19102, undefined, t30210, uint32_t(2)); }));
(void)(y_19125 = ({ const Value t30215[] = {({ Value t30218 = ({ Value t30216 = get(g_19100, NM(552), SITE(19508)); add(t30216, Value((i_19123 * 5.0))); }); add(t30218, Value(({ double t30217 = ((std::sin(num(a2_19136)) * num(get(g_19100, NM(329), SITE(19509)))) * 0.16); (t30217 * num(get(g_19100, NM(186), SITE(19510)))); }))); }), get(g_19100, NM(522), SITE(19511))}; call(PY_19103, undefined, t30215, uint32_t(2)); }));
(void)(bank7_19126 = (((-std::sin(num(a2_19136))) * num(get(g_19100, NM(186), SITE(19512)))) * 0.9));
(void)(way4_19127 = ({ const Value t30219[] = {get(g_19100, NM(370), SITE(19513)), Value(({ const double t30220 = ((-std::sin(num(a2_19136))) * num(get(g_19100, NM(412), SITE(19514)))); truthy(t30220) ? t30220 : 0.01; })), get(g_19100, NM(186), SITE(19515))}; call(G.mix3_265, undefined, t30219, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_19110, NM(551), SITE(19516)))) {
{
double a2_19137 = (num(h1_19128) * 6.28); double r4_19138 = ({ double t30221 = (std::sqrt(num(h22_19129)) * num(get(q2_19110, NM(697), SITE(19517)))); (t30221 * (1.0 + (0.3 * std::sin((num(get(g_19100, NM(174), SITE(19518))) * 0.5))))); });
(void)(x_19124 = ({ const Value t30222[] = {({ Value t30223 = get(g_19100, NM(481), SITE(19519)); add(t30223, Value(((std::cos((a2_19137 + (num(get(g_19100, NM(174), SITE(19520))) * 0.15))) * r4_19138) * 1.5))); }), get(g_19100, NM(522), SITE(19521))}; call(PX_19102, undefined, t30222, uint32_t(2)); }));
(void)(y_19125 = ({ const Value t30224[] = {({ Value t30228 = ({ Value t30225 = get(g_19100, NM(552), SITE(19522)); add(t30225, Value(((std::sin((a2_19137 + (num(get(g_19100, NM(174), SITE(19523))) * 0.15))) * r4_19138) * 0.35))); }); add(t30228, Value(({ Value t30227 = get(q2_19110, NM(793), SITE(19524)); (num(t30227) * std::sin(({ double t30226 = (num(get(g_19100, NM(174), SITE(19525))) * 0.6); (t30226 + ((std::cos((a2_19137 + (num(get(g_19100, NM(174), SITE(19526))) * 0.15))) * r4_19138) * 0.05)); }))); }))); }), get(g_19100, NM(522), SITE(19527))}; call(PY_19103, undefined, t30224, uint32_t(2)); }));
}
} else {
{
(void)(x_19124 = ({ const Value t30229[] = {({ Value t30230 = f1942(i_19123, g_19100, q2_19110); add(t30230, Value((3.0 * std::sin((num(t_19130) * 0.7))))); }), get(g_19100, NM(522), SITE(19528))}; call(PX_19102, undefined, t30229, uint32_t(2)); }));
(void)(y_19125 = ({ const Value t30231[] = {({ Value t30237 = ({ Value t30234 = get(g_19100, NM(552), SITE(19529)); add(t30234, Value((({ double t30233 = (num(({ const Value t30232[] = {get(g_19100, NM(80), SITE(19530)), Value(i_19123), Value(3.0)}; call(G.hash_268, undefined, t30232, uint32_t(3)); })) - 0.5); (t30233 * num(get(q2_19110, NM(697), SITE(19531)))); }) * 0.35))); }); add(t30237, Value(({ Value t30236 = get(q2_19110, NM(793), SITE(19532)); (num(t30236) * std::sin(((num(t_19130) * num(({ const Value t30235 = get(q2_19110, NM(610), SITE(19533)); truthy(t30235) ? t30235 : Value(0.5); }))) * 1.7))); }))); }), get(g_19100, NM(522), SITE(19534))}; call(PY_19103, undefined, t30231, uint32_t(2)); }));
(void)(bank7_19126 = (truthy(get(q2_19110, NM(610), SITE(19536))) ? (0.5 * std::cos(((num(t_19130) * num(get(q2_19110, NM(610), SITE(19535)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_19131 = (less(get(q2_19110, NM(1208), SITE(19540)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_19110, NM(1208), SITE(19539)), Value(0.0), 2) ? Value(1.0) : ({ const Value t30238[] = {Value(std::sin(({ double t30239 = (num(t_19130) * 0.8); (t30239 + (num(h1_19128) * 6.0)); }))), Value(((num(get(q2_19110, NM(1208), SITE(19537))) * 2.0) - 1.18)), Value(((num(get(q2_19110, NM(1208), SITE(19538))) * 2.0) - 0.82))}; call(G.ease_267, undefined, t30238, uint32_t(3)); }))); bool glide2_19132 = less(beats2_19131, Value(0.5), 0);
if ((R6_19115 < 1.6)) {
{
(void)({ const Value t30240 = c2_19101; ({ const Value t30241[] = {Value((num(x_19124) - R6_19115)), Value(({ Value t30242 = y_19125; (num(t30242) - (glide2_19132 ? 0.0 : ((std::sin((num(t_19130) * num(get(q2_19110, NM(1054), SITE(19541))))) * R6_19115) * 0.5))); }))}; invoke(t30240, NM(326), SITE(19542), t30241, uint32_t(2)); }); });
(void)({ const Value t30243 = c2_19101; ({ const Value t30244[] = {x_19124, y_19125}; invoke(t30243, NM(276), SITE(19543), t30244, uint32_t(2)); }); });
(void)({ const Value t30245 = c2_19101; ({ const Value t30246[] = {add(x_19124, Value(R6_19115)), Value(({ Value t30247 = y_19125; (num(t30247) - (glide2_19132 ? 0.0 : ((std::sin((num(t_19130) * num(get(q2_19110, NM(1054), SITE(19544))))) * R6_19115) * 0.5))); }))}; invoke(t30245, NM(276), SITE(19545), t30246, uint32_t(2)); }); });
}
} else {
(void)({ Value t30249 = x_19124; Value t30250 = y_19125; double t30251 = (num(t_19130) * num(({ const Value t30248 = get(q2_19110, NM(1054), SITE(19546)); truthy(t30248) ? t30248 : Value(16.0); }))); double t30252 = bank7_19126; Value t30253 = get(q2_19110, NM(390), SITE(19547)); Value t30254 = way4_19127; f1177(c2_19101, t30249, t30250, Value(R6_19115), Value(t30251), beats2_19131, Value(t30252), t30253, t30254, get(q2_19110, NM(248), SITE(19548))); });
}
}
} }
(void)({ const Value t30256 = ({ const Value t30255 = f1941(get(q2_19110, NM(178), SITE(19549)), css12_19104, mixc18_19105, L5_19106, air_19112); set(c2_19101, NM(27), t30255, SITE(19550)); t30255; }); set(c2_19101, NM(289), t30256, SITE(19551)); t30256; });
if ((R6_19115 > 3.0)) {
(void)({ const Value t30257 = c2_19101; invoke(t30257, NM(204), SITE(19552), nullptr, uint32_t(0)); });
}
(void)({ const Value t30260 = ((R6_19115 > 3.0) ? ({ const Value t30258[] = {Value((R6_19115 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_264, undefined, t30258, uint32_t(3)); }) : ({ const Value t30259[] = {Value((R6_19115 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_264, undefined, t30259, uint32_t(3)); })); set(c2_19101, NM(290), t30260, SITE(19553)); t30260; });
(void)({ const Value t30262 = ({ const Value t30261 = TX(225); set(c2_19101, NM(303), t30261, SITE(19554)); t30261; }); set(c2_19101, NM(325), t30262, SITE(19555)); t30262; });
(void)({ const Value t30263 = c2_19101; invoke(t30263, NM(291), SITE(19556), nullptr, uint32_t(0)); });
(void)({ const Value t30264 = TX(241); set(c2_19101, NM(325), t30264, SITE(19557)); t30264; });
(void)({ const Value t30265 = TX(1792); set(c2_19101, NM(303), t30265, SITE(19558)); t30265; });
return undefined;
}
// weatherOn 76947
Value f2052(Value world_20519, Value here3_20520, Value L5_20521, Value time_20522, Value s2_20523) { Globals& G = *now_; 
Value W9_20524 = get(world_20519, NM(668), SITE(21264));
if ((!truthy(get(world_20519, NM(732), SITE(21265))) || !truthy(({ Value t32867; t32867 = ({ const Value t32868 = W9_20524; if (t32868.none()) goto L32866; get(t32868, NM(1294), SITE(21266)); }); L32866: t32867; })))) {
return null;
}
Value q2_20525 = ({ const Value t32869 = G.views_2417; ({ const Value t32870[] = {world_20519}; invoke(t32869, NM(75), SITE(21267), t32870, uint32_t(1)); }); });
if (!truthy(q2_20525)) {
(void)({ const Value t32871 = G.views_2417; ({ const Value t32872[] = {world_20519, (q2_20525 = ({ const Value t32873[] = {world_20519}; construct(G.View_2420, t32873, uint32_t(1)); }))}; invoke(t32871, NM(76), SITE(21268), t32872, uint32_t(2)); }); });
}
(void)({ const Value t32874 = q2_20525; ({ const Value t32875[] = {here3_20520, L5_20521, time_20522, s2_20523}; invoke(t32874, NM(1293), SITE(21269), t32875, uint32_t(4)); }); });
return q2_20525;
}
// ocean 82716
bool f2296(Value world_22189, Box* s2_22210, Box* L5_22245, Box* here3_22215, Box* c2_22187, Box* yh_22220, Box* bot_22221, Value box11_22188, Box* w_22192, Box* sunEl_22227, Box* right3_22222, Box* k_22207, Box* pale2_22283, Box* view10_22225, Box* f3_22208, Value st6_22190, Box* sky3_22226, Box* PX_22223, Box* PY_22224, Box* dz_22200, Box* time_22202, Box* WX_22246, Box* H0_22217, Box* carX_22218) { Globals& G = *now_; 
const Value t37647 = listOf(({ const Value t37645 = world_22189; ({ const Value t37646[] = {s2_22210->v}; invoke(t37645, NM(658), SITE(24122), t37646, uint32_t(1)); }); })); Value a2_22613 = element(t37647, 0.0); Value b_22614 = element(t37647, 1.0); Value t_22615 = element(t37647, 2.0);
Value W_2_22616 = get(get(world_22189, NM(104), SITE(24123)), NM(561), SITE(24124));
Value deep5_22617 = ({ const Value t37648[] = {get(L5_22245->v, NM(104), SITE(24125)), (truthy(W_2_22616) ? ({ const Value t37649[] = {({ const Value t37651 = ({ const Value t37650 = element(W_2_22616, a2_22613); truthy(t37650) ? t37650 : element(W_2_22616, b_22614); }); truthy(t37651) ? t37651 : element(W_2_22616, TX(2)); }), ({ const Value t37653 = ({ const Value t37652 = element(W_2_22616, b_22614); truthy(t37652) ? t37652 : element(W_2_22616, a2_22613); }); truthy(t37653) ? t37653 : element(W_2_22616, TX(2)); }), t_22615}; call(G.mixc3_2579, undefined, t37649, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t37654 = get(L5_22245->v, NM(502), SITE(24126)); (num(t37654) * (0.9 - (0.45 * num(get(here3_22215->v, NM(551), SITE(24127)))))); }))}; call(G.mixc3_2579, undefined, t37648, uint32_t(3)); });
{
Value a__22625 = ({ Value t37656; t37656 = ({ const Value t37658 = get(({ const Value t37657[] = {world_22189}; call(G.heavenOf_2359, undefined, t37657, uint32_t(1)); }), NM(329), SITE(24128)); if (t37658.none()) goto L37655; get(t37658, NM(60), SITE(24129)); }); L37655: t37656; }); double shut3_22626 = (truthy(a__22625) ? ({ Value t37661 = ({ const Value t37659[] = {get(here3_22215->v, NM(551), SITE(24130)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37659, uint32_t(3)); }); (num(t37661) * (1.0 - num(({ const Value t37660[] = {a__22625}; call(G.openOf_2323, undefined, t37660, uint32_t(1)); })))); }) : 0.0);
if ((shut3_22626 > 0.02)) {
(void)(deep5_22617 = ({ const Value t37662[] = {deep5_22617, ({ const Value t37663[] = {get(L5_22245->v, NM(104), SITE(24131)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L5_22245->v, NM(502), SITE(24132)))))}; call(G.mixc3_2579, undefined, t37663, uint32_t(3)); }), Value((0.72 * shut3_22626))}; call(G.mixc3_2579, undefined, t37662, uint32_t(3)); }));
}
}
Value g_22618 = ({ const Value t37664 = c2_22187->v; ({ const Value t37665[] = {Value(0.0), yh_22220->v, Value(0.0), bot_22221->v}; invoke(t37664, NM(301), SITE(24133), t37665, uint32_t(4)); }); });
(void)({ const Value t37666 = g_22618; ({ const Value t37667[] = {Value(0.0), ({ const Value t37668[] = {({ const Value t37669[] = {({ const Value t37670[] = {get(L5_22245->v, NM(506), SITE(24134)), get(L5_22245->v, NM(13), SITE(24135)), Value(0.3)}; call(G.mixc3_2579, undefined, t37670, uint32_t(3)); }), deep5_22617, Value((0.3 * num(get(L5_22245->v, NM(502), SITE(24136)))))}; call(G.mixc3_2579, undefined, t37669, uint32_t(3)); })}; call(G.css2_2578, undefined, t37668, uint32_t(1)); })}; invoke(t37666, NM(45), SITE(24137), t37667, uint32_t(2)); }); });
(void)({ const Value t37671 = g_22618; ({ const Value t37672[] = {Value(0.3), ({ const Value t37673[] = {({ const Value t37674[] = {get(L5_22245->v, NM(13), SITE(24138)), deep5_22617, Value((0.35 + (0.5 * num(get(L5_22245->v, NM(502), SITE(24139))))))}; call(G.mixc3_2579, undefined, t37674, uint32_t(3)); })}; call(G.css2_2578, undefined, t37673, uint32_t(1)); })}; invoke(t37671, NM(45), SITE(24140), t37672, uint32_t(2)); }); });
(void)({ const Value t37675 = g_22618; ({ const Value t37676[] = {Value(1.0), ({ const Value t37677[] = {({ const Value t37678[] = {({ const Value t37679[] = {get(L5_22245->v, NM(104), SITE(24141)), deep5_22617, get(L5_22245->v, NM(502), SITE(24142))}; call(G.mixc3_2579, undefined, t37679, uint32_t(3)); }), get(L5_22245->v, NM(104), SITE(24143)), Value(0.35)}; call(G.mixc3_2579, undefined, t37678, uint32_t(3)); })}; call(G.css2_2578, undefined, t37677, uint32_t(1)); })}; invoke(t37675, NM(45), SITE(24144), t37676, uint32_t(2)); }); });
(void)({ const Value t37680 = g_22618; set(c2_22187->v, NM(27), t37680, SITE(24145)); t37680; });
(void)({ const Value t37681 = c2_22187->v; ({ const Value t37682[] = {get(box11_22188, NM(7), SITE(24146)), yh_22220->v, w_22192->v, Value((num(bot_22221->v) - num(yh_22220->v)))}; invoke(t37681, NM(46), SITE(24147), t37682, uint32_t(4)); }); });
{
double q2_22627 = (0.74 * (1.0 - (0.6 * num(({ const Value t37683[] = {sunEl_22227->v, Value(4.0), Value(22.0)}; call(G.ease_267, undefined, t37683, uint32_t(3)); }))))); Value g2_22628 = ({ const Value t37684 = c2_22187->v; ({ const Value t37685[] = {get(box11_22188, NM(7), SITE(24148)), Value(0.0), right3_22222->v, Value(0.0)}; invoke(t37684, NM(301), SITE(24149), t37685, uint32_t(4)); }); });
{ double i_22630 = 0.0;
for (; (i_22630 <= 4.0); (i_22630 = (i_22630 + 1.0))) {
(void)({ const Value t37687 = g2_22628; ({ const Value t37688[] = {Value((i_22630 / 4.0)), ({ const Value t37689[] = {({ const Value t37690[] = {({ const Value t37691 = L5_22245->v; ({ const Value t37692[] = {Value((i_22630 / 4.0))}; invoke(t37691, NM(573), SITE(24150), t37692, uint32_t(1)); }); }), get(L5_22245->v, NM(104), SITE(24151)), Value((0.3 - (0.16 * num(get(L5_22245->v, NM(879), SITE(24152))))))}; call(G.mixc3_2579, undefined, t37690, uint32_t(3)); }), Value((q2_22627 + (0.2 * num(get(L5_22245->v, NM(879), SITE(24153))))))}; call(G.css2_2578, undefined, t37689, uint32_t(2)); })}; invoke(t37687, NM(45), SITE(24154), t37688, uint32_t(2)); }); });
} }
(void)({ const Value t37693 = g2_22628; set(c2_22187->v, NM(27), t37693, SITE(24155)); t37693; });
double deepY_22629 = Jmin(num(bot_22221->v), num(add(yh_22220->v, Value(((26.0 * num(k_22207->v)) / 14.0)))));
(void)({ const double t37694 = 0.127; set(c2_22187->v, NM(30), Value(t37694), SITE(24156)); t37694; });
{ double e_22631 = 1.0;
for (; (e_22631 < 13.0); (e_22631 = (e_22631 + 1.0))) {
(void)({ const Value t37696 = c2_22187->v; ({ const Value t37697[] = {get(box11_22188, NM(7), SITE(24157)), yh_22220->v, w_22192->v, Value(((({ double t37698 = (deepY_22629 - num(yh_22220->v)); (t37698 * e_22631); }) / 12.0) * 1.15))}; invoke(t37696, NM(46), SITE(24158), t37697, uint32_t(4)); }); });
} }
(void)({ const double t37699 = 1.0; set(c2_22187->v, NM(30), Value(t37699), SITE(24159)); t37699; });
}
(void)({ Value t37702 = c2_22187->v; ({ const Value t37701 = ({ const Value t37700[] = {pale2_22283->v, Value(0.5)}; call(G.css2_2578, undefined, t37700, uint32_t(2)); }); set(t37702, NM(27), t37701, SITE(24160)); t37701; }); });
(void)({ const Value t37703 = c2_22187->v; ({ const Value t37704[] = {get(box11_22188, NM(7), SITE(24161)), Value((num(yh_22220->v) - 0.4)), w_22192->v, Value(0.8)}; invoke(t37703, NM(46), SITE(24162), t37704, uint32_t(4)); }); });
const Value t37707 = listOf(({ Value t37706 = get(sky3_22226->v, NM(501), SITE(24163)); f2297(t37706, (0.8 * num(({ const Value t37705[] = {sunEl_22227->v, Value((-0.6)), Value(1.0)}; call(G.ease_267, undefined, t37705, uint32_t(3)); }))), view10_22225, box11_22188, w_22192, f3_22208, st6_22190, here3_22215); })); Value gx_22620 = element(t37707, 0.0); Value on14_22621 = element(t37707, 1.0); const Value t37712 = listOf(({ Value t37711 = get(sky3_22226->v, NM(548), SITE(24164)); f2297(t37711, ({ double t37710 = ({ Value t37708 = get(get(sky3_22226->v, NM(548), SITE(24165)), NM(66), SITE(24166)); (num(t37708) * num(get(L5_22245->v, NM(549), SITE(24167)))); }); (t37710 * num(({ const Value t37709[] = {get(get(sky3_22226->v, NM(548), SITE(24168)), NM(547), SITE(24169)), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t37709, uint32_t(3)); }))); }), view10_22225, box11_22188, w_22192, f3_22208, st6_22190, here3_22215); })); Value gm_22622 = element(t37712, 0.0); Value om_22623 = element(t37712, 1.0); Value wave2_22624 = ({ const Value t37713[] = {get(L5_22245->v, NM(49), SITE(24170)), G.WHITE10_2655, Value((0.25 + (0.3 * num(get(L5_22245->v, NM(502), SITE(24171))))))}; call(G.mixc3_2579, undefined, t37713, uint32_t(3)); });
if (((num(on14_22621) * num(get(L5_22245->v, NM(879), SITE(24172)))) > 0.02)) {
{
double R6_22635 = (num(w_22192->v) * 0.16); Value g3_22636 = ({ const Value t37714 = c2_22187->v; ({ const Value t37715[] = {Value((num(gx_22620) - R6_22635)), Value(0.0), add(gx_22620, Value(R6_22635)), Value(0.0)}; invoke(t37714, NM(301), SITE(24173), t37715, uint32_t(4)); }); });
for (Walk t37716(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t37716.next();) { const Value t37717 = listOf(t37716.now()); Value u_22637 = element(t37717, 0.0); Value q2_22638 = element(t37717, 1.0);
(void)({ const Value t37718 = g3_22636; ({ const Value t37719[] = {u_22637, ({ const Value t37720[] = {({ const Value t37721[] = {get(L5_22245->v, NM(349), SITE(24174)), G.WHITE10_2655, Value(0.2)}; call(G.mixc3_2579, undefined, t37721, uint32_t(3)); }), Value(({ double t37722 = ((0.55 * num(q2_22638)) * num(on14_22621)); (t37722 * num(get(L5_22245->v, NM(879), SITE(24175)))); }))}; call(G.css2_2578, undefined, t37720, uint32_t(2)); })}; invoke(t37718, NM(45), SITE(24176), t37719, uint32_t(2)); }); });
}
(void)({ const Value t37723 = g3_22636; set(c2_22187->v, NM(27), t37723, SITE(24177)); t37723; });
(void)({ const Value t37724 = c2_22187->v; ({ const Value t37725[] = {Value((num(gx_22620) - R6_22635)), yh_22220->v, Value((2.0 * R6_22635)), Value((num(bot_22221->v) - num(yh_22220->v)))}; invoke(t37724, NM(46), SITE(24178), t37725, uint32_t(4)); }); });
}
}
(void)({ Value t37727 = made(SHAPE(458), {c2_22187->v, box11_22188, right3_22222->v, yh_22220->v}); f1994(t37727, ({ const Value t37726[] = {world_22189}; call(G.heavenOf_2359, undefined, t37726, uint32_t(1)); }), bot_22221->v); });
{
Value K2_22639 = made(SHAPE(459), {c2_22187->v, G.css2_2578, G.mixc3_2579, L5_22245->v, PX_22223->v, PY_22224->v, box11_22188, right3_22222->v, s2_22210->v, f3_22208->v, dz_22200->v, time_22202->v, here3_22215->v, st6_22190, sky3_22226->v, view10_22225->v, sunEl_22227->v, world_22189}); double r4_22640 = Jmax(0.14, num(({ const Value t37728[] = {K2_22639}; call(G.roughOf_1092, undefined, t37728, uint32_t(1)); })));
(void)({ const Value t37729 = c2_22187->v; invoke(t37729, NM(119), SITE(24179), nullptr, uint32_t(0)); });
(void)({ const Value t37730 = c2_22187->v; ({ const Value t37731[] = {get(box11_22188, NM(7), SITE(24180)), yh_22220->v, w_22192->v, Value((num(bot_22221->v) - num(yh_22220->v)))}; invoke(t37730, NM(120), SITE(24181), t37731, uint32_t(4)); }); });
(void)f472(K2_22639, 0.8);
(void)({ const Value t37732[] = {K2_22639, made(SHAPE(460), {(truthy(WX_22246->v) ? ({ const Value t37733 = get(WX_22246->v, NM(627), SITE(24182)); truthy(t37733) ? t37733 : Value(0.0); }) : Value(0.0)), ({ const Value t37734[] = {Value(({ double t37735 = (num(H0_22217->v) * num(f3_22208->v)); (t37735 / Jmax(4.0, (num(bot_22221->v) - num(yh_22220->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_264, undefined, t37734, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r4_22640), (truthy(W_2_22616) ? ({ const Value t37738 = ({ const Value t37737 = ({ const Value t37736 = element(W_2_22616, a2_22613); truthy(t37736) ? t37736 : element(W_2_22616, b_22614); }); truthy(t37737) ? t37737 : element(W_2_22616, TX(2)); }); truthy(t37738) ? t37738 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_7376, undefined, t37732, uint32_t(2)); });
}
if ((less(get(L5_22245->v, NM(65), SITE(24183)), Value(0.95), 0) && less(get(here3_22215->v, NM(551), SITE(24184)), Value(0.97), 0))) {
{ double i_22641 = 0.0;
for (; (i_22641 < 2.0); (i_22641 = (i_22641 + 1.0))) {
{
double z_22642 = (900.0 + (1500.0 * num(({ const Value t37740[] = {get(world_22189, NM(516), SITE(24185)), Value(870.0), Value(i_22641)}; call(G.hash_268, undefined, t37740, uint32_t(3)); })))); double gap3_22643 = (z_22642 * 1.9); double sway2_22644 = (60.0 + (0.35 * gap3_22643));
{ double n3_22645 = std::floor((((num(s2_22210->v) - (({ double t37742 = ((num(carX_22218->v) - num(get(box11_22188, NM(7), SITE(24186)))) + 30.0); (t37742 * num(add(Value(z_22642), dz_22200->v))); }) / num(f3_22208->v))) - sway2_22644) / gap3_22643));
for (; ({ double t37744 = n3_22645; (t37744 <= std::ceil((num(add(add(s2_22210->v, Value((({ double t37743 = ((num(right3_22222->v) - num(carX_22218->v)) + 30.0); (t37743 * num(add(Value(z_22642), dz_22200->v))); }) / num(f3_22208->v)))), Value(sway2_22644))) / gap3_22643))); }); (n3_22645 = (n3_22645 + 1.0))) {
{
Value X_22646 = f2592(Value(({ double t37748 = (({ double t37746 = n3_22645; (t37746 + ((num(({ const Value t37745[] = {get(world_22189, NM(516), SITE(24187)), Value((871.0 + i_22641)), Value(n3_22645)}; call(G.hash_268, undefined, t37745, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_22643); (t37748 + (std::sin(({ double t37747 = (num(time_22202->v) * 0.02); (t37747 + i_22641); })) * 60.0)); })), Value(z_22642), carX_22218, s2_22210, f3_22208, dz_22200); double y_22647 = num(add(yh_22220->v, Value(({ double t37749 = (num(H0_22217->v) * num(f3_22208->v)); (t37749 / num(add(Value(z_22642), dz_22200->v))); })))); double q2_22648 = Jmax(4.5, ({ double t37750 = (11.0 * num(f3_22208->v)); (t37750 / num(add(Value(z_22642), dz_22200->v))); }));
if ((less(({ const Value t37751[] = {get(world_22189, NM(516), SITE(24188)), Value((873.0 + i_22641)), Value(n3_22645)}; call(G.hash_268, undefined, t37751, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_22647), bot_22221->v, 1))) {
continue;
}
double sail2_22649 = ({ double t37754 = (0.9 * (1.0 - num(({ const Value t37752[] = {get(L5_22245->v, NM(65), SITE(24189)), Value(0.5), Value(0.95)}; call(G.ease_267, undefined, t37752, uint32_t(3)); })))); (t37754 * (1.0 - num(({ const Value t37753[] = {get(here3_22215->v, NM(551), SITE(24190)), Value(0.85), Value(0.97)}; call(G.ease_267, undefined, t37753, uint32_t(3)); })))); });
(void)({ Value t37760 = c2_22187->v; ({ const Value t37759 = ({ const Value t37755[] = {({ const Value t37756[] = {({ const Value t37757 = L5_22245->v; ({ const Value t37758[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t37757, NM(66), SITE(24191), t37758, uint32_t(1)); }); }), G.WHITE10_2655, Value((0.3 * num(get(L5_22245->v, NM(502), SITE(24192)))))}; call(G.mixc3_2579, undefined, t37756, uint32_t(3)); }), Value(sail2_22649)}; call(G.css2_2578, undefined, t37755, uint32_t(2)); }); set(t37760, NM(27), t37759, SITE(24193)); t37759; }); });
(void)({ const Value t37761 = c2_22187->v; invoke(t37761, NM(119), SITE(24194), nullptr, uint32_t(0)); });
(void)({ const Value t37762 = c2_22187->v; ({ const Value t37763[] = {X_22646, Value((y_22647 - 1.0))}; invoke(t37762, NM(326), SITE(24195), t37763, uint32_t(2)); }); });
(void)({ const Value t37764 = c2_22187->v; ({ const Value t37765[] = {X_22646, Value((y_22647 - (q2_22648 * 1.5)))}; invoke(t37764, NM(276), SITE(24196), t37765, uint32_t(2)); }); });
(void)({ const Value t37766 = c2_22187->v; ({ const Value t37767[] = {add(X_22646, Value((q2_22648 * 0.62))), Value((y_22647 - 1.0))}; invoke(t37766, NM(276), SITE(24197), t37767, uint32_t(2)); }); });
(void)({ const Value t37768 = c2_22187->v; ({ const Value t37769[] = {Value((num(X_22646) - 0.8)), Value((y_22647 - 1.0))}; invoke(t37768, NM(326), SITE(24198), t37769, uint32_t(2)); }); });
(void)({ const Value t37770 = c2_22187->v; ({ const Value t37771[] = {Value((num(X_22646) - 0.8)), Value((y_22647 - (q2_22648 * 1.2)))}; invoke(t37770, NM(276), SITE(24199), t37771, uint32_t(2)); }); });
(void)({ const Value t37772 = c2_22187->v; ({ const Value t37773[] = {Value((num(X_22646) - (q2_22648 * 0.4))), Value((y_22647 - 1.0))}; invoke(t37772, NM(276), SITE(24200), t37773, uint32_t(2)); }); });
(void)({ const Value t37774 = c2_22187->v; invoke(t37774, NM(204), SITE(24201), nullptr, uint32_t(0)); });
(void)({ Value t37777 = c2_22187->v; ({ const Value t37776 = ({ const Value t37775[] = {get(L5_22245->v, NM(104), SITE(24202)), Value((sail2_22649 / 0.9))}; call(G.css2_2578, undefined, t37775, uint32_t(2)); }); set(t37777, NM(27), t37776, SITE(24203)); t37776; }); });
(void)({ const Value t37778 = c2_22187->v; ({ const Value t37779[] = {Value((num(X_22646) - (q2_22648 * 0.5))), Value((y_22647 - 1.0)), Value((q2_22648 * 1.15)), Value(1.3)}; invoke(t37778, NM(46), SITE(24204), t37779, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// cliffsides 83306
Value f2317(double n3_22761, Value z_22762, double dx_22763, double i0_22764, double N8_22765, Value x02_22766, Value Y2_22767, Value world_22189, Box* land3_22205, Value FRONT5_22337, Box* f3_22208, Box* tone3_22288, Box* frost_22278, Box* L5_22245, Box* c2_22187, Box* SP_22290, Box* dz_22200, Box* PX_22223, Box* PY_22224, Value box11_22188, Box* right3_22222, Box* sunD_22228, Box* bot_22221, Box* ground9_22281, Box* rock3_22282, Box* snowy7_22277, Box* white2_22239, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
(void)({ const double t37982 = n3_22761; set(G.ROCK_2650, NM(126), Value(t37982), SITE(24340)); t37982; });
(void)({ Value t37984 = G.ROCK_2650; ({ const Value t37983 = Value(array()); set(t37984, NM(117), t37983, SITE(24341)); t37983; }); });
Value id_22768 = get(get(world_22189, NM(104), SITE(24342)), NM(80), SITE(24343)); bool dry7_22769 = equal(id_22768, TX(48)); Value from4_22770 = ({ const Value t37985 = element(G.STEEP__2646, id_22768); truthy(t37985) ? t37985 : Value(0.84); }); Value R6_22771 = element(get(land3_22205->v, NM(871), SITE(24344)), n3_22761); double gap3_22772 = Jmax(1.0, Jround((15.0 / dx_22763))); bool wet__22773 = (equal(id_22768, TX(527)) || equal(id_22768, TX(531))); Value warm__22774 = f2305(id_22768, rock3_22282, ground9_22281);
for (Walk t37986(get(land3_22205->v, NM(1503), SITE(24345))); t37986.next();) { Value b_22775 = t37986.now();
{
if (truthy(({ const Value t37987 = get(b_22775, NM(137), SITE(24346)); truthy(t37987) ? t37987 : Value(less(get(b_22775, NM(693), SITE(24347)), Value((dry7_22769 ? 5.0 : 15.0)), 0)); }))) {
continue;
}
double a2_22776 = Jmax(1.0, (std::ceil((({ double t37988 = (num(get(b_22775, NM(103), SITE(24348))) - 60.0); (t37988 - (num(z_22762) * 0.16)); }) / dx_22763)) - i0_22764)); double e_22777 = Jmin((N8_22765 - 2.0), (std::floor((num(({ Value t37989 = add(get(b_22775, NM(101), SITE(24349)), Value(60.0)); add(t37989, Value((num(z_22762) * 0.16))); })) / dx_22763)) - i0_22764));
if ((e_22777 <= a2_22776)) {
continue;
}
Value z2_22778 = (less(Value((n3_22761 + 1.0)), lengthOf(G.Z3_2648, SITE(24350)), 0) ? element(G.Z3_2648, (n3_22761 + 1.0)) : FRONT5_22337); double dx2_22779 = ((G.STEP8_2649 * num(z2_22778)) / num(f3_22208->v)); Value R22_22780 = (less(Value((n3_22761 + 1.0)), lengthOf(G.Z3_2648, SITE(24352)), 0) ? element(get(land3_22205->v, NM(871), SITE(24351)), (n3_22761 + 1.0)) : null);
if ((equal(id_22768, TX(56)) && less(get(b_22775, NM(693), SITE(24353)), Value(18.0), 1))) {
{
Value scrub3_22783 = ({ const Value t37990[] = {f2613(z_22762, f2609(({ const Value t37991 = L5_22245->v; ({ const Value t37992[] = {listed({Value(99.0), Value(106.0), Value(62.0)})}; invoke(t37991, NM(193), SITE(24354), t37992, uint32_t(1)); }); }), Value(0.7), snowy7_22277, white2_22239), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t37990, uint32_t(1)); });
double from__22784 = (-1.0);
{ double i_22785 = a2_22776;
for (; (i_22785 <= (e_22777 + 1.0)); (i_22785 = (i_22785 + 1.0))) {
{
bool in__22786 = ((i_22785 <= e_22777) && less(({ const Value t37994 = land3_22205->v; ({ const Value t37995[] = {Value(((i0_22764 + i_22785) * dx_22763)), z_22762}; invoke(t37994, NM(531), SITE(24355), t37995, uint32_t(2)); }); }), Value(14.0), 1));
if ((in__22786 && (from__22784 < 0.0))) {
(void)(from__22784 = i_22785);
}
if ((!in__22786 && (from__22784 >= 0.0))) {
{
if ((({ double t37996 = i_22785; (t37996 - from__22784); }) > 1.0)) {
{
(void)({ const Value t37997 = c2_22187->v; invoke(t37997, NM(119), SITE(24356), nullptr, uint32_t(0)); });
{ double j_22787 = from__22784;
for (; ({ double t37999 = j_22787; (t37999 < i_22785); }); (j_22787 = (j_22787 + 1.0))) {
{
double X_22788 = ((i0_22764 + j_22787) * dx_22763);
(void)({ const Value t38000 = c2_22187->v; ({ const Value t38001[] = {add(x02_22766, Value(({ double t38002 = j_22787; (t38002 * num(SP_22290->v)); }))), Value(({ Value t38012 = element(Y2_22767, j_22787); (num(t38012) - (less(z_22762, Value(700.0), 0) ? ({ double t38011 = ({ double t38007 = (num(f3_22208->v) / num(add(z_22762, dz_22200->v))); (t38007 * num(({ const Value t38003[] = {Value((({ double t38006 = ({ double t38004 = j_22787; (t38004 - from__22784); }); Jmin(t38006, ({ double t38005 = (i_22785 - 1.0); (t38005 - j_22787); })); }) * dx_22763)), Value(0.0), Value(5.0)}; call(G.ease_267, undefined, t38003, uint32_t(3)); }))); }); (t38011 * Jmax(0.0, ({ double t38010 = (1.3 + (2.2 * num(({ const Value t38008[] = {get(world_22189, NM(516), SITE(24357)), Value((1754.0 + n3_22761)), Value((X_22788 / 6.5))}; call(G.noise_269, undefined, t38008, uint32_t(3)); })))); (t38010 + (1.1 * num(({ const Value t38009[] = {get(world_22189, NM(516), SITE(24358)), Value((1755.0 + n3_22761)), Value((X_22788 / 1.7))}; call(G.noise_269, undefined, t38009, uint32_t(3)); })))); }))); }) : 0.0)); }))}; invoke(t38000, NM(276), SITE(24359), t38001, uint32_t(2)); }); });
}
} }
{ double j_22789 = (i_22785 - 1.0);
for (; ({ double t38014 = j_22789; (t38014 >= from__22784); }); (j_22789 = (j_22789 - 1.0))) {
{
double X_22790 = ((i0_22764 + j_22789) * dx_22763);
(void)({ const Value t38015 = c2_22187->v; ({ const Value t38016[] = {f2592(Value(X_22790), z2_22778, carX_22218, s2_22210, f3_22208, dz_22200), Value((({ Value t38017 = element(Y2_22767, j_22789); Jmax(num(t38017), f2593(f2318(X_22790, R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189), z2_22778, yh_22220, H0_22217, f3_22208, dz_22200)); }) + 1.0))}; invoke(t38015, NM(276), SITE(24360), t38016, uint32_t(2)); }); });
}
} }
(void)({ const Value t38018 = c2_22187->v; invoke(t38018, NM(277), SITE(24361), nullptr, uint32_t(0)); });
(void)({ const Value t38019 = scrub3_22783; set(c2_22187->v, NM(27), t38019, SITE(24362)); t38019; });
(void)({ const Value t38020 = c2_22187->v; invoke(t38020, NM(204), SITE(24363), nullptr, uint32_t(0)); });
}
}
(void)(from__22784 = (-1.0));
}
}
}
} }
}
}
if (((less(z_22762, Value(300.0), 0) && (equal(id_22768, TX(56)) || equal(id_22768, TX(49)))) && less(get(b_22775, NM(693), SITE(24364)), Value(18.0), 1))) {
{
double G23_22791 = 3.2; double m3_22792 = (num(f3_22208->v) / num(add(z_22762, dz_22200->v))); Value bushes2_22793 = Value(array()); Value blocks4_22794 = Value(array());
{ Box* q2_22796 = box(Value(std::floor((((i0_22764 + a2_22776) * dx_22763) / G23_22791))));
for (bool t38021 = false;; t38021 = true) { if (t38021) { q2_22796 = box(q2_22796->v); (q2_22796->v = Value((num(q2_22796->v) + 1.0)));
 } if (!((num(q2_22796->v) * G23_22791) < ((i0_22764 + e_22777) * dx_22763))) break;
{ Box* k2_22797 = box(Value(0.0));
for (bool t38022 = false;; t38022 = true) { if (t38022) { k2_22797 = box(k2_22797->v); (k2_22797->v = Value((num(k2_22797->v) + 1.0)));
 } if (!less(k2_22797->v, Value(2.0), 0)) break;
{
Value h5_22798 = Value(function(w2319, "h5", 1, {world_22189, Value(n3_22761), Value(reinterpret_cast<uint64_t>(k2_22797), 0), Value(reinterpret_cast<uint64_t>(q2_22796), 0)}, 2)); double X_22799 = (num(({ Value t38023 = q2_22796->v; add(t38023, f2319(Value(0.0), world_22189, n3_22761, k2_22797, q2_22796)); })) * G23_22791); Value r4_22800 = f2319(Value(1.0), world_22189, n3_22761, k2_22797, q2_22796);
if ((less(r4_22800, Value(0.62), 1) || ({ Value t38026 = ({ const Value t38024 = land3_22205->v; ({ const Value t38025[] = {Value(X_22799), z_22762}; invoke(t38024, NM(531), SITE(24365), t38025, uint32_t(2)); }); }); less(t38026, Value((num(get(b_22775, NM(693), SITE(24366))) * 0.6)), 0); }))) {
continue;
}
double y12_22801 = f2593(({ Value t38029 = get(R6_22771, NM(140), SITE(24367)); element(t38029, ({ const Value t38027 = land3_22205->v; ({ const Value t38028[] = {Value(n3_22761), f3_22208->v, Value(Jround((X_22799 / dx_22763)))}; invoke(t38027, NM(1502), SITE(24368), t38028, uint32_t(3)); }); })); }), z_22762, yh_22220, H0_22217, f3_22208, dz_22200); double y2_22802 = f2593(f2318(X_22799, R22_22780, land3_22205, n3_22761, f3_22208, dx2_22779, world_22189), z2_22778, yh_22220, H0_22217, f3_22208, dz_22200); Value u_22803 = (truthy(k2_22797->v) ? f2319(Value(2.0), world_22189, n3_22761, k2_22797, q2_22796) : Value((0.1 * num(f2319(Value(2.0), world_22189, n3_22761, k2_22797, q2_22796))))); Value x_22804 = ({ const Value t38030[] = {f2592(Value(X_22799), z_22762, carX_22218, s2_22210, f3_22208, dz_22200), f2592(Value(X_22799), z2_22778, carX_22218, s2_22210, f3_22208, dz_22200), u_22803}; call(G.mix3_265, undefined, t38030, uint32_t(3)); }); Value y_22805 = ({ const Value t38031[] = {Value(y12_22801), Value(Jmax(y12_22801, y2_22802)), u_22803}; call(G.mix3_265, undefined, t38031, uint32_t(3)); }); Value M8_22806 = ({ const Value t38032[] = {Value(m3_22792), Value((num(f3_22208->v) / num(add(z2_22778, dz_22200->v)))), u_22803}; call(G.mix3_265, undefined, t38032, uint32_t(3)); });
if (((({ double t38036 = (y12_22801 - f2593(({ Value t38035 = get(R6_22771, NM(140), SITE(24369)); element(t38035, ({ const Value t38033 = land3_22205->v; ({ const Value t38034[] = {Value(n3_22761), f3_22208->v, Value(Jround(((X_22799 + 5.0) / dx_22763)))}; invoke(t38033, NM(1502), SITE(24370), t38034, uint32_t(3)); }); })); }), z_22762, yh_22220, H0_22217, f3_22208, dz_22200)); (t38036 > (6.0 * num(M8_22806))); }) || less(x_22804, Value((num(get(box11_22188, NM(7), SITE(24371))) - 20.0)), 0)) || less(x_22804, add(right3_22222->v, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t38037 = (less(r4_22800, Value(0.44), 0) ? bushes2_22793 : blocks4_22794); ({ const Value t38038[] = {listed({x_22804, y_22805, Value(((less(r4_22800, Value(0.44), 0) ? (0.7 + (1.1 * num(f2319(Value(3.0), world_22189, n3_22761, k2_22797, q2_22796)))) : (0.4 + ({ double t38039 = (0.9 * num(f2319(Value(3.0), world_22189, n3_22761, k2_22797, q2_22796))); (t38039 * num(f2319(Value(3.0), world_22189, n3_22761, k2_22797, q2_22796))); }))) * num(M8_22806))), h5_22798})}; invoke(t38037, NM(2), SITE(24372), t38038, uint32_t(1)); }); });
}
} }
} }

(void)f2320(bushes2_22793, listed({Value(74.0), Value(86.0), Value(50.0)}), 1.15, c2_22187, tone3_22288, z_22762, frost_22278, L5_22245, snowy7_22277, white2_22239, ground9_22281, airy2_22286, st6_22190, here3_22215);
(void)f2320(blocks4_22794, listed({Value(150.0), Value(147.0), Value(136.0)}), 0.8, c2_22187, tone3_22288, z_22762, frost_22278, L5_22245, snowy7_22277, white2_22239, ground9_22281, airy2_22286, st6_22190, here3_22215);
}
}
for (Walk t38040(listed({Value((-1.0)), Value(1.0)})); t38040.next();) { Value way4_22815 = t38040.now();
{
Value runs5_22816 = Value(array());
double run9_22818 = (-1.0); double last4_22819 = (-1.0);
{ double i_22838 = a2_22776;
for (; (i_22838 <= (e_22777 + 1.0)); (i_22838 = (i_22838 + 1.0))) {
{
double X_22839 = ((i0_22764 + i_22838) * dx_22763); double k2_22840 = ((i_22838 > e_22777) ? 0.0 : f2321(X_22839, Value(i_22838), way4_22815, R6_22771, land3_22205, n3_22761, f3_22208, i0_22764, dx_22763, z_22762, z2_22778, R22_22780, dx2_22779, world_22189));
if ((((i_22838 <= e_22777) && less(Value(k2_22840), add(from4_22770, Value((0.3 * num(({ const Value t38042[] = {get(world_22189, NM(516), SITE(24373)), Value((1744.0 + n3_22761)), Value((X_22839 / 9.0))}; call(G.noise_269, undefined, t38042, uint32_t(3)); }))))), 1)) && (less(({ const Value t38043 = land3_22205->v; ({ const Value t38044[] = {Value(X_22839), z_22762}; invoke(t38043, NM(531), SITE(24374), t38044, uint32_t(2)); }); }), Value(1.0), 1) || less(({ const Value t38045 = land3_22205->v; ({ const Value t38046[] = {Value(X_22839), z2_22778}; invoke(t38045, NM(531), SITE(24375), t38046, uint32_t(2)); }); }), Value(6.0), 1)))) {
{
if ((run9_22818 < 0.0)) {
(void)(run9_22818 = i_22838);
}
(void)(last4_22819 = i_22838);
}
} else {
if (((run9_22818 >= 0.0) && ((i_22838 > e_22777) || (({ double t38047 = i_22838; (t38047 - last4_22819); }) > gap3_22772)))) {
{
if (({ double t38049 = (({ double t38048 = last4_22819; (t38048 - run9_22818); }) * dx_22763); (t38049 > (equal(id_22768, TX(56)) ? 4.0 : 14.0)); })) {
(void)({ const Value t38050 = runs5_22816; ({ const Value t38051[] = {listed({Value(run9_22818), Value(last4_22819)})}; invoke(t38050, NM(2), SITE(24376), t38051, uint32_t(1)); }); });
}
(void)(run9_22818 = (-1.0));
}
}
}
}
} }
if (!truthy(lengthOf(runs5_22816, SITE(24377)))) {
continue;
}
double lit8_22820 = (0.955 - ({ double t38053 = (0.095 * num(way4_22815)); (t38053 * num(({ const Value t38052[] = {Value(std::sin(num(sunD_22228->v)))}; call(G.sunLean_1026, undefined, t38052, uint32_t(1)); }))); }));
double G23_22822 = 6.0;
double M_2_22825 = (num(f3_22208->v) / num(add(z_22762, dz_22200->v))); bool rough_22826 = (less(z_22762, Value(300.0), 0) && (equal(id_22768, TX(56)) || equal(id_22768, TX(49))));

Value thin4_22829 = Value(array());
Box* some2_22830 = box(Value(array()));
for (Walk t38054(runs5_22816); t38054.next();) { Value r4_22878 = t38054.now();
{
const Value t38055 = listOf(r4_22878); Value p_22879 = element(t38055, 0.0); Value q2_22880 = element(t38055, 1.0); Value o_22881 = Value(array());
double wide4_22882 = 0.0; double len__22883 = 0.0; Value P_4_22884 = null;
{ Value j_22886 = p_22879;
for (; less(j_22886, q2_22880, 2); (j_22886 = Value((num(j_22886) + 1.0)))) {
{
Value A4_22887 = listed({add(x02_22766, Value(({ Value t38057 = j_22886; (num(t38057) * num(SP_22290->v)); }))), element(Y2_22767, j_22886)}); Value B15_22888 = f2324(j_22886, 1.0, i0_22764, dx_22763, way4_22815, from4_22770, world_22189, n3_22761, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R6_22771, land3_22205, f3_22208, z_22762, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217);
(void)({ const Value t38058 = o_22881; ({ const Value t38059[] = {Value((num(j_22886) - num(p_22879))), Value(0.0), A4_22887}; invoke(t38058, NM(540), SITE(24378), t38059, uint32_t(3)); }); });
(void)({ const Value t38060 = o_22881; ({ const Value t38061[] = {Value(({ Value t38062 = lengthOf(o_22881, SITE(24379)); (num(t38062) - (num(j_22886) - num(p_22879))); })), Value(0.0), B15_22888}; invoke(t38060, NM(540), SITE(24380), t38061, uint32_t(3)); }); });
if (truthy(P_4_22884)) {
{
const Value t38063 = listOf(P_4_22884); Value C7_22889 = element(t38063, 0.0); Value D11_22890 = element(t38063, 1.0);
(void)(wide4_22882 = ({ double t38071 = wide4_22882; (t38071 + std::fabs(({ double t38070 = ({ double t38066 = ({ Value t38064 = element(B15_22888, 0.0); (num(t38064) - num(element(C7_22889, 0.0))); }); (t38066 * ({ Value t38065 = element(A4_22887, 1.0); (num(t38065) - num(element(D11_22890, 1.0))); })); }); (t38070 - ({ double t38069 = ({ Value t38067 = element(A4_22887, 0.0); (num(t38067) - num(element(D11_22890, 0.0))); }); (t38069 * ({ Value t38068 = element(B15_22888, 1.0); (num(t38068) - num(element(C7_22889, 1.0))); })); })); }))); }));
(void)(len__22883 = ({ double t38079 = len__22883; (t38079 + ({ double t38078 = ({ double t38074 = ({ Value t38072 = element(A4_22887, 0.0); (num(t38072) - num(element(C7_22889, 0.0))); }); Jhypot(t38074, ({ Value t38073 = element(A4_22887, 1.0); (num(t38073) - num(element(C7_22889, 1.0))); })); }); (t38078 + ({ double t38077 = ({ Value t38075 = element(B15_22888, 0.0); (num(t38075) - num(element(D11_22890, 0.0))); }); Jhypot(t38077, ({ Value t38076 = element(B15_22888, 1.0); (num(t38076) - num(element(D11_22890, 1.0))); })); })); })); }));
}
} else {
(void)(len__22883 = ({ double t38083 = len__22883; (t38083 + ({ double t38082 = ({ Value t38080 = element(A4_22887, 0.0); (num(t38080) - num(element(B15_22888, 0.0))); }); Jhypot(t38082, ({ Value t38081 = element(A4_22887, 1.0); (num(t38081) - num(element(B15_22888, 1.0))); })); })); }));
}
if (equal(j_22886, q2_22880)) {
(void)(len__22883 = ({ double t38087 = len__22883; (t38087 + ({ double t38086 = ({ Value t38084 = element(A4_22887, 0.0); (num(t38084) - num(element(B15_22888, 0.0))); }); Jhypot(t38086, ({ Value t38085 = element(A4_22887, 1.0); (num(t38085) - num(element(B15_22888, 1.0))); })); })); }));
}
(void)(P_4_22884 = listed({A4_22887, B15_22888}));
}
} }
Value al_22885 = ({ const Value t38088[] = {Value(((({ double t38090 = wide4_22882; (t38090 / ({ const double t38089 = len__22883; truthy(t38089) ? t38089 : 1.0; })); }) - 3.0) / 3.0))}; call(G.clamp4_264, undefined, t38088, uint32_t(1)); });
if (less(al_22885, Value(0.0), 2)) {
continue;
}
(void)({ const Value t38091 = get(G.ROCK_2650, NM(117), SITE(24381)); ({ const Value t38092[] = {o_22881}; invoke(t38091, NM(2), SITE(24382), t38092, uint32_t(1)); }); });
if (less(al_22885, Value(1.0), 0)) {
(void)({ const Value t38093 = thin4_22829; ({ const Value t38094[] = {listed({r4_22878, al_22885})}; invoke(t38093, NM(2), SITE(24383), t38094, uint32_t(1)); }); });
} else {
(void)({ const Value t38095 = some2_22830->v; ({ const Value t38096[] = {r4_22878}; invoke(t38095, NM(2), SITE(24384), t38096, uint32_t(1)); }); });
}
}
}
Value solid3_22831 = some2_22830->v; Value al0_22832 = get(c2_22187->v, NM(30), SITE(24385));
{ double t__22891 = (-1.0);
for (; ({ double t38098 = t__22891; less(Value(t38098), lengthOf(thin4_22829, SITE(24386)), 0); }); (t__22891 = (t__22891 + 1.0))) {
{
(void)(some2_22830->v = ((t__22891 < 0.0) ? solid3_22831 : listed({element(element(thin4_22829, t__22891), 0.0)})));
if (!truthy(lengthOf(some2_22830->v, SITE(24387)))) {
continue;
}
(void)({ Value t38100 = c2_22187->v; ({ const double t38099 = (num(al0_22832) * num(((t__22891 < 0.0) ? Value(1.0) : element(element(thin4_22829, t__22891), 1.0)))); set(t38100, NM(30), Value(t38099), SITE(24388)); t38099; }); });
double lip_22892 = ((n3_22761 == (num(lengthOf(G.Z3_2648, SITE(24389))) - 1.0)) ? 0.05 : 0.0);
if (rough_22826) {
{
(void)f2326(lip_22892, 1.03, 2.2, c2_22187, some2_22830, x02_22766, SP_22290, Y2_22767, land3_22205, i0_22764, dx_22763, z_22762, M_2_22825, world_22189, n3_22761, way4_22815, from4_22770, PX_22223, z2_22778, PY_22224, R6_22771, f3_22208, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217, bot_22221);
(void)({ Value t38107 = c2_22187->v; ({ const Value t38106 = ({ const Value t38101[] = {f2613(z_22762, ({ const Value t38104 = ({ const Value t38102[] = {({ const Value t38103[] = {warm__22774, listed({Value(112.0), Value(96.0), Value(70.0)}), Value(0.45)}; call(G.mixc3_2579, undefined, t38103, uint32_t(3)); }), ground9_22281->v, Value(0.25)}; call(G.mixc3_2579, undefined, t38102, uint32_t(3)); }); ({ const Value t38105[] = {Value(function(w2328, "", 1, {Value(lit8_22820)}, 2))}; invoke(t38104, NM(16), SITE(24390), t38105, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t38101, uint32_t(1)); }); set(t38107, NM(27), t38106, SITE(24391)); t38106; }); });
(void)({ const Value t38108 = c2_22187->v; invoke(t38108, NM(204), SITE(24392), nullptr, uint32_t(0)); });
}
}
(void)f2326(lip_22892, 1.0, (rough_22826 ? 0.8 : 0.0), c2_22187, some2_22830, x02_22766, SP_22290, Y2_22767, land3_22205, i0_22764, dx_22763, z_22762, M_2_22825, world_22189, n3_22761, way4_22815, from4_22770, PX_22223, z2_22778, PY_22224, R6_22771, f3_22208, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217, bot_22221);
(void)({ Value t38113 = c2_22187->v; ({ const Value t38112 = ({ const Value t38109[] = {f2613(z_22762, ({ const Value t38110 = warm__22774; ({ const Value t38111[] = {Value(function(w2329, "", 1, {Value(lit8_22820)}, 2))}; invoke(t38110, NM(16), SITE(24393), t38111, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t38109, uint32_t(1)); }); set(t38113, NM(27), t38112, SITE(24394)); t38112; }); });
(void)({ const Value t38114 = c2_22187->v; invoke(t38114, NM(204), SITE(24395), nullptr, uint32_t(0)); });
(void)f2326(0.74, 1.12, MISSING, c2_22187, some2_22830, x02_22766, SP_22290, Y2_22767, land3_22205, i0_22764, dx_22763, z_22762, M_2_22825, world_22189, n3_22761, way4_22815, from4_22770, PX_22223, z2_22778, PY_22224, R6_22771, f3_22208, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217, bot_22221);
(void)({ Value t38120 = c2_22187->v; ({ const Value t38119 = ({ const Value t38115[] = {f2613(z_22762, ({ const Value t38117 = ({ const Value t38116[] = {warm__22774, (wet__22773 ? listed({Value(96.0), Value(84.0), Value(58.0)}) : ground9_22281->v), Value((wet__22773 ? 0.5 : 0.3))}; call(G.mixc3_2579, undefined, t38116, uint32_t(3)); }); ({ const Value t38118[] = {Value(function(w2330, "", 2, {Value(lit8_22820), Value(wet__22773)}, 2))}; invoke(t38117, NM(16), SITE(24396), t38118, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), Value(0.7)}; call(G.css2_2578, undefined, t38115, uint32_t(2)); }); set(t38120, NM(27), t38119, SITE(24397)); t38119; }); });
if (!rough_22826) {
(void)({ const Value t38121 = c2_22187->v; invoke(t38121, NM(204), SITE(24398), nullptr, uint32_t(0)); });
}
if (less(z_22762, Value(600.0), 0)) {
{
(void)({ const Value t38122 = c2_22187->v; invoke(t38122, NM(119), SITE(24399), nullptr, uint32_t(0)); });
for (Walk t38123(some2_22830->v); t38123.next();) { const Value t38124 = listOf(t38123.now()); Value p_22897 = element(t38124, 0.0); Value q2_22898 = element(t38124, 1.0);
{ Value j_22899 = p_22897;
for (; less(j_22899, q2_22898, 2); (j_22899 = Value((num(j_22899) + 1.0)))) {
{
Value h5_22900 = ({ const Value t38126[] = {get(world_22189, NM(516), SITE(24400)), Value((1746.0 + n3_22761)), add(Value(i0_22764), j_22899)}; call(G.hash_268, undefined, t38126, uint32_t(3)); });
if (less(h5_22900, Value(0.16), 1)) {
continue;
}
Value x_22901 = add(x02_22766, Value(({ Value t38127 = j_22899; (num(t38127) * num(SP_22290->v)); }))); Value y_22902 = ({ Value t38128 = element(Y2_22767, j_22899); add(t38128, Value((60.0 * num(h5_22900)))); }); Value foot_2_22903 = f2324(j_22899, 0.9, i0_22764, dx_22763, way4_22815, from4_22770, world_22189, n3_22761, x02_22766, SP_22290, PX_22223, z2_22778, Y2_22767, PY_22224, R6_22771, land3_22205, f3_22208, z_22762, R22_22780, dx2_22779, G23_22822, carX_22218, s2_22210, dz_22200, yh_22220, H0_22217); double t_22904 = ({ double t38129 = (14.0 + (260.0 * num(h5_22900))); Jmin(t38129, (num(element(foot_2_22903, 1.0)) - num(y_22902))); });
if (((t_22904 < 12.0) || (((num(way4_22815) * (num(element(foot_2_22903, 0.0)) - num(x_22901))) < 0.0) && (std::fabs((num(element(foot_2_22903, 0.0)) - num(x_22901))) > t_22904)))) {
continue;
}
(void)({ const Value t38130 = c2_22187->v; ({ const Value t38131[] = {x_22901, y_22902}; invoke(t38130, NM(326), SITE(24401), t38131, uint32_t(2)); }); });
(void)({ const Value t38132 = c2_22187->v; ({ const Value t38133[] = {({ Value t38134 = add(x_22901, Value(((num(way4_22815) * t_22904) * 0.1))); add(t38134, Value(f2322(j_22899, world_22189, n3_22761))); }), add(y_22902, Value((t_22904 * 0.55)))}; invoke(t38132, NM(276), SITE(24402), t38133, uint32_t(2)); }); });
(void)({ const Value t38135 = c2_22187->v; ({ const Value t38136[] = {add(x_22901, Value(((num(way4_22815) * t_22904) * 0.16))), add(y_22902, Value(t_22904))}; invoke(t38135, NM(276), SITE(24403), t38136, uint32_t(2)); }); });
}
} }
}
(void)({ Value t38141 = c2_22187->v; ({ const Value t38140 = ({ const Value t38137[] = {f2613(z_22762, ({ const Value t38138 = warm__22774; ({ const Value t38139[] = {Value(function(w2331, "", 1, {Value(lit8_22820)}, 2))}; invoke(t38138, NM(16), SITE(24404), t38139, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215), Value(0.7)}; call(G.css2_2578, undefined, t38137, uint32_t(2)); }); set(t38141, NM(289), t38140, SITE(24405)); t38140; }); });
(void)({ const double t38142 = 1.0; set(c2_22187->v, NM(290), Value(t38142), SITE(24406)); t38142; });
(void)({ const Value t38143 = c2_22187->v; invoke(t38143, NM(291), SITE(24407), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t38144 = al0_22832; set(c2_22187->v, NM(30), t38144, SITE(24408)); t38144; });
}
}
}
}
return undefined;
}
// function 84636
Value w2443(const Call& c) { Globals& G = *now_; (void)c;   const double m3_23667 = num(c.fn->held_()[0]); const Value lit8_23677 = c.fn->held_()[1]; Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X_23668 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* y_23669 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r4_23670 = c.fn->held_()[6]; Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_23671 = num(c.fn->held_()[8]); const Value i_23666 = c.fn->held_()[9];  const Value t40639 = listOf(c[0]); Value a2_23708 = element(t40639, 0.0); Value b_23709 = element(t40639, 1.0); Value j_23710 = c[1]; 
Value q2_23711 = ({ const Value t40640[] = {Value((m3_23667 * 2.2)), Value(1.1), Value(2.4)}; call(G.clamp4_264, undefined, t40640, uint32_t(3)); });
(void)({ Value t40642 = c2_22187->v; ({ const Value t40641 = f2439(Value(0.9), j_23710, L5_22245, r4_23670, win3_22267, haze2_23671, i_23666); set(t40642, NM(27), t40641, SITE(25791)); t40641; }); });
(void)({ const Value t40643 = c2_22187->v; ({ const Value t40644[] = {({ Value t40645 = X_23668->v; add(t40645, Value((num(a2_23708) * m3_23667))); }), Value(({ Value t40646 = y_23669->v; (num(t40646) - (num(b_23709) * m3_23667)); })), q2_23711, q2_23711}; invoke(t40643, NM(46), SITE(25792), t40644, uint32_t(4)); }); });
return undefined;
}
// sag 84948
Value f2445(Value A4_23796, Value B15_23797, double d_23798, double u_23799, double m3_23667) { 
double q2_23800 = (1.0 - u_23799); double e_23801 = ((num(({ Value t40654 = element(A4_23796, 1.0); add(t40654, element(B15_23797, 1.0)); })) / 2.0) + (d_23798 * m3_23667));
return listed({({ Value t40656 = element(A4_23796, 0.0); add(t40656, Value((({ Value t40655 = element(B15_23797, 0.0); (num(t40655) - num(element(A4_23796, 0.0))); }) * u_23799))); }), Value(({ double t40657 = (((q2_23800 * q2_23800) * num(element(A4_23796, 1.0))) + (((2.0 * q2_23800) * u_23799) * e_23801)); (t40657 + ((u_23799 * u_23799) * num(element(B15_23797, 1.0)))); }))});
}
// sign4 86124
Value f2534(Value i_24380, Value hot4_24381, Value world_22189, Box* f3_22208, Box* dz_22200, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* L5_22245, Box* c2_22187, Box* near14_22339, Box* board10_22445, Value st6_22190, Box* PY_22224, Box* line10_22284, Box* pale2_22283, Box* smear_22289, Box* RG_22201, Box* land3_22205, Box* carX_22218, Box* s2_22210, Box* yh_22220, Box* H0_22217, Box* keep4_22299, Box* big4_22292, Box* turn8_22204, Box* sunX_22229, Box* view10_22225, Box* along4_22419, Box* inTunnel_22305, Box* v_22197, Box* vel_22196, Box* k_22207, Box* bot_22221, Box* X0_22323, Box* X1_22324, Box* white2_22239, Box* here3_22215, Box* here__22243, Box* time_22202, Box* sky3_22226, Box* lamps4_22258, Box* lampK_22255, Box* glare2_22262, Box* thick_22264, Box* win3_22267, Box* hour_22263, Box* dew_22291, Box* doy_22234, Box* sunEl_22227, Box* bare6_22236, Box* autumn2_22235, Box* snow2_22237, Box* ra_22240, Box* rb_22241, Box* rt_22242, Box* now5_22270, Box* own9_22195, Box* len3_22206, Box* water5_22304, Box* seaNow_22313, Box* FARS2_22318, Box* motor_22319, Box* tone3_22288, Box* across4_22371, Box* airy2_22286, Box* frost_22278, Box* dry6_22279, Box* ground9_22281, Box* rock3_22282, Box* ride6_22458, Box* veh_22460, Box* folk4_22412, Box* lives_22408, Box* herd_22416, Box* animal_22414, Box* stroll2_22413, Box* looks_22411, Box* dust2_22417, Box* blinkOn_22418, Box* headlamp_22462, Box* clearOf_22346, Box* kit__22295) { Globals& G = *now_; 
bool US3_24382 = equal(get(get(world_22189, NM(104), SITE(26638)), NM(1435), SITE(26639)), TX(623));
Value z_24383 = f2638(get(i_24380, NM(103), SITE(26640)), world_22189, land3_22205); double K2_24384 = (num(f3_22208->v) / num(add(z_24383, dz_22200->v))); Value txt_24387 = Value(function(w2537, "txt", 4, {Value(reinterpret_cast<uint64_t>(c2_22187), 0)}, 2));
if (equal(get(i_24380, NM(83), SITE(26641)), TX(54))) {
for (Walk t42129(({ const Value t42130[] = {get(world_22189, NM(104), SITE(26642))}; call(G.boardsOf_1427, undefined, t42130, uint32_t(1)); })); t42129.next();) { Value d_24399 = t42129.now();
{
Box* X_24400 = box(Value((({ Value t42131 = get(i_24380, NM(103), SITE(26643)); (num(t42131) - num(get(G.STOP_1423, NM(123), SITE(26644)))); }) - num(d_24399))));
if (truthy(({ const Value t42132 = near14_22339->v; ({ const Value t42133[] = {Value(function(w2538, "", 1, {Value(reinterpret_cast<uint64_t>(X_24400), 0)}, 2))}; invoke(t42132, NM(73), SITE(26645), t42133, uint32_t(1)); }); }))) {
(void)(X_24400->v = Value((num(X_24400->v) - 26.0)));
}
if (!f2535(X_24400->v, MISSING, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200)) {
continue;
}
Value a2_24401 = f2536(X_24400->v, L5_22245, hot4_24381); bool last4_24402 = (equal(d_24399, Value(300.0)) && !truthy(({ const Value t42134[] = {get(world_22189, NM(104), SITE(26646))}; call(G.countsDown_1426, undefined, t42134, uint32_t(1)); }))); double W9_24403 = (less(d_24399, Value(300.0), 1) ? 44.0 : (last4_24402 ? (US3_24382 ? 58.0 : 34.0) : 13.0)); const Value t42140 = listOf(({ Value t42138 = X_24400->v; Value t42139 = ({ const Value t42135[] = {({ const Value t42136[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_24401}; call(G.mixc3_2579, undefined, t42136, uint32_t(3)); })}; call(G.css2_2578, undefined, t42135, uint32_t(1)); }); f2532(t42138, z_24383, Value(1.5), Value(W9_24403), Value(((last4_24402 && US3_24382) ? 26.0 : 17.0)), t42139, ({ const Value t42137[] = {G.WHITE10_2655, Value((0.8 * num(a2_24401)))}; call(G.css2_2578, undefined, t42137, uint32_t(2)); }), undefined, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, smear_22289, line10_22284, c2_22187, carX_22218, s2_22210, yh_22220, H0_22217); })); Value x_24404 = element(t42140, 0.0); Value y_24405 = element(t42140, 1.0);
if (less(d_24399, Value(300.0), 1)) {
{
(void)f2541((num(x_24404) - 15.0), y_24405, a2_24401, c2_22187);
(void)({ Value t42142 = (equal(get(st6_22190, NM(1087), SITE(26647)), TX(1110)) ? add((equal(d_24399, Value(2000.0)) ? TX(2036) : TX(2037)), TX(2038)) : add(Value((num(d_24399) / 1000.0)), TX(2039))); Value t42143 = add(x_24404, Value(7.0)); Value t42144 = add(y_24405, Value(4.0)); f2537(t42142, t42143, t42144, ({ const Value t42141[] = {G.WHITE10_2655, a2_24401}; call(G.css2_2578, undefined, t42141, uint32_t(2)); }), Value(10.5), undefined, c2_22187); });
}
} else {
if (last4_24402) {
{
double h5_24407 = (US3_24382 ? (-5.0) : 0.0); Value q2_24408 = add(x_24404, Value((US3_24382 ? 10.0 : 7.0)));
(void)({ double t42145 = (US3_24382 ? (num(x_24404) - 9.0) : (num(x_24404) - 8.0)); f2541(t42145, add(y_24405, Value(h5_24407)), a2_24401, c2_22187); });
(void)({ Value t42148 = c2_22187->v; ({ const Value t42147 = ({ const Value t42146[] = {G.WHITE10_2655, a2_24401}; call(G.css2_2578, undefined, t42146, uint32_t(2)); }); set(t42148, NM(289), t42147, SITE(26648)); t42147; }); });
(void)({ const double t42149 = 1.8; set(c2_22187->v, NM(290), Value(t42149), SITE(26649)); t42149; });
(void)({ const Value t42150 = c2_22187->v; invoke(t42150, NM(119), SITE(26650), nullptr, uint32_t(0)); });
(void)({ const Value t42151 = c2_22187->v; ({ const Value t42152[] = {Value((num(q2_24408) - 4.0)), add(add(y_24405, Value(h5_24407)), Value(4.0))}; invoke(t42151, NM(326), SITE(26651), t42152, uint32_t(2)); }); });
(void)({ const Value t42153 = c2_22187->v; ({ const Value t42154[] = {add(q2_24408, Value(4.0)), Value((num(add(y_24405, Value(h5_24407))) - 4.0))}; invoke(t42153, NM(276), SITE(26652), t42154, uint32_t(2)); }); });
(void)({ const Value t42155 = c2_22187->v; ({ const Value t42156[] = {Value((num(q2_24408) - 1.5)), Value((num(add(y_24405, Value(h5_24407))) - 4.0))}; invoke(t42155, NM(326), SITE(26653), t42156, uint32_t(2)); }); });
(void)({ const Value t42157 = c2_22187->v; ({ const Value t42158[] = {add(q2_24408, Value(4.0)), Value((num(add(y_24405, Value(h5_24407))) - 4.0))}; invoke(t42157, NM(276), SITE(26654), t42158, uint32_t(2)); }); });
(void)({ const Value t42159 = c2_22187->v; ({ const Value t42160[] = {add(q2_24408, Value(4.0)), add(add(y_24405, Value(h5_24407)), Value(1.5))}; invoke(t42159, NM(276), SITE(26655), t42160, uint32_t(2)); }); });
(void)({ const Value t42161 = c2_22187->v; invoke(t42161, NM(291), SITE(26656), nullptr, uint32_t(0)); });
if (US3_24382) {
(void)({ Value t42163 = add(y_24405, Value(9.5)); f2537(TX(2040), x_24404, t42163, ({ const Value t42162[] = {G.WHITE10_2655, a2_24401}; call(G.css2_2578, undefined, t42162, uint32_t(2)); }), Value(9.5), undefined, c2_22187); });
}
}
} else {
{
(void)({ Value t42166 = c2_22187->v; ({ const Value t42165 = ({ const Value t42164[] = {G.WHITE10_2655, a2_24401}; call(G.css2_2578, undefined, t42164, uint32_t(2)); }); set(t42166, NM(289), t42165, SITE(26657)); t42165; }); });
(void)({ const double t42167 = 1.5; set(c2_22187->v, NM(290), Value(t42167), SITE(26658)); t42167; });
(void)({ const Value t42168 = c2_22187->v; invoke(t42168, NM(119), SITE(26659), nullptr, uint32_t(0)); });
{ double e_24409 = 0.0;
for (; ({ double t42170 = e_24409; (t42170 < (num(d_24399) / 100.0)); }); (e_24409 = (e_24409 + 1.0))) {
{
(void)({ const Value t42171 = c2_22187->v; ({ const Value t42172[] = {Value((num(x_24404) - 3.5)), Value(({ Value t42173 = add(y_24405, Value(5.0)); (num(t42173) - (e_24409 * 4.4)); }))}; invoke(t42171, NM(326), SITE(26660), t42172, uint32_t(2)); }); });
(void)({ const Value t42174 = c2_22187->v; ({ const Value t42175[] = {add(x_24404, Value(3.5)), Value(({ Value t42176 = add(y_24405, Value(2.0)); (num(t42176) - (e_24409 * 4.4)); }))}; invoke(t42174, NM(276), SITE(26661), t42175, uint32_t(2)); }); });
}
} }
(void)({ const Value t42177 = c2_22187->v; invoke(t42177, NM(291), SITE(26662), nullptr, uint32_t(0)); });
}
}
}
(void)({ const double t42178 = 1.0; set(c2_22187->v, NM(30), Value(t42178), SITE(26663)); t42178; });
}
}
}
if ((equal(get(i_24380, NM(83), SITE(26664)), TX(614)) && US3_24382)) {
{
if (!f2535(get(i_24380, NM(103), SITE(26665)), MISSING, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200)) {
return undefined;
}
Value a2_24410 = f2536(get(i_24380, NM(103), SITE(26666)), L5_22245, hot4_24381); Value n3_24411 = (equal(get(st6_22190, NM(1087), SITE(26669)), TX(1110)) ? Value((Jround(((num(get(i_24380, NM(296), SITE(26667))) / 1.609) / 5.0)) * 5.0)) : get(i_24380, NM(296), SITE(26668))); const Value t42182 = listOf(({ Value t42181 = get(i_24380, NM(103), SITE(26670)); f2532(t42181, z_24383, Value(1.9), Value(19.0), Value(24.0), ({ const Value t42179[] = {({ const Value t42180[] = {get(L5_22245->v, NM(104), SITE(26671)), G.WHITE10_2655, Value((0.82 * num(a2_24410)))}; call(G.mixc3_2579, undefined, t42180, uint32_t(3)); })}; call(G.css2_2578, undefined, t42179, uint32_t(1)); }), TX(2041), undefined, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, smear_22289, line10_22284, c2_22187, carX_22218, s2_22210, yh_22220, H0_22217); })); Value x_24412 = element(t42182, 0.0); Value y_24413 = element(t42182, 1.0);
(void)f2537(TX(2042), x_24412, Value((num(y_24413) - 5.4)), TX(2041), Value(5.0), Value(700.0), c2_22187);
(void)f2537(TX(2043), x_24412, Value((num(y_24413) - 0.6)), TX(2041), Value(5.0), Value(700.0), c2_22187);
(void)({ Value t42183 = add(y_24413, Value(9.4)); f2537(n3_24411, x_24412, t42183, TX(2041), Value((less(n3_24411, Value(99.0), 1) ? 9.6 : 11.5)), Value(700.0), c2_22187); });
(void)({ const double t42184 = 1.0; set(c2_22187->v, NM(30), Value(t42184), SITE(26672)); t42184; });
return undefined;
}
}
if ((equal(get(i_24380, NM(83), SITE(26673)), TX(614)) && f2535(get(i_24380, NM(103), SITE(26674)), MISSING, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200))) {
{
Value a2_24414 = f2536(get(i_24380, NM(103), SITE(26675)), L5_22245, hot4_24381); Value x_24415 = f2592(get(i_24380, NM(103), SITE(26676)), z_24383, carX_22218, s2_22210, f3_22208, dz_22200); double y_24416 = f2593(({ const Value t42185 = world_22189; ({ const Value t42186[] = {get(i_24380, NM(103), SITE(26677))}; invoke(t42185, NM(42), SITE(26678), t42186, uint32_t(1)); }); }), z_24383, yh_22220, H0_22217, f3_22208, dz_22200); double yy_24417 = (y_24416 - (2.5 * K2_24384)); double R6_24418 = 8.6;
(void)({ Value t42190 = c2_22187->v; ({ const Value t42189 = ({ const Value t42187[] = {({ const Value t42188[] = {line10_22284->v, pale2_22283->v, Value(0.45)}; call(G.mixc3_2579, undefined, t42188, uint32_t(3)); }), Value(0.9)}; call(G.css2_2578, undefined, t42187, uint32_t(2)); }); set(t42190, NM(289), t42189, SITE(26679)); t42189; }); });
(void)({ const double t42191 = Jmax(1.4, (0.07 * K2_24384)); set(c2_22187->v, NM(290), Value(t42191), SITE(26680)); t42191; });
(void)({ const Value t42192 = c2_22187->v; invoke(t42192, NM(119), SITE(26681), nullptr, uint32_t(0)); });
(void)({ const Value t42193 = c2_22187->v; ({ const Value t42194[] = {x_24415, Value(y_24416)}; invoke(t42193, NM(326), SITE(26682), t42194, uint32_t(2)); }); });
(void)({ const Value t42195 = c2_22187->v; ({ const Value t42196[] = {x_24415, Value((yy_24417 + R6_24418))}; invoke(t42195, NM(276), SITE(26683), t42196, uint32_t(2)); }); });
(void)({ const Value t42197 = c2_22187->v; invoke(t42197, NM(291), SITE(26684), nullptr, uint32_t(0)); });
(void)({ Value t42200 = c2_22187->v; ({ const double t42199 = (1.0 - (0.5 * num(({ const Value t42198[] = {Value(((num(smear_22289->v) * K2_24384) / 30.0))}; call(G.clamp4_264, undefined, t42198, uint32_t(1)); })))); set(t42200, NM(30), Value(t42199), SITE(26685)); t42199; }); });
(void)({ const Value t42201 = c2_22187->v; invoke(t42201, NM(119), SITE(26686), nullptr, uint32_t(0)); });
(void)({ const Value t42202 = c2_22187->v; ({ const Value t42203[] = {x_24415, Value(yy_24417), Value(R6_24418), Value(0.0), Value(G.TAU35_2641)}; invoke(t42202, NM(275), SITE(26687), t42203, uint32_t(5)); }); });
(void)({ Value t42207 = c2_22187->v; ({ const Value t42206 = ({ const Value t42204[] = {({ const Value t42205[] = {get(L5_22245->v, NM(104), SITE(26688)), G.WHITE10_2655, Value((0.82 * num(a2_24414)))}; call(G.mixc3_2579, undefined, t42205, uint32_t(3)); })}; call(G.css2_2578, undefined, t42204, uint32_t(1)); }); set(t42207, NM(27), t42206, SITE(26689)); t42206; }); });
(void)({ const Value t42208 = c2_22187->v; invoke(t42208, NM(204), SITE(26690), nullptr, uint32_t(0)); });
if (truthy(get(i_24380, NM(296), SITE(26691)))) {
{
(void)({ Value t42212 = c2_22187->v; ({ const Value t42211 = ({ const Value t42209[] = {({ const Value t42210[] = {get(L5_22245->v, NM(104), SITE(26692)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_24414}; call(G.mixc3_2579, undefined, t42210, uint32_t(3)); })}; call(G.css2_2578, undefined, t42209, uint32_t(1)); }); set(t42212, NM(289), t42211, SITE(26693)); t42211; }); });
(void)({ const double t42213 = 2.2; set(c2_22187->v, NM(290), Value(t42213), SITE(26694)); t42213; });
(void)({ const Value t42214 = c2_22187->v; invoke(t42214, NM(119), SITE(26695), nullptr, uint32_t(0)); });
(void)({ const Value t42215 = c2_22187->v; ({ const Value t42216[] = {x_24415, Value(yy_24417), Value((R6_24418 - 1.2)), Value(0.0), Value(G.TAU35_2641)}; invoke(t42215, NM(275), SITE(26696), t42216, uint32_t(5)); }); });
(void)({ const Value t42217 = c2_22187->v; invoke(t42217, NM(291), SITE(26697), nullptr, uint32_t(0)); });
(void)({ Value t42220 = (equal(get(st6_22190, NM(1087), SITE(26700)), TX(1110)) ? Value((Jround(((num(get(i_24380, NM(296), SITE(26698))) / 1.609) / 5.0)) * 5.0)) : get(i_24380, NM(296), SITE(26699))); Value t42221 = ({ const Value t42218[] = {({ const Value t42219[] = {world_22189, get(i_24380, NM(103), SITE(26701))}; call(G.figureAt_1461, undefined, t42219, uint32_t(2)); })}; call(G.css2_2578, undefined, t42218, uint32_t(1)); }); f2537(t42220, x_24415, Value((yy_24417 + 3.8)), t42221, Value((less(get(i_24380, NM(296), SITE(26702)), Value(99.0), 1) ? 10.0 : 11.5)), Value(700.0), c2_22187); });
}
} else {
{
(void)({ const Value t42222 = TX(796); set(c2_22187->v, NM(289), t42222, SITE(26703)); t42222; });
(void)({ const double t42223 = 1.0; set(c2_22187->v, NM(290), Value(t42223), SITE(26704)); t42223; });
(void)({ const Value t42224 = c2_22187->v; invoke(t42224, NM(119), SITE(26705), nullptr, uint32_t(0)); });
for (Walk t42225(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t42225.next();) { Value q2_24419 = t42225.now();
{
(void)({ const Value t42226 = c2_22187->v; ({ const Value t42227[] = {add(Value((num(x_24415) - 5.0)), q2_24419), Value(((yy_24417 + 5.0) + (num(q2_24419) * 0.5)))}; invoke(t42226, NM(326), SITE(26706), t42227, uint32_t(2)); }); });
(void)({ const Value t42228 = c2_22187->v; ({ const Value t42229[] = {add(add(x_24415, Value(5.0)), q2_24419), Value(((yy_24417 - 5.0) + (num(q2_24419) * 0.5)))}; invoke(t42228, NM(276), SITE(26707), t42229, uint32_t(2)); }); });
}
}
(void)({ const Value t42230 = c2_22187->v; invoke(t42230, NM(291), SITE(26708), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42231 = 1.0; set(c2_22187->v, NM(30), Value(t42231), SITE(26709)); t42231; });
}
}
if (equal(get(i_24380, NM(83), SITE(26710)), TX(627))) {
{
if (f2535(get(i_24380, NM(103), SITE(26711)), MISSING, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200)) {
(void)({ Value t42234 = f2615(st6_22190, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, c2_22187, box11_22188, right3_22222, world_22189, land3_22205, s2_22210, v_22197, vel_22196, f3_22208, k_22207, dz_22200, PX_22223, PY_22224, H0_22217, yh_22220, bot_22221, X0_22323, X1_22324, L5_22245, line10_22284, pale2_22283, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, RG_22201, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, smear_22289, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, near14_22339, clearOf_22346, kit__22295); Value t42235 = f2592(get(i_24380, NM(103), SITE(26712)), z_24383, carX_22218, s2_22210, f3_22208, dz_22200); double t42236 = f2593(({ const Value t42232 = world_22189; ({ const Value t42233[] = {get(i_24380, NM(103), SITE(26713))}; invoke(t42232, NM(42), SITE(26714), t42233, uint32_t(1)); }); }), z_24383, yh_22220, H0_22217, f3_22208, dz_22200); Value t42237 = get(i_24380, NM(126), SITE(26715)); f1972(t42234, t42235, t42236, K2_24384, t42237, f2536(get(i_24380, NM(103), SITE(26716)), L5_22245, hot4_24381), txt_24387); });
}
return undefined;
}
}

if (equal(get(i_24380, NM(83), SITE(26717)), TX(594))) {
(void)({ Value t42242 = get(i_24380, NM(103), SITE(26718)); Value t42243 = get(i_24380, NM(91), SITE(26719)); f2539(t42242, t42243, (equal(get(st6_22190, NM(1087), SITE(26724)), TX(1110)) ? add(({ const Value t42238 = Value(Jround((num(get(i_24380, NM(42), SITE(26720))) * 3.281))); ({ const Value t42239[] = {TX(2044)}; invoke(t42238, NM(1585), SITE(26721), t42239, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t42240 = get(i_24380, NM(42), SITE(26722)); ({ const Value t42241[] = {TX(2044)}; invoke(t42240, NM(1585), SITE(26723), t42241, uint32_t(1)); }); }), TX(1967))), undefined, undefined, US3_24382, world_22189, c2_22187, board10_22445, z_24383, L5_22245, txt_24387, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200, hot4_24381, PY_22224, smear_22289, line10_22284, yh_22220, H0_22217); });
}
if (equal(get(i_24380, NM(83), SITE(26725)), TX(486))) {
(void)({ Value t42244 = get(i_24380, NM(103), SITE(26726)); f2539(t42244, get(i_24380, NM(91), SITE(26727)), null, Value(true), undefined, US3_24382, world_22189, c2_22187, board10_22445, z_24383, L5_22245, txt_24387, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200, hot4_24381, PY_22224, smear_22289, line10_22284, yh_22220, H0_22217); });
}
if (equal(get(i_24380, NM(83), SITE(26728)), TX(369))) {
(void)({ Value t42249 = get(i_24380, NM(103), SITE(26729)); Value t42250 = Value(toStr(get(i_24380, NM(126), SITE(26730)))); f2539(t42249, t42250, (equal(get(st6_22190, NM(1087), SITE(26735)), TX(1110)) ? add(({ const Value t42245 = Value(Jround((num(get(i_24380, NM(42), SITE(26731))) * 3.281))); ({ const Value t42246[] = {TX(2044)}; invoke(t42245, NM(1585), SITE(26732), t42246, uint32_t(1)); }); }), TX(2045)) : add(({ const Value t42247 = get(i_24380, NM(42), SITE(26733)); ({ const Value t42248[] = {TX(2044)}; invoke(t42247, NM(1585), SITE(26734), t42248, uint32_t(1)); }); }), TX(1967))), Value(false), Value(true), US3_24382, world_22189, c2_22187, board10_22445, z_24383, L5_22245, txt_24387, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200, hot4_24381, PY_22224, smear_22289, line10_22284, yh_22220, H0_22217); });
}
if (equal(get(i_24380, NM(83), SITE(26736)), TX(592))) {
(void)({ double t42251 = (num(get(i_24380, NM(103), SITE(26737))) - 45.0); f2539(Value(t42251), get(i_24380, NM(91), SITE(26738)), undefined, undefined, undefined, US3_24382, world_22189, c2_22187, board10_22445, z_24383, L5_22245, txt_24387, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200, hot4_24381, PY_22224, smear_22289, line10_22284, yh_22220, H0_22217); });
}
if (equal(get(i_24380, NM(83), SITE(26739)), TX(61))) {
(void)({ double t42256 = (num(get(i_24380, NM(103), SITE(26740))) - 130.0); Value t42257 = get(i_24380, NM(91), SITE(26741)); f2539(Value(t42256), t42257, (equal(get(st6_22190, NM(1087), SITE(26748)), TX(1110)) ? add(({ const Value t42252 = Value((num(get(i_24380, NM(85), SITE(26742))) / 1609.0)); ({ const Value t42253[] = {Value(1.0)}; invoke(t42252, NM(437), SITE(26743), t42253, uint32_t(1)); }); }), TX(2038)) : (less(get(i_24380, NM(85), SITE(26747)), Value(950.0), 1) ? add(({ const Value t42254 = Value((num(get(i_24380, NM(85), SITE(26744))) / 1000.0)); ({ const Value t42255[] = {Value(1.0)}; invoke(t42254, NM(437), SITE(26745), t42255, uint32_t(1)); }); }), TX(2039)) : add(Value((Jround((num(get(i_24380, NM(85), SITE(26746))) / 10.0)) * 10.0)), TX(1967)))), undefined, undefined, US3_24382, world_22189, c2_22187, board10_22445, z_24383, L5_22245, txt_24387, PX_22223, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200, hot4_24381, PY_22224, smear_22289, line10_22284, yh_22220, H0_22217); });
}
if (equal(get(i_24380, NM(83), SITE(26749)), TX(55))) {
for (Walk t42258(listed({Value(1000.0), Value(300.0)})); t42258.next();) { Value e_24434 = t42258.now();
{
double X_24435 = (({ Value t42259 = get(i_24380, NM(103), SITE(26750)); (num(t42259) - num(get(G.STOP_1423, NM(123), SITE(26751)))); }) - num(e_24434));
if (!f2535(Value(X_24435), 90.0, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200)) {
continue;
}
Value q2_24436 = f2536(Value(X_24435), L5_22245, hot4_24381); Value t_24437 = (equal(e_24434, Value(1000.0)) ? (equal(get(st6_22190, NM(1087), SITE(26752)), TX(1110)) ? TX(2046) : TX(2047)) : (equal(get(st6_22190, NM(1087), SITE(26753)), TX(1110)) ? TX(2048) : TX(2049))); const Value t42264 = listOf(({ Value t42263 = ({ const Value t42260[] = {({ const Value t42261[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_24436}; call(G.mixc3_2579, undefined, t42261, uint32_t(3)); })}; call(G.css2_2578, undefined, t42260, uint32_t(1)); }); f2532(Value(X_24435), z_24383, Value(1.6), Value((US3_24382 ? 66.0 : 56.0)), Value((US3_24382 ? 26.0 : 17.0)), t42263, ({ const Value t42262[] = {G.WHITE10_2655, Value((0.7 * num(q2_24436)))}; call(G.css2_2578, undefined, t42262, uint32_t(2)); }), undefined, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, smear_22289, line10_22284, c2_22187, carX_22218, s2_22210, yh_22220, H0_22217); })); Value x_24438 = element(t42264, 0.0); Value y_24439 = element(t42264, 1.0);
if (US3_24382) {
{
(void)({ double t42266 = (num(y_24439) - 1.0); f2537(TX(2050), x_24438, Value(t42266), ({ const Value t42265[] = {G.WHITE10_2655, q2_24436}; call(G.css2_2578, undefined, t42265, uint32_t(2)); }), Value(10.5), undefined, c2_22187); });
(void)({ Value t42268 = add(y_24439, Value(9.5)); f2537(t_24437, x_24438, t42268, ({ const Value t42267[] = {G.WHITE10_2655, q2_24436}; call(G.css2_2578, undefined, t42267, uint32_t(2)); }), Value(9.5), undefined, c2_22187); });
}
} else {
{
(void)({ double t42270 = (num(x_24438) - 20.0); Value t42271 = add(y_24439, Value(4.8)); f2537(TX(304), Value(t42270), t42271, ({ const Value t42269[] = {G.WHITE10_2655, q2_24436}; call(G.css2_2578, undefined, t42269, uint32_t(2)); }), Value(13.0), Value(700.0), c2_22187); });
(void)f2540((num(x_24438) - 6.0), y_24439, q2_24436, c2_22187);
(void)({ Value t42273 = add(x_24438, Value(14.0)); Value t42274 = add(y_24439, Value(4.0)); f2537(t_24437, t42273, t42274, ({ const Value t42272[] = {G.WHITE10_2655, q2_24436}; call(G.css2_2578, undefined, t42272, uint32_t(2)); }), Value(10.0), undefined, c2_22187); });
}
}
(void)({ const double t42275 = 1.0; set(c2_22187->v, NM(30), Value(t42275), SITE(26754)); t42275; });
}
}
}
if ((((equal(get(i_24380, NM(83), SITE(26755)), TX(55)) || equal(get(i_24380, NM(83), SITE(26756)), TX(595))) && f2535(Value((num(get(i_24380, NM(103), SITE(26757))) - 20.0)), MISSING, PX_22223, z_24383, box11_22188, right3_22222, carX_22218, s2_22210, f3_22208, dz_22200)) && !truthy(get(element(RG_22201->v, get(({ const Value t42276 = world_22189; ({ const Value t42277[] = {get(i_24380, NM(103), SITE(26758))}; invoke(t42276, NM(455), SITE(26759), t42277, uint32_t(1)); }); }), NM(199), SITE(26760))), NM(64), SITE(26761))))) {
{
bool wide4_24440 = (US3_24382 && equal(get(i_24380, NM(83), SITE(26762)), TX(55))); const Value t42284 = listOf(({ double t42281 = (num(get(i_24380, NM(103), SITE(26763))) - 20.0); double t42282 = (equal(get(i_24380, NM(83), SITE(26764)), TX(55)) ? 2.9 : 1.5); Value t42283 = ({ const Value t42278[] = {({ const Value t42279[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2536(get(i_24380, NM(103), SITE(26765)), L5_22245, hot4_24381)}; call(G.mixc3_2579, undefined, t42279, uint32_t(3)); })}; call(G.css2_2578, undefined, t42278, uint32_t(1)); }); f2532(Value(t42281), z_24383, Value(t42282), Value((wide4_24440 ? 54.0 : 15.0)), Value(15.0), t42283, ({ const Value t42280[] = {G.WHITE10_2655, Value(0.7)}; call(G.css2_2578, undefined, t42280, uint32_t(2)); }), undefined, f3_22208, dz_22200, PX_22223, PY_22224, world_22189, smear_22289, line10_22284, c2_22187, carX_22218, s2_22210, yh_22220, H0_22217); })); Value x_24441 = element(t42284, 0.0); Value y_24442 = element(t42284, 1.0);
if (equal(get(i_24380, NM(83), SITE(26766)), TX(55))) {
(void)({ Value t42286 = add(y_24442, Value((wide4_24440 ? 3.8 : 4.6))); f2537((wide4_24440 ? TX(2050) : TX(304)), x_24441, t42286, ({ const Value t42285[] = {G.WHITE10_2655, Value(0.95)}; call(G.css2_2578, undefined, t42285, uint32_t(2)); }), Value((wide4_24440 ? 10.5 : 13.0)), undefined, c2_22187); });
} else {
{
(void)({ Value t42289 = c2_22187->v; ({ const Value t42288 = ({ const Value t42287[] = {G.WHITE10_2655, Value(0.95)}; call(G.css2_2578, undefined, t42287, uint32_t(2)); }); set(t42289, NM(289), t42288, SITE(26767)); t42288; }); });
(void)({ const double t42290 = 1.1; set(c2_22187->v, NM(290), Value(t42290), SITE(26768)); t42290; });
(void)({ const Value t42291 = c2_22187->v; invoke(t42291, NM(119), SITE(26769), nullptr, uint32_t(0)); });
(void)({ const Value t42292 = c2_22187->v; ({ const Value t42293[] = {Value((num(x_24441) - 5.0)), add(y_24442, Value(3.5))}; invoke(t42292, NM(326), SITE(26770), t42293, uint32_t(2)); }); });
(void)({ const Value t42294 = c2_22187->v; ({ const Value t42295[] = {Value((num(x_24441) - 1.5)), Value((num(y_24442) - 2.5))}; invoke(t42294, NM(276), SITE(26771), t42295, uint32_t(2)); }); });
(void)({ const Value t42296 = c2_22187->v; ({ const Value t42297[] = {add(x_24441, Value(1.0)), add(y_24442, Value(1.0))}; invoke(t42296, NM(276), SITE(26772), t42297, uint32_t(2)); }); });
(void)({ const Value t42298 = c2_22187->v; ({ const Value t42299[] = {add(x_24441, Value(2.8)), Value((num(y_24442) - 1.0))}; invoke(t42298, NM(276), SITE(26773), t42299, uint32_t(2)); }); });
(void)({ const Value t42300 = c2_22187->v; ({ const Value t42301[] = {add(x_24441, Value(5.4)), add(y_24442, Value(3.5))}; invoke(t42300, NM(276), SITE(26774), t42301, uint32_t(2)); }); });
(void)({ const Value t42302 = c2_22187->v; invoke(t42302, NM(291), SITE(26775), nullptr, uint32_t(0)); });
}
}
(void)({ const double t42303 = 1.0; set(c2_22187->v, NM(30), Value(t42303), SITE(26776)); t42303; });
}
}
return undefined;
}
Value w2534(const Call& c) { (void)c; const Value world_22189 = c.fn->held_()[0]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22188 = c.fn->held_()[4]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board10_22445 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st6_22190 = c.fn->held_()[10]; Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2534(c[0], c[1], world_22189, f3_22208, dz_22200, PX_22223, box11_22188, right3_22222, L5_22245, c2_22187, near14_22339, board10_22445, st6_22190, PY_22224, line10_22284, pale2_22283, smear_22289, RG_22201, land3_22205, carX_22218, s2_22210, yh_22220, H0_22217, keep4_22299, big4_22292, turn8_22204, sunX_22229, view10_22225, along4_22419, inTunnel_22305, v_22197, vel_22196, k_22207, bot_22221, X0_22323, X1_22324, white2_22239, here3_22215, here__22243, time_22202, sky3_22226, lamps4_22258, lampK_22255, glare2_22262, thick_22264, win3_22267, hour_22263, dew_22291, doy_22234, sunEl_22227, bare6_22236, autumn2_22235, snow2_22237, ra_22240, rb_22241, rt_22242, now5_22270, own9_22195, len3_22206, water5_22304, seaNow_22313, FARS2_22318, motor_22319, tone3_22288, across4_22371, airy2_22286, frost_22278, dry6_22279, ground9_22281, rock3_22282, ride6_22458, veh_22460, folk4_22412, lives_22408, herd_22416, animal_22414, stroll2_22413, looks_22411, dust2_22417, blinkOn_22418, headlamp_22462, clearOf_22346, kit__22295)); }
// function 86564
Value w2570(const Call& c) { Globals& G = *now_; (void)c;   Box* X_24604 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_24613 = c[0]; 
return Value(((((equal(get(i_24613, NM(83), SITE(27110)), TX(61)) || equal(get(i_24613, NM(83), SITE(27111)), TX(592))) && ({ Value t42835 = X_24604->v; less(t42835, Value((num(get(i_24613, NM(103), SITE(27112))) - 5.0)), 1); })) && ({ Value t42836 = X_24604->v; less(t42836, add(get(i_24613, NM(101), SITE(27113)), Value(5.0)), 0); })) || (equal(get(i_24613, NM(83), SITE(27114)), TX(54)) && ({ double t42838 = std::fabs(({ Value t42837 = X_24604->v; (num(t42837) - num(get(i_24613, NM(103), SITE(27115)))); })); less(Value(t42838), add(get(G.STOP_1423, NM(123), SITE(27116)), Value(8.0)), 0); }))));
}
// signAt 82781
Value f2638(Value X_24976, Value world_22189, Box* land3_22205) { Globals& G = *now_; 
Value q2_24977 = ({ const Value t43526 = world_22189; ({ const Value t43527[] = {X_24976}; invoke(t43526, NM(661), SITE(27483), t43527, uint32_t(1)); }); });
return ({ Value t43532 = ({ const Value t43528[] = {q2_24977}; call(G.farOf_299, undefined, t43528, uint32_t(1)); }); add(t43532, ({ const Value t43529[] = {q2_24977, Value((-1.0)), ({ const Value t43530 = get(land3_22205->v, NM(271), SITE(27484)); ({ const Value t43531[] = {X_24976, Value((-1.0))}; invoke(t43530, NM(740), SITE(27485), t43531, uint32_t(2)); }); })}; call(G.signOff_1514, undefined, t43529, uint32_t(3)); })); });
}
// function 82903
Value w2656(const Call& c) { (void)c;   Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_22189 = c.fn->held_()[1]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box11_22188 = c.fn->held_()[4]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value i_25022 = c[0]; 
Value X_25023 = ({ Value t43580 = get(i_25022, NM(103), SITE(27548)); f2592(t43580, get(i_25022, NM(522), SITE(27549)), carX_22218, s2_22210, f3_22208, dz_22200); }); double far8_25024 = Jmax(260.0, ({ double t43585 = (num(add(Value(150.0), ({ const Value t43584 = ({ Value t43582; t43582 = ({ const Value t43583 = get(get(world_22189, NM(104), SITE(27550)), NM(1622), SITE(27551)); if (t43583.none()) goto L43581; element(t43583, get(i_25022, NM(603), SITE(27552))); }); L43581: t43582; }); truthy(t43584) ? t43584 : Value(0.0); }))) * num(f3_22208->v)); (t43585 / num(add(get(i_25022, NM(522), SITE(27553)), dz_22200->v))); }));
return Value(((less(X_25023, Value((num(get(box11_22188, NM(7), SITE(27554))) - far8_25024)), 1) && less(X_25023, add(right3_22222->v, Value(far8_25024)), 0)) || ({ double t43590 = std::fabs((num(get(i_25022, NM(103), SITE(27555))) - num(s2_22210->v))); less(Value(t43590), (equal(get(i_25022, NM(603), SITE(27559)), TX(1993)) ? Value(3200.0) : ({ const Value t43589 = ({ Value t43587; t43587 = ({ const Value t43588 = get(get(world_22189, NM(104), SITE(27556)), NM(1622), SITE(27557)); if (t43588.none()) goto L43586; element(t43588, get(i_25022, NM(603), SITE(27558))); }); L43586: t43587; }); truthy(t43589) ? t43589 : Value(0.0); })), 0); })));
}
// near14 87005
bool f2733(Value p_25450, Value q2_25451, double own9_25407, double past_25408, double per_25396) { 
return ({ double t44163 = ({ Value t44160 = get(q2_25451, NM(103), SITE(28004)); (num(t44160) - num(get(p_25450, NM(103), SITE(28005)))); }); (t44163 < (num(({ Value t44162 = add(({ Value t44161 = get(p_25450, NM(1013), SITE(28006)); add(t44161, get(q2_25451, NM(1013), SITE(28007))); }), Value(9.0)); add(t44162, Value(Jmax(0.0, ((num(get(p_25450, NM(1013), SITE(28008))) - own9_25407) + (past_25408 / per_25396))))); })) * per_25396)); });
}
// rigTrailer 90230
bool f2782(Value K2_25689, Value o_25690, Value z_25691, Value H7_25692) { Globals& G = *now_; 
Value q2_25693 = ({ Value t44650 = G.RIG_2875; element(t44650, get(o_25690, NM(152), SITE(28344))); });
if (!truthy(q2_25693)) {
return false;
}
(void)f2780(K2_25689, o_25690, z_25691, H7_25692, 1.0, Value(function(w2783, "", 3, {o_25690, q2_25693, K2_25689, z_25691}, 2)));
return true;
}
Value w2782(const Call& c) { (void)c;  return Value(f2782(c[0], c[1], c[2], c[3])); }
// low_ 90371
Value f2798(double b_25812, Value feet4_25806, Value Rw_25805, Value K2_25789, Value n3_25790, Value z_25791) { 
Value v_25813 = ({ const Value t44915 = feet4_25806; ({ const Value t44916[] = {Value(b_25812)}; invoke(t44915, NM(75), SITE(28508), t44916, uint32_t(1)); }); });
if (({ Value t44917 = v_25813; equal(t44917, ({ 0.0; undefined; })); })) {
{
(void)(v_25813 = Value(1000000000.0));
{ double e_25814 = (-40.0);
for (; (e_25814 <= 40.0); (void)(e_25814 = (e_25814 + 5.0))) {
(void)(v_25813 = Value(({ Value t44922 = v_25813; Jmin(num(t44922), num(({ Value t44921 = get(Rw_25805, NM(140), SITE(28509)); element(t44921, ({ const Value t44919 = get(K2_25789, NM(104), SITE(28510)); ({ const Value t44920[] = {n3_25790, get(K2_25789, NM(116), SITE(28511)), Value(((b_25812 * 32.0) + e_25814))}; invoke(t44919, NM(1502), SITE(28512), t44920, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t44923 = feet4_25806; ({ const Value t44924[] = {Value(b_25812), (v_25813 = Value(({ Value t44928 = add(get(K2_25789, NM(872), SITE(28513)), Value(3.0)); Jmax(num(t44928), ({ Value t44927 = get(K2_25789, NM(521), SITE(28514)); Jmin(num(t44927), num(({ const Value t44925 = K2_25789; ({ const Value t44926[] = {v_25813, z_25791}; invoke(t44925, NM(524), SITE(28515), t44926, uint32_t(2)); }); }))); })); })))}; invoke(t44923, NM(76), SITE(28516), t44924, uint32_t(2)); }); });
}
}
return v_25813;
}
// footAt2 90379
Value f2799(Value i_25815, Value i0_25792, Value feet4_25806, Value Rw_25805, Value K2_25789, Value n3_25790, Value z_25791) { Globals& G = *now_; 
double u_25816 = (num(add(i0_25792, i_25815)) / 32.0); double b_25817 = std::floor(u_25816);
return ({ const Value t44929[] = {f2798(b_25817, feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791), f2798((b_25817 + 1.0), feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791), Value((u_25816 - b_25817))}; call(G.mix3_265, undefined, t44929, uint32_t(3)); });
}
// boards12 91606
Value f2835(double a2_26059, double b_26060, double h0_26061, double h1_26062, bool all6_26054, Value P15_26043, Value K2_26042) { Globals& G = *now_; 
if (!all6_26054) {
return undefined;
}
Value l_26063 = Value(array());
{ double y_26064 = (h0_26061 + 0.4);
for (; (y_26064 < h1_26062); (void)(y_26064 = (y_26064 + 0.5))) {
(void)({ const Value t45543 = l_26063; ({ const Value t45544[] = {listed({listed({Value(a2_26059), Value(y_26064)}), listed({Value(b_26060), Value(y_26064)})})}; invoke(t45543, NM(2), SITE(28870), t45544, uint32_t(1)); }); });
} }
(void)({ const Value t45545 = P15_26043; ({ const Value t45546[] = {l_26063, ({ const Value t45547 = K2_26042; ({ const Value t45548[] = {G.BLACK9_2844, Value(0.13)}; invoke(t45547, NM(479), SITE(28871), t45548, uint32_t(2)); }); }), Value(0.6)}; invoke(t45545, NM(210), SITE(28872), t45546, uint32_t(3)); }); });
return undefined;
}
// X 91641
Value w2839(const Call& c) { (void)c;   const Value P15_26043 = c.fn->held_()[0];  Value q2_26081 = c[0]; 
return ({ const Value t45590 = P15_26043; ({ const Value t45591[] = {q2_26081}; invoke(t45590, NM(481), SITE(28897), t45591, uint32_t(1)); }); });
}
// function 92434
Value w2900(const Call& c) { Globals& G = *now_; (void)c;   const Value x_26523 = c.fn->held_()[0]; const Value y_26524 = c.fn->held_()[1]; const double m3_26514 = num(c.fn->held_()[2]); const Value z_26507 = c.fn->held_()[3]; const Value r4_26519 = c.fn->held_()[4];  Value K3_26532 = c[0]; 
return f419(K3_26532, made(SHAPE(76), {x_26523, y_26524, Value(m3_26514), ({ const Value t46294[] = {K3_26532, z_26507}; call(G.near23_2780, undefined, t46294, uint32_t(2)); }), ({ const Value t46295 = K3_26532; ({ const Value t46296[] = {({ const Value t46297 = K3_26532; ({ const Value t46298[] = {get(K3_26532, NM(49), SITE(29341)), get(get(K3_26532, NM(207), SITE(29342)), NM(506), SITE(29343)), ({ const Value t46299 = K3_26532; ({ const Value t46300[] = {z_26507}; invoke(t46299, NM(519), SITE(29344), t46300, uint32_t(1)); }); })}; invoke(t46297, NM(480), SITE(29345), t46298, uint32_t(3)); }); }), Value(0.6)}; invoke(t46295, NM(479), SITE(29346), t46296, uint32_t(2)); }); }), r4_26519}), undefined);
}
// has 92619
Value w2916(const Call& c) { (void)c;     Value R6_26619 = c[0]; 
return get(R6_26619, NM(837), SITE(29499));
}
// function 97344
Value w2973(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_27043 = c.fn->held_()[0]; const double H7_27047 = num(c.fn->held_()[1]); const double W9_27045 = num(c.fn->held_()[2]); const Value L5_27024 = c.fn->held_()[3]; Box* g_27042 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const double m3_27031 = num(c.fn->held_()[5]); const Value sd_27023 = c.fn->held_()[6]; const Value zr_27020 = c.fn->held_()[7];  Value K3_27055 = c[0]; Value P15_27056 = c[1]; 
Value q2_27057 = ({ Value t47562 = listed({listed({Value(206.0), Value(184.0), Value(148.0)}), listed({Value(150.0), Value(116.0), Value(82.0)}), listed({Value(186.0), Value(192.0), Value(198.0)}), listed({Value(92.0), Value(112.0), Value(128.0)}), listed({Value(172.0), Value(128.0), Value(108.0)})}); element(t47562, double(i32((num(f2970(Value(5.0), sd_27023, zr_27020, g_27042)) * 5.0)) | i32(0.0))); }); double k_27058 = double(i32((num(f2970(Value(4.0), sd_27023, zr_27020, g_27042)) * 5.0)) | i32(0.0));
(void)({ const Value t47563 = P15_27056; ({ const Value t47564[] = {((k_27058 == 0.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27047 * 0.9))}), listed({Value((W9_27045 * 0.3)), Value(H7_27047)}), listed({Value((W9_27045 * 0.7)), Value(H7_27047)}), listed({Value(W9_27045), Value((H7_27047 * 0.9))}), listed({Value(W9_27045), Value((-9.0))})}) : ((k_27058 == 1.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27047 * 0.7))}), listed({Value((W9_27045 * 0.4)), Value((H7_27047 * 0.7))}), listed({Value((W9_27045 * 0.4)), Value(H7_27047)}), listed({Value((W9_27045 * 0.8)), Value(H7_27047)}), listed({Value((W9_27045 * 0.8)), Value((H7_27047 * 0.82))}), listed({Value(W9_27045), Value((H7_27047 * 0.82))}), listed({Value(W9_27045), Value((-9.0))})}) : ((k_27058 == 2.0) ? listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value((H7_27047 * 0.8))}), listed({Value((W9_27045 * 0.5)), Value(H7_27047)}), listed({Value(W9_27045), Value((H7_27047 * 0.86))}), listed({Value(W9_27045), Value((-9.0))})}) : listed({listed({Value(0.0), Value((-9.0))}), listed({Value(0.0), Value(H7_27047)}), listed({Value(W9_27045), Value(H7_27047)}), listed({Value(W9_27045), Value((-9.0))})})))), q2_27057}; invoke(t47563, NM(487), SITE(30069), t47564, uint32_t(2)); }); });
if (less(get(L5_27024, NM(65), SITE(30070)), Value(0.02), 0)) {
return undefined;
}
Value l_27059 = get(get(K3_27055, NM(207), SITE(30071)), NM(65), SITE(30072));
if (less(f2970(Value(6.0), sd_27023, zr_27020, g_27042), Value(0.5), 0)) {
(void)f2974(K3_27055, P15_27056, listed({Value(255.0), Value(206.0), Value(140.0)}), H7_27047, W9_27045);
} else {
(void)({ const Value t47565[] = {K3_27055, P15_27056, Value(function(w2975, "", 2, {Value(reinterpret_cast<uint64_t>(g_27042), 0), Value(H7_27047), Value(W9_27045)}, 2))}; call(G.alive_2632, undefined, t47565, uint32_t(3)); });
}
{ double e_27066 = 0.0;
for (; (e_27066 < 7.0); (e_27066 = (e_27066 + 1.0))) {
(void)({ const Value t47567 = P15_27056; ({ const Value t47568[] = {Value((W9_27045 * (0.1 + (0.8 * num(({ const Value t47569[] = {g_27042->v, Value(e_27066), Value(1.0)}; call(G.hash_268, undefined, t47569, uint32_t(3)); })))))), Value(((H7_27047 * 0.72) * num(({ const Value t47570[] = {g_27042->v, Value(e_27066), Value(2.0)}; call(G.hash_268, undefined, t47570, uint32_t(3)); })))), ({ const Value t47571[] = {Value(((2.4 * m3_27031) * 2.0)), Value(1.0), Value(1.8)}; call(G.clamp4_264, undefined, t47571, uint32_t(3)); }), G.WARM3_1031, Value(0.75), ({ const Value t47572[] = {g_27042->v, Value(e_27066), Value(3.0)}; call(G.hash_268, undefined, t47572, uint32_t(3)); })}; invoke(t47567, NM(133), SITE(30073), t47568, uint32_t(6)); }); });
} }
(void)({ const Value t47573[] = {K3_27055, P15_27056, Value(function(w2976, "", 2, {Value(H7_27047), Value(W9_27045), Value(reinterpret_cast<uint64_t>(g_27042), 0), l_27059}, 2))}; call(G.alive_2632, undefined, t47573, uint32_t(3)); });
(void)({ const Value t47574 = P15_27056; ({ const Value t47575[] = {Value((W9_27045 / 2.0)), Value(H7_27047), Value(1.6), listed({Value(255.0), Value(70.0), Value(60.0)}), Value(0.8)}; invoke(t47574, NM(133), SITE(30074), t47575, uint32_t(5)); }); });
return undefined;
}
// fire2 98140
Value f3002(Value K2_27188, Value P15_27189, double x_27190, double k_27191) { Globals& G = *now_; if (missing(k_27191)) k_27191 = 1.0; 
const Value t47844 = K2_27188; needObject(t47844); Value c2_27192 = get(t47844, NM(186), SITE(30226)); Value L5_27193 = get(t47844, NM(207), SITE(30227)); Value time_27194 = get(t47844, NM(507), SITE(30228)); double t_27195 = ((num(time_27194) * 7.0) + (x_27190 * 3.0));
{
double a2_27196 = ((0.14 + (0.3 * num(get(L5_27193, NM(65), SITE(30229))))) * (0.85 + (0.15 * std::sin(t_27195))));
(void)({ const Value t47845 = c2_27192; invoke(t47845, NM(35), SITE(30230), nullptr, uint32_t(0)); });
(void)({ const Value t47846 = c2_27192; ({ const Value t47847[] = {({ const Value t47848 = P15_27189; ({ const Value t47849[] = {Value(x_27190)}; invoke(t47848, NM(481), SITE(30231), t47849, uint32_t(1)); }); }), ({ const Value t47850 = P15_27189; ({ const Value t47851[] = {Value(0.05)}; invoke(t47850, NM(485), SITE(30232), t47851, uint32_t(1)); }); })}; invoke(t47846, NM(187), SITE(30233), t47847, uint32_t(2)); }); });
(void)({ const Value t47852 = c2_27192; ({ const Value t47853[] = {Value(1.0), Value(0.13)}; invoke(t47852, NM(188), SITE(30234), t47853, uint32_t(2)); }); });
(void)({ const Value t47854[] = {K2_27188, Value(0.0), Value(0.0), Value(((5.5 * k_27191) * num(get(P15_27189, NM(302), SITE(30235))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value(a2_27196)}; call(G.glow2_2850, undefined, t47854, uint32_t(6)); });
(void)({ const Value t47855 = c2_27192; invoke(t47855, NM(40), SITE(30236), nullptr, uint32_t(0)); });
(void)({ const Value t47856[] = {K2_27188, ({ const Value t47857 = P15_27189; ({ const Value t47858[] = {Value(x_27190)}; invoke(t47857, NM(481), SITE(30237), t47858, uint32_t(1)); }); }), ({ const Value t47859 = P15_27189; ({ const Value t47860[] = {Value((0.9 * k_27191))}; invoke(t47859, NM(485), SITE(30238), t47860, uint32_t(1)); }); }), Value(((1.5 * k_27191) * num(get(P15_27189, NM(302), SITE(30239))))), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((a2_27196 * 0.8))}; call(G.glow2_2850, undefined, t47856, uint32_t(6)); });
}
(void)({ const Value t47861 = P15_27189; ({ const Value t47862[] = {listed({listed({listed({Value((x_27190 - (0.5 * k_27191))), Value(0.02)}), listed({Value((x_27190 + (0.4 * k_27191))), Value(0.2)})}), listed({listed({Value((x_27190 + (0.5 * k_27191))), Value(0.02)}), listed({Value((x_27190 - (0.35 * k_27191))), Value(0.2)})})}), ({ const Value t47863 = K2_27188; ({ const Value t47864[] = {({ const Value t47865 = K2_27188; ({ const Value t47866[] = {({ const Value t47867 = get(K2_27188, NM(207), SITE(30240)); ({ const Value t47868[] = {listed({Value(84.0), Value(60.0), Value(48.0)})}; invoke(t47867, NM(193), SITE(30241), t47868, uint32_t(1)); }); }), get(get(K2_27188, NM(207), SITE(30242)), NM(104), SITE(30243)), Value(0.2)}; invoke(t47865, NM(480), SITE(30244), t47866, uint32_t(3)); }); })}; invoke(t47863, NM(479), SITE(30245), t47864, uint32_t(1)); }); }), Value(Jmax(1.6, (0.12 * num(get(P15_27189, NM(302), SITE(30246))))))}; invoke(t47861, NM(210), SITE(30247), t47862, uint32_t(3)); }); });
for (Walk t47869(listed({listed({Value((-0.12)), Value(0.55), Value(0.16), listed({Value(255.0), Value(120.0), Value(40.0)})}), listed({Value(0.14), Value(0.7), Value(0.17), listed({Value(255.0), Value(146.0), Value(50.0)})}), listed({Value(0.02), Value(0.5), Value(0.1), listed({Value(255.0), Value(224.0), Value(140.0)})})})); t47869.next();) { const Value t47870 = listOf(t47869.now()); Value a2_27197 = element(t47870, 0.0); Value h4_27198 = element(t47870, 1.0); Value w_27199 = element(t47870, 2.0); Value col_27200 = element(t47870, 3.0);
{
double H7_27201 = ({ double t47871 = (num(h4_27198) * k_27191); (t47871 * (0.8 + (0.25 * std::sin((t_27195 + (num(a2_27197) * 30.0)))))); }); double W9_27202 = (num(w_27199) * k_27191);
(void)({ const Value t47872 = P15_27189; ({ const Value t47873[] = {listed({listed({Value((num(add(Value(x_27190), a2_27197)) - W9_27202)), Value(0.1)}), listed({Value((num(add(Value(x_27190), a2_27197)) - (W9_27202 * 0.7))), Value((H7_27201 * 0.5))}), listed({({ Value t47874 = add(Value(x_27190), a2_27197); add(t47874, Value((0.05 * std::sin(((t_27195 * 1.3) + (num(a2_27197) * 9.0)))))); }), Value((H7_27201 + 0.1))}), listed({add(add(Value(x_27190), a2_27197), Value((W9_27202 * 0.8))), Value((H7_27201 * 0.45))}), listed({add(add(Value(x_27190), a2_27197), Value(W9_27202)), Value(0.1)})}), ({ const Value t47875 = K2_27188; ({ const Value t47876[] = {col_27200, Value(0.9)}; invoke(t47875, NM(479), SITE(30248), t47876, uint32_t(2)); }); }), Value(false)}; invoke(t47872, NM(487), SITE(30249), t47873, uint32_t(3)); }); });
}
}
if (less(get(L5_27193, NM(65), SITE(30250)), Value(0.01), 1)) {
{ double j_27203 = 0.0;
for (; (j_27203 < 5.0); (j_27203 = (j_27203 + 1.0))) {
{
Value u_27204 = f379(time_27194, 0.5, j_27203, Value(5.0), undefined);
(void)({ const Value t47881 = ({ const Value t47878 = K2_27188; ({ const Value t47879[] = {listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t47880 = ((1.0 - num(u_27204)) * 0.8); (t47880 * num(get(L5_27193, NM(65), SITE(30251)))); }))}; invoke(t47878, NM(479), SITE(30252), t47879, uint32_t(2)); }); }); set(c2_27192, NM(27), t47881, SITE(30253)); t47881; });
(void)({ const Value t47882 = c2_27192; ({ const Value t47883[] = {({ const Value t47884 = P15_27189; ({ const Value t47885[] = {Value((x_27190 + (0.3 * std::sin(({ double t47886 = (j_27203 * 5.0); (t47886 + (num(u_27204) * 4.0)); })))))}; invoke(t47884, NM(481), SITE(30254), t47885, uint32_t(1)); }); }), ({ const Value t47887 = P15_27189; ({ const Value t47888[] = {Value((0.5 + ((num(u_27204) * 2.4) * k_27191)))}; invoke(t47887, NM(485), SITE(30255), t47888, uint32_t(1)); }); }), Value(1.2), Value(1.2)}; invoke(t47882, NM(46), SITE(30256), t47883, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// y 99848
Value f3043(double k_27496, Value V5_27493, double M7_27490) { 
return element(V5_27493, (k_27496 + (2.0 * M7_27490)));
}
// skyline3 103895
Value w3194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_28793 = c[0]; Value z_28794 = c[1]; Value i0_28795 = c[2]; Value N8_28796 = c[3]; Value x02_28797 = c[4]; Value dx_28798 = c[5]; Value SP_28799 = c[6]; Value Y_28800 = c[7]; 
const Value t51244 = K2_28793; needObject(t51244); Value c2_28801 = get(t51244, NM(186), SITE(32269)); Value L5_28802 = get(t51244, NM(207), SITE(32270)); Value css12_28803 = get(t51244, NM(479), SITE(32271)); Value mixc18_28804 = get(t51244, NM(480), SITE(32272)); Value tone3_28805 = get(t51244, NM(372), SITE(32273)); Value sd_28806 = get(get(K2_28793, NM(515), SITE(32274)), NM(516), SITE(32275)); double G23_28807 = (less(z_28794, Value(1500.0), 1) ? 46.0 : (less(z_28794, Value(600.0), 1) ? 44.0 : 40.0)); double m3_28808 = ({ Value t51245 = get(K2_28793, NM(116), SITE(32276)); (num(t51245) / num(add(z_28794, get(K2_28793, NM(517), SITE(32277))))); }); Value q0_28809 = ({ const Value t51246 = listed({listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(150.0), Value(166.0), Value(178.0)}), listed({Value(198.0), Value(184.0), Value(160.0)}), listed({Value(140.0), Value(148.0), Value(158.0)})}); ({ const Value t51247[] = {Value(function(w3195, "", 1, {css12_28803, mixc18_28804, tone3_28805, z_28794, L5_28802}, 2))}; invoke(t51246, NM(16), SITE(32278), t51247, uint32_t(1)); }); }); Value ink2_28810 = ({ const Value t51248[] = {get(K2_28793, NM(49), SITE(32279)), Value((0.4 * (1.0 - num(({ const Value t51249 = K2_28793; ({ const Value t51250[] = {z_28794}; invoke(t51249, NM(519), SITE(32280), t51250, uint32_t(1)); }); })))))}; call(css12_28803, undefined, t51248, uint32_t(2)); });
(void)({ const double t51251 = 0.7; set(c2_28801, NM(290), Value(t51251), SITE(32281)); t51251; });
{ Box* i_28812 = box(Value((std::floor(((num(i0_28795) * num(dx_28798)) / G23_28807)) - 1.0)));
for (bool t51252 = false;; t51252 = true) { if (t51252) { i_28812 = box(i_28812->v); (i_28812->v = Value((num(i_28812->v) + 1.0)));
 } if (!({ Value t51253 = i_28812->v; less(t51253, Value((std::ceil(((num(add(i0_28795, N8_28796)) * num(dx_28798)) / G23_28807)) + 1.0)), 2); })) break;
{
double X_28814 = (num(i_28812->v) * G23_28807); double on14_28815 = ({ Value t51258 = ({ const Value t51254 = get(K2_28793, NM(515), SITE(32282)); ({ const Value t51255[] = {Value(X_28814), Value(function(w3197, "", 1, {}, 2))}; invoke(t51254, NM(267), SITE(32283), t51255, uint32_t(2)); }); }); (num(t51258) * (0.35 + (0.65 * num(({ const Value t51256[] = {({ const Value t51257[] = {sd_28806, add(Value(2341.0), z_28794), Value((X_28814 / 900.0))}; call(G.noise_269, undefined, t51257, uint32_t(3)); }), Value((-0.5)), Value(0.2)}; call(G.ease_267, undefined, t51256, uint32_t(3)); }))))); });
if (((on14_28815 < 0.12) || less(f3196(0.0, sd_28806, z_28794, i_28812), Value(0.82), 1))) {
continue;
}
double h4_28816 = (({ double t51260 = (16.0 + (40.0 * num(f3196(1.0, sd_28806, z_28794, i_28812)))); (t51260 + ({ double t51259 = (less(z_28794, Value(600.0), 1) ? 190.0 : 70.0); (t51259 * Jpow(num(f3196(2.0, sd_28806, z_28794, i_28812)), 4.0)); })); }) * on14_28815); double w_28817 = (16.0 + (18.0 * num(f3196(3.0, sd_28806, z_28794, i_28812)))); Value x_28818 = ({ const Value t51261 = K2_28793; ({ const Value t51262[] = {Value(X_28814), z_28794}; invoke(t51261, NM(523), SITE(32284), t51262, uint32_t(2)); }); }); Value y_28819 = add(element(Y_28800, ({ const Value t51263[] = {Value(Jround(((num(x_28818) - num(x02_28797)) / num(SP_28799)))), Value(0.0), Value((num(N8_28796) - 1.0))}; call(G.clamp4_264, undefined, t51263, uint32_t(3)); })), Value(2.0));
if ((((less(x_28818, get(K2_28793, NM(526), SITE(32285)), 1) || ({ Value t51264 = add(x_28818, Value((w_28817 * m3_28808))); less(t51264, get(get(K2_28793, NM(488), SITE(32286)), NM(7), SITE(32287)), 0); })) || ((h4_28816 * m3_28808) < 2.0)) || (less(({ const Value t51265 = get(K2_28793, NM(104), SITE(32288)); ({ const Value t51266[] = {Value(X_28814), z_28794}; invoke(t51265, NM(81), SITE(32289), t51266, uint32_t(2)); }); }), Value(1.0), 0) && less(({ const Value t51267 = get(K2_28793, NM(515), SITE(32290)); ({ const Value t51268[] = {Value(X_28814)}; invoke(t51267, NM(42), SITE(32291), t51268, uint32_t(1)); }); }), Value(1.5), 1)))) {
continue;
}
(void)({ const Value t51269[] = {K2_28793, glue({TX(1721), z_28794, TX(115), i_28812->v}), x_28818, y_28819, Value(m3_28808), listed({Value(((-3.0) / m3_28808)), Value((h4_28816 + (3.0 / m3_28808))), Value((w_28817 + (3.0 / m3_28808))), Value((3.0 / m3_28808))}), Value(function(w3198, "", 1, {q0_28809, y_28819, Value(h4_28816), Value(m3_28808), x_28818, Value(w_28817), ink2_28810, sd_28806, Value(reinterpret_cast<uint64_t>(i_28812), 0), z_28794, L5_28802, css12_28803}, 2)), Value(function(w3199, "", 0, {}, 2))}; call(G.kept8_2634, undefined, t51269, uint32_t(8)); });
}
} }
return undefined;
}
// function 104298
Value w3229(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_29119 = c.fn->held_()[0]; Box* i_29117 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G23_29110 = num(c.fn->held_()[2]); const double X_29118 = num(c.fn->held_()[3]);  Value K3_29125 = c[0]; Value P15_29126 = c[1]; 
(void)({ const double t51998 = 0.9; set(get(K3_29125, NM(186), SITE(32637)), NM(290), Value(t51998), SITE(32638)); t51998; });
(void)({ Value t52000 = ({ const Value t51999[] = {K3_29125}; call(G.near6_3195, undefined, t51999, uint32_t(1)); }); f3212(K3_29125, P15_29126, r4_29119, t52000, num(i_29117->v), G23_29110, X_29118); });
return undefined;
}
// function 105783
Value w3258(const Call& c) { (void)c;   const Value w_29384 = c.fn->held_()[0];  Value __29401 = c[0]; Value e_29402 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_29402) * (num(w_29384) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_29402) * (num(w_29384) - 0.6)) / 11.0))), Value(4.6)})});
}
// ok2 109900
bool f3296(double X_29747, Value K2_29723) { Globals& G = *now_; 
return less(({ const Value t53276[] = {K2_29723, Value(X_29747), TX(2239)}; call(G.share5_3469, undefined, t53276, uint32_t(3)); }), Value(0.6), 1);
}
// function 115499
Value w3403(const Call& c) { (void)c;   const Value me_30699 = c.fn->held_()[0];  Value o2_30764 = c[0]; 
return Value(((less(get(o2_30764, NM(370), SITE(34774)), Value(0.0), 1) && ({ Value t55788 = get(o2_30764, NM(103), SITE(34775)); less(t55788, get(me_30699, NM(103), SITE(34776)), 0); })) && less(get(o2_30764, NM(296), SITE(34777)), Value(1.5), 0)));
}
// function 115559
Value w3412(const Call& c) { (void)c;   const Value eager_30711 = c.fn->held_()[0]; Box* S44_30708 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value m3_30798 = c[0]; Value k_30799 = c[1]; 
return ({ const Value t55809 = ({ const Value t55808 = m3_30798; !truthy(t55808) ? t55808 : Value(f3408(k_30799, S44_30708)); }); !truthy(t55809) ? t55809 : Value(less(element(eager_30711, k_30799), Value(5.0), 0)); });
}
// tone 117443
Value w3469(const Call& c) { (void)c;   const Value K2_31237 = c.fn->held_()[0];  Value v_31250 = c[0]; 
return f3468(v_31250, K2_31237);
}
// at19 118538
Value f3593(Value X_31978, double z_31979, Value c2_31968, Value PX_31969, Value PY_31970, Value world_31971) { 
return ({ const Value t58638 = c2_31968; ({ const Value t58639[] = {({ const Value t58640[] = {X_31978, Value(z_31979)}; call(PX_31969, undefined, t58640, uint32_t(2)); }), ({ const Value t58641[] = {add(({ const Value t58642 = world_31971; ({ const Value t58643[] = {X_31978}; invoke(t58642, NM(42), SITE(36550), t58643, uint32_t(1)); }); }), Value(((z_31979 > 28.0) ? 0.06 : 0.0))), Value(z_31979)}; call(PY_31970, undefined, t58641, uint32_t(2)); })}; invoke(t58638, NM(276), SITE(36551), t58639, uint32_t(2)); }); });
}
// function 118644
Value w3602(const Call& c) { (void)c;   const Value q2_32055 = c.fn->held_()[0];  Value v_32066 = c[0]; Value i2_32067 = c[1]; 
return Value((num(add(v_32066, element(q2_32055, i2_32067))) / 2.0));
}
// picture2 118856
Value f3641(Value E2_32214, Value key7_32215, double w_32216, double h4_32217, Value draw5_32218) { Globals& G = *now_; 
Value q2_32219 = ({ const Value t59023 = G.pics2_3760; ({ const Value t59024[] = {key7_32215}; invoke(t59023, NM(75), SITE(36833), t59024, uint32_t(1)); }); });
if (!truthy(q2_32219)) {
{
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
if (less(get(G.pics2_3760, NM(111), SITE(36834)), Value(14.0), 1)) {
(void)({ const Value t59025 = G.pics2_3760; ({ const Value t59026[] = {get(({ const Value t59028 = ({ const Value t59027 = G.pics2_3760; invoke(t59027, NM(112), SITE(36835), nullptr, uint32_t(0)); }); invoke(t59028, NM(113), SITE(36836), nullptr, uint32_t(0)); }), NM(114), SITE(36837))}; invoke(t59025, NM(115), SITE(36838), t59026, uint32_t(1)); }); });
}
double D11_32220 = Jmin(3.0, Jmax(1.0, num(({ const Value t59029 = get(global(NM(421), SITE(36839)), NM(422), SITE(36840)); truthy(t59029) ? t59029 : Value(1.0); })))); Value el2_32221 = ({ const Value t59030 = global(NM(5), SITE(36841)); ({ const Value t59031[] = {TX(19)}; invoke(t59030, NM(41), SITE(36842), t59031, uint32_t(1)); }); });
(void)({ const double t59032 = std::ceil((w_32216 * D11_32220)); set(el2_32221, NM(29), Value(t59032), SITE(36843)); t59032; });
(void)({ const double t59033 = std::ceil((h4_32217 * D11_32220)); set(el2_32221, NM(42), Value(t59033), SITE(36844)); t59033; });
Value g_32222 = ({ const Value t59034 = el2_32221; ({ const Value t59035[] = {TX(20)}; invoke(t59034, NM(43), SITE(36845), t59035, uint32_t(1)); }); });
if (!truthy(g_32222)) {
return null;
}
(void)({ const Value t59036 = g_32222; ({ const Value t59037[] = {Value(D11_32220), Value(D11_32220)}; invoke(t59036, NM(188), SITE(36846), t59037, uint32_t(2)); }); });
(void)({ const Value t59038 = g_32222; ({ const Value t59039[] = {Value((w_32216 / 2.0)), Value((h4_32217 / 2.0))}; invoke(t59038, NM(187), SITE(36847), t59039, uint32_t(2)); }); });
(void)({ const Value t59040 = TX(225); set(g_32222, NM(303), t59040, SITE(36848)); t59040; });
(void)({ const Value t59041[] = {g_32222}; call(draw5_32218, undefined, t59041, uint32_t(1)); });
(void)({ const Value t59042 = G.pics2_3760; ({ const Value t59043[] = {key7_32215, (q2_32219 = el2_32221)}; invoke(t59042, NM(76), SITE(36849), t59043, uint32_t(2)); }); });
}
}
return q2_32219;
}
// paint 119912
Value w3695(const Call& c) { Globals& G = *now_; (void)c;   const Value k_32779 = c.fn->held_()[0]; const double sd_32781 = num(c.fn->held_()[1]); const Value q2_32771 = c.fn->held_()[2]; Box* i_32773 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value B14_32782 = c[0]; 
(void)({ const Value t60215 = G.PANEL_3792; const Value t60216 = element(t60215, k_32779); ({ const Value t60217[] = {B14_32782, Value(12.0), Value(G.H4_3773), Value(sd_32781)}; call(t60216, t60215, t60217, uint32_t(4)); }); });
if ((equal(k_32779, TX(2376)) || equal(k_32779, TX(2375)))) {
(void)({ const Value t60218[] = {B14_32782, Value(function(w3696, "", 1, {q2_32771, Value(reinterpret_cast<uint64_t>(i_32773), 0), k_32779}, 2))}; call(G.onto3_3802, undefined, t60218, uint32_t(2)); });
}
return undefined;
}
// hi 120917
Value f3721(double X_32963, Value Y_32937, Value N8_32933, Value dx_32935, Value i0_32932) { Globals& G = *now_; 
Value j_32964 = f3720(X_32963, dx_32935, i0_32932, N8_32933); double a2_32965 = double(i32(num(j_32964)) | i32(0.0));
return ({ const Value t60773[] = {element(Y_32937, a2_32965), element(Y_32937, Jmin((num(N8_32933) - 1.0), (a2_32965 + 1.0))), Value((num(j_32964) - a2_32965))}; call(G.mix3_265, undefined, t60773, uint32_t(3)); });
}
// r4 123565
Value f3857(double n4_34056, Value s2_34042) { Globals& G = *now_; 
return ({ const Value t63015[] = {s2_34042, Value(n4_34056), Value(33.0)}; call(G.hash_268, undefined, t63015, uint32_t(3)); });
}
// greenboard 123892
Value f3901(Value K2_34273, Value P15_34274, double a2_34275, double b_34276, double w_34277, double h4_34278, double X_34279, Value two11_34280) { Globals& G = *now_; if (missing(two11_34280)) two11_34280 = Value(false); 
Value f3_34281 = ({ const Value t63574[] = {K2_34273}; call(G.near6_3195, undefined, t63574, uint32_t(1)); }); Value q2_34282 = ({ const Value t63575[] = {listed({Value(18.0), Value(104.0), Value(66.0)})}; call(f3_34281, undefined, t63575, uint32_t(1)); }); double k_34283 = std::fabs(Jround((X_34279 / 119.0))); Value ink2_34284 = ({ const Value t63576 = K2_34273; ({ const Value t63577[] = {({ const Value t63578 = K2_34273; ({ const Value t63579[] = {({ const Value t63580 = get(K2_34273, NM(207), SITE(39358)); ({ const Value t63581[] = {listed({Value(240.0), Value(244.0), Value(240.0)})}; invoke(t63580, NM(193), SITE(39359), t63581, uint32_t(1)); }); }), G.WHITE25_3908, Value((0.5 * num(({ const Value t63582[] = {K2_34273}; call(G.eve3_3928, undefined, t63582, uint32_t(1)); }))))}; invoke(t63578, NM(480), SITE(39360), t63579, uint32_t(3)); }); }), Value(0.97)}; invoke(t63576, NM(479), SITE(39361), t63577, uint32_t(2)); }); });
(void)({ const Value t63583 = P15_34274; ({ const Value t63584[] = {Value(a2_34275), Value(b_34276), Value(w_34277), Value(h4_34278), q2_34282}; invoke(t63583, NM(488), SITE(39362), t63584, uint32_t(5)); }); });
(void)({ const Value t63585 = P15_34274; ({ const Value t63586[] = {listed({listed({listed({Value((a2_34275 + 0.12)), Value((b_34276 + 0.12))}), listed({Value(((a2_34275 + w_34277) - 0.12)), Value((b_34276 + 0.12))}), listed({Value(((a2_34275 + w_34277) - 0.12)), Value(((b_34276 + h4_34278) - 0.12))}), listed({Value((a2_34275 + 0.12)), Value(((b_34276 + h4_34278) - 0.12))}), listed({Value((a2_34275 + 0.12)), Value((b_34276 + 0.12))})})}), ink2_34284, Value(Jmax(0.8, (0.05 * num(get(P15_34274, NM(302), SITE(39363))))))}; invoke(t63585, NM(210), SITE(39364), t63586, uint32_t(3)); }); });
Value n3_34285 = element(G.EXITS_4015, Jmod(k_34283, 12.0));
(void)({ const Value t63587 = P15_34274; ({ const Value t63588[] = {n3_34285, Value((a2_34275 + (w_34277 * 0.56))), Value((b_34276 + (h4_34278 * (truthy(two11_34280) ? 0.56 : 0.42)))), Value(Jmin((h4_34278 * 0.4), ((w_34277 * 0.62) / num(lengthOf(n3_34285, SITE(39365)))))), ink2_34284}; invoke(t63587, NM(39), SITE(39366), t63588, uint32_t(5)); }); });
if (truthy(two11_34280)) {
(void)({ const Value t63589 = P15_34274; ({ const Value t63590[] = {element(G.EXITS_4015, Jmod((k_34283 + 5.0), 12.0)), Value((a2_34275 + (w_34277 * 0.56))), Value((b_34276 + (h4_34278 * 0.14))), Value(Jmin((h4_34278 * 0.3), ((w_34277 * 0.5) / 3.0))), ink2_34284}; invoke(t63589, NM(39), SITE(39367), t63590, uint32_t(5)); }); });
}
(void)({ const Value t63591 = P15_34274; ({ const Value t63592[] = {Value((a2_34275 + 0.3)), Value((b_34276 + (h4_34278 * 0.62))), Value((w_34277 * 0.16)), Value((h4_34278 * 0.24)), ({ const Value t63593 = K2_34273; ({ const Value t63594[] = {({ const Value t63595 = get(K2_34273, NM(207), SITE(39368)); ({ const Value t63596[] = {listed({Value(236.0), Value(200.0), Value(60.0)})}; invoke(t63595, NM(193), SITE(39369), t63596, uint32_t(1)); }); })}; invoke(t63593, NM(479), SITE(39370), t63594, uint32_t(1)); }); })}; invoke(t63591, NM(488), SITE(39371), t63592, uint32_t(5)); }); });
(void)({ const Value t63597 = P15_34274; ({ const Value t63598[] = {Value(toStr(Value((Jmod(k_34283, 28.0) + 1.0)))), Value(((a2_34275 + 0.3) + (w_34277 * 0.08))), Value((b_34276 + (h4_34278 * 0.66))), Value((h4_34278 * 0.18)), ({ const Value t63599 = K2_34273; ({ const Value t63600[] = {listed({Value(20.0), Value(40.0), Value(30.0)})}; invoke(t63599, NM(479), SITE(39372), t63600, uint32_t(1)); }); })}; invoke(t63597, NM(39), SITE(39373), t63598, uint32_t(5)); }); });
(void)({ const Value t63601 = P15_34274; ({ const Value t63602[] = {listed({listed({Value((a2_34275 + (w_34277 * 0.1))), Value((b_34276 + (h4_34278 * 0.14)))}), listed({Value((a2_34275 + (w_34277 * 0.1))), Value((b_34276 + (h4_34278 * 0.34)))}), listed({Value((a2_34275 + (w_34277 * 0.06))), Value((b_34276 + (h4_34278 * 0.34)))}), listed({Value((a2_34275 + (w_34277 * 0.12))), Value((b_34276 + (h4_34278 * 0.5)))}), listed({Value((a2_34275 + (w_34277 * 0.18))), Value((b_34276 + (h4_34278 * 0.34)))}), listed({Value((a2_34275 + (w_34277 * 0.14))), Value((b_34276 + (h4_34278 * 0.34)))}), listed({Value((a2_34275 + (w_34277 * 0.14))), Value((b_34276 + (h4_34278 * 0.14)))})}), ink2_34284, Value(false)}; invoke(t63601, NM(487), SITE(39374), t63602, uint32_t(3)); }); });
return undefined;
}
// gate2 124345
Value f3944(Value K2_34580, Value P15_34581, double x_34582, double w_34583, Value o_34584) { Globals& G = *now_; if (missing(o_34584)) o_34584 = Value(object()); 
Value f3_34585 = ({ const Value t64314[] = {K2_34580}; call(G.near6_3195, undefined, t64314, uint32_t(1)); }); Value red_34586 = get(o_34584, NM(24), SITE(39799)); double h4_34587 = (w_34583 * 0.34); Value s2_34588 = ({ const Value t64315 = get(o_34584, NM(103), SITE(39800)); truthy(t64315) ? t64315 : Value(2.0); }); Value wood5_34589 = ({ const Value t64316[] = {(truthy(red_34586) ? G.VERM_3913 : element(G.WOOD5_4025, 1.0))}; call(f3_34585, undefined, t64316, uint32_t(1)); }); Value tile2_34590 = ({ const Value t64317[] = {({ const Value t64320 = get(o_34584, NM(1778), SITE(39801)); truthy(t64320) ? t64320 : ({ Value t64319 = G.TILE5_4024; element(t64319, ({ const Value t64318[] = {s2_34588, Value(3.0)}; call(G.mod2_3982, undefined, t64318, uint32_t(2)); })); }); })}; call(f3_34585, undefined, t64317, uint32_t(1)); });
(void)({ const Value t64321 = P15_34581; ({ const Value t64322[] = {Value(((x_34582 - (w_34583 / 2.0)) - 0.8)), Value(0.0), Value((w_34583 + 1.6)), Value(0.4), ({ const Value t64323[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_34585, undefined, t64323, uint32_t(1)); })}; invoke(t64321, NM(488), SITE(39802), t64322, uint32_t(5)); }); });
for (Walk t64324(listed({Value((-1.0)), Value(1.0)})); t64324.next();) { Value d_34592 = t64324.now();
{
(void)({ const Value t64325 = P15_34581; ({ const Value t64326[] = {Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) - (w_34583 * 0.15))), Value(0.4), Value((w_34583 * 0.3)), Value(h4_34587), ({ const Value t64327[] = {listed({Value(132.0), Value(106.0), Value(82.0)})}; call(f3_34585, undefined, t64327, uint32_t(1)); })}; invoke(t64325, NM(488), SITE(39803), t64326, uint32_t(5)); }); });
if (less(get(P15_34581, NM(302), SITE(39804)), Value(4.0), 1)) {
{
(void)({ const Value t64328 = P15_34581; ({ const Value t64329[] = {listed({listed({Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) - 0.9)), Value(0.6)}), listed({Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) - 1.0)), Value((h4_34587 * 0.6))}), listed({Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) - 0.3)), Value((h4_34587 * 0.86))}), listed({Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) + 0.5)), Value((h4_34587 * 0.8))}), listed({Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) + 1.0)), Value((h4_34587 * 0.5))}), listed({Value(((x_34582 + ((num(d_34592) * w_34583) * 0.34)) + 0.8)), Value(0.6)})}), ({ const Value t64330[] = {listed({Value(150.0), Value(62.0), Value(48.0)})}; call(f3_34585, undefined, t64330, uint32_t(1)); }), Value(false)}; invoke(t64328, NM(487), SITE(39805), t64329, uint32_t(3)); }); });
(void)({ const Value t64331 = P15_34581; ({ const Value t64332[] = {({ const Value t64333 = global(NM(122), SITE(39806)); ({ const Value t64334[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w3945, "", 2, {Value(x_34582), d_34592, Value(w_34583), Value(h4_34587)}, 2))}; invoke(t64333, NM(123), SITE(39807), t64334, uint32_t(2)); }); }), wood5_34589, Value(1.0)}; invoke(t64331, NM(210), SITE(39808), t64332, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t64335 = P15_34581; ({ const Value t64336[] = {({ const Value t64337 = listed({Value((-0.5)), Value((-0.18)), Value(0.18), Value(0.5)}); ({ const Value t64338[] = {Value(function(w3946, "", 1, {Value(x_34582), Value(w_34583), Value(h4_34587)}, 2))}; invoke(t64337, NM(16), SITE(39809), t64338, uint32_t(1)); }); }), wood5_34589, Value(Jmax(1.6, (0.55 * num(get(P15_34581, NM(302), SITE(39810))))))}; invoke(t64335, NM(210), SITE(39811), t64336, uint32_t(3)); }); });
(void)({ const Value t64339 = P15_34581; ({ const Value t64340[] = {Value(((x_34582 - (w_34583 / 2.0)) - 0.3)), Value((h4_34587 * 0.92)), Value((w_34583 + 0.6)), Value(0.5), wood5_34589}; invoke(t64339, NM(488), SITE(39812), t64340, uint32_t(5)); }); });
(void)({ const Value t64341[] = {K2_34580, P15_34581, Value(x_34582), Value((w_34583 * 0.98)), Value((h4_34587 + 0.4)), Value(0.6), red_34586}; call(G.brackets_4033, undefined, t64341, uint32_t(7)); });
(void)({ const Value t64342[] = {K2_34580, P15_34581, Value(x_34582), Value(w_34583), Value((h4_34587 + 0.95)), Value((w_34583 * 0.1)), tile2_34590, made(SHAPE(630), {TX(578), Value((w_34583 * 0.1)), Value((w_34583 * 0.02))})}; call(G.roof4_3937, undefined, t64342, uint32_t(8)); });
double y_34591 = ((h4_34587 + 0.95) + (w_34583 * 0.09));
(void)({ const Value t64343 = P15_34581; ({ const Value t64344[] = {Value((x_34582 - (w_34583 * 0.43))), Value(y_34591), Value((w_34583 * 0.86)), Value((w_34583 * 0.13)), ({ const Value t64345[] = {G.PLASTER4_4026}; call(f3_34585, undefined, t64345, uint32_t(1)); })}; invoke(t64343, NM(488), SITE(39813), t64344, uint32_t(5)); }); });
(void)({ const Value t64346 = P15_34581; ({ const Value t64347[] = {({ const Value t64348 = global(NM(122), SITE(39814)); ({ const Value t64349[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w3947, "", 2, {Value(x_34582), Value(w_34583), Value(y_34591)}, 2))}; invoke(t64348, NM(123), SITE(39815), t64349, uint32_t(2)); }); }), wood5_34589, Value(Jmax(1.2, (0.34 * num(get(P15_34581, NM(302), SITE(39816))))))}; invoke(t64346, NM(210), SITE(39817), t64347, uint32_t(3)); }); });
(void)({ const Value t64350 = P15_34581; ({ const Value t64351[] = {Value((x_34582 - (w_34583 * 0.5))), Value((y_34591 - 0.1)), Value(w_34583), Value(0.3), wood5_34589, Value(false)}; invoke(t64350, NM(488), SITE(39818), t64351, uint32_t(6)); }); });
(void)({ const Value t64352 = P15_34581; ({ const Value t64353[] = {listed({listed({listed({Value((x_34582 - (w_34583 * 0.5))), Value((y_34591 + 0.9))}), listed({Value((x_34582 + (w_34583 * 0.5))), Value((y_34591 + 0.9))})})}), wood5_34589, Value(1.0)}; invoke(t64352, NM(210), SITE(39819), t64353, uint32_t(3)); }); });
if (truthy(get(o_34584, NM(91), SITE(39820)))) {
{
(void)({ const Value t64354 = P15_34581; ({ const Value t64355[] = {Value((x_34582 - 1.3)), Value((y_34591 + 0.4)), Value(2.6), Value(1.1), ({ const Value t64356[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_34585, undefined, t64356, uint32_t(1)); })}; invoke(t64354, NM(488), SITE(39821), t64355, uint32_t(5)); }); });
(void)({ const Value t64357 = P15_34581; ({ const Value t64358[] = {get(o_34584, NM(91), SITE(39822)), Value(x_34582), Value((y_34591 + 0.66)), Value((less(lengthOf(get(o_34584, NM(91), SITE(39823)), SITE(39824)), Value(3.0), 1) ? 0.54 : 0.7)), ({ const Value t64359 = K2_34580; ({ const Value t64360[] = {({ const Value t64361 = get(K2_34580, NM(207), SITE(39825)); ({ const Value t64362[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t64361, NM(193), SITE(39826), t64362, uint32_t(1)); }); })}; invoke(t64359, NM(479), SITE(39827), t64360, uint32_t(1)); }); })}; invoke(t64357, NM(39), SITE(39828), t64358, uint32_t(5)); }); });
}
}
(void)({ const Value t64363[] = {K2_34580, P15_34581, Value(x_34582), Value((w_34583 * 0.86)), Value(((y_34591 + (w_34583 * 0.13)) - 0.1)), Value(0.7), red_34586}; call(G.brackets_4033, undefined, t64363, uint32_t(7)); });
(void)({ const Value t64364[] = {K2_34580, P15_34581, Value(x_34582), Value((w_34583 * 0.86)), Value(((y_34591 + (w_34583 * 0.13)) + 0.5)), Value((w_34583 * 0.26)), tile2_34590, made(SHAPE(631), {Value((w_34583 * 0.13)), Value((w_34583 * 0.035))})}; call(G.roof4_3937, undefined, t64364, uint32_t(8)); });
if (truthy(get(o_34584, NM(1780), SITE(39829)))) {
(void)({ const Value t64365[] = {K2_34580, P15_34581, Value(x_34582), Value((h4_34587 * 0.62)), Value((w_34583 * 0.29)), Value((w_34583 * 0.34)), get(o_34584, NM(1780), SITE(39830)), listed({Value(204.0), Value(44.0), Value(36.0)}), listed({Value(24.0), Value(18.0), Value(18.0)})}; call(G.chochin_3941, undefined, t64365, uint32_t(9)); });
}
return undefined;
}
// farm 125213
Value f4009(Value K2_35141, Value P15_35142, double x_35143, Value s2_35144, Value o_35145) { Globals& G = *now_; if (missing(o_35145)) o_35145 = Value(object()); 
Value f3_35146 = ({ const Value t66100[] = {K2_35141}; call(G.near6_3195, undefined, t66100, uint32_t(1)); }); Value tile2_35148 = ({ const Value t66101[] = {({ Value t66103 = G.TILE5_4024; element(t66103, ({ const Value t66102[] = {s2_35144, Value(3.0)}; call(G.mod2_3982, undefined, t66102, uint32_t(2)); })); })}; call(f3_35146, undefined, t66101, uint32_t(1)); }); Value wood5_35149 = ({ const Value t66104[] = {({ Value t66106 = G.WOOD5_4025; element(t66106, ({ const Value t66105[] = {add(s2_35144, Value(1.0)), Value(3.0)}; call(G.mod2_3982, undefined, t66105, uint32_t(2)); })); })}; call(f3_35146, undefined, t66104, uint32_t(1)); }); double w_35150 = 15.0;
(void)({ const Value t66107 = P15_35142; ({ const Value t66108[] = {Value((x_35143 - (w_35150 / 2.0))), Value(0.0), Value(w_35150), Value(3.4), ({ const Value t66109[] = {G.PLASTER4_4026}; call(f3_35146, undefined, t66109, uint32_t(1)); })}; invoke(t66107, NM(488), SITE(40609), t66108, uint32_t(5)); }); });
(void)({ const Value t66110[] = {K2_35141, P15_35142, Value((x_35143 - (w_35150 * 0.44))), Value(0.7), Value((w_35150 * 0.42)), Value(1.9), Value(6.0), s2_35144, wood5_35149}; call(G.shoji_4028, undefined, t66110, uint32_t(9)); });
(void)({ const Value t66111[] = {K2_35141, P15_35142, Value((x_35143 + (w_35150 * 0.04))), Value(0.7), Value((w_35150 * 0.26)), Value(1.9), Value(4.0), add(s2_35144, Value(1.0)), wood5_35149}; call(G.shoji_4028, undefined, t66111, uint32_t(9)); });
(void)({ const Value t66112 = P15_35142; ({ const Value t66113[] = {Value((x_35143 + (w_35150 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood5_35149}; invoke(t66112, NM(488), SITE(40610), t66113, uint32_t(5)); }); });
(void)({ const Value t66114 = P15_35142; ({ const Value t66115[] = {Value((x_35143 - (w_35150 / 2.0))), Value(0.0), Value(w_35150), Value(0.6), wood5_35149, Value(false)}; invoke(t66114, NM(488), SITE(40611), t66115, uint32_t(6)); }); });
(void)({ const Value t66116[] = {K2_35141, P15_35142, Value(x_35143), Value(w_35150), Value(3.3), Value(2.2), tile2_35148, made(SHAPE(648), {Value(1.3), TX(578), Value(false)})}; call(G.roof4_3937, undefined, t66116, uint32_t(8)); });
(void)({ const Value t66117 = P15_35142; ({ const Value t66118[] = {Value((x_35143 - (w_35150 * 0.27))), Value(4.9), Value((w_35150 * 0.54)), Value(1.7), ({ const Value t66119[] = {G.PLASTER4_4026}; call(f3_35146, undefined, t66119, uint32_t(1)); })}; invoke(t66117, NM(488), SITE(40612), t66118, uint32_t(5)); }); });
(void)({ const Value t66120[] = {K2_35141, P15_35142, Value((x_35143 - (w_35150 * 0.22))), Value(5.2), Value((w_35150 * 0.44)), Value(1.1), Value(6.0), add(s2_35144, Value(2.0)), wood5_35149}; call(G.shoji_4028, undefined, t66120, uint32_t(9)); });
(void)({ const Value t66121[] = {K2_35141, P15_35142, Value(x_35143), Value((w_35150 * 0.54)), Value(6.5), Value(2.4), tile2_35148, made(SHAPE(623), {Value(1.0)})}; call(G.roof4_3937, undefined, t66121, uint32_t(8)); });
(void)({ const Value t66122[] = {K2_35141, P15_35142, Value((x_35143 + (w_35150 * 0.72))), Value(6.0), add(s2_35144, Value(1.0))}; call(G.storehouse_4035, undefined, t66122, uint32_t(5)); });
(void)({ const Value t66123 = P15_35142; ({ const Value t66124[] = {Value(((x_35143 - w_35150) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t66125[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_35146, undefined, t66125, uint32_t(1)); })}; invoke(t66123, NM(488), SITE(40613), t66124, uint32_t(5)); }); });
(void)({ const Value t66126 = P15_35142; ({ const Value t66127[] = {Value(((x_35143 - w_35150) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t66128[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_35146, undefined, t66128, uint32_t(1)); })}; invoke(t66126, NM(488), SITE(40614), t66127, uint32_t(5)); }); });
(void)({ const Value t66129 = P15_35142; ({ const Value t66130[] = {listed({listed({Value(((x_35143 - w_35150) - 3.6)), Value(3.1)}), listed({Value(((x_35143 - w_35150) - 3.0)), Value(4.2)}), listed({Value(((x_35143 - w_35150) + 5.0)), Value(4.4)}), listed({Value(((x_35143 - w_35150) + 5.6)), Value(3.1)})}), ({ const Value t66131[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_35146, undefined, t66131, uint32_t(1)); })}; invoke(t66129, NM(487), SITE(40615), t66130, uint32_t(2)); }); });
(void)({ const Value t66132[] = {K2_35141, P15_35142, Value((x_35143 - (w_35150 * 0.56))), Value(4.4), TX(2540), ({ const Value t66133[] = {s2_35144, Value(6.0)}; call(G.mod2_3982, undefined, t66133, uint32_t(2)); })}; call(G.grow2_3969, undefined, t66132, uint32_t(6)); });
(void)({ const Value t66134[] = {K2_35141, P15_35142, Value((x_35143 + (w_35150 * 1.24))), Value(5.4), TX(2441), ({ const Value t66135[] = {add(s2_35144, Value(2.0)), Value(6.0)}; call(G.mod2_3982, undefined, t66135, uint32_t(2)); })}; call(G.grow2_3969, undefined, t66134, uint32_t(6)); });
if (truthy(({ const Value t66140 = ({ const bool t66139 = !equal(get(o_35145, NM(1783), SITE(40616)), Value(false)); !t66139 ? Value(t66139) : ({ const Value t66136 = G.WHEN_3921; ({ const Value t66137[] = {({ const Value t66138[] = {K2_35141}; call(G.dayOf2_3916, undefined, t66138, uint32_t(1)); })}; invoke(t66136, NM(1783), SITE(40617), t66137, uint32_t(1)); }); }); }); !truthy(t66140) ? t66140 : Value(less(f4010(5.0, s2_35144), Value(0.55), 0)); }))) {
(void)f4011(K2_35141, P15_35142, (x_35143 - (w_35150 * 0.8)), 11.0, s2_35144);
}
return undefined;
}
// robed2 126416
Value f4033(Value K2_35344, Value X_35345, Value z_35346, Value seed2_35347, Value o_35348) { Globals& G = *now_; if (missing(o_35348)) o_35348 = Value(object()); 
Value l_35349 = (truthy(get(o_35348, NM(1071), SITE(40863))) ? G.COTTON2_4078 : G.SILK2_4077); Value q2_35350 = ({ const Value t66527 = get(o_35348, NM(178), SITE(40864)); truthy(t66527) ? t66527 : element(l_35349, ({ const Value t66525[] = {Value(({ double t66526 = (num(seed2_35347) * 5.0); (t66526 + double(i32(num(seed2_35347)) >> (u32(2.0) & 31))); })), lengthOf(l_35349, SITE(40865))}; call(G.mod2_3982, undefined, t66525, uint32_t(2)); })); }); Value b_35351 = ({ const Value t66532 = get(o_35348, NM(138), SITE(40866)); truthy(t66532) ? t66532 : (truthy(get(o_35348, NM(1071), SITE(40867))) ? ({ Value t66529 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t66529, ({ const Value t66528[] = {seed2_35347, Value(3.0)}; call(G.mod2_3982, undefined, t66528, uint32_t(2)); })); }) : ({ Value t66531 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t66531, ({ const Value t66530[] = {seed2_35347, Value(4.0)}; call(G.mod2_3982, undefined, t66530, uint32_t(2)); })); })); }); const Value t66533 = o_35348; needObject(t66533); Value t66534 = get(t66533, NM(370), SITE(40868)); if (t66534.undef()) t66534 = Value(1.0); Value dir_35352 = t66534; Value walk6_35353 = get(t66533, NM(784), SITE(40869)); Value pose4_35354 = get(t66533, NM(361), SITE(40870)); Value t66535 = get(t66533, NM(152), SITE(40871)); if (t66535.undef()) t66535 = Value(1.0); Value k_35355 = t66535; Value has10_35356 = get(t66533, NM(84), SITE(40872)); Value x_35357 = ({ const Value t66536 = K2_35344; ({ const Value t66537[] = {X_35345, z_35346}; invoke(t66536, NM(523), SITE(40873), t66537, uint32_t(2)); }); });
if ((less(x_35357, Value((num(get(get(K2_35344, NM(488), SITE(40874)), NM(7), SITE(40875))) - 30.0)), 0) || less(x_35357, add(get(K2_35344, NM(526), SITE(40876)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t66538 = K2_35344; ({ const Value t66539[] = {X_35345, z_35346, ({ Obj* t66540 = object(9); copyInto(t66540, ({ const Value t66541 = K2_35344; ({ const Value t66542[] = {seed2_35347}; invoke(t66541, NM(578), SITE(40877), t66542, uint32_t(1)); }); })); t66540->put(NM(588), ({ const Value t66543[] = {q2_35350}; call(G.hex7_4076, undefined, t66543, uint32_t(1)); })); t66540->put(NM(258), ({ const Value t66544[] = {({ const Value t66545 = q2_35350; ({ const Value t66546[] = {Value(function(w4034, "", 1, {}, 2))}; invoke(t66545, NM(16), SITE(40878), t66546, uint32_t(1)); }); })}; call(G.hex7_4076, undefined, t66544, uint32_t(1)); })); t66540->put(NM(370), dir_35352); t66540->put(NM(784), walk6_35353); t66540->put(NM(361), pose4_35354); t66540->put(NM(152), k_35355); t66540->put(NM(84), has10_35356); copyInto(t66540, ({ const Value t66547 = get(o_35348, NM(147), SITE(40879)); truthy(t66547) ? t66547 : Value(object()); })); Value{t66540}; })}; invoke(t66538, NM(579), SITE(40880), t66539, uint32_t(3)); }); });
double m3_35358 = (({ Value t66548 = get(K2_35344, NM(116), SITE(40881)); (num(t66548) / num(add(z_35346, get(K2_35344, NM(517), SITE(40882))))); }) * num(k_35355)); double y_35359 = ({ Value t66557 = ({ Value t66555 = ({ const Value t66549 = K2_35344; ({ const Value t66550[] = {(less(z_35346, Value(52.0), 0) ? ({ const Value t66551 = get(K2_35344, NM(515), SITE(40883)); ({ const Value t66552[] = {X_35345}; invoke(t66551, NM(42), SITE(40884), t66552, uint32_t(1)); }); }) : ({ const Value t66553 = get(K2_35344, NM(104), SITE(40885)); ({ const Value t66554[] = {X_35345, z_35346}; invoke(t66553, NM(81), SITE(40886), t66554, uint32_t(2)); }); })), z_35346}; invoke(t66549, NM(524), SITE(40887), t66550, uint32_t(2)); }); }); add(t66555, Value((less(z_35346, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t66557) - (num(({ const Value t66556 = get(o_35348, NM(145), SITE(40888)); truthy(t66556) ? t66556 : Value(0.0); })) * m3_35358)); });
if (((m3_35358 < 6.0) || equal(pose4_35354, TX(1324)))) {
return undefined;
}
Value P15_35360 = ({ const Value t66558[] = {K2_35344, x_35357, Value(y_35359), Value(m3_35358), ({ const Value t66559 = K2_35344; ({ const Value t66560[] = {get(K2_35344, NM(49), SITE(40889)), Value(0.5)}; invoke(t66559, NM(479), SITE(40890), t66560, uint32_t(2)); }); }), dir_35352}; call(G.pen6_3919, undefined, t66558, uint32_t(6)); }); Value f3_35361 = ({ const Value t66561[] = {K2_35344}; call(G.near6_3195, undefined, t66561, uint32_t(1)); }); double st6_35362 = (equal(walk6_35353, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_35353)))));
(void)({ const Value t66562 = P15_35360; ({ const Value t66563[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st6_35362)), Value(0.1)}), listed({Value((0.2 + st6_35362)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t66564[] = {q2_35350}; call(f3_35361, undefined, t66564, uint32_t(1)); }), Value((m3_35358 > 14.0))}; invoke(t66562, NM(487), SITE(40891), t66563, uint32_t(3)); }); });
(void)({ const Value t66565 = P15_35360; ({ const Value t66566[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st6_35362)), Value(0.12)})})}), ({ const Value t66567[] = {({ const Value t66568[] = {q2_35350, G.BLACK21_3911, Value(0.3)}; call(G.rgb9_3923, undefined, t66568, uint32_t(3)); })}; call(f3_35361, undefined, t66567, uint32_t(1)); }), Value(0.7)}; invoke(t66565, NM(210), SITE(40892), t66566, uint32_t(3)); }); });
(void)({ const Value t66569 = P15_35360; ({ const Value t66570[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t66571[] = {b_35351}; call(f3_35361, undefined, t66571, uint32_t(1)); }), Value(false)}; invoke(t66569, NM(488), SITE(40893), t66570, uint32_t(6)); }); });
if ((!equal(get(o_35348, NM(1785), SITE(40894)), Value(1.0)) && (m3_35358 > 7.0))) {
(void)({ const Value t66572 = P15_35360; ({ const Value t66573[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t66574[] = {b_35351}; call(f3_35361, undefined, t66574, uint32_t(1)); }), Value(false)}; invoke(t66572, NM(488), SITE(40895), t66573, uint32_t(6)); }); });
}
if (!equal(get(o_35348, NM(1786), SITE(40896)), Value(0.0))) {
(void)({ const Value t66575 = P15_35360; ({ const Value t66576[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t66577[] = {({ const Value t66578[] = {q2_35350, G.BLACK21_3911, Value(0.1)}; call(G.rgb9_3923, undefined, t66578, uint32_t(3)); })}; call(f3_35361, undefined, t66577, uint32_t(1)); }), Value(false)}; invoke(t66575, NM(487), SITE(40897), t66576, uint32_t(3)); }); });
}
return undefined;
}
// function 129440
Value w4051(const Call& c) { (void)c;     Value q3_35539 = c[0]; 
return Value((truthy(get(q3_35539, NM(1676), SITE(41058))) ? 1.0 : 0.0));
}
// function 130249
Value w4206(const Call& c) { (void)c;     Value e_36428 = c[0]; 
return ({ const Value t68350 = get(e_36428, NM(58), SITE(42169)); truthy(t68350) ? t68350 : Value(equal(get(e_36428, NM(729), SITE(42170)), null)); });
}
// function 130355
Value w4220(const Call& c) { (void)c;     Value l_36559 = c[0]; 
return element(l_36559, (num(lengthOf(l_36559, SITE(42309))) - 2.0));
}
// f3 130861
Value f4304(Value c2_37297, double y02_37298, double y12_37299, double k0_37300, double k1_37301, Value H7_37286, double a2_37290, Value p_37277, Value v_37288, double y_37291) { 
return ({ const Value t69733 = H7_37286; ({ const Value t69734[] = {f4303((a2_37290 - k0_37300), y02_37298, p_37277, v_37288, y_37291), f4303((a2_37290 + k0_37300), y02_37298, p_37277, v_37288, y_37291), f4303((a2_37290 + k1_37301), y12_37299, p_37277, v_37288, y_37291), f4303((a2_37290 - k1_37301), y12_37299, p_37277, v_37288, y_37291), c2_37297, Value(3.0)}; invoke(t69733, NM(767), SITE(43045), t69734, uint32_t(6)); }); });
}
// P15 131039
Value f4342(Value p_37535, double o_37536, Value h4_37537, Value at19_37504, Value side8_37527) { Globals& G = *now_; 
return ({ const Value t70148[] = {p_37535, Value((num(side8_37527) * num(add(({ Value t70149 = f4338(p_37535, side8_37527); add(t70149, get(G.WALL_1463, NM(442), SITE(43386))); }), Value(o_37536))))), add(get(p_37535, NM(552), SITE(43387)), h4_37537)}; call(at19_37504, undefined, t70148, uint32_t(3)); });
}
// p 131489
Value f4358(Value x_37678, double z_37679, Value T6_37663) { 
return ({ const Value t70347 = T6_37663; ({ const Value t70348[] = {x_37678, Value(z_37679), add(({ const Value t70349 = T6_37663; ({ const Value t70350[] = {x_37678, Value(z_37679)}; invoke(t70349, NM(145), SITE(43471), t70350, uint32_t(2)); }); }), Value(0.03))}; invoke(t70347, NM(60), SITE(43472), t70348, uint32_t(3)); }); });
}
// own9 134898
Value f4466(Value p_38621, Value c2_38622, double z_38623, Value y_38624, Value out10_38556) { 
return ({ const Value t71938 = out10_38556; ({ const Value t71939[] = {made(SHAPE(685), {p_38621, c2_38622, Value(z_38623), y_38624})}; invoke(t71938, NM(2), SITE(44250), t71939, uint32_t(1)); }); });
}
// function 134918
Value w4473(const Call& c) { (void)c;   const Value L5_38557 = c.fn->held_()[0]; const Value out10_38556 = c.fn->held_()[1];  Value i_38660 = c[0]; Value X_38661 = c[1]; Value h4_38662 = c[2]; 
for (Walk t71963(listed({listed({add(L5_38557, Value(0.3)), Value(4.2), Value(0.0)}), listed({Value((-1.7)), Value(4.4), Value(1.0)})})); t71963.next();) { const Value t71964 = listOf(t71963.now()); Value o0_38663 = element(t71964, 0.0); Value w0_38664 = element(t71964, 1.0); Value j_38665 = element(t71964, 2.0);
if (less(({ const Value t71965[] = {j_38665}; call(h4_38662, undefined, t71965, uint32_t(1)); }), Value(0.66), 0)) {
{
double w_38666 = (1.0 + (2.1 * num(({ const Value t71966[] = {j_38665, Value(1.0)}; call(h4_38662, undefined, t71966, uint32_t(2)); })))); double l_38667 = (1.3 + (5.2 * Jpow(num(({ const Value t71967[] = {j_38665, Value(2.0)}; call(h4_38662, undefined, t71967, uint32_t(2)); })), 1.5)));
(void)({ Value t71973 = add(X_38661, Value((3.0 * num(({ const Value t71968[] = {j_38665, Value(3.0)}; call(h4_38662, undefined, t71968, uint32_t(2)); }))))); Value t71974 = add(o0_38663, Value(({ double t71970 = (num(w0_38664) - w_38666); (t71970 * num(({ const Value t71969[] = {j_38665, Value(4.0)}; call(h4_38662, undefined, t71969, uint32_t(2)); }))); }))); Value t71975 = ({ Value t71972 = listed({Value(0.52), Value(0.64), Value(1.26), Value(0.78), Value(1.34), Value(0.58)}); element(t71972, double(i32((num(({ const Value t71971[] = {j_38665, Value(5.0)}; call(h4_38662, undefined, t71971, uint32_t(2)); })) * 6.0)) | i32(0.0))); }); f4468(t71973, l_38667, t71974, w_38666, t71975, Value(function(w4474, "", 0, {h4_38662, j_38665}, 2)), MISSING, out10_38556); });
}
}
}
return undefined;
}
// function 139192
Value w4796(const Call& c) { Globals& G = *now_; (void)c;   const double j_40792 = num(c.fn->held_()[0]); const double m3_40793 = num(c.fn->held_()[1]);  Value e_40797 = c[0]; 
return Value(double(i32(num(({ Value t75546 = element(element(G.HEAT_4594, j_40792), e_40797); add(t75546, Value((({ Value t75545 = element(element(G.HEAT_4594, (j_40792 + 1.0)), e_40797); (num(t75545) - num(element(element(G.HEAT_4594, j_40792), e_40797))); }) * m3_40793))); }))) | i32(0.0)));
}
// function 139718
Value w4818(const Call& c) { (void)c;   const Value c2_40903 = c.fn->held_()[0]; const Value x_40904 = c.fn->held_()[1]; const double e_40912 = num(c.fn->held_()[2]); const Value y_40905 = c.fn->held_()[3]; const Value m3_40906 = c.fn->held_()[4];  const Value t75890 = listOf(c[0]); Value a2_40916 = element(t75890, 0.0); Value b_40917 = element(t75890, 1.0); Value i_40918 = c[1]; 
return (truthy(i_40918) ? ({ const Value t75891 = c2_40903; ({ const Value t75892[] = {add(x_40904, Value((num(a2_40916) * e_40912))), Value((num(y_40905) - ((num(b_40917) * num(m3_40906)) * 1.18)))}; invoke(t75891, NM(276), SITE(47268), t75892, uint32_t(2)); }); }) : ({ const Value t75893 = c2_40903; ({ const Value t75894[] = {add(x_40904, Value((num(a2_40916) * e_40912))), Value((num(y_40905) - ((num(b_40917) * num(m3_40906)) * 1.18)))}; invoke(t75893, NM(326), SITE(47269), t75894, uint32_t(2)); }); }));
}
// level2 139831
Value f4823(Value X_40959, Value m3_40952) { Globals& G = *now_; 
return ({ const Value t75941[] = {Value((less(X_40959, get(m3_40952, NM(103), SITE(47304)), 0) ? ((num(get(m3_40952, NM(103), SITE(47301))) - 500.0) - num(X_40959)) : (({ double t75942 = (num(X_40959) - num(get(m3_40952, NM(103), SITE(47302)))); (t75942 - num(get(m3_40952, NM(101), SITE(47303)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_267, undefined, t75941, uint32_t(3)); });
}
// roam2 140220
Value f4876(Value A3_41295, Value st6_41296, Value K2_41297, Value L5_41298) { 
Value c2_41299 = ({ Value t76548; t76548 = ({ const Value t76549 = get(st6_41296, NM(457), SITE(47565)); if (t76549.none()) goto L76547; get(t76549, NM(234), SITE(47566)); }); L76547: t76548; }); Value m3_41300 = get(get(A3_41295, NM(4), SITE(47567)), NM(457), SITE(47568));
if (!truthy(({ Value t76551; t76551 = ({ const Value t76552 = c2_41299; if (t76552.none()) goto L76550; get(t76552, NM(1915), SITE(47569)); }); L76550: t76551; }))) {
return undefined;
}
Value line10_41301 = ({ const Value t76553 = K2_41297; ({ const Value t76554[] = {get(K2_41297, NM(49), SITE(47570)), Value(0.7)}; invoke(t76553, NM(479), SITE(47571), t76554, uint32_t(2)); }); }); Value tone3_41302 = Value(function(w4877, "tone3", 1, {K2_41297, L5_41298}, 2));
(void)({ const Value t76555 = get(A3_41295, NM(1579), SITE(47572)); ({ const Value t76556[] = {A3_41295, K2_41297, get(st6_41296, NM(103), SITE(47573)), ({ const Value t76558 = ({ const Value t76557 = c2_41299; invoke(t76557, NM(100), SITE(47574), nullptr, uint32_t(0)); }); ({ const Value t76559[] = {Value(function(w4878, "", 1, {m3_41300, A3_41295, K2_41297, tone3_41302, line10_41301, st6_41296}, 2))}; invoke(t76558, NM(16), SITE(47575), t76559, uint32_t(1)); }); })}; invoke(t76555, NM(451), SITE(47576), t76556, uint32_t(4)); }); });
return undefined;
}
Value w4876(const Call& c) { (void)c;  return Value(f4876(c[0], c[1], c[2], c[3])); }
// function 144305
Value w5048(const Call& c) { (void)c;     Value v_42382 = c[0]; 
return Value((-num(v_42382)));
}
// function 144571
Value w5098(const Call& c) { (void)c;   const Value l_42648 = c.fn->held_()[0]; const Value o_42647 = c.fn->held_()[1];  Value a2_42649 = restArgs(c, 0); 
(void)({ const Value t79299 = l_42648; ({ const Value t79300[] = {a2_42649}; invoke(t79299, NM(2), SITE(49276), t79300, uint32_t(1)); }); });
(void)({ Arr* t79301 = array(1); spread(t79301, a2_42649); const Value t79301r = call(o_42647, undefined, t79301->a, uint32_t(t79301->n)); keep(t79301); t79301r; });
return undefined;
}
// topH 144709
Value w5112(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_42706 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_42707 = num(c.fn->held_()[1]); const double zH_42593 = num(c.fn->held_()[2]); const Value Ol_42578 = c.fn->held_()[3]; Box* a2_42708 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_42734 = c[0]; 
double v_42735 = (num(z_42734) - num(z0_42706->v));
if (((v_42735 >= n3_42707) || less(z_42734, Value((zH_42593 - 6.0)), 0))) {
return null;
}
if ((v_42735 <= 0.0)) {
return ({ const Value t79365 = Ol_42578; ({ const Value t79366[] = {z_42734}; invoke(t79365, NM(285), SITE(49303), t79366, uint32_t(1)); }); });
}
double i_42736 = std::floor(v_42735);
return ({ const Value t79367[] = {element(a2_42708->v, i_42736), element(a2_42708->v, (i_42736 + 1.0)), Value((v_42735 - i_42736))}; call(G.mix3_265, undefined, t79367, uint32_t(3)); });
}
// sheetOf3 144927
Value f5164(Value q2_42997, Value sx_42998, double i_42999, double j_43000, Box* trim2_42557, Value E2_42555, Value kind3_42840, double M7_42822, Value tub_42819, Value skin4_42839, Value own9_42565, double zH_42593, Value bay4_42817, Value Hd_42591, Value uH_42598, Value put7_42612, Value V5_42611, Value len3_42570, double kS_42572, double S44_42564, double sideY_42573, double TT_42566, double tw_42574, double kE_42576, double th2_42575) { 
if (truthy(({ const Value t79635 = ({ const Value t79622 = ({ const Value t79621 = trim2_42557->v; !truthy(t79621) ? t79621 : get(E2_42555, NM(1055), SITE(49421)); }); !truthy(t79622) ? t79622 : Value(!truthy(element(kind3_42840, i_42999))); }); !truthy(t79635) ? t79635 : Value(((j_43000 >= M7_42822) ? ({ Value t79625 = element(get(element(q2_42997, 0.0), NM(124), SITE(49422)), 2.0); less(t79625, element(({ const Value t79623 = get(E2_42555, NM(1055), SITE(49423)); ({ const Value t79624[] = {Value((-1.0))}; invoke(t79623, NM(81), SITE(49424), t79624, uint32_t(1)); }); }), 0.0), 0); }) : ((({ Value t79628 = element(get(element(q2_42997, 2.0), NM(124), SITE(49425)), 2.0); less(t79628, Value((num(element(({ const Value t79626 = get(E2_42555, NM(1055), SITE(49426)); ({ const Value t79627[] = {Value((-1.0))}; invoke(t79626, NM(81), SITE(49427), t79627, uint32_t(1)); }); }), 0.0)) - 20.0)), 0); }) && ({ Value t79631 = element(get(element(q2_42997, 0.0), NM(124), SITE(49428)), 1.0); less(t79631, Value((num(({ const Value t79630 = ({ const Value t79629 = get(E2_42555, NM(736), SITE(49429)); truthy(t79629) ? t79629 : get(E2_42555, NM(138), SITE(49430)); }); truthy(t79630) ? t79630 : Value(90.0); })) - 3.0)), 1); })) && ({ Value t79634 = element(get(element(q2_42997, 3.0), NM(124), SITE(49431)), 1.0); less(t79634, Value((num(({ const Value t79633 = ({ const Value t79632 = get(E2_42555, NM(736), SITE(49432)); truthy(t79632) ? t79632 : get(E2_42555, NM(138), SITE(49433)); }); truthy(t79633) ? t79633 : Value(90.0); })) - 3.0)), 1); })))); }))) {
{
const Value t79636 = listOf(f5017(q2_42997, Value(function(w5165, "", 1, {E2_42555}, 2)))); Value a3_43003 = element(t79636, 0.0); Value r5_43004 = element(t79636, 1.0);
(void)f5157(a3_43003, Value(0.0), sx_42998, Value(2.0), E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
return f5157(r5_43004, Value(0.0), sx_42998, Value(1.0), E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
}
}
if ((j_43000 >= M7_42822)) {
return (truthy(({ const Value t79639 = tub_42819; !truthy(t79639) ? t79639 : ({ const Value t79637 = q2_42997; ({ const Value t79638[] = {Value(function(w5166, "", 1, {tub_42819}, 2))}; invoke(t79637, NM(73), SITE(49434), t79638, uint32_t(1)); }); }); })) ? f5157(q2_42997, Value(0.0), sx_42998, Value(4.0), E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575) : f5157(q2_42997, element(kind3_42840, i_42999), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575));
}
if (({ Value t79640 = element(get(element(q2_42997, 0.0), NM(124), SITE(49435)), 1.0); less(t79640, get(E2_42555, NM(655), SITE(49436)), 1); })) {
{
Value X_43007 = ({ const Value t79641 = q2_42997; ({ const Value t79642[] = {Value(function(w5167, "", 1, {}, 2))}; invoke(t79641, NM(16), SITE(49437), t79642, uint32_t(1)); }); }); Value Y_43008 = ({ const Value t79643 = q2_42997; ({ const Value t79644[] = {Value(function(w5168, "", 1, {}, 2))}; invoke(t79643, NM(16), SITE(49438), t79644, uint32_t(1)); }); }); double wide4_43009 = ({ Value t79649 = ({ const Value t79645 = global(NM(14), SITE(49439)); ({ Arr* t79646 = array(1); spread(t79646, X_43007); const Value t79646r = invoke(t79645, NM(130), SITE(49440), t79646->a, uint32_t(t79646->n)); keep(t79646); t79646r; }); }); (num(t79649) - num(({ const Value t79647 = global(NM(14), SITE(49441)); ({ Arr* t79648 = array(1); spread(t79648, X_43007); const Value t79648r = invoke(t79647, NM(134), SITE(49442), t79648->a, uint32_t(t79648->n)); keep(t79648); t79648r; }); }))); });
if (((wide4_43009 > 6.0) && (wide4_43009 > (2.5 * ({ Value t79654 = ({ const Value t79650 = global(NM(14), SITE(49443)); ({ Arr* t79651 = array(1); spread(t79651, Y_43008); const Value t79651r = invoke(t79650, NM(130), SITE(49444), t79651->a, uint32_t(t79651->n)); keep(t79651); t79651r; }); }); (num(t79654) - num(({ const Value t79652 = global(NM(14), SITE(49445)); ({ Arr* t79653 = array(1); spread(t79653, Y_43008); const Value t79653r = invoke(t79652, NM(134), SITE(49446), t79653->a, uint32_t(t79653->n)); keep(t79653); t79653r; }); }))); }))))) {
return f5157(q2_42997, Value(0.0), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
}
}
}
const Value t79655 = listOf(f5017(q2_42997, Value(function(w5169, "", 1, {skin4_42839}, 2)))); Value a2_43001 = element(t79655, 0.0); Value r4_43002 = element(t79655, 1.0);
(void)f5157(a2_43001, Value(1.0), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
if (!truthy(r4_43002)) {
return undefined;
}
(void)({ const Value t79656 = ({ Value t79658 = r4_43002; f5017(t79658, Value(function(w5170, "", 1, {skin4_42839}, 2))); }); const Value t79657 = listOf(t79656); a2_43001 = element(t79657, 0.0); r4_43002 = element(t79657, 1.0); t79656; });
(void)f5157(a2_43001, Value(2.0), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
if (!truthy(r4_43002)) {
return undefined;
}
if (truthy(({ const Value t79661 = ({ const Value t79660 = ({ const Value t79659 = own9_42565; !truthy(t79659) ? t79659 : get(get(E2_42555, NM(164), SITE(49447)), NM(1970), SITE(49448)); }); !truthy(t79660) ? t79660 : Value((j_43000 >= (M7_42822 - num(get(get(E2_42555, NM(164), SITE(49449)), NM(1970), SITE(49450)))))); }); !truthy(t79661) ? t79661 : Value(less(element(get(element(r4_43002, 0.0), NM(124), SITE(49451)), 2.0), Value(zH_42593), 1)); }))) {
return f5157(r4_43002, Value(0.0), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
}
(void)({ const Value t79662 = ({ Value t79664 = r4_43002; f5017(t79664, Value(function(w5171, "", 1, {skin4_42839}, 2))); }); const Value t79663 = listOf(t79662); a2_43001 = element(t79663, 0.0); r4_43002 = element(t79663, 1.0); t79662; });
(void)({ Value t79665 = a2_43001; f5157(t79665, element(kind3_42840, i_42999), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575); });
(void)f5157(r4_43002, Value(3.0), sx_42998, undefined, E2_42555, trim2_42557, bay4_42817, Hd_42591, zH_42593, uH_42598, put7_42612, V5_42611, len3_42570, kS_42572, S44_42564, sideY_42573, TT_42566, tw_42574, kE_42576, th2_42575);
return undefined;
}
// at20 144991
Value f5185(Value l_43069, Value m3_42829, double M7_42822, double x_43065) { Globals& G = *now_; 
{ double j_43070 = (num(m3_42829) - 1.0);
for (; (j_43070 > M7_42822); (j_43070 = (j_43070 - 1.0))) {
if (less(element(element(l_43069, (j_43070 - 1.0)), 0.0), Value(x_43065), 3)) {
return ({ const Value t79721[] = {element(element(l_43069, j_43070), 1.0), element(element(l_43069, (j_43070 - 1.0)), 1.0), Value(({ double t79723 = (x_43065 - num(element(element(l_43069, j_43070), 0.0))); (t79723 / Jmax(0.01, ({ Value t79722 = element(element(l_43069, (j_43070 - 1.0)), 0.0); (num(t79722) - num(element(element(l_43069, j_43070), 0.0))); }))); }))}; call(G.mix3_265, undefined, t79721, uint32_t(3)); });
}
} }
return element(element(l_43069, M7_42822), 1.0);
}
// arch4 148781
Value f5335(double d_44096, Value c2_44097, Value x_44073, Value X_44075, Value T6_44079, double m3_44083, double r4_44084, Value Y_44076, double F6_44077) { Globals& G = *now_; 
(void)({ const Value t80889 = ({ const Value t80888[] = {c2_44097}; call(G.css6_4957, undefined, t80888, uint32_t(1)); }); set(x_44073, NM(27), t80889, SITE(50232)); t80889; });
(void)({ const Value t80890 = x_44073; invoke(t80890, NM(119), SITE(50233), nullptr, uint32_t(0)); });
(void)({ const Value t80891 = x_44073; ({ const Value t80892[] = {({ const Value t80893[] = {get(T6_44079, NM(117), SITE(50234)), Value(d_44096)}; call(X_44075, undefined, t80893, uint32_t(2)); }), f5333(d_44096, 0.0, Y_44076, F6_44077)}; invoke(t80891, NM(326), SITE(50235), t80892, uint32_t(2)); }); });
{ double i_44098 = 0.0;
for (; (i_44098 <= 12.0); (i_44098 = (i_44098 + 1.0))) {
{
double a2_44099 = ((M_PI * i_44098) / 12.0);
(void)({ const Value t80895 = x_44073; ({ const Value t80896[] = {({ const Value t80897[] = {Value((m3_44083 + (((({ Value t80898 = get(T6_44079, NM(117), SITE(50236)); less(t80898, get(T6_44079, NM(61), SITE(50237)), 0); }) ? (-1.0) : 1.0) * r4_44084) * std::cos(a2_44099)))), Value(d_44096)}; call(X_44075, undefined, t80897, uint32_t(2)); }), f5333(d_44096, (2.75 + (2.95 * std::sin(a2_44099))), Y_44076, F6_44077)}; invoke(t80895, NM(276), SITE(50238), t80896, uint32_t(2)); }); });
}
} }
(void)({ const Value t80899 = x_44073; ({ const Value t80900[] = {({ const Value t80901[] = {get(T6_44079, NM(61), SITE(50239)), Value(d_44096)}; call(X_44075, undefined, t80901, uint32_t(2)); }), f5333(d_44096, 0.0, Y_44076, F6_44077)}; invoke(t80899, NM(276), SITE(50240), t80900, uint32_t(2)); }); });
(void)({ const Value t80902 = x_44073; invoke(t80902, NM(277), SITE(50241), nullptr, uint32_t(0)); });
(void)({ const Value t80903 = x_44073; invoke(t80903, NM(204), SITE(50242), nullptr, uint32_t(0)); });
return undefined;
}
// function 154893
Value w5385(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_44551 = c.fn->held_()[0]; const Value g_44553 = c.fn->held_()[1]; const Value s2_44552 = c.fn->held_()[2]; const Value pale2_44555 = c.fn->held_()[3]; const Value x_44543 = c.fn->held_()[4]; const Value k_44545 = c.fn->held_()[5]; const Value cx_44546 = c.fn->held_()[6]; const Value cy_44547 = c.fn->held_()[7];  const Value t81923 = listOf(c[0]); Value X_44559 = element(t81923, 0.0); Value Y_44560 = element(t81923, 1.0); Value big4_44561 = element(t81923, 2.0); Value n3_44562 = c[1]; 
double N8_44563 = 11.0; double L5_44564 = (((22.0 + (46.0 * Jmin(1.0, num(h4_44551)))) * num(big4_44561)) * num(g_44553)); Value ray_44565 = Value(array());
{ double i_44566 = 0.0;
for (; (i_44566 < N8_44563); (i_44566 = (i_44566 + 1.0))) {
{
double a2_44567 = ({ double t81929 = (({ double t81928 = i_44566; (t81928 + (0.7 * num(({ const Value t81925[] = {Value(({ double t81927 = ({ double t81926 = i_44566; (t81926 + (num(n3_44562) * 31.0)); }); (t81927 + (num(element(s2_44552, 5.0)) * 9.0)); }))}; call(G.rand_5116, undefined, t81925, uint32_t(1)); })))); }) / N8_44563); (t81929 * G.TAU64_5113); }); double l_44568 = (L5_44564 * (0.45 + (0.75 * num(({ const Value t81930[] = {Value(({ double t81932 = ({ double t81931 = (i_44566 * 3.0); (t81931 + (num(n3_44562) * 17.0)); }); (t81932 + (num(element(s2_44552, 4.0)) * 9.0)); }))}; call(G.rand_5116, undefined, t81930, uint32_t(1)); }))))); Value pts3_44569 = listed({listed({X_44559, Y_44560})});
{ double q2_44570 = 1.0;
for (; (q2_44570 < 5.0); (q2_44570 = (q2_44570 + 1.0))) {
(void)({ const Value t81934 = pts3_44569; ({ const Value t81935[] = {listed({add(X_44559, Value((({ double t81938 = (std::cos((a2_44567 + ((num(({ const Value t81936[] = {add(Value(({ double t81937 = (i_44566 * 7.0); (t81937 + q2_44570); })), n3_44562)}; call(G.rand_5116, undefined, t81936, uint32_t(1)); })) - 0.5) * 0.28))) * l_44568); (t81938 * q2_44570); }) / 4.0))), add(Y_44560, Value((({ double t81941 = (std::sin((a2_44567 + ((num(({ const Value t81939[] = {add(Value(({ double t81940 = (i_44566 * 9.0); (t81940 + q2_44570); })), n3_44562)}; call(G.rand_5116, undefined, t81939, uint32_t(1)); })) - 0.5) * 0.28))) * l_44568); (t81941 * q2_44570); }) / 4.0)))})}; invoke(t81934, NM(2), SITE(50913), t81935, uint32_t(1)); }); });
} }
(void)({ const Value t81942 = ray_44565; ({ const Value t81943[] = {pts3_44569}; invoke(t81942, NM(2), SITE(50914), t81943, uint32_t(1)); }); });
}
} }
for (Walk t81944(listed({listed({Value(0.12), TX(2790), Value(0.2)}), listed({Value(0.0), glue({TX(218), pale2_44555, TX(1), add(pale2_44555, Value(6.0)), TX(1), add(pale2_44555, Value(10.0)), TX(2791)}), Value(0.13)})})); t81944.next();) { const Value t81945 = listOf(t81944.now()); Value o_44571 = element(t81945, 0.0); Value c2_44572 = element(t81945, 1.0); Value W9_44573 = element(t81945, 2.0);
{
(void)({ const Value t81946 = c2_44572; set(x_44543, NM(289), t81946, SITE(50915)); t81946; });
(void)({ const double t81947 = Jmax(0.6, (num(W9_44573) * num(k_44545))); set(x_44543, NM(290), Value(t81947), SITE(50916)); t81947; });
(void)({ const Value t81948 = x_44543; invoke(t81948, NM(119), SITE(50917), nullptr, uint32_t(0)); });
for (Walk t81949(ray_44565); t81949.next();) { Value r4_44574 = t81949.now();
(void)({ const Value t81950 = r4_44574; ({ const Value t81951[] = {Value(function(w5386, "", 2, {x_44543, o_44571, cx_44546, k_44545, cy_44547}, 2))}; invoke(t81950, NM(21), SITE(50918), t81951, uint32_t(1)); }); });
}
{ double q2_44578 = 1.0;
for (; (q2_44578 < 4.0); (q2_44578 = (q2_44578 + 1.0))) {
{ double i_44579 = 0.0;
for (; (i_44579 < N8_44563); (i_44579 = (i_44579 + 1.0))) {
if (less(({ const Value t81954[] = {add(Value(({ double t81955 = (i_44579 * 13.0); (t81955 + (q2_44578 * 5.0)); })), n3_44562)}; call(G.rand_5116, undefined, t81954, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_44580 = ({ Value t81956 = element(ray_44565, i_44579); element(t81956, q2_44578); }); Value b_44581 = ({ Value t81957 = element(ray_44565, Jmod((i_44579 + 1.0), N8_44563)); element(t81957, q2_44578); });
(void)({ const Value t81958 = x_44543; ({ Arr* t81959 = array(1); spread(t81959, ({ Value t81960 = add(element(a2_44580, 0.0), o_44571); f5384(t81960, Value((num(element(a2_44580, 1.0)) - num(o_44571))), cx_44546, k_44545, cy_44547); })); const Value t81959r = invoke(t81958, NM(326), SITE(50919), t81959->a, uint32_t(t81959->n)); keep(t81959); t81959r; }); });
(void)({ const Value t81961 = x_44543; ({ Arr* t81962 = array(1); spread(t81962, ({ Value t81963 = add(element(b_44581, 0.0), o_44571); f5384(t81963, Value((num(element(b_44581, 1.0)) - num(o_44571))), cx_44546, k_44545, cy_44547); })); const Value t81962r = invoke(t81961, NM(276), SITE(50920), t81962->a, uint32_t(t81962->n)); keep(t81962); t81962r; }); });
}
}
} }
} }
(void)({ const Value t81964 = x_44543; invoke(t81964, NM(291), SITE(50921), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t81965 = glue({TX(218), pale2_44555, TX(1), add(pale2_44555, Value(6.0)), TX(1), add(pale2_44555, Value(10.0)), TX(219)}); set(x_44543, NM(27), t81965, SITE(50922)); t81965; });
(void)({ const Value t81966 = x_44543; invoke(t81966, NM(119), SITE(50923), nullptr, uint32_t(0)); });
{ double i_44582 = 0.0;
for (; (i_44582 < N8_44563); (i_44582 = (i_44582 + 1.0))) {
{
Value r4_44583 = element(element(ray_44565, i_44582), 1.0);
(void)({ const Value t81968 = x_44543; const Value t81969 = element(t81968, (truthy(i_44582) ? TX(257) : TX(258))); ({ Arr* t81970 = array(1); spread(t81970, ({ Value t81971 = add(X_44559, Value(((num(element(r4_44583, 0.0)) - num(X_44559)) * 0.5))); f5384(t81971, add(Y_44560, Value(((num(element(r4_44583, 1.0)) - num(Y_44560)) * 0.5))), cx_44546, k_44545, cy_44547); })); const Value t81970r = call(t81969, t81968, t81970->a, uint32_t(t81970->n)); keep(t81970); t81970r; }); });
}
} }
(void)({ const Value t81972 = x_44543; invoke(t81972, NM(204), SITE(50924), nullptr, uint32_t(0)); });
return undefined;
}
// listen 156896
Value w5439(const Call& c) { Globals& G = *now_; (void)c;     const Value t82488 = c[0]; needObject(t82488); Value restage2_44841 = get(t82488, NM(2031), SITE(51280)); Value news2_44842 = get(t82488, NM(1339), SITE(51281)); 
if (!truthy(G.N7_5199)) {
return undefined;
}
(void)({ Value t82490 = G.N7_5199; ({ const Value t82489 = Value(function(w5440, "", 0, {restage2_44841}, 2)); set(t82490, NM(2032), t82489, SITE(51282)); t82489; }); });
(void)({ const Value t82491 = news2_44842; set(G.N7_5199, NM(2033), t82491, SITE(51283)); t82491; });
return undefined;
}
// function 162463
Value w5467(const Call& c) { (void)c;   const Value was_45186 = c.fn->held_()[0];  Value q3_45193 = c[0]; 
return Value(({ Value t83162 = get(q3_45193, NM(1633), SITE(51807)); !equal(t83162, ({ Value t83160; t83160 = ({ const Value t83161 = was_45186; if (t83161.none()) goto L83159; get(t83161, NM(1633), SITE(51808)); }); L83159: t83160; })); }));
}
// big3 165308
Value w5488(const Call& c) { Globals& G = *now_; (void)c;     Value x_45281 = c[0]; Value L5_45282 = c[1]; Value l_45283 = c[2]; Value e_45284 = c[3]; Value y_45285 = c[4]; Value t83371 = c[5]; if (t83371.undef()) t83371 = Value(object()); const Value t83372 = t83371; needObject(t83372); Value t83373 = get(t83372, NM(522), SITE(51987)); if (t83373.undef()) t83373 = Value(23.0); Value z_45286 = t83373; Value t83374 = get(t83372, NM(2081), SITE(51988)); if (t83374.undef()) t83374 = Value(29.0); Value zp_45287 = t83374; Value t83375 = get(t83372, NM(1276), SITE(51989)); if (t83375.undef()) t83375 = TX(2923); Value grey2_45288 = t83375; Value go4_45289 = get(t83372, NM(1136), SITE(51990)); 
Value P15_45290 = ({ const Value t83376[] = {L5_45282, TX(2898)}; call(G.of3_5490, undefined, t83376, uint32_t(2)); }); Value V5_45291 = ({ const Value t83378 = go4_45289; truthy(t83378) ? t83378 : ({ const Value t83377[] = {L5_45282, TX(1005)}; call(G.of3_5490, undefined, t83377, uint32_t(2)); }); }); double name_45293 = (truthy(go4_45289) ? 13.0 : Jmin(13.5, (num(z_45286) * 0.62))); Value pn_45294 = add(f5489(get(P15_45290, NM(126), SITE(51991)), Value(name_45293), 500.0, x_45281), Value(5.0)); Value pw_45295 = f5489(get(P15_45290, NM(4), SITE(51992)), zp_45287, 600.0, x_45281);
if (truthy(go4_45289)) {
{
Value u_45302 = f5489(get(go4_45289, NM(125), SITE(51993)), Value(name_45293), 500.0, x_45281); Value n4_45303 = f5489(get(go4_45289, NM(174), SITE(51994)), z_45286, 600.0, x_45281);
(void)({ const Value t83379[] = {x_45281, get(go4_45289, NM(125), SITE(51995)), Value((num(e_45284) - num(u_45302))), y_45285, Value(name_45293), grey2_45288}; call(G.label_60, undefined, t83379, uint32_t(6)); });
(void)({ Value t83382 = get(go4_45289, NM(174), SITE(51996)); double t83383 = ((num(e_45284) - num(u_45302)) - 3.0); Value t83384 = ({ const Value t83380[] = {z_45286, Value(600.0)}; call(G.F_31, undefined, t83380, uint32_t(2)); }); f4(x_45281, t83382, Value(t83383), y_45285, t83384, ({ const Value t83381 = get(go4_45289, NM(186), SITE(51997)); truthy(t83381) ? t83381 : get(G.C_30, NM(39), SITE(51998)); }), undefined); });
(void)({ const Value t83385[] = {x_45281, get(go4_45289, NM(126), SITE(51999)), Value(({ double t83386 = (((num(e_45284) - num(u_45302)) - 9.0) - num(n4_45303)); (t83386 - num(f5489(get(go4_45289, NM(126), SITE(52000)), Value(name_45293), 500.0, x_45281))); })), y_45285, Value(name_45293), grey2_45288}; call(G.label_60, undefined, t83385, uint32_t(6)); });
}
}
(void)({ const Value t83387[] = {x_45281, get(P15_45290, NM(126), SITE(52001)), l_45283, y_45285, Value(name_45293), grey2_45288}; call(G.label_60, undefined, t83387, uint32_t(6)); });
(void)({ Value t83389 = get(P15_45290, NM(174), SITE(52002)); Value t83390 = add(l_45283, pn_45294); Value t83391 = ({ const Value t83388[] = {zp_45287, Value(600.0)}; call(G.F_31, undefined, t83388, uint32_t(2)); }); f4(x_45281, t83389, t83390, y_45285, t83391, get(G.C_30, NM(39), SITE(52003)), TX(13)); });
if (truthy(go4_45289)) {
return undefined;
}
Value n3_45296 = undefined; Value f3_45297 = undefined; Value w_45298 = undefined;
for (Walk t83392(listed({listed({get(V5_45291, NM(126), SITE(52004)), Value(1.0)}), listed({get(V5_45291, NM(302), SITE(52005)), Value(1.0)}), listed({get(V5_45291, NM(302), SITE(52006)), Value(0.9)}), listed({get(V5_45291, NM(302), SITE(52007)), Value(0.8)}), listed({get(V5_45291, NM(302), SITE(52008)), Value(0.7)})})); t83392.next();) { const Value t83393 = listOf(t83392.now()); Value t_45304 = element(t83393, 0.0); Value k_45305 = element(t83393, 1.0);
{
(void)(n3_45296 = t_45304);
(void)(f3_45297 = Value((num(z_45286) * num(k_45305))));
(void)(w_45298 = add(({ Value t83395 = ({ const Value t83394[] = {x_45281, V5_45291, Value(0.0), Value(0.0), f3_45297, grey2_45288, Value(0.0)}; call(G.sweep_5489, undefined, t83394, uint32_t(7)); }); add(t83395, f5489(n3_45296, Value(name_45293), 500.0, x_45281)); }), Value(6.0)));
if (({ Value t83396 = w_45298; less(t83396, Value(((((num(e_45284) - num(l_45283)) - num(pn_45294)) - num(pw_45295)) - 8.0)), 2); })) {
break;
}
}
}
(void)({ const Value t83397[] = {x_45281, n3_45296, Value((num(e_45284) - num(w_45298))), y_45285, Value(name_45293), ({ const Value t83398 = get(V5_45291, NM(186), SITE(52009)); truthy(t83398) ? t83398 : grey2_45288; })}; call(G.label_60, undefined, t83397, uint32_t(6)); });
(void)({ const Value t83399[] = {x_45281, V5_45291, add(({ double t83400 = (num(e_45284) - num(w_45298)); add(Value(t83400), f5489(n3_45296, Value(name_45293), 500.0, x_45281)); }), Value(6.0)), y_45285, f3_45297, grey2_45288}; call(G.sweep_5489, undefined, t83399, uint32_t(6)); });
return undefined;
}
// function 165659
Value w5520(const Call& c) { (void)c;   const double cs2_45493 = num(c.fn->held_()[0]); const double sn_45494 = num(c.fn->held_()[1]);  const Value t83740 = listOf(c[0]); Value p_45501 = element(t83740, 0.0); Value q2_45502 = element(t83740, 1.0); 
return listed({Value(({ double t83741 = (num(p_45501) * cs2_45493); (t83741 - (num(q2_45502) * sn_45494)); })), Value(({ double t83742 = (num(p_45501) * sn_45494); (t83742 + (num(q2_45502) * cs2_45493)); }))});
}
// function 171778
Value w5555(const Call& c) { (void)c;   Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_45763 = c[0]; 
return Value(!equal(get(element(FAULTS2_45670->v, get(x_45763, NM(116), SITE(52687))), NM(1946), SITE(52688)), TX(178)));
}
// door5 172138
Value f5578(Value s2_45836, Value c2_45837, Box* cap5_45698, Box* stamp3_45680, Box* die2_45686) { Globals& G = *now_; 
if (truthy(({ const Value t84374 = get(c2_45837, NM(2182), SITE(52972)); truthy(t84374) ? t84374 : Value((less(get(c2_45837, NM(532), SITE(52973)), Value((-10.0)), 1) && !truthy(({ const Value t84372 = ({ Arr* t84367 = array(2); spread(t84367, ({ const Value t84368 = global(NM(50), SITE(52974)); ({ const Value t84369[] = {G.KITS_130}; invoke(t84368, NM(1419), SITE(52975), t84369, uint32_t(1)); }); })); spread(t84367, ({ const Value t84370 = global(NM(50), SITE(52976)); ({ const Value t84371[] = {G.DOOMED_131}; invoke(t84370, NM(1419), SITE(52977), t84371, uint32_t(1)); }); })); Value{t84367}; }); ({ const Value t84373[] = {Value(function(w5579, "", 1, {c2_45837}, 2))}; invoke(t84372, NM(73), SITE(52978), t84373, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_45838 = ({ const Value t84375[] = {get(c2_45837, NM(532), SITE(52979))}; call(G.kitOf_132, undefined, t84375, uint32_t(1)); }); Value off3_45839 = (!truthy(f5604(s2_45836, c2_45837, stamp3_45680)) ? TX(3086) : TX(2));
if (truthy(k_45838)) {
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1567), Value(toStr(get(c2_45837, NM(80), SITE(52980))))}), glue({({ const Value t84376[] = {get(element(G.KITS_130, k_45838), NM(1313), SITE(52981))}; call(cap5_45698->v, undefined, t84376, uint32_t(1)); }), TX(3088)}), off3_45839})})})});
}
Value l_45840 = ({ const Value t84379 = ({ const Value t84377 = global(NM(50), SITE(52982)); ({ const Value t84378[] = {G.KITS_130}; invoke(t84377, NM(112), SITE(52983), t84378, uint32_t(1)); }); }); ({ const Value t84380[] = {Value(function(w5580, "", 1, {c2_45837, s2_45836}, 2))}; invoke(t84379, NM(70), SITE(52984), t84380, uint32_t(1)); }); }); Value d_45841 = f5615(s2_45836, c2_45837, die2_45686); Value more8_45842 = ({ const Value t84383 = ({ const Value t84381 = global(NM(50), SITE(52985)); ({ const Value t84382[] = {G.KITS_130}; invoke(t84381, NM(112), SITE(52986), t84382, uint32_t(1)); }); }); ({ const Value t84384[] = {Value(function(w5581, "", 1, {c2_45837, s2_45836}, 2))}; invoke(t84383, NM(73), SITE(52987), t84384, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_45840, SITE(52988))) && !truthy(d_45841)) && !truthy(more8_45842))) {
return Value(array());
}
return listed({made(SHAPE(847), {TX(2), listed({made(SHAPE(848), {TX(3087), listed({TX(1567), Value(toStr(get(c2_45837, NM(80), SITE(52989))))}), ({ const Value t84390 = ({ const Value t84388 = ({ Arr* t84385 = array(2); spread(t84385, ({ const Value t84386 = l_45840; ({ const Value t84387[] = {Value(function(w5582, "", 1, {}, 2))}; invoke(t84386, NM(16), SITE(52990), t84387, uint32_t(1)); }); })); spread(t84385, (truthy(d_45841) ? listed({get(element(G.DOOMED_131, d_45841), NM(91), SITE(52991))}) : Value(array()))); Value{t84385}; }); ({ const Value t84389[] = {TX(3039)}; invoke(t84388, NM(17), SITE(52992), t84389, uint32_t(1)); }); }); truthy(t84390) ? t84390 : TX(3089); }), off3_45839})})})});
}
Value w5578(const Call& c) { (void)c; Box* cap5_45698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_45680 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_45686 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f5578(c[0], c[1], cap5_45698, stamp3_45680, die2_45686)); }
// function 171859
Value w5631(const Call& c) { (void)c;   const Value mine7_45978 = c.fn->held_()[0]; Box* FAULTS2_45670 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_45980 = c[0]; 
return Value(!truthy(f5630(x_45980, FAULTS2_45670)));
}
// newCareer 173848
Value w5773(const Call& c) { Globals& G = *now_; (void)c;     Value t85842 = c[0]; if (t85842.undef()) t85842 = Value(1.0); Value seed2_46434 = t85842; Value t85843 = c[1]; if (t85843.undef()) t85843 = Value(object()); const Value t85844 = t85843; needObject(t85844); Value t85845 = get(t85844, NM(677), SITE(54444)); if (t85845.undef()) t85845 = Value(2.0); Value level2_46435 = t85845; Value t85846 = get(t85844, NM(91), SITE(54445)); if (t85846.undef()) t85846 = TX(2); Value name_46436 = t85846; Value t85847 = get(t85844, NM(1293), SITE(54446)); if (t85847.undef()) t85847 = TX(3344); Value begin4_46437 = t85847; Value t85848 = get(t85844, NM(1148), SITE(54447)); if (t85848.undef()) t85848 = ({ const Value t85849 = element(made(SHAPE(907), {Value(3600.0), Value(8000.0)}), begin4_46437); truthy(t85849) ? t85849 : Value(5000.0); }); Value start3_46438 = t85848; Value t85850 = get(t85844, NM(833), SITE(54448)); if (t85850.undef()) t85850 = Value(5.0); Value fame_46439 = t85850; 
Value s2_46440 = made(SHAPE(908), {Value(G.VERSION_5749), seed2_46434, Value(double(i32((num(seed2_46434) * 2654435761.0)) | i32(0.0))), name_46436, Value(1.0), Value(1.0), Value(4.0), Value(0.0), Value(false), Value(false), start3_46438, fame_46439, Value(25.0), level2_46435, Value(array()), null, Value(1.0), Value(object()), null, Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object()), Value(object()), Value(object()), Value(object()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(array()), Value(0.0), null, null, null, null, Value(array()), call(G.tunedNow_5703, undefined, nullptr, uint32_t(0)), Value(object()), Value(array()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), Value(object()), made(SHAPE(909), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(object())})});
for (Walk t85851(({ const Value t85853 = global(NM(50), SITE(54449)); ({ const Value t85854[] = {G.RIVALS_5820}; invoke(t85853, NM(71), SITE(54450), t85854, uint32_t(1)); }); })); t85851.next();) { const Value t85852 = listOf(t85851.now()); Value id_46444 = element(t85852, 0.0); Value r4_46445 = element(t85852, 1.0);
(void)({ Value t85856 = get(s2_46440, NM(2181), SITE(54452)); ({ const Value t85855 = made(SHAPE(910), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), get(r4_46445, NM(2248), SITE(54451)), Value(0.0), null, null, Value(0.0), Value(false)}); put(t85856, id_46444, t85855); t85855; }); });
}
Value f3_46441 = ({ const Value t85857[] = {s2_46440, G.FIRST5_5823}; call(G.shuffle_5764, undefined, t85857, uint32_t(2)); }); Value l_46442 = ({ const Value t85858[] = {s2_46440, G.LAST2_5824}; call(G.shuffle_5764, undefined, t85858, uint32_t(2)); });
Box* n3_46443 = box(Value(0.0));
for (Walk t85859(({ const Value t85860 = global(NM(50), SITE(54453)); ({ const Value t85861[] = {G.CLASSES_5803}; invoke(t85860, NM(112), SITE(54454), t85861, uint32_t(1)); }); })); t85859.next();) { Value c2_46446 = t85859.now();
(void)({ Value t85865 = get(s2_46440, NM(2175), SITE(54457)); ({ const Value t85864 = ({ const Value t85862 = global(NM(122), SITE(54455)); ({ const Value t85863[] = {made(SHAPE(6), {Value(14.0)}), Value(function(w5774, "", 2, {c2_46446, Value(reinterpret_cast<uint64_t>(n3_46443), 0), f3_46441, l_46442, s2_46440}, 2))}; invoke(t85862, NM(123), SITE(54456), t85863, uint32_t(2)); }); }); put(t85865, c2_46446, t85864); t85864; }); });
}
(void)({ const Value t85868 = ({ const Value t85866 = global(NM(50), SITE(54458)); ({ const Value t85867[] = {G.CLASSES_5803}; invoke(t85866, NM(112), SITE(54459), t85867, uint32_t(1)); }); }); ({ const Value t85869[] = {Value(function(w5775, "", 1, {s2_46440}, 2))}; invoke(t85868, NM(21), SITE(54460), t85869, uint32_t(1)); }); });
(void)({ const Value t85870 = listed({f5826(s2_46440, Value(19.0), undefined), f5826(s2_46440, Value(14.0), undefined), f5826(s2_46440, Value(22.0), Value(0.2)), (equal(begin4_46437, TX(3345)) ? f5828(f5826(s2_46440, Value(9.0), Value(0.6)), 7400.0) : f5826(s2_46440, Value(9.0), Value(0.15))), f5826(s2_46440, Value(61.0), undefined)}); set(s2_46440, NM(1318), t85870, SITE(54461)); t85870; });
if (equal(begin4_46437, TX(3346))) {
{
Value c2_46452 = f5778(s2_46440, Value(19.0), Value(0.75));
(void)({ const Value t85871 = global(NM(50), SITE(54462)); ({ const Value t85872[] = {c2_46452, made(SHAPE(911), {Value(0.0), Value(58.0), Value(52.0), Value(55.0), Value(48.0), Value(340000.0), Value(340000.0), made(SHAPE(912), {TX(590), Value(64.0)}), listed({made(SHAPE(838), {TX(1214), Value(false)})})})}; invoke(t85871, NM(55), SITE(54463), t85872, uint32_t(2)); }); });
(void)({ const Value t85873 = get(s2_46440, NM(1516), SITE(54464)); ({ const Value t85874[] = {c2_46452}; invoke(t85873, NM(2), SITE(54465), t85874, uint32_t(1)); }); });
}
}
if (equal(begin4_46437, TX(3345))) {
(void)({ const Value t85875 = made(SHAPE(913), {Value(3400.0), Value(3000.0)}); set(s2_46440, NM(2190), t85875, SITE(54466)); t85875; });
}
(void)f5835(s2_46440);
(void)({ const Value t85876[] = {s2_46440, (equal(begin4_46437, TX(3346)) ? TX(3347) : (equal(begin4_46437, TX(3345)) ? TX(3348) : ({ const Value t85877[] = {s2_46440, TX(265), listed({TX(3349), TX(3350), TX(3351)})}; call(G.say3_5765, undefined, t85877, uint32_t(3)); })))}; call(G.note_5833, undefined, t85876, uint32_t(2)); });
return s2_46440;
}
// function 174463
Value w5849(const Call& c) { (void)c;     Value x_46709 = c[0]; Value y_46710 = c[1]; 
return Value(({ double t86787 = f5781(x_46709, undefined, undefined); (t86787 - f5781(y_46710, undefined, undefined)); }));
}
// function 175726
Value w5892(const Call& c) { Globals& G = *now_; (void)c;     Value x_46872 = c[0]; Value k_46873 = c[1]; Value l2_46874 = c[2]; 
return Value((!truthy(({ const Value t87417[] = {get(x_46872, NM(532), SITE(55804))}; call(G.noRoof_5974, undefined, t87417, uint32_t(1)); })) && equal(({ const Value t87418 = l2_46874; ({ const Value t87419[] = {x_46872}; invoke(t87418, NM(229), SITE(55805), t87419, uint32_t(1)); }); }), k_46873)));
}
// function 176305
Value w5941(const Call& c) { (void)c;   const Value e_47045 = c.fn->held_()[0];  Value l_47075 = c[0]; 
return (truthy(get(e_47045, NM(211), SITE(56850))) ? ({ Obj* t88353 = object(2); copyInto(t88353, l_47075); t88353->put(NM(2306), null); Value{t88353}; }) : l_47075);
}
// function 176530
Value w5967(const Call& c) { Globals& G = *now_; (void)c;     Value j_47162 = c[0]; 
return Value((!truthy(({ const Value t88729 = G.GONE2_5151; ({ const Value t88730[] = {get(j_47162, NM(532), SITE(57220))}; invoke(t88729, NM(84), SITE(57221), t88730, uint32_t(1)); }); })) && !truthy(({ const Value t88731 = G.GONE2_5151; ({ const Value t88732[] = {({ Value t88734; t88734 = ({ const Value t88735 = get(j_47162, NM(1146), SITE(57222)); if (t88735.none()) goto L88733; get(t88735, NM(532), SITE(57223)); }); L88733: t88734; })}; invoke(t88731, NM(84), SITE(57224), t88732, uint32_t(1)); }); }))));
}
// function 178610
Value w6123(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47701 = c.fn->held_()[0]; const double v_47700 = num(c.fn->held_()[1]);  Value p2_47707 = c[0]; 
(void)({ const Value t90070 = p2_47707; ({ const Value t90071[] = {Value(0.0), Value(0.45), Value(0.5)}; invoke(t90070, NM(239), SITE(58185), t90071, uint32_t(3)); }); });
(void)({ const Value t90072[] = {p2_47707, Value(Jmax(0.14, (num(y_47701) - 0.035))), Value((0.4 + (0.4 * v_47700)))}; call(G.jack_2443, undefined, t90072, uint32_t(3)); });
(void)({ const Value t90073[] = {p2_47707, Value(Jmax(0.14, (num(y_47701) - 0.035)))}; call(G.wood3_6095, undefined, t90073, uint32_t(2)); });
return undefined;
}
// garden2 179244
Value f6191(Value p_47927, double w_47928, double h4_47929, Value s2_47930, Value t_47931) { Globals& G = *now_; 
Value d_47932 = ({ const Value t90599[] = {({ const Value t90600 = get(s2_47930, NM(633), SITE(58450)); !t90600.none() ? t90600 : Value(14.0); })}; call(G.dayOf4_6042, undefined, t90599, uint32_t(1)); }); Value wet7_47933 = ({ const Value t90601 = get(s2_47930, NM(729), SITE(58451)); truthy(t90601) ? t90601 : Value(0.0); }); Value up6_47935 = ({ const Value t90602[] = {({ const Value t90603[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(118.0), Value(164.0), Value(196.0)}), d_47932}; call(G.mixc16_6143, undefined, t90603, uint32_t(3)); }), ({ const Value t90604 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t90605[] = {Value(function(w6194, "", 1, {d_47932}, 2))}; invoke(t90604, NM(16), SITE(58452), t90605, uint32_t(1)); }); }), Value((truthy(wet7_47933) ? 0.7 : 0.0))}; call(G.mixc16_6143, undefined, t90602, uint32_t(3)); }); Value lo_47936 = ({ const Value t90606[] = {({ const Value t90607[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(214.0), Value(222.0), Value(208.0)}), d_47932}; call(G.mixc16_6143, undefined, t90607, uint32_t(3)); }), ({ const Value t90608 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t90609[] = {Value(function(w6195, "", 1, {d_47932}, 2))}; invoke(t90608, NM(16), SITE(58453), t90609, uint32_t(1)); }); }), Value((truthy(wet7_47933) ? 0.7 : 0.0))}; call(G.mixc16_6143, undefined, t90606, uint32_t(3)); }); Value z_47937 = get(s2_47930, NM(1468), SITE(58454));
(void)({ const Value t90610 = p_47927; ({ const Value t90611[] = {Value(0.0), Value(0.0), Value(w_47928), Value(h4_47929), Value(function(w6196, "", 1, {Value(w_47928), Value(h4_47929), lo_47936, up6_47935, wet7_47933, z_47937, t_47931, s2_47930, d_47932}, 2))}; invoke(t90610, NM(121), SITE(58455), t90611, uint32_t(5)); }); });
for (Walk t90612(listed({Value(1.0), Value(2.0)})); t90612.next();) { Value a2_47965 = t90612.now();
(void)({ const Value t90613 = p_47927; ({ const Value t90614[] = {Value((((w_47928 * num(a2_47965)) / 3.0) - 0.011)), Value(0.0), Value(0.022), Value(h4_47929), TX(4340), Value(0.0)}; invoke(t90613, NM(61), SITE(58456), t90614, uint32_t(6)); }); });
}
for (Walk t90615(listed({Value(1.0), Value(2.0), Value(3.0)})); t90615.next();) { Value b_47966 = t90615.now();
(void)({ const Value t90616 = p_47927; ({ const Value t90617[] = {Value(0.0), Value(({ double t90618 = ((h4_47929 * num(b_47966)) / 4.0); (t90618 - (equal(b_47966, Value(2.0)) ? 0.02 : 0.011)); })), Value(w_47928), Value((equal(b_47966, Value(2.0)) ? 0.04 : 0.022)), TX(4340), Value(0.0)}; invoke(t90616, NM(61), SITE(58457), t90617, uint32_t(6)); }); });
}
(void)({ const Value t90619 = p_47927; ({ const Value t90620[] = {listed({listed({Value(0.05), Value((h4_47929 * 0.95))}), listed({Value(0.16), Value((h4_47929 * 0.6))})}), TX(4367), Value(0.04)}; invoke(t90619, NM(117), SITE(58458), t90620, uint32_t(3)); }); });
return undefined;
}
// function 179245
Value w6195(const Call& c) { (void)c;   const Value d_47932 = c.fn->held_()[0];  Value q2_47941 = c[0]; 
return Value((num(q2_47941) * (0.2 + (0.8 * num(d_47932)))));
}
// function 180687
Value w6287(const Call& c) { (void)c;     Value p2_48303 = c[0]; 
(void)({ const Value t91775 = p2_48303; ({ const Value t91776[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(4541), Value(0.02)}; invoke(t91775, NM(496), SITE(59069), t91776, uint32_t(3)); }); });
(void)({ const Value t91777 = p2_48303; ({ const Value t91778[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(4542)}; invoke(t91777, NM(171), SITE(59070), t91778, uint32_t(4)); }); });
(void)({ const Value t91779 = p2_48303; ({ const Value t91780[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(4543), Value(0.005)}; invoke(t91779, NM(117), SITE(59071), t91780, uint32_t(3)); }); });
return undefined;
}
// function 182173
Value w6452(const Call& c) { Globals& G = *now_; (void)c;   const Value u_48740 = c.fn->held_()[0]; const Value G23_48730 = c.fn->held_()[1]; const double x02_48735 = num(c.fn->held_()[2]); const double f3_48741 = num(c.fn->held_()[3]); const bool run9_48739 = truthy(c.fn->held_()[4]); const Value t_48738 = c.fn->held_()[5]; const double j_48744 = num(c.fn->held_()[6]);  Value p_48747 = c[0]; 
if (less(u_48740, Value(1.0), 0)) {
(void)({ const Value t92829 = p_48747; ({ const Value t92830[] = {({ const Value t92831[] = {Value((num(get(G23_48730, NM(394), SITE(59665))) - 0.2)), Value(x02_48735), Value(f3_48741)}; call(G.mix24_6237, undefined, t92831, uint32_t(3)); }), Value((num(({ const Value t92832[] = {Value(0.39), Value(0.0), Value(f3_48741)}; call(G.mix24_6237, undefined, t92832, uint32_t(3)); })) - 0.03)), Value(function(w6453, "", 1, {Value(run9_48739), t_48738}, 2)), Value(0.035)}; invoke(t92829, NM(638), SITE(59666), t92830, uint32_t(4)); }); });
} else {
(void)({ const Value t92833[] = {p_48747, Value(x02_48735), made(SHAPE(1073), {Value(run9_48739), t_48738}), Value((j_48744 * 0.6))}; call(G.dropped_6269, undefined, t92833, uint32_t(4)); });
}
return undefined;
}
// fx 182392
Value w6526(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_48940 = c.fn->held_()[0]; const Value G23_48928 = c.fn->held_()[1]; const Value t_48939 = c.fn->held_()[2];  Value x_48949 = c[0]; Value V5_48950 = c[1]; 
if (truthy(run9_48940)) {
(void)({ const Value t93224[] = {x_48949, V5_48950, G23_48928, Value(19.0), t_48939, Value(9.0), (less(t_48939, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_6258, undefined, t93224, uint32_t(8)); });
}
return undefined;
}
// function 183009
Value w6653(const Call& c) { (void)c;     Value q2_49483 = c[0]; 
return Value(less(element(q2_49483, 0.0), Value(4.0), 0));
}
// choose2 183294
Value f6657(Value mem_49489, Value who3_49490, Value when2_49491, Value visit3_49492, Value rnd5_49493) { Globals& G = *now_; if (missing(rnd5_49493)) rnd5_49493 = get(global(NM(14), SITE(60520)), NM(1392), SITE(60521)); 
Value l_49494 = ({ const Value t94188[] = {who3_49490, when2_49491}; call(G.about_6322, undefined, t94188, uint32_t(2)); });
if (!truthy(lengthOf(l_49494, SITE(60522)))) {
return null;
}
Value fresh5_49495 = ({ const Value t94189 = l_49494; ({ const Value t94190[] = {Value(function(w6658, "", 1, {visit3_49492, mem_49489}, 2))}; invoke(t94189, NM(70), SITE(60523), t94190, uint32_t(1)); }); }); Value old3_49496 = ({ const Value t94192 = ({ Arr* t94191 = array(1); spread(t94191, l_49494); Value{t94191}; }); ({ const Value t94193[] = {Value(function(w6659, "", 2, {mem_49489}, 2))}; invoke(t94192, NM(78), SITE(60524), t94193, uint32_t(1)); }); });
Value id_49497 = (truthy(lengthOf(fresh5_49495, SITE(60526))) ? element(fresh5_49495, double(i32(({ Value t94194 = call(rnd5_49493, undefined, nullptr, uint32_t(0)); (num(t94194) * num(lengthOf(fresh5_49495, SITE(60525)))); })) | i32(0.0))) : null);
if (equal(id_49497, null)) {
return null;
}
(void)({ const Value t94195 = visit3_49492; put(mem_49489, id_49497, t94195); t94195; });
return ({ const Value t94196 = id_49497; truthy(t94196) ? t94196 : element(old3_49496, 0.0); });
}
// function 185506
Value w6701(const Call& c) { (void)c;   const Value g_49741 = c.fn->held_()[0]; const Value G23_49722 = c.fn->held_()[1]; const Value d_49720 = c.fn->held_()[2]; const Value t_49735 = c.fn->held_()[3];  Value p_49743 = c[0]; 
return ({ const Value t94643 = p_49743; ({ const Value t94644[] = {g_49741, Value(0.0), Value(function(w6702, "", 1, {G23_49722, d_49720, t_49735}, 2))}; invoke(t94643, NM(638), SITE(60872), t94644, uint32_t(3)); }); });
}
// function 185591
Value w6723(const Call& c) { (void)c;      
return Value(0.3);
}
// front6 197076
Value f6874() { Globals& G = *now_; 
(void)({ Value t96414 = ({ const Value t96412[] = {TX(5156)}; call(G.__6783, undefined, t96412, uint32_t(1)); }); ({ const Value t96413 = get(get(G.drivers_5173, NM(219), SITE(62524)), NM(91), SITE(62525)); set(t96414, NM(109), t96413, SITE(62526)); t96413; }); });
return undefined;
}
// letGrip 197735
Value f6902() { Globals& G = *now_; 
Value e_50458 = G.focusOn_7172;
(void)(G.grip_7173 = false);
if (truthy(({ const Value t96879[] = {e_50458}; call(G.typing_7175, undefined, t96879, uint32_t(1)); }))) {
{
(void)({ const Value t96880 = e_50458; ({ const Value t96881[] = {({ const Value t96882[] = {TX(5213), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(63028)), t96882, uint32_t(2)); })}; invoke(t96880, NM(2620), SITE(63029), t96881, uint32_t(1)); }); });
if (truthy(get(e_50458, NM(2017), SITE(63030)))) {
(void)({ const Value t96883 = e_50458; ({ const Value t96884[] = {({ const Value t96885[] = {TX(5214), made(SHAPE(1245), {Value(true)})}; construct(global(NM(2619), SITE(63031)), t96885, uint32_t(2)); })}; invoke(t96883, NM(2620), SITE(63032), t96884, uint32_t(1)); }); });
}
if (truthy(get(e_50458, NM(2017), SITE(63033)))) {
{
(void)({ const Value t96886 = e_50458; invoke(t96886, NM(1407), SITE(63034), nullptr, uint32_t(0)); });
if (truthy(get(e_50458, NM(2017), SITE(63035)))) {
(void)({ Value t96888; t96888 = ({ const Value t96889 = e_50458; const Value t96890 = get(t96889, NM(2621), SITE(63036)); if (t96890.none()) goto L96887; call(t96890, t96889, nullptr, uint32_t(0)); }); L96887: t96888; });
}
}
}
}
}
return undefined;
}
// angle 198825
Value w6926(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_7032, NM(2664), SITE(64218));
}
// saying 28
Value w6951(const Call& c) { Globals& G = *now_; (void)c;      
return G.saying_223;
}
// name 71
Value w6959(const Call& c) { (void)c; Value self = c.self;    Value kind3_50604 = c[0]; 
return element(element(get(self, NM(779), SITE(64313)), kind3_50604), 1.0);
}
// clamp 155
Value w6972(const Call& c) { (void)c;     Value x_50640 = c[0]; Value t98072 = c[1]; if (t98072.undef()) t98072 = Value(0.0); Value a2_50641 = t98072; Value t98073 = c[2]; if (t98073.undef()) t98073 = Value(1.0); Value b_50642 = t98073; 
return (less(x_50640, a2_50641, 0) ? a2_50641 : (less(x_50640, b_50642, 1) ? b_50642 : x_50640));
}
// function 832
Value w7056(const Call& c) { Globals& G = *now_; (void)c;   const Value x_50893 = c.fn->held_()[0]; Box* X_50906 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_50897 = c.fn->held_()[2]; const Value fz_50904 = c.fn->held_()[3]; const Value grey2_50905 = c.fn->held_()[4]; const Value W9_50908 = c.fn->held_()[5]; const double gap3_50910 = num(c.fn->held_()[6]);  Value q2_50921 = c[0]; Value i_50922 = c[1]; 
(void)({ const Value t98859[] = {x_50893, ({ const Value t98860 = get(q2_50921, NM(638), SITE(65112)); truthy(t98860) ? t98860 : q2_50921; }), X_50906->v, y_50897, fz_50904, grey2_50905}; call(G.figure_105, undefined, t98859, uint32_t(6)); });
(void)(X_50906->v = ({ Value t98861 = X_50906->v; add(t98861, add(element(W9_50908, i_50922), Value(gap3_50910))); }));
return undefined;
}
// function 1180
Value w7119(const Call& c) { (void)c;   const double cols3_51190 = num(c.fn->held_()[0]); const Value cw_51197 = c.fn->held_()[1]; const Value one11_51188 = c.fn->held_()[2]; const Value bars7_51189 = c.fn->held_()[3]; const double y02_51210 = num(c.fn->held_()[4]); const double ch2_51207 = num(c.fn->held_()[5]);  Value i_51219 = c[0]; 
return listed({Value(({ double t99511 = Jmod(num(i_51219), cols3_51190); (t99511 * num(add(cw_51197, Value((truthy(({ const Value t99510 = one11_51188; truthy(t99510) ? t99510 : bars7_51189; })) ? 11.0 : 14.0))))); })), Value((y02_51210 + (double(i32((num(i_51219) / cols3_51190)) | i32(0.0)) * ch2_51207)))});
}
// constructor 1244
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_51255 = c[0]; 
(void)({ const Value t99553 = ({ const Value t99552[] = {el2_51255}; construct(G.Surface_53, t99552, uint32_t(1)); }); set(self, NM(103), t99553, SITE(65747)); t99553; });
(void)({ const Value t99554 = construct(G.Calm_59, nullptr, uint32_t(0)); set(self, NM(1005), t99554, SITE(65748)); t99554; });
(void)({ const double t99555 = 1100.0; set(self, NM(126), Value(t99555), SITE(65749)); t99555; });
(void)({ const Value t99556 = listed({TX(5463), TX(5464), TX(5465), TX(5218), TX(5228)}); set(self, NM(112), t99556, SITE(65750)); t99556; });
(void)({ const Value t99557 = Value(object()); set(self, NM(2718), t99557, SITE(65751)); t99557; });
(void)({ const Value t99558 = self; invoke(t99558, NM(478), SITE(65752), nullptr, uint32_t(0)); });
return self;
}
// Y 1395
Value w7148(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const double y02_51351 = num(c.fn->held_()[0]); const Value k_51350 = c.fn->held_()[1]; const double H7_51338 = num(c.fn->held_()[2]);  Value v_51356 = c[0]; 
return Value((y02_51351 - (num(({ const Value t99809[] = {Value((num(v_51356) / num(element(get(self, NM(13), SITE(65981)), k_51350))))}; call(G.clamp_34, undefined, t99809, uint32_t(1)); })) * (H7_51338 - 20.0))));
}
// function 3444
Value w7330(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52592 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value O2_52597 = c.fn->held_()[3]; const Value hub2_52598 = c.fn->held_()[4];  Value f3_52599 = c[0]; Value i_52600 = c[1]; 
const Value t102845 = listOf(element(get(self, NM(1262), SITE(67769)), i_52600)); Value x_52601 = element(t102845, 0.0); Value y_52602 = element(t102845, 1.0);
(void)({ const Value t102846 = p_52592; ({ const Value t102847[] = {x_52601, add(y_52602, Value(9.0)), ({ const Value t102848[] = {Value(((-58.0) + (116.0 * num(({ const Value t102849[] = {f3_52599, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102849, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102848, uint32_t(1)); }), TX(5537), Value(21.0), Value(3.0), O2_52597, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102846, NM(1520), SITE(67770), t102847, uint32_t(9)); }); });
(void)({ const Value t102850 = p_52592; ({ const Value t102851[] = {x_52601, add(y_52602, Value(9.0)), Value(5.0), hub2_52598}; invoke(t102850, NM(349), SITE(67771), t102851, uint32_t(4)); }); });
return undefined;
}
// weave 4748
Value w7407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53095 = c[0]; Value t_53096 = c[1]; Value w_53097 = c[2]; Value h4_53098 = c[3]; Value t103737 = c[4]; if (t103737.undef()) t103737 = Value(4.0); Value k_53099 = t103737; 
Value x_53100 = get(self, NM(7), SITE(68335));
(void)({ const Value t103738 = x_53100; invoke(t103738, NM(35), SITE(68336), nullptr, uint32_t(0)); });
(void)({ const Value t103739 = x_53100; invoke(t103739, NM(121), SITE(68337), nullptr, uint32_t(0)); });
(void)({ const Value t103740 = self; ({ const Value t103741[] = {l_53095, t_53096, w_53097, h4_53098, TX(685)}; invoke(t103740, NM(120), SITE(68338), t103741, uint32_t(5)); }); });
{ double j_53101 = 0.0;
for (; less(Value((j_53101 * num(k_53099))), h4_53098, 0); (j_53101 = (j_53101 + 1.0))) {
{ double i_53102 = double(i32(j_53101) & i32(1.0));
for (; less(Value((i_53102 * num(k_53099))), w_53097, 0); (void)(i_53102 = (i_53102 + 2.0))) {
(void)({ const Value t103744 = self; ({ const Value t103745[] = {add(l_53095, Value((i_53102 * num(k_53099)))), add(t_53096, Value((j_53101 * num(k_53099)))), k_53099, k_53099, (truthy(double(i32(j_53101) & i32(2.0))) ? TX(6097) : TX(6156))}; invoke(t103744, NM(120), SITE(68339), t103745, uint32_t(5)); }); });
} }
} }
(void)({ const Value t103746 = x_53100; invoke(t103746, NM(40), SITE(68340), nullptr, uint32_t(0)); });
return undefined;
}
// wood 4995
Value w7443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_53296 = c[0]; Value t_53297 = c[1]; Value w_53298 = c[2]; Value h4_53299 = c[3]; 
(void)({ const Value t104137 = get(self, NM(7), SITE(68604)); invoke(t104137, NM(119), SITE(68605), nullptr, uint32_t(0)); });
(void)({ const Value t104138 = get(self, NM(7), SITE(68606)); ({ const Value t104139[] = {l_53296, t_53297, w_53298, h4_53299}; invoke(t104138, NM(120), SITE(68607), t104139, uint32_t(4)); }); });
return undefined;
}
// P 6466
Value w7573(const Call& c) { Globals& G = *now_; (void)c;     Value m3_53926 = c[0]; Value f3_53927 = c[1]; 
return listed({Value((num(m3_53926) * num(({ const Value t106335[] = {Value(92.0), Value(26.0), f3_53927}; call(G.mix_138, undefined, t106335, uint32_t(3)); })))), Value((80.0 - (100.0 * num(f3_53927))))});
}
// cell 6586
Value w7591(const Call& c) { (void)c; Value self = c.self;    Value p_53993 = c[0]; Value f3_53994 = c[1]; Value c2_53995 = c[2]; 
(void)({ const Value t106497 = p_53993; ({ const Value t106498[] = {Value((num(({ const Value t106499 = self; ({ const Value t106500[] = {f3_53994}; invoke(t106499, NM(481), SITE(70116), t106500, uint32_t(1)); }); })) - 1.8)), ({ const Value t106501 = self; ({ const Value t106502[] = {f3_53994}; invoke(t106501, NM(807), SITE(70117), t106502, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t106503 = self; ({ const Value t106504[] = {f3_53994}; invoke(t106503, NM(807), SITE(70118), t106504, uint32_t(1)); }); })))), c2_53995}; invoke(t106497, NM(120), SITE(70119), t106498, uint32_t(5)); }); });
return undefined;
}
// live 6593
Value w7593(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53999 = c[0]; Value S44_54000 = c[1]; Value D11_54001 = c[2]; Value v_54002 = c[3]; 
(void)({ const Value t106510[] = {Value(36.0), Value(function(w7594, "", 2, {v_54002, S44_54000, p_53999, self}, 2))}; call(G.rowOf_175, undefined, t106510, uint32_t(2)); });
(void)({ const Value t106511 = p_53999; ({ const Value t106512[] = {get(v_54002, NM(1119), SITE(70123)), Value(88.0), Value((-46.0)), Value(44.0), TX(6615), TX(6616), made(SHAPE(1302), {Value(3.0), Value(84.0)})}; invoke(t106511, NM(2754), SITE(70124), t106512, uint32_t(7)); }); });
(void)({ const Value t106513 = p_53999; ({ const Value t106514[] = {get(v_54002, NM(2755), SITE(70125)), Value(90.0), Value((-10.0)), Value(9.6), TX(6617)}; invoke(t106513, NM(39), SITE(70126), t106514, uint32_t(5)); }); });
(void)({ const Value t106515 = p_53999; ({ const Value t106516[] = {get(v_54002, NM(38), SITE(70127)), Value(88.0), Value(31.0), Value(34.0), ({ const Value t106517 = v_54002; ({ const Value t106518[] = {TX(6618), TX(6619)}; invoke(t106517, NM(190), SITE(70128), t106518, uint32_t(2)); }); }), TX(6614), made(SHAPE(1301), {Value(40.0)})}; invoke(t106515, NM(2754), SITE(70129), t106516, uint32_t(7)); }); });
return undefined;
}
// function 8267
Value w7778(const Call& c) { (void)c;   const Value a2_54850 = c.fn->held_()[0]; const Value b_54851 = c.fn->held_()[1]; const Value f3_54852 = c.fn->held_()[2];  Value c2_54853 = c[0]; Value i_54854 = c[1]; 
Value p_54855 = element(a2_54850, i_54854); Value q2_54856 = ({ Value t108527; t108527 = ({ const Value t108528 = b_54851; if (t108528.none()) goto L108526; element(t108528, i_54854); }); L108526: t108527; });
if (!truthy(p_54855)) {
return undefined;
}
Value l_54857 = (((!truthy(q2_54856) || ({ Value t108531 = lengthOf(q2_54856, SITE(72023)); !equal(t108531, lengthOf(p_54855, SITE(72024))); })) || less(f3_54852, Value(0.004), 2)) ? p_54855 : ({ const Value t108529 = p_54855; ({ const Value t108530[] = {Value(function(w7779, "", 2, {q2_54856, f3_54852}, 2))}; invoke(t108529, NM(16), SITE(72022), t108530, uint32_t(1)); }); }));
Box* n3_54858 = box(Value(0.0));
if (truthy(get(c2_54853, NM(1288), SITE(72025)))) {
(void)({ const Value t108534 = ({ const Value t108532 = get(c2_54853, NM(1288), SITE(72026)); ({ const Value t108533[] = {Value(function(w7780, "", 0, {l_54857, Value(reinterpret_cast<uint64_t>(n3_54858), 0)}, 2))}; invoke(t108532, NM(16), SITE(72027), t108533, uint32_t(1)); }); }); set(c2_54853, NM(1288), t108534, SITE(72028)); t108534; });
}
Value col_54859 = element(l_54857, ({ const double t108535 = num(n3_54858->v); n3_54858->v = Value((t108535 + 1.0)); t108535; })); Value win3_54860 = element(l_54857, ({ const double t108536 = num(n3_54858->v); n3_54858->v = Value((t108536 + 1.0)); t108536; }));
if (truthy(get(c2_54853, NM(178), SITE(72029)))) {
(void)({ const Value t108537 = col_54859; set(c2_54853, NM(178), t108537, SITE(72030)); t108537; });
}
if (truthy(({ Value t108539; t108539 = ({ const Value t108540 = get(c2_54853, NM(154), SITE(72031)); if (t108540.none()) goto L108538; get(t108540, NM(178), SITE(72032)); }); L108538: t108539; }))) {
(void)({ const Value t108541 = win3_54860; set(get(c2_54853, NM(154), SITE(72033)), NM(178), t108541, SITE(72034)); t108541; });
}
if (truthy(({ Value t108543; t108543 = ({ const Value t108544 = get(c2_54853, NM(2799), SITE(72035)); if (t108544.none()) goto L108542; get(t108544, NM(178), SITE(72036)); }); L108542: t108543; }))) {
(void)({ Value t108548 = get(c2_54853, NM(2799), SITE(72040)); ({ const Value t108547 = ({ const Value t108545 = get(get(c2_54853, NM(2799), SITE(72037)), NM(178), SITE(72038)); ({ const Value t108546[] = {Value(function(w7781, "", 0, {l_54857, Value(reinterpret_cast<uint64_t>(n3_54858), 0)}, 2))}; invoke(t108545, NM(16), SITE(72039), t108546, uint32_t(1)); }); }); set(t108548, NM(178), t108547, SITE(72041)); t108547; }); });
}
return undefined;
}
// function 8786
Value w7840(const Call& c) { (void)c;     Value a2_55152 = c[0]; Value b_55153 = c[1]; 
return add(a2_55152, b_55153);
}
// function 8821
Value w7848(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value rows6_55169 = c.fn->held_()[0];  Value e_55173 = c[0]; 
if (((!equal(e_55173, Value(403.0)) && !equal(e_55173, Value(404.0))) && !equal(e_55173, Value(405.0)))) {
(void)({ const Value t109451 = get(self, NM(871), SITE(72935)); ({ Arr* t109452 = array(1); spread(t109452, ({ const Value t109453 = rows6_55169; ({ const Value t109454[] = {Value((-G.MOST_241))}; invoke(t109453, NM(74), SITE(72936), t109454, uint32_t(1)); }); })); const Value t109452r = invoke(t109451, NM(1190), SITE(72937), t109452->a, uint32_t(t109452->n)); keep(t109452); t109452r; }); });
}
({ const Value t109455 = self; const Value t109457 = get(t109455, NM(2808), SITE(72938)); const double t109458 = (num(t109457) + 1.0); set(t109455, NM(2808), Value(t109458), SITE(72939)); t109458; });
(void)({ const Value t109460 = ({ Value t109459 = call(G.now_242, undefined, nullptr, uint32_t(0)); add(t109459, Value(Jmin(120000.0, (4000.0 * Jpow(2.0, num(get(self, NM(2808), SITE(72940)))))))); }); set(self, NM(859), t109460, SITE(72941)); t109460; });
return undefined;
}
// own 10255
Value w7956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mine7_55797 = c[0]; 
if (equal(mine7_55797, get(self, NM(1892), SITE(73831)))) {
return undefined;
}
(void)({ const Value t110651 = mine7_55797; set(self, NM(1892), t110651, SITE(73832)); t110651; });
if (truthy(({ const Value t110652 = mine7_55797; !truthy(t110652) ? t110652 : Value(equal(get(self, NM(1230), SITE(73833)), Value(0.0))); }))) {
(void)({ const double t110654 = (truthy(({ const Value t110653 = get(self, NM(1136), SITE(73834)); truthy(t110653) ? t110653 : Value(less(get(self, NM(729), SITE(73835)), Value(0.05), 1)); })) ? 2.0 : G.OFF_357); set(self, NM(1230), Value(t110654), SITE(73836)); t110654; });
} else {
if (!truthy(mine7_55797)) {
(void)({ const double t110655 = 0.0; set(self, NM(1230), Value(t110655), SITE(73837)); t110655; });
}
}
return undefined;
}
// idOf 10598
Value w7989(const Call& c) { (void)c;     Value name_55962 = c[0]; 
double h4_55963 = 7.0;
for (Walk t110995(Value(toStr(name_55962))); t110995.next();) { Value c2_55964 = t110995.now();
(void)(h4_55963 = Jmod(num(({ double t110998 = (h4_55963 * 31.0); add(Value(t110998), ({ const Value t110996 = c2_55964; ({ const Value t110997[] = {Value(0.0)}; invoke(t110996, NM(738), SITE(74038), t110997, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_55963);
}
// A3 11214
Value f8069(double y12_56275, double w_56276) { 
return f8062(w_56276, 95.0, y12_56275, 26.0);
}
// back 11742
Value w8118(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56433 = c[0]; 
(void)({ const Value t111905[] = {P15_56433, TX(6953)}; call(G.line_468, undefined, t111905, uint32_t(2)); });
(void)({ const Value t111906 = P15_56433; ({ const Value t111907[] = {({ const Value t111908[] = {Value(63.5), Value(31.0), Value(79.0), Value(33.0), Value(2.5)}; call(G.pan_447, undefined, t111908, uint32_t(5)); }), TX(281), Value(0.8)}; invoke(t111906, NM(116), SITE(74306), t111907, uint32_t(3)); }); });
(void)({ const Value t111909 = P15_56433; ({ const Value t111910[] = {({ const Value t111911[] = {Value((-24.0)), Value(79.6), Value(24.0), Value(81.8), Value(0.8)}; call(G.bx3_445, undefined, t111911, uint32_t(5)); }), TX(116), Value(0.8)}; invoke(t111909, NM(116), SITE(74307), t111910, uint32_t(3)); }); });
(void)({ const Value t111912 = P15_56433; ({ const Value t111913[] = {({ const Value t111914[] = {Value((-87.0)), Value(41.0), Value(87.0), Value(43.6)}; call(G.bx3_445, undefined, t111914, uint32_t(4)); }), TX(119), Value(0.85)}; invoke(t111912, NM(116), SITE(74308), t111913, uint32_t(3)); }); });
(void)({ const Value t111915[] = {P15_56433, listed({listed({Value(63.0), Value(64.0)}), listed({Value(86.0), Value(65.0)}), listed({Value(84.6), Value(86.0)}), listed({Value(68.0), Value(90.0)})}), TX(6954), Value(true), Value(2.2)}; call(G.lam_7283, undefined, t111915, uint32_t(5)); });
(void)({ const Value t111916 = P15_56433; ({ const Value t111917[] = {TX(287), ({ const Value t111918[] = {Value((-10.0)), Value(138.0), Value(10.0), Value(140.0), Value(0.8)}; call(G.bx3_445, undefined, t111918, uint32_t(5)); })}; invoke(t111916, NM(133), SITE(74309), t111917, uint32_t(2)); }); });
(void)({ const Value t111919 = P15_56433; ({ const Value t111920[] = {({ const Value t111921[] = {Value(58.0), Value(31.0), Value(70.0), Value(33.8), Value(1.0)}; call(G.bx3_445, undefined, t111921, uint32_t(5)); }), TX(6947)}; invoke(t111919, NM(129), SITE(74310), t111920, uint32_t(2)); }); });
return undefined;
}
// lid 12743
Value w8189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56612 = c[0]; 
(void)({ const Value t113001 = P15_56612; ({ const Value t113002[] = {({ const Value t113003[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx3_445, undefined, t113003, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t113001, NM(116), SITE(74622), t113002, uint32_t(3)); }); });
(void)({ const Value t113004 = P15_56612; ({ const Value t113005[] = {({ const Value t113006[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx3_445, undefined, t113006, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t113004, NM(116), SITE(74623), t113005, uint32_t(3)); }); });
return undefined;
}
// clad 14975
Value w8364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57039 = c[0]; 
Value w_57040 = get(get(P15_57039, NM(171), SITE(75334)), NM(785), SITE(75335));
return (truthy(w_57040) ? made(SHAPE(1437), {({ const Value t115345[] = {get(w_57040, NM(284), SITE(75336))}; call(G.rgb3_553, undefined, t115345, uint32_t(1)); }), ({ const Value t115346[] = {get(w_57040, NM(406), SITE(75337))}; call(G.rgb3_553, undefined, t115346, uint32_t(1)); }), ({ const Value t115347[] = {get(w_57040, NM(407), SITE(75338))}; call(G.rgb3_553, undefined, t115347, uint32_t(1)); }), ({ const Value t115348[] = {get(w_57040, NM(281), SITE(75339))}; call(G.rgb3_553, undefined, t115348, uint32_t(1)); })}) : made(SHAPE(1437), {listed({Value(146.0), Value(102.0), Value(74.0)}), TX(165), G.JEANS_548, listed({Value(190.0), Value(60.0), Value(48.0)})}));
}
// rear 17897
Value w8523(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57685 = c[0]; 
Value B14_57686 = ({ const Value t120186[] = {G.S8_590, TX(7954)}; call(G.hull_578, undefined, t120186, uint32_t(2)); });
(void)({ const Value t120187 = P15_57685; ({ const Value t120188[] = {Value(78.0), Value(30.5), Value(24.0)}; invoke(t120187, NM(150), SITE(77025), t120188, uint32_t(3)); }); });
(void)({ const Value t120189 = P15_57685; ({ const Value t120190[] = {({ const Value t120191[] = {TX(7955)}; call(G.m_577, undefined, t120191, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120189, NM(116), SITE(77026), t120190, uint32_t(2)); }); });
(void)({ const Value t120192 = P15_57685; ({ const Value t120193[] = {({ const Value t120194[] = {TX(7955)}; call(G.m_577, undefined, t120194, uint32_t(1)); }), Value(22.0), Value(40.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.8)})})}; invoke(t120192, NM(127), SITE(77027), t120193, uint32_t(4)); }); });
(void)({ const Value t120195 = P15_57685; ({ const Value t120196[] = {B14_57686}; invoke(t120195, NM(116), SITE(77028), t120196, uint32_t(1)); }); });
(void)({ const Value t120197[] = {P15_57685, B14_57686, Value(186.0), Value(134.4), Value(36.0), Value(70.0)}; call(G.round3_581, undefined, t120197, uint32_t(6)); });
(void)({ const Value t120198 = P15_57685; ({ const Value t120199[] = {({ const Value t120200[] = {TX(7956)}; call(G.m_577, undefined, t120200, uint32_t(1)); }), TX(70)}; invoke(t120198, NM(116), SITE(77029), t120199, uint32_t(2)); }); });
(void)({ const Value t120201 = P15_57685; ({ const Value t120202[] = {({ const Value t120203[] = {TX(7957)}; call(G.m_577, undefined, t120203, uint32_t(1)); }), Value(99.0), Value(130.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(62.0), Value(78.0), Value(88.0)})})})}; invoke(t120201, NM(127), SITE(77030), t120202, uint32_t(4)); }); });
(void)({ const Value t120204 = P15_57685; ({ const Value t120205[] = {({ const Value t120206[] = {TX(7958)}; call(G.s_576, undefined, t120206, uint32_t(1)); }), Value(97.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.28)}), listed({Value(0.6), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120204, NM(135), SITE(77031), t120205, uint32_t(4)); }); });
Value G23_57687 = ({ const Value t120207[] = {TX(7959)}; call(G.s_576, undefined, t120207, uint32_t(1)); });
(void)({ const Value t120208 = P15_57685; ({ const Value t120209[] = {G23_57687, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t120208, NM(129), SITE(77032), t120209, uint32_t(2)); }); });
(void)({ const Value t120210 = P15_57685; ({ const Value t120211[] = {G23_57687, Value(0.35), TX(70), Value(0.7)}; invoke(t120210, NM(128), SITE(77033), t120211, uint32_t(4)); }); });
(void)({ const Value t120212 = P15_57685; ({ const Value t120213[] = {({ const Value t120214[] = {TX(7960)}; call(G.s_576, undefined, t120214, uint32_t(1)); }), TX(70)}; invoke(t120212, NM(129), SITE(77034), t120213, uint32_t(2)); }); });
{ double y_57691 = 45.0;
for (; (y_57691 < 82.0); (void)(y_57691 = (y_57691 + 1.7))) {
(void)({ const Value t120216 = P15_57685; ({ const Value t120217[] = {glue({TX(7961), Value(y_57691), TX(69), Value((88.0 + ((y_57691 - 45.0) * 0.1))), TX(1), Value(y_57691)}), Value(0.3), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.55)}; invoke(t120216, NM(128), SITE(77035), t120217, uint32_t(4)); }); });
} }
for (Walk t120218(listed({listed({Value(84.4), Value(85.0)}), listed({Value(91.6), Value(78.0)}), listed({Value(91.4), Value(61.0)}), listed({Value(81.8), Value(58.0)}), listed({Value(81.6), Value(73.0)}), listed({Value(87.0), Value(41.4)}), listed({Value(79.0), Value(41.0)})})); t120218.next();) { const Value t120219 = listOf(t120218.now()); Value x_57692 = element(t120219, 0.0); Value y_57693 = element(t120219, 1.0);
(void)({ const Value t120220 = P15_57685; ({ const Value t120221[] = {({ const Value t120222[] = {x_57692, y_57693, Value(0.55)}; call(G.ring_579, undefined, t120222, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120220, NM(129), SITE(77036), t120221, uint32_t(3)); }); });
}
(void)({ const Value t120223 = P15_57685; ({ const Value t120224[] = {({ const Value t120225[] = {TX(7962)}; call(G.m_577, undefined, t120225, uint32_t(1)); }), Value(60.0), Value(95.0), listed({listed({Value(0.0), TX(281), Value(0.3)}), listed({Value(0.5), TX(281), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.22)})})}; invoke(t120223, NM(127), SITE(77037), t120224, uint32_t(4)); }); });
(void)({ const Value t120226 = P15_57685; ({ const Value t120227[] = {TX(7963), Value(0.45), TX(123), Value(0.7)}; invoke(t120226, NM(128), SITE(77038), t120227, uint32_t(4)); }); });
(void)({ const Value t120228 = P15_57685; ({ const Value t120229[] = {TX(7964), Value(0.3), TX(123), Value(0.4)}; invoke(t120228, NM(128), SITE(77039), t120229, uint32_t(4)); }); });
(void)({ const Value t120230 = P15_57685; ({ const Value t120231[] = {({ const Value t120232[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120232, uint32_t(5)); }), TX(70)}; invoke(t120230, NM(129), SITE(77040), t120231, uint32_t(2)); }); });
(void)({ const Value t120233 = P15_57685; ({ const Value t120234[] = {({ const Value t120235[] = {Value(31.6), Value(75.8), Value(60.0), Value(22.0), Value(6.5)}; call(G.box3_580, undefined, t120235, uint32_t(5)); }), Value(0.5), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.9)}; invoke(t120233, NM(128), SITE(77041), t120234, uint32_t(4)); }); });
{ double y_57694 = 67.2;
for (; (y_57694 < 86.0); (void)(y_57694 = (y_57694 + 1.75))) {
{
double e_57695 = ((y_57694 < 70.0) ? ((70.0 - y_57694) * 1.0) : ((y_57694 > 82.0) ? ((y_57694 - 82.0) * 1.0) : 0.0));
(void)({ const Value t120237 = P15_57685; ({ const Value t120238[] = {glue({TX(89), Value((3.0 + e_57695)), TX(1), Value(y_57694), TX(69), Value((60.2 - e_57695)), TX(1), Value(y_57694)}), Value(0.55), listed({Value(44.0), Value(48.0), Value(52.0)}), Value(1.0)}; invoke(t120237, NM(128), SITE(77042), t120238, uint32_t(4)); }); });
}
} }
for (Walk t120239(listed({listed({Value(8.0), Value(85.9)}), listed({Value(31.6), Value(86.0)}), listed({Value(55.0), Value(85.9)}), listed({Value(8.0), Value(65.7)}), listed({Value(31.6), Value(65.6)}), listed({Value(55.0), Value(65.7)}), listed({Value(2.4), Value(75.8)}), listed({Value(60.8), Value(75.8)})})); t120239.next();) { const Value t120240 = listOf(t120239.now()); Value x_57696 = element(t120240, 0.0); Value y_57697 = element(t120240, 1.0);
(void)({ const Value t120241 = P15_57685; ({ const Value t120242[] = {({ const Value t120243[] = {x_57696, y_57697, Value(0.5)}; call(G.ring_579, undefined, t120243, uint32_t(3)); }), TX(152), Value(0.9)}; invoke(t120241, NM(129), SITE(77043), t120242, uint32_t(3)); }); });
}
Value L5_57688 = ({ const Value t120244[] = {TX(7965)}; call(G.s_576, undefined, t120244, uint32_t(1)); });
(void)({ const Value t120245 = P15_57685; ({ const Value t120246[] = {TX(60), ({ const Value t120247[] = {TX(7966)}; call(G.s_576, undefined, t120247, uint32_t(1)); }), listed({Value(118.0), Value(20.0), Value(20.0)})}; invoke(t120245, NM(133), SITE(77044), t120246, uint32_t(3)); }); });
(void)({ const Value t120248 = P15_57685; ({ const Value t120249[] = {TX(143), ({ const Value t120250[] = {TX(7967)}; call(G.s_576, undefined, t120250, uint32_t(1)); })}; invoke(t120248, NM(133), SITE(77045), t120249, uint32_t(2)); }); });
(void)({ const Value t120251 = P15_57685; ({ const Value t120252[] = {TX(144), ({ const Value t120253[] = {TX(7968)}; call(G.s_576, undefined, t120253, uint32_t(1)); })}; invoke(t120251, NM(133), SITE(77046), t120252, uint32_t(2)); }); });
(void)({ const Value t120254 = P15_57685; ({ const Value t120255[] = {L5_57688, Value(65.0), Value(88.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.45), TX(70), Value(0.0)}), listed({Value(0.5), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.06)})})}; invoke(t120254, NM(135), SITE(77047), t120255, uint32_t(4)); }); });
(void)({ const Value t120256 = P15_57685; ({ const Value t120257[] = {TX(7969), Value(0.5), TX(70), Value(0.7)}; invoke(t120256, NM(128), SITE(77048), t120257, uint32_t(4)); }); });
(void)({ const Value t120258 = P15_57685; ({ const Value t120259[] = {L5_57688, Value(0.7), TX(70), Value(0.9)}; invoke(t120258, NM(128), SITE(77049), t120259, uint32_t(4)); }); });
(void)({ const Value t120260 = P15_57685; ({ const Value t120261[] = {({ const Value t120262[] = {TX(7970)}; call(G.s_576, undefined, t120262, uint32_t(1)); }), Value(59.0), Value(65.0), listed({listed({Value(0.0), TX(281), Value(0.35)}), listed({Value(1.0), TX(113), Value(0.1)})})}; invoke(t120260, NM(135), SITE(77050), t120261, uint32_t(4)); }); });
(void)({ const Value t120263 = P15_57685; ({ const Value t120264[] = {TX(7971), Value(0.3), TX(123), Value(0.4)}; invoke(t120263, NM(128), SITE(77051), t120264, uint32_t(4)); }); });
Value U2_57689 = ({ const Value t120265[] = {TX(7972)}; call(G.m_577, undefined, t120265, uint32_t(1)); });
(void)({ const Value t120266 = P15_57685; ({ const Value t120267[] = {U2_57689}; invoke(t120266, NM(116), SITE(77052), t120267, uint32_t(1)); }); });
(void)({ const Value t120268 = P15_57685; ({ const Value t120269[] = {U2_57689, Value(39.0), Value(59.2), listed({listed({Value(0.0), TX(1974), Value(0.8)}), listed({Value(0.35), TX(281), Value(0.45)}), listed({Value(0.8), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t120268, NM(127), SITE(77053), t120269, uint32_t(4)); }); });
(void)({ const Value t120270 = P15_57685; ({ const Value t120271[] = {U2_57689, Value(0.4), TX(123), Value(0.65)}; invoke(t120270, NM(117), SITE(77054), t120271, uint32_t(4)); }); });
(void)({ const Value t120272 = P15_57685; ({ const Value t120273[] = {({ const Value t120274[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120274, uint32_t(5)); }), TX(281), Value(0.35)}; invoke(t120272, NM(116), SITE(77055), t120273, uint32_t(3)); }); });
{ double y_57698 = 46.9; double q2_57699 = 0.0;
for (; (y_57698 < 54.4); (void)(y_57698 = (y_57698 + 0.95)), (q2_57699 = (q2_57699 + 1.0))) {
{ double x_57700 = (0.55 + (Jmod(q2_57699, 2.0) * 0.55));
for (; (x_57700 < 67.6); (void)(x_57700 = (x_57700 + 1.1))) {
(void)({ const Value t120277 = P15_57685; ({ const Value t120278[] = {({ const Value t120279[] = {Value(x_57700), Value(y_57698), Value(0.34)}; call(G.ring_579, undefined, t120279, uint32_t(3)); }), TX(70), Value(0.85)}; invoke(t120277, NM(129), SITE(77056), t120278, uint32_t(3)); }); });
} }
} }
(void)({ const Value t120280 = P15_57685; ({ const Value t120281[] = {({ const Value t120282[] = {Value(0.0), Value(50.4), Value(136.0), Value(8.6), Value(0.6)}; call(G.box3_580, undefined, t120282, uint32_t(5)); }), Value(0.25), TX(123), Value(0.5)}; invoke(t120280, NM(128), SITE(77057), t120281, uint32_t(4)); }); });
(void)({ const Value t120283 = P15_57685; ({ const Value t120284[] = {TX(7973), Value(0.3), TX(123), Value(0.4)}; invoke(t120283, NM(128), SITE(77058), t120284, uint32_t(4)); }); });
(void)({ const Value t120285 = P15_57685; ({ const Value t120286[] = {Value(17.0), Value(30.0), Value(4.0), Value(4.0), Value(false)}; invoke(t120285, NM(153), SITE(77059), t120286, uint32_t(5)); }); });
Value T6_57690 = ({ const Value t120287[] = {TX(7974)}; call(G.m_577, undefined, t120287, uint32_t(1)); });
(void)({ const Value t120288 = P15_57685; ({ const Value t120289[] = {T6_57690}; invoke(t120288, NM(116), SITE(77060), t120289, uint32_t(1)); }); });
(void)({ const Value t120290 = P15_57685; ({ const Value t120291[] = {T6_57690, Value(95.0), Value(111.0), listed({listed({Value(0.0), TX(281), Value(0.18)}), listed({Value(0.5), TX(281), Value(0.1)}), listed({Value(0.62), TX(281), Value(0.5)}), listed({Value(0.8), TX(281), Value(0.18)}), listed({Value(1.0), TX(113), Value(0.35)})})}; invoke(t120290, NM(127), SITE(77061), t120291, uint32_t(4)); }); });
(void)({ const Value t120292 = P15_57685; ({ const Value t120293[] = {TX(7975), Value(0.45), TX(123), Value(0.8)}; invoke(t120292, NM(117), SITE(77062), t120293, uint32_t(4)); }); });
(void)({ const Value t120294 = P15_57685; ({ const Value t120295[] = {TX(7976), Value(0.25), TX(123), Value(0.3)}; invoke(t120294, NM(117), SITE(77063), t120295, uint32_t(4)); }); });
(void)({ const Value t120296 = P15_57685; ({ const Value t120297[] = {({ const Value t120298[] = {TX(7977)}; call(G.m_577, undefined, t120298, uint32_t(1)); }), TX(70), Value(0.75)}; invoke(t120296, NM(116), SITE(77064), t120297, uint32_t(3)); }); });
if (!truthy(get(get(P15_57685, NM(171), SITE(77065)), NM(1194), SITE(77066)))) {
{
Value W9_57701 = ({ const Value t120299[] = {TX(7978)}; call(G.m_577, undefined, t120299, uint32_t(1)); });
(void)({ const Value t120300 = P15_57685; ({ const Value t120301[] = {W9_57701}; invoke(t120300, NM(116), SITE(77067), t120301, uint32_t(1)); }); });
(void)({ const Value t120302 = P15_57685; ({ const Value t120303[] = {W9_57701, Value(113.6), Value(130.6), listed({listed({Value(0.0), TX(1974), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.38)}), listed({Value(0.85), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120302, NM(127), SITE(77068), t120303, uint32_t(4)); }); });
(void)({ const Value t120304 = P15_57685; ({ const Value t120305[] = {TX(7979), Value(0.35), TX(123), Value(0.5)}; invoke(t120304, NM(117), SITE(77069), t120305, uint32_t(4)); }); });
(void)({ const Value t120306 = P15_57685; ({ const Value t120307[] = {TX(7980), Value(0.5), TX(113), Value(0.7)}; invoke(t120306, NM(117), SITE(77070), t120307, uint32_t(4)); }); });
(void)({ const Value t120308 = P15_57685; ({ const Value t120309[] = {TX(7981), Value(0.4), TX(123), Value(0.6)}; invoke(t120308, NM(117), SITE(77071), t120309, uint32_t(4)); }); });
Value V5_57702 = ({ const Value t120310[] = {TX(7982)}; call(G.s_576, undefined, t120310, uint32_t(1)); });
(void)({ const Value t120311 = P15_57685; ({ const Value t120312[] = {V5_57702}; invoke(t120311, NM(129), SITE(77072), t120312, uint32_t(1)); }); });
(void)({ const Value t120313 = P15_57685; ({ const Value t120314[] = {V5_57702, Value(95.0), Value(131.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.45), TX(281), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.25)})})}; invoke(t120313, NM(135), SITE(77073), t120314, uint32_t(4)); }); });
(void)({ const Value t120315 = P15_57685; ({ const Value t120316[] = {V5_57702, Value(0.35), TX(123), Value(0.6)}; invoke(t120315, NM(128), SITE(77074), t120316, uint32_t(4)); }); });
Value E2_57703 = ({ const Value t120317[] = {TX(7983)}; call(G.s_576, undefined, t120317, uint32_t(1)); });
(void)({ const Value t120318 = P15_57685; ({ const Value t120319[] = {E2_57703}; invoke(t120318, NM(129), SITE(77075), t120319, uint32_t(1)); }); });
(void)({ const Value t120320 = P15_57685; ({ const Value t120321[] = {E2_57703, Value(110.0), Value(133.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t120320, NM(135), SITE(77076), t120321, uint32_t(4)); }); });
(void)({ const Value t120322 = P15_57685; ({ const Value t120323[] = {E2_57703, Value(0.35), TX(123), Value(0.7)}; invoke(t120322, NM(128), SITE(77077), t120323, uint32_t(4)); }); });
}
}
(void)({ const Value t120324 = P15_57685; ({ const Value t120325[] = {Value((-31.0)), Value(101.0), Value(46.0), Value(11.0)}; invoke(t120324, NM(136), SITE(77078), t120325, uint32_t(4)); }); });
return undefined;
}
// constructor 18500
Value w8539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t121254 = Value(array()); set(self, NM(292), t121254, SITE(77401)); t121254; });
return self;
}
// lineTo 18510
Value w8542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_57833 = c[0]; Value y_57834 = c[1]; 
if (!truthy(get(self, NM(779), SITE(77409)))) {
return ({ const Value t121259 = self; ({ const Value t121260[] = {x_57833, y_57834}; invoke(t121259, NM(326), SITE(77410), t121260, uint32_t(2)); }); });
}
const Value t121261 = listOf(get(self, NM(81), SITE(77411))); Value a2_57835 = element(t121261, 0.0); Value b_57836 = element(t121261, 1.0); double n3_57837 = Jmax(1.0, std::ceil((({ double t121262 = (num(x_57833) - num(a2_57835)); Jhypot(t121262, (num(y_57834) - num(b_57836))); }) / 3.0)));
{ double e_57838 = 1.0;
for (; (e_57838 <= n3_57837); (e_57838 = (e_57838 + 1.0))) {
(void)({ const Value t121264 = get(self, NM(779), SITE(77412)); ({ const Value t121265[] = {listed({add(a2_57835, Value((({ double t121266 = (num(x_57833) - num(a2_57835)); (t121266 * e_57838); }) / n3_57837))), add(b_57836, Value((({ double t121267 = (num(y_57834) - num(b_57836)); (t121267 * e_57838); }) / n3_57837)))})}; invoke(t121264, NM(2), SITE(77413), t121265, uint32_t(1)); }); });
} }
return undefined;
}
// f3 24000
Value f8673(Value c2_58249) { 
return (equal(element(c2_58249, 0.0), TX(1791)) ? ({ const Value t122062 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t122063[] = {Value(function(w8674, "", 1, {c2_58249}, 2))}; invoke(t122062, NM(16), SITE(77881), t122063, uint32_t(1)); }); }) : ({ const Value t122068 = ({ const Value t122066 = ({ const Value t122064 = c2_58249; ({ const Value t122065[] = {regex(TX(8173), "g")}; invoke(t122064, NM(309), SITE(77882), t122065, uint32_t(1)); }); }); ({ const Value t122067[] = {Value(0.0), Value(3.0)}; invoke(t122066, NM(74), SITE(77883), t122067, uint32_t(2)); }); }); ({ const Value t122069[] = {global(NM(305), SITE(77884))}; invoke(t122068, NM(16), SITE(77885), t122069, uint32_t(1)); }); }));
}
// function 24033
Value w8693(const Call& c) { (void)c;   const Value h4_58281 = c.fn->held_()[0];  Value n3_58282 = c[0]; 
return ({ const Value t122185[] = {({ const Value t122186 = h4_58281; ({ const Value t122187[] = {n3_58282, add(n3_58282, Value(2.0))}; invoke(t122186, NM(74), SITE(77944), t122187, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(77943)), undefined, t122185, uint32_t(2)); });
}
// draw 26742
Value w8777(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58657 = c[0]; 
Value c2_58658 = listed({Value(58.0), Value(62.0), Value(66.0)});
(void)({ const Value t125068[] = {P15_58657, Value(5.0), Value(25.0)}; call(G.stalks_751, undefined, t125068, uint32_t(3)); });
Value h4_58659 = ({ const Value t125069[] = {TX(8714)}; call(G.half_737, undefined, t125069, uint32_t(1)); });
(void)({ const Value t125070 = P15_58657; ({ const Value t125071[] = {h4_58659, Value((-17.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(53.0)})}), listed({Value(0.6), c2_58658}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t125070, NM(127), SITE(78886), t125071, uint32_t(4)); }); });
(void)({ const Value t125072 = P15_58657; ({ const Value t125073[] = {({ const Value t125074[] = {TX(8715)}; call(G.run2_740, undefined, t125074, uint32_t(1)); }), Value(0.4), TX(70), Value(0.5)}; invoke(t125072, NM(128), SITE(78887), t125073, uint32_t(4)); }); });
(void)({ const Value t125075 = P15_58657; ({ const Value t125076[] = {({ const Value t125077[] = {TX(8716)}; call(G.arch_738, undefined, t125077, uint32_t(1)); }), Value(0.3), TX(70), Value(0.4)}; invoke(t125075, NM(117), SITE(78888), t125076, uint32_t(4)); }); });
(void)({ const Value t125078[] = {P15_58657, Value(18.8), Value(3.2), c2_58658}; call(G.rim_748, undefined, t125078, uint32_t(4)); });
(void)({ const Value t125079 = P15_58657; ({ const Value t125080[] = {({ const Value t125081[] = {Value(0.0), Value((-0.4)), Value(4.8)}; call(G.ov4_741, undefined, t125081, uint32_t(3)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t125079, NM(117), SITE(78889), t125080, uint32_t(4)); }); });
(void)({ const Value t125082 = P15_58657; ({ const Value t125083[] = {({ const Value t125084[] = {Value(0.0), Value((-0.4)), Value(4.6)}; call(G.ov4_741, undefined, t125084, uint32_t(3)); }), Value((-5.0)), Value(4.4), listed({listed({Value(0.0), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(87.0)})})})}; invoke(t125082, NM(127), SITE(78890), t125083, uint32_t(4)); }); });
return undefined;
}
// side1 27352
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58775 = c[0]; 
Value a2_58776 = ({ const Value t126190 = q2_58775; ({ const Value t126191[] = {TX(67)}; invoke(t126190, NM(20), SITE(79269), t126191, uint32_t(1)); }); });
(void)({ const Value t126193 = ({ const Value t126192[] = {element(a2_58776, 0.0)}; call(G.corner_783, undefined, t126192, uint32_t(1)); }); put(a2_58776, Value(0.0), t126193); t126193; });
(void)({ const Value t126194 = a2_58776; ({ const Value t126195[] = {({ const Value t126196[] = {({ const Value t126197 = a2_58776; invoke(t126197, NM(79), SITE(79270), nullptr, uint32_t(0)); })}; call(G.corner_783, undefined, t126196, uint32_t(1)); })}; invoke(t126194, NM(2), SITE(79271), t126195, uint32_t(1)); }); });
return ({ const Value t126198 = a2_58776; ({ const Value t126199[] = {TX(67)}; invoke(t126198, NM(17), SITE(79272), t126199, uint32_t(1)); }); });
}
// bonnet 33635
Value w9084(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60393 = c[0]; 
(void)({ const Value t136224[] = {P15_60393, get(get(P15_60393, NM(171), SITE(83172)), NM(328), SITE(83173)), Value(function(w9085, "", 0, {P15_60393}, 2))}; call(G.dress2_747, undefined, t136224, uint32_t(3)); });
return undefined;
}
// top 34422
Value w9108(const Call& c) { (void)c;     Value P15_60565 = c[0]; 
return (truthy(get(get(P15_60565, NM(171), SITE(83695)), NM(328), SITE(83696))) ? TX(165) : TX(120));
}
// screws 34423
Value w9109(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60566 = c[0]; Value l_60567 = c[1]; Value t137804 = c[2]; if (t137804.undef()) t137804 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_60568 = t137804; 
for (Walk t137805(l_60567); t137805.next();) { const Value t137806 = listOf(t137805.now()); Value x_60569 = element(t137806, 0.0); Value y_60570 = element(t137806, 1.0);
(void)({ const Value t137807 = P15_60566; ({ const Value t137808[] = {({ const Value t137809[] = {x_60569, y_60570, Value(0.45)}; call(G.ov4_741, undefined, t137809, uint32_t(3)); }), c2_60568}; invoke(t137807, NM(116), SITE(83697), t137808, uint32_t(2)); }); });
}
return undefined;
}
// mirror3 38482
Value w9413(const Call& c) { Globals& G = *now_; (void)c;     Value K2_61996 = c[0]; Value P15_61997 = c[1]; Value a2_61998 = c[2]; Value b_61999 = c[3]; Value h4_62000 = c[4]; Value t142591 = c[5]; if (t142591.undef()) t142591 = Value(0.0); Value y_62001 = t142591; 
return ({ const Value t142592[] = {K2_61996, Value(({ Value t142597 = ({ const Value t142593 = P15_61997; ({ const Value t142594[] = {a2_61998}; invoke(t142593, NM(481), SITE(85723), t142594, uint32_t(1)); }); }); Jmin(num(t142597), num(({ const Value t142595 = P15_61997; ({ const Value t142596[] = {b_61999}; invoke(t142595, NM(481), SITE(85724), t142596, uint32_t(1)); }); }))); })), Value(({ Value t142602 = ({ const Value t142598 = P15_61997; ({ const Value t142599[] = {a2_61998}; invoke(t142598, NM(481), SITE(85725), t142599, uint32_t(1)); }); }); Jmax(num(t142602), num(({ const Value t142600 = P15_61997; ({ const Value t142601[] = {b_61999}; invoke(t142600, NM(481), SITE(85726), t142601, uint32_t(1)); }); }))); })), ({ const Value t142603 = P15_61997; ({ const Value t142604[] = {y_62001}; invoke(t142603, NM(485), SITE(85727), t142604, uint32_t(1)); }); }), Value(Jmax(1.0, (num(h4_62000) * num(get(P15_61997, NM(302), SITE(85728)))))), get(P15_61997, NM(302), SITE(85729))}; call(G.mirrorPx_1041, undefined, t142592, uint32_t(6)); });
}
// sun 39297
Value w9473(const Call& c) { (void)c;   const Value K2_62209 = c.fn->held_()[0];  Value q2_62211 = c[0]; 
return ({ const Value t142972 = K2_62209; ({ const Value t142973[] = {({ const Value t142974 = K2_62209; ({ const Value t142975[] = {({ const Value t142976 = get(K2_62209, NM(207), SITE(86067)); ({ const Value t142977[] = {q2_62211}; invoke(t142976, NM(624), SITE(86068), t142977, uint32_t(1)); }); }), get(get(K2_62209, NM(207), SITE(86069)), NM(104), SITE(86070)), Value(0.14)}; invoke(t142974, NM(480), SITE(86071), t142975, uint32_t(3)); }); })}; invoke(t142972, NM(479), SITE(86072), t142973, uint32_t(1)); }); });
}
// function 40009
Value w9541(const Call& c) { (void)c;     Value __62669 = c[0]; Value e_62670 = c[1]; 
return listed({Value((14.0 + (num(e_62670) * 5.4))), Value(4.0), Value(3.0), Value(13.0)});
}
// heartOf 40187
Value w9553(const Call& c) { Globals& G = *now_; (void)c;     Value world_62728 = c[0]; Value lookAt3_62729 = c[1]; Value X_62730 = c[2]; 
double j_62731 = std::floor((num(X_62730) / G.J_1145)); Value id_62732 = add(add(get(world_62728, NM(516), SITE(86894)), TX(115)), Value(j_62731));
Value m3_62733 = ({ const Value t144329 = G.hearts_1144; ({ const Value t144330[] = {id_62732}; invoke(t144329, NM(75), SITE(86895), t144330, uint32_t(1)); }); });
if (!truthy(m3_62733)) {
{
(void)(m3_62733 = construct(global(NM(653), SITE(86896)), nullptr, uint32_t(0)));
Value used_62734 = Value(array());
{ Value x_62735 = Value(((j_62731 * G.J_1145) + 1.0)); double n3_62736 = 0.0;
for (; (({ Value t144332 = x_62735; less(t144332, Value(((j_62731 + 1.0) * G.J_1145)), 0); }) && (n3_62736 < 60.0)); (n3_62736 = (n3_62736 + 1.0))) {
{
Value c2_62737 = ({ const Value t144333 = world_62728; ({ const Value t144334[] = {x_62735}; invoke(t144333, NM(455), SITE(86897), t144334, uint32_t(1)); }); }); double mid6_62738 = (num(({ Value t144335 = get(c2_62737, NM(461), SITE(86898)); add(t144335, get(c2_62737, NM(101), SITE(86899))); })) / 2.0); Value look7_62739 = ({ const Value t144336[] = {Value(mid6_62738)}; call(lookAt3_62729, undefined, t144336, uint32_t(1)); });
if (truthy(({ const Value t144337 = look7_62739; !truthy(t144337) ? t144337 : element(G.HEARTS_1143, look7_62739); }))) {
{
Value l_62740 = element(G.HEARTS_1143, look7_62739); double at19_62741 = double(i32(({ Value t144339 = ({ const Value t144338[] = {get(world_62728, NM(516), SITE(86900)), Value(1830.0), Value(j_62731), Value(n3_62736)}; call(G.hash_268, undefined, t144338, uint32_t(4)); }); (num(t144339) * num(lengthOf(l_62740, SITE(86901)))); })) | i32(0.0)); Value turn8_62742 = ({ const Value t144340 = l_62740; ({ const Value t144341[] = {Value(function(w9554, "", 2, {l_62740, Value(at19_62741)}, 2))}; invoke(t144340, NM(16), SITE(86902), t144341, uint32_t(1)); }); }); Value k_62744 = ({ const Value t144342 = turn8_62742; ({ const Value t144343[] = {Value(function(w9556, "", 2, {used_62734}, 2))}; invoke(t144342, NM(132), SITE(86903), t144343, uint32_t(1)); }); });
(void)({ const Value t144344 = used_62734; ({ const Value t144345[] = {k_62744}; invoke(t144344, NM(2), SITE(86904), t144345, uint32_t(1)); }); });
(void)({ const Value t144346 = m3_62733; ({ const Value t144347[] = {get(c2_62737, NM(461), SITE(86905)), k_62744}; invoke(t144346, NM(76), SITE(86906), t144347, uint32_t(2)); }); });
}
}
(void)(x_62735 = add(get(c2_62737, NM(101), SITE(86907)), Value(1.0)));
}
} }
if (less(get(G.hearts_1144, NM(111), SITE(86908)), Value(20.0), 1)) {
(void)({ const Value t144348 = G.hearts_1144; invoke(t144348, NM(478), SITE(86909), nullptr, uint32_t(0)); });
}
(void)({ const Value t144349 = G.hearts_1144; ({ const Value t144350[] = {id_62732, m3_62733}; invoke(t144349, NM(76), SITE(86910), t144350, uint32_t(2)); }); });
}
}
return ({ const Value t144355 = ({ const Value t144351 = m3_62733; ({ const Value t144352[] = {get(({ const Value t144353 = world_62728; ({ const Value t144354[] = {X_62730}; invoke(t144353, NM(455), SITE(86911), t144354, uint32_t(1)); }); }), NM(461), SITE(86912))}; invoke(t144351, NM(75), SITE(86913), t144352, uint32_t(1)); }); }); truthy(t144355) ? t144355 : TX(5119); });
}
// function 41358
Value w9711(const Call& c) { (void)c;     const Value t145876 = listOf(c[0]); Value x_63375 = element(t145876, 0.0); Value o_63376 = element(t145876, 1.0); 
return listed({Value((-num(x_63375))), o_63376});
}
// function 41430
Value w9724(const Call& c) { (void)c;     Value y_63429 = c[0]; 
return listed({listed({Value((-5.4)), y_63429}), listed({Value(5.4), y_63429})});
}
// gondola 42213
Value w9804(const Call& c) { (void)c;     Value K2_63814 = c[0]; Value i_63815 = c[1]; Value T6_63816 = c[2]; 
(void)f547(K2_63814, i_63815, T6_63816, 0.0);
return undefined;
}
// foot8 42276
double f9817(Value a2_63891, Value i_63865, Value K2_63864, double w_63875) { Globals& G = *now_; 
return (({ double t147296 = f9816(a2_63891, K2_63864, i_63865, w_63875); (t147296 + (1.5 * num(({ const Value t147295[] = {get(i_63865, NM(516), SITE(88821)), Value(7.0), Value((num(a2_63891) * 6.0))}; call(G.noise_269, undefined, t147295, uint32_t(3)); })))); }) - 1.0);
}
Value w9817(const Call& c) { (void)c; const Value i_63865 = c.fn->held_()[0]; const Value K2_63864 = c.fn->held_()[1]; const double w_63875 = num(c.fn->held_()[2]); return Value(f9817(c[0], i_63865, K2_63864, w_63875)); }
// function 44867
Value w9961(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65088 = c[0]; Value i_65089 = c[1]; Value T6_65090 = c[2]; 
Value P15_65091 = f419(K2_65088, T6_65090, made(SHAPE(1556), {Value(1.0), Value((less(({ const Value t151121 = T6_65090; ({ const Value t151122[] = {Value(1.0)}; invoke(t151121, NM(61), SITE(91391), t151122, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall6_65092 = (less(({ const Value t151123 = T6_65090; ({ const Value t151124[] = {Value(2.0)}; invoke(t151123, NM(61), SITE(91392), t151124, uint32_t(1)); }); }), Value(0.6), 0) ? G.BRICK_1033 : listed({Value(176.0), Value(168.0), Value(152.0)}));
for (Walk t151125(listed({listed({Value(52.0), Value((58.0 + (12.0 * num(({ const Value t151127 = T6_65090; ({ const Value t151128[] = {Value(3.0)}; invoke(t151127, NM(61), SITE(91393), t151128, uint32_t(1)); }); }))))), Value(5.0)}), listed({Value(64.0), Value((74.0 + (10.0 * num(({ const Value t151129 = T6_65090; ({ const Value t151130[] = {Value(4.0)}; invoke(t151129, NM(61), SITE(91394), t151130, uint32_t(1)); }); }))))), Value(5.6)})})); t151125.next();) { const Value t151126 = listOf(t151125.now()); Value a2_65093 = element(t151126, 0.0); Value h4_65094 = element(t151126, 1.0); Value w_65095 = element(t151126, 2.0);
{
(void)({ const Value t151131 = P15_65091; ({ const Value t151132[] = {Value((num(a2_65093) - (num(w_65095) / 2.0))), Value(0.0), w_65095, h4_65094, listed({Value(164.0), Value(104.0), Value(84.0)}), Value((num(w_65095) * 0.62))}; invoke(t151131, NM(496), SITE(91395), t151132, uint32_t(6)); }); });
(void)({ const Value t151133 = P15_65091; ({ const Value t151134[] = {Value((num(a2_65093) - (num(w_65095) * 0.33))), Value((num(h4_65094) - 3.0)), Value((num(w_65095) * 0.66)), Value(1.4), listed({Value(210.0), Value(200.0), Value(184.0)}), Value(false)}; invoke(t151133, NM(488), SITE(91396), t151134, uint32_t(6)); }); });
(void)({ const Value t151135 = P15_65091; ({ const Value t151136[] = {a2_65093, add(h4_65094, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t151135, NM(133), SITE(91397), t151136, uint32_t(6)); }); });
}
}
(void)({ const Value t151137 = P15_65091; ({ const Value t151138[] = {Value(64.0), Value((76.0 + (10.0 * num(({ const Value t151139 = T6_65090; ({ const Value t151140[] = {Value(4.0)}; invoke(t151139, NM(61), SITE(91398), t151140, uint32_t(1)); }); }))))), Value(1.4), Value(7.0), Value(26.0), Value(0.42), Value(13.0)}; invoke(t151137, NM(499), SITE(91399), t151138, uint32_t(7)); }); });
for (Walk t151141(listed({Value(30.0), Value(38.0)})); t151141.next();) { Value a2_65096 = t151141.now();
{
(void)({ const Value t151142 = P15_65091; ({ const Value t151143[] = {a2_65096, Value(0.0), Value(7.0), Value(17.0), listed({Value(170.0), Value(176.0), Value(176.0)})}; invoke(t151142, NM(496), SITE(91400), t151143, uint32_t(5)); }); });
(void)({ const Value t151144 = P15_65091; ({ const Value t151145[] = {add(a2_65096, Value(3.5)), Value(17.0), Value(3.5), Value(1.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t151144, NM(490), SITE(91401), t151145, uint32_t(5)); }); });
}
}
{ double e_65097 = 0.0;
for (; (e_65097 < 6.0); (e_65097 = (e_65097 + 1.0))) {
{
double a2_65098 = ((-62.0) + (e_65097 * 11.4));
(void)({ const Value t151147 = P15_65091; ({ const Value t151148[] = {listed({listed({Value(a2_65098), Value(9.6)}), listed({Value(a2_65098), Value(15.0)}), listed({Value((a2_65098 + 11.4)), Value(9.6)})}), ({ const Value t151149 = P15_65091; ({ const Value t151150[] = {listed({Value(126.0), Value(118.0), Value(112.0)})}; invoke(t151149, NM(491), SITE(91402), t151150, uint32_t(1)); }); })}; invoke(t151147, NM(487), SITE(91403), t151148, uint32_t(2)); }); });
(void)({ const Value t151151 = P15_65091; ({ const Value t151152[] = {Value((a2_65098 + 0.1)), Value(10.4), Value(0.9), Value(3.8), listed({Value(104.0), Value(122.0), Value(130.0)}), Value(false)}; invoke(t151151, NM(488), SITE(91404), t151152, uint32_t(6)); }); });
}
} }
(void)({ const Value t151153 = P15_65091; ({ const Value t151154[] = {Value((-62.0)), Value((-0.4)), Value(68.4), Value(10.2), wall6_65092}; invoke(t151153, NM(488), SITE(91405), t151154, uint32_t(5)); }); });
(void)({ const Value t151155 = P15_65091; ({ const Value t151156[] = {Value((-60.0)), Value(3.0), Value(15.0), Value(1.0), Value(4.5), Value(0.0), Value(3.0), Value(4.4), get(i_65089, NM(516), SITE(91406)), made(SHAPE(1520), {Value(0.95)})}; invoke(t151155, NM(495), SITE(91407), t151156, uint32_t(10)); }); });
(void)({ const Value t151157 = P15_65091; ({ const Value t151158[] = {Value((-24.0)), Value(0.0), Value(6.0), Value(5.4), listed({Value(84.0), Value(92.0), Value(96.0)})}; invoke(t151157, NM(488), SITE(91408), t151158, uint32_t(5)); }); });
(void)({ const Value t151159 = P15_65091; ({ const Value t151160[] = {Value(6.4), Value((-0.4)), Value(20.0), Value(17.0), wall6_65092}; invoke(t151159, NM(488), SITE(91409), t151160, uint32_t(5)); }); });
(void)({ const Value t151161 = P15_65091; ({ const Value t151162[] = {Value(5.8), Value(16.4), Value(21.2), Value(1.0), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t151161, NM(488), SITE(91410), t151162, uint32_t(5)); }); });
(void)({ const Value t151163 = P15_65091; ({ const Value t151164[] = {Value(8.0), Value(2.0), Value(5.0), Value(4.0), Value(3.7), Value(3.7), Value(2.2), Value(2.0), add(get(i_65089, NM(516), SITE(91411)), Value(2.0))}; invoke(t151163, NM(495), SITE(91412), t151164, uint32_t(9)); }); });
(void)({ const Value t151165 = P15_65091; ({ const Value t151166[] = {listed({listed({listed({Value(26.4), Value(13.0)}), listed({Value(52.0), Value(13.0)})}), listed({listed({Value(26.4), Value(11.6)}), listed({Value(52.0), Value(11.6)})})}), listed({Value(134.0), Value(138.0), Value(138.0)}), Value(Jmax(1.0, (0.7 * num(get(T6_65090, NM(302), SITE(91413))))))}; invoke(t151165, NM(210), SITE(91414), t151166, uint32_t(3)); }); });
(void)({ const Value t151167 = P15_65091; ({ const Value t151168[] = {({ const Value t151169 = listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)}); ({ const Value t151170[] = {Value(function(w9962, "", 1, {}, 2))}; invoke(t151169, NM(16), SITE(91415), t151170, uint32_t(1)); }); }), get(P15_65091, NM(190), SITE(91416)), Value(0.6)}; invoke(t151167, NM(210), SITE(91417), t151168, uint32_t(3)); }); });
for (Walk t151171(listed({Value((-60.0)), Value((-44.0)), Value((-8.0)), Value(10.0), Value(44.0)})); t151171.next();) { Value a2_65100 = t151171.now();
(void)({ const Value t151172 = P15_65091; ({ const Value t151173[] = {a2_65100, Value(7.2), Value(1.8), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.9)}; invoke(t151172, NM(133), SITE(91418), t151173, uint32_t(5)); }); });
}
return undefined;
}
// function 45821
Value w10051(const Call& c) { Globals& G = *now_; (void)c;   const Value k_65594 = c.fn->held_()[0];  Value K2_65595 = c[0]; Value i_65596 = c[1]; Value T6_65597 = c[2]; 
if (less(({ const Value t152199[] = {K2_65595, i_65596}; call(G.inPit_1373, undefined, t152199, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t152200 = G.sights3_1321; const Value t152201 = element(t152200, k_65594); ({ const Value t152202[] = {K2_65595, i_65596, T6_65597}; call(t152201, t152200, t152202, uint32_t(3)); }); });
} else {
(void)({ const Value t152203 = G.sights3_1321; ({ Arr* t152204 = array(2); t152204->push(K2_65595); spread(t152204, ({ const Value t152205[] = {K2_65595, i_65596, T6_65597, Value((104.0 + (40.0 * num(({ const Value t152206 = T6_65597; ({ const Value t152207[] = {Value(40.0)}; invoke(t152206, NM(61), SITE(92054), t152207, uint32_t(1)); }); })))))}; call(G.move_1371, undefined, t152205, uint32_t(4)); })); const Value t152204r = invoke(t152203, NM(2933), SITE(92055), t152204->a, uint32_t(t152204->n)); keep(t152204); t152204r; }); });
}
return undefined;
}
// quayanglers 46404
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65718 = c[0]; Value q2_65719 = c[1]; Value T6_65720 = c[2]; 
Value P15_65721 = f419(K2_65718, T6_65720, undefined); Value R6_65722 = ({ const Value t152405 = get(({ Value t152403 = get(K2_65718, NM(619), SITE(92180)); element(t152403, get(K2_65718, NM(620), SITE(92181))); }), NM(676), SITE(92182)); truthy(t152405) ? t152405 : get(({ Value t152404 = get(K2_65718, NM(619), SITE(92183)); element(t152404, get(K2_65718, NM(622), SITE(92184))); }), NM(676), SITE(92185)); });
if (((!truthy(({ const Value t152406[] = {K2_65718}; call(G.out_1386, undefined, t152406, uint32_t(1)); })) || !truthy(R6_65722)) || ({ Value t152409 = ({ const Value t152407 = get(K2_65718, NM(104), SITE(92186)); ({ const Value t152408[] = {get(q2_65719, NM(103), SITE(92187)), Value(100.0)}; invoke(t152407, NM(81), SITE(92188), t152408, uint32_t(2)); }); }); less(t152409, add(get(R6_65722, NM(677), SITE(92189)), Value(1.0)), 1); }))) {
return undefined;
}
{ double e_65724 = 0.0;
for (; (e_65724 < 3.0); (e_65724 = (e_65724 + 1.0))) {
{
double a2_65725 = ((e_65724 - 1.0) * 4.4);
(void)({ const Value t152411[] = {K2_65718, q2_65719, Value(a2_65725), made(SHAPE(1578), {(truthy(double(i32(e_65724) & i32(1.0))) ? TX(490) : TX(1324)), TX(178), Value((-1.0)), Value((1.0 + double(i32(e_65724) & i32(1.0)))), ({ Value t152412 = listed({TX(843), TX(11745), TX(1515)}); element(t152412, e_65724); })}), Value(e_65724)}; call(G.one4_1388, undefined, t152411, uint32_t(5)); });
(void)({ const Value t152413 = P15_65721; ({ const Value t152414[] = {listed({listed({listed({Value((a2_65725 - 0.4)), Value(0.9)}), listed({Value((a2_65725 - 2.4)), Value(3.1)}), listed({Value((a2_65725 - 3.6)), Value(3.4)})})}), get(P15_65721, NM(190), SITE(92190)), Value(0.9)}; invoke(t152413, NM(210), SITE(92191), t152414, uint32_t(3)); }); });
(void)({ const Value t152415 = P15_65721; ({ const Value t152416[] = {Value((a2_65725 + 0.7)), Value(0.0), Value(0.5), Value(0.4), listed({Value(214.0), Value(216.0), Value(210.0)})}; invoke(t152415, NM(488), SITE(92192), t152416, uint32_t(5)); }); });
}
} }
const Value t152417 = K2_65718; needObject(t152417); Value c2_65723 = get(t152417, NM(186), SITE(92193));
(void)({ const Value t152418 = c2_65723; invoke(t152418, NM(119), SITE(92194), nullptr, uint32_t(0)); });
{ double e_65726 = 0.0;
for (; (e_65726 < 4.0); (e_65726 = (e_65726 + 1.0))) {
(void)({ const Value t152420 = K2_65718; ({ const Value t152421[] = {c2_65723, ({ const Value t152422 = P15_65721; ({ const Value t152423[] = {Value((std::sin(({ double t152424 = (num(get(K2_65718, NM(507), SITE(92195))) * 0.5); (t152424 + (e_65726 * 2.0)); })) * 6.0))}; invoke(t152422, NM(481), SITE(92196), t152423, uint32_t(1)); }); }), ({ const Value t152425 = P15_65721; ({ const Value t152426[] = {Value((6.0 + (1.5 * std::sin(({ double t152427 = (num(get(K2_65718, NM(507), SITE(92197))) * 0.8); (t152427 + e_65726); })))))}; invoke(t152425, NM(485), SITE(92198), t152426, uint32_t(1)); }); }), Value((0.55 * num(get(P15_65721, NM(302), SITE(92199))))), Value(({ double t152428 = (num(get(K2_65718, NM(507), SITE(92200))) * 19.0); (t152428 + e_65726); })), Value(0.7), Value(0.2), Value(1.0)}; invoke(t152420, NM(1612), SITE(92201), t152421, uint32_t(8)); }); });
} }
(void)({ const Value t152429 = get(T6_65720, NM(190), SITE(92202)); set(c2_65723, NM(289), t152429, SITE(92203)); t152429; });
(void)({ const double t152430 = 1.1; set(c2_65723, NM(290), Value(t152430), SITE(92204)); t152430; });
(void)({ const Value t152431 = c2_65723; invoke(t152431, NM(291), SITE(92205), nullptr, uint32_t(0)); });
return undefined;
}
// canoes 46621
Value w10111(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65838 = c[0]; Value q2_65839 = c[1]; Value T6_65840 = c[2]; 
Value P15_65841 = f419(K2_65838, T6_65840, undefined);
{ double e_65842 = 0.0;
for (; (e_65842 < 4.0); (e_65842 = (e_65842 + 1.0))) {
{
double b_65843 = (0.5 + (e_65842 * 0.55));
(void)({ const Value t152742 = P15_65841; ({ const Value t152743[] = {listed({listed({Value((-3.6)), Value((b_65843 + 0.15))}), listed({Value((-3.0)), Value(b_65843)}), listed({Value(2.8), Value(b_65843)}), listed({Value(3.4), Value((b_65843 + 0.15))}), listed({Value(2.8), Value((b_65843 + 0.34))}), listed({Value((-3.0)), Value((b_65843 + 0.34))})}), ({ Value t152744 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t152744, e_65842); })}; invoke(t152742, NM(487), SITE(92398), t152743, uint32_t(2)); }); });
}
} }
(void)({ const Value t152745 = P15_65841; ({ const Value t152746[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_65841, NM(190), SITE(92399)), Value(1.3)}; invoke(t152745, NM(210), SITE(92400), t152746, uint32_t(3)); }); });
if (truthy(({ const Value t152749 = ({ const Value t152747[] = {K2_65838}; call(G.out_1386, undefined, t152747, uint32_t(1)); }); !truthy(t152749) ? t152749 : ({ const Value t152748[] = {K2_65838}; call(G.warm3_1387, undefined, t152748, uint32_t(1)); }); }))) {
{ double e_65844 = 0.0;
for (; (e_65844 < 3.0); (e_65844 = (e_65844 + 1.0))) {
(void)({ const Value t152751 = K2_65838; ({ const Value t152752[] = {({ Value t152753 = add(get(q2_65839, NM(103), SITE(92401)), Value(4.6)); add(t152753, Value((e_65844 * 1.3))); }), get(q2_65839, NM(522), SITE(92402)), ({ Obj* t152754 = object(5); copyInto(t152754, ({ const Value t152755 = K2_65838; ({ const Value t152756[] = {({ Value t152757 = get(q2_65839, NM(532), SITE(92403)); add(t152757, Value(e_65844)); })}; invoke(t152755, NM(578), SITE(92404), t152756, uint32_t(1)); }); })); t152754->put(NM(588), TX(11762)); t152754->put(NM(84), TX(1393)); t152754->put(NM(370), Value((truthy(double(i32(e_65844) & i32(1.0))) ? (-1.0) : 1.0))); t152754->put(NM(152), Value(((e_65844 == 2.0) ? 0.7 : 1.0))); Value{t152754}; })}; invoke(t152751, NM(579), SITE(92405), t152752, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 49608
Value w10303(const Call& c) { (void)c;   const Value b_66749 = c.fn->held_()[0]; const Value a2_66748 = c.fn->held_()[1];  const Value t154743 = listOf(c[0]); Value p_66750 = element(t154743, 0.0); Value q2_66751 = element(t154743, 1.0); 
return ((less(b_66749, p_66750, 2) || less(a2_66748, q2_66751, 3)) ? listed({listed({p_66750, q2_66751})}) : ({ const Value t154744 = listed({listed({p_66750, a2_66748}), listed({b_66749, q2_66751})}); ({ const Value t154745[] = {Value(function(w10304, "", 1, {}, 2))}; invoke(t154744, NM(70), SITE(93709), t154745, uint32_t(1)); }); }));
}
// each 50088
Value w10368(const Call& c) { (void)c;     Value a2_67085 = c[0]; Value n3_67086 = c[1]; 
return Value((1.0 - Jpow((1.0 - Jmin(0.95, num(a2_67085))), (1.0 / num(n3_67086)))));
}
// seated 50685
Value w10413(const Call& c) { Globals& G = *now_; (void)c;     Value k_67225 = c[0]; Value t155454 = c[1]; if (t155454.undef()) t155454 = Value(0.0); Value turn8_67226 = t155454; 
Value q2_67227 = ({ const Value t155455[] = {k_67225, turn8_67226}; call(G.posed_1663, undefined, t155455, uint32_t(2)); });
(void)({ const Value t155457 = q2_67227; Value t155456 = get(t155457, NM(207), SITE(94154)); if (!truthy(t155456)) { t155456 = ({ const Value t155458[] = {get(q2_67227, NM(817), SITE(94156)), made(SHAPE(1619), {get(element(G.RIDER_1660, k_67225), NM(294), SITE(94157)), Value(1.0)})}; call(G.lines_646, undefined, t155458, uint32_t(2)); }); set(t155457, NM(207), t155456, SITE(94155)); } t155456; });
return q2_67227;
}
// classOf 51455
Value w10452(const Call& c) { Globals& G = *now_; (void)c;     Value o_67330 = c[0]; 
return ({ const Value t155674 = ({ Value t155673 = G.CLASS_1703; element(t155673, get(o_67330, NM(152), SITE(94267))); }); truthy(t155674) ? t155674 : (less(get(o_67330, NM(85), SITE(94269)), Value(9.0), 1) ? TX(770) : (less(get(o_67330, NM(85), SITE(94268)), Value(2.6), 0) ? TX(776) : TX(2744))); });
}
// plan 52169
Value w10516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67592 = c[0]; Value v_67593 = c[1]; Value c2_67594 = c[2]; 
Value T6_67595 = get(self, NM(807), SITE(95111)); Value w_67596 = get(T6_67595, NM(4), SITE(95112));
{ Box* x_67597 = box(add(s2_67592, Value(Jmax(1900.0, (num(v_67593) * num(({ const Value t156455 = self; ({ const Value t156456[] = {Value(55.0), Value(100.0)}; invoke(t156455, NM(638), SITE(95113), t156456, uint32_t(2)); }); }))))))); double n3_67598 = 0.0;
for (bool t156454 = false;; t156454 = true) { if (t156454) { x_67597 = box(x_67597->v); (n3_67598 = (n3_67598 + 1.0));
(void)(x_67597->v = add(x_67597->v, Value(130.0)));
 } if (!(n3_67598 < 60.0)) break;
{
bool ok2_67599 = true;
for (Walk t156457(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t156457.next();) { Value a2_67600 = t156457.now();
{
Value q2_67601 = ({ const Value t156458 = get(T6_67595, NM(762), SITE(95114)); ({ const Value t156459[] = {add(x_67597->v, a2_67600)}; invoke(t156458, NM(81), SITE(95115), t156459, uint32_t(1)); }); });
if (truthy(({ const Value t156467 = ({ const Value t156463 = ({ const Value t156462 = ({ const Value t156461 = ({ const Value t156460 = get(q2_67601, NM(462), SITE(95116)); truthy(t156460) ? t156460 : get(q2_67601, NM(695), SITE(95117)); }); truthy(t156461) ? t156461 : Value(less(get(q2_67601, NM(722), SITE(95118)), Value((1.0 / 420.0)), 1)); }); truthy(t156462) ? t156462 : Value((std::fabs(num(get(q2_67601, NM(648), SITE(95119)))) > 0.045)); }); truthy(t156463) ? t156463 : Value(equal(get(q2_67601, NM(670), SITE(95120)), TX(594))); }); truthy(t156467) ? t156467 : Value(({ Value t156466 = get(q2_67601, NM(346), SITE(95121)); !equal(t156466, get(({ const Value t156464 = get(T6_67595, NM(762), SITE(95122)); ({ const Value t156465[] = {x_67597->v}; invoke(t156464, NM(81), SITE(95123), t156465, uint32_t(1)); }); }), NM(346), SITE(95124))); })); }))) {
(void)(ok2_67599 = false);
}
}
}
if (truthy(({ const bool t156468 = ok2_67599; !t156468 ? Value(t156468) : get(T6_67595, NM(518), SITE(95125)); }))) {
{
for (Walk t156469(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t156469.next();) { Value a2_67602 = t156469.now();
if (truthy(({ const Value t156477 = ({ const Value t156474 = ({ const Value t156470 = get(T6_67595, NM(518), SITE(95126)); ({ const Value t156471[] = {add(x_67597->v, a2_67602), Value(1.0)}; invoke(t156470, NM(740), SITE(95127), t156471, uint32_t(2)); }); }); truthy(t156474) ? t156474 : ({ const Value t156472 = get(T6_67595, NM(518), SITE(95128)); ({ const Value t156473[] = {add(x_67597->v, a2_67602), Value(1.0)}; invoke(t156472, NM(629), SITE(95129), t156473, uint32_t(2)); }); }); }); truthy(t156477) ? t156477 : Value(less(({ const Value t156475 = get(T6_67595, NM(518), SITE(95130)); ({ const Value t156476[] = {add(x_67597->v, a2_67602), Value(1.0)}; invoke(t156475, NM(1415), SITE(95131), t156476, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_67599 = false);
}
}
}
}
if (truthy(({ const bool t156482 = !ok2_67599; t156482 ? Value(t156482) : ({ const Value t156480 = ({ const Value t156478 = w_67596; ({ const Value t156479[] = {Value((num(x_67597->v) - 420.0)), add(x_67597->v, Value(420.0))}; invoke(t156478, NM(100), SITE(95132), t156479, uint32_t(2)); }); }); ({ const Value t156481[] = {Value(function(w10517, "", 1, {Value(reinterpret_cast<uint64_t>(x_67597), 0)}, 2))}; invoke(t156480, NM(73), SITE(95133), t156481, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t156483 = made(SHAPE(1631), {x_67597->v, get(c2_67594, NM(117), SITE(95134)), null}); set(self, NM(2217), t156483, SITE(95135)); t156483; });
return undefined;
}
} }
return undefined;
}
// function 52221
Value w10525(const Call& c) { (void)c;   const Value used_67630 = c.fn->held_()[0];  Value i_67633 = c[0]; 
return Value(!truthy(({ const Value t156594 = used_67630; ({ const Value t156595[] = {i_67633}; invoke(t156594, NM(84), SITE(95243), t156595, uint32_t(1)); }); })));
}
// ahead 52629
Value w10579(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_67820 = c[0]; Value s2_67821 = c[1]; Value v_67822 = c[2]; Value st6_67823 = c[3]; Value open11_67824 = c[4]; Value time_67825 = c[5]; 
Value T6_67826 = get(self, NM(807), SITE(95680)); Value l_67827 = get(T6_67826, NM(117), SITE(95681));
Value hit3_67828 = null; double gap3_67829 = 0.0; double half6_67830 = 0.0;
for (Walk t157033(l_67827); t157033.next();) { Value o_67834 = t157033.now();
if ((((less(get(o_67834, NM(370), SITE(95682)), Value(0.0), 1) && !truthy(get(o_67834, NM(757), SITE(95683)))) && less(get(o_67834, NM(81), SITE(95684)), Value(0.7), 0)) && less(v_67822, add(get(o_67834, NM(296), SITE(95685)), Value(0.6)), 1))) {
{
double h4_67835 = (num(({ Value t157034 = get(o_67834, NM(85), SITE(95686)); add(t157034, get(T6_67826, NM(85), SITE(95687))); })) / 2.0); double g_67836 = ((num(get(o_67834, NM(103), SITE(95688))) - num(s2_67821)) - h4_67835);
if ((((g_67836 > ((-2.0) * h4_67835)) && (g_67836 < Jmax(16.0, ((num(v_67822) - num(get(o_67834, NM(296), SITE(95689)))) * 4.0)))) && (!truthy(hit3_67828) || (g_67836 < gap3_67829)))) {
{
(void)(hit3_67828 = o_67834);
(void)(gap3_67829 = g_67836);
(void)(half6_67830 = h4_67835);
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95690)))) {
{
Value c2_67837 = get(self, NM(1254), SITE(95691)); Value o_67838 = get(c2_67837, NM(171), SITE(95692));
if (truthy(({ const bool t157041 = ((!truthy(({ const Value t157035 = l_67827; ({ const Value t157036[] = {o_67838}; invoke(t157035, NM(443), SITE(95693), t157036, uint32_t(1)); }); })) || ({ Value t157037 = get(o_67838, NM(103), SITE(95694)); less(t157037, Value((num(s2_67821) - 25.0)), 0); })) || less(time_67825, add(get(c2_67837, NM(1246), SITE(95695)), Value(3.0)), 1)); t157041 ? Value(t157041) : ({ const Value t157040 = get(c2_67837, NM(860), SITE(95696)); !truthy(t157040) ? t157040 : Value(!truthy(({ const Value t157038 = l_67827; ({ const Value t157039[] = {get(c2_67837, NM(860), SITE(95697))}; invoke(t157038, NM(443), SITE(95698), t157039, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t157042 = null; set(self, NM(1254), t157042, SITE(95699)); t157042; });
(void)({ const Value t157043 = ({ 0.0; undefined; }); set(o_67838, NM(3016), t157043, SITE(95700)); t157043; });
if (truthy(get(c2_67837, NM(641), SITE(95701)))) {
(void)({ const double t157044 = 0.0; set(get(c2_67837, NM(641), SITE(95702)), NM(3017), Value(t157044), SITE(95703)); t157044; });
}
}
} else {
{
double r4_67839 = (num(get(c2_67837, NM(1246), SITE(95704))) - num(time_67825)); double d_67840 = ({ double t157046 = (num(get(o_67838, NM(103), SITE(95705))) - num(s2_67821)); (t157046 - (num(({ Value t157045 = get(o_67838, NM(85), SITE(95706)); add(t157045, get(T6_67826, NM(85), SITE(95707))); })) / 2.0)); });
if ((r4_67839 > 0.8)) {
{
(void)({ const Value t157049 = ({ const Value t157047[] = {Value(((d_67840 / r4_67839) - num(v_67822))), Value((num(get(c2_67837, NM(296), SITE(95708))) * 0.72)), Value(({ Value t157048 = get(c2_67837, NM(13), SITE(95709)); Jmin(num(t157048), (num(get(c2_67837, NM(296), SITE(95710))) * 1.25)); }))}; call(G.clamp4_264, undefined, t157047, uint32_t(3)); }); set(o_67838, NM(3016), t157049, SITE(95711)); t157049; });
if (truthy(get(c2_67837, NM(641), SITE(95712)))) {
(void)({ Value t157052 = get(c2_67837, NM(641), SITE(95715)); ({ const Value t157051 = ({ Value t157050 = get(o_67838, NM(3016), SITE(95713)); add(t157050, get(c2_67837, NM(2057), SITE(95714))); }); set(t157052, NM(3016), t157051, SITE(95716)); t157051; }); });
}
}
}
}
}
if (truthy(get(self, NM(1254), SITE(95717)))) {
return undefined;
}
}
}
double rel_67831 = (truthy(hit3_67828) ? (num(v_67822) - num(get(hit3_67828, NM(296), SITE(95718)))) : 0.0); Value tail4_67832 = (truthy(hit3_67828) ? ({ const Value t157053 = self; ({ const Value t157054[] = {Value(gap3_67829), Value(half6_67830), Value(rel_67831)}; invoke(t157053, NM(394), SITE(95719), t157054, uint32_t(3)); }); }) : Value(0.0)); Value busy3_67833 = ({ const Value t157055 = hit3_67828; !truthy(t157055) ? t157055 : Value(((gap3_67829 < (rel_67831 * 3.6)) || less(get(T6_67826, NM(143), SITE(95720)), Value(0.1), 1))); });
if (truthy(busy3_67833)) {
{
Value due2_67841 = ({ const Value t157061 = ({ const Value t157060 = ({ const Value t157059 = ({ const Value t157058 = ({ const Value t157057 = ({ const Value t157056 = open11_67824; !truthy(t157056) ? t157056 : Value(less(get(self, NM(113), SITE(95721)), Value(0.0), 0)); }); !truthy(t157057) ? t157057 : Value(equal(get(T6_67826, NM(809), SITE(95722)), Value(1.0))); }); !truthy(t157058) ? t157058 : Value(less(get(T6_67826, NM(143), SITE(95723)), Value(0.6), 0)); }); !truthy(t157059) ? t157059 : Value((rel_67831 > 2.5)); }); !truthy(t157060) ? t157060 : Value(less(tail4_67832, Value(9.0), 0)); }); !truthy(t157061) ? t157061 : Value(less(tail4_67832, Value(1.0), 1)); });
if (truthy(due2_67841)) {
{
Value p_67842 = ({ const Value t157062 = get(T6_67826, NM(762), SITE(95724)); ({ const Value t157063[] = {add(s2_67821, Value(60.0))}; invoke(t157062, NM(81), SITE(95725), t157063, uint32_t(1)); }); }); bool three3_67843 = less(({ const Value t157064 = self; invoke(t157064, NM(1391), SITE(95726), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t157065 = self; ({ const Value t157066[] = {s2_67821, v_67822, st6_67823, hit3_67828, tail4_67832, Value(three3_67843)}; invoke(t157065, NM(1621), SITE(95727), t157066, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_67842; undefined; });
}
}
{ double i_67844 = (num(lengthOf(l_67827, SITE(95728))) - 1.0);
for (; (i_67844 >= 0.0); (i_67844 = (i_67844 - 1.0))) {
{
Value o_67845 = element(l_67827, i_67844); double d_67846 = (num(get(o_67845, NM(103), SITE(95729))) - num(s2_67821));
if ((((((less(get(o_67845, NM(370), SITE(95730)), Value(0.0), 0) && !truthy(get(o_67845, NM(757), SITE(95731)))) && !truthy(get(o_67845, NM(790), SITE(95732)))) && !truthy(get(o_67845, NM(838), SITE(95733)))) && (d_67846 > ({ double t157068 = G.FAR_1779; (t157068 + (num(v_67822) * 0.3)); }))) && ({ double t157069 = (d_67846 / num(add(v_67822, get(o_67845, NM(296), SITE(95734))))); less(Value(t157069), add(tail4_67832, Value(1.6)), 0); }))) {
(void)({ const Value t157070 = l_67827; ({ const Value t157071[] = {Value(i_67844), Value(1.0)}; invoke(t157070, NM(540), SITE(95735), t157071, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t157077 = ({ const Value t157074 = ({ const Value t157073 = ({ const Value t157072 = open11_67824; !truthy(t157072) ? t157072 : Value(less(get(self, NM(1563), SITE(95736)), Value(0.0), 0)); }); !truthy(t157073) ? t157073 : Value(less(get(T6_67826, NM(143), SITE(95737)), Value(0.1), 0)); }); !truthy(t157074) ? t157074 : Value(less(get(T6_67826, NM(143), SITE(95738)), Value((-0.1)), 1)); }); !truthy(t157077) ? t157077 : Value(!truthy(({ const Value t157075 = l_67827; ({ const Value t157076[] = {Value(function(w10580, "", 1, {s2_67821, v_67822}, 2))}; invoke(t157075, NM(73), SITE(95739), t157076, uint32_t(1)); }); }))); }))) {
(void)({ const Value t157078 = self; ({ const Value t157079[] = {s2_67821, v_67822, st6_67823}; invoke(t157078, NM(3018), SITE(95740), t157079, uint32_t(3)); }); });
}
}
return undefined;
}
// plan 53917
Value w10695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_68466 = get(self, NM(807), SITE(97260)); Value q2_68467 = get(T6_68466, NM(707), SITE(97261)); Value a2_68468 = get(self, NM(1565), SITE(97262)); Value fast_68469 = get(T6_68466, NM(1164), SITE(97263)); double home2_68470 = (num(({ Value t158600 = get(q2_68467, NM(126), SITE(97264)); add(t158600, get(q2_68467, NM(302), SITE(97265))); })) - 1.0); Value hard_68471 = ({ const Value t158601 = fast_68469; truthy(t158601) ? t158601 : Value(!equal(get(self, NM(2989), SITE(97266)), null)); }); double top3_68472 = ({ double t158602 = (truthy(hard_68471) ? 1.55 : 0.95); Jmin(t158602, (std::fabs(num(get(T6_68466, NM(296), SITE(97267)))) * 0.11)); }); double acc_68473 = (truthy(hard_68471) ? 2.6 : 1.05);
Value x_68474 = get(T6_68466, NM(143), SITE(97268)); Value u_68475 = get(T6_68466, NM(1592), SITE(97269));
{ double i_68476 = 0.0;
for (; ({ double t158604 = i_68476; (t158604 <= G.SEE_1812); }); (i_68476 = (i_68476 + 1.0))) {
{
(void)({ double t158608 = i_68476; ({ const Value t158607 = ({ const Value t158605 = self; ({ const Value t158606[] = {x_68474, q2_68467}; invoke(t158605, NM(8), SITE(97270), t158606, uint32_t(2)); }); }); put(a2_68468, Value(t158608), t158607); t158607; }); });
{ double j_68477 = 0.0;
for (; (j_68477 < 2.0); (j_68477 = (j_68477 + 1.0))) {
{
double d_68478 = ({ Value t158612 = ((!equal(get(self, NM(2989), SITE(97272)), null) && ({ double t158611 = ({ double t158610 = i_68476; (t158610 * G.STEP4_1811); }); less(Value(t158611), get(self, NM(2989), SITE(97273)), 3); })) ? Value(home2_68470) : get(self, NM(3016), SITE(97271))); (num(t158612) - num(x_68474)); }); Value w_68479 = ({ const Value t158613[] = {Value((Jsign(d_68478) * Jmin((4.5 * std::fabs(d_68478)), std::sqrt(((1.7 * acc_68473) * std::fabs(d_68478)))))), Value((-top3_68472)), Value(top3_68472)}; call(G.clamp4_264, undefined, t158613, uint32_t(3)); });
double b_68480 = (({ double t158614 = (((std::fabs(num(w_68479)) < std::fabs(num(u_68475))) || ((num(w_68479) * num(u_68475)) < 0.0)) ? Jmax(acc_68473, 2.2) : acc_68473); (t158614 * G.STEP4_1811); }) / 2.0);
(void)(u_68475 = ({ Value t158616 = u_68475; add(t158616, ({ const Value t158615[] = {Value((num(w_68479) - num(u_68475))), Value((-b_68480)), Value(b_68480)}; call(G.clamp4_264, undefined, t158615, uint32_t(3)); })); }));
(void)(x_68474 = ({ Value t158618 = x_68474; add(t158618, Value((({ Value t158617 = u_68475; (num(t158617) * G.STEP4_1811); }) / 2.0))); }));
}
} }
}
} }
return undefined;
}
// yields 55384
Value w10814(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69160 = c[0]; Value a2_69161 = c[1]; Value dt_69162 = c[2]; 
bool w_69163 = false;
for (Walk t160771(get(self, NM(3086), SITE(99504))); t160771.next();) { Value x_69164 = t160771.now();
{
if (truthy(({ const bool t160777 = ({ Value t160772 = get(o_69160, NM(103), SITE(99505)); less(t160772, add(get(x_69164, NM(103), SITE(99506)), Value(2.0)), 0); }); t160777 ? Value(t160777) : ({ const Value t160773 = get(self, NM(3036), SITE(99507)); ({ const Value t160774[] = {x_69164, Value(({ Value t160776 = get(x_69164, NM(81), SITE(99508)); Jmax(num(t160776), num(({ const Value t160775 = get(x_69164, NM(1145), SITE(99509)); truthy(t160775) ? t160775 : Value(0.0); }))); })), o_69160}; invoke(t160773, NM(1850), SITE(99510), t160774, uint32_t(3)); }); }); }))) {
continue;
}
Value E2_69165 = (truthy(({ const Value t160787 = get(x_69164, NM(3087), SITE(99524)); !truthy(t160787) ? t160787 : Value(!less(get(x_69164, NM(3009), SITE(99525)), Value(1.0), 1)); })) ? ({ Value t160780 = ({ Value t160779 = add(({ Value t160778 = get(x_69164, NM(103), SITE(99511)); add(t160778, Value((num(get(x_69164, NM(85), SITE(99512))) / 2.0))); }), Value(5.0)); add(t160779, get(x_69164, NM(296), SITE(99513))); }); add(t160780, Value((13.0 * Jmax(0.0, num(get(x_69164, NM(81), SITE(99514))))))); }) : (truthy(({ const Value t160786 = get(x_69164, NM(1266), SITE(99522)); truthy(t160786) ? t160786 : Value(!truthy(get(x_69164, NM(3082), SITE(99523)))); })) ? ({ Value t160782 = add(({ Value t160781 = get(x_69164, NM(103), SITE(99515)); add(t160781, Value((num(get(x_69164, NM(85), SITE(99516))) / 2.0))); }), Value(8.0)); add(t160782, Value((2.0 * num(get(x_69164, NM(296), SITE(99517)))))); }) : Value((({ Value t160785 = get(x_69164, NM(3082), SITE(99518)); Jmax(num(t160785), num(({ Value t160784 = ({ Value t160783 = get(x_69164, NM(103), SITE(99519)); add(t160783, Value((num(get(x_69164, NM(85), SITE(99520))) / 2.0))); }); add(t160784, get(x_69164, NM(296), SITE(99521))); }))); }) + 3.0)))); double g_69166 = (({ Value t160788 = get(o_69160, NM(103), SITE(99526)); (num(t160788) - (num(get(o_69160, NM(85), SITE(99527))) / 2.0)); }) - num(E2_69165)); double T6_69167 = (truthy(get(x_69164, NM(1266), SITE(99531))) ? 6.0 : (!truthy(get(x_69164, NM(3082), SITE(99530))) ? 3.0 : Jmax(1.0, ({ Value t160789 = get(x_69164, NM(3081), SITE(99528)); (num(t160789) - num(get(self, NM(507), SITE(99529)))); }))));
if ((less(get(o_69160, NM(296), SITE(99532)), Value(0.5), 1) && ((g_69166 / num(get(o_69160, NM(296), SITE(99533)))) > (T6_69167 + 1.0)))) {
continue;
}
double b_69168 = 2.2; double va_69169 = std::sqrt(((2.0 * b_69168) * Jmax(0.0, g_69166)));
if (less(Value(va_69169), add(get(o_69160, NM(296), SITE(99534)), Value(3.0)), 1)) {
continue;
}
(void)(w_69163 = true);
if (({ Value t160791 = ({ const Value t160790 = get(o_69160, NM(3097), SITE(99535)); truthy(t160790) ? t160790 : Value(0.0); }); less(t160791, Value((truthy(get(x_69164, NM(3087), SITE(99536))) ? 45.0 : 20.0)), 0); })) {
{
(void)(a2_69161 = Value(({ Value t160794 = a2_69161; Jmin(num(t160794), num(({ const Value t160792[] = {Value(({ double t160793 = (((g_69166 > 0.0) && less(get(o_69160, NM(296), SITE(99537)), Value(0.5), 1)) ? (-b_69168) : ((g_69166 > 0.0) ? 0.0 : (-7.0))); (t160793 + ((va_69169 - num(get(o_69160, NM(296), SITE(99538)))) * 1.3)); })), Value((-7.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160792, uint32_t(3)); }))); })));
(void)({ const double t160795 = 0.0; set(o_69160, NM(3098), Value(t160795), SITE(99539)); t160795; });
}
}
}
}
{
Value E2_69170 = ({ const Value t160796 = get(self, NM(3036), SITE(99540)); ({ const Value t160797[] = {o_69160}; invoke(t160796, NM(3068), SITE(99541), t160797, uint32_t(1)); }); });
if (!equal(E2_69170, null)) {
{
double g_69171 = (({ Value t160798 = get(o_69160, NM(103), SITE(99542)); (num(t160798) - (num(get(o_69160, NM(85), SITE(99543))) / 2.0)); }) - num(E2_69170)); double va_69172 = std::sqrt((3.4 * Jmax(0.0, g_69171)));
if (((g_69171 > (-2.0)) && less(Value(va_69172), add(get(o_69160, NM(296), SITE(99544)), Value(3.0)), 0))) {
{
(void)(a2_69161 = Value(({ Value t160801 = a2_69161; Jmin(num(t160801), num(({ const Value t160799[] = {Value(({ double t160800 = (((g_69171 > 0.0) && less(get(o_69160, NM(296), SITE(99545)), Value(0.5), 1)) ? (-1.7) : ((g_69171 > 0.0) ? 0.0 : (-5.0))); (t160800 + ((va_69172 - num(get(o_69160, NM(296), SITE(99546)))) * 1.3)); })), Value((-6.0)), Value(2.0)}; call(G.clamp4_264, undefined, t160799, uint32_t(3)); }))); })));
(void)({ const double t160802 = 0.0; set(o_69160, NM(3098), Value(t160802), SITE(99547)); t160802; });
}
}
}
}
}
if (!w_69163) {
(void)({ const double t160803 = 0.0; set(o_69160, NM(3097), Value(t160803), SITE(99548)); t160803; });
} else {
if (less(get(o_69160, NM(296), SITE(99549)), Value(0.5), 0)) {
(void)({ const Value t160805 = add(({ const Value t160804 = get(o_69160, NM(3097), SITE(99550)); truthy(t160804) ? t160804 : Value(0.0); }), dt_69162); set(o_69160, NM(3097), t160805, SITE(99551)); t160805; });
}
}
return a2_69161;
}
// want 55765
Value w10845(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69332 = c[0]; Value v_69333 = c[1]; Value st6_69334 = c[2]; Value N8_69335 = c[3]; 
bool moto2_69336 = less(N8_69335, Value(1.0), 1);
if (less(get(self, NM(1163), SITE(100204)), Value((-0.2)), 1)) {
(void)({ const double t161288 = 0.0; set(self, NM(3112), Value(t161288), SITE(100205)); t161288; });
}
(void)({ const double t161289 = 99.0; set(self, NM(1322), Value(t161289), SITE(100206)); t161289; });
(void)({ const Value t161290 = null; set(self, NM(2059), t161290, SITE(100207)); t161290; });
(void)({ const bool t161291 = false; set(self, NM(1164), Value(t161291), SITE(100208)); t161291; });
if (truthy(get(st6_69334, NM(442), SITE(100209)))) {
{
(void)({ const double t161292 = 0.0; set(self, NM(1931), Value(t161292), SITE(100210)); t161292; });
(void)({ const bool t161293 = false; set(self, NM(12), Value(t161293), SITE(100211)); t161293; });
(void)({ const double t161294 = 0.0; set(self, NM(1136), Value(t161294), SITE(100212)); t161294; });
(void)({ const Value t161295 = null; set(self, NM(1642), t161295, SITE(100213)); t161295; });
(void)({ const Value t161296 = null; set(get(self, NM(1520), SITE(100214)), NM(152), t161296, SITE(100215)); t161296; });
(void)({ const double t161297 = 0.0; set(get(self, NM(1520), SITE(100216)), NM(117), Value(t161297), SITE(100217)); t161297; });
return Value(0.0);
}
}
if (truthy(({ const Value t161301 = ({ const Value t161298 = get(get(self, NM(1520), SITE(100218)), NM(220), SITE(100219)); !truthy(t161298) ? t161298 : get(get(self, NM(1520), SITE(100220)), NM(3039), SITE(100221)); }); !truthy(t161301) ? t161301 : Value(!truthy(({ const Value t161299 = get(self, NM(765), SITE(100222)); ({ const Value t161300[] = {s2_69332}; invoke(t161299, NM(2038), SITE(100223), t161300, uint32_t(1)); }); }))); }))) {
{
(void)({ const bool t161302 = false; set(self, NM(271), Value(t161302), SITE(100224)); t161302; });
return ({ const Value t161303 = get(self, NM(1520), SITE(100225)); ({ const Value t161304[] = {({ const Value t161305 = get(self, NM(3031), SITE(100226)); truthy(t161305) ? t161305 : Value(0.0); }), s2_69332, v_69333, N8_69335}; invoke(t161303, NM(2537), SITE(100227), t161304, uint32_t(4)); }); });
}
}
(void)({ const Value t161308 = ({ const Value t161306 = self; ({ const Value t161307[] = {v_69333}; invoke(t161306, NM(3113), SITE(100228), t161307, uint32_t(1)); }); }); set(self, NM(271), t161308, SITE(100229)); t161308; });
if ((less(v_69333, Value((-0.3)), 0) && !truthy(get(self, NM(271), SITE(100230))))) {
return ({ const Value t161309 = get(self, NM(1520), SITE(100231)); ({ const Value t161310[] = {({ const Value t161311 = get(self, NM(3031), SITE(100232)); truthy(t161311) ? t161311 : Value(0.0); }), s2_69332, v_69333, N8_69335}; invoke(t161309, NM(2537), SITE(100233), t161310, uint32_t(4)); }); });
}
if (truthy(({ const Value t161314 = get(self, NM(271), SITE(100234)); !truthy(t161314) ? t161314 : Value(!truthy(({ const Value t161312 = get(self, NM(765), SITE(100235)); ({ const Value t161313[] = {s2_69332}; invoke(t161312, NM(2038), SITE(100236), t161313, uint32_t(1)); }); }))); }))) {
{
if (less(get(self, NM(143), SITE(100237)), Value(0.3), 1)) {
{
for (Walk t161315(get(self, NM(117), SITE(100238))); t161315.next();) { Value o_69345 = t161315.now();
if ((((less(get(o_69345, NM(370), SITE(100239)), Value(0.0), 1) && !truthy(get(o_69345, NM(757), SITE(100240)))) && less(get(o_69345, NM(81), SITE(100241)), Value(0.6), 0)) && ({ double t161318 = std::fabs((num(get(o_69345, NM(103), SITE(100242))) - num(s2_69332))); (t161318 < ({ double t161317 = ((num(({ Value t161316 = get(o_69345, NM(85), SITE(100243)); add(t161316, get(self, NM(85), SITE(100244))); })) / 2.0) + 2.0); (t161317 + (num(get(o_69345, NM(296), SITE(100245))) * 0.4)); })); }))) {
return Value(1.0);
}
}
}
}
Value g_69344 = ({ const Value t161319 = self; ({ const Value t161320[] = {s2_69332, v_69333, ({ const Value t161323 = ({ const Value t161321 = self; ({ const Value t161322[] = {s2_69332, v_69333}; invoke(t161321, NM(3105), SITE(100246), t161322, uint32_t(2)); }); }); set(self, NM(3108), t161323, SITE(100247)); t161323; })}; invoke(t161319, NM(3048), SITE(100248), t161320, uint32_t(3)); }); });
if (truthy(get(get(self, NM(1520), SITE(100249)), NM(220), SITE(100250)))) {
(void)({ const Value t161324 = get(self, NM(1520), SITE(100251)); ({ const Value t161325[] = {({ const Value t161326 = get(self, NM(3031), SITE(100252)); truthy(t161326) ? t161326 : Value(0.0); }), s2_69332, v_69333, N8_69335, g_69344}; invoke(t161324, NM(432), SITE(100253), t161325, uint32_t(5)); }); });
}
return g_69344;
}
}
if ((less(get(self, NM(143), SITE(100254)), Value((-0.35)), 0) && !truthy(({ const Value t161327 = get(self, NM(765), SITE(100255)); ({ const Value t161328[] = {s2_69332}; invoke(t161327, NM(2038), SITE(100256), t161328, uint32_t(1)); }); })))) {
{
for (Walk t161329(get(self, NM(117), SITE(100257))); t161329.next();) { Value o_69346 = t161329.now();
if (((less(get(o_69346, NM(370), SITE(100258)), Value(0.0), 1) && !truthy(get(o_69346, NM(757), SITE(100259)))) && (less(get(o_69346, NM(81), SITE(100260)), Value(0.5), 0) || equal(get(o_69346, NM(753), SITE(100261)), Value(0.0))))) {
{
double d_69347 = (num(get(o_69346, NM(103), SITE(100262))) - num(s2_69332)); double g_69348 = (std::fabs(d_69347) - (num(({ Value t161330 = get(o_69346, NM(85), SITE(100263)); add(t161330, get(self, NM(85), SITE(100264))); })) / 2.0));
if (((g_69348 < 3.0) || (((d_69347 < 0.0) && less(get(o_69346, NM(296), SITE(100265)), v_69333, 1)) && ((g_69348 / (num(get(o_69346, NM(296), SITE(100266))) - num(v_69333))) < 3.0)))) {
return Value(({ Value t161333 = get(self, NM(143), SITE(100267)); Jmax(num(t161333), num(({ const Value t161331 = self; ({ const Value t161332[] = {s2_69332, v_69333}; invoke(t161331, NM(611), SITE(100268), t161332, uint32_t(2)); }); }))); }));
}
}
}
}
}
}
if (truthy(({ const Value t161334 = get(get(self, NM(1520), SITE(100269)), NM(220), SITE(100270)); truthy(t161334) ? t161334 : get(self, NM(1149), SITE(100271)); }))) {
return ({ const Value t161335 = get(self, NM(1520), SITE(100272)); ({ const Value t161336[] = {({ const Value t161337 = get(self, NM(3031), SITE(100273)); truthy(t161337) ? t161337 : Value(0.0); }), s2_69332, v_69333, N8_69335}; invoke(t161335, NM(2537), SITE(100274), t161336, uint32_t(4)); }); });
}
bool need3_69337 = false; bool slip3_69338 = less(get(self, NM(143), SITE(100275)), Value(0.6), 0); double t_69339 = 99.0; Value hit3_69340 = null;
for (Walk t161338(get(self, NM(117), SITE(100276))); t161338.next();) { Value o_69349 = t161338.now();
if (((((less(get(o_69349, NM(370), SITE(100277)), Value(0.0), 1) && !truthy(get(o_69349, NM(757), SITE(100278)))) && !less(get(o_69349, NM(3009), SITE(100279)), Value(1.0), 1)) && (less(get(o_69349, NM(81), SITE(100280)), Value(0.7), 0) || ((equal(get(o_69349, NM(753), SITE(100281)), Value(0.0)) && less(get(o_69349, NM(81), SITE(100282)), Value(1.1), 0)) && less(get(o_69349, NM(103), SITE(100283)), s2_69332, 1)))) && ((equal(get(o_69349, NM(753), SITE(100284)), Value(0.0)) || less(get(o_69349, NM(81), SITE(100285)), Value(0.3), 0)) || ((less(get(o_69349, NM(81), SITE(100286)), Value(0.62), 0) && ({ Value t161339 = get(o_69349, NM(103), SITE(100287)); less(t161339, Value((num(s2_69332) - 6.0)), 1); })) && ((num(get(o_69349, NM(103), SITE(100288))) - num(s2_69332)) < 14.0))))) {
{
double half6_69350 = (num(({ Value t161340 = get(o_69349, NM(85), SITE(100289)); add(t161340, get(self, NM(85), SITE(100290))); })) / 2.0); double gap3_69351 = ((num(get(o_69349, NM(103), SITE(100291))) - num(s2_69332)) - half6_69350); double rel_69352 = ({ double t161341 = Jmax(num(v_69333), num(get(self, NM(1233), SITE(100292)))); (t161341 - num(get(o_69349, NM(296), SITE(100293)))); });
if ((gap3_69351 > 0.0)) {
{
if ((rel_69352 > 0.6)) {
{
double q2_69353 = (gap3_69351 / rel_69352);
if (less(Value((q2_69353 - 2.8)), get(self, NM(1322), SITE(100294)), 0)) {
(void)({ const double t161342 = Jmax(0.0, (q2_69353 - 2.8)); set(self, NM(1322), Value(t161342), SITE(100295)); t161342; });
}
if ((gap3_69351 < ({ double t161343 = (rel_69352 * ((less(get(self, NM(1136), SITE(100296)), Value(0.0), 1) && !moto2_69336) ? 5.0 : 2.8)); Jmax(Jmax(13.0, t161343), (truthy(get(self, NM(1233), SITE(100297))) ? (5.0 + (num(v_69333) * 2.2)) : 0.0)); }))) {
{
(void)(need3_69337 = true);
(void)(slip3_69338 = false);
if ((q2_69353 < t_69339)) {
{
(void)(t_69339 = q2_69353);
(void)(hit3_69340 = o_69349);
}
}
}
}
}
} else {
if ((((rel_69352 > 0.02) && (gap3_69351 < 2.5)) || (less(get(self, NM(143), SITE(100298)), Value(0.3), 1) && (gap3_69351 < (2.0 + (num(v_69333) * 0.05)))))) {
{
(void)(need3_69337 = true);
(void)(slip3_69338 = false);
}
}
}
}
} else {
if ((gap3_69351 > ((-2.0) * half6_69350))) {
{
if ((less(get(self, NM(143), SITE(100299)), Value(0.12), 1) || less(get(o_69349, NM(81), SITE(100300)), Value((-0.25)), 0))) {
{
(void)(need3_69337 = true);
(void)(t_69339 = 0.0);
(void)(hit3_69340 = o_69349);
}
}
}
} else {
if ((less(get(self, NM(143), SITE(100301)), Value(0.3), 1) && (gap3_69351 > ((((-2.0) * half6_69350) - 2.0) - (Jmax(0.0, num(v_69333)) * 0.08))))) {
(void)(need3_69337 = true);
}
}
}
}
}
}
if (truthy(({ const bool t161344 = !moto2_69336; t161344 ? Value(t161344) : get(self, NM(271), SITE(100302)); }))) {
(void)({ const bool t161345 = false; set(self, NM(12), Value(t161345), SITE(100303)); t161345; });
}
if ((less(v_69333, Value(3.0), 1) && !less(get(self, NM(1233), SITE(100304)), Value(0.0), 1))) {
{
Value a2_69354 = ({ const Value t161346 = get(self, NM(1064), SITE(100305)); ({ const Value t161347[] = {s2_69332, v_69333, N8_69335}; invoke(t161346, NM(1171), SITE(100306), t161347, uint32_t(3)); }); });
if (!equal(a2_69354, null)) {
return a2_69354;
}
}
}
if ((!need3_69337 && !truthy(get(self, NM(12), SITE(100307))))) {
return Value(0.0);
}
if (truthy(({ const bool t161351 = (need3_69337 && slip3_69338); !t161351 ? Value(t161351) : ({ const bool t161350 = less(get(self, NM(143), SITE(100308)), Value(0.3), 1); t161350 ? Value(t161350) : ({ const Value t161349 = ({ const Value t161348 = hit3_69340; !truthy(t161348) ? t161348 : Value(less(get(hit3_69340, NM(81), SITE(100309)), Value((-0.25)), 0)); }); !truthy(t161349) ? t161349 : Value((t_69339 < 1.3)); }); }); }))) {
{
if (truthy(({ const Value t161352 = hit3_69340; !truthy(t161352) ? t161352 : Value(less(get(hit3_69340, NM(81), SITE(100310)), Value((-0.2)), 0)); }))) {
(void)({ Value t161355 = hit3_69340; ({ const double t161354 = Jmax(num(({ const Value t161353 = get(hit3_69340, NM(2467), SITE(100311)); truthy(t161353) ? t161353 : Value(0.0); })), 0.5); set(t161355, NM(2467), Value(t161354), SITE(100312)); t161354; }); });
}
return Value(0.42);
}
}
bool over25_69341 = less(get(self, NM(143), SITE(100313)), Value(0.75), 1); double more8_69342 = (truthy(hit3_69340) ? Jmax(0.0, (num(({ const Value t161356 = get(get(self, NM(1520), SITE(100314)), NM(863), SITE(100315)); ({ const Value t161357[] = {hit3_69340, Value(1.85)}; invoke(t161356, NM(166), SITE(100316), t161357, uint32_t(2)); }); })) - 1.05)) : 0.0);
bool block8_69343 = false;
for (Walk t161358(get(self, NM(117), SITE(100317))); t161358.next();) { Value q2_69355 = t161358.now();
if (((less(get(q2_69355, NM(370), SITE(100318)), Value(0.0), 1) && !truthy(get(q2_69355, NM(757), SITE(100319)))) && ((less(get(q2_69355, NM(81), SITE(100320)), Value(0.45), 1) && less(get(q2_69355, NM(81), SITE(100321)), Value(1.5), 0)) || equal(get(q2_69355, NM(753), SITE(100322)), Value(1.0))))) {
{
double d_69356 = (num(get(q2_69355, NM(103), SITE(100323))) - num(s2_69332)); double g_69357 = (std::fabs(d_69356) - (num(({ Value t161359 = get(q2_69355, NM(85), SITE(100324)); add(t161359, get(self, NM(85), SITE(100325))); })) / 2.0)); double dv3_69358 = ((d_69356 > 0.0) ? (num(v_69333) - num(get(q2_69355, NM(296), SITE(100326)))) : (num(get(q2_69355, NM(296), SITE(100327))) - num(v_69333)));
if ((over25_69341 ? ((d_69356 > 0.0) && ((g_69357 < 0.8) || ((dv3_69358 > 0.0) && ((g_69357 / dv3_69358) < 1.5)))) : ((g_69357 < 2.5) || ((dv3_69358 > 0.0) && ((g_69357 / dv3_69358) < ((d_69356 > 0.0) ? 2.2 : 1.3)))))) {
(void)(block8_69343 = true);
}
}
}
}
if ((!moto2_69336 && !over25_69341)) {
{
for (Walk t161360(get(self, NM(117), SITE(100328))); t161360.next();) { Value q2_69359 = t161360.now();
if ((((((less(get(q2_69359, NM(370), SITE(100329)), Value(0.0), 0) && !truthy(get(q2_69359, NM(757), SITE(100330)))) && less(get(q2_69359, NM(296), SITE(100331)), Value(4.0), 0)) && less(get(q2_69359, NM(81), SITE(100332)), Value((-1.45)), 1)) && ({ Value t161361 = get(q2_69359, NM(103), SITE(100333)); less(t161361, Value((num(s2_69332) - 6.0)), 1); })) && ({ double t161362 = (num(get(q2_69359, NM(103), SITE(100334))) - num(s2_69332)); (t161362 < (40.0 + (num(v_69333) * 7.0))); }))) {
(void)(block8_69343 = true);
}
}
}
}
if (truthy(({ const Value t161364 = ({ const bool t161363 = (less(get(self, NM(1132), SITE(100335)), Value(0.0), 1) && !moto2_69336); !t161363 ? Value(t161363) : hit3_69340; }); !truthy(t161364) ? t161364 : Value((t_69339 > 1.4)); }))) {
return Value(0.0);
}
if (((((((!moto2_69336 && !over25_69341) && !block8_69343) && need3_69337) && less(get(self, NM(143), SITE(100336)), Value(0.3), 0)) && !less(get(self, NM(1136), SITE(100337)), Value(0.0), 1)) && !truthy(({ const Value t161365 = get(self, NM(1064), SITE(100338)); ({ const Value t161366[] = {s2_69332, (less(get(self, NM(1233), SITE(100340)), v_69333, 1) ? Value((num(add(v_69333, get(self, NM(1233), SITE(100339)))) / 2.0)) : v_69333), hit3_69340, Value(t_69339)}; invoke(t161365, NM(1933), SITE(100341), t161366, uint32_t(4)); }); })))) {
{
if ((t_69339 > 1.3)) {
return Value(0.0);
}
}
}
if (truthy(({ const Value t161373 = ({ const Value t161372 = ({ const Value t161371 = ({ const Value t161369 = ({ const Value t161368 = ({ const bool t161367 = moto2_69336; !t161367 ? Value(t161367) : hit3_69340; }); !truthy(t161368) ? t161368 : Value(less(get(hit3_69340, NM(753), SITE(100342)), Value(0.0), 1)); }); !truthy(t161369) ? t161369 : Value(less(get(hit3_69340, NM(81), SITE(100343)), Value(0.25), 1)); }); !truthy(t161371) ? t161371 : Value(({ Value t161370 = get(hit3_69340, NM(81), SITE(100344)); less(t161370, add(get(self, NM(143), SITE(100345)), Value(0.1)), 1); })); }); !truthy(t161372) ? t161372 : Value(less(get(self, NM(143), SITE(100346)), Value(0.5), 0)); }); !truthy(t161373) ? t161373 : Value((t_69339 < (1.7 + more8_69342))); }))) {
{
(void)({ const bool t161374 = true; set(self, NM(1164), Value(t161374), SITE(100347)); t161374; });
(void)({ const double t161375 = 1.0; set(hit3_69340, NM(2222), Value(t161375), SITE(100348)); t161375; });
(void)({ Value t161378 = hit3_69340; ({ const double t161377 = Jmax(num(({ const Value t161376 = get(hit3_69340, NM(3007), SITE(100349)); truthy(t161376) ? t161376 : Value(0.0); })), 0.5); set(t161378, NM(3007), Value(t161377), SITE(100350)); t161377; }); });
(void)({ const bool t161379 = true; set(hit3_69340, NM(1233), Value(t161379), SITE(100351)); t161379; });
return Value(0.0);
}
}
if (truthy(({ const Value t161381 = ({ const Value t161380 = hit3_69340; !truthy(t161380) ? t161380 : Value((less(get(self, NM(143), SITE(100352)), Value(0.6), 0) || block8_69343)); }); !truthy(t161381) ? t161381 : Value((t_69339 < (1.7 + more8_69342))); }))) {
{
(void)({ const bool t161382 = true; set(self, NM(1164), Value(t161382), SITE(100353)); t161382; });
for (Walk t161383(get(self, NM(117), SITE(100354))); t161383.next();) { Value o_69360 = t161383.now();
if (((((((less(get(o_69360, NM(370), SITE(100355)), Value(0.0), 1) && !truthy(get(o_69360, NM(757), SITE(100356)))) && less(get(o_69360, NM(81), SITE(100357)), Value(0.45), 0)) && less(get(o_69360, NM(81), SITE(100358)), Value((-0.45)), 1)) && less(get(o_69360, NM(103), SITE(100359)), s2_69332, 1)) && less(v_69333, get(o_69360, NM(296), SITE(100360)), 1)) && (({ double t161386 = ({ double t161385 = (num(get(o_69360, NM(103), SITE(100361))) - num(s2_69332)); (t161385 - (num(({ Value t161384 = get(o_69360, NM(85), SITE(100362)); add(t161384, get(self, NM(85), SITE(100363))); })) / 2.0)); }); (t161386 / (num(v_69333) - num(get(o_69360, NM(296), SITE(100364))))); }) < (1.7 + more8_69342)))) {
{
(void)({ const double t161387 = (-0.5); set(o_69360, NM(2222), Value(t161387), SITE(100365)); t161387; });
(void)({ const double t161389 = Jmax(num(({ const Value t161388 = get(o_69360, NM(3007), SITE(100366)); truthy(t161388) ? t161388 : Value(0.0); })), 0.5); set(o_69360, NM(3007), Value(t161389), SITE(100367)); t161389; });
(void)({ const bool t161390 = true; set(o_69360, NM(1233), Value(t161390), SITE(100368)); t161390; });
}
}
}
}
}
if (!block8_69343) {
return ((less(N8_69335, Value(2.0), 1) && need3_69337) ? ({ const Value t161391 = self; ({ const Value t161392[] = {s2_69332, v_69333}; invoke(t161391, NM(3114), SITE(100369), t161392, uint32_t(2)); }); }) : Value(1.0));
}
if ((less(N8_69335, Value(2.0), 1) && less(get(self, NM(143), SITE(100370)), Value(1.4), 1))) {
return ({ const Value t161393 = self; ({ const Value t161394[] = {s2_69332, v_69333}; invoke(t161393, NM(3114), SITE(100371), t161394, uint32_t(2)); }); });
}
if (!need3_69337) {
{
if (over25_69341) {
(void)({ const bool t161395 = false; set(self, NM(12), Value(t161395), SITE(100372)); t161395; });
}
return Value(0.0);
}
}
if (truthy(({ const bool t161402 = !over25_69341; !t161402 ? Value(t161402) : ({ const bool t161401 = (t_69339 > 1.15); t161401 ? Value(t161401) : ({ const Value t161400 = ({ const bool t161396 = less(get(self, NM(1233), SITE(100373)), Value(0.0), 1); !t161396 ? Value(t161396) : hit3_69340; }); !truthy(t161400) ? t161400 : Value(({ double t161399 = ({ double t161398 = (num(get(hit3_69340, NM(103), SITE(100374))) - num(s2_69332)); (t161398 - (num(({ Value t161397 = get(hit3_69340, NM(85), SITE(100375)); add(t161397, get(self, NM(85), SITE(100376))); })) / 2.0)); }); (t161399 > (1.15 * (num(v_69333) - num(get(hit3_69340, NM(296), SITE(100377)))))); })); }); }); }))) {
return Value(0.0);
}
if (over25_69341) {
(void)({ const bool t161403 = true; set(self, NM(1164), Value(t161403), SITE(100378)); t161403; });
}
if (truthy(hit3_69340)) {
{
if (less(get(hit3_69340, NM(81), SITE(100379)), Value(0.45), 0)) {
(void)({ const double t161404 = 0.8; set(hit3_69340, NM(2467), Value(t161404), SITE(100380)); t161404; });
}
(void)({ const Value t161405 = hit3_69340; set(self, NM(2059), t161405, SITE(100381)); t161405; });
for (Walk t161406(get(self, NM(117), SITE(100382))); t161406.next();) { Value o_69361 = t161406.now();
if (((((((less(get(o_69361, NM(370), SITE(100383)), Value(0.0), 1) && !truthy(get(o_69361, NM(757), SITE(100384)))) && less(get(o_69361, NM(81), SITE(100385)), Value(0.45), 0)) && equal(get(o_69361, NM(753), SITE(100386)), Value(0.0))) && less(get(o_69361, NM(103), SITE(100387)), s2_69332, 1)) && less(v_69333, get(o_69361, NM(296), SITE(100388)), 1)) && (({ double t161409 = ({ double t161408 = (num(get(o_69361, NM(103), SITE(100389))) - num(s2_69332)); (t161408 - (num(({ Value t161407 = get(o_69361, NM(85), SITE(100390)); add(t161407, get(self, NM(85), SITE(100391))); })) / 2.0)); }); (t161409 / (num(v_69333) - num(get(o_69361, NM(296), SITE(100392))))); }) < 2.6))) {
(void)({ const double t161411 = Jmax(num(({ const Value t161410 = get(o_69361, NM(2467), SITE(100393)); truthy(t161410) ? t161410 : Value(0.0); })), 0.8); set(o_69361, NM(2467), Value(t161411), SITE(100394)); t161411; });
}
}
}
}
return Value(0.42);
}
// function 57167
Value w10938(const Call& c) { Globals& G = *now_; (void)c;   const double S03_69752 = num(c.fn->held_()[0]); const Value someLane_69766 = c.fn->held_()[1]; const Value on14_69778 = c.fn->held_()[2]; const Value pit3_69767 = c.fn->held_()[3]; const Value D11_69775 = c.fn->held_()[4]; const Value w_69750 = c.fn->held_()[5]; const Value free4_69760 = c.fn->held_()[6]; const Value N8_69753 = c.fn->held_()[7];  Value h4_69905 = c[0]; Value i_69906 = c[1]; 
double X_69907 = (S03_69752 + ({ Value t162973 = ({ const Value t162972[] = {Value(0.0)}; call(h4_69905, undefined, t162972, uint32_t(1)); }); (num(t162973) * G.CELL8_1903); })); double o_69908 = ({ double t162979 = f10925(Value(X_69907), ({ const Value t162974[] = {Value(1.0)}; call(h4_69905, undefined, t162974, uint32_t(1)); }), w_69750); (t162979 + ({ double t162978 = ({ double t162976 = (less(({ const Value t162975[] = {Value(2.0)}; call(h4_69905, undefined, t162975, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t162976 * G.TRACK_313); }); (t162978 * (0.8 + (0.4 * num(({ const Value t162977[] = {Value(3.0)}; call(h4_69905, undefined, t162977, uint32_t(1)); }))))); })); }); double n3_69909 = (less(({ const Value t162980[] = {Value(4.0)}; call(h4_69905, undefined, t162980, uint32_t(1)); }), Value(0.3), 0) ? 2.0 : 1.0);
if (truthy(f10932(Value((X_69907 - 3.0)), Value((X_69907 + 5.0)), free4_69760, N8_69753))) {
{ Box* e_69910 = box(Value(0.0));
for (bool t162981 = false;; t162981 = true) { if (t162981) { e_69910 = box(e_69910->v); (e_69910->v = Value((num(e_69910->v) + 1.0)));
 } if (!less(e_69910->v, Value(n3_69909), 0)) break;
(void)({ const Value t162982[] = {Value(1.0), Value((X_69907 + ({ Value t162984 = e_69910->v; (num(t162984) * (1.1 + (1.3 * num(({ const Value t162983[] = {Value(5.0)}; call(h4_69905, undefined, t162983, uint32_t(1)); }))))); }))), Value((o_69908 + (({ Value t162986 = e_69910->v; (num(t162986) * (num(({ const Value t162985[] = {Value(6.0)}; call(h4_69905, undefined, t162985, uint32_t(1)); })) - 0.5)); }) * 0.8))), ({ Value t162990 = Value(function(w10939, "", 1, {h4_69905, Value(reinterpret_cast<uint64_t>(e_69910), 0)}, 2)); double t162991 = (0.26 + ({ double t162988 = (0.3 * num(({ const Value t162987[] = {Value(7.0)}; call(h4_69905, undefined, t162987, uint32_t(1)); }))); (t162988 / num(add(Value(1.0), e_69910->v))); })); f10929(t162990, t162991, (1.0 + (0.7 * num(({ const Value t162989[] = {Value(8.0)}; call(h4_69905, undefined, t162989, uint32_t(1)); }))))); }), made(SHAPE(1491), {Value(({ double t162993 = (num(D11_69775) * 0.86); (t162993 + (0.16 * num(({ const Value t162992[] = {Value(10.0)}; call(h4_69905, undefined, t162992, uint32_t(1)); })))); }))})}; call(pit3_69767, undefined, t162982, uint32_t(5)); });
} }
}
return undefined;
}
// mouth 57264
Value w10952(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_70001 = c[0]; Value S03_70002 = c[1]; Value line10_70003 = c[2]; Value area6_70004 = c[3]; 
Value w_70005 = get(self, NM(4), SITE(101977));
for (Walk t163137(get(N8_70001, NM(1159), SITE(101978))); t163137.next();) { Value i_70006 = t163137.now();
for (Walk t163138(listed({Value((-1.0)), Value(1.0)})); t163138.next();) { Value d_70007 = t163138.now();
{
Value e_70008 = ({ Value t163139 = get(i_70006, NM(103), SITE(101979)); add(t163139, Value((num(d_70007) * num(get(G.STOP_1423, NM(123), SITE(101980)))))); }); Value a2_70009 = ({ const Value t163140[] = {e_70008, Value((num(e_70008) - (num(d_70007) * 46.0)))}; call(G.min3_1912, undefined, t163140, uint32_t(2)); }); Value b_70010 = ({ const Value t163141[] = {e_70008, Value((num(e_70008) - (num(d_70007) * 46.0)))}; call(G.max3_1913, undefined, t163141, uint32_t(2)); });
if ((less(b_70010, S03_70002, 0) || less(a2_70009, add(S03_70002, Value(G.CELL8_1903)), 3))) {
continue;
}
Value p_70011 = Value(array());
{ Value X_70012 = ({ const Value t163143[] = {a2_70009, S03_70002}; call(G.max3_1913, undefined, t163143, uint32_t(2)); });
for (; ({ Value t163145 = X_70012; less(t163145, add(({ const Value t163144[] = {b_70010, add(S03_70002, Value(G.CELL8_1903))}; call(G.min3_1912, undefined, t163144, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_70012 = add(X_70012, Value(5.0)))) {
(void)({ const Value t163146 = p_70011; ({ const Value t163147[] = {listed({X_70012, Value((({ Value t163151 = ({ const Value t163148[] = {({ const Value t163149 = w_70005; ({ const Value t163150[] = {X_70012}; invoke(t163149, NM(661), SITE(101981), t163150, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t163148, uint32_t(1)); }); (num(t163151) - G.OURS_289); }) + 0.1))})}; invoke(t163146, NM(2), SITE(101982), t163147, uint32_t(1)); }); });
} }
(void)({ const Value t163152[] = {p_70011, Value(0.07), Value(0.5)}; call(line10_70003, undefined, t163152, uint32_t(3)); });
for (Walk t163153(listed({Value((-G.TRACK_313)), Value(G.TRACK_313)})); t163153.next();) { Value u_70013 = t163153.now();
for (Walk t163154(listed({Value(0.0), Value(0.55)})); t163154.next();) { Value v_70014 = t163154.now();
{
Value q2_70015 = Value(array());
{ Value X_70016 = ({ const Value t163156[] = {Value((num(a2_70009) - 24.0)), S03_70002}; call(G.max3_1913, undefined, t163156, uint32_t(2)); });
for (; ({ Value t163158 = X_70016; less(t163158, add(({ const Value t163157[] = {add(b_70010, Value(24.0)), add(S03_70002, Value(G.CELL8_1903))}; call(G.min3_1912, undefined, t163157, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_70016 = add(X_70016, Value(5.0)))) {
{
double o_70017 = (num(u_70013) - ({ Value t163162 = ({ const Value t163159[] = {Value(({ double t163161 = ({ Value t163160 = X_70016; (num(t163160) - ((num(v_70014) * 12.0) * num(d_70007))); }); (t163161 - num(get(i_70006, NM(103), SITE(101983)))); }))}; call(G.slip_1428, undefined, t163159, uint32_t(1)); }); (num(t163162) * num(get(G.STOP_1423, NM(442), SITE(101984)))); }));
if (((o_70017 > (({ Value t163166 = ({ const Value t163163[] = {({ const Value t163164 = w_70005; ({ const Value t163165[] = {X_70016}; invoke(t163164, NM(661), SITE(101985), t163165, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t163163, uint32_t(1)); }); (num(t163166) - G.OURS_289); }) + 0.15)) && less(({ const Value t163167[] = {Value(({ double t163169 = ({ Value t163168 = X_70016; (num(t163168) - ((num(v_70014) * 12.0) * num(d_70007))); }); (t163169 - num(get(i_70006, NM(103), SITE(101986)))); }))}; call(G.slip_1428, undefined, t163167, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t163170 = q2_70015; ({ const Value t163171[] = {listed({X_70016, Value(o_70017)})}; invoke(t163170, NM(2), SITE(101987), t163171, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t163172[] = {q2_70015, Value(0.34), Value(0.9), made(SHAPE(1702), {Value(1.0)})}; call(line10_70003, undefined, t163172, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// kick 57482
Value w11013(const Call& c) { Globals& G = *now_; (void)c;     Value t_70221 = c[0]; 
Value u_70222 = ({ const Value t163532[] = {t_70221, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_1943, undefined, t163532, uint32_t(4)); });
return made(SHAPE(1713), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_70222)))), Value((0.04 + (0.14 * num(u_70222))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_70222)))});
}
// joint 57659
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value a2_70344 = c[0]; Value b_70345 = c[1]; Value p_70346 = c[2]; Value q2_70347 = c[3]; Value s2_70348 = c[4]; 
double dx_70349 = ({ Value t163727 = element(b_70345, 0.0); (num(t163727) - num(element(a2_70344, 0.0))); }); double dy_70350 = ({ Value t163728 = element(b_70345, 1.0); (num(t163728) - num(element(a2_70344, 1.0))); }); Value d_70351 = ({ const Value t163730 = ({ const Value t163729[] = {Value(dx_70349), Value(dy_70350)}; call(G.hypot2_1938, undefined, t163729, uint32_t(2)); }); truthy(t163730) ? t163730 : Value(0.000001); });
double top3_70352 = (num(add(p_70346, q2_70347)) * 0.999);
if (less(d_70351, Value(top3_70352), 1)) {
{
(void)(dx_70349 = ({ double t163731 = dx_70349; (t163731 * (top3_70352 / num(d_70351))); }));
(void)(dy_70350 = ({ double t163732 = dy_70350; (t163732 * (top3_70352 / num(d_70351))); }));
(void)(d_70351 = Value(top3_70352));
(void)(b_70345 = listed({({ Value t163733 = element(a2_70344, 0.0); add(t163733, Value(dx_70349)); }), ({ Value t163734 = element(a2_70344, 1.0); add(t163734, Value(dy_70350)); })}));
}
}
double u_70353 = ({ double t163738 = ({ double t163737 = ({ double t163735 = (num(p_70346) * num(p_70346)); (t163735 - (num(q2_70347) * num(q2_70347))); }); (t163737 + ({ Value t163736 = d_70351; (num(t163736) * num(d_70351)); })); }); (t163738 / (2.0 * num(d_70351))); }); Value v_70354 = ({ const Value t163739[] = {({ const Value t163740[] = {Value(0.0), Value(((num(p_70346) * num(p_70346)) - (u_70353 * u_70353)))}; call(G.max4_1935, undefined, t163740, uint32_t(2)); })}; call(G.sqrt3_1939, undefined, t163739, uint32_t(1)); });
return listed({listed({Value(({ Value t163744 = ({ Value t163742 = element(a2_70344, 0.0); add(t163742, Value((({ double t163741 = dx_70349; (t163741 / num(d_70351)); }) * u_70353))); }); (num(t163744) - ((({ double t163743 = dy_70350; (t163743 / num(d_70351)); }) * num(v_70354)) * num(s2_70348))); })), ({ Value t163748 = ({ Value t163746 = element(a2_70344, 1.0); add(t163746, Value((({ double t163745 = dy_70350; (t163745 / num(d_70351)); }) * u_70353))); }); add(t163748, Value(((({ double t163747 = dx_70349; (t163747 / num(d_70351)); }) * num(v_70354)) * num(s2_70348)))); })}), b_70345});
}
// at19 62561
Value f11252(double u_70945, double v_70946, Value x_70941, Value d_70942, double a2_70943) { 
return listed({add(x_70941, Value((num(d_70942) * (u_70945 + (a2_70943 * v_70946))))), Value((0.26 + v_70946))});
}
// function 63596
Value w11340(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_71318 = c.fn->held_()[0];  Value q2_71319 = c[0]; 
Value o_71320 = ({ const Value t166588 = K2_71318; ({ const Value t166589[] = {({ const Value t166590 = get(K2_71318, NM(207), SITE(104141)); ({ const Value t166591[] = {q2_71319}; invoke(t166590, NM(193), SITE(104142), t166591, uint32_t(1)); }); }), get(get(K2_71318, NM(207), SITE(104143)), NM(104), SITE(104144)), Value(0.12)}; invoke(t166588, NM(480), SITE(104145), t166589, uint32_t(3)); }); });
return (less(get(get(K2_71318, NM(207), SITE(104149)), NM(65), SITE(104150)), Value(0.01), 1) ? ({ const Value t166592 = K2_71318; ({ const Value t166593[] = {o_71320, ({ const Value t166594[] = {q2_71319}; call(G.lampOn_2105, undefined, t166594, uint32_t(1)); }), Value((0.3 * num(get(get(K2_71318, NM(207), SITE(104146)), NM(65), SITE(104147)))))}; invoke(t166592, NM(480), SITE(104148), t166593, uint32_t(3)); }); }) : o_71320);
}
// function 68281
Value w11426(const Call& c) { (void)c;   const Value q2_71581 = c.fn->held_()[0];   
return get(q2_71581, NM(862), SITE(105049));
}
// function 68607
static Sleeper g11450(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_71652 = c[0]; 
Value a2_71653 = ({ const Value t168430 = S44_71652; ({ const Value t168431[] = {TX(1135), ({ const Value t168432 = S44_71652; ({ const Value t168433[] = {TX(13), TX(9)}; invoke(t168432, NM(1137), SITE(105480), t168433, uint32_t(2)); }); })}; invoke(t168430, NM(1138), SITE(105481), t168431, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t168434 = a2_71653; ({ const Value t168435[] = {get(S44_71652, NM(7), SITE(105482)), get(S44_71652, NM(522), SITE(105483))}; invoke(t168434, NM(1136), SITE(105484), t168435, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168436 = a2_71653; ({ const Value t168437[] = {TX(1572), ({ const Value t168438 = S44_71652; ({ const Value t168439[] = {Value(3.0), Value(5.0)}; invoke(t168438, NM(126), SITE(105485), t168439, uint32_t(2)); }); })}; invoke(t168436, NM(1140), SITE(105486), t168437, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168440 = a2_71653; ({ const Value t168441[] = {TX(1137), Value(1.4)}; invoke(t168440, NM(1140), SITE(105487), t168441, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t168442 = a2_71653; ({ const Value t168443[] = {Value((equal(get(a2_71653, NM(123), SITE(105488)), TX(13)) ? 1.0 : (-1.0)))}; invoke(t168442, NM(143), SITE(105489), t168443, uint32_t(1)); }); })});
co_return undefined;
}
Value w11450(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11450(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 69065
static Sleeper g11502(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_71792 = c[0]; 
Value a2_71793 = ({ const Value t169404 = S44_71792; ({ const Value t169405[] = {TX(1135), ({ const Value t169406 = S44_71792; ({ const Value t169407[] = {TX(13), TX(9)}; invoke(t169406, NM(1137), SITE(106160), t169407, uint32_t(2)); }); })}; invoke(t169404, NM(1138), SITE(106161), t169405, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t169408 = a2_71793; ({ const Value t169409[] = {Value((num(get(get(S44_71792, NM(1145), SITE(106162)), NM(1083), SITE(106163))) - 1.4)), get(G.Z_2175, NM(568), SITE(106164)), made(SHAPE(282), {Value(true)})}; invoke(t169408, NM(1136), SITE(106165), t169409, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t169410 = a2_71793; ({ const Value t169411[] = {TX(1158), ({ const Value t169412 = S44_71792; ({ const Value t169413[] = {Value(2.0), Value(5.0)}; invoke(t169412, NM(126), SITE(106166), t169413, uint32_t(2)); }); })}; invoke(t169410, NM(1140), SITE(106167), t169411, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169414 = a2_71793; ({ const Value t169415[] = {({ const Value t169416 = S44_71792; ({ const Value t169417[] = {Value(18.0), Value(40.0)}; invoke(t169416, NM(126), SITE(106168), t169417, uint32_t(2)); }); }), made(SHAPE(1771), {Value(true), Value(true)})}; invoke(t169414, NM(606), SITE(106169), t169415, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169418 = a2_71793; ({ const Value t169419[] = {TX(1182), Value(3.0)}; invoke(t169418, NM(1140), SITE(106170), t169419, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169420 = a2_71793; ({ const Value t169421[] = {TX(637), Value(1.0)}; invoke(t169420, NM(1140), SITE(106171), t169421, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169422 = a2_71793; ({ const Value t169423[] = {Value(0.0), made(SHAPE(271), {Value(1.0)})}; invoke(t169422, NM(143), SITE(106172), t169423, uint32_t(2)); }); })});
co_return undefined;
}
Value w11502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// through 69866
static Sleeper g11519(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_71872 = c[0]; 
const Value t169625 = self; needObject(t169625); Value S44_71873 = get(t169625, NM(863), SITE(106343)); Value D11_71874 = get(get(get(self, NM(1093), SITE(106344)), NM(1145), SITE(106345)), NM(1083), SITE(106346)); Value X_71875 = add(D11_71874, Value(((Jmod(num(get(self, NM(80), SITE(106347))), 3.0) - 1.0) * 0.22))); Value step5_71876 = Value(function(w11520, "step5", 2, {}, 0)); Value R6_71877 = get(get(self, NM(1093), SITE(106348)), NM(647), SITE(106349));
if (!truthy(into2_71872)) {
{
(void)({ const bool t169626 = false; set(self, NM(638), Value(t169626), SITE(106350)); t169626; });
(void)({ const double t169627 = 1.0; set(self, NM(1193), Value(t169627), SITE(106351)); t169627; });
(void)({ const Value t169628 = X_71875; set(self, NM(7), t169628, SITE(106352)); t169628; });
(void)({ const double t169629 = 25.5; set(self, NM(522), Value(t169629), SITE(106353)); t169629; });
(void)({ const Value t169630 = self; invoke(t169630, NM(757), SITE(106354), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t169631 = S44_71873; ({ const Value t169632[] = {Value(2.6)}; invoke(t169631, NM(859), SITE(106355), t169632, uint32_t(1)); }); })});
}
}
(void)({ const double t169633 = 2.0; set(self, NM(1193), Value(t169633), SITE(106356)); t169633; });
(void)(co_await Each{({ const Value t169634 = S44_71873; ({ const Value t169635[] = {Value(function(w11521, "", 0, {R6_71877}, 2)), Value(4.0)}; invoke(t169634, NM(1151), SITE(106357), t169635, uint32_t(2)); }); })});
if (truthy(into2_71872)) {
{
(void)(co_await Each{({ const Value t169636[] = {self, Value(25.5)}; call(step5_71876, undefined, t169636, uint32_t(2)); })});
(void)({ const double t169637 = 1.0; set(self, NM(1193), Value(t169637), SITE(106358)); t169637; });
(void)({ const Value t169638 = X_71875; set(self, NM(7), t169638, SITE(106359)); t169638; });
(void)({ const double t169639 = 1.0; set(self, NM(370), Value(t169639), SITE(106360)); t169639; });
(void)(co_await Each{({ const Value t169640 = S44_71873; ({ const Value t169641[] = {Value(function(w11522, "", 0, {R6_71877}, 2)), Value(6.0)}; invoke(t169640, NM(1151), SITE(106361), t169641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t169642 = S44_71873; ({ const Value t169643[] = {Value(2.6)}; invoke(t169642, NM(859), SITE(106362), t169643, uint32_t(1)); }); })});
(void)({ const bool t169644 = true; set(self, NM(638), Value(t169644), SITE(106363)); t169644; });
(void)({ const Value t169645 = D11_71874; set(self, NM(7), t169645, SITE(106364)); t169645; });
(void)({ const Value t169646 = get(G.IN_2080, NM(149), SITE(106365)); set(self, NM(522), t169646, SITE(106366)); t169646; });
}
} else {
(void)(co_await Each{({ const Value t169647[] = {self, Value(24.35)}; call(step5_71876, undefined, t169647, uint32_t(2)); })});
}
(void)({ const double t169648 = 0.0; set(self, NM(1193), Value(t169648), SITE(106367)); t169648; });
co_return undefined;
}
Value w11519(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11519(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// out 69940
static Sleeper g11527(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t169702 = c[0]; if (t169702.undef()) t169702 = Value(0.0); Value side8_71894 = t169702; Value t169703 = c[1]; if (t169703.undef()) t169703 = Value(object()); Value o_71895 = t169703; 
{ double n3_71896 = 0.0;
for (; (n3_71896 < 3.0); (n3_71896 = (n3_71896 + 1.0))) {
{
const Value t169705 = listOf(get(get(self, NM(1093), SITE(106415)), NM(545), SITE(106416))); Value a2_71897 = element(t169705, 0.0); Value b_71898 = element(t169705, 1.0); Value sd_71899 = ({ const Value t169707 = side8_71894; truthy(t169707) ? t169707 : Value((({ double t169706 = (num(get(self, NM(7), SITE(106417))) - num(a2_71897)); (t169706 < (num(b_71898) - num(get(self, NM(7), SITE(106418))))); }) ? (-1.0) : 1.0)); }); Value X0_71900 = (less(sd_71899, Value(0.0), 0) ? ({ const Value t169708[] = {Value((-75.0)), Value((num(a2_71897) - 2.5))}; call(G.max9_2213, undefined, t169708, uint32_t(2)); }) : ({ const Value t169709[] = {Value(75.0), add(b_71898, Value(2.5))}; call(G.min9_2212, undefined, t169709, uint32_t(2)); })); Value z0_71901 = ({ const Value t169710 = get(o_71895, NM(522), SITE(106419)); !t169710.none() ? t169710 : get(self, NM(522), SITE(106420)); });
Value X_71902 = X0_71900;
if (!truthy(get(self, NM(638), SITE(106421)))) {
{ double i_71903 = 0.0;
for (; truthy(({ const bool t169713 = (i_71903 < 6.0); !t169713 ? Value(t169713) : ({ const Value t169712[] = {get(self, NM(1093), SITE(106422)), self, X_71902, z0_71901, made(SHAPE(1773), {Value(false)})}; call(G.touch_7575, undefined, t169712, uint32_t(5)); }); })); (i_71903 = (i_71903 + 1.0))) {
(void)(X_71902 = ({ Value t169714 = X_71902; add(t169714, Value((num(sd_71899) * 0.8))); }));
} }
}
(void)(co_await Each{({ const Value t169715 = self; ({ const Value t169716[] = {X_71902, ({ const Value t169717 = get(o_71895, NM(522), SITE(106423)); !t169717.none() ? t169717 : (truthy(get(self, NM(638), SITE(106426))) ? get(G.Z2_2220, NM(784), SITE(106424)) : get(self, NM(522), SITE(106425))); }), o_71895}; invoke(t169715, NM(1136), SITE(106427), t169716, uint32_t(3)); }); })});
if ((({ Value t169718 = get(self, NM(7), SITE(106428)); less(t169718, Value((num(element(get(get(self, NM(1093), SITE(106429)), NM(545), SITE(106430)), 0.0)) - 1.0)), 0); }) || ({ Value t169719 = get(self, NM(7), SITE(106431)); less(t169719, add(element(get(get(self, NM(1093), SITE(106432)), NM(545), SITE(106433)), 1.0), Value(1.0)), 1); }))) {
break;
}
}
} }
(void)({ const bool t169720 = true; set(self, NM(1144), Value(t169720), SITE(106434)); t169720; });
co_return undefined;
}
Value w11527(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11527(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 70543
Value w11608(const Call& c) { (void)c;   const double h4_72139 = num(c.fn->held_()[0]);  Value q3_72146 = c[0]; 
return Value(less(element(q3_72146, 0.0), Value(h4_72139), 1));
}
// near14 72656
bool f11799(double c2_73207, Value q2_73187) { Globals& G = *now_; 
return (({ double t172901 = std::fabs((num(get(q2_73187, NM(522), SITE(108971))) - c2_73207)); (t172901 < G.CLEAR3_2265); }) || (equal(get(q2_73187, NM(1230), SITE(108972)), TX(1797)) && ({ double t172904 = ({ double t172902 = (num(get(q2_73187, NM(766), SITE(108973))) - c2_73207); (t172902 * (num(get(q2_73187, NM(522), SITE(108974))) - c2_73207)); }); (t172904 <= ({ double t172903 = G.CLEAR3_2265; (t172903 * std::fabs((num(get(q2_73187, NM(522), SITE(108975))) - c2_73207))); })); })));
}
// wheel 72978
Value w11881(const Call& c) { Globals& G = *now_; (void)c;      
return G.wheel4_2437;
}
// work 74545
Value w11988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_73937 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_2356, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_74048 = get(_Heaven_73937->v, NM(1164), SITE(109598));
double left_74049 = (truthy(rush2_74048) ? 300000.0 : (({ Value t174295 = get(self, NM(126), SITE(109600)); less(t174295, ({ const Value t174294 = get(self, NM(1322), SITE(109601)); truthy(t174294) ? t174294 : Value(0.0); }), 0); }) ? (2.5 * G.START2_2349) : (({ Value t174293 = get(self, NM(126), SITE(109599)); less(t174293, Value(G.WARM10_2350), 0); }) ? G.START2_2349 : G.STEADY_2348))); double guard2_74050 = 0.0;
while ((less(get(self, NM(3179), SITE(109602)), Value(0.0), 1) && (left_74049 > 0.0))) {
{
(void)call(G.tileRow_2286, undefined, nullptr, uint32_t(0));
({ const Value t174296 = self; const Value t174298 = get(t174296, NM(3179), SITE(109603)); const double t174299 = (num(t174298) - 1.0); set(t174296, NM(3179), Value(t174299), SITE(109604)); t174299; });
(void)(left_74049 = (left_74049 - 420.0));
}
}
if (truthy(get(self, NM(3179), SITE(109605)))) {
{
(void)({ const bool t174300 = true; set(self, NM(1141), Value(t174300), SITE(109606)); t174300; });
return undefined;
}
}
if ((!truthy(get(self, NM(2148), SITE(109607))) && !truthy(get(self, NM(3178), SITE(109608))))) {
{
for (Walk t174301(({ const Value t174302 = get(self, NM(637), SITE(109609)); invoke(t174302, NM(1419), SITE(109610), nullptr, uint32_t(0)); })); t174301.next();) { Value q2_74051 = t174301.now();
if (truthy(({ const Value t174312 = ({ const Value t174310 = ({ const Value t174308 = ({ const Value t174304 = ({ const Value t174303 = get(q2_74051, NM(60), SITE(109611)); !truthy(t174303) ? t174303 : Value(!truthy(get(q2_74051, NM(129), SITE(109612)))); }); !truthy(t174304) ? t174304 : get(q2_74051, NM(923), SITE(109613)); }); !truthy(t174308) ? t174308 : Value(({ Value t174307 = ({ const Value t174305 = self; ({ const Value t174306[] = {q2_74051}; invoke(t174305, NM(3187), SITE(109614), t174306, uint32_t(1)); }); }); !equal(t174307, get(q2_74051, NM(628), SITE(109615))); })); }); !truthy(t174310) ? t174310 : Value(({ Value t174309 = get(q2_74051, NM(3184), SITE(109616)); less(t174309, Value((num(get(self, NM(126), SITE(109617))) - 1.0)), 3); })); }); !truthy(t174312) ? t174312 : Value(({ Value t174311 = get(self, NM(1576), SITE(109618)); less(t174311, Value((G.MOST7_2351 * 1.1)), 0); })); }))) {
{
(void)({ const Value t174313 = self; ({ const Value t174314[] = {q2_74051}; invoke(t174313, NM(113), SITE(109619), t174314, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2148), SITE(109620))) && !truthy(get(self, NM(3178), SITE(109621))))) {
{
for (Walk t174315(({ const Value t174316 = get(self, NM(637), SITE(109622)); invoke(t174316, NM(1419), SITE(109623), nullptr, uint32_t(0)); })); t174315.next();) { Value q2_74052 = t174315.now();
if (truthy(({ const Value t174324 = ({ const Value t174322 = ({ const Value t174320 = ({ const Value t174318 = ({ const Value t174317 = get(q2_74052, NM(60), SITE(109624)); !truthy(t174317) ? t174317 : Value(!truthy(get(q2_74052, NM(129), SITE(109625)))); }); !truthy(t174318) ? t174318 : get(q2_74052, NM(923), SITE(109626)); }); !truthy(t174320) ? t174320 : Value(({ Value t174319 = get(q2_74052, NM(3184), SITE(109627)); less(t174319, Value((num(get(self, NM(126), SITE(109628))) - 1.0)), 3); })); }); !truthy(t174322) ? t174322 : Value((({ Value t174321 = get(self, NM(507), SITE(109629)); (num(t174321) - num(get(q2_74052, NM(1324), SITE(109630)))); }) > 1.5)); }); !truthy(t174324) ? t174324 : Value(({ Value t174323 = get(self, NM(1576), SITE(109631)); less(t174323, Value((G.MOST7_2351 * 0.8)), 0); })); }))) {
{
(void)({ const Value t174325 = self; ({ const Value t174326[] = {q2_74052}; invoke(t174325, NM(113), SITE(109632), t174326, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t174327 = !truthy(get(self, NM(2148), SITE(109633))); !t174327 ? Value(t174327) : get(self, NM(3178), SITE(109634)); }))) {
{
Value q2_74053 = get(self, NM(3178), SITE(109635));
(void)({ const Value t174331 = made(SHAPE(1847), {q2_74053, ({ const Value t174328[] = {get(q2_74053, NM(83), SITE(109636)), get(q2_74053, NM(879), SITE(109637)), get(q2_74053, NM(1261), SITE(109638)), get(q2_74053, NM(516), SITE(109639)), get(q2_74053, NM(2875), SITE(109640)), ({ const Value t174329 = self; ({ const Value t174330[] = {q2_74053, get(q2_74053, NM(628), SITE(109641))}; invoke(t174329, NM(3188), SITE(109642), t174330, uint32_t(2)); }); })}; call(G.shape5_7595, undefined, t174328, uint32_t(6)); })}); set(self, NM(2148), t174331, SITE(109643)); t174331; });
}
}
if (truthy(({ const bool t174332 = !truthy(get(self, NM(3177), SITE(109644))); !t174332 ? Value(t174332) : get(self, NM(584), SITE(109645)); }))) {
(void)({ const Value t174333 = made(SHAPE(1845), {get(self, NM(584), SITE(109646)), Value(0.0)}); set(self, NM(3177), t174333, SITE(109647)); t174333; });
}
if (truthy(get(self, NM(3177), SITE(109648)))) {
{
Value d_74054 = get(self, NM(3177), SITE(109649)); Value q2_74055 = get(d_74054, NM(779), SITE(109650)); double all6_74056 = ({ Value t174334 = get(q2_74055, NM(879), SITE(109651)); (num(t174334) * num(get(q2_74055, NM(1261), SITE(109652)))); });
if (!truthy(get(d_74054, NM(1257), SITE(109653)))) {
{
(void)({ const Value t174335 = self; ({ const Value t174336[] = {q2_74055}; invoke(t174335, NM(190), SITE(109654), t174336, uint32_t(1)); }); });
(void)({ const Value t174337 = get(self, NM(3180), SITE(109655)); set(d_74054, NM(3180), t174337, SITE(109656)); t174337; });
(void)({ const Value t174340 = ({ const Value t174338 = self; ({ const Value t174339[] = {q2_74055}; invoke(t174338, NM(947), SITE(109657), t174339, uint32_t(1)); }); }); set(d_74054, NM(1257), t174340, SITE(109658)); t174340; });
(void)({ const Value t174344 = ({ const Value t174341 = self; ({ const Value t174342[] = {q2_74055, ({ const Value t174343 = rush2_74048; truthy(t174343) ? t174343 : get(self, NM(460), SITE(109659)); })}; invoke(t174341, NM(627), SITE(109660), t174342, uint32_t(2)); }); }); set(d_74054, NM(125), t174344, SITE(109661)); t174344; });
}
}
double to2_74057 = Jmin(all6_74056, num(({ Value t174350 = get(d_74054, NM(532), SITE(109662)); add(t174350, Value(({ double t174349 = (truthy(({ const Value t174347 = rush2_74048; truthy(t174347) ? t174347 : Value(({ Value t174346 = get(self, NM(126), SITE(109663)); less(t174346, ({ const Value t174345 = get(self, NM(1322), SITE(109664)); truthy(t174345) ? t174345 : Value(0.0); }), 0); })); })) ? all6_74056 : 0.0); Jmax(t174349, (({ Value t174348 = get(self, NM(126), SITE(109665)); less(t174348, Value(G.WARM10_2350), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_74054, NM(1257), SITE(109666)))) {
(void)({ const Value t174351[] = {get(q2_74055, NM(60), SITE(109667)), get(q2_74055, NM(129), SITE(109668)), get(d_74054, NM(125), SITE(109669)), get(get(d_74054, NM(1257), SITE(109670)), NM(235), SITE(109671)), get(self, NM(3180), SITE(109672)), get(self, NM(1870), SITE(109673)), get(d_74054, NM(532), SITE(109674)), Value(to2_74057)}; call(G.tint3_7596, undefined, t174351, uint32_t(8)); });
}
(void)(left_74049 = ({ double t174352 = left_74049; (t174352 - ((to2_74057 - num(get(d_74054, NM(532), SITE(109675)))) * 0.012)); }));
(void)({ const double t174353 = to2_74057; set(d_74054, NM(532), Value(t174353), SITE(109676)); t174353; });
if ((to2_74057 >= all6_74056)) {
{
(void)({ const Value t174354 = self; ({ const Value t174355[] = {q2_74055, d_74054}; invoke(t174354, NM(233), SITE(109677), t174355, uint32_t(2)); }); });
(void)({ const Value t174356 = null; set(self, NM(3177), t174356, SITE(109678)); t174356; });
}
}
}
}
while (truthy(({ const Value t174359 = ({ const Value t174357 = get(self, NM(2148), SITE(109679)); !truthy(t174357) ? t174357 : Value((left_74049 > 0.0)); }); !truthy(t174359) ? t174359 : Value((({ const double t174358 = guard2_74050; guard2_74050 = (t174358 + 1.0); t174358; }) < 4000.0)); }))) {
{
Value j_74058 = get(self, NM(2148), SITE(109680)); Value r4_74059 = ({ const Value t174360 = get(j_74058, NM(127), SITE(109681)); invoke(t174360, NM(113), SITE(109682), nullptr, uint32_t(0)); });
if (!truthy(get(r4_74059, NM(862), SITE(109683)))) {
{
(void)(left_74049 = ({ double t174362 = left_74049; (t174362 - ({ Value t174361 = get(r4_74059, NM(114), SITE(109684)); (num(t174361) * num(get(get(get(j_74058, NM(779), SITE(109685)), NM(1072), SITE(109686)), NM(758), SITE(109687)))); })); }));
continue;
}
}
Value q2_74060 = get(j_74058, NM(779), SITE(109688));
(void)({ const Value t174363 = self; const Value t174365 = get(t174363, NM(1576), SITE(109689)); const Value t174366 = add(t174365, Value(({ Value t174367 = get(q2_74060, NM(879), SITE(109690)); (num(t174367) * num(get(q2_74060, NM(1261), SITE(109691)))); }))); set(t174363, NM(1576), t174366, SITE(109692)); t174366; });
if (truthy(get(j_74058, NM(113), SITE(109693)))) {
{
(void)({ const Value t174368 = get(r4_74059, NM(114), SITE(109694)); set(q2_74060, NM(129), t174368, SITE(109695)); t174368; });
(void)({ const Value t174369 = get(j_74058, NM(628), SITE(109696)); set(q2_74060, NM(3183), t174369, SITE(109697)); t174369; });
(void)({ const double t174370 = 0.0; set(q2_74060, NM(125), Value(t174370), SITE(109698)); t174370; });
(void)({ const Value t174371 = get(self, NM(507), SITE(109699)); set(q2_74060, NM(123), t174371, SITE(109700)); t174371; });
}
} else {
{
(void)({ const Value t174372 = get(r4_74059, NM(114), SITE(109701)); set(q2_74060, NM(60), t174372, SITE(109702)); t174372; });
(void)({ const Value t174373 = get(self, NM(126), SITE(109703)); set(q2_74060, NM(81), t174373, SITE(109704)); t174373; });
}
}
(void)({ const Value t174374 = null; set(self, NM(2148), t174374, SITE(109705)); t174374; });
}
}
(void)({ const bool t174379 = !!truthy(({ const Value t174378 = ({ const Value t174376 = ({ const Value t174375 = get(self, NM(3178), SITE(109706)); truthy(t174375) ? t174375 : get(self, NM(3177), SITE(109707)); }); truthy(t174376) ? t174376 : get(self, NM(584), SITE(109708)); }); truthy(t174378) ? t174378 : ({ const Value t174377 = get(self, NM(2148), SITE(109709)); !truthy(t174377) ? t174377 : Value(!truthy(get(get(self, NM(2148), SITE(109710)), NM(113), SITE(109711)))); }); })); set(self, NM(1141), Value(t174379), SITE(109712)); t174379; });
if (truthy(({ const Value t174383 = ({ const Value t174381 = get(self, NM(1141), SITE(109713)); !truthy(t174381) ? t174381 : Value(({ Value t174380 = get(self, NM(126), SITE(109714)); less(t174380, get(self, NM(1091), SITE(109715)), 0); })); }); !truthy(t174383) ? t174383 : Value(({ Value t174382 = get(self, NM(1322), SITE(109716)); less(t174382, get(self, NM(126), SITE(109717)), 1); })); }))) {
(void)({ const Value t174384 = add(get(self, NM(126), SITE(109718)), Value(3.0)); set(self, NM(1322), t174384, SITE(109719)); t174384; });
}
(void)({ const Value t174385 = null; set(self, NM(3178), t174385, SITE(109720)); t174385; });
(void)({ const double t174386 = 0.0; set(self, NM(2537), Value(t174386), SITE(109721)); t174386; });
(void)({ const Value t174387 = null; set(self, NM(584), t174387, SITE(109722)); t174387; });
(void)({ const double t174388 = 0.0; set(self, NM(1245), Value(t174388), SITE(109723)); t174388; });
if (((Jmod(num(get(self, NM(126), SITE(109724))), 40.0) == 0.0) || ({ Value t174389 = get(self, NM(1576), SITE(109725)); less(t174389, Value(G.MOST7_2351), 1); }))) {
{
for (Walk t174390(get(self, NM(637), SITE(109726))); t174390.next();) { const Value t174391 = listOf(t174390.now()); Value k_74061 = element(t174391, 0.0); Value q2_74062 = element(t174391, 1.0);
if (({ Value t174394 = get(q2_74062, NM(3184), SITE(109727)); less(t174394, Value(({ Value t174393 = get(self, NM(126), SITE(109728)); (num(t174393) - (({ Value t174392 = get(self, NM(1576), SITE(109729)); less(t174392, Value(G.MOST7_2351), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t174395 = self; ({ const Value t174396[] = {k_74061, q2_74062}; invoke(t174395, NM(1131), SITE(109730), t174396, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// function 77248
Value w12170(const Call& c) { (void)c;   const Value R6_75030 = c.fn->held_()[0];  Value i_75086 = c[0]; 
return add(element(get(R6_75030, NM(1511), SITE(112472)), i_75086), Value(0.55));
}
// function 77249
Value w12171(const Call& c) { (void)c;   const Value R6_75030 = c.fn->held_()[0];  Value i_75087 = c[0]; 
return Value((num(element(get(R6_75030, NM(1510), SITE(112473)), i_75087)) - 0.7));
}
// extinguisher 78519
Value w12273(const Call& c) { Globals& G = *now_; (void)c;     Value p_76019 = c[0]; Value t179377 = c[1]; if (t179377.undef()) t179377 = Value(object()); Value s2_76020 = t179377; 
(void)({ const Value t179378 = p_76019; ({ const Value t179379[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3998), Value(1.0), Value(0.035)}; invoke(t179378, NM(61), SITE(113763), t179379, uint32_t(7)); }); });
(void)({ const Value t179380 = p_76019; ({ const Value t179381[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK6_2435}; invoke(t179380, NM(61), SITE(113764), t179381, uint32_t(5)); }); });
(void)({ const Value t179382 = p_76019; ({ const Value t179383[] = {TX(12166), Value(0.0), G.BLACK6_2435, Value(0.018)}; invoke(t179382, NM(473), SITE(113765), t179383, uint32_t(4)); }); });
(void)({ const Value t179384 = p_76019; ({ const Value t179385[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2644), Value(0.7)}; invoke(t179384, NM(61), SITE(113766), t179385, uint32_t(6)); }); });
(void)({ const Value t179386 = p_76019; ({ const Value t179387[] = {({ const Value t179388 = get(s2_76020, NM(39), SITE(113767)); truthy(t179388) ? t179388 : TX(12167); }), Value(0.078), Value(0.225), Value(0.02), TX(4135), TX(11), Value(600.0)}; invoke(t179386, NM(174), SITE(113768), t179387, uint32_t(7)); }); });
(void)({ const Value t179389 = p_76019; ({ const Value t179390[] = {({ const Value t179391 = get(s2_76020, NM(652), SITE(113769)); truthy(t179391) ? t179391 : TX(12168); }), Value(0.078), Value(0.18), Value(0.036), G.RED8_2436}; invoke(t179389, NM(174), SITE(113770), t179390, uint32_t(5)); }); });
return undefined;
}
// lift 78698
Value w12309(const Call& c) { (void)c;      
return undefined;
}
// tintOf 80677
Value w12448(const Call& c) { (void)c;     Value a2_76760 = c[0]; Value b_76761 = c[1]; Value k_76762 = c[2]; 
double l_76763 = Jpow(({ double t180846 = (0.75 + (0.3963377774 * num(a2_76760))); (t180846 + (0.2158037573 * num(b_76761))); }), 3.0); double m3_76764 = Jpow(({ double t180847 = (0.75 - (0.1055613458 * num(a2_76760))); (t180847 - (0.0638541728 * num(b_76761))); }), 3.0); double s2_76765 = Jpow(({ double t180848 = (0.75 - (0.0894841775 * num(a2_76760))); (t180848 - (1.291485548 * num(b_76761))); }), 3.0); double r4_76766 = Jmax(0.02, (((4.0767416621 * l_76763) - (3.3077115913 * m3_76764)) + (0.2309699292 * s2_76765))); double g_76767 = Jmax(0.02, ((((-1.2684380046) * l_76763) + (2.6097574011 * m3_76764)) - (0.3413193965 * s2_76765))); double c2_76768 = Jmax(0.02, ((((-0.0041960863) * l_76763) - (0.7034186147 * m3_76764)) + (1.707614701 * s2_76765))); double y_76769 = (((0.2126 * r4_76766) + (0.7152 * g_76767)) + (0.0722 * c2_76768));
return listed({Value(Jpow((r4_76766 / y_76769), num(k_76762))), Value(Jpow((g_76767 / y_76769), num(k_76762))), Value(Jpow((c2_76768 / y_76769), num(k_76762)))});
}
// function 82091
Value w12545(const Call& c) { (void)c;   const Value l_77322 = c.fn->held_()[0];  Value a2_77323 = c[0]; Value p_77324 = c[1]; Value i_77325 = c[2]; 
Value q2_77326 = element(l_77322, ({ Value t181990 = add(i_77325, Value(1.0)); Jmod(num(t181990), num(lengthOf(l_77322, SITE(115364)))); }));
return Value(({ Value t181993 = add(a2_77323, Value(({ Value t181991 = element(p_77324, 0.0); (num(t181991) * num(element(q2_77326, 1.0))); }))); (num(t181993) - ({ Value t181992 = element(q2_77326, 0.0); (num(t181992) * num(element(p_77324, 1.0))); })); }));
}
// topOf 82111
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value l_77337 = c[0]; 
Value y_77338 = ({ const Value t182022 = G.TOPS3_2682; ({ const Value t182023[] = {l_77337}; invoke(t182022, NM(75), SITE(115379), t182023, uint32_t(1)); }); });
if (({ Value t182024 = y_77338; equal(t182024, ({ 0.0; undefined; })); })) {
{
(void)(y_77338 = Value(1.0));
for (Walk t182025(({ const Value t182026 = get(l_77337, NM(51), SITE(115380)); truthy(t182026) ? t182026 : Value(array()); })); t182025.next();) { Value q2_77339 = t182025.now();
if (less(lengthOf(q2_77339, SITE(115381)), Value(5.0), 1)) {
{ double i_77340 = 0.0;
for (; ({ double t182028 = i_77340; less(Value(t182028), lengthOf(q2_77339, SITE(115382)), 0); }); (i_77340 = (i_77340 + 1.0))) {
{
Value a2_77341 = element(q2_77339, i_77340); Value b_77342 = element(q2_77339, ({ double t182029 = (i_77340 + 1.0); Jmod(t182029, num(lengthOf(q2_77339, SITE(115383)))); }));
if (({ bool t182030 = less(element(a2_77341, 0.0), Value(0.0), 2); !(t182030 == less(element(b_77342, 0.0), Value(0.0), 2)); })) {
{
Value v_77343 = ({ Value t182035 = element(a2_77341, 1.0); add(t182035, Value(({ double t182034 = ({ double t182032 = ({ Value t182031 = element(b_77342, 1.0); (num(t182031) - num(element(a2_77341, 1.0))); }); (t182032 * (0.0 - num(element(a2_77341, 0.0)))); }); (t182034 / ({ Value t182033 = element(b_77342, 0.0); (num(t182033) - num(element(a2_77341, 0.0))); })); }))); });
if (less(v_77343, Value(0.1), 1)) {
(void)(y_77338 = Value(Jmin(num(y_77338), num(v_77343))));
}
}
}
}
} }
}
}
(void)({ const Value t182036 = G.TOPS3_2682; ({ const Value t182037[] = {l_77337, (y_77338 = (less(y_77338, Value(1.0), 0) ? add(y_77338, Value(0.015)) : Value(0.42)))}; invoke(t182036, NM(76), SITE(115384), t182037, uint32_t(2)); }); });
}
}
return y_77338;
}
// function 87260
Value w12581(const Call& c) { (void)c;     const Value t182450 = listOf(c[0]); Value x_77538 = element(t182450, 0.0); Value y_77539 = element(t182450, 1.0); 
return listed({x_77538, y_77539});
}
// function 87689
Value w12612(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_77797 = c.fn->held_()[0]; const Value i_77792 = c.fn->held_()[1]; const Value ups_77796 = c.fn->held_()[2];  const Value t183255 = listOf(c[0]); Value a2_77799 = element(t183255, 0.0); Value b_77800 = element(t183255, 1.0); Value e_77801 = c[1]; 
(void)({ const Value t183256 = hill2_77797; ({ const Value t183257[] = {listed({a2_77799, add(b_77800, Value((6.0 * (num(({ const Value t183258[] = {get(i_77792, NM(516), SITE(116083)), add(Value(30.0), e_77801)}; call(G.hash_268, undefined, t183258, uint32_t(2)); })) - 0.5))))})}; invoke(t183256, NM(2), SITE(116084), t183257, uint32_t(1)); }); });
Value n3_77802 = element(ups_77796, add(e_77801, Value(1.0)));
if (truthy(n3_77802)) {
for (Walk t183259(listed({Value(0.33), Value(0.67)})); t183259.next();) { Value u_77803 = t183259.now();
(void)({ const Value t183260 = hill2_77797; ({ const Value t183261[] = {listed({({ const Value t183262[] = {a2_77799, element(n3_77802, 0.0), u_77803}; call(G.mix3_265, undefined, t183262, uint32_t(3)); }), ({ Value t183266 = ({ const Value t183263[] = {b_77800, element(n3_77802, 1.0), u_77803}; call(G.mix3_265, undefined, t183263, uint32_t(3)); }); add(t183266, Value(({ double t183265 = (less(e_77801, Value(3.0), 1) ? 16.0 : 5.0); (t183265 * (num(({ const Value t183264[] = {get(i_77792, NM(516), SITE(116085)), add(Value(50.0), e_77801), Value(double(i32((num(u_77803) * 9.0)) | i32(0.0)))}; call(G.hash_268, undefined, t183264, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t183260, NM(2), SITE(116086), t183261, uint32_t(1)); }); });
}
}
return undefined;
}
// snowbar 89509
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78794 = c[0]; Value q2_78795 = c[1]; Value T6_78796 = c[2]; 
Value P15_78797 = f419(K2_78794, T6_78796, undefined);
(void)({ const Value t185507 = P15_78797; ({ const Value t185508[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t185507, NM(487), SITE(117518), t185508, uint32_t(2)); }); });
(void)({ const Value t185509 = P15_78797; ({ const Value t185510[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P15_78797, NM(190), SITE(117519)), Value(1.2)}; invoke(t185509, NM(210), SITE(117520), t185510, uint32_t(3)); }); });
(void)({ const Value t185511 = P15_78797; ({ const Value t185512[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t185511, NM(488), SITE(117521), t185512, uint32_t(5)); }); });
if ((less(get(get(K2_78794, NM(504), SITE(117522)), NM(542), SITE(117523)), Value(0.4), 0) && less(get(get(K2_78794, NM(207), SITE(117524)), NM(577), SITE(117525)), Value((-16.0)), 1))) {
{ double e_78798 = 0.0;
for (; (e_78798 < 7.0); (e_78798 = (e_78798 + 1.0))) {
(void)({ const Value t185514[] = {K2_78794, q2_78795, Value(((-5.0) + (e_78798 * 1.6))), made(SHAPE(1918), {Value((truthy(double(i32(e_78798) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t185515 = (num(get(K2_78794, NM(507), SITE(117526))) * 3.0); (t185515 + (e_78798 * 2.0)); })) > 0.7) ? TX(1417) : TX(509)), (truthy(double(i32(e_78798) & i32(1.0))) ? TX(1078) : ({ 0.0; undefined; })), Value((truthy(({ const Value t185516[] = {K2_78794}; call(G.snowy3_2815, undefined, t185516, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t185517 = listed({TX(11737), TX(12462), TX(11777)}); element(t185517, Jmod(e_78798, 3.0)); })}), Value(e_78798)}; call(G.one6_2816, undefined, t185514, uint32_t(5)); });
} }
}
{ double e_78799 = 0.0;
for (; (e_78799 <= 8.0); (e_78799 = (e_78799 + 1.0))) {
(void)({ const Value t185519 = P15_78797; ({ const Value t185520[] = {Value(((-4.0) + e_78799)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t185519, NM(133), SITE(117527), t185520, uint32_t(6)); }); });
} }
(void)({ const Value t185521 = P15_78797; ({ const Value t185522[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM3_1031, Value(0.25), Value(0.5)}; invoke(t185521, NM(498), SITE(117528), t185522, uint32_t(6)); }); });
return undefined;
}
// X 89982
Value f12862(Value a2_78926, Value x_78918, Value m3_78920, Value dir_78922) { 
return add(x_78918, Value(((num(a2_78926) * num(m3_78920)) * num(dir_78922))));
}
Value w12862(const Call& c) { (void)c; const Value x_78918 = c.fn->held_()[0]; const Value m3_78920 = c.fn->held_()[1]; const Value dir_78922 = c.fn->held_()[2]; return Value(f12862(c[0], x_78918, m3_78920, dir_78922)); }
// d 91233
Value f12963(Value q2_79538, Value K2_79525, Value L5_79531) { 
return ({ const Value t187594 = K2_79525; ({ const Value t187595[] = {({ const Value t187596 = K2_79525; ({ const Value t187597[] = {({ const Value t187598 = L5_79531; ({ const Value t187599[] = {({ const Value t187600 = K2_79525; ({ const Value t187601[] = {q2_79538}; invoke(t187600, NM(1602), SITE(118755), t187601, uint32_t(1)); }); })}; invoke(t187598, NM(193), SITE(118756), t187599, uint32_t(1)); }); }), get(L5_79531, NM(104), SITE(118757)), Value((0.2 * num(get(L5_79531, NM(65), SITE(118758)))))}; invoke(t187596, NM(480), SITE(118759), t187597, uint32_t(3)); }); })}; invoke(t187594, NM(479), SITE(118760), t187595, uint32_t(1)); }); });
}
// dip 93226
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value z_80202 = c[0]; 
return Value((232.0 * num(({ const Value t188977[] = {z_80202, Value(5000.0), Value(14500.0)}; call(G.ease_267, undefined, t188977, uint32_t(3)); }))));
}
// function 93849
Value w13172(const Call& c) { (void)c;   const Value R6_80391 = c.fn->held_()[0];  Value p_80397 = c[0]; 
return ({ Arr* t189278 = array(1); spread(t189278, p_80397); const Value t189278r = call(R6_80391, undefined, t189278->a, uint32_t(t189278->n)); keep(t189278); t189278r; });
}
// stampmill 94013
Value w13188(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80510 = c[0]; Value i_80511 = c[1]; Value T6_80512 = c[2]; 
Value P15_80513 = ({ const Value t189563[] = {K2_80510, T6_80512, made(SHAPE(273), {Value((less(({ const Value t189564 = T6_80512; ({ const Value t189565[] = {Value(1.0)}; invoke(t189564, NM(61), SITE(119928), t189565, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t189563, uint32_t(3)); });
(void)({ const Value t189566 = P15_80513; ({ const Value t189567[] = {listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value((-34.0)), Value(0.0)}), listed({Value((-22.0)), Value(4.0)}), listed({Value((-10.0)), Value(11.0)}), listed({Value(0.0), Value(17.0)}), listed({Value(10.0), Value(22.0)}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), ({ const Value t189568 = K2_80510; ({ const Value t189569[] = {listed({Value(170.0), Value(132.0), Value(100.0)}), Value(0.7)}; invoke(t189568, NM(512), SITE(119929), t189569, uint32_t(2)); }); })}; invoke(t189566, NM(487), SITE(119930), t189567, uint32_t(2)); }); });
(void)({ const Value t189570[] = {K2_80510, P15_80513, listed({listed({Value((-60.0)), Value((-6.0))}), listed({Value(20.0), Value(24.4)}), listed({Value(29.0), Value(24.0)}), listed({Value(40.0), Value(20.0)}), listed({Value(52.0), Value(12.5)}), listed({Value(66.0), Value(7.0)}), listed({Value(88.0), Value(1.0)}), listed({Value(104.0), Value((-6.0))})}), listed({listed({Value(24.0), Value(26.0)}), listed({Value(60.0), Value(26.0)}), listed({Value(110.0), Value((-8.0))}), listed({Value(44.0), Value((-8.0))}), listed({Value(40.0), Value(6.0)})}), Value(0.12)}; call(G.shade5_3015, undefined, t189570, uint32_t(5)); });
{ double e_80514 = 0.0;
for (; (e_80514 < 4.0); (e_80514 = (e_80514 + 1.0))) {
{
double a2_80515 = ((-20.0) + (e_80514 * 9.0)); double b_80516 = (1.0 + (e_80514 * 5.0));
(void)({ const Value t189572 = P15_80513; ({ const Value t189573[] = {Value(a2_80515), Value((b_80516 - 2.0)), Value(10.0), Value(8.0), ({ Value t189574 = listed({listed({Value(142.0), Value(104.0), Value(78.0)}), listed({Value(128.0), Value(92.0), Value(70.0)}), listed({Value(150.0), Value(112.0), Value(84.0)}), listed({Value(134.0), Value(100.0), Value(76.0)})}); element(t189574, e_80514); })}; invoke(t189572, NM(488), SITE(119931), t189573, uint32_t(5)); }); });
(void)({ const Value t189575 = P15_80513; ({ const Value t189576[] = {listed({listed({Value((a2_80515 - 0.8)), Value((b_80516 + 5.0))}), listed({Value((a2_80515 - 0.8)), Value((b_80516 + 5.4))}), listed({Value((a2_80515 + 10.6)), Value((b_80516 + 8.8))}), listed({Value((a2_80515 + 10.6)), Value((b_80516 + 8.2))})}), listed({Value(156.0), Value(100.0), Value(76.0)})}; invoke(t189575, NM(487), SITE(119932), t189576, uint32_t(2)); }); });
if (less(get(P15_80513, NM(302), SITE(119933)), Value(1.6), 1)) {
(void)({ const Value t189577 = P15_80513; ({ const Value t189578[] = {({ const Value t189579 = global(NM(122), SITE(119934)); ({ const Value t189580[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w13189, "", 2, {Value(a2_80515), Value(b_80516)}, 2))}; invoke(t189579, NM(123), SITE(119935), t189580, uint32_t(2)); }); }), ({ const Value t189581 = K2_80510; ({ const Value t189582[] = {G.BLACK3_1032, Value(0.2)}; invoke(t189581, NM(479), SITE(119936), t189582, uint32_t(2)); }); }), Value(0.6)}; invoke(t189577, NM(210), SITE(119937), t189578, uint32_t(3)); }); });
}
(void)({ const Value t189583 = P15_80513; ({ const Value t189584[] = {Value((a2_80515 + 2.0)), Value((b_80516 + 1.0)), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.7), Value(2.0), ({ Value t189585 = get(i_80511, NM(516), SITE(119938)); add(t189585, Value(e_80514)); }), made(SHAPE(1565), {Value(1.0), Value(0.0), listed({Value(50.0), Value(46.0), Value(44.0)})})}; invoke(t189583, NM(495), SITE(119939), t189584, uint32_t(10)); }); });
}
} }
(void)({ const Value t189586 = P15_80513; ({ const Value t189587[] = {listed({listed({Value((-46.0)), Value((-4.0))}), listed({Value((-36.0)), Value(5.0)}), listed({Value((-28.0)), Value(6.0)}), listed({Value((-19.0)), Value((-4.0))})}), listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t189586, NM(487), SITE(119940), t189587, uint32_t(2)); }); });
(void)({ const Value t189588 = P15_80513; ({ const Value t189589[] = {listed({listed({listed({Value(16.0), Value(23.4)}), listed({Value(22.0), Value(36.0)}), listed({Value(28.0), Value(24.0)})}), listed({listed({Value(22.0), Value(36.0)}), listed({Value(22.0), Value(24.0)})}), listed({listed({Value(18.9), Value(29.4)}), listed({Value(25.2), Value(29.4)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.4)}; invoke(t189588, NM(210), SITE(119941), t189589, uint32_t(3)); }); });
(void)({ const Value t189590 = P15_80513; ({ const Value t189591[] = {Value(22.0), Value(35.4), Value(1.2), null}; invoke(t189590, NM(349), SITE(119942), t189591, uint32_t(4)); }); });
(void)({ const Value t189592 = P15_80513; ({ const Value t189593[] = {Value(30.0), Value(0.0), Value(5.0), Value(2.6), G.RUST2_3006}; invoke(t189592, NM(488), SITE(119943), t189593, uint32_t(5)); }); });
return undefined;
}
// function 94021
Value w13189(const Call& c) { (void)c;   const double a2_80515 = num(c.fn->held_()[0]); const double b_80516 = num(c.fn->held_()[1]);  Value __80517 = c[0]; Value q2_80518 = c[1]; 
return listed({listed({Value(((a2_80515 + 1.0) + (num(q2_80518) * 1.4))), Value((b_80516 - 1.0))}), listed({Value(((a2_80515 + 1.0) + (num(q2_80518) * 1.4))), Value(((b_80516 + 5.4) + (num(q2_80518) * 0.34)))})});
}
// granitecape 94778
Value w13255(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80946 = c[0]; Value i_80947 = c[1]; Value T6_80948 = c[2]; 
Value o_80949 = ({ const Value t190889[] = {K2_80946, i_80947, T6_80948, Value(10.0)}; call(G.across_2723, undefined, t190889, uint32_t(4)); });
if (!truthy(o_80949)) {
return undefined;
}
Value P15_80950 = ({ const Value t190890[] = {K2_80946, get(o_80949, NM(807), SITE(120776)), made(SHAPE(1560), {Value(Jmax(1.0, (0.85 / num(get(get(o_80949, NM(807), SITE(120777)), NM(302), SITE(120778)))))), Value((less(({ const Value t190891 = T6_80948; ({ const Value t190892[] = {Value(1.0)}; invoke(t190891, NM(61), SITE(120779), t190892, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_3002, undefined, t190890, uint32_t(3)); }); Value s2_80951 = get(i_80947, NM(516), SITE(120780));
(void)({ const Value t190893 = P15_80950; ({ const Value t190894[] = {listed({listed({Value((-80.0)), Value((-5.0))}), listed({Value((-60.0)), Value(4.0)}), listed({Value((-30.0)), Value(13.0)}), listed({Value(10.0), Value(16.0)}), listed({Value(46.0), Value(8.0)}), listed({Value(74.0), Value((-5.0))})}), listed({Value(150.0), Value(146.0), Value(134.0)})}; invoke(t190893, NM(487), SITE(120781), t190894, uint32_t(2)); }); });
{ double e_80952 = 0.0;
for (; (e_80952 < 16.0); (e_80952 = (e_80952 + 1.0))) {
(void)({ const Value t190896[] = {K2_80946, P15_80950, Value(({ double t190898 = ((-70.0) + (e_80952 * 9.0)); (t190898 + (4.0 * num(({ const Value t190897[] = {s2_80951, Value(e_80952)}; call(G.hash_268, undefined, t190897, uint32_t(2)); })))); })), Value(((-5.0) + ({ double t190900 = (9.0 * num(({ const Value t190899[] = {s2_80951, Value(e_80952), Value(1.0)}; call(G.hash_268, undefined, t190899, uint32_t(3)); }))); (t190900 * std::sin(((M_PI * e_80952) / 15.0))); }))), Value((10.0 + (8.0 * num(({ const Value t190901[] = {s2_80951, Value(e_80952), Value(2.0)}; call(G.hash_268, undefined, t190901, uint32_t(3)); }))))), Value((7.0 + (6.0 * num(({ const Value t190902[] = {s2_80951, Value(e_80952), Value(3.0)}; call(G.hash_268, undefined, t190902, uint32_t(3)); }))))), add(s2_80951, Value(e_80952)), listed({Value(206.0), Value(200.0), Value(188.0)})}; call(G.block3_3013, undefined, t190896, uint32_t(8)); });
} }
{ double e_80953 = 0.0;
for (; (e_80953 < 8.0); (e_80953 = (e_80953 + 1.0))) {
(void)({ const Value t190904 = P15_80950; ({ const Value t190905[] = {Value(((-40.0) + (e_80953 * 12.0))), Value((8.0 * std::sin(((M_PI * (e_80953 + 1.0)) / 9.0)))), Value((20.0 + (9.0 * num(({ const Value t190906[] = {s2_80951, Value(e_80953), Value(4.0)}; call(G.hash_268, undefined, t190906, uint32_t(3)); }))))), TX(499), Value(e_80953)}; invoke(t190904, NM(500), SITE(120782), t190905, uint32_t(5)); }); });
} }
(void)({ const Value t190907[] = {K2_80946, P15_80950, Value((-72.0)), Value(70.0), Value(5.0), Value((-4.0))}; call(G.mirror3_1042, undefined, t190907, uint32_t(6)); });
return undefined;
}
// function 94943
Value w13272(const Call& c) { (void)c;     Value v_81057 = c[0]; 
return Value((num(v_81057) * 0.86));
}
// function 95767
Value w13370(const Call& c) { (void)c;   const Value d_81607 = c.fn->held_()[0];  const Value t192548 = listOf(c[0]); Value a2_81608 = element(t192548, 0.0); Value b_81609 = element(t192548, 1.0); 
return listed({Value((num(a2_81608) * num(d_81607))), b_81609});
}
// function 96095
Value w13408(const Call& c) { (void)c;     const Value t193044 = listOf(c[0]); Value a2_81800 = element(t193044, 0.0); Value b_81801 = element(t193044, 1.0); 
return listed({Value(({ double t193045 = (num(a2_81800) * 0.95); (t193045 - (num(b_81801) * 0.3)); })), Value(({ double t193046 = (4.8 + (num(b_81801) * 0.95)); (t193046 + (num(a2_81800) * 0.3)); }))});
}
// sh4 96609
Value f13473(Value q2_82217, double al_82218, Value K2_82164, Value i_82165, Value L5_82172, Value d_82171) { if (missing(al_82218)) al_82218 = 1.0; 
return ({ const Value t194092 = K2_82164; ({ const Value t194093[] = {({ const Value t194094 = K2_82164; ({ const Value t194095[] = {({ const Value t194096 = K2_82164; ({ const Value t194097[] = {({ const Value t194098 = K2_82164; ({ const Value t194099[] = {get(i_82165, NM(522), SITE(122753)), ({ const Value t194100 = L5_82172; ({ const Value t194101[] = {q2_82217}; invoke(t194100, NM(193), SITE(122754), t194101, uint32_t(1)); }); })}; invoke(t194098, NM(372), SITE(122755), t194099, uint32_t(2)); }); }), get(L5_82172, NM(104), SITE(122756)), Value(0.1)}; invoke(t194096, NM(480), SITE(122757), t194097, uint32_t(3)); }); }), q2_82217, Value((0.35 + (0.65 * num(d_82171))))}; invoke(t194094, NM(480), SITE(122758), t194095, uint32_t(3)); }); }), Value(al_82218)}; invoke(t194092, NM(479), SITE(122759), t194093, uint32_t(2)); }); });
}
// fig 98037
Value w13583(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195261[] = {Value(5.0), Value(function(w13584, "", 1, {}, 2))}; call(G.set6_3077, undefined, t195261, uint32_t(2)); });
}
// function 98390
Value w13632(const Call& c) { (void)c;     Value __82980 = c[0]; Value j_82981 = c[1]; 
return ((equal(j_82981, Value(1.0)) || equal(j_82981, Value(4.0))) ? TX(1609) : TX(1608));
}
// vulturetree 98432
Value w13647(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83024 = c[0]; Value q2_83025 = c[1]; Value T6_83026 = c[2]; 
Value P15_83027 = ({ const Value t195556[] = {K2_83024, q2_83025, T6_83026}; call(G.straight3_3121, undefined, t195556, uint32_t(3)); }); Value wood5_83028 = ({ const Value t195557 = T6_83026; ({ const Value t195558[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t195557, NM(204), SITE(123496), t195558, uint32_t(1)); }); }); double h4_83029 = 5.4;
(void)({ const Value t195559 = P15_83027; ({ const Value t195560[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_83029)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_83028, Value(Jmax(1.8, (0.16 * num(get(P15_83027, NM(302), SITE(123497))))))}; invoke(t195559, NM(210), SITE(123498), t195560, uint32_t(3)); }); });
(void)({ const Value t195561 = listed({listed({Value((-0.6)), Value(h4_83029)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t195562[] = {Value(function(w13648, "", 2, {T6_83026, K2_83024, q2_83025, P15_83027}, 2))}; invoke(t195561, NM(21), SITE(123499), t195562, uint32_t(1)); }); });
if ((std::fabs(({ Value t195563 = get(q2_83025, NM(103), SITE(123500)); (num(t195563) - num(get(K2_83024, NM(103), SITE(123501)))); })) < 90.0)) {
{
double u_83033 = Jmod(num(({ double t195566 = (num(get(K2_83024, NM(507), SITE(123502))) * 0.06); add(Value(t195566), ({ const Value t195564 = T6_83026; ({ const Value t195565[] = {Value(2.0)}; invoke(t195564, NM(61), SITE(123503), t195565, uint32_t(1)); }); })); })), 1.0); double a2_83034 = (u_83033 * G.TAU39_3108);
(void)({ const Value t195567 = get(K2_83024, NM(186), SITE(123504)); invoke(t195567, NM(119), SITE(123505), nullptr, uint32_t(0)); });
(void)({ const Value t195568 = K2_83024; ({ const Value t195569[] = {get(K2_83024, NM(186), SITE(123506)), ({ const Value t195570 = P15_83027; ({ const Value t195571[] = {Value((9.0 * std::cos(a2_83034)))}; invoke(t195570, NM(481), SITE(123507), t195571, uint32_t(1)); }); }), ({ const Value t195572 = P15_83027; ({ const Value t195573[] = {Value((11.0 + (1.5 * std::sin(a2_83034))))}; invoke(t195572, NM(485), SITE(123508), t195573, uint32_t(1)); }); }), Value((1.1 * num(get(P15_83027, NM(302), SITE(123509))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_83034))), Value(2.0)}; invoke(t195568, NM(1612), SITE(123510), t195569, uint32_t(8)); }); });
(void)({ Value t195577 = get(K2_83024, NM(186), SITE(123512)); ({ const Value t195576 = ({ const Value t195574 = K2_83024; ({ const Value t195575[] = {G.BLACK10_3111, Value(0.85)}; invoke(t195574, NM(479), SITE(123511), t195575, uint32_t(2)); }); }); set(t195577, NM(289), t195576, SITE(123513)); t195576; }); });
(void)({ Value t195579 = get(K2_83024, NM(186), SITE(123515)); ({ const double t195578 = Jmax(1.6, (0.16 * num(get(P15_83027, NM(302), SITE(123514))))); set(t195579, NM(290), Value(t195578), SITE(123516)); t195578; }); });
(void)({ const Value t195580 = get(K2_83024, NM(186), SITE(123517)); invoke(t195580, NM(291), SITE(123518), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 98474
Value w13657(const Call& c) { (void)c;   const Value T6_83065 = c.fn->held_()[0];  Value o_83067 = c[0]; 
return ({ const Value t195647 = T6_83065; ({ const Value t195648[] = {o_83067}; invoke(t195647, NM(204), SITE(123552), t195648, uint32_t(1)); }); });
}
// tailor 98767
Value w13704(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83304 = c[0]; Value q2_83305 = c[1]; Value T6_83306 = c[2]; 
Value P15_83307 = ({ const Value t196366[] = {K2_83304, q2_83305, T6_83306}; call(G.straight3_3121, undefined, t196366, uint32_t(3)); });
(void)({ const Value t196367[] = {K2_83304, P15_83307, Value(0.0), Value(3.4), Value(2.2), ({ const Value t196368 = T6_83306; ({ const Value t196369[] = {listed({Value(92.0), Value(128.0), Value(146.0)})}; invoke(t196368, NM(204), SITE(124010), t196369, uint32_t(1)); }); })}; call(G.shade6_3131, undefined, t196367, uint32_t(6)); });
(void)({ const Value t196370 = P15_83307; ({ const Value t196371[] = {listed({listed({listed({Value((-1.6)), Value(1.8)}), listed({Value(1.6), Value(1.86)})})}), get(T6_83306, NM(190), SITE(124011)), Value(0.9)}; invoke(t196370, NM(210), SITE(124012), t196371, uint32_t(3)); }); });
{ Box* e_83308 = box(Value(0.0));
for (bool t196372 = false;; t196372 = true) { if (t196372) { e_83308 = box(e_83308->v); (e_83308->v = Value((num(e_83308->v) + 1.0)));
 } if (!less(e_83308->v, Value(4.0), 0)) break;
{
double a2_83309 = ((-1.5) + (num(e_83308->v) * 0.8)); Value col_83310 = ({ const Value t196373 = T6_83306; ({ const Value t196374[] = {({ const Value t196375 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t196376[] = {Value(function(w13705, "", 1, {q2_83305, Value(reinterpret_cast<uint64_t>(e_83308), 0)}, 2))}; invoke(t196375, NM(16), SITE(124013), t196376, uint32_t(1)); }); })}; invoke(t196373, NM(204), SITE(124014), t196374, uint32_t(1)); }); });
(void)({ const Value t196377 = P15_83307; ({ const Value t196378[] = {listed({listed({Value(a2_83309), Value(1.84)}), listed({Value((a2_83309 - 0.12)), Value(1.6)}), listed({Value((a2_83309 + 0.02)), Value(1.55)}), listed({Value((a2_83309 - 0.08)), Value(0.95)}), listed({Value((a2_83309 + 0.5)), Value(0.95)}), listed({Value((a2_83309 + 0.4)), Value(1.55)}), listed({Value((a2_83309 + 0.54)), Value(1.6)}), listed({Value((a2_83309 + 0.42)), Value(1.84)})}), col_83310}; invoke(t196377, NM(487), SITE(124015), t196378, uint32_t(2)); }); });
}
} }
(void)({ const Value t196379[] = {K2_83304, P15_83307, T6_83306, Value(0.5), Value(1.2), ({ const Value t196380 = T6_83306; ({ const Value t196381[] = {listed({Value(132.0), Value(98.0), Value(72.0)})}; invoke(t196380, NM(204), SITE(124016), t196381, uint32_t(1)); }); })}; call(G.table6_3130, undefined, t196379, uint32_t(6)); });
(void)({ const Value t196382 = P15_83307; ({ const Value t196383[] = {listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.2), Value(1.02)}), listed({Value(0.8), Value(1.06)}), listed({Value(0.86), Value(0.72)}), listed({Value(0.7), Value(0.72)}), listed({Value(0.68), Value(0.9)}), listed({Value(0.36), Value(0.9)}), listed({Value(0.36), Value(0.72)})}), ({ const Value t196384 = T6_83306; ({ const Value t196385[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t196384, NM(204), SITE(124017), t196385, uint32_t(1)); }); })}; invoke(t196382, NM(487), SITE(124018), t196383, uint32_t(2)); }); });
(void)({ const Value t196386 = P15_83307; ({ const Value t196387[] = {Value(0.94), Value(0.9), Value(0.1), ({ const Value t196388 = T6_83306; ({ const Value t196389[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t196388, NM(204), SITE(124019), t196389, uint32_t(1)); }); }), Value(true)}; invoke(t196386, NM(349), SITE(124020), t196387, uint32_t(5)); }); });
(void)({ const Value t196390 = K2_83304; ({ const Value t196391[] = {Value((num(get(q2_83305, NM(103), SITE(124021))) - 0.5)), get(q2_83305, NM(522), SITE(124022)), ({ Obj* t196392 = object(3); copyInto(t196392, ({ const Value t196393 = K2_83304; ({ const Value t196394[] = {get(q2_83305, NM(532), SITE(124023))}; invoke(t196393, NM(578), SITE(124024), t196394, uint32_t(1)); }); })); t196392->put(NM(361), TX(1324)); t196392->put(NM(818), TX(1501)); Value{t196392}; })}; invoke(t196390, NM(579), SITE(124025), t196391, uint32_t(3)); }); });
return undefined;
}
// function 99612
Value w13795(const Call& c) { (void)c;   const Value K2_83827 = c.fn->held_()[0]; const Value i_83828 = c.fn->held_()[1];   
{ double j_83847 = 0.0;
for (; (j_83847 < 3.0); (j_83847 = (j_83847 + 1.0))) {
(void)({ const Value t198071 = K2_83827; ({ const Value t198072[] = {({ Value t198073 = add(get(i_83828, NM(103), SITE(125183)), Value(6.0)); add(t198073, Value((j_83847 * 1.6))); }), Value((num(get(i_83828, NM(522), SITE(125184))) - 1.0)), ({ Obj* t198074 = object(4); copyInto(t198074, ({ const Value t198075 = K2_83827; ({ const Value t198076[] = {Value(Jmod(num(({ Value t198077 = get(i_83828, NM(516), SITE(125185)); add(t198077, Value(j_83847)); })), 41.0))}; invoke(t198075, NM(578), SITE(125186), t198076, uint32_t(1)); }); })); t198074->put(NM(84), (truthy(j_83847) ? ({ 0.0; undefined; }) : TX(1079))); t198074->put(NM(297), Value(2.0)); t198074->put(NM(597), TX(13093)); Value{t198074}; })}; invoke(t198071, NM(579), SITE(125187), t198072, uint32_t(3)); }); });
} }
return undefined;
}
// function 99630
Value w13797(const Call& c) { (void)c;   const Value K2_83848 = c.fn->held_()[0]; const Value i_83849 = c.fn->held_()[1];   
(void)({ const Value t198124 = K2_83848; ({ const Value t198125[] = {TX(13042), add(get(i_83849, NM(103), SITE(125214)), Value(4.0)), Value((num(get(i_83849, NM(522), SITE(125215))) - 2.0)), made(SHAPE(2037), {Value((-1.0)), get(K2_83848, NM(507), SITE(125216))})}; invoke(t198124, NM(1161), SITE(125217), t198125, uint32_t(4)); }); });
return undefined;
}
// function 100416
Value w13859(const Call& c) { (void)c;   const Value P15_84105 = c.fn->held_()[0]; const Value S44_84104 = c.fn->held_()[1]; const Value mat5_84106 = c.fn->held_()[2];   

{ double e_84113 = 0.0;
for (; (e_84113 < 4.0); (e_84113 = (e_84113 + 1.0))) {
(void)({ double t198837 = ((-1.2) + (e_84113 * 0.8)); f13860(t198837, 1.2, 0.95, ((e_84113 == 1.0) ? listed({Value(226.0), Value(190.0), Value(72.0)}) : listed({Value(124.0), Value(152.0), Value(72.0)})), P15_84105, S44_84104, mat5_84106); });
} }
{ double e_84114 = 0.0;
for (; (e_84114 < 5.0); (e_84114 = (e_84114 + 1.0))) {
(void)({ double t198839 = ((-1.7) + (e_84114 * 0.82)); f13860(t198839, 0.3, 1.05, listed({Value((116.0 + (14.0 * double(i32(e_84114) & i32(1.0))))), Value(148.0), Value(70.0)}), P15_84105, S44_84104, mat5_84106); });
} }
return undefined;
}
// function 100500
Value w13872(const Call& c) { (void)c;   const Value K2_84142 = c.fn->held_()[0]; const Value S44_84138 = c.fn->held_()[1];   
return ({ const Value t198949 = K2_84142; ({ const Value t198950[] = {add(get(S44_84138, NM(481), SITE(125715)), Value(0.7)), Value((num(get(S44_84138, NM(522), SITE(125716))) - 0.5)), ({ Obj* t198951 = object(6); copyInto(t198951, ({ const Value t198952 = K2_84142; ({ const Value t198953[] = {Value(double(i32(num(get(S44_84138, NM(532), SITE(125717)))) & i32(1023.0)))}; invoke(t198952, NM(578), SITE(125718), t198953, uint32_t(1)); }); })); t198951->put(NM(361), TX(1324)); t198951->put(NM(818), TX(1388)); t198951->put(NM(370), Value((-1.0))); t198951->put(NM(297), Value(2.0)); t198951->put(NM(597), TX(2174)); Value{t198951}; })}; invoke(t198949, NM(579), SITE(125719), t198950, uint32_t(3)); }); });
}
// hens 100503
Value w13873(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84152 = c[0]; 
const Value t198954 = S44_84152; needObject(t198954); Value P15_84153 = get(t198954, NM(892), SITE(125720)); Value mat5_84154 = get(t198954, NM(484), SITE(125721)); Value K2_84155 = get(t198954, NM(1204), SITE(125722)); Value cane2_84156 = ({ const Value t198955[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_84154, undefined, t198955, uint32_t(1)); });
(void)({ const Value t198956[] = {S44_84152, Value(0.2), ({ const Value t198957 = S44_84152; ({ const Value t198958[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t198957, NM(1137), SITE(125723), t198958, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t198956, uint32_t(3)); });
(void)({ const Value t198959 = S44_84152; ({ const Value t198960[] = {Value(function(w13874, "", 0, {P15_84153, K2_84155, S44_84152, cane2_84156, mat5_84154}, 2))}; invoke(t198959, NM(233), SITE(125724), t198960, uint32_t(1)); }); });
(void)({ const Value t198961[] = {S44_84152, Value(0.6)}; call(G.seller_3176, undefined, t198961, uint32_t(2)); });
(void)({ const Value t198962[] = {S44_84152, listed({Value((-2.4))})}; call(G.buyers_3177, undefined, t198962, uint32_t(2)); });
return undefined;
}
// mats 100711
Value w13902(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84246 = c[0]; 
const Value t199307 = S44_84246; needObject(t199307); Value P15_84247 = get(t199307, NM(892), SITE(125933)); Value mat5_84248 = get(t199307, NM(484), SITE(125934));
{ double e_84249 = 0.0;
for (; (e_84249 < 5.0); (e_84249 = (e_84249 + 1.0))) {
{
double x_84250 = ((-1.8) + (e_84249 * 0.5)); double h4_84251 = (1.5 + (0.3 * num(({ const Value t199309 = S44_84246; ({ const Value t199310[] = {Value((10.0 + e_84249))}; invoke(t199309, NM(61), SITE(125935), t199310, uint32_t(1)); }); }))));
(void)({ const Value t199311 = P15_84247; ({ const Value t199312[] = {listed({listed({Value((x_84250 - 0.17)), Value(0.0)}), listed({Value((x_84250 - 0.13)), Value(h4_84251)}), listed({Value((x_84250 + 0.15)), Value(h4_84251)}), listed({Value((x_84250 + 0.19)), Value(0.0)})}), ({ const Value t199313[] = {({ Value t199315 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t199315, Jmod(num(({ double t199314 = e_84249; add(Value(t199314), get(S44_84246, NM(532), SITE(125936))); })), 4.0)); })}; call(mat5_84248, undefined, t199313, uint32_t(1)); })}; invoke(t199311, NM(487), SITE(125937), t199312, uint32_t(2)); }); });
}
} }
(void)({ const Value t199316 = S44_84246; ({ const Value t199317[] = {Value(function(w13903, "", 0, {P15_84247, mat5_84248, S44_84246}, 2))}; invoke(t199316, NM(233), SITE(125938), t199317, uint32_t(1)); }); });
(void)({ const Value t199318[] = {S44_84246, Value(0.4)}; call(G.seller_3176, undefined, t199318, uint32_t(2)); });
(void)({ const Value t199319[] = {S44_84246, listed({Value(3.0)})}; call(G.buyers_3177, undefined, t199319, uint32_t(2)); });
return undefined;
}
// drybush 101273
Value w13992(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t200041[] = {Value(4.0), Value(function(w13993, "", 1, {}, 2))}; call(G.set7_3205, undefined, t200041, uint32_t(2)); });
}
// ledboards 102676
Value w14059(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85228 = c[0]; Value i_85229 = c[1]; Value T6_85230 = c[2]; 
const Value t201788 = T6_85230; needObject(t201788); Value r4_85231 = get(t201788, NM(61), SITE(127392)); Value P15_85232 = ({ const Value t201789[] = {K2_85228, get(T6_85230, NM(481), SITE(127393)), add(get(T6_85230, NM(8), SITE(127394)), Value(1.0)), get(T6_85230, NM(302), SITE(127395)), get(T6_85230, NM(49), SITE(127396))}; call(G.pen5_3198, undefined, t201789, uint32_t(5)); }); Value mat5_85233 = ({ const Value t201790[] = {K2_85228}; call(G.near6_3195, undefined, t201790, uint32_t(1)); }); const Value t201791 = K2_85228; needObject(t201791); Value c2_85234 = get(t201791, NM(186), SITE(127397)); Value css12_85235 = get(t201791, NM(479), SITE(127398)); Value L5_85236 = get(t201791, NM(207), SITE(127399)); Value time_85237 = get(t201791, NM(507), SITE(127400)); Value q2_85238 = ({ Value t201793 = G.NEON3_3193; element(t201793, ({ Value t201792 = G.COLS4_3194; element(t201792, Jmod(num(get(i_85229, NM(516), SITE(127401))), 7.0)); })); }); Value q22_85239 = ({ Value t201795 = G.NEON3_3193; element(t201795, ({ Value t201794 = G.COLS4_3194; element(t201794, Jmod(num(add(get(i_85229, NM(516), SITE(127402)), Value(3.0))), 7.0)); })); }); double H7_85240 = 9.0; double W9_85241 = 15.0; double on14_85242 = (0.45 + (0.55 * num(get(L5_85236, NM(65), SITE(127403)))));
(void)({ const double t201796 = 1.0; set(c2_85234, NM(290), Value(t201796), SITE(127404)); t201796; });
(void)({ const Value t201797 = P15_85232; ({ const Value t201798[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(H7_85240), ({ const Value t201799[] = {listed({Value(130.0), Value(134.0), Value(136.0)})}; call(mat5_85233, undefined, t201799, uint32_t(1)); })}; invoke(t201797, NM(488), SITE(127405), t201798, uint32_t(5)); }); });
(void)({ const Value t201800 = P15_85232; ({ const Value t201801[] = {Value((((-W9_85241) / 2.0) - 0.3)), Value((H7_85240 - 0.3)), Value((W9_85241 + 0.6)), Value(7.6), ({ const Value t201802[] = {listed({Value(44.0), Value(48.0), Value(52.0)})}; call(mat5_85233, undefined, t201802, uint32_t(1)); })}; invoke(t201800, NM(488), SITE(127406), t201801, uint32_t(5)); }); });
(void)({ const Value t201803[] = {K2_85228, ({ const Value t201804 = P15_85232; ({ const Value t201805[] = {Value(0.0)}; invoke(t201804, NM(481), SITE(127407), t201805, uint32_t(1)); }); }), ({ const Value t201806 = P15_85232; ({ const Value t201807[] = {Value((H7_85240 + 3.5))}; invoke(t201806, NM(485), SITE(127408), t201807, uint32_t(1)); }); }), Value((17.0 * num(get(T6_85230, NM(302), SITE(127409))))), q2_85238, Value((0.3 * num(get(L5_85236, NM(65), SITE(127410)))))}; call(G.glow3_3199, undefined, t201803, uint32_t(6)); });
(void)({ const Value t201808 = c2_85234; invoke(t201808, NM(35), SITE(127411), nullptr, uint32_t(0)); });
(void)({ const Value t201809 = c2_85234; invoke(t201809, NM(119), SITE(127412), nullptr, uint32_t(0)); });
(void)({ const Value t201810 = c2_85234; ({ const Value t201811[] = {({ const Value t201812 = P15_85232; ({ const Value t201813[] = {Value(((-W9_85241) / 2.0))}; invoke(t201812, NM(481), SITE(127413), t201813, uint32_t(1)); }); }), ({ const Value t201814 = P15_85232; ({ const Value t201815[] = {Value((H7_85240 + 7.0))}; invoke(t201814, NM(485), SITE(127414), t201815, uint32_t(1)); }); }), Value((W9_85241 * num(get(T6_85230, NM(302), SITE(127415))))), Value((7.0 * num(get(T6_85230, NM(302), SITE(127416)))))}; invoke(t201810, NM(120), SITE(127417), t201811, uint32_t(4)); }); });
(void)({ const Value t201816 = c2_85234; invoke(t201816, NM(121), SITE(127418), nullptr, uint32_t(0)); });
(void)({ const Value t201820 = ({ const Value t201817[] = {({ const Value t201818 = K2_85228; ({ const Value t201819[] = {G.BLACK12_3190, q2_85238, Value((0.16 * on14_85242))}; invoke(t201818, NM(480), SITE(127419), t201819, uint32_t(3)); }); })}; call(css12_85235, undefined, t201817, uint32_t(1)); }); set(c2_85234, NM(27), t201820, SITE(127420)); t201820; });
(void)({ const Value t201821 = c2_85234; ({ const Value t201822[] = {({ const Value t201823 = P15_85232; ({ const Value t201824[] = {Value(((-W9_85241) / 2.0))}; invoke(t201823, NM(481), SITE(127421), t201824, uint32_t(1)); }); }), ({ const Value t201825 = P15_85232; ({ const Value t201826[] = {Value((H7_85240 + 7.0))}; invoke(t201825, NM(485), SITE(127422), t201826, uint32_t(1)); }); }), Value((W9_85241 * num(get(T6_85230, NM(302), SITE(127423))))), Value((7.0 * num(get(T6_85230, NM(302), SITE(127424)))))}; invoke(t201821, NM(46), SITE(127425), t201822, uint32_t(4)); }); });
double k_85243 = Jmod(std::floor(num(({ double t201827 = (num(time_85237) / 7.0); add(Value(t201827), get(i_85229, NM(516), SITE(127426))); }))), 3.0); double u_85244 = Jmod((num(time_85237) / 7.0), 1.0);
if ((k_85243 == 0.0)) {
{
Value x_85245 = ({ const Value t201828[] = {Value((-10.0)), Value(10.0), Value(u_85244)}; call(G.mix3_265, undefined, t201828, uint32_t(3)); });
(void)({ const Value t201829 = P15_85232; ({ const Value t201830[] = {listed({listed({Value((num(x_85245) - 3.0)), Value((H7_85240 + 3.5))}), listed({Value((num(x_85245) - 1.0)), Value((H7_85240 + 6.2)), add(x_85245, Value(2.4)), Value((H7_85240 + 3.6))}), listed({Value((num(x_85245) - 1.0)), Value((H7_85240 + 1.0)), Value((num(x_85245) - 3.0)), Value((H7_85240 + 3.5))})}), ({ const Value t201831[] = {q22_85239, Value(on14_85242)}; call(css12_85235, undefined, t201831, uint32_t(2)); }), Value(false)}; invoke(t201829, NM(722), SITE(127427), t201830, uint32_t(3)); }); });
(void)({ const Value t201832 = P15_85232; ({ const Value t201833[] = {listed({listed({Value((num(x_85245) - 2.6)), Value((H7_85240 + 3.5))}), listed({Value((num(x_85245) - 4.6)), Value((H7_85240 + 5.2))}), listed({Value((num(x_85245) - 4.2)), Value((H7_85240 + 3.5))}), listed({Value((num(x_85245) - 4.6)), Value((H7_85240 + 1.9))})}), ({ const Value t201834[] = {q22_85239, Value(on14_85242)}; call(css12_85235, undefined, t201834, uint32_t(2)); }), Value(false)}; invoke(t201832, NM(487), SITE(127428), t201833, uint32_t(3)); }); });
(void)({ const Value t201835 = P15_85232; ({ const Value t201836[] = {add(x_85245, Value(1.2)), Value((H7_85240 + 4.0)), Value(0.3), ({ const Value t201837[] = {G.BLACK12_3190, Value(0.9)}; call(css12_85235, undefined, t201837, uint32_t(2)); })}; invoke(t201835, NM(349), SITE(127429), t201836, uint32_t(4)); }); });
{ double e_85246 = 0.0;
for (; (e_85246 < 6.0); (e_85246 = (e_85246 + 1.0))) {
{
const Value t201839 = listOf(f380(time_85237, Value(0.13), Value(e_85246), Value(53.0))); Value u2_85247 = element(t201839, 0.0); Value r5_85248 = element(t201839, 1.0);
(void)({ const Value t201840 = P15_85232; ({ const Value t201841[] = {Value(((-7.0) + (14.0 * num(({ const Value t201842[] = {Value(1.0)}; call(r5_85248, undefined, t201842, uint32_t(1)); }))))), Value((H7_85240 + (7.0 * num(u2_85247)))), Value((0.14 + (0.14 * num(({ const Value t201843[] = {Value(2.0)}; call(r5_85248, undefined, t201843, uint32_t(1)); }))))), ({ const Value t201844[] = {G.WHITE14_3188, Value((0.5 * on14_85242))}; call(css12_85235, undefined, t201844, uint32_t(2)); })}; invoke(t201840, NM(349), SITE(127430), t201841, uint32_t(4)); }); });
}
} }
}
} else {
if ((k_85243 == 1.0)) {
{
double o_85249 = std::sin((u_85244 * M_PI));
{ double e_85250 = 0.0;
for (; (e_85250 < 8.0); (e_85250 = (e_85250 + 1.0))) {
{
double a2_85251 = ({ double t201847 = (({ double t201846 = e_85250; (t201846 * G.TAU41_3187); }) / 8.0); (t201847 + (num(time_85237) * 0.2)); });
(void)({ const Value t201848 = P15_85232; ({ const Value t201849[] = {listed({listed({Value(0.0), Value((H7_85240 + 3.5))}), listed({Value(((std::cos((a2_85251 - 0.3)) * 3.0) * o_85249)), Value(((H7_85240 + 3.5) + ((std::sin((a2_85251 - 0.3)) * 3.0) * o_85249))), Value(((std::cos(a2_85251) * 3.4) * o_85249)), Value(((H7_85240 + 3.5) + ((std::sin(a2_85251) * 3.4) * o_85249)))}), listed({Value(((std::cos((a2_85251 + 0.3)) * 3.0) * o_85249)), Value(((H7_85240 + 3.5) + ((std::sin((a2_85251 + 0.3)) * 3.0) * o_85249))), Value(0.0), Value((H7_85240 + 3.5))})}), ({ const Value t201850[] = {(truthy(double(i32(e_85250) & i32(1.0))) ? q2_85238 : q22_85239), Value(on14_85242)}; call(css12_85235, undefined, t201850, uint32_t(2)); }), Value(false)}; invoke(t201848, NM(722), SITE(127431), t201849, uint32_t(3)); }); });
}
} }
(void)({ const Value t201851 = P15_85232; ({ const Value t201852[] = {Value(0.0), Value((H7_85240 + 3.5)), Value(0.8), ({ const Value t201853[] = {get(G.NEON3_3193, NM(1116), SITE(127432)), Value(on14_85242)}; call(css12_85235, undefined, t201853, uint32_t(2)); })}; invoke(t201851, NM(349), SITE(127433), t201852, uint32_t(4)); }); });
}
} else {
{
Value t_85252 = ({ const Value t201854[] = {K2_85228, get(i_85229, NM(103), SITE(127434)), get(i_85229, NM(516), SITE(127435))}; call(G.shopAt_3242, undefined, t201854, uint32_t(3)); });
(void)({ const Value t201855 = P15_85232; ({ const Value t201856[] = {t_85252, ({ const Value t201857[] = {Value(12.0), Value((-12.0)), Value(u_85244)}; call(G.mix3_265, undefined, t201857, uint32_t(3)); }), Value((H7_85240 + 2.2)), Value(3.4), ({ const Value t201858[] = {({ const Value t201859 = K2_85228; ({ const Value t201860[] = {q2_85238, G.WHITE14_3188, Value(0.4)}; invoke(t201859, NM(480), SITE(127436), t201860, uint32_t(3)); }); }), Value(on14_85242)}; call(css12_85235, undefined, t201858, uint32_t(2)); })}; invoke(t201855, NM(39), SITE(127437), t201856, uint32_t(5)); }); });
(void)({ const Value t201861 = P15_85232; ({ const Value t201862[] = {Value(((-W9_85241) / 2.0)), Value((H7_85240 + 1.0)), Value((W9_85241 * u_85244)), Value(0.4), ({ const Value t201863[] = {q22_85239, Value(on14_85242)}; call(css12_85235, undefined, t201863, uint32_t(2)); }), Value(false)}; invoke(t201861, NM(488), SITE(127438), t201862, uint32_t(6)); }); });
}
}
}
if (less(get(T6_85230, NM(302), SITE(127439)), Value(4.0), 1)) {
{
(void)({ const Value t201864 = c2_85234; invoke(t201864, NM(119), SITE(127440), nullptr, uint32_t(0)); });
{ double e_85253 = 1.0;
for (; (e_85253 < 30.0); (e_85253 = (e_85253 + 1.0))) {
{
(void)({ const Value t201866 = c2_85234; ({ const Value t201867[] = {({ const Value t201868 = P15_85232; ({ const Value t201869[] = {Value((((-W9_85241) / 2.0) + (e_85253 * 0.5)))}; invoke(t201868, NM(481), SITE(127441), t201869, uint32_t(1)); }); }), ({ const Value t201870 = P15_85232; ({ const Value t201871[] = {Value(H7_85240)}; invoke(t201870, NM(485), SITE(127442), t201871, uint32_t(1)); }); })}; invoke(t201866, NM(326), SITE(127443), t201867, uint32_t(2)); }); });
(void)({ const Value t201872 = c2_85234; ({ const Value t201873[] = {({ const Value t201874 = P15_85232; ({ const Value t201875[] = {Value((((-W9_85241) / 2.0) + (e_85253 * 0.5)))}; invoke(t201874, NM(481), SITE(127444), t201875, uint32_t(1)); }); }), ({ const Value t201876 = P15_85232; ({ const Value t201877[] = {Value((H7_85240 + 7.0))}; invoke(t201876, NM(485), SITE(127445), t201877, uint32_t(1)); }); })}; invoke(t201872, NM(276), SITE(127446), t201873, uint32_t(2)); }); });
}
} }
(void)({ const Value t201879 = ({ const Value t201878[] = {G.BLACK12_3190, Value(0.28)}; call(css12_85235, undefined, t201878, uint32_t(2)); }); set(c2_85234, NM(289), t201879, SITE(127447)); t201879; });
(void)({ const double t201880 = 0.6; set(c2_85234, NM(290), Value(t201880), SITE(127448)); t201880; });
(void)({ const Value t201881 = c2_85234; invoke(t201881, NM(291), SITE(127449), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t201882 = c2_85234; invoke(t201882, NM(40), SITE(127450), nullptr, uint32_t(0)); });
(void)({ r4_85231; undefined; });
return undefined;
}
// ash 103699
Value w14135(const Call& c) { Globals& G = *now_; (void)c;     Value X_85779 = c[0]; Value z_85780 = c[1]; Value base11_85781 = c[2]; Value k_85782 = c[3]; Value sd_85783 = c[4]; 
double n3_85784 = ({ double t203329 = (num(({ const Value t203327[] = {sd_85783, k_85782, Value((num(X_85779) / ((num(z_85780) * 0.42) + 230.0)))}; call(G.noise_269, undefined, t203327, uint32_t(3)); })) * 0.6); (t203329 + (num(({ const Value t203328[] = {sd_85783, add(k_85782, Value(40.0)), Value((num(X_85779) / ((num(z_85780) * 0.15) + 70.0)))}; call(G.noise_269, undefined, t203328, uint32_t(3)); })) * 0.3)); }); double off3_85785 = Jmax(0.0, (num(z_85780) - 60.0)); Value farm2_85786 = ({ const Value t203330[] = {({ const Value t203331[] = {sd_85783, Value(611.0), Value((num(X_85779) / 4200.0))}; call(G.noise_269, undefined, t203331, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_267, undefined, t203330, uint32_t(3)); }); double r4_85787 = (1.05 - Jhypot(num(({ const Value t203332[] = {sd_85783, add(k_85782, Value(100.0)), Value((num(X_85779) / ((num(z_85780) * 0.3) + 500.0)))}; call(G.noise_269, undefined, t203332, uint32_t(3)); })), 0.2));
double h4_85788 = ({ double t203334 = (num(base11_85781) - (less(z_85780, Value(60.0), 0) ? 0.5 : 1.0)); (t203334 + (less(z_85780, Value(60.0), 0) ? 0.0 : ({ double t203333 = (((num(farm2_85786) * Jmin(off3_85785, 1500.0)) * 0.15) * ((0.5 + (r4_85787 * r4_85787)) + (0.5 * n3_85784))); (t203333 + ((((1.0 - num(farm2_85786)) * Jmin(off3_85785, 600.0)) * 0.006) * (1.0 + (3.0 * n3_85784)))); }))); });
if (less(z_85780, Value(2500.0), 1)) {
{
(void)(h4_85788 = ({ double t203335 = h4_85788; (t203335 + ((((less(z_85780, Value(12000.0), 1) ? 420.0 : 120.0) * r4_85787) * r4_85787) * (0.5 + (0.5 * n3_85784)))); }));
for (Walk t203336(({ const Value t203338[] = {sd_85783, X_85779}; call(G.cones_3286, undefined, t203338, uint32_t(2)); })); t203336.next();) { const Value t203337 = listOf(t203336.now()); Value cx_85789 = element(t203337, 0.0); Value H7_85790 = element(t203337, 1.0);
(void)(h4_85788 = ({ double t203341 = h4_85788; Jmax(t203341, num(add(base11_85781, ({ const Value t203339[] = {Value(({ double t203340 = (num(X_85779) - num(cx_85789)); Jhypot(t203340, (num(z_85780) - G.PEAK2_3285)); })), H7_85790, Value(n3_85784)}; call(G.coneAt_3287, undefined, t203339, uint32_t(3)); })))); }));
}
}
}
return Value(h4_85788);
}
// citygate 106263
Value w14296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87021 = c[0]; Value i_87022 = c[1]; Value T6_87023 = c[2]; 
Value P15_87024 = ({ const Value t206843[] = {K2_87021, i_87022, T6_87023}; call(G.PT2_3315, undefined, t206843, uint32_t(3)); }); Value q2_87025 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_87026 = ({ const Value t206844 = T6_87023; ({ const Value t206845[] = {q2_87025}; invoke(t206844, NM(484), SITE(130525), t206845, uint32_t(1)); }); }); Value pale2_87027 = ({ const Value t206846 = T6_87023; ({ const Value t206847[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t206846, NM(484), SITE(130526), t206847, uint32_t(1)); }); });
(void)({ const Value t206848 = P15_87024; ({ const Value t206849[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_87026}; invoke(t206848, NM(488), SITE(130527), t206849, uint32_t(5)); }); });
(void)({ const Value t206850 = P15_87024; ({ const Value t206851[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_87026}; invoke(t206850, NM(488), SITE(130528), t206851, uint32_t(5)); }); });

(void)f14297((-16.0), (-7.0), 7.0, P15_87024, col_87026);
(void)f14297(7.0, 16.0, 7.0, P15_87024, col_87026);
(void)f14297((-7.0), 7.0, 10.4, P15_87024, col_87026);
{ double e_87033 = 0.0;
for (; (e_87033 < 3.0); (e_87033 = (e_87033 + 1.0))) {
(void)({ const Value t206853 = P15_87024; ({ const Value t206854[] = {listed({listed({Value(((-3.4) - (e_87033 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_87033 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_87033 * 0.7))), Value((7.0 + (e_87033 * 0.6))), Value(0.0), Value((7.6 + (e_87033 * 0.6)))}), listed({Value((4.7 + (e_87033 * 0.7))), Value((7.0 + (e_87033 * 0.6))), Value((3.4 + (e_87033 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_87033 * 0.7))), Value(0.0)})}), (truthy(e_87033) ? null : ({ const Value t206855 = K2_87021; ({ const Value t206856[] = {({ const Value t206857 = K2_87021; ({ const Value t206858[] = {({ const Value t206859 = get(K2_87021, NM(207), SITE(130529)); ({ const Value t206860[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t206859, NM(193), SITE(130530), t206860, uint32_t(1)); }); }), G.OIL_3313, Value((0.4 * num(get(get(K2_87021, NM(207), SITE(130531)), NM(65), SITE(130532)))))}; invoke(t206857, NM(480), SITE(130533), t206858, uint32_t(3)); }); })}; invoke(t206855, NM(479), SITE(130534), t206856, uint32_t(1)); }); })), pale2_87027}; invoke(t206853, NM(722), SITE(130535), t206854, uint32_t(3)); }); });
} }
(void)({ const Value t206861 = P15_87024; ({ const Value t206862[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_87027, Value(1.0)}; invoke(t206861, NM(210), SITE(130536), t206862, uint32_t(3)); }); });
for (Walk t206863(listed({Value((-12.0)), Value(12.0)})); t206863.next();) { Value a2_87034 = t206863.now();
(void)({ Value t206866 = add(get(i_87022, NM(103), SITE(130537)), a2_87034); double t206867 = (num(get(i_87022, NM(522), SITE(130538))) - 0.4); double t206868 = double(i32(num(a2_87034)) & i32(7.0)); Value t206869 = get(T6_87023, NM(484), SITE(130539)); Value t206870 = ({ 0.0; undefined; }); f3003(K2_87021, TX(13190), t206866, Value(t206867), Value(8.0), Value(t206868), t206869, t206870, ({ const Value t206864 = P15_87024; ({ const Value t206865[] = {Value(0.0)}; invoke(t206864, NM(485), SITE(130540), t206865, uint32_t(1)); }); })); });
}
if (less(get(get(K2_87021, NM(207), SITE(130541)), NM(65), SITE(130542)), Value(0.01), 1)) {
(void)({ const Value t206871[] = {K2_87021, P15_87024, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_3313, Value(1.0), Value(4.0)}; call(G.lampRow_3258, undefined, t206871, uint32_t(6)); });
}
return undefined;
}
// function 106671
Value w14339(const Call& c) { (void)c;   const double n3_87318 = num(c.fn->held_()[0]); const Value K2_87312 = c.fn->held_()[1]; const Value q2_87313 = c.fn->held_()[2]; const double dir_87315 = num(c.fn->held_()[3]); const Value u_87316 = c.fn->held_()[4]; const Value S44_87319 = c.fn->held_()[5];   
{ double j_87320 = 0.0;
for (; (j_87320 < n3_87318); (j_87320 = (j_87320 + 1.0))) {
(void)({ const Value t207804 = K2_87312; ({ const Value t207805[] = {({ Value t207806 = get(q2_87313, NM(103), SITE(131106)); add(t207806, Value((dir_87315 * (num(u_87316) - (j_87320 * 1.5))))); }), ({ Value t207807 = get(q2_87313, NM(522), SITE(131107)); add(t207807, Value((double(i32(j_87320) & i32(1.0)) * 0.8))); }), ({ Obj* t207808 = object(7); copyInto(t207808, ({ const Value t207809 = K2_87312; ({ const Value t207810[] = {({ Value t207811 = get(q2_87313, NM(532), SITE(131108)); add(t207811, Value(j_87320)); })}; invoke(t207809, NM(578), SITE(131109), t207810, uint32_t(1)); }); })); t207808->put(NM(588), element(S44_87319, Jmod(double(i32(num(({ Value t207812 = get(q2_87313, NM(532), SITE(131110)); add(t207812, Value(j_87320)); }))) & i32(255.0)), 5.0))); t207808->put(NM(258), TX(1437)); t207808->put(NM(370), Value(dir_87315)); t207808->put(NM(784), Value(({ double t207813 = (num(u_87316) * 2.4); (t207813 + (j_87320 * 0.6)); }))); t207808->put(NM(563), Value(true)); t207808->put(NM(152), Value(0.98)); Value{t207808}; })}; invoke(t207804, NM(579), SITE(131111), t207805, uint32_t(3)); }); });
} }
return undefined;
}
// longhorns 106771
Value w14349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87383 = c[0]; Value q2_87384 = c[1]; Value T6_87385 = c[2]; 
double dir_87386 = (less(({ const Value t207993 = T6_87385; ({ const Value t207994[] = {Value(1.0)}; invoke(t207993, NM(61), SITE(131251), t207994, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t207996 = listOf(({ const Value t207995[] = {K2_87383, T6_87385, Value(0.7), Value(36.0)}; call(G.pace2_3342, undefined, t207995, uint32_t(4)); })); Value u_87387 = element(t207996, 0.0); Value a2_87388 = element(t207996, 1.0); double n3_87389 = (4.0 + double(i32((num(({ const Value t207997 = T6_87385; ({ const Value t207998[] = {Value(2.0)}; invoke(t207997, NM(61), SITE(131252), t207998, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t207999[] = {K2_87383, a2_87388, Value(function(w14350, "", 0, {Value(n3_87389), K2_87383, q2_87384, Value(dir_87386), u_87387, T6_87385}, 2))}; call(G.faded_3343, undefined, t207999, uint32_t(3)); });
return undefined;
}
// species 107740
Value w14413(const Call& c) { (void)c;     Value r4_87619 = c[0]; Value d_87620 = c[1]; 
return (less(r4_87619, Value(0.34), 0) ? listed({TX(1984), Value(9.0), Value(17.0)}) : (less(r4_87619, Value(0.56), 0) ? listed({TX(647), Value(6.0), Value(11.0)}) : (less(r4_87619, Value(0.72), 0) ? listed({TX(2230), Value(2.4), Value(5.0)}) : (less(r4_87619, Value((0.92 - (num(d_87620) * 0.02))), 0) ? listed({TX(85), Value(0.5), Value(1.2)}) : listed({TX(13073), Value(1.6), Value(3.4)})))));
}
// function 108357
Value w14455(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87713 = c.fn->held_()[0]; const Value P15_87714 = c.fn->held_()[1]; const Value mat5_87715 = c.fn->held_()[2];   
{ double k_87717 = 0.0;
for (; (k_87717 < 3.0); (k_87717 = (k_87717 + 1.0))) {
{ double e_87718 = 0.0;
for (; (e_87718 < 7.0); (e_87718 = (e_87718 + 1.0))) {
{
double x_87719 = ((-1.5) + (e_87718 * 0.5)); double y_87720 = (0.52 + (k_87717 * 0.6)); Value q2_87721 = ({ Value t208675 = G.PLASTIC_3161; element(t208675, Jmod(double(i32(num(({ double t208674 = ({ double t208673 = (e_87718 * 3.0); (t208673 + (k_87717 * 2.0)); }); add(Value(t208674), get(S44_87713, NM(532), SITE(131612))); }))) & i32(63.0)), 6.0)); });
(void)({ const Value t208676 = P15_87714; ({ const Value t208677[] = {listed({listed({Value((x_87719 - 0.19)), Value(y_87720)}), listed({Value((x_87719 - 0.2)), Value((y_87720 + 0.16))}), listed({Value((x_87719 - 0.1)), Value((y_87720 + 0.3))}), listed({Value((x_87719 + 0.08)), Value((y_87720 + 0.31))}), listed({Value((x_87719 + 0.19)), Value((y_87720 + 0.18))}), listed({Value((x_87719 + 0.2)), Value((y_87720 + 0.06))})}), ({ const Value t208678[] = {q2_87721}; call(mat5_87715, undefined, t208678, uint32_t(1)); })}; invoke(t208676, NM(487), SITE(131613), t208677, uint32_t(2)); }); });
(void)({ const Value t208679 = P15_87714; ({ const Value t208680[] = {Value((x_87719 + 0.02)), Value((y_87720 + 0.1)), Value(0.17), Value(0.09), ({ const Value t208681 = get(S44_87713, NM(1204), SITE(131614)); ({ const Value t208682[] = {G.BLACK11_3160, Value(0.5)}; invoke(t208681, NM(479), SITE(131615), t208682, uint32_t(2)); }); }), Value(false)}; invoke(t208679, NM(488), SITE(131616), t208680, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 108528
Value w14483(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87796 = c.fn->held_()[0]; const Value i_87802 = c.fn->held_()[1];  Value n3_87805 = c[0]; 
return (equal(n3_87805, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t208876[] = {sd_87796, Value(2101.0), i_87802}; call(G.hash_268, undefined, t208876, uint32_t(3)); }))))) : (equal(n3_87805, Value(7.0)) ? Value(0.9) : ({ const Value t208877[] = {sd_87796, add(Value(2100.0), n3_87805), i_87802}; call(G.hash_268, undefined, t208877, uint32_t(3)); })));
}
// baldcypress 109636
Value w14568(const Call& c) { Globals& G = *now_; (void)c;     Value s2_88102 = c[0]; 
Value bark2_88103 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_88104 = listed({bark2_88103});
{ double i_88106 = 0.0;
for (; (i_88106 < 9.0); (i_88106 = (i_88106 + 1.0))) {
{
double y_88107 = (0.42 + ((0.5 * i_88106) / 8.0)); double d_88108 = (truthy(double(i32(i_88106) & i32(1.0))) ? 1.0 : (-1.0)); double w_88109 = ({ double t209419 = (0.17 - ((0.1 * i_88106) / 8.0)); (t209419 * (0.6 + (0.6 * num(({ const Value t209418[] = {s2_88102, Value(i_88106)}; call(G.hash_268, undefined, t209418, uint32_t(2)); }))))); });
(void)({ const Value t209420 = m3_88104; ({ const Value t209421[] = {({ const Value t209422[] = {Value(0.0), Value((y_88107 - 0.02)), Value((d_88108 * w_88109)), Value((y_88107 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_3208, undefined, t209422, uint32_t(6)); })}; invoke(t209420, NM(2), SITE(132040), t209421, uint32_t(1)); }); });
(void)({ const Value t209423 = m3_88104; ({ const Value t209424[] = {({ const Value t209425[] = {Value(({ double t209426 = (num(s2_88102) * 9.0); (t209426 + i_88106); })), Value(((d_88108 * w_88109) * 0.8)), Value((y_88107 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_3211, undefined, t209425, uint32_t(7)); })}; invoke(t209423, NM(2), SITE(132041), t209424, uint32_t(1)); }); });
if (less(({ const Value t209427[] = {s2_88102, Value(i_88106), Value(4.0)}; call(G.hash_268, undefined, t209427, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t209428 = m3_88104; ({ const Value t209429[] = {listed({listed({Value((((d_88108 * w_88109) * 0.7) - 0.01)), Value((y_88107 + 0.01))}), listed({Value(((d_88108 * w_88109) * 0.7)), Value((y_88107 - 0.1))}), listed({Value((((d_88108 * w_88109) * 0.7) + 0.01)), Value((y_88107 + 0.01))})})}; invoke(t209428, NM(2), SITE(132042), t209429, uint32_t(1)); }); });
}
}
} }
for (Walk t209430(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t209430.next();) { Value x_88110 = t209430.now();
(void)({ const Value t209431 = m3_88104; ({ const Value t209432[] = {listed({listed({Value((num(x_88110) - 0.012)), Value(0.0)}), listed({Value((num(x_88110) - 0.004)), Value(0.05)}), listed({add(x_88110, Value(0.005)), Value(0.05)}), listed({add(x_88110, Value(0.012)), Value(0.0)})})}; invoke(t209431, NM(2), SITE(132043), t209432, uint32_t(1)); }); });
}
Value g_88105 = ({ const Value t209433[] = {m3_88104}; call(G.many3_3207, undefined, t209433, uint32_t(1)); });
(void)({ const Value t209434 = bark2_88103; set(g_88105, NM(52), t209434, SITE(132044)); t209434; });
(void)({ const double t209435 = 14.0; set(g_88105, NM(56), Value(t209435), SITE(132045)); t209435; });
(void)({ const Value t209436 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_88105, NM(57), t209436, SITE(132046)); t209436; });
return g_88105;
}
// pinkbird 111211
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88997 = c[0]; Value q2_88998 = c[1]; Value T6_88999 = c[2]; 
Value P15_89000 = ({ const Value t212161[] = {K2_88997, T6_88999}; call(G.small6_3446, undefined, t212161, uint32_t(2)); });
for (Walk t212162(listed({listed({Value((-0.7)), Value(1.0)}), listed({Value(0.5), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t212162.next();) { const Value t212163 = listOf(t212162.now()); Value a2_89001 = element(t212163, 0.0); Value d_89002 = element(t212163, 1.0);
{
(void)({ const Value t212164 = P15_89000; ({ const Value t212165[] = {listed({listed({listed({a2_89001, Value(0.0)}), listed({a2_89001, Value(0.55)})}), listed({listed({add(a2_89001, Value((0.08 * num(d_89002)))), Value(0.0)}), listed({add(a2_89001, Value((0.08 * num(d_89002)))), Value(0.55)})})}), get(T6_88999, NM(190), SITE(133657)), Value(0.9)}; invoke(t212164, NM(210), SITE(133658), t212165, uint32_t(3)); }); });
(void)({ const Value t212166 = P15_89000; ({ const Value t212167[] = {listed({listed({Value((num(a2_89001) - (0.36 * num(d_89002)))), Value(0.72)}), listed({Value((num(a2_89001) - (0.1 * num(d_89002)))), Value(0.45), add(a2_89001, Value((0.2 * num(d_89002)))), Value(0.58)}), listed({add(a2_89001, Value((0.32 * num(d_89002)))), Value(0.8), add(a2_89001, Value((0.16 * num(d_89002)))), Value(0.98)}), listed({add(a2_89001, Value((0.06 * num(d_89002)))), Value(1.14), add(a2_89001, Value((0.24 * num(d_89002)))), Value(1.16)}), listed({add(a2_89001, Value((0.4 * num(d_89002)))), Value(1.12), add(a2_89001, Value((0.36 * num(d_89002)))), Value(0.98)}), listed({add(a2_89001, Value((0.3 * num(d_89002)))), Value(1.28), add(a2_89001, Value((0.12 * num(d_89002)))), Value(1.24)}), listed({Value((num(a2_89001) - (0.04 * num(d_89002)))), Value(1.12), add(a2_89001, Value((0.1 * num(d_89002)))), Value(0.9)}), listed({a2_89001, Value(0.84), Value((num(a2_89001) - (0.36 * num(d_89002)))), Value(0.72)})}), ({ const Value t212168 = T6_88999; ({ const Value t212169[] = {listed({Value(232.0), Value(128.0), Value(146.0)})}; invoke(t212168, NM(204), SITE(133659), t212169, uint32_t(1)); }); })}; invoke(t212166, NM(722), SITE(133660), t212167, uint32_t(2)); }); });
}
}
return undefined;
}
// mailbox 111314
Value w14702(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89069 = c[0]; Value q2_89070 = c[1]; Value T6_89071 = c[2]; 
Value P15_89072 = ({ const Value t212394[] = {K2_89069, T6_89071}; call(G.small6_3446, undefined, t212394, uint32_t(2)); }); Value f3_89073 = get(T6_89071, NM(204), SITE(133813)); double k_89074 = (truthy(({ const Value t212401 = get(({ Value t212399 = get(K2_89069, NM(619), SITE(133816)); element(t212399, get(K2_89069, NM(620), SITE(133817))); }), NM(699), SITE(133818)); truthy(t212401) ? t212401 : get(({ Value t212400 = get(K2_89069, NM(619), SITE(133819)); element(t212400, get(K2_89069, NM(620), SITE(133820))); }), NM(3343), SITE(133821)); })) ? double(i32((num(({ const Value t212395 = T6_89071; ({ const Value t212396[] = {Value(1.0)}; invoke(t212395, NM(61), SITE(133814), t212396, uint32_t(1)); }); })) * 3.0)) | i32(0.0)) : double(i32((1.0 + (num(({ const Value t212397 = T6_89071; ({ const Value t212398[] = {Value(1.0)}; invoke(t212397, NM(61), SITE(133815), t212398, uint32_t(1)); }); })) * 2.0))) | i32(0.0)));
(void)({ const Value t212402 = P15_89072; ({ const Value t212403[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})})}), ({ const Value t212404[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_89073, undefined, t212404, uint32_t(1)); }), Value(1.8)}; invoke(t212402, NM(210), SITE(133822), t212403, uint32_t(3)); }); });
if ((k_89074 == 0.0)) {
{
Value g_89075 = ({ const Value t212405[] = {listed({Value(128.0), Value(150.0), Value(160.0)})}; call(f3_89073, undefined, t212405, uint32_t(1)); });
(void)({ const Value t212406 = P15_89072; ({ const Value t212407[] = {listed({listed({Value((-0.02)), Value(1.62)}), listed({Value((-0.2)), Value(1.88)}), listed({Value(0.18), Value(1.64)})}), g_89075}; invoke(t212406, NM(487), SITE(133823), t212407, uint32_t(2)); }); });
(void)({ const Value t212408 = P15_89072; ({ const Value t212409[] = {listed({listed({Value(0.94), Value(1.2)}), listed({Value(0.72), Value(1.32)}), listed({Value(0.6), Value(1.6), Value(0.1), Value(1.66)}), listed({Value((-0.4)), Value(1.68), Value((-0.66)), Value(1.22)}), listed({Value((-0.94)), Value(1.26)}), listed({Value((-0.8)), Value(1.08)}), listed({Value((-0.86)), Value(0.9)}), listed({Value((-0.6)), Value(1.02)}), listed({Value((-0.3)), Value(1.2), Value(0.1), Value(1.18)}), listed({Value(0.5), Value(1.2), Value(0.7), Value(1.16)}), listed({Value(0.94), Value(1.2)})}), g_89075}; invoke(t212408, NM(722), SITE(133824), t212409, uint32_t(2)); }); });
(void)({ const Value t212410 = P15_89072; ({ const Value t212411[] = {Value(0.58), Value(1.36), Value(0.025), ({ const Value t212412 = K2_89069; ({ const Value t212413[] = {G.BLACK15_3436}; invoke(t212412, NM(479), SITE(133825), t212413, uint32_t(1)); }); }), Value(false)}; invoke(t212410, NM(349), SITE(133826), t212411, uint32_t(5)); }); });
}
} else {
if ((k_89074 == 1.0)) {
{
(void)({ const Value t212414 = P15_89072; ({ const Value t212415[] = {Value(0.0), Value(1.4), Value(0.36), ({ const Value t212416[] = {listed({Value(228.0), Value(142.0), Value(64.0)})}; call(f3_89073, undefined, t212416, uint32_t(1)); })}; invoke(t212414, NM(349), SITE(133827), t212415, uint32_t(4)); }); });
(void)({ const Value t212417 = P15_89072; ({ const Value t212418[] = {listed({listed({Value(0.0), Value(1.74)}), listed({Value(0.3), Value(1.96)}), listed({Value(0.36), Value(1.76)})}), ({ const Value t212419[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(f3_89073, undefined, t212419, uint32_t(1)); })}; invoke(t212417, NM(487), SITE(133828), t212418, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t212420 = P15_89072; ({ const Value t212421[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value((-0.5)), Value(1.6)}), listed({Value((-0.3)), Value(1.72), Value(0.0), Value(1.72)}), listed({Value(0.4), Value(1.7), Value(0.5), Value(1.5)}), listed({Value(0.5), Value(1.1)})}), ({ const Value t212422[] = {listed({Value(222.0), Value(224.0), Value(220.0)})}; call(f3_89073, undefined, t212422, uint32_t(1)); })}; invoke(t212420, NM(722), SITE(133829), t212421, uint32_t(2)); }); });
(void)({ const Value t212423 = P15_89072; ({ const Value t212424[] = {Value(0.3), Value(1.4), Value(0.06), Value(0.4), ({ const Value t212425[] = {listed({Value(200.0), Value(60.0), Value(52.0)})}; call(f3_89073, undefined, t212425, uint32_t(1)); }), Value(false)}; invoke(t212423, NM(488), SITE(133830), t212424, uint32_t(6)); }); });
}
}
}
return undefined;
}
// caneman 111370
Value w14710(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89118 = c[0]; Value q2_89119 = c[1]; Value T6_89120 = c[2]; 
(void)({ const Value t212542 = K2_89118; ({ const Value t212543[] = {get(q2_89119, NM(103), SITE(133915)), get(q2_89119, NM(522), SITE(133916)), ({ Obj* t212544 = object(5); copyInto(t212544, ({ const Value t212545 = K2_89118; ({ const Value t212546[] = {get(q2_89119, NM(532), SITE(133917))}; invoke(t212545, NM(578), SITE(133918), t212546, uint32_t(1)); }); })); t212544->put(NM(361), TX(1324)); t212544->put(NM(818), TX(178)); t212544->put(NM(297), Value(2.0)); t212544->put(NM(597), TX(13093)); Value{t212544}; })}; invoke(t212542, NM(579), SITE(133919), t212543, uint32_t(3)); }); });
Value P15_89121 = ({ const Value t212547[] = {K2_89118, T6_89120}; call(G.small6_3446, undefined, t212547, uint32_t(2)); });
(void)({ const Value t212548 = P15_89121; ({ const Value t212549[] = {listed({listed({listed({Value(0.3), Value(0.9)}), listed({Value(3.4), Value(2.6)}), listed({Value(3.6), Value((-0.8))})})}), get(T6_89120, NM(190), SITE(133920)), Value(0.9)}; invoke(t212548, NM(210), SITE(133921), t212549, uint32_t(3)); }); });
(void)({ const Value t212550 = P15_89121; ({ const Value t212551[] = {Value((-1.0)), Value(0.0), Value(0.36), Value(0.34), ({ const Value t212552 = T6_89120; ({ const Value t212553[] = {listed({Value(196.0), Value(170.0), Value(110.0)})}; invoke(t212552, NM(204), SITE(133922), t212553, uint32_t(1)); }); })}; invoke(t212550, NM(488), SITE(133923), t212551, uint32_t(5)); }); });
return undefined;
}
// bikesrow 111530
Value w14732(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89261 = c[0]; Value q2_89262 = c[1]; Value T6_89263 = c[2]; 
Value P15_89264 = ({ const Value t212953[] = {K2_89261, T6_89263}; call(G.small6_3446, undefined, t212953, uint32_t(2)); });
{ double e_89265 = 0.0;
for (; (e_89265 < 6.0); (e_89265 = (e_89265 + 1.0))) {
(void)({ const Value t212955[] = {({ const Value t212956[] = {K2_89261, ({ const Value t212957 = P15_89264; ({ const Value t212958[] = {Value(((-0.9) + (e_89265 * 0.92)))}; invoke(t212957, NM(481), SITE(134199), t212958, uint32_t(1)); }); }), ({ const Value t212959 = P15_89264; ({ const Value t212960[] = {Value(0.0)}; invoke(t212959, NM(485), SITE(134200), t212960, uint32_t(1)); }); }), get(P15_89264, NM(302), SITE(134201)), get(P15_89264, NM(190), SITE(134202))}; call(G.pen5_3198, undefined, t212956, uint32_t(5)); }), Value(std::fabs(num(({ Value t212961 = get(q2_89262, NM(532), SITE(134203)); add(t212961, Value((e_89265 * 2.0))); })))), get(T6_89263, NM(204), SITE(134204))}; call(G.rear_3264, undefined, t212955, uint32_t(3)); });
} }
(void)({ const Value t212962 = P15_89264; ({ const Value t212963[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t212964 = T6_89263; ({ const Value t212965[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t212964, NM(204), SITE(134205), t212965, uint32_t(1)); }); })}; invoke(t212962, NM(488), SITE(134206), t212963, uint32_t(5)); }); });
(void)({ const Value t212966 = P15_89264; ({ const Value t212967[] = {TX(13445), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t212968 = K2_89261; ({ const Value t212969[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t212968, NM(479), SITE(134207), t212969, uint32_t(1)); }); })}; invoke(t212966, NM(39), SITE(134208), t212967, uint32_t(5)); }); });
return undefined;
}
// stonefort 112866
Value w14807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89685 = c[0]; Value i_89686 = c[1]; Value T6_89687 = c[2]; 
Value P15_89688 = ({ const Value t214089[] = {K2_89685, T6_89687}; call(G.P04_3508, undefined, t214089, uint32_t(2)); }); const Value t214090 = T6_89687; needObject(t214090); Value mat5_89689 = get(t214090, NM(484), SITE(134845)); Value r4_89690 = get(t214090, NM(61), SITE(134846)); Value st6_89691 = ({ const Value t214091[] = {listed({Value(188.0), Value(178.0), Value(156.0)})}; call(mat5_89689, undefined, t214091, uint32_t(1)); }); Value dk_89692 = ({ const Value t214092[] = {listed({Value(150.0), Value(142.0), Value(124.0)})}; call(mat5_89689, undefined, t214092, uint32_t(1)); }); Value g_89693 = ({ const Value t214093[] = {listed({Value(126.0), Value(141.0), Value(94.0)})}; call(mat5_89689, undefined, t214093, uint32_t(1)); });
(void)({ const Value t214094 = P15_89688; ({ const Value t214095[] = {listed({listed({Value((-64.0)), Value((-1.2))}), listed({Value((-58.0)), Value(1.6)}), listed({Value(58.0), Value(1.6)}), listed({Value(64.0), Value((-1.2))})}), g_89693, Value(false)}; invoke(t214094, NM(487), SITE(134847), t214095, uint32_t(3)); }); });
(void)({ const Value t214096 = P15_89688; ({ const Value t214097[] = {listed({listed({Value((-46.0)), Value(0.6)}), listed({Value((-44.0)), Value(9.6)}), listed({Value(44.0), Value(9.6)}), listed({Value(46.0), Value(0.6)})}), dk_89692}; invoke(t214096, NM(487), SITE(134848), t214097, uint32_t(2)); }); });
for (Walk t214098(listed({Value((-1.0)), Value(1.0)})); t214098.next();) { Value d_89695 = t214098.now();
{
(void)({ const Value t214099 = P15_89688; ({ const Value t214100[] = {listed({listed({Value((num(d_89695) * 24.0)), Value(0.4)}), listed({Value((num(d_89695) * 27.0)), Value(10.0)}), listed({Value((num(d_89695) * 50.0)), Value(10.0)}), listed({Value((num(d_89695) * 55.0)), Value(0.4)})}), st6_89691}; invoke(t214099, NM(487), SITE(134849), t214100, uint32_t(2)); }); });
(void)({ const Value t214101 = P15_89688; ({ const Value t214102[] = {listed({listed({Value((num(d_89695) * 50.0)), Value(10.0)}), listed({Value((num(d_89695) * 55.0)), Value(0.4)}), listed({Value((num(d_89695) * 58.0)), Value(0.4)}), listed({Value((num(d_89695) * 53.0)), Value(10.0)})}), dk_89692}; invoke(t214101, NM(487), SITE(134850), t214102, uint32_t(2)); }); });
(void)({ const Value t214103 = P15_89688; ({ const Value t214104[] = {Value((less(d_89695, Value(0.0), 1) ? 27.0 : (-50.0))), Value(9.8), Value(23.0), Value(0.5), dk_89692}; invoke(t214103, NM(488), SITE(134851), t214104, uint32_t(5)); }); });
(void)({ const Value t214105 = P15_89688; ({ const Value t214106[] = {({ const Value t214107[] = {P15_89688, Value((num(d_89695) * 29.0)), Value((num(d_89695) * 48.0)), Value(5.0), Value(9.9), Value(11.0)}; call(G.rows__3548, undefined, t214107, uint32_t(6)); }), st6_89691, Value(Jmax(1.6, (1.8 * num(get(P15_89688, NM(302), SITE(134852))))))}; invoke(t214105, NM(210), SITE(134853), t214106, uint32_t(3)); }); });
double x_89696 = (num(d_89695) * 50.6);
(void)({ const Value t214108 = P15_89688; ({ const Value t214109[] = {Value((x_89696 - 1.5)), Value(9.4), Value(3.0), Value(3.6), st6_89691}; invoke(t214108, NM(488), SITE(134854), t214109, uint32_t(5)); }); });
(void)({ const Value t214110 = P15_89688; ({ const Value t214111[] = {Value((x_89696 - 0.3)), Value(11.0), Value(0.6), Value(0.9), ({ const Value t214112[] = {listed({Value(62.0), Value(58.0), Value(54.0)})}; call(mat5_89689, undefined, t214112, uint32_t(1)); }), Value(false)}; invoke(t214110, NM(488), SITE(134855), t214111, uint32_t(6)); }); });
(void)({ const Value t214113 = P15_89688; ({ const Value t214114[] = {listed({listed({Value((x_89696 - 1.8)), Value(13.0)}), listed({Value((x_89696 - 1.4)), Value(15.0), Value(x_89696), Value(15.2)}), listed({Value((x_89696 + 1.4)), Value(15.0), Value((x_89696 + 1.8)), Value(13.0)})}), st6_89691}; invoke(t214113, NM(722), SITE(134856), t214114, uint32_t(2)); }); });
(void)({ const Value t214115 = P15_89688; ({ const Value t214116[] = {Value(x_89696), Value(15.5), Value(0.35), st6_89691}; invoke(t214115, NM(349), SITE(134857), t214116, uint32_t(4)); }); });
}
}
(void)({ const Value t214117 = P15_89688; ({ const Value t214118[] = {({ const Value t214119[] = {P15_89688, Value((-21.0)), Value(21.0), Value(8.0), Value(9.6), Value(10.9)}; call(G.rows__3548, undefined, t214119, uint32_t(6)); }), dk_89692, Value(Jmax(1.6, (1.8 * num(get(P15_89688, NM(302), SITE(134858))))))}; invoke(t214117, NM(210), SITE(134859), t214118, uint32_t(3)); }); });
if (less(get(P15_89688, NM(302), SITE(134860)), Value(1.0), 1)) {
{ double e_89697 = 0.0;
for (; (e_89697 < 22.0); (e_89697 = (e_89697 + 1.0))) {
{
double x_89698 = ((num(({ const Value t214121[] = {Value(e_89697)}; call(r4_89690, undefined, t214121, uint32_t(1)); })) - 0.5) * 96.0);
(void)({ const Value t214122 = P15_89688; ({ const Value t214123[] = {listed({listed({listed({Value(x_89698), Value((1.0 + (7.0 * num(({ const Value t214124[] = {Value((e_89697 + 30.0))}; call(r4_89690, undefined, t214124, uint32_t(1)); })))))}), listed({Value((x_89698 + 2.4)), Value((1.0 + (7.0 * num(({ const Value t214125[] = {Value((e_89697 + 30.0))}; call(r4_89690, undefined, t214125, uint32_t(1)); })))))})})}), ({ const Value t214126[] = {K2_89685, Value(0.12)}; call(G.dark3_3510, undefined, t214126, uint32_t(2)); }), Value(0.9)}; invoke(t214122, NM(210), SITE(134861), t214123, uint32_t(3)); }); });
}
} }
}
(void)({ const Value t214127 = P15_89688; ({ const Value t214128[] = {Value((-3.0)), Value(0.4), Value(6.0), Value(5.4), ({ const Value t214129[] = {listed({Value(96.0), Value(84.0), Value(72.0)})}; call(mat5_89689, undefined, t214129, uint32_t(1)); })}; invoke(t214127, NM(488), SITE(134862), t214128, uint32_t(5)); }); });
(void)({ const Value t214130 = P15_89688; ({ const Value t214131[] = {listed({listed({Value((-3.6)), Value(5.8)}), listed({Value(0.0), Value(7.8)}), listed({Value(3.6), Value(5.8)})}), st6_89691}; invoke(t214130, NM(487), SITE(134863), t214131, uint32_t(2)); }); });
(void)({ const Value t214132 = P15_89688; ({ const Value t214133[] = {Value((-5.0)), Value(0.2), Value(10.0), Value(0.5), ({ const Value t214134[] = {listed({Value(140.0), Value(112.0), Value(84.0)})}; call(mat5_89689, undefined, t214134, uint32_t(1)); })}; invoke(t214132, NM(488), SITE(134864), t214133, uint32_t(5)); }); });
(void)({ const Value t214135 = P15_89688; ({ const Value t214136[] = {listed({listed({listed({Value(12.0), Value(9.6)}), listed({Value(12.0), Value(21.0)})})}), ({ const Value t214137[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_89689, undefined, t214137, uint32_t(1)); }), Value(1.5)}; invoke(t214135, NM(210), SITE(134865), t214136, uint32_t(3)); }); });
double s2_89694 = (0.3 * std::sin((num(get(K2_89685, NM(507), SITE(134866))) * 2.2)));
(void)({ const Value t214138 = P15_89688; ({ const Value t214139[] = {listed({listed({Value(12.0), Value(20.8)}), listed({Value(15.0), Value((20.8 + s2_89694))}), listed({Value(18.0), Value((20.8 - (s2_89694 * 0.4)))}), listed({Value(18.0), Value((17.0 - (s2_89694 * 0.4)))}), listed({Value(15.0), Value((17.0 + s2_89694))}), listed({Value(12.0), Value(17.0)})}), ({ const Value t214140[] = {listed({Value(242.0), Value(238.0), Value(226.0)})}; call(mat5_89689, undefined, t214140, uint32_t(1)); })}; invoke(t214138, NM(487), SITE(134867), t214139, uint32_t(2)); }); });
(void)({ const Value t214141 = P15_89688; ({ const Value t214142[] = {listed({listed({listed({Value(12.3), Value(20.5)}), listed({Value(17.7), Value(17.2)})}), listed({listed({Value(12.3), Value(17.3)}), listed({Value(17.7), Value(20.5)})})}), ({ const Value t214143[] = {listed({Value(184.0), Value(60.0), Value(52.0)})}; call(mat5_89689, undefined, t214143, uint32_t(1)); }), Value(Jmax(1.0, (0.5 * num(get(P15_89688, NM(302), SITE(134868))))))}; invoke(t214141, NM(210), SITE(134869), t214142, uint32_t(3)); }); });
for (Walk t214144(listed({Value((-34.0)), Value((-30.0)), Value(33.0)})); t214144.next();) { Value x_89699 = t214144.now();
(void)({ const Value t214145 = P15_89688; ({ const Value t214146[] = {listed({listed({listed({x_89699, Value(10.6)}), listed({add(x_89699, Value(2.6)), Value(11.2)})})}), ({ const Value t214147[] = {listed({Value(74.0), Value(80.0), Value(78.0)})}; call(mat5_89689, undefined, t214147, uint32_t(1)); }), Value(Jmax(1.6, (0.6 * num(get(P15_89688, NM(302), SITE(134870))))))}; invoke(t214145, NM(210), SITE(134871), t214146, uint32_t(3)); }); });
}
(void)({ const Value t214148[] = {K2_89685, P15_89688, listed({listed({Value((-3.4)), Value(4.6)}), listed({Value(3.4), Value(4.6)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214148, uint32_t(6)); });
if (less(get(get(K2_89685, NM(207), SITE(134872)), NM(65), SITE(134873)), Value(0.01), 1)) {
for (Walk t214149(listed({Value((-38.0)), Value(0.0), Value(38.0)})); t214149.next();) { Value x_89700 = t214149.now();
(void)({ const Value t214150[] = {K2_89685, ({ const Value t214151 = P15_89688; ({ const Value t214152[] = {x_89700}; invoke(t214151, NM(481), SITE(134874), t214152, uint32_t(1)); }); }), ({ const Value t214153 = P15_89688; ({ const Value t214154[] = {Value(4.0)}; invoke(t214153, NM(485), SITE(134875), t214154, uint32_t(1)); }); }), Value((16.0 * num(get(P15_89688, NM(302), SITE(134876))))), listed({Value(255.0), Value(190.0), Value(120.0)}), Value((0.26 * num(get(get(K2_89685, NM(207), SITE(134877)), NM(65), SITE(134878)))))}; call(G.glow3_3199, undefined, t214150, uint32_t(6)); });
}
}
if (truthy(({ const Value t214155[] = {K2_89685}; call(G.day13_3513, undefined, t214155, uint32_t(1)); }))) {
{ double e_89701 = 0.0;
for (; (e_89701 < 5.0); (e_89701 = (e_89701 + 1.0))) {
(void)({ const Value t214157 = K2_89685; ({ const Value t214158[] = {Value(({ double t214161 = (num(get(i_89686, NM(103), SITE(134879))) - 14.0); (t214161 + ({ double t214160 = (e_89701 * 6.0); (t214160 * num(({ const Value t214159[] = {Value((70.0 + e_89701))}; call(r4_89690, undefined, t214159, uint32_t(1)); }))); })); })), Value(({ double t214162 = (num(get(i_89686, NM(522), SITE(134880))) - 3.0); (t214162 - e_89701); })), ({ Obj* t214163 = object(3); copyInto(t214163, ({ const Value t214164 = K2_89685; ({ const Value t214165[] = {({ Value t214166 = get(i_89686, NM(516), SITE(134881)); add(t214166, Value(e_89701)); })}; invoke(t214164, NM(578), SITE(134882), t214165, uint32_t(1)); }); })); t214163->put(NM(370), Value((less(({ const Value t214167[] = {Value((80.0 + e_89701))}; call(r4_89690, undefined, t214167, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); t214163->put(NM(84), ((e_89701 == 2.0) ? TX(1079) : ({ 0.0; undefined; }))); Value{t214163}; })}; invoke(t214157, NM(579), SITE(134883), t214158, uint32_t(3)); }); });
} }
}
return undefined;
}
// feedstore 113139
Value w14825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89850 = c[0]; Value i_89851 = c[1]; Value T6_89852 = c[2]; 
Value P15_89853 = ({ const Value t214680[] = {K2_89850, T6_89852}; call(G.P04_3508, undefined, t214680, uint32_t(2)); }); const Value t214681 = T6_89852; needObject(t214681); Value mat5_89854 = get(t214681, NM(484), SITE(135146)); Value r4_89855 = get(t214681, NM(61), SITE(135147)); double k_89856 = Jmod(num(get(i_89851, NM(516), SITE(135148))), 3.0); Value wall6_89857 = ({ const Value t214682[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_89856)}; call(mat5_89854, undefined, t214682, uint32_t(1)); }); Value w_89858 = ({ const Value t214683[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_89854, undefined, t214683, uint32_t(1)); });
(void)({ const Value t214684 = P15_89853; ({ const Value t214685[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall6_89857}; invoke(t214684, NM(488), SITE(135149), t214685, uint32_t(5)); }); });
(void)({ const Value t214686 = P15_89853; ({ const Value t214687[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall6_89857}; invoke(t214686, NM(488), SITE(135150), t214687, uint32_t(5)); }); });
(void)({ const Value t214688 = P15_89853; ({ const Value t214689[] = {TX(13473), Value(0.0), Value(5.8), Value(1.5), w_89858}; invoke(t214688, NM(39), SITE(135151), t214689, uint32_t(5)); }); });
(void)({ const Value t214690 = P15_89853; ({ const Value t214691[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t214692[] = {G.TIN5_3506}; call(mat5_89854, undefined, t214692, uint32_t(1)); })}; invoke(t214690, NM(487), SITE(135152), t214691, uint32_t(2)); }); });
(void)({ const Value t214693 = P15_89853; ({ const Value t214694[] = {({ const Value t214695 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t214696[] = {Value(function(w14826, "", 1, {}, 2))}; invoke(t214695, NM(16), SITE(135153), t214696, uint32_t(1)); }); }), w_89858, Value(1.6)}; invoke(t214693, NM(210), SITE(135154), t214694, uint32_t(3)); }); });
for (Walk t214697(listed({Value((-11.0)), Value(4.4)})); t214697.next();) { Value x_89860 = t214697.now();
(void)({ const Value t214698 = P15_89853; ({ const Value t214699[] = {x_89860, Value(0.9), Value(5.0), Value(1.8), ({ const Value t214700[] = {K2_89850, ({ const Value t214701[] = {add(x_89860, Value(20.0))}; call(r4_89855, undefined, t214701, uint32_t(1)); })}; call(G.pane7_3197, undefined, t214700, uint32_t(2)); })}; invoke(t214698, NM(488), SITE(135155), t214699, uint32_t(5)); }); });
}
(void)({ const Value t214702 = P15_89853; ({ const Value t214703[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t214704[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_89854, undefined, t214704, uint32_t(1)); })}; invoke(t214702, NM(488), SITE(135156), t214703, uint32_t(5)); }); });
{ double e_89861 = 0.0;
for (; (e_89861 < 6.0); (e_89861 = (e_89861 + 1.0))) {
(void)({ const Value t214706 = P15_89853; ({ const Value t214707[] = {Value((14.6 + (Jmod(e_89861, 3.0) * 1.5))), Value((double(i32((e_89861 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t214708[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_89854, undefined, t214708, uint32_t(1)); })}; invoke(t214706, NM(488), SITE(135157), t214707, uint32_t(5)); }); });
} }
{ double e_89862 = 0.0;
for (; (e_89862 < 4.0); (e_89862 = (e_89862 + 1.0))) {
(void)({ const Value t214710 = P15_89853; ({ const Value t214711[] = {Value(((-6.0) + (e_89862 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_89862) & i32(1.0))))), ({ const Value t214712[] = {(truthy(double(i32(e_89862) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_89854, undefined, t214712, uint32_t(1)); })}; invoke(t214710, NM(488), SITE(135158), t214711, uint32_t(5)); }); });
} }
(void)({ const Value t214713 = K2_89850; ({ const Value t214714[] = {TX(1435), get(i_89851, NM(103), SITE(135159)), get(i_89851, NM(522), SITE(135160)), made(SHAPE(2132), {({ const Value t214715 = P15_89853; ({ const Value t214716[] = {Value(7.8)}; invoke(t214715, NM(485), SITE(135161), t214716, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(11993), TX(13474), Value(0.8)})}; invoke(t214713, NM(1161), SITE(135162), t214714, uint32_t(4)); }); });
(void)({ const Value t214717[] = {K2_89850, made(SHAPE(521), {TX(1738), Value((num(get(i_89851, NM(103), SITE(135163))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t214718 = G.COATS5_3450; element(t214718, Jmod(num(get(i_89851, NM(516), SITE(135164))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_89851, NM(522), SITE(135165))) - 2.0)), Value(function(w14827, "", 1, {K2_89850, i_89851}, 2))}; call(G.park_3449, undefined, t214717, uint32_t(4)); });
if (truthy(({ const Value t214719[] = {K2_89850}; call(G.day13_3513, undefined, t214719, uint32_t(1)); }))) {
(void)({ const Value t214720 = K2_89850; ({ const Value t214721[] = {add(get(i_89851, NM(103), SITE(135166)), Value(13.6)), Value((num(get(i_89851, NM(522), SITE(135167))) - 1.6)), ({ Obj* t214722 = object(3); copyInto(t214722, ({ const Value t214723 = K2_89850; ({ const Value t214724[] = {get(i_89851, NM(516), SITE(135168))}; invoke(t214723, NM(578), SITE(135169), t214724, uint32_t(1)); }); })); t214722->put(NM(361), TX(1080)); t214722->put(NM(370), Value(1.0)); Value{t214722}; })}; invoke(t214720, NM(579), SITE(135170), t214721, uint32_t(3)); }); });
}
(void)({ const Value t214725[] = {K2_89850, P15_89853, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM19_3501, Value(1.0), Value(3.0)}; call(G.lampRow_3258, undefined, t214725, uint32_t(6)); });
return undefined;
}
// x 113869
double f14906(double u2_90411, double d_90406) { 
return (u2_90411 * d_90406);
}
// poolhotel 114357
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value K2_90656 = c[0]; Value i_90657 = c[1]; Value T6_90658 = c[2]; 
Value P15_90659 = ({ const Value t217126[] = {K2_90656, get(T6_90658, NM(481), SITE(136485)), add(({ const Value t217127 = K2_90656; ({ const Value t217128[] = {({ const Value t217129 = get(K2_90656, NM(515), SITE(136486)); ({ const Value t217130[] = {get(i_90657, NM(103), SITE(136487))}; invoke(t217129, NM(42), SITE(136488), t217130, uint32_t(1)); }); }), get(i_90657, NM(522), SITE(136489))}; invoke(t217127, NM(524), SITE(136490), t217128, uint32_t(2)); }); }), Value(1.0)), get(T6_90658, NM(302), SITE(136491)), get(T6_90658, NM(49), SITE(136492))}; call(G.pen5_3198, undefined, t217126, uint32_t(5)); }); Value mat5_90660 = ({ const Value t217131[] = {K2_90656}; call(G.near6_3195, undefined, t217131, uint32_t(1)); }); const Value t217132 = K2_90656; needObject(t217132); Value L5_90661 = get(t217132, NM(207), SITE(136493)); double w_90662 = 52.0; double a2_90663 = (-26.0); Value wall6_90664 = ({ const Value t217133[] = {listed({Value(240.0), Value(236.0), Value(226.0)})}; call(mat5_90660, undefined, t217133, uint32_t(1)); });
(void)({ const double t217134 = 0.9; set(get(K2_90656, NM(186), SITE(136494)), NM(290), Value(t217134), SITE(136495)); t217134; });
(void)({ const Value t217135 = P15_90659; ({ const Value t217136[] = {listed({listed({Value(a2_90663), Value(0.0)}), listed({Value(a2_90663), Value(30.0)}), listed({Value(0.0), Value(34.0), Value((a2_90663 + w_90662)), Value(30.0)}), listed({Value((a2_90663 + w_90662)), Value(0.0)})}), wall6_90664}; invoke(t217135, NM(722), SITE(136496), t217136, uint32_t(2)); }); });
{ double f3_90665 = 0.0;
for (; (f3_90665 < 8.0); (f3_90665 = (f3_90665 + 1.0))) {
{
double y_90666 = (5.0 + (f3_90665 * 3.2));
(void)({ const Value t217138 = P15_90659; ({ const Value t217139[] = {listed({listed({Value((a2_90663 + 1.0)), Value(y_90666)}), listed({Value((a2_90663 + 1.0)), Value((y_90666 + 1.7))}), listed({Value(0.0), Value(((y_90666 + 1.7) + ((0.4 * f3_90665) / 2.0))), Value(((a2_90663 + w_90662) - 1.0)), Value((y_90666 + 1.7))}), listed({Value(((a2_90663 + w_90662) - 1.0)), Value(y_90666)}), listed({Value(0.0), Value((y_90666 + ((0.4 * f3_90665) / 2.0))), Value((a2_90663 + 1.0)), Value(y_90666)})}), ({ const Value t217140 = K2_90656; ({ const Value t217141[] = {({ const Value t217142 = K2_90656; ({ const Value t217143[] = {({ const Value t217144 = L5_90661; ({ const Value t217145[] = {listed({Value(84.0), Value(132.0), Value(146.0)})}; invoke(t217144, NM(193), SITE(136497), t217145, uint32_t(1)); }); }), get(L5_90661, NM(506), SITE(136498)), Value(0.2)}; invoke(t217142, NM(480), SITE(136499), t217143, uint32_t(3)); }); })}; invoke(t217140, NM(479), SITE(136500), t217141, uint32_t(1)); }); }), Value(false)}; invoke(t217138, NM(722), SITE(136501), t217139, uint32_t(3)); }); });
if (less(get(L5_90661, NM(65), SITE(136502)), Value(0.01), 1)) {
{ double e_90667 = 0.0;
for (; (e_90667 < 16.0); (e_90667 = (e_90667 + 1.0))) {
{
Value on14_90668 = ({ const Value t217147 = L5_90661; ({ const Value t217148[] = {({ const Value t217149[] = {get(i_90657, NM(516), SITE(136503)), Value(f3_90665), Value(e_90667)}; call(G.hash_268, undefined, t217149, uint32_t(3)); }), ({ const Value t217150[] = {get(i_90657, NM(516), SITE(136504)), Value(e_90667), Value((f3_90665 + 9.0))}; call(G.hash_268, undefined, t217150, uint32_t(3)); })}; invoke(t217147, NM(154), SITE(136505), t217148, uint32_t(2)); }); });
if (less(on14_90668, Value(0.03), 1)) {
(void)({ const Value t217151 = P15_90659; ({ const Value t217152[] = {Value(((a2_90663 + 2.0) + (e_90667 * 3.1))), Value(((y_90666 + 0.1) + ({ double t217153 = (0.2 * f3_90665); (t217153 * (1.0 - (std::fabs((e_90667 - 7.5)) / 8.0))); }))), Value(2.0), Value(1.6), ({ const Value t217154 = K2_90656; ({ const Value t217155[] = {G.WARM20_3559, Value((0.84 * num(on14_90668)))}; invoke(t217154, NM(479), SITE(136506), t217155, uint32_t(2)); }); }), Value(false)}; invoke(t217151, NM(488), SITE(136507), t217152, uint32_t(6)); }); });
}
}
} }
}
}
} }
(void)({ const Value t217156 = P15_90659; ({ const Value t217157[] = {({ const Value t217158 = global(NM(122), SITE(136508)); ({ const Value t217159[] = {made(SHAPE(6), {Value(7.0)}), Value(function(w14958, "", 2, {Value(a2_90663)}, 2))}; invoke(t217158, NM(123), SITE(136509), t217159, uint32_t(2)); }); }), wall6_90664, Value(1.4)}; invoke(t217156, NM(210), SITE(136510), t217157, uint32_t(3)); }); });
(void)({ const Value t217160 = P15_90659; ({ const Value t217161[] = {Value((a2_90663 - 2.0)), Value(0.0), Value((w_90662 + 4.0)), Value(3.6), ({ const Value t217162[] = {listed({Value(226.0), Value(218.0), Value(202.0)})}; call(mat5_90660, undefined, t217162, uint32_t(1)); })}; invoke(t217160, NM(488), SITE(136511), t217161, uint32_t(5)); }); });
(void)({ const Value t217163 = P15_90659; ({ const Value t217164[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(3.2), ({ const Value t217165 = K2_90656; ({ const Value t217166[] = {({ const Value t217167 = K2_90656; ({ const Value t217168[] = {({ const Value t217169 = L5_90661; ({ const Value t217170[] = {listed({Value(90.0), Value(124.0), Value(132.0)})}; invoke(t217169, NM(193), SITE(136512), t217170, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(({ const Value t217171 = L5_90661; ({ const Value t217172[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217171, NM(220), SITE(136513), t217172, uint32_t(4)); }); }))))}; invoke(t217167, NM(480), SITE(136514), t217168, uint32_t(3)); }); })}; invoke(t217165, NM(479), SITE(136515), t217166, uint32_t(1)); }); })}; invoke(t217163, NM(488), SITE(136516), t217164, uint32_t(5)); }); });
(void)({ Value t217175 = get(i_90657, NM(516), SITE(136517)); f568(K2_90656, P15_90659, Value((-9.0)), 0.0, 18.0, 3.2, t217175, ({ const Value t217173 = L5_90661; ({ const Value t217174[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t217173, NM(220), SITE(136518), t217174, uint32_t(4)); }); })); });
(void)({ const Value t217176 = P15_90659; ({ const Value t217177[] = {({ Arr* t217178 = array(2); t217178->push(listed({listed({Value((-9.6)), Value(32.5)}), listed({Value(9.6), Value(32.5)})})); spread(t217178, ({ const Value t217179 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t217180[] = {Value(function(w14959, "", 1, {}, 2))}; invoke(t217179, NM(16), SITE(136519), t217180, uint32_t(1)); }); })); Value{t217178}; }), ({ const Value t217181[] = {listed({Value(120.0), Value(124.0), Value(128.0)})}; call(mat5_90660, undefined, t217181, uint32_t(1)); }), Value(1.4)}; invoke(t217176, NM(210), SITE(136520), t217177, uint32_t(3)); }); });
(void)({ const Value t217182[] = {K2_90656, P15_90659, TX(13493), Value(0.0), Value(32.65), Value(3.0), get(G.NEON3_3193, NM(1042), SITE(136521)), Value(1.0)}; call(G.neonText2_3201, undefined, t217182, uint32_t(8)); });
for (Walk t217183(listed({Value((-30.0)), Value((-23.0)), Value(23.0), Value(30.0)})); t217183.next();) { Value x_90672 = t217183.now();
(void)({ double t217185 = (10.0 + double(i32(num(x_90672)) & i32(3.0))); Value t217186 = add(x_90672, Value(40.0)); f3307(K2_90656, P15_90659, x_90672, Value(t217185), t217186, ({ const Value t217184[] = {G.LEAF3_3560}; call(mat5_90660, undefined, t217184, uint32_t(1)); }), TX(2242)); });
}
(void)({ const Value t217187 = P15_90659; ({ const Value t217188[] = {Value(12.0), Value(0.0), Value(15.0), Value(0.5), ({ const Value t217189[] = {listed({Value(214.0), Value(232.0), Value(232.0)})}; call(mat5_90660, undefined, t217189, uint32_t(1)); })}; invoke(t217187, NM(488), SITE(136522), t217188, uint32_t(5)); }); });
(void)({ const Value t217190 = P15_90659; ({ const Value t217191[] = {Value(12.4), Value(0.5), Value(14.2), Value(0.16), ({ const Value t217192[] = {listed({Value(72.0), Value(176.0), Value(190.0)})}; call(mat5_90660, undefined, t217192, uint32_t(1)); }), Value(false)}; invoke(t217190, NM(488), SITE(136523), t217191, uint32_t(6)); }); });
(void)({ const Value t217193 = P15_90659; ({ const Value t217194[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(5.0)}), listed({Value(15.4), Value(5.0)})}), listed({listed({Value(13.8), Value(0.5)}), listed({Value(13.8), Value(5.0)})})}), ({ const Value t217195[] = {G.CREAM6_3561}; call(mat5_90660, undefined, t217195, uint32_t(1)); }), Value(1.6)}; invoke(t217193, NM(210), SITE(136524), t217194, uint32_t(3)); }); });
if (truthy(({ const Value t217196[] = {K2_90656}; call(G.fair2_3573, undefined, t217196, uint32_t(1)); }))) {
{ double e_90673 = 0.0;
for (; (e_90673 < 4.0); (e_90673 = (e_90673 + 1.0))) {
{
(void)({ const Value t217198[] = {P15_90659, Value((13.0 + (e_90673 * 3.4))), ({ const Value t217199[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_90660, undefined, t217199, uint32_t(1)); }), Value(double(i32(e_90673) & i32(1.0)))}; call(G.lounger_3480, undefined, t217198, uint32_t(4)); });
(void)({ const Value t217200[] = {K2_90656, P15_90659, Value((14.4 + (e_90673 * 3.4))), Value(2.3), ({ const Value t217201[] = {({ Value t217202 = G.SHADE_3441; element(t217202, e_90673); })}; call(mat5_90660, undefined, t217201, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_3481, undefined, t217200, uint32_t(6)); });
}
} }
}
return undefined;
}
// at19 115304
double f15023(Value z_90781, Value K2_90774, Value q2_90775, Value eye5_90778) { 
return ({ double t217293 = (num(({ const Value t217291 = get(K2_90774, NM(104), SITE(136604)); ({ const Value t217292[] = {get(q2_90775, NM(103), SITE(136605)), z_90781}; invoke(t217291, NM(81), SITE(136606), t217292, uint32_t(2)); }); })) - num(eye5_90778)); (t217293 / num(add(z_90781, get(K2_90774, NM(517), SITE(136607))))); });
}
// chapter 115702
Value w15055(const Call& c) { (void)c;     Value w_90889 = c[0]; Value s2_90890 = c[1]; 
Value c2_90891 = ({ const Value t217461 = w_90889; ({ const Value t217462[] = {s2_90890}; invoke(t217461, NM(455), SITE(136758), t217462, uint32_t(1)); }); });
return c2_90891;
}
// stall 116541
Value w15157(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91454 = c[0]; Value w_91455 = c[1]; Value h4_91456 = c[2]; Value sd_91457 = c[3]; 
Value A3_91458 = ({ Value t218540 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)}), listed({Value(150.0), Value(92.0), Value(140.0)})}); element(t218540, Jmod(num(sd_91457), 5.0)); });
for (Walk t218541(listed({Value((-1.55)), Value(1.5)})); t218541.next();) { Value x_91459 = t218541.now();
(void)({ const Value t218542 = B14_91454; ({ const Value t218543[] = {x_91459, Value(0.0), Value(0.07), Value(2.6), G.POST2_3688}; invoke(t218542, NM(488), SITE(137248), t218543, uint32_t(5)); }); });
}
(void)({ const Value t218544 = B14_91454; ({ const Value t218545[] = {Value((-1.7)), Value(0.55), Value(3.4), Value(0.5), listed({Value(160.0), Value(120.0), Value(80.0)})}; invoke(t218544, NM(488), SITE(137249), t218545, uint32_t(5)); }); });
{ double r4_91460 = 0.0;
for (; (r4_91460 < 2.0); (r4_91460 = (r4_91460 + 1.0))) {
{ double i_91461 = 0.0;
for (; (i_91461 < 12.0); (i_91461 = (i_91461 + 1.0))) {
(void)({ const Value t218548 = B14_91454; ({ const Value t218549[] = {Value(({ double t218550 = ((-1.5) + (i_91461 * 0.27)); (t218550 + (r4_91460 * 0.1)); })), Value((1.13 + (r4_91460 * 0.15))), Value(0.13), ({ const Value t218551[] = {B14_91454, ((Jmod(num(sd_91457), 5.0) == 3.0) ? ({ Value t218552 = listed({listed({Value(226.0), Value(120.0), Value(170.0)}), listed({Value(250.0), Value(210.0), Value(90.0)}), listed({Value(150.0), Value(110.0), Value(210.0)}), listed({Value(250.0), Value(250.0), Value(240.0)})}); element(t218552, double(i32(i_91461) & i32(3.0))); }) : ({ Value t218554 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)})}); element(t218554, double(i32(num(add(Value(({ double t218553 = std::floor((i_91461 / 3.0)); (t218553 + r4_91460); })), sd_91457))) & i32(3.0))); })), Value(0.8)}; call(G.dim4_3674, undefined, t218551, uint32_t(3)); })}; invoke(t218548, NM(349), SITE(137250), t218549, uint32_t(4)); }); });
} }
} }
{ double e_91462 = 0.0;
for (; (e_91462 < 8.0); (e_91462 = (e_91462 + 1.0))) {
(void)({ const Value t218556 = B14_91454; ({ const Value t218557[] = {listed({listed({Value(((-1.6) + (e_91462 * 0.4))), Value(2.95)}), listed({Value(((-1.95) + (e_91462 * 0.487))), Value(2.35)}), listed({Value(((-1.95) + ((e_91462 + 1.0) * 0.487))), Value(2.35)}), listed({Value(((-1.6) + ((e_91462 + 1.0) * 0.4))), Value(2.95)})}), (truthy(double(i32(e_91462) & i32(1.0))) ? A3_91458 : listed({Value(240.0), Value(234.0), Value(220.0)})), Value(0.2)}; invoke(t218556, NM(487), SITE(137251), t218557, uint32_t(3)); }); });
} }
if (truthy(get(B14_91454, NM(126), SITE(137252)))) {
{
(void)({ const Value t218558 = B14_91454; ({ const Value t218559[] = {Value(0.0), Value(2.2), Value(0.1), G.WARM21_3648}; invoke(t218558, NM(349), SITE(137253), t218559, uint32_t(4)); }); });
(void)({ const Value t218560 = B14_91454; ({ const Value t218561[] = {Value(0.0), Value(2.1), Value(2.2), G.WARM21_3648, Value(0.6)}; invoke(t218560, NM(470), SITE(137254), t218561, uint32_t(5)); }); });
}
}
return undefined;
}
// curtain 122353
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93278 = c[0]; Value P15_93279 = c[1]; Value a2_93280 = c[2]; Value y_93281 = c[3]; Value w_93282 = c[4]; Value h4_93283 = c[5]; Value q2_93284 = c[6]; Value t_93285 = c[7]; 
Value f3_93286 = ({ const Value t222956[] = {K2_93278}; call(G.near6_3195, undefined, t222956, uint32_t(1)); }); double n3_93287 = Jmax(2.0, Jround((num(w_93282) / 0.5)));
(void)({ const Value t222957 = P15_93279; ({ const Value t222958[] = {listed({listed({listed({Value((num(a2_93280) - 0.1)), y_93281}), listed({add(add(a2_93280, w_93282), Value(0.1)), y_93281})})}), ({ const Value t222959[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(f3_93286, undefined, t222959, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(get(P15_93279, NM(302), SITE(139871))))))}; invoke(t222957, NM(210), SITE(139872), t222958, uint32_t(3)); }); });
{ double i_93290 = 0.0;
for (; (i_93290 < n3_93287); (i_93290 = (i_93290 + 1.0))) {
(void)({ const Value t222961 = P15_93279; ({ const Value t222962[] = {listed({listed({add(add(a2_93280, Value(((num(w_93282) * i_93290) / n3_93287))), Value(0.02)), y_93281}), listed({Value((num(add(a2_93280, Value(((num(w_93282) * (i_93290 + 1.0)) / n3_93287)))) - 0.02)), y_93281}), listed({Value(({ double t222963 = (num(add(a2_93280, Value(((num(w_93282) * (i_93290 + 1.0)) / n3_93287)))) - 0.03); (t222963 + f15558(i_93290, K2_93278, a2_93280)); })), Value((num(y_93281) - num(h4_93283)))}), listed({({ Value t222964 = add(add(a2_93280, Value(((num(w_93282) * i_93290) / n3_93287))), Value(0.03)); add(t222964, Value(f15558(i_93290, K2_93278, a2_93280))); }), Value((num(y_93281) - num(h4_93283)))})}), ({ const Value t222965[] = {q2_93284}; call(f3_93286, undefined, t222965, uint32_t(1)); }), Value(false)}; invoke(t222961, NM(487), SITE(139873), t222962, uint32_t(3)); }); });
} }
if (truthy(({ const Value t222966 = t_93285; !truthy(t222966) ? t222966 : Value(((num(h4_93283) * num(get(P15_93279, NM(302), SITE(139874)))) > 5.0)); }))) {
(void)({ const Value t222967 = P15_93279; ({ const Value t222968[] = {t_93285, add(a2_93280, Value((num(w_93282) / 2.0))), Value((num(y_93281) - (num(h4_93283) * 0.82))), Value(({ double t222971 = (num(h4_93283) * 0.72); Jmin(t222971, ({ double t222970 = (num(w_93282) * 0.9); (t222970 / num(lengthOf(({ Arr* t222969 = array(1); spread(t222969, t_93285); Value{t222969}; }), SITE(139875)))); })); })), ({ const Value t222972 = K2_93278; ({ const Value t222973[] = {({ const Value t222974 = get(K2_93278, NM(207), SITE(139876)); ({ const Value t222975[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; invoke(t222974, NM(193), SITE(139877), t222975, uint32_t(1)); }); })}; invoke(t222972, NM(479), SITE(139878), t222973, uint32_t(1)); }); })}; invoke(t222967, NM(39), SITE(139879), t222968, uint32_t(5)); }); });
}
return undefined;
}
// function 124554
Value w15667(const Call& c) { (void)c;   const Value K2_93844 = c.fn->held_()[0]; const Value z_93846 = c.fn->held_()[1];  Value x_93852 = c[0]; 
return ({ const Value t223857 = get(K2_93844, NM(104), SITE(140263)); ({ const Value t223858[] = {x_93852, z_93846}; invoke(t223857, NM(81), SITE(140264), t223858, uint32_t(2)); }); });
}
// function 125916
Value w15738(const Call& c) { (void)c;   const double w_94426 = num(c.fn->held_()[0]);  Value __94429 = c[0]; Value e_94430 = c[1]; 
return listed({listed({Value((((-w_94426) / 2.0) + ((num(e_94430) * w_94426) / 5.0))), Value(0.4)}), listed({Value((((-w_94426) / 2.0) + ((num(e_94430) * w_94426) / 5.0))), Value(3.8)})});
}
// truckshow 127079
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95169 = c[0]; Value q2_95170 = c[1]; Value T6_95171 = c[2]; 
Value H7_95172 = get(get(K2_95169, NM(515), SITE(142312)), NM(42), SITE(142313)); Value P15_95173 = get(get(get(get(K2_95169, NM(515), SITE(142314)), NM(104), SITE(142315)), NM(843), SITE(142316)), NM(193), SITE(142317));
{ double e_95174 = 0.0;
for (; (e_95174 < 1.0); (e_95174 = (e_95174 + 1.0))) {
(void)({ const Value t227671 = K2_95169; ({ const Value t227672[] = {made(SHAPE(564), {TX(13786), add(Value(40.0), ({ const Value t227673[] = {get(q2_95170, NM(532), SITE(142318)), Value(60.0)}; call(G.mod2_3982, undefined, t227673, uint32_t(2)); })), ({ Value t227674 = get(q2_95170, NM(103), SITE(142319)); add(t227674, Value((e_95174 * 14.0))); }), Value(1.0), Value(0.0), Value(12.2), element(P15_95173, ({ const Value t227675[] = {get(q2_95170, NM(532), SITE(142320)), lengthOf(P15_95173, SITE(142321))}; call(G.mod2_3982, undefined, t227675, uint32_t(2)); })), Value(0.0), Value(0.0)}), get(q2_95170, NM(522), SITE(142322)), H7_95172}; invoke(t227671, NM(1604), SITE(142323), t227672, uint32_t(3)); }); });
} }
return undefined;
}
// r4 127159
Value f15863(double n4_95241, Value q2_95221, Box* j_95226, double k_95228) { Globals& G = *now_; 
return ({ const Value t227891[] = {({ double t227892 = (num(get(q2_95221, NM(532), SITE(142474))) * 13.0); add(Value(t227892), j_95226->v); }), Value(k_95228), Value(n4_95241)}; call(G.hash_268, undefined, t227891, uint32_t(3)); });
}
// mat5 127671
Value f15916(Value q2_95561, Value K2_95552, Value T6_95555) { 
return ({ const Value t228742 = K2_95552; ({ const Value t228743[] = {({ const Value t228744 = T6_95555; ({ const Value t228745[] = {q2_95561}; invoke(t228744, NM(892), SITE(142912), t228745, uint32_t(1)); }); })}; invoke(t228742, NM(479), SITE(142913), t228743, uint32_t(1)); }); });
}
// species 128225
Value w15964(const Call& c) { (void)c;     Value r4_95724 = c[0]; 
return (less(r4_95724, Value(0.36), 0) ? listed({TX(2389), Value(10.0), Value(18.0)}) : (less(r4_95724, Value(0.56), 0) ? listed({TX(2578), Value(8.0), Value(13.0)}) : (less(r4_95724, Value(0.74), 0) ? listed({TX(1823), Value(5.0), Value(8.0)}) : (less(r4_95724, Value(0.88), 0) ? listed({TX(2540), Value(3.0), Value(5.0)}) : listed({TX(2390), Value(6.0), Value(11.0)})))));
}
// put7 129100
Value f16038(Value n3_96056, Box* text2_95998, bool left_96054, Value own9_96053, Value out10_95994) { 
return Value(function(w16039, "", 3, {Value(reinterpret_cast<uint64_t>(text2_95998), 0), Value(left_96054), own9_96053, n3_96056, out10_95994}, 2));
}
// function 129304
Value w16064(const Call& c) { (void)c;   const Value faces3_96146 = c.fn->held_()[0];  Value g_96161 = c[0]; Value i_96162 = c[1]; 
(void)({ const Value t229785 = g_96161; put(faces3_96146, i_96162, t229785); t229785; });
return undefined;
}
// mul2 130903
Value w16122(const Call& c) { (void)c;     Value c2_96344 = c[0]; Value k_96345 = c[1]; 
return listed({Value((num(element(c2_96344, 0.0)) * num(k_96345))), Value((num(element(c2_96344, 1.0)) * num(k_96345))), Value((num(element(c2_96344, 2.0)) * num(k_96345)))});
}
// strut 131074
Value w16129(const Call& c) { Globals& G = *now_; (void)c;     Value L5_96356 = c[0]; Value a2_96357 = c[1]; Value p_96358 = c[2]; Value q2_96359 = c[3]; Value w_96360 = c[4]; Value c2_96361 = c[5]; 

(void)({ const Value t230024 = L5_96356; ({ const Value t230025[] = {f16130(p_96358, Value(0.0), Value((-num(w_96360))), 0.0, a2_96357), f16130(p_96358, Value(0.0), w_96360, 0.0, a2_96357), f16130(q2_96359, Value(0.0), w_96360, 0.0, a2_96357), f16130(q2_96359, Value(0.0), Value((-num(w_96360))), 0.0, a2_96357), c2_96361, Value(3.0)}; invoke(t230024, NM(767), SITE(143836), t230025, uint32_t(6)); }); });
(void)({ const Value t230026 = L5_96356; ({ const Value t230027[] = {f16130(p_96358, Value((-num(w_96360))), Value(0.0), 0.0, a2_96357), f16130(p_96358, w_96360, Value(0.0), 0.0, a2_96357), f16130(q2_96359, w_96360, Value(0.0), 0.0, a2_96357), f16130(q2_96359, Value((-num(w_96360))), Value(0.0), 0.0, a2_96357), ({ const Value t230028[] = {c2_96361, Value(0.82)}; call(G.dim7_4295, undefined, t230028, uint32_t(2)); }), Value(3.0)}; invoke(t230026, NM(767), SITE(143837), t230027, uint32_t(6)); }); });
return undefined;
}
// function 131148
Value w16138(const Call& c) { (void)c;   const double f3_96443 = num(c.fn->held_()[0]);   
return Value(f3_96443);
}
// passhotel 131442
Value w16181(const Call& c) { Globals& G = *now_; (void)c;     Value l_96773 = c[0]; Value i_96774 = c[1]; 
Value c2_96775 = ({ Value t230633 = listed({listed({Value(148.0), Value(60.0), Value(48.0)}), listed({Value(70.0), Value(100.0), Value(78.0)}), listed({Value(150.0), Value(60.0), Value(46.0)})}); element(t230633, Jmod(double(i32(num(get(i_96774, NM(516), SITE(144118)))) >> (u32(2.0) & 31)), 3.0)); });
for (Walk t230634(listed({Value(28.7), Value(31.9)})); t230634.next();) { Value o_96776 = t230634.now();
(void)({ const Value t230635[] = {l_96773, Value((-2.8)), o_96776, Value(6.5), Value(1.0), Value(1.35), c2_96775}; call(G.endWindow_4311, undefined, t230635, uint32_t(7)); });
}
return undefined;
}
// line 131756
Value w16198(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96839 = c[0]; 
Value l_96840 = ({ const Value t230721 = get(self, NM(302), SITE(144162)); ({ const Value t230722[] = {get(g_96839, NM(103), SITE(144163))}; invoke(t230721, NM(75), SITE(144164), t230722, uint32_t(1)); }); });
if (truthy(l_96840)) {
return l_96840;
}
Value F6_96841 = ({ Value t230723 = G.LINES2_4336; element(t230723, get(g_96839, NM(603), SITE(144165))); }); Value c2_96842 = get(self, NM(186), SITE(144166)); Value z_96843 = ({ const Value t230724 = self; ({ const Value t230725[] = {g_96839, F6_96841}; invoke(t230724, NM(3405), SITE(144167), t230725, uint32_t(2)); }); }); double lat2_96844 = (30.0 - num(z_96843)); double n3_96845 = std::ceil(({ Value t230726 = add(get(F6_96841, NM(295), SITE(144168)), Value(100.0)); (num(t230726) / G.GAP3_4337); })); Value G23_96846 = Value(array()); Value top3_96847 = Value(array()); Value S44_96848 = Value(array());
{ double e_96854 = (-n3_96845);
for (; (e_96854 <= n3_96845); (e_96854 = (e_96854 + 1.0))) {
{
Value X_96855 = ({ Value t230729 = get(g_96839, NM(103), SITE(144169)); add(t230729, Value(({ double t230728 = e_96854; (t230728 * G.GAP3_4337); }))); });
(void)({ const Value t230730 = G23_96846; ({ const Value t230731[] = {({ const Value t230732 = self; ({ const Value t230733[] = {X_96855, Value(lat2_96844)}; invoke(t230732, NM(611), SITE(144170), t230733, uint32_t(2)); }); })}; invoke(t230730, NM(2), SITE(144171), t230731, uint32_t(1)); }); });
if (truthy(({ const Value t230734 = lengthOf(S44_96848, SITE(144172)); !truthy(t230734) ? t230734 : Value(double(i32(e_96854) & i32(1.0))); }))) {
(void)({ const Value t230735 = S44_96848; ({ const Value t230736[] = {element(S44_96848, (num(lengthOf(S44_96848, SITE(144173))) - 1.0))}; invoke(t230735, NM(2), SITE(144174), t230736, uint32_t(1)); }); });
} else {
{
Value eye5_96856 = add(({ const Value t230737 = get(c2_96842, NM(4), SITE(144175)); ({ const Value t230738[] = {X_96855}; invoke(t230737, NM(42), SITE(144176), t230738, uint32_t(1)); }); }), Value(2.0));
double t_96857 = (-9.0);
for (Walk t230739(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t230739.next();) { Value u_96858 = t230739.now();
(void)(t_96857 = ({ double t230742 = t_96857; Jmax(t230742, ((num(({ const Value t230740 = self; ({ const Value t230741[] = {X_96855, Value((lat2_96844 * num(u_96858)))}; invoke(t230740, NM(611), SITE(144177), t230741, uint32_t(2)); }); })) - num(eye5_96856)) / num(u_96858))); }));
}
(void)({ const Value t230743 = S44_96848; ({ const Value t230744[] = {add(add(eye5_96856, Value(t_96857)), Value(1.0))}; invoke(t230743, NM(2), SITE(144178), t230744, uint32_t(1)); }); });
}
}
}
} }
Value N8_96849 = lengthOf(G23_96846, SITE(144179)); double d_96850 = ({ Value t230745 = get(F6_96841, NM(3406), SITE(144180)); (num(t230745) * G.GAP3_4337); }); double most2_96852 = (truthy(get(F6_96841, NM(258), SITE(144181))) ? 14.0 : 17.0);
{ double i_96863 = 0.0;
for (; less(Value(i_96863), N8_96849, 0); (i_96863 = (i_96863 + 1.0))) {
(void)({ const Value t230747 = top3_96847; ({ const Value t230748[] = {Value(({ Value t230751 = element(G23_96846, i_96863); Jmax(num(t230751), ({ double t230750 = ({ Value t230749 = element(S44_96848, i_96863); (num(t230749) - num(get(F6_96841, NM(145), SITE(144182)))); }); Jmin(t230750, (f16199(Value(i_96863), G23_96846) + most2_96852)); })); }))}; invoke(t230747, NM(2), SITE(144183), t230748, uint32_t(1)); }); });
} }
{ double i_96864 = 1.0;
for (; less(Value(i_96864), N8_96849, 0); (i_96864 = (i_96864 + 1.0))) {
(void)({ double t230755 = i_96864; ({ const double t230754 = ({ Value t230753 = element(top3_96847, i_96864); Jmax(num(t230753), (num(element(top3_96847, (i_96864 - 1.0))) - d_96850)); }); put(top3_96847, Value(t230755), Value(t230754)); t230754; }); });
} }
{ double i_96865 = (num(N8_96849) - 2.0);
for (; (i_96865 >= 0.0); (i_96865 = (i_96865 - 1.0))) {
(void)({ double t230759 = i_96865; ({ const double t230758 = ({ Value t230757 = element(top3_96847, i_96865); Jmax(num(t230757), (num(element(top3_96847, (i_96865 + 1.0))) - d_96850)); }); put(top3_96847, Value(t230759), Value(t230758)); t230758; }); });
} }
Value H7_96853 = ({ const Value t230760 = G23_96846; ({ const Value t230761[] = {Value(function(w16200, "", 2, {top3_96847, Value(most2_96852), G23_96846}, 2))}; invoke(t230760, NM(16), SITE(144184), t230761, uint32_t(1)); }); });
{ double r4_96868 = 0.0;
for (; (r4_96868 < 6.0); (r4_96868 = (r4_96868 + 1.0))) {
{ double i_96869 = 1.0;
for (; ({ double t230764 = i_96869; (t230764 < (num(N8_96849) - 1.0)); }); (i_96869 = (i_96869 + 1.0))) {
(void)({ Value t230771 = H7_96853; double t230772 = i_96869; ({ const double t230770 = (num(({ Value t230769 = ({ Value t230767 = ({ Value t230765 = H7_96853; element(t230765, (i_96869 - 1.0)); }); add(t230767, Value((2.0 * num(({ Value t230766 = H7_96853; element(t230766, i_96869); }))))); }); add(t230769, ({ Value t230768 = H7_96853; element(t230768, (i_96869 + 1.0)); })); })) / 4.0); put(t230771, Value(t230772), Value(t230770)); t230770; }); });
} }
} }
(void)(H7_96853 = ({ const Value t230773 = H7_96853; ({ const Value t230774[] = {Value(function(w16201, "", 2, {G23_96846, F6_96841}, 2))}; invoke(t230773, NM(16), SITE(144185), t230774, uint32_t(1)); }); }));
(void)(l_96840 = ({ Obj* t230775 = object(9); copyInto(t230775, F6_96841); t230775->put(NM(603), get(g_96839, NM(603), SITE(144186))); t230775->put(NM(103), get(g_96839, NM(103), SITE(144187))); t230775->put(NM(522), z_96843); t230775->put(NM(516), get(g_96839, NM(516), SITE(144188))); t230775->put(NM(651), Value(lat2_96844)); t230775->put(NM(126), Value(n3_96845)); t230775->put(NM(552), H7_96853); t230775->put(NM(678), G23_96846); Value{t230775}; }));
if (less(get(get(self, NM(302), SITE(144189)), NM(111), SITE(144190)), Value(40.0), 1)) {
(void)({ const Value t230776 = get(self, NM(302), SITE(144191)); invoke(t230776, NM(478), SITE(144192), nullptr, uint32_t(0)); });
}
(void)({ const Value t230777 = get(self, NM(302), SITE(144193)); ({ const Value t230778[] = {get(g_96839, NM(103), SITE(144194)), l_96840}; invoke(t230777, NM(76), SITE(144195), t230778, uint32_t(2)); }); });
return l_96840;
}
// over19 132139
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value w_97195 = c[0]; Value X_97196 = c[1]; 
return ({ const Value t231167 = ({ const Value t231166[] = {w_97195, X_97196}; call(G.near9_4355, undefined, t231166, uint32_t(2)); }); ({ const Value t231168[] = {Value(function(w16250, "", 1, {X_97196}, 2))}; invoke(t231167, NM(73), SITE(144458), t231168, uint32_t(1)); }); });
}
// dim10 132918
Value w16256(const Call& c) { (void)c;     Value c2_97214 = c[0]; Value f3_97215 = c[1]; 
return listed({Value((num(element(c2_97214, 0.0)) * num(f3_97215))), Value((num(element(c2_97214, 1.0)) * num(f3_97215))), Value((num(element(c2_97214, 2.0)) * num(f3_97215)))});
}
// tea 133541
Value w16326(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97710 = c[0]; Value d_97711 = c[1]; Value c2_97712 = c[2]; 
(void)({ const Value t232142 = self; ({ const Value t232143[] = {X_97710, d_97711, Value(2.6), c2_97712, made(SHAPE(2256), {listed({listed({Value(196.0), Value(190.0), Value(172.0)}), listed({Value(150.0), Value(96.0), Value(56.0)}), listed({Value(186.0), Value(142.0), Value(70.0)})}), listed({Value(138.0), Value(96.0), Value(70.0)})})}; invoke(t232142, NM(1840), SITE(144941), t232143, uint32_t(5)); }); });
(void)({ const Value t232144 = self; ({ const Value t232145[] = {add(X_97710, Value(0.6)), Value(1.18), Value(0.2), add(d_97711, Value(0.16)), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232144, NM(349), SITE(144942), t232145, uint32_t(5)); }); });
(void)({ const Value t232146 = self; ({ const Value t232147[] = {add(X_97710, Value(0.78)), Value(1.2), add(d_97711, Value(0.16)), add(X_97710, Value(0.98)), Value(1.32), add(d_97711, Value(0.16)), Value(0.05), listed({Value(150.0), Value(152.0), Value(148.0)})}; invoke(t232146, NM(146), SITE(144943), t232147, uint32_t(8)); }); });
{ double i_97713 = 0.0;
for (; (i_97713 < 4.0); (i_97713 = (i_97713 + 1.0))) {
(void)({ const Value t232149 = self; ({ const Value t232150[] = {({ Value t232151 = add(X_97710, Value(1.4)); add(t232151, Value((i_97713 * 0.16))); }), ({ Value t232152 = add(X_97710, Value(1.5)); add(t232152, Value((i_97713 * 0.16))); }), Value(0.97), Value(1.1), add(d_97711, Value(0.1)), listed({Value(176.0), Value(112.0), Value(62.0)})}; invoke(t232149, NM(568), SITE(144944), t232150, uint32_t(6)); }); });
} }
(void)({ const Value t232153 = get(self, NM(1920), SITE(144945)); ({ const Value t232154[] = {made(SHAPE(2255), {add(X_97710, Value(0.62)), add(d_97711, Value(0.2)), Value(1.4), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(0.3), Value(0.1), Value(1.2)})}; invoke(t232153, NM(2), SITE(144946), t232154, uint32_t(1)); }); });
return undefined;
}
// function 133760
Value w16353(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97853 = c.fn->held_()[0];  Value X_97896 = c[0]; Value i_97897 = c[1]; Value h4_97898 = c[2]; 
double rows6_97899 = (less(({ const Value t232483[] = {Value(9.0)}; call(h4_97898, undefined, t232483, uint32_t(1)); }), Value(0.16), 0) ? 1.0 : (less(({ const Value t232482[] = {Value(9.0)}; call(h4_97898, undefined, t232482, uint32_t(1)); }), Value(0.9), 1) ? 3.0 : 2.0));
{ double y_97900 = 0.0;
for (; (y_97900 < rows6_97899); (y_97900 = (y_97900 + 1.0))) {
{
double e_97901 = (truthy(double(i32(y_97900) & i32(1.0))) ? 0.5 : 0.0); Value c2_97902 = ({ const Value t232485[] = {get(G.C2_4392, NM(3412), SITE(145099)), Value((0.82 + (0.3 * num(({ const Value t232486[] = {Value(y_97900)}; call(h4_97898, undefined, t232486, uint32_t(1)); })))))}; call(G.dim10_4391, undefined, t232485, uint32_t(2)); }); double k_97903 = (0.12 * (num(({ const Value t232487[] = {Value(y_97900), Value(1.0)}; call(h4_97898, undefined, t232487, uint32_t(2)); })) - 0.5));
(void)({ Value t232488 = add(X_97896, Value(e_97901)); Value t232489 = add(add(X_97896, Value(e_97901)), Value(1.05)); double t232490 = (y_97900 * 0.45); double t232491 = ((y_97900 * 0.45) + 0.43); f16349(t232488, t232489, (0.06 + k_97903), (0.54 + k_97903), t232490, t232491, c2_97902, Value((y_97900 == (rows6_97899 - 1.0))), K2_97853); });
for (Walk t232492(listed({Value(0.12), Value(0.3)})); t232492.next();) { Value q2_97904 = t232492.now();
(void)({ const Value t232493 = K2_97853; ({ const Value t232494[] = {add(X_97896, Value(e_97901)), add(add(X_97896, Value(e_97901)), Value(1.05)), add(Value((y_97900 * 0.45)), q2_97904), add(add(Value((y_97900 * 0.45)), q2_97904), Value(0.025)), Value((0.045 + k_97903)), ({ const Value t232495[] = {c2_97902, Value(0.66)}; call(G.dim10_4391, undefined, t232495, uint32_t(2)); })}; invoke(t232493, NM(568), SITE(145100), t232494, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// function 133820
Value w16365(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97853 = c.fn->held_()[0];  Value X_97955 = c[0]; Value i_97956 = c[1]; Value h4_97957 = c[2]; 
double top3_97958 = ({ double t232587 = (0.35 + (0.5 * std::fabs(std::sin((num(X_97955) * 0.9))))); (t232587 + (0.1 * num(({ const Value t232586[] = {Value(1.0)}; call(h4_97957, undefined, t232586, uint32_t(1)); })))); }); Value c2_97959 = ({ const Value t232588[] = {listed({Value(152.0), Value(86.0), Value(62.0)}), Value((0.84 + (0.2 * num(call(h4_97957, undefined, nullptr, uint32_t(0))))))}; call(G.dim10_4391, undefined, t232588, uint32_t(2)); });
(void)f16349(X_97955, add(X_97955, Value(1.5)), 0.1, 0.5, 0.0, top3_97958, c2_97959, Value(1.0), K2_97853);
{ double y_97960 = 0.15;
for (; (y_97960 < (top3_97958 - 0.04)); (void)(y_97960 = (y_97960 + 0.16))) {
(void)({ const Value t232590 = K2_97853; ({ const Value t232591[] = {X_97955, add(X_97955, Value(1.5)), Value(y_97960), Value((y_97960 + 0.02)), Value(0.085), ({ const Value t232592[] = {c2_97959, Value(0.7)}; call(G.dim10_4391, undefined, t232592, uint32_t(2)); })}; invoke(t232590, NM(568), SITE(145124), t232591, uint32_t(6)); }); });
} }
{ double e_97961 = 0.0;
for (; (e_97961 < 3.0); (e_97961 = (e_97961 + 1.0))) {
(void)({ const Value t232594 = K2_97853; ({ const Value t232595[] = {({ Value t232596 = add(X_97955, Value(0.15)); add(t232596, Value((e_97961 * 0.5))); }), ({ Value t232597 = add(X_97955, Value(0.17)); add(t232597, Value((e_97961 * 0.5))); }), Value(0.0), Value(top3_97958), Value(0.085), ({ const Value t232598[] = {c2_97959, Value(0.74)}; call(G.dim10_4391, undefined, t232598, uint32_t(2)); })}; invoke(t232594, NM(568), SITE(145125), t232595, uint32_t(6)); }); });
} }
if (less(({ const Value t232599[] = {Value(2.0)}; call(h4_97957, undefined, t232599, uint32_t(1)); }), Value(0.3), 0)) {
{ double e_97962 = 0.0;
for (; (e_97962 < 3.0); (e_97962 = (e_97962 + 1.0))) {
(void)({ const Value t232601 = K2_97853; ({ const Value t232602[] = {({ Value t232603 = add(X_97955, Value(0.2)); add(t232603, Value((e_97962 * 0.3))); }), ({ Value t232604 = add(X_97955, Value(0.42)); add(t232604, Value((e_97962 * 0.3))); }), Value(0.0), Value(0.1), Value(0.0), Value((0.09 + (0.04 * e_97962))), ({ const Value t232605[] = {c2_97959, Value(1.1)}; call(G.dim10_4391, undefined, t232605, uint32_t(2)); })}; invoke(t232601, NM(488), SITE(145126), t232602, uint32_t(7)); }); });
} }
}
return undefined;
}
// up 134668
Value w16418(const Call& c) { (void)c;     Value X_98270 = c[0]; 
return (less(X_98270, Value(200.0), 0) ? TX(13860) : TX(2602));
}
// siteOf 135100
Value w16426(const Call& c) { Globals& G = *now_; (void)c;     Value w_98309 = c[0]; 
return (truthy(({ Value t233951; t233951 = ({ const Value t233953 = ({ const Value t233952 = w_98309; if (t233952.none()) goto L233950; get(t233952, NM(1903), SITE(145842)); }); if (t233953.none()) goto L233950; get(t233953, NM(692), SITE(145843)); }); L233950: t233951; })) ? get(w_98309, NM(1903), SITE(145837)) : ({ const Value t233949 = ({ const Value t233948 = ({ Value t233942 = G.SITES_4406; element(t233942, ({ Value t233940; t233940 = ({ const Value t233941 = w_98309; if (t233941.none()) goto L233939; get(t233941, NM(1903), SITE(145838)); }); L233939: t233940; })); }); truthy(t233948) ? t233948 : ({ Value t233947 = G.SITES_4406; element(t233947, ({ Value t233946 = G.LANDS3_4407; element(t233946, ({ Value t233944; t233944 = get(({ const Value t233945 = w_98309; if (t233945.none()) goto L233943; get(t233945, NM(104), SITE(145839)); }), NM(80), SITE(145840)); L233943: t233944; })); })); }); }); truthy(t233949) ? t233949 : get(G.SITES_4406, NM(690), SITE(145841)); }));
}
// own6 135850
Value w16456(const Call& c) { (void)c;     Value l_98431 = restArgs(c, 0); 
return ({ const Value t234118 = l_98431; ({ const Value t234119[] = {Value(function(w16457, "", 1, {}, 2))}; invoke(t234118, NM(16), SITE(145964), t234119, uint32_t(1)); }); });
}
// function 135850
Value w16457(const Call& c) { (void)c;     const Value t234120 = listOf(c[0]); Value a2_98432 = element(t234120, 0.0); Value b_98433 = element(t234120, 1.0); Value c2_98434 = element(t234120, 2.0); Value d_98435 = element(t234120, 3.0); 
return listed({a2_98432, b_98433, c2_98434, d_98435, b_98433});
}
// function 135940
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98477 = c[0]; Value p_98478 = c[1]; 
{ double i_98479 = 0.0;
for (; (i_98479 < 9.0); (i_98479 = (i_98479 + 1.0))) {
{
double x_98480 = ((num(({ const Value t234224[] = {p_98478, Value(i_98479), Value(21.0)}; call(G.hash_268, undefined, t234224, uint32_t(3)); })) - 0.5) * 1.1); double y_98481 = (0.45 + (0.5 * num(({ const Value t234225[] = {p_98478, Value(i_98479), Value(22.0)}; call(G.hash_268, undefined, t234225, uint32_t(3)); })))); double r4_98482 = (0.035 + (0.03 * num(({ const Value t234226[] = {p_98478, Value(i_98479), Value(23.0)}; call(G.hash_268, undefined, t234226, uint32_t(3)); }))));
(void)({ const Value t234227 = c2_98477; invoke(t234227, NM(119), SITE(146042), nullptr, uint32_t(0)); });
(void)({ const Value t234228 = c2_98477; ({ const Value t234229[] = {Value(x_98480), Value(y_98481), Value((r4_98482 * 1.15)), Value((r4_98482 * 0.8)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t234228, NM(324), SITE(146043), t234229, uint32_t(7)); }); });
(void)({ const Value t234230 = (truthy(Jmod(i_98479, 2.0)) ? TX(200) : TX(13873)); set(c2_98477, NM(27), t234230, SITE(146044)); t234230; });
(void)({ const Value t234231 = c2_98477; invoke(t234231, NM(204), SITE(146045), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// build 136292
Value w16526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_98749 = c[0]; Value L5_98750 = c[1]; Value out10_98751 = c[2]; Value M7_98752 = c[3]; Value len3_98753 = c[4]; Value step5_98754 = c[5]; Value fine2_98755 = c[6]; 
Box* kit5_98767 = box();
Value S03_98756 = get(out10_98751, NM(103), SITE(146459)); Value S110_98757 = add(S03_98756, len3_98753); Value cache2_98758 = construct(global(NM(653), SITE(146460)), nullptr, uint32_t(0)); Value F6_98759 = Value(function(w16527, "F6", 1, {cache2_98758, sc_98749, out10_98751}, 2)); Value sheets2_98760 = construct(global(NM(306), SITE(146461)), nullptr, uint32_t(0));
(void)({ const Value t234764 = out10_98751; set(self, NM(143), t234764, SITE(146462)); t234764; });
Value pt_98761 = Value(function(w16528, "pt", 3, {out10_98751}, 2)); Value W9_98762 = Value(function(w16529, "W9", 2, {S03_98756}, 2));
Value band7_98763 = Value(function(w16530, "band7", 7, {F6_98759, L5_98750, pt_98761, W9_98762, cache2_98758, sc_98749, out10_98751, S03_98756}, 2));
Value across4_98764 = Value(function(w16532, "across4", 7, {F6_98759, L5_98750, pt_98761, cache2_98758, sc_98749, out10_98751}, 2));
Value line10_98765 = Value(function(w16533, "line10", 3, {}, 2));
Value bore2_98766 = Value(function(w16536, "bore2", 2, {M7_98752, Value(reinterpret_cast<uint64_t>(kit5_98767), 0), self}, 2)); kit5_98767->v = made(SHAPE(2283), {sc_98749, L5_98750, out10_98751, M7_98752, F6_98759, pt_98761, band7_98763, across4_98764, line10_98765, fine2_98755, step5_98754, S03_98756, S110_98757, W9_98762});
(void)({ const Value t234765 = Value(array()); set(self, NM(211), t234765, SITE(146463)); t234765; });
if (truthy(get(M7_98752, NM(174), SITE(146464)))) {
{
Value t_98821 = get(M7_98752, NM(174), SITE(146465));
double x_98822 = Jmax(num(get(t_98821, NM(103), SITE(146466))), num(S03_98756));
for (Walk t234766(({ const Value t234768 = ({ Arr* t234767 = array(1); spread(t234767, get(M7_98752, NM(102), SITE(146467))); Value{t234767}; }); ({ const Value t234769[] = {Value(function(w16538, "", 2, {}, 2))}; invoke(t234768, NM(78), SITE(146468), t234769, uint32_t(1)); }); })); t234766.next();) { Value h4_98825 = t234766.now();
{
double a2_98826 = Jmax(num(get(h4_98825, NM(60), SITE(146469))), num(S03_98756)); double b_98827 = Jmin(num(get(h4_98825, NM(129), SITE(146470))), num(S110_98757));
if (({ Value t234770 = get(h4_98825, NM(60), SITE(146471)); less(t234770, Value(x_98822), 1); })) {
(void)({ const Value t234771[] = {Value(x_98822), Value(Jmin(num(get(h4_98825, NM(60), SITE(146472))), num(S110_98757)))}; call(bore2_98766, undefined, t234771, uint32_t(2)); });
}
if ((b_98827 > a2_98826)) {
(void)({ const Value t234772 = self; ({ const Value t234773[] = {kit5_98767->v, t_98821, h4_98825, Value(a2_98826), Value(b_98827)}; invoke(t234772, NM(1717), SITE(146473), t234773, uint32_t(5)); }); });
}
(void)(x_98822 = ({ double t234774 = x_98822; Jmax(t234774, num(get(h4_98825, NM(129), SITE(146474)))); }));
}
}
if (({ double t234775 = x_98822; (t234775 < Jmin(num(get(t_98821, NM(101), SITE(146475))), num(S110_98757))); })) {
(void)({ const Value t234776[] = {Value(x_98822), Value(Jmin(num(get(t_98821, NM(101), SITE(146476))), num(S110_98757)))}; call(bore2_98766, undefined, t234776, uint32_t(2)); });
}
}
}
for (Walk t234777(get(M7_98752, NM(2939), SITE(146477))); t234777.next();) { Value q2_98828 = t234777.now();
if ((less(get(q2_98828, NM(129), SITE(146478)), S03_98756, 1) && less(get(q2_98828, NM(60), SITE(146479)), S110_98757, 0))) {
(void)({ const Value t234778 = self; ({ const Value t234779[] = {kit5_98767->v, q2_98828}; invoke(t234778, NM(1193), SITE(146480), t234779, uint32_t(2)); }); });
}
}
for (Walk t234780(get(M7_98752, NM(3439), SITE(146481))); t234780.next();) { Value d_98829 = t234780.now();
(void)({ const Value t234781 = self; ({ const Value t234782[] = {kit5_98767->v, d_98829}; invoke(t234781, NM(1075), SITE(146482), t234782, uint32_t(2)); }); });
}
Value add11_98768 = Value(function(w16539, "add11", 3, {sheets2_98760, S03_98756, S110_98757, out10_98751, self}, 2));
for (Walk t234783(get(M7_98752, NM(102), SITE(146483))); t234783.next();) { Value h4_98836 = t234783.now();
if ((less(get(h4_98836, NM(129), SITE(146484)), S03_98756, 1) && less(get(h4_98836, NM(60), SITE(146485)), S110_98757, 0))) {
(void)({ const Value t234784[] = {h4_98836, get(h4_98836, NM(60), SITE(146486)), get(h4_98836, NM(129), SITE(146487))}; call(add11_98768, undefined, t234784, uint32_t(3)); });
}
}
for (Walk t234785(get(M7_98752, NM(3439), SITE(146488))); t234785.next();) { Value d_98837 = t234785.now();
if ((less(({ Value t234786 = get(d_98837, NM(331), SITE(146489)); add(t234786, get(d_98837, NM(329), SITE(146490))); }), S03_98756, 1) && less(Value(({ Value t234787 = get(d_98837, NM(331), SITE(146491)); (num(t234787) - num(get(d_98837, NM(329), SITE(146492)))); })), S110_98757, 0))) {
(void)({ const Value t234788[] = {d_98837, Value(({ Value t234789 = get(d_98837, NM(331), SITE(146493)); (num(t234789) - num(get(d_98837, NM(329), SITE(146494)))); })), ({ Value t234790 = get(d_98837, NM(331), SITE(146495)); add(t234790, get(d_98837, NM(329), SITE(146496))); })}; call(add11_98768, undefined, t234788, uint32_t(3)); });
}
}
for (Walk t234791(get(M7_98752, NM(2939), SITE(146497))); t234791.next();) { Value q2_98838 = t234791.now();
if ((less(get(q2_98838, NM(129), SITE(146498)), S03_98756, 1) && less(get(q2_98838, NM(60), SITE(146499)), S110_98757, 0))) {
(void)({ const Value t234792[] = {q2_98838, get(q2_98838, NM(60), SITE(146500)), get(q2_98838, NM(129), SITE(146501))}; call(add11_98768, undefined, t234792, uint32_t(3)); });
}
}
(void)({ const Value t234794 = ({ Arr* t234793 = array(1); spread(t234793, sheets2_98760); Value{t234793}; }); set(out10_98751, NM(2810), t234794, SITE(146502)); t234794; });
if (truthy(lengthOf(get(self, NM(211), SITE(146503)), SITE(146504)))) {
(void)({ const Value t234795 = get(out10_98751, NM(637), SITE(146505)); ({ const Value t234796[] = {made(SHAPE(2284), {TX(13883), Value(true), Value(true), add(S03_98756, Value((num(len3_98753) / 2.0))), ({ const Value t234797 = get(self, NM(537), SITE(146506)); ({ const Value t234798[] = {TX(2577), ({ const Value t234799[] = {get(self, NM(211), SITE(146507))}; construct(global(NM(205), SITE(146508)), t234799, uint32_t(1)); })}; invoke(t234797, NM(1890), SITE(146509), t234798, uint32_t(2)); }); })})}; invoke(t234795, NM(2), SITE(146510), t234796, uint32_t(1)); }); });
}
(void)({ const Value t234800 = null; set(self, NM(211), t234800, SITE(146511)); t234800; });
return undefined;
}
// belt 136855
Value w16669(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99527 = c[0]; Value h4_99528 = c[1]; Value Q6_99529 = c[2]; Value l_99530 = c[3]; const Value t235869 = c[4]; needObject(t235869); Value z_99531 = get(t235869, NM(522), SITE(147054)); Value H7_99532 = get(t235869, NM(552), SITE(147055)); Value a2_99533 = c[5]; Value b_99534 = c[6]; 
const Value t235870 = k_99527; needObject(t235870); Value L5_99535 = get(t235870, NM(207), SITE(147056)); Value F6_99536 = get(t235870, NM(514), SITE(147057)); Value pt_99537 = get(t235870, NM(3444), SITE(147058)); Value band7_99538 = get(t235870, NM(417), SITE(147059)); Value fine2_99539 = get(t235870, NM(285), SITE(147060)); Value o_99540 = Value(function(w16670, "o", 1, {Q6_99529, z_99531, self}, 2)); Value m3_99541 = ({ const Value t235871 = l_99530; ({ const Value t235872[] = {Value(function(w16671, "", 1, {h4_99528}, 2))}; invoke(t235871, NM(70), SITE(147061), t235872, uint32_t(1)); }); });
if ((!truthy(fine2_99539) || less(lengthOf(m3_99541, SITE(147062)), Value(2.0), 0))) {
return undefined;
}
for (Walk t235873(listed({Value((-0.7)), Value(0.7)})); t235873.next();) { Value e_99544 = t235873.now();
(void)({ const Value t235874[] = {m3_99541, Value(function(w16672, "", 1, {o_99540, e_99544}, 2)), Value((num(H7_99532) - 0.3)), Value(function(w16673, "", 1, {o_99540, e_99544}, 2)), add(H7_99532, Value(0.3)), (((num(e_99544) * num(get(Q6_99529, NM(271), SITE(147063)))) < 0.0) ? listed({Value(214.0), Value(164.0), Value(62.0)}) : listed({Value(62.0), Value(66.0), Value(72.0)})), get(self, NM(3449), SITE(147064))}; call(band7_99538, undefined, t235874, uint32_t(7)); });
}
(void)({ const Value t235875[] = {m3_99541, Value(function(w16674, "", 1, {o_99540}, 2)), add(H7_99532, Value(0.1)), Value(function(w16675, "", 1, {o_99540}, 2)), add(H7_99532, Value(0.1)), listed({Value(92.0), Value(84.0), Value(78.0)}), get(self, NM(3449), SITE(147065))}; call(band7_99538, undefined, t235875, uint32_t(7)); });
(void)({ const Value t235876[] = {m3_99541, Value(function(w16676, "", 1, {o_99540}, 2)), Value((num(H7_99532) - 0.3)), Value(function(w16677, "", 1, {o_99540}, 2)), Value((num(H7_99532) - 0.3)), listed({Value(40.0), Value(42.0), Value(46.0)}), get(self, NM(3449), SITE(147066))}; call(band7_99538, undefined, t235876, uint32_t(7)); });
{ double s2_99551 = (std::ceil((num(a2_99533) / 9.0)) * 9.0);
for (; less(Value(s2_99551), b_99534, 0); (void)(s2_99551 = (s2_99551 + 9.0))) {
if ((({ double t235878 = s2_99551; less(Value(t235878), add(get(h4_99528, NM(60), SITE(147067)), Value(20.0)), 1); }) && ({ double t235879 = s2_99551; (t235879 < (num(get(h4_99528, NM(129), SITE(147068))) - 20.0)); }))) {
{
Value f3_99552 = ({ const Value t235880[] = {Value(s2_99551)}; call(F6_99536, undefined, t235880, uint32_t(1)); }); Value g_99553 = ({ const Value t235881[] = {Value((s2_99551 + 1.4))}; call(F6_99536, undefined, t235881, uint32_t(1)); }); Value e_99554 = ({ const Value t235882[] = {Value((s2_99551 - 1.4))}; call(F6_99536, undefined, t235882, uint32_t(1)); }); Value q2_99555 = listed({Value(112.0), Value(118.0), Value(124.0)});
for (Walk t235883(listed({g_99553, e_99554})); t235883.next();) { Value x_99556 = t235883.now();
(void)({ const Value t235884 = L5_99535; ({ const Value t235885[] = {({ const Value t235886[] = {x_99556, Value((num(({ const Value t235887[] = {x_99556}; call(o_99540, undefined, t235887, uint32_t(1)); })) - 0.1)), Value((-0.3))}; call(pt_99537, undefined, t235886, uint32_t(3)); }), ({ const Value t235888[] = {x_99556, add(({ const Value t235889[] = {x_99556}; call(o_99540, undefined, t235889, uint32_t(1)); }), Value(0.1)), Value((-0.3))}; call(pt_99537, undefined, t235888, uint32_t(3)); }), ({ const Value t235890[] = {f3_99552, add(({ const Value t235891[] = {f3_99552}; call(o_99540, undefined, t235891, uint32_t(1)); }), Value(0.1)), H7_99532}; call(pt_99537, undefined, t235890, uint32_t(3)); }), ({ const Value t235892[] = {f3_99552, Value((num(({ const Value t235893[] = {f3_99552}; call(o_99540, undefined, t235893, uint32_t(1)); })) - 0.1)), H7_99532}; call(pt_99537, undefined, t235892, uint32_t(3)); }), q2_99555, get(self, NM(3449), SITE(147069))}; invoke(t235884, NM(767), SITE(147070), t235885, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 136858
Value w16673(const Call& c) { (void)c;   const Value o_99540 = c.fn->held_()[0]; const Value e_99544 = c.fn->held_()[1];  Value f3_99546 = c[0]; 
return add(({ const Value t235897[] = {f3_99546}; call(o_99540, undefined, t235897, uint32_t(1)); }), e_99544);
}
// board 138811
Value w16834(const Call& c) { Globals& G = *now_; (void)c;      
return G.board7_8165;
}
// onGrid 141049
Value w16926(const Call& c) { (void)c;     Value d_100528 = c[0]; 
return Value((std::fabs(({ double t237616 = (num(d_100528) / 10.0); (t237616 - Jround((num(d_100528) / 10.0))); })) < 0.000001));
}
// function 141146
Value w16939(const Call& c) { (void)c;     Value __100568 = c[0]; Value i_100569 = c[1]; 
return Value((num(i_100569) * 10.0));
}
// toFro3 141148
Value w16941(const Call& c) { (void)c;     Value X_100571 = c[0]; 
double m3_100572 = Jmod((Jmod(num(X_100571), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100572 > 4000.0) ? (8000.0 - m3_100572) : m3_100572));
}
// right_ 141286
Value w16960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100624 = c[0]; Value z_100625 = c[1]; 
Value H7_100626 = ({ const Value t237944 = get(self, NM(4), SITE(148736)); ({ const Value t237945[] = {X_100624}; invoke(t237944, NM(42), SITE(148737), t237945, uint32_t(1)); }); }); Value h4_100627 = ({ const Value t237946 = self; ({ const Value t237947[] = {X_100624, z_100625, Value(1.0), (less(z_100625, Value(53.0), 3) ? ({ const Value t237948 = self; ({ const Value t237949[] = {X_100624, z_100625}; invoke(t237948, NM(3479), SITE(148738), t237949, uint32_t(2)); }); }) : (less(z_100625, Value(45.0), 2) ? Value((num(H7_100626) - 0.06)) : ({ const Value t237950[] = {H7_100626, ({ const Value t237951 = self; ({ const Value t237952[] = {X_100624, Value(53.0)}; invoke(t237951, NM(3479), SITE(148739), t237952, uint32_t(2)); }); }), Value(((num(z_100625) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237950, uint32_t(3)); })))}; invoke(t237946, NM(176), SITE(148740), t237947, uint32_t(4)); }); });
return (less(z_100625, Value(340.0), 0) ? ({ Value t237953 = get(self, NM(4), SITE(148741)); f4371(t237953, X_100624, Value((num(z_100625) - 35.6)), h4_100627, Value(1.0)); }) : h4_100627);
}
// bankAt 141608
Value w16997(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100885 = c[0]; Value side8_100886 = c[1]; Value o_100887 = c[2]; Value X_100888 = c[3]; 
Value C7_100889 = get(self, NM(1734), SITE(149112));
(void)({ const Value t238445 = null; set(C7_100889, NM(60), t238445, SITE(149113)); t238445; });
Value h4_100890 = ({ const Value t238446 = self; ({ const Value t238447[] = {p_100885, side8_100886, o_100887, X_100888}; invoke(t238446, NM(775), SITE(149114), t238447, uint32_t(4)); }); }); Value A3_100891 = get(C7_100889, NM(60), SITE(149115)); Value B14_100892 = get(C7_100889, NM(129), SITE(149116)); Value j_100893 = get(C7_100889, NM(580), SITE(149117)); Value v_100894 = get(C7_100889, NM(296), SITE(149118)); Value u_100895 = get(C7_100889, NM(125), SITE(149119));
if (truthy(({ const bool t238448 = (!truthy(A3_100891) || !truthy(B14_100892)); t238448 ? Value(t238448) : get(self, NM(548), SITE(149120)); }))) {
return h4_100890;
}
Value wets_100896 = listed({({ const Value t238449 = self; ({ const Value t238450[] = {A3_100891, side8_100886, j_100893}; invoke(t238449, NM(3493), SITE(149121), t238450, uint32_t(3)); }); }), ({ const Value t238451 = self; ({ const Value t238452[] = {A3_100891, side8_100886, add(j_100893, Value(1.0))}; invoke(t238451, NM(3493), SITE(149122), t238452, uint32_t(3)); }); }), ({ const Value t238453 = self; ({ const Value t238454[] = {B14_100892, side8_100886, j_100893}; invoke(t238453, NM(3493), SITE(149123), t238454, uint32_t(3)); }); }), ({ const Value t238455 = self; ({ const Value t238456[] = {B14_100892, side8_100886, add(j_100893, Value(1.0))}; invoke(t238455, NM(3493), SITE(149124), t238456, uint32_t(3)); }); })});
if (truthy(({ const Value t238457 = wets_100896; ({ const Value t238458[] = {Value(function(w16998, "", 1, {}, 2))}; invoke(t238457, NM(529), SITE(149125), t238458, uint32_t(1)); }); }))) {
return h4_100890;
}
double n3_100897 = (less(side8_100886, Value(0.0), 0) ? 0.0 : 1.0); Value line10_100898 = Value(function(w16999, "line10", 3, {Value(n3_100897), j_100893, v_100894, side8_100886, self}, 2));
Value a2_100899 = ({ const Value t238459[] = {A3_100891, element(wets_100896, 0.0), element(wets_100896, 1.0)}; call(line10_100898, undefined, t238459, uint32_t(3)); }); Value b_100900 = ({ const Value t238460[] = {B14_100892, element(wets_100896, 2.0), element(wets_100896, 3.0)}; call(line10_100898, undefined, t238460, uint32_t(3)); });
return ((equal(a2_100899, null) || equal(b_100900, null)) ? null : ({ const Value t238461[] = {a2_100899, b_100900, u_100895}; call(G.mix3_265, undefined, t238461, uint32_t(3)); }));
}
// woods 141755
Value w17015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101048 = c[0]; Value z_101049 = c[1]; Value h4_101050 = c[2]; Value side8_101051 = c[3]; 
if (truthy(f4072(self, X_101048, z_101049, side8_101051))) {
return Value(0.0);
}
Value w_101052 = get(self, NM(4), SITE(149323)); const Value t238735 = listOf(({ const Value t238733 = w_101052; ({ const Value t238734[] = {X_101048}; invoke(t238733, NM(658), SITE(149324), t238734, uint32_t(1)); }); })); Value a2_101053 = element(t238735, 0.0); Value b_101054 = element(t238735, 1.0); Value t_101055 = element(t238735, 2.0); Value A3_101056 = element(get(get(self, NM(104), SITE(149325)), NM(619), SITE(149326)), a2_101053); Value B14_101057 = element(get(get(self, NM(104), SITE(149327)), NM(619), SITE(149328)), b_101054);
Box* k_101058 = box(Value(0.0));

(void)f17016(A3_101056, Value((1.0 - num(t_101055))), side8_101051, w_101052, X_101048, z_101049, h4_101050, k_101058);
(void)f17016(B14_101057, t_101055, side8_101051, w_101052, X_101048, z_101049, h4_101050, k_101058);
return Value(({ double t238758 = ({ Value t238737 = k_101058->v; (num(t238737) * num(({ const Value t238736[] = {z_101049, Value(78.0), Value(130.0)}; call(G.ease_267, undefined, t238736, uint32_t(3)); }))); }); double t238759 = (less(z_101049, Value(105.0), 1) ? ({ double t238745 = ({ double t238743 = ({ Value t238741 = ({ const Value t238738[] = {w_101052, X_101048, Value((num(z_101049) - num(({ const Value t238739[] = {w_101052, X_101048, side8_101051}; call(G.tarAt_1495, undefined, t238739, uint32_t(3)); })))), side8_101051}; call(G.woodAt_1496, undefined, t238738, uint32_t(4)); }); (num(t238741) * num(({ const Value t238740[] = {z_101049, Value(105.0), Value(140.0)}; call(G.ease_267, undefined, t238740, uint32_t(3)); }))); }); (t238743 * (1.0 - num(({ const Value t238742[] = {z_101049, Value(1100.0), Value(1500.0)}; call(G.ease_267, undefined, t238742, uint32_t(3)); })))); }); (t238745 * (equal(get(get(w_101052, NM(104), SITE(149329)), NM(80), SITE(149330)), TX(48)) ? 1.0 : (1.0 - num(({ const Value t238744[] = {h4_101050, Value(1850.0), Value(2050.0)}; call(G.ease_267, undefined, t238744, uint32_t(3)); }))))); }) : 0.0); double t238760 = f4057(self, X_101048, z_101049, h4_101050, side8_101051); Jmax(Jmax(Jmax(t238758, t238759), t238760), num(({ const Value t238746 = self; ({ const Value t238747[] = {X_101048, z_101049, h4_101050, side8_101051, Value(({ double t238757 = ({ Value t238752 = ({ const Value t238751 = ({ Value t238749; t238749 = ({ const Value t238750 = get(A3_101056, NM(138), SITE(149331)); if (t238750.none()) goto L238748; element(t238750, 1.0); }); L238748: t238749; }); !t238751.none() ? t238751 : Value(0.0); }); (num(t238752) * (1.0 - num(t_101055))); }); (t238757 + (num(({ const Value t238756 = ({ Value t238754; t238754 = ({ const Value t238755 = get(B14_101057, NM(138), SITE(149332)); if (t238755.none()) goto L238753; element(t238755, 1.0); }); L238753: t238754; }); !t238756.none() ? t238756 : Value(0.0); })) * num(t_101055))); }))}; invoke(t238746, NM(3496), SITE(149333), t238747, uint32_t(5)); }); }))); }));
}
// function 141959
Value w17058(const Call& c) { (void)c;   const double NG_101143 = num(c.fn->held_()[0]); const Value col_101185 = c.fn->held_()[1]; const Value K2_101256 = c.fn->held_()[2]; const Value fine2_101115 = c.fn->held_()[3]; const Value D11_101114 = c.fn->held_()[4]; const Value side8_101183 = c.fn->held_()[5];  Value p_101268 = c[0]; Value i_101269 = c[1]; 
if ((less(i_101269, Value(3.0), 0) || less(i_101269, Value((NG_101143 - 3.0)), 1))) {
(void)f17054(p_101268, element(col_101185, i_101269), K2_101256, fine2_101115, D11_101114, side8_101183);
}
return undefined;
}
// pt 142034
Value f17066(Value A3_101331, Value B14_101332, double f3_101333) { 
return ({ const Value t239479 = get(A3_101331, NM(124), SITE(150019)); ({ const Value t239480[] = {Value(function(w17067, "", 2, {B14_101332, Value(f3_101333)}, 2))}; invoke(t239479, NM(16), SITE(150020), t239480, uint32_t(1)); }); });
}
// function 142113
Value w17083(const Call& c) { (void)c;   const Value at19_101144 = c.fn->held_()[0]; const Value oy_101122 = c.fn->held_()[1];  Value p_101386 = c[0]; Value o_101387 = c[1]; Value h4_101388 = c[2]; Value along4_101389 = c[3]; 
Value q2_101390 = f17038(p_101386, o_101387, h4_101388, oy_101122);
return listed({({ Value t239507 = element(q2_101390, 0.0); add(t239507, Value((num(get(p_101386, NM(126), SITE(150049))) * num(along4_101389)))); }), element(q2_101390, 1.0), Value(({ Value t239508 = element(q2_101390, 2.0); (num(t239508) - (num(get(p_101386, NM(186), SITE(150050))) * num(along4_101389))); }))});
}
// function 142153
Value w17097(const Call& c) { Globals& G = *now_; (void)c;   const Value p_101414 = c.fn->held_()[0];  Value i_101415 = c[0]; 
double d_101416 = std::fabs(({ Value t239530 = get(p_101414, NM(103), SITE(150079)); (num(t239530) - num(get(i_101415, NM(103), SITE(150080)))); }));
return Value((((d_101416 > 103.0) && less(Value(d_101416), add(get(G.STOP_1423, NM(123), SITE(150081)), Value(20.0)), 0)) && ({ double t239533 = (({ Value t239532 = ({ const Value t239531[] = {Value(d_101416)}; call(G.slip_1428, undefined, t239531, uint32_t(1)); }); (num(t239532) * num(get(G.YARD_1743, NM(811), SITE(150082)))); }) - 1.75); less(Value(t239533), add(get(p_101414, NM(770), SITE(150083)), Value(1.0)), 0); })));
}
// g 142387
Value f17135(Value q3_101632, double j2_101633, Value m3_101597) { Globals& G = *now_; 
double e_101634 = (M_PI * num(({ const Value t240038[] = {Value(((j2_101633 - 1.0) / (num(lengthOf(m3_101597, SITE(150476))) - 3.0)))}; call(G.clamp4_264, undefined, t240038, uint32_t(1)); })));
return listed({Value((num(element(q3_101632, 0.0)) - (0.6 * std::cos(e_101634)))), add(element(q3_101632, 1.0), Value((0.6 * std::sin(e_101634))))});
}
// function 142579
Value w17178(const Call& c) { (void)c;   const Value X_101841 = c.fn->held_()[0]; const Value z_101831 = c.fn->held_()[1];  Value q3_101866 = c[0]; 
return Value(((less(X_101841, Value((num(get(q3_101866, NM(103), SITE(150821))) - 6.0)), 1) && less(X_101841, add(get(q3_101866, NM(101), SITE(150822)), Value(6.0)), 0)) && less(z_101831, Value(300.0), 0)));
}
// function 142821
Value w17209(const Call& c) { (void)c;     Value i_102106 = c[0]; 
return Value(((equal(get(i_102106, NM(83), SITE(151236)), TX(61)) || equal(get(i_102106, NM(83), SITE(151237)), TX(779))) || equal(get(i_102106, NM(83), SITE(151238)), TX(62))));
}
// map 143872
Value f17315(Value e_102831, Value yaw_102810) { Globals& G = *now_; 
return listed({({ const Value t242726[] = {Value((num(yaw_102810) - num(get(e_102831, NM(60), SITE(153371)))))}; call(G.wrap_4736, undefined, t242726, uint32_t(1)); }), Value(0.0), Value(({ Value t242727 = get(e_102831, NM(514), SITE(153372)); (num(t242727) / num(get(e_102831, NM(1013), SITE(153373)))); })), Value(({ Value t242728 = get(e_102831, NM(514), SITE(153374)); (num(t242728) / num(get(e_102831, NM(552), SITE(153375)))); }))});
}
// loft 145447
Value w17395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value rings4_103115 = c[0]; Value col_103116 = c[1]; Value t243193 = c[2]; if (t243193.undef()) t243193 = Value(object()); const Value t243194 = t243193; needObject(t243194); Value t243195 = get(t243194, NM(15), SITE(153690)); if (t243195.undef()) t243195 = Value(false); Value round14_103117 = t243195; Value t243196 = get(t243194, NM(225), SITE(153691)); if (t243196.undef()) t243196 = Value(true); Value ends4_103118 = t243196; 
Value m3_103119 = lengthOf(element(rings4_103115, 0.0), SITE(153692)); Value mid6_103120 = ({ const Value t243197 = rings4_103115; ({ const Value t243198[] = {Value(function(w17396, "", 1, {m3_103119}, 2))}; invoke(t243197, NM(16), SITE(153693), t243198, uint32_t(1)); }); });
{ double i_103124 = 0.0;
for (; ({ double t243200 = i_103124; (t243200 < (num(lengthOf(rings4_103115, SITE(153694))) - 1.0)); }); (i_103124 = (i_103124 + 1.0))) {
{ double j_103125 = 0.0;
for (; less(Value(j_103125), m3_103119, 0); (j_103125 = (j_103125 + 1.0))) {
{
double k_103126 = Jmod((j_103125 + 1.0), num(m3_103119)); Value q2_103127 = listed({({ Value t243202 = element(rings4_103115, i_103124); element(t243202, j_103125); }), element(element(rings4_103115, i_103124), k_103126), element(element(rings4_103115, (i_103124 + 1.0)), k_103126), ({ Value t243203 = element(rings4_103115, (i_103124 + 1.0)); element(t243203, j_103125); })}); Value c2_103128 = ({ const Value t243205 = ({ const Value t243204[] = {element(mid6_103120, i_103124), element(mid6_103120, (i_103124 + 1.0))}; call(G.add10_4770, undefined, t243204, uint32_t(2)); }); ({ const Value t243206[] = {Value(function(w17398, "", 1, {}, 2))}; invoke(t243205, NM(16), SITE(153695), t243206, uint32_t(1)); }); });
Value f3_103129 = ({ const Value t243207[] = {({ const Value t243208[] = {({ const Value t243209[] = {element(q2_103127, 2.0), element(q2_103127, 0.0)}; call(G.sub2_4771, undefined, t243209, uint32_t(2)); }), ({ const Value t243210[] = {element(q2_103127, 3.0), element(q2_103127, 1.0)}; call(G.sub2_4771, undefined, t243210, uint32_t(2)); })}; call(G.cross5_4773, undefined, t243208, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243207, uint32_t(1)); });
if (less(({ const Value t243211[] = {f3_103129, ({ const Value t243212[] = {({ const Value t243214 = ({ const Value t243213[] = {element(q2_103127, 0.0), element(q2_103127, 2.0)}; call(G.add10_4770, undefined, t243213, uint32_t(2)); }); ({ const Value t243215[] = {Value(function(w17399, "", 1, {}, 2))}; invoke(t243214, NM(16), SITE(153696), t243215, uint32_t(1)); }); }), c2_103128}; call(G.sub2_4771, undefined, t243212, uint32_t(2)); })}; call(G.dot3_4772, undefined, t243211, uint32_t(2)); }), Value(0.0), 0)) {
(void)(f3_103129 = ({ const Value t243216 = f3_103129; ({ const Value t243217[] = {Value(function(w17400, "", 1, {}, 2))}; invoke(t243216, NM(16), SITE(153697), t243217, uint32_t(1)); }); }));
}
(void)({ const Value t243218 = self; ({ const Value t243219[] = {q2_103127, (truthy(round14_103117) ? listed({({ const Value t243220[] = {element(q2_103127, 0.0), element(mid6_103120, i_103124)}; call(G.sub2_4771, undefined, t243220, uint32_t(2)); }), ({ const Value t243221[] = {element(q2_103127, 1.0), element(mid6_103120, i_103124)}; call(G.sub2_4771, undefined, t243221, uint32_t(2)); }), ({ const Value t243222[] = {element(q2_103127, 2.0), element(mid6_103120, (i_103124 + 1.0))}; call(G.sub2_4771, undefined, t243222, uint32_t(2)); }), ({ const Value t243223[] = {element(q2_103127, 3.0), element(mid6_103120, (i_103124 + 1.0))}; call(G.sub2_4771, undefined, t243223, uint32_t(2)); })}) : f3_103129), col_103116}; invoke(t243218, NM(767), SITE(153698), t243219, uint32_t(3)); }); });
}
} }
} }
if (truthy(ends4_103118)) {
for (Walk t243224(listed({listed({Value(0.0), Value(1.0)}), listed({Value((num(lengthOf(rings4_103115, SITE(153699))) - 1.0)), Value((num(lengthOf(rings4_103115, SITE(153700))) - 2.0))})})); t243224.next();) { const Value t243225 = listOf(t243224.now()); Value i_103133 = element(t243225, 0.0); Value o_103134 = element(t243225, 1.0);
{
Value f3_103135 = ({ const Value t243226[] = {({ const Value t243227[] = {element(mid6_103120, i_103133), element(mid6_103120, o_103134)}; call(G.sub2_4771, undefined, t243227, uint32_t(2)); })}; call(G.unit3_4774, undefined, t243226, uint32_t(1)); });
{ double j_103136 = 1.0;
for (; ({ double t243229 = j_103136; (t243229 < (num(m3_103119) - 1.0)); }); (j_103136 = (j_103136 + 1.0))) {
(void)({ const Value t243230 = self; ({ const Value t243231[] = {listed({element(element(rings4_103115, i_103133), 0.0), ({ Value t243232 = element(rings4_103115, i_103133); element(t243232, j_103136); }), ({ Value t243233 = element(rings4_103115, i_103133); element(t243233, (j_103136 + 1.0)); })}), listed({f3_103135, f3_103135, f3_103135}), col_103116}; invoke(t243230, NM(3566), SITE(153701), t243231, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t243234 = self; invoke(t243234, NM(913), SITE(153702), nullptr, uint32_t(0)); });
return undefined;
}
// at13 145488
Value w17410(const Call& c) { (void)c;     Value x_103177 = c[0]; Value tail4_103178 = c[1]; 
return Value(((num(x_103177) - num(tail4_103178)) * 100.0));
}
// P15 147006
Value f17592(Value X_104027, Value o_104028, Value u_104029, Value v_104030, Value c2_104031, Value a2_104032, Value T6_104021, Box* n3_104024, Value eye5_104022, Value F6_104023, Value w_104020, Value dark5_104016) { 
Value e_104033 = ({ const Value t245301 = T6_104021; ({ const Value t245302[] = {X_104027, Value(object())}; invoke(t245301, NM(81), SITE(155496), t245302, uint32_t(2)); }); }); double i_104034 = (num(n3_104024->v) * 9.0);
(void)({ const double t245305 = ({ Value t245304 = ({ Value t245303 = get(e_104033, NM(7), SITE(155497)); add(t245303, Value((std::cos(num(get(e_104033, NM(60), SITE(155498)))) * num(o_104028)))); }); (num(t245304) - num(element(eye5_104022, 0.0))); }); put(F6_104023, Value(i_104034), Value(t245305)); t245305; });
(void)({ const double t245309 = ({ Value t245308 = add(({ const Value t245306 = w_104020; ({ const Value t245307[] = {X_104027}; invoke(t245306, NM(42), SITE(155499), t245307, uint32_t(1)); }); }), Value(0.2)); (num(t245308) - num(element(eye5_104022, 1.0))); }); put(F6_104023, Value((i_104034 + 1.0)), Value(t245309)); t245309; });
(void)({ const double t245312 = ({ Value t245311 = ({ Value t245310 = get(e_104033, NM(522), SITE(155500)); add(t245310, Value((std::sin(num(get(e_104033, NM(60), SITE(155501)))) * num(o_104028)))); }); (num(t245311) - num(element(eye5_104022, 2.0))); }); put(F6_104023, Value((i_104034 + 2.0)), Value(t245312)); t245312; });
(void)({ const Value t245313 = u_104029; put(F6_104023, Value((i_104034 + 3.0)), t245313); t245313; });
(void)({ const Value t245314 = v_104030; put(F6_104023, Value((i_104034 + 4.0)), t245314); t245314; });
{ double k_104035 = 0.0;
for (; (k_104035 < 3.0); (k_104035 = (k_104035 + 1.0))) {
(void)({ double t245317 = ((i_104034 + 5.0) + k_104035); ({ const double t245316 = (num(element(c2_104031, k_104035)) / 255.0); put(F6_104023, Value(t245317), Value(t245316)); t245316; }); });
} }
(void)({ const double t245318 = (num(a2_104032) * num(dark5_104016)); put(F6_104023, Value((i_104034 + 8.0)), Value(t245318)); t245318; });
(n3_104024->v = Value((num(n3_104024->v) + 1.0)));
return undefined;
}
// lift 147194
Value w17605(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_104136 = c[0]; Value o_104137 = c[1]; 
Value i_104138 = get(self, NM(81), SITE(155760)); Value e_104139 = ({ const Value t245597[] = {i_104138, add(get(i_104138, NM(103), SITE(155761)), x_104136)}; call(G.tar4_4463, undefined, t245597, uint32_t(2)); });
if (equal(get(i_104138, NM(83), SITE(155762)), TX(55))) {
return Value((less(o_104137, add(e_104139, Value(0.3)), 1) ? (-0.06) : 0.0));
}
if ((less(({ const Value t245598[] = {Value((num(o_104137) - 11.8))}; call(G.abs11_4844, undefined, t245598, uint32_t(1)); }), Value(0.6), 0) && less(({ const Value t245599[] = {x_104136}; call(G.abs11_4844, undefined, t245599, uint32_t(1)); }), Value(16.4), 0))) {
return Value(0.15);
}
if (((less(o_104137, e_104139, 1) && less(o_104137, add(e_104139, Value(1.9)), 0)) && less(({ const Value t245600[] = {e_104139, ({ const Value t245601[] = {i_104138, add(add(get(i_104138, NM(103), SITE(155763)), x_104136), Value(3.0))}; call(G.tar4_4463, undefined, t245601, uint32_t(2)); }), ({ const Value t245602[] = {i_104138, Value((num(add(get(i_104138, NM(103), SITE(155764)), x_104136)) - 3.0))}; call(G.tar4_4463, undefined, t245602, uint32_t(2)); })}; call(G.min11_4846, undefined, t245600, uint32_t(3)); }), Value(23.6), 1))) {
return Value(0.14);
}
Value R6_104140 = ({ Value t245604; t245604 = ({ const Value t245605 = get(self, NM(1059), SITE(155765)); if (t245605.none()) goto L245603; get(t245605, NM(647), SITE(155766)); }); L245603: t245604; });
return Value((less(o_104137, e_104139, 1) ? (((less(o_104137, Value((G.SHOP3_4461 + 0.1)), 0) && less(x_104136, Value(((-num((truthy(R6_104140) ? get(R6_104140, NM(129), SITE(155767)) : Value(7.0)))) - 3.1)), 1)) && less(x_104136, Value((3.1 - num((truthy(R6_104140) ? get(R6_104140, NM(60), SITE(155768)) : Value((-6.0)))))), 0)) ? 0.14 : (-0.06)) : 0.0));
}
// ours 147203
Value w17606(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_104141 = c[0]; Value st6_104142 = c[1]; Value s2_104143 = c[2]; Value ux_104144 = c[3]; Value uz_104145 = c[4]; 
Value v_104146 = ({ const Value t245606[] = {({ const Value t245607 = get(st6_104142, NM(296), SITE(155769)); truthy(t245607) ? t245607 : Value(0.0); })}; call(G.abs11_4844, undefined, t245606, uint32_t(1)); });
if ((less(v_104146, Value(0.3), 0) || !truthy(get(self, NM(81), SITE(155770))))) {
return Value(0.0);
}
Value X_104147 = ({ Value t245608 = get(get(self, NM(81), SITE(155771)), NM(103), SITE(155772)); add(t245608, get(q2_104141, NM(7), SITE(155773))); }); Value len3_104148 = ({ const Value t245609 = get(st6_104142, NM(85), SITE(155774)); truthy(t245609) ? t245609 : Value(4.5); }); Value on14_104149 = Value(function(w17607, "on14", 2, {s2_104143, st6_104142, len3_104148, v_104146, self}, 2));
return Value((truthy(({ const Value t245613[] = {X_104147, get(q2_104141, NM(171), SITE(155776))}; call(on14_104149, undefined, t245613, uint32_t(2)); })) ? 1.0 : (truthy(({ const Value t245612 = ux_104144; truthy(t245612) ? t245612 : uz_104145; })) ? (truthy(({ const Value t245610[] = {add(X_104147, Value((num(ux_104144) * 0.5))), ({ Value t245611 = get(q2_104141, NM(171), SITE(155775)); add(t245611, Value((num(uz_104145) * 0.5))); })}; call(on14_104149, undefined, t245610, uint32_t(2)); })) ? (-1.0) : 0.0) : 0.0)));
}
// axle 147756
Value w17628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_104303 = c[0]; Value s2_104304 = c[1]; Value o_104305 = c[2]; Value want_104306 = c[3]; Value dt_104307 = c[4]; 
Value P15_104308 = get(self, NM(892), SITE(156196));
Value i_104309 = element(get(self, NM(220), SITE(156197)), a2_104303);
if ((less(i_104309, Value(0.0), 3) && (std::fabs(({ Value t246081 = add(s2_104304, Value(G.FOOT3_4875)); (num(t246081) - num(element(P15_104308, (({ Value t246080 = i_104309; (num(t246080) * G.RP_4874); }) + 3.0)))); })) > 9.0))) {
{
(void)(i_104309 = Value(({ const double t246082 = (-1.0); put(get(self, NM(220), SITE(156198)), a2_104303, Value(t246082)); t246082; })));
(void)({ const double t246083 = 0.0; put(get(self, NM(473), SITE(156199)), a2_104303, Value(t246083)); t246083; });
}
}
if (less(i_104309, Value(0.0), 0)) {
{
if (less(want_104306, Value(0.05), 0)) {
return undefined;
}
(void)({ const double t246084 = 0.0; put(get(self, NM(473), SITE(156200)), a2_104303, Value(t246084)); t246084; });
(void)(i_104309 = ({ Value t246088 = get(self, NM(220), SITE(156202)); ({ const Value t246087 = ({ const Value t246085 = self; ({ const Value t246086[] = {a2_104303, Value((num(s2_104304) - G.FOOT3_4875)), o_104305, Value(0.0)}; invoke(t246085, NM(691), SITE(156201), t246086, uint32_t(4)); }); }); put(t246088, a2_104303, t246087); t246087; }); }));
}
}
double j_104310 = ({ Value t246089 = i_104309; (num(t246089) * G.RP_4874); }); Value at19_104311 = add(s2_104304, Value(G.FOOT3_4875)); double way4_104312 = std::fabs((num(at19_104311) - num(element(P15_104308, (j_104310 + 3.0)))));
if ((less(want_104306, Value(0.05), 0) && (way4_104312 < 0.0001))) {
{
(void)({ const double t246090 = (-1.0); put(get(self, NM(220), SITE(156203)), a2_104303, Value(t246090)); t246090; });
return undefined;
}
}
Value d_104313 = element(get(self, NM(473), SITE(156204)), a2_104303);
(void)(d_104313 = ({ Value t246092 = d_104313; add(t246092, Value(({ double t246091 = (num(want_104306) - num(d_104313)); (t246091 * (1.0 - std::exp((((-way4_104312) * 2.2) - (less(want_104306, d_104313, 1) ? (num(dt_104307) * 1.8) : 0.0))))); }))); }));
(void)({ Value t246094 = get(self, NM(473), SITE(156205)); ({ const Value t246093 = d_104313; put(t246094, a2_104303, t246093); t246093; }); });
bool back6_104314 = ((({ double t246096 = (num(at19_104311) - num(element(P15_104308, (j_104310 + 3.0)))); (t246096 * ({ Value t246095 = element(P15_104308, (j_104310 + 3.0)); (num(t246095) - num(element(P15_104308, j_104310))); })); }) < (-0.000001)) && (way4_104312 > 0.02));
Value k_104315 = i_104309;
if (back6_104314) {
(void)(k_104315 = ({ Value t246100 = get(self, NM(220), SITE(156207)); ({ const Value t246099 = ({ const Value t246097 = self; ({ const Value t246098[] = {a2_104303, i_104309}; invoke(t246097, NM(113), SITE(156206), t246098, uint32_t(2)); }); }); put(t246100, a2_104303, t246099); t246099; }); }));
}
{
double q2_104316 = ({ Value t246101 = k_104315; (num(t246101) * G.RP_4874); });
(void)({ const Value t246102 = at19_104311; put(P15_104308, Value((q2_104316 + 3.0)), t246102); t246102; });
(void)({ const Value t246103 = o_104305; put(P15_104308, Value((q2_104316 + 4.0)), t246103); t246103; });
(void)({ const Value t246104 = d_104313; put(P15_104308, Value((q2_104316 + 5.0)), t246104); t246104; });
(void)({ const Value t246105 = get(self, NM(507), SITE(156208)); put(P15_104308, Value((q2_104316 + 7.0)), t246105); t246105; });
(void)({ Value t246111 = get(self, NM(806), SITE(156211)); Value t246112 = k_104315; ({ const double t246110 = ({ const Value t246106 = self; const Value t246108 = get(t246106, NM(1463), SITE(156209)); const double t246109 = (num(t246108) + 1.0); set(t246106, NM(1463), Value(t246109), SITE(156210)); t246109; }); put(t246111, t246112, Value(t246110)); t246110; }); });
(void)({ const double t246113 = Jmax(num(get(self, NM(1294), SITE(156212))), num(at19_104311)); set(self, NM(1294), Value(t246113), SITE(156213)); t246113; });
double len3_104317 = std::fabs((num(at19_104311) - num(element(P15_104308, q2_104316))));
if ((less(want_104306, Value(0.05), 0) && less(d_104313, Value(0.02), 0))) {
{
(void)({ const double t246114 = (-1.0); put(get(self, NM(220), SITE(156214)), a2_104303, Value(t246114)); t246114; });
return undefined;
}
}
if ((((len3_104317 > 3.0) || ((len3_104317 > 0.3) && (std::fabs(({ Value t246115 = d_104313; (num(t246115) - num(element(P15_104308, (q2_104316 + 2.0)))); })) > 0.12))) || ((len3_104317 > 0.6) && (std::fabs((num(o_104305) - num(element(P15_104308, (q2_104316 + 1.0))))) > 0.1)))) {
(void)({ Value t246119 = get(self, NM(220), SITE(156216)); ({ const Value t246118 = ({ const Value t246116 = self; ({ const Value t246117[] = {a2_104303, k_104315}; invoke(t246116, NM(113), SITE(156215), t246117, uint32_t(2)); }); }); put(t246119, a2_104303, t246118); t246118; }); });
}
}
return undefined;
}
// sure 148093
Value w17640(const Call& c) { Globals& G = *now_; (void)c;     Value o_104360 = c[0]; Value f3_104361 = c[1]; 
{ try {
return call(f3_104361, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t246190) { (void)t246190; Value e_104362 = t246190.v;
Value k_104363 = glue({get(o_104360, NM(152), SITE(156256))});
if (!truthy(({ const Value t246191 = G.told_4924; ({ const Value t246192[] = {k_104363}; invoke(t246191, NM(84), SITE(156257), t246192, uint32_t(1)); }); }))) {
{
(void)({ const Value t246193 = G.told_4924; ({ const Value t246194[] = {k_104363}; invoke(t246193, NM(307), SITE(156258), t246194, uint32_t(1)); }); });
(void)({ const Value t246195 = global(NM(2510), SITE(156259)); ({ const Value t246196[] = {TX(13979), k_104363, get(e_104362, NM(2831), SITE(156260))}; invoke(t246195, NM(32), SITE(156261), t246196, uint32_t(3)); }); });
}
}
return null;
} }
}
// function 149496
Value w17765(const Call& c) { (void)c;     Value a2_105087 = c[0]; Value b_105088 = c[1]; 
return Value(({ Value t248537 = get(b_105088, NM(522), SITE(158387)); (num(t248537) - num(get(a2_105087, NM(522), SITE(158388)))); }));
}
// c2 151051
double f17907(Box* seed2_106087) { 
return (num((seed2_106087->v = Value(Jmod((num(seed2_106087->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// look 151768
Value w17959(const Call& c) { Globals& G = *now_; (void)c;     Value o_106378 = c[0]; Value u_106379 = c[1]; 
return ({ const Value t251328[] = {o_106378, Value(G.STAND2_5056), Value((4.0 + std::sin((num(u_106379) * 1.1)))), Value((20.0 + (8.0 * num(({ const Value t251329[] = {Value((num(u_106379) - 0.5))}; call(G.ease10_5039, undefined, t251329, uint32_t(1)); }))))), TX(1213), TX(1213)}; call(G.pose3_5072, undefined, t251328, uint32_t(6)); });
}
// shrug 151787
Value w17963(const Call& c) { Globals& G = *now_; (void)c;     Value o_106387 = c[0]; Value u_106388 = c[1]; 
double s2_106389 = ({ Value t251364 = ({ const Value t251362[] = {Value((num(u_106388) * 4.0))}; call(G.ease10_5039, undefined, t251362, uint32_t(1)); }); (num(t251364) * (1.0 - num(({ const Value t251363[] = {Value(((num(u_106388) * 4.0) - 4.4))}; call(G.ease10_5039, undefined, t251363, uint32_t(1)); })))); });
(void)({ const Value t251365[] = {o_106387, Value(G.STAND2_5056), Value((-2.0)), Value((6.0 - (10.0 * s2_106389))), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251365, uint32_t(6)); });
{ double h4_106390 = 9.0;
for (; (h4_106390 < 13.0); (void)(h4_106390 = (h4_106390 + 2.0))) {
{
(void)({ double t251369 = h4_106390; ({ const Value t251368 = ({ const Value t251367[] = {element(o_106387, h4_106390), element(get(G.SPOTS_5070, NM(143), SITE(160834)), 0.0), Value(s2_106389)}; call(G.mix12_5038, undefined, t251367, uint32_t(3)); }); put(o_106387, Value(t251369), t251368); t251368; }); });
(void)({ double t251372 = (h4_106390 + 1.0); ({ const Value t251371 = ({ const Value t251370[] = {element(o_106387, (h4_106390 + 1.0)), Value((num(element(get(G.SPOTS_5070, NM(143), SITE(160835)), 1.0)) - 0.06)), Value(s2_106389)}; call(G.mix12_5038, undefined, t251370, uint32_t(3)); }); put(o_106387, Value(t251372), t251371); t251371; }); });
}
} }
(void)({ const double t251373 = (1.0 + s2_106389); put(o_106387, Value(13.0), Value(t251373)); t251373; });
return undefined;
}
// bow 151815
Value w17968(const Call& c) { Globals& G = *now_; (void)c;     Value o_106401 = c[0]; Value u_106402 = c[1]; Value d_106403 = c[2]; 
double s2_106404 = ({ Value t251402 = ({ const Value t251400[] = {Value((num(u_106402) * 2.2))}; call(G.ease10_5039, undefined, t251400, uint32_t(1)); }); (num(t251402) * (1.0 - num(({ const Value t251401[] = {Value((((num(u_106402) - num(d_106403)) + 0.6) * 2.0))}; call(G.ease10_5039, undefined, t251401, uint32_t(1)); })))); });
(void)({ const Value t251403[] = {o_106401, Value((G.STAND2_5056 - (0.02 * s2_106404))), Value((58.0 * s2_106404)), Value((14.0 * s2_106404)), TX(2301), TX(2301)}; call(G.pose3_5072, undefined, t251403, uint32_t(6)); });
(void)({ const Value t251405 = ({ const Value t251404[] = {element(o_106401, 9.0), Value((-0.2)), Value(s2_106404)}; call(G.mix12_5038, undefined, t251404, uint32_t(3)); }); put(o_106401, Value(9.0), t251405); t251405; });
(void)({ const Value t251407 = ({ const Value t251406[] = {element(o_106401, 11.0), Value(0.28), Value(s2_106404)}; call(G.mix12_5038, undefined, t251406, uint32_t(3)); }); put(o_106401, Value(11.0), t251407); t251407; });
(void)({ const Value t251409 = ({ const Value t251408[] = {element(o_106401, 12.0), Value((-0.28)), Value(s2_106404)}; call(G.mix12_5038, undefined, t251408, uint32_t(3)); }); put(o_106401, Value(12.0), t251409); t251409; });
return undefined;
}
// broken 155400
Value w18227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108079 = c[0]; Value rival_108080 = c[1]; Value dt_108081 = c[2]; Value s2_108082 = c[3]; 
Value sc_108083 = get(self, NM(2217), SITE(165243)); Value a2_108084 = ({ Value t256424 = G.ART2_708; element(t256424, get(self, NM(83), SITE(165244))); }); Value g_108085 = get(sc_108083, NM(3464), SITE(165245)); Value W9_108086 = ({ const Value t256426 = self; Value t256425 = get(t256426, NM(1572), SITE(165246)); if (!truthy(t256425)) { t256425 = construct(get(self, NM(3872), SITE(165248)), nullptr, uint32_t(0)); set(t256426, NM(1572), t256425, SITE(165247)); } t256425; }); Value l_108087 = Value(array());
if (truthy(({ const Value t256427 = get(sc_108083, NM(677), SITE(165249)); !truthy(t256427) ? t256427 : g_108085; }))) {
{
Value coat3_108098 = get(({ const Value t256428[] = {get(self, NM(83), SITE(165250))}; call(G.worn_383, undefined, t256428, uint32_t(1)); }), NM(186), SITE(165251)); Value k_108099 = add(add(get(self, NM(83), SITE(165252)), TX(254)), coat3_108098);
if (!equal(({ Value t256430; t256430 = ({ const Value t256431 = get(W9_108086, NM(186), SITE(165253)); if (t256431.none()) goto L256429; get(t256431, NM(80), SITE(165254)); }); L256429: t256430; }), k_108099)) {
(void)({ const Value t256432 = W9_108086; ({ const Value t256433[] = {({ Obj* t256434 = object(2); copyInto(t256434, ({ Value t256435 = get(self, NM(83), SITE(165255)); Value t256436 = get(sc_108083, NM(83), SITE(165256)); f18228(t256435, t256436, get(sc_108083, NM(652), SITE(165257)), coat3_108098, k_108099); })); t256434->put(NM(2149), Value(({ Value t256438 = get(get(sc_108083, NM(186), SITE(165258)), NM(2149), SITE(165259)); (num(t256438) - (num(({ Value t256437 = get(g_108085, NM(166), SITE(165260)); add(t256437, get(g_108085, NM(394), SITE(165261))); })) / 2.0)); }))); Value{t256434}; })}; invoke(t256432, NM(1146), SITE(165262), t256433, uint32_t(1)); }); });
}
(void)({ const Value t256439 = W9_108086; ({ const Value t256440[] = {sc_108083, Value(({ Value t256445 = ({ Value t256442 = get(sc_108083, NM(321), SITE(165263)); add(t256442, Value((num(({ Value t256441 = get(g_108085, NM(166), SITE(165264)); add(t256441, get(g_108085, NM(394), SITE(165265))); })) / 2.0))); }); (num(t256445) - ({ Value t256444 = ({ const Value t256443 = get(t_108079, NM(1912), SITE(165266)); truthy(t256443) ? t256443 : Value(0.0); }); (num(t256444) - (num(lengthOf(a2_108084, SITE(165267))) / 2.0)); })); })), dt_108081}; invoke(t256439, NM(2707), SITE(165268), t256440, uint32_t(3)); }); });
(void)({ const Value t256446 = l_108087; ({ const Value t256447[] = {listed({W9_108086, made(SHAPE(2504), {s2_108082, Value(0.0)})})}; invoke(t256446, NM(2), SITE(165269), t256447, uint32_t(1)); }); });
}
}
Value V5_108089 = ({ const Value t256449 = self; Value t256448 = get(t256449, NM(3874), SITE(165270)); if (!truthy(t256448)) { t256448 = construct(get(self, NM(3872), SITE(165272)), nullptr, uint32_t(0)); set(t256449, NM(3874), t256448, SITE(165271)); } t256448; });
if (truthy(({ const Value t256453 = ({ const Value t256451 = rival_108080; !truthy(t256451) ? t256451 : Value(({ Value t256450 = get(rival_108080, NM(2162), SITE(165273)); !equal(t256450, ({ 0.0; undefined; })); })); }); !truthy(t256453) ? t256453 : Value(({ Value t256452 = get(rival_108080, NM(1912), SITE(165274)); less(t256452, get(rival_108080, NM(2162), SITE(165275)), 3); })); }))) {
{
Value i_108100 = get(rival_108080, NM(83), SITE(165276)); Value A3_108101 = element(G.ART2_708, i_108100); Value k_108102 = add(i_108100, get(rival_108080, NM(91), SITE(165277)));
if (!equal(({ Value t256455; t256455 = ({ const Value t256456 = get(V5_108089, NM(186), SITE(165278)); if (t256456.none()) goto L256454; get(t256456, NM(80), SITE(165279)); }); L256454: t256455; }), k_108102)) {
(void)({ const Value t256457 = V5_108089; ({ const Value t256458[] = {({ Obj* t256459 = object(2); copyInto(t256459, ({ Value t256463 = (equal(i_108100, Value(5.0)) ? TX(13908) : (less(lengthOf(A3_108101, SITE(165280)), Value(2.6), 0) ? TX(776) : TX(2744))); f18228(i_108100, t256463, Value(2000.0), ({ Value t256461; t256461 = ({ const Value t256462 = get(rival_108080, NM(1232), SITE(165281)); if (t256462.none()) goto L256460; get(t256462, NM(186), SITE(165282)); }); L256460: t256461; }), k_108102); })); t256459->put(NM(2149), Value((num(lengthOf(A3_108101, SITE(165283))) * 0.22))); Value{t256459}; })}; invoke(t256457, NM(1146), SITE(165284), t256458, uint32_t(1)); }); });
}
Value v_108103 = ({ const Value t256467 = ({ Value t256465; t256465 = ({ const Value t256466 = get(self, NM(3875), SITE(165285)); if (t256466.none()) goto L256464; get(t256466, NM(296), SITE(165286)); }); L256464: t256465; }); truthy(t256467) ? t256467 : Value(0.0); });
if (!truthy(get(V5_108089, NM(220), SITE(165287)))) {
{
(void)({ const Value t256468 = V5_108089; ({ const Value t256469[] = {made(SHAPE(2505), {TX(1567), Value(Jmax(20.0, (num(v_108103) * 3.6))), add(i_108100, Value(1.0))})}; invoke(t256468, NM(1148), SITE(165288), t256469, uint32_t(1)); }); });
(void)({ const double t256471 = ({ Value t256470 = get(rival_108080, NM(1912), SITE(165289)); (num(t256470) - (num(lengthOf(A3_108101, SITE(165290))) / 2.0)); }); set(V5_108089, NM(123), Value(t256471), SITE(165291)); t256471; });
}
}
(void)({ const Value t256472 = V5_108089; ({ const Value t256473[] = {Value(({ double t256475 = ({ Value t256474 = get(rival_108080, NM(1912), SITE(165292)); (num(t256474) - (num(lengthOf(A3_108101, SITE(165293))) / 2.0)); }); (t256475 - num(get(V5_108089, NM(123), SITE(165294)))); })), v_108103}; invoke(t256472, NM(721), SITE(165295), t256473, uint32_t(2)); }); });
(void)({ const Value t256476 = V5_108089; ({ const Value t256477[] = {dt_108081}; invoke(t256476, NM(655), SITE(165296), t256477, uint32_t(1)); }); });
(void)({ const Value t256478 = V5_108089; set(rival_108080, NM(1572), t256478, SITE(165297)); t256478; });
(void)({ const Value t256479 = l_108087; ({ const Value t256480[] = {listed({V5_108089, made(SHAPE(2504), {add(s2_108082, get(V5_108089, NM(123), SITE(165298))), Value((-3.7))})})}; invoke(t256479, NM(2), SITE(165299), t256480, uint32_t(1)); }); });
}
} else {
if (truthy(get(V5_108089, NM(220), SITE(165300)))) {
(void)({ const Value t256481 = V5_108089; invoke(t256481, NM(478), SITE(165301), nullptr, uint32_t(0)); });
}
}
return l_108087;
}
// X 155517
double f18238(Value m3_108207, double eye5_108165, double k_108164) { 
return ((num(m3_108207) - eye5_108165) * k_108164);
}
Value w18238(const Call& c) { (void)c; const double eye5_108165 = num(c.fn->held_()[0]); const double k_108164 = num(c.fn->held_()[1]); return Value(f18238(c[0], eye5_108165, k_108164)); }
// freed 155971
Value w18259(const Call& c) { Globals& G = *now_; (void)c;     Value i_108395 = c[0]; Value t_108396 = c[1]; 
return Value((!!truthy(element(G.LIMITED_5141, i_108395)) && !!truthy(({ const Value t257613 = get(t_108396, NM(460), SITE(166453)); !t257613.none() ? t257613 : Value(less(get(t_108396, NM(2304), SITE(166454)), Value(0.0), 1)); }))));
}
// function 156121
Value w18277(const Call& c) { (void)c;   const Value c2_108413 = c.fn->held_()[0];  Value h4_108414 = c[0]; 
return ({ const Value t257646 = h4_108414; const Value t257647 = element(t257646, Value(1.0)); ({ const Value t257648[] = {c2_108413}; call(t257647, t257646, t257648, uint32_t(1)); }); });
}
// function 156132
Value w18279(const Call& c) { (void)c;     Value g_108417 = c[0]; 
return ({ const Value t257651 = get(g_108417, NM(1516), SITE(166484)); ({ const Value t257652[] = {Value(function(w18280, "", 1, {}, 2))}; invoke(t257651, NM(16), SITE(166485), t257652, uint32_t(1)); }); });
}
// mark2 156960
Value w18393(const Call& c) { Globals& G = *now_; (void)c;     Value a2_108685 = c[0]; Value b_108686 = c[1]; 
(void)({ const Value t258477 = b_108686; set(a2_108685, NM(2041), t258477, SITE(167293)); t258477; });
(void)({ const Value t258478 = a2_108685; set(b_108686, NM(2041), t258478, SITE(167294)); t258478; });
(void)({ const Value t258480 = ({ const Value t258479 = G.T4_5224; set(b_108686, NM(2042), t258479, SITE(167295)); t258479; }); set(a2_108685, NM(2042), t258480, SITE(167296)); t258480; });
return undefined;
}
// step 158726
Value w18519(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_109331 = get(get(self, NM(472), SITE(168973)), NM(1400), SITE(168974)); Value L5_109332 = get(self, NM(2609), SITE(168975)); Value H7_109333 = ({ const Value t260280 = get(self, NM(60), SITE(168976)); invoke(t260280, NM(2540), SITE(168977), nullptr, uint32_t(0)); });
if (truthy(({ const Value t260283 = ({ const Value t260281 = get(self, NM(1892), SITE(168978)); !truthy(t260281) ? t260281 : Value(!truthy(H7_109333)); }); !truthy(t260283) ? t260283 : Value(!equal(({ const Value t260282 = get(self, NM(60), SITE(168979)); invoke(t260282, NM(775), SITE(168980), nullptr, uint32_t(0)); }), TX(3027))); }))) {
(void)({ const Value t260284 = self; ({ const Value t260285[] = {Value(false)}; invoke(t260284, NM(2537), SITE(168981), t260285, uint32_t(1)); }); });
}
if ((!truthy(L5_109332) || !equal(({ Value t260287; t260287 = ({ const Value t260288 = H7_109333; if (t260288.none()) goto L260286; get(t260288, NM(2609), SITE(168982)); }); L260286: t260287; }), L5_109332))) {
return undefined;
}
if (truthy(({ const Value t260290 = get(L5_109332, NM(2307), SITE(168983)); !truthy(t260290) ? t260290 : Value(({ Value t260289 = get(self, NM(2253), SITE(168984)); !equal(t260289, get(L5_109332, NM(2307), SITE(168985))); })); }))) {
{
(void)({ const Value t260291 = get(L5_109332, NM(2307), SITE(168986)); set(self, NM(2253), t260291, SITE(168987)); t260291; });
if (truthy(get(L5_109332, NM(441), SITE(168988)))) {
(void)({ const Value t260292 = get(self, NM(60), SITE(168989)); ({ const Value t260293[] = {glue({get(L5_109332, NM(441), SITE(168990)), TX(67), (equal(get(L5_109332, NM(2307), SITE(168991)), TX(13)) ? TX(14300) : TX(14301)), TX(14302)}), TX(5299), Value(4500.0)}; invoke(t260292, NM(1182), SITE(168992), t260293, uint32_t(3)); }); });
}
}
} else {
if (truthy(({ const Value t260297 = ({ const Value t260296 = ({ const bool t260295 = (!truthy(get(L5_109332, NM(2307), SITE(168993))) && equal(get(get(H7_109333, NM(219), SITE(168994)), NM(1913), SITE(168995)), TX(2398))); !t260295 ? Value(t260295) : ({ Value t260294 = get(L5_109332, NM(1851), SITE(168996)); element(t260294, get(L5_109332, NM(1291), SITE(168997))); }); }); !truthy(t260296) ? t260296 : Value(!truthy(get(L5_109332, NM(2113), SITE(168998)))); }); !truthy(t260297) ? t260297 : Value(less(get(H7_109333, NM(507), SITE(168999)), Value(4.0), 1)); }))) {
(void)({ const Value t260298 = get(self, NM(60), SITE(169000)); ({ const Value t260299[] = {glue({TX(5144), get(get(self, NM(472), SITE(169001)), NM(424), SITE(169002))}), TX(2), Value(900.0)}; invoke(t260298, NM(1182), SITE(169003), t260299, uint32_t(3)); }); });
}
}
(void)({ const Value t260300 = self; invoke(t260300, NM(1973), SITE(169004), nullptr, uint32_t(0)); });
Value s2_109334 = ({ const Value t260302 = listed({get(self, NM(1892), SITE(169005)), get(self, NM(1893), SITE(169006)), Value(!!truthy(n3_109331)), get(L5_109332, NM(2307), SITE(169007)), ({ const Value t260301 = get(self, NM(2438), SITE(169008)); invoke(t260301, NM(17), SITE(169009), nullptr, uint32_t(0)); })}); invoke(t260302, NM(17), SITE(169010), nullptr, uint32_t(0)); });
if (!equal(s2_109334, get(self, NM(626), SITE(169011)))) {
{
(void)({ const Value t260303 = s2_109334; set(self, NM(626), t260303, SITE(169012)); t260303; });
(void)({ const Value t260304 = self; invoke(t260304, NM(778), SITE(169013), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// end 158875
Value w18539(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value was_109359 = get(self, NM(736), SITE(169130)); Value n3_109360 = get(self, NM(1400), SITE(169131));
if (truthy(({ const Value t260407 = ({ const Value t260406 = ({ const Value t260405 = was_109359; !truthy(t260405) ? t260405 : Value(!truthy(get(self, NM(778), SITE(169132)))); }); !truthy(t260406) ? t260406 : Value(!equal(get(n3_109360, NM(2235), SITE(169133)), null)); }); !truthy(t260407) ? t260407 : get(get(get(self, NM(60), SITE(169134)), NM(863), SITE(169135)), NM(563), SITE(169136)); }))) {
(void)({ const Value t260411 = made(SHAPE(2555), {get(get(get(self, NM(60), SITE(169137)), NM(863), SITE(169138)), NM(563), SITE(169139)), ({ Obj* t260408 = object(2); t260408->put(NM(12), Value(true)); copyInto(t260408, ({ const Value t260409 = self; ({ const Value t260410[] = {n3_109360}; invoke(t260409, NM(2251), SITE(169140), t260410, uint32_t(1)); }); })); Value{t260408}; })}); set(self, NM(2569), t260411, SITE(169141)); t260411; });
}
(void)({ const Value t260415 = ({ const Value t260414 = ({ const Value t260413 = ({ const Value t260412 = TX(2); set(self, NM(2334), t260412, SITE(169142)); t260412; }); set(self, NM(2832), t260413, SITE(169143)); t260413; }); set(self, NM(3966), t260414, SITE(169144)); t260414; }); set(self, NM(2537), t260415, SITE(169145)); t260415; });
(void)({ const Value t260416 = get(self, NM(670), SITE(169146)); invoke(t260416, NM(1818), SITE(169147), nullptr, uint32_t(0)); });
if (truthy(n3_109360)) {
(void)({ const Value t260417 = n3_109360; invoke(t260417, NM(1064), SITE(169148), nullptr, uint32_t(0)); });
}
const Value t260418 = get(self, NM(60), SITE(169149)); needObject(t260418); Value S44_109361 = get(t260418, NM(863), SITE(169150));
(void)({ const Value t260419 = null; set(self, NM(2181), t260419, SITE(169151)); t260419; });
(void)({ const Value t260420 = TX(2); set(self, NM(2506), t260420, SITE(169152)); t260420; });
(void)({ const Value t260421 = self; invoke(t260421, NM(3971), SITE(169153), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(778), SITE(169154)))) {
{
(void)({ const bool t260422 = true; set(get(self, NM(778), SITE(169155)), NM(12), Value(t260422), SITE(169156)); t260422; });
(void)({ const Value t260423 = self; invoke(t260423, NM(233), SITE(169157), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(1316), SITE(169158)))) {
{
(void)({ const Value t260424 = global(NM(50), SITE(169159)); ({ const Value t260425[] = {S44_109361, get(self, NM(1316), SITE(169160))}; invoke(t260424, NM(55), SITE(169161), t260425, uint32_t(2)); }); });
(void)({ const Value t260426 = null; set(self, NM(1316), t260426, SITE(169162)); t260426; });
(void)({ const Value t260427 = get(get(self, NM(60), SITE(169163)), NM(3869), SITE(169164)); ({ const Value t260428[] = {({ const Value t260429 = get(S44_109361, NM(1903), SITE(169165)); truthy(t260429) ? t260429 : null; })}; invoke(t260427, NM(1903), SITE(169166), t260428, uint32_t(1)); }); });
(void)({ Value t260431 = get(get(self, NM(60), SITE(169168)), NM(1274), SITE(169169)); ({ const Value t260430 = get(S44_109361, NM(1895), SITE(169167)); set(t260431, NM(1895), t260430, SITE(169170)); t260430; }); });
if ((equal(get(S44_109361, NM(1230), SITE(169171)), TX(52)) && !(!looseEqual(({ Value t260433; t260433 = ({ const Value t260434 = get(S44_109361, NM(563), SITE(169172)); if (t260434.none()) goto L260432; get(t260434, NM(2105), SITE(169173)); }); L260432: t260433; }), null) || less(get(({ const Value t260435 = get(self, NM(60), SITE(169174)); invoke(t260435, NM(219), SITE(169175), nullptr, uint32_t(0)); }), NM(1913), SITE(169176)), Value(0.0), 1)))) {
(void)({ const Value t260436 = get(self, NM(60), SITE(169177)); invoke(t260436, NM(3972), SITE(169178), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t260437 = get(self, NM(60), SITE(169179)); invoke(t260437, NM(1551), SITE(169180), nullptr, uint32_t(0)); });
}
}
}
if (truthy(was_109359)) {
(void)({ const Value t260438 = get(self, NM(60), SITE(169181)); invoke(t260438, NM(3973), SITE(169182), nullptr, uint32_t(0)); });
}
return undefined;
}
// unhurt 159610
Value w18599(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t261277 = c[0]; if (t261277.undef()) t261277 = Value(object()); const Value t261278 = t261277; needObject(t261278); Value t261279 = get(t261278, NM(3811), SITE(170119)); if (t261279.undef()) t261279 = Value(false); Value hurt_109557 = t261279; Value t261280 = get(t261278, NM(446), SITE(170120)); if (t261280.undef()) t261280 = Value(false); Value seen4_109558 = t261280; 
Value n3_109559 = get(self, NM(219), SITE(170121));
if (truthy(({ const Value t261281 = hurt_109557; truthy(t261281) ? t261281 : get(n3_109559, NM(2074), SITE(170122)); }))) {
return undefined;
}
if (truthy(({ const Value t261284 = get(n3_109559, NM(860), SITE(170123)); !truthy(t261284) ? t261284 : Value(({ double t261283 = ({ Value t261282 = get(self, NM(174), SITE(170124)); (num(t261282) - num(get(n3_109559, NM(860), SITE(170125)))); }); (t261283 < G.CALM5_5355); })); }))) {
{
(void)({ const Value t261286 = n3_109559; Value t261285 = get(t261286, NM(4034), SITE(170126)); if (t261285.none()) { t261285 = ({ Value t261289 = add(({ Value t261287 = get(n3_109559, NM(860), SITE(170128)); add(t261287, Value(G.CALM5_5355)); }), Value(0.1)); add(t261289, Value((0.6 * num(({ const Value t261288 = self; invoke(t261288, NM(1391), SITE(170129), nullptr, uint32_t(0)); }))))); }); set(t261286, NM(4034), t261285, SITE(170127)); } t261285; });
return undefined;
}
}
(void)({ const Value t261290 = null; set(n3_109559, NM(4034), t261290, SITE(170130)); t261290; });
Value bad_109560 = ({ const Value t261292 = ({ const bool t261291 = less(get(self, NM(2379), SITE(170131)), Value(0.0), 1); t261291 ? Value(t261291) : get(n3_109559, NM(1169), SITE(170132)); }); truthy(t261292) ? t261292 : get(n3_109559, NM(1326), SITE(170133)); });
(void)({ const bool t261293 = true; set(n3_109559, NM(2074), Value(t261293), SITE(170134)); t261293; });
(void)({ const Value t261294 = null; set(n3_109559, NM(4035), t261294, SITE(170135)); t261294; });
Value was_109561 = get(self, NM(2379), SITE(170136));
(void)({ const double t261295 = 0.0; set(self, NM(2379), Value(t261295), SITE(170137)); t261295; });
(void)({ const Value t261296 = self; ({ const Value t261297[] = {Value(0.35)}; invoke(t261296, NM(3679), SITE(170138), t261297, uint32_t(1)); }); });
if (!truthy(bad_109560)) {
return ({ const Value t261298 = self; ({ const Value t261299[] = {Value(0.4), Value(1.0), TX(1432), made(SHAPE(2566), {Value(0.2)})}; invoke(t261298, NM(4020), SITE(170139), t261299, uint32_t(4)); }); });
}
(void)({ const Value t261300 = self; ({ const Value t261301[] = {Value((truthy(({ const Value t261302 = was_109561; truthy(t261302) ? t261302 : get(n3_109559, NM(860), SITE(170140)); })) ? 3.0 : 2.0)), listed({TX(14432), TX(1432), TX(14432)}), made(SHAPE(2571), {Value(0.8), Value(0.3)})}; invoke(t261300, NM(3055), SITE(170141), t261301, uint32_t(3)); }); });
if (truthy(({ const Value t261303 = get(n3_109559, NM(860), SITE(170142)); truthy(t261303) ? t261303 : get(n3_109559, NM(1326), SITE(170143)); }))) {
(void)({ const Value t261304 = self; ({ const Value t261305[] = {Value(0.8), Value(3.0), TX(14433), made(SHAPE(2568), {add(Value(0.8), ({ const Value t261306 = self; invoke(t261306, NM(1391), SITE(170144), nullptr, uint32_t(0)); }))})}; invoke(t261304, NM(4020), SITE(170145), t261305, uint32_t(4)); }); });
}
(void)({ const Value t261307 = self; ({ const Value t261308[] = {Value(0.7), Value(2.0), listed({TX(1240), TX(1432)}), made(SHAPE(2571), {Value(0.7), Value(2.2)})}; invoke(t261307, NM(4020), SITE(170146), t261308, uint32_t(4)); }); });
(void)({ const Value t261309 = self; ({ const Value t261310[] = {Value((0.25 + (num(get(self, NM(110), SITE(170147))) * 0.5))), Value(2.0), listed({TX(1676), TX(14419)}), made(SHAPE(2568), {Value(3.4)})}; invoke(t261309, NM(4020), SITE(170148), t261310, uint32_t(4)); }); });
return undefined;
}
// mix 160152
Value w18671(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109794 = c[0]; Value dt_109795 = c[1]; 
if ((!truthy(({ const Value t262212 = self; invoke(t262212, NM(4052), SITE(171043), nullptr, uint32_t(0)); })) || !equal(get(get(get(self, NM(140), SITE(171044)), NM(2220), SITE(171045)), NM(754), SITE(171046)), TX(14443)))) {
return undefined;
}
(void)({ const Value t262213 = self; invoke(t262213, NM(3792), SITE(171047), nullptr, uint32_t(0)); });
Value here3_109796 = ({ const Value t262214 = self; invoke(t262214, NM(504), SITE(171048), nullptr, uint32_t(0)); }); Value S44_109797 = get(self, NM(4003), SITE(171049)); Value c2_109798 = get(self, NM(2220), SITE(171050)); Value a2_109799 = get(c2_109798, NM(4048), SITE(171051));
double x_109800 = (Jmax(0.0, (std::fabs((num(({ const Value t262215 = get(t_109794, NM(1912), SITE(171052)); truthy(t262215) ? t262215 : Value(0.0); })) - 90.0)) - 150.0)) / 170.0); double near14_109801 = Jmax(0.42, (1.0 / (1.0 + (x_109800 * x_109800)))); double loud_109802 = (truthy(get(t_109794, NM(2543), SITE(171056))) ? ({ Value t262222 = ({ const Value t262216[] = {Value(({ Value t262219 = ({ const Value t262217 = get(t_109794, NM(0), SITE(171053)); truthy(t262217) ? t262217 : Value(0.0); }); (num(t262219) / num(({ const Value t262218 = get(t_109794, NM(2006), SITE(171054)); truthy(t262218) ? t262218 : Value(7000.0); }))); }))}; call(G.lim2_5359, undefined, t262216, uint32_t(1)); }); (num(t262222) * (0.3 + (0.7 * num(({ const Value t262220[] = {({ const Value t262221 = get(t_109794, NM(2876), SITE(171055)); truthy(t262221) ? t262221 : Value(0.0); })}; call(G.lim2_5359, undefined, t262220, uint32_t(1)); }))))); }) : 0.0); bool talk3_109803 = less(({ const Value t262223 = get(t_109794, NM(2515), SITE(171057)); truthy(t262223) ? t262223 : Value(0.0); }), Value(0.0), 1); double open11_109804 = (equal(get(self, NM(972), SITE(171058)), Value(2.0)) ? 0.5 : 1.0);
if (less(({ const Value t262225 = add(({ const Value t262224 = get(self, NM(625), SITE(171059)); truthy(t262224) ? t262224 : Value(0.0); }), dt_109795); set(self, NM(625), t262225, SITE(171060)); t262225; }), Value(0.05), 0)) {
return undefined;
}
(void)({ const double t262226 = 0.0; set(self, NM(625), Value(t262226), SITE(171061)); t262226; });
(void)({ const double t262228 = (num(({ const Value t262227 = get(self, NM(667), SITE(171062)); !t262227.none() ? t262227 : Value(0.0); })) - 0.05); set(self, NM(667), Value(t262228), SITE(171063)); t262228; });
if (less(get(self, NM(667), SITE(171064)), Value(0.0), 2)) {
{
(void)({ const double t262229 = (1.5 + (3.0 * chance())); set(self, NM(667), Value(t262229), SITE(171065)); t262229; });
(void)({ const double t262230 = ((chance() * 2.0) - 1.0); set(self, NM(4084), Value(t262230), SITE(171066)); t262230; });
}
}
(void)({ const Value t262236 = ({ Value t262235 = ({ const Value t262231 = get(self, NM(1377), SITE(171067)); truthy(t262231) ? t262231 : Value(0.0); }); add(t262235, Value((({ Value t262234 = ({ const Value t262232 = get(self, NM(4084), SITE(171068)); truthy(t262232) ? t262232 : Value(0.0); }); (num(t262234) - num(({ const Value t262233 = get(self, NM(1377), SITE(171069)); truthy(t262233) ? t262233 : Value(0.0); }))); }) * 0.035))); }); set(self, NM(1377), t262236, SITE(171070)); t262236; });
Value w_109805 = get(self, NM(1377), SITE(171071));
(void)({ const Value t262237 = get(get(self, NM(143), SITE(171072)), NM(886), SITE(171073)); ({ const Value t262238[] = {Value(({ double t262240 = (((((num(get(self, NM(2550), SITE(171074))) * open11_109804) * (0.35 + (0.65 * near14_109801))) * (talk3_109803 ? 0.62 : 1.0)) * (1.0 - (0.65 * loud_109802))) * 1.4); (t262240 * num(({ const Value t262239[] = {Value((2.6 * num(w_109805)))}; call(G.db_5360, undefined, t262239, uint32_t(1)); }))); })), a2_109799, Value(0.12)}; invoke(t262237, NM(4050), SITE(171075), t262238, uint32_t(3)); }); });
(void)({ const Value t262241 = get(get(self, NM(372), SITE(171076)), NM(4068), SITE(171077)); ({ const Value t262242[] = {Value(({ double t262243 = ((equal(get(self, NM(972), SITE(171078)), Value(2.0)) ? 1100.0 : 6800.0) * (0.3 + (0.7 * near14_109801))); (t262243 * (1.0 + (0.3 * num(w_109805)))); })), a2_109799, Value(0.15)}; invoke(t262241, NM(4050), SITE(171079), t262242, uint32_t(3)); }); });
Value kind3_109806 = (truthy(here3_109796) ? element(listed({TX(2), TX(1471), TX(14444), TX(510)}), S44_109797) : TX(2));
if (truthy(({ const bool t262251 = !equal(({ const Value t262247 = ({ Value t262245; t262245 = ({ const Value t262246 = get(self, NM(835), SITE(171080)); if (t262246.none()) goto L262244; get(t262246, NM(83), SITE(171081)); }); L262244: t262245; }); truthy(t262247) ? t262247 : TX(2); }), kind3_109806); t262251 ? Value(t262251) : ({ Value t262249; t262249 = ({ const Value t262250 = get(self, NM(835), SITE(171082)); if (t262250.none()) goto L262248; get(t262250, NM(2373), SITE(171083)); }); L262248: t262249; }); }))) {
{
if (truthy(get(self, NM(835), SITE(171084)))) {
{
(void)({ const Value t262252 = self; ({ const Value t262253[] = {get(self, NM(835), SITE(171085)), Value(0.0), Value(2.0), Value(true)}; invoke(t262252, NM(1200), SITE(171086), t262253, uint32_t(4)); }); });
if (truthy(get(get(self, NM(835), SITE(171087)), NM(2373), SITE(171088)))) {
(void)({ const Value t262254 = add(get(self, NM(174), SITE(171089)), Value(20.0)); set(self, NM(4085), t262254, SITE(171090)); t262254; });
}
(void)({ const Value t262255 = null; set(self, NM(835), t262255, SITE(171091)); t262255; });
}
}
if (truthy(({ const Value t262259 = ({ const Value t262256 = kind3_109806; !truthy(t262256) ? t262256 : Value(!truthy(get(self, NM(3533), SITE(171092)))); }); !truthy(t262259) ? t262259 : Value(({ Value t262258 = get(self, NM(174), SITE(171093)); less(t262258, ({ const Value t262257 = get(self, NM(4085), SITE(171094)); truthy(t262257) ? t262257 : Value(0.0); }), 1); })); }))) {
{
(void)({ const bool t262260 = true; set(self, NM(3533), Value(t262260), SITE(171095)); t262260; });
(void)({ const Value t262263 = ({ const Value t262261 = self; ({ const Value t262262[] = {kind3_109806}; invoke(t262261, NM(1153), SITE(171096), t262262, uint32_t(1)); }); }); ({ const Value t262264[] = {Value(function(w18672, "", 1, {self}, 2))}; invoke(t262263, NM(1340), SITE(171097), t262264, uint32_t(1)); }); });
}
}
}
}
Value want_109807 = ({ const Value t262265 = self; invoke(t262265, NM(518), SITE(171098), nullptr, uint32_t(0)); });
if (truthy(({ Value t262267; t262267 = ({ const Value t262268 = get(self, NM(835), SITE(171099)); if (t262268.none()) goto L262266; get(t262268, NM(886), SITE(171100)); }); L262266: t262267; }))) {
(void)({ const Value t262269 = get(get(get(self, NM(835), SITE(171101)), NM(886), SITE(171102)), NM(886), SITE(171103)); ({ const Value t262270[] = {get(want_109807, NM(835), SITE(171104)), a2_109799, Value((less(get(self, NM(2379), SITE(171106)), Value(0.9), 1) ? 0.12 : (truthy(get(self, NM(4007), SITE(171105))) ? 0.5 : 0.6)))}; invoke(t262269, NM(4050), SITE(171107), t262270, uint32_t(3)); }); });
}
for (Keys t262271(G.LAYER_5361); t262271.next();) { Value k_109809 = t262271.now();
{
Value L5_109810 = ({ const Value t262273 = get(self, NM(732), SITE(171108)); const Value t262274 = k_109809; Value t262272 = element(t262273, t262274); if (!truthy(t262272)) { t262272 = made(SHAPE(2587), {null, Value(0.0), Value((-99.0))}); put(t262273, t262274, t262272); } t262272; }); Value up6_109811 = element(want_109807, k_109809); Value soon2_109812 = ({ const bool t262279 = less(up6_109811, Value(0.003), 1); t262279 ? Value(t262279) : ({ const Value t262278 = here3_109796; !truthy(t262278) ? t262278 : ({ const Value t262275 = G.LAYER_5361; const Value t262276 = element(t262275, k_109809); ({ const Value t262277[] = {self}; call(t262276, t262275, t262277, uint32_t(1)); }); }); }); });
if (truthy(({ Value t262281; t262281 = ({ const Value t262282 = get(L5_109810, NM(129), SITE(171109)); if (t262282.none()) goto L262280; get(t262282, NM(2373), SITE(171110)); }); L262280: t262281; }))) {
{
(void)({ const Value t262283 = null; set(L5_109810, NM(129), t262283, SITE(171111)); t262283; });
(void)({ const Value t262284 = add(get(self, NM(174), SITE(171112)), Value(20.0)); set(L5_109810, NM(1691), t262284, SITE(171113)); t262284; });
}
}
if (truthy(({ const Value t262288 = ({ const Value t262286 = ({ const Value t262285 = soon2_109812; !truthy(t262285) ? t262285 : Value(!truthy(get(L5_109810, NM(129), SITE(171114)))); }); !truthy(t262286) ? t262286 : Value(!truthy(get(L5_109810, NM(1141), SITE(171115)))); }); !truthy(t262288) ? t262288 : Value(({ Value t262287 = get(self, NM(174), SITE(171116)); less(t262287, get(L5_109810, NM(1691), SITE(171117)), 1); })); }))) {
{
(void)({ const bool t262289 = true; set(L5_109810, NM(1141), Value(t262289), SITE(171118)); t262289; });
(void)({ const Value t262292 = ({ const Value t262290 = self; ({ const Value t262291[] = {k_109809}; invoke(t262290, NM(1153), SITE(171119), t262291, uint32_t(1)); }); }); ({ const Value t262293[] = {Value(function(w18673, "", 1, {L5_109810, self}, 2))}; invoke(t262292, NM(1340), SITE(171120), t262293, uint32_t(1)); }); });
}
}
if (truthy(({ Value t262295; t262295 = ({ const Value t262296 = get(L5_109810, NM(129), SITE(171121)); if (t262296.none()) goto L262294; get(t262296, NM(886), SITE(171122)); }); L262294: t262295; }))) {
{
(void)({ const Value t262297 = get(get(get(L5_109810, NM(129), SITE(171123)), NM(886), SITE(171124)), NM(886), SITE(171125)); ({ const Value t262298[] = {up6_109811, a2_109799, Value(0.5)}; invoke(t262297, NM(4050), SITE(171126), t262298, uint32_t(3)); }); });
if (truthy(soon2_109812)) {
(void)({ const Value t262299 = get(self, NM(174), SITE(171127)); set(L5_109810, NM(81), t262299, SITE(171128)); t262299; });
} else {
if ((({ Value t262300 = get(self, NM(174), SITE(171129)); (num(t262300) - num(get(L5_109810, NM(81), SITE(171130)))); }) > 25.0)) {
{
(void)({ const Value t262301 = self; ({ const Value t262302[] = {get(L5_109810, NM(129), SITE(171131)), Value(0.0), Value(0.5), Value(true)}; invoke(t262301, NM(1200), SITE(171132), t262302, uint32_t(4)); }); });
(void)({ const Value t262303 = null; set(L5_109810, NM(129), t262303, SITE(171133)); t262303; });
}
}
}
}
}
}
}
return undefined;
}
// function 160227
Value w18682(const Call& c) { (void)c;     Value e_109833 = c[0]; 
return Value(({ double t262340 = ({ double t262339 = ({ Value t262336 = ({ const Value t262332 = e_109833; ({ const Value t262333[] = {TX(2057), TX(179), TX(486), TX(14445)}; invoke(t262332, NM(81), SITE(171151), t262333, uint32_t(4)); }); }); (num(t262336) * ({ double t262335 = ({ double t262334 = (num(get(e_109833, NM(4086), SITE(171152))) * 1.5); (t262334 + (num(get(e_109833, NM(426), SITE(171153))) * 2.0)); }); (t262335 + (0.22 * num(get(e_109833, NM(502), SITE(171154))))); })); }); (t262339 * (0.25 + (0.75 * num(({ const Value t262337 = e_109833; ({ const Value t262338[] = {Value(248.0), Value(180.0)}; invoke(t262337, NM(652), SITE(171155), t262338, uint32_t(2)); }); }))))); }); (t262340 * double(less(get(e_109833, NM(140), SITE(171156)), Value(1900.0), 0))); }));
}
// function 160264
Value w18718(const Call& c) { Globals& G = *now_; (void)c;     Value e_109869 = c[0]; 
return Value((({ Value t262646 = ({ const Value t262643[] = {e_109869, TX(2107), TX(2108), TX(11888)}; call(G.at16_5367, undefined, t262643, uint32_t(4)); }); (num(t262646) * num(({ const Value t262644 = e_109869; ({ const Value t262645[] = {Value(0.0), Value(5.0)}; invoke(t262644, NM(624), SITE(171308), t262645, uint32_t(2)); }); }))); }) * 0.8));
}
// function 160306
Value w18757(const Call& c) { Globals& G = *now_; (void)c;     Value e_109908 = c[0]; 
return Value(({ double t262918 = ({ Value t262917 = ({ const Value t262916[] = {e_109908, TX(14462), TX(2103), TX(14465), TX(14463)}; call(G.at16_5367, undefined, t262916, uint32_t(5)); }); (num(t262917) * num(get(e_109908, NM(549), SITE(171439)))); }); (t262918 * (equal(get(e_109908, NM(623), SITE(171440)), TX(14465)) ? 0.6 : 1.0)); }));
}
// function 160553
Value w18938(const Call& c) { (void)c;     Value e_110097 = c[0]; 
return Value(({ double t264069 = ({ double t264068 = (equal(get(e_110097, NM(104), SITE(171980)), TX(48)) ? (0.02 + (0.6 * num(({ const Value t264063 = e_110097; ({ const Value t264064[] = {Value(2200.0)}; invoke(t264063, NM(450), SITE(171978), t264064, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t264065 = e_110097; ({ const Value t264066[] = {Value(2200.0)}; invoke(t264065, NM(450), SITE(171979), t264066, uint32_t(1)); }); }))))); (t264068 * ({ double t264067 = (0.7 + (0.8 * num(get(e_110097, NM(426), SITE(171981))))); (t264067 + (0.5 * num(get(e_110097, NM(549), SITE(171982))))); })); }); (t264069 * double(less(get(e_110097, NM(140), SITE(171983)), Value(1900.0), 0))); }));
}
// sound 162041
static Sleeper g19212(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_110814 = c[0]; 
if (!truthy(({ const Value t267134 = self; invoke(t267134, NM(780), SITE(174647), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t267135 = self; invoke(t267135, NM(3792), SITE(174648), nullptr, uint32_t(0)); });
Value c2_110815 = get(self, NM(2220), SITE(174649)); Value p_110816 = get(v_110814, NM(124), SITE(174650)); Value t0_110817 = get(self, NM(174), SITE(174651)); Value buf2_110818 = (co_await Wait{({ const Value t267136 = self; ({ const Value t267137[] = {get(v_110814, NM(152), SITE(174652))}; invoke(t267136, NM(4070), SITE(174653), t267137, uint32_t(1)); }); })});
if (truthy(({ const Value t267141 = ({ const Value t267139 = ({ const bool t267138 = (!truthy(buf2_110818) || !equal(c2_110815, get(self, NM(2220), SITE(174654)))); t267138 ? Value(t267138) : get(v_110814, NM(2373), SITE(174655)); }); truthy(t267139) ? t267139 : Value(((num(get(self, NM(174), SITE(174656))) - num(t0_110817)) > 0.8)); }); truthy(t267141) ? t267141 : Value(!truthy(({ const Value t267140 = self; invoke(t267140, NM(780), SITE(174657), nullptr, uint32_t(0)); }))); }))) {
co_return undefined;
}
Value s2_110819 = ({ const Value t267142 = c2_110815; invoke(t267142, NM(4071), SITE(174658), nullptr, uint32_t(0)); }); Value f3_110820 = ({ const Value t267143 = c2_110815; invoke(t267143, NM(4067), SITE(174659), nullptr, uint32_t(0)); }); Value g_110821 = ({ const Value t267144 = c2_110815; invoke(t267144, NM(4066), SITE(174660), nullptr, uint32_t(0)); }); Value a2_110822 = add(get(c2_110815, NM(4048), SITE(174661)), Value(0.005));
(void)({ const Value t267145 = buf2_110818; set(s2_110819, NM(1788), t267145, SITE(174662)); t267145; });
(void)({ const Value t267146 = TX(14441); set(f3_110820, NM(199), t267146, SITE(174663)); t267146; });
(void)({ const Value t267147 = s2_110819; ({ const Value t267148[] = {f3_110820}; invoke(t267147, NM(4058), SITE(174664), t267148, uint32_t(1)); }); });
(void)({ const Value t267149 = s2_110819; set(v_110814, NM(1076), t267149, SITE(174665)); t267149; });
(void)({ const Value t267150 = g_110821; set(v_110814, NM(886), t267150, SITE(174666)); t267150; });
Value last4_110823 = f3_110820; Box* extra2_110824 = box(Value(array()));
if (truthy(get(p_110816, NM(81), SITE(174667)))) {
{
Value w_110825 = ({ const Value t267151 = self; ({ const Value t267152[] = {v_110814}; invoke(t267151, NM(4158), SITE(174668), t267152, uint32_t(1)); }); }); Value f22_110826 = ({ const Value t267153 = c2_110815; invoke(t267153, NM(4067), SITE(174669), nullptr, uint32_t(0)); }); Value n3_110827 = ({ Value t267155; t267155 = ({ const Value t267156 = c2_110815; const Value t267157 = get(t267156, NM(4076), SITE(174670)); if (t267157.none()) goto L267154; call(t267157, t267156, nullptr, uint32_t(0)); }); L267154: t267155; }); Value e_110828 = ({ const Value t267158 = c2_110815; invoke(t267158, NM(4066), SITE(174671), nullptr, uint32_t(0)); }); Value i_110829 = ({ const Value t267159 = get(p_110816, NM(707), SITE(174672)); truthy(t267159) ? t267159 : Value(0.004); }); Value gr_110830 = ({ const Value t267160 = c2_110815; invoke(t267160, NM(4067), SITE(174673), nullptr, uint32_t(0)); });
(void)({ const Value t267161 = TX(14441); set(f22_110826, NM(199), t267161, SITE(174674)); t267161; });
(void)({ const Value t267162 = TX(14549); set(gr_110830, NM(199), t267162, SITE(174675)); t267162; });
(void)({ Value t267167 = get(gr_110830, NM(4068), SITE(174679)); ({ const double t267166 = (truthy(({ Value t267164; t267164 = ({ const Value t267165 = get(get(self, NM(4128), SITE(174676)), NM(472), SITE(174677)); if (t267165.none()) goto L267163; get(t267165, NM(4097), SITE(174678)); }); L267163: t267164; })) ? 260.0 : 420.0); set(t267167, NM(114), Value(t267166), SITE(174680)); t267166; }); });
(void)({ const double t267168 = 0.8; set(get(gr_110830, NM(1262), SITE(174681)), NM(114), Value(t267168), SITE(174682)); t267168; });
(void)({ Value t267170 = get(gr_110830, NM(886), SITE(174684)); ({ const Value t267169 = get(w_110825, NM(4155), SITE(174683)); set(t267170, NM(114), t267169, SITE(174685)); t267169; }); });
(void)({ Value t267173 = get(f3_110820, NM(1262), SITE(174688)); ({ const double t267172 = ({ const double t267171 = (-6.02); set(get(f22_110826, NM(1262), SITE(174686)), NM(114), Value(t267171), SITE(174687)); t267171; }); set(t267173, NM(114), Value(t267172), SITE(174689)); t267172; }); });
(void)({ Value t267177 = get(f3_110820, NM(4068), SITE(174693)); ({ const Value t267176 = ({ Value t267175 = get(f22_110826, NM(4068), SITE(174691)); ({ const Value t267174 = get(w_110825, NM(116), SITE(174690)); set(t267175, NM(114), t267174, SITE(174692)); t267174; }); }); set(t267177, NM(114), t267176, SITE(174694)); t267176; }); });
(void)({ const Value t267178 = f3_110820; ({ const Value t267179[] = {f22_110826}; invoke(t267178, NM(4058), SITE(174695), t267179, uint32_t(1)); }); });
(void)({ const Value t267180 = f22_110826; ({ const Value t267181[] = {gr_110830}; invoke(t267180, NM(4058), SITE(174696), t267181, uint32_t(1)); }); });
(void)({ const Value t267182 = gr_110830; ({ const Value t267183[] = {g_110821}; invoke(t267182, NM(4058), SITE(174697), t267183, uint32_t(1)); }); });
(void)({ Value t267185 = get(s2_110819, NM(4072), SITE(174699)); ({ const Value t267184 = get(w_110825, NM(1723), SITE(174698)); set(t267185, NM(114), t267184, SITE(174700)); t267184; }); });
(void)({ const Value t267186 = get(g_110821, NM(886), SITE(174701)); ({ const Value t267187[] = {Value(0.0), a2_110822}; invoke(t267186, NM(4073), SITE(174702), t267187, uint32_t(2)); }); });
(void)({ const Value t267188 = get(g_110821, NM(886), SITE(174703)); ({ const Value t267189[] = {({ const Value t267190[] = {get(w_110825, NM(1123), SITE(174704))}; call(G.db2_5400, undefined, t267190, uint32_t(1)); }), add(a2_110822, i_110829)}; invoke(t267188, NM(4074), SITE(174705), t267189, uint32_t(2)); }); });
if (truthy(get(p_110816, NM(707), SITE(174706)))) {
{
Value end2_110831 = add(a2_110822, Value(({ Value t267191 = get(buf2_110818, NM(4075), SITE(174707)); (num(t267191) / num(get(w_110825, NM(1723), SITE(174708)))); })));
(void)({ const Value t267192 = get(g_110821, NM(886), SITE(174709)); ({ const Value t267193[] = {Value(0.0), Value((num(end2_110831) - num(i_110829))), Value((num(i_110829) / 3.0))}; invoke(t267192, NM(4050), SITE(174710), t267193, uint32_t(3)); }); });
(void)({ const double t267194 = (num(end2_110831) - num(i_110829)); set(v_110814, NM(4159), Value(t267194), SITE(174711)); t267194; });
}
}
if (truthy(n3_110827)) {
(void)({ Value t267196 = get(n3_110827, NM(987), SITE(174713)); ({ const Value t267195 = get(w_110825, NM(987), SITE(174712)); set(t267196, NM(114), t267195, SITE(174714)); t267195; }); });
}
(void)({ Value t267199 = get(e_110828, NM(886), SITE(174716)); ({ const Value t267198 = ({ const Value t267197[] = {get(w_110825, NM(729), SITE(174715))}; call(G.db2_5400, undefined, t267197, uint32_t(1)); }); set(t267199, NM(114), t267198, SITE(174717)); t267198; }); });
if (truthy(n3_110827)) {
(void)({ const Value t267200 = g_110821; ({ const Value t267201[] = {n3_110827}; invoke(t267200, NM(4058), SITE(174718), t267201, uint32_t(1)); }); });
}
(void)({ const Value t267203 = ({ const Value t267202 = n3_110827; truthy(t267202) ? t267202 : g_110821; }); ({ const Value t267204[] = {get(self, NM(2393), SITE(174719))}; invoke(t267203, NM(4058), SITE(174720), t267204, uint32_t(1)); }); });
(void)({ const Value t267205 = g_110821; ({ const Value t267206[] = {e_110828}; invoke(t267205, NM(4058), SITE(174721), t267206, uint32_t(1)); }); });
(void)({ const Value t267207 = e_110828; ({ const Value t267208[] = {({ const Value t267209 = self; invoke(t267209, NM(1717), SITE(174722), nullptr, uint32_t(0)); })}; invoke(t267207, NM(4058), SITE(174723), t267208, uint32_t(1)); }); });
(void)({ const Value t267210 = made(SHAPE(2643), {f3_110820, f22_110826, n3_110827, e_110828}); set(v_110814, NM(4161), t267210, SITE(174724)); t267210; });
(void)({ const Value t267211 = add(add(get(self, NM(174), SITE(174725)), i_110829), Value(0.05)); set(v_110814, NM(2113), t267211, SITE(174726)); t267211; });
(void)(extra2_110824->v = listed({f22_110826, gr_110830, n3_110827, e_110828}));
}
} else {
{
(void)({ Value t267213 = get(s2_110819, NM(4072), SITE(174728)); ({ const Value t267212 = get(p_110816, NM(1723), SITE(174727)); set(t267213, NM(114), t267212, SITE(174729)); t267212; }); });
if (truthy(get(p_110816, NM(683), SITE(174730)))) {
{
(void)({ const Value t267214 = get(s2_110819, NM(4072), SITE(174731)); ({ const Value t267215[] = {Value((num(get(p_110816, NM(1723), SITE(174732))) * 1.12)), a2_110822}; invoke(t267214, NM(4073), SITE(174733), t267215, uint32_t(2)); }); });
(void)({ const Value t267216 = get(s2_110819, NM(4072), SITE(174734)); ({ const Value t267217[] = {Value((num(get(p_110816, NM(1723), SITE(174735))) * 0.84)), add(a2_110822, Value((num(get(buf2_110818, NM(4075), SITE(174736))) * 0.8)))}; invoke(t267216, NM(4074), SITE(174737), t267217, uint32_t(2)); }); });
}
}
(void)({ Value t267220 = get(f3_110820, NM(4068), SITE(174744)); ({ const double t267219 = (truthy(get(self, NM(1135), SITE(174743))) ? (truthy(({ const Value t267218 = get(p_110816, NM(2553), SITE(174738)); truthy(t267218) ? t267218 : Value(equal(get(p_110816, NM(152), SITE(174739)), TX(1587))); })) ? 2700.0 : 420.0) : (truthy(get(p_110816, NM(473), SITE(174742))) ? f5462(get(p_110816, NM(473), SITE(174740)), Value(15.0), Value(65.0)) : ((15000.0 * Jpow((1.0 - num(get(p_110816, NM(57), SITE(174741)))), 1.7)) + 900.0))); set(t267220, NM(114), Value(t267219), SITE(174745)); t267219; }); });
(void)({ const Value t267221 = get(g_110821, NM(886), SITE(174746)); ({ const Value t267222[] = {Value(0.0), a2_110822}; invoke(t267221, NM(4073), SITE(174747), t267222, uint32_t(2)); }); });
(void)({ const Value t267223 = get(g_110821, NM(886), SITE(174748)); ({ const Value t267224[] = {({ const Value t267225[] = {get(p_110816, NM(1123), SITE(174749))}; call(G.db2_5400, undefined, t267225, uint32_t(1)); }), add(a2_110822, Value(0.004))}; invoke(t267223, NM(4074), SITE(174750), t267224, uint32_t(2)); }); });
(void)({ const Value t267226 = f3_110820; ({ const Value t267227[] = {g_110821}; invoke(t267226, NM(4058), SITE(174751), t267227, uint32_t(1)); }); });
Value end2_110832 = g_110821;
if (truthy(({ const Value t267228 = get(c2_110815, NM(4076), SITE(174752)); !truthy(t267228) ? t267228 : Value((std::fabs(num(get(p_110816, NM(987), SITE(174753)))) > 0.04)); }))) {
{
(void)(end2_110832 = ({ const Value t267229 = c2_110815; invoke(t267229, NM(4076), SITE(174754), nullptr, uint32_t(0)); }));
(void)({ Value t267231 = get(end2_110832, NM(987), SITE(174756)); ({ const Value t267230 = get(p_110816, NM(987), SITE(174755)); set(t267231, NM(114), t267230, SITE(174757)); t267230; }); });
(void)({ const Value t267232 = g_110821; ({ const Value t267233[] = {end2_110832}; invoke(t267232, NM(4058), SITE(174758), t267233, uint32_t(1)); }); });
(void)(extra2_110824->v = listed({end2_110832}));
}
}
(void)({ const Value t267234 = end2_110832; ({ const Value t267235[] = {get(self, NM(2393), SITE(174759))}; invoke(t267234, NM(4058), SITE(174760), t267235, uint32_t(1)); }); });
Value hall5_110833 = ({ const Value t267236 = regex(TX(14551), ""); ({ const Value t267237[] = {({ Value t267239; t267239 = ({ const Value t267240 = get(get(self, NM(4128), SITE(174761)), NM(472), SITE(174762)); if (t267240.none()) goto L267238; get(t267240, NM(4098), SITE(174763)); }); L267238: t267239; })}; invoke(t267236, NM(72), SITE(174764), t267237, uint32_t(1)); }); });
if (truthy(({ const Value t267242 = ({ const bool t267241 = less(get(p_110816, NM(473), SITE(174765)), Value(40.0), 1); t267241 ? Value(t267241) : hall5_110833; }); !truthy(t267242) ? t267242 : Value(!truthy(get(self, NM(1135), SITE(174766)))); }))) {
{
Value e_110834 = ({ const Value t267243 = c2_110815; invoke(t267243, NM(4066), SITE(174767), nullptr, uint32_t(0)); });
(void)({ Value t267253 = get(e_110834, NM(886), SITE(174773)); ({ const Value t267252 = ({ const Value t267244[] = {({ Value t267251 = get(({ Value t267249 = G.ECHO_5391; element(t267249, ({ const Value t267248 = ({ Value t267246; t267246 = ({ const Value t267247 = get(get(self, NM(4128), SITE(174768)), NM(472), SITE(174769)); if (t267247.none()) goto L267245; get(t267247, NM(4098), SITE(174770)); }); L267245: t267246; }); truthy(t267248) ? t267248 : TX(265); })); }), NM(729), SITE(174771)); add(t267251, Value((7.0 * std::log10((({ double t267250 = (truthy(hall5_110833) ? 14.0 : 1.0); Jmax(t267250, num(get(p_110816, NM(473), SITE(174772)))); }) / 300.0))))); })}; call(G.db2_5400, undefined, t267244, uint32_t(1)); }); set(t267253, NM(114), t267252, SITE(174774)); t267252; }); });
(void)({ const Value t267254 = g_110821; ({ const Value t267255[] = {e_110834}; invoke(t267254, NM(4058), SITE(174775), t267255, uint32_t(1)); }); });
(void)({ const Value t267256 = e_110834; ({ const Value t267257[] = {({ const Value t267258 = self; invoke(t267258, NM(1717), SITE(174776), nullptr, uint32_t(0)); })}; invoke(t267256, NM(4058), SITE(174777), t267257, uint32_t(1)); }); });
(void)({ const Value t267259 = extra2_110824->v; ({ const Value t267260[] = {e_110834}; invoke(t267259, NM(2), SITE(174778), t267260, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t267261 = Value(function(w19213, "", 0, {s2_110819, f3_110820, g_110821, Value(reinterpret_cast<uint64_t>(extra2_110824), 0)}, 2)); set(s2_110819, NM(4078), t267261, SITE(174779)); t267261; });
(void)({ const Value t267262 = s2_110819; ({ const Value t267263[] = {a2_110822}; invoke(t267262, NM(1148), SITE(174780), t267263, uint32_t(1)); }); });
co_return undefined;
}
Value w19212(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19212(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// level2 162374
Value w19240(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const double ear_110994 = num(c.fn->held_()[0]);  Value spl_111002 = c[0]; 
return Value(({ Value t267761 = ({ const Value t267760[] = {Value(((((-18.0) + (0.7 * (num(spl_111002) - 45.0))) + 8.0) + ear_110994))}; call(G.db2_5400, undefined, t267760, uint32_t(1)); }); (num(t267761) * num(get(self, NM(1078), SITE(175217)))); }));
}
// function 162714
Value w19277(const Call& c) { (void)c;     Value a2_111121 = c[0]; Value q2_111122 = c[1]; 
return add(a2_111121, element(q2_111122, 1.0));
}
// function 162722
Value w19279(const Call& c) { (void)c;     Value w_111123 = c[0]; 
return Value(!equal(w_111123, TX(1974)));
}
// function 163968
Value w19437(const Call& c) { (void)c;   const Value x_111731 = c.fn->held_()[0]; const double a3_111759 = num(c.fn->held_()[1]); const double d_111758 = num(c.fn->held_()[2]); const Value k_111733 = c.fn->held_()[3]; const double y2_111760 = num(c.fn->held_()[4]); const double shake_111740 = num(c.fn->held_()[5]); const Value g_111735 = c.fn->held_()[6];   
(void)({ const Value t269980 = x_111731; invoke(t269980, NM(119), SITE(177068), nullptr, uint32_t(0)); });
(void)({ const Value t269981 = x_111731; ({ const Value t269982[] = {Value((a3_111759 - ((0.16 * d_111758) * num(k_111733)))), Value(y2_111760)}; invoke(t269981, NM(326), SITE(177069), t269982, uint32_t(2)); }); });
(void)({ const Value t269983 = x_111731; ({ const Value t269984[] = {Value((a3_111759 - ((0.36 * d_111758) * num(k_111733)))), Value((y2_111760 + shake_111740)), Value((a3_111759 - ((0.36 * d_111758) * num(k_111733)))), Value((num(g_111735) - (0.02 * num(k_111733))))}; invoke(t269983, NM(327), SITE(177070), t269984, uint32_t(4)); }); });
return undefined;
}
// function 164278
Value w19453(const Call& c) { (void)c;   const Value h4_111876 = c.fn->held_()[0];  Value i_111877 = c[0]; 
return ({ const Value t270384[] = {({ const Value t270385 = h4_111876; ({ const Value t270386[] = {i_111877, add(i_111877, Value(2.0))}; invoke(t270385, NM(74), SITE(177388), t270386, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(177387)), undefined, t270384, uint32_t(2)); });
}
// four3 164283
Value w19455(const Call& c) { (void)c;     Value c2_111880 = c[0]; Value a2_111881 = c[1]; Value p_111882 = c[2]; Value b_111883 = c[3]; Value q2_111884 = c[4]; Value g_111885 = c[5]; Value r4_111886 = c[6]; Value h4_111887 = c[7]; Value s2_111888 = c[8]; 
double u_111889 = ({ double t270389 = ({ double t270387 = (num(b_111883) - num(a2_111881)); (t270387 * (num(r4_111886) - num(p_111882))); }); (t270389 - ({ double t270388 = (num(g_111885) - num(a2_111881)); (t270388 * (num(q2_111884) - num(p_111882))); })); }); double v_111890 = ({ double t270392 = ({ double t270390 = (num(g_111885) - num(a2_111881)); (t270390 * (num(s2_111888) - num(p_111882))); }); (t270392 - ({ double t270391 = (num(h4_111887) - num(a2_111881)); (t270391 * (num(r4_111886) - num(p_111882))); })); });
if (((u_111889 + v_111890) > 0.0)) {
{
if ((equal(get(c2_111880, NM(537), SITE(177389)), Value(true)) && ((u_111889 * v_111890) >= 0.0))) {
return ({ const Value t270393 = c2_111880; ({ const Value t270394[] = {a2_111881, p_111882, b_111883, q2_111884, g_111885, r4_111886, h4_111887, s2_111888}; invoke(t270393, NM(4189), SITE(177390), t270394, uint32_t(8)); }); });
}
(void)({ const Value t270395 = c2_111880; ({ const Value t270396[] = {a2_111881, p_111882}; invoke(t270395, NM(326), SITE(177391), t270396, uint32_t(2)); }); });
(void)({ const Value t270397 = c2_111880; ({ const Value t270398[] = {b_111883, q2_111884}; invoke(t270397, NM(276), SITE(177392), t270398, uint32_t(2)); }); });
(void)({ const Value t270399 = c2_111880; ({ const Value t270400[] = {g_111885, r4_111886}; invoke(t270399, NM(276), SITE(177393), t270400, uint32_t(2)); }); });
(void)({ const Value t270401 = c2_111880; ({ const Value t270402[] = {h4_111887, s2_111888}; invoke(t270401, NM(276), SITE(177394), t270402, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_111880, NM(537), SITE(177395)), Value(true)) && ((u_111889 * v_111890) >= 0.0))) {
return ({ const Value t270403 = c2_111880; ({ const Value t270404[] = {a2_111881, p_111882, h4_111887, s2_111888, g_111885, r4_111886, b_111883, q2_111884}; invoke(t270403, NM(4189), SITE(177396), t270404, uint32_t(8)); }); });
}
(void)({ const Value t270405 = c2_111880; ({ const Value t270406[] = {a2_111881, p_111882}; invoke(t270405, NM(326), SITE(177397), t270406, uint32_t(2)); }); });
(void)({ const Value t270407 = c2_111880; ({ const Value t270408[] = {h4_111887, s2_111888}; invoke(t270407, NM(276), SITE(177398), t270408, uint32_t(2)); }); });
(void)({ const Value t270409 = c2_111880; ({ const Value t270410[] = {g_111885, r4_111886}; invoke(t270409, NM(276), SITE(177399), t270410, uint32_t(2)); }); });
(void)({ const Value t270411 = c2_111880; ({ const Value t270412[] = {b_111883, q2_111884}; invoke(t270411, NM(276), SITE(177400), t270412, uint32_t(2)); }); });
}
}
(void)({ const Value t270413 = c2_111880; invoke(t270413, NM(277), SITE(177401), nullptr, uint32_t(0)); });
return undefined;
}
// slow 164496
Value w19488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_111956 = c[0]; Value i_111957 = c[1]; 
Value h4_111958 = get(self, NM(504), SITE(177682)); Value dry6_111959 = get(self, NM(575), SITE(177683));
return ({ const Value t270720[] = {g_111956, get(self, NM(611), SITE(177684)), made(SHAPE(2685), {i_111957, (truthy(dry6_111959) ? null : Value(function(w19489, "", 1, {self}, 2))), (truthy(dry6_111959) ? Value(0.0) : ({ const Value t270721 = get(h4_111958, NM(505), SITE(177685)); truthy(t270721) ? t270721 : Value(0.0); })), (truthy(dry6_111959) ? Value(0.0) : ({ const Value t270722 = get(h4_111958, NM(2018), SITE(177686)); truthy(t270722) ? t270722 : Value(0.0); }))})}; call(G.slowed_8238, undefined, t270720, uint32_t(3)); });
}
// to2 165895
double f19636(Value x_112776, Value goes2_112771) { Globals& G = *now_; 
return (truthy(goes2_112771) ? ({ Value t272478 = ({ const Value t272477[] = {x_112776}; call(G.slip_1428, undefined, t272477, uint32_t(1)); }); (num(t272478) * num(get(G.STOP_1423, NM(442), SITE(179302)))); }) : 0.0);
}
// past 165934
Value w19641(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112797 = c[0]; Value v_112798 = c[1]; Value dt_112799 = c[2]; Value d_112800 = c[3]; Value len3_112801 = c[4]; Value things21_112802 = c[5]; Value kind3_112803 = c[6]; Value t272497 = c[7]; if (t272497.undef()) t272497 = Value(array()); Value folk4_112804 = t272497; 
if (truthy(get(self, NM(638), SITE(179320)))) {
(void)({ const double t272498 = (num(s2_112797) - num(d_112800)); set(self, NM(58), Value(t272498), SITE(179321)); t272498; });
} else {
(void)(d_112800 = Value((num(s2_112797) - num(get(self, NM(58), SITE(179322))))));
}
double pump_112805 = 0.0;
if (equal(kind3_112803, TX(54))) {
{
(void)(pump_112805 = 99.0);
{ double q2_112807 = 0.0;
for (; ({ double t272500 = q2_112807; less(Value(t272500), get(G.STOP_1423, NM(1099), SITE(179323)), 0); }); (q2_112807 = (q2_112807 + 1.0))) {
{
double e_112808 = (num(({ const Value t272501[] = {made(SHAPE(516), {Value((num(s2_112797) - num(d_112800)))}), Value(q2_112807)}; call(G.dockAt_1429, undefined, t272501, uint32_t(2)); })) - num(s2_112797));
if (((e_112808 > (-0.6)) && (e_112808 < pump_112805))) {
(void)(pump_112805 = e_112808);
}
}
} }
}
} else {
(void)(pump_112805 = (-9.0));
}
Value x_112806 = ({ const Value t272502 = get(self, NM(2467), SITE(179324)); ({ const Value t272503[] = {made(SHAPE(2703), {s2_112797, v_112798, dt_112799, len3_112801, d_112800, (truthy(get(self, NM(638), SITE(179325))) ? things21_112802 : Value(array())), Value(pump_112805), get(self, NM(638), SITE(179326)), kind3_112803, (truthy(({ const Value t272509 = get(self, NM(638), SITE(179330)); !truthy(t272509) ? t272509 : get(get(self, NM(2467), SITE(179331)), NM(2193), SITE(179332)); })) ? ({ const Value t272504 = self; ({ const Value t272505[] = {kind3_112803, Value((num(s2_112797) - num(d_112800))), Value(std::fabs(({ Value t272508 = get(self, NM(456), SITE(179327)); (num(t272508) - ({ Value t272507 = ({ const Value t272506[] = {d_112800}; call(G.slip_1428, undefined, t272506, uint32_t(1)); }); (num(t272507) * num(get(G.STOP_1423, NM(442), SITE(179328)))); })); })))}; invoke(t272504, NM(1986), SITE(179329), t272505, uint32_t(3)); }); }) : Value(array())), (truthy(get(self, NM(638), SITE(179333))) ? folk4_112804 : Value(array()))})}; invoke(t272502, NM(655), SITE(179334), t272503, uint32_t(1)); }); });
(void)({ const Value t272513 = (less(x_112806, Value(0.0), 0) ? Value(({ Value t272510 = get(self, NM(456), SITE(179335)); (num(t272510) * (1.0 + (num(x_112806) / num(get(G.STOP_1423, NM(442), SITE(179336)))))); })) : ({ Value t272512 = get(self, NM(456), SITE(179337)); add(t272512, Value((num(x_112806) * num(({ const Value t272511[] = {d_112800}; call(G.beside2_1750, undefined, t272511, uint32_t(1)); }))))); })); set(self, NM(442), t272513, SITE(179338)); t272513; });
(void)({ const Value t272514 = self; ({ const Value t272515[] = {s2_112797, d_112800}; invoke(t272514, NM(452), SITE(179339), t272515, uint32_t(2)); }); });
return undefined;
}
// manual 168051
Value w19805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t275381 = ({ const Value t275377 = ({ const Value t275376 = ({ const Value t275375 = ({ const Value t275374 = ({ const Value t275370 = ({ const bool t275369 = !truthy(get(self, NM(2540), SITE(182167))); !t275369 ? Value(t275369) : get(self, NM(2600), SITE(182168)); }); !truthy(t275370) ? t275370 : get(self, NM(1850), SITE(182169)); }); !truthy(t275374) ? t275374 : Value(!!truthy(({ Value t275372; t275372 = ({ const Value t275373 = get(self, NM(1603), SITE(182170)); if (t275373.none()) goto L275371; get(t275373, NM(2642), SITE(182171)); }); L275371: t275372; }))); }); !truthy(t275375) ? t275375 : Value(!!truthy(get(self, NM(515), SITE(182172)))); }); !truthy(t275376) ? t275376 : Value(!truthy(get(get(self, NM(515), SITE(182173)), NM(457), SITE(182174)))); }); !truthy(t275377) ? t275377 : Value(!truthy(get(self, NM(143), SITE(182175)))); }); !truthy(t275381) ? t275381 : Value(!truthy(({ Value t275379; t275379 = ({ const Value t275380 = get(self, NM(2653), SITE(182176)); if (t275380.none()) goto L275378; get(t275380, NM(4212), SITE(182177)); }); L275378: t275379; }))); });
}
// floor 168764
Value w19865(const Call& c) { (void)c;   const Value f3_113889 = c.fn->held_()[0];   
return Value((truthy(get(f3_113889, NM(260), SITE(184539))) ? 0.797 : 0.715));
}
// function 169059
Value w19908(const Call& c) { (void)c;   const Value x_113883 = c.fn->held_()[0];  Value s2_114133 = c[0]; Value q2_114134 = c[1]; 
return add(s2_114133, f19904(q2_114134, x_113883));
}
// side8 170240
bool f20031(Value c2_114632, Value p_114625) { 
return (!equal(element(c2_114632, 0.0), TX(72)) || ({ double t278762 = std::fabs(num(({ const Value t278757 = ({ Value t278756 = get(p_114625, NM(4311), SITE(185835)); element(t278756, num(({ const Value t278754 = c2_114632; ({ const Value t278755[] = {Value(1.0), Value((-1.0))}; invoke(t278754, NM(74), SITE(185836), t278755, uint32_t(2)); }); }))); }); !t278757.none() ? t278757 : Value(0.0); }))); (t278762 >= std::fabs(num(({ const Value t278761 = ({ Value t278760 = get(p_114625, NM(4311), SITE(185837)); element(t278760, double(i32(num(({ const Value t278758 = c2_114632; ({ const Value t278759[] = {Value(1.0), Value((-1.0))}; invoke(t278758, NM(74), SITE(185838), t278759, uint32_t(2)); }); }))) ^ i32(1.0))); }); !t278761.none() ? t278761 : Value(0.0); })))); }));
}
Value w20031(const Call& c) { (void)c; const Value p_114625 = c.fn->held_()[0]; return Value(f20031(c[0], p_114625)); }
// ranks 171576
Value w20125(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value O2_115071 = get(self, NM(3754), SITE(187455));
{ double i_115072 = 1.0;
for (; ({ double t280273 = i_115072; less(Value(t280273), lengthOf(O2_115071, SITE(187456)), 0); }); (i_115072 = (i_115072 + 1.0))) {
{
Value o_115073 = element(O2_115071, i_115072); Value k_115074 = ({ const Value t280274 = self; ({ const Value t280275[] = {o_115073}; invoke(t280274, NM(221), SITE(187457), t280275, uint32_t(1)); }); });
double j_115075 = (i_115072 - 1.0);
while (((j_115075 >= 0.0) && less(({ const Value t280276 = self; ({ const Value t280277[] = {element(O2_115071, j_115075)}; invoke(t280276, NM(221), SITE(187458), t280277, uint32_t(1)); }); }), k_115074, 0))) {
{
(void)({ double t280279 = (j_115075 + 1.0); ({ const Value t280278 = element(O2_115071, j_115075); put(O2_115071, Value(t280279), t280278); t280278; }); });
(j_115075 = (j_115075 - 1.0));
}
}
(void)({ const Value t280280 = o_115073; put(O2_115071, Value((j_115075 + 1.0)), t280280); t280280; });
}
} }
return undefined;
}
// cap2 172234
Value w20146(const Call& c) { (void)c;     Value t_115132 = c[0]; 
return ({ Value t280401 = ({ const Value t280398 = element(t_115132, 0.0); invoke(t280398, NM(1697), SITE(187636), nullptr, uint32_t(0)); }); add(t280401, ({ const Value t280399 = t_115132; ({ const Value t280400[] = {Value(1.0)}; invoke(t280399, NM(74), SITE(187637), t280400, uint32_t(1)); }); })); });
}
// log 172297
Value w20164(const Call& c) { (void)c;     Value x_115151 = c[0]; Value k_115152 = c[1]; 
return (equal(k_115152, TX(4247)) ? TX(15001) : TX(15002));
}
// none 172389
Value w20193(const Call& c) { (void)c;      
return TX(15116);
}
// ask 172644
Value w20271(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(2897), TX(15432), TX(15433)}), listed({TX(637), TX(15434), TX(15435)})})});
}
// lines 173379
Value w20434(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15922)}), listed({TX(3248), TX(15923)}), listed({TX(3248), TX(15924)})});
}
// shuffle 173631
Value w20455(const Call& c) { (void)c;     Value s2_115438 = c[0]; Value a2_115439 = c[1]; 
Value o_115440 = ({ Arr* t280627 = array(1); spread(t280627, a2_115439); Value{t280627}; });
{ double i_115441 = (num(lengthOf(o_115440, SITE(188044))) - 1.0);
for (; (i_115441 > 0.0); (i_115441 = (i_115441 - 1.0))) {
{
double j_115442 = std::floor(({ double t280629 = f5764(s2_115438); (t280629 * (i_115441 + 1.0)); }));
(void)({ const Value t280630 = listed({element(o_115440, j_115442), element(o_115440, i_115441)}); const Value t280631 = listOf(t280630); ({ const Value t280632 = element(t280631, 0.0); put(o_115440, Value(i_115441), t280632); t280632; }); ({ const Value t280633 = element(t280631, 1.0); put(o_115440, Value(j_115442), t280633); t280633; }); t280630; });
}
} }
return o_115440;
}
// note 173869
Value w20489(const Call& c) { (void)c;     Value s2_115506 = c[0]; Value text2_115507 = c[1]; Value t280729 = c[2]; if (t280729.undef()) t280729 = TX(2); Value tone3_115508 = t280729; 
(void)({ const Value t280730 = get(s2_115506, NM(2293), SITE(188091)); ({ const Value t280731[] = {made(SHAPE(2820), {get(s2_115506, NM(652), SITE(188092)), get(s2_115506, NM(2136), SITE(188093)), text2_115507, tone3_115508})}; invoke(t280730, NM(2), SITE(188094), t280731, uint32_t(1)); }); });
if (less(lengthOf(get(s2_115506, NM(2293), SITE(188095)), SITE(188096)), Value(900.0), 1)) {
(void)({ const Value t280732 = get(s2_115506, NM(2293), SITE(188097)); invoke(t280732, NM(224), SITE(188098), nullptr, uint32_t(0)); });
}
return undefined;
}
// score 174074
Value w20546(const Call& c) { (void)c;     Value s2_115627 = c[0]; Value cls_115628 = c[1]; Value id_115629 = c[2]; Value p_115630 = c[3]; 
Value o_115631 = ({ const Value t280941 = element(get(s2_115627, NM(2289), SITE(188248)), cls_115628); const Value t280942 = id_115629; Value t280940 = element(t280941, t280942); if (!truthy(t280940)) { t280940 = Value(array()); put(t280941, t280942, t280940); } t280940; });
(void)({ const Value t280943 = p_115630; put(o_115631, Value((std::ceil((num(get(s2_115627, NM(2136), SITE(188249))) / 2.0)) - 1.0)), t280943); t280943; });
return undefined;
}
// function 174503
Value w20619(const Call& c) { (void)c;     Value x_115743 = c[0]; Value y_115744 = c[1]; 
return Value((num(x_115743) - num(y_115744)));
}
// text 174560
Value w20643(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115762 = c[0]; 
Value c2_115763 = ({ const Value t281198 = get(s2_115762, NM(1516), SITE(188439)); ({ const Value t281199[] = {Value(function(w20644, "", 1, {s2_115762}, 2))}; invoke(t281198, NM(208), SITE(188440), t281199, uint32_t(1)); }); });
return glue({TX(15995), ({ const Value t281200[] = {get(c2_115763, NM(532), SITE(188441))}; call(G.ours2_5776, undefined, t281200, uint32_t(1)); }), TX(15996), ({ const Value t281201[] = {({ const Value t281202[] = {Value(f5780(c2_115763))}; call(G.round52_5757, undefined, t281202, uint32_t(1)); })}; call(G.money_5756, undefined, t281201, uint32_t(1)); }), TX(15997)});
}
// function 174814
Value w20733(const Call& c) { (void)c;   const Value id_115872 = c.fn->held_()[0];  Value x_115876 = c[0]; 
return Value(({ Value t281516 = get(x_115876, NM(80), SITE(188692)); equal(t281516, Value(num(id_115872))); }));
}
// horn 174963
Value w20746(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115927 = c[0]; Value id_115928 = c[1]; Value n3_115929 = c[2]; 
(void)({ const Value t281740[] = {s2_115927}; call(G.free2_5944, undefined, t281740, uint32_t(1)); });
Value c2_115930 = ({ const Value t281741[] = {s2_115927, id_115928}; call(G.own8_5871, undefined, t281741, uint32_t(2)); }); Value h4_115931 = ({ const Value t281742[] = {Value(num(n3_115929))}; call(G.hornAt_5883, undefined, t281742, uint32_t(1)); });
(void)({ const Value t281743[] = {({ const Value t281747 = ({ const Value t281744 = c2_115930; !truthy(t281744) ? t281744 : Value(!truthy(get(c2_115930, NM(2148), SITE(188854)))); }); !truthy(t281747) ? t281747 : Value(({ Value t281746 = get(c2_115930, NM(143), SITE(188855)); less(t281746, ({ const Value t281745[] = {s2_115927}; call(G.stamp2_5870, undefined, t281745, uint32_t(1)); }), 2); })); }), TX(3086)}; call(G.need2_5943, undefined, t281743, uint32_t(2)); });
(void)({ const Value t281748[] = {({ const Value t281752 = h4_115931; !truthy(t281752) ? t281752 : ({ const Value t281750 = ({ const Value t281749[] = {get(c2_115930, NM(532), SITE(188856))}; call(G.hornsFor_5885, undefined, t281749, uint32_t(1)); }); ({ const Value t281751[] = {h4_115931}; invoke(t281750, NM(443), SITE(188857), t281751, uint32_t(1)); }); }); }), TX(16094)}; call(G.need2_5943, undefined, t281748, uint32_t(2)); });
(void)({ const Value t281753[] = {Value(({ Value t281754 = get(c2_115930, NM(1028), SITE(188858)); !equal(t281754, get(h4_115931, NM(126), SITE(188859))); })), TX(16095)}; call(G.need2_5943, undefined, t281753, uint32_t(2)); });
(void)({ const Value t281756 = s2_115927; Value t281755 = get(t281756, NM(3422), SITE(188860)); if (!truthy(t281755)) { t281755 = Value(array()); set(t281756, NM(3422), t281755, SITE(188861)); } t281755; });
Value k_115932 = ({ const Value t281757 = get(s2_115927, NM(3422), SITE(188862)); ({ const Value t281758[] = {get(h4_115931, NM(126), SITE(188863))}; invoke(t281757, NM(229), SITE(188864), t281758, uint32_t(1)); }); });
if (less(k_115932, Value(0.0), 0)) {
{
(void)({ const Value t281759[] = {s2_115927, get(h4_115931, NM(718), SITE(188865))}; call(G.cash_5946, undefined, t281759, uint32_t(2)); });
(void)f5776(s2_115927, Value((-num(get(h4_115931, NM(718), SITE(188866))))), TX(3194));
}
} else {
(void)({ const Value t281760 = get(s2_115927, NM(3422), SITE(188867)); ({ const Value t281761[] = {k_115932, Value(1.0)}; invoke(t281760, NM(540), SITE(188868), t281761, uint32_t(2)); }); });
}
if (truthy(({ const Value t281762[] = {c2_115930}; call(G.hornOf_5884, undefined, t281762, uint32_t(1)); }))) {
(void)({ const Value t281763 = get(s2_115927, NM(3422), SITE(188869)); ({ const Value t281764[] = {get(c2_115930, NM(1028), SITE(188870))}; invoke(t281763, NM(2), SITE(188871), t281764, uint32_t(1)); }); });
}
(void)({ const Value t281765 = get(h4_115931, NM(126), SITE(188872)); set(c2_115930, NM(1028), t281765, SITE(188873)); t281765; });
if (less(k_115932, Value(0.0), 0)) {
(void)({ const Value t281766[] = {s2_115927, (truthy(get(h4_115931, NM(2320), SITE(188882))) ? ({ const Value t281767[] = {s2_115927, TX(16096), listed({glue({get(h4_115931, NM(91), SITE(188874)), TX(16097), ({ const Value t281768[] = {get(c2_115930, NM(532), SITE(188875))}; call(G.the_5777, undefined, t281768, uint32_t(1)); }), TX(3039), ({ const Value t281769[] = {get(h4_115931, NM(718), SITE(188876))}; call(G.money_5756, undefined, t281769, uint32_t(1)); }), TX(16098)}), glue({TX(16099), ({ const Value t281770[] = {get(h4_115931, NM(91), SITE(188877))}; call(G.low6_5831, undefined, t281770, uint32_t(1)); }), TX(16100)})})}; call(G.say3_5765, undefined, t281767, uint32_t(3)); }) : ({ const Value t281771[] = {s2_115927, TX(778), listed({glue({TX(16101), ({ const Value t281772[] = {get(c2_115930, NM(532), SITE(188878))}; call(G.the_5777, undefined, t281772, uint32_t(1)); }), TX(2954), ({ const Value t281773[] = {get(h4_115931, NM(91), SITE(188879))}; call(G.low6_5831, undefined, t281773, uint32_t(1)); }), TX(16102)}), glue({get(h4_115931, NM(91), SITE(188880)), TX(2835), ({ const Value t281774[] = {get(h4_115931, NM(718), SITE(188881))}; call(G.money_5756, undefined, t281774, uint32_t(1)); }), TX(16103)})})}; call(G.say3_5765, undefined, t281771, uint32_t(3)); }))}; call(G.note_5833, undefined, t281766, uint32_t(2)); });
}
return undefined;
}
// finalName 175501
Value w20810(const Call& c) { Globals& G = *now_; (void)c;     Value i_116102 = c[0]; Value f3_116103 = c[1]; 
Value w_116104 = (truthy(({ const Value t282496[] = {i_116102}; call(G.bikey_5781, undefined, t282496, uint32_t(1)); })) ? (equal(({ const Value t282495[] = {i_116102}; call(G.bodyOf_127, undefined, t282495, uint32_t(1)); }), Value(12.0)) ? TX(16237) : TX(16238)) : TX(2));
return (truthy(w_116104) ? element(made(SHAPE(2841), {add(TX(16239), w_116104), add(TX(16240), w_116104), add(TX(16241), w_116104)}), f3_116103) : element(made(SHAPE(2841), {TX(16242), TX(16243), TX(16244)}), f3_116103));
}
// weekText 175515
Value w20815(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116114 = c[0]; 
return ({ const Value t282511 = ({ const Value t282510[] = {s2_116114}; call(G.weekSum_5955, undefined, t282510, uint32_t(1)); }); ({ const Value t282512[] = {Value(function(w20816, "", 1, {s2_116114}, 2))}; invoke(t282511, NM(16), SITE(189446), t282512, uint32_t(1)); }); });
}
// function 176705
Value w20910(const Call& c) { (void)c;   const Value c2_116315 = c.fn->held_()[0];  Value x_116316 = c[0]; 
return Value(({ Value t283083 = get(x_116316, NM(80), SITE(190083)); equal(t283083, get(c2_116315, NM(80), SITE(190084))); }));
}
// function 176751
Value w20930(const Call& c) { Globals& G = *now_; (void)c;     Value x_116364 = c[0]; 
return ({ const Value t283387[] = {glue({TX(3333), ({ const Value t283388[] = {get(x_116364, NM(532), SITE(190344))}; call(G.the_5777, undefined, t283388, uint32_t(1)); })}), listed({TX(3063), get(x_116364, NM(80), SITE(190345))})}; call(G.go_6014, undefined, t283387, uint32_t(2)); });
}
// function 177502
Value w21125(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116763 = c.fn->held_()[0]; const Value u_116764 = c.fn->held_()[1];  Value q2_116765 = c[0]; Value i_116766 = c[1]; 
return Value(double(i32(num(({ const Value t284849[] = {q2_116765, element(b_116763, i_116766), u_116764}; call(G.mix7_2423, undefined, t284849, uint32_t(3)); }))) | i32(0.0)));
}
// drawing 178438
Value w21226(const Call& c) { (void)c;     Value p_117037 = c[0]; Value t285533 = c[1]; if (t285533.undef()) t285533 = Value(0.0); Value askew_117038 = t285533; 
return ({ const Value t285534 = p_117037; ({ const Value t285535[] = {Value(0.21), Value(0.3), Value(function(w21227, "", 1, {}, 2)), askew_117038}; invoke(t285534, NM(638), SITE(192738), t285535, uint32_t(4)); }); });
}
// folds 178857
Value w21306(const Call& c) { (void)c;     Value p_117162 = c[0]; Value l_117163 = c[1]; Value t285827 = c[2]; if (t285827.undef()) t285827 = TX(16864); Value c2_117164 = t285827; 
for (Walk t285828(l_117163); t285828.next();) { Value q2_117165 = t285828.now();
(void)({ const Value t285829 = p_117162; ({ const Value t285830[] = {q2_117165, Value(0.0), c2_117164, Value(0.009)}; invoke(t285829, NM(473), SITE(192913), t285830, uint32_t(4)); }); });
}
return undefined;
}
// burrow 179154
Value w21319(const Call& c) { (void)c;     Value p_117206 = c[0]; Value V5_117207 = c[1]; Value P15_117208 = c[2]; Value s2_117209 = c[3]; 
return ({ const Value t285935 = p_117206; ({ const Value t285936[] = {({ const Value t285937 = V5_117207; ({ const Value t285938[] = {get(P15_117208, NM(2436), SITE(192969))}; invoke(t285937, NM(481), SITE(192970), t285938, uint32_t(1)); }); }), ({ Value t285939 = get(V5_117207, NM(8), SITE(192971)); add(t285939, Value((0.47 * num(get(V5_117207, NM(152), SITE(192972)))))); }), Value(function(w21320, "", 1, {}, 2))}; invoke(t285935, NM(81), SITE(192973), t285936, uint32_t(3)); }); });
}
// function 179339
Value w21349(const Call& c) { (void)c;     Value c2_117291 = c[0]; 
return ({ const Value t286183 = c2_117291; ({ const Value t286184[] = {TX(4258), Value(function(w21350, "", 1, {c2_117291}, 2))}; invoke(t286183, NM(2445), SITE(193134), t286184, uint32_t(2)); }); });
}
// function 179628
Value w21400(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117441 = c[0]; 
const Value t286463 = c2_117441; needObject(t286463); Value P15_117442 = get(t286463, NM(892), SITE(193381)); double x_117443 = (num(get(get(get(P15_117442, NM(81), SITE(193382)), NM(2441), SITE(193383)), NM(7), SITE(193384))) - 0.1); Value w_117444 = ({ const Value t286464[] = {TX(3160), get(P15_117442, NM(690), SITE(193385)), made(SHAPE(1049), {made(SHAPE(561), {Value(1.0)})})}; construct(G.Way2_6083, t286464, uint32_t(3)); });
(void)({ const Value t286467 = ({ const Value t286465 = w_117444; ({ const Value t286466[] = {Value(x_117443), Value(1.0)}; invoke(t286465, NM(1136), SITE(193386), t286466, uint32_t(2)); }); }); ({ const Value t286468[] = {Value(1.0)}; invoke(t286467, NM(169), SITE(193387), t286468, uint32_t(1)); }); });
Value t0_117445 = get(w_117444, NM(174), SITE(193388));
(void)({ const Value t286477 = ({ const Value t286475 = ({ const Value t286473 = ({ const Value t286471 = ({ const Value t286469 = w_117444; ({ const Value t286470[] = {TX(929), Value(1.4), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t286469, NM(1140), SITE(193389), t286470, uint32_t(3)); }); }); ({ const Value t286472[] = {TX(1385), Value(2.6), made(SHAPE(1041), {made(SHAPE(2945), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t286471, NM(1140), SITE(193390), t286472, uint32_t(3)); }); }); ({ const Value t286474[] = {TX(1446), Value(1.4)}; invoke(t286473, NM(1140), SITE(193391), t286474, uint32_t(2)); }); }); ({ const Value t286476[] = {get(P15_117442, NM(690), SITE(193392)), Value(1.0)}; invoke(t286475, NM(1136), SITE(193393), t286476, uint32_t(2)); }); }); invoke(t286477, NM(101), SITE(193394), nullptr, uint32_t(0)); });
return made(SHAPE(2942), {get(w_117444, NM(174), SITE(193395)), listed({listed({add(t0_117445, Value(3.2)), TX(3160), TX(16952)})}), listed({listed({add(t0_117445, Value(4.0)), TX(4714), Value((-8.0))})}), Value(function(w21401, "at", 1, {w_117444, t0_117445, Value(x_117443)}, 2))});
}
// function 179742
Value w21438(const Call& c) { (void)c;     Value c2_117527 = c[0]; 
return ({ const Value t286773 = get(c2_117527, NM(1193), SITE(193596)); truthy(t286773) ? t286773 : get(get(c2_117527, NM(678), SITE(193597)), NM(589), SITE(193598)); });
}
// piston 180500
Value w21556(const Call& c) { (void)c;     Value p_117711 = c[0]; 
(void)({ const Value t287289 = p_117711; ({ const Value t287290[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287289, NM(61), SITE(194003), t287290, uint32_t(5)); }); });
(void)({ const Value t287291 = p_117711; ({ const Value t287292[] = {Value(0.02), Value(0.02), Value(0.156), Value(0.1), ({ const Value t287293 = p_117711; ({ const Value t287294[] = {Value(0.02), Value(0.0), Value(0.176), Value(0.0), listed({Value(0.0), TX(4290)}), listed({Value(0.4), TX(4459)}), listed({Value(1.0), TX(17059)})}; invoke(t287293, NM(127), SITE(194004), t287294, uint32_t(7)); }); }), Value(1.0), Value(0.008)}; invoke(t287291, NM(61), SITE(194005), t287292, uint32_t(7)); }); });
for (Walk t287295(listed({Value(0.1), Value(0.088), Value(0.076)})); t287295.next();) { Value y_117712 = t287295.now();
(void)({ const Value t287296 = p_117711; ({ const Value t287297[] = {listed({listed({Value(0.02), y_117712}), listed({Value(0.176), y_117712})}), TX(671), Value(0.004)}; invoke(t287296, NM(117), SITE(194006), t287297, uint32_t(3)); }); });
}
(void)({ const Value t287298 = p_117711; ({ const Value t287299[] = {Value(0.098), Value(0.052), Value(0.018), TX(671)}; invoke(t287298, NM(171), SITE(194007), t287299, uint32_t(4)); }); });
(void)({ const Value t287300 = p_117711; ({ const Value t287301[] = {listed({listed({Value(0.05), Value(0.03)}), listed({Value(0.055), Value(0.115)})}), TX(17060), Value(0.008)}; invoke(t287300, NM(117), SITE(194008), t287301, uint32_t(3)); }); });
(void)({ const Value t287302 = p_117711; ({ const Value t287303[] = {listed({listed({Value(0.14), Value(0.03)}), listed({Value(0.135), Value(0.1)})}), TX(17060), Value(0.006)}; invoke(t287302, NM(117), SITE(194009), t287303, uint32_t(3)); }); });
(void)({ const Value t287304 = p_117711; ({ const Value t287305[] = {Value(0.098), Value(0.127), Value(0.066), Value(0.007), TX(4426)}; invoke(t287304, NM(472), SITE(194010), t287305, uint32_t(5)); }); });
(void)({ const Value t287306 = p_117711; ({ const Value t287307[] = {Value(0.066), Value(0.132), Value(0.064), Value(0.05), TX(4448), Value(1.0), Value(0.008)}; invoke(t287306, NM(61), SITE(194011), t287307, uint32_t(7)); }); });
(void)({ const Value t287308 = p_117711; ({ const Value t287309[] = {Value(0.136), Value(0.157), Value(0.014), Value((-1.4)), Value(1.4), TX(4448), Value(0.007)}; invoke(t287308, NM(275), SITE(194012), t287309, uint32_t(7)); }); });
(void)({ const Value t287310 = p_117711; ({ const Value t287311[] = {Value(0.195), Value(0.025), Value(0.13), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287310, NM(61), SITE(194013), t287311, uint32_t(7)); }); });
(void)({ const Value t287312 = p_117711; ({ const Value t287313[] = {TX(17061), Value(0.26), Value(0.063), Value(0.026), TX(4617)}; invoke(t287312, NM(174), SITE(194014), t287313, uint32_t(5)); }); });
(void)({ const Value t287314 = p_117711; ({ const Value t287315[] = {TX(17062), Value(0.26), Value(0.034), Value(0.026), TX(4617)}; invoke(t287314, NM(174), SITE(194015), t287315, uint32_t(5)); }); });
return undefined;
}
// pinion 180514
Value w21557(const Call& c) { (void)c;     Value p_117713 = c[0]; 
(void)({ const Value t287316 = p_117713; ({ const Value t287317[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4340)}; invoke(t287316, NM(61), SITE(194016), t287317, uint32_t(5)); }); });
(void)({ const Value t287318 = p_117713; ({ const Value t287319[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(17063)}; invoke(t287318, NM(61), SITE(194017), t287319, uint32_t(5)); }); });
(void)({ const Value t287320 = p_117713; ({ const Value t287321[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(17059)}; invoke(t287320, NM(124), SITE(194018), t287321, uint32_t(2)); }); });
for (Walk t287322(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t287322.next();) { const Value t287323 = listOf(t287322.now()); Value a2_117714 = element(t287323, 0.0); Value b_117715 = element(t287323, 1.0);
(void)({ const Value t287324 = p_117713; ({ const Value t287325[] = {(truthy(b_117715) ? listed({listed({Value(0.132), add(a2_117714, Value(0.004))}), listed({Value(0.2), add(a2_117714, Value(0.01))}), listed({Value(0.2), add(a2_117714, Value(0.02))}), listed({Value(0.132), add(a2_117714, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_117714) - 0.006))}), listed({Value(0.19), Value((num(a2_117714) - 0.008))}), listed({Value(0.16), add(a2_117714, Value(0.004))})})), (truthy(b_117715) ? TX(1867) : TX(4290)), Value(1.0), Value(0.003)}; invoke(t287324, NM(124), SITE(194019), t287325, uint32_t(4)); }); });
}
(void)({ const Value t287326 = p_117713; ({ const Value t287327[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4536), Value(0.008)}; invoke(t287326, NM(117), SITE(194020), t287327, uint32_t(3)); }); });
(void)({ const Value t287328 = p_117713; ({ const Value t287329[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4534), Value(1.0), Value(0.004)}; invoke(t287328, NM(61), SITE(194021), t287329, uint32_t(7)); }); });
(void)({ const Value t287330 = p_117713; ({ const Value t287331[] = {TX(17064), Value(0.272), Value(0.063), Value(0.022), TX(4617)}; invoke(t287330, NM(174), SITE(194022), t287331, uint32_t(5)); }); });
(void)({ const Value t287332 = p_117713; ({ const Value t287333[] = {TX(17065), Value(0.272), Value(0.036), Value(0.022), TX(4617)}; invoke(t287332, NM(174), SITE(194023), t287333, uint32_t(5)); }); });
return undefined;
}
// function 181810
Value w21736(const Call& c) { (void)c;     Value q2_118205 = c[0]; 
return ({ const Value t288758 = ({ const Value t288756 = ({ Arr* t288753 = array(1); spread(t288753, ({ const Value t288754 = Value(toStr(q2_118205)); ({ const Value t288755[] = {regex(TX(4861), "g")}; invoke(t288754, NM(2501), SITE(194958), t288755, uint32_t(1)); }); })); Value{t288753}; }); ({ const Value t288757[] = {Value(function(w21737, "", 1, {}, 2))}; invoke(t288756, NM(16), SITE(194959), t288757, uint32_t(1)); }); }); ({ const Value t288759[] = {Value(function(w21738, "", 1, {}, 2))}; invoke(t288758, NM(70), SITE(194960), t288759, uint32_t(1)); }); });
}
// function 183535
Value w21899(const Call& c) { (void)c;   const Value m3_118625 = c.fn->held_()[0]; const Value r4_118615 = c.fn->held_()[1]; const Value G23_118614 = c.fn->held_()[2]; const Value c2_118612 = c.fn->held_()[3];  Value p_118627 = c[0]; 
Value x_118628 = ({ Value t289563 = get(m3_118625, NM(7), SITE(195545)); add(t289563, Value(({ Value t289562 = ({ const Value t289561 = get(m3_118625, NM(370), SITE(195546)); truthy(t289561) ? t289561 : Value(1.0); }); (num(t289562) * num(add(r4_118615, Value(0.24)))); }))); });
(void)({ const Value t289564 = p_118627; ({ const Value t289565[] = {x_118628, Value(0.0), Value(function(w21900, "", 1, {}, 2))}; invoke(t289564, NM(638), SITE(195547), t289565, uint32_t(3)); }); });
(void)({ const Value t289566 = p_118627; ({ const Value t289567[] = {x_118628, r4_118615, Value(function(w21901, "", 1, {G23_118614, x_118628, r4_118615, c2_118612}, 2))}; invoke(t289566, NM(638), SITE(195548), t289567, uint32_t(3)); }); });
return undefined;
}
// function 184127
Value w22000(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
if (truthy(get(global(NM(5), SITE(196120)), NM(1167), SITE(196121)))) {
(void)({ const Value t290239 = self; invoke(t290239, NM(4436), SITE(196122), nullptr, uint32_t(0)); });
}
return undefined;
}
// open 184142
Value w22004(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room9_118870 = c[0]; Value t290246 = c[1]; if (t290246.undef()) t290246 = null; Value only2_118871 = t290246; 
(void)({ const Value t290247 = room9_118870; set(self, NM(647), t290247, SITE(196134)); t290247; });
Value c2_118872 = get(self, NM(2220), SITE(196135));
if ((!truthy(c2_118872) || !truthy(get(self, NM(886), SITE(196136))))) {
return get(self, NM(4437), SITE(196137));
}
if (!equal(get(self, NM(2193), SITE(196138)), c2_118872)) {
{
(void)({ const Value t290248 = c2_118872; set(self, NM(2193), t290248, SITE(196139)); t290248; });
(void)({ const Value t290249 = get(self, NM(4435), SITE(196140)); invoke(t290249, NM(478), SITE(196141), nullptr, uint32_t(0)); });
(void)({ const Value t290250 = get(self, NM(280), SITE(196142)); invoke(t290250, NM(478), SITE(196143), nullptr, uint32_t(0)); });
(void)({ const Value t290251 = construct(global(NM(306), SITE(196144)), nullptr, uint32_t(0)); set(self, NM(2269), t290251, SITE(196145)); t290251; });
}
}
Value id_118873 = (truthy(only2_118871) ? ({ const Value t290254 = ({ const Value t290253 = ({ Arr* t290252 = array(1); spread(t290252, only2_118871); Value{t290252}; }); invoke(t290253, NM(78), SITE(196146), nullptr, uint32_t(0)); }); invoke(t290254, NM(17), SITE(196147), nullptr, uint32_t(0)); }) : room9_118870);
if (truthy(({ const Value t290259 = ({ const Value t290255 = get(self, NM(280), SITE(196148)); ({ const Value t290256[] = {id_118873}; invoke(t290255, NM(84), SITE(196149), t290256, uint32_t(1)); }); }); truthy(t290259) ? t290259 : Value(({ Value t290258 = get(self, NM(1691), SITE(196150)); less(t290258, ({ const Value t290257 = global(NM(745), SITE(196151)); invoke(t290257, NM(219), SITE(196152), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(4437), SITE(196153));
}
(void)({ const Value t290260 = get(self, NM(280), SITE(196154)); ({ const Value t290261[] = {id_118873}; invoke(t290260, NM(307), SITE(196155), t290261, uint32_t(1)); }); });
return ({ const Value t290266 = ({ const Value t290264 = ({ const Value t290262 = self; ({ const Value t290263[] = {c2_118872, room9_118870, only2_118871}; invoke(t290262, NM(834), SITE(196156), t290263, uint32_t(3)); }); }); ({ const Value t290265[] = {Value(function(w22005, "", 1, {id_118873, self}, 2))}; invoke(t290264, NM(2830), SITE(196157), t290265, uint32_t(1)); }); }); set(self, NM(4437), t290266, SITE(196158)); t290266; });
}
// readable 184427
Value w22041(const Call& c) { (void)c;     Value x_118996 = c[0]; 
Value f3_118997 = get(x_118996, NM(33), SITE(196521));
(void)({ const Value t290666 = Value(function(w22042, "", 4, {x_118996, f3_118997}, 2)); set(x_118996, NM(33), t290666, SITE(196522)); t290666; });
return Value(function(w22043, "", 0, {x_118996}, 2));
}
// frame 184659
Value w22074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t291079 = listOf(c[0]); Value m3_119074 = element(t291079, 0.0); Value y_119075 = element(t291079, 1.0); Value z_119076 = element(t291079, 2.0); 
Value V5_119077 = get(self, NM(806), SITE(196959)); Value X_119078 = ({ const Value t291080 = V5_119077; ({ const Value t291081[] = {m3_119074}; invoke(t291080, NM(481), SITE(196960), t291081, uint32_t(1)); }); }); double Y_119079 = ({ Value t291082 = get(V5_119077, NM(8), SITE(196961)); (num(t291082) - (num(y_119075) * num(get(V5_119077, NM(152), SITE(196962))))); });
(void)(z_119076 = Value(({ Value t291084 = z_119076; Jmin(num(t291084), (({ Value t291083 = get(V5_119077, NM(4), SITE(196963)); (num(t291083) / num(get(V5_119077, NM(152), SITE(196964)))); }) / 3.4)); })));
return made(SHAPE(3019), {z_119076, ({ const Value t291085[] = {X_119078, Value(({ double t291086 = (num(get(V5_119077, NM(4), SITE(196965))) / 2.0); (t291086 / num(z_119076)); })), Value(({ Value t291088 = get(V5_119077, NM(4), SITE(196966)); (num(t291088) - ({ double t291087 = (num(get(V5_119077, NM(4), SITE(196967))) / 2.0); (t291087 / num(z_119076)); })); }))}; call(G.clamp56_6365, undefined, t291085, uint32_t(3)); }), ({ const Value t291089[] = {Value(Y_119079), Value(({ double t291090 = (num(get(V5_119077, NM(140), SITE(196968))) / 2.0); (t291090 / num(z_119076)); })), Value(({ Value t291092 = get(V5_119077, NM(140), SITE(196969)); (num(t291092) - ({ double t291091 = (num(get(V5_119077, NM(140), SITE(196970))) / 2.0); (t291091 / num(z_119076)); })); }))}; call(G.clamp56_6365, undefined, t291089, uint32_t(3)); })});
}
// function 184890
Value w22121(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_119157 = c.fn->held_()[0];  Value p2_119222 = c[0]; 
return f6116(p2_119222, get(self, NM(174), SITE(197553)), s2_119157);
}
// function 184991
Value w22131(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double w_119280 = num(c.fn->held_()[0]);  Value p2_119282 = c[0]; 
return ({ const Value t291801 = p2_119282; ({ const Value t291802[] = {Value(0.0), Value(0.02), Value(function(w22132, "", 1, {Value(w_119280), self}, 2)), Value(0.13)}; invoke(t291801, NM(638), SITE(197694), t291802, uint32_t(4)); }); });
}
// shows 185105
Value w22161(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_119345 = c[0]; 
return ({ const Value t291987 = ({ const bool t291986 = equal(({ Value t291981; t291981 = ({ const Value t291982 = v_119345; if (t291982.none()) goto L291980; get(t291982, NM(2185), SITE(197843)); }); L291980: t291981; }), TX(609)); t291986 ? Value(t291986) : ({ Value t291984; t291984 = ({ const Value t291985 = v_119345; if (t291985.none()) goto L291983; get(t291985, NM(647), SITE(197844)); }); L291983: t291984; }); }); !truthy(t291987) ? t291987 : Value(!looseEqual(get(v_119345, NM(532), SITE(197845)), null)); });
}
// back 185356
Value w22209(const Call& c) { (void)c;     Value p_119473 = c[0]; Value P15_119474 = c[1]; 
(void)({ const Value t292336 = p_119473; ({ const Value t292337[] = {add(get(P15_119474, NM(61), SITE(198195)), Value(0.1)), Value(0.02), Value(function(w22210, "", 1, {}, 2))}; invoke(t292336, NM(638), SITE(198196), t292337, uint32_t(3)); }); });
return undefined;
}
// function 185377
Value w22214(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119482 = c[0]; 
(void)({ const Value t292359 = p2_119482; ({ const Value t292360[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4623), G.INK15_6385, Value(0.02)}; invoke(t292359, NM(61), SITE(198208), t292360, uint32_t(7)); }); });
(void)({ const Value t292361 = p2_119482; ({ const Value t292362[] = {Value(0.09), Value(0.2), Value(0.12), Value(0.03), TX(17382), G.INK15_6385, Value(0.01)}; invoke(t292361, NM(61), SITE(198209), t292362, uint32_t(7)); }); });
return undefined;
}
// engine 185924
Value w22301(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value q2_119682 = c.fn->held_()[0];  Value on14_119683 = c[0]; 
(void)({ const Value t292849 = ({ const Value t292848 = get(self, NM(2377), SITE(198599)); truthy(t292848) ? t292848 : on14_119683; }); set(self, NM(2377), t292849, SITE(198600)); t292849; });
(void)({ Value t292851; t292851 = ({ const Value t292852 = get(self, NM(3876), SITE(198601)); const Value t292853 = get(t292852, NM(2198), SITE(198602)); if (t292853.none()) goto L292850; ({ const Value t292854[] = {(truthy(on14_119683) ? ({ const Value t292860 = ({ const Value t292859 = ({ Value t292856; t292856 = ({ const Value t292857 = q2_119682; const Value t292858 = get(t292857, NM(2511), SITE(198603)); if (t292858.none()) goto L292855; call(t292858, t292857, nullptr, uint32_t(0)); }); L292855: t292856; }); truthy(t292859) ? t292859 : get(get(self, NM(116), SITE(198604)), NM(2511), SITE(198605)); }); truthy(t292860) ? t292860 : null; }) : null)}; call(t292853, t292852, t292854, uint32_t(1)); }); }); L292850: t292851; });
return undefined;
}
// tyre4 186049
Value f22327(double a2_119778, double r4_119779, double n3_119780, Value p_119773, Value cream_119776, Value red_119775, Value o_119774) { Globals& G = *now_; 
(void)({ const Value t293007 = p_119773; ({ const Value t293008[] = {Value(a2_119778), Value(r4_119779), Value(r4_119779), TX(6076)}; invoke(t293007, NM(171), SITE(198701), t293008, uint32_t(4)); }); });
(void)({ const Value t293009 = p_119773; ({ const Value t293010[] = {Value(a2_119778), Value(r4_119779), Value((r4_119779 * 0.62)), cream_119776}; invoke(t293009, NM(171), SITE(198702), t293010, uint32_t(4)); }); });
(void)({ const Value t293011 = p_119773; ({ const Value t293012[] = {Value(a2_119778), Value(r4_119779), Value((r4_119779 * 0.5)), TX(17447), Value(0.0)}; invoke(t293011, NM(171), SITE(198703), t293012, uint32_t(5)); }); });
(void)({ const Value t293013 = p_119773; ({ const Value t293014[] = {Value(a2_119778), Value(r4_119779), Value((r4_119779 * 0.2)), red_119775}; invoke(t293013, NM(171), SITE(198704), t293014, uint32_t(4)); }); });
if (!truthy(get(o_119774, NM(424), SITE(198705)))) {
{ double i_119781 = 0.0;
for (; (i_119781 < n3_119780); (i_119781 = (i_119781 + 1.0))) {
{
double e_119782 = ({ double t293016 = (i_119781 / n3_119780); (t293016 * num(G.TAU83_6437)); });
(void)({ const Value t293017 = p_119773; ({ const Value t293018[] = {listed({listed({Value((a2_119778 + ((std::cos(e_119782) * r4_119779) * 0.84))), Value((r4_119779 + ((std::sin(e_119782) * r4_119779) * 0.84)))}), listed({Value((a2_119778 + ((std::cos((e_119782 + 0.12)) * r4_119779) * 0.99))), Value((r4_119779 + ((std::sin((e_119782 + 0.12)) * r4_119779) * 0.99)))})}), TX(17448), Value((r4_119779 * 0.07))}; invoke(t293017, NM(117), SITE(198706), t293018, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 186472
Value w22381(const Call& c) { (void)c;   const Value a2_120050 = c.fn->held_()[0];  Value p2_120054 = c[0]; 
for (Walk t293662(listed({Value((-0.6)), Value(0.6)})); t293662.next();) { Value s2_120055 = t293662.now();
(void)({ const Value t293663 = p2_120054; ({ const Value t293664[] = {add(a2_120050, s2_120055), Value((-0.75)), Value(0.14), listed({Value(255.0), Value(240.0), Value(208.0)}), Value(0.8), Value(0.62)}; invoke(t293663, NM(470), SITE(199022), t293664, uint32_t(6)); }); });
}
return undefined;
}
// leave 186902
Value w22435(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t294200 = null; set(self, NM(1435), t294200, SITE(199425)); t294200; });
(void)({ const Value t294201 = self; invoke(t294201, NM(2349), SITE(199426), nullptr, uint32_t(0)); });
(void)({ Value t294203; t294203 = ({ const Value t294204 = self; const Value t294205 = get(t294204, NM(542), SITE(199427)); if (t294205.none()) goto L294202; call(t294205, t294204, nullptr, uint32_t(0)); }); L294202: t294203; });
(void)({ const Value t294206 = null; set(self, NM(542), t294206, SITE(199428)); t294206; });
(void)({ const Value t294207 = null; set(self, NM(220), t294207, SITE(199429)); t294207; });
(void)({ const Value t294208 = Value(object()); set(self, NM(4465), t294208, SITE(199430)); t294208; });
return undefined;
}
// glass 187322
Value w22465(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value V5_120423 = c[0]; 
const Value t294866 = self; needObject(t294866); Value x_120424 = get(t294866, NM(7), SITE(200120)); Value T6_120425 = get(t294866, NM(807), SITE(200121)); double s2_120426 = ({ Value t294867 = get(get(self, NM(1464), SITE(200122)), NM(103), SITE(200123)); (num(t294867) * (truthy(get(self, NM(34), SITE(200124))) ? 1.5 : 1.0)); }); Value R6_120427 = ({ const Value t294869 = self; Value t294868 = get(t294869, NM(1983), SITE(200125)); if (!truthy(t294868)) { t294868 = ({ const Value t294870 = global(NM(122), SITE(200127)); ({ const Value t294871[] = {made(SHAPE(6), {Value(150.0)}), Value(function(w22466, "", 2, {}, 2))}; invoke(t294870, NM(123), SITE(200128), t294871, uint32_t(2)); }); }); set(t294869, NM(1983), t294868, SITE(200126)); } t294868; }); double n3_120428 = Jmin(150.0, Jround((({ Value t294872 = get(get(get(self, NM(207), SITE(200129)), NM(2962), SITE(200130)), NM(4), SITE(200131)); (num(t294872) * num(get(get(get(self, NM(207), SITE(200132)), NM(2962), SITE(200133)), NM(140), SITE(200134)))); }) / 850.0))); double rest5_120429 = (1.0 - num(get(get(self, NM(1464), SITE(200135)), NM(125), SITE(200136))));
if ((rest5_120429 > 0.02)) {
{
Value X_120432 = ({ Value t294873 = get(V5_120423, NM(7), SITE(200137)); add(t294873, Value((num(get(V5_120423, NM(4), SITE(200138))) * 0.62))); }); Value Y_120433 = ({ Value t294874 = get(V5_120423, NM(8), SITE(200139)); add(t294874, Value((num(get(V5_120423, NM(140), SITE(200140))) * 0.2))); });
(void)({ double t294875 = (num(get(V5_120423, NM(4), SITE(200141))) * 0.2); double t294876 = (num(get(V5_120423, NM(4), SITE(200142))) * 0.15); f2046(x_120424, X_120432, Y_120433, Value(t294875), Value(t294876), G.WARM28_6501, Value((0.17 * rest5_120429))); });
(void)({ Value t294877 = add(Y_120433, Value(5.0)); f2046(x_120424, X_120432, t294877, Value(15.0), Value(5.0), listed({Value(255.0), Value(232.0), Value(190.0)}), Value((0.3 * rest5_120429))); });
}
}
(void)({ const Value t294878 = TX(17658); set(x_120424, NM(27), t294878, SITE(200143)); t294878; });
(void)({ const Value t294879 = x_120424; invoke(t294879, NM(119), SITE(200144), nullptr, uint32_t(0)); });
{ double i_120434 = 0.0;
for (; (i_120434 < n3_120428); (i_120434 = (i_120434 + 1.0))) {
{
const Value t294881 = listOf(element(R6_120427, i_120434)); Value a2_120435 = element(t294881, 0.0); Value b_120436 = element(t294881, 1.0); Value r4_120437 = element(t294881, 2.0); Value X_120438 = ({ Value t294882 = get(V5_120423, NM(7), SITE(200145)); add(t294882, Value((num(a2_120435) * num(get(V5_120423, NM(4), SITE(200146)))))); }); Value Y_120439 = ({ Value t294883 = get(V5_120423, NM(8), SITE(200147)); add(t294883, Value((num(b_120436) * num(get(V5_120423, NM(140), SITE(200148)))))); });
(void)({ const Value t294884 = x_120424; ({ const Value t294885[] = {add(X_120438, Value((num(r4_120437) * s2_120426))), Y_120439}; invoke(t294884, NM(326), SITE(200149), t294885, uint32_t(2)); }); });
(void)({ const Value t294886 = x_120424; ({ const Value t294887[] = {X_120438, Y_120439, Value((num(r4_120437) * s2_120426)), Value(((num(r4_120437) * s2_120426) * 1.2)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294886, NM(324), SITE(200150), t294887, uint32_t(7)); }); });
}
} }
(void)({ const Value t294888 = x_120424; invoke(t294888, NM(204), SITE(200151), nullptr, uint32_t(0)); });
(void)({ const Value t294889 = TX(17659); set(x_120424, NM(27), t294889, SITE(200152)); t294889; });
(void)({ const Value t294890 = x_120424; invoke(t294890, NM(119), SITE(200153), nullptr, uint32_t(0)); });
{ double i_120440 = 0.0;
for (; (i_120440 < n3_120428); (i_120440 = (i_120440 + 1.0))) {
{
const Value t294892 = listOf(element(R6_120427, i_120440)); Value a2_120441 = element(t294892, 0.0); Value b_120442 = element(t294892, 1.0); Value r4_120443 = element(t294892, 2.0); Value X_120444 = ({ Value t294893 = get(V5_120423, NM(7), SITE(200154)); add(t294893, Value((num(a2_120441) * num(get(V5_120423, NM(4), SITE(200155)))))); }); Value Y_120445 = ({ Value t294895 = ({ Value t294894 = get(V5_120423, NM(8), SITE(200156)); add(t294894, Value((num(b_120442) * num(get(V5_120423, NM(140), SITE(200157)))))); }); add(t294895, Value(((num(r4_120443) * s2_120426) * 0.5))); });
(void)({ const Value t294896 = x_120424; ({ const Value t294897[] = {add(X_120444, Value(((num(r4_120443) * s2_120426) * 0.62))), Y_120445}; invoke(t294896, NM(326), SITE(200158), t294897, uint32_t(2)); }); });
(void)({ const Value t294898 = x_120424; ({ const Value t294899[] = {X_120444, Y_120445, Value(((num(r4_120443) * s2_120426) * 0.62)), Value(((num(r4_120443) * s2_120426) * 0.45)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294898, NM(324), SITE(200159), t294899, uint32_t(7)); }); });
}
} }
(void)({ const Value t294900 = x_120424; invoke(t294900, NM(204), SITE(200160), nullptr, uint32_t(0)); });
{ Box* j_120446 = box(Value(0.0));
for (bool t294901 = false;; t294901 = true) { if (t294901) { j_120446 = box(j_120446->v); (j_120446->v = Value((num(j_120446->v) + 1.0)));
 } if (!({ Value t294902 = j_120446->v; less(t294902, Value((truthy(get(self, NM(433), SITE(200161))) ? 11.0 : 7.0)), 0); })) break;
{
const Value t294903 = listOf(f380(T6_120425, Value(0.075), j_120446->v, Value(5.0))); Value u_120447 = element(t294903, 0.0); Value r4_120448 = element(t294903, 1.0); double y_120449 = ((num(u_120447) * 1.15) - 0.06); double go4_120450 = ({ double t294905 = (y_120449 + (0.022 * std::sin(num(({ double t294904 = (num(u_120447) * 41.0); add(Value(t294904), j_120446->v); }))))); (t294905 + (0.012 * std::sin((num(u_120447) * 97.0)))); }); double q2_120452 = ((1.7 + (1.1 * num(({ const Value t294906[] = {Value(2.0)}; call(r4_120448, undefined, t294906, uint32_t(1)); })))) * s2_120426);
{ double e_120454 = 0.0;
for (; (e_120454 < 7.0); (e_120454 = (e_120454 + 1.0))) {
{
double v0_120455 = (go4_120450 - (e_120454 * 0.032)); double v1_120456 = (v0_120455 - 0.032);
(void)({ const Value t294908 = glue({TX(17656), Value((0.24 * (1.0 - (e_120454 / 7.0)))), TX(22)}); set(x_120424, NM(289), t294908, SITE(200162)); t294908; });
(void)({ const double t294909 = ((q2_120452 * 0.7) * (1.0 - (e_120454 * 0.08))); set(x_120424, NM(290), Value(t294909), SITE(200163)); t294909; });
(void)({ const Value t294910 = x_120424; invoke(t294910, NM(119), SITE(200164), nullptr, uint32_t(0)); });
(void)({ const Value t294911 = x_120424; ({ const Value t294912[] = {f22467(v0_120455, V5_120423, r4_120448, j_120446, s2_120426), ({ Value t294913 = get(V5_120423, NM(8), SITE(200165)); add(t294913, Value((v0_120455 * num(get(V5_120423, NM(140), SITE(200166)))))); })}; invoke(t294911, NM(326), SITE(200167), t294912, uint32_t(2)); }); });
(void)({ const Value t294914 = x_120424; ({ const Value t294915[] = {f22467(v1_120456, V5_120423, r4_120448, j_120446, s2_120426), ({ Value t294916 = get(V5_120423, NM(8), SITE(200168)); add(t294916, Value((v1_120456 * num(get(V5_120423, NM(140), SITE(200169)))))); })}; invoke(t294914, NM(276), SITE(200170), t294915, uint32_t(2)); }); });
(void)({ const Value t294917 = x_120424; invoke(t294917, NM(291), SITE(200171), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t294918 = TX(17660); set(x_120424, NM(27), t294918, SITE(200172)); t294918; });
(void)({ const Value t294919 = x_120424; invoke(t294919, NM(119), SITE(200173), nullptr, uint32_t(0)); });
(void)({ const Value t294920 = x_120424; ({ const Value t294921[] = {f22467(go4_120450, V5_120423, r4_120448, j_120446, s2_120426), ({ Value t294922 = get(V5_120423, NM(8), SITE(200174)); add(t294922, Value((go4_120450 * num(get(V5_120423, NM(140), SITE(200175)))))); }), Value(q2_120452), Value((q2_120452 * 1.5)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294920, NM(324), SITE(200176), t294921, uint32_t(7)); }); });
(void)({ const Value t294923 = x_120424; invoke(t294923, NM(204), SITE(200177), nullptr, uint32_t(0)); });
(void)({ const Value t294924 = TX(17661); set(x_120424, NM(27), t294924, SITE(200178)); t294924; });
(void)({ const Value t294925 = x_120424; invoke(t294925, NM(119), SITE(200179), nullptr, uint32_t(0)); });
(void)({ const Value t294926 = x_120424; ({ const Value t294927[] = {f22467(go4_120450, V5_120423, r4_120448, j_120446, s2_120426), add(({ Value t294928 = get(V5_120423, NM(8), SITE(200180)); add(t294928, Value((go4_120450 * num(get(V5_120423, NM(140), SITE(200181)))))); }), Value((q2_120452 * 0.7))), Value((q2_120452 * 0.6)), Value((q2_120452 * 0.5)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294926, NM(324), SITE(200182), t294927, uint32_t(7)); }); });
(void)({ const Value t294929 = x_120424; invoke(t294929, NM(204), SITE(200183), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 187571
Value w22505(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_120602 = num(c.fn->held_()[0]); const double mouth2_120605 = num(c.fn->held_()[1]); const double rot_120603 = num(c.fn->held_()[2]);  Value p_120631 = c[0]; 
return ({ const Value t295315 = p_120631; ({ const Value t295316[] = {Value(0.0), Value(0.0), Value(function(w22506, "", 1, {Value(h4_120602), Value(mouth2_120605), self}, 2)), Value(rot_120603)}; invoke(t295315, NM(638), SITE(200423), t295316, uint32_t(4)); }); });
}
// function 187674
Value w22532(const Call& c) { (void)c;     Value a2_120720 = c[0]; Value b_120721 = c[1]; 
return Value(({ double t295444 = std::fabs(num(element(b_120721, 1.0))); (t295444 - std::fabs(num(element(a2_120720, 1.0)))); }));
}
// function 187943
Value w22563(const Call& c) { Globals& G = *now_; (void)c;   const Value w_120811 = c.fn->held_()[0]; const Value h4_120812 = c.fn->held_()[1]; const Value c2_120813 = c.fn->held_()[2]; const Value e_120814 = c.fn->held_()[3];  Value p3_120815 = c[0]; 
(void)({ const Value t295744 = p3_120815; ({ const Value t295745[] = {Value(0.0), Value((num(w_120811) * 1.4)), Value(0.45), Value(0.007)}; invoke(t295744, NM(239), SITE(200751), t295745, uint32_t(4)); }); });
(void)({ const Value t295746 = p3_120815; ({ const Value t295747[] = {Value((-num(w_120811))), Value(0.0), Value((2.0 * num(w_120811))), h4_120812, ({ const Value t295748 = p3_120815; ({ const Value t295749[] = {Value((-num(w_120811))), Value(0.0), w_120811, Value(0.0), listed({Value(0.0), TX(17765)}), listed({Value(0.35), c2_120813}), listed({Value(1.0), TX(17766)})}; invoke(t295748, NM(127), SITE(200752), t295749, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t295746, NM(61), SITE(200753), t295747, uint32_t(8)); }); });
(void)({ const Value t295750 = p3_120815; ({ const Value t295751[] = {Value(((-num(w_120811)) - 0.002)), Value((num(h4_120812) - 0.004)), Value(((2.0 * num(w_120811)) + 0.004)), Value(0.016), ({ const Value t295752 = p3_120815; ({ const Value t295753[] = {Value((-num(w_120811))), Value(0.0), w_120811, Value(0.0), listed({Value(0.0), TX(17767)}), listed({Value(0.35), e_120814}), listed({Value(1.0), TX(17768)})}; invoke(t295752, NM(127), SITE(200754), t295753, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t295750, NM(61), SITE(200755), t295751, uint32_t(8)); }); });
(void)({ const Value t295754 = p3_120815; ({ const Value t295755[] = {Value(0.0), add(h4_120812, Value(0.018)), Value(0.008), e_120814, G.INK19_6520, Value(0.0014)}; invoke(t295754, NM(171), SITE(200756), t295755, uint32_t(6)); }); });
(void)({ const Value t295756 = p3_120815; ({ const Value t295757[] = {Value(((-num(w_120811)) + 0.001)), Value(0.012), Value(((2.0 * num(w_120811)) - 0.002)), Value(0.006), e_120814, Value(0.0)}; invoke(t295756, NM(61), SITE(200757), t295757, uint32_t(6)); }); });
return undefined;
}
// till 188645
Value w22658(const Call& c) { (void)c;     Value p_121254 = c[0]; Value a2_121255 = c[1]; 
return ({ const Value t296766 = p_121254; ({ const Value t296767[] = {a2_121255, Value(0.99), Value(function(w22659, "", 1, {}, 2))}; invoke(t296766, NM(638), SITE(201363), t296767, uint32_t(3)); }); });
}
// prace 189046
Value w22720(const Call& c) { Globals& G = *now_; (void)c;     Value q2_121436 = c[0]; 
Value la_121437 = ({ const Value t297248[] = {get(q2_121436, NM(1077), SITE(201563))}; call(G.long3_6579, undefined, t297248, uint32_t(1)); }); Value lb_121438 = ({ const Value t297249[] = {get(q2_121436, NM(2938), SITE(201564))}; call(G.long3_6579, undefined, t297249, uint32_t(1)); }); double w_121439 = Jmax(11.5, num(add(add(la_121437, Value(Jmin(num(lb_121438), 5.0))), Value(3.4)))); double a2_121440 = (0.3 + (num(la_121437) / 2.0)); Value b_121441 = ({ Value t297250 = add(la_121437, Value(2.9)); add(t297250, Value((num(lb_121438) / 2.0))); });
return made(SHAPE(3102), {Value(w_121439), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), ({ const Value t297251 = G.UNDER6_6594; ({ const Value t297252[] = {Value(function(w22721, "", 1, {Value(w_121439)}, 2))}; invoke(t297251, NM(16), SITE(201565), t297252, uint32_t(1)); }); }), listed({listed({Value(0.2), TX(4722), Value((-10.0)), Value(0.6)}), listed({Value(0.5), TX(14543), Value((-6.0)), Value(0.3)}), listed({Value(2.2), TX(14544), Value((-8.0)), Value(0.3)}), listed({Value(6.0), TX(4714), Value((-4.0)), Value(0.6)})}), Value(function(w22722, "back", 3, {la_121437, lb_121438}, 2)), Value(function(w22723, "live", 2, {q2_121436, Value(a2_121440), b_121441, la_121437}, 2))});
}
// function 189417
Value w22781(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121599 = c[0]; 
(void)({ const Value t297711[] = {p2_121599, Value(0.3)}; call(G.boxstand_2440, undefined, t297711, uint32_t(2)); });
return undefined;
}
// at19 189889
Value w22863(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_121816 = c.fn->held_()[0];  Value f3_121818 = c[0]; 
return ({ const Value t298369 = p_121816; ({ const Value t298370[] = {Value(0.0), get(self, NM(368), SITE(202080)), f3_121818}; invoke(t298369, NM(81), SITE(202081), t298370, uint32_t(3)); }); });
}
// palm5 190170
Value w22871(const Call& c) { Globals& G = *now_; (void)c;     Value p_121848 = c[0]; Value k_121849 = c[1]; 
return ({ const Value t298402 = p_121848; ({ const Value t298403[] = {TX(18120), k_121849, G.INK4_2425, Value(0.002)}; invoke(t298402, NM(473), SITE(202106), t298403, uint32_t(4)); }); });
}
// HALL4 190460
Value w22924(const Call& c) { (void)c;     Value kind3_122077 = c[0]; 
return made(SHAPE(1194), {Value(7.4), Value(0.5), listed({Value(158.0), Value(154.0), Value(148.0)}), listed({listed({Value(3.7), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(240.0), Value(212.0)}), Value(0.5)})}), listed({listed({Value(1.0), TX(4710), Value((-16.0)), Value(0.8), Value(0.4)})}), Value(function(w22925, "back", 4, {}, 2)), Value(function(w22928, "live", 3, {kind3_122077}, 2)), Value(function(w22929, "over", 1, {}, 2))});
}
// function 190708
Value w22967(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122188 = c[0]; 
return ({ const Value t299238[] = {p2_122188, Value(0.0), Value(0.0), Value(0.5)}; call(G.thistle_6646, undefined, t299238, uint32_t(4)); });
}
// function 193211
Value w23434(const Call& c) { Globals& G = *now_; (void)c;   const Value p_123596 = c.fn->held_()[0]; const double X_123594 = num(c.fn->held_()[1]); const double gap3_123592 = num(c.fn->held_()[2]); const Value t_123597 = c.fn->held_()[3];  Value c2_123603 = c[0]; Value k_123604 = c[1]; 
if (truthy(c2_123603)) {
(void)({ const Value t302997 = p_123596; ({ const Value t302998[] = {Value(({ double t303000 = ((X_123594 - 0.05) - (num(add(k_123604, Value(0.5))) * gap3_123592)); (t303000 - (num(({ const Value t302999[] = {c2_123603}; call(G.long3_6579, undefined, t302999, uint32_t(1)); })) * 0.47)); })), Value(0.27), Value(function(w23435, "", 1, {c2_123603, k_123604, t_123597}, 2)), Value(0.0), Value(0.94)}; invoke(t302997, NM(638), SITE(204721), t302998, uint32_t(5)); }); });
}
return undefined;
}
// function 193225
Value w23437(const Call& c) { Globals& G = *now_; (void)c;   const double W9_123593 = num(c.fn->held_()[0]); const Value q2_123588 = c.fn->held_()[1]; const Value t_123597 = c.fn->held_()[2];  Value p2_123608 = c[0]; 
double a2_123609 = (W9_123593 - 1.19); double b_123610 = (1.88 * num(({ const Value t303011 = get(({ Value t303010 = G.HOST2_6729; element(t303010, get(q2_123588, NM(104), SITE(204722))); }), NM(152), SITE(204723)); truthy(t303011) ? t303011 : Value(1.0); }))); double v_123611 = (0.04 * num(({ const Value t303012[] = {Value((num(t_123597) * 6.0))}; call(G.sin13_6708, undefined, t303012, uint32_t(1)); })));
(void)({ const Value t303013 = p2_123608; ({ const Value t303014[] = {listed({listed({Value(a2_123609), Value(b_123610)}), listed({Value(a2_123609), Value((b_123610 + 0.62))})}), TX(18049), Value(0.022)}; invoke(t303013, NM(117), SITE(204724), t303014, uint32_t(3)); }); });
{ double i_123612 = 0.0;
for (; (i_123612 < 12.0); (i_123612 = (i_123612 + 1.0))) {
{
double x_123613 = Jmod(i_123612, 4.0); double y_123614 = double(i32((i_123612 / 4.0)) | i32(0.0));
(void)({ const Value t303016 = p2_123608; ({ const Value t303017[] = {listed({listed({Value((a2_123609 - (0.12 * x_123613))), Value((((b_123610 + 0.6) - (y_123614 * 0.11)) + ((v_123611 * x_123613) * 0.3)))}), listed({Value((a2_123609 - (0.12 * (x_123613 + 1.0)))), Value((((b_123610 + 0.6) - (y_123614 * 0.11)) + ((v_123611 * (x_123613 + 1.0)) * 0.3)))}), listed({Value((a2_123609 - (0.12 * (x_123613 + 1.0)))), Value((((b_123610 + 0.49) - (y_123614 * 0.11)) + ((v_123611 * (x_123613 + 1.0)) * 0.3)))}), listed({Value((a2_123609 - (0.12 * x_123613))), Value((((b_123610 + 0.49) - (y_123614 * 0.11)) + ((v_123611 * x_123613) * 0.3)))})}), (truthy(Jmod((x_123613 + y_123614), 2.0)) ? TX(18845) : TX(6411)), Value(0.0)}; invoke(t303016, NM(124), SITE(204725), t303017, uint32_t(3)); }); });
}
} }
return undefined;
}
// live 193286
Value w23447(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123636 = c.fn->held_()[0]; const Value W9_123637 = c.fn->held_()[1]; const Value e_123639 = c.fn->held_()[2]; const double c2_123638 = num(c.fn->held_()[3]);  Value p_123640 = c[0]; Value t_123641 = c[1]; 
Value r4_123642 = element(get(q2_123636, NM(2211), SITE(204745)), 0.0); Value s2_123643 = element(get(q2_123636, NM(2211), SITE(204746)), 1.0);
(void)({ const Value t303067 = listed({r4_123642, s2_123643}); ({ const Value t303068[] = {Value(function(w23448, "", 2, {W9_123637, t_123641, p_123640}, 2))}; invoke(t303067, NM(21), SITE(204747), t303068, uint32_t(1)); }); });
(void)({ const Value t303069 = p_123640; ({ const Value t303070[] = {add(e_123639, Value(2.0)), Value(0.0), Value(function(w23450, "", 1, {}, 2))}; invoke(t303069, NM(638), SITE(204748), t303070, uint32_t(3)); }); });
(void)({ const Value t303071[] = {p_123640, add(e_123639, Value(0.78)), Value((-1.0)), TX(17883)}; call(G.chair3_6720, undefined, t303071, uint32_t(4)); });
(void)({ const Value t303072[] = {p_123640, q2_123636, Value(c2_123638), t_123641}; call(G.mine5_6755, undefined, t303072, uint32_t(4)); });
(void)({ const Value t303073[] = {p_123640, add(e_123639, Value(0.72)), TX(3155), made(SHAPE(3245), {t_123641, TX(1467), Value(1.0), TX(1078)}), Value(0.001)}; call(G.man2_6577, undefined, t303073, uint32_t(5)); });
(void)({ const Value t303074[] = {p_123640, add(e_123639, Value(1.75)), q2_123636, made(SHAPE(3091), {t_123641, Value((-1.0)), (less(t_123641, Value(3.0), 0) ? TX(1379) : TX(635)), (less(t_123641, Value(3.0), 0) ? TX(1078) : Value(0.0))})}; call(G.host3_6754, undefined, t303074, uint32_t(4)); });
if (truthy(get(q2_123636, NM(425), SITE(204749)))) {
(void)({ const Value t303075[] = {p_123640, Value((num(W9_123637) - 0.35)), get(q2_123636, NM(425), SITE(204750)), made(SHAPE(3101), {t_123641, Value((-1.0)), TX(4998)})}; call(G.man2_6577, undefined, t303075, uint32_t(4)); });
}
return undefined;
}
// function 193351
Value w23463(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_123662 = c.fn->held_()[0];  Value p2_123684 = c[0]; 
return ({ const Value t303154[] = {p2_123684, get(q2_123662, NM(1077), SITE(204779)), Value(0.0), Value(1.0), Value(object()), Value(0.0001)}; call(G.auto_6581, undefined, t303154, uint32_t(6)); });
}
// near13 193565
Value w23500(const Call& c) { (void)c;     Value v_123775 = c[0]; 
return ({ const Value t303415 = Value((less(v_123775, Value(1000.0), 3) ? (Jround((num(v_123775) / 1000.0)) * 1000.0) : (less(v_123775, Value(100.0), 3) ? (Jround((num(v_123775) / 10.0)) * 10.0) : Jround(num(v_123775))))); ({ const Value t303416[] = {TX(2044)}; invoke(t303415, NM(1585), SITE(204933), t303416, uint32_t(1)); }); });
}
// function 193678
Value w23527(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_123794 = c.fn->held_()[0];   
return ({ const bool t303551 = !truthy(get(el2_123794, NM(1167), SITE(205046))); !t303551 ? Value(t303551) : ({ const Value t303550 = self; invoke(t303550, NM(4293), SITE(205047), nullptr, uint32_t(0)); }); });
}
// w 194226
Value f23658(Value x_124084, Value y_124085, double lead_124074) { 
return (less(x_124084, y_124085, 1) ? TX(19046) : (less(x_124084, y_124085, 0) ? glue({TX(19047), ({ const Value t304733 = Value(std::fabs(lead_124074)); ({ const Value t304734[] = {Value(2.0)}; invoke(t304733, NM(437), SITE(206343), t304734, uint32_t(1)); }); }), TX(16761)}) : TX(19048)));
}
// function 194319
Value w23713(const Call& c) { (void)c;     Value g_124206 = c[0]; 
return get(g_124206, NM(2183), SITE(206738));
}
// homeland 195957
Value w23908(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124456 = ({ const Value t306380 = get(G.S43_6810, NM(1903), SITE(207933)); !truthy(t306380) ? t306380 : ({ const Value t306379 = ({ Value t306375; t306375 = ({ const Value t306377 = ({ Value t306376 = G.SITES_4406; element(t306376, get(G.S43_6810, NM(1903), SITE(207934))); }); if (t306377.none()) goto L306374; get(t306377, NM(104), SITE(207935)); }); L306374: t306375; }); truthy(t306379) ? t306379 : ({ Value t306378 = G.LANDOF_6812; element(t306378, get(G.S43_6810, NM(1903), SITE(207936))); }); }); });
if (truthy(({ const Value t306384 = l_124456; !truthy(t306384) ? t306384 : Value(!equal(({ Value t306382; t306382 = get(({ const Value t306383 = get(G.tour_7129, NM(515), SITE(207937)); if (t306383.none()) goto L306381; get(t306383, NM(104), SITE(207938)); }), NM(80), SITE(207939)); L306381: t306382; }), l_124456)); }))) {
(void)f6820(TX(2), Value(true));
}
return undefined;
}
// function 196266
Value w23950(const Call& c) { (void)c;      
return f6886();
}
// function 196446
Value w23993(const Call& c) { Globals& G = *now_; (void)c;   const Value item_124564 = c.fn->held_()[0]; const Value q2_124560 = c.fn->held_()[1]; const Value k_124559 = c.fn->held_()[2]; const bool many4_124561 = truthy(c.fn->held_()[3]);  Value v_124573 = c[0]; 
return (!truthy(({ const Value t306785 = global(NM(122), SITE(208277)); ({ const Value t306786[] = {v_124573}; invoke(t306785, NM(773), SITE(208278), t306786, uint32_t(1)); }); })) ? f23991(f23988(v_124573, q2_124560), k_124559, many4_124561, q2_124560) : glue({TX(19355), element(v_124573, 0.0), TX(19356), (({ Value t306774 = G.openG_7042; equal(t306774, element(v_124573, 0.0)); }) ? TX(286) : TX(2)), TX(18978), Value(({ Value t306775 = G.openG_7042; equal(t306775, element(v_124573, 0.0)); })), TX(14163), element(v_124573, 0.0), TX(19357), ({ const Value t306778 = ({ const Value t306776 = element(v_124573, 1.0); ({ const Value t306777[] = {Value(function(w23994, "", 1, {q2_124560}, 2))}; invoke(t306776, NM(16), SITE(208273), t306777, uint32_t(1)); }); }); ({ const Value t306779[] = {TX(2835)}; invoke(t306778, NM(17), SITE(208274), t306779, uint32_t(1)); }); }), TX(2965), G.CHEV_7045, TX(5149), (({ Value t306784 = G.openG_7042; equal(t306784, element(v_124573, 0.0)); }) ? glue({TX(19358), ({ const Value t306782 = ({ const Value t306780 = element(v_124573, 1.0); ({ const Value t306781[] = {Value(function(w23995, "", 1, {item_124564, q2_124560, k_124559, Value(many4_124561)}, 2))}; invoke(t306780, NM(16), SITE(208275), t306781, uint32_t(1)); }); }); ({ const Value t306783[] = {TX(2)}; invoke(t306782, NM(17), SITE(208276), t306783, uint32_t(1)); }); }), TX(2849)}) : TX(2))}));
}
// function 197099
Value w24138(const Call& c) { (void)c;     Value q2_124768 = c[0]; 
return element(q2_124768, 0.0);
}
// function 197105
Value w24140(const Call& c) { Globals& G = *now_; (void)c;     Value e_124770 = c[0]; 
if (truthy(get(get(get(e_124770, NM(3895), SITE(209223)), NM(105), SITE(209224)), NM(1136), SITE(209225)))) {
(void)({ const Value t307871[] = {get(get(get(e_124770, NM(3895), SITE(209226)), NM(105), SITE(209227)), NM(1136), SITE(209228))}; call(G.toward2_7163, undefined, t307871, uint32_t(1)); });
}
return undefined;
}
// changed 197300
Value w24157(const Call& c) { (void)c;      
(void)f6825(Value(false));
return undefined;
}
// coursesIn 197349
Value w24193(const Call& c) { Globals& G = *now_; (void)c;     Value n3_124805 = c[0]; 
return ({ const Value t307986 = G.COURSES_5325; ({ const Value t307987[] = {Value(function(w24194, "", 1, {n3_124805}, 2))}; invoke(t307986, NM(70), SITE(209340), t307987, uint32_t(1)); }); });
}
// inSight 197682
Value w24238(const Call& c) { Globals& G = *now_; (void)c;     Value e_124863 = c[0]; 
Value r4_124864 = ({ const Value t308235 = e_124863; invoke(t308235, NM(11), SITE(209552), nullptr, uint32_t(0)); }); Value q2_124865 = ({ const Value t308240 = ({ Value t308237; t308237 = ({ const Value t308239 = ({ const Value t308238[] = {e_124863}; call(G.rollOf_7176, undefined, t308238, uint32_t(1)); }); if (t308239.none()) goto L308236; invoke(t308239, NM(11), SITE(209553), nullptr, uint32_t(0)); }); L308236: t308237; }); truthy(t308240) ? t308240 : made(SHAPE(3304), {Value(0.0), global(NM(10), SITE(209554))}); });
return Value((({ Value t308241 = get(r4_124864, NM(13), SITE(209555)); less(t308241, Value((num(get(q2_124865, NM(13), SITE(209556))) - 2.0)), 3); }) && (({ Value t308242 = get(r4_124864, NM(2096), SITE(209557)); less(t308242, add(get(q2_124865, NM(2096), SITE(209558)), Value(2.0)), 2); }) || ({ Value t308245 = get(r4_124864, NM(13), SITE(209559)); less(t308245, ({ Value t308244 = get(q2_124865, NM(13), SITE(209560)); add(t308244, Value((({ Value t308243 = get(q2_124865, NM(2096), SITE(209561)); (num(t308243) - num(get(q2_124865, NM(13), SITE(209562)))); }) * 0.3))); }), 0); }))));
}
// take2 199067
static Sleeper g24381(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_125023 = c[0]; 
{ bool t308909 = false; Value t308908; try {
if (truthy(get(q2_125023, NM(698), SITE(210134)))) {
{
(void)(G.m2_7246 = null);
(void)(G.open10_7247 = Value(0.0));
(void)(G.buf_7249 = Value(array()));
(void)(G.move2_7250 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_125023, NM(137), SITE(210135)))) {
{
(void)(G.m2_7246 = null);
(void)(G.open10_7247 = Value(0.0));
(void)(G.buf_7249 = listed({listed({TX(265), get(get(q2_125023, NM(137), SITE(210136)), NM(126), SITE(210137))})}));
(void)(G.move2_7250 = Value(array()));
if (truthy(get(get(q2_125023, NM(137), SITE(210138)), NM(544), SITE(210139)))) {
(void)({ const Value t308910[] = {Value(1000000000.0)}; call(G.from3_4788, undefined, t308910, uint32_t(1)); });
}
{ bool t308913 = false; Value t308912; try {
if (truthy(({ const Value t308914 = get(global(NM(4555), SITE(210140)), NM(4556), SITE(210141)); !truthy(t308914) ? t308914 : get(global(NM(4555), SITE(210142)), NM(4459), SITE(210143)); }))) {
(void)(co_await Wait{({ const Value t308915 = global(NM(3257), SITE(210144)); ({ const Value t308916[] = {({ const Value t308917 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t308918[] = {Value(function(w24382, "", 1, {}, 2))}; invoke(t308917, NM(16), SITE(210145), t308918, uint32_t(1)); }); })}; invoke(t308915, NM(292), SITE(210146), t308916, uint32_t(1)); }); })});
}
}
 catch (Thrown& t308911) { t308913 = true; t308912 = t308911.v; } if (t308913) { 
} }
(void)(G.m2_7246 = ({ const Value t308919[] = {get(q2_125023, NM(137), SITE(210147)), G.say5_7252}; construct(G.Maker_4790, t308919, uint32_t(2)); }));
(void)call(G.send_7253, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t308920 = get(q2_125023, NM(81), SITE(210148)); !truthy(t308920) ? t308920 : G.m2_7246; }))) {
(void)({ const Value t308921 = G.m2_7246; ({ const Value t308922[] = {get(q2_125023, NM(81), SITE(210149))}; invoke(t308921, NM(81), SITE(210150), t308922, uint32_t(1)); }); });
}
if (truthy(({ const Value t308923 = get(q2_125023, NM(1146), SITE(210151)); !truthy(t308923) ? t308923 : G.m2_7246; }))) {
(void)({ const Value t308924 = G.m2_7246; ({ const Value t308925[] = {get(q2_125023, NM(1146), SITE(210152))}; invoke(t308924, NM(1146), SITE(210153), t308925, uint32_t(1)); }); });
}
if (truthy(({ const Value t308926 = get(q2_125023, NM(544), SITE(210154)); !truthy(t308926) ? t308926 : G.m2_7246; }))) {
{
(void)({ const Value t308927 = G.m2_7246; ({ const Value t308928[] = {get(get(q2_125023, NM(544), SITE(210155)), NM(268), SITE(210156))}; invoke(t308927, NM(732), SITE(210157), t308928, uint32_t(1)); }); });
(void)({ const Value t308929 = G.m2_7246; ({ const Value t308930[] = {get(q2_125023, NM(544), SITE(210158))}; invoke(t308929, NM(4557), SITE(210159), t308930, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7255, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t308907) { t308909 = true; t308908 = t308907.v; } if (t308909) { Value e_125026 = t308908;
(void)({ const Value t308931[] = {listed({listed({TX(13939), ({ Value t308935 = add(get(e_125026, NM(2831), SITE(210161)), TX(67)); add(t308935, ({ const Value t308933 = ({ const Value t308932 = get(e_125026, NM(1620), SITE(210162)); truthy(t308932) ? t308932 : TX(2); }); ({ const Value t308934[] = {Value(0.0), Value(500.0)}; invoke(t308933, NM(74), SITE(210163), t308934, uint32_t(2)); }); })); })})})}; call(global(NM(2819), SITE(210160)), undefined, t308931, uint32_t(1)); });
} }
co_return undefined;
}
Value w24381(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24381(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf38() {}
extern const Place PLACES38[] = {{(const void*)f108, "traffic.js:110 folk"},
{(const void*)w226, "carpipes.js:24 function"},
{(const void*)f275, "carart.js:1436 moto"},
{(const void*)f325, "carart.js:1556 pane10"},
{(const void*)f376, "sides.js:15 V5"},
{(const void*)w449, "germanykit.js:35 function"},
{(const void*)w478, "waterface.js:36 function"},
{(const void*)f566, "window.js:9 box11"},
{(const void*)f682, "road.js:168 lone3"},
{(const void*)f694, "road.js:20 keep4"},
{(const void*)w726, "road.js:49 function"},
{(const void*)f902, "roadcars.js:138 beacon2"},
{(const void*)w1054, "figure.js:212 ticket"},
{(const void*)f1092, "fauna.js:150 leg3"}, {(const void*)w1092, "fauna.js:150 leg3"},
{(const void*)g1354, "stationlocal.js:58 function"}, {(const void*)w1354, "stationlocal.js:58 function"},
{(const void*)w1374, "stationlocal.js:65 function"},
{(const void*)w1378, "stationlocal.js:70 function"},
{(const void*)w1393, "stationlocal.js:81 function"},
{(const void*)w1394, "stationlocal.js:81 function"},
{(const void*)g1523, "stationlocal.js:161 function"}, {(const void*)w1523, "stationlocal.js:161 function"},
{(const void*)g1627, "stationwild.js:52 function"}, {(const void*)w1627, "stationwild.js:52 function"},
{(const void*)g1650, "stationwild.js:57 function"}, {(const void*)w1650, "stationwild.js:57 function"},
{(const void*)w1651, "stationwild.js:57 function"},
{(const void*)w1726, "stationrest.js:58 function"},
{(const void*)g1766, "stationrest.js:74 function"}, {(const void*)w1766, "stationrest.js:74 function"},
{(const void*)g1824, "stationplays.js:30 idle"}, {(const void*)w1824, "stationplays.js:30 idle"},
{(const void*)w1913, "stationway.js:22 function"},
{(const void*)f1940, "roadsky.js:53 fly"},
{(const void*)f2052, "weatherview.js:24 weatherOn"},
{(const void*)f2296, "roadview.js:279 ocean"},
{(const void*)f2317, "roadview.js:388 cliffsides"},
{(const void*)w2443, "roadview.js:595 function"},
{(const void*)f2445, "roadview.js:608 sag"},
{(const void*)f2534, "roadview.js:789 sign4"}, {(const void*)w2534, "roadview.js:789 sign4"},
{(const void*)w2570, "roadview.js:873 function"},
{(const void*)f2638, "roadview.js:293 signAt"},
{(const void*)w2656, "roadview.js:320 function"},
{(const void*)f2733, "roadview.js:951 near14"},
{(const void*)f2782, "nevadaview.js:67 rigTrailer"}, {(const void*)w2782, "nevadaview.js:67 rigTrailer"},
{(const void*)f2798, "nevadaview.js:107 low_"},
{(const void*)f2799, "nevadaview.js:107 footAt2"},
{(const void*)f2835, "nevadaview.js:323 boards12"},
{(const void*)w2839, "nevadaview.js:327 X"},
{(const void*)w2900, "nevadaland.js:130 function"},
{(const void*)w2916, "nevadaland.js:164 has"},
{(const void*)w2973, "nevadacity.js:155 function"},
{(const void*)f3002, "africahouses.js:33 fire2"},
{(const void*)f3043, "africaview.js:120 y"},
{(const void*)w3194, "asiaplaces.js:67 skyline3"},
{(const void*)w3229, "asiaplaces.js:137 function"},
{(const void*)w3258, "africaplaces.js:90 function"},
{(const void*)f3296, "floridaview.js:90 ok2"},
{(const void*)w3403, "moonlock.js:48 function"},
{(const void*)w3412, "moonlock.js:62 function"},
{(const void*)w3469, "mooncity.js:66 tone"},
{(const void*)f3593, "mooncity.js:205 at19"},
{(const void*)w3602, "mooncity.js:217 function"},
{(const void*)f3641, "moonsky.js:30 picture2"},
{(const void*)w3695, "moonlockview.js:121 paint"},
{(const void*)f3721, "dreamview.js:30 hi"},
{(const void*)f3857, "japantokyo.js:135 r4"},
{(const void*)f3901, "japantokyo.js:185 greenboard"},
{(const void*)f3944, "japantowns.js:22 gate2"},
{(const void*)f4009, "japanplaces.js:8 farm"},
{(const void*)f4033, "japanlittles.js:22 robed2"},
{(const void*)w4051, "coarse.js:13 function"},
{(const void*)w4206, "earth.js:101 function"},
{(const void*)w4220, "earth.js:133 function"},
{(const void*)f4304, "sown.js:45 f3"},
{(const void*)f4342, "shuto.js:9 P15"},
{(const void*)f4358, "roofs.js:130 p"},
{(const void*)f4466, "sites.js:317 own9"},
{(const void*)w4473, "sites.js:320 function"},
{(const void*)w4796, "loose.js:35 function"},
{(const void*)w4818, "cast.js:50 function"},
{(const void*)f4823, "meet.js:8 level2"},
{(const void*)f4876, "meet.js:97 roam2"}, {(const void*)w4876, "meet.js:97 roam2"},
{(const void*)w5048, "skin.js:32 function"},
{(const void*)w5098, "solid.js:39 function"},
{(const void*)w5112, "solid.js:52 topH"},
{(const void*)f5164, "solid.js:81 sheetOf3"},
{(const void*)f5185, "solid.js:87 at20"},
{(const void*)f5335, "rear.js:55 arch4"},
{(const void*)w5385, "crash.js:137 function"},
{(const void*)w5439, "together.js:19 listen"},
{(const void*)w5467, "radio.js:22 function"},
{(const void*)w5488, "board.js:47 big3"},
{(const void*)w5520, "board.js:131 function"},
{(const void*)w5555, "builder.js:25 function"},
{(const void*)f5578, "builder.js:101 door5"}, {(const void*)w5578, "builder.js:101 door5"},
{(const void*)w5631, "builder.js:41 function"},
{(const void*)w5773, "career.js:177 newCareer"},
{(const void*)w5849, "career.js:441 function"},
{(const void*)w5892, "career.js:722 function"},
{(const void*)w5941, "career.js:851 function"},
{(const void*)w5967, "career.js:904 function"},
{(const void*)w6123, "shopunder.js:19 function"},
{(const void*)f6191, "shopollie.js:88 garden2"},
{(const void*)w6195, "shopollie.js:89 function"},
{(const void*)w6287, "shophome.js:52 function"},
{(const void*)w6452, "shopshed.js:233 function"},
{(const void*)w6526, "shopshed.js:296 fx"},
{(const void*)w6653, "shopacts.js:177 function"},
{(const void*)f6657, "shoplines.js:39 choose2"},
{(const void*)w6701, "shopdeal.js:91 function"},
{(const void*)w6723, "shopbig.js:12 function"},
{(const void*)f6874, "main.js:517 front6"},
{(const void*)f6902, "main.js:619 letGrip"},
{(const void*)w6926, "main.js:815 angle"},
{(const void*)w6951, "clocks.js:1 saying"},
{(const void*)w6959, "units.js:20 name"},
{(const void*)w6972, "draw.js:8 clamp"},
{(const void*)w7056, "draw.js:221 function"},
{(const void*)w7119, "draw.js:304 function"},
{(const void*)w7124, "draw.js:317 constructor"},
{(const void*)w7148, "draw.js:363 Y"},
{(const void*)w7330, "dials2.js:413 function"},
{(const void*)w7407, "dials.js:96 weave"},
{(const void*)w7443, "dials.js:148 wood"},
{(const void*)w7573, "dials.js:413 P"},
{(const void*)w7591, "dials.js:427 cell"},
{(const void*)w7593, "dials.js:428 live"},
{(const void*)w7778, "clocks.js:275 function"},
{(const void*)w7840, "report.js:41 function"},
{(const void*)w7848, "report.js:47 function"},
{(const void*)w7956, "wipers.js:10 own"},
{(const void*)w7989, "paint.js:102 idOf"},
{(const void*)f8069, "threewheel.js:55 A3"},
{(const void*)w8118, "traffic.js:96 back"},
{(const void*)w8189, "traffic.js:248 lid"},
{(const void*)w8364, "traffic.js:542 clad"},
{(const void*)w8523, "eight.js:586 rear"},
{(const void*)w8539, "carlines.js:69 constructor"},
{(const void*)w8542, "carlines.js:69 lineTo"},
{(const void*)f8673, "carart.js:1486 f3"},
{(const void*)w8693, "carart.js:1501 function"},
{(const void*)w8777, "young.js:492 draw"},
{(const void*)w8807, "bikes.js:11 side1"},
{(const void*)w9084, "cars2.js:189 bonnet"},
{(const void*)w9108, "groupc.js:3 top"},
{(const void*)w9109, "groupc.js:3 screws"},
{(const void*)w9413, "germanykit.js:69 mirror3"},
{(const void*)w9473, "germanyview.js:5 sun"},
{(const void*)w9541, "germanchurches.js:23 function"},
{(const void*)w9553, "germanchurches.js:61 heartOf"},
{(const void*)w9711, "germanystation.js:37 function"},
{(const void*)w9724, "germanystation.js:59 function"},
{(const void*)w9804, "alpsview.js:77 gondola"},
{(const void*)f9817, "alpsview.js:85 foot8"}, {(const void*)w9817, "alpsview.js:85 foot8"},
{(const void*)w9961, "germanysights.js:169 function"},
{(const void*)w10051, "germanyland.js:177 function"},
{(const void*)w10093, "germanylittles.js:28 quayanglers"},
{(const void*)w10111, "germanylittles.js:63 canoes"},
{(const void*)w10303, "townside.js:28 function"},
{(const void*)w10368, "shadows.js:12 each"},
{(const void*)w10413, "roadfine.js:75 seated"},
{(const void*)w10452, "roadhorn.js:10 classOf"},
{(const void*)w10516, "roadfast.js:66 plan"},
{(const void*)w10525, "roadfast.js:77 function"},
{(const void*)w10579, "roadclose.js:36 ahead"},
{(const void*)w10695, "roadhand.js:72 plan"},
{(const void*)w10814, "traffic.js:85 yields"},
{(const void*)w10845, "traffic.js:164 want"},
{(const void*)w10938, "roadage.js:118 function"},
{(const void*)w10952, "roadage.js:143 mouth"},
{(const void*)w11013, "figure.js:33 kick"},
{(const void*)w11118, "figure.js:141 joint"},
{(const void*)f11252, "stationkinds.js:104 at19"},
{(const void*)w11340, "restplace.js:18 function"},
{(const void*)w11426, "stationplays.js:86 function"},
{(const void*)g11450, "stationplays.js:101 function"}, {(const void*)w11450, "stationplays.js:101 function"},
{(const void*)g11502, "stationplays.js:131 function"}, {(const void*)w11502, "stationplays.js:131 function"},
{(const void*)g11519, "stationlife.js:45 through"}, {(const void*)w11519, "stationlife.js:45 through"},
{(const void*)g11527, "stationlife.js:52 out"}, {(const void*)w11527, "stationlife.js:52 out"},
{(const void*)w11608, "stationlife.js:156 function"},
{(const void*)f11799, "roadherd.js:50 near14"},
{(const void*)w11881, "shopthings.js:1 wheel"},
{(const void*)w11988, "clouds.js:178 work"},
{(const void*)w12170, "weatherview.js:89 function"},
{(const void*)w12171, "weatherview.js:89 function"},
{(const void*)w12273, "shopthings.js:115 extinguisher"},
{(const void*)w12309, "shopwrecks.js:4 lift"},
{(const void*)w12448, "light.js:21 tintOf"},
{(const void*)w12545, "roadview.js:153 function"},
{(const void*)w12547, "roadview.js:157 topOf"},
{(const void*)w12581, "alpssights.js:24 function"},
{(const void*)w12612, "alpssights.js:71 function"},
{(const void*)w12819, "alpslittles.js:81 snowbar"},
{(const void*)f12862, "nevadaview.js:12 X"}, {(const void*)w12862, "nevadaview.js:12 X"},
{(const void*)f12963, "nevadaview.js:260 d"},
{(const void*)w13128, "nevadacanyon.js:10 dip"},
{(const void*)w13172, "nevadasights.js:22 function"},
{(const void*)w13188, "nevadasights.js:42 stampmill"},
{(const void*)w13189, "nevadasights.js:42 function"},
{(const void*)w13255, "nevadasights.js:119 granitecape"},
{(const void*)w13272, "nevadasights.js:135 function"},
{(const void*)w13370, "nevadalittles.js:93 function"},
{(const void*)w13408, "nevadalittles.js:134 function"},
{(const void*)f13473, "nevadacity.js:31 sh4"},
{(const void*)w13583, "africaplants.js:35 fig"},
{(const void*)w13632, "africalittles.js:33 function"},
{(const void*)w13647, "africalittles.js:41 vulturetree"},
{(const void*)w13657, "africalittles.js:46 function"},
{(const void*)w13704, "africalittles.js:83 tailor"},
{(const void*)w13795, "africaview.js:71 function"},
{(const void*)w13797, "africaview.js:73 function"},
{(const void*)w13859, "africamarket.js:12 function"},
{(const void*)w13872, "africamarket.js:21 function"},
{(const void*)w13873, "africamarket.js:23 hens"},
{(const void*)w13902, "africamarket.js:44 mats"},
{(const void*)w13992, "asiaview.js:65 drybush"},
{(const void*)w14059, "asiaview.js:335 ledboards"},
{(const void*)w14135, "asiaplaces.js:23 ash"},
{(const void*)w14296, "africaplaces.js:158 citygate"},
{(const void*)w14339, "africaplaces.js:209 function"},
{(const void*)w14349, "africaplaces.js:223 longhorns"},
{(const void*)w14413, "africa.js:131 species"},
{(const void*)w14455, "asiabazaar.js:28 function"},
{(const void*)w14483, "asiabazaar.js:58 function"},
{(const void*)w14568, "floridaview.js:23 baldcypress"},
{(const void*)w14691, "floridaview.js:248 pinkbird"},
{(const void*)w14702, "floridaview.js:260 mailbox"},
{(const void*)w14710, "floridaview.js:268 caneman"},
{(const void*)w14732, "floridaview.js:293 bikesrow"},
{(const void*)w14807, "floridaplaces.js:170 stonefort"},
{(const void*)w14825, "floridaplaces.js:194 feedstore"},
{(const void*)f14906, "floridaplaces.js:272 x"},
{(const void*)w14957, "floridacity.js:52 poolhotel"},
{(const void*)f15023, "florida.js:152 at19"},
{(const void*)w15055, "moonplace.js:25 chapter"},
{(const void*)w15157, "moontown.js:54 stall"},
{(const void*)w15557, "japankit.js:85 curtain"},
{(const void*)w15667, "japansights.js:9 function"},
{(const void*)w15738, "japanplaces.js:74 function"},
{(const void*)w15853, "japanlittles.js:106 truckshow"},
{(const void*)f15863, "japanlittles.js:116 r4"},
{(const void*)f15916, "japancars.js:44 mat5"},
{(const void*)w15964, "japan.js:69 species"},
{(const void*)f16038, "stamps.js:30 put7"},
{(const void*)w16064, "stamps.js:59 function"},
{(const void*)w16122, "terraces.js:4 mul2"},
{(const void*)w16129, "roofs.js:7 strut"},
{(const void*)w16138, "roofs.js:26 function"},
{(const void*)w16181, "roofs.js:117 passhotel"},
{(const void*)w16198, "rails.js:13 line"},
{(const void*)w16249, "portal.js:10 over19"},
{(const void*)w16256, "sites.js:7 dim10"},
{(const void*)w16326, "sites.js:108 tea"},
{(const void*)w16353, "sites.js:140 function"},
{(const void*)w16365, "sites.js:146 function"},
{(const void*)w16418, "sites.js:277 up"},
{(const void*)w16426, "sites.js:357 siteOf"},
{(const void*)w16456, "backs.js:4 own6"},
{(const void*)w16457, "backs.js:4 function"},
{(const void*)w16474, "close.js:16 function"},
{(const void*)w16526, "moon.js:44 build"},
{(const void*)w16669, "moon.js:157 belt"},
{(const void*)w16673, "moon.js:157 function"},
{(const void*)w16834, "meet.js:1 board"},
{(const void*)w16926, "scene.js:11 onGrid"},
{(const void*)w16939, "scene.js:42 function"},
{(const void*)w16941, "scene.js:43 toFro3"},
{(const void*)w16960, "scene.js:61 right_"},
{(const void*)w16997, "scene.js:137 bankAt"},
{(const void*)w17015, "scene.js:171 woods"},
{(const void*)w17058, "scene.js:207 function"},
{(const void*)f17066, "scene.js:212 pt"},
{(const void*)w17083, "scene.js:226 function"},
{(const void*)w17097, "scene.js:236 function"},
{(const void*)f17135, "scene.js:278 g"},
{(const void*)w17178, "scene.js:312 function"},
{(const void*)w17209, "scene.js:367 function"},
{(const void*)f17315, "sky.js:69 map"},
{(const void*)w17395, "out.js:20 loft"},
{(const void*)w17410, "out.js:36 at13"},
{(const void*)f17592, "folk.js:16 P15"},
{(const void*)w17605, "yard.js:29 lift"},
{(const void*)w17606, "yard.js:31 ours"},
{(const void*)w17628, "rubber.js:12 axle"},
{(const void*)w17640, "others.js:17 sure"},
{(const void*)w17765, "view.js:80 function"},
{(const void*)f17907, "glass.js:84 c2"},
{(const void*)w17959, "scene.js:126 look"},
{(const void*)w17963, "scene.js:130 shrug"},
{(const void*)w17968, "scene.js:135 bow"},
{(const void*)w18227, "strip.js:27 broken"},
{(const void*)f18238, "strip.js:46 X"}, {(const void*)w18238, "strip.js:46 X"},
{(const void*)w18259, "factorylimit.js:3 freed"},
{(const void*)w18277, "order.js:7 function"},
{(const void*)w18279, "order.js:15 function"},
{(const void*)w18393, "body.js:19 mark2"},
{(const void*)w18519, "eveningroad.js:35 step"},
{(const void*)w18539, "evening.js:35 end"},
{(const void*)w18599, "crowd.js:148 unhurt"},
{(const void*)w18671, "crowd.js:302 mix"},
{(const void*)w18682, "surroundlife.js:12 function"},
{(const void*)w18718, "surroundlife.js:49 function"},
{(const void*)w18757, "surroundlife.js:90 function"},
{(const void*)w18938, "surround.js:69 function"},
{(const void*)g19212, "station.js:182 sound"}, {(const void*)w19212, "station.js:182 sound"},
{(const void*)w19240, "station.js:233 level2"},
{(const void*)w19277, "announcer.js:29 function"},
{(const void*)w19279, "announcer.js:31 function"},
{(const void*)w19437, "stage.js:146 function"},
{(const void*)w19453, "venue.js:7 function"},
{(const void*)w19455, "venue.js:12 four3"},
{(const void*)w19488, "venue.js:71 slow"},
{(const void*)f19636, "roaddock.js:56 to2"},
{(const void*)w19641, "roaddock.js:66 past"},
{(const void*)w19805, "tour.js:84 manual"},
{(const void*)w19865, "tour.js:248 floor"},
{(const void*)w19908, "tour.js:313 function"},
{(const void*)f20031, "pad.js:56 side8"}, {(const void*)w20031, "pad.js:56 side8"},
{(const void*)w20125, "heat.js:85 ranks"},
{(const void*)w20146, "story.js:22 cap2"},
{(const void*)w20164, "story.js:56 log"},
{(const void*)w20193, "story.js:110 none"},
{(const void*)w20271, "story.js:257 ask"},
{(const void*)w20434, "roadwords.js:31 lines"},
{(const void*)w20455, "career.js:22 shuffle"},
{(const void*)w20489, "career.js:187 note"},
{(const void*)w20546, "career.js:288 score"},
{(const void*)w20619, "career.js:466 function"},
{(const void*)w20643, "career.js:492 text"},
{(const void*)w20733, "career.js:563 function"},
{(const void*)w20746, "career.js:576 horn"},
{(const void*)w20810, "career.js:647 finalName"},
{(const void*)w20815, "career.js:652 weekText"},
{(const void*)w20910, "career.js:988 function"},
{(const void*)w20930, "career.js:1011 function"},
{(const void*)w21125, "shopyard.js:4 function"},
{(const void*)w21226, "shopmarta.js:50 drawing"},
{(const void*)w21306, "shopollie.js:34 folds"},
{(const void*)w21319, "shopollie.js:79 burrow"},
{(const void*)w21349, "shopollie.js:105 function"},
{(const void*)w21400, "shopollie.js:178 function"},
{(const void*)w21438, "shopollie.js:188 function"},
{(const void*)w21556, "shophome.js:34 piston"},
{(const void*)w21557, "shophome.js:35 pinion"},
{(const void*)w21736, "shopshed.js:101 function"},
{(const void*)w21899, "shoplife.js:36 function"},
{(const void*)w22000, "shopsound.js:20 function"},
{(const void*)w22004, "shopsound.js:25 open"},
{(const void*)w22041, "shop.js:14 readable"},
{(const void*)w22074, "shop.js:55 frame"},
{(const void*)w22121, "shop.js:93 function"},
{(const void*)w22131, "shop.js:107 function"},
{(const void*)w22161, "shopview.js:21 shows"},
{(const void*)w22209, "shopdeal.js:43 back"},
{(const void*)w22214, "shopdeal.js:48 function"},
{(const void*)w22301, "shopfilm.js:44 engine"},
{(const void*)f22327, "firstplaces.js:22 tyre4"},
{(const void*)w22381, "firstplaces.js:121 function"},
{(const void*)w22435, "firstevening.js:55 leave"},
{(const void*)w22465, "firstevening.js:137 glass"},
{(const void*)w22505, "firstevening.js:179 function"},
{(const void*)w22532, "tin.js:16 function"},
{(const void*)w22563, "tin.js:79 function"},
{(const void*)w22658, "weekcard.js:52 till"},
{(const void*)w22720, "weekcard.js:113 prace"},
{(const void*)w22781, "weekcard.js:150 function"},
{(const void*)w22863, "weekcard.js:214 at19"},
{(const void*)w22871, "storynear.js:100 palm5"},
{(const void*)w22924, "storyart.js:67 HALL4"},
{(const void*)w22967, "storyart.js:95 function"},
{(const void*)w23434, "roadcards.js:71 function"},
{(const void*)w23437, "roadcards.js:73 function"},
{(const void*)w23447, "roadcards.js:81 live"},
{(const void*)w23463, "roadcards.js:89 function"},
{(const void*)w23500, "careerview.js:11 near13"},
{(const void*)w23527, "careerview.js:72 function"},
{(const void*)f23658, "careerview.js:222 w"},
{(const void*)w23713, "careerview.js:276 function"},
{(const void*)w23908, "main.js:313 homeland"},
{(const void*)w23950, "main.js:352 function"},
{(const void*)w23993, "main.js:401 function"},
{(const void*)w24138, "main.js:522 function"},
{(const void*)w24140, "main.js:523 function"},
{(const void*)w24157, "main.js:548 changed"},
{(const void*)w24193, "main.js:557 coursesIn"},
{(const void*)w24238, "main.js:608 inSight"},
{(const void*)g24381, "makerwork.js:6 take2"}, {(const void*)w24381, "makerwork.js:6 take2"},
{(const void*)endOf38, nullptr}};
extern const size_t PLACED38 = sizeof PLACES38 / sizeof(Place);
